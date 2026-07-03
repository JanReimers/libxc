/*
  Generated from python/gga_exc/gga_c_sg4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sg4
*/

#ifndef _GGA_C_SG4_KERNEL_BODY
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
  const double _t7 = _t4*t;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t5*t;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t5;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.14000000000000001*_t4*t - _t6*t;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.14000000000000001*_t2 - _t6 + 0.14000000000000001;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.56000000000000005*_t7*(rs * rs * rs) - 0.84000000000000008*_t7*rs;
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
  const double _t23 = (_t18 * _t18);
  const double _t24 = _t11*_t19;
  const double _t25 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t26 = (_t10 * _t10);
  const double _t27 = _hc2[2]*_t7;
  const double _t28 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t29 = _t16*_t28;
  const double _t30 = _hc2[1]*_t15;
  const double _t31 = 0.2e1*_t13;
  const double _t32 = pow(_t1, -0.5e1);
  const double _t33 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t34 = _t13*_t32*_t33;
  const double _t35 = _hc2[0]*_t6;
  const double _t36 = -_t27 - _t29 - _t30*_t31 - _t34*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc3[1]*_t21;
  const double _t38 = (_t18 * _t18 * _t18);
  const double _t39 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t40 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t41 = 0.4e1*_t13;
  const double _t42 = _t32*_t35;
  const double _t43 = _t33*_t42;
  const double _t44 = -0.2e1*_t27 - 0.2e1*_t29 - _t30*_t41 - _t31*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = _hc3[0]*_t11;
  const double _t47 = _hc2[4]*_t46;
  const double _t48 = (M_PI * M_PI * M_PI * M_PI);
  const double _t49 = (0.1e1 / (_t4 * _t4));
  const double _t50 = _t2*_t48*_t49;
  const double _t51 = _t47*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = _hc3[1]*_t11;
  const double _t53 = _hc2[4]*_t50;
  const double _t54 = _hc2[5]*_t50;
  const double _t55 = _t46*_t54;
  const double _t56 = _t14*_t48*_t49;
  const double _t57 = _t13*_t56;
  const double _t58 = _t18*_t21;
  const double _t59 = _t25*_t26;
  const double _t60 = 0.2e1*_t59;
  const double _t61 = _t53*_t60;
  const double _t62 = _hc3[0]*_t18;
  const double _t63 = _t61*_t62;
  const double _t64 = _t11*_t53;
  const double _t65 = _t46*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t47*_t56;
  const double _t67 = _t31*_t56;
  const double _t68 = _hc3[4]*_t21;
  const double _t69 = _t23*_t60;
  const double _t70 = 0.4e1*_t59;
  const double _t71 = _hc3[0]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc2[7]*_t65;
  const double _t73 = 0.2e1*_t64;
  const double _t74 = _hc3[4]*_t73;
  const double _t75 = ((_hc2[4]) * (_hc2[4]));
  const double _t76 = pow(M_PI, 0.6e1);
  const double _t77 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t78 = _t45*_t76*_t77;
  const double _t79 = _t75*_t78;
  const double _t80 = _t46*_t79;
  const double _t81 = _t60*_t79;
  const double _t82 = _hc3[0]*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc2[7]*_t50;
  const double _t84 = _hc3[4]*_t11;
  const double _t85 = _hc2[5]*_t78;
  const double _t86 = _hc2[4]*_hc3[0];
  const double _t87 = _t75*_t76*_t77*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t88 = 0.3e1*_t84;
  const double _t89 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t90 = _hc2[7]*_t78;
  const double _t91 = 0.6e1*_t59;
  const double _t92 = _hc3[0]*_t89;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t21*_t22;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t23*_t25*_t26*_t3*_t5 - _t23*_t24 - _t24*_t36;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc3[1]*_t23*_t25*_t26*_t3*_t5 - _t23*_t37 - _t36*_t37;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t25*_t26*_t3*_t36*_t5 + 0.2e1*_hc3[0]*_t18*_t25*_t26*_t3*_t44*_t5 + 0.2e1*_hc3[0]*_t23*_t25*_t26*_t3*_t40*_t5 + 0.2e1*_hc3[0]*_t25*_t26*_t3*_t38*_t5 - _t19*_t38*_t39 - _t20*_t36 - _t20*_t44 - _t24*_t38 - _t24*(-0.3e1*_hc2[1]*_t34*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t33*_t35*_t45*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t42*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t28*_t30 - 0.2e1*_t28*_t43);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t51;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc3[5]*_t9 + _t52*_t53;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc3[4]*_t58 + _t18*_t51 + _t47*_t57 + _t55 - _t63;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc2[4]*_t52*_t57 - _hc3[5]*_t58 - _t22*_t61 + _t22*_t64 + _t52*_t54;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[4]*_t41*_t56*_t59*_t62 + _hc2[5]*_t46*_t67 + _hc2[6]*_t65 - _hc3[0]*_t36*_t61 + _hc3[4]*_t6*_t69 + _t18*_t31*_t66 + 0.2e1*_t18*_t55 + _t23*_t39*_t71 + _t23*_t51 - _t23*_t68 + _t28*_t66 + _t34*_t47*_t48*_t49 + _t36*_t51 - _t36*_t68 - _t40*_t63 - _t54*_t62*_t70 - _t69*_t71;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[7]*_t9 + _t72 + _t74 - _t80 + _t82;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc3[1]*_t81 + _hc3[5]*_t73 + _hc3[8]*_t9 - _t52*_t79 + _t52*_t83;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[4]*_t67*_t84 + _hc2[7]*_t46*_t57 + _hc2[8]*_t65 + _hc3[0]*_t60*_t87 - _hc3[4]*_t18*_t53*_t70 - _hc3[7]*_t58 + _t18*_t72 + _t18*_t74 - _t18*_t80 + _t18*_t82 - _t39*_t62*_t79 + _t40*_t82 - _t46*_t87 - 0.2e1*_t47*_t85 + 0.2e1*_t54*_t84 - _t60*_t62*_t83 + _t70*_t85*_t86;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t65 + _hc3[4]*_t79*_t91 + 0.3e1*_hc3[7]*_t64 + _hc3[9]*_t9 + _t39*_t92 + _t46*_t89 - 0.3e1*_t47*_t90 - _t79*_t88 + _t83*_t88 + _t86*_t90*_t91 - _t91*_t92;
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
  const double _t26 = 0.3e1*_hc1[2];
  const double _t27 = _t10*_t6;
  const double _t28 = _hc2[1]*_t27;
  const double _t29 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc2[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t20*_t30;
  const double _t32 = _hc2[1]*_t24;
  const double _t33 = _t10*_t22;
  const double _t34 = _t22*_t23;
  const double _t35 = _t11*_t34;
  const double _t36 = -0.2e1*_t17 - 0.2e1*_t18 - 0.4e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc2[0]*_t24;
  const double _t38 = _t22*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = 0.2e1*_t38;
  const double _t40 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t41 = _t40*(-0.3e1*_t8 - 0.3e1*_t9);
  const double _t42 = _t22*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc0[0]*_hc1[4];
  const double _t44 = _hc0[4]*_hc1[0];
  const double _t45 = -_t43 - _t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t30*_t45;
  const double _t47 = _hc0[0]*_hc1[5];
  const double _t48 = _hc0[1]*_hc1[4];
  const double _t49 = _hc0[4]*_hc1[1];
  const double _t50 = _hc0[5]*_hc1[0];
  const double _t51 = -_t47 - _t48 - _t49 - _t50;
  const double _t52 = _t37*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = 0.2e1*_hc1[5];
  const double _t54 = _t45*_t6;
  const double _t55 = _hc2[1]*_t54;
  const double _t56 = _hc1[4]*_t6;
  const double _t57 = _t10*_t56;
  const double _t58 = 0.2e1*_hc2[1];
  const double _t59 = _t13*_t30;
  const double _t60 = _t22*_t45;
  const double _t61 = _hc2[0]*_t34;
  const double _t62 = _t45*_t61;
  const double _t63 = 0.2e1*_hc0[5];
  const double _t64 = _hc2[0]*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_hc1[4];
  const double _t66 = _hc0[0]*_hc1[7];
  const double _t67 = _hc0[7]*_hc1[0];
  const double _t68 = _hc0[4]*_hc1[4];
  const double _t69 = -_t66 - _t67 - 0.2e1*_t68;
  const double _t70 = -0.2e1*_t43 - 0.2e1*_t44;
  const double _t71 = _hc1[1]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc1[4]*_t30;
  const double _t73 = 0.2e1*_t72;
  const double _t74 = _t45*_t70;
  const double _t75 = _hc2[0]*_t23;
  const double _t76 = _hc1[1]*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _t37*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = -0.2e1*_t47 - 0.2e1*_t48 - 0.2e1*_t49 - 0.2e1*_t50;
  const double _t79 = 0.3e1*_hc1[7];
  const double _t80 = 0.3e1*_hc1[4];
  const double _t81 = _t74*_t75;
  const double _t82 = -0.2e1*_t66 - 0.2e1*_t67 - 0.4e1*_t68;
  const double _t83 = 0.2e1*_t77;
  const double _t84 = _hc2[0]*_t40;
  const double _t85 = _t84*(-0.3e1*_t43 - 0.3e1*_t44);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = _hc0[0]*_hc1[10];
  const double _t87 = _hc0[10]*_hc1[0];
  const double _t88 = -_t86 - _t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = _hc2[4]*_t3;
  const double _t90 = _hc2[4]*_t7;
  const double _t91 = _hc0[0]*_hc1[11];
  const double _t92 = _hc0[1]*_hc1[10];
  const double _t93 = _hc0[10]*_hc1[1];
  const double _t94 = _hc0[11]*_hc1[0];
  const double _t95 = -_t91 - _t92 - _t93 - _t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc1[1]*_t3;
  const double _t97 = 0.2e1*_hc2[5];
  const double _t98 = 0.2e1*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _t30*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t10*_t7;
  const double _t101 = _hc2[1]*_t88;
  const double _t102 = _t13*_t6;
  const double _t103 = _hc2[4]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = 0.2e1*_hc1[10];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc2[4]*_t24;
  const double _t106 = _t101*_t24;
  const double _t107 = 0.2e1*_t22;
  const double _t108 = _t61*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = _t37*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = 0.2e1*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _hc0[0]*_hc1[13];
  const double _t112 = _hc0[10]*_hc1[4];
  const double _t113 = _hc0[13]*_hc1[0];
  const double _t114 = _hc0[4]*_hc1[10];
  const double _t115 = -_t111 - _t112 - _t113 - _t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc1[4]*_t3;
  const double _t117 = _t45*_t7;
  const double _t118 = _hc2[4]*_t54;
  const double _t119 = _hc1[10]*_t30;
  const double _t120 = _t76*_t88;
  const double _t121 = _hc1[4]*_t88;
  const double _t122 = _t70*_t88;
  const double _t123 = 0.2e1*_hc1[13];
  const double _t124 = _t122*_t75;
  const double _t125 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t126 = 0.2e1*_t90;
  const double _t127 = _hc0[0]*_hc1[16];
  const double _t128 = _hc0[16]*_hc1[0];
  const double _t129 = _hc0[10]*_hc1[10];
  const double _t130 = -_t127 - _t128 - 0.2e1*_t129;
  const double _t131 = -0.2e1*_t86 - 0.2e1*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _t7*_t88;
  const double _t133 = _hc2[4]*_t88;
  const double _t134 = 0.2e1*_t119;
  const double _t135 = _t105*_t88;
  const double _t136 = _t131*_t37;
  const double _t137 = _t131*_t88;
  const double _t138 = _t131*_t75;
  const double _t139 = 0.3e1*_hc1[10];
  const double _t140 = 0.3e1*_hc1[16];
#endif

  const double f = _hc2[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t5 + _hc2[1]*_t4 + _t11*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t5 + _t10*_t15 + _t12*_t13 + _t13*_t16 + _t20*_t21 + _t22*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_hc1[1]*_t28 + _hc1[3]*_t5 + _t11*_t42 + _t12*_t26 + 0.3e1*_t14*_t20 + _t16*_t26 + _t20*_t39 + _t21*(-_hc0[0]*_hc1[3] - _hc0[1]*_t26 - _hc0[2]*_t29 - _hc0[3]*_hc1[0]) + _t25*_t36 + _t29*_t31 + _t29*_t35 + 0.3e1*_t32*_t33;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4]*_t5 + _t21*_t45;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t46 + _hc1[4]*_t12 + _hc1[4]*_t16 + _hc1[5]*_t5 + _t14*_t45 + _t21*_t51 + _t22*_t52;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t46 + _hc1[4]*_t31 + _hc1[4]*_t35 + _hc1[6]*_t5 + _t12*_t53 + _t13*_t55 + _t13*_t62 + _t15*_t51 + _t16*_t53 + _t21*(-_hc0[0]*_hc1[6] - _hc0[1]*_t53 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t63) + _t24*_t58*_t60 + _t36*_t52 + _t39*_t51 + _t51*_t59 + _t57*_t58 + _t60*_t64;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7]*_t5 + _t21*_t69 + _t46*_t65 + _t52*_t70;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[7]*_t12 + _hc1[7]*_t16 + _hc1[8]*_t5 + _t14*_t69 + _t21*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t53 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t63) + _t32*_t74 + _t38*_t69 + _t46*_t53 + _t51*_t73 + _t51*_t77 + _t52*_t78 + _t55*_t65 + _t62*_t65 + _t64*_t74 + _t69*_t71 + _t74*_t76;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc1[9]*_t5 + _t21*(-_hc0[0]*_hc1[9] - _hc0[4]*_t79 - _hc0[7]*_t80 - _hc0[9]*_hc1[0]) + _t30*_t69*_t80 + _t46*_t79 + _t52*_t82 + _t69*_t83 + _t74*_t85 + _t80*_t81;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10]*_t5 + _hc2[4]*_t4 + _t21*_t88;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t89 + _hc1[10]*_t12 + _hc1[10]*_t16 + _hc1[11]*_t5 + _hc2[5]*_t4 + _t10*_t90 + _t14*_t88 + _t21*_t95 + _t38*_t88 + _t71*_t88;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[10]*_t31 + _hc1[10]*_t35 + _hc1[12]*_t5 + _hc1[2]*_t89 + _hc1[2]*_t99 + _hc2[0]*_t42*_t88 + _t100*_t97 + _t101*_t102 + _t103*_t13 + _t104*_t28 + _t105*_t33 + _t106*_t107 + _t108*_t13 + _t109*_t36 + _t12*_t98 + _t15*_t95 + _t16*_t98 + _t20*_t90 + _t21*(-_hc0[0]*_hc1[12] - _hc0[1]*_t98 - _hc0[10]*_hc1[2] - _hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t110) + _t39*_t95 + _t59*_t95 + _t96*_t97;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[10]*_t46 + _hc1[13]*_t5 + _hc1[4]*_t89 + _hc1[4]*_t99 + _t115*_t21 + _t45*_t90 + _t77*_t88;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[1]*_t118 + _hc1[10]*_t55 + _hc1[10]*_t62 + _hc1[11]*_t46 + _hc1[13]*_t12 + _hc1[13]*_t16 + _hc1[14]*_t5 + _hc1[5]*_t89 + _hc1[5]*_t99 + _hc2[4]*_t57 + _hc2[5]*_t116 + _hc2[5]*_t117 + _t101*_t56 + _t105*_t60 + _t106*_t70 + _t109*_t78 + _t115*_t14 + _t115*_t38 + _t115*_t71 + _t119*_t51 + _t120*_t70 + _t121*_t61 + _t122*_t64 + _t21*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]) + _t51*_t90 + _t72*_t95 + _t77*_t95;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc1[10]*_t81 + _hc1[15]*_t5 + _hc1[7]*_t89 + _hc1[7]*_t99 + _t105*_t74 + _t109*_t82 + _t115*_t73 + _t115*_t83 + _t118*_t65 + _t119*_t69 + _t122*_t85 + _t123*_t46 + _t124*_t65 + _t21*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[4]*_t123 - _hc0[7]*_hc1[10] - _hc1[4]*_t125) + _t69*_t90;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[16]*_t5 + _hc2[7]*_t4 + _t104*_t89 + _t104*_t99 + _t109*_t131 + _t126*_t88 + _t130*_t21;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[10]*_t3*_t97 + _hc1[16]*_t12 + _hc1[16]*_t16 + _hc1[17]*_t5 + _hc2[7]*_t100 + _hc2[7]*_t96 + _hc2[8]*_t4 + _t101*_t104*_t6 + _t102*_t133 + _t103*_t104 + _t104*_t108 + _t106*_t131 + _t107*_t135 + _t109*(-0.2e1*_t91 - 0.2e1*_t92 - 0.2e1*_t93 - 0.2e1*_t94) + _t120*_t131 + _t126*_t95 + _t130*_t14 + _t130*_t38 + _t130*_t71 + _t132*_t97 + _t134*_t95 + _t136*_t95 + _t137*_t64 + _t21*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[10]*_t98 - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t110) + _t89*_t98 + _t98*_t99;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc1[16]*_t46 + _hc1[18]*_t5 + _hc2[7]*_t116 + _hc2[7]*_t117 + _t104*_t118 + _t104*_t124 + 0.2e1*_t105*_t122 + _t109*(-0.2e1*_t111 - 0.2e1*_t112 - 0.2e1*_t113 - 0.2e1*_t114) + _t115*_t126 + _t115*_t134 + _t115*_t136 + _t121*_t138 + _t123*_t89 + _t123*_t99 + _t130*_t72 + _t130*_t77 + 0.2e1*_t133*_t56 + _t137*_t85 + _t21*(-_hc0[0]*_hc1[18] - _hc0[10]*_t123 - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t125);
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = 0.6e1*_hc1[10]*_t133*_t6 + _hc1[19]*_t5 + 0.3e1*_hc2[7]*_t132 + _hc2[7]*_t139*_t3 + _hc2[9]*_t4 + _t109*(-0.2e1*_t127 - 0.2e1*_t128 - 0.4e1*_t129) + 0.2e1*_t130*_t136 + _t130*_t139*_t30 + 0.3e1*_t130*_t90 + 0.3e1*_t131*_t135 + _t137*_t84*(-0.3e1*_t86 - 0.3e1*_t87) + _t138*_t139*_t88 + _t140*_t89 + _t140*_t99 + _t21*(-_hc0[0]*_hc1[19] - _hc0[10]*_t140 - _hc0[16]*_t139 - _hc0[19]*_hc1[0]);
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

GPU_DEVICE_FUNCTION static inline void ff(const xc_func_type *p, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (t * t * t);
  const double _t3 = 0.80000000000000004*_t2;
  const double _t4 = pow(_t1, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(_t1);
  const double _t6 = _t4*_t5;
  const double _t7 = 2.4000000000000004*(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = 4.8000000000000007*_t6;
  const double _t9 = (t * t * t * t);
  const double _t10 = _t4*(_t5 * _t5);
  const double _t11 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4];
  const double _t14 = (0.1e1 / (_t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t13*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = _t13*_t14;
  const double _t18 = _t17*_t6;
  const double _t19 = pow(t, 0.5e1);
  const double _t20 = 1.9200000000000004*_t19;
  const double _t21 = (_t13 * _t13);
  const double _t22 = pow(_t1, _t3 - 0.2e1)*_t21;
  const double _t23 = 0.64000000000000012*_t11;
  const double _t24 = (0.1e1 / 0.2e1)*_hc0[7] + (0.1e1 / 0.2e1)*_hc1[7];
  const double _t25 = _t15*_t24;
  const double _t26 = (0.1e1 / (_t1 * _t1));
  const double _t27 = _t13*_t26;
  const double _t28 = -_t13;
  const double _t29 = _t28*_t4;
  const double _t30 = _t27*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t20*_t6;
  const double _t32 = pow(_t1, _t3 - 0.3e1);
  const double _t33 = 0.64000000000000012*_t12*_t27;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 5.7600000000000016*_t10*_t9 + _t8*t;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 34.560000000000009*_t10*_t2 + 13.824000000000005*_t12*(_t5 * _t5 * _t5) + _t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t16*_t3;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t16*_t7 + _t18*_t20;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 4.6080000000000014*_t10*_t17*pow(t, 0.7e1) + 4.8000000000000007*_t16*t + 15.360000000000003*_t18*_t9;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t22*_t23 + _t25*_t3 + _t3*_t30;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t14*_t24*_t31 + 3.8400000000000007*_t19*_t22 + 1.5360000000000005*_t22*_t5*pow(t, 0.8e1) + _t25*_t7 + _t27*_t28*_t31 + _t30*_t7;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _t11*_t21*_t32*(-0.64000000000000012*_hc0[4] + 0.64000000000000012*_hc1[4]) + 0.51200000000000012*(_t13 * _t13 * _t13)*_t32*pow(t, 0.9e1) + _t15*_t3*((0.1e1 / 0.2e1)*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9]) + 1.6000000000000001*_t2*_t24*_t26*_t29 + _t23*(_t28 * _t28 * _t28)*_t32 - _t24*_t27*_t3*_t4 + _t24*_t33 + _t33*(_hc0[7] + _hc1[7]) + _t13*_t29*_t3*(-_hc0[4] + _hc1[4])/(_t1 * _t1 * _t1);
  out[9] = d3f_dz3;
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
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = pow(na, -0.7e1 / 0.6e1);
  const double _t15 = (0.1e1 / 0.12e2)*_t14;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2/(_t7 * _t7);
  const double _t18 = (0.1e1 / 0.48e2)*_t16*_t17;
  const double _t19 = (gaa * gaa);
  const double _t20 = M_CBRT3;
  const double _t22 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t23 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t24 = 0.1e1 - M_LN2;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (_t7 * _t7 * _t7);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (M_PI * M_PI);
  const double _t29 = _t25*_t28;
  const double _t36 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.768e3)*_t36;
  const double _t45 = sqrt(M_PI);
  const double _t46 = pow(na, -0.7e1 / 0.2e1);
  const double _t47 = sqrt(0.3e1);
  const double _t48 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t49 = _t47*_t48;
  const double _t50 = pow(_t7, 0.0041666666666666666*_t27*_t45*_t46*_t49);
  const double _t51 = _t24*_t50;
  const double _t53 = (0.1e1 / (_t28));
  const double _t54 = _t26*_t53;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, _t13*_t15, _hc1);
  const double _t21 = _hc1[0]*_t20;
  const double _t30 = xc_expm1(-_hc0[0]*_t27*_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t25*_t31;
  const double _t33 = _t22*_t23*_t32;
  const double _t34 = _t21*_t33;
  const double _t35 = _t19*_t34;
  const double _t38 = _t18*gaa + _t35*_t37;
  const double _t39 = _hc1[0]*_t29;
  const double _t40 = _t31*_t38;
  const double _t41 = _t39*_t40 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t39*_t42;
  const double _t44 = _t38*_t43;
  const double _t52 = _t51*xc_log1p(_t44);
  const double _t55 = _hc0[0] + _t52*_t54;
  const double zk = _t55;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = (0.1e1 / (na * POW_1_3(na)));
  const double _t58 = (0.1e1 / 0.6e1)*_t57;
  const double _t60 = pow(na, -0.9e1 / 0.2e1);
  const double _t61 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t62 = log(_t7);
  const double _t63 = _t61*_t62;
  const double _t64 = _t60*_t63;
  const double _t68 = _t4*_t58;
  const double _t70 = pow(na, -0.13e2 / 0.6e1);
  const double _t71 = (0.7e1 / 0.72e2)*_t70;
  const double _t76 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t77 = (0.7e1 / 0.144e3)*_t17*_t76;
  const double _t78 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = POW_1_3(0.18e2);
  const double _t81 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t82 = _t80*_t81;
  const double _t83 = _t82/pow(na, 0.6e1);
  const double _t86 = pow(_t7, -0.7e1);
  const double _t87 = (0.1e1 / (_t24 * _t24));
  const double _t99 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t108 = _t46*_t63;
  const double _t109 = 0.0062500000000000003*_t108;
  const double _t110 = _t14*_t25;
  const double _t111 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t112 = (0.1e1 / (_t6));
  const double _t113 = _t112*_t8;
  const double _t118 = (0.1e1 / 0.384e3)*_t36;
  const double _t120 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t121 = pow(_t7, -0.5e1);
  const double _t122 = _t120*_t121/pow(na, 0.35e2 / 0.6e1);
  const double _t134 = _t51*_t54;
  double _hc2[10];
  mbeta(p, _t5, 0, _hc2);
  const double _t56 = _hc0[1]*_t4;
  const double _t59 = _t49*_t52;
  const double _t65 = _t59*_t64;
  const double _t66 = _t44 + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t69 = _hc2[1]*_t13;
  const double _t72 = -_hc1[4]*_t68 - _t69*_t71;
  const double _t73 = _t29*_t72;
  const double _t74 = _t38*_t42;
  const double _t75 = _t73*_t74;
  const double _t79 = _t34*_t78;
  const double _t84 = _t30 + 0.1e1;
  const double _t85 = _hc0[1]*_t84;
  const double _t88 = (0.1e1 / (_t30 * _t30));
  const double _t89 = _t87*_t88;
  const double _t90 = _hc1[0]*_t89;
  const double _t91 = _t86*_t90;
  const double _t92 = _t85*_t91;
  const double _t93 = _t19*_t92;
  const double _t94 = (0.1e1 / 0.768e3)*_t19*_t20*_t22*_t23*_t25*_t31*_t36*_t72 - 0.7e1 / 0.1152e4*_t19*_t79 - _t77*gaa - 0.1e1 / 0.4608e4*_t83*_t93;
  const double _t95 = _t43*_t94;
  const double _t96 = (0.1e1 / (_t41 * _t41));
  const double _t97 = _t39*_t96;
  const double _t98 = _t40*_t73;
  const double _t100 = _t31*_t39;
  const double _t101 = _t100*_t94;
  const double _t102 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t38*_t57*_t84*_t87*_t88*_t99 - _t101 - _t98;
  const double _t103 = _t102*_t38;
  const double _t104 = _t103*_t97;
  const double _t105 = _t104 + _t75 + _t95;
  const double _t106 = _t47*_t52;
  const double _t107 = _t106*_t6;
  const double _t114 = _hc2[1]*_t113;
  const double _t115 = _t10*_t111*_t114;
  const double _t116 = (0.1e1 / 0.24e2)*_t115;
  const double _t117 = _t110*_t116;
  const double _t119 = _t118*_t34;
  const double _t123 = _hc2[1]*_t48;
  const double _t124 = pow(M_PI, 0.17e2 / 0.6e1)*_t32;
  const double _t125 = _t123*_t124;
  const double _t126 = _t119*gaa + (0.1e1 / 0.6144e4)*_t122*_t125 + _t18;
  const double _t127 = _t126*_t43;
  const double _t128 = _t110*_t40;
  const double _t129 = _t100*_t126;
  const double _t130 = -_t116*_t128 - _t129;
  const double _t131 = _t38*_t97;
  const double _t132 = _t130*_t131;
  const double _t133 = _t117*_t74 + _t127 + _t132;
  const double _t135 = _t134*_t67;
  const double _t136 = _t107*_t109 + _t133*_t135;
  const double dF_dna = _t55 + na*(_t105*_t24*_t26*_t50*_t53*_t67 - _t56*_t58 - 0.014583333333333334*_t65);
  const double dF_dgaa = _t136*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t137 = (0.2e1 / 0.9e1)*_t16;
  const double _t138 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t140 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t141 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t142 = _t140*_t141;
  const double _t143 = (0.1e1 / 0.36e2)*_t142;
  const double _t144 = pow(na, -0.11e2 / 0.2e1);
  const double _t147 = pow(na, -0.9e1);
  const double _t148 = (gaa * gaa * gaa);
  const double _t149 = (0.1e1 / (M_PI));
  const double _t150 = (_t62 * _t62);
  const double _t151 = _t149*_t150*_t27;
  const double _t157 = _t49*_t64;
  const double _t158 = 0.029166666666666667*_t157;
  const double _t165 = pow(na, -0.19e2 / 0.6e1);
  const double _t166 = (0.91e2 / 0.432e3)*_t165;
  const double _t168 = M_CBRT2;
  const double _t169 = _t120*_t168;
  const double _t170 = _t169/_t11;
  const double _t171 = _t170*_t46;
  const double _t172 = (0.7e1 / 0.144e3)*_t171;
  const double _t173 = _t13*_t71;
  const double _t181 = (0.35e2 / 0.216e3)*_t17/(na * na * na * na * POW_1_3(na));
  const double _t182 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t183 = pow(na, -0.7e1);
  const double _t184 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t185 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t186 = _t185*_t19;
  const double _t187 = (0.1e1 / 0.9216e4)*_t184*_t186;
  const double _t188 = (M_PI * M_PI * M_PI * M_PI);
  const double _t193 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t196 = pow(M_PI, 0.6e1);
  const double _t197 = pow(_t7, -0.10e2);
  const double _t198 = _t196*_t197;
  const double _t200 = (0.1e1 / 0.4608e4)*_t184;
  const double _t201 = _t186*_t198;
  const double _t210 = (0.7e1 / 0.576e3)*_t78;
  const double _t211 = (0.1e1 / 0.2304e4)*_t83;
  const double _t222 = _t1*_t99;
  const double _t228 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t231 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t232 = pow(_t7, -0.6e1);
  const double _t233 = (0.1e1 / 0.18e2)*_t142;
  const double _t234 = _t231*_t232;
  const double _t244 = pow(na, -0.8e1);
  const double _t248 = 0.014583333333333334*_t157;
  const double _t251 = (0.7e1 / 0.144e3)*_t70;
  const double _t253 = pow(na, -0.5e1 / 0.2e1);
  const double _t254 = _t170*_t253;
  const double _t255 = (0.1e1 / 0.48e2)*_t254;
  const double _t262 = pow(na, -0.41e2 / 0.6e1);
  const double _t265 = pow(na, -0.43e2 / 0.6e1);
  const double _t266 = pow(M_PI, 0.9e1 / 0.2e1);
  const double _t277 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t286 = 0.0031250000000000002*_t108;
  const double _t288 = 0.00011718750000000002*gaa;
  const double _t289 = _t47*_t6;
  const double _t291 = 0.012500000000000001*_t108;
  const double _t293 = _t10*_t111;
  const double _t294 = (0.1e1 / (_t48));
  const double _t295 = _t294*_t8;
  const double _t139 = _hc0[2]*_t138;
  const double _t145 = _t59*_t63;
  const double _t146 = _t144*_t145;
  const double _t152 = _t151*_t52;
  const double _t153 = _t148*_t152;
  const double _t154 = _t147*_t153;
  const double _t155 = _t51*_t67;
  const double _t156 = _t105*_t155;
  const double _t159 = -_t105;
  const double _t160 = (0.1e1 / (_t66 * _t66));
  const double _t161 = _t134*_t160;
  const double _t162 = _t105*_t161;
  const double _t163 = _t159*_t162;
  const double _t164 = _hc1[4]*_t4;
  const double _t167 = _hc2[5]*_t9;
  const double _t174 = -_hc1[7]*_t68 - _hc2[5]*_t173;
  const double _t175 = _t137*_t164 + _t166*_t69 + _t167*_t172 - _t174*_t68;
  const double _t176 = _t175*_t29;
  const double _t177 = _t42*_t73;
  const double _t178 = 0.2e1*_t94;
  const double _t179 = _t73*_t96;
  const double _t180 = 0.2e1*_t103;
  const double _t189 = _hc0[2]*_t84;
  const double _t190 = _t188*_t189*_t91;
  const double _t191 = _hc1[0]*_t84;
  const double _t192 = ((_hc0[1]) * (_hc0[1]));
  const double _t194 = _t192*_t193;
  const double _t195 = _t194*_t88;
  const double _t199 = _t191*_t195*_t198;
  const double _t202 = (_t84 * _t84);
  const double _t203 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t204 = _t202*_t203;
  const double _t205 = _t194*_t204;
  const double _t206 = _hc1[0]*_t205;
  const double _t207 = _t201*_t206;
  const double _t208 = _t20*_t33;
  const double _t209 = _t208*_t72;
  const double _t212 = _t72*_t85;
  const double _t213 = _t19*_t86*_t89;
  const double _t214 = _t19*_t208;
  const double _t215 = _t214*_t37;
  const double _t216 = _t175*_t215 + _t181*gaa + (0.119e3 / 0.3456e4)*_t182*_t35 + (0.1e1 / 0.432e3)*_t183*_t82*_t93 + _t187*_t190 - _t187*_t199 - _t19*_t209*_t210 + _t200*_t207 - _t211*_t212*_t213;
  const double _t217 = _t102*_t97;
  const double _t218 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t38*_t57*_t84*_t87*_t88*_t99 - 0.2e1*_t101 - 0.2e1*_t98;
  const double _t219 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t220 = _t219*_t39;
  const double _t221 = _t103*_t220;
  const double _t223 = _hc1[0]*_t38;
  const double _t224 = _t223*_t84;
  const double _t225 = _t27*_t89;
  const double _t226 = _t224*_t225;
  const double _t227 = _hc0[1]*_t222*_t226;
  const double _t229 = _hc0[2]*_t228;
  const double _t230 = _t226*_t229;
  const double _t235 = _t205*_t234;
  const double _t236 = _t223*_t235;
  const double _t237 = _t176*_t40;
  const double _t238 = _t31*_t73;
  const double _t239 = _t100*_t216;
  const double _t240 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t57*_t84*_t87*_t88*_t94*_t99 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t27*_t38*_t57*_t72*_t84*_t87*_t88*_t99 + (0.1e1 / 0.36e2)*_hc1[0]*_t140*_t141*_t192*_t193*_t231*_t232*_t38*_t84*_t88 - _t137*_t227 - _t143*_t230 - _t178*_t238 - _t233*_t236 - _t237 - _t239;
  const double _t241 = _t131*_t240 + _t176*_t74 + _t177*_t178 + _t178*_t217 + _t179*_t180 + _t216*_t43 + _t218*_t221;
  const double _t242 = _t135*_t241;
  const double _t243 = _t107*_t64;
  const double _t245 = _t152*_t19;
  const double _t246 = _t244*_t245;
  const double _t247 = _t133*_t155;
  const double _t249 = -_t133;
  const double _t250 = _t114*_t12;
  const double _t252 = _hc2[5]*_t113;
  const double _t256 = -_t250*_t251 - _t252*_t255;
  const double _t257 = _t256*_t29;
  const double _t258 = _t126*_t73;
  const double _t259 = _t117*_t42;
  const double _t260 = _t130*_t38;
  const double _t261 = (0.7e1 / 0.576e3)*_t79;
  const double _t263 = _t120*_t121*_t125;
  const double _t264 = _t211*_t92;
  const double _t267 = _t89/pow(_t7, 0.8e1);
  const double _t268 = _hc2[1]*_t85;
  const double _t269 = _t168*_t266*_t267*_t268*_t49;
  const double _t270 = (0.1e1 / 0.768e3)*_t19*_t20*_t22*_t23*_t25*_t256*_t31*_t36 + (0.1e1 / 0.384e3)*_t20*_t22*_t23*_t25*_t31*_t36*_t72*gaa - _t261*gaa - 0.7e1 / 0.9216e4*_t262*_t263 - _t264*gaa - 0.1e1 / 0.36864e5*_t265*_t269 - _t77;
  const double _t271 = _t130*_t97;
  const double _t272 = _t117*_t96;
  const double _t273 = _t126*_t97;
  const double _t274 = _t115*_t15;
  const double _t275 = _t25*_t274;
  const double _t276 = -0.2e1*_t129 - _t275*_t40;
  const double _t278 = _t257*_t40;
  const double _t279 = _t258*_t31;
  const double _t280 = _t32*_t94;
  const double _t281 = _t116*_t14;
  const double _t282 = _t100*_t270;
  const double _t283 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t126*_t27*_t57*_t84*_t87*_t88*_t99 + (0.1e1 / 0.48e2)*_hc0[1]*_hc2[1]*_t112*_t120*_t168*_t23*_t253*_t277*_t38*_t84*_t87*_t88 - _t278 - _t279 - _t280*_t281 - _t282;
  const double _t284 = _t102*_t273 + _t103*_t272 + _t131*_t283 + _t179*_t260 + _t221*_t276 + _t257*_t74 + _t258*_t42 + _t259*_t94 + _t270*_t43 + _t271*_t94;
  const double _t285 = _t106*_t112;
  const double _t287 = _t152*_t183;
  const double _t290 = _t247*_t289;
  const double _t292 = _t161*_t249;
  const double _t296 = _hc2[1]*_t295;
  const double _t297 = (0.1e1 / 0.48e2)*_t110*_t293*_t296;
  const double _t298 = _hc2[1]*_t122;
  const double _t299 = _t124*_t6;
  const double _t300 = _t119 + (0.7e1 / 0.12288e5)*_t298*_t299;
  const double _t301 = _t275*_t42;
  const double _t302 = _t275*_t96;
  const double _t303 = 0.2e1*_t126;
  const double _t304 = _t100*_t300;
  const double _t305 = _t274*_t32;
  const double _t306 = (0.1e1 / 0.48e2)*_hc2[1]*_t10*_t111*_t14*_t25*_t294*_t31*_t38*_t8 - _t126*_t305 - _t304;
  const double _t307 = _t220*_t276;
  const double _t308 = _t126*_t301 + _t131*_t306 + _t260*_t302 + _t260*_t307 + _t271*_t303 - _t297*_t74 + _t300*_t43;
  const double _t309 = _t133*_t292 + _t135*_t308 + _t285*_t286 + _t287*_t288 + _t290*_t291;
  const double d2F_dna2 = 0.2e1*_t105*_t24*_t26*_t50*_t53*_t67 - 0.1e1 / 0.3e1*_t56*_t57 - 0.029166666666666667*_t65 + na*(_t137*_t56 + _t139*_t143 + 0.065625000000000003*_t146 + 0.00063802083333333332*_t154 - _t156*_t158 + _t163 + _t242);
  const double d2F_dna_dgaa = _t136 + na*(_t105*_t160*_t24*_t249*_t26*_t50*_t53 + 0.0062500000000000003*_t105*_t24*_t46*_t47*_t50*_t6*_t61*_t62*_t67 + _t24*_t26*_t284*_t50*_t53*_t67 - 0.021874999999999999*_t243 - 0.00027343750000000003*_t246 - _t247*_t248);
  const double d2F_dgaa2 = _t309*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t310 = (0.2e1 / 0.3e1)*_t16;
  const double _t311 = (0.1e1 / 0.12e2)*_t142;
  const double _t312 = (0.1e1 / (na * na * na * na));
  const double _t313 = (0.14e2 / 0.27e2)*_t76;
  const double _t314 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t315 = (0.1e1 / 0.9e1)*_t140*_t314;
  const double _t316 = _t232*(_t62 * _t62 * _t62)/_t45;
  const double _t318 = 0.043749999999999997*_t157;
  const double _t324 = _t137*_t4;
  const double _t339 = _t19*_t244;
  const double _t341 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t342 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t345 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t347 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t349 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t350 = pow(_t7, -0.13e2);
  const double _t351 = _t349*_t350;
  const double _t362 = pow(M_PI, 0.5e1);
  const double _t363 = pow(M_PI, 0.7e1);
  const double _t364 = pow(_t7, -0.9e1);
  const double _t366 = _t222*_t310;
  const double _t367 = (0.1e1 / 0.6e1)*_t142;
  const double _t372 = _t144*_t63;
  const double _t374 = 0.043749999999999997*_t64;
  const double _t376 = 0.00054687500000000005*_t339;
  const double _t379 = _t109*_t289;
  const double _t391 = _t183*gaa;
  const double _t392 = _t185*_t200*gaa;
  const double _t393 = pow(na, -0.17e2 / 0.2e1);
  const double _t396 = pow(M_PI, 0.37e2 / 0.6e1)/pow(_t7, 0.11e2);
  const double _t404 = pow(na, -0.23e2 / 0.6e1);
  const double _t405 = _t112*_t47;
  const double _t407 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t408 = pow(gaa, 0.5e1 / 0.2e1);
  const double _t411 = _t289*_t291;
  const double _t429 = 0.018750000000000003*_t108*_t289;
  const double _t317 = _t106*_t316;
  const double _t319 = _t105*_t159;
  const double _t320 = _t160*_t51;
  const double _t321 = _t319*_t320;
  const double _t322 = (0.1e1 / (_t66 * _t66 * _t66));
  const double _t323 = _t155*_t241;
  const double _t325 = (0.4e1 / 0.9e1)*_t1*_t16*_t174*_t3 - _t164*_t313 - 0.91e2 / 0.432e3*_t167*_t170*_t60 - _t173*(_hc2[5]*_t324 + _hc2[8]*_t138*_t143) - _t68*(_hc1[7]*_t324 + _hc2[5]*_t13*_t166 + _hc2[8]*_t172*_t9 - _t68*(-_hc1[9]*_t68 - _hc2[8]*_t173)) - 0.1729e4 / 0.2592e4*_t69/pow(na, 0.25e2 / 0.6e1);
  const double _t326 = _t29*_t325;
  const double _t327 = 0.3e1*_t94;
  const double _t328 = _t176*_t327;
  const double _t329 = _t176*_t96;
  const double _t330 = 0.3e1*_t103;
  const double _t331 = 0.3e1*_t216;
  const double _t332 = _t102*_t94;
  const double _t333 = _t219*_t73;
  const double _t334 = _t218*_t220;
  const double _t335 = _t102*_t334;
  const double _t336 = _t39/(_t41 * _t41 * _t41 * _t41);
  const double _t337 = _t103*_t218;
  const double _t338 = _t336*_t337;
  const double _t340 = _t82*_t92;
  const double _t343 = _t21*_t342;
  const double _t344 = (0.1e1 / 0.27648e5)*_t84;
  const double _t346 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t348 = _t346*_t347;
  const double _t352 = _t19*_t343;
  const double _t353 = (0.1e1 / 0.4608e4)*_t352;
  const double _t354 = _hc0[2]*_t193;
  const double _t355 = (_t84 * _t84 * _t84);
  const double _t356 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t357 = _t195*_t84;
  const double _t358 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t19*_t193*_t197*_t20*_t342*_t345*_t84*_t88 + (0.1e1 / 0.144e3)*_hc0[1]*_t183*_t19*_t72*_t80*_t81*_t84*_t86*_t87*_t88 - _hc0[1]*_t197*_t204*_t345*_t353*_t354 + (0.1e1 / 0.3072e4)*_hc0[2]*_t184*_t185*_t188*_t19*_t72*_t84*_t86*_t87*_t88 - _hc0[3]*_t213*_t343*_t344*_t99 + (0.1e1 / 0.512e3)*_hc1[0]*_t185*_t19*_t192*_t193*_t196*_t197*_t341*_t84*_t88 + (0.1e1 / 0.4608e4)*_hc1[0]*_t19*_t20*_t202*_t203*_t342*_t346*_t347*_t349*_t350 - 0.455e3 / 0.648e3*_t17*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.1e1 / 0.1536e4*_t175*_t213*_t83*_t85 - 0.7e1 / 0.384e3*_t175*_t214*_t78 + (0.119e3 / 0.1152e4)*_t182*_t19*_t20*_t22*_t23*_t25*_t31*_t72 + (0.1e1 / 0.1536e4)*_t184*_t185*_t19*_t192*_t193*_t196*_t197*_t202*_t203*_t72 - 0.1e1 / 0.3072e4*_t184*_t201*_t357*_t72 - 0.1e1 / 0.512e3*_t186*_t190*_t341 + (0.1e1 / 0.768e3)*_t19*_t20*_t22*_t23*_t25*_t31*_t325*_t36 - 0.1e1 / 0.256e3*_t207*_t341 - 0.455e3 / 0.20736e5*_t339*_t340 - _t344*_t348*_t351*_t352*_t88 - _t348*_t351*_t353*_t355*_t356 - 0.595e3 / 0.2592e4*_t35/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t359 = _t179*_t38;
  const double _t360 = _t240*_t38;
  const double _t361 = _t223*_t312;
  const double _t365 = _t225*_t38;
  const double _t368 = _t225*_t94;
  const double _t369 = _hc1[0]*_t85;
  const double _t370 = _t191*_t229;
  const double _t371 = _t156*_t289;
  const double _t373 = _t151*_t247;
  const double _t375 = _t151*_t156;
  const double _t377 = _t105*_t249;
  const double _t378 = _t320*_t377;
  const double _t380 = -0.2e1*_t127 - 0.2e1*_t132 - _t275*_t74;
  const double _t381 = _t134*_t322;
  const double _t382 = _t155*_t284;
  const double _t383 = (0.91e2 / 0.864e3)*_t165*_t250 + (0.5e1 / 0.96e2)*_t171*_t252 - _t68*(-_hc2[8]*_t113*_t255 - _t12*_t251*_t252);
  const double _t384 = _t29*_t383;
  const double _t385 = _t126*_t176;
  const double _t386 = _t178*_t257;
  const double _t387 = 0.2e1*_t270;
  const double _t388 = 0.2e1*_t96;
  const double _t389 = _t258*_t388;
  const double _t390 = _t102*_t307;
  const double _t394 = (0.1e1 / 0.221184e6)*_t10*_t123*_t393;
  const double _t395 = _t185*_t189;
  const double _t397 = _t185*_t205;
  const double _t398 = (0.1e1 / 0.110592e6)*_t10*_t123*_t393*_t396*_t397 + _t118*_t175*_t208*gaa + _t181 + (0.119e3 / 0.1728e4)*_t182*_t34*gaa + (0.1e1 / 0.2304e4)*_t184*_t185*_t198*_t206*gaa - _t185*_t357*_t394*_t396 + _t190*_t392 - _t199*_t392 - 0.7e1 / 0.288e3*_t209*_t78*gaa - _t210*_t214*_t256 - _t211*_t213*_t256*_t85 - 0.1e1 / 0.1152e4*_t212*_t83*_t86*_t89*gaa + _t215*_t383 + (0.119e3 / 0.27648e5)*_t263/pow(na, 0.47e2 / 0.6e1) + pow(M_PI, 0.25e2 / 0.6e1)*_t267*_t394*_t395 + (0.1e1 / 0.3456e4)*_t269/pow(na, 0.49e2 / 0.6e1) + (0.1e1 / 0.216e3)*_t340*_t391;
  const double _t399 = (0.1e1 / 0.8e1)*_t115;
  const double _t400 = -_t128*_t399 - 0.3e1*_t129;
  const double _t401 = 0.2e1*_t283;
  const double _t402 = _t283*_t38;
  const double _t403 = _t23*_t38*_t89;
  const double _t406 = _hc2[1]*_t404*_t405;
  const double _t409 = _t133*_t249;
  const double _t410 = _t320*_t409;
  const double _t412 = _t155*_t308;
  const double _t413 = _t380*_t381;
  const double _t414 = -_t308;
  const double _t415 = 0.2e1*_t292;
  const double _t416 = (0.1e1 / 0.96e2)*_hc2[5]*_t254*_t295 + (0.7e1 / 0.288e3)*_t12*_t296*_t70;
  const double _t417 = _t29*_t416;
  const double _t418 = _t300*_t73;
  const double _t419 = _t257*_t303;
  const double _t420 = -0.49e2 / 0.18432e5*_hc2[1]*_t120*_t121*_t262*_t299 - 0.7e1 / 0.73728e5*_t168*_t265*_t266*_t267*_t268*_t289 + (0.1e1 / 0.768e3)*_t19*_t20*_t22*_t23*_t25*_t31*_t36*_t416 + (0.1e1 / 0.192e3)*_t20*_t22*_t23*_t25*_t256*_t31*_t36*gaa + (0.1e1 / 0.384e3)*_t20*_t22*_t23*_t25*_t31*_t36*_t72 - _t261 - _t264;
  const double _t421 = _t260*_t276;
  const double _t422 = _t130*_t307;
  const double _t423 = _t103*_t276;
  const double _t424 = _t14*_t32;
  const double _t425 = _t115*_t126;
  const double _t426 = (0.1e1 / 0.24e2)*_hc2[1]*_t10*_t111*_t14*_t25*_t294*_t31*_t38*_t8 - 0.2e1*_t304 - 0.1e1 / 0.6e1*_t424*_t425;
  const double _t427 = _t336*_t400;
  const double _t428 = _t307*_t38;
  const double _t430 = (0.5e1 / 0.8192e4)*pow(M_PI, 0.29e2 / 0.6e1)*_t112*_t298;
  const double _t431 = (0.1e1 / 0.32e2)*_hc2[1]*_t8/_t408;
  const double _t432 = _t300*_t399;
  const double _t433 = _t110*_t42;
  const double _t434 = (0.1e1 / 0.16e2)*_t293*_t296;
  const double _t435 = _t110*_t96;
  const double d3F_dna3 = _t139*_t311 + 0.19687500000000002*_t146 + 0.0019140625*_t154 - 0.087499999999999994*_t156*_t157 + 0.3e1*_t163 + 0.3e1*_t242 + _t310*_t56 + na*(-0.1e1 / 0.36e2*_hc0[3]*_t149*_t312 + 0.19687500000000002*_t105*_t144*_t24*_t47*_t48*_t50*_t61*_t62*_t67 + 0.0019140625*_t105*_t147*_t148*_t149*_t150*_t24*_t27*_t50*_t67 + _t105*_t159*_t24*_t26*_t322*_t50*_t53*(-0.2e1*_t104 - 0.2e1*_t75 - 0.2e1*_t95) - _t105*_t160*_t24*_t241*_t26*_t50*_t53 - _t139*_t315 - 0.36093750000000002*_t145/pow(na, 0.13e2 / 0.2e1) - 0.0086132812500000003*_t153/pow(na, 0.10e2) + 0.2e1*_t159*_t160*_t24*_t241*_t26*_t50*_t53 + _t24*_t26*_t50*_t53*_t67*(_t131*((0.1e1 / 0.6e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t193*_t202*_t203*_t232*_t312*_t362*_t38 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t216*_t27*_t57*_t84*_t87*_t88*_t99 + (0.14e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t27*_t38*_t76*_t84*_t87*_t88*_t99 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t175*_t27*_t38*_t57*_t84*_t87*_t88*_t99 + _hc0[1]*_t1*_t27*_t57*_t72*_t84*_t87*_t88*_t94*_t99 + (0.1e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t140*_t228*_t27*_t314*_t38*_t84*_t87*_t88 + (0.1e1 / 0.36e2)*(M_PI * M_PI * M_PI)*_hc0[3]*_hc1[0]*_t27*_t312*_t38*_t84*_t87*_t88 + (0.1e1 / 0.12e2)*_hc1[0]*_t140*_t141*_t192*_t193*_t231*_t232*_t84*_t88*_t94 + (0.2e1 / 0.9e1)*_hc1[0]*_t140*_t192*_t193*_t202*_t203*_t231*_t232*_t314*_t38 + (0.1e1 / 0.6e1)*_hc1[0]*_t312*_t346*_t347*_t355*_t356*_t363*_t364*_t38 + (0.1e1 / 0.36e2)*_hc1[0]*_t312*_t346*_t347*_t363*_t364*_t38*_t84*_t88 - _t100*_t358 + (0.1e1 / 0.12e2)*_t140*_t141*_t192*_t193*_t231*_t232*_t38*_t72*_t84*_t88 - _t189*_t228*_t311*_t365*_t72 - _t194*_t224*_t234*_t315*_t88 - 0.1e1 / 0.6e1*_t204*_t348*_t361*_t363*_t364 - _t206*_t234*_t367*_t94 - _t212*_t365*_t366 - 0.1e1 / 0.12e2*_t232*_t354*_t361*_t362*_t85*_t88 - _t235*_t367*_t38*_t72 - _t238*_t331 - _t31*_t328 - _t311*_t368*_t370 - _t326*_t40 - _t366*_t368*_t369) + _t177*_t331 + 0.6e1*_t179*_t332 + _t217*_t331 + _t218*_t330*_t333 + _t221*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t57*_t84*_t87*_t88*_t94*_t99 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t27*_t38*_t57*_t72*_t84*_t87*_t88*_t99 + (0.1e1 / 0.18e2)*_hc1[0]*_t140*_t141*_t192*_t193*_t231*_t232*_t38*_t84*_t88 - 0.1e1 / 0.9e1*_t142*_t236 - 0.4e1 / 0.9e1*_t16*_t227 - _t230*_t233 - 0.2e1*_t237 - 0.4e1*_t238*_t94 - 0.2e1*_t239) + _t240*_t327*_t97 + 0.3e1*_t240*_t359 + _t326*_t74 + _t327*_t335 + _t328*_t42 + _t329*_t330 + 0.2e1*_t334*_t360 + _t338*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t38*_t57*_t84*_t87*_t88*_t99 - 0.3e1*_t101 - 0.3e1*_t98) + _t358*_t43) - _t313*_t56 - 9.3044704861111107e-6*_t317*pow(gaa, 0.9e1 / 0.2e1)/pow(na, 0.27e2 / 0.2e1) - _t318*_t321 - _t318*_t323);
  const double d3F_dna2_dgaa = 0.2e1*_t135*_t284 - _t158*_t247 + 0.2e1*_t162*_t249 - 0.043749999999999997*_t243 - 0.00054687500000000005*_t246 + _t291*_t371 + na*(0.098437500000000011*_t107*_t372 + _t135*(_t102*_t389 + _t117*_t219*_t337 + _t126*_t335 + _t130*_t178*_t179 + _t131*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t270*_t57*_t84*_t87*_t88*_t99 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t112*_t120*_t168*_t23*_t253*_t277*_t84*_t87*_t88*_t94 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t126*_t27*_t57*_t72*_t84*_t87*_t88*_t99 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t256*_t27*_t38*_t57*_t84*_t87*_t88*_t99 + (0.1e1 / 0.36e2)*_hc1[0]*_t126*_t140*_t141*_t192*_t193*_t231*_t232*_t84*_t88 + (0.1e1 / 0.288e3)*_hc2[1]*_t112*_t185*_t192*_t193*_t38*_t404*_t407*_t47*_t84*_t86*_t88 - _t100*_t398 - 0.1e1 / 0.36e2*_t112*_t169*_t268*_t277*_t403*_t46 - _t126*_t137*_t222*_t225*_t369 - _t126*_t143*_t225*_t370 - _t126*_t206*_t233*_t234 - _t216*_t281*_t32 - _t238*_t387 - _t31*_t385 - _t31*_t386 - 0.1e1 / 0.144e3*_t38*_t397*_t406*_t407*_t86 - _t384*_t40 - 0.1e1 / 0.288e3*pow(M_PI, 0.7e1 / 0.2e1)*_t395*_t403*_t406) + _t177*_t387 + _t178*_t283*_t97 + _t178*_t390 + _t180*_t257*_t96 + _t180*_t276*_t333 + _t216*_t259 + _t216*_t271 + _t217*_t387 + _t221*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t126*_t27*_t57*_t84*_t87*_t88*_t99 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t112*_t120*_t168*_t23*_t253*_t277*_t38*_t84*_t87*_t88 - _t274*_t280 - 0.2e1*_t278 - 0.2e1*_t279 - 0.2e1*_t282) + _t240*_t273 + _t260*_t329 + _t272*_t360 + _t302*_t332 + _t307*_t360 + _t334*_t402 + _t338*_t400 + _t359*_t401 + _t384*_t74 + _t385*_t42 + _t386*_t42 + _t398*_t43) + 0.00063802083333333332*_t147*_t148*_t373 + 0.0031445312500000002*_t147*_t245 - _t158*_t378 - _t158*_t382 + _t159*_t161*_t284 - _t162*_t284 + _t241*_t292 + 0.065625000000000003*_t247*_t372*_t49 + 3.9876302083333338e-6*_t317*pow(gaa, 0.7e1 / 0.2e1)/pow(na, 0.25e2 / 0.2e1) + _t319*_t380*_t381 + _t321*_t379 + _t323*_t379 - _t371*_t374 - _t375*_t376);
  const double d3F_dna_dgaa2 = _t309 + na*(_t135*(_t102*_t126*_t302 - _t103*_t297*_t96 + _t130*_t302*_t94 + _t130*_t389 + _t131*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t27*_t300*_t57*_t84*_t87*_t88*_t99 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t112*_t120*_t126*_t168*_t23*_t253*_t277*_t84*_t87*_t88 + (0.1e1 / 0.48e2)*_hc2[1]*_t10*_t111*_t14*_t25*_t294*_t31*_t8*_t94 - _t100*_t420 - 0.1e1 / 0.96e2*_t169*_t253*_t268*_t277*_t294*_t403 - _t270*_t305 - _t31*_t418 - _t31*_t419 - _t40*_t417) + _t217*_t300 + _t219*_t275*_t423 + _t221*_t426 + _t257*_t260*_t388 + _t270*_t301 + _t271*_t387 + _t273*_t401 - _t297*_t42*_t94 + _t302*_t402 + _t303*_t390 + _t306*_t359 + _t306*_t94*_t97 + _t333*_t421 + _t401*_t428 + _t417*_t74 + _t418*_t42 + _t419*_t42 + _t420*_t43 + _t422*_t94 + _t423*_t427) - 0.00095703124999999998*_t152*_t244*gaa + _t156*_t286*_t405 + _t162*_t414 + _t183*_t288*_t375 - _t248*_t410 - _t248*_t412 + _t284*_t415 - 0.010937499999999999*_t285*_t64 - _t290*_t374 - 1.7089843750000002e-6*_t317*_t408/pow(na, 0.23e2 / 0.2e1) - _t373*_t376 + _t377*_t413 + _t378*_t411 + _t382*_t411);
  const double d3F_dgaa3 = na*(-0.0015625000000000001*_t106*_t108*_t294 + 0.0093750000000000014*_t108*_t247*_t405 + _t133*_t161*_t414 + _t135*(_hc1[0]*_t31*_t42*_t430*_t87 + _t110*_t219*_t399*_t421 + _t110*_t293*_t431*_t74 + 0.3e1*_t126*_t422 - _t126*_t433*_t434 + (0.1e1 / 0.4e1)*_t130*_t425*_t435 + _t131*((0.1e1 / 0.16e2)*_hc2[1]*_t10*_t111*_t126*_t14*_t25*_t294*_t31*_t8 - _t128*_t293*_t431 - _t424*_t432 - _t430*_t90) + _t220*_t260*_t426 - _t260*_t434*_t435 + 0.3e1*_t271*_t300 + 0.3e1*_t273*_t306 + _t306*_t38*_t399*_t435 + 0.2e1*_t306*_t428 + _t421*_t427 + _t432*_t433) + 0.00017578125000000005*_t287 + _t308*_t415 + 7.3242187500000023e-7*_t316*_t59/pow(na, 0.21e2 / 0.2e1) + 0.0003515625000000001*_t373*_t391 + _t409*_t413 + _t410*_t429 + _t412*_t429);
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na);
  const double _t13 = _t12 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t15 = _t12 > 0;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = my_piecewise3(_t15, _t10, _t16);
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t17));
  const double _t19 = _t9*(-_t11 + 0.2e1*nb);
  const double _t20 = _t19 <= 0;
  const double _t21 = _t19 > 0;
  const double _t22 = my_piecewise3(_t21, -_t10, _t16);
  const double _t23 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t22));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t14, _t23) + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = gaa + 0.2e1*gab + gbb;
  const double _t27 = sqrt(_t26);
  const double _t28 = _t25*_t27;
  const double _t29 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t30 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t31 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t32 = _t30*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = (0.1e1 / 0.12e2)*_t33;
  const double _t35 = (_t24 * _t24);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (0.1e1 / 0.48e2)*_t36;
  const double _t38 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t39 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t40 = _t3*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = _t37*_t41;
  const double _t43 = (_t26 * _t26);
  const double _t44 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t45 = M_CBRT3;
  const double _t46 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t47 = 0.1e1 - M_LN2;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (_t24 * _t24 * _t24);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (M_PI * M_PI);
  const double _t52 = _t48*_t51;
  const double _t53 = _t50*_t52;
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t72 = pow(_t26, 0.3e1 / 0.2e1);
  const double _t73 = sqrt(0.3e1);
  const double _t74 = sqrt(M_PI);
  const double _t75 = _t73*_t74;
  const double _t76 = _t50*_t75;
  const double _t77 = _t72*_t76;
  const double _t78 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t79 = 0.0041666666666666666*_t78;
  const double _t80 = pow(_t24, _t77*_t79)*_t47;
  const double _t81 = _t80/_t51;
  const double _t82 = _t49*_t81;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, _t28*_t34, _hc1);
  const double _t54 = xc_expm1(-_hc0[0]*_t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t48*_t55;
  const double _t57 = _t45*_t46*_t56;
  const double _t58 = _t44*_t57;
  const double _t60 = _hc1[0]*_t59;
  const double _t61 = _t58*_t60;
  const double _t62 = (0.1e1 / 0.768e3)*_t61;
  const double _t63 = _t43*_t62;
  const double _t64 = _t26*_t42 + _t63;
  const double _t65 = _hc1[0]*_t52;
  const double _t66 = _t55*_t64;
  const double _t67 = _t65*_t66 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t65*_t68;
  const double _t70 = _t64*_t69;
  const double _t71 = xc_log1p(_t70);
  const double _t83 = _t71*_t82;
  const double _t84 = _hc0[0] + _t83;
  const double zk = _t84;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t86 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t87 = (0.1e1 / 0.6e1)*_t86;
  const double _t89 = -_t9;
  const double _t90 = (0.1e1 / (_t1 * _t1));
  const double _t91 = _t8*_t90;
  const double _t92 = _t89 + _t91;
  const double _t93 = -_t92;
  const double _t96 = _t5*_t87;
  const double _t98 = _t28*_t32;
  const double _t99 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t100 = (0.7e1 / 0.72e2)*_t99;
  const double _t101 = -_t100*_t98;
  const double _t102 = _t18 + 0.1e1;
  const double _t103 = my_piecewise3(_t15, _t93, 0);
  const double _t104 = _t102*_t103;
  const double _t105 = _t17 + 0.1e1;
  const double _t106 = (0.2e1 / 0.3e1)/_t105;
  const double _t107 = my_piecewise3(_t13, 0, _t104*_t106);
  const double _t108 = _t23 + 0.1e1;
  const double _t109 = my_piecewise3(_t21, _t92, 0);
  const double _t110 = _t108*_t109;
  const double _t111 = _t22 + 0.1e1;
  const double _t112 = (0.2e1 / 0.3e1)/_t111;
  const double _t113 = my_piecewise3(_t20, 0, _t110*_t112);
  const double _t114 = (0.1e1 / 0.2e1)*_t107 + (0.1e1 / 0.2e1)*_t113;
  const double _t115 = -_t114;
  const double _t116 = _t27*_t36;
  const double _t117 = _t116*_t34;
  const double _t118 = _t101 + _t115*_t117;
  const double _t123 = _t107 + _t113;
  const double _t124 = -_t123;
  const double _t125 = pow(_t24, -0.5e1);
  const double _t126 = -0.2e1*_t107 - 0.2e1*_t113;
  const double _t127 = (0.1e1 / 0.768e3)*_t43;
  const double _t128 = (0.3e1 / 0.2e1)*_t107 + (0.3e1 / 0.2e1)*_t113;
  const double _t129 = -_t128;
  const double _t130 = _t44*_t52;
  const double _t138 = _t45*_t46*_t48;
  const double _t139 = _t138*_t44;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t144 = _t36*_t40;
  const double _t145 = _t143*_t144;
  const double _t146 = (0.7e1 / 0.144e3)*_t145;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t150 = (0.7e1 / 0.1152e4)*_t43;
  const double _t168 = _t35*_t81;
  const double _t171 = _t44*_t75;
  const double _t172 = _t171*_t72;
  const double _t173 = _t172*_t79;
  const double _t174 = log(_t24);
  const double _t175 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t176 = 0.014583333333333334*_t175;
  const double _t177 = -_t176*_t77;
  const double _t178 = _t129*_t173 + _t177;
  const double _t179 = _t114*_t173 + _t174*_t178;
  const double _t182 = _t9 + _t91;
  const double _t183 = -_t182;
  const double _t186 = my_piecewise3(_t21, _t182, 0);
  const double _t187 = _t108*_t112;
  const double _t188 = my_piecewise3(_t20, 0, _t186*_t187);
  const double _t189 = my_piecewise3(_t15, _t183, 0);
  const double _t190 = _t102*_t106;
  const double _t191 = my_piecewise3(_t13, 0, _t189*_t190);
  const double _t192 = (0.1e1 / 0.2e1)*_t188 + (0.1e1 / 0.2e1)*_t191;
  const double _t193 = -_t192;
  const double _t194 = _t101 + _t117*_t193;
  const double _t198 = _t188 + _t191;
  const double _t199 = -_t198;
  const double _t200 = -0.2e1*_t188 - 0.2e1*_t191;
  const double _t202 = (0.3e1 / 0.2e1)*_t188 + (0.3e1 / 0.2e1)*_t191;
  const double _t203 = -_t202;
  const double _t221 = _t173*_t203 + _t177;
  const double _t222 = _t173*_t192 + _t174*_t221;
  const double _t225 = 0.0062500000000000003*_t78;
  const double _t228 = _t174/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t232 = (0.1e1 / 0.24e2)*_t25;
  const double _t233 = (0.1e1 / (_t27));
  const double _t234 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t235 = _t234*_t29*_t30;
  const double _t236 = _t233*_t235;
  const double _t237 = _t232*_t236;
  const double _t240 = pow(_t1, -0.35e2 / 0.6e1);
  const double _t241 = (0.1e1 / 0.6144e4)*_t240;
  const double _t242 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t243 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t248 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t259 = 0.012500000000000001*_t78;
  const double _t261 = _t236*_t25;
  const double _t262 = (0.1e1 / 0.12e2)*_t261;
  const double _t264 = _t36*_t41;
  const double _t265 = (0.1e1 / 0.3072e4)*_t240;
  const double _t266 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  double _hc2[10];
  mbeta(p, _t7, 0, _hc2);
  const double _t85 = _hc0[4]*_t5;
  const double _t88 = -_t85*_t87;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t88 + _t94;
  const double _t97 = _hc1[4]*_t96;
  const double _t119 = _hc2[1]*_t118 - _t97;
  const double _t120 = _t119*_t52;
  const double _t121 = _t64*_t68;
  const double _t122 = _t120*_t121;
  const double _t131 = _hc0[0]*_t130;
  const double _t132 = _t129*_t131;
  const double _t133 = -_t132 - _t53*_t95;
  const double _t134 = (0.1e1 / (_t54 * _t54));
  const double _t135 = _t54 + 0.1e1;
  const double _t136 = _t134*_t135;
  const double _t137 = _t133*_t136;
  const double _t140 = _t137*_t139;
  const double _t141 = _t140*_t60;
  const double _t142 = _t127*_t141;
  const double _t148 = _hc1[0]*_t58;
  const double _t149 = _t147*_t148;
  const double _t151 = _t149*_t150;
  const double _t152 = _t146*_t26 + _t151;
  const double _t153 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t126*_t43*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.768e3)*_t119*_t43*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.48e2)*_t124*_t26*_t3*_t38*_t39*_t50 - _t142 - _t152;
  const double _t154 = _t153*_t69;
  const double _t155 = (0.1e1 / (_t67 * _t67));
  const double _t156 = _t155*_t65;
  const double _t157 = _t120*_t66;
  const double _t158 = _t55*_t65;
  const double _t159 = _t153*_t158;
  const double _t160 = _hc1[0]*_t133*_t134*_t135*_t48*_t51*_t64 - _t157 - _t159;
  const double _t161 = _t160*_t64;
  const double _t162 = _t156*_t161;
  const double _t163 = _t122 + _t154 + _t162;
  const double _t164 = _t70 + 0.1e1;
  const double _t165 = (0.1e1 / (_t164));
  const double _t166 = _t165*_t82;
  const double _t167 = _t163*_t166;
  const double _t169 = _t128*_t71;
  const double _t170 = _t168*_t169;
  const double _t180 = _t179*_t83;
  const double _t181 = _t167 + _t170 + _t180;
  const double _t184 = _hc0[1]*_t183;
  const double _t185 = _t184 + _t88;
  const double _t195 = _hc2[1]*_t194 - _t97;
  const double _t196 = _t195*_t52;
  const double _t197 = _t121*_t196;
  const double _t201 = _t185*_t53;
  const double _t204 = _t131*_t203;
  const double _t205 = -_t201 - _t204;
  const double _t206 = _t136*_t205;
  const double _t207 = _t139*_t206;
  const double _t208 = _t207*_t60;
  const double _t209 = _t127*_t208;
  const double _t210 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t200*_t43*_t45*_t46*_t48*_t55*_t59 - _t152 + (0.1e1 / 0.768e3)*_t195*_t43*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.48e2)*_t199*_t26*_t3*_t38*_t39*_t50 - _t209;
  const double _t211 = _t210*_t69;
  const double _t212 = _t196*_t66;
  const double _t213 = _t158*_t210;
  const double _t214 = _hc1[0]*_t134*_t135*_t205*_t48*_t51*_t64 - _t212 - _t213;
  const double _t215 = _t156*_t64;
  const double _t216 = _t214*_t215;
  const double _t217 = _t197 + _t211 + _t216;
  const double _t218 = _t166*_t217;
  const double _t219 = _t168*_t71;
  const double _t220 = _t202*_t219;
  const double _t223 = _t222*_t83;
  const double _t224 = _t218 + _t220 + _t223;
  const double _t226 = _t71*_t80;
  const double _t227 = _t226*_t73;
  const double _t229 = _t227*_t228;
  const double _t230 = _t229*_t27;
  const double _t231 = _t225*_t230;
  const double _t238 = _hc2[1]*_t48;
  const double _t239 = _t121*_t238;
  const double _t244 = _hc2[1]*_t56;
  const double _t245 = _t125*_t243*_t244;
  const double _t246 = _t242*_t245;
  const double _t247 = _t246*_t72;
  const double _t249 = _t241*_t247 + _t248*_t62 + _t42;
  const double _t250 = _t249*_t69;
  const double _t251 = _t238*_t66;
  const double _t252 = _t158*_t249;
  const double _t253 = -_t237*_t251 - _t252;
  const double _t254 = _t215*_t253;
  const double _t255 = _t237*_t239 + _t250 + _t254;
  const double _t256 = _t166*_t255;
  const double _t257 = _t231 + _t256;
  const double _t258 = _t1*_t257;
  const double _t260 = _t230*_t259;
  const double _t263 = _t239*_t262;
  const double _t267 = _t247*_t265 + (0.1e1 / 0.24e2)*_t264 + _t266*_t62;
  const double _t268 = _t267*_t69;
  const double _t269 = (0.1e1 / 0.12e2)*_t251*_t261;
  const double _t270 = _t158*_t267;
  const double _t271 = -_t269 - _t270;
  const double _t272 = _t215*_t271;
  const double _t273 = _t263 + _t268 + _t272;
  const double _t274 = _t166*_t273;
  const double _t275 = _t260 + _t274;
  const double dF_dna = _t1*(_t181 + _t95) + _t84;
  const double dF_dnb = _t1*(_t185 + _t224) + _t84;
  const double dF_dgaa = _t258;
  const double dF_dgab = _t1*_t275;
  const double dF_dgbb = _t258;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t276 = (0.1e1 / 0.3e1)*_t86;
  const double _t281 = (0.2e1 / 0.9e1)*_t38;
  const double _t283 = 0.2e1*_t90;
  const double _t284 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t285 = 0.2e1*_t284;
  const double _t286 = _t285*_t8;
  const double _t287 = -_t283 + _t286;
  const double _t296 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t297 = (0.91e2 / 0.432e3)*_t296;
  const double _t298 = _t297*_t98;
  const double _t299 = _t116*_t32;
  const double _t300 = _t115*_t299;
  const double _t301 = (0.7e1 / 0.36e2)*_t99;
  const double _t302 = (0.1e1 / (_t105 * _t105));
  const double _t303 = (0.2e1 / 0.9e1)*_t302;
  const double _t304 = _t102*(_t103 * _t103);
  const double _t305 = my_piecewise3(_t15, _t287, 0);
  const double _t306 = my_piecewise3(_t13, 0, _t190*_t305 - _t303*_t304);
  const double _t307 = my_piecewise3(_t21, -_t287, 0);
  const double _t308 = (0.1e1 / (_t111 * _t111));
  const double _t309 = (0.2e1 / 0.9e1)*_t308;
  const double _t310 = _t108*(_t109 * _t109);
  const double _t311 = my_piecewise3(_t20, 0, _t187*_t307 - _t309*_t310);
  const double _t312 = (0.1e1 / 0.2e1)*_t306 + (0.1e1 / 0.2e1)*_t311;
  const double _t313 = -_t312;
  const double _t314 = _t115*_t34;
  const double _t315 = _t27*_t50;
  const double _t316 = _t314*_t315;
  const double _t317 = _t117*_t313 + _t124*_t316 + _t298 - _t300*_t301;
  const double _t320 = _t281*_t5;
  const double _t335 = _t40*_t50;
  const double _t336 = _t143*_t335;
  const double _t337 = _t124*_t336;
  const double _t338 = (0.7e1 / 0.72e2)*_t337;
  const double _t339 = _t306 + _t311;
  const double _t340 = -_t339;
  const double _t341 = _t41*_t50;
  const double _t342 = _t340*_t341;
  const double _t343 = (0.1e1 / 0.48e2)*_t342;
  const double _t344 = (0.1e1 / 0.48e2)*_t26;
  const double _t345 = _t41*_t44;
  const double _t346 = _t124*_t345;
  const double _t347 = _t129*_t346;
  const double _t349 = (0.7e1 / 0.576e3)*_t147;
  const double _t350 = _t349*_t43;
  const double _t358 = (0.1e1 / 0.384e3)*_t43;
  const double _t360 = -0.2e1*_t306 - 0.2e1*_t311;
  const double _t372 = _t129*_t130;
  const double _t374 = (0.3e1 / 0.2e1)*_t306 + (0.3e1 / 0.2e1)*_t311;
  const double _t375 = -_t374;
  const double _t377 = _t126*_t129;
  const double _t378 = _t125*_t52;
  const double _t393 = pow(_t24, -0.6e1);
  const double _t394 = -0.5e1 / 0.2e1*_t107 - 0.5e1 / 0.2e1*_t113;
  const double _t395 = _t393*_t394;
  const double _t396 = _t126*_t395;
  const double _t403 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t404 = _t144*_t403;
  const double _t405 = (0.35e2 / 0.216e3)*_t404;
  const double _t407 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t408 = (0.119e3 / 0.3456e4)*_t407;
  const double _t422 = (_t179 * _t179);
  const double _t425 = _t172*_t176;
  const double _t426 = -_t114*_t425;
  const double _t427 = _t125*_t75;
  const double _t428 = _t427*_t72;
  const double _t429 = _t428*_t79;
  const double _t430 = _t114*_t429;
  const double _t431 = _t178*_t25;
  const double _t432 = _t114*_t431;
  const double _t433 = pow(_t1, -0.11e2 / 0.2e1);
  const double _t434 = 0.065625000000000003*_t433;
  const double _t435 = _t434*_t77;
  const double _t436 = _t129*_t172;
  const double _t437 = 0.029166666666666667*_t175;
  const double _t438 = _t173*_t375 + _t377*_t429 + _t435 - _t436*_t437;
  const double _t439 = _t174*_t438;
  const double _t440 = _t126*_t430 + _t173*_t312 + _t426 + _t432 + _t439;
  const double _t447 = _t24*_t81;
  const double _t459 = _t193*_t299;
  const double _t460 = my_piecewise3(_t15, _t286, 0);
  const double _t461 = _t104*_t303;
  const double _t462 = my_piecewise3(_t13, 0, -_t189*_t461 + _t190*_t460);
  const double _t463 = my_piecewise3(_t21, -_t286, 0);
  const double _t464 = _t110*_t309;
  const double _t465 = my_piecewise3(_t20, 0, -_t186*_t464 + _t187*_t463);
  const double _t466 = (0.1e1 / 0.2e1)*_t462 + (0.1e1 / 0.2e1)*_t465;
  const double _t467 = -_t466;
  const double _t468 = -_t100*_t300 - _t100*_t459 + _t117*_t467 + _t199*_t316 + _t298;
  const double _t478 = (0.7e1 / 0.144e3)*_t337;
  const double _t479 = _t199*_t336;
  const double _t480 = (0.7e1 / 0.144e3)*_t479;
  const double _t481 = _t462 + _t465;
  const double _t482 = -_t481;
  const double _t483 = _t147*_t150;
  const double _t487 = -0.2e1*_t462 - 0.2e1*_t465;
  const double _t497 = _t130*_t203;
  const double _t503 = (0.3e1 / 0.2e1)*_t462 + (0.3e1 / 0.2e1)*_t465;
  const double _t504 = -_t503;
  const double _t508 = _t139*_t59;
  const double _t510 = -0.5e1 / 0.2e1*_t188 - 0.5e1 / 0.2e1*_t191;
  const double _t511 = _t393*_t510;
  const double _t514 = _t125*_t138;
  const double _t545 = _t192*_t431;
  const double _t546 = _t200*_t429;
  const double _t547 = _t129*_t546 + _t173*_t504 - _t176*_t436 - _t203*_t425 + _t435;
  const double _t548 = _t174*_t547;
  const double _t549 = _t173*_t466 + _t200*_t430 + _t426 + _t545 + _t548;
  const double _t558 = _t198*_t447;
  const double _t563 = _t283 + _t286;
  const double _t568 = my_piecewise3(_t15, _t563, 0);
  const double _t569 = (_t189 * _t189);
  const double _t570 = _t102*_t303;
  const double _t571 = my_piecewise3(_t13, 0, _t190*_t568 - _t569*_t570);
  const double _t572 = (_t186 * _t186);
  const double _t573 = _t108*_t309;
  const double _t574 = my_piecewise3(_t21, -_t563, 0);
  const double _t575 = my_piecewise3(_t20, 0, _t187*_t574 - _t572*_t573);
  const double _t576 = (0.1e1 / 0.2e1)*_t571 + (0.1e1 / 0.2e1)*_t575;
  const double _t577 = -_t576;
  const double _t578 = _t193*_t34;
  const double _t579 = _t199*_t315;
  const double _t580 = _t117*_t577 + _t298 - _t301*_t459 + _t578*_t579;
  const double _t588 = (0.7e1 / 0.72e2)*_t479;
  const double _t589 = _t571 + _t575;
  const double _t590 = -_t589;
  const double _t591 = _t341*_t590;
  const double _t592 = (0.1e1 / 0.48e2)*_t591;
  const double _t593 = _t203*_t345;
  const double _t594 = _t199*_t593;
  const double _t596 = -0.2e1*_t571 - 0.2e1*_t575;
  const double _t603 = (0.3e1 / 0.2e1)*_t571 + (0.3e1 / 0.2e1)*_t575;
  const double _t604 = -_t603;
  const double _t610 = _t200*_t514;
  const double _t621 = (_t222 * _t222);
  const double _t624 = _t192*_t25;
  const double _t625 = _t221*_t624;
  const double _t626 = _t172*_t437;
  const double _t627 = _t173*_t604 + _t203*_t546 - _t203*_t626 + _t435;
  const double _t628 = _t174*_t627;
  const double _t629 = _t173*_t576 - _t192*_t425 + _t192*_t546 + _t625 + _t628;
  const double _t638 = _t228*_t73;
  const double _t639 = _t225*_t638;
  const double _t643 = _t171*_t27;
  const double _t644 = _t114*_t643;
  const double _t645 = _t27*_t76;
  const double _t646 = _t175*_t645;
  const double _t647 = -0.021874999999999999*_t646;
  const double _t648 = _t129*_t643;
  const double _t649 = _t225*_t648 + _t647;
  const double _t650 = _t174*_t649;
  const double _t651 = _t225*_t644 + _t650;
  const double _t658 = _t27*_t639;
  const double _t662 = (0.1e1 / 0.48e2)*_t25;
  const double _t663 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t664 = M_CBRT2;
  const double _t665 = (0.1e1 / (_t31));
  const double _t666 = _t233*_t242;
  const double _t670 = _t233*_t25*_t32;
  const double _t671 = (0.7e1 / 0.144e3)*_t99;
  const double _t672 = -_t670*_t671;
  const double _t673 = _t115*_t33;
  const double _t674 = _t233*_t36;
  const double _t675 = (0.1e1 / 0.24e2)*_t674;
  const double _t676 = _t672 + _t673*_t675;
  const double _t682 = (0.1e1 / 0.768e3)*_t248;
  const double _t684 = _t241*_t72;
  const double _t685 = _t242*_t243;
  const double _t690 = pow(_t1, -0.41e2 / 0.6e1);
  const double _t706 = -_t100*_t670;
  const double _t707 = _t34*_t674;
  const double _t708 = _t115*_t707 + _t706;
  const double _t713 = (0.1e1 / 0.768e3)*_t266;
  const double _t715 = _t265*_t72;
  const double _t719 = (0.1e1 / 0.6e1)*_t261;
  const double _t728 = _t259*_t644;
  const double _t729 = -0.043749999999999997*_t646;
  const double _t730 = _t259*_t648 + _t729;
  const double _t731 = _t174*_t730;
  const double _t732 = _t728 + _t731;
  const double _t738 = _t27*_t638;
  const double _t739 = _t259*_t738;
  const double _t742 = _t259*_t638;
  const double _t750 = _t225*_t643;
  const double _t751 = _t203*_t750 + _t647;
  const double _t752 = _t174*_t751;
  const double _t753 = _t192*_t750 + _t752;
  const double _t760 = _t33*_t675;
  const double _t761 = _t193*_t760 + _t672;
  const double _t781 = _t193*_t707 + _t706;
  const double _t794 = _t259*_t643;
  const double _t795 = _t192*_t794;
  const double _t796 = _t203*_t794 + _t729;
  const double _t797 = _t174*_t796;
  const double _t798 = _t795 + _t797;
  const double _t807 = 0.0031250000000000002*_t78;
  const double _t810 = (_t174 * _t174)/(M_PI*pow(_t1, 0.7e1));
  const double _t811 = _t50*_t810;
  const double _t824 = (0.1e1 / (_t72));
  const double _t833 = _t235*_t824;
  const double _t834 = _t662*_t833;
  const double _t850 = _t232*_t833;
  const double _t865 = 0.025000000000000001*_t78;
  const double _t866 = _t738*_t865;
  const double _t870 = _t25*_t824;
  const double _t871 = _t235*_t870;
  const double _t872 = (0.1e1 / 0.12e2)*_t871;
  const double _t277 = -_t276*_t85;
  const double _t278 = 0.2e1*_t170;
  const double _t279 = 0.2e1*_t180;
  const double _t280 = 0.2e1*_t167;
  const double _t282 = _t281*_t85;
  const double _t288 = _hc0[1]*_t287;
  const double _t289 = -_hc0[5]*_t96;
  const double _t290 = _hc0[2]*_t93 + _t289;
  const double _t291 = _t290*_t93;
  const double _t292 = -_hc0[7]*_t96;
  const double _t293 = _hc0[5]*_t93 + _t292;
  const double _t294 = _t288 + _t291 - _t293*_t96;
  const double _t295 = _t282 + _t294;
  const double _t318 = _hc1[7]*_t96;
  const double _t319 = _hc2[5]*_t118 - _t318;
  const double _t321 = _hc1[4]*_t320;
  const double _t322 = -_hc2[5]*_t118*_t96 + _t321;
  const double _t323 = _hc2[1]*_t317 - _t319*_t96 + _t322;
  const double _t324 = _t323*_t52;
  const double _t325 = 0.2e1*_t68;
  const double _t326 = _t120*_t153;
  const double _t327 = _t155*_t161;
  const double _t328 = 0.2e1*_t327;
  const double _t329 = _t156*_t160;
  const double _t330 = 0.2e1*_t329;
  const double _t331 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t332 = 0.2e1*_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t64 - 0.2e1*_t157 - 0.2e1*_t159;
  const double _t333 = _t331*_t332;
  const double _t334 = _t161*_t65;
  const double _t348 = _t119*_t58;
  const double _t351 = _t58*_t59;
  const double _t352 = _t351*_t43;
  const double _t353 = (0.1e1 / 0.768e3)*_t352;
  const double _t354 = _t125*_t57;
  const double _t355 = _t126*_t354;
  const double _t356 = _hc1[0]*_t350;
  const double _t357 = _t355*_t59;
  const double _t359 = _t357*_t358;
  const double _t361 = _t354*_t60;
  const double _t362 = _t127*_t361;
  const double _t363 = _t119*_t59;
  const double _t364 = _t358*_t363;
  const double _t365 = _t140*_t364;
  const double _t366 = _t127*_t60;
  const double _t367 = (_t133 * _t133);
  const double _t368 = _t136*_t367;
  const double _t369 = _t139*_t368;
  const double _t370 = _t366*_t369;
  const double _t371 = _t295*_t53;
  const double _t373 = _t372*_t95;
  const double _t376 = _t131*_t375;
  const double _t379 = _hc0[0]*_t378;
  const double _t380 = _t377*_t379;
  const double _t381 = -_t371 - 0.2e1*_t373 - _t376 - _t380;
  const double _t382 = _t136*_t139;
  const double _t383 = _t366*_t382;
  const double _t384 = (_t135 * _t135);
  const double _t385 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t386 = _t384*_t385;
  const double _t387 = _t367*_t386;
  const double _t388 = _t387*_t43;
  const double _t389 = (0.1e1 / 0.384e3)*_t60;
  const double _t390 = _t139*_t389;
  const double _t391 = _t388*_t390;
  const double _t392 = _t366*_t57;
  const double _t397 = _t140*_t356;
  const double _t398 = _t125*_t137;
  const double _t399 = _t138*_t398;
  const double _t400 = _t126*_t389;
  const double _t401 = _t400*_t43;
  const double _t402 = _t399*_t401;
  const double _t406 = _t148*_t43;
  const double _t409 = _t26*_t405 + _t406*_t408;
  const double _t410 = _t119*_t359 - _t26*_t338 + _t26*_t343 + _t323*_t353 + _t344*_t347 - _t348*_t350 - _t355*_t356 + _t360*_t362 - _t365 - _t370 - _t381*_t383 + _t391 + _t392*_t396 + _t397 - _t402 + _t409;
  const double _t411 = _t264*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t63;
  const double _t412 = _t367*_t411;
  const double _t413 = _t412*_t65;
  const double _t414 = 0.2e1*_t386;
  const double _t415 = _t413*_t414;
  const double _t416 = _t324*_t66;
  const double _t417 = 0.2e1*_t55;
  const double _t418 = _t158*_t410;
  const double _t419 = 0.2e1*_hc1[0]*_t133*_t134*_t135*_t153*_t48*_t51 + _hc1[0]*_t134*_t135*_t367*_t411*_t48*_t51 + _hc1[0]*_t134*_t135*_t381*_t48*_t51*_t64 + 0.2e1*_t119*_t133*_t134*_t135*_t48*_t51*_t64 - _t326*_t417 - _t415 - _t416 - _t418;
  const double _t420 = _t120*_t328 + _t121*_t324 + _t153*_t330 + _t215*_t419 + _t325*_t326 + _t333*_t334 + _t410*_t69;
  const double _t421 = _t166*_t420;
  const double _t423 = _t422*_t83;
  const double _t424 = _t219*_t374;
  const double _t441 = _t440*_t83;
  const double _t442 = -_t163;
  const double _t443 = (0.1e1 / (_t164 * _t164));
  const double _t444 = _t443*_t82;
  const double _t445 = _t163*_t444;
  const double _t446 = _t442*_t445;
  const double _t448 = _t123*_t169;
  const double _t449 = _t447*_t448;
  const double _t450 = _t165*_t168;
  const double _t451 = _t128*_t450;
  const double _t452 = _t163*_t451;
  const double _t453 = 0.2e1*_t452;
  const double _t454 = _t179*_t280;
  const double _t455 = _t179*_t278;
  const double _t456 = _t421 + _t423 + _t424 + _t441 + _t446 + _t449 + _t453 + _t454 + _t455;
  const double _t457 = _t153*_t196;
  const double _t458 = _t120*_t210;
  const double _t469 = _hc2[5]*_t194 - _t318;
  const double _t470 = -_t469*_t96;
  const double _t471 = _hc2[1]*_t468 + _t322 + _t470;
  const double _t472 = _t471*_t52;
  const double _t473 = _t155*_t64;
  const double _t474 = _t120*_t473;
  const double _t475 = _t153*_t156;
  const double _t476 = 0.2e1*_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t64 - 0.2e1*_t212 - 0.2e1*_t213;
  const double _t477 = _t331*_t476;
  const double _t484 = _t195*_t58;
  const double _t485 = _hc1[0]*_t483;
  const double _t486 = _t200*_t354;
  const double _t488 = _t127*_t195;
  const double _t489 = _t486*_t59;
  const double _t490 = _t127*_t489;
  const double _t491 = _hc0[2]*_t183 + _t289;
  const double _t492 = _t491*_t93;
  const double _t493 = _hc0[5]*_t183 + _t292;
  const double _t494 = _t282 - _t493*_t96;
  const double _t495 = _hc0[1]*_t286 + _t492 + _t494;
  const double _t496 = _t495*_t53;
  const double _t498 = _t497*_t95;
  const double _t499 = _t130*_t185;
  const double _t500 = _t129*_t499;
  const double _t501 = _t200*_t379;
  const double _t502 = _t129*_t501;
  const double _t505 = _t131*_t504;
  const double _t506 = -_t496 - _t498 - _t500 - _t502 - _t505;
  const double _t507 = _t127*_t363;
  const double _t509 = _t137*_t508;
  const double _t512 = _t392*_t511;
  const double _t513 = _t126*_t206;
  const double _t515 = _t366*_t514;
  const double _t516 = _t200*_t399;
  const double _t517 = _t133*_t205;
  const double _t518 = _t386*_t43;
  const double _t519 = _t390*_t518;
  const double _t520 = _t119*_t490 + _t126*_t512 + _t140*_t485 - _t142*_t205 + _t203*_t344*_t346 + _t207*_t485 - _t207*_t507 + (0.1e1 / 0.48e2)*_t26*_t341*_t482 - _t26*_t478 - _t26*_t480 - _t348*_t483 + _t353*_t471 - _t355*_t485 + _t357*_t488 + _t362*_t487 - _t366*_t516 - _t383*_t506 + _t409 - _t483*_t484 - _t485*_t486 - _t488*_t509 - _t513*_t515 + _t517*_t519;
  const double _t521 = _t137*_t64;
  const double _t522 = _t196*_t521;
  const double _t523 = _t136*_t64;
  const double _t524 = _t205*_t523;
  const double _t525 = _t120*_t524;
  const double _t526 = _t64*_t65;
  const double _t527 = _t137*_t526;
  const double _t528 = _t414*_t526;
  const double _t529 = _t517*_t528;
  const double _t530 = _t136*_t526;
  const double _t531 = _t506*_t530;
  const double _t532 = _t457*_t55;
  const double _t533 = _t458*_t55;
  const double _t534 = _t472*_t66;
  const double _t535 = _t136*_t65;
  const double _t536 = _t205*_t535;
  const double _t537 = _t153*_t536;
  const double _t538 = _t137*_t65;
  const double _t539 = _t210*_t538;
  const double _t540 = _t158*_t520;
  const double _t541 = _t205*_t527 + _t522 + _t525 - _t529 + _t531 - _t532 - _t533 - _t534 + _t537 + _t539 - _t540;
  const double _t542 = _t121*_t472 + _t196*_t327 + _t210*_t329 + _t214*_t474 + _t214*_t475 + _t215*_t541 + _t334*_t477 + _t457*_t68 + _t458*_t68 + _t520*_t69;
  const double _t543 = _t166*_t542;
  const double _t544 = _t219*_t503;
  const double _t550 = _t549*_t83;
  const double _t551 = _t217*_t451;
  const double _t552 = _t202*_t450;
  const double _t553 = _t163*_t552;
  const double _t554 = _t179*_t218;
  const double _t555 = -_t217;
  const double _t556 = _t445*_t555;
  const double _t557 = _t179*_t220;
  const double _t559 = _t169*_t558;
  const double _t560 = 0.2e1*_t220;
  const double _t561 = 0.2e1*_t223;
  const double _t562 = 0.2e1*_t218;
  const double _t564 = _hc0[1]*_t563;
  const double _t565 = _t183*_t491;
  const double _t566 = _t564 + _t565;
  const double _t567 = _t494 + _t566;
  const double _t581 = _hc2[1]*_t580 - _hc2[5]*_t194*_t96 + _t321 + _t470;
  const double _t582 = _t52*_t581;
  const double _t583 = _t196*_t210;
  const double _t584 = _t196*_t473;
  const double _t585 = 0.2e1*_t214;
  const double _t586 = _t156*_t210;
  const double _t587 = _t214*_t526;
  const double _t595 = _t358*_t489;
  const double _t597 = _t206*_t508;
  const double _t598 = _t195*_t358;
  const double _t599 = (_t205 * _t205);
  const double _t600 = _t383*_t599;
  const double _t601 = _t53*_t567;
  const double _t602 = 0.2e1*_t499;
  const double _t605 = _t131*_t604;
  const double _t606 = _t203*_t501;
  const double _t607 = -_t203*_t602 - _t601 - _t605 - _t606;
  const double _t608 = _t519*_t599;
  const double _t609 = _t389*_t43;
  const double _t611 = _t609*_t610;
  const double _t612 = _t195*_t595 + _t200*_t512 - _t206*_t611 + _t207*_t356 - _t26*_t588 + _t26*_t592 + _t344*_t594 - _t350*_t484 + _t353*_t581 - _t356*_t486 + _t362*_t596 - _t383*_t607 + _t409 - _t597*_t598 - _t600 + _t608;
  const double _t613 = _t411*_t599;
  const double _t614 = _t414*_t65;
  const double _t615 = _t613*_t614;
  const double _t616 = _t582*_t66;
  const double _t617 = _t158*_t612;
  const double _t618 = 0.2e1*_hc1[0]*_t134*_t135*_t205*_t210*_t48*_t51 + _hc1[0]*_t134*_t135*_t411*_t48*_t51*_t599 + _hc1[0]*_t134*_t135*_t48*_t51*_t607*_t64 + 0.2e1*_t134*_t135*_t195*_t205*_t48*_t51*_t64 - _t417*_t583 - _t615 - _t616 - _t617;
  const double _t619 = _t121*_t582 + _t215*_t618 + _t325*_t583 + _t477*_t587 + _t584*_t585 + _t585*_t586 + _t612*_t69;
  const double _t620 = _t166*_t619;
  const double _t622 = _t621*_t83;
  const double _t623 = _t219*_t603;
  const double _t630 = _t629*_t83;
  const double _t631 = _t217*_t444;
  const double _t632 = _t555*_t631;
  const double _t633 = _t558*_t71;
  const double _t634 = _t202*_t633;
  const double _t635 = 0.2e1*_t552;
  const double _t636 = _t217*_t635;
  const double _t637 = _t222*_t560 + _t222*_t562 + _t620 + _t622 + _t623 + _t630 + _t632 + _t634 + _t636;
  const double _t640 = _t169*_t80;
  const double _t641 = _t28*_t640;
  const double _t642 = _t639*_t641;
  const double _t652 = _t651*_t83;
  const double _t653 = _t179*_t231;
  const double _t654 = _t255*_t451;
  const double _t655 = _t179*_t256;
  const double _t656 = _t165*_t80;
  const double _t657 = _t163*_t656;
  const double _t659 = _t657*_t658;
  const double _t660 = -_t255;
  const double _t661 = _t445*_t660;
  const double _t667 = _hc2[5]*_t664*_t665*_t666;
  const double _t668 = _t663*_t667;
  const double _t669 = -_t662*_t668;
  const double _t677 = _hc2[1]*_t676 + _t669;
  const double _t678 = _t52*_t677;
  const double _t679 = _t120*_t249;
  const double _t680 = _t153*_t237;
  const double _t681 = _t238*_t68;
  const double _t683 = _t141*_t682;
  const double _t686 = _t238*_t685;
  const double _t687 = _t398*_t686;
  const double _t688 = _t684*_t687;
  const double _t689 = (0.7e1 / 0.1152e4)*_t149;
  const double _t691 = _t247*_t690;
  const double _t692 = _t146 + _t248*_t689 + (0.7e1 / 0.9216e4)*_t691;
  const double _t693 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t126*_t248*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.6144e4)*_hc2[1]*_t126*_t240*_t242*_t243*_t393*_t48*_t55*_t72 + (0.1e1 / 0.768e3)*_t119*_t248*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.48e2)*_t124*_t3*_t38*_t39*_t50 + (0.1e1 / 0.768e3)*_t43*_t44*_t45*_t46*_t48*_t55*_t59*_t677 - _t683 - _t688 - _t692;
  const double _t694 = _t238*_t327;
  const double _t695 = -0.2e1*_t252 - _t269;
  const double _t696 = _t331*_t334;
  const double _t697 = _t66*_t678;
  const double _t698 = _t55*_t679;
  const double _t699 = _t158*_t693;
  const double _t700 = _hc1[0]*_t133*_t134*_t135*_t249*_t48*_t51 + (0.1e1 / 0.24e2)*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t48*_t64 - _t244*_t680 - _t697 - _t698 - _t699;
  const double _t701 = _t121*_t678 + _t215*_t700 + _t237*_t694 + _t249*_t329 + _t253*_t474 + _t253*_t475 + _t679*_t68 + _t680*_t681 + _t69*_t693 + _t695*_t696;
  const double _t702 = _t166*_t701;
  const double _t703 = _t642 + _t652 + _t653 + _t654 + _t655 + _t659 + _t661 + _t702;
  const double _t704 = _t1*_t703 + _t257;
  const double _t705 = -_t232*_t668;
  const double _t709 = _hc2[1]*_t708 + _t705;
  const double _t710 = _t52*_t709;
  const double _t711 = _t120*_t267;
  const double _t712 = _t153*_t262;
  const double _t714 = _t141*_t713;
  const double _t716 = _t687*_t715;
  const double _t717 = (0.7e1 / 0.72e2)*_t145 + _t266*_t689 + (0.7e1 / 0.4608e4)*_t691;
  const double _t718 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t126*_t266*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.3072e4)*_hc2[1]*_t126*_t240*_t242*_t243*_t393*_t48*_t55*_t72 + (0.1e1 / 0.768e3)*_t119*_t266*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.24e2)*_t124*_t3*_t38*_t39*_t50 + (0.1e1 / 0.768e3)*_t43*_t44*_t45*_t46*_t48*_t55*_t59*_t709 - _t714 - _t716 - _t717;
  const double _t720 = -_t251*_t719 - 0.2e1*_t270;
  const double _t721 = _t158*_t718;
  const double _t722 = _t55*_t711;
  const double _t723 = _t66*_t710;
  const double _t724 = -0.1e1 / 0.12e2*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t48*_t64 + _t244*_t712;
  const double _t725 = _hc1[0]*_t133*_t134*_t135*_t267*_t48*_t51 - _t721 - _t722 - _t723 - _t724;
  const double _t726 = _t121*_t710 + _t215*_t725 + _t262*_t694 + _t267*_t329 + _t271*_t474 + _t271*_t475 + _t68*_t711 + _t681*_t712 + _t69*_t718 + _t696*_t720;
  const double _t727 = _t166*_t726;
  const double _t733 = _t732*_t83;
  const double _t734 = _t273*_t451;
  const double _t735 = _t179*_t274;
  const double _t736 = -_t273;
  const double _t737 = _t445*_t736;
  const double _t740 = _t657*_t739;
  const double _t741 = _t179*_t260;
  const double _t743 = _t641*_t742;
  const double _t744 = _t740 + _t741 + _t743;
  const double _t745 = _t727 + _t733 + _t734 + _t735 + _t737 + _t744;
  const double _t746 = _t202*_t71;
  const double _t747 = _t746*_t80;
  const double _t748 = _t28*_t747;
  const double _t749 = _t639*_t748;
  const double _t754 = _t753*_t83;
  const double _t755 = _t255*_t552;
  const double _t756 = _t222*_t256;
  const double _t757 = _t217*_t656;
  const double _t758 = _t658*_t757;
  const double _t759 = _t631*_t660;
  const double _t762 = _hc2[1]*_t761 + _t669;
  const double _t763 = _t52*_t762;
  const double _t764 = _t196*_t249;
  const double _t765 = _t210*_t237;
  const double _t766 = _t125*_t686;
  const double _t767 = _t206*_t766;
  const double _t768 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t200*_t248*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.6144e4)*_hc2[1]*_t200*_t240*_t242*_t243*_t393*_t48*_t55*_t72 + (0.1e1 / 0.768e3)*_t195*_t248*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.48e2)*_t199*_t3*_t38*_t39*_t50 - _t208*_t682 + (0.1e1 / 0.768e3)*_t43*_t44*_t45*_t46*_t48*_t55*_t59*_t762 - _t684*_t767 - _t692;
  const double _t769 = _t214*_t473;
  const double _t770 = _t238*_t769;
  const double _t771 = _t156*_t214;
  const double _t772 = _t331*_t587;
  const double _t773 = _t66*_t763;
  const double _t774 = _t55*_t764;
  const double _t775 = _t158*_t768;
  const double _t776 = _hc1[0]*_t134*_t135*_t205*_t249*_t48*_t51 + (0.1e1 / 0.24e2)*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t25*_t29*_t30*_t48*_t64 - _t244*_t765 - _t773 - _t774 - _t775;
  const double _t777 = _t121*_t763 + _t215*_t776 + _t237*_t770 + _t249*_t771 + _t253*_t584 + _t253*_t586 + _t68*_t764 + _t681*_t765 + _t69*_t768 + _t695*_t772;
  const double _t778 = _t166*_t777;
  const double _t779 = _t222*_t231 + _t749 + _t754 + _t755 + _t756 + _t758 + _t759 + _t778;
  const double _t780 = _t1*_t779 + _t257;
  const double _t782 = _hc2[1]*_t781 + _t705;
  const double _t783 = _t52*_t782;
  const double _t784 = _t196*_t267;
  const double _t785 = _t210*_t262;
  const double _t786 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t200*_t266*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.3072e4)*_hc2[1]*_t200*_t240*_t242*_t243*_t393*_t48*_t55*_t72 + (0.1e1 / 0.768e3)*_t195*_t266*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.24e2)*_t199*_t3*_t38*_t39*_t50 - _t208*_t713 + (0.1e1 / 0.768e3)*_t43*_t44*_t45*_t46*_t48*_t55*_t59*_t782 - _t715*_t767 - _t717;
  const double _t787 = _t158*_t786;
  const double _t788 = _t55*_t784;
  const double _t789 = _t66*_t783;
  const double _t790 = -0.1e1 / 0.12e2*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t25*_t29*_t30*_t48*_t64 + _t244*_t785;
  const double _t791 = _hc1[0]*_t134*_t135*_t205*_t267*_t48*_t51 - _t787 - _t788 - _t789 - _t790;
  const double _t792 = _t121*_t783 + _t215*_t791 + _t262*_t770 + _t267*_t771 + _t271*_t584 + _t271*_t586 + _t68*_t784 + _t681*_t785 + _t69*_t786 + _t720*_t772;
  const double _t793 = _t166*_t792;
  const double _t799 = _t798*_t83;
  const double _t800 = _t273*_t552;
  const double _t801 = _t222*_t274;
  const double _t802 = _t631*_t736;
  const double _t803 = _t739*_t757;
  const double _t804 = _t742*_t748;
  const double _t805 = _t222*_t260 + _t803 + _t804;
  const double _t806 = _t793 + _t799 + _t800 + _t801 + _t802 + _t805;
  const double _t808 = _t229*_t233;
  const double _t809 = _t807*_t808;
  const double _t812 = _t226*_t811;
  const double _t813 = _t26*_t812;
  const double _t814 = 0.00011718750000000002*_t813;
  const double _t815 = _t656*_t739;
  const double _t816 = _t255*_t815;
  const double _t817 = _t255*_t444;
  const double _t818 = _t660*_t817;
  const double _t819 = _t246*_t27;
  const double _t820 = _t240*_t819;
  const double _t821 = _t245*_t666;
  const double _t822 = _t248*_t821;
  const double _t823 = _t241*_t822 + _t389*_t58 + (0.1e1 / 0.4096e4)*_t820;
  const double _t825 = _t249*_t262;
  const double _t826 = _t244*_t825;
  const double _t827 = _t158*_t823;
  const double _t828 = (0.1e1 / 0.48e2)*_hc2[1]*_t234*_t25*_t29*_t30*_t48*_t55*_t64*_t824 - _t826 - _t827;
  const double _t829 = _t156*_t249;
  const double _t830 = 0.2e1*_t829;
  const double _t831 = _t331*_t526;
  const double _t832 = _t253*_t831;
  const double _t835 = _t253*_t473;
  const double _t836 = _t238*_t262;
  const double _t837 = _t681*_t825 + _t835*_t836;
  const double _t838 = _t215*_t828 - _t239*_t834 + _t253*_t830 + _t69*_t823 + _t695*_t832 + _t837;
  const double _t839 = _t166*_t838;
  const double _t840 = _t809 + _t814 + _t816 + _t818 + _t839;
  const double _t841 = _t1*_t840;
  const double _t842 = (0.1e1 / 0.192e3)*_t61 + (0.1e1 / 0.2048e4)*_t820;
  const double _t843 = _t265*_t822 + _t842;
  const double _t844 = _t158*_t843;
  const double _t845 = -0.1e1 / 0.24e2*_hc2[1]*_t234*_t25*_t29*_t30*_t48*_t55*_t64*_t824;
  const double _t846 = _t237*_t267;
  const double _t847 = _t244*_t846 + _t826 + _t845;
  const double _t848 = -_t844 - _t847;
  const double _t849 = _t156*_t253;
  const double _t851 = _t271*_t473;
  const double _t852 = _t238*_t851;
  const double _t853 = _t237*_t852 - _t239*_t850 + _t267*_t849 + _t271*_t829 + _t681*_t846 + _t837;
  const double _t854 = _t215*_t848 + _t69*_t843 + _t720*_t832 + _t853;
  const double _t855 = _t166*_t854;
  const double _t856 = _t736*_t817;
  const double _t857 = _t225*_t808;
  const double _t858 = 0.00023437500000000005*_t813;
  const double _t859 = _t273*_t656;
  const double _t860 = _t658*_t859;
  const double _t861 = _t816 + _t857 + _t858 + _t860;
  const double _t862 = _t855 + _t856 + _t861;
  const double _t863 = _t259*_t808;
  const double _t864 = 0.00046875000000000009*_t813;
  const double _t867 = _t859*_t866;
  const double _t868 = _t273*_t444;
  const double _t869 = _t736*_t868;
  const double _t873 = _t267*_t719;
  const double _t874 = _t266*_t821;
  const double _t875 = _t265*_t874 + (0.1e1 / 0.96e2)*_t61 + (0.1e1 / 0.1024e4)*_t820;
  const double _t876 = _t156*_t271;
  const double _t877 = 0.2e1*_t876;
  const double _t878 = -0.1e1 / 0.12e2*_hc2[1]*_t234*_t25*_t29*_t30*_t48*_t55*_t64*_t824;
  const double _t879 = _t158*_t875;
  const double _t880 = -_t244*_t873 - _t878 - _t879;
  const double _t881 = _t271*_t831;
  const double _t882 = _t215*_t880 - _t239*_t872 + _t267*_t877 + _t681*_t873 + _t69*_t875 + _t719*_t852 + _t720*_t881;
  const double _t883 = _t166*_t882;
  const double _t884 = _t863 + _t864 + _t867 + _t869 + _t883;
  const double _t885 = _t241*_t874 + _t842;
  const double _t886 = _t158*_t885;
  const double _t887 = -_t847 - _t886;
  const double _t888 = _t215*_t887 + _t69*_t885 + _t695*_t881 + _t853;
  const double _t889 = _t166*_t888;
  const double _t890 = _t660*_t868;
  const double _t891 = _t861 + _t889 + _t890;
  const double d2F_dna2 = _t1*(_t295 + _t456) + _t277 + _t278 + _t279 + _t280 + 0.2e1*_t94;
  const double d2F_dna_dnb = _t1*(_t167*_t222 + _t170*_t222 + _t180*_t222 + _t495 + _t543 + _t544 + _t550 + _t551 + _t553 + _t554 + _t556 + _t557 + _t559) + _t181 + _t184 + _t224 + _t277 + _t94;
  const double d2F_dnb2 = _t1*(_t567 + _t637) + 0.2e1*_t184 + _t277 + _t560 + _t561 + _t562;
  const double d2F_dna_dgaa = _t704;
  const double d2F_dna_dgab = _t1*_t745 + _t275;
  const double d2F_dna_dgbb = _t704;
  const double d2F_dnb_dgaa = _t780;
  const double d2F_dnb_dgab = _t1*_t806 + _t275;
  const double d2F_dnb_dgbb = _t780;
  const double d2F_dgaa2 = _t841;
  const double d2F_dgaa_dgab = _t1*_t862;
  const double d2F_dgaa_dgbb = _t841;
  const double d2F_dgab2 = _t1*_t884;
  const double d2F_dgab_dgbb = _t1*_t891;
  const double d2F_dgbb2 = _t841;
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
  const double _t893 = _t6*_t86;
  const double _t896 = 0.6e1*_t179;
  const double _t905 = -0.1729e4 / 0.2592e4*_t98/pow(_t1, 0.25e2 / 0.6e1);
  const double _t906 = _t296*_t300;
  const double _t907 = _t299*_t313;
  const double _t908 = (0.7e1 / 0.24e2)*_t99;
  const double _t909 = _t124*_t315;
  const double _t910 = _t115*_t32;
  const double _t911 = _t909*_t910;
  const double _t912 = (0.1e1 / 0.6e1)*_t33;
  const double _t913 = (0.8e1 / 0.27e2)/(_t105 * _t105 * _t105);
  const double _t914 = _t102*_t913;
  const double _t915 = 0.6e1*_t284;
  const double _t916 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t917 = -_t915 + _t916;
  const double _t918 = -_t917;
  const double _t919 = _t104*_t302;
  const double _t920 = my_piecewise3(_t13, 0, (_t103 * _t103 * _t103)*_t914 + _t190*my_piecewise3(_t15, _t918, 0) - 0.2e1 / 0.3e1*_t305*_t919);
  const double _t921 = (0.8e1 / 0.27e2)/(_t111 * _t111 * _t111);
  const double _t922 = _t108*_t921;
  const double _t923 = _t110*_t308;
  const double _t924 = my_piecewise3(_t20, 0, (_t109 * _t109 * _t109)*_t922 + _t187*my_piecewise3(_t21, _t917, 0) - 0.2e1 / 0.3e1*_t307*_t923);
  const double _t925 = (0.1e1 / 0.2e1)*_t920 + (0.1e1 / 0.2e1)*_t924;
  const double _t926 = _t129*_t44;
  const double _t927 = _t27*_t314;
  const double _t928 = _t124*_t927;
  const double _t933 = _t276*_t5;
  const double _t935 = (0.14e2 / 0.27e2)*_t143;
  const double _t955 = _t26*_t336;
  const double _t956 = _t340*_t955;
  const double _t957 = _t341*_t344;
  const double _t958 = _t124*_t26;
  const double _t959 = _t335*_t403;
  const double _t960 = _t958*_t959;
  const double _t961 = _t143*_t40;
  const double _t962 = _t958*_t961;
  const double _t963 = _t926*_t962;
  const double _t964 = _t129*_t345;
  const double _t965 = (0.1e1 / 0.24e2)*_t26;
  const double _t966 = _t344*_t346;
  const double _t968 = _t147*_t43;
  const double _t969 = (0.7e1 / 0.384e3)*_t968;
  const double _t970 = _t125*_t41;
  const double _t971 = _t124*_t344*_t970;
  const double _t972 = _t407*_t43;
  const double _t975 = (0.7e1 / 0.192e3)*_t968;
  const double _t978 = (0.1e1 / 0.256e3)*_t43;
  const double _t985 = _t116*_t33;
  const double _t986 = _t101 + _t985*(-0.1e1 / 0.24e2*_t107 - 0.1e1 / 0.24e2*_t113);
  const double _t994 = (0.1e1 / 0.128e3)*_t43;
  const double _t1001 = (0.4e1 / 0.9e1)*_t38*_t5;
  const double _t1010 = _t377*_t378;
  const double _t1013 = (0.3e1 / 0.2e1)*_t920 + (0.3e1 / 0.2e1)*_t924;
  const double _t1014 = -_t1013;
  const double _t1016 = _t377*_t395;
  const double _t1019 = _t126*_t393;
  const double _t1023 = _t126*_t514;
  const double _t1028 = -_t8*_t90;
  const double _t1032 = pow(_t24, -0.7e1);
  const double _t1036 = (0.455e3 / 0.648e3)*_t144*_t26/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1059 = _t172*_t434;
  const double _t1060 = _t1059*_t114;
  const double _t1061 = _t126*_t428;
  const double _t1062 = _t1061*_t114;
  const double _t1063 = 0.0083333333333333332*_t78;
  const double _t1064 = _t1061*_t1063;
  const double _t1065 = _t114*_t126;
  const double _t1066 = _t72*_t75*_t79;
  const double _t1067 = _t1065*_t1066;
  const double _t1068 = _t178*_t36;
  const double _t1069 = _t1068*_t114;
  const double _t1070 = _t114*_t25;
  const double _t1071 = -0.36093750000000002*_t77/pow(_t1, 0.13e2 / 0.2e1);
  const double _t1072 = _t433*_t436;
  const double _t1073 = 0.043749999999999997*_t175;
  const double _t1074 = _t1073*_t172;
  const double _t1075 = _t377*_t428;
  const double _t1076 = _t129*_t429;
  const double _t1077 = -_t114*_t626;
  const double _t1078 = _t1063*_t172;
  const double _t1091 = _t123*_t447;
  const double _t1108 = -_t285 + _t916;
  const double _t1109 = -_t1108;
  const double _t1110 = (0.4e1 / 0.9e1)*_t460;
  const double _t1111 = my_piecewise3(_t13, 0, -_t1110*_t919 + _t189*_t304*_t913 - _t189*_t305*_t570 + _t190*my_piecewise3(_t15, _t1109, 0));
  const double _t1112 = (0.4e1 / 0.9e1)*_t463;
  const double _t1113 = my_piecewise3(_t20, 0, -_t1112*_t923 - _t186*_t307*_t573 + _t186*_t310*_t921 + _t187*my_piecewise3(_t21, _t1108, 0));
  const double _t1114 = (0.1e1 / 0.2e1)*_t1111 + (0.1e1 / 0.2e1)*_t1113;
  const double _t1115 = _t203*_t44;
  const double _t1116 = -_t299*_t301*_t467 - _t301*_t579*_t910 + _t905;
  const double _t1127 = (0.7e1 / 0.72e2)*_t482*_t955;
  const double _t1128 = _t199*_t26;
  const double _t1129 = _t1128*_t959;
  const double _t1130 = (0.7e1 / 0.72e2)*_t1115*_t962;
  const double _t1133 = _t408*_t43;
  const double _t1143 = _t101 + _t985*(-0.1e1 / 0.24e2*_t188 - 0.1e1 / 0.24e2*_t191);
  const double _t1155 = _t200*_t378;
  const double _t1157 = 0.2e1*_t129;
  const double _t1158 = 0.2e1*_t504;
  const double _t1160 = (0.3e1 / 0.2e1)*_t1111 + (0.3e1 / 0.2e1)*_t1113;
  const double _t1161 = -_t1160;
  const double _t1182 = -0.3e1*_t188 - 0.3e1*_t191;
  const double _t1198 = _t200*_t428;
  const double _t1199 = _t114*_t1198;
  const double _t1200 = _t126*_t429;
  const double _t1201 = _t1066*_t511;
  const double _t1202 = _t1198*_t437;
  const double _t1203 = _t1071 - _t1202*_t129 - _t504*_t626;
  const double _t1222 = 0.4e1*_t284*_t8;
  const double _t1233 = _t299*_t577;
  const double _t1234 = _t285 + _t916;
  const double _t1235 = _t102*_t189*_t302;
  const double _t1236 = my_piecewise3(_t13, 0, _t104*_t569*_t913 - _t1110*_t1235 + _t190*my_piecewise3(_t15, -_t1234, 0) - _t461*_t568);
  const double _t1237 = _t108*_t186*_t308;
  const double _t1238 = my_piecewise3(_t20, 0, _t110*_t572*_t921 - _t1112*_t1237 + _t187*my_piecewise3(_t21, _t1234, 0) - _t464*_t574);
  const double _t1239 = (0.1e1 / 0.2e1)*_t1236 + (0.1e1 / 0.2e1)*_t1238;
  const double _t1240 = _t296*_t459;
  const double _t1241 = _t193*_t32*_t579;
  const double _t1242 = _t579*_t912;
  const double _t1243 = _t1115*_t199;
  const double _t1254 = _t590*_t955;
  const double _t1255 = _t1115*_t1128*_t961;
  const double _t1261 = -0.5e1 / 0.2e1*_t571 - 0.5e1 / 0.2e1*_t575;
  const double _t1264 = _t200*_t511;
  const double _t1276 = (0.3e1 / 0.2e1)*_t1236 + (0.3e1 / 0.2e1)*_t1238;
  const double _t1277 = -_t1276;
  const double _t1288 = _t1201*_t200;
  const double _t1289 = _t1063*_t1198;
  const double _t1290 = _t192*_t193;
  const double _t1291 = 0.2e1*_t624;
  const double _t1292 = _t172*_t203*_t433;
  const double _t1293 = _t1198*_t203;
  const double _t1297 = _t192*_t81;
  const double _t1310 = _t915 + _t916;
  const double _t1311 = -_t1310;
  const double _t1312 = my_piecewise3(_t13, 0, -0.2e1 / 0.3e1*_t1235*_t568 + (_t189 * _t189 * _t189)*_t914 + _t190*my_piecewise3(_t15, _t1311, 0));
  const double _t1313 = my_piecewise3(_t20, 0, -0.2e1 / 0.3e1*_t1237*_t574 + (_t186 * _t186 * _t186)*_t922 + _t187*my_piecewise3(_t21, _t1310, 0));
  const double _t1314 = (0.1e1 / 0.2e1)*_t1312 + (0.1e1 / 0.2e1)*_t1313;
  const double _t1323 = _t199*_t344;
  const double _t1330 = _t203*_t596;
  const double _t1331 = (0.3e1 / 0.2e1)*_t1312 + (0.3e1 / 0.2e1)*_t1313;
  const double _t1332 = -_t1331;
  const double _t1334 = _t200*_t393;
  const double _t1350 = 0.6e1*_t222;
  const double _t1353 = _t639*_t80;
  const double _t1355 = 0.021874999999999999*_t175;
  const double _t1356 = -_t1355*_t644;
  const double _t1357 = _t27*_t427;
  const double _t1358 = _t1357*_t225;
  const double _t1359 = _t433*_t645;
  const double _t1360 = 0.098437500000000011*_t1359;
  const double _t1361 = -_t1073*_t648;
  const double _t1374 = (0.91e2 / 0.864e3)*_t296*_t670;
  const double _t1375 = _t32*_t674;
  const double _t1376 = _t115*_t1375;
  const double _t1377 = -_t100*_t1376;
  const double _t1378 = _t233*_t50;
  const double _t1379 = _t124*_t1378;
  const double _t1380 = (0.1e1 / 0.24e2)*_t673;
  const double _t1381 = _t663*_t664*_t665;
  const double _t1382 = _t1381*_t662;
  const double _t1409 = _t393*_t72;
  const double _t1419 = (0.1e1 / 0.384e3)*_t248;
  const double _t1427 = _t126*_t241;
  const double _t1429 = _t690*_t72;
  const double _t1436 = pow(_t1, -0.47e2 / 0.6e1);
  const double _t1446 = _t638*_t865;
  const double _t1453 = _t742*_t80;
  const double _t1454 = -_t1073*_t644;
  const double _t1455 = _t1357*_t259;
  const double _t1456 = 0.19687500000000002*_t1359;
  const double _t1457 = 0.087499999999999994*_t175;
  const double _t1461 = _t297*_t670;
  const double _t1462 = _t1381*_t232;
  const double _t1481 = (0.1e1 / 0.384e3)*_t266;
  const double _t1483 = (0.1e1 / 0.1536e4)*_t240;
  const double _t1492 = _t1358*_t200;
  const double _t1493 = _t203*_t643;
  const double _t1494 = _t202*_t28;
  const double _t1503 = _t1375*_t193;
  const double _t1504 = _t1378*_t199;
  const double _t1520 = (0.7e1 / 0.1152e4)*_t147;
  const double _t1521 = _t1520*_t248;
  const double _t1537 = _t1455*_t200;
  const double _t1538 = -_t1073*_t1493;
  const double _t1542 = -_t100*_t1503;
  const double _t1554 = _t1520*_t266;
  const double _t1559 = _t192*_t643;
  const double _t1569 = _t193*_t33;
  const double _t1620 = -0.7e1 / 0.288e3*_t25*_t30*_t31*_t824*_t99;
  const double _t1621 = _t673*_t824;
  const double _t1623 = _t240*_t27;
  const double _t1624 = (0.1e1 / 0.4096e4)*_t1623;
  const double _t1626 = _t243*_t666;
  const double _t1627 = _t1626*_t248;
  const double _t1628 = _t1627*_t241;
  const double _t1650 = _t171*_t233;
  const double _t1651 = _t114*_t1650;
  const double _t1652 = _t175*_t233*_t76;
  const double _t1653 = -0.010937499999999999*_t1652;
  const double _t1654 = _t129*_t1650;
  const double _t1664 = 0.00011718750000000002*_t26;
  const double _t1666 = _t44*_t810;
  const double _t1668 = _t233*_t638;
  const double _t1682 = -0.7e1 / 0.144e3*_t25*_t30*_t31*_t824*_t99;
  const double _t1683 = (0.1e1 / 0.24e2)*_t36;
  const double _t1707 = -0.021874999999999999*_t1652;
  const double _t1709 = 0.00023437500000000005*_t26;
  const double _t1711 = _t233*_t639;
  const double _t1714 = 0.00046875000000000009*_t26;
  const double _t1715 = -0.043749999999999997*_t1652;
  const double _t1723 = -0.7e1 / 0.72e2*_t25*_t30*_t31*_t824*_t99;
  const double _t1724 = _t36*_t824;
  const double _t1733 = _t1626*_t266;
  const double _t1740 = _t1733*_t241;
  const double _t1747 = _t1569*_t824;
  const double _t1759 = _t1650*_t807;
  const double _t1787 = _t1650*_t225;
  const double _t1791 = _t1650*_t259;
  const double _t1806 = _t26*_t811;
  const double _t1811 = _t235*_t25/pow(_t26, 0.5e1 / 0.2e1);
  const double _t1812 = (0.1e1 / 0.32e2)*_t1811;
  const double _t1816 = (0.1e1 / 0.12288e5)*_t240;
  const double _t1818 = (0.1e1 / 0.16e2)*_t871;
  const double _t1820 = (0.1e1 / 0.8e1)*_t261;
  const double _t1823 = (0.1e1 / 0.4e1)*_t261;
  const double _t1837 = (0.1e1 / 0.16e2)*_t1811;
  const double _t1855 = (0.1e1 / 0.8e1)*_t1811;
  const double _t1877 = 0.037500000000000006*_t78;
  const double _t1880 = (0.1e1 / 0.4e1)*_t1811;
  const double _t1883 = (0.1e1 / 0.4e1)*_t871;
  const double _t892 = (0.2e1 / 0.3e1)*_t38*_t85;
  const double _t894 = 0.3e1*_t424;
  const double _t895 = 0.3e1*_t449;
  const double _t897 = 0.6e1*_t452;
  const double _t898 = 0.3e1*_t446;
  const double _t899 = 0.3e1*_t421;
  const double _t900 = 0.3e1*_t68;
  const double _t901 = _t153*_t324;
  const double _t902 = 0.3e1*_t324;
  const double _t903 = _t155*_t160;
  const double _t904 = 0.6e1*_t326;
  const double _t929 = _hc2[5]*_t317;
  const double _t930 = _hc1[9]*_t96;
  const double _t931 = _hc1[7]*_t320;
  const double _t932 = -_hc2[8]*_t118*_t96 + _t931;
  const double _t934 = _hc2[5]*_t320 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[8]/((M_CBRTPI * M_CBRTPI)*(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t936 = _hc1[4]*_t5;
  const double _t937 = _t935*_t936;
  const double _t938 = -_t118*_t934 + _t937;
  const double _t939 = _hc2[1]*(-_t117*_t925 + _t313*_t909*_t912 + _t316*_t340 + _t905 + (0.91e2 / 0.144e3)*_t906 - _t907*_t908 - _t908*_t911 + _t926*_t928) + (0.4e1 / 0.9e1)*_t2*_t319*_t38*_t4 - _t929*_t933 - _t938 - _t96*(_t929 + _t932 - _t96*(_hc2[8]*_t118 - _t930));
  const double _t940 = _t52*_t939;
  const double _t941 = 0.3e1*_t120;
  const double _t942 = _t161*_t333;
  const double _t943 = _t160*_t65;
  const double _t944 = _t333*_t943;
  const double _t945 = 0.3e1*_t153;
  const double _t946 = (0.1e1 / (_t67 * _t67 * _t67 * _t67));
  const double _t947 = _t334*_t946;
  const double _t948 = _t332*_t947;
  const double _t949 = _t120*_t410;
  const double _t950 = 0.3e1*_t410;
  const double _t951 = 0.3e1*_t419;
  const double _t952 = 0.4e1*_t386;
  const double _t953 = 0.4e1*_t55;
  const double _t954 = _t333*_t526;
  const double _t967 = _t323*_t58;
  const double _t973 = _t348*_t972;
  const double _t974 = _t119*_t355;
  const double _t976 = _t354*_t360;
  const double _t977 = _hc1[0]*_t969;
  const double _t979 = _t323*_t978;
  const double _t980 = _t363*_t978;
  const double _t981 = _hc1[0]*_t972;
  const double _t982 = _t355*_t981;
  const double _t983 = _t86*_t936;
  const double _t984 = (0.1e1 / 0.768e3)*_t983;
  const double _t987 = _t388*_t508;
  const double _t988 = _t140*_t981;
  const double _t989 = _t139*_t387;
  const double _t990 = _hc1[0]*_t975;
  const double _t991 = _t396*_t57;
  const double _t992 = (_t133 * _t133 * _t133);
  const double _t993 = (_t135 * _t135 * _t135)/(_t54 * _t54 * _t54 * _t54);
  const double _t995 = _t139*_t60*_t993*_t994;
  const double _t996 = _hc2[1]*_t986 - _t97;
  const double _t997 = _t368*_t508;
  const double _t998 = _t381*_t382;
  const double _t999 = _t85*_t935;
  const double _t1000 = -_t999;
  const double _t1002 = _hc0[7]*_t320;
  const double _t1003 = -_hc0[9]*_t96;
  const double _t1004 = -_hc0[8]*_t96;
  const double _t1005 = _hc0[6]*_t93 + _t1004;
  const double _t1006 = _hc0[5]*_t320;
  const double _t1007 = -_hc0[6]*_t96;
  const double _t1008 = _hc0[1]*_t918 + _t1000 + _t1001*_t293 + 0.2e1*_t287*_t290 + _t93*(_hc0[2]*_t287 - _t1005*_t96 + _t1006 + _t93*(_hc0[3]*_t93 + _t1007)) - _t96*(_hc0[5]*_t287 + _t1002 + _t1005*_t93 - _t96*(_hc0[8]*_t93 + _t1003));
  const double _t1009 = _t130*_t95;
  const double _t1011 = _t129*_t379;
  const double _t1012 = _t126*_t379;
  const double _t1015 = _hc0[0]*_t52;
  const double _t1017 = -_t1008*_t53 - 0.3e1*_t1009*_t375 - 0.3e1*_t1010*_t95 - _t1011*_t360 - 0.2e1*_t1012*_t375 - _t1014*_t131 - _t1015*_t1016 - 0.3e1*_t295*_t372;
  const double _t1018 = _t57*_t609;
  const double _t1020 = _t1019*_t392;
  const double _t1021 = _t126*_t399;
  const double _t1022 = _t60*_t978;
  const double _t1024 = _t1022*_t1023;
  const double _t1025 = _t136*_t381;
  const double _t1026 = -0.2e1*_t371 - 0.4e1*_t373 - 0.2e1*_t376 - 0.2e1*_t380;
  const double _t1027 = (0.1e1 / 0.128e3)*_t60;
  const double _t1029 = _hc0[1]*(_t1028 + _t9);
  const double _t1030 = -0.2e1*_t132 + _t48*_t50*_t51*(-0.2e1*_t1029 - _t277);
  const double _t1031 = _t133*_t519;
  const double _t1033 = _t1032*_t392;
  const double _t1034 = _t1033*_t126*_t394;
  const double _t1035 = _t137*_t138;
  const double _t1037 = (0.595e3 / 0.2592e4)*_t406/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1038 = -_t1036 - _t1037;
  const double _t1039 = -_t1017*_t383 + _t1018*_t360*_t395 + _t1020*(-0.5e1 / 0.2e1*_t306 - 0.5e1 / 0.2e1*_t311) - _t1021*_t363*_t994 + _t1021*_t990 - _t1022*_t1035*_t396 - _t1022*_t360*_t399 + _t1023*_t1027*_t388 - _t1024*_t1025 - _t1024*_t368 + _t1026*_t1031 - _t1026*_t142 + _t1030*_t391 + _t1031*_t381 + _t1034*(-0.3e1*_t107 - 0.3e1*_t113) + _t1038 + _t119*_t140*_t975 - _t142*_t381 + _t340*_t964*_t965 + _t353*_t939 + _t357*_t979 + _t362*(-0.2e1*_t920 - 0.2e1*_t924) + _t369*_t977 + _t375*_t966 + _t377*_t971 - _t383*_t992 - _t509*_t979 + _t519*_t992 - 0.7e1 / 0.48e2*_t956 + _t957*(-_t920 - _t924) + (0.35e2 / 0.72e2)*_t960 - 0.7e1 / 0.48e2*_t963 - _t967*_t969 + (0.119e3 / 0.1152e4)*_t973 - _t974*_t975 - _t976*_t977 + _t976*_t980 - _t977*_t991 + _t977*_t998 - _t978*_t996*_t997 + _t980*_t991 - _t980*_t998 + (0.119e3 / 0.1152e4)*_t982 + _t987*((0.1e1 / 0.128e3)*_hc2[1]*_t986 - _t984) - 0.119e3 / 0.1152e4*_t988 - _t989*_t990 - _t992*_t995;
  const double _t1040 = _t411*_t535;
  const double _t1041 = _t411*_t992;
  const double _t1042 = 0.6e1*_t993;
  const double _t1043 = _t1042*_t65;
  const double _t1044 = _t136*_t52;
  const double _t1045 = _t1044*_t412;
  const double _t1046 = 0.6e1*_t386;
  const double _t1047 = _t412*_t52;
  const double _t1048 = _t381*_t523;
  const double _t1049 = _t133*_t528;
  const double _t1050 = (0.1e1 / 0.4608e4)*_t983;
  const double _t1051 = _t126*_t361;
  const double _t1052 = -_t132 + _t48*_t50*_t51*(-_t1029 - _t88);
  const double _t1053 = _t145*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t151;
  const double _t1054 = _t1051*_t127 - _t1052*_t383 + _t1053 + (0.1e1 / 0.48e2)*_t124*_t26*_t341 + _t352*((0.1e1 / 0.768e3)*_hc2[1]*_t986 - _t1050);
  const double _t1055 = _t367*_t535;
  const double _t1056 = _t1046*_t65;
  const double _t1057 = _t381*_t535;
  const double _t1058 = 0.3e1*_t55;
  const double _t1079 = _t448*_t81;
  const double _t1080 = _t169*_t447;
  const double _t1081 = _t442*_t444;
  const double _t1082 = _t447*_t71;
  const double _t1083 = _t1082*_t123;
  const double _t1084 = 0.3e1*_t167;
  const double _t1085 = _t374*_t450;
  const double _t1086 = 0.3e1*_t163;
  const double _t1087 = 0.3e1*_t170;
  const double _t1088 = _t163*_t442;
  const double _t1089 = _t82/(_t164 * _t164 * _t164);
  const double _t1090 = _t1088*_t1089;
  const double _t1092 = _t1091*_t165;
  const double _t1093 = _t1086*_t128;
  const double _t1094 = _t168*_t443;
  const double _t1095 = _t210*_t324;
  const double _t1096 = _t153*_t472;
  const double _t1097 = _t324*_t473;
  const double _t1098 = 0.2e1*_t903;
  const double _t1099 = _t155*_t214;
  const double _t1100 = 0.2e1*_t1099;
  const double _t1101 = _t161*_t196;
  const double _t1102 = 0.2e1*_t477;
  const double _t1103 = _t120*_t161;
  const double _t1104 = _t477*_t943;
  const double _t1105 = 0.2e1*_t153;
  const double _t1106 = 0.3e1*_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t64 - 0.3e1*_t212 - 0.3e1*_t213;
  const double _t1107 = _t196*_t410;
  const double _t1117 = _hc2[5]*_t468;
  const double _t1118 = -_t96*(_hc2[8]*_t194 - _t930);
  const double _t1119 = _hc2[1]*(-_t100*_t907 - _t100*_t911 - _t1114*_t117 + _t1115*_t928 + _t1116 + _t297*_t459 + _t313*_t34*_t579 + _t316*_t482 + _t34*_t467*_t909 + (0.91e2 / 0.216e3)*_t906) - _t1117*_t96 + (0.2e1 / 0.9e1)*_t2*_t319*_t38*_t4 + (0.2e1 / 0.9e1)*_t2*_t38*_t4*_t469 - _t929*_t96 - _t938 - _t96*(_t1117 + _t1118 + _t932);
  const double _t1120 = _t1119*_t52;
  const double _t1121 = _t120*_t520;
  const double _t1122 = _t477*_t526;
  const double _t1123 = 0.2e1*_t541;
  const double _t1124 = 0.2e1*_t522;
  const double _t1125 = _t517*_t952;
  const double _t1126 = 0.2e1*_t539;
  const double _t1131 = _t350*_t58;
  const double _t1132 = _t1131*_t471;
  const double _t1134 = _t354*_t487;
  const double _t1135 = _t1134*_t356;
  const double _t1136 = _t195*_t350;
  const double _t1137 = _t1136*_t355;
  const double _t1138 = _t119*_t350;
  const double _t1139 = _t1138*_t486;
  const double _t1140 = _t488*_t59;
  const double _t1141 = _hc1[0]*_t1133;
  const double _t1142 = (0.1e1 / 0.2304e4)*_t983;
  const double _t1144 = _t511*_t57;
  const double _t1145 = _t126*_t356;
  const double _t1146 = _t1144*_t1145;
  const double _t1147 = _t382*_t506;
  const double _t1148 = _t358*_t471;
  const double _t1149 = 0.2e1*_t495;
  const double _t1150 = _hc0[6]*_t183 + _t1004;
  const double _t1151 = _t1002 - _t96*(_hc0[8]*_t183 + _t1003);
  const double _t1152 = _hc0[3]*_t183 + _t1007;
  const double _t1153 = _t1006 - _t1150*_t96;
  const double _t1154 = _hc0[1]*_t1109 + _t1000 + _t286*_t290 + _t287*_t491 + _t293*_t320 + _t320*_t493 + _t93*(_hc0[2]*_t286 + _t1152*_t93 + _t1153) - _t96*(_hc0[5]*_t286 + _t1150*_t93 + _t1151);
  const double _t1156 = _t1155*_t95;
  const double _t1159 = _t1015*_t511;
  const double _t1162 = -_t1009*_t1158 - _t1010*_t185 - _t1011*_t487 - _t1012*_t504 - _t1149*_t372 - _t1154*_t53 - _t1156*_t1157 - _t1159*_t377 - _t1161*_t131 - _t295*_t497 - _t375*_t499 - _t375*_t501;
  const double _t1163 = _hc2[1]*_t1143 - _t97;
  const double _t1164 = _t136*_t508;
  const double _t1165 = _t127*_t597;
  const double _t1166 = _t139*_t517;
  const double _t1167 = (0.7e1 / 0.288e3)*_hc1[0]*_t1166*_t386*_t968;
  const double _t1168 = _hc0[1]*(_t1028 + _t89);
  const double _t1169 = -_t204 + _t48*_t50*_t51*(-_t1168 - _t88);
  const double _t1170 = _t136*_t506;
  const double _t1171 = _t487*_t609;
  const double _t1172 = _t513*_t514;
  const double _t1173 = _t195*_t59;
  const double _t1174 = _t1173*_t358;
  const double _t1175 = _t200*_t515;
  const double _t1176 = -0.2e1*_t496 - 0.2e1*_t498 - 0.2e1*_t500 - 0.2e1*_t502 - 0.2e1*_t505;
  const double _t1177 = (0.1e1 / 0.192e3)*_t518;
  const double _t1178 = _t389*_t610;
  const double _t1179 = 0.2e1*_t204;
  const double _t1180 = -_t1179 + _t48*_t50*_t51*(-0.2e1*_t1168 - _t277);
  const double _t1181 = _t205*_t519;
  const double _t1183 = _t206*_t514;
  const double _t1184 = _t401*_t511;
  const double _t1185 = _t138*_t206;
  const double _t1186 = _t1020*(-0.5e1 / 0.2e1*_t462 - 0.5e1 / 0.2e1*_t465) - _t1021*_t1174 + _t1023*_t1177*_t517*_t60 - _t1025*_t1175 + _t1031*_t1176 + _t1034*_t1182 - _t1035*_t1184 + _t1038 + _t1119*_t353 - _t1127 + (0.35e2 / 0.216e3)*_t1129 - _t1130 - _t1132 + _t1133*_t484 + _t1134*_t358*_t363 - _t1135 + _t1136*_t140 - _t1137 + _t1138*_t140 + _t1138*_t207 - _t1139 + _t1140*_t976 + _t1140*_t991 - _t1141*_t207 + _t1141*_t486 + _t1144*_t126*_t364 + _t1145*_t1183 + _t1145*_t399 - _t1146 + _t1147*_t356 - _t1147*_t364 - _t1148*_t509 - _t1162*_t383 - _t1163*_t127*_t997 - _t1164*_t381*_t488 - _t1165*_t323 + _t1166*_t1177*_t363 - _t1167 - _t1169*_t367*_t995 - _t1169*_t370 + _t1169*_t391 - _t1170*_t401*_t514 - _t1171*_t399 - _t1172*_t364 - _t1175*_t368 - _t1176*_t142 + _t1178*_t388 + _t1180*_t391 + _t1181*_t381 - _t1185*_t366*_t396 + _t129*_t200*_t971 - _t205*_t365 + _t205*_t397 - _t205*_t402 - _t206*_t360*_t515 - _t209*_t381 + _t323*_t490 + _t340*_t344*_t593 + _t344*_t482*_t964 - _t350*_t974 + _t356*_t516 - _t356*_t989 + _t359*_t471 + _t360*_t512 + _t362*(-0.2e1*_t1111 - 0.2e1*_t1113) - _t364*_t516 + _t369*_t485 + _t392*_t395*_t487 - _t483*_t967 - _t485*_t976 - _t485*_t991 + _t485*_t998 + _t504*_t966 - 0.7e1 / 0.144e3*_t956 + _t957*(-_t1111 - _t1113) + (0.35e2 / 0.108e3)*_t960 - 0.7e1 / 0.144e3*_t963 + (0.119e3 / 0.1728e4)*_t973 + (0.119e3 / 0.1728e4)*_t982 + _t987*((0.1e1 / 0.384e3)*_hc2[1]*_t1143 - _t1142) - 0.119e3 / 0.1728e4*_t988;
  const double _t1187 = _t120*_t64;
  const double _t1188 = _t205*_t530;
  const double _t1189 = _t205*_t528;
  const double _t1190 = _t120*_t523;
  const double _t1191 = _t200*_t361;
  const double _t1192 = _t1053 - _t1169*_t383 + _t1191*_t127 + (0.1e1 / 0.48e2)*_t199*_t26*_t341 + _t352*((0.1e1 / 0.768e3)*_hc2[1]*_t1143 - _t1050);
  const double _t1193 = 0.2e1*_t137;
  const double _t1194 = 0.2e1*_t326;
  const double _t1195 = _t153*_t65;
  const double _t1196 = 0.2e1*_t472;
  const double _t1197 = _t506*_t535;
  const double _t1204 = _t420*_t444;
  const double _t1205 = 0.2e1*_t451;
  const double _t1206 = _t450*_t503;
  const double _t1207 = 0.2e1*_t1206;
  const double _t1208 = 0.2e1*_t543;
  const double _t1209 = 0.2e1*_t544;
  const double _t1210 = _t128*_t217;
  const double _t1211 = _t1210*_t165;
  const double _t1212 = -0.2e1*_t197 - 0.2e1*_t211 - 0.2e1*_t216;
  const double _t1213 = _t1094*_t202;
  const double _t1214 = 0.2e1*_t551;
  const double _t1215 = 0.2e1*_t553;
  const double _t1216 = _t165*_t558;
  const double _t1217 = _t128*_t163;
  const double _t1218 = 0.2e1*_t1217;
  const double _t1219 = 0.2e1*_t555;
  const double _t1220 = 0.2e1*_t556;
  const double _t1221 = 0.2e1*_t559;
  const double _t1223 = 0.2e1*_t554;
  const double _t1224 = 0.2e1*_t557;
  const double _t1225 = _hc0[1]*_t1222 + _t1208 + _t1209 + _t1214 + _t1215 + _t1220 + _t1221 + _t1223 + _t1224 + _t222*_t278 + _t222*_t279 + _t222*_t280 + 0.2e1*_t492 + 0.2e1*_t550;
  const double _t1226 = _hc0[2]*_t563 + _t1152*_t183 + _t1153;
  const double _t1227 = _hc0[1]*_t285;
  const double _t1228 = _hc0[1]*_t916;
  const double _t1229 = _t153*_t582;
  const double _t1230 = _t210*_t472;
  const double _t1231 = 0.2e1*_t769;
  const double _t1232 = _t214*_t477;
  const double _t1244 = _hc2[5]*_t580;
  const double _t1245 = -0.4e1 / 0.9e1*_t2*_t38*_t4*_t469 + _t96*(-_hc2[8]*_t194*_t96 + _t1118 + _t1244 + _t931);
  const double _t1246 = _hc2[1]*(-_t100*_t1233 - _t100*_t1241 + _t1116 - _t117*_t1239 + (0.91e2 / 0.216e3)*_t1240 + _t1242*_t467 + _t1243*_t927 + _t297*_t300 + _t316*_t590) - _t1117*_t933 - _t1245 - _t938;
  const double _t1247 = _t1246*_t52;
  const double _t1248 = _t210*_t943;
  const double _t1249 = _t1106*_t476;
  const double _t1250 = _t120*_t612;
  const double _t1251 = _t196*_t520;
  const double _t1252 = 0.2e1*_t771;
  const double _t1253 = 0.4e1*_hc1[0]*_t134*_t135*_t205*_t210*_t48*_t51 + 0.2e1*_hc1[0]*_t134*_t135*_t411*_t48*_t51*_t599 + 0.2e1*_hc1[0]*_t134*_t135*_t48*_t51*_t607*_t64 + 0.4e1*_t134*_t135*_t195*_t205*_t48*_t51*_t64 - _t583*_t953 - _t613*_t65*_t952 - 0.2e1*_t616 - 0.2e1*_t617;
  const double _t1256 = _t354*_t596;
  const double _t1257 = _t1144*_t200;
  const double _t1258 = _t207*_t981;
  const double _t1259 = _t386*_t599;
  const double _t1260 = _t1259*_t139;
  const double _t1262 = _t136*_t599;
  const double _t1263 = _t126*_t515;
  const double _t1265 = _t508*_t599;
  const double _t1266 = _t1265*_t136;
  const double _t1267 = _t206*_t610;
  const double _t1268 = -_t1179 - 0.2e1*_t201;
  const double _t1269 = _t382*_t607;
  const double _t1270 = _t58*_t581;
  const double _t1271 = _t207*_t389;
  const double _t1272 = _t127*_t509;
  const double _t1273 = _t96*(_hc0[5]*_t563 + _t1150*_t183 + _t1151);
  const double _t1274 = _t1155*_t185;
  const double _t1275 = _t1159*_t200;
  const double _t1278 = -_t1009*_t604 - _t1011*_t596 - _t1149*_t497 - _t1156*_t203 - _t1157*_t1274 - _t1158*_t501 - _t1275*_t129 - _t1277*_t131 - _t372*_t567 - _t504*_t602 - _t53*(_t1226*_t93 - _t1227 - _t1228 - _t1273 + (0.4e1 / 0.9e1)*_t2*_t38*_t4*_t493 + 0.4e1*_t284*_t491*_t8 - _t999);
  const double _t1279 = (0.1e1 / 0.768e3)*_hc1[0]*_t1032*_t1182*_t126*_t43*_t45*_t46*_t48*_t510*_t55*_t59 + (0.1e1 / 0.384e3)*_hc1[0]*_t1052*_t384*_t385*_t43*_t44*_t45*_t46*_t48*_t59*_t599 + (0.7e1 / 0.576e3)*_hc1[0]*_t125*_t126*_t134*_t135*_t147*_t205*_t43*_t45*_t46*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t384*_t385*_t43*_t45*_t46*_t48*_t59*_t599 + (0.119e3 / 0.3456e4)*_hc1[0]*_t125*_t126*_t407*_t43*_t45*_t46*_t48*_t55 + (0.7e1 / 0.576e3)*_hc1[0]*_t125*_t133*_t134*_t135*_t147*_t200*_t43*_t45*_t46*_t48 + (0.1e1 / 0.192e3)*_hc1[0]*_t125*_t133*_t200*_t205*_t384*_t385*_t43*_t45*_t46*_t48*_t59 + (0.7e1 / 0.576e3)*_hc1[0]*_t125*_t134*_t135*_t147*_t200*_t205*_t43*_t45*_t46*_t48 + (0.119e3 / 0.1728e4)*_hc1[0]*_t125*_t200*_t407*_t43*_t45*_t46*_t48*_t55 + (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t43*_t45*_t46*_t48*_t55*_t59*(-0.2e1*_t1236 - 0.2e1*_t1238) + (0.1e1 / 0.768e3)*_hc1[0]*_t126*_t1261*_t393*_t43*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.384e3)*_hc1[0]*_t1268*_t133*_t205*_t384*_t385*_t43*_t44*_t45*_t46*_t48*_t59 + (0.7e1 / 0.576e3)*_hc1[0]*_t133*_t134*_t135*_t147*_t205*_t43*_t44*_t45*_t46*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t133*_t384*_t385*_t43*_t44*_t45*_t46*_t48*_t59*_t607 + (0.7e1 / 0.576e3)*_hc1[0]*_t134*_t135*_t147*_t43*_t44*_t45*_t46*_t48*_t506 + (0.7e1 / 0.1152e4)*_hc1[0]*_t134*_t135*_t147*_t43*_t44*_t45*_t46*_t48*_t599 + (0.7e1 / 0.1152e4)*_hc1[0]*_t134*_t135*_t147*_t43*_t44*_t45*_t46*_t48*_t607 + (0.1e1 / 0.192e3)*_hc1[0]*_t205*_t384*_t385*_t43*_t44*_t45*_t46*_t48*_t506*_t59 + (0.1e1 / 0.384e3)*_hc1[0]*_t393*_t43*_t45*_t46*_t48*_t487*_t510*_t55*_t59 - _t1035*_t1264*_t366 - _t1036 - _t1037 - _t1052*_t599*_t995 - _t1052*_t600 - _t1127 - _t1130 - _t1132 - _t1135 - _t1136*_t486 - _t1137 - _t1139 - _t1141*_t140 - _t1146 - _t1148*_t597 - _t1164*_t506*_t598 - _t1167 - _t1170*_t611 - _t1171*_t1183 - _t1172*_t1174 - _t1174*_t516 - _t1184*_t1185 + (0.1e1 / 0.768e3)*_t119*_t125*_t43*_t45*_t46*_t48*_t55*_t59*_t596 + (0.7e1 / 0.576e3)*_t119*_t134*_t135*_t147*_t205*_t43*_t44*_t45*_t46*_t48 + (0.1e1 / 0.768e3)*_t119*_t200*_t393*_t43*_t45*_t46*_t48*_t510*_t55*_t59 + (0.119e3 / 0.3456e4)*_t119*_t407*_t43*_t44*_t45*_t46*_t48*_t55 + (0.1e1 / 0.48e2)*_t124*_t125*_t200*_t203*_t26*_t3*_t38*_t39 + (0.1e1 / 0.48e2)*_t124*_t26*_t3*_t38*_t39*_t44*_t604 + (0.35e2 / 0.216e3)*_t124*_t26*_t3*_t39*_t403*_t50 + (0.1e1 / 0.768e3)*_t1246*_t43*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.768e3)*_t125*_t126*_t43*_t45*_t46*_t48*_t55*_t581*_t59 + (0.1e1 / 0.384e3)*_t125*_t195*_t43*_t45*_t46*_t48*_t487*_t55*_t59 + (0.1e1 / 0.384e3)*_t125*_t200*_t43*_t45*_t46*_t471*_t48*_t55*_t59 - 0.7e1 / 0.144e3*_t1254 - 0.7e1 / 0.144e3*_t1255 - _t1256*_t485 - _t1257*_t485 - 0.119e3 / 0.1728e4*_t1258 + (0.1e1 / 0.384e3)*_t126*_t195*_t393*_t43*_t45*_t46*_t48*_t510*_t55*_t59 - _t1260*_t356 - _t1262*_t1263 - _t1263*_t136*_t607 - _t1266*_t127*_t996 - _t1267*_t364 - _t1269*_t507 - _t1270*_t483 - _t1271*_t43*_t506 - _t1272*_t581 - _t1278*_t383 + (0.7e1 / 0.576e3)*_t133*_t134*_t135*_t147*_t195*_t43*_t44*_t45*_t46*_t48 + (0.1e1 / 0.192e3)*_t133*_t195*_t205*_t384*_t385*_t43*_t44*_t45*_t46*_t48*_t59 + (0.7e1 / 0.576e3)*_t134*_t135*_t147*_t195*_t205*_t43*_t44*_t45*_t46*_t48 - _t142*_t607 + (0.119e3 / 0.1728e4)*_t195*_t407*_t43*_t44*_t45*_t46*_t48*_t55 + (0.35e2 / 0.108e3)*_t199*_t26*_t3*_t39*_t403*_t50 + (0.1e1 / 0.24e2)*_t203*_t26*_t3*_t38*_t39*_t44*_t482 - _t205*_t509*_t598 - _t205*_t516*_t609 + (0.1e1 / 0.48e2)*_t26*_t3*_t38*_t39*_t50*(-_t1236 - _t1238) - _t366*_t399*_t596 + _t384*_t385*_t43*_t44*_t45*_t46*_t48*_t59*_t599*((0.1e1 / 0.384e3)*_hc2[1]*_t986 - _t1142);
  const double _t1280 = _t613*_t996;
  const double _t1281 = _t196*_t64;
  const double _t1282 = _t506*_t523;
  const double _t1283 = _t535*_t599;
  const double _t1284 = 0.2e1*_t206;
  const double _t1285 = 0.2e1*_t583;
  const double _t1286 = _t210*_t65;
  const double _t1287 = _t535*_t607;
  const double _t1294 = _t450*_t603;
  const double _t1295 = -_t619;
  const double _t1296 = _t169*_t198;
  const double _t1298 = _t444*_t542;
  const double _t1299 = 0.2e1*_t633;
  const double _t1300 = _t1216*_t202;
  const double _t1301 = _t1089*_t555;
  const double _t1302 = _t1212*_t1301;
  const double _t1303 = _t1094*_t1210;
  const double _t1304 = _t1213*_t163;
  const double _t1305 = _t1000 + _t1001*_t493 - _t1273;
  const double _t1306 = -_t493*_t893 + _t892;
  const double _t1307 = _t210*_t582;
  const double _t1308 = 0.3e1*_t582;
  const double _t1309 = 0.6e1*_t583;
  const double _t1315 = _hc2[1]*(-_t117*_t1314 - _t1233*_t908 + (0.91e2 / 0.144e3)*_t1240 - _t1241*_t908 + _t1242*_t577 + _t1243*_t27*_t578 + _t315*_t578*_t590 + _t905) - _t1244*_t933 - _t1245 + _t194*_t934 - _t937;
  const double _t1316 = _t1315*_t52;
  const double _t1317 = _t1232*_t65;
  const double _t1318 = 0.3e1*_t210;
  const double _t1319 = _t587*_t946;
  const double _t1320 = _t196*_t612;
  const double _t1321 = 0.3e1*_t612;
  const double _t1322 = 0.3e1*_t618;
  const double _t1324 = _t195*_t975;
  const double _t1325 = _t581*_t978;
  const double _t1326 = _t1173*_t978;
  const double _t1327 = (_t205 * _t205 * _t205);
  const double _t1328 = _t607*_t978;
  const double _t1329 = _hc0[1]*_t1311 + _t1226*_t183 + _t1305 + 0.2e1*_t491*_t563;
  const double _t1333 = -0.3e1*_t1274*_t203 - _t1275*_t203 - _t131*_t1332 - _t1329*_t53 - _t1330*_t379 - 0.3e1*_t497*_t567 - 0.3e1*_t499*_t604 - 0.2e1*_t501*_t604;
  const double _t1335 = _t382*_t599;
  const double _t1336 = -0.4e1*_t203*_t499 - 0.2e1*_t601 - 0.2e1*_t605 - 0.2e1*_t606;
  const double _t1337 = _t1018*_t511*_t596 - _t1022*_t1183*_t596 - _t1022*_t1185*_t1264 - _t1022*_t1262*_t610 + _t1027*_t518*_t599*_t610 + _t1033*_t1182*_t200*_t510 + _t1038 + (0.35e2 / 0.72e2)*_t1129 - _t1163*_t1266*_t978 - _t1164*_t1328*_t195 - _t1173*_t1267*_t994 + _t1180*_t608 + _t1181*_t1336 + _t1181*_t607 - 0.7e1 / 0.48e2*_t1254 - 0.7e1 / 0.48e2*_t1255 + _t1256*_t1326 - _t1256*_t977 + _t1257*_t1326 - _t1257*_t977 - 0.119e3 / 0.1152e4*_t1258 - _t1260*_t990 + _t1261*_t1334*_t392 + _t1265*_t518*((0.1e1 / 0.128e3)*_hc2[1]*_t1143 - _t984) + _t1267*_t990 + _t1269*_t977 - _t1270*_t969 + _t1315*_t353 + _t1323*_t200*_t203*_t970 + _t1323*_t345*_t604 + _t1324*_t207 - _t1324*_t486 + _t1325*_t489 - _t1325*_t597 - _t1327*_t383 + _t1327*_t519 - _t1327*_t995 - _t1328*_t136*_t60*_t610 - _t1333*_t383 + _t1335*_t977 - _t1336*_t209 - _t209*_t607 + _t362*(-0.2e1*_t1312 - 0.2e1*_t1313) + (0.119e3 / 0.1152e4)*_t484*_t972 + (0.119e3 / 0.1152e4)*_t486*_t981 + _t590*_t593*_t965 + _t957*(-_t1312 - _t1313);
  const double _t1338 = _t1327*_t411;
  const double _t1339 = _t1163*_t613;
  const double _t1340 = _t198*_t746;
  const double _t1341 = _t444*_t555;
  const double _t1342 = 0.3e1*_t218;
  const double _t1343 = 0.3e1*_t217;
  const double _t1344 = 0.3e1*_t620;
  const double _t1345 = 0.3e1*_t220;
  const double _t1346 = 0.3e1*_t623;
  const double _t1347 = 0.3e1*_t632;
  const double _t1348 = 0.3e1*_t634;
  const double _t1349 = 0.6e1*_t217*_t552;
  const double _t1351 = _t229*_t28;
  const double _t1352 = _t1351*_t374;
  const double _t1354 = _t116*_t448;
  const double _t1362 = _t128*_t255;
  const double _t1363 = 0.2e1*_t654;
  const double _t1364 = _t1217*_t28;
  const double _t1365 = _t259*_t656;
  const double _t1366 = _t1365*_t638;
  const double _t1367 = _t1094*_t1218;
  const double _t1368 = 0.2e1*_t661;
  const double _t1369 = _t443*_t80;
  const double _t1370 = _t1088*_t1369;
  const double _t1371 = -0.2e1*_t250 - 0.2e1*_t254 - _t263;
  const double _t1372 = 0.2e1*_t702;
  const double _t1373 = _t656*_t658;
  const double _t1383 = _hc2[8]*_t666;
  const double _t1384 = -_t1382*_t1383;
  const double _t1385 = _hc2[5]*_t676;
  const double _t1386 = _t25*_t667*_t78;
  const double _t1387 = (0.1e1 / 0.36e2)*_t1386;
  const double _t1388 = -_t1385*_t96 + _t1387;
  const double _t1389 = _hc2[1]*(_t1374 + _t1377 + _t1379*_t1380 + _t313*_t760) + _t1388 - _t96*(_t1384 + _t1385);
  const double _t1390 = _t1389*_t52;
  const double _t1391 = _t249*_t324;
  const double _t1392 = _t153*_t678;
  const double _t1393 = _t155*_t253;
  const double _t1394 = _t120*_t693;
  const double _t1395 = _t331*_t695;
  const double _t1396 = 0.2e1*_t1103;
  const double _t1397 = _t238*_t903;
  const double _t1398 = _t1395*_t943;
  const double _t1399 = _t237*_t238;
  const double _t1400 = _t251*_t261;
  const double _t1401 = -0.1e1 / 0.8e1*_t1400 - 0.3e1*_t252;
  const double _t1402 = 0.2e1*_t700;
  const double _t1403 = _t237*_t410;
  const double _t1404 = _t348*_t349;
  const double _t1405 = (0.1e1 / 0.768e3)*_t351;
  const double _t1406 = _t1405*_t323;
  const double _t1407 = _hc1[0]*_t355;
  const double _t1408 = _t1407*_t349;
  const double _t1410 = _t244*_t685;
  const double _t1411 = _t1409*_t1410;
  const double _t1412 = _t1411*_t690;
  const double _t1413 = _t126*_t1412;
  const double _t1414 = (0.7e1 / 0.4608e4)*_t1413;
  const double _t1415 = (0.1e1 / 0.384e3)*_t119;
  const double _t1416 = _t360*_t361;
  const double _t1417 = _t1411*_t241;
  const double _t1418 = _t358*_t509;
  const double _t1420 = _t140*_t363;
  const double _t1421 = _t60*_t682;
  const double _t1422 = _t684*_t766;
  const double _t1423 = _t387*_t390;
  const double _t1424 = _t715*_t766;
  const double _t1425 = _t1032*_t1410;
  const double _t1426 = _t1425*_t394;
  const double _t1428 = _hc1[0]*_t140*_t349;
  const double _t1430 = _t1429*_t687;
  const double _t1431 = _t399*_t400;
  const double _t1432 = _t1409*_t686;
  const double _t1433 = _t137*_t1432;
  const double _t1434 = _t126*_t1433;
  const double _t1435 = _t148*_t408;
  const double _t1437 = _t1436*_t247;
  const double _t1438 = _t1435*_t248 + (0.119e3 / 0.27648e5)*_t1437 + _t405;
  const double _t1439 = -_t1025*_t1422 - _t1131*_t677 + _t1389*_t353 - _t1404*_t248 + _t1406*_t248 - _t1408*_t248 - _t1414 + _t1415*_t248*_t357 + _t1416*_t682 + _t1417*_t360 - _t1418*_t677 - _t1419*_t1420 - _t1421*_t369 + _t1421*_t991 - _t1421*_t998 - _t1422*_t368 + _t1423*_t248 + _t1424*_t387 + _t1426*_t1427*_t72 + _t1428*_t248 + (0.7e1 / 0.4608e4)*_t1430 - _t1431*_t248 - _t1434*_t265 + _t1438 - _t338 + _t343 + (0.1e1 / 0.48e2)*_t347 + _t359*_t677;
  const double _t1440 = _t419*_t473;
  const double _t1441 = _t419*_t831;
  const double _t1442 = _t386*_t412;
  const double _t1443 = _t249*_t65;
  const double _t1444 = _t367*_t414;
  const double _t1445 = _t1*(_t1081*_t701 + _t1085*_t255 + _t1090*_t1371 + _t1092*_t1362 + _t1204*_t660 + _t1205*_t701 + _t1352*_t225 + _t1353*_t1354 + _t1363*_t179 + _t1364*_t1366 + _t1367*_t660 + _t1368*_t179 + _t1370*_t658 + _t1372*_t179 + _t1373*_t420 + _t166*(_t1097*_t253 + _t1098*_t679 + _t1105*_t1398 + _t1194*_t1393 + _t121*_t1390 + _t1391*_t68 + _t1392*_t325 + _t1394*_t325 + _t1395*_t1396 + _t1397*_t712 + _t1399*_t1440 + _t1399*_t942 + _t1401*_t948 + _t1402*_t474 + _t1402*_t475 + _t1403*_t681 + _t1439*_t69 + _t1441*_t695 + _t215*(0.2e1*_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t693 + _hc1[0]*_t134*_t135*_t249*_t367*_t48*_t51 + _hc1[0]*_t134*_t135*_t249*_t381*_t48*_t51 + (0.1e1 / 0.12e2)*_hc2[1]*_t133*_t134*_t135*_t153*_t233*_t234*_t25*_t29*_t30*_t48 + (0.1e1 / 0.24e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t367*_t411*_t48 + (0.1e1 / 0.24e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t381*_t48*_t64 + 0.2e1*_t119*_t133*_t134*_t135*_t249*_t48*_t51 + 0.2e1*_t133*_t134*_t135*_t48*_t51*_t64*_t677 - _t1390*_t66 - _t1391*_t55 - _t1392*_t417 - _t1394*_t417 - _t1403*_t244 - _t1439*_t158 - _t1442*_t836 - _t1443*_t1444) + _t249*_t944 + _t328*_t678 + _t330*_t693 + _t410*_t849 + _t419*_t829 + _t696*(0.2e1*_hc1[0]*_t133*_t134*_t135*_t249*_t48*_t51 - 0.2e1*_t697 - 0.2e1*_t698 - 0.2e1*_t699 - _t724) + _t700*_t954) + _t179*_t740 + _t179*_t743 + _t180*(0.2e1*_t650 + _t728) + _t231*_t422 + _t231*_t440 + _t256*_t422 + _t256*_t440 + _t278*_t651 + _t280*_t651 - _t445*_t701 + _t83*(_t1065*_t1358 + _t1070*_t649 + _t1356 + _t174*(_t1358*_t377 + _t1360 + _t1361 + _t375*_t750) + _t312*_t750)) + _t1363 + _t1368 + _t1372 + 0.2e1*_t652 + 0.2e1*_t655 + _t744;
  const double _t1447 = _t1446*_t641;
  const double _t1448 = _t230*_t865;
  const double _t1449 = 0.2e1*_t734;
  const double _t1450 = _t657*_t866;
  const double _t1451 = 0.2e1*_t737;
  const double _t1452 = 0.2e1*_t727;
  const double _t1458 = _t128*_t273;
  const double _t1459 = _t1446*_t656;
  const double _t1460 = -_t239*_t719 - 0.2e1*_t268 - 0.2e1*_t272;
  const double _t1463 = -_t1383*_t1462;
  const double _t1464 = _hc2[5]*_t708;
  const double _t1465 = (0.1e1 / 0.18e2)*_t1386;
  const double _t1466 = -_t1464*_t96 + _t1465;
  const double _t1467 = _hc2[1]*(-_t1376*_t301 + _t1379*_t314 + _t1461 + _t313*_t707) + _t1466 - _t96*(_t1463 + _t1464);
  const double _t1468 = _t1467*_t52;
  const double _t1469 = _t267*_t324;
  const double _t1470 = _t153*_t710;
  const double _t1471 = _t155*_t271;
  const double _t1472 = _t120*_t718;
  const double _t1473 = _t331*_t720;
  const double _t1474 = _t153*_t719;
  const double _t1475 = _t1473*_t943;
  const double _t1476 = -0.1e1 / 0.4e1*_t1400 - 0.3e1*_t270;
  const double _t1477 = 0.2e1*_t725;
  const double _t1478 = _t262*_t410;
  const double _t1479 = _t244*_t719;
  const double _t1480 = _t1411*_t265;
  const double _t1482 = _t60*_t713;
  const double _t1484 = _t1483*_t72*_t766;
  const double _t1485 = _t1435*_t266 + (0.119e3 / 0.13824e5)*_t1437 + (0.35e2 / 0.108e3)*_t404;
  const double _t1486 = -_t1025*_t1424 - _t1131*_t709 + _t126*_t1426*_t715 - _t1404*_t266 + _t1406*_t266 - _t1408*_t266 - 0.7e1 / 0.2304e4*_t1413 + _t1415*_t266*_t357 + _t1416*_t713 - _t1418*_t709 - _t1420*_t1481 + _t1423*_t266 - _t1424*_t368 + _t1428*_t266 + (0.7e1 / 0.2304e4)*_t1430 - _t1431*_t266 - _t1434*_t1483 + _t1467*_t353 + _t1480*_t360 - _t1482*_t369 + _t1482*_t991 - _t1482*_t998 + _t1484*_t387 + _t1485 - 0.7e1 / 0.36e2*_t337 + (0.1e1 / 0.24e2)*_t342 + (0.1e1 / 0.24e2)*_t347 + _t359*_t709;
  const double _t1487 = _t156*_t267;
  const double _t1488 = _t238*_t719;
  const double _t1489 = _t267*_t65;
  const double _t1490 = _t116*_t1296;
  const double _t1491 = _t1351*_t503;
  const double _t1495 = _t1494*_t657;
  const double _t1496 = _t1211*_t28;
  const double _t1497 = _t1369*_t555;
  const double _t1498 = _t1497*_t163;
  const double _t1499 = _t1301*_t163;
  const double _t1500 = -_t777;
  const double _t1501 = _t153*_t763;
  const double _t1502 = _t210*_t678;
  const double _t1505 = _hc2[5]*_t761;
  const double _t1506 = -_t96*(_t1384 + _t1505);
  const double _t1507 = _hc2[1]*(_t1374 - _t1376*_t671 + _t1380*_t1504 - _t1503*_t671 + _t467*_t760) + _t1388 + _t1506;
  const double _t1508 = _t1507*_t52;
  const double _t1509 = _t249*_t472;
  const double _t1510 = _t472*_t473;
  const double _t1511 = _t196*_t693;
  const double _t1512 = _t120*_t768;
  const double _t1513 = _t1395*_t214;
  const double _t1514 = _t1099*_t238;
  const double _t1515 = _t161*_t477;
  const double _t1516 = _t476*_t947;
  const double _t1517 = 0.2e1*_hc1[0]*_t134*_t135*_t205*_t249*_t48*_t51 - 0.2e1*_t773 - 0.2e1*_t774 - 0.2e1*_t775 - _t790;
  const double _t1518 = _t237*_t520;
  const double _t1519 = _t1412*_t200;
  const double _t1522 = _hc1[0]*_t486;
  const double _t1523 = _t483*_t58;
  const double _t1524 = _t1433*_t200;
  const double _t1525 = _t1432*_t206;
  const double _t1526 = _t195*_t509;
  const double _t1527 = _t207*_t363;
  const double _t1528 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t248*_t45*_t46*_t48*_t487*_t55*_t59 + (0.1e1 / 0.768e3)*_hc1[0]*_t126*_t248*_t393*_t45*_t46*_t48*_t510*_t55*_t59 + (0.7e1 / 0.1152e4)*_hc1[0]*_t133*_t134*_t135*_t147*_t248*_t44*_t45*_t46*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t133*_t205*_t248*_t384*_t385*_t44*_t45*_t46*_t48*_t59 + (0.7e1 / 0.1152e4)*_hc1[0]*_t134*_t135*_t147*_t205*_t248*_t44*_t45*_t46*_t48 + (0.119e3 / 0.3456e4)*_hc1[0]*_t248*_t407*_t44*_t45*_t46*_t48*_t55 + (0.1e1 / 0.6144e4)*_hc2[1]*_t1032*_t126*_t240*_t242*_t243*_t48*_t510*_t55*_t72 + (0.7e1 / 0.9216e4)*_hc2[1]*_t125*_t133*_t134*_t135*_t242*_t243*_t48*_t690*_t72 + (0.1e1 / 0.3072e4)*_hc2[1]*_t125*_t133*_t205*_t240*_t242*_t243*_t384*_t385*_t48*_t72 + (0.7e1 / 0.9216e4)*_hc2[1]*_t125*_t134*_t135*_t205*_t242*_t243*_t48*_t690*_t72 + (0.119e3 / 0.27648e5)*_hc2[1]*_t125*_t1436*_t242*_t243*_t48*_t55*_t72 + (0.1e1 / 0.6144e4)*_hc2[1]*_t240*_t242*_t243*_t393*_t48*_t487*_t55*_t72 - _t1147*_t1421 - _t1165*_t677 - _t1170*_t1422 - _t1172*_t1421 + (0.1e1 / 0.768e3)*_t119*_t125*_t200*_t248*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.48e2)*_t124*_t203*_t3*_t38*_t39*_t44 + (0.1e1 / 0.768e3)*_t125*_t126*_t195*_t248*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.768e3)*_t125*_t126*_t43*_t45*_t46*_t48*_t55*_t59*_t762 + (0.1e1 / 0.768e3)*_t125*_t200*_t43*_t45*_t46*_t48*_t55*_t59*_t677 - _t1272*_t762 - _t1407*_t1521 - 0.7e1 / 0.9216e4*_t1413 - _t1421*_t516 - _t1427*_t1525 + (0.1e1 / 0.768e3)*_t1507*_t43*_t44*_t45*_t46*_t48*_t55*_t59 - 0.7e1 / 0.9216e4*_t1519 - _t1521*_t1522 - _t1521*_t348 - _t1521*_t484 - _t1523*_t677 - _t1523*_t762 - _t1524*_t241 - _t1526*_t682 - _t1527*_t682 - _t205*_t683 - _t205*_t688 + (0.1e1 / 0.768e3)*_t248*_t44*_t45*_t46*_t471*_t48*_t55*_t59 + (0.35e2 / 0.216e3)*_t3*_t36*_t39*_t403 + (0.1e1 / 0.48e2)*_t3*_t38*_t39*_t482*_t50 - _t478 - _t480;
  const double _t1529 = _t473*_t541;
  const double _t1530 = _t541*_t831;
  const double _t1531 = _t386*_t517;
  const double _t1532 = _t64*_t836;
  const double _t1533 = _t414*_t517;
  const double _t1534 = _t206*_t238;
  const double _t1535 = _t137*_t238;
  const double _t1536 = _t1*(_t1206*_t255 + _t1216*_t1362 + _t1298*_t660 + _t1303*_t660 + _t1304*_t660 + _t1341*_t701 + _t1353*_t1490 + _t1353*_t1496 + _t1371*_t1499 + _t1373*_t542 + _t1491*_t225 + _t1495*_t639 + _t1498*_t658 + _t1500*_t445 + _t166*(_t1099*_t679 + _t1101*_t1395 + _t1104*_t249 + _t1122*_t700 + _t1187*_t1513 + _t1195*_t1513 + _t121*_t1508 + _t1248*_t1395 + _t1393*_t457 + _t1393*_t458 + _t1397*_t765 + _t1399*_t1515 + _t1399*_t1529 + _t1401*_t1516 + _t1501*_t68 + _t1502*_t68 + _t1509*_t68 + _t1510*_t253 + _t1511*_t68 + _t1512*_t68 + _t1514*_t680 + _t1517*_t696 + _t1518*_t681 + _t1528*_t69 + _t1530*_t695 + _t215*(_t1197*_t249 + _t1282*_t1399 + _t137*_t764 + _t1399*_t205*_t521 - _t1443*_t1533 - _t1501*_t55 - _t1502*_t55 - _t1508*_t66 - _t1509*_t55 - _t1511*_t55 - _t1512*_t55 - _t1518*_t244 - _t1528*_t158 - _t1531*_t1532 + _t1534*_t680 + _t1535*_t765 + _t205*_t249*_t538 + _t206*_t679 + _t521*_t763 + _t524*_t678 + _t536*_t693 + _t538*_t768) + _t327*_t763 + _t329*_t768 + _t474*_t776 + _t475*_t776 + _t520*_t849 + _t541*_t829 + _t584*_t700 + _t586*_t700 + _t678*_t769 + _t693*_t771 + _t764*_t903) + _t167*_t753 + _t170*_t753 + _t179*_t749 + _t179*_t755 + _t179*_t758 + _t179*_t759 + _t179*_t778 + _t180*_t753 + _t218*_t651 + _t220*_t651 + _t222*_t642 + _t222*_t653 + _t222*_t654 + _t222*_t655 + _t222*_t659 + _t222*_t661 + _t222*_t702 + _t223*_t651 + _t231*_t549 + _t256*_t549 + _t451*_t777 + _t552*_t701 + _t83*(_t114*_t1492 + _t1356 + _t174*(_t129*_t1492 - _t1355*_t1493 - _t1355*_t648 + _t1360 + _t504*_t750) + _t466*_t750 + _t624*_t649)) + _t703 + _t779;
  const double _t1539 = -_t792;
  const double _t1540 = _t153*_t783;
  const double _t1541 = _t210*_t710;
  const double _t1543 = _hc2[5]*_t781;
  const double _t1544 = -_t96*(_t1463 + _t1543);
  const double _t1545 = _hc2[1]*(_t1377 + _t1461 + _t1504*_t314 + _t1542 + _t467*_t707) + _t1466 + _t1544;
  const double _t1546 = _t1545*_t52;
  const double _t1547 = _t267*_t472;
  const double _t1548 = _t196*_t718;
  const double _t1549 = _t120*_t786;
  const double _t1550 = _t1473*_t214;
  const double _t1551 = 0.2e1*_hc1[0]*_t134*_t135*_t205*_t267*_t48*_t51 + (0.1e1 / 0.6e1)*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t25*_t29*_t30*_t48*_t64 - _t1479*_t210 - 0.2e1*_t787 - 0.2e1*_t788 - 0.2e1*_t789;
  const double _t1552 = _t262*_t520;
  const double _t1553 = (0.7e1 / 0.4608e4)*_t1519;
  const double _t1555 = (0.1e1 / 0.768e3)*_hc1[0]*_t125*_t266*_t45*_t46*_t48*_t487*_t55*_t59 + (0.1e1 / 0.768e3)*_hc1[0]*_t126*_t266*_t393*_t45*_t46*_t48*_t510*_t55*_t59 + (0.7e1 / 0.1152e4)*_hc1[0]*_t133*_t134*_t135*_t147*_t266*_t44*_t45*_t46*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t133*_t205*_t266*_t384*_t385*_t44*_t45*_t46*_t48*_t59 + (0.7e1 / 0.1152e4)*_hc1[0]*_t134*_t135*_t147*_t205*_t266*_t44*_t45*_t46*_t48 + (0.119e3 / 0.3456e4)*_hc1[0]*_t266*_t407*_t44*_t45*_t46*_t48*_t55 + (0.1e1 / 0.3072e4)*_hc2[1]*_t1032*_t126*_t240*_t242*_t243*_t48*_t510*_t55*_t72 + (0.7e1 / 0.4608e4)*_hc2[1]*_t125*_t133*_t134*_t135*_t242*_t243*_t48*_t690*_t72 + (0.1e1 / 0.1536e4)*_hc2[1]*_t125*_t133*_t205*_t240*_t242*_t243*_t384*_t385*_t48*_t72 + (0.7e1 / 0.4608e4)*_hc2[1]*_t125*_t134*_t135*_t205*_t242*_t243*_t48*_t690*_t72 + (0.119e3 / 0.13824e5)*_hc2[1]*_t125*_t1436*_t242*_t243*_t48*_t55*_t72 + (0.1e1 / 0.3072e4)*_hc2[1]*_t240*_t242*_t243*_t393*_t48*_t487*_t55*_t72 - _t1147*_t1482 - _t1165*_t709 - _t1170*_t1424 - _t1172*_t1482 + (0.1e1 / 0.768e3)*_t119*_t125*_t200*_t266*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.24e2)*_t124*_t203*_t3*_t38*_t39*_t44 + (0.1e1 / 0.768e3)*_t125*_t126*_t195*_t266*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.768e3)*_t125*_t126*_t43*_t45*_t46*_t48*_t55*_t59*_t782 + (0.1e1 / 0.768e3)*_t125*_t200*_t43*_t45*_t46*_t48*_t55*_t59*_t709 - _t1272*_t782 - _t1407*_t1554 - _t1414 - _t1432*_t265*_t513 - _t1482*_t516 - _t1522*_t1554 - _t1523*_t709 - _t1523*_t782 - _t1524*_t265 - _t1526*_t713 - _t1527*_t713 + (0.1e1 / 0.768e3)*_t1545*_t43*_t44*_t45*_t46*_t48*_t55*_t59 - _t1553 - _t1554*_t348 - _t1554*_t484 - _t205*_t714 - _t205*_t716 + (0.1e1 / 0.768e3)*_t266*_t44*_t45*_t46*_t471*_t48*_t55*_t59 + (0.35e2 / 0.108e3)*_t3*_t36*_t39*_t403 + (0.1e1 / 0.24e2)*_t3*_t38*_t39*_t482*_t50 - _t338 - _t588;
  const double _t1556 = _t1488*_t64;
  const double _t1557 = _t1351*_t603;
  const double _t1558 = _t116*_t1340;
  const double _t1560 = 0.2e1*_t755;
  const double _t1561 = _t1494*_t757;
  const double _t1562 = _t217*_t660;
  const double _t1563 = 0.2e1*_t1213;
  const double _t1564 = 0.2e1*_t759;
  const double _t1565 = _t1497*_t217;
  const double _t1566 = _t1301*_t217;
  const double _t1567 = 0.2e1*_t778;
  const double _t1568 = _t444*_t619;
  const double _t1570 = _hc2[1]*(_t1374 + (0.1e1 / 0.24e2)*_t1504*_t1569 + _t1542 + _t577*_t760) + _t1387 - _t1505*_t96 + _t1506;
  const double _t1571 = _t1570*_t52;
  const double _t1572 = _t249*_t582;
  const double _t1573 = _t210*_t763;
  const double _t1574 = _t473*_t582;
  const double _t1575 = _t196*_t768;
  const double _t1576 = _t1395*_t585;
  const double _t1577 = _t1232*_t64;
  const double _t1578 = _t1319*_t476;
  const double _t1579 = 0.2e1*_t776;
  const double _t1580 = _t237*_t612;
  const double _t1581 = _t349*_t484;
  const double _t1582 = _t1405*_t581;
  const double _t1583 = _t1522*_t349;
  const double _t1584 = _t195*_t489;
  const double _t1585 = _t361*_t596;
  const double _t1586 = _t358*_t597;
  const double _t1587 = _t195*_t597;
  const double _t1588 = _t136*_t1422;
  const double _t1589 = _t1259*_t390;
  const double _t1590 = _t1425*_t200*_t510;
  const double _t1591 = _hc1[0]*_t207*_t349;
  const double _t1592 = _t1429*_t767;
  const double _t1593 = _t1178*_t206;
  const double _t1594 = _t1525*_t200;
  const double _t1595 = -_t1131*_t762 + _t1257*_t1421 + _t1259*_t1424 - _t1269*_t1421 - _t1335*_t1421 + _t1417*_t596 + _t1419*_t1584 - _t1419*_t1587 + _t1438 - _t1553 + _t1570*_t353 - _t1581*_t248 + _t1582*_t248 - _t1583*_t248 + _t1585*_t682 - _t1586*_t762 - _t1588*_t599 - _t1588*_t607 + _t1589*_t248 + _t1590*_t684 + _t1591*_t248 + (0.7e1 / 0.4608e4)*_t1592 - _t1593*_t248 - _t1594*_t265 - _t588 + _t592 + (0.1e1 / 0.48e2)*_t594 + _t595*_t762;
  const double _t1596 = _t473*_t618;
  const double _t1597 = _t618*_t831;
  const double _t1598 = _t386*_t613;
  const double _t1599 = _t414*_t599;
  const double _t1600 = _t1*(_t1294*_t255 + _t1300*_t255 + _t1341*_t777 + _t1353*_t1558 + _t1371*_t1566 + _t1373*_t619 + _t1500*_t631 + _t1557*_t225 + _t1560*_t222 + _t1561*_t742 + _t1562*_t1563 + _t1564*_t222 + _t1565*_t658 + _t1567*_t222 + _t1568*_t660 + _t166*(_t1100*_t764 + _t1122*_t776 + _t121*_t1571 + _t1231*_t763 + _t1252*_t768 + _t1281*_t1576 + _t1285*_t1393 + _t1286*_t1576 + _t1317*_t249 + _t1399*_t1577 + _t1399*_t1596 + _t1401*_t1578 + _t1514*_t785 + _t1517*_t772 + _t1572*_t68 + _t1573*_t325 + _t1574*_t253 + _t1575*_t325 + _t1579*_t584 + _t1579*_t586 + _t1580*_t681 + _t1595*_t69 + _t1597*_t695 + _t215*(0.2e1*_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t768 + _hc1[0]*_t134*_t135*_t249*_t48*_t51*_t599 + _hc1[0]*_t134*_t135*_t249*_t48*_t51*_t607 + (0.1e1 / 0.12e2)*_hc2[1]*_t134*_t135*_t205*_t210*_t233*_t234*_t25*_t29*_t30*_t48 + (0.1e1 / 0.24e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t411*_t48*_t599 + (0.1e1 / 0.24e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t48*_t607*_t64 + 0.2e1*_t134*_t135*_t195*_t205*_t249*_t48*_t51 + 0.2e1*_t134*_t135*_t205*_t48*_t51*_t64*_t762 - _t1443*_t1599 - _t1571*_t66 - _t1572*_t55 - _t1573*_t417 - _t1575*_t417 - _t158*_t1595 - _t1580*_t244 - _t1598*_t836) + _t612*_t849 + _t618*_t829) + _t222*_t803 + _t222*_t804 + _t223*(0.2e1*_t752 + _t795) + _t231*_t621 + _t231*_t629 + _t256*_t621 + _t256*_t629 + _t560*_t753 + _t562*_t753 + _t635*_t777 + _t83*(-_t1355*_t1559 + _t1492*_t192 + _t174*(_t1360 + _t1492*_t203 + _t1538 + _t604*_t750) + _t576*_t750 + _t624*_t751)) + _t1560 + _t1564 + _t1567 + 0.2e1*_t754 + 0.2e1*_t756 + _t805;
  const double _t1601 = _t1446*_t748;
  const double _t1602 = 0.2e1*_t800;
  const double _t1603 = _t757*_t866;
  const double _t1604 = 0.2e1*_t802;
  const double _t1605 = 0.2e1*_t793;
  const double _t1606 = _t217*_t736;
  const double _t1607 = _hc2[1]*(_t1461 - _t1503*_t301 + _t1504*_t578 + _t577*_t707) + _t1465 - _t1543*_t96 + _t1544;
  const double _t1608 = _t1607*_t52;
  const double _t1609 = _t267*_t582;
  const double _t1610 = _t210*_t783;
  const double _t1611 = _t196*_t786;
  const double _t1612 = _t1473*_t585;
  const double _t1613 = _t210*_t719;
  const double _t1614 = 0.2e1*_t791;
  const double _t1615 = _t262*_t612;
  const double _t1616 = _t136*_t1424;
  const double _t1617 = -_t1131*_t782 + _t1257*_t1482 + _t1259*_t1484 - _t1269*_t1482 - _t1335*_t1482 + _t1480*_t596 + _t1481*_t1584 - _t1481*_t1587 - _t1483*_t1594 + _t1485 - 0.7e1 / 0.2304e4*_t1519 - _t1581*_t266 + _t1582*_t266 - _t1583*_t266 + _t1585*_t713 - _t1586*_t782 + _t1589*_t266 + _t1590*_t715 + _t1591*_t266 + (0.7e1 / 0.2304e4)*_t1592 - _t1593*_t266 + _t1607*_t353 - _t1616*_t599 - _t1616*_t607 - 0.7e1 / 0.36e2*_t479 + (0.1e1 / 0.24e2)*_t591 + (0.1e1 / 0.24e2)*_t594 + _t595*_t782;
  const double _t1618 = _hc2[5]*_t242;
  const double _t1619 = (0.1e1 / 0.96e2)*_t1381*_t1618*_t870;
  const double _t1622 = _hc2[1]*(-_t1620 - _t1621*_t37) + _t1619;
  const double _t1625 = _t238*_t398;
  const double _t1629 = _t690*_t819;
  const double _t1630 = _t690*_t822;
  const double _t1631 = _t148*_t349 + (0.7e1 / 0.6144e4)*_t1629 + (0.7e1 / 0.9216e4)*_t1630;
  const double _t1632 = (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t126*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.6144e4)*_hc2[1]*_t126*_t233*_t240*_t242*_t243*_t248*_t393*_t48*_t55 + (0.1e1 / 0.4096e4)*_hc2[1]*_t126*_t240*_t242*_t243*_t27*_t393*_t48*_t55 + (0.1e1 / 0.384e3)*_t119*_t44*_t45*_t46*_t48*_t55*_t59 - _t140*_t389 + (0.1e1 / 0.768e3)*_t1622*_t43*_t44*_t45*_t46*_t48*_t55*_t59 - _t1624*_t687 - _t1625*_t1628 - _t1631 + (0.1e1 / 0.384e3)*_t248*_t44*_t45*_t46*_t48*_t55*_t59*_t677;
  const double _t1633 = _t120*_t823;
  const double _t1634 = _t1622*_t52;
  const double _t1635 = _t249*_t678;
  const double _t1636 = _t238*_t521;
  const double _t1637 = _t262*_t693;
  const double _t1638 = -0.1e1 / 0.12e2*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t249*_t25*_t29*_t30*_t48 + _t1637*_t244;
  const double _t1639 = 0.2e1*_t849;
  const double _t1640 = 0.2e1*_t1393;
  const double _t1641 = 0.2e1*_t835;
  const double _t1642 = _t1395*_t253;
  const double _t1643 = _t1479*_t249;
  const double _t1644 = -_t1643 - 0.2e1*_t827 - _t845;
  const double _t1645 = _t695*_t831;
  const double _t1646 = _t695*_t947;
  const double _t1647 = _t1393*_t238;
  const double _t1648 = _t473*_t836;
  const double _t1649 = _t1395*_t161*_t836 + _t1397*_t825 + _t1637*_t681 + _t1647*_t712 + _t1648*_t700;
  const double _t1655 = -_t838;
  const double _t1656 = 0.2e1*_t256;
  const double _t1657 = _t444*_t660;
  const double _t1658 = 0.2e1*_t1657;
  const double _t1659 = _t1089*_t163;
  const double _t1660 = _t1659*_t660;
  const double _t1661 = _t1094*_t1362;
  const double _t1662 = _t233*_t657;
  const double _t1663 = _t1662*_t638;
  const double _t1665 = _t657*_t811;
  const double _t1667 = _t1666*_t640;
  const double _t1669 = _t25*_t640;
  const double _t1670 = _t1668*_t1669;
  const double _t1671 = _t1369*_t163;
  const double _t1672 = _t660*_t739;
  const double _t1673 = _t1362*_t1366*_t28 + _t1671*_t1672 + _t179*_t816 + _t260*_t651 + _t701*_t815;
  const double _t1674 = _t1*(_t1371*_t1660 + _t1655*_t445 + _t1656*_t651 + _t1658*_t701 + _t166*(_t1187*_t1642 + _t1195*_t1642 + _t121*_t1634 + 0.2e1*_t1398*_t249 + _t1401*_t1646 + _t1402*_t1645 - _t153*_t681*_t834 + _t1632*_t69 + _t1633*_t68 + _t1635*_t325 + _t1639*_t693 + _t1640*_t679 + _t1641*_t678 + _t1644*_t696 + _t1649 + _t215*(_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t823 + (0.1e1 / 0.48e2)*_hc2[1]*_t153*_t234*_t25*_t29*_t30*_t48*_t55*_t824 - _t158*_t1632 - _t1633*_t55 - _t1634*_t66 - _t1635*_t417 - _t1636*_t834 - _t1638) + _t329*_t823 + _t474*_t828 + _t475*_t828 - _t694*_t834 + _t700*_t830) + _t1661*_t660 + _t1663*_t807 + _t1664*_t1665 + _t1664*_t1667 + _t1670*_t807 + _t1673 + _t179*_t809 + _t179*_t814 + _t179*_t818 + _t179*_t839 + _t451*_t838 + _t83*(_t1651*_t807 + _t174*(_t1653 + _t1654*_t807))) + _t840;
  const double _t1675 = _t1626*_t244;
  const double _t1676 = _t1675*_t248;
  const double _t1677 = _t1625*_t265;
  const double _t1678 = -0.7e1 / 0.288e3*_t149 - 0.7e1 / 0.3072e4*_t1629;
  const double _t1679 = -0.7e1 / 0.4608e4*_t1630 + _t1678;
  const double _t1680 = _t1618*_t824;
  const double _t1681 = _t1382*_t1680;
  const double _t1684 = _hc2[1]*(-_t1621*_t1683 - _t1682) + _t1681;
  const double _t1685 = _t1405*_t248;
  const double _t1686 = _t1405*_t266;
  const double _t1687 = _t1623*_t687;
  const double _t1688 = (0.1e1 / 0.2048e4)*_t1019*_t1410*_t1623 + (0.1e1 / 0.192e3)*_t1051 + (0.1e1 / 0.192e3)*_t119*_t351 - 0.1e1 / 0.192e3*_t141 + _t1684*_t353 + _t1685*_t709 + _t1686*_t677 - 0.1e1 / 0.2048e4*_t1687;
  const double _t1689 = _t1019*_t1676*_t265 - _t1627*_t1677 + _t1679 + _t1688;
  const double _t1690 = _t120*_t843;
  const double _t1691 = _t249*_t710;
  const double _t1692 = _t267*_t678;
  const double _t1693 = _t1684*_t52;
  const double _t1694 = _t237*_t718;
  const double _t1695 = -0.1e1 / 0.24e2*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t25*_t267*_t29*_t30*_t48 - 0.1e1 / 0.24e2*_hc2[1]*_t153*_t234*_t25*_t29*_t30*_t48*_t55*_t824 + _t1636*_t850 + _t1638 + _t1691*_t55 + _t1692*_t55 + _t1693*_t66 + _t1694*_t244;
  const double _t1696 = _t1473*_t253;
  const double _t1697 = _t244*_t267;
  const double _t1698 = _t1643 + _t1697*_t262 + _t878;
  const double _t1699 = -_t1698 - 0.2e1*_t844;
  const double _t1700 = _t720*_t831;
  const double _t1701 = _t1473*_t249;
  const double _t1702 = _t1471*_t238;
  const double _t1703 = _t473*_t725;
  const double _t1704 = _t1473*_t161;
  const double _t1705 = _t121*_t1693 + _t1393*_t711 + _t1397*_t846 + _t1398*_t267 + _t1399*_t1703 + _t1399*_t1704 + _t1471*_t679 + _t1487*_t700 - _t153*_t681*_t850 + _t1645*_t725 + _t1649 + _t1691*_t68 + _t1692*_t68 + _t1694*_t681 + _t1700*_t700 + _t1701*_t943 + _t1702*_t680 + _t678*_t851 + _t693*_t876 - _t694*_t850 + _t710*_t835 + _t718*_t849 + _t725*_t829;
  const double _t1706 = -_t854;
  const double _t1708 = _t444*_t736;
  const double _t1710 = _t1671*_t736;
  const double _t1712 = _t1458*_t28;
  const double _t1713 = _t1373*_t726 + _t1657*_t726 + _t1662*_t639 + _t1665*_t1709 + _t1667*_t1709 + _t1669*_t1711 + _t1673 + _t1708*_t701 + _t1710*_t658 + _t1712*_t639*_t656 + _t179*_t857 + _t179*_t858 + _t179*_t860 + _t231*_t732 + _t256*_t732 + _t274*_t651 + _t83*(_t1651*_t225 + _t174*(_t1654*_t225 + _t1707));
  const double _t1716 = 0.2e1*_t274;
  const double _t1717 = _t1094*_t1458;
  const double _t1718 = _t1659*_t736;
  const double _t1719 = -_t882;
  const double _t1720 = _t656*_t866;
  const double _t1721 = 0.2e1*_t1708;
  const double _t1722 = _t1462*_t1680;
  const double _t1725 = _hc2[1]*(-_t1723 - _t1724*_t314) + _t1722;
  const double _t1726 = _t1725*_t52;
  const double _t1727 = _t267*_t710;
  const double _t1728 = _t120*_t875;
  const double _t1729 = 0.2e1*_t851;
  const double _t1730 = 0.2e1*_t1471;
  const double _t1731 = _t1473*_t271;
  const double _t1732 = _t681*_t719;
  const double _t1734 = _t690*_t874;
  const double _t1735 = (0.7e1 / 0.144e3)*_t149 + (0.7e1 / 0.1536e4)*_t1629 + (0.7e1 / 0.4608e4)*_t1734;
  const double _t1736 = (0.1e1 / 0.96e2)*_hc1[0]*_t125*_t126*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.3072e4)*_hc2[1]*_t126*_t233*_t240*_t242*_t243*_t266*_t393*_t48*_t55 + (0.1e1 / 0.1024e4)*_hc2[1]*_t126*_t240*_t242*_t243*_t27*_t393*_t48*_t55 + (0.1e1 / 0.96e2)*_t119*_t44*_t45*_t46*_t48*_t55*_t59 - 0.1e1 / 0.96e2*_t141 - _t1677*_t1733 - 0.1e1 / 0.1024e4*_t1687 + (0.1e1 / 0.768e3)*_t1725*_t43*_t44*_t45*_t46*_t48*_t55*_t59 - _t1735 + (0.1e1 / 0.384e3)*_t266*_t44*_t45*_t46*_t48*_t55*_t59*_t709;
  const double _t1737 = (0.1e1 / 0.6e1)*_hc2[1]*_t234*_t25*_t29*_t30*_t48*_t55*_t64*_t824 - 0.1e1 / 0.3e1*_t1697*_t261 - 0.2e1*_t879;
  const double _t1738 = _t720*_t947;
  const double _t1739 = _t1675*_t266;
  const double _t1741 = _t1678 - 0.7e1 / 0.9216e4*_t1734;
  const double _t1742 = _t1427*_t1739*_t393 - _t1625*_t1740 + _t1688 + _t1741;
  const double _t1743 = _t120*_t885;
  const double _t1744 = _t1395*_t271;
  const double _t1745 = -_t1698 - 0.2e1*_t886;
  const double _t1746 = -_t888;
  const double _t1748 = _hc2[1]*(-_t1620 - _t1747*_t37) + _t1619;
  const double _t1749 = _t125*_t1534;
  const double _t1750 = (0.1e1 / 0.384e3)*_hc1[0]*_t125*_t200*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.6144e4)*_hc2[1]*_t200*_t233*_t240*_t242*_t243*_t248*_t393*_t48*_t55 + (0.1e1 / 0.4096e4)*_hc2[1]*_t200*_t240*_t242*_t243*_t27*_t393*_t48*_t55 - _t1271 - _t1624*_t767 - _t1628*_t1749 - _t1631 + (0.1e1 / 0.768e3)*_t1748*_t43*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.384e3)*_t195*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.384e3)*_t248*_t44*_t45*_t46*_t48*_t55*_t59*_t762;
  const double _t1751 = _t196*_t823;
  const double _t1752 = _t1748*_t52;
  const double _t1753 = _t249*_t763;
  const double _t1754 = _t238*_t524;
  const double _t1755 = _t262*_t768;
  const double _t1756 = -0.1e1 / 0.12e2*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t249*_t25*_t29*_t30*_t48 + _t1755*_t244;
  const double _t1757 = _t1319*_t695;
  const double _t1758 = _t1513*_t1532 + _t1514*_t825 + _t1647*_t785 + _t1648*_t776 + _t1755*_t681;
  const double _t1760 = _t1089*_t217;
  const double _t1761 = _t1760*_t660;
  const double _t1762 = _t1213*_t255;
  const double _t1763 = _t233*_t757;
  const double _t1764 = _t1763*_t638;
  const double _t1765 = _t757*_t811;
  const double _t1766 = _t1666*_t747;
  const double _t1767 = _t25*_t747;
  const double _t1768 = _t1668*_t1767;
  const double _t1769 = _t1369*_t739;
  const double _t1770 = _t255*_t656;
  const double _t1771 = _t1494*_t1770*_t742 + _t1562*_t1769 + _t222*_t816 + _t260*_t753 + _t777*_t815;
  const double _t1772 = _t1*(_t1371*_t1761 + _t1655*_t631 + _t1656*_t753 + _t1658*_t777 + _t166*(_t121*_t1752 + _t1281*_t1642 + _t1286*_t1642 + _t1401*_t1757 + _t1443*_t1576 + _t1579*_t1645 + _t1639*_t768 + _t1640*_t764 + _t1641*_t763 + _t1644*_t772 + _t1750*_t69 + _t1751*_t68 + _t1753*_t325 + _t1758 - _t210*_t681*_t834 + _t215*(_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t823 + (0.1e1 / 0.48e2)*_hc2[1]*_t210*_t234*_t25*_t29*_t30*_t48*_t55*_t824 - _t158*_t1750 - _t1751*_t55 - _t1752*_t66 - _t1753*_t417 - _t1754*_t834 - _t1756) + _t584*_t828 + _t586*_t828 - _t770*_t834 + _t771*_t823 + _t776*_t830) + _t1664*_t1765 + _t1664*_t1766 + _t1762*_t660 + _t1764*_t807 + _t1768*_t807 + _t1771 + _t222*_t809 + _t222*_t814 + _t222*_t818 + _t222*_t839 + _t552*_t838 + _t83*(_t174*(_t1653 + _t1759*_t203) + _t1759*_t192)) + _t840;
  const double _t1773 = _t1749*_t265;
  const double _t1774 = _hc2[1]*(-_t1682 - _t1683*_t1747) + _t1681;
  const double _t1775 = _t1623*_t767;
  const double _t1776 = (0.1e1 / 0.192e3)*_t1191 + (0.1e1 / 0.2048e4)*_t1334*_t1410*_t1623 + _t1685*_t782 + _t1686*_t762 + _t1774*_t353 - 0.1e1 / 0.2048e4*_t1775 + (0.1e1 / 0.192e3)*_t195*_t351 - 0.1e1 / 0.192e3*_t208;
  const double _t1777 = _t1334*_t1676*_t265 - _t1627*_t1773 + _t1679 + _t1776;
  const double _t1778 = _t196*_t843;
  const double _t1779 = _t249*_t783;
  const double _t1780 = _t267*_t763;
  const double _t1781 = _t1774*_t52;
  const double _t1782 = _t237*_t786;
  const double _t1783 = -0.1e1 / 0.24e2*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t25*_t267*_t29*_t30*_t48 - 0.1e1 / 0.24e2*_hc2[1]*_t210*_t234*_t25*_t29*_t30*_t48*_t55*_t824 + _t1754*_t850 + _t1756 + _t1779*_t55 + _t1780*_t55 + _t1781*_t66 + _t1782*_t244;
  const double _t1784 = _t473*_t791;
  const double _t1785 = _t1550*_t64;
  const double _t1786 = _t121*_t1781 + _t1393*_t784 + _t1399*_t1784 + _t1399*_t1785 + _t1443*_t1550 + _t1471*_t764 + _t1487*_t776 + _t1489*_t1513 + _t1514*_t846 + _t1645*_t791 + _t1700*_t776 + _t1702*_t765 + _t1758 + _t1779*_t68 + _t1780*_t68 + _t1782*_t681 - _t210*_t681*_t850 + _t763*_t851 + _t768*_t876 - _t770*_t850 + _t783*_t835 + _t786*_t849 + _t791*_t829;
  const double _t1788 = _t1369*_t1606;
  const double _t1789 = _t1494*_t859;
  const double _t1790 = _t1373*_t792 + _t1657*_t792 + _t1708*_t777 + _t1709*_t1765 + _t1709*_t1766 + _t1711*_t1767 + _t1763*_t639 + _t1771 + _t1788*_t658 + _t1789*_t639 + _t222*_t857 + _t222*_t858 + _t222*_t860 + _t231*_t798 + _t256*_t798 + _t274*_t753 + _t83*(_t174*(_t1707 + _t1787*_t203) + _t1787*_t192);
  const double _t1792 = _t1213*_t273;
  const double _t1793 = _t1760*_t736;
  const double _t1794 = _hc2[1]*(-_t1723 - _t1724*_t578) + _t1722;
  const double _t1795 = _t1794*_t52;
  const double _t1796 = _t267*_t783;
  const double _t1797 = _t196*_t875;
  const double _t1798 = (0.1e1 / 0.96e2)*_hc1[0]*_t125*_t200*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.3072e4)*_hc2[1]*_t200*_t233*_t240*_t242*_t243*_t266*_t393*_t48*_t55 + (0.1e1 / 0.1024e4)*_hc2[1]*_t200*_t240*_t242*_t243*_t27*_t393*_t48*_t55 - _t1733*_t1773 - _t1735 - 0.1e1 / 0.1024e4*_t1775 + (0.1e1 / 0.768e3)*_t1794*_t43*_t44*_t45*_t46*_t48*_t55*_t59 + (0.1e1 / 0.96e2)*_t195*_t44*_t45*_t46*_t48*_t55*_t59 - 0.1e1 / 0.96e2*_t208 + (0.1e1 / 0.384e3)*_t266*_t44*_t45*_t46*_t48*_t55*_t59*_t782;
  const double _t1799 = _t1319*_t720;
  const double _t1800 = _t1334*_t1739*_t241 - _t1740*_t1749 + _t1741 + _t1776;
  const double _t1801 = _t196*_t885;
  const double _t1802 = _t229*_t824;
  const double _t1803 = _t1409*(_t174 * _t174 * _t174)*_t227/(pow(_t1, 0.21e2 / 0.2e1)*_t74);
  const double _t1804 = _t656*_t78;
  const double _t1805 = _t1668*_t255;
  const double _t1807 = _t1369*_t255;
  const double _t1808 = _t1089*_t255;
  const double _t1809 = _t1808*_t660;
  const double _t1810 = _t1804*_t738;
  const double _t1813 = _t240*_t821;
  const double _t1814 = _t246*_t824;
  const double _t1815 = _t1814*_t248;
  const double _t1817 = (0.19e2 / 0.24576e5)*_t1813 - _t1815*_t1816;
  const double _t1819 = _t249*_t681;
  const double _t1821 = _t681*_t823;
  const double _t1822 = _t238*_t835;
  const double _t1824 = _t1647*_t249;
  const double _t1825 = _t238*_t473;
  const double _t1826 = _t238*_t64;
  const double _t1827 = _t244*_t823;
  const double _t1828 = 0.2e1*_t1645;
  const double _t1829 = _t526*_t946;
  const double _t1830 = _t1829*_t253;
  const double _t1831 = _t1830*_t695;
  const double _t1832 = _t1*(_t1371*_t1809 + _t1655*_t817 + _t1658*_t838 + _t166*(_t1401*_t1831 + 0.3e1*_t1443*_t1642 + _t1642*_t1820*_t1826 + _t1644*_t832 + _t1812*_t239 + _t1817*_t69 - _t1818*_t1819 - _t1818*_t1822 + _t1820*_t1821 + _t1820*_t1825*_t828 + _t1823*_t1824 + _t1828*_t828 + _t215*((0.1e1 / 0.16e2)*_hc2[1]*_t234*_t249*_t25*_t29*_t30*_t48*_t55*_t824 - _t158*_t1817 - _t1812*_t251 - _t1820*_t1827) + 0.3e1*_t823*_t849 + 0.3e1*_t828*_t829) + 0.0003515625000000001*_t1770*_t1806 - 0.0015625000000000001*_t1802*_t78 + 7.3242187500000023e-7*_t1803 + 0.0093750000000000014*_t1804*_t1805 + 0.018750000000000003*_t1807*_t660*_t738*_t78 + 0.018750000000000003*_t1810*_t838 + 0.00017578125000000005*_t812);
  const double _t1833 = _t262*_t843;
  const double _t1834 = (0.19e2 / 0.12288e5)*_t1813;
  const double _t1835 = -_t1815*_t241 + _t1834;
  const double _t1836 = -0.1e1 / 0.12e2*_hc2[1]*_t234*_t249*_t25*_t29*_t30*_t48*_t55*_t824;
  const double _t1838 = -0.1e1 / 0.48e2*_hc2[1]*_t234*_t25*_t267*_t29*_t30*_t48*_t55*_t824 + _t1827*_t262 + _t1836 + _t1837*_t251;
  const double _t1839 = _t158*_t1835 + _t1838;
  const double _t1840 = _t843*_t849;
  const double _t1841 = _t829*_t848;
  const double _t1842 = _t1443*_t1696;
  const double _t1843 = _t267*_t681;
  const double _t1844 = _t267*_t836;
  const double _t1845 = -_t1819*_t872 - _t1822*_t872;
  const double _t1846 = _t1393*_t1844 + _t1487*_t828 + _t1489*_t1642 + _t1532*_t1642 + _t1648*_t828 + _t1702*_t825 + _t1821*_t262 + _t1824*_t719 + _t1837*_t239 - _t1843*_t834 + _t1845 + _t823*_t876 - _t834*_t852;
  const double _t1847 = _t1645*_t848 + _t1700*_t828 + _t1835*_t69 + _t1846;
  const double _t1848 = _t1668*_t859;
  const double _t1849 = _t811*_t859;
  const double _t1850 = _t1365*_t1805 + _t1714*_t1770*_t811;
  const double _t1851 = _t1664*_t1849 + _t1672*_t1807 - _t1802*_t807 + 1.4648437500000005e-6*_t1803 + _t1848*_t807 + _t1850 + 0.0003515625000000001*_t812 + _t815*_t838;
  const double _t1852 = _t1657*_t854 + _t1708*_t838 + _t1851;
  const double _t1853 = (0.19e2 / 0.6144e4)*_t1813;
  const double _t1854 = -_t1815*_t265 + _t1853;
  const double _t1856 = _t237*_t875;
  const double _t1857 = -0.1e1 / 0.12e2*_hc2[1]*_t234*_t25*_t267*_t29*_t30*_t48*_t55*_t824 + _t1836 + _t1855*_t251 + _t1856*_t244;
  const double _t1858 = 0.2e1*_t1487;
  const double _t1859 = 0.2e1*_t1489;
  const double _t1860 = 0.2e1*_t1700;
  const double _t1861 = _t1830*_t720;
  const double _t1862 = _t473*_t848;
  const double _t1863 = _t1696*_t64;
  const double _t1864 = _t1399*_t473;
  const double _t1865 = _t1399*_t64;
  const double _t1866 = _t1471*_t1844 + _t1647*_t873 + _t1701*_t271*_t65 + _t1702*_t249*_t719 + _t1731*_t1865 - _t1843*_t872 + _t1845 + _t1855*_t239 + _t1856*_t681 + _t1864*_t880 + _t829*_t880 + _t849*_t875 - _t852*_t872;
  const double _t1867 = _t1808*_t736;
  const double _t1868 = _t658*_t736;
  const double _t1869 = _t1369*_t273;
  const double _t1870 = _t1373*_t882 + _t1714*_t1849 - _t1802*_t225 + 2.9296875000000009e-6*_t1803 + _t1848*_t259 + _t1850 + _t1868*_t1869 + 0.00070312500000000019*_t812;
  const double _t1871 = _t849*_t885;
  const double _t1872 = _t237*_t244;
  const double _t1873 = _t829*_t887;
  const double _t1874 = _t1443*_t1744;
  const double _t1875 = _t237*_t681;
  const double _t1876 = _t1869*_t660;
  const double _t1878 = _t1089*_t273;
  const double _t1879 = _t1878*_t736;
  const double _t1881 = _t1814*_t266;
  const double _t1882 = (0.19e2 / 0.3072e4)*_t1813 - _t1881*_t265;
  const double _t1884 = _t1823*_t875;
  const double _t1885 = _t1829*_t271;
  const double _t1886 = _t1885*_t720;
  const double _t1887 = _t1853 - _t1881*_t241;
  const double _t1888 = -_t1816*_t1881 + _t1834;
  const double _t1889 = _t262*_t885;
  const double d3F_dna3 = _t1*(_t1008 + _t1013*_t219 + _t1079*_t114 + _t1080*_t339 + 0.2e1*_t1081*_t420 + 0.2e1*_t1083*_t374 + _t1084*_t422 + _t1084*_t440 + _t1085*_t1086 + _t1087*_t422 + _t1087*_t440 + _t1090*(-0.2e1*_t122 - 0.2e1*_t154 - 0.2e1*_t162) + _t1092*_t1093 + _t1093*_t1094*_t442 + _t166*(_t1039*_t69 + _t121*_t940 + _t215*(_t1017*_t530 - _t1026*_t1049 + _t1026*_t527 - _t1030*_t415 - _t1039*_t158 + _t1040*_t992 + _t1041*_t1043 - _t1041*_t614 + 0.3e1*_t1045*_t996 - _t1046*_t1047*_t996 + _t1048*_t941 - _t1049*_t381 + 0.3e1*_t1054*_t1055 - _t1054*_t1056*_t367 + _t1057*_t945 - _t1058*_t901 - _t1058*_t949 + _t137*_t904 + _t381*_t527 + _t521*_t902 + _t538*_t950 - _t66*_t940) + _t327*_t902 + _t329*_t950 + 0.2e1*_t419*_t954 + _t474*_t951 + _t475*_t951 + _t696*(0.4e1*_hc1[0]*_t133*_t134*_t135*_t153*_t48*_t51 + 0.2e1*_hc1[0]*_t134*_t135*_t367*_t411*_t48*_t51 + 0.2e1*_hc1[0]*_t134*_t135*_t381*_t48*_t51*_t64 + 0.4e1*_t119*_t133*_t134*_t135*_t48*_t51*_t64 - _t326*_t953 - _t413*_t952 - 0.2e1*_t416 - 0.2e1*_t418) + _t900*_t901 + _t900*_t949 + _t903*_t904 + _t941*_t942 + _t944*_t945 + _t948*(0.3e1*_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t64 - 0.3e1*_t157 - 0.3e1*_t159)) + (_t179 * _t179 * _t179)*_t83 + _t179*_t894 + _t179*_t895 + _t179*_t897 + _t179*_t898 + _t179*_t899 + _t180*_t440 + _t180*(_t1064*_t114 + _t1077 + _t1078*_t312 + 0.2e1*_t432 + 0.2e1*_t439) - _t420*_t445 + 0.3e1*_t420*_t451 + _t83*(_t1060 - _t1062*_t437 + _t1064*_t312 + _t1067*_t395 + _t1069*_t115 + 0.2e1*_t1070*_t438 + _t173*_t925 + _t174*(_t1014*_t173 + _t1016*_t1066 + _t1064*_t375 + _t1071 + 0.19687500000000002*_t1072 - _t1073*_t1075 - _t1074*_t375 + _t1076*_t360) + _t312*_t431 - _t312*_t626 + _t360*_t430)) + _t167*_t896 + _t170*_t896 + 0.3e1*_t288 + 0.3e1*_t291 - _t293*_t893 + 0.3e1*_t423 + 0.3e1*_t441 + _t892 + _t894 + _t895 + _t897 + _t898 + _t899;
  const double d3F_dna2_dnb = _t1*(_t1079*_t192 + _t1080*_t481 + _t1081*_t542 + _t1083*_t503 + _t1085*_t217 + _t1088*_t1213 + _t1090*_t1212 + _t1091*_t1211 + _t1094*_t1217*_t1219 + _t1154 + _t1160*_t219 + _t1204*_t555 + _t1205*_t542 + _t1207*_t163 + _t1208*_t179 + _t1209*_t179 + _t1214*_t179 + _t1215*_t179 + _t1216*_t1218 + _t1220*_t179 + _t1221*_t179 + _t166*(_t1095*_t68 + _t1096*_t325 + _t1097*_t214 + _t1098*_t457 + _t1098*_t458 + _t1100*_t326 + _t1101*_t333 + _t1102*_t1103 + _t1104*_t1105 + _t1106*_t948 + _t1107*_t68 + _t1120*_t121 + _t1121*_t325 + _t1122*_t419 + _t1123*_t474 + _t1123*_t475 + _t1186*_t69 + _t210*_t944 + _t215*(_t1042*_t1169*_t413 + _t1045*_t1163 - _t1047*_t1163*_t414 + _t1048*_t196 - _t1049*_t1176 + _t1055*_t1192 + _t1057*_t210 - _t1095*_t55 - _t1096*_t417 + _t1105*_t1197 - _t1107*_t55 - _t1120*_t66 - _t1121*_t417 - _t1125*_t1187 - _t1125*_t1195 + _t1162*_t530 + _t1169*_t412*_t535 - _t1169*_t415 + _t1176*_t527 - _t1180*_t415 - _t1186*_t158 + _t1188*_t381 - _t1189*_t381 + 0.2e1*_t1190*_t506 - _t1192*_t367*_t614 + _t1193*_t457 + _t1193*_t458 + _t1194*_t206 + _t1196*_t521 + 0.2e1*_t120*_t205*_t521 + 0.2e1*_t153*_t205*_t538 + _t324*_t524 + _t410*_t536 + 0.2e1*_t520*_t538) + _t328*_t472 + _t330*_t520 + _t410*_t771 + _t419*_t584 + _t419*_t586 + _t541*_t954 + _t696*(_t1124 - _t1125*_t526 + _t1126 + 0.2e1*_t205*_t527 + 0.2e1*_t525 + 0.2e1*_t531 - 0.2e1*_t532 - 0.2e1*_t533 - 0.2e1*_t534 + 0.2e1*_t537 - 0.2e1*_t540)) + _t180*(_t1063*_t1199 + _t1077 + _t1078*_t466 + 0.2e1*_t545 + 0.2e1*_t548) + _t218*_t422 + _t218*_t440 + _t220*_t422 + _t220*_t440 + _t222*_t421 + _t222*_t424 + _t222*_t446 + _t222*_t449 + _t222*_t453 + _t222*_t454 + _t222*_t455 + _t223*_t422 + _t223*_t440 + _t278*_t549 + _t280*_t549 + _t374*_t633 + _t420*_t552 - _t445*_t542 + _t83*(_t1060 - _t1062*_t176 + _t1067*_t511 + _t1069*_t193 + _t1070*_t547 + _t1114*_t173 - _t1199*_t176 + _t1200*_t466 + _t174*(_t1059*_t203 + 0.13125000000000001*_t1072 - _t1075*_t176 + _t1076*_t487 + _t1161*_t173 + _t1200*_t504 + _t1201*_t377 + _t1203 - _t375*_t425 + _t375*_t546) - _t312*_t425 + _t312*_t546 - _t425*_t466 + _t430*_t487 + _t431*_t466 + _t438*_t624)) + _t1225 + _t294 + _t456 - _t493*_t933 + _t892;
  const double d3F_dna_dnb2 = _t1*(_t1080*_t589 + _t1207*_t217 + _t1208*_t222 + _t1209*_t222 + 0.2e1*_t1211*_t558 + _t1214*_t222 + _t1215*_t222 + _t1219*_t1298 + _t1219*_t1304 + _t1220*_t222 + _t1221*_t222 + _t1222*_t491 + _t1223*_t222 + _t1224*_t222 + _t1226*_t93 - _t1227 - _t1228 + _t1276*_t219 + _t1294*_t163 + _t1295*_t445 + _t1296*_t1297 + _t1299*_t503 + _t1300*_t163 + _t1302*_t163 + _t1303*_t555 + _t1305 + _t166*(_t1098*_t583 + _t1100*_t457 + _t1100*_t458 + _t1101*_t1102 + _t1102*_t1248 + _t1122*_t1123 + _t1123*_t584 + _t1123*_t586 + _t1187*_t1232 + _t1195*_t1232 + _t121*_t1247 + _t1229*_t68 + _t1230*_t325 + _t1231*_t472 + _t1249*_t947 + _t1250*_t68 + _t1251*_t325 + _t1252*_t520 + _t1253*_t696 + _t1279*_t69 + _t215*(_t1040*_t1052*_t599 + _t1043*_t1052*_t613 + _t1044*_t1280 - _t1049*_t607 - _t1052*_t615 + _t1054*_t1283 - _t1054*_t599*_t614 + _t1124*_t205 - _t1125*_t1281 - _t1125*_t1286 + _t1126*_t205 + 0.2e1*_t1188*_t506 + _t1190*_t607 + _t1196*_t524 + 0.2e1*_t1197*_t210 - _t1229*_t55 - _t1230*_t417 - _t1247*_t66 - _t1250*_t55 - _t1251*_t417 - _t1268*_t529 + _t1278*_t530 - _t1279*_t158 - _t1280*_t414*_t52 + 0.2e1*_t1282*_t196 + _t1284*_t457 + _t1284*_t458 + _t1285*_t137 + _t1287*_t153 - _t205*_t506*_t526*_t952 + 0.2e1*_t520*_t536 + _t521*_t582 + _t527*_t607 + _t538*_t612) + _t327*_t582 + _t329*_t612 + _t474*_t618 + _t475*_t618) + _t167*_t621 + _t167*_t629 + _t170*_t621 + _t170*_t629 + _t179*_t620 + _t179*_t623 + _t179*_t632 + _t179*_t634 + _t179*_t636 + _t180*_t621 + _t180*_t629 + _t451*_t619 + _t542*_t635 + _t549*_t560 + _t549*_t561 + _t549*_t562 + _t83*(_t1060 + _t1068*_t1290 - _t114*_t1202 + _t114*_t1288 + _t1239*_t173 + _t1289*_t466 + _t1291*_t547 + _t174*(_t1076*_t596 + _t1203 + _t1277*_t173 + _t1288*_t129 + _t1289*_t504 + 0.13125000000000001*_t1292 - _t1293*_t176 - _t425*_t604 + _t434*_t436) + _t430*_t596 + _t431*_t576 - _t466*_t626)) + _t1225 + _t1306 + _t566 + _t637;
  const double d3F_dnb3 = _t1*(_t1082*_t202*_t589 + _t1213*_t1343*_t555 + _t1294*_t1343 + _t1295*_t631 + _t1297*_t1340 + _t1299*_t603 + _t1300*_t1343 + _t1302*_t217 + _t1329 + _t1331*_t219 + 0.2e1*_t1341*_t619 + _t1342*_t621 + _t1342*_t629 + _t1344*_t222 + _t1345*_t621 + _t1345*_t629 + _t1346*_t222 + _t1347*_t222 + _t1348*_t222 + _t1349*_t222 + _t166*(_t1099*_t1309 + 0.2e1*_t1122*_t618 + _t121*_t1316 + 0.3e1*_t1232*_t1281 + _t1249*_t1319 + _t1253*_t772 + _t1307*_t900 + _t1308*_t769 + _t1317*_t1318 + _t1320*_t900 + _t1321*_t771 + _t1322*_t584 + _t1322*_t586 + _t1337*_t69 + _t215*(_t1040*_t1327 + _t1043*_t1338 + 0.3e1*_t1044*_t1339 - _t1046*_t1339*_t52 - _t1056*_t1192*_t599 - _t1058*_t1307 - _t1058*_t1320 - _t1180*_t615 + _t1188*_t1336 + _t1188*_t607 - _t1189*_t1336 - _t1189*_t607 + 0.3e1*_t1192*_t1283 + _t1287*_t1318 + _t1308*_t524 + _t1309*_t206 - _t1316*_t66 + _t1321*_t536 + _t1333*_t530 - _t1337*_t158 - _t1338*_t614 + 0.3e1*_t196*_t523*_t607)) + (_t222 * _t222 * _t222)*_t83 + _t223*_t629 + _t223*(_t1078*_t576 + _t1289*_t192 - _t192*_t626 + 0.2e1*_t625 + 0.2e1*_t628) + 0.3e1*_t552*_t619 + _t83*(_t1059*_t192 - _t1202*_t192 + _t1288*_t192 + _t1289*_t576 + _t1290*_t221*_t36 + _t1291*_t627 + _t1314*_t173 + _t174*(_t1071 - _t1073*_t1293 - _t1074*_t604 + _t1288*_t203 + _t1289*_t604 + 0.19687500000000002*_t1292 + _t1330*_t429 + _t1332*_t173) + _t192*_t429*_t596 + _t221*_t25*_t576 - _t576*_t626)) + _t1306 + _t1344 + _t1346 + _t1347 + _t1348 + _t1349 + _t1350*_t218 + _t1350*_t220 + 0.3e1*_t564 + 0.3e1*_t565 + 0.3e1*_t622 + 0.3e1*_t630;
  const double d3F_dna2_dgaa = _t1445;
  const double d3F_dna2_dgab = _t1*(_t1081*_t726 + _t1085*_t273 + _t1090*_t1460 + _t1092*_t1458 + _t1204*_t736 + _t1205*_t726 + _t1352*_t259 + _t1354*_t1453 + _t1364*_t1459 + _t1367*_t736 + _t1370*_t739 + _t1447*_t179 + _t1449*_t179 + _t1450*_t179 + _t1451*_t179 + _t1452*_t179 + _t166*(_t1097*_t271 + _t1098*_t711 + _t1105*_t1475 + _t1194*_t1471 + _t121*_t1468 + _t1396*_t1473 + _t1397*_t1474 + _t1440*_t836 + _t1441*_t720 + _t1469*_t68 + _t1470*_t325 + _t1472*_t325 + _t1476*_t948 + _t1477*_t474 + _t1477*_t475 + _t1478*_t681 + _t1486*_t69 + _t1487*_t419 + _t215*(0.2e1*_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t718 + _hc1[0]*_t134*_t135*_t267*_t367*_t48*_t51 + _hc1[0]*_t134*_t135*_t267*_t381*_t48*_t51 + (0.1e1 / 0.6e1)*_hc2[1]*_t133*_t134*_t135*_t153*_t233*_t234*_t25*_t29*_t30*_t48 + (0.1e1 / 0.12e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t367*_t411*_t48 + (0.1e1 / 0.12e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t381*_t48*_t64 + 0.2e1*_t119*_t133*_t134*_t135*_t267*_t48*_t51 + 0.2e1*_t133*_t134*_t135*_t48*_t51*_t64*_t709 - _t1442*_t1488 - _t1444*_t1489 - _t1468*_t66 - _t1469*_t55 - _t1470*_t417 - _t1472*_t417 - _t1478*_t244 - _t1486*_t158) + _t267*_t944 + _t328*_t710 + _t330*_t718 + _t410*_t876 + _t696*(0.2e1*_hc1[0]*_t133*_t134*_t135*_t267*_t48*_t51 + (0.1e1 / 0.6e1)*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t48*_t64 - _t1479*_t153 - 0.2e1*_t721 - 0.2e1*_t722 - 0.2e1*_t723) + _t725*_t954 + _t836*_t942) + _t180*(_t644*_t865 + 0.2e1*_t731) + _t260*_t422 + _t260*_t440 + _t274*_t422 + _t274*_t440 + _t278*_t732 + _t280*_t732 + _t420*_t815 - _t445*_t726 + _t83*(_t1065*_t1455 + _t1070*_t730 + _t1454 + _t174*(_t1455*_t377 + _t1456 - _t1457*_t648 + _t375*_t794) + _t312*_t794)) + _t1447 + _t1448*_t179 + _t1449 + _t1450 + _t1451 + _t1452 + 0.2e1*_t733 + 0.2e1*_t735;
  const double d3F_dna2_dgbb = _t1445;
  const double d3F_dna_dnb_dgaa = _t1536;
  const double d3F_dna_dnb_dgab = _t1*(_t1206*_t273 + _t1216*_t1458 + _t1298*_t736 + _t1303*_t736 + _t1304*_t736 + _t1341*_t726 + _t1453*_t1490 + _t1453*_t1496 + _t1460*_t1499 + _t1491*_t259 + _t1495*_t742 + _t1498*_t739 + _t1539*_t445 + _t166*(_t1099*_t711 + _t1101*_t1473 + _t1104*_t267 + _t1122*_t725 + _t1187*_t1550 + _t1195*_t1550 + _t121*_t1546 + _t1248*_t1473 + _t1397*_t785 + _t1471*_t457 + _t1471*_t458 + _t1476*_t1516 + _t1487*_t541 + _t1510*_t271 + _t1514*_t712 + _t1515*_t836 + _t1529*_t836 + _t1530*_t720 + _t1540*_t68 + _t1541*_t68 + _t1547*_t68 + _t1548*_t68 + _t1549*_t68 + _t1551*_t696 + _t1552*_t681 + _t1555*_t69 + _t215*(_t1197*_t267 + _t1282*_t836 + _t137*_t784 - _t1489*_t1533 - _t1531*_t1556 + _t1534*_t712 + _t1535*_t785 - _t1540*_t55 - _t1541*_t55 - _t1546*_t66 - _t1547*_t55 - _t1548*_t55 - _t1549*_t55 - _t1552*_t244 - _t1555*_t158 + _t205*_t267*_t538 + _t205*_t521*_t836 + _t206*_t711 + _t521*_t783 + _t524*_t710 + _t536*_t718 + _t538*_t786) + _t327*_t783 + _t329*_t786 + _t474*_t791 + _t475*_t791 + _t520*_t876 + _t584*_t725 + _t586*_t725 + _t710*_t769 + _t718*_t771 + _t784*_t903) + _t167*_t798 + _t170*_t798 + _t179*_t793 + _t179*_t800 + _t179*_t802 + _t179*_t803 + _t179*_t804 + _t180*_t798 + _t218*_t732 + _t220*_t732 + _t222*_t727 + _t222*_t734 + _t222*_t735 + _t222*_t737 + _t222*_t740 + _t222*_t741 + _t222*_t743 + _t223*_t732 + _t260*_t549 + _t274*_t549 + _t451*_t792 + _t542*_t815 + _t552*_t726 + _t83*(_t114*_t1537 + _t1454 + _t174*(_t129*_t1537 + _t1361 + _t1456 + _t1538 + _t504*_t794) + _t466*_t794 + _t624*_t730)) + _t745 + _t806;
  const double d3F_dna_dnb_dgbb = _t1536;
  const double d3F_dnb2_dgaa = _t1600;
  const double d3F_dnb2_dgab = _t1*(_t1294*_t273 + _t1300*_t273 + _t1341*_t792 + _t1446*_t1561 + _t1453*_t1558 + _t1460*_t1566 + _t1539*_t631 + _t1557*_t259 + _t1563*_t1606 + _t1565*_t739 + _t1568*_t736 + _t1601*_t222 + _t1602*_t222 + _t1603*_t222 + _t1604*_t222 + _t1605*_t222 + _t166*(_t1100*_t784 + _t1122*_t791 + _t121*_t1608 + _t1231*_t783 + _t1252*_t786 + _t1281*_t1612 + _t1285*_t1471 + _t1286*_t1612 + _t1317*_t267 + _t1476*_t1578 + _t1487*_t618 + _t1514*_t1613 + _t1551*_t772 + _t1574*_t271 + _t1577*_t836 + _t1596*_t836 + _t1597*_t720 + _t1609*_t68 + _t1610*_t325 + _t1611*_t325 + _t1614*_t584 + _t1614*_t586 + _t1615*_t681 + _t1617*_t69 + _t215*(0.2e1*_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t786 + _hc1[0]*_t134*_t135*_t267*_t48*_t51*_t599 + _hc1[0]*_t134*_t135*_t267*_t48*_t51*_t607 + (0.1e1 / 0.6e1)*_hc2[1]*_t134*_t135*_t205*_t210*_t233*_t234*_t25*_t29*_t30*_t48 + (0.1e1 / 0.12e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t411*_t48*_t599 + (0.1e1 / 0.12e2)*_hc2[1]*_t134*_t135*_t233*_t234*_t25*_t29*_t30*_t48*_t607*_t64 + 0.2e1*_t134*_t135*_t195*_t205*_t267*_t48*_t51 + 0.2e1*_t134*_t135*_t205*_t48*_t51*_t64*_t782 - _t1488*_t1598 - _t1489*_t1599 - _t158*_t1617 - _t1608*_t66 - _t1609*_t55 - _t1610*_t417 - _t1611*_t417 - _t1615*_t244) + _t612*_t876) + _t223*(_t1559*_t865 + 0.2e1*_t797) + _t260*_t621 + _t260*_t629 + _t274*_t621 + _t274*_t629 + _t560*_t798 + _t562*_t798 + _t619*_t815 + _t635*_t792 + _t83*(-_t1073*_t1559 + _t1537*_t192 + _t174*(_t1456 - _t1457*_t1493 + _t1537*_t203 + _t604*_t794) + _t576*_t794 + _t624*_t796)) + _t1448*_t222 + _t1601 + _t1602 + _t1603 + _t1604 + _t1605 + 0.2e1*_t799 + 0.2e1*_t801;
  const double d3F_dnb2_dgbb = _t1600;
  const double d3F_dna_dgaa2 = _t1674;
  const double d3F_dna_dgaa_dgab = _t1*(_t1460*_t1660 + _t166*(_t1187*_t1696 + _t1195*_t1696 + _t1476*_t1646 + _t1689*_t69 + _t1690*_t68 + _t1699*_t696 + _t1705 + _t215*(_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t843 - _t158*_t1689 - _t1690*_t55 - _t1695) + _t329*_t843 + _t474*_t848 + _t475*_t848) + _t1661*_t736 + _t1706*_t445 + _t1713 + _t179*_t855 + _t179*_t856 + _t451*_t854) + _t862;
  const double d3F_dna_dgaa_dgbb = _t1674;
  const double d3F_dna_dgab2 = _t1*(_t1448*_t732 + _t1459*_t1712 + _t1460*_t1718 + _t166*(_t1187*_t1731 + _t1195*_t1731 + _t121*_t1726 + _t1397*_t873 + _t1474*_t1702 + 0.2e1*_t1475*_t267 + _t1476*_t1738 + _t1477*_t1487 + _t1477*_t1700 + _t1488*_t1703 + _t1488*_t1704 - _t153*_t681*_t872 + _t1727*_t325 + _t1728*_t68 + _t1729*_t710 + _t1730*_t711 + _t1732*_t718 + _t1736*_t69 + _t1737*_t696 + _t215*(_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t875 + (0.1e1 / 0.6e1)*_hc2[1]*_t133*_t134*_t135*_t233*_t234*_t25*_t267*_t29*_t30*_t48 + (0.1e1 / 0.12e2)*_hc2[1]*_t153*_t234*_t25*_t29*_t30*_t48*_t55*_t824 - _t1479*_t718 - _t158*_t1736 - _t1636*_t872 - _t1726*_t66 - _t1727*_t417 - _t1728*_t55) + _t329*_t875 + _t474*_t880 + _t475*_t880 - _t694*_t872 + _t718*_t877) + _t1663*_t259 + _t1665*_t1714 + _t1667*_t1714 + _t1670*_t259 + _t1710*_t866 + _t1716*_t732 + _t1717*_t736 + _t1719*_t445 + _t1720*_t726 + _t1721*_t726 + _t179*_t863 + _t179*_t864 + _t179*_t867 + _t179*_t869 + _t179*_t883 + _t451*_t882 + _t83*(_t1651*_t259 + _t174*(_t1654*_t259 + _t1715))) + _t884;
  const double d3F_dna_dgab_dgbb = _t1*(_t1371*_t1718 + _t166*(_t1187*_t1744 + _t1195*_t1744 + _t1401*_t1738 + _t1705 + _t1742*_t69 + _t1743*_t68 + _t1745*_t696 + _t215*(_hc1[0]*_t133*_t134*_t135*_t48*_t51*_t885 - _t158*_t1742 - _t1695 - _t1743*_t55) + _t329*_t885 + _t474*_t887 + _t475*_t887) + _t1713 + _t1717*_t660 + _t1746*_t445 + _t179*_t889 + _t179*_t890 + _t451*_t888) + _t891;
  const double d3F_dna_dgbb2 = _t1674;
  const double d3F_dnb_dgaa2 = _t1772;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1460*_t1761 + _t166*(_t1281*_t1696 + _t1286*_t1696 + _t1476*_t1757 + _t1699*_t772 + _t1777*_t69 + _t1778*_t68 + _t1786 + _t215*(_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t843 - _t158*_t1777 - _t1778*_t55 - _t1783) + _t584*_t848 + _t586*_t848 + _t771*_t843) + _t1706*_t631 + _t1762*_t736 + _t1790 + _t222*_t855 + _t222*_t856 + _t552*_t854) + _t862;
  const double d3F_dnb_dgaa_dgbb = _t1772;
  const double d3F_dnb_dgab2 = _t1*(_t1446*_t1789 + _t1448*_t798 + _t1460*_t1793 + _t166*(_t121*_t1795 + _t1281*_t1731 + _t1286*_t1731 + _t1476*_t1799 + _t1487*_t1614 + _t1488*_t1784 + _t1488*_t1785 + _t1489*_t1612 + _t1514*_t873 + _t1613*_t1702 + _t1614*_t1700 + _t1729*_t783 + _t1730*_t784 + _t1732*_t786 + _t1737*_t772 + _t1796*_t325 + _t1797*_t68 + _t1798*_t69 - _t210*_t681*_t872 + _t215*(_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t875 + (0.1e1 / 0.6e1)*_hc2[1]*_t134*_t135*_t205*_t233*_t234*_t25*_t267*_t29*_t30*_t48 + (0.1e1 / 0.12e2)*_hc2[1]*_t210*_t234*_t25*_t29*_t30*_t48*_t55*_t824 - _t1479*_t786 - _t158*_t1798 - _t1754*_t872 - _t1795*_t66 - _t1796*_t417 - _t1797*_t55) + _t584*_t880 + _t586*_t880 - _t770*_t872 + _t771*_t875 + _t786*_t877) + _t1714*_t1765 + _t1714*_t1766 + _t1716*_t798 + _t1719*_t631 + _t1720*_t792 + _t1721*_t792 + _t1764*_t259 + _t1768*_t259 + _t1788*_t866 + _t1792*_t736 + _t222*_t863 + _t222*_t864 + _t222*_t867 + _t222*_t869 + _t222*_t883 + _t552*_t882 + _t83*(_t174*(_t1715 + _t1791*_t203) + _t1791*_t192)) + _t884;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1371*_t1793 + _t166*(_t1281*_t1744 + _t1286*_t1744 + _t1401*_t1799 + _t1745*_t772 + _t1786 + _t1800*_t69 + _t1801*_t68 + _t215*(_hc1[0]*_t134*_t135*_t205*_t48*_t51*_t885 - _t158*_t1800 - _t1783 - _t1801*_t55) + _t584*_t887 + _t586*_t887 + _t771*_t885) + _t1746*_t631 + _t1790 + _t1792*_t660 + _t222*_t889 + _t222*_t890 + _t552*_t888) + _t891;
  const double d3F_dnb_dgbb2 = _t1772;
  const double d3F_dgaa3 = _t1832;
  const double d3F_dgaa2_dgab = _t1*(_t1460*_t1809 + _t166*(_t1476*_t1831 + _t1532*_t1696 + _t1648*_t848 + _t1699*_t832 + _t1833*_t681 + 0.2e1*_t1840 + 0.2e1*_t1841 + 0.2e1*_t1842 + _t1847 + _t215*(-_t1833*_t244 - _t1839)) + _t1706*_t817 + _t1769*_t255*_t736 + _t1852 + _t815*_t854);
  const double d3F_dgaa2_dgbb = _t1832;
  const double d3F_dgaa_dgab2 = _t1*(_t1460*_t1867 + _t166*(_t1476*_t1861 + _t1488*_t1862 + _t1488*_t1863 + _t1696*_t1859 + _t1732*_t843 + _t1737*_t832 + _t1854*_t69 + _t1858*_t848 + _t1860*_t848 + _t1866 + _t215*(-_t1479*_t843 - _t158*_t1854 - _t1857) + _t843*_t877) + _t1719*_t817 + _t1720*_t854 + _t1721*_t854 + _t1807*_t736*_t866 + _t1870);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1371*_t1867 + _t1373*_t854 + _t1373*_t888 + _t166*(_t1399*_t1862 + _t1399*_t1863 + _t1401*_t1861 + _t1744*_t1865 + _t1745*_t832 + _t1840 + _t1841 + _t1842 + _t1847 + _t1864*_t887 + _t1871 + _t1873 + _t1874 + _t1875*_t843 + _t1875*_t885 + _t215*(-_t1839 - _t1872*_t843 - _t1872*_t885)) + _t1746*_t817 + _t1807*_t1868 + _t1852 + _t1876*_t658);
  const double d3F_dgaa_dgbb2 = _t1832;
  const double d3F_dgab3 = _t1*(_t1460*_t1879 + _t166*(_t1476*_t1886 + 0.3e1*_t1487*_t880 + 0.3e1*_t1489*_t1731 + (0.1e1 / 0.2e1)*_t1702*_t261*_t267 + _t1731*_t1823*_t1826 + _t1737*_t881 + _t1823*_t1825*_t880 - _t1843*_t1883 + _t1860*_t880 + _t1880*_t239 + _t1882*_t69 - _t1883*_t852 + _t1884*_t681 + _t215*((0.1e1 / 0.4e1)*_hc2[1]*_t234*_t25*_t267*_t29*_t30*_t48*_t55*_t824 - _t158*_t1882 - _t1880*_t251 - _t1884*_t244) + 0.3e1*_t875*_t876) + _t1719*_t868 + _t1721*_t882 - _t1802*_t259 + 5.8593750000000018e-6*_t1803 + 0.0014062500000000004*_t1806*_t859 + 0.037500000000000006*_t1810*_t882 + _t1848*_t1877 + _t1869*_t1877*_t736*_t738 + 0.0014062500000000004*_t812);
  const double d3F_dgab2_dgbb = _t1*(_t1371*_t1879 + _t1657*_t882 + _t166*(_t1401*_t1886 + _t1488*_t473*_t887 + _t1556*_t1744 + _t1645*_t880 + _t1700*_t887 + _t1732*_t885 + _t1744*_t1859 + _t1745*_t881 + _t1858*_t887 + _t1866 + _t1887*_t69 + _t215*(-_t1479*_t885 - _t158*_t1887 - _t1857) + _t877*_t885) + _t1708*_t888 + _t1720*_t888 + _t1746*_t868 + _t1870 + _t1876*_t866);
  const double d3F_dgab_dgbb2 = _t1*(_t1371*_t1878*_t660 + _t1655*_t868 + _t1658*_t888 + _t166*(_t1401*_t1885*_t695 + _t1532*_t1744 + _t1644*_t881 + _t1648*_t887 + _t1828*_t887 + _t1846 + 0.2e1*_t1871 + 0.2e1*_t1873 + 0.2e1*_t1874 + _t1888*_t69 + _t1889*_t681 + _t215*(-_t158*_t1888 - _t1838 - _t1889*_t244)) + _t1672*_t1869 + _t1851 + _t815*_t888);
  const double d3F_dgbb3 = _t1832;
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
#endif
}
#endif