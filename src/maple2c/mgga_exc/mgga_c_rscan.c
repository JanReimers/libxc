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

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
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
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -zeta, _hc1);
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
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t20 = -_t19;
  const double _t21 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = _t17*_t24;
  const double _t35 = (zeta * zeta);
  const double _t36 = 0.12e2*_t35;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = 0.0021973736767207854*_t12;
  const double _t40 = sqrt(rs);
  const double _t41 = (0.1e1 / (_t4));
  const double _t42 = -0.15698627151*_t40 - 0.219483242115*_t41 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t43 = (0.1e1 / (_t21 * _t21));
  const double _t44 = _t22 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = -0.044594587781999998*_t40 - 0.1748976233*_t41 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t47 = (0.1e1 / (_t10 * _t10));
  const double _t48 = _t11 + 0.1e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = -0.15279835421999999*_t40 - 0.23615562998999998*_t41 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t51 = _t7 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t52/(_t6 * _t6);
  const double _t54 = _t50*_t53;
  const double _t55 = _t2*_t54 - 0.01328816518*_t8;
  const double _t56 = 0.58482236226346462*_t13*_t46*_t47*_t49 + _t20*_t42*_t43*_t45 - 0.0063885170359999997*_t23 - _t39 - _t55;
  const double _t57 = _t18*_t56;
  const double _t58 = _t47*_t49;
  const double _t59 = _t14*_t58;
  const double _t60 = _t46*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t28*_t56;
  const double _t62 = (0.1e1 / (_t40));
  const double _t63 = pow(rs, -0.3e1 / 0.2e1);
  const double _t64 = -0.076399177109999994*_t62 + 0.11807781499499999*_t63 - 0.061303398631999996;
  const double _t65 = _t53*_t64;
  const double _t66 = _t2*_t65;
  const double _t67 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t68 = (0.1e1 / (_t51 * _t51));
  const double _t69 = (_t50 * _t50)*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = _t17*_t58;
  const double _t72 = 0.0043947473534415708*_t46;
  const double _t73 = -0.022297293890999999*_t62 + 0.08744881165*_t63 - 0.033551568396000001;
  const double _t74 = _t59*_t73;
  const double _t75 = -0.30559670843999998*_t40 - 0.47231125997999995*_t41 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t76 = _t2*_t75;
  const double _t77 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t78 = _t50*_t52;
  const double _t79 = _t77*_t78;
  const double _t80 = _t76*_t79;
  const double _t81 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t82 = (0.1e1 / (_t48 * _t48));
  const double _t83 = (_t46 * _t46)*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _t14*_t84;
  const double _t86 = -0.089189175563999995*_t40 - 0.3497952466*_t41 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t87 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t88 = _t46*_t49*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t14*_t89;
  const double _t91 = _t43*_t45;
  const double _t92 = -0.078493135754999999*_t62 + 0.1097416210575*_t63 - 0.038873945837999996;
  const double _t93 = _t20*_t91;
  const double _t94 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t95 = (0.1e1 / (_t44 * _t44));
  const double _t96 = (_t42 * _t42)*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t2*_t67;
  const double _t99 = -0.31397254301999999*_t40 - 0.43896648423000001*_t41 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t100 = _t20*_t99;
  const double _t101 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t102 = _t101*_t42*_t45;
  const double _t103 = _t100*_t102 + _t19*_t97 + _t53*(-0.0040608195402150197*_t40 - 0.0062761500389881628*_t41 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t58*(0.0001959819466327623*_t40 + 0.0007686308671208958*_t41 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t66 + _t69*_t98 + _t74 - _t80 + _t84*(0.0021973736767207854*rs + 0.019751673498613801) + _t90 + _t91*(0.0020058189399195128*_t40 + 0.0028043448627363804*_t41 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t92*_t93;
  const double _t104 = _t103*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = (0.1e1 / (_t3));
  const double _t106 = pow(rs, -0.5e1 / 0.2e1);
  const double _t107 = _t2*_t53*(0.038199588554999997*_t105 - 0.17711672249249999*_t106);
  const double _t108 = 0.039864495540000003*_t70;
  const double _t109 = 0.026576330360000001*rs + 0.1243628;
  const double _t110 = (_t50 * _t50 * _t50)/((_t51 * _t51 * _t51)*pow(_t6, 0.6e1));
  const double _t111 = 0.039864495540000003*_t75*_t79;
  const double _t112 = -0.15279835421999999*_t62 + 0.23615562998999998*_t63 - 0.12260679726399999;
  const double _t113 = _t112*_t2*_t79;
  const double _t114 = _t59*(0.011148646945499999*_t105 - 0.13117321747499999*_t106);
  const double _t115 = _t50*_t68*_t98;
  const double _t116 = _t112*_t115;
  const double _t117 = _t115*_t64;
  const double _t118 = 0.2e1*_t52*_t64*_t76*_t77;
  const double _t119 = _t69/pow(_t6, 0.5e1);
  const double _t120 = _t119*_t2*(-0.61119341687999995*_t40 - 0.94462251995999991*_t41 - 0.24521359452799998*rs - 0.89232796256000002);
  const double _t121 = _t119*_t76;
  const double _t122 = (_t46 * _t46 * _t46)/(pow(_t10, 0.6e1)*(_t48 * _t48 * _t48));
  const double _t123 = 1.1696447245269292*_t13;
  const double _t124 = 0.0065921210301623562*_t89;
  const double _t125 = _t14*(-0.044594587781999998*_t62 + 0.1748976233*_t63 - 0.067103136792000001);
  const double _t126 = _t46*_t81*_t82;
  const double _t127 = _t125*_t126;
  const double _t128 = _t126*_t14*_t73;
  const double _t129 = _t125*_t88;
  const double _t130 = _t49*_t86;
  const double _t131 = _t123*_t130*_t73*_t87;
  const double _t132 = _t75*_t78*_t98*(-0.45839506265999996*_t40 - 0.70846688996999996*_t41 - 0.18391019589599999*rs - 0.66924597192000002);
  const double _t133 = _t14*_t83/pow(_t10, 0.5e1);
  const double _t134 = _t133*(-0.17837835112799999*_t40 - 0.6995904932*_t41 - 0.134206273584*rs - 0.48946341912000002);
  const double _t135 = _t133*_t86;
  const double _t136 = _t130*_t14*_t46*_t81*(-0.13378376334600001*_t40 - 0.52469286989999997*_t41 - 0.100654705188*rs - 0.36709756434000002);
  const double _t137 = _t20*(-0.15698627151*_t62 + 0.219483242115*_t63 - 0.077747891675999992);
  const double _t138 = _t42*_t94;
  const double _t139 = _t138*_t95;
  const double _t140 = _t100*_t45;
  const double _t141 = _t96/pow(_t21, 0.5e1);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t29*_t37 + _t31*_t32 + _t34*_t36;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t16*_t38 + 0.36e2*_t24*_t27*_t35 + 0.12e2*_t29*_t33 + _t31*_t38 + 0.24e2*_t34*zeta;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t39 + _t17*_t57 - _t17*_t60 + _t55;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t39 + _t27*_t57 - _t27*_t60 + _t30*_t61;
  out[5] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t17*_t36*_t56 + _t33*_t39 + _t33*_t57 - _t33*_t60 + _t37*_t61;
  out[6] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t70 + _t104*_t17 - _t17*_t74 + _t17*_t85 - _t17*_t90 - 0.026576330360000001*_t54 + _t66 + _t71*_t72 + _t80;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t103*_t28*_t30 + _t104*_t27 + _t27*_t58*_t72 - _t27*_t74 + _t27*_t85 - _t27*_t90;
  out[8] = d3f_drs2_dzeta;
  const double d3f_drs3 = _t107 + _t108 - _t109*_t110 - _t111 + _t113 - _t114*_t17 - _t116 - _t117 + _t118 - _t120 - _t121 - _t122*_t123*_t17 + _t124*_t17 + _t127*_t17 + _t128*_t17 - _t129*_t17 - _t131*_t17 + _t132 + _t134*_t17 + _t135*_t17 - _t136*_t17 + _t16*_t84*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) + _t17*_t18*(-_t100*_t141 + 0.2e1*_t101*_t140*_t92 + _t102*_t137 - 0.019165551108000001*_t102*_t99 - _t107 - _t108 + _t109*_t110 + _t111 - _t113 + _t114 + _t116 + _t117 - _t118 + _t120 + _t121 + _t122*(-0.0043947473534415708*rs - 0.039503346997227602) - _t124 - _t127 - _t128 + _t129 + _t131 - _t132 - _t134 - _t135 + _t136 - _t137*_t139 + _t138*_t140*(-0.47095881452999999*_t40 - 0.65844972634499999*_t41 - 0.11662183751399999*rs - 0.57807249417000006) - _t139*_t20*_t92 - _t141*_t20*(-0.62794508603999999*_t40 - 0.87793296846000002*_t41 - 0.15549578335199998*rs - 0.77076332556000005) + _t53*(-0.003045614655161265*_t62 + 0.0047071125292411226*_t63 - 0.0024438290613522061) + _t58*(0.00014698645997457172*_t62 - 0.00057647315034067185*_t63 + 0.00022117599961820228) + 0.0065921210301623562*_t84 + _t91*(0.0015043642049396347*_t62 - 0.0021032586470522852*_t63 + 0.00074504059572781287) + _t93*(0.039246567877499999*_t105 - 0.16461243158625*_t106) + 0.019165551108000001*_t97 + (_t42 * _t42 * _t42)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t21, 0.6e1)*(_t44 * _t44 * _t44))) - 0.039864495540000003*_t65 + 0.0065921210301623562*_t71*_t73;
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
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.3e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t7*(0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z) - 0.3e1*_t1*_t28*_t7 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t16*(_hc0[3] - _hc1[3]) - 0.3e1*_t2*_t24 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t21*_t23*_t29*_t6 - 0.6e1*_t25 - _t26*_t28*_t29;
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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1);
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
  const double _t1 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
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
  const double _t12 = _hc1[0]*_t8;
  const double _t13 = _t11*_t12;
  const double _t14 = _hc1[4]*_t8;
  const double _t15 = _hc0[1]*_t11;
  const double _t16 = pow(M_PI, 0.6e1)/(pow(_t1, 0.6e1)*(_t3 * _t3 * _t3));
  const double _t17 = ((_hc0[1]) * (_hc0[1]))*_t16;
  const double _t18 = (_t7 * _t7)/(_t5 * _t5 * _t5);
  const double _t19 = _hc1[0]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.3e1*_t14;
  const double _t21 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))/(pow(_t1, 0.9e1)*(_t3 * _t3 * _t3 * _t3));
  const double _t22 = _hc0[2]*_t16;
  const double _t23 = 0.6e1*_t18;
  const double _t24 = 0.6e1*_t21;
#endif

  const double f = _hc1[0]*_t6;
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
  const double df_drs = _hc1[4]*_t6 + _t10*_t11;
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
  const double d2f_drs2 = _hc0[2]*_t13 + _hc1[7]*_t6 - _t12*_t17 + 0.2e1*_t14*_t15 + 0.2e1*_t17*_t19;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = _hc0[2]*_t11*_t20 + _hc0[3]*_t13 + _hc1[0]*_t24*(_t7 * _t7 * _t7)/(_t5 * _t5 * _t5 * _t5) + _hc1[4]*_t17*_t23 + 0.3e1*_hc1[7]*_t15*_t8 + _hc1[9]*_t6 - 0.3e1*_t10*_t22 + _t12*_t21 - _t17*_t20 - _t19*_t24 + _t22*_t23*_t9;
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
  const double _t2 = ((xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1) * (xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1));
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

GPU_DEVICE_FUNCTION static inline void scan_e0_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4] + _hc1[1];
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5];
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6];
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7] + _hc1[2];
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8];
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = _hc0[9] + _hc1[3];
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void rscan_alpha0_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {

  double _hc0[4];
  np53(p, rs, _hc0);
  const double _t1 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0));
  const double _t2 = (0.1e1 / ((0.2e1*_t1 + 0.2e1)));
  const double _t3 = (0.1e1 / 0.8e1)*(xt * xt);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / 0.4e1)*_t4;
  const double _t6 = _t5*ts0;
  const double _t7 = _t5*ts1;
  const double _t8 = _t1*_t6 + _t1*_t7 - _t3 + _t6 + _t7 > 0;
  const double _t9 = _t1 + 0.1e1;
  const double _t10 = my_piecewise3(_t8, -_t3 + (0.1e1 / 0.4e1)*_t4*(_t9*ts0 + _t9*ts1), 0);
  const double _t11 = _t10*_t2;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (M_PI * M_CBRTPI);
  const double _t15 = _hc0[0]*_t14;
  const double _t16 = 0.0001*_t13 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t15;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = 0.2e1*_t13*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = my_piecewise3(_t8, _t5*_t9, 0);
  const double _t20 = _t18*_t2;
  const double _t21 = _hc0[0]*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = my_piecewise3(_t8, -0.1e1 / 0.4e1*xt, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = my_piecewise3(_t8, -0.1e1 / 0.4e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = POW_1_3(0.18e2)/(_t16 * _t16);
  const double _t26 = _t11*_t25;
  const double _t27 = (0.6e1 / 0.5e1)*_t15;
  const double _t28 = _hc0[1]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t2*_t25;
  const double _t30 = _t19*_t29;
  const double _t31 = 0.2e1*_hc0[1]*_t13*_t17*_t19*_t2 - _t28*_t30;
  const double _t32 = _t23*_t29;
  const double _t33 = _hc0[2]*_t27;
  const double _t34 = _t14*_t26;
  const double _t35 = ((_hc0[1]) * (_hc0[1]));
  const double _t36 = (0.12e2 / 0.5e1)*_t35;
  const double _t37 = M_CBRT3;
  const double _t38 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t40 = (0.108e3 / 0.25e2)*_t35*_t37*_t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[2]*_t20;
  const double _t42 = _t14*_t36;
  const double _t43 = _hc0[0]*_t2*_t40;
  const double _t44 = _t19*_t41 + _t19*_t43 - _t30*_t33 - _t30*_t42;
  const double _t45 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _t12*_t18;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t22;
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
  const double df_dts0 = _t22;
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
  const double df_dxt = _t21*_t23;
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
  const double d2f_dxt2 = _t21*_t24;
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
  const double df_drs = 0.2e1*_hc0[1]*_t10*_t13*_t17*_t2 - _t26*_t28;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t31;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t31;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0.2e1*_hc0[1]*_t13*_t17*_t2*_t23 - _t28*_t32;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0.2e1*_hc0[1]*_t13*_t17*_t2*_t24 - _t24*_t28*_t29;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t11*_t18 + _t12*_t40 - _t26*_t33 - _t34*_t36;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t44;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t44;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _t23*_t41 + _t23*_t43 - _t32*_t33 - _t32*_t42;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = (0.324e3 / 0.25e2)*_hc0[0]*_hc0[1]*_hc0[2]*_t10*_t2*_t37*_t38*_t39 - 0.36e2 / 0.5e1*_hc0[1]*_hc0[2]*_t34 + 0.2e1*_hc0[3]*_t10*_t13*_t17*_t2 - _hc0[3]*_t26*_t27 + (0.324e3 / 0.25e2)*_t10*_t2*_t37*_t38*_t39*_t45 - 0.1458e4 / 0.125e3*(M_PI * M_PI * M_PI * M_PI)*_t12*_t13*_t45/(_t16 * _t16 * _t16 * _t16);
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

GPU_DEVICE_FUNCTION static inline void rscan_f_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[35];
  f_pbe_z0(p, rs, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = M_CBRT3;
  const double _t107 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
  double _hc1[10];
  scan_e0_z0(p, rs, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[35];
  rscan_alpha_z0(p, rs, xt, ts0, ts1, _hc2);
  const double _t3 = 1.0*_hc2[0] - 2.5;
  const double _t4 = _t3 > 0;
  const double _t5 = -_hc0[0] + _hc1[0];
  const double _t6 = _t3 <= 0;
  const double _t7 = my_piecewise3(_t4, 2.5, _hc2[0]);
  const double _t8 = (_t7 * _t7);
  const double _t9 = (_t7 * _t7 * _t7);
  const double _t10 = (_t7 * _t7 * _t7 * _t7);
  const double _t11 = pow(_t7, 0.5e1);
  const double _t12 = pow(_t7, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = my_piecewise3(_t4, 0, _hc2[1]);
  const double _t15 = 0.87039999999999995*_t7;
  const double _t16 = 4.6070568136469996*_t8;
  const double _t17 = 9.578551181029999*_t10;
  const double _t18 = 0.36294215854400003*_t12;
  const double _t19 = my_piecewise3(_t4, _hc2[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = my_piecewise3(_t4, 0, _hc2[2]);
  const double _t22 = (_t14 * _t14);
  const double _t23 = 9.2141136272939992*_t22;
  const double _t24 = 38.314204724119996*_t9;
  const double _t25 = 2.1776529512640002*_t11;
  const double _t26 = my_piecewise3(_t4, _hc2[2], 0);
  const double _t27 = (_t19 * _t19);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = my_piecewise3(_t4, 0, _hc2[3]);
  const double _t30 = (_t14 * _t14 * _t14);
  const double _t31 = _t14*_t21;
  const double _t32 = 114.94261417235998*_t8;
  const double _t33 = 10.888264756320002*_t10;
  const double _t34 = 27.642340881881999*_t7;
  const double _t35 = 114.94261417235998*_t9;
  const double _t36 = 6.5329588537920005*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = my_piecewise3(_t4, 0, _hc2[4]);
  const double _t39 = my_piecewise3(_t4, _hc2[4], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = my_piecewise3(_t4, 0, _hc2[5]);
  const double _t42 = 0.87039999999999995*_t38;
  const double _t43 = _t14*_t38;
  const double _t44 = 9.2141136272939992*_t7;
  const double _t45 = my_piecewise3(_t4, _hc2[5], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = my_piecewise3(_t4, 0, _hc2[6]);
  const double _t49 = 1.7407999999999999*_t41;
  const double _t50 = _t14*_t41;
  const double _t51 = 18.428227254587998*_t7;
  const double _t52 = _t21*_t38;
  const double _t53 = 76.628409448239992*_t9;
  const double _t54 = 4.3553059025280003*_t11;
  const double _t55 = _t22*_t38;
  const double _t56 = 0.2e1*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = my_piecewise3(_t4, 0, _hc2[7]);
  const double _t59 = (_t38 * _t38);
  const double _t60 = 9.2141136272939992*_t59;
  const double _t61 = my_piecewise3(_t4, _hc2[7], 0);
  const double _t62 = (_t39 * _t39);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = my_piecewise3(_t4, 0, _hc2[8]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.87039999999999995*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t14*_t58;
  const double _t67 = _t38*_t41;
  const double _t68 = _t14*_t59;
  const double _t70 = my_piecewise3(_t4, 0, _hc2[9]);
  const double _t71 = (_t38 * _t38 * _t38);
  const double _t72 = _t38*_t58;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = -_hc0[10] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
  const double _t74 = my_piecewise3(_t4, 0, _hc2[10]);
  const double _t75 = my_piecewise3(_t4, _hc2[10], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = my_piecewise3(_t4, 0, _hc2[11]);
  const double _t78 = _t14*_t74;
  const double _t79 = my_piecewise3(_t4, _hc2[11], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = my_piecewise3(_t4, 0, _hc2[12]);
  const double _t82 = 1.7407999999999999*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = 0.87039999999999995*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _t14*_t77;
  const double _t85 = _t21*_t74;
  const double _t86 = _t22*_t74;
  const double _t88 = 0.2e1*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = my_piecewise3(_t4, 0, _hc2[13]);
  const double _t90 = _t38*_t74;
  const double _t91 = my_piecewise3(_t4, _hc2[13], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = my_piecewise3(_t4, 0, _hc2[14]);
  const double _t94 = _t14*_t89;
  const double _t95 = _t41*_t74;
  const double _t96 = _t38*_t77;
  const double _t97 = 9.2141136272939992*_t43;
  const double _t98 = _t43*_t74;
  const double _t100 = my_piecewise3(_t4, 0, _hc2[15]);
  const double _t101 = 1.7407999999999999*_t89;
  const double _t102 = _t58*_t74;
  const double _t103 = _t38*_t89;
  const double _t104 = _t59*_t74;
  const double _t105 = 0.2e1*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = -_hc0[16] + (0.1e1 / 0.12e2)*_hc1[2]*_t106*_t107;
  const double _t109 = 0.2e1*_t73;
  const double _t110 = my_piecewise3(_t4, 0, _hc2[16]);
  const double _t111 = (_t74 * _t74);
  const double _t112 = 9.2141136272939992*_t111;
  const double _t113 = my_piecewise3(_t4, _hc2[16], 0);
  const double _t114 = (_t75 * _t75);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = my_piecewise3(_t4, 0, _hc2[17]);
  const double _t117 = _t110*_t14;
  const double _t118 = _t74*_t77;
  const double _t119 = _t111*_t14;
  const double _t121 = my_piecewise3(_t4, 0, _hc2[18]);
  const double _t122 = _t74*_t89;
  const double _t123 = _t110*_t38;
  const double _t124 = _t111*_t38;
  const double _t126 = my_piecewise3(_t4, 0, _hc2[19]);
  const double _t127 = (_t74 * _t74 * _t74);
  const double _t128 = _t110*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = -_hc0[20] + _hc1[4];
  const double _t130 = my_piecewise3(_t4, 0, _hc2[20]);
  const double _t131 = my_piecewise3(_t4, _hc2[20], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = my_piecewise3(_t4, 0, _hc2[21]);
  const double _t134 = _t130*_t14;
  const double _t135 = my_piecewise3(_t4, _hc2[21], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = my_piecewise3(_t4, 0, _hc2[22]);
  const double _t138 = 1.7407999999999999*_t133;
  const double _t139 = 0.87039999999999995*_t130;
  const double _t140 = _t133*_t14;
  const double _t141 = _t130*_t21;
  const double _t142 = _t130*_t22;
  const double _t144 = 0.2e1*_t135;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t145 = my_piecewise3(_t4, 0, _hc2[23]);
  const double _t146 = _t130*_t38;
  const double _t147 = my_piecewise3(_t4, _hc2[23], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t149 = my_piecewise3(_t4, 0, _hc2[24]);
  const double _t150 = _t14*_t145;
  const double _t151 = _t130*_t41;
  const double _t152 = _t133*_t38;
  const double _t153 = _t130*_t43;
  const double _t154 = my_piecewise3(_t4, 0, _hc2[25]);
  const double _t155 = 1.7407999999999999*_t145;
  const double _t156 = _t130*_t58;
  const double _t157 = _t145*_t38;
  const double _t158 = _t130*_t59;
  const double _t159 = 0.2e1*_t147;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = -_hc0[26] + (0.1e1 / 0.6e1)*_hc1[5]*_t1*_t2;
  const double _t161 = my_piecewise3(_t4, 0, _hc2[26]);
  const double _t162 = _t130*_t74;
  const double _t163 = my_piecewise3(_t4, _hc2[26], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = my_piecewise3(_t4, 0, _hc2[27]);
  const double _t166 = _t14*_t161;
  const double _t167 = _t133*_t74;
  const double _t168 = _t130*_t77;
  const double _t169 = 9.2141136272939992*_t130;
  const double _t170 = _t130*_t78;
  const double _t172 = my_piecewise3(_t4, 0, _hc2[28]);
  const double _t173 = _t145*_t74;
  const double _t174 = _t130*_t89;
  const double _t175 = _t161*_t38;
  const double _t176 = _t130*_t90;
  const double _t177 = my_piecewise3(_t4, 0, _hc2[29]);
  const double _t178 = 1.7407999999999999*_t161;
  const double _t179 = _t161*_t74;
  const double _t180 = _t110*_t130;
  const double _t181 = _t111*_t130;
  const double _t182 = 0.2e1*_t163;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t183 = -_hc0[30] + _hc1[7];
  const double _t184 = 0.2e1*_t129;
  const double _t185 = my_piecewise3(_t4, 0, _hc2[30]);
  const double _t186 = (_t130 * _t130);
  const double _t187 = 9.2141136272939992*_t186;
  const double _t188 = my_piecewise3(_t4, _hc2[30], 0);
  const double _t189 = (_t131 * _t131);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = my_piecewise3(_t4, 0, _hc2[31]);
  const double _t192 = _t14*_t185;
  const double _t193 = _t130*_t133;
  const double _t194 = _t14*_t186;
  const double _t196 = my_piecewise3(_t4, 0, _hc2[32]);
  const double _t197 = _t130*_t145;
  const double _t198 = _t185*_t38;
  const double _t199 = _t186*_t38;
  const double _t201 = my_piecewise3(_t4, 0, _hc2[33]);
  const double _t202 = _t185*_t74;
  const double _t203 = _t130*_t161;
  const double _t204 = _t186*_t74;
  const double _t205 = my_piecewise3(_t4, 0, _hc2[34]);
  const double _t206 = (_t130 * _t130 * _t130);
  const double _t207 = _t130*_t185;
#endif
  double _hc3[4];
  rscan_f_alpha_large(p, my_piecewise3(_t4, _hc2[0], 2.5), _hc3);
  const double _t13 = my_piecewise3(_t6, 3.0615602521750001*_t10 - 1.9157102362059999*_t11 + 0.51688446837199997*_t12 - 0.051848879792000001*pow(_t7, 0.7e1) - 0.64000000000000001*_t7 - 0.43519999999999998*_t8 - 1.5356856045489999*_t9 + 0.1e1, _hc3[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = my_piecewise3(_t6, 3.1013068102319998*_t11*_t14 - _t14*_t15 - _t14*_t16 - _t14*_t17 - _t14*_t18 + 12.2462410087*_t14*_t9 - 0.64000000000000001*_t14, _hc3[1]*_t19);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = my_piecewise3(_t6, 15.506534051159999*_t10*_t22 + 3.1013068102319998*_t11*_t21 - _t15*_t21 - _t16*_t21 - _t17*_t21 - _t18*_t21 + 12.2462410087*_t21*_t9 - 0.64000000000000001*_t21 - _t22*_t24 - _t22*_t25 + 36.738723026100004*_t22*_t8 - 0.87039999999999995*_t22 - _t23*_t7, _hc3[1]*_t26 + _hc3[2]*_t27);
  const double _t37 = _hc3[2]*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t40 = my_piecewise3(_t6, 3.1013068102319998*_t11*_t38 - _t15*_t38 - _t16*_t38 - _t17*_t38 - _t18*_t38 + 12.2462410087*_t38*_t9 - 0.64000000000000001*_t38, _hc3[1]*_t39);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc3[2]*_t39;
  const double _t47 = my_piecewise3(_t6, 15.506534051159999*_t10*_t14*_t38 + 3.1013068102319998*_t11*_t41 + 36.738723026100004*_t14*_t38*_t8 - _t14*_t42 - _t15*_t41 - _t16*_t41 - _t17*_t41 - _t18*_t41 - _t24*_t43 - _t25*_t43 + 12.2462410087*_t41*_t9 - 0.64000000000000001*_t41 - _t43*_t44, _hc3[1]*_t45 + _t19*_t46);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _hc3[3]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = my_piecewise3(_t6, 15.506534051159999*_t10*_t59 + 3.1013068102319998*_t11*_t58 - _t15*_t58 - _t16*_t58 - _t17*_t58 - _t18*_t58 - _t24*_t59 - _t25*_t59 + 12.2462410087*_t58*_t9 - 0.64000000000000001*_t58 + 36.738723026100004*_t59*_t8 - 0.87039999999999995*_t59 - _t60*_t7, _hc3[1]*_t61 + _hc3[2]*_t62);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc3[3]*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = my_piecewise3(_t6, 3.1013068102319998*_t11*_t74 - _t15*_t74 - _t16*_t74 - _t17*_t74 - _t18*_t74 + 12.2462410087*_t74*_t9 - 0.64000000000000001*_t74, _hc3[1]*_t75);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = my_piecewise3(_t6, 15.506534051159999*_t10*_t14*_t74 + 3.1013068102319998*_t11*_t77 + 36.738723026100004*_t14*_t74*_t8 - _t15*_t77 - _t16*_t77 - _t17*_t77 - _t18*_t77 - _t24*_t78 - _t25*_t78 - _t44*_t78 - _t65*_t74 + 12.2462410087*_t77*_t9 - 0.64000000000000001*_t77, _hc3[1]*_t79 + _t37*_t75);
  const double _t87 = _hc3[2]*_t75;
  const double _t92 = my_piecewise3(_t6, 15.506534051159999*_t10*_t38*_t74 + 3.1013068102319998*_t11*_t89 - _t15*_t89 - _t16*_t89 - _t17*_t89 - _t18*_t89 - _t24*_t90 - _t25*_t90 + 36.738723026100004*_t38*_t74*_t8 - _t42*_t74 - _t44*_t90 + 12.2462410087*_t89*_t9 - 0.64000000000000001*_t89, _hc3[1]*_t91 + _t46*_t75);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _hc3[3]*_t19*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = my_piecewise3(_t6, 15.506534051159999*_t10*_t111 + 3.1013068102319998*_t11*_t110 - _t110*_t15 - _t110*_t16 - _t110*_t17 - _t110*_t18 + 12.2462410087*_t110*_t9 - 0.64000000000000001*_t110 - _t111*_t24 - _t111*_t25 + 36.738723026100004*_t111*_t8 - 0.87039999999999995*_t111 - _t112*_t7, _hc3[1]*_t113 + _hc3[2]*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t120 = _hc3[3]*_t114;
  const double _t125 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = my_piecewise3(_t6, 3.1013068102319998*_t11*_t130 - _t130*_t15 - _t130*_t16 - _t130*_t17 - _t130*_t18 + 12.2462410087*_t130*_t9 - 0.64000000000000001*_t130, _hc3[1]*_t131);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t14 + 3.1013068102319998*_t11*_t133 + 36.738723026100004*_t130*_t14*_t8 - _t130*_t65 - _t133*_t15 - _t133*_t16 - _t133*_t17 - _t133*_t18 + 12.2462410087*_t133*_t9 - 0.64000000000000001*_t133 - _t134*_t24 - _t134*_t25 - _t134*_t44, _hc3[1]*_t135 + _t131*_t37);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t143 = _hc3[2]*_t131;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t38 + 3.1013068102319998*_t11*_t145 + 36.738723026100004*_t130*_t38*_t8 - _t130*_t42 - _t145*_t15 - _t145*_t16 - _t145*_t17 - _t145*_t18 + 12.2462410087*_t145*_t9 - 0.64000000000000001*_t145 - _t146*_t24 - _t146*_t25 - _t146*_t44, _hc3[1]*_t147 + _t131*_t46);
  const double _t164 = my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t74 + 3.1013068102319998*_t11*_t161 + 36.738723026100004*_t130*_t74*_t8 - _t130*_t83 - _t15*_t161 - _t16*_t161 - _t161*_t17 - _t161*_t18 + 12.2462410087*_t161*_t9 - 0.64000000000000001*_t161 - _t162*_t24 - _t162*_t25 - _t162*_t44, _hc3[1]*_t163 + _t131*_t87);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = _hc3[3]*_t131*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t190 = my_piecewise3(_t6, 15.506534051159999*_t10*_t186 + 3.1013068102319998*_t11*_t185 - _t15*_t185 - _t16*_t185 - _t17*_t185 - _t18*_t185 + 12.2462410087*_t185*_t9 - 0.64000000000000001*_t185 - _t186*_t24 - _t186*_t25 + 36.738723026100004*_t186*_t8 - 0.87039999999999995*_t186 - _t187*_t7, _hc3[1]*_t188 + _hc3[2]*_t189);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _hc3[3]*_t189;
  const double _t200 = 0.2e1*_t132;
#endif

  const double f = _hc0[0] + _t13*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t20*_t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t28*_t5;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t5*my_piecewise3(_t6, 46.519602153479994*_t10*_t14*_t21 + 3.1013068102319998*_t11*_t29 + 110.21616907830001*_t14*_t21*_t8 - _t15*_t29 - _t16*_t29 - _t17*_t29 - _t18*_t29 + 12.2462410087*_t29*_t9 - 0.64000000000000001*_t29 - _t30*_t32 - _t30*_t33 + 73.477446052200008*_t30*_t7 + 62.026136204639997*_t30*_t9 - 9.2141136272939992*_t30 - _t31*_t34 - _t31*_t35 - _t31*_t36 - 2.6111999999999997*_t31, _hc3[1]*my_piecewise3(_t4, _hc2[3], 0) + _hc3[3]*(_t19 * _t19 * _t19) + 0.3e1*_t26*_t37);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t40*_t5;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t47*_t5;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t14*_t41 + 15.506534051159999*_t10*_t21*_t38 + 3.1013068102319998*_t11*_t48 + 73.477446052200008*_t14*_t41*_t8 - _t14*_t49 - _t15*_t48 - _t16*_t48 - _t17*_t48 - _t18*_t48 + 36.738723026100004*_t21*_t38*_t8 - _t21*_t42 + 73.477446052200008*_t22*_t38*_t7 + 62.026136204639997*_t22*_t38*_t9 - _t23*_t38 - _t24*_t52 - _t25*_t52 - _t32*_t55 - _t33*_t55 - _t44*_t52 + 12.2462410087*_t48*_t9 - 0.64000000000000001*_t48 - _t50*_t51 - _t50*_t53 - _t50*_t54, _hc3[1]*my_piecewise3(_t4, _hc2[6], 0) + _t26*_t46 + _t37*_t56 + _t39*_t57);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t5*_t63;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t14*_t58 + 31.013068102319998*_t10*_t38*_t41 + 3.1013068102319998*_t11*_t64 + 36.738723026100004*_t14*_t58*_t8 + 73.477446052200008*_t14*_t59*_t7 + 62.026136204639997*_t14*_t59*_t9 - _t14*_t60 - _t15*_t64 - _t16*_t64 - _t17*_t64 - _t18*_t64 - _t24*_t66 - _t25*_t66 - _t32*_t68 - _t33*_t68 + 73.477446052200008*_t38*_t41*_t8 - _t38*_t49 - _t44*_t66 - _t51*_t67 - _t53*_t67 - _t54*_t67 - _t58*_t65 + 12.2462410087*_t64*_t9 - 0.64000000000000001*_t64, _hc3[1]*my_piecewise3(_t4, _hc2[8], 0) + _t19*_t69 + _t37*_t61 + _t46*_t56);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t5*my_piecewise3(_t6, 46.519602153479994*_t10*_t38*_t58 + 3.1013068102319998*_t11*_t70 - _t15*_t70 - _t16*_t70 - _t17*_t70 - _t18*_t70 - _t32*_t71 - _t33*_t71 - _t34*_t72 - _t35*_t72 - _t36*_t72 + 110.21616907830001*_t38*_t58*_t8 + 73.477446052200008*_t7*_t71 + 12.2462410087*_t70*_t9 - 0.64000000000000001*_t70 + 62.026136204639997*_t71*_t9 - 9.2141136272939992*_t71 - 2.6111999999999997*_t72, _hc3[1]*my_piecewise3(_t4, _hc2[9], 0) + _hc3[3]*(_t39 * _t39 * _t39) + 0.3e1*_t46*_t61);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t13 + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t20;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_hc0[1]*_t28;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t40;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_hc0[1]*_t47;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_hc0[1]*_t63;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t13 + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[2]*_t20;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc0[2]*_t40;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_t13 + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t13 + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t20;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_hc0[4]*_t28;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t40;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_hc0[4]*_t47;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_hc0[4]*_t63;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_t13 + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[5]*_t20;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[5]*_t40;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_t13 + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t13 + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc0[7]*_t20;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[7]*_t40;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_t13 + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_t13 + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _t13*_t73 + _t5*_t76;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t20*_t73 + _t5*_t80;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t28*_t73 + _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t14*_t77 + 15.506534051159999*_t10*_t21*_t74 + 3.1013068102319998*_t11*_t81 + 73.477446052200008*_t14*_t77*_t8 - _t14*_t82 - _t15*_t81 - _t16*_t81 - _t17*_t81 - _t18*_t81 + 36.738723026100004*_t21*_t74*_t8 - _t21*_t83 + 73.477446052200008*_t22*_t7*_t74 + 62.026136204639997*_t22*_t74*_t9 - _t23*_t74 - _t24*_t85 - _t25*_t85 - _t32*_t86 - _t33*_t86 - _t44*_t85 - _t51*_t84 - _t53*_t84 - _t54*_t84 + 12.2462410087*_t81*_t9 - 0.64000000000000001*_t81, _hc3[1]*my_piecewise3(_t4, _hc2[12], 0) + _t26*_t87 + _t37*_t88 + _t57*_t75);
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t40*_t73 + _t5*_t92;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t47*_t73 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t14*_t89 + 15.506534051159999*_t10*_t38*_t77 + 15.506534051159999*_t10*_t41*_t74 + 3.1013068102319998*_t11*_t93 + 73.477446052200008*_t14*_t38*_t7*_t74 + 62.026136204639997*_t14*_t38*_t74*_t9 + 36.738723026100004*_t14*_t8*_t89 - _t15*_t93 - _t16*_t93 - _t17*_t93 - _t18*_t93 - _t24*_t94 - _t24*_t95 - _t24*_t96 - _t25*_t94 - _t25*_t95 - _t25*_t96 - _t32*_t98 - _t33*_t98 + 36.738723026100004*_t38*_t77*_t8 + 36.738723026100004*_t41*_t74*_t8 - _t41*_t83 - _t42*_t77 - _t44*_t94 - _t44*_t95 - _t44*_t96 - _t65*_t89 - _t74*_t97 + 12.2462410087*_t9*_t93 - 0.64000000000000001*_t93, _hc3[1]*my_piecewise3(_t4, _hc2[14], 0) + _t37*_t91 + _t45*_t87 + _t46*_t79 + _t75*_t99);
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t38*_t89 + 15.506534051159999*_t10*_t58*_t74 + 3.1013068102319998*_t100*_t11 - _t100*_t15 - _t100*_t16 - _t100*_t17 - _t100*_t18 + 12.2462410087*_t100*_t9 - 0.64000000000000001*_t100 - _t101*_t38 - _t102*_t24 - _t102*_t25 - _t102*_t44 - _t103*_t51 - _t103*_t53 - _t103*_t54 - _t104*_t32 - _t104*_t33 + 73.477446052200008*_t38*_t8*_t89 + 36.738723026100004*_t58*_t74*_t8 - _t58*_t83 + 73.477446052200008*_t59*_t7*_t74 + 62.026136204639997*_t59*_t74*_t9 - _t60*_t74, _hc3[1]*my_piecewise3(_t4, _hc2[15], 0) + _t105*_t46 + _t61*_t87 + _t69*_t75) + _t63*_t73;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[1]*_t76 - _hc0[11]*_t13 + _hc0[11];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[1]*_t80 - _hc0[11]*_t20;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[1]*_t92 - _hc0[11]*_t40;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_t13 + _hc0[12] - _hc0[2]*_t76;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_t13 + _hc0[13] - _hc0[4]*_t76;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[13]*_t20 - _hc0[4]*_t80;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[13]*_t40 - _hc0[4]*_t92;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_t13 + _hc0[14] - _hc0[5]*_t76;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_t13 + _hc0[15] - _hc0[7]*_t76;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _t108*_t13 + _t109*_t76 + _t115*_t5;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t108*_t20 + _t109*_t80 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t110*_t14 + 31.013068102319998*_t10*_t74*_t77 + 3.1013068102319998*_t11*_t116 + 36.738723026100004*_t110*_t14*_t8 - _t110*_t65 + 73.477446052200008*_t111*_t14*_t7 + 62.026136204639997*_t111*_t14*_t9 - _t112*_t14 - _t116*_t15 - _t116*_t16 - _t116*_t17 - _t116*_t18 + 12.2462410087*_t116*_t9 - 0.64000000000000001*_t116 - _t117*_t24 - _t117*_t25 - _t117*_t44 - _t118*_t51 - _t118*_t53 - _t118*_t54 - _t119*_t32 - _t119*_t33 + 73.477446052200008*_t74*_t77*_t8 - _t74*_t82, _hc3[1]*my_piecewise3(_t4, _hc2[17], 0) + _t113*_t37 + _t120*_t19 + _t87*_t88);
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t108*_t40 + _t109*_t92 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t110*_t38 + 31.013068102319998*_t10*_t74*_t89 - _t101*_t74 + 3.1013068102319998*_t11*_t121 + 36.738723026100004*_t110*_t38*_t8 - _t110*_t42 + 73.477446052200008*_t111*_t38*_t7 + 62.026136204639997*_t111*_t38*_t9 - _t112*_t38 - _t121*_t15 - _t121*_t16 - _t121*_t17 - _t121*_t18 + 12.2462410087*_t121*_t9 - 0.64000000000000001*_t121 - _t122*_t51 - _t122*_t53 - _t122*_t54 - _t123*_t24 - _t123*_t25 - _t123*_t44 - _t124*_t32 - _t124*_t33 + 73.477446052200008*_t74*_t8*_t89, _hc3[1]*my_piecewise3(_t4, _hc2[18], 0) + _t105*_t87 + _t113*_t46 + _t120*_t39);
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[1]*_t115 - _hc0[11]*_t125 - _hc0[17]*_t13 + _hc0[17];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[13]*_t125 - _hc0[18]*_t13 + _hc0[18] - _hc0[4]*_t115;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + 0.3e1*_t108*_t76 + 0.3e1*_t115*_t73 + _t13*(-_hc0[19] + (0.1e1 / 0.24e2)*_hc1[3]/(M_PI * M_PI)) + _t5*my_piecewise3(_t6, 46.519602153479994*_t10*_t110*_t74 + 3.1013068102319998*_t11*_t126 + 110.21616907830001*_t110*_t74*_t8 - _t126*_t15 - _t126*_t16 - _t126*_t17 - _t126*_t18 + 12.2462410087*_t126*_t9 - 0.64000000000000001*_t126 - _t127*_t32 - _t127*_t33 + 73.477446052200008*_t127*_t7 + 62.026136204639997*_t127*_t9 - 9.2141136272939992*_t127 - _t128*_t34 - _t128*_t35 - _t128*_t36 - 2.6111999999999997*_t128, _hc3[1]*my_piecewise3(_t4, _hc2[19], 0) + _hc3[3]*(_t75 * _t75 * _t75) + 0.3e1*_t113*_t87);
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[20] + _t129*_t13 + _t132*_t5;
  out[56] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t129*_t20 + _t136*_t5;
  out[57] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t129*_t28 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t21 + 31.013068102319998*_t10*_t133*_t14 + 3.1013068102319998*_t11*_t137 + 36.738723026100004*_t130*_t21*_t8 + 73.477446052200008*_t130*_t22*_t7 + 62.026136204639997*_t130*_t22*_t9 - _t130*_t23 + 73.477446052200008*_t133*_t14*_t8 - _t137*_t15 - _t137*_t16 - _t137*_t17 - _t137*_t18 + 12.2462410087*_t137*_t9 - 0.64000000000000001*_t137 - _t138*_t14 - _t139*_t21 - _t140*_t51 - _t140*_t53 - _t140*_t54 - _t141*_t24 - _t141*_t25 - _t141*_t44 - _t142*_t32 - _t142*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[22], 0) + _t131*_t57 + _t143*_t26 + _t144*_t37);
  out[58] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t129*_t40 + _t148*_t5;
  out[59] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t129*_t47 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t41 + 15.506534051159999*_t10*_t133*_t38 + 15.506534051159999*_t10*_t14*_t145 + 3.1013068102319998*_t11*_t149 + 73.477446052200008*_t130*_t14*_t38*_t7 + 62.026136204639997*_t130*_t14*_t38*_t9 + 36.738723026100004*_t130*_t41*_t8 - _t130*_t97 + 36.738723026100004*_t133*_t38*_t8 - _t133*_t42 - _t139*_t41 + 36.738723026100004*_t14*_t145*_t8 - _t145*_t65 - _t149*_t15 - _t149*_t16 - _t149*_t17 - _t149*_t18 + 12.2462410087*_t149*_t9 - 0.64000000000000001*_t149 - _t150*_t24 - _t150*_t25 - _t150*_t44 - _t151*_t24 - _t151*_t25 - _t151*_t44 - _t152*_t24 - _t152*_t25 - _t152*_t44 - _t153*_t32 - _t153*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[24], 0) + _t131*_t99 + _t135*_t46 + _t143*_t45 + _t147*_t37);
  out[60] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t129*_t63 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t58 + 31.013068102319998*_t10*_t145*_t38 + 3.1013068102319998*_t11*_t154 + 36.738723026100004*_t130*_t58*_t8 + 73.477446052200008*_t130*_t59*_t7 + 62.026136204639997*_t130*_t59*_t9 - _t130*_t60 - _t139*_t58 + 73.477446052200008*_t145*_t38*_t8 - _t15*_t154 - _t154*_t16 - _t154*_t17 - _t154*_t18 + 12.2462410087*_t154*_t9 - 0.64000000000000001*_t154 - _t155*_t38 - _t156*_t24 - _t156*_t25 - _t156*_t44 - _t157*_t51 - _t157*_t53 - _t157*_t54 - _t158*_t32 - _t158*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[25], 0) + _t131*_t69 + _t143*_t61 + _t159*_t46);
  out[61] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[1]*_t132 - _hc0[21]*_t13 + _hc0[21];
  out[62] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[1]*_t136 - _hc0[21]*_t20;
  out[63] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[1]*_t148 - _hc0[21]*_t40;
  out[64] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[2]*_t132 - _hc0[22]*_t13 + _hc0[22];
  out[65] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[23]*_t13 + _hc0[23] - _hc0[4]*_t132;
  out[66] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[23]*_t20 - _hc0[4]*_t136;
  out[67] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[23]*_t40 - _hc0[4]*_t148;
  out[68] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[24]*_t13 + _hc0[24] - _hc0[5]*_t132;
  out[69] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[25]*_t13 + _hc0[25] - _hc0[7]*_t132;
  out[70] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[26] + _t129*_t76 + _t13*_t160 + _t132*_t73 + _t164*_t5;
  out[71] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t129*_t80 + _t136*_t73 + _t160*_t20 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t77 + 15.506534051159999*_t10*_t133*_t74 + 15.506534051159999*_t10*_t14*_t161 + 3.1013068102319998*_t11*_t165 + 73.477446052200008*_t130*_t14*_t7*_t74 + 62.026136204639997*_t130*_t14*_t74*_t9 + 36.738723026100004*_t130*_t77*_t8 + 36.738723026100004*_t133*_t74*_t8 - _t133*_t83 - _t139*_t77 + 36.738723026100004*_t14*_t161*_t8 - _t15*_t165 - _t16*_t165 - _t161*_t65 - _t165*_t17 - _t165*_t18 + 12.2462410087*_t165*_t9 - 0.64000000000000001*_t165 - _t166*_t24 - _t166*_t25 - _t166*_t44 - _t167*_t24 - _t167*_t25 - _t167*_t44 - _t168*_t24 - _t168*_t25 - _t168*_t44 - _t169*_t78 - _t170*_t32 - _t170*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[27], 0) + _t135*_t87 + _t143*_t79 + _t163*_t37 + _t171*_t19);
  out[72] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t129*_t92 + _t148*_t73 + _t160*_t40 + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t130*_t89 + 15.506534051159999*_t10*_t145*_t74 + 15.506534051159999*_t10*_t161*_t38 + 3.1013068102319998*_t11*_t172 + 73.477446052200008*_t130*_t38*_t7*_t74 + 62.026136204639997*_t130*_t38*_t74*_t9 + 36.738723026100004*_t130*_t8*_t89 - _t139*_t89 + 36.738723026100004*_t145*_t74*_t8 - _t145*_t83 - _t15*_t172 - _t16*_t172 + 36.738723026100004*_t161*_t38*_t8 - _t161*_t42 - _t169*_t90 - _t17*_t172 - _t172*_t18 + 12.2462410087*_t172*_t9 - 0.64000000000000001*_t172 - _t173*_t24 - _t173*_t25 - _t173*_t44 - _t174*_t24 - _t174*_t25 - _t174*_t44 - _t175*_t24 - _t175*_t25 - _t175*_t44 - _t176*_t32 - _t176*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[28], 0) + _t143*_t91 + _t147*_t87 + _t163*_t46 + _t171*_t39);
  out[73] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[1]*_t164 - _hc0[11]*_t132 - _hc0[21]*_t76 - _hc0[27]*_t13 + _hc0[27];
  out[74] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[13]*_t132 - _hc0[23]*_t76 - _hc0[28]*_t13 + _hc0[28] - _hc0[4]*_t164;
  out[75] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[29] + _t108*_t132 + _t109*_t164 + _t115*_t129 + _t125*_t160 + _t13*(-_hc0[29] + (0.1e1 / 0.12e2)*_hc1[6]*_t106*_t107) + _t5*my_piecewise3(_t6, 15.506534051159999*_t10*_t110*_t130 + 31.013068102319998*_t10*_t161*_t74 + 3.1013068102319998*_t11*_t177 + 36.738723026100004*_t110*_t130*_t8 - _t110*_t139 + 73.477446052200008*_t111*_t130*_t7 + 62.026136204639997*_t111*_t130*_t9 - _t112*_t130 - _t15*_t177 - _t16*_t177 + 73.477446052200008*_t161*_t74*_t8 - _t17*_t177 - _t177*_t18 + 12.2462410087*_t177*_t9 - 0.64000000000000001*_t177 - _t178*_t74 - _t179*_t51 - _t179*_t53 - _t179*_t54 - _t180*_t24 - _t180*_t25 - _t180*_t44 - _t181*_t32 - _t181*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[29], 0) + _t113*_t143 + _t120*_t131 + _t182*_t87);
  out[76] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[30] + _t13*_t183 + _t132*_t184 + _t190*_t5;
  out[77] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t136*_t184 + _t183*_t20 + _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t130*_t133 + 15.506534051159999*_t10*_t14*_t185 + 3.1013068102319998*_t11*_t191 + 73.477446052200008*_t130*_t133*_t8 - _t130*_t138 + 36.738723026100004*_t14*_t185*_t8 + 73.477446052200008*_t14*_t186*_t7 + 62.026136204639997*_t14*_t186*_t9 - _t14*_t187 - _t15*_t191 - _t16*_t191 - _t17*_t191 - _t18*_t191 - _t185*_t65 + 12.2462410087*_t191*_t9 - 0.64000000000000001*_t191 - _t192*_t24 - _t192*_t25 - _t192*_t44 - _t193*_t51 - _t193*_t53 - _t193*_t54 - _t194*_t32 - _t194*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[31], 0) + _t143*_t144 + _t188*_t37 + _t19*_t195);
  out[78] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t148*_t184 + _t183*_t40 + _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t130*_t145 + 15.506534051159999*_t10*_t185*_t38 + 3.1013068102319998*_t11*_t196 + 73.477446052200008*_t130*_t145*_t8 - _t130*_t155 - _t15*_t196 - _t16*_t196 - _t17*_t196 - _t18*_t196 + 36.738723026100004*_t185*_t38*_t8 - _t185*_t42 + 73.477446052200008*_t186*_t38*_t7 + 62.026136204639997*_t186*_t38*_t9 - _t187*_t38 + 12.2462410087*_t196*_t9 - 0.64000000000000001*_t196 - _t197*_t51 - _t197*_t53 - _t197*_t54 - _t198*_t24 - _t198*_t25 - _t198*_t44 - _t199*_t32 - _t199*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[32], 0) + _t143*_t159 + _t188*_t46 + _t195*_t39);
  out[79] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[1]*_t190 - _hc0[21]*_t200 - _hc0[31]*_t13 + _hc0[31];
  out[80] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[23]*_t200 - _hc0[32]*_t13 + _hc0[32] - _hc0[4]*_t190;
  out[81] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[33] + _t13*(-_hc0[33] + (0.1e1 / 0.6e1)*_hc1[8]*_t1*_t2) + _t160*_t200 + _t164*_t184 + _t183*_t76 + _t190*_t73 + _t5*my_piecewise3(_t6, 31.013068102319998*_t10*_t130*_t161 + 15.506534051159999*_t10*_t185*_t74 + 3.1013068102319998*_t11*_t201 + 73.477446052200008*_t130*_t161*_t8 - _t130*_t178 - _t15*_t201 - _t16*_t201 - _t17*_t201 - _t18*_t201 + 36.738723026100004*_t185*_t74*_t8 - _t185*_t83 + 73.477446052200008*_t186*_t7*_t74 + 62.026136204639997*_t186*_t74*_t9 - _t187*_t74 + 12.2462410087*_t201*_t9 - 0.64000000000000001*_t201 - _t202*_t24 - _t202*_t25 - _t202*_t44 - _t203*_t51 - _t203*_t53 - _t203*_t54 - _t204*_t32 - _t204*_t33, _hc3[1]*my_piecewise3(_t4, _hc2[33], 0) + _t143*_t182 + _t188*_t87 + _t195*_t75);
  out[82] = d3f_drs2_dxt;
  const double d3f_drs3 = _hc0[34] + 0.3e1*_t129*_t190 + _t13*(-_hc0[34] + _hc1[9]) + 0.3e1*_t132*_t183 + _t5*my_piecewise3(_t6, 46.519602153479994*_t10*_t130*_t185 + 3.1013068102319998*_t11*_t205 + 110.21616907830001*_t130*_t185*_t8 - _t15*_t205 - _t16*_t205 - _t17*_t205 - _t18*_t205 + 12.2462410087*_t205*_t9 - 0.64000000000000001*_t205 - _t206*_t32 - _t206*_t33 + 73.477446052200008*_t206*_t7 + 62.026136204639997*_t206*_t9 - 9.2141136272939992*_t206 - _t207*_t34 - _t207*_t35 - _t207*_t36 - 2.6111999999999997*_t207, _hc3[1]*my_piecewise3(_t4, _hc2[34], 0) + _hc3[3]*(_t131 * _t131 * _t131) + 0.3e1*_t143*_t188);
  out[83] = d3f_drs3;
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

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*ta;
  double _hc0[84];
  rscan_f_z0(p, _t1*_t4, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = _t10*_t5;
  const double _t12 = (0.4e1 / 0.3e1)*_t11;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.5e1 / 0.3e1)*_t14;
  const double _t17 = _t15*_t7;
  const double _t20 = (0.1e1 / 0.6e1)*_t6;
  const double _t21 = (0.1e1 / (_t5));
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _t13*_t15;
  const double _t18 = _hc0[4]*_t17;
  const double _t19 = _hc0[56]*_t4;
  const double _t22 = _hc0[35]*_t21;
  const double _t23 = _hc0[1]*_t8 + _hc0[4]*_t8;
  const double dF_dna = _hc0[0] + na*(-_hc0[35]*_t12 - _t16*ta - _t18*ta - _t19*_t20);
  const double dF_dgaa = _t1*_t22;
  const double dF_dta = _t23*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t24 = (0.8e1 / 0.3e1)*_t11;
  const double _t25 = (0.10e2 / 0.3e1)*_t14;
  const double _t29 = (0.1e1 / 0.3e1)*_t6;
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t32 = (0.28e2 / 0.9e1)*_t31;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.40e2 / 0.9e1)*_t33;
  const double _t37 = (0.2e1 / 0.9e1)*_t10;
  const double _t41 = _t20*_t4;
  const double _t54 = (0.1e1 / 0.2e1)*_t6;
  const double _t55 = (0.2e1 / 0.3e1)*_t33;
  const double _t57 = (0.2e1 / 0.3e1)*_t10;
  const double _t59 = _t7*ta;
  const double _t60 = (0.1e1 / (na * na * na * na));
  const double _t61 = (0.5e1 / 0.6e1)*_t60;
  const double _t62 = _t59*_t61;
  const double _t65 = (0.1e1 / 0.12e2)*_t14;
  const double _t69 = _t17*ta;
  const double _t72 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t73 = (0.1e1 / 0.4e1)*_t6;
  const double _t75 = (0.1e1 / (gaa));
  const double _t26 = _t13*_t25;
  const double _t27 = _hc0[4]*_t7;
  const double _t28 = _t25*_t27;
  const double _t30 = _hc0[35]*_t5;
  const double _t35 = _t13*_t34;
  const double _t36 = _t27*_t34;
  const double _t38 = (0.4e1 / 0.3e1)*_hc0[50];
  const double _t39 = _hc0[36]*_t17;
  const double _t40 = _hc0[38]*_t17;
  const double _t42 = -_hc0[71]*_t41 - _t11*_t38 - _t39*ta - _t40*ta;
  const double _t43 = _hc0[5]*_t17;
  const double _t44 = _t43*ta;
  const double _t45 = _hc0[7]*_t17;
  const double _t46 = -_hc0[38]*_t12 - _hc0[59]*_t41 - _t44 - _t45*ta;
  const double _t47 = _t17*_t46;
  const double _t48 = _hc0[2]*_t17;
  const double _t49 = -_hc0[36]*_t12 - _hc0[57]*_t41 - _t44 - _t48*ta;
  const double _t50 = _t17*_t49;
  const double _t51 = _hc0[57]*_t17;
  const double _t52 = _hc0[59]*_t17;
  const double _t53 = -_hc0[71]*_t12 - _hc0[77]*_t41 - _t51*ta - _t52*ta;
  const double _t56 = _hc0[50]*_t55;
  const double _t58 = _hc0[36]*_t21;
  const double _t63 = _hc0[38]*_t21;
  const double _t64 = _hc0[71]*_t21*_t4;
  const double _t66 = _hc0[36]*_t8 + _hc0[38]*_t8;
  const double _t67 = _hc0[5]*_t8;
  const double _t68 = _hc0[2]*_t8 + _t67;
  const double _t70 = _hc0[7]*_t8 + _t67;
  const double _t71 = _hc0[57]*_t8 + _hc0[59]*_t8;
  const double _t74 = _hc0[35]*_t72*_t73;
  const double _t76 = _t21*_t66;
  const double _t77 = _t68*_t8 + _t70*_t8;
  const double d2F_dna2 = -_hc0[35]*_t24 - _t19*_t29 - _t26*ta - _t28*ta + na*(-_t12*_t42 + _t19*_t37 + _t30*_t32 + _t35*ta + _t36*ta - _t41*_t53 - _t47*ta - _t50*ta);
  const double d2F_dna_dgaa = _t22*_t54 + na*(-_t22*_t57 - _t56 - _t58*_t62 - _t62*_t63 - _t64*_t65);
  const double d2F_dna_dta = _t23 + na*(-_t12*_t66 - _t16 - _t18 - _t41*_t71 - _t68*_t69 - _t69*_t70);
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[50]*_t14*_t75 - _t74);
  const double d2F_dgaa_dta = _t1*_t76;
  const double d2F_dta2 = _t77*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t79 = (0.40e2 / 0.3e1)*_t33;
  const double _t81 = 0.5e1*_t14;
  const double _t82 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t83 = (0.440e3 / 0.27e2)*_t82;
  const double _t84 = _t32*_t5;
  const double _t85 = _t34*_t59;
  const double _t86 = _t37*_t4;
  const double _t98 = (0.5e1 / 0.3e1)*_t60;
  const double _t100 = (0.20e2 / 0.9e1)/pow(na, 0.5e1);
  const double _t101 = _t21*_t57;
  const double _t102 = _t21*_t62;
  const double _t103 = _t21*_t4*_t65;
  const double _t105 = _t25*_t7;
  const double _t122 = (0.1e1 / 0.4e1)*_t14*_t75;
  const double _t123 = _t72*_t73;
  const double _t125 = _t61*_t7;
  const double _t78 = _t13*ta;
  const double _t80 = _t27*ta;
  const double _t87 = _hc0[39]*_t69;
  const double _t88 = -_hc0[37]*_t69 - _hc0[51]*_t12 - _hc0[72]*_t41 - _t87;
  const double _t89 = -_hc0[40]*_t69 - _hc0[52]*_t12 - _hc0[73]*_t41 - _t87;
  const double _t90 = -_hc0[72]*_t69 - _hc0[73]*_t69 - _hc0[76]*_t12 - _hc0[82]*_t41;
  const double _t91 = _hc0[8]*_t69;
  const double _t92 = _hc0[60]*_t69;
  const double _t93 = -_hc0[61]*_t69 - _hc0[73]*_t12 - _hc0[79]*_t41 - _t92;
  const double _t94 = _hc0[6]*_t69;
  const double _t95 = _hc0[5]*_t85 - _t69*(-_hc0[39]*_t12 - _hc0[60]*_t41 - _t91 - _t94);
  const double _t96 = -_hc0[58]*_t69 - _hc0[72]*_t12 - _hc0[78]*_t41 - _t92;
  const double _t97 = _t58*_t59;
  const double _t99 = _t59*_t63;
  const double _t104 = _hc0[39]*_t102;
  const double _t106 = _t105*_t68;
  const double _t107 = _t105*_t70;
  const double _t108 = _hc0[51]*_t8 + _hc0[52]*_t8;
  const double _t109 = _hc0[39]*_t8;
  const double _t110 = _hc0[37]*_t8 + _t109;
  const double _t111 = _hc0[40]*_t8 + _t109;
  const double _t112 = _hc0[72]*_t8 + _hc0[73]*_t8;
  const double _t113 = _hc0[60]*_t8;
  const double _t114 = _hc0[58]*_t8 + _t113;
  const double _t115 = _hc0[6]*_t8;
  const double _t116 = _hc0[3]*_t8 + _t115;
  const double _t117 = _hc0[8]*_t8;
  const double _t118 = _t115 + _t117;
  const double _t119 = _t118*_t69 + _t43;
  const double _t120 = _hc0[61]*_t8 + _t113;
  const double _t121 = _hc0[9]*_t8 + _t117;
  const double _t124 = -_hc0[50]*_t123 + (0.1e1 / 0.4e1)*_hc0[55]*_t14*_t75;
  const double _t126 = _t110*_t8 + _t111*_t8;
  const double _t127 = _t118*_t8;
  const double _t128 = _t116*_t8 + _t127;
  const double _t129 = _t121*_t8 + _t127;
  const double d3F_dna3 = -0.4e1*_t11*_t42 + _t19*_t57 + (0.28e2 / 0.3e1)*_t30*_t31 - _t4*_t53*_t54 - _t46*_t59*_t81 - _t49*_t59*_t81 + _t78*_t79 + _t79*_t80 + na*((0.4e1 / 0.9e1)*_t10*_t2*_t3*_t53 - _t12*(_hc0[36]*_t85 + _hc0[38]*_t85 + _hc0[50]*_t84 + _hc0[71]*_t86 - _t12*(-_hc0[51]*_t69 - _hc0[52]*_t69 - _hc0[55]*_t12 - _hc0[76]*_t41) - _t41*_t90 - _t69*_t88 - _t69*_t89) - 0.14e2 / 0.27e2*_t19*_t31 - 0.280e3 / 0.27e2*_t30/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t31*_t42*_t5 + (0.80e2 / 0.9e1)*_t33*_t46*_t7*ta + (0.80e2 / 0.9e1)*_t33*_t49*_t7*ta - _t41*(_hc0[57]*_t85 + _hc0[59]*_t85 + _hc0[71]*_t84 + _hc0[77]*_t86 - _t12*_t90 - _t41*(-_hc0[78]*_t69 - _hc0[79]*_t69 - _hc0[82]*_t12 - _hc0[83]*_t41) - _t69*_t93 - _t69*_t96) - _t69*(_hc0[2]*_t85 + _hc0[36]*_t84 + _hc0[57]*_t86 - _t12*_t88 - _t41*_t96 - _t69*(-_hc0[3]*_t69 - _hc0[37]*_t12 - _hc0[58]*_t41 - _t94) + _t95) - _t69*(_hc0[38]*_t84 + _hc0[59]*_t86 + _hc0[7]*_t85 - _t12*_t89 - _t41*_t93 - _t69*(-_hc0[40]*_t12 - _hc0[61]*_t41 - _hc0[9]*_t69 - _t91) + _t95) - _t78*_t83 - _t80*_t83);
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t10*_t22 - 0.1e1 / 0.6e1*_t14*_t64 - _t33*_t38 - _t97*_t98 - _t98*_t99 + na*((0.14e2 / 0.9e1)*_hc0[50]*_t82 + _t100*_t97 + _t100*_t99 - _t101*_t42 - _t12*(-_hc0[50]*_t101 - _hc0[51]*_t102 - _hc0[52]*_t102 - _hc0[55]*_t55 - _hc0[76]*_t103) + (0.14e2 / 0.9e1)*_t22*_t31 + (0.1e1 / 0.9e1)*_t33*_t64 - _t41*(-_hc0[71]*_t101 - _hc0[72]*_t102 - _hc0[73]*_t102 - _hc0[76]*_t55 - _hc0[82]*_t103) - _t69*(-_hc0[36]*_t101 - _hc0[37]*_t102 - _hc0[51]*_t55 - _hc0[72]*_t103 - _t104) - _t69*(-_hc0[38]*_t101 - _hc0[40]*_t102 - _hc0[52]*_t55 - _hc0[73]*_t103 - _t104));
  const double d3F_dna2_dta = -_t106*ta - _t107*ta - _t24*_t66 - _t26 - _t28 - _t29*_t4*_t71 + na*(-_t12*(-_t108*_t12 - _t110*_t69 - _t111*_t69 - _t112*_t41 - _t39 - _t40) + _t35 + _t36 - _t41*(-_t112*_t12 - _t114*_t69 - _t120*_t69 - _t41*(_hc0[78]*_t8 + _hc0[79]*_t8) - _t51 - _t52) - _t47 - _t50 + _t66*_t84 + _t68*_t85 - _t69*(-_t110*_t12 - _t114*_t41 - _t116*_t69 - _t119 - _t48) - _t69*(-_t111*_t12 - _t119 - _t120*_t41 - _t121*_t69 - _t45) + _t70*_t85 + _t71*_t86);
  const double d3F_dna_dgaa2 = _hc0[50]*_t122 - _t74 + na*((0.1e1 / 0.3e1)*_hc0[35]*_t10*_t72 - _t12*_t124 - _t41*(-_hc0[71]*_t123 + (0.1e1 / 0.4e1)*_hc0[76]*_t14*_t75) - _t56*_t75 - _t69*(-_hc0[36]*_t123 + (0.1e1 / 0.4e1)*_hc0[51]*_t14*_t75) - _t69*(-_hc0[38]*_t123 + (0.1e1 / 0.4e1)*_hc0[52]*_t14*_t75));
  const double d3F_dna_dgaa_dta = _t54*_t76 + na*(-_t102*_t110 - _t102*_t111 - _t103*_t112 - _t108*_t55 - _t125*_t58 - _t125*_t63 - _t57*_t76);
  const double d3F_dna_dta2 = _t77 + na*(-_t106 - _t107 - _t12*_t126 - _t128*_t69 - _t129*_t69 - _t41*(_t114*_t8 + _t120*_t8));
  const double d3F_dgaa3 = na*((0.3e1 / 0.8e1)*_hc0[35]*_t6/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.4e1*_hc0[50]*_t14/(gaa * gaa) + _t124*_t21*_t54);
  const double d3F_dgaa2_dta = na*(_t108*_t122 - _t123*_t66);
  const double d3F_dgaa_dta2 = _t1*_t126*_t21;
  const double d3F_dta3 = na*(_t128*_t8 + _t129*_t8);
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t4));
  const double _t9 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[120];
  rscan_f(p, _t3*_t6, _t7*_t8, _t11*_t9, 0, 0, _t12*ta, _t13*tb, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t15 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t16 = (0.4e1 / 0.3e1)*_t15;
  const double _t18 = (0.1e1 / 0.6e1)*_t9;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = _t20*_t7;
  const double _t22 = -_t21 + _t8;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t27 = -_t21 - _t8;
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = (0.1e1 / (_t11));
  const double _t14 = _hc0[35]*_t11;
  const double _t17 = _hc0[84]*_t3;
  const double _t19 = _t14*_t16 + _t17*_t18;
  const double _t25 = _hc0[4]*_t24;
  const double _t26 = -_hc0[56]*_t22 + _t25*ta;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = -_hc0[56]*_t27 + _t30*tb;
  const double _t33 = _hc0[35]*_t32;
  const double _t34 = _t33*_t5;
  const double _t35 = (0.1e1 / 0.2e1)*_t34;
  const double _t36 = _hc0[4]*_t12;
  const double _t37 = _hc0[1]*_t13;
  const double dF_dna = _hc0[0] + _t4*(-_t19 - _t26);
  const double dF_dnb = _hc0[0] + _t4*(-_t19 - _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _t34;
  const double dF_dgbb = _t35;
  const double dF_dta = _t36*_t4;
  const double dF_dtb = _t37*_t4;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t38 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t39 = (0.28e2 / 0.9e1)*_t38;
  const double _t40 = (0.2e1 / 0.9e1)*_t15;
  const double _t42 = 0.2e1*_t20;
  const double _t43 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t44 = 0.2e1*_t43;
  const double _t45 = _t44*_t7;
  const double _t46 = -_t42 + _t45;
  const double _t49 = _t11*_t16;
  const double _t50 = _t18*_t3;
  const double _t64 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.40e2 / 0.9e1)*_t64;
  const double _t71 = (0.10e2 / 0.3e1)*_t23;
  const double _t73 = (0.8e1 / 0.3e1)*_t15;
  const double _t74 = (0.1e1 / 0.3e1)*_t9;
  const double _t89 = _t42 + _t45;
  const double _t97 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t98 = (0.40e2 / 0.9e1)*_t97;
  const double _t101 = (0.10e2 / 0.3e1)*_t28;
  const double _t105 = _t32*_t9;
  const double _t106 = (0.5e1 / 0.6e1)*_t105;
  const double _t107 = _t106*_t23;
  const double _t110 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t113 = (0.2e1 / 0.3e1)*_t15;
  const double _t114 = (0.1e1 / 0.12e2)*_t3;
  const double _t115 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t122 = (0.1e1 / 0.6e1)*_t3;
  const double _t125 = _t106*_t28;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t134 = (0.5e1 / 0.3e1)*ta;
  const double _t138 = _t24*ta;
  const double _t141 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t143 = (0.5e1 / 0.3e1)*tb;
  const double _t145 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t149 = (0.1e1 / (_t10));
  const double _t153 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t154 = _t32*_t5;
  const double _t161 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t164 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t41 = _t14*_t39 + _t17*_t40;
  const double _t47 = _hc0[56]*_t46;
  const double _t48 = _hc0[59]*_t24;
  const double _t51 = _hc0[105]*_t50 + _hc0[71]*_t49;
  const double _t52 = _hc0[77]*_t22 - _t48*ta - _t51;
  const double _t53 = _t22*_t52;
  const double _t54 = _hc0[7]*_t24;
  const double _t55 = _hc0[38]*_t49;
  const double _t56 = _hc0[87]*_t50;
  const double _t57 = _t55 + _t56;
  const double _t58 = _hc0[59]*_t22 - _t54*ta - _t57;
  const double _t59 = _t24*_t58;
  const double _t60 = _hc0[38]*_t24;
  const double _t61 = _t60*ta;
  const double _t62 = _hc0[50]*_t49 + _hc0[99]*_t50;
  const double _t63 = _hc0[71]*_t22 - _t61 - _t62;
  const double _t66 = _hc0[4]*_t65;
  const double _t67 = _hc0[87]*_t24;
  const double _t68 = _hc0[112]*_t50 + _hc0[99]*_t49;
  const double _t69 = _hc0[105]*_t22 - _t67*ta - _t68;
  const double _t70 = _t47 - _t49*_t63 - _t50*_t69 + _t53 - _t59*ta + _t66*ta;
  const double _t72 = _hc0[4]*_t71;
  const double _t75 = _t14*_t73 + _t17*_t74;
  const double _t76 = _hc0[57]*_t29;
  const double _t77 = _hc0[77]*_t27 - _t51 - _t76*tb;
  const double _t78 = _t22*_t77;
  const double _t79 = _hc0[5]*_t29;
  const double _t80 = _t79*tb;
  const double _t81 = _hc0[59]*_t27 - _t57 - _t80;
  const double _t82 = _t24*_t81;
  const double _t83 = _hc0[36]*_t29;
  const double _t84 = _t83*tb;
  const double _t85 = _hc0[71]*_t27 - _t62 - _t84;
  const double _t86 = _hc0[85]*_t29;
  const double _t87 = _hc0[105]*_t27 - _t68 - _t86*tb;
  const double _t88 = _t41 - _t49*_t85 - _t50*_t87;
  const double _t90 = _hc0[56]*_t89;
  const double _t91 = _t27*_t77;
  const double _t92 = _hc0[2]*_t29;
  const double _t93 = _hc0[85]*_t50;
  const double _t94 = _hc0[36]*_t49;
  const double _t95 = _hc0[57]*_t27 - _t92*tb - _t93 - _t94;
  const double _t96 = _t29*_t95;
  const double _t99 = _hc0[1]*_t98;
  const double _t100 = _t90 + _t91 - _t96*tb + _t99*tb;
  const double _t102 = _hc0[1]*_t101;
  const double _t103 = _t33*_t9;
  const double _t104 = (0.1e1 / 0.2e1)*_t103;
  const double _t108 = _hc0[38]*_t107;
  const double _t109 = -0.1e1 / 0.2e1*_hc0[71]*_t22*_t32*_t9 + _t108*ta;
  const double _t111 = _hc0[50]*_t110;
  const double _t112 = (0.2e1 / 0.3e1)*_t111;
  const double _t116 = _hc0[99]*_t32;
  const double _t117 = _t115*_t116;
  const double _t118 = _t112 + _t113*_t33 + _t114*_t117;
  const double _t119 = _t104 + _t4*(-_t109 - _t118);
  const double _t120 = -_hc0[71]*_t22*_t32*_t9 + _t105*_t61;
  const double _t121 = (0.4e1 / 0.3e1)*_t111;
  const double _t123 = _t117*_t122 + _t121 + _t16*_t33;
  const double _t124 = _t120 + _t123;
  const double _t126 = _hc0[36]*_t125;
  const double _t127 = -0.1e1 / 0.2e1*_hc0[71]*_t27*_t32*_t9 + _t126*tb;
  const double _t128 = _t104 + _t4*(-_t118 - _t127);
  const double _t129 = -_hc0[71]*_t27*_t32*_t9 + _t105*_t84;
  const double _t130 = _t123 + _t129;
  const double _t131 = _t12*_t55 + _t12*_t56;
  const double _t133 = _hc0[7]*_t132;
  const double _t135 = -_hc0[59]*_t12*_t22 + _t133*_t134 + _t25;
  const double _t136 = _t13*_t93 + _t13*_t94;
  const double _t137 = _hc0[5]*_t13;
  const double _t139 = -_hc0[57]*_t13*_t22 + _t137*_t138;
  const double _t140 = -_hc0[59]*_t12*_t27 + _t12*_t80;
  const double _t142 = _hc0[2]*_t141;
  const double _t144 = -_hc0[57]*_t13*_t27 + _t142*_t143 + _t30;
  const double _t146 = _hc0[35]*_t145;
  const double _t147 = _t146*_t9;
  const double _t148 = (0.1e1 / 0.4e1)*_t147;
  const double _t150 = _t4*((0.1e1 / 0.4e1)*_hc0[50]*_t115*_t149 - _t148);
  const double _t151 = (0.1e1 / 0.2e1)*_t147;
  const double _t152 = _t146*_t5;
  const double _t155 = _hc0[38]*_t12;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.2e1)*_t156;
  const double _t158 = _hc0[36]*_t13;
  const double _t159 = _t154*_t158;
  const double _t160 = (0.1e1 / 0.2e1)*_t159;
  const double _t162 = _hc0[7]*_t161;
  const double _t163 = _t12*_t137;
  const double _t165 = _hc0[2]*_t164;
  const double d2F_dna2 = 0.2e1*_hc0[56]*_t22 + _t4*(_t41 + _t70) - _t72*ta - _t75;
  const double d2F_dna_dnb = -_t26 - _t31 + _t4*(_hc0[56]*_t45 + _t78 - _t82*ta + _t88) - _t75;
  const double d2F_dnb2 = 0.2e1*_hc0[56]*_t27 - _t102*tb + _t4*(_t100 + _t88) - _t75;
  const double d2F_dna_dgaa = _t119;
  const double d2F_dna_dgab = _t103 - _t124*_t4;
  const double d2F_dna_dgbb = _t119;
  const double d2F_dnb_dgaa = _t128;
  const double d2F_dnb_dgab = _t103 - _t130*_t4;
  const double d2F_dnb_dgbb = _t128;
  const double d2F_dna_dta = _t36 + _t4*(-_t131 - _t135);
  const double d2F_dna_dtb = _t37 + _t4*(-_t136 - _t139);
  const double d2F_dnb_dta = _t36 + _t4*(-_t131 - _t140);
  const double d2F_dnb_dtb = _t37 + _t4*(-_t136 - _t144);
  const double d2F_dgaa2 = _t150;
  const double d2F_dgaa_dgab = _t4*((0.1e1 / 0.2e1)*_hc0[50]*_t115*_t149 - _t151);
  const double d2F_dgaa_dgbb = _t150;
  const double d2F_dgab2 = _hc0[50]*_t149*_t153 - _t152;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[50]*_t149*_t153 - 0.1e1 / 0.2e1*_t152;
  const double d2F_dgbb2 = _t150;
  const double d2F_dgaa_dta = _t157;
  const double d2F_dgaa_dtb = _t160;
  const double d2F_dgab_dta = _t156;
  const double d2F_dgab_dtb = _t159;
  const double d2F_dgbb_dta = _t157;
  const double d2F_dgbb_dtb = _t160;
  const double d2F_dta2 = _t162*_t4;
  const double d2F_dta_dtb = _t163*_t4;
  const double d2F_dtb2 = _t165*_t4;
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
  const double _t166 = 0.6e1*_t43;
  const double _t167 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t168 = 0.6e1*_t167*_t7;
  const double _t177 = _t65*ta;
  const double _t180 = _t11*_t39;
  const double _t181 = _t3*_t40;
  const double _t209 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t213 = 0.4e1*_t15;
  const double _t214 = (0.1e1 / 0.2e1)*_t9;
  const double _t216 = _t29*tb;
  const double _t238 = _t71*ta;
  const double _t243 = _t98*tb;
  const double _t266 = _t107*ta;
  const double _t267 = (0.2e1 / 0.3e1)*_t110;
  const double _t268 = _t113*_t32;
  const double _t269 = _t115*_t32;
  const double _t270 = _t114*_t269;
  const double _t283 = (0.4e1 / 0.3e1)*_t110;
  const double _t284 = _t16*_t32;
  const double _t285 = _t122*_t269;
  const double _t294 = _t125*tb;
  const double _t309 = _t101*tb;
  const double _t310 = _t132*_t134;
  const double _t318 = _t11*_t73;
  const double _t319 = _t3*_t74;
  const double _t321 = _t13*_t138;
  const double _t336 = _t141*_t143;
  const double _t342 = _t145*_t9;
  const double _t343 = (0.1e1 / 0.4e1)*_t342;
  const double _t347 = _t115*_t149;
  const double _t352 = (0.1e1 / 0.2e1)*_t342;
  const double _t364 = (0.5e1 / 0.6e1)*_t347;
  const double _t389 = (0.1e1 / 0.2e1)*_t105;
  const double _t399 = _t145*_t5;
  const double _t400 = _t145*_t6;
  const double _t169 = _hc0[111]*_t50 + _hc0[82]*_t49;
  const double _t170 = _hc0[73]*_t49;
  const double _t171 = _hc0[107]*_t50;
  const double _t172 = _t170 + _t171;
  const double _t173 = -_hc0[61]*_t138 + _hc0[79]*_t22 - _t172;
  const double _t174 = _hc0[73]*_t138;
  const double _t175 = _hc0[110]*_t50 + _hc0[76]*_t49;
  const double _t176 = _hc0[82]*_t22 - _t174 - _t175;
  const double _t178 = _hc0[110]*_t49 + _hc0[118]*_t50;
  const double _t179 = -_hc0[107]*_t138 + _hc0[111]*_t22 - _t178;
  const double _t182 = _hc0[105]*_t181 + _hc0[71]*_t180;
  const double _t183 = _hc0[71]*_t46;
  const double _t184 = _hc0[40]*_t138;
  const double _t185 = _hc0[52]*_t49;
  const double _t186 = _hc0[101]*_t50;
  const double _t187 = _t185 + _t186;
  const double _t188 = _hc0[73]*_t22 - _t184 - _t187;
  const double _t189 = _hc0[52]*_t138;
  const double _t190 = _hc0[104]*_t50 + _hc0[55]*_t49;
  const double _t191 = _hc0[38]*_t177;
  const double _t192 = _hc0[101]*_t138;
  const double _t193 = _hc0[104]*_t49 + _hc0[117]*_t50;
  const double _t194 = _hc0[110]*_t22 - _t192 - _t193;
  const double _t195 = _hc0[50]*_t180 + _hc0[99]*_t181;
  const double _t196 = _hc0[59]*_t46;
  const double _t197 = _hc0[40]*_t49;
  const double _t198 = _hc0[89]*_t50;
  const double _t199 = _t197 + _t198;
  const double _t200 = _hc0[101]*_t49;
  const double _t201 = _hc0[114]*_t50;
  const double _t202 = _t200 + _t201;
  const double _t203 = _hc0[107]*_t22 - _hc0[89]*_t138 - _t202;
  const double _t204 = _hc0[87]*_t181;
  const double _t205 = _hc0[38]*_t180 + _t204;
  const double _t206 = _hc0[4]*ta;
  const double _t207 = _hc0[117]*_t49 + _hc0[119]*_t50;
  const double _t208 = _hc0[112]*_t181 + _hc0[99]*_t180;
  const double _t210 = (0.280e3 / 0.27e2)*_t14*_t209;
  const double _t211 = (0.14e2 / 0.27e2)*_t17*_t38;
  const double _t212 = _t210 + _t211;
  const double _t215 = _t113*_t17 + (0.28e2 / 0.3e1)*_t14*_t38;
  const double _t217 = _hc0[60]*_t216;
  const double _t218 = _hc0[79]*_t27 - _t172 - _t217;
  const double _t219 = _hc0[59]*_t45;
  const double _t220 = _hc0[8]*_t216;
  const double _t221 = _hc0[39]*_t216;
  const double _t222 = _hc0[73]*_t27 - _t187 - _t221;
  const double _t223 = _hc0[88]*_t216;
  const double _t224 = _hc0[107]*_t27 - _t202 - _t223;
  const double _t225 = _t205 - _t222*_t49 - _t224*_t50;
  const double _t226 = -_hc0[106]*_t216 + _hc0[111]*_t27 - _t178;
  const double _t227 = _hc0[100]*_t216;
  const double _t228 = _hc0[110]*_t27 - _t193 - _t227;
  const double _t229 = _t208 - _t228*_t49 - _t50*(-_hc0[113]*_t216 + _hc0[118]*_t27 - _t207);
  const double _t230 = _hc0[72]*_t216;
  const double _t231 = _hc0[82]*_t27 - _t175 - _t230;
  const double _t232 = _hc0[51]*_t216;
  const double _t233 = _t195 - _t228*_t50 - _t49*(_hc0[76]*_t27 - _t190 - _t232);
  const double _t234 = -_hc0[78]*_t216 + _hc0[83]*_t27 - _t169;
  const double _t235 = _t182 - _t226*_t50 - _t231*_t49;
  const double _t236 = _t11*_t85;
  const double _t237 = _t3*_t87;
  const double _t239 = 0.4e1*_hc0[56]*_t43*_t7 - _t238*_t81 + 0.2e1*_t78;
  const double _t240 = _hc0[106]*_t50;
  const double _t241 = _hc0[72]*_t49;
  const double _t242 = -_hc0[58]*_t216 + _hc0[78]*_t27 - _t240 - _t241;
  const double _t244 = _hc0[57]*_t243 + _hc0[77]*_t89 - _t216*_t242 + _t234*_t27 + _t235;
  const double _t245 = _hc0[59]*_t89;
  const double _t246 = _hc0[6]*_t216;
  const double _t247 = _hc0[88]*_t50;
  const double _t248 = _hc0[39]*_t49;
  const double _t249 = _hc0[5]*_t243;
  const double _t250 = _hc0[71]*_t89;
  const double _t251 = _hc0[37]*_t216;
  const double _t252 = _hc0[100]*_t50;
  const double _t253 = _hc0[51]*_t49;
  const double _t254 = _hc0[72]*_t27 - _t251 - _t252 - _t253;
  const double _t255 = _hc0[36]*_t243;
  const double _t256 = _hc0[113]*_t50;
  const double _t257 = _hc0[100]*_t49;
  const double _t258 = _hc0[106]*_t27 - _hc0[86]*_t216 - _t256 - _t257;
  const double _t259 = -0.4e1 / 0.9e1*_t1*_t15*_t2*_t87 - 0.56e2 / 0.9e1*_t11*_t38*_t85 + _t212 + _t49*(-_t216*_t254 + _t231*_t27 + _t233 + _t250 + _t255) + _t50*(_hc0[105]*_t89 + _hc0[85]*_t243 - _t216*_t258 + _t226*_t27 + _t229);
  const double _t260 = -_t213*_t236 - _t214*_t237 + _t215;
  const double _t261 = _hc0[85]*_t181;
  const double _t262 = _hc0[57]*_t89;
  const double _t263 = _hc0[86]*_t50;
  const double _t264 = _hc0[37]*_t49;
  const double _t265 = _hc0[1]*tb;
  const double _t271 = _hc0[110]*_t270 + _hc0[71]*_t268 + _hc0[76]*_t267;
  const double _t272 = _hc0[52]*_t267;
  const double _t273 = _hc0[101]*_t270;
  const double _t274 = _hc0[38]*_t268 + _t272 + _t273;
  const double _t275 = _hc0[104]*_t270 + _hc0[50]*_t268 + _hc0[55]*_t267;
  const double _t276 = _t105*_t183;
  const double _t277 = _hc0[104]*_t267 + _hc0[117]*_t270 + _hc0[99]*_t268;
  const double _t278 = _hc0[38]*_t105;
  const double _t279 = _hc0[50]/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t280 = _t110*_t116*_t3;
  const double _t281 = (0.14e2 / 0.9e1)*_t279 + (0.1e1 / 0.9e1)*_t280 + (0.14e2 / 0.9e1)*_t33*_t38;
  const double _t282 = -_t124 + _t4*(-_t138*(-_hc0[40]*_t266 + (0.1e1 / 0.2e1)*_hc0[73]*_t22*_t32*_t9 - _t274) + _t22*(-_hc0[73]*_t266 + (0.1e1 / 0.2e1)*_hc0[82]*_t22*_t32*_t9 - _t271) - _t268*_t63 + (0.1e1 / 0.2e1)*_t276 + (0.20e2 / 0.9e1)*_t278*_t64*ta + _t281 - _t49*(-_hc0[52]*_t266 + (0.1e1 / 0.2e1)*_hc0[76]*_t22*_t32*_t9 - _t275) - _t50*(-_hc0[101]*_t266 + (0.1e1 / 0.2e1)*_hc0[110]*_t22*_t32*_t9 - _t277));
  const double _t286 = _hc0[110]*_t285 + _hc0[71]*_t284 + _hc0[76]*_t283;
  const double _t287 = _hc0[52]*_t283;
  const double _t288 = _hc0[101]*_t285;
  const double _t289 = _hc0[38]*_t284 + _t287 + _t288;
  const double _t290 = _hc0[104]*_t285 + _hc0[50]*_t284 + _hc0[55]*_t283;
  const double _t291 = _hc0[104]*_t283 + _hc0[117]*_t285 + _hc0[99]*_t284;
  const double _t292 = (0.28e2 / 0.9e1)*_t279 + (0.2e1 / 0.9e1)*_t280 + _t33*_t39;
  const double _t293 = (0.8e1 / 0.3e1)*_t111 + (0.1e1 / 0.3e1)*_t117*_t3 + _t33*_t73;
  const double _t295 = -_hc0[72]*_t294 + (0.1e1 / 0.2e1)*_hc0[82]*_t27*_t32*_t9 - _t271;
  const double _t296 = _hc0[39]*_t294;
  const double _t297 = _hc0[71]*_t209*_t32*_t7;
  const double _t298 = -_t268*_t85 + _t281 - _t49*(-_hc0[51]*_t294 + (0.1e1 / 0.2e1)*_hc0[76]*_t27*_t32*_t9 - _t275) - _t50*(-_hc0[100]*_t294 + (0.1e1 / 0.2e1)*_hc0[110]*_t27*_t32*_t9 - _t277);
  const double _t299 = -_t109 - _t123 - _t127 + _t4*(-_t138*((0.1e1 / 0.2e1)*_hc0[73]*_t27*_t32*_t9 - _t274 - _t296) + _t22*_t295 + _t297 + _t298);
  const double _t300 = _hc0[82]*_t27*_t32*_t9 - _t105*_t230 - _t286;
  const double _t301 = -_t284*_t85 + _t292 - _t49*(_hc0[76]*_t27*_t32*_t9 - _t105*_t232 - _t290) - _t50*(_hc0[110]*_t27*_t32*_t9 - _t105*_t227 - _t291);
  const double _t302 = _hc0[51]*_t267;
  const double _t303 = _hc0[100]*_t270;
  const double _t304 = _t105*_t250;
  const double _t305 = _hc0[36]*_t105;
  const double _t306 = -_t130 + _t4*(-_t216*(-_hc0[36]*_t268 - _hc0[37]*_t294 + (0.1e1 / 0.2e1)*_hc0[72]*_t27*_t32*_t9 - _t302 - _t303) + _t27*_t295 + _t298 + (0.1e1 / 0.2e1)*_t304 + (0.20e2 / 0.9e1)*_t305*_t97*tb);
  const double _t307 = _hc0[51]*_t283;
  const double _t308 = _hc0[100]*_t285;
  const double _t311 = _t12*_t170 + _t12*_t171;
  const double _t312 = _t12*_t197 + _t12*_t198;
  const double _t313 = _hc0[40]*_t310;
  const double _t314 = _t12*_t185 + _t12*_t186;
  const double _t315 = _t12*_t200 + _t12*_t201;
  const double _t316 = _t12*_t204 + _t155*_t180;
  const double _t317 = (0.10e2 / 0.3e1)*_t133;
  const double _t320 = _hc0[87]*_t12*_t319 + _t155*_t318;
  const double _t322 = _t13*_t240 + _t13*_t241;
  const double _t323 = _hc0[57]*_t13;
  const double _t324 = _hc0[8]*_t13;
  const double _t325 = _t13*_t248;
  const double _t326 = _t13*_t247;
  const double _t327 = _t325 + _t326;
  const double _t328 = _hc0[39]*_t321;
  const double _t329 = _t13*_t252 + _t13*_t253;
  const double _t330 = _t13*_t256 + _t13*_t257;
  const double _t331 = _t13*_t261 + _t158*_t180;
  const double _t332 = _hc0[85]*_t13*_t319 + _t158*_t318;
  const double _t333 = _hc0[79]*_t12*_t27 - _t12*_t217 - _t311;
  const double _t334 = _t12*_t221;
  const double _t335 = _t316 - _t49*(_hc0[73]*_t12*_t27 - _t314 - _t334) - _t50*(_hc0[107]*_t12*_t27 - _t12*_t223 - _t315);
  const double _t337 = -_hc0[58]*_t336 + _hc0[78]*_t13*_t27 - _t322 - _t76;
  const double _t338 = _hc0[6]*_t336;
  const double _t339 = _hc0[37]*_t336;
  const double _t340 = _t331 - _t49*(_hc0[72]*_t13*_t27 - _t329 - _t339 - _t83) - _t50*(_hc0[106]*_t13*_t27 - _hc0[86]*_t336 - _t330 - _t86);
  const double _t341 = (0.10e2 / 0.3e1)*_t142;
  const double _t344 = -_hc0[71]*_t343 + (0.1e1 / 0.4e1)*_hc0[76]*_t115*_t149;
  const double _t345 = _t112*_t149;
  const double _t346 = -_hc0[50]*_t343 + (0.1e1 / 0.4e1)*_hc0[55]*_t115*_t149;
  const double _t348 = -0.1e1 / 0.3e1*_hc0[35]*_t145*_t15 + _t345 + _t346*_t49 + _t50*((0.1e1 / 0.4e1)*_hc0[104]*_t347 - _hc0[99]*_t343);
  const double _t349 = _hc0[50]*_t115*_t149;
  const double _t350 = -_t148 + (0.1e1 / 0.4e1)*_t349;
  const double _t351 = _t350 + _t4*(-_t138*(-_hc0[38]*_t343 + (0.1e1 / 0.4e1)*_hc0[52]*_t115*_t149) + _t22*_t344 - _t348);
  const double _t353 = -_hc0[71]*_t352 + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149;
  const double _t354 = -0.2e1 / 0.3e1*_hc0[35]*_t145*_t15;
  const double _t355 = _t121*_t149;
  const double _t356 = -_hc0[50]*_t352 + (0.1e1 / 0.2e1)*_hc0[55]*_t115*_t149;
  const double _t357 = _t354 + _t355 + _t356*_t49 + _t50*((0.1e1 / 0.2e1)*_hc0[104]*_t347 - _hc0[99]*_t352);
  const double _t358 = -_t151 + (0.1e1 / 0.2e1)*_t349;
  const double _t359 = _hc0[71]*_t22;
  const double _t360 = _hc0[55]*_t32/pow(_t4, 0.5e1);
  const double _t361 = _hc0[104]*_t149*_t167;
  const double _t362 = -0.4e1 / 0.3e1*_hc0[35]*_t145*_t15 - 0.1e1 / 0.6e1*_hc0[99]*_t1*_t115*_t145*_t2 + _t122*_t361 + _t355 + (0.4e1 / 0.3e1)*_t360;
  const double _t363 = -_t147 + _t349;
  const double _t365 = -0.1e1 / 0.12e2*_hc0[99]*_t1*_t115*_t145*_t2 + _t114*_t361 + _t345 + _t354 + (0.2e1 / 0.3e1)*_t360;
  const double _t366 = _t350 + _t4*(-_t216*(-_hc0[36]*_t343 + (0.1e1 / 0.4e1)*_hc0[51]*_t115*_t149) + _t27*_t344 - _t348);
  const double _t367 = _hc0[71]*_t27;
  const double _t368 = _t105*_t155;
  const double _t369 = (0.1e1 / 0.2e1)*_t368;
  const double _t370 = _t12*_t272 + _t12*_t273 + _t155*_t268;
  const double _t371 = _t369 + _t4*(-_hc0[40]*_t106*_t132*ta + (0.1e1 / 0.2e1)*_hc0[73]*_t12*_t22*_t32*_t9 - _t108 - _t370);
  const double _t372 = _t105*_t158;
  const double _t373 = (0.1e1 / 0.2e1)*_t372;
  const double _t374 = _hc0[39]*_t13;
  const double _t375 = _t13*_t302 + _t13*_t303 + _t158*_t268;
  const double _t376 = _t373 + _t4*((0.1e1 / 0.2e1)*_hc0[72]*_t13*_t22*_t32*_t9 - _t266*_t374 - _t375);
  const double _t377 = _t12*_t287 + _t12*_t288 + _t155*_t284;
  const double _t378 = _t13*_t307 + _t13*_t308 + _t158*_t284;
  const double _t379 = _t369 + _t4*((0.1e1 / 0.2e1)*_hc0[73]*_t12*_t27*_t32*_t9 - _t12*_t296 - _t370);
  const double _t380 = _t373 + _t4*(-_hc0[37]*_t106*_t141*tb + (0.1e1 / 0.2e1)*_hc0[72]*_t13*_t27*_t32*_t9 - _t126 - _t375);
  const double _t381 = _t161*_t197 + _t161*_t198;
  const double _t382 = _t12*_t325 + _t12*_t326;
  const double _t383 = _hc0[6]*_t164;
  const double _t384 = _t164*_t263 + _t164*_t264;
  const double _t385 = _hc0[35]/pow(_t10, 0.5e1 / 0.2e1);
  const double _t386 = _t385*_t9;
  const double _t387 = _hc0[50]/(_t10 * _t10);
  const double _t388 = _t115*_t387;
  const double _t390 = _t4*(_t346*_t389 + (0.3e1 / 0.8e1)*_t386 - 0.1e1 / 0.4e1*_t388);
  const double _t391 = (0.3e1 / 0.4e1)*_t386;
  const double _t392 = _hc0[55]*_t145;
  const double _t393 = _t167*_t392;
  const double _t394 = _t392*_t43;
  const double _t395 = _t385*_t5;
  const double _t396 = _t153*_t387;
  const double _t397 = _t4*((0.1e1 / 0.4e1)*_hc0[52]*_t115*_t12*_t149 - _t155*_t343);
  const double _t398 = _t4*((0.1e1 / 0.4e1)*_hc0[51]*_t115*_t13*_t149 - _t158*_t343);
  const double _t401 = _hc0[40]*_t154*_t161;
  const double _t402 = (0.1e1 / 0.2e1)*_t401;
  const double _t403 = _t12*_t154*_t374;
  const double _t404 = (0.1e1 / 0.2e1)*_t403;
  const double _t405 = _hc0[37]*_t154*_t164;
  const double _t406 = (0.1e1 / 0.2e1)*_t405;
  const double d3F_dna3 = -_t11*_t213*_t63 + (0.40e2 / 0.3e1)*_t206*_t64 - _t214*_t3*_t69 + _t215 - 0.5e1*_t23*_t58*ta + _t4*(_hc0[56]*(_t166 - _t168) + (0.4e1 / 0.9e1)*_t1*_t15*_t2*_t69 + (0.56e2 / 0.9e1)*_t11*_t38*_t63 - _t138*(_hc0[7]*_t177 - _t138*(_hc0[61]*_t22 - _hc0[9]*_t138 - _t199) + _t173*_t22 - _t188*_t49 + _t196 - _t203*_t50 + _t205) - 0.440e3 / 0.27e2*_t206/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t212 + _t22*(_hc0[59]*_t177 + _hc0[77]*_t46 - _t138*_t173 - _t176*_t49 - _t179*_t50 + _t182 + _t22*(-_hc0[79]*_t138 + _hc0[83]*_t22 - _t169)) + 0.2e1*_t46*_t52 - _t49*(-_t138*_t188 + _t176*_t22 + _t183 + _t191 - _t194*_t50 + _t195 - _t49*(_hc0[76]*_t22 - _t189 - _t190)) - _t50*(_hc0[105]*_t46 + _hc0[87]*_t177 - _t138*_t203 + _t179*_t22 - _t194*_t49 + _t208 - _t50*(-_hc0[114]*_t138 + _hc0[118]*_t22 - _t207)) + (0.80e2 / 0.9e1)*_t58*_t64*ta) + 0.3e1*_t47 + 0.3e1*_t53;
  const double d3F_dna2_dnb = _t215 - _t236*_t73 - _t237*_t74 + _t239 + _t4*(_hc0[56]*(-_t168 + 0.2e1*_t43) - _t138*(-_t138*(_hc0[61]*_t27 - _t199 - _t220) + _t218*_t22 + _t219 + _t225) + _t177*_t81 + _t180*_t63 + _t180*_t85 + _t181*_t69 + _t181*_t87 - _t210 - _t211 + _t22*(_hc0[77]*_t45 - _t138*_t218 + _t22*_t234 + _t235) + _t45*_t52 + _t46*_t77 - _t49*(_hc0[71]*_t45 - _t138*_t222 + _t22*_t231 + _t233) - _t50*(_hc0[105]*_t45 - _t138*_t224 + _t22*_t226 + _t229)) + _t70;
  const double d3F_dna_dnb2 = _t100 + _t239 + _t260 + _t4*(-_hc0[56]*_t168 - _hc0[56]*_t44 - _t138*(-_t216*(_hc0[60]*_t27 - _t246 - _t247 - _t248) + _t218*_t27 + _t225 + _t245 + _t249) + _t22*_t244 - _t259 + 0.4e1*_t43*_t7*_t77);
  const double d3F_dnb3 = _t260 + (0.40e2 / 0.3e1)*_t265*_t97 - 0.5e1*_t28*_t95*tb + _t4*(_hc0[56]*(-_t166 - _t168) - _t216*(_hc0[2]*_t243 + _hc0[36]*_t180 - _t216*(-_hc0[3]*_t216 + _hc0[58]*_t27 - _t263 - _t264) + _t242*_t27 - _t254*_t49 - _t258*_t50 + _t261 + _t262) + _t244*_t27 - _t259 - 0.440e3 / 0.27e2*_t265/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.2e1*_t77*_t89 + (0.80e2 / 0.9e1)*_t95*_t97*tb) + 0.3e1*_t90 + 0.3e1*_t91;
  const double d3F_dna2_dgaa = _t282;
  const double d3F_dna2_dgab = 0.2e1*_hc0[71]*_t22*_t32*_t9 - _t238*_t278 - _t293 + _t4*(_t105*_t191 - _t138*(_hc0[73]*_t22*_t32*_t9 - _t105*_t184 - _t289) + _t22*(_hc0[82]*_t22*_t32*_t9 - _t105*_t174 - _t286) + _t276 - _t284*_t63 + _t292 - _t49*(_hc0[76]*_t22*_t32*_t9 - _t105*_t189 - _t290) - _t50*(_hc0[110]*_t22*_t32*_t9 - _t105*_t192 - _t291));
  const double d3F_dna2_dgbb = _t282;
  const double d3F_dna_dnb_dgaa = _t299;
  const double d3F_dna_dnb_dgab = -_t120 - _t129 - _t293 + _t4*(-_t138*(_hc0[73]*_t27*_t32*_t9 - _t105*_t221 - _t289) + _t22*_t300 + 0.2e1*_t297 + _t301);
  const double d3F_dna_dnb_dgbb = _t299;
  const double d3F_dnb2_dgaa = _t306;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[71]*_t27*_t32*_t9 - _t293 - _t305*_t309 + _t4*(_t105*_t255 - _t216*(-_hc0[36]*_t284 + _hc0[72]*_t27*_t32*_t9 - _t105*_t251 - _t307 - _t308) + _t27*_t300 + _t301 + _t304);
  const double d3F_dnb2_dgbb = _t306;
  const double d3F_dna2_dta = 0.2e1*_hc0[59]*_t12*_t22 - _t317*ta - _t320 + _t4*((0.40e2 / 0.9e1)*_hc0[7]*ta/(na * na * na * na * na * POW_1_3(na)) + _t12*_t196 - _t138*(_hc0[61]*_t12*_t22 - _hc0[9]*_t310 - _t312 - _t54) + _t22*(-_hc0[61]*_t310 + _hc0[79]*_t12*_t22 - _t311 - _t48) + _t316 - _t49*(_hc0[73]*_t12*_t22 - _t313 - _t314 - _t60) - _t50*(_hc0[107]*_t12*_t22 - _hc0[89]*_t310 - _t315 - _t67) - _t59 + _t66) - _t72;
  const double d3F_dna2_dtb = 0.2e1*_hc0[57]*_t13*_t22 - _t137*_t238 - _t332 + _t4*(_t137*_t177 - _t138*(_hc0[60]*_t13*_t22 - _t138*_t324 - _t327) + _t22*(-_hc0[60]*_t321 + _hc0[78]*_t13*_t22 - _t322) + _t323*_t46 + _t331 - _t49*(_hc0[72]*_t13*_t22 - _t328 - _t329) - _t50*(_hc0[106]*_t13*_t22 - _hc0[88]*_t321 - _t330));
  const double d3F_dna_dnb_dta = -_t135 - _t140 - _t320 + _t4*(_t12*_t219 - _t138*(_hc0[61]*_t12*_t27 - _t12*_t220 - _t312) + _t22*_t333 + _t335 - _t82);
  const double d3F_dna_dnb_dtb = -_t139 - _t144 - _t332 + _t4*(-_t138*(_hc0[60]*_t13*_t27 - _t327 - _t338 - _t79) + _t22*_t337 + _t323*_t45 + _t340);
  const double d3F_dnb2_dta = -_hc0[5]*_t12*_t309 + 0.2e1*_hc0[59]*_t12*_t27 - _t320 + _t4*(_t12*_t245 + _t12*_t249 - _t216*(_hc0[60]*_t12*_t27 - _t12*_t246 - _t12*_t247 - _t12*_t248) + _t27*_t333 + _t335);
  const double d3F_dnb2_dtb = 0.2e1*_hc0[57]*_t13*_t27 - _t102 - _t332 - _t341*tb + _t4*((0.40e2 / 0.9e1)*_hc0[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t13*_t262 - _t216*(-_hc0[3]*_t336 + _hc0[58]*_t13*_t27 - _t13*_t263 - _t13*_t264 - _t92) + _t27*_t337 + _t340 - _t96 + _t99);
  const double d3F_dna_dgaa2 = _t351;
  const double d3F_dna_dgaa_dgab = _t358 + _t4*(-_t138*(-_hc0[38]*_t352 + (0.1e1 / 0.2e1)*_hc0[52]*_t115*_t149) + _t22*_t353 - _t357);
  const double d3F_dna_dgaa_dgbb = _t351;
  const double d3F_dna_dgab2 = _t363 + _t4*((0.5e1 / 0.3e1)*_hc0[38]*_t145*_t23*_t9*ta + _hc0[76]*_t115*_t149*_t22 - _t189*_t347 - _t342*_t359 - _t362);
  const double d3F_dna_dgab_dgbb = _t358 + _t4*((0.5e1 / 0.6e1)*_hc0[38]*_t145*_t23*_t9*ta - _hc0[52]*_t23*_t364*ta + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149*_t22 - _t352*_t359 - _t365);
  const double d3F_dna_dgbb2 = _t351;
  const double d3F_dnb_dgaa2 = _t366;
  const double d3F_dnb_dgaa_dgab = _t358 + _t4*(-_t216*(-_hc0[36]*_t352 + (0.1e1 / 0.2e1)*_hc0[51]*_t115*_t149) + _t27*_t353 - _t357);
  const double d3F_dnb_dgaa_dgbb = _t366;
  const double d3F_dnb_dgab2 = _t363 + _t4*((0.5e1 / 0.3e1)*_hc0[36]*_t145*_t28*_t9*tb + _hc0[76]*_t115*_t149*_t27 - _t232*_t347 - _t342*_t367 - _t362);
  const double d3F_dnb_dgab_dgbb = _t358 + _t4*((0.5e1 / 0.6e1)*_hc0[36]*_t145*_t28*_t9*tb - _hc0[51]*_t28*_t364*tb + (0.1e1 / 0.2e1)*_hc0[76]*_t115*_t149*_t27 - _t352*_t367 - _t365);
  const double d3F_dnb_dgbb2 = _t366;
  const double d3F_dna_dgaa_dta = _t371;
  const double d3F_dna_dgaa_dtb = _t376;
  const double d3F_dna_dgab_dta = _t368 + _t4*(_hc0[73]*_t12*_t22*_t32*_t9 - _t105*_t313 - _t105*_t60 - _t377);
  const double d3F_dna_dgab_dtb = _t372 + _t4*(_hc0[72]*_t13*_t22*_t32*_t9 - _t105*_t328 - _t378);
  const double d3F_dna_dgbb_dta = _t371;
  const double d3F_dna_dgbb_dtb = _t376;
  const double d3F_dnb_dgaa_dta = _t379;
  const double d3F_dnb_dgaa_dtb = _t380;
  const double d3F_dnb_dgab_dta = _t368 + _t4*(_hc0[73]*_t12*_t27*_t32*_t9 - _t105*_t334 - _t377);
  const double d3F_dnb_dgab_dtb = _t372 + _t4*(_hc0[72]*_t13*_t27*_t32*_t9 - _t105*_t339 - _t105*_t83 - _t378);
  const double d3F_dnb_dgbb_dta = _t379;
  const double d3F_dnb_dgbb_dtb = _t380;
  const double d3F_dna_dta2 = _t162 + _t4*(_hc0[61]*_t161*_t22 - _hc0[9]*_t134/pow(na, 0.6e1) - _t317 - _t381);
  const double d3F_dna_dta_dtb = _t163 + _t4*(_hc0[60]*_t12*_t13*_t22 - _t137*_t24 - _t310*_t324 - _t382);
  const double d3F_dna_dtb2 = _t165 + _t4*(_hc0[58]*_t164*_t22 - _t138*_t383 - _t384);
  const double d3F_dnb_dta2 = _t162 + _t4*(_hc0[61]*_t161*_t27 - _t161*_t220 - _t381);
  const double d3F_dnb_dta_dtb = _t163 + _t4*(_hc0[60]*_t12*_t13*_t27 - _t12*_t338 - _t12*_t79 - _t382);
  const double d3F_dnb_dtb2 = _t165 + _t4*(-_hc0[3]*_t143/pow(nb, 0.6e1) + _hc0[58]*_t164*_t27 - _t341 - _t384);
  const double d3F_dgaa3 = _t390;
  const double d3F_dgaa2_dgab = _t4*(_t356*_t389 - 0.1e1 / 0.2e1*_t388 + _t391);
  const double d3F_dgaa2_dgbb = _t390;
  const double d3F_dgaa_dgab2 = _t4*((0.3e1 / 0.2e1)*_t386 - 0.3e1 / 0.2e1*_t388 + (0.1e1 / 0.2e1)*_t393);
  const double d3F_dgaa_dgab_dgbb = _t4*(-0.3e1 / 0.4e1*_t388 + _t391 + (0.1e1 / 0.4e1)*_t393);
  const double d3F_dgaa_dgbb2 = _t390;
  const double d3F_dgab3 = _t394 + 0.3e1*_t395 - 0.3e1*_t396;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t394 + (0.3e1 / 0.2e1)*_t395 - 0.3e1 / 0.2e1*_t396;
  const double d3F_dgab_dgbb2 = _t154*_t346 + (0.3e1 / 0.4e1)*_t395 - 0.1e1 / 0.2e1*_t396;
  const double d3F_dgbb3 = _t390;
  const double d3F_dgaa2_dta = _t397;
  const double d3F_dgaa2_dtb = _t398;
  const double d3F_dgaa_dgab_dta = _t4*((0.1e1 / 0.2e1)*_hc0[52]*_t115*_t12*_t149 - _t155*_t352);
  const double d3F_dgaa_dgab_dtb = _t4*((0.1e1 / 0.2e1)*_hc0[51]*_t115*_t13*_t149 - _t158*_t352);
  const double d3F_dgaa_dgbb_dta = _t397;
  const double d3F_dgaa_dgbb_dtb = _t398;
  const double d3F_dgab2_dta = _hc0[52]*_t12*_t149*_t153 - _t155*_t399;
  const double d3F_dgab2_dtb = _hc0[51]*_t13*_t149*_t153 - _t158*_t399;
  const double d3F_dgab_dgbb_dta = (0.1e1 / 0.2e1)*_hc0[52]*_t12*_t149*_t153 - _t155*_t400;
  const double d3F_dgab_dgbb_dtb = (0.1e1 / 0.2e1)*_hc0[51]*_t13*_t149*_t153 - _t158*_t400;
  const double d3F_dgbb2_dta = _t397;
  const double d3F_dgbb2_dtb = _t398;
  const double d3F_dgaa_dta2 = _t402;
  const double d3F_dgaa_dta_dtb = _t404;
  const double d3F_dgaa_dtb2 = _t406;
  const double d3F_dgab_dta2 = _t401;
  const double d3F_dgab_dta_dtb = _t403;
  const double d3F_dgab_dtb2 = _t405;
  const double d3F_dgbb_dta2 = _t402;
  const double d3F_dgbb_dta_dtb = _t404;
  const double d3F_dgbb_dtb2 = _t406;
  const double d3F_dta3 = _hc0[9]*_t4/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t161*_t324*_t4;
  const double d3F_dta_dtb2 = _t12*_t383*_t4;
  const double d3F_dtb3 = _hc0[3]*_t4/pow(nb, 0.5e1);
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