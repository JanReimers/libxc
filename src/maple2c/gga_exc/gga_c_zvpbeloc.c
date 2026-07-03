/*
  Generated from python/gga_exc/gga_c_zvpbeloc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeloc
*/

#ifndef _GGA_C_ZVPBELOC_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void zvpbeloc_kv(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.9e1)/M_CBRTPI;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.3e1*_t2/rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.4e1 / 0.9e1)*_t2/(rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.28e2 / 0.27e2*_t1*_t2;
  out[3] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[4];
  zvpbeloc_kv(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2]*_t11;
  const double _t15 = (0.1e1 / 0.2e1)*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]))*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / (rs * rs));
  const double _t20 = _t1*_t15*_t19;
  const double _t21 = _hc0[1]*_t10;
  const double _t22 = _t13*_t15*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.3e1 / 0.2e1)*_t6*xt;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t8;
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
  const double df_dz = 0;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = 0;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t12*xt - _t13*_t9;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t12 - _t13*_t8;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = 0;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t14*xt + _t18*xt + _t20*xt + _t22*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t14 + _t18 + _t20 + _t22;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = 0;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5*xt + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5*xt - _hc0[3]*_t11*xt - _t1*_t23*_t4 - _t13*_t17*_t23 - _t19*_t21*_t23 - ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t23/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  zvpbeint_nu(p, rs, 0, t, _hc0);
  const double _t1 = (z * z);
  const double _t2 = _t1 > 9.9999999999999995e-21;
  const double _t3 = my_piecewise3(_t2, _t1, 9.9999999999999995e-21);
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = 0.5*_t4;
  const double _t6 = exp(-_t3*_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t3*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]));
  const double _t9 = 1.5*_hc0[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = 3.0*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t14 = (_t3 * _t3);
  const double _t15 = _t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = pow(_hc0[0], 0.6e1);
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 3.375*_t18*(_t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = my_piecewise3(_t2, 0.2e1*z, 0);
  const double _t21 = _t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t6;
  const double _t23 = _hc0[1]*_t7;
  const double _t24 = pow(_hc0[0], 0.5e1);
  const double _t25 = 0.75*_t20*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 3.0*_t22;
  const double _t27 = 1.125*pow(_hc0[0], 0.7e1)*_t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = my_piecewise3(_t2, 0.2e1, 0);
  const double _t29 = (_t20 * _t20);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t28*_t6;
  const double _t31 = 0.375*pow(_hc0[0], 0.8e1)*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = 1.5*_t8;
  const double _t33 = _hc0[10]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[10]*_t10;
  const double _t35 = _hc0[0]*_hc0[1];
  const double _t36 = _hc0[11]*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 6.0*_hc0[0]*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[10]*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[0]*_t26;
  const double _t40 = _hc0[1]*_hc0[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = ((_hc0[10]) * (_hc0[10]));
  const double _t42 = _t10*_t41;
  const double _t43 = _t32*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t12 + 2.25*_t11*_t13*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t10*_t16 + 13.5*_t14*_t16*_t4*_t6 - _t16*_t19;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t20*_t21;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t22*_t9 + _t23*_t25;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 6.0*_t11*_t13*_t20*_t3*_t6 - _t11*_t27 - _t12*_t26;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.25*_t18*_t29 - _t21*_t28;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.75*_hc0[1]*_t24*_t28*_t3*_t6 + 1.5*_hc0[1]*_t24*_t29*_t6 - _t23*_t31 - _t30*_t9;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -0.125*pow(_hc0[0], 0.9e1)*(_t20 * _t20 * _t20)*_t6 + 0.75*_t17*_t20*_t28*_t6;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t32*_t33;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 2.25*_hc0[1]*_hc0[10]*_t13*_t14*_t6 - _t34*_t35 - _t36*_t7;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 4.5*_hc0[1]*_hc0[11]*_t13*_t14*_t6 + 13.5*_hc0[10]*_t11*_t14*_t4*_t6 - _hc0[10]*_t11*_t19 - _t11*_t34 - _t23*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t22*_t38 + _t25*_t33;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 6.0*_hc0[1]*_hc0[10]*_t13*_t20*_t3*_t6 + 0.75*_hc0[11]*_t20*_t24*_t3*_t6 - _t22*_t36 - _t27*_t40 - _t39*_t40;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.75*_hc0[10]*_t24*_t28*_t3*_t6 + 1.5*_hc0[10]*_t24*_t29*_t6 - _t30*_t38 - _t31*_t33;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t42 - _hc0[16]*_t43 + 2.25*_t13*_t14*_t41*_t6;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 2.25*_hc0[1]*_hc0[16]*_t13*_t14*_t6 + 13.5*_hc0[1]*_t14*_t4*_t41*_t6 - _hc0[1]*_t19*_t41 - _hc0[1]*_t42 + 4.5*_hc0[10]*_hc0[11]*_t13*_t14*_t6 - _hc0[16]*_t10*_t35 - _hc0[17]*_t43 - _t33*_t37;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.75*_hc0[16]*_t20*_t24*_t3*_t6 - _hc0[16]*_t22*_t32 + 6.0*_t13*_t20*_t3*_t41*_t6 - _t27*_t41 - _t39*_t41;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -9.0*_hc0[0]*_hc0[16]*_t33 + 6.75*_hc0[10]*_hc0[16]*_t13*_t14*_t6 - _hc0[19]*_t43 - _t10*_t44 + 13.5*_t14*_t4*_t44*_t6 - _t19*_t44;
  out[19] = d3f_drs3;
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

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu_z0(const xc_func_type *p, double rs, double xt, double *out) {

  double _hc0[4];
  zvpbeloc_kv(p, rs, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.1e1 / (rs * rs * rs));
  const double _t5 = POW_1_3(_t4);
  const double _t6 = _t2*_t3*_t5;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t11 = _t10*_t7;
  const double _t12 = _hc0[1]*_t11;
  const double _t13 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[2]*_t11;
  const double _t15 = (0.1e1 / 0.2e1)*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]))*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = (0.1e1 / (rs * rs));
  const double _t20 = _t1*_t15*_t19;
  const double _t21 = _hc0[1]*_t10;
  const double _t22 = _t13*_t15*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.3e1 / 0.2e1)*_t6*xt;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t8;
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
  const double df_drs = -_t12*xt - _t13*_t9;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t12 - _t13*_t8;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t14*xt + _t18*xt + _t20*xt + _t22*xt;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_t14 + _t18 + _t20 + _t22;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_hc0[2]*_t16*_t2*_t3*_t5*xt + (0.3e1 / 0.4e1)*_hc0[2]*_t10*_t13*_t2*_t3*_t5*xt - _hc0[3]*_t11*xt - _t1*_t23*_t4 - _t13*_t17*_t23 - _t19*_t21*_t23 - ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t23/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[9] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[10];
  zvpbeint_nu_z0(p, rs, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = exp(-4.9999999999999997e-21*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t2;
  const double _t4 = 1.4999999999999998e-20*((_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]));
  const double _t6 = 2.9999999999999997e-20*_t2;
  const double _t7 = _t5*_t6;
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t11 = 3.3749999999999993e-60*pow(_hc0[0], 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[0]*_hc0[4];
  const double _t14 = _hc0[1]*_t6;
  const double _t15 = ((_hc0[4]) * (_hc0[4]));
  const double _t16 = _t15*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t4;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[0]*_t7 + 2.2499999999999996e-40*_t8*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 1.3499999999999997e-39*_t1*_t10*_t2 - _t10*_t11*_t2 - _t10*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*_t12;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 2.2499999999999996e-40*_hc0[1]*_hc0[4]*_t2*_t8 - _hc0[5]*_t12 - _t13*_t14;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -5.9999999999999994e-20*_hc0[0]*_hc0[5]*_t3 + 4.4999999999999993e-40*_hc0[1]*_hc0[5]*_t2*_t8 + 1.3499999999999997e-39*_hc0[4]*_t1*_t2*_t5 - _hc0[4]*_t11*_t9 - _hc0[4]*_t7;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t16 - _hc0[7]*_t12 + 2.2499999999999996e-40*_t15*_t2*_t8;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[0]*_hc0[7]*_t14 + 2.2499999999999996e-40*_hc0[1]*_hc0[7]*_t2*_t8 + 1.3499999999999997e-39*_hc0[1]*_t1*_t15*_t2 - _hc0[1]*_t16 + 4.4999999999999993e-40*_hc0[4]*_hc0[5]*_t2*_t8 - 5.9999999999999994e-20*_hc0[5]*_t13*_t2 - _hc0[8]*_t12 - _t11*_t15*_t3;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 6.7499999999999985e-40*_hc0[4]*_hc0[7]*_t2*_t8 - 8.9999999999999991e-20*_hc0[7]*_t13*_t2 - _hc0[9]*_t12 + 1.3499999999999997e-39*_t1*_t17*_t2 - _t11*_t17*_t2 - _t17*_t6;
  out[9] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_C_ZVPBELOC_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_zvpbeloc.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_zvpbeloc.c"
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
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t13 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t14 = _t12*_t13;
  const double _t15 = _t11*_t14;
  const double _t16 = pow(na, -0.7e1 / 0.6e1);
  const double _t17 = (0.1e1 / 0.12e2)*_t16;
  const double _t18 = (0.1e1 / (na * POW_1_3(na)));
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = (0.1e1 / (_t9 * _t9));
  const double _t22 = _t2*_t20*_t21;
  const double _t23 = (0.1e1 / 0.48e2)*_t19*_t22;
  const double _t24 = (gaa * gaa);
  const double _t25 = M_CBRT3;
  const double _t27 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t28 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (_t9 * _t9 * _t9);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (M_PI * M_PI);
  const double _t34 = _t30*_t33;
  const double _t41 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t42 = (0.1e1 / 0.768e3)*_t41;
  const double _t50 = (0.1e1 / (_t33));
  const double _t51 = _t29*_t31*_t50;
  double _hc0[4];
  f_pw_zeta0(p, _t7, _hc0);
  double _hc1[10];
  mbeta(p, _t7, _t15*_t17, _hc1);
  double _hc2[10];
  zvpbeint_ff_z0(p, _t7, _t18*_t8, _hc2);
  const double _t26 = _hc1[0]*_t25;
  const double _t35 = xc_expm1(-_hc0[0]*_t32*_t34);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t30*_t36;
  const double _t38 = _t27*_t28*_t37;
  const double _t39 = _t26*_t38;
  const double _t40 = _t24*_t39;
  const double _t43 = _t23*gaa + _t40*_t42;
  const double _t44 = _hc1[0]*_t34;
  const double _t45 = _t36*_t43;
  const double _t46 = _t44*_t45 + 0.1e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t44*_t47;
  const double _t49 = _t43*_t48;
  const double _t52 = _hc0[0] + _t51*xc_log1p(_t49);
  const double _t53 = _hc2[0]*_t52;
  const double zk = _t53;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t55 = (0.4e1 / 0.3e1)*_t19;
  const double _t56 = (0.1e1 / 0.6e1)*_t18;
  const double _t57 = _t4*_t56;
  const double _t64 = pow(na, -0.13e2 / 0.6e1);
  const double _t65 = (0.7e1 / 0.72e2)*_t64;
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t71 = _t22*_t70;
  const double _t72 = (0.7e1 / 0.144e3)*_t71;
  const double _t73 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = POW_1_3(0.18e2);
  const double _t76 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t77 = (0.1e1 / (_t29 * _t29));
  const double _t78 = pow(_t9, -0.7e1);
  const double _t79 = _t77*_t78;
  const double _t80 = _t75*_t76*_t79;
  const double _t81 = _t80/pow(na, 0.6e1);
  const double _t93 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t102 = (0.1e1 / (_t8));
  const double _t106 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t107 = _t10*_t102;
  const double _t113 = (0.1e1 / 0.384e3)*_t41;
  const double _t115 = pow(na, -0.35e2 / 0.6e1);
  const double _t116 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t118 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t119 = pow(_t9, -0.5e1);
  const double _t54 = _hc2[1]*_t8;
  const double _t58 = -_hc2[4]*_t57 - _t54*_t55;
  const double _t59 = _t52*_t58;
  const double _t60 = _hc0[1]*_t4;
  const double _t61 = _t49 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _hc1[1]*_t15;
  const double _t66 = -_hc1[4]*_t57 - _t63*_t65;
  const double _t67 = _t34*_t66;
  const double _t68 = _t43*_t47;
  const double _t69 = _t67*_t68;
  const double _t74 = _t39*_t73;
  const double _t82 = (0.1e1 / (_t35 * _t35));
  const double _t83 = _t35 + 0.1e1;
  const double _t84 = _t82*_t83;
  const double _t85 = _hc0[1]*_t84;
  const double _t86 = _hc1[0]*_t85;
  const double _t87 = _t24*_t86;
  const double _t88 = (0.1e1 / 0.768e3)*_t24*_t25*_t27*_t28*_t30*_t36*_t41*_t66 - 0.7e1 / 0.1152e4*_t24*_t74 - _t72*gaa - 0.1e1 / 0.4608e4*_t81*_t87;
  const double _t89 = _t48*_t88;
  const double _t90 = (0.1e1 / (_t46 * _t46));
  const double _t91 = _t44*_t90;
  const double _t92 = _t45*_t67;
  const double _t94 = _t36*_t44;
  const double _t95 = _t88*_t94;
  const double _t96 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t32*_t43*_t77*_t82*_t83*_t93 - _t92 - _t95;
  const double _t97 = _t43*_t96;
  const double _t98 = _t91*_t97;
  const double _t99 = _t69 + _t89 + _t98;
  const double _t100 = _t29*_t31*_t50*_t62*_t99 - _t56*_t60;
  const double _t101 = _hc2[0]*_t100;
  const double _t103 = _hc2[1]*_t102;
  const double _t104 = _t103*_t6;
  const double _t105 = _hc2[0]*na;
  const double _t108 = _hc1[1]*_t107;
  const double _t109 = _t106*_t108*_t12;
  const double _t110 = _t109*_t16;
  const double _t111 = (0.1e1 / 0.24e2)*_t110;
  const double _t112 = _t111*_t30;
  const double _t114 = _t113*_t39;
  const double _t117 = _hc1[1]*_t116;
  const double _t120 = pow(M_PI, 0.17e2 / 0.6e1)*_t118*_t119*_t37;
  const double _t121 = _t117*_t120;
  const double _t122 = _t114*gaa + (0.1e1 / 0.6144e4)*_t115*_t121 + _t23;
  const double _t123 = _t122*_t48;
  const double _t124 = _t30*_t45;
  const double _t125 = _t122*_t94;
  const double _t126 = -_t111*_t124 - _t125;
  const double _t127 = _t43*_t91;
  const double _t128 = _t126*_t127;
  const double _t129 = _t112*_t68 + _t123 + _t128;
  const double _t130 = _t51*_t62;
  const double _t131 = _t129*_t130;
  const double dF_dna = _t101*na + _t53 + _t59*na;
  const double dF_dgaa = _t104*_t52 + _t105*_t131;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t132 = (0.28e2 / 0.9e1)*_t70;
  const double _t133 = (0.2e1 / 0.9e1)*_t19;
  const double _t134 = _t133*_t4;
  const double _t135 = _t55*_t8;
  const double _t142 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t143 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t144 = _t142*_t143;
  const double _t145 = (0.1e1 / 0.36e2)*_t144;
  const double _t149 = pow(na, -0.19e2 / 0.6e1);
  const double _t150 = (0.91e2 / 0.432e3)*_t149;
  const double _t151 = _t15*_t65;
  const double _t160 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t161 = _t160*_t22;
  const double _t162 = (0.35e2 / 0.216e3)*_t161;
  const double _t163 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t164 = pow(na, -0.7e1);
  const double _t166 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t167 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t171 = (M_PI * M_PI * M_PI * M_PI);
  const double _t174 = pow(_t9, -0.10e2);
  const double _t175 = pow(M_PI, 0.6e1);
  const double _t177 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t181 = (0.1e1 / 0.4608e4)*_t24;
  const double _t191 = (0.7e1 / 0.576e3)*_t73;
  const double _t192 = (0.1e1 / 0.2304e4)*_t81;
  const double _t202 = _t1*_t93;
  const double _t205 = _t32*_t77;
  const double _t208 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t211 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t212 = pow(_t9, -0.6e1);
  const double _t213 = (0.1e1 / 0.18e2)*_t144;
  const double _t225 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t226 = (0.2e1 / 0.3e1)*_t225;
  const double _t227 = (0.2e1 / 0.3e1)*_t19;
  const double _t229 = (0.1e1 / 0.12e2)*_t143;
  const double _t234 = (0.7e1 / 0.576e3)*_t71;
  const double _t236 = (0.7e1 / 0.144e3)*_t64;
  const double _t238 = M_CBRT2;
  const double _t239 = pow(na, -0.5e1 / 0.2e1);
  const double _t240 = _t238*_t239;
  const double _t241 = _t118/_t13;
  const double _t242 = (0.1e1 / 0.48e2)*_t241;
  const double _t243 = _t240*_t242;
  const double _t250 = pow(na, -0.41e2 / 0.6e1);
  const double _t252 = pow(na, -0.43e2 / 0.6e1);
  const double _t253 = sqrt(0.3e1);
  const double _t254 = pow(M_PI, 0.9e1 / 0.2e1);
  const double _t255 = pow(_t9, -0.8e1);
  const double _t266 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t275 = (0.1e1 / (_t116));
  const double _t278 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t279 = (0.1e1 / (gaa));
  const double _t286 = (M_PI * M_PI * M_CBRTPI);
  const double _t287 = _t21*_t279;
  const double _t288 = _t19*_t20*_t286*_t287;
  const double _t289 = (0.1e1 / 0.192e3)*_t288;
  const double _t291 = _t106*_t12*_t16;
  const double _t292 = _t10*_t275;
  const double _t297 = (M_PI * M_PI * M_PI);
  double _hc3[10];
  mbeta(p, _t7, 0, _hc3);
  const double _t136 = -_hc2[2]*_t135 - _hc2[5]*_t57;
  const double _t137 = -_hc2[5]*_t135 - _hc2[7]*_t57;
  const double _t138 = _hc2[4]*_t134 + _t132*_t54 - _t135*_t136 - _t137*_t57;
  const double _t139 = _t52*na;
  const double _t140 = _t100*_t58;
  const double _t141 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t146 = -_t99;
  const double _t147 = _t51/(_t61 * _t61);
  const double _t148 = _t147*_t99;
  const double _t152 = -_hc1[5]*_t151 - _hc1[7]*_t57;
  const double _t153 = -_hc1[5]*_t57 - _hc3[2]*_t151;
  const double _t154 = _hc1[4]*_t134 + _t150*_t63 - _t151*_t153 - _t152*_t57;
  const double _t155 = _t154*_t34;
  const double _t156 = _t47*_t67;
  const double _t157 = 0.2e1*_t88;
  const double _t158 = _t67*_t90;
  const double _t159 = 0.2e1*_t97;
  const double _t165 = _t80*_t87;
  const double _t168 = _t24*_t84;
  const double _t169 = _t167*_t168;
  const double _t170 = _t166*_t169;
  const double _t172 = _hc0[2]*_hc1[0];
  const double _t173 = _t171*_t172*_t79;
  const double _t176 = ((_hc0[1]) * (_hc0[1]));
  const double _t178 = _t176*_t177;
  const double _t179 = _hc1[0]*_t178;
  const double _t180 = _t175*_t179;
  const double _t182 = _t174*_t180;
  const double _t183 = (_t83 * _t83);
  const double _t184 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t185 = _t183*_t184;
  const double _t186 = _t167*_t185;
  const double _t187 = _t182*_t186;
  const double _t188 = _t166*_t187;
  const double _t189 = _t25*_t38;
  const double _t190 = _t189*_t66;
  const double _t193 = _t66*_t85;
  const double _t194 = _t189*_t24;
  const double _t195 = _t194*_t42;
  const double _t196 = _t154*_t195 + _t162*gaa + (0.119e3 / 0.3456e4)*_t163*_t40 + (0.1e1 / 0.432e3)*_t164*_t165 + (0.1e1 / 0.9216e4)*_t170*_t173 - 0.1e1 / 0.9216e4*_t170*_t174*_t180 + _t181*_t188 - _t190*_t191*_t24 - _t192*_t193*_t24;
  const double _t197 = _t91*_t96;
  const double _t198 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t32*_t43*_t77*_t82*_t83*_t93 - 0.2e1*_t92 - 0.2e1*_t95;
  const double _t199 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t200 = _t199*_t44;
  const double _t201 = _t200*_t97;
  const double _t203 = _hc1[0]*_t43;
  const double _t204 = _t203*_t84;
  const double _t206 = _t204*_t205;
  const double _t207 = _hc0[1]*_t202*_t206;
  const double _t209 = _hc0[2]*_t208;
  const double _t210 = _t206*_t209;
  const double _t214 = _t185*_t212;
  const double _t215 = _t178*_t211;
  const double _t216 = _t214*_t215;
  const double _t217 = _t203*_t216;
  const double _t218 = _t155*_t45;
  const double _t219 = _t36*_t67;
  const double _t220 = _t196*_t94;
  const double _t221 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t32*_t77*_t82*_t83*_t88*_t93 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t18*_t32*_t43*_t66*_t77*_t82*_t83*_t93 + (0.1e1 / 0.36e2)*_hc1[0]*_t142*_t143*_t176*_t177*_t211*_t212*_t43*_t82*_t83 - _t133*_t207 - _t145*_t210 - _t157*_t219 - _t213*_t217 - _t218 - _t220;
  const double _t222 = _t127*_t221 + _t155*_t68 + _t156*_t157 + _t157*_t197 + _t158*_t159 + _t196*_t48 + _t198*_t201;
  const double _t223 = _t130*_t222 + _t133*_t60 + _t141*_t145 + _t146*_t148;
  const double _t224 = _t103*_t18;
  const double _t228 = _hc2[5]*_t102*_t4;
  const double _t230 = -_hc2[2]*_t226 - _t103*_t227 - _t228*_t229;
  const double _t231 = _hc2[0]*_t130;
  const double _t232 = _t58*na;
  const double _t233 = -_t129;
  const double _t235 = _t108*_t14;
  const double _t237 = _hc1[5]*_t107;
  const double _t244 = -_hc3[2]*_t234 - _t235*_t236 - _t237*_t243;
  const double _t245 = _t244*_t34;
  const double _t246 = _t122*_t67;
  const double _t247 = _t112*_t47;
  const double _t248 = _t126*_t43;
  const double _t249 = (0.7e1 / 0.576e3)*_t74;
  const double _t251 = _t192*_t86;
  const double _t256 = _t117*_t255;
  const double _t257 = _t77*_t85;
  const double _t258 = _t238*_t257;
  const double _t259 = _t253*_t254*_t256*_t258;
  const double _t260 = -0.7e1 / 0.9216e4*_t121*_t250 + (0.1e1 / 0.768e3)*_t24*_t244*_t25*_t27*_t28*_t30*_t36*_t41 - _t249*gaa + (0.1e1 / 0.384e3)*_t25*_t27*_t28*_t30*_t36*_t41*_t66*gaa - _t251*gaa - 0.1e1 / 0.36864e5*_t252*_t259 - _t72;
  const double _t261 = _t126*_t91;
  const double _t262 = _t112*_t90;
  const double _t263 = _t122*_t91;
  const double _t264 = _t109*_t17;
  const double _t265 = -_t124*_t264 - 0.2e1*_t125;
  const double _t267 = _t245*_t45;
  const double _t268 = _t246*_t36;
  const double _t269 = _t111*_t37;
  const double _t270 = _t260*_t94;
  const double _t271 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t122*_t18*_t32*_t77*_t82*_t83*_t93 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[1]*_t102*_t118*_t238*_t239*_t266*_t28*_t43*_t77*_t82*_t83 - _t267 - _t268 - _t269*_t88 - _t270;
  const double _t272 = _t127*_t271 + _t158*_t248 + _t201*_t265 + _t245*_t68 + _t246*_t47 + _t247*_t88 + _t260*_t48 + _t261*_t88 + _t262*_t97 + _t263*_t96;
  const double _t273 = _t130*_t272 + _t148*_t233;
  const double _t274 = (0.1e1 / 0.4e1)*_t52;
  const double _t276 = _hc2[1]*_t275;
  const double _t277 = _t276*_t5;
  const double _t280 = _hc2[2]*_t279;
  const double _t281 = _t274*_t280;
  const double _t282 = _t103*_t5;
  const double _t283 = _t129*_t147;
  const double _t284 = _t233*_t283;
  const double _t285 = _t30*_t68;
  const double _t290 = _hc3[2]*_t289;
  const double _t293 = _hc1[1]*_t292;
  const double _t294 = (0.1e1 / 0.48e2)*_t291*_t293;
  const double _t295 = _t122*_t264;
  const double _t296 = _t30*_t47;
  const double _t298 = _hc3[2]*_t37;
  const double _t299 = _t212*_t297*_t298;
  const double _t300 = _t164*_t299;
  const double _t301 = _hc1[1]*_t8;
  const double _t302 = _t120*_t301;
  const double _t303 = _t114 + (0.7e1 / 0.12288e5)*_t115*_t302 + (0.1e1 / 0.49152e5)*_t300*gaa;
  const double _t304 = _t30*_t90;
  const double _t305 = _t264*_t304;
  const double _t306 = 0.2e1*_t122;
  const double _t307 = _t200*_t265;
  const double _t308 = _hc3[2]*_t124;
  const double _t309 = _t303*_t94;
  const double _t310 = (0.1e1 / 0.48e2)*_hc1[1]*_t10*_t106*_t12*_t16*_t275*_t30*_t36*_t43 - _t289*_t308 - _t295*_t37 - _t309;
  const double _t311 = _t127*_t310 + _t248*_t305 + _t248*_t307 + _t261*_t306 + _t285*_t290 - _t285*_t294 + _t295*_t296 + _t303*_t48;
  const double _t312 = _t130*_t311;
  const double d2F_dna2 = 0.2e1*_t101 + _t105*_t223 + _t138*_t139 + 0.2e1*_t140*na + 0.2e1*_t59;
  const double d2F_dna_dgaa = _t100*_t104 + _t105*_t273 + _t129*_t231 + _t131*_t232 + _t139*_t230 + (0.1e1 / 0.2e1)*_t224*_t52;
  const double d2F_dgaa2 = _t105*_t284 + _t105*_t312 + _t131*_t282 - _t274*_t277 + _t278*_t281;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t314 = (0.14e2 / 0.27e2)*_t70;
  const double _t315 = _t314*_t4;
  const double _t316 = _t132*_t8;
  const double _t320 = (0.1e1 / (na * na * na * na));
  const double _t321 = (0.1e1 / 0.9e1)*_t225;
  const double _t322 = _t142*_t321;
  const double _t329 = _t15*_t150;
  const double _t331 = pow(na, -0.7e1 / 0.2e1);
  const double _t332 = _t241*_t331;
  const double _t346 = pow(na, -0.8e1);
  const double _t347 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t348 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t351 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t353 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t355 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t356 = pow(_t9, -0.13e2);
  const double _t357 = _t355*_t356;
  const double _t366 = pow(M_PI, 0.5e1);
  const double _t367 = pow(M_PI, 0.7e1);
  const double _t368 = pow(_t9, -0.9e1);
  const double _t370 = _t202*_t227;
  const double _t372 = (0.1e1 / 0.6e1)*_t144;
  const double _t377 = _t102*_t227;
  const double _t379 = _t102*_t229;
  const double _t386 = (0.1e1 / 0.36e2)*_t238;
  const double _t387 = _t14*_t236;
  const double _t388 = _t107*_t387;
  const double _t400 = pow(na, -0.17e2 / 0.2e1);
  const double _t401 = (0.1e1 / 0.221184e6)*_t12*_t400;
  const double _t412 = pow(na, -0.23e2 / 0.6e1);
  const double _t413 = _t253*_t412;
  const double _t414 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t420 = (0.1e1 / 0.96e2)*_t240;
  const double _t434 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t436 = (0.1e1 / (_t24));
  const double _t440 = (0.1e1 / 0.32e2)*_t434;
  const double _t442 = (0.1e1 / 0.64e2)*_t288;
  const double _t313 = 0.3e1*_t138;
  const double _t317 = -_hc2[6]*_t135 - _hc2[8]*_t57;
  const double _t318 = _t100*na;
  const double _t319 = 0.3e1*_t223;
  const double _t323 = _t51/(_t61 * _t61 * _t61);
  const double _t324 = _t323*_t99;
  const double _t325 = _t146*_t324;
  const double _t326 = _t147*_t222;
  const double _t327 = 0.3e1*_t88;
  const double _t328 = _t155*_t327;
  const double _t330 = _hc3[6]*_t238;
  const double _t333 = -_hc1[8]*_t57 - _hc3[6]*_t151;
  const double _t334 = -_hc1[4]*_t315 + (0.4e1 / 0.9e1)*_t1*_t152*_t19*_t3 + (0.91e2 / 0.216e3)*_t10*_t12*_t13*_t149*_t153*_t8 - _t151*(_hc1[5]*_t134 + _hc3[2]*_t329 + (0.7e1 / 0.144e3)*_t11*_t330*_t332 - _t333*_t57) - _t57*(_hc1[5]*_t329 + _hc1[7]*_t134 - _t151*_t333 - _t57*(-_hc1[8]*_t151 - _hc1[9]*_t57)) - 0.1729e4 / 0.2592e4*_t63/pow(na, 0.25e2 / 0.6e1);
  const double _t335 = _t334*_t34;
  const double _t336 = _t155*_t90;
  const double _t337 = 0.3e1*_t97;
  const double _t338 = 0.3e1*_t196;
  const double _t339 = _t88*_t96;
  const double _t340 = _t199*_t67;
  const double _t341 = _t198*_t200;
  const double _t342 = _t341*_t96;
  const double _t343 = _t44/(_t46 * _t46 * _t46 * _t46);
  const double _t344 = _t198*_t97;
  const double _t345 = _t343*_t344;
  const double _t349 = _t26*_t348;
  const double _t350 = (0.1e1 / 0.27648e5)*_t168*_t349;
  const double _t352 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t354 = _t352*_t353;
  const double _t358 = _t181*_t349;
  const double _t359 = _hc0[2]*_t177;
  const double _t360 = (_t83 * _t83 * _t83);
  const double _t361 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t362 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t174*_t177*_t24*_t25*_t348*_t351*_t82*_t83 + (0.1e1 / 0.144e3)*_hc0[1]*_t164*_t24*_t66*_t75*_t76*_t77*_t78*_t82*_t83 - _hc0[1]*_t174*_t185*_t351*_t358*_t359 + (0.1e1 / 0.3072e4)*_hc0[2]*_t166*_t167*_t171*_t24*_t66*_t77*_t78*_t82*_t83 - _hc0[3]*_t350*_t79*_t93 + (0.1e1 / 0.512e3)*_hc1[0]*_t167*_t174*_t175*_t176*_t177*_t24*_t347*_t82*_t83 + (0.1e1 / 0.4608e4)*_hc1[0]*_t183*_t184*_t24*_t25*_t348*_t352*_t353*_t355*_t356 - 0.7e1 / 0.384e3*_t154*_t194*_t73 - 0.1e1 / 0.1536e4*_t154*_t24*_t81*_t85 + (0.119e3 / 0.1152e4)*_t163*_t24*_t25*_t27*_t28*_t30*_t36*_t66 - 0.455e3 / 0.20736e5*_t165*_t346 + (0.1e1 / 0.1536e4)*_t166*_t167*_t174*_t175*_t176*_t177*_t183*_t184*_t24*_t66 - 0.1e1 / 0.512e3*_t169*_t173*_t347 - 0.1e1 / 0.3072e4*_t170*_t174*_t175*_t178*_t66 - 0.1e1 / 0.256e3*_t187*_t24*_t347 - 0.455e3 / 0.648e3*_t22*gaa/(na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*_t24*_t25*_t27*_t28*_t30*_t334*_t36*_t41 - _t350*_t354*_t357 - _t354*_t357*_t358*_t360*_t361 - 0.595e3 / 0.2592e4*_t40/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t363 = _t158*_t43;
  const double _t364 = _t221*_t43;
  const double _t365 = _t203*_t320;
  const double _t369 = _t205*_t43;
  const double _t371 = (0.1e1 / 0.12e2)*_t144*_t84;
  const double _t373 = _t205*_t88;
  const double _t374 = _t172*_t208;
  const double _t375 = _t179*_t211*_t214;
  const double _t376 = 0.2e1*_t230;
  const double _t378 = _hc2[6]*_t4;
  const double _t380 = _t131*na;
  const double _t381 = 0.2e1*_t273;
  const double _t382 = -0.2e1*_t123 - 0.2e1*_t128 - _t264*_t285;
  const double _t383 = _t147*_t272;
  const double _t384 = _t122*_t155;
  const double _t385 = _t157*_t245;
  const double _t389 = (0.91e2 / 0.3456e4)*_hc3[2]*_t161 + (0.91e2 / 0.864e3)*_t149*_t235 - _t151*(-_hc3[2]*_t388 - _t107*_t239*_t242*_t330) - _t153*_t388 + _t237*_t332*_t386 - _t57*(-_hc1[8]*_t107*_t243 - _hc3[6]*_t234 - _t237*_t387);
  const double _t390 = _t34*_t389;
  const double _t391 = 0.2e1*_t260;
  const double _t392 = 0.2e1*_t90;
  const double _t393 = _t246*_t392;
  const double _t394 = _t307*_t96;
  const double _t395 = (0.1e1 / 0.8e1)*_t110;
  const double _t396 = -_t124*_t395 - 0.3e1*_t125;
  const double _t397 = 0.2e1*_t271;
  const double _t398 = _t167*_t84;
  const double _t399 = (0.1e1 / 0.4608e4)*_t166*_t398*gaa;
  const double _t402 = _hc0[2]*_t398*_t77;
  const double _t403 = pow(M_PI, 0.37e2 / 0.6e1)*_t117/pow(_t9, 0.11e2);
  const double _t404 = _t178*_t186;
  const double _t405 = _t113*_t154*_t189*gaa + (0.1e1 / 0.110592e6)*_t12*_t400*_t403*_t404 + (0.119e3 / 0.27648e5)*_t121/pow(na, 0.47e2 / 0.6e1) + _t162 + (0.119e3 / 0.1728e4)*_t163*_t39*gaa + (0.1e1 / 0.216e3)*_t164*_t80*_t86*gaa + _t173*_t399 - _t178*_t398*_t401*_t403 - _t182*_t399 + (0.1e1 / 0.2304e4)*_t188*gaa - 0.7e1 / 0.288e3*_t190*_t73*gaa - _t191*_t194*_t244 - _t192*_t24*_t244*_t85 - 0.1e1 / 0.1152e4*_t193*_t81*gaa + _t195*_t389 + pow(M_PI, 0.25e2 / 0.6e1)*_t256*_t401*_t402 + (0.1e1 / 0.3456e4)*_t259/pow(na, 0.49e2 / 0.6e1);
  const double _t406 = _t264*_t37;
  const double _t407 = _t271*_t43;
  const double _t408 = _hc1[1]*_t102;
  const double _t409 = _t408*_t43;
  const double _t410 = _t28*_t409;
  const double _t411 = _t118*_t257*_t266;
  const double _t415 = (0.1e1 / 0.4e1)*_t100;
  const double _t416 = _t278*_t280;
  const double _t417 = _t233*_t382;
  const double _t418 = -_t311;
  const double _t419 = 0.2e1*_t233;
  const double _t421 = _hc1[5]*_t241*_t292*_t420 - 0.7e1 / 0.1152e4*_hc3[2]*_t279*_t71 + (0.7e1 / 0.288e3)*_t14*_t293*_t64 - 0.1e1 / 0.384e3*_t225*_t287*_t330;
  const double _t422 = _t34*_t421;
  const double _t423 = _t303*_t67;
  const double _t424 = _t245*_t306;
  const double _t425 = _t304*_t97;
  const double _t426 = _t248*_t265;
  const double _t427 = -0.1e1 / 0.294912e6*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[2]*_t1*_t257*_t347*_t368*gaa + (0.1e1 / 0.768e3)*_t24*_t25*_t27*_t28*_t30*_t36*_t41*_t421 + (0.1e1 / 0.192e3)*_t244*_t25*_t27*_t28*_t30*_t36*_t41*gaa - _t249 + (0.1e1 / 0.384e3)*_t25*_t27*_t28*_t30*_t36*_t41*_t66 - 0.49e2 / 0.18432e5*_t250*_t302 - _t251 - 0.7e1 / 0.73728e5*_t252*_t253*_t254*_t255*_t258*_t301 - 0.7e1 / 0.73728e5*_t299*_t346*gaa;
  const double _t428 = _t126*_t307;
  const double _t429 = _t265*_t97;
  const double _t430 = _t199*_t30;
  const double _t431 = _t343*_t396;
  const double _t432 = (0.1e1 / 0.24e2)*_hc1[1]*_t10*_t106*_t12*_t16*_t275*_t30*_t36*_t43 - 0.1e1 / 0.6e1*_t110*_t122*_t37 - 0.1e1 / 0.96e2*_t288*_t308 - 0.2e1*_t309;
  const double _t433 = _t307*_t43;
  const double _t435 = (0.3e1 / 0.8e1)*_t52;
  const double _t437 = (0.3e1 / 0.4e1)*_t131;
  const double _t438 = (0.3e1 / 0.2e1)*_t282;
  const double _t439 = _hc1[1]*_t10;
  const double _t441 = (0.5e1 / 0.8192e4)*_t115*_t120*_t408 + (0.3e1 / 0.32768e5)*_t300;
  const double _t443 = _t122*_t442;
  const double _t444 = (0.1e1 / 0.16e2)*_t291*_t293;
  const double _t445 = _t303*_t395;
  const double _t446 = _t248*_t304;
  const double d3F_dna3 = _hc2[0]*_t319 + _t105*(-0.1e1 / 0.36e2*_hc0[3]*_t320/M_PI + _t130*(_t127*((0.1e1 / 0.6e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t177*_t183*_t184*_t212*_t320*_t366*_t43 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t196*_t32*_t77*_t82*_t83*_t93 + (0.14e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t32*_t43*_t70*_t77*_t82*_t83*_t93 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t154*_t18*_t32*_t43*_t77*_t82*_t83*_t93 + _hc0[1]*_t1*_t18*_t32*_t66*_t77*_t82*_t83*_t88*_t93 + (0.1e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t142*_t208*_t225*_t32*_t43*_t77*_t82*_t83 + (0.1e1 / 0.36e2)*_hc0[3]*_hc1[0]*_t297*_t32*_t320*_t43*_t77*_t82*_t83 + (0.1e1 / 0.12e2)*_hc1[0]*_t142*_t143*_t176*_t177*_t211*_t212*_t82*_t83*_t88 + (0.2e1 / 0.9e1)*_hc1[0]*_t142*_t176*_t177*_t183*_t184*_t211*_t212*_t225*_t43 + (0.1e1 / 0.6e1)*_hc1[0]*_t320*_t352*_t353*_t360*_t361*_t367*_t368*_t43 + (0.1e1 / 0.36e2)*_hc1[0]*_t320*_t352*_t353*_t367*_t368*_t43*_t82*_t83 + (0.1e1 / 0.12e2)*_t142*_t143*_t176*_t177*_t211*_t212*_t43*_t66*_t82*_t83 - 0.1e1 / 0.6e1*_t185*_t354*_t365*_t367*_t368 - _t193*_t369*_t370 - _t204*_t212*_t215*_t322 - _t209*_t369*_t371*_t66 - 0.1e1 / 0.12e2*_t212*_t359*_t365*_t366*_t85 - _t216*_t372*_t43*_t66 - _t219*_t338 - _t328*_t36 - _t335*_t45 - _t362*_t94 - _t370*_t373*_t86 - _t371*_t373*_t374 - _t372*_t375*_t88) + _t156*_t338 + 0.6e1*_t158*_t339 + _t197*_t338 + _t198*_t337*_t340 + _t201*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t32*_t77*_t82*_t83*_t88*_t93 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t18*_t32*_t43*_t66*_t77*_t82*_t83*_t93 + (0.1e1 / 0.18e2)*_hc1[0]*_t142*_t143*_t176*_t177*_t211*_t212*_t43*_t82*_t83 - 0.1e1 / 0.9e1*_t144*_t217 - 0.4e1 / 0.9e1*_t19*_t207 - _t210*_t213 - 0.2e1*_t218 - 0.4e1*_t219*_t88 - 0.2e1*_t220) + _t221*_t327*_t91 + 0.3e1*_t221*_t363 + _t327*_t342 + _t328*_t47 + _t335*_t68 + _t336*_t337 + 0.2e1*_t341*_t364 + _t345*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t32*_t43*_t77*_t82*_t83*_t93 - 0.3e1*_t92 - 0.3e1*_t95) + _t362*_t48) - _t141*_t322 + 0.2e1*_t146*_t326 - _t148*_t222 - _t314*_t60 + _t325*(-0.2e1*_t69 - 0.2e1*_t89 - 0.2e1*_t98)) + _t139*(-_hc2[4]*_t315 + (0.4e1 / 0.9e1)*_t1*_t137*_t19*_t3 - _t135*(_hc2[2]*_t316 + _hc2[5]*_t134 - _t135*(-_hc2[3]*_t135 - _hc2[6]*_t57) - _t317*_t57) + (0.56e2 / 0.9e1)*_t136*_t70*_t8 - 0.280e3 / 0.27e2*_t160*_t54 - _t57*(_hc2[5]*_t316 + _hc2[7]*_t134 - _t135*_t317 - _t57*(-_hc2[8]*_t135 - _hc2[9]*_t57))) + 0.6e1*_t140 + _t232*_t319 + _t313*_t318 + _t313*_t52;
  const double d3F_dna2_dgaa = _hc2[0]*_t381 + _t100*_t224 + _t104*_t223 + _t105*(_t130*(_t112*_t199*_t344 + _t122*_t342 + _t126*_t157*_t158 + _t127*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t260*_t32*_t77*_t82*_t83*_t93 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t102*_t118*_t238*_t239*_t266*_t28*_t77*_t82*_t83*_t88 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t122*_t18*_t32*_t66*_t77*_t82*_t83*_t93 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t18*_t244*_t32*_t43*_t77*_t82*_t83*_t93 + (0.1e1 / 0.36e2)*_hc1[0]*_t122*_t142*_t143*_t176*_t177*_t211*_t212*_t82*_t83 + (0.1e1 / 0.288e3)*_hc1[1]*_t102*_t167*_t176*_t177*_t253*_t412*_t414*_t43*_t78*_t82*_t83 - _t122*_t133*_t202*_t205*_t86 - _t122*_t145*_t205*_t374*_t84 - _t122*_t213*_t375 - _t196*_t269 - _t219*_t391 - _t331*_t386*_t410*_t411 - _t36*_t384 - _t36*_t385 - _t390*_t45 - 0.1e1 / 0.288e3*pow(M_PI, 0.7e1 / 0.2e1)*_t402*_t410*_t413 - 0.1e1 / 0.144e3*_t404*_t409*_t413*_t414*_t78 - _t405*_t94) + _t156*_t391 + _t157*_t271*_t91 + _t157*_t394 + _t159*_t245*_t90 + _t159*_t265*_t340 + _t196*_t247 + _t196*_t261 + _t197*_t391 + _t201*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t122*_t18*_t32*_t77*_t82*_t83*_t93 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t102*_t118*_t238*_t239*_t266*_t28*_t43*_t77*_t82*_t83 - 0.2e1*_t267 - 0.2e1*_t268 - 0.2e1*_t270 - _t406*_t88) + _t221*_t263 + _t248*_t336 + _t262*_t364 + _t305*_t339 + _t307*_t364 + _t341*_t407 + _t345*_t396 + _t363*_t397 + _t384*_t47 + _t385*_t47 + _t390*_t68 + _t393*_t96 + _t405*_t48) + _t146*_t383 - _t148*_t272 + _t233*_t326 + _t325*_t382) + 0.2e1*_t131*_t58 + _t138*_t380 + _t139*((0.14e2 / 0.9e1)*_hc2[2]*_t41 + (0.14e2 / 0.9e1)*_t103*_t70 - _t135*(-_hc2[2]*_t377 - _hc2[3]*_t226 - _t378*_t379) - _t136*_t377 + _t228*_t321 - _t57*(-_hc2[5]*_t377 - _hc2[6]*_t226 - _hc2[8]*_t379*_t4)) + _t232*_t381 + _t318*_t376 + _t376*_t52;
  const double d3F_dna_dgaa2 = _hc2[0]*_t284 + _t105*(_t130*(_t126*_t305*_t88 + _t126*_t393 + _t127*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t18*_t303*_t32*_t77*_t82*_t83*_t93 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t102*_t118*_t122*_t238*_t239*_t266*_t28*_t77*_t82*_t83 + (0.1e1 / 0.384e3)*_hc0[1]*_hc3[2]*_t119*_t171*_t225*_t238*_t279*_t43*_t77*_t82*_t83 + (0.1e1 / 0.48e2)*_hc1[1]*_t10*_t106*_t12*_t16*_t275*_t30*_t36*_t88 - _hc1[1]*_t275*_t28*_t411*_t420*_t43 - _t260*_t406 - _t289*_t298*_t88 - _t36*_t423 - _t36*_t424 - _t422*_t45 - _t427*_t94) + _t197*_t303 + _t201*_t432 + _t245*_t248*_t392 + _t260*_t264*_t296 + _t261*_t391 + _t263*_t397 + _t264*_t429*_t430 + _t290*_t296*_t88 + _t290*_t425 - _t294*_t296*_t88 - _t294*_t425 + _t295*_t304*_t96 + _t305*_t407 + _t306*_t394 + _t310*_t363 + _t310*_t88*_t91 + _t340*_t426 + _t397*_t433 + _t422*_t68 + _t423*_t47 + _t424*_t47 + _t427*_t48 + _t428*_t88 + _t429*_t431) + _t148*_t418 + _t324*_t417 + _t383*_t419) + _t131*_t224 + _t139*((0.1e1 / 0.3e1)*_hc2[1]*_t19*_t275 - 0.1e1 / 0.3e1*_hc2[3]*_t102/pow(na, 0.5e1) + (0.1e1 / 0.24e2)*_hc2[5]*_t1*_t143*_t275*_t3 - 0.1e1 / 0.3e1*_t225*_t280 - 0.1e1 / 0.24e2*_t279*_t320*_t378) + _t143*_t281 - _t18*_t274*_t276 + _t231*_t311 + _t232*_t284 + _t232*_t312 + _t273*_t282 - _t277*_t415 + _t376*_t380 + _t415*_t416;
  const double d3F_dgaa3 = _hc2[1]*_t434*_t435*_t5 - _hc2[2]*_t278*_t435*_t436 + (0.1e1 / 0.8e1)*_hc2[3]*_t275*_t52/(na * na * na) + _t105*_t129*_t323*_t417 + _t105*_t130*(-0.1e1 / 0.128e3*_hc3[2]*_t19*_t20*_t21*_t285*_t286*_t436 + _hc3[2]*_t296*_t443 + _hc3[2]*_t442*_t446 + (0.1e1 / 0.4e1)*_t110*_t122*_t126*_t304 - _t122*_t296*_t444 + 0.3e1*_t122*_t428 + _t127*((0.1e1 / 0.16e2)*_hc1[1]*_t10*_t106*_t12*_t122*_t16*_t275*_t30*_t36 + (0.1e1 / 0.128e3)*_hc3[2]*_t19*_t20*_t21*_t286*_t30*_t36*_t43*_t436 - _t124*_t291*_t439*_t440 - _t298*_t443 - _t37*_t445 - _t441*_t94) + _t200*_t248*_t432 + 0.3e1*_t261*_t303 + 0.3e1*_t263*_t310 + _t285*_t291*_t439*_t440 + _t296*_t445 + _t304*_t310*_t395*_t43 + 0.2e1*_t310*_t433 + _t395*_t426*_t430 + _t426*_t431 + _t441*_t48 - _t444*_t446) + _t105*_t147*_t311*_t419 + _t105*_t283*_t418 - _t277*_t437 + _t284*_t438 + _t312*_t438 + _t416*_t437;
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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (POW_1_3(_t5)));
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = _t10*_t9;
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t10*(-_t14 + 0.2e1*na);
  const double _t16 = _t15 <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t18 = _t15 > 0;
  const double _t19 = p->zeta_threshold - 0.1e1;
  const double _t20 = my_piecewise3(_t18, _t11, _t19);
  const double _t21 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t20));
  const double _t22 = _t10*(-_t14 + 0.2e1*nb);
  const double _t23 = _t22 <= 0;
  const double _t24 = _t22 > 0;
  const double _t25 = my_piecewise3(_t24, -_t11, _t19);
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t17, _t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t17, _t26) + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t30 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t31 = _t29*_t30;
  const double _t32 = _t28*_t31;
  const double _t33 = _t13*_t32;
  const double _t34 = pow(_t5, -0.7e1 / 0.6e1);
  const double _t35 = (0.1e1 / 0.12e2)*_t34;
  const double _t36 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t37 = (_t27 * _t27);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = (0.1e1 / 0.48e2)*_t38;
  const double _t40 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t41 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t42 = _t2*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = _t39*_t43;
  const double _t45 = (_t12 * _t12);
  const double _t46 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t47 = M_CBRT3;
  const double _t48 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t49 = 0.1e1 - M_LN2;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = (_t27 * _t27 * _t27);
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = (M_PI * M_PI);
  const double _t54 = _t50*_t53;
  const double _t55 = _t52*_t54;
  const double _t61 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t74 = _t49/_t53;
  const double _t75 = _t51*_t74;
  double _hc0[10];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, _t8, _t33*_t35, _hc1);
  double _hc2[20];
  zvpbeint_ff(p, _t8, _t11, _t13*_t36, _hc2);
  const double _t56 = xc_expm1(-_hc0[0]*_t55);
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t50*_t57;
  const double _t59 = _t47*_t48*_t58;
  const double _t60 = _t46*_t59;
  const double _t62 = _hc1[0]*_t61;
  const double _t63 = _t60*_t62;
  const double _t64 = (0.1e1 / 0.768e3)*_t63;
  const double _t65 = _t45*_t64;
  const double _t66 = _t12*_t44 + _t65;
  const double _t67 = _hc1[0]*_t54;
  const double _t68 = _t57*_t66;
  const double _t69 = _t67*_t68 + 0.1e1;
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t67*_t70;
  const double _t72 = _t66*_t71;
  const double _t73 = xc_log1p(_t72);
  const double _t76 = _hc0[0] + _t73*_t75;
  const double _t77 = _hc2[0]*_t76;
  const double zk = _t77;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t78 = -_t10;
  const double _t79 = (0.1e1 / (_t5 * _t5));
  const double _t80 = _t79*_t9;
  const double _t81 = _t78 + _t80;
  const double _t82 = -_t81;
  const double _t84 = (0.4e1 / 0.3e1)*_t40;
  const double _t85 = (0.1e1 / 0.6e1)*_t36;
  const double _t86 = _t4*_t85;
  const double _t91 = pow(_t5, -0.13e2 / 0.6e1);
  const double _t92 = (0.7e1 / 0.72e2)*_t91;
  const double _t93 = -_t33*_t92;
  const double _t94 = _t21 + 0.1e1;
  const double _t95 = my_piecewise3(_t18, _t82, 0);
  const double _t96 = _t94*_t95;
  const double _t97 = _t20 + 0.1e1;
  const double _t98 = (0.2e1 / 0.3e1)/_t97;
  const double _t99 = my_piecewise3(_t16, 0, _t96*_t98);
  const double _t100 = _t26 + 0.1e1;
  const double _t101 = my_piecewise3(_t24, _t81, 0);
  const double _t102 = _t100*_t101;
  const double _t103 = _t25 + 0.1e1;
  const double _t104 = (0.2e1 / 0.3e1)/_t103;
  const double _t105 = my_piecewise3(_t23, 0, _t102*_t104);
  const double _t106 = (0.1e1 / 0.2e1)*_t105 + (0.1e1 / 0.2e1)*_t99;
  const double _t107 = -_t106;
  const double _t108 = _t31*_t38;
  const double _t109 = _t108*_t13;
  const double _t110 = _t109*_t35;
  const double _t111 = _t107*_t110 + _t93;
  const double _t116 = _t105 + _t99;
  const double _t117 = -_t116;
  const double _t118 = pow(_t27, -0.5e1);
  const double _t119 = -0.2e1*_t105 - 0.2e1*_t99;
  const double _t120 = (0.1e1 / 0.768e3)*_t45;
  const double _t124 = (0.3e1 / 0.2e1)*_t105 + (0.3e1 / 0.2e1)*_t99;
  const double _t125 = -_t124;
  const double _t126 = _t46*_t54;
  const double _t134 = _t47*_t48;
  const double _t135 = _t134*_t50;
  const double _t136 = _t135*_t46;
  const double _t140 = (0.1e1 / (_t5 * _t5 * _t5 * POW_1_3(_t5)));
  const double _t141 = _t38*_t42;
  const double _t142 = _t140*_t141;
  const double _t143 = (0.7e1 / 0.144e3)*_t142;
  const double _t144 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t147 = (0.7e1 / 0.1152e4)*_t45;
  const double _t164 = _t37*_t74;
  const double _t168 = _t10 + _t80;
  const double _t169 = -_t168;
  const double _t172 = my_piecewise3(_t24, _t168, 0);
  const double _t173 = _t100*_t104;
  const double _t174 = my_piecewise3(_t23, 0, _t172*_t173);
  const double _t175 = my_piecewise3(_t18, _t169, 0);
  const double _t176 = _t94*_t98;
  const double _t177 = my_piecewise3(_t16, 0, _t175*_t176);
  const double _t178 = (0.1e1 / 0.2e1)*_t174 + (0.1e1 / 0.2e1)*_t177;
  const double _t179 = -_t178;
  const double _t180 = _t110*_t179 + _t93;
  const double _t184 = _t174 + _t177;
  const double _t185 = -_t184;
  const double _t186 = -0.2e1*_t174 - 0.2e1*_t177;
  const double _t189 = (0.3e1 / 0.2e1)*_t174 + (0.3e1 / 0.2e1)*_t177;
  const double _t190 = -_t189;
  const double _t207 = (0.1e1 / (_t13));
  const double _t211 = (0.1e1 / 0.24e2)*_t34;
  const double _t212 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t213 = _t212*_t29;
  const double _t214 = _t213*_t28;
  const double _t215 = _t207*_t214;
  const double _t216 = _t211*_t215;
  const double _t219 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t220 = pow(_t5, -0.35e2 / 0.6e1);
  const double _t221 = _t219*_t220;
  const double _t222 = (0.1e1 / 0.6144e4)*_t221;
  const double _t223 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t224 = pow(_t12, 0.3e1 / 0.2e1);
  const double _t225 = _t223*_t224;
  const double _t229 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t240 = _t215*_t35;
  const double _t242 = _t38*_t43;
  const double _t243 = (0.1e1 / 0.3072e4)*_t221;
  const double _t244 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t83 = _hc2[1]*_t13;
  const double _t87 = _hc2[10]*_t86 + _t83*_t84;
  const double _t88 = _hc2[4]*_t82 - _t87;
  const double _t89 = _t76*_t88;
  const double _t90 = -_hc1[4]*_t86;
  const double _t112 = _hc1[1]*_t111 + _t90;
  const double _t113 = _t112*_t54;
  const double _t114 = _t66*_t70;
  const double _t115 = _t113*_t114;
  const double _t121 = _hc0[4]*_t4;
  const double _t122 = -_t121*_t85;
  const double _t123 = _hc0[1]*_t82 + _t122;
  const double _t127 = _hc0[0]*_t126;
  const double _t128 = _t125*_t127;
  const double _t129 = -_t123*_t55 - _t128;
  const double _t130 = (0.1e1 / (_t56 * _t56));
  const double _t131 = _t56 + 0.1e1;
  const double _t132 = _t130*_t131;
  const double _t133 = _t129*_t132;
  const double _t137 = _t133*_t136;
  const double _t138 = _t137*_t62;
  const double _t139 = _t120*_t138;
  const double _t145 = _hc1[0]*_t60;
  const double _t146 = _t144*_t145;
  const double _t148 = _t146*_t147;
  const double _t149 = _t12*_t143 + _t148;
  const double _t150 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t119*_t45*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.768e3)*_t112*_t45*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.48e2)*_t117*_t12*_t2*_t40*_t41*_t52 - _t139 - _t149;
  const double _t151 = _t150*_t71;
  const double _t152 = (0.1e1 / (_t69 * _t69));
  const double _t153 = _t152*_t67;
  const double _t154 = _t113*_t68;
  const double _t155 = _t57*_t67;
  const double _t156 = _t150*_t155;
  const double _t157 = _hc1[0]*_t129*_t130*_t131*_t50*_t53*_t66 - _t154 - _t156;
  const double _t158 = _t157*_t66;
  const double _t159 = _t153*_t158;
  const double _t160 = _t115 + _t151 + _t159;
  const double _t161 = _t72 + 0.1e1;
  const double _t162 = (0.1e1 / (_t161));
  const double _t163 = _t162*_t75;
  const double _t165 = _t164*_t73;
  const double _t166 = _t123 + _t124*_t165 + _t160*_t163;
  const double _t167 = _hc2[0]*_t166;
  const double _t170 = _hc2[4]*_t169 - _t87;
  const double _t171 = _t170*_t76;
  const double _t181 = _hc1[1]*_t180 + _t90;
  const double _t182 = _t181*_t54;
  const double _t183 = _t114*_t182;
  const double _t187 = _hc0[1]*_t169 + _t122;
  const double _t188 = _t187*_t55;
  const double _t191 = _t127*_t190;
  const double _t192 = -_t188 - _t191;
  const double _t193 = _t132*_t192;
  const double _t194 = _t136*_t193;
  const double _t195 = _t194*_t62;
  const double _t196 = _t120*_t195;
  const double _t197 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t186*_t45*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.48e2)*_t12*_t185*_t2*_t40*_t41*_t52 - _t149 + (0.1e1 / 0.768e3)*_t181*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - _t196;
  const double _t198 = _t197*_t71;
  const double _t199 = _t182*_t68;
  const double _t200 = _t155*_t197;
  const double _t201 = _hc1[0]*_t130*_t131*_t192*_t50*_t53*_t66 - _t199 - _t200;
  const double _t202 = _t153*_t66;
  const double _t203 = _t201*_t202;
  const double _t204 = _t183 + _t198 + _t203;
  const double _t205 = _t163*_t204 + _t165*_t189 + _t187;
  const double _t206 = _hc2[0]*_t205;
  const double _t208 = _hc2[1]*_t207;
  const double _t209 = _t208*_t76;
  const double _t210 = _hc2[0]*_t5;
  const double _t217 = _hc1[1]*_t50;
  const double _t218 = _t114*_t217;
  const double _t226 = _hc1[1]*_t58;
  const double _t227 = _t118*_t226;
  const double _t228 = _t225*_t227;
  const double _t230 = _t222*_t228 + _t229*_t64 + _t44;
  const double _t231 = _t230*_t71;
  const double _t232 = _t50*_t68;
  const double _t233 = _hc1[1]*_t232;
  const double _t234 = _t155*_t230;
  const double _t235 = -_t216*_t233 - _t234;
  const double _t236 = _t202*_t235;
  const double _t237 = _t216*_t218 + _t231 + _t236;
  const double _t238 = _t163*_t237;
  const double _t239 = _t209*_t7 + _t210*_t238;
  const double _t241 = _t218*_t240;
  const double _t245 = _t228*_t243 + (0.1e1 / 0.24e2)*_t242 + _t244*_t64;
  const double _t246 = _t245*_t71;
  const double _t247 = _t233*_t240;
  const double _t248 = _t155*_t245;
  const double _t249 = -_t247 - _t248;
  const double _t250 = _t202*_t249;
  const double _t251 = _t241 + _t246 + _t250;
  const double _t252 = _t163*_t251;
  const double dF_dna = _t167*_t5 + _t5*_t89 + _t77;
  const double dF_dnb = _t171*_t5 + _t206*_t5 + _t77;
  const double dF_dgaa = _t239;
  const double dF_dgab = _t209*_t6 + _t210*_t252;
  const double dF_dgbb = _t239;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t253 = 0.2e1*_t79;
  const double _t254 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t255 = 0.2e1*_t254;
  const double _t256 = _t255*_t9;
  const double _t257 = -_t253 + _t256;
  const double _t258 = _t13*_t84;
  const double _t265 = (0.28e2 / 0.9e1)*_t140;
  const double _t266 = (0.2e1 / 0.9e1)*_t40;
  const double _t267 = _t266*_t4;
  const double _t280 = pow(_t5, -0.19e2 / 0.6e1);
  const double _t281 = (0.91e2 / 0.432e3)*_t280;
  const double _t282 = _t281*_t33;
  const double _t283 = _t107*_t109;
  const double _t284 = (0.7e1 / 0.36e2)*_t91;
  const double _t285 = (0.1e1 / (_t97 * _t97));
  const double _t286 = (0.2e1 / 0.9e1)*_t285;
  const double _t287 = _t94*(_t95 * _t95);
  const double _t288 = my_piecewise3(_t18, _t257, 0);
  const double _t289 = my_piecewise3(_t16, 0, _t176*_t288 - _t286*_t287);
  const double _t290 = my_piecewise3(_t24, -_t257, 0);
  const double _t291 = (0.1e1 / (_t103 * _t103));
  const double _t292 = (0.2e1 / 0.9e1)*_t291;
  const double _t293 = _t100*(_t101 * _t101);
  const double _t294 = my_piecewise3(_t23, 0, _t173*_t290 - _t292*_t293);
  const double _t295 = -0.1e1 / 0.2e1*_t289 - 0.1e1 / 0.2e1*_t294;
  const double _t296 = _t107*_t35;
  const double _t297 = _t31*_t52;
  const double _t298 = _t13*_t297;
  const double _t299 = _t296*_t298;
  const double _t300 = _t110*_t295 + _t117*_t299 + _t282 - _t283*_t284;
  const double _t311 = _t42*_t52;
  const double _t312 = _t140*_t311;
  const double _t313 = _t117*_t312;
  const double _t314 = (0.7e1 / 0.72e2)*_t313;
  const double _t315 = _t289 + _t294;
  const double _t316 = -_t315;
  const double _t317 = _t43*_t52;
  const double _t318 = _t316*_t317;
  const double _t319 = (0.1e1 / 0.48e2)*_t318;
  const double _t320 = (0.1e1 / 0.48e2)*_t12;
  const double _t321 = _t43*_t46;
  const double _t322 = _t117*_t321;
  const double _t323 = _t125*_t322;
  const double _t325 = (0.7e1 / 0.576e3)*_t144;
  const double _t326 = _t325*_t45;
  const double _t334 = (0.1e1 / 0.384e3)*_t45;
  const double _t336 = -0.2e1*_t289 - 0.2e1*_t294;
  const double _t354 = _t125*_t126;
  const double _t356 = (0.3e1 / 0.2e1)*_t289 + (0.3e1 / 0.2e1)*_t294;
  const double _t357 = -_t356;
  const double _t359 = _t118*_t54;
  const double _t361 = _t119*_t125;
  const double _t375 = pow(_t27, -0.6e1);
  const double _t376 = -0.5e1 / 0.2e1*_t105 - 0.5e1 / 0.2e1*_t99;
  const double _t377 = _t375*_t376;
  const double _t378 = _t119*_t377;
  const double _t380 = _t118*_t135;
  const double _t385 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5)));
  const double _t386 = _t141*_t385;
  const double _t387 = (0.35e2 / 0.216e3)*_t386;
  const double _t389 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t390 = (0.119e3 / 0.3456e4)*_t389;
  const double _t425 = _t109*_t179;
  const double _t426 = my_piecewise3(_t18, _t256, 0);
  const double _t427 = _t286*_t96;
  const double _t428 = my_piecewise3(_t16, 0, -_t175*_t427 + _t176*_t426);
  const double _t429 = my_piecewise3(_t24, -_t256, 0);
  const double _t430 = _t102*_t292;
  const double _t431 = my_piecewise3(_t23, 0, -_t172*_t430 + _t173*_t429);
  const double _t432 = -0.1e1 / 0.2e1*_t428 - 0.1e1 / 0.2e1*_t431;
  const double _t433 = _t110*_t432 + _t185*_t299 + _t282 - _t283*_t92 - _t425*_t92;
  const double _t444 = (0.7e1 / 0.144e3)*_t313;
  const double _t445 = _t185*_t312;
  const double _t446 = (0.7e1 / 0.144e3)*_t445;
  const double _t447 = _t428 + _t431;
  const double _t448 = -_t447;
  const double _t449 = _t144*_t147;
  const double _t453 = -0.2e1*_t428 - 0.2e1*_t431;
  const double _t462 = _t126*_t190;
  const double _t468 = (0.3e1 / 0.2e1)*_t428 + (0.3e1 / 0.2e1)*_t431;
  const double _t469 = -_t468;
  const double _t473 = _t136*_t61;
  const double _t475 = -0.5e1 / 0.2e1*_t174 - 0.5e1 / 0.2e1*_t177;
  const double _t476 = _t375*_t475;
  const double _t510 = _t253 + _t256;
  const double _t516 = my_piecewise3(_t18, _t510, 0);
  const double _t517 = (_t175 * _t175);
  const double _t518 = _t286*_t94;
  const double _t519 = my_piecewise3(_t16, 0, _t176*_t516 - _t517*_t518);
  const double _t520 = (_t172 * _t172);
  const double _t521 = _t100*_t292;
  const double _t522 = my_piecewise3(_t24, -_t510, 0);
  const double _t523 = my_piecewise3(_t23, 0, _t173*_t522 - _t520*_t521);
  const double _t524 = -0.1e1 / 0.2e1*_t519 - 0.1e1 / 0.2e1*_t523;
  const double _t525 = _t179*_t35;
  const double _t526 = _t185*_t298;
  const double _t527 = _t110*_t524 + _t282 - _t284*_t425 + _t525*_t526;
  const double _t534 = (0.7e1 / 0.72e2)*_t445;
  const double _t535 = _t519 + _t523;
  const double _t536 = -_t535;
  const double _t537 = _t317*_t536;
  const double _t538 = (0.1e1 / 0.48e2)*_t537;
  const double _t539 = _t190*_t321;
  const double _t540 = _t185*_t539;
  const double _t542 = -0.2e1*_t519 - 0.2e1*_t523;
  const double _t550 = (0.3e1 / 0.2e1)*_t519 + (0.3e1 / 0.2e1)*_t523;
  const double _t551 = -_t550;
  const double _t573 = (0.1e1 / 0.48e2)*_t28;
  const double _t574 = (0.1e1 / (_t30));
  const double _t575 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t576 = _t207*_t223;
  const double _t577 = _t574*_t575*_t576;
  const double _t578 = _t573*_t577;
  const double _t579 = M_CBRT2;
  const double _t582 = _t207*_t32;
  const double _t583 = (0.7e1 / 0.144e3)*_t91;
  const double _t584 = -_t582*_t583;
  const double _t585 = _t107*_t34;
  const double _t586 = _t108*_t207;
  const double _t587 = (0.1e1 / 0.24e2)*_t586;
  const double _t588 = _t584 + _t585*_t587;
  const double _t596 = (0.1e1 / 0.768e3)*_t229;
  const double _t598 = _t222*_t225;
  const double _t603 = pow(_t5, -0.41e2 / 0.6e1);
  const double _t617 = (0.1e1 / (_t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t620 = (0.2e1 / 0.3e1)*_t40;
  const double _t621 = (0.1e1 / 0.12e2)*_t4;
  const double _t622 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t637 = (0.1e1 / 0.24e2)*_t577;
  const double _t639 = -_t582*_t92;
  const double _t640 = _t35*_t586;
  const double _t641 = _t107*_t640 + _t639;
  const double _t645 = (0.1e1 / 0.768e3)*_t244;
  const double _t647 = _t225*_t243;
  const double _t651 = (0.1e1 / 0.6e1)*_t34;
  const double _t652 = _t215*_t651;
  const double _t663 = (0.1e1 / 0.6e1)*_t4;
  const double _t670 = _t34*_t587;
  const double _t671 = _t179*_t670 + _t584;
  const double _t694 = _t179*_t640 + _t639;
  const double _t709 = (0.1e1 / (_t224));
  const double _t713 = (0.1e1 / (_t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t714 = (0.1e1 / (_t12));
  const double _t720 = pow(_t5, -0.7e1);
  const double _t721 = (M_PI * M_PI * M_PI);
  const double _t727 = _t13*_t223;
  const double _t732 = _t38*_t714;
  const double _t733 = (M_PI * M_PI * M_CBRTPI);
  const double _t734 = _t40*_t41*_t733;
  const double _t746 = _t213*_t34*_t573;
  const double _t764 = _t211*_t214;
  const double _t773 = _t39*_t714;
  const double _t775 = _t214*_t35;
  double _hc3[10];
  mbeta(p, _t8, 0, _hc3);
  const double _t259 = _hc2[13]*_t86 + _hc2[5]*_t258;
  const double _t260 = _hc2[7]*_t82 - _t259;
  const double _t261 = _hc2[11]*_t86 + _hc2[2]*_t258;
  const double _t262 = _hc2[5]*_t82 - _t261;
  const double _t263 = _hc2[11]*_t258 + _hc2[16]*_t86;
  const double _t264 = _hc2[13]*_t82 - _t263;
  const double _t268 = _hc2[10]*_t267 + _t265*_t83;
  const double _t269 = _hc2[4]*_t257 - _t258*_t262 + _t260*_t82 - _t264*_t86 + _t268;
  const double _t270 = _t269*_t76;
  const double _t271 = _t166*_t88;
  const double _t272 = 0.2e1*_t271;
  const double _t273 = 0.2e1*_t70;
  const double _t274 = _t113*_t150;
  const double _t275 = _hc1[4]*_t267;
  const double _t276 = -_hc1[7]*_t86;
  const double _t277 = _hc1[5]*_t111 + _t276;
  const double _t278 = _hc1[5]*_t86;
  const double _t279 = _hc3[2]*_t111 - _t278;
  const double _t301 = _hc1[1]*_t300 + _t111*_t279 + _t275 - _t277*_t86;
  const double _t302 = _t301*_t54;
  const double _t303 = _t152*_t158;
  const double _t304 = 0.2e1*_t303;
  const double _t305 = _t153*_t157;
  const double _t306 = 0.2e1*_t305;
  const double _t307 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t308 = 0.2e1*_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t66 - 0.2e1*_t154 - 0.2e1*_t156;
  const double _t309 = _t307*_t308;
  const double _t310 = _t158*_t67;
  const double _t324 = _t112*_t60;
  const double _t327 = _t60*_t61;
  const double _t328 = _t327*_t45;
  const double _t329 = (0.1e1 / 0.768e3)*_t328;
  const double _t330 = _t118*_t59;
  const double _t331 = _t119*_t330;
  const double _t332 = _hc1[0]*_t326;
  const double _t333 = _t331*_t61;
  const double _t335 = _t333*_t334;
  const double _t337 = _t330*_t62;
  const double _t338 = _t120*_t337;
  const double _t339 = _t112*_t61;
  const double _t340 = _t334*_t339;
  const double _t341 = _t137*_t340;
  const double _t342 = _t120*_t62;
  const double _t343 = (_t129 * _t129);
  const double _t344 = _t132*_t343;
  const double _t345 = _t136*_t344;
  const double _t346 = _t342*_t345;
  const double _t347 = _t121*_t266;
  const double _t348 = -_hc0[7]*_t86;
  const double _t349 = _hc0[5]*_t82 + _t348;
  const double _t350 = -_hc0[5]*_t86;
  const double _t351 = _hc0[2]*_t82 + _t350;
  const double _t352 = _hc0[1]*_t257 + _t347 - _t349*_t86 + _t351*_t82;
  const double _t353 = _t352*_t55;
  const double _t355 = _t123*_t354;
  const double _t358 = _t127*_t357;
  const double _t360 = _hc0[0]*_t359;
  const double _t362 = _t360*_t361;
  const double _t363 = -_t353 - 0.2e1*_t355 - _t358 - _t362;
  const double _t364 = _t132*_t136;
  const double _t365 = _t342*_t364;
  const double _t366 = (_t131 * _t131);
  const double _t367 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t368 = _t366*_t367;
  const double _t369 = _t343*_t368;
  const double _t370 = _t369*_t45;
  const double _t371 = (0.1e1 / 0.384e3)*_t62;
  const double _t372 = _t136*_t371;
  const double _t373 = _t370*_t372;
  const double _t374 = _t342*_t59;
  const double _t379 = _t137*_t332;
  const double _t381 = _t133*_t380;
  const double _t382 = _t119*_t371;
  const double _t383 = _t382*_t45;
  const double _t384 = _t381*_t383;
  const double _t388 = _t145*_t45;
  const double _t391 = _t12*_t387 + _t388*_t390;
  const double _t392 = _t112*_t335 - _t12*_t314 + _t12*_t319 + _t301*_t329 + _t320*_t323 - _t324*_t326 - _t331*_t332 + _t336*_t338 - _t341 - _t346 - _t363*_t365 + _t373 + _t374*_t378 + _t379 - _t384 + _t391;
  const double _t393 = _t242*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t65;
  const double _t394 = _t343*_t393;
  const double _t395 = _t394*_t67;
  const double _t396 = 0.2e1*_t368;
  const double _t397 = _t395*_t396;
  const double _t398 = 0.2e1*_t57;
  const double _t399 = _t302*_t68;
  const double _t400 = _t155*_t392;
  const double _t401 = 0.2e1*_hc1[0]*_t129*_t130*_t131*_t150*_t50*_t53 + _hc1[0]*_t130*_t131*_t343*_t393*_t50*_t53 + _hc1[0]*_t130*_t131*_t363*_t50*_t53*_t66 + 0.2e1*_t112*_t129*_t130*_t131*_t50*_t53*_t66 - _t274*_t398 - _t397 - _t399 - _t400;
  const double _t402 = _t113*_t304 + _t114*_t302 + _t150*_t306 + _t202*_t401 + _t273*_t274 + _t309*_t310 + _t392*_t71;
  const double _t403 = -_t160;
  const double _t404 = (0.1e1 / (_t161 * _t161));
  const double _t405 = _t404*_t75;
  const double _t406 = _t160*_t405;
  const double _t407 = _t73*_t74;
  const double _t408 = _t27*_t407;
  const double _t409 = _t124*_t408;
  const double _t410 = _t162*_t164;
  const double _t411 = _t124*_t410;
  const double _t412 = 0.2e1*_t411;
  const double _t413 = _t116*_t409 + _t160*_t412 + _t163*_t402 + _t165*_t356 + _t352 + _t403*_t406;
  const double _t414 = _hc2[0]*_t413;
  const double _t415 = _hc2[7]*_t169 - _t259;
  const double _t416 = _hc2[5]*_t169 - _t261;
  const double _t417 = _hc2[13]*_t169 - _t263;
  const double _t418 = -_t258*_t416 + _t268 - _t417*_t86;
  const double _t419 = _hc2[4]*_t256 + _t415*_t82 + _t418;
  const double _t420 = _t5*_t76;
  const double _t421 = _t166*_t170;
  const double _t422 = _t205*_t88;
  const double _t423 = _t150*_t182;
  const double _t424 = _t113*_t197;
  const double _t434 = _hc3[2]*_t180 - _t278;
  const double _t435 = _hc1[5]*_t180 + _t276;
  const double _t436 = _t275 - _t435*_t86;
  const double _t437 = _hc1[1]*_t433 + _t111*_t434 + _t436;
  const double _t438 = _t437*_t54;
  const double _t439 = _t152*_t66;
  const double _t440 = _t113*_t439;
  const double _t441 = _t150*_t153;
  const double _t442 = 0.2e1*_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t66 - 0.2e1*_t199 - 0.2e1*_t200;
  const double _t443 = _t307*_t442;
  const double _t450 = _t181*_t60;
  const double _t451 = _hc1[0]*_t449;
  const double _t452 = _t186*_t330;
  const double _t454 = _t120*_t181;
  const double _t455 = _t452*_t61;
  const double _t456 = _t120*_t455;
  const double _t457 = _hc0[2]*_t169 + _t350;
  const double _t458 = _hc0[5]*_t169 + _t348;
  const double _t459 = _t347 - _t458*_t86;
  const double _t460 = _hc0[1]*_t256 + _t457*_t82 + _t459;
  const double _t461 = _t460*_t55;
  const double _t463 = _t123*_t462;
  const double _t464 = _t126*_t187;
  const double _t465 = _t125*_t464;
  const double _t466 = _t186*_t360;
  const double _t467 = _t125*_t466;
  const double _t470 = _t127*_t469;
  const double _t471 = -_t461 - _t463 - _t465 - _t467 - _t470;
  const double _t472 = _t120*_t339;
  const double _t474 = _t133*_t473;
  const double _t477 = _t374*_t476;
  const double _t478 = _t119*_t342;
  const double _t479 = _t193*_t380;
  const double _t480 = _t186*_t342;
  const double _t481 = _t129*_t192;
  const double _t482 = _t368*_t45;
  const double _t483 = _t372*_t482;
  const double _t484 = _t112*_t456 + _t119*_t477 + (0.1e1 / 0.48e2)*_t12*_t317*_t448 - _t12*_t444 - _t12*_t446 + _t137*_t451 - _t139*_t192 + _t190*_t320*_t322 + _t194*_t451 - _t194*_t472 - _t324*_t449 + _t329*_t437 - _t331*_t451 + _t333*_t454 + _t338*_t453 - _t365*_t471 - _t381*_t480 + _t391 - _t449*_t450 - _t451*_t452 - _t454*_t474 - _t478*_t479 + _t481*_t483;
  const double _t485 = _t133*_t66;
  const double _t486 = _t182*_t485;
  const double _t487 = _t132*_t66;
  const double _t488 = _t192*_t487;
  const double _t489 = _t113*_t488;
  const double _t490 = _t66*_t67;
  const double _t491 = _t133*_t490;
  const double _t492 = _t396*_t490;
  const double _t493 = _t481*_t492;
  const double _t494 = _t132*_t490;
  const double _t495 = _t471*_t494;
  const double _t496 = _t423*_t57;
  const double _t497 = _t424*_t57;
  const double _t498 = _t132*_t67;
  const double _t499 = _t192*_t498;
  const double _t500 = _t150*_t499;
  const double _t501 = _t133*_t67;
  const double _t502 = _t197*_t501;
  const double _t503 = _t438*_t68;
  const double _t504 = _t155*_t484;
  const double _t505 = _t192*_t491 + _t486 + _t489 - _t493 + _t495 - _t496 - _t497 + _t500 + _t502 - _t503 - _t504;
  const double _t506 = _t114*_t438 + _t182*_t303 + _t197*_t305 + _t201*_t440 + _t201*_t441 + _t202*_t505 + _t310*_t443 + _t423*_t70 + _t424*_t70 + _t484*_t71;
  const double _t507 = _t189*_t410;
  const double _t508 = -_t204;
  const double _t509 = _t160*_t507 + _t163*_t506 + _t165*_t468 + _t184*_t409 + _t204*_t411 + _t406*_t508 + _t460;
  const double _t511 = _hc2[4]*_t510 + _t169*_t415 + _t418;
  const double _t512 = _t511*_t76;
  const double _t513 = _t170*_t5;
  const double _t514 = 0.2e1*_t513;
  const double _t515 = _t182*_t197;
  const double _t528 = _hc1[1]*_t527 + _t180*_t434 + _t436;
  const double _t529 = _t528*_t54;
  const double _t530 = _t182*_t439;
  const double _t531 = 0.2e1*_t201;
  const double _t532 = _t153*_t197;
  const double _t533 = _t201*_t490;
  const double _t541 = _t334*_t455;
  const double _t543 = _t193*_t473;
  const double _t544 = _t181*_t334;
  const double _t545 = (_t192 * _t192);
  const double _t546 = _t365*_t545;
  const double _t547 = _hc0[1]*_t510 + _t169*_t457 + _t459;
  const double _t548 = _t547*_t55;
  const double _t549 = 0.2e1*_t464;
  const double _t552 = _t127*_t551;
  const double _t553 = _t190*_t466;
  const double _t554 = -_t190*_t549 - _t548 - _t552 - _t553;
  const double _t555 = _t483*_t545;
  const double _t556 = _t371*_t45;
  const double _t557 = _t186*_t556;
  const double _t558 = -_t12*_t534 + _t12*_t538 + _t181*_t541 + _t186*_t477 + _t194*_t332 + _t320*_t540 - _t326*_t450 + _t329*_t528 - _t332*_t452 + _t338*_t542 - _t365*_t554 + _t391 - _t479*_t557 - _t543*_t544 - _t546 + _t555;
  const double _t559 = _t393*_t545;
  const double _t560 = _t396*_t67;
  const double _t561 = _t559*_t560;
  const double _t562 = _t529*_t68;
  const double _t563 = _t155*_t558;
  const double _t564 = 0.2e1*_hc1[0]*_t130*_t131*_t192*_t197*_t50*_t53 + _hc1[0]*_t130*_t131*_t393*_t50*_t53*_t545 + _hc1[0]*_t130*_t131*_t50*_t53*_t554*_t66 + 0.2e1*_t130*_t131*_t181*_t192*_t50*_t53*_t66 - _t398*_t515 - _t561 - _t562 - _t563;
  const double _t565 = _t114*_t529 + _t202*_t564 + _t273*_t515 + _t443*_t533 + _t530*_t531 + _t531*_t532 + _t558*_t71;
  const double _t566 = _t204*_t405;
  const double _t567 = _t184*_t408;
  const double _t568 = 0.2e1*_t507;
  const double _t569 = _t163*_t565 + _t165*_t550 + _t189*_t567 + _t204*_t568 + _t508*_t566 + _t547;
  const double _t570 = _hc2[0]*_t569;
  const double _t571 = -_t237;
  const double _t572 = _t113*_t230;
  const double _t580 = _hc1[5]*_t579;
  const double _t581 = -_t578*_t580;
  const double _t589 = _hc3[2]*_t111;
  const double _t590 = _t582*_t589;
  const double _t591 = _hc1[1]*_t588 + _t211*_t590 + _t581;
  const double _t592 = _t54*_t591;
  const double _t593 = _t150*_t216;
  const double _t594 = _t217*_t70;
  const double _t595 = _t217*_t303;
  const double _t597 = _t138*_t596;
  const double _t599 = _t118*_t217;
  const double _t600 = _t133*_t599;
  const double _t601 = _t598*_t600;
  const double _t602 = (0.7e1 / 0.1152e4)*_t146;
  const double _t604 = _t219*_t228;
  const double _t605 = _t603*_t604;
  const double _t606 = _t143 + _t229*_t602 + (0.7e1 / 0.9216e4)*_t605;
  const double _t607 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t119*_t229*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.6144e4)*_hc1[1]*_t119*_t219*_t220*_t223*_t224*_t375*_t50*_t57 + (0.1e1 / 0.768e3)*_t112*_t229*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.48e2)*_t117*_t2*_t40*_t41*_t52 + (0.1e1 / 0.768e3)*_t45*_t46*_t47*_t48*_t50*_t57*_t591*_t61 - _t597 - _t601 - _t606;
  const double _t608 = -0.2e1*_t234 - _t247;
  const double _t609 = _t307*_t310;
  const double _t610 = _t57*_t572;
  const double _t611 = _t592*_t68;
  const double _t612 = _t155*_t607;
  const double _t613 = _hc1[0]*_t129*_t130*_t131*_t230*_t50*_t53 + (0.1e1 / 0.24e2)*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t50*_t66 - _t226*_t593 - _t610 - _t611 - _t612;
  const double _t614 = _t114*_t592 + _t202*_t613 + _t216*_t595 + _t230*_t305 + _t235*_t440 + _t235*_t441 + _t572*_t70 + _t593*_t594 + _t607*_t71 + _t608*_t609;
  const double _t615 = _t163*_t614 + _t237*_t411 + _t406*_t571;
  const double _t616 = _hc2[0]*_t615;
  const double _t618 = _hc2[2]*_t617;
  const double _t619 = (0.2e1 / 0.3e1)*_t618;
  const double _t623 = _hc2[11]*_t207;
  const double _t624 = _t622*_t623;
  const double _t625 = _t208*_t620 + _t619 + _t621*_t624;
  const double _t626 = (0.1e1 / 0.2e1)*_hc2[5]*_t207*_t36*_t82 - _t625;
  const double _t627 = _t626*_t76;
  const double _t628 = _t208*_t7;
  const double _t629 = _t5*_t88;
  const double _t630 = _t209*_t36;
  const double _t631 = _hc2[0]*_t163;
  const double _t632 = _t237*_t631 + (0.1e1 / 0.2e1)*_t630;
  const double _t633 = _t166*_t628 + _t238*_t629 + _t5*_t616 + _t5*_t627 + _t632;
  const double _t634 = -_t251;
  const double _t635 = _t113*_t245;
  const double _t636 = _t28*_t580;
  const double _t638 = -_t636*_t637;
  const double _t642 = _hc1[1]*_t641 + _t35*_t590 + _t638;
  const double _t643 = _t54*_t642;
  const double _t644 = _t150*_t240;
  const double _t646 = _t138*_t645;
  const double _t648 = _t600*_t647;
  const double _t649 = (0.7e1 / 0.72e2)*_t142 + _t244*_t602 + (0.7e1 / 0.4608e4)*_t605;
  const double _t650 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t119*_t244*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.3072e4)*_hc1[1]*_t119*_t219*_t220*_t223*_t224*_t375*_t50*_t57 + (0.1e1 / 0.768e3)*_t112*_t244*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.24e2)*_t117*_t2*_t40*_t41*_t52 + (0.1e1 / 0.768e3)*_t45*_t46*_t47*_t48*_t50*_t57*_t61*_t642 - _t646 - _t648 - _t649;
  const double _t653 = -_t233*_t652 - 0.2e1*_t248;
  const double _t654 = _t155*_t650;
  const double _t655 = _t57*_t635;
  const double _t656 = _t643*_t68;
  const double _t657 = -0.1e1 / 0.12e2*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t50*_t66 + _t226*_t644;
  const double _t658 = _hc1[0]*_t129*_t130*_t131*_t245*_t50*_t53 - _t654 - _t655 - _t656 - _t657;
  const double _t659 = _t114*_t643 + _t202*_t658 + _t240*_t595 + _t245*_t305 + _t249*_t440 + _t249*_t441 + _t594*_t644 + _t609*_t653 + _t635*_t70 + _t650*_t71;
  const double _t660 = _t163*_t659 + _t251*_t411 + _t406*_t634;
  const double _t661 = _hc2[0]*_t660;
  const double _t662 = (0.4e1 / 0.3e1)*_t618;
  const double _t664 = _t208*_t84 + _t624*_t663 + _t662;
  const double _t665 = _hc2[5]*_t207*_t36*_t82 - _t664;
  const double _t666 = _t665*_t76;
  const double _t667 = _t208*_t6;
  const double _t668 = _t251*_t631 + _t630;
  const double _t669 = _t182*_t230;
  const double _t672 = _hc3[2]*_t180;
  const double _t673 = _t582*_t672;
  const double _t674 = _hc1[1]*_t671 + _t211*_t673 + _t581;
  const double _t675 = _t54*_t674;
  const double _t676 = _t197*_t216;
  const double _t677 = _t201*_t439;
  const double _t678 = _t217*_t677;
  const double _t679 = _t153*_t201;
  const double _t680 = _t193*_t599;
  const double _t681 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t186*_t229*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.6144e4)*_hc1[1]*_t186*_t219*_t220*_t223*_t224*_t375*_t50*_t57 + (0.1e1 / 0.768e3)*_t181*_t229*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.48e2)*_t185*_t2*_t40*_t41*_t52 - _t195*_t596 + (0.1e1 / 0.768e3)*_t45*_t46*_t47*_t48*_t50*_t57*_t61*_t674 - _t598*_t680 - _t606;
  const double _t682 = _t307*_t533;
  const double _t683 = _t57*_t669;
  const double _t684 = _t675*_t68;
  const double _t685 = _t155*_t681;
  const double _t686 = _hc1[0]*_t130*_t131*_t192*_t230*_t50*_t53 + (0.1e1 / 0.24e2)*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t28*_t29*_t34*_t50*_t66 - _t226*_t676 - _t683 - _t684 - _t685;
  const double _t687 = _t114*_t675 + _t202*_t686 + _t216*_t678 + _t230*_t679 + _t235*_t530 + _t235*_t532 + _t594*_t676 + _t608*_t682 + _t669*_t70 + _t681*_t71;
  const double _t688 = _t163*_t687 + _t237*_t507 + _t566*_t571;
  const double _t689 = _hc2[0]*_t688;
  const double _t690 = (0.1e1 / 0.2e1)*_hc2[5]*_t169*_t207*_t36 - _t625;
  const double _t691 = _t690*_t76;
  const double _t692 = _t205*_t628 + _t238*_t513 + _t5*_t689 + _t5*_t691 + _t632;
  const double _t693 = _t182*_t245;
  const double _t695 = _hc1[1]*_t694 + _t35*_t673 + _t638;
  const double _t696 = _t54*_t695;
  const double _t697 = _t197*_t240;
  const double _t698 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t186*_t244*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.3072e4)*_hc1[1]*_t186*_t219*_t220*_t223*_t224*_t375*_t50*_t57 + (0.1e1 / 0.768e3)*_t181*_t244*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.24e2)*_t185*_t2*_t40*_t41*_t52 - _t195*_t645 + (0.1e1 / 0.768e3)*_t45*_t46*_t47*_t48*_t50*_t57*_t61*_t695 - _t647*_t680 - _t649;
  const double _t699 = _t155*_t698;
  const double _t700 = _t57*_t693;
  const double _t701 = _t68*_t696;
  const double _t702 = -0.1e1 / 0.12e2*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t28*_t29*_t34*_t50*_t66 + _t226*_t697;
  const double _t703 = _hc1[0]*_t130*_t131*_t192*_t245*_t50*_t53 - _t699 - _t700 - _t701 - _t702;
  const double _t704 = _t114*_t696 + _t202*_t703 + _t240*_t678 + _t245*_t679 + _t249*_t530 + _t249*_t532 + _t594*_t697 + _t653*_t682 + _t693*_t70 + _t698*_t71;
  const double _t705 = _t163*_t704 + _t251*_t507 + _t566*_t634;
  const double _t706 = _hc2[0]*_t705;
  const double _t707 = _hc2[5]*_t169*_t207*_t36 - _t664;
  const double _t708 = _t707*_t76;
  const double _t710 = _hc2[1]*_t709;
  const double _t711 = _t710*_t76;
  const double _t712 = _t6*_t711;
  const double _t715 = _hc2[2]*_t714*_t76;
  const double _t716 = _t713*_t715;
  const double _t717 = _t238*_t667;
  const double _t718 = _t405*_t571;
  const double _t719 = _t210*_t237;
  const double _t722 = _t375*_t58;
  const double _t723 = _hc3[2]*_t721*_t722;
  const double _t724 = _t720*_t723;
  const double _t725 = _t12*_t724;
  const double _t726 = _t221*_t227;
  const double _t728 = _t726*_t727;
  const double _t729 = _t227*_t576;
  const double _t730 = _t229*_t729;
  const double _t731 = _t222*_t730 + _t371*_t60 + (0.1e1 / 0.49152e5)*_t725 + (0.1e1 / 0.4096e4)*_t728;
  const double _t735 = _hc3[2]*_t734;
  const double _t736 = _t732*_t735;
  const double _t737 = (0.1e1 / 0.192e3)*_t736;
  const double _t738 = _t230*_t240;
  const double _t739 = _t226*_t738;
  const double _t740 = _t155*_t731;
  const double _t741 = (0.1e1 / 0.48e2)*_hc1[1]*_t212*_t28*_t29*_t34*_t50*_t57*_t66*_t709 - _t232*_t737 - _t739 - _t740;
  const double _t742 = _t153*_t230;
  const double _t743 = 0.2e1*_t742;
  const double _t744 = _t307*_t490;
  const double _t745 = _t235*_t744;
  const double _t747 = _t218*_t709;
  const double _t748 = _t114*_t50;
  const double _t749 = _t235*_t439;
  const double _t750 = _t217*_t240;
  const double _t751 = _t594*_t738 + _t749*_t750;
  const double _t752 = _t202*_t741 + _t235*_t743 + _t608*_t745 + _t71*_t731 + _t737*_t748 - _t746*_t747 + _t751;
  const double _t753 = _t163*_t210;
  const double _t754 = -0.1e1 / 0.4e1*_t712 + (0.1e1 / 0.4e1)*_t716 + _t717 + _t718*_t719 + _t752*_t753;
  const double _t755 = (0.1e1 / 0.192e3)*_t63 + (0.1e1 / 0.24576e5)*_t725 + (0.1e1 / 0.2048e4)*_t728;
  const double _t756 = _t243*_t730 + _t755;
  const double _t757 = _t155*_t756;
  const double _t758 = _t216*_t245;
  const double _t759 = (0.1e1 / 0.96e2)*_t736;
  const double _t760 = -0.1e1 / 0.24e2*_hc1[1]*_t212*_t28*_t29*_t34*_t50*_t57*_t66*_t709 + _t232*_t759;
  const double _t761 = _t226*_t758 + _t739 + _t760;
  const double _t762 = -_t757 - _t761;
  const double _t763 = _t153*_t235;
  const double _t765 = _t249*_t439;
  const double _t766 = _t217*_t765;
  const double _t767 = _t216*_t766 + _t245*_t763 + _t249*_t742 + _t594*_t758 - _t747*_t764 + _t748*_t759 + _t751;
  const double _t768 = _t202*_t762 + _t653*_t745 + _t71*_t756 + _t767;
  const double _t769 = _t405*_t634;
  const double _t770 = _t252*_t628 - _t7*_t711 + (0.1e1 / 0.2e1)*_t716 + _t717;
  const double _t771 = 0.2e1*_t667;
  const double _t772 = _t210*_t251;
  const double _t774 = _t735*_t773;
  const double _t776 = _t245*_t652;
  const double _t777 = _t244*_t729;
  const double _t778 = _t243*_t777 + (0.1e1 / 0.96e2)*_t63 + (0.1e1 / 0.12288e5)*_t725 + (0.1e1 / 0.1024e4)*_t728;
  const double _t779 = _t153*_t249;
  const double _t780 = 0.2e1*_t779;
  const double _t781 = _t249*_t744;
  const double _t782 = _t155*_t778;
  const double _t783 = -0.1e1 / 0.12e2*_hc1[1]*_t212*_t28*_t29*_t34*_t50*_t57*_t66*_t709 + _t232*_t735*_t773;
  const double _t784 = -_t226*_t776 - _t782 - _t783;
  const double _t785 = _t202*_t784 + _t245*_t780 + _t594*_t776 + _t652*_t766 + _t653*_t781 + _t71*_t778 - _t747*_t775 + _t748*_t774;
  const double _t786 = _t222*_t777 + _t755;
  const double _t787 = _t155*_t786;
  const double _t788 = -_t761 - _t787;
  const double _t789 = _t202*_t788 + _t608*_t781 + _t71*_t786 + _t767;
  const double d2F_dna2 = 0.2e1*_t167 + _t270*_t5 + _t272*_t5 + _t414*_t5 + 0.2e1*_t89;
  const double d2F_dna_dnb = _t167 + _t171 + _t206 + _t210*_t509 + _t419*_t420 + _t421*_t5 + _t422*_t5 + _t89;
  const double d2F_dnb2 = 0.2e1*_t171 + _t205*_t514 + 0.2e1*_t206 + _t5*_t512 + _t5*_t570;
  const double d2F_dna_dgaa = _t633;
  const double d2F_dna_dgab = _t166*_t667 + _t252*_t629 + _t5*_t661 + _t5*_t666 + _t668;
  const double d2F_dna_dgbb = _t633;
  const double d2F_dnb_dgaa = _t692;
  const double d2F_dnb_dgab = _t205*_t667 + _t252*_t513 + _t5*_t706 + _t5*_t708 + _t668;
  const double d2F_dnb_dgbb = _t692;
  const double d2F_dgaa2 = _t754;
  const double d2F_dgaa_dgab = _t719*_t769 + _t753*_t768 + _t770;
  const double d2F_dgaa_dgbb = _t754;
  const double d2F_dgab2 = _t252*_t771 - _t712 + _t716 + _t753*_t785 + _t769*_t772;
  const double d2F_dgab_dgbb = _t718*_t772 + _t753*_t789 + _t770;
  const double d2F_dgbb2 = _t754;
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
  const double _t790 = 0.6e1*_t254;
  const double _t791 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t792 = 0.6e1*_t791*_t9;
  const double _t793 = -_t790 + _t792;
  const double _t794 = -_t793;
  const double _t800 = _t13*_t265;
  const double _t802 = 0.2e1*_t257;
  const double _t808 = (0.56e2 / 0.9e1)*_t13*_t140;
  const double _t811 = (0.4e1 / 0.9e1)*_t4*_t40;
  const double _t813 = (0.14e2 / 0.27e2)*_t140;
  const double _t837 = -0.1729e4 / 0.2592e4*_t33/pow(_t5, 0.25e2 / 0.6e1);
  const double _t838 = _t280*_t283;
  const double _t839 = _t109*_t295;
  const double _t840 = (0.7e1 / 0.24e2)*_t91;
  const double _t841 = _t117*_t298;
  const double _t842 = _t107*_t841;
  const double _t843 = (0.8e1 / 0.27e2)/(_t97 * _t97 * _t97);
  const double _t844 = _t843*_t94;
  const double _t845 = _t285*_t96;
  const double _t846 = my_piecewise3(_t16, 0, _t176*my_piecewise3(_t18, _t794, 0) - 0.2e1 / 0.3e1*_t288*_t845 + _t844*(_t95 * _t95 * _t95));
  const double _t847 = (0.8e1 / 0.27e2)/(_t103 * _t103 * _t103);
  const double _t848 = _t100*_t847;
  const double _t849 = _t102*_t291;
  const double _t850 = my_piecewise3(_t23, 0, (_t101 * _t101 * _t101)*_t848 + _t173*my_piecewise3(_t24, _t793, 0) - 0.2e1 / 0.3e1*_t290*_t849);
  const double _t851 = _t125*_t46;
  const double _t852 = _t13*_t31;
  const double _t853 = _t296*_t852;
  const double _t854 = _t117*_t853;
  const double _t866 = _t12*_t312;
  const double _t867 = _t316*_t866;
  const double _t868 = _t317*_t320;
  const double _t869 = _t117*_t12;
  const double _t870 = _t311*_t385;
  const double _t871 = _t869*_t870;
  const double _t872 = _t140*_t42;
  const double _t873 = _t869*_t872;
  const double _t874 = _t851*_t873;
  const double _t875 = _t125*_t321;
  const double _t876 = (0.1e1 / 0.24e2)*_t12;
  const double _t877 = _t320*_t322;
  const double _t879 = _t144*_t45;
  const double _t880 = (0.7e1 / 0.384e3)*_t879;
  const double _t881 = _t118*_t43;
  const double _t882 = _t117*_t320*_t881;
  const double _t883 = _t389*_t45;
  const double _t886 = (0.7e1 / 0.192e3)*_t879;
  const double _t889 = (0.1e1 / 0.256e3)*_t45;
  const double _t896 = _t109*_t34;
  const double _t905 = (0.1e1 / 0.128e3)*_t45;
  const double _t920 = _t359*_t361;
  const double _t923 = (0.3e1 / 0.2e1)*_t846 + (0.3e1 / 0.2e1)*_t850;
  const double _t940 = -_t79*_t9;
  const double _t944 = pow(_t27, -0.7e1);
  const double _t945 = _t119*_t944;
  const double _t948 = (0.455e3 / 0.648e3)*_t12*_t141/(_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t1001 = -_t255 + _t792;
  const double _t1002 = -_t1001;
  const double _t1003 = (0.4e1 / 0.9e1)*_t426;
  const double _t1004 = my_piecewise3(_t16, 0, -_t1003*_t845 + _t175*_t287*_t843 - _t175*_t288*_t518 + _t176*my_piecewise3(_t18, _t1002, 0));
  const double _t1005 = (0.4e1 / 0.9e1)*_t429;
  const double _t1006 = my_piecewise3(_t23, 0, -_t1005*_t849 - _t172*_t290*_t521 + _t172*_t293*_t847 + _t173*my_piecewise3(_t24, _t1001, 0));
  const double _t1007 = _t190*_t46;
  const double _t1008 = -_t107*_t284*_t526 - _t109*_t284*_t432 + _t837;
  const double _t1017 = (0.7e1 / 0.72e2)*_t448*_t866;
  const double _t1018 = _t12*_t185;
  const double _t1019 = _t1018*_t870;
  const double _t1020 = (0.7e1 / 0.72e2)*_t1007*_t873;
  const double _t1023 = _t125*_t186;
  const double _t1024 = _t390*_t45;
  const double _t1046 = _t186*_t359;
  const double _t1048 = 0.2e1*_t125;
  const double _t1049 = 0.2e1*_t469;
  const double _t1050 = (0.3e1 / 0.2e1)*_t1004 + (0.3e1 / 0.2e1)*_t1006;
  const double _t1072 = -0.3e1*_t174 - 0.3e1*_t177;
  const double _t1118 = _t109*_t524;
  const double _t1119 = _t255 + _t792;
  const double _t1120 = _t175*_t285*_t94;
  const double _t1121 = my_piecewise3(_t16, 0, -_t1003*_t1120 + _t176*my_piecewise3(_t18, -_t1119, 0) - _t427*_t516 + _t517*_t843*_t96);
  const double _t1122 = _t100*_t172*_t291;
  const double _t1123 = my_piecewise3(_t23, 0, -_t1005*_t1122 + _t102*_t520*_t847 + _t173*my_piecewise3(_t24, _t1119, 0) - _t430*_t522);
  const double _t1124 = _t280*_t425;
  const double _t1125 = _t179*_t526;
  const double _t1126 = _t526*_t651;
  const double _t1127 = _t1007*_t185;
  const double _t1139 = _t536*_t866;
  const double _t1140 = _t1007*_t1018*_t872;
  const double _t1146 = -0.5e1 / 0.2e1*_t519 - 0.5e1 / 0.2e1*_t523;
  const double _t1160 = (0.3e1 / 0.2e1)*_t1121 + (0.3e1 / 0.2e1)*_t1123;
  const double _t1173 = _t178*_t184;
  const double _t1186 = _t790 + _t792;
  const double _t1187 = -_t1186;
  const double _t1188 = 0.2e1*_t510;
  const double _t1194 = my_piecewise3(_t16, 0, -0.2e1 / 0.3e1*_t1120*_t516 + (_t175 * _t175 * _t175)*_t844 + _t176*my_piecewise3(_t18, _t1187, 0));
  const double _t1195 = my_piecewise3(_t23, 0, -0.2e1 / 0.3e1*_t1122*_t522 + (_t172 * _t172 * _t172)*_t848 + _t173*my_piecewise3(_t24, _t1186, 0));
  const double _t1202 = _t185*_t320;
  const double _t1203 = _t186*_t190;
  const double _t1210 = (0.3e1 / 0.2e1)*_t1194 + (0.3e1 / 0.2e1)*_t1195;
  const double _t1215 = _t186*_t475*_t944;
  const double _t1221 = (0.2e1 / 0.3e1)*_t617;
  const double _t1222 = _t207*_t620;
  const double _t1223 = _t207*_t622;
  const double _t1224 = _t1223*_t621;
  const double _t1227 = _t207*_t36;
  const double _t1252 = _t211*_t582;
  const double _t1253 = (0.91e2 / 0.864e3)*_t280*_t582;
  const double _t1254 = _t107*_t586;
  const double _t1255 = -_t1254*_t92;
  const double _t1256 = _t207*_t297;
  const double _t1257 = _t117*_t1256;
  const double _t1258 = (0.1e1 / 0.24e2)*_t585;
  const double _t1279 = _t219*_t603;
  const double _t1280 = _t1279*_t225;
  const double _t1287 = (0.1e1 / 0.384e3)*_t229;
  const double _t1301 = pow(_t5, -0.47e2 / 0.6e1);
  const double _t1309 = (0.4e1 / 0.3e1)*_t617;
  const double _t1310 = _t207*_t84;
  const double _t1311 = _t1223*_t663;
  const double _t1324 = _t28*_t637;
  const double _t1328 = _t35*_t582;
  const double _t1329 = _t281*_t582;
  const double _t1340 = (0.1e1 / 0.384e3)*_t244;
  const double _t1342 = (0.1e1 / 0.1536e4)*_t221*_t225;
  const double _t1362 = _t179*_t586;
  const double _t1363 = _t1256*_t185;
  const double _t1377 = (0.7e1 / 0.1152e4)*_t144;
  const double _t1378 = _t1377*_t229;
  const double _t1404 = -_t1362*_t92;
  const double _t1413 = _t1377*_t244;
  const double _t1427 = _t179*_t34;
  const double _t1473 = -0.7e1 / 0.288e3*_t28*_t29*_t30*_t709*_t91;
  const double _t1474 = _t585*_t709;
  const double _t1475 = _t31*_t39;
  const double _t1476 = _t32*_t709;
  const double _t1478 = (0.1e1 / 0.48e2)*_t34;
  const double _t1481 = _t223*_t709;
  const double _t1482 = _t1481*_t575;
  const double _t1486 = _t12*_t720*_t721;
  const double _t1487 = (0.1e1 / 0.49152e5)*_t1486;
  const double _t1490 = _t221*_t727;
  const double _t1507 = _t709*_t746;
  const double _t1526 = _t36*_t709;
  const double _t1528 = (0.1e1 / 0.3e1)*_t207;
  const double _t1550 = -0.7e1 / 0.144e3*_t28*_t29*_t30*_t709*_t91;
  const double _t1551 = (0.1e1 / 0.24e2)*_t108;
  const double _t1562 = _t709*_t764;
  const double _t1589 = -0.7e1 / 0.72e2*_t28*_t29*_t30*_t709*_t91;
  const double _t1590 = _t108*_t709;
  const double _t1591 = _t582*_t651;
  const double _t1598 = _t709*_t775;
  const double _t1601 = _t214*_t34;
  const double _t1622 = _t1427*_t709;
  const double _t1678 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t1680 = (0.1e1 / (_t45));
  const double _t1693 = _t1680*_t38;
  const double _t1695 = (0.1e1 / 0.32e2)*_t1678;
  const double _t1699 = (0.1e1 / 0.16e2)*_t1601;
  const double _t1704 = _t1481*_t229;
  const double _t1707 = _t215*_t34;
  const double _t1708 = (0.1e1 / 0.8e1)*_t1707;
  const double _t1712 = (0.1e1 / 0.4e1)*_t1707;
  const double _t1783 = (0.1e1 / 0.4e1)*_t1601*_t709;
  const double _t1785 = _t1481*_t244;
  const double _t795 = _hc2[15]*_t86 + _hc2[8]*_t258;
  const double _t796 = _hc2[14]*_t86 + _hc2[6]*_t258;
  const double _t797 = _hc2[8]*_t82 - _t796;
  const double _t798 = _hc2[14]*_t258 + _hc2[18]*_t86;
  const double _t799 = _hc2[15]*_t82 - _t798;
  const double _t801 = _hc2[13]*_t267 + _hc2[5]*_t800;
  const double _t803 = _hc2[5]*_t257;
  const double _t804 = _hc2[12]*_t86 + _hc2[3]*_t258;
  const double _t805 = _hc2[12]*_t258 + _hc2[17]*_t86;
  const double _t806 = _hc2[14]*_t82 - _t805;
  const double _t807 = _hc2[11]*_t267 + _hc2[2]*_t800;
  const double _t809 = _hc2[17]*_t258 + _hc2[19]*_t86;
  const double _t810 = _hc2[11]*_t800 + _hc2[16]*_t267;
  const double _t812 = (0.280e3 / 0.27e2)*_t385*_t83;
  const double _t814 = _hc2[10]*_t4*_t813;
  const double _t815 = -_t812 - _t814;
  const double _t816 = _t166*_t5;
  const double _t817 = 0.3e1*_t70;
  const double _t818 = _t150*_t302;
  const double _t819 = _t152*_t157;
  const double _t820 = 0.6e1*_t274;
  const double _t821 = 0.3e1*_t302;
  const double _t822 = 0.3e1*_t113;
  const double _t823 = _t158*_t309;
  const double _t824 = _t157*_t67;
  const double _t825 = _t309*_t824;
  const double _t826 = 0.3e1*_t150;
  const double _t827 = _hc1[4]*_t4;
  const double _t828 = -_t813*_t827;
  const double _t829 = _hc3[2]*_t300;
  const double _t830 = _hc1[8]*_t86;
  const double _t831 = _hc3[6]*_t111 - _t830;
  const double _t832 = _hc1[5]*_t267;
  const double _t833 = _hc3[6]*_t111;
  const double _t834 = _t832 - _t833*_t86;
  const double _t835 = _hc1[7]*_t267;
  const double _t836 = -_hc1[9]*_t86;
  const double _t855 = _hc1[1]*(_t110*(-0.1e1 / 0.2e1*_t846 - 0.1e1 / 0.2e1*_t850) + _t295*_t651*_t841 + _t299*_t316 + _t837 + (0.91e2 / 0.144e3)*_t838 - _t839*_t840 - _t840*_t842 + _t851*_t854) + _t111*(_t829 - _t831*_t86 + _t834) + _t277*_t811 + 0.2e1*_t279*_t300 + _t828 - _t86*(_hc1[5]*_t300 + _t111*_t831 + _t835 - _t86*(_hc1[8]*_t111 + _t836));
  const double _t856 = _t54*_t855;
  const double _t857 = (0.1e1 / (_t69 * _t69 * _t69 * _t69));
  const double _t858 = _t310*_t857;
  const double _t859 = _t308*_t858;
  const double _t860 = _t113*_t392;
  const double _t861 = 0.3e1*_t392;
  const double _t862 = 0.3e1*_t401;
  const double _t863 = 0.4e1*_t368;
  const double _t864 = 0.4e1*_t57;
  const double _t865 = _t309*_t490;
  const double _t878 = _t301*_t60;
  const double _t884 = _t324*_t883;
  const double _t885 = _t112*_t331;
  const double _t887 = _t330*_t336;
  const double _t888 = _hc1[0]*_t880;
  const double _t890 = _t301*_t889;
  const double _t891 = _t339*_t889;
  const double _t892 = _hc1[0]*_t883;
  const double _t893 = _t331*_t892;
  const double _t894 = _t36*_t827;
  const double _t895 = -0.1e1 / 0.768e3*_t894;
  const double _t897 = _hc1[1]*(_t896*(-0.1e1 / 0.24e2*_t105 - 0.1e1 / 0.24e2*_t99) + _t93);
  const double _t898 = _t370*_t473;
  const double _t899 = _t137*_t892;
  const double _t900 = _t136*_t369;
  const double _t901 = _hc1[0]*_t886;
  const double _t902 = _t378*_t59;
  const double _t903 = (_t129 * _t129 * _t129);
  const double _t904 = (_t131 * _t131 * _t131)/(_t56 * _t56 * _t56 * _t56);
  const double _t906 = _t136*_t62*_t904*_t905;
  const double _t907 = _t897 + _t90;
  const double _t908 = _t344*_t473;
  const double _t909 = _t363*_t364;
  const double _t910 = _t121*_t813;
  const double _t911 = -_t910;
  const double _t912 = _hc0[7]*_t267;
  const double _t913 = -_hc0[9]*_t86;
  const double _t914 = -_hc0[8]*_t86;
  const double _t915 = _hc0[6]*_t82 + _t914;
  const double _t916 = _hc0[5]*_t267;
  const double _t917 = -_hc0[6]*_t86;
  const double _t918 = _hc0[1]*_t794 + _t349*_t811 + _t351*_t802 + _t82*(_hc0[2]*_t257 + _t82*(_hc0[3]*_t82 + _t917) - _t86*_t915 + _t916) - _t86*(_hc0[5]*_t257 + _t82*_t915 - _t86*(_hc0[8]*_t82 + _t913) + _t912) + _t911;
  const double _t919 = _t123*_t126;
  const double _t921 = _t125*_t360;
  const double _t922 = _t119*_t360;
  const double _t924 = _hc0[0]*_t54;
  const double _t925 = _t361*_t924;
  const double _t926 = -0.3e1*_t123*_t920 + _t127*_t923 - _t336*_t921 - 0.3e1*_t352*_t354 - 0.3e1*_t357*_t919 - 0.2e1*_t357*_t922 - _t377*_t925 - _t55*_t918;
  const double _t927 = _t556*_t59;
  const double _t928 = _t134*_t722;
  const double _t929 = _t478*_t928;
  const double _t930 = _t119*_t381;
  const double _t931 = _t344*_t380;
  const double _t932 = _t62*_t889;
  const double _t933 = _t119*_t932;
  const double _t934 = _t132*_t363;
  const double _t935 = _t380*_t934;
  const double _t936 = -0.2e1*_t353 - 0.4e1*_t355 - 0.2e1*_t358 - 0.2e1*_t362;
  const double _t937 = _t370*_t380;
  const double _t938 = (0.1e1 / 0.128e3)*_t62;
  const double _t939 = -0.1e1 / 0.3e1*_hc0[4]*_t1*_t3*_t36;
  const double _t941 = _hc0[1]*(_t10 + _t940);
  const double _t942 = -0.2e1*_t128 + _t50*_t52*_t53*(-_t939 - 0.2e1*_t941);
  const double _t943 = _t129*_t483;
  const double _t946 = _t374*_t376*_t945;
  const double _t947 = _t133*_t135;
  const double _t949 = (0.595e3 / 0.2592e4)*_t388/(_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t950 = -_t948 - _t949;
  const double _t951 = _t112*_t137*_t886 + _t119*_t937*_t938 - _t139*_t363 - _t139*_t936 + _t316*_t875*_t876 + _t329*_t855 + _t333*_t890 + _t336*_t377*_t927 - _t336*_t381*_t932 + _t338*(-0.2e1*_t846 - 0.2e1*_t850) - _t339*_t905*_t930 + _t345*_t888 + _t357*_t877 + _t361*_t882 + _t363*_t943 - _t365*_t903 - _t365*_t926 + _t373*_t942 - _t378*_t932*_t947 - _t474*_t890 + _t483*_t903 - 0.7e1 / 0.48e2*_t867 + _t868*(-_t846 - _t850) + (0.35e2 / 0.72e2)*_t871 - 0.7e1 / 0.48e2*_t874 - _t878*_t880 + (0.119e3 / 0.1152e4)*_t884 - _t885*_t886 - _t887*_t888 + _t887*_t891 - _t888*_t902 + _t888*_t909 - _t889*_t907*_t908 + _t891*_t902 - _t891*_t909 + (0.119e3 / 0.1152e4)*_t893 + _t898*(_t895 + (0.1e1 / 0.128e3)*_t897) - 0.119e3 / 0.1152e4*_t899 - _t900*_t901 + _t901*_t930 - _t903*_t906 + _t929*(-0.5e1 / 0.2e1*_t289 - 0.5e1 / 0.2e1*_t294) - _t931*_t933 - _t933*_t935 + _t936*_t943 + _t946*(-0.3e1*_t105 - 0.3e1*_t99) + _t950;
  const double _t952 = _t393*_t498;
  const double _t953 = _t393*_t903;
  const double _t954 = 0.6e1*_t904;
  const double _t955 = _t67*_t954;
  const double _t956 = _t132*_t54;
  const double _t957 = _t394*_t956;
  const double _t958 = 0.6e1*_t368;
  const double _t959 = _t394*_t54;
  const double _t960 = _t363*_t487;
  const double _t961 = _t129*_t492;
  const double _t962 = -0.1e1 / 0.4608e4*_t894;
  const double _t963 = -_t128 + _t50*_t52*_t53*(-_t122 - _t941);
  const double _t964 = _t142*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t148;
  const double _t965 = (0.1e1 / 0.48e2)*_t117*_t12*_t317 + _t119*_t120*_t337 + _t328*((0.1e1 / 0.768e3)*_t897 + _t962) - _t365*_t963 + _t964;
  const double _t966 = _t343*_t498;
  const double _t967 = _t67*_t958;
  const double _t968 = _t363*_t498;
  const double _t969 = 0.3e1*_t57;
  const double _t970 = _t124*_t407;
  const double _t971 = _t116*_t970;
  const double _t972 = _t403*_t405;
  const double _t973 = _t116*_t408;
  const double _t974 = _t356*_t410;
  const double _t975 = 0.3e1*_t160;
  const double _t976 = _t160*_t403;
  const double _t977 = _t75/(_t161 * _t161 * _t161);
  const double _t978 = _t976*_t977;
  const double _t979 = _t162*_t27*_t74;
  const double _t980 = _t116*_t979;
  const double _t981 = _t124*_t980;
  const double _t982 = _t164*_t404;
  const double _t983 = _t124*_t982;
  const double _t984 = _t197*_t302;
  const double _t985 = _t150*_t438;
  const double _t986 = 0.2e1*_t819;
  const double _t987 = _t152*_t201;
  const double _t988 = 0.2e1*_t987;
  const double _t989 = _t302*_t439;
  const double _t990 = _t158*_t182;
  const double _t991 = 0.2e1*_t443;
  const double _t992 = _t113*_t158;
  const double _t993 = _t443*_t824;
  const double _t994 = 0.2e1*_t150;
  const double _t995 = 0.3e1*_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t66 - 0.3e1*_t199 - 0.3e1*_t200;
  const double _t996 = _t182*_t392;
  const double _t997 = _hc3[2]*_t433;
  const double _t998 = _hc3[6]*_t180 - _t830;
  const double _t999 = -_t86*_t998;
  const double _t1000 = _t835 - _t86*(_hc1[8]*_t180 + _t836);
  const double _t1009 = _hc1[1]*(_t1007*_t854 + _t1008 + _t110*(-0.1e1 / 0.2e1*_t1004 - 0.1e1 / 0.2e1*_t1006) + _t281*_t425 + _t295*_t35*_t526 + _t299*_t448 + _t35*_t432*_t841 + (0.91e2 / 0.216e3)*_t838 - _t839*_t92 - _t842*_t92) + _t111*(_t834 + _t997 + _t999) + _t267*_t277 + _t267*_t435 + _t279*_t433 + _t300*_t434 + _t828 - _t86*(_hc1[5]*_t433 + _t1000 + _t111*_t998);
  const double _t1010 = _t1009*_t54;
  const double _t1011 = _t113*_t484;
  const double _t1012 = _t443*_t490;
  const double _t1013 = 0.2e1*_t505;
  const double _t1014 = 0.2e1*_t486;
  const double _t1015 = _t481*_t863;
  const double _t1016 = 0.2e1*_t502;
  const double _t1021 = _t326*_t60;
  const double _t1022 = _t1021*_t437;
  const double _t1025 = _t330*_t453;
  const double _t1026 = _t1025*_t332;
  const double _t1027 = _t181*_t326;
  const double _t1028 = _t1027*_t331;
  const double _t1029 = _t112*_t326;
  const double _t1030 = _t1029*_t452;
  const double _t1031 = _t454*_t61;
  const double _t1032 = _hc1[0]*_t1024;
  const double _t1033 = -0.1e1 / 0.2304e4*_t894;
  const double _t1034 = _hc1[1]*(_t896*(-0.1e1 / 0.24e2*_t174 - 0.1e1 / 0.24e2*_t177) + _t93);
  const double _t1035 = _t476*_t59;
  const double _t1036 = _t119*_t332;
  const double _t1037 = _t1035*_t1036;
  const double _t1038 = _t364*_t471;
  const double _t1039 = _t334*_t437;
  const double _t1040 = 0.2e1*_t460;
  const double _t1041 = _hc0[6]*_t169 + _t914;
  const double _t1042 = -_t86*(_hc0[8]*_t169 + _t913) + _t912;
  const double _t1043 = _hc0[3]*_t169 + _t917;
  const double _t1044 = -_t1041*_t86 + _t916;
  const double _t1045 = _hc0[1]*_t1002 + _t256*_t351 + _t257*_t457 + _t267*_t349 + _t267*_t458 + _t82*(_hc0[2]*_t256 + _t1043*_t82 + _t1044) - _t86*(_hc0[5]*_t256 + _t1041*_t82 + _t1042) + _t911;
  const double _t1047 = _t1046*_t123;
  const double _t1051 = -_t1040*_t354 - _t1045*_t55 - _t1047*_t1048 - _t1049*_t919 + _t1050*_t127 - _t187*_t920 - _t352*_t462 - _t357*_t464 - _t357*_t466 - _t453*_t921 - _t469*_t922 - _t476*_t925;
  const double _t1052 = _t1034 + _t90;
  const double _t1053 = _t132*_t473;
  const double _t1054 = _t120*_t543;
  const double _t1055 = _t136*_t481;
  const double _t1056 = (0.7e1 / 0.288e3)*_hc1[0]*_t1055*_t368*_t879;
  const double _t1057 = _hc0[1]*(_t78 + _t940);
  const double _t1058 = -_t191 + _t50*_t52*_t53*(-_t1057 - _t122);
  const double _t1059 = _t132*_t471;
  const double _t1060 = _t1059*_t380;
  const double _t1061 = _t453*_t556;
  const double _t1062 = _t119*_t479;
  const double _t1063 = _t181*_t61;
  const double _t1064 = _t1063*_t334;
  const double _t1065 = _t186*_t381;
  const double _t1066 = -0.2e1*_t461 - 0.2e1*_t463 - 0.2e1*_t465 - 0.2e1*_t467 - 0.2e1*_t470;
  const double _t1067 = (0.1e1 / 0.192e3)*_t482;
  const double _t1068 = _t186*_t371;
  const double _t1069 = 0.2e1*_t191;
  const double _t1070 = -_t1069 + _t50*_t52*_t53*(-0.2e1*_t1057 - _t939);
  const double _t1071 = _t192*_t483;
  const double _t1073 = _t383*_t476;
  const double _t1074 = _t135*_t193;
  const double _t1075 = _t380*_t62;
  const double _t1076 = _t1009*_t329 - _t1017 + (0.35e2 / 0.216e3)*_t1019 - _t1020 - _t1022 + _t1023*_t882 + _t1024*_t450 + _t1025*_t334*_t339 - _t1026 + _t1027*_t137 - _t1028 + _t1029*_t137 + _t1029*_t194 - _t1030 + _t1031*_t887 + _t1031*_t902 - _t1032*_t194 + _t1032*_t452 + _t1035*_t119*_t340 + _t1036*_t381 + _t1036*_t479 - _t1037 + _t1038*_t332 - _t1038*_t340 - _t1039*_t474 - _t1051*_t365 - _t1052*_t120*_t908 - _t1053*_t363*_t454 - _t1054*_t301 + _t1055*_t1067*_t339 - _t1056 - _t1058*_t343*_t906 - _t1058*_t346 + _t1058*_t373 - _t1060*_t383 - _t1061*_t381 - _t1062*_t340 - _t1064*_t930 + _t1065*_t332 - _t1065*_t340 - _t1066*_t139 + _t1066*_t943 + _t1067*_t1075*_t119*_t481 + _t1068*_t937 + _t1070*_t373 + _t1071*_t363 + _t1072*_t946 - _t1073*_t947 - _t1074*_t342*_t378 - _t192*_t341 + _t192*_t379 - _t192*_t384 - _t196*_t363 + _t301*_t456 + _t316*_t320*_t539 + _t320*_t448*_t875 - _t326*_t885 - _t332*_t900 + _t335*_t437 - _t336*_t342*_t479 + _t336*_t477 + _t338*(-0.2e1*_t1004 - 0.2e1*_t1006) + _t345*_t451 + _t374*_t377*_t453 - _t449*_t878 - _t451*_t887 - _t451*_t902 + _t451*_t909 + _t469*_t877 - _t480*_t931 - _t480*_t935 - 0.7e1 / 0.144e3*_t867 + _t868*(-_t1004 - _t1006) + (0.35e2 / 0.108e3)*_t871 - 0.7e1 / 0.144e3*_t874 + (0.119e3 / 0.1728e4)*_t884 + (0.119e3 / 0.1728e4)*_t893 + _t898*(_t1033 + (0.1e1 / 0.384e3)*_t1034) - 0.119e3 / 0.1728e4*_t899 + _t929*(-0.5e1 / 0.2e1*_t428 - 0.5e1 / 0.2e1*_t431) + _t950;
  const double _t1077 = _t113*_t66;
  const double _t1078 = _t192*_t494;
  const double _t1079 = _t192*_t492;
  const double _t1080 = _t113*_t487;
  const double _t1081 = -_t1058*_t365 + (0.1e1 / 0.48e2)*_t12*_t185*_t317 + _t120*_t186*_t337 + _t328*((0.1e1 / 0.768e3)*_t1034 + _t962) + _t964;
  const double _t1082 = 0.2e1*_t133;
  const double _t1083 = 0.2e1*_t274;
  const double _t1084 = _t150*_t67;
  const double _t1085 = 0.2e1*_t438;
  const double _t1086 = _t471*_t498;
  const double _t1087 = _t402*_t405;
  const double _t1088 = _t410*_t468;
  const double _t1089 = 0.2e1*_t1088;
  const double _t1090 = _t124*_t204;
  const double _t1091 = -0.2e1*_t183 - 0.2e1*_t198 - 0.2e1*_t203;
  const double _t1092 = _t189*_t982;
  const double _t1093 = _t184*_t979;
  const double _t1094 = _t1093*_t124;
  const double _t1095 = 0.2e1*_t160;
  const double _t1096 = 0.2e1*_t508;
  const double _t1097 = _hc2[9]*_t169 - _t795;
  const double _t1098 = _hc2[8]*_t169 - _t796;
  const double _t1099 = _hc2[15]*_t169 - _t798;
  const double _t1100 = -_t1098*_t258 - _t1099*_t86 + _t801;
  const double _t1101 = _hc2[14]*_t169 - _t805;
  const double _t1102 = -_t1101*_t86 - _t258*(_hc2[6]*_t169 - _t804) + _t807;
  const double _t1103 = -_t1101*_t258 + _t810 - _t86*(_hc2[18]*_t169 - _t809);
  const double _t1104 = _t205*_t5;
  const double _t1105 = 0.2e1*_t509;
  const double _t1106 = 0.2e1*_t419;
  const double _t1107 = _hc2[0]*_t1105 + _t1106*_t76 + 0.2e1*_t421 + 0.2e1*_t422;
  const double _t1108 = _t170*_t205;
  const double _t1109 = _hc0[2]*_t510 + _t1043*_t169 + _t1044;
  const double _t1110 = _hc0[1]*_t255;
  const double _t1111 = _hc0[1]*_t792;
  const double _t1112 = _t150*_t529;
  const double _t1113 = _t197*_t438;
  const double _t1114 = _t438*_t439;
  const double _t1115 = _t201*_t443;
  const double _t1116 = _t197*_t824;
  const double _t1117 = _t442*_t995;
  const double _t1128 = _hc3[6]*_t180;
  const double _t1129 = _hc3[2]*_t527;
  const double _t1130 = -_t1128*_t86 + _t1129 + _t832 + _t999;
  const double _t1131 = 0.2e1*_t434;
  const double _t1132 = _t435*_t811 + _t828 - _t86*(_hc1[5]*_t527 + _t1000 + _t180*_t998);
  const double _t1133 = _hc1[1]*(_t1008 + _t110*(-0.1e1 / 0.2e1*_t1121 - 0.1e1 / 0.2e1*_t1123) - _t1118*_t92 + (0.91e2 / 0.216e3)*_t1124 - _t1125*_t92 + _t1126*_t432 + _t1127*_t853 + _t281*_t283 + _t299*_t536) + _t111*_t1130 + _t1131*_t433 + _t1132;
  const double _t1134 = _t1133*_t54;
  const double _t1135 = _t113*_t558;
  const double _t1136 = _t182*_t484;
  const double _t1137 = 0.2e1*_t679;
  const double _t1138 = 0.4e1*_hc1[0]*_t130*_t131*_t192*_t197*_t50*_t53 + 0.2e1*_hc1[0]*_t130*_t131*_t393*_t50*_t53*_t545 + 0.2e1*_hc1[0]*_t130*_t131*_t50*_t53*_t554*_t66 + 0.4e1*_t130*_t131*_t181*_t192*_t50*_t53*_t66 - _t515*_t864 - _t559*_t67*_t863 - 0.2e1*_t562 - 0.2e1*_t563;
  const double _t1141 = _t330*_t542;
  const double _t1142 = _t1035*_t186;
  const double _t1143 = _t194*_t892;
  const double _t1144 = _t368*_t545;
  const double _t1145 = _t1144*_t136;
  const double _t1147 = _t380*_t545;
  const double _t1148 = _t132*_t478;
  const double _t1149 = _t473*_t545;
  const double _t1150 = _t1149*_t132;
  const double _t1151 = _t186*_t479;
  const double _t1152 = -_t1069 - 0.2e1*_t188;
  const double _t1153 = _t364*_t554;
  const double _t1154 = _t194*_t371;
  const double _t1155 = _t528*_t60;
  const double _t1156 = _t120*_t474;
  const double _t1157 = _t86*(_hc0[5]*_t510 + _t1041*_t169 + _t1042);
  const double _t1158 = _t1046*_t187;
  const double _t1159 = _t476*_t924;
  const double _t1161 = -_t1023*_t1159 - _t1040*_t462 - _t1047*_t190 - _t1048*_t1158 - _t1049*_t466 + _t1160*_t127 - _t354*_t547 - _t469*_t549 - _t542*_t921 - _t55*((0.4e1 / 0.9e1)*_t1*_t3*_t40*_t458 + _t1109*_t82 - _t1110 - _t1111 - _t1157 + 0.4e1*_t254*_t457*_t9 - _t910) - _t551*_t919;
  const double _t1162 = (0.1e1 / 0.768e3)*_hc1[0]*_t1072*_t119*_t45*_t47*_t475*_t48*_t50*_t57*_t61*_t944 + (0.1e1 / 0.768e3)*_hc1[0]*_t1146*_t119*_t375*_t45*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.384e3)*_hc1[0]*_t1152*_t129*_t192*_t366*_t367*_t45*_t46*_t47*_t48*_t50*_t61 + (0.7e1 / 0.576e3)*_hc1[0]*_t118*_t119*_t130*_t131*_t144*_t192*_t45*_t47*_t48*_t50 + (0.1e1 / 0.384e3)*_hc1[0]*_t118*_t119*_t366*_t367*_t45*_t47*_t48*_t50*_t545*_t61 + (0.119e3 / 0.3456e4)*_hc1[0]*_t118*_t119*_t389*_t45*_t47*_t48*_t50*_t57 + (0.7e1 / 0.576e3)*_hc1[0]*_t118*_t129*_t130*_t131*_t144*_t186*_t45*_t47*_t48*_t50 + (0.1e1 / 0.192e3)*_hc1[0]*_t118*_t129*_t186*_t192*_t366*_t367*_t45*_t47*_t48*_t50*_t61 + (0.7e1 / 0.576e3)*_hc1[0]*_t118*_t130*_t131*_t144*_t186*_t192*_t45*_t47*_t48*_t50 + (0.119e3 / 0.1728e4)*_hc1[0]*_t118*_t186*_t389*_t45*_t47*_t48*_t50*_t57 + (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t45*_t47*_t48*_t50*_t57*_t61*(-0.2e1*_t1121 - 0.2e1*_t1123) + (0.7e1 / 0.576e3)*_hc1[0]*_t129*_t130*_t131*_t144*_t192*_t45*_t46*_t47*_t48*_t50 + (0.1e1 / 0.384e3)*_hc1[0]*_t129*_t366*_t367*_t45*_t46*_t47*_t48*_t50*_t554*_t61 + (0.7e1 / 0.576e3)*_hc1[0]*_t130*_t131*_t144*_t45*_t46*_t47*_t471*_t48*_t50 + (0.7e1 / 0.1152e4)*_hc1[0]*_t130*_t131*_t144*_t45*_t46*_t47*_t48*_t50*_t545 + (0.7e1 / 0.1152e4)*_hc1[0]*_t130*_t131*_t144*_t45*_t46*_t47*_t48*_t50*_t554 + (0.1e1 / 0.192e3)*_hc1[0]*_t192*_t366*_t367*_t45*_t46*_t47*_t471*_t48*_t50*_t61 + (0.1e1 / 0.384e3)*_hc1[0]*_t366*_t367*_t45*_t46*_t47*_t48*_t50*_t545*_t61*_t963 + (0.1e1 / 0.384e3)*_hc1[0]*_t375*_t45*_t453*_t47*_t475*_t48*_t50*_t57*_t61 - _t1017 - _t1020 - _t1022 - _t1026 - _t1027*_t452 - _t1028 - _t1030 - _t1032*_t137 - _t1037 - _t1039*_t543 - _t1053*_t471*_t544 - _t1056 - _t1060*_t557 - _t1061*_t479 - _t1062*_t1064 - _t1064*_t1065 - _t1073*_t1074 + (0.1e1 / 0.768e3)*_t112*_t118*_t45*_t47*_t48*_t50*_t542*_t57*_t61 + (0.7e1 / 0.576e3)*_t112*_t130*_t131*_t144*_t192*_t45*_t46*_t47*_t48*_t50 + (0.1e1 / 0.768e3)*_t112*_t186*_t375*_t45*_t47*_t475*_t48*_t50*_t57*_t61 + (0.119e3 / 0.3456e4)*_t112*_t389*_t45*_t46*_t47*_t48*_t50*_t57 + (0.1e1 / 0.768e3)*_t1133*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - 0.7e1 / 0.144e3*_t1139 - 0.7e1 / 0.144e3*_t1140 - _t1141*_t451 - _t1142*_t451 - 0.119e3 / 0.1728e4*_t1143 - _t1145*_t332 - _t1147*_t1148 - _t1148*_t380*_t554 - _t1150*_t120*_t907 - _t1151*_t340 - _t1153*_t472 - _t1154*_t45*_t471 - _t1155*_t449 - _t1156*_t528 - _t1161*_t365 + (0.1e1 / 0.48e2)*_t117*_t118*_t12*_t186*_t190*_t2*_t40*_t41 + (0.35e2 / 0.216e3)*_t117*_t12*_t2*_t385*_t41*_t52 + (0.1e1 / 0.48e2)*_t117*_t12*_t2*_t40*_t41*_t46*_t551 + (0.1e1 / 0.768e3)*_t118*_t119*_t45*_t47*_t48*_t50*_t528*_t57*_t61 + (0.1e1 / 0.384e3)*_t118*_t181*_t45*_t453*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.384e3)*_t118*_t186*_t437*_t45*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.384e3)*_t119*_t181*_t375*_t45*_t47*_t475*_t48*_t50*_t57*_t61 + (0.35e2 / 0.108e3)*_t12*_t185*_t2*_t385*_t41*_t52 + (0.1e1 / 0.24e2)*_t12*_t190*_t2*_t40*_t41*_t448*_t46 + (0.1e1 / 0.48e2)*_t12*_t2*_t40*_t41*_t52*(-_t1121 - _t1123) + (0.7e1 / 0.576e3)*_t129*_t130*_t131*_t144*_t181*_t45*_t46*_t47*_t48*_t50 + (0.1e1 / 0.192e3)*_t129*_t181*_t192*_t366*_t367*_t45*_t46*_t47*_t48*_t50*_t61 + (0.7e1 / 0.576e3)*_t130*_t131*_t144*_t181*_t192*_t45*_t46*_t47*_t48*_t50 - _t139*_t554 + (0.119e3 / 0.1728e4)*_t181*_t389*_t45*_t46*_t47*_t48*_t50*_t57 - _t192*_t381*_t557 - _t192*_t474*_t544 - _t342*_t381*_t542 + _t366*_t367*_t45*_t46*_t47*_t48*_t50*_t545*_t61*(_t1033 + (0.1e1 / 0.384e3)*_t897) - _t476*_t480*_t947 - _t545*_t906*_t963 - _t546*_t963 - _t948 - _t949;
  const double _t1163 = _t559*_t907;
  const double _t1164 = _t182*_t66;
  const double _t1165 = _t471*_t487;
  const double _t1166 = _t498*_t545;
  const double _t1167 = 0.2e1*_t193;
  const double _t1168 = 0.2e1*_t515;
  const double _t1169 = _t197*_t67;
  const double _t1170 = _t498*_t554;
  const double _t1171 = _t410*_t550;
  const double _t1172 = -_t565;
  const double _t1174 = _t405*_t506;
  const double _t1175 = 0.2e1*_t567;
  const double _t1176 = _t1093*_t189;
  const double _t1177 = _t508*_t977;
  const double _t1178 = _t1091*_t1177;
  const double _t1179 = _t1090*_t982;
  const double _t1180 = _t1092*_t160;
  const double _t1181 = -_t1157 + _t458*_t811 + _t911;
  const double _t1182 = _t86*(_hc2[13]*_t510 + _t1099*_t169 + _t1103);
  const double _t1183 = _hc2[5]*_t510;
  const double _t1184 = _t258*(_t1098*_t169 + _t1102 + _t1183);
  const double _t1185 = _hc2[7]*_t510 + _t1097*_t169 + _t1100;
  const double _t1189 = _t197*_t529;
  const double _t1190 = 0.6e1*_t515;
  const double _t1191 = 0.3e1*_t529;
  const double _t1192 = _t1115*_t67;
  const double _t1193 = 0.3e1*_t197;
  const double _t1196 = _hc1[1]*(_t110*(-0.1e1 / 0.2e1*_t1194 - 0.1e1 / 0.2e1*_t1195) - _t1118*_t840 + (0.91e2 / 0.144e3)*_t1124 - _t1125*_t840 + _t1126*_t524 + _t1127*_t525*_t852 + _t298*_t525*_t536 + _t837) + _t1130*_t180 + _t1131*_t527 + _t1132;
  const double _t1197 = _t1196*_t54;
  const double _t1198 = _t533*_t857;
  const double _t1199 = _t182*_t558;
  const double _t1200 = 0.3e1*_t558;
  const double _t1201 = 0.3e1*_t564;
  const double _t1204 = _t181*_t886;
  const double _t1205 = _t528*_t889;
  const double _t1206 = _t1063*_t889;
  const double _t1207 = (_t192 * _t192 * _t192);
  const double _t1208 = _t554*_t889;
  const double _t1209 = _hc0[1]*_t1187 + _t1109*_t169 + _t1181 + _t1188*_t457;
  const double _t1211 = -0.3e1*_t1158*_t190 - _t1159*_t1203 - _t1209*_t55 + _t1210*_t127 - _t190*_t360*_t542 - 0.3e1*_t462*_t547 - 0.3e1*_t464*_t551 - 0.2e1*_t466*_t551;
  const double _t1212 = _t364*_t545;
  const double _t1213 = _t132*_t186;
  const double _t1214 = -0.4e1*_t190*_t464 - 0.2e1*_t548 - 0.2e1*_t552 - 0.2e1*_t553;
  const double _t1216 = (0.35e2 / 0.72e2)*_t1019 - _t1052*_t1150*_t889 - _t1053*_t1208*_t181 - _t1063*_t1151*_t905 + _t1070*_t555 + _t1071*_t1214 + _t1071*_t554 + _t1072*_t1215*_t374 - _t1074*_t186*_t476*_t932 - _t1075*_t1208*_t1213 - 0.7e1 / 0.48e2*_t1139 - 0.7e1 / 0.48e2*_t1140 + _t1141*_t1206 - _t1141*_t888 + _t1142*_t1206 - _t1142*_t888 - 0.119e3 / 0.1152e4*_t1143 - _t1145*_t901 + _t1146*_t480*_t928 - _t1147*_t1213*_t932 + _t1147*_t186*_t482*_t938 + _t1149*_t482*((0.1e1 / 0.128e3)*_t1034 + _t895) + _t1151*_t901 + _t1153*_t888 - _t1155*_t880 + _t1196*_t329 + _t1202*_t1203*_t881 + _t1202*_t321*_t551 + _t1204*_t194 - _t1204*_t452 + _t1205*_t455 - _t1205*_t543 - _t1207*_t365 + _t1207*_t483 - _t1207*_t906 - _t1211*_t365 + _t1212*_t888 - _t1214*_t196 - _t196*_t554 + _t338*(-0.2e1*_t1194 - 0.2e1*_t1195) + (0.119e3 / 0.1152e4)*_t450*_t883 + (0.119e3 / 0.1152e4)*_t452*_t892 + _t476*_t542*_t927 - _t479*_t542*_t932 + _t536*_t539*_t876 + _t868*(-_t1194 - _t1195) + _t950;
  const double _t1217 = _t1207*_t393;
  const double _t1218 = _t1052*_t559;
  const double _t1219 = _t405*_t508;
  const double _t1220 = 0.3e1*_t204;
  const double _t1225 = _hc2[14]*_t1224 + _hc2[5]*_t1222 + _hc2[6]*_t1221;
  const double _t1226 = _hc2[12]*_t1224 + _hc2[2]*_t1222 + _hc2[3]*_t1221;
  const double _t1228 = _t1227*_t803;
  const double _t1229 = _hc2[11]*_t1222 + _hc2[12]*_t1221 + _hc2[17]*_t1224;
  const double _t1230 = _hc2[2]*_t61;
  const double _t1231 = _t4*_t617*_t623;
  const double _t1232 = (0.14e2 / 0.9e1)*_t1230 + (0.1e1 / 0.9e1)*_t1231 + (0.14e2 / 0.9e1)*_t140*_t208;
  const double _t1233 = _t238*_t88;
  const double _t1234 = _t269*_t5;
  const double _t1235 = _t208*_t36;
  const double _t1236 = _t1235*_t166;
  const double _t1237 = 0.2e1*_t816;
  const double _t1238 = 0.2e1*_t629;
  const double _t1239 = -0.2e1*_t231 - 0.2e1*_t236 - _t241;
  const double _t1240 = _t230*_t302;
  const double _t1241 = _t150*_t592;
  const double _t1242 = _t152*_t235;
  const double _t1243 = _t113*_t607;
  const double _t1244 = _t574*_t636;
  const double _t1245 = _t1244*_t576/pow(_t5, 0.7e1 / 0.2e1);
  const double _t1246 = (0.1e1 / 0.36e2)*_t1245;
  const double _t1247 = _hc3[6]*_t579;
  const double _t1248 = -_t1247*_t578;
  const double _t1249 = _hc3[2]*_t588;
  const double _t1250 = _hc1[8]*_t579;
  const double _t1251 = -_t1250*_t578;
  const double _t1259 = _hc1[1]*(_t1253 + _t1255 + _t1257*_t1258 + _t295*_t670) + _t111*(_t1248 + _t1249) + _t1246 + _t1252*_t829 + _t279*_t588 - _t86*(_hc1[5]*_t588 + _t1251 + _t1252*_t833);
  const double _t1260 = _t1259*_t54;
  const double _t1261 = _t307*_t608;
  const double _t1262 = 0.2e1*_t992;
  const double _t1263 = _t217*_t819;
  const double _t1264 = _t1261*_t824;
  const double _t1265 = _t216*_t217;
  const double _t1266 = _t233*_t34;
  const double _t1267 = _t1266*_t215;
  const double _t1268 = -0.1e1 / 0.8e1*_t1267 - 0.3e1*_t234;
  const double _t1269 = 0.2e1*_t613;
  const double _t1270 = _t216*_t392;
  const double _t1271 = _t401*_t439;
  const double _t1272 = _t401*_t744;
  const double _t1273 = _t324*_t325;
  const double _t1274 = (0.1e1 / 0.768e3)*_t327;
  const double _t1275 = _t1274*_t301;
  const double _t1276 = _hc1[0]*_t331;
  const double _t1277 = _t1276*_t325;
  const double _t1278 = _hc1[1]*_t722;
  const double _t1281 = _t119*_t1278*_t1280;
  const double _t1282 = (0.7e1 / 0.4608e4)*_t1281;
  const double _t1283 = (0.1e1 / 0.384e3)*_t112;
  const double _t1284 = _t336*_t337;
  const double _t1285 = _t1278*_t336;
  const double _t1286 = _t334*_t474;
  const double _t1288 = _t137*_t339;
  const double _t1289 = _t596*_t62;
  const double _t1290 = _t598*_t599;
  const double _t1291 = _t369*_t372;
  const double _t1292 = _t599*_t647;
  const double _t1293 = _t226*_t376*_t945;
  const double _t1294 = _hc1[0]*_t137*_t325;
  const double _t1295 = _t1280*_t600;
  const double _t1296 = _t381*_t382;
  const double _t1297 = _t133*_t375;
  const double _t1298 = _t119*_t217;
  const double _t1299 = _t1297*_t1298;
  const double _t1300 = _t145*_t390;
  const double _t1302 = _t1301*_t604;
  const double _t1303 = _t1300*_t229 + (0.119e3 / 0.27648e5)*_t1302 + _t387;
  const double _t1304 = -_t1021*_t591 + _t1259*_t329 - _t1273*_t229 + _t1275*_t229 - _t1277*_t229 - _t1282 + _t1283*_t229*_t333 + _t1284*_t596 + _t1285*_t598 - _t1286*_t591 - _t1287*_t1288 - _t1289*_t345 + _t1289*_t902 - _t1289*_t909 - _t1290*_t344 - _t1290*_t934 + _t1291*_t229 + _t1292*_t369 + _t1293*_t598 + _t1294*_t229 + (0.7e1 / 0.4608e4)*_t1295 - _t1296*_t229 - _t1299*_t647 + _t1303 - _t314 + _t319 + (0.1e1 / 0.48e2)*_t323 + _t335*_t591;
  const double _t1305 = _t368*_t394;
  const double _t1306 = _t230*_t67;
  const double _t1307 = _t343*_t396;
  const double _t1308 = 0.2e1*_t1233 + _t1234*_t238 + _t1236 + _t1237*_t626 + _t1238*_t615 + _t210*(_t1087*_t571 + _t1095*_t571*_t983 + _t1239*_t978 + _t163*(_t1083*_t1242 + _t114*_t1260 + _t1240*_t70 + _t1241*_t273 + _t1243*_t273 + _t1261*_t1262 + _t1263*_t644 + _t1264*_t994 + _t1265*_t1271 + _t1265*_t823 + _t1268*_t859 + _t1269*_t440 + _t1269*_t441 + _t1270*_t594 + _t1272*_t608 + _t1304*_t71 + _t202*(0.2e1*_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t607 + _hc1[0]*_t130*_t131*_t230*_t343*_t50*_t53 + _hc1[0]*_t130*_t131*_t230*_t363*_t50*_t53 + (0.1e1 / 0.12e2)*_hc1[1]*_t129*_t130*_t131*_t150*_t207*_t212*_t28*_t29*_t34*_t50 + (0.1e1 / 0.24e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t343*_t393*_t50 + (0.1e1 / 0.24e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t363*_t50*_t66 + 0.2e1*_t112*_t129*_t130*_t131*_t230*_t50*_t53 - _t1240*_t57 - _t1241*_t398 - _t1243*_t398 - _t1260*_t68 - _t1270*_t226 + 0.2e1*_t129*_t130*_t131*_t50*_t53*_t591*_t66 - _t1304*_t155 - _t1305*_t750 - _t1306*_t1307) + _t230*_t825 + _t235*_t989 + _t304*_t592 + _t306*_t607 + _t392*_t763 + _t401*_t742 + _t572*_t986 + _t609*(0.2e1*_hc1[0]*_t129*_t130*_t131*_t230*_t50*_t53 - 0.2e1*_t610 - 0.2e1*_t611 - 0.2e1*_t612 - _t657) + _t613*_t865) + _t237*_t974 + _t237*_t981 - _t406*_t614 + _t412*_t614 + _t614*_t972) + _t413*_t628 + _t420*(-_t1222*_t262 + (0.1e1 / 0.2e1)*_t1228 + _t1232 - _t258*((0.1e1 / 0.2e1)*_hc2[6]*_t207*_t36*_t82 - _t1226) + _t82*((0.1e1 / 0.2e1)*_hc2[8]*_t207*_t36*_t82 - _t1225) - _t86*((0.1e1 / 0.2e1)*_hc2[14]*_t207*_t36*_t82 - _t1229)) + 0.2e1*_t616 + 0.2e1*_t627;
  const double _t1312 = _hc2[14]*_t1311 + _hc2[5]*_t1310 + _hc2[6]*_t1309;
  const double _t1313 = _hc2[12]*_t1311 + _hc2[2]*_t1310 + _hc2[3]*_t1309;
  const double _t1314 = _hc2[11]*_t1310 + _hc2[12]*_t1309 + _hc2[17]*_t1311;
  const double _t1315 = (0.28e2 / 0.9e1)*_t1230 + (0.2e1 / 0.9e1)*_t1231 + _t208*_t265;
  const double _t1316 = _t252*_t88;
  const double _t1317 = _t634*_t983;
  const double _t1318 = -_t218*_t652 - 0.2e1*_t246 - 0.2e1*_t250;
  const double _t1319 = _t245*_t302;
  const double _t1320 = _t150*_t643;
  const double _t1321 = _t152*_t249;
  const double _t1322 = _t113*_t650;
  const double _t1323 = (0.1e1 / 0.18e2)*_t1245;
  const double _t1325 = -_t1247*_t1324;
  const double _t1326 = _hc3[2]*_t641;
  const double _t1327 = -_t1250*_t1324;
  const double _t1330 = _hc1[1]*(-_t1254*_t284 + _t1257*_t296 + _t1329 + _t295*_t640) + _t111*(_t1325 + _t1326) + _t1323 + _t1328*_t829 + _t279*_t641 - _t86*(_hc1[5]*_t641 + _t1327 + _t1328*_t833);
  const double _t1331 = _t1330*_t54;
  const double _t1332 = _t307*_t653;
  const double _t1333 = _t150*_t652;
  const double _t1334 = _t1332*_t824;
  const double _t1335 = -0.1e1 / 0.4e1*_t1267 - 0.3e1*_t248;
  const double _t1336 = 0.2e1*_t658;
  const double _t1337 = _t240*_t392;
  const double _t1338 = _t226*_t652;
  const double _t1339 = _t153*_t245;
  const double _t1341 = _t62*_t645;
  const double _t1343 = _t1342*_t599;
  const double _t1344 = _t1300*_t244 + (0.119e3 / 0.13824e5)*_t1302 + (0.35e2 / 0.108e3)*_t386;
  const double _t1345 = -_t1021*_t642 - _t1273*_t244 + _t1275*_t244 - _t1277*_t244 - 0.7e1 / 0.2304e4*_t1281 + _t1283*_t244*_t333 + _t1284*_t645 + _t1285*_t647 - _t1286*_t642 - _t1288*_t1340 + _t1291*_t244 - _t1292*_t344 - _t1292*_t934 + _t1293*_t647 + _t1294*_t244 + (0.7e1 / 0.2304e4)*_t1295 - _t1296*_t244 - _t1299*_t1342 + _t1330*_t329 - _t1341*_t345 + _t1341*_t902 - _t1341*_t909 + _t1343*_t369 + _t1344 - 0.7e1 / 0.36e2*_t313 + (0.1e1 / 0.24e2)*_t318 + (0.1e1 / 0.24e2)*_t323 + _t335*_t642;
  const double _t1346 = _t217*_t652;
  const double _t1347 = _t245*_t67;
  const double _t1348 = (0.1e1 / 0.2e1)*_hc2[8]*_t169*_t207*_t36 - _t1225;
  const double _t1349 = _hc2[5]*_t207*_t385*_t9;
  const double _t1350 = -_t1222*_t416 + _t1232 - _t258*((0.1e1 / 0.2e1)*_hc2[6]*_t169*_t207*_t36 - _t1226) - _t86*((0.1e1 / 0.2e1)*_hc2[14]*_t169*_t207*_t36 - _t1229);
  const double _t1351 = _t170*_t238;
  const double _t1352 = _t419*_t5;
  const double _t1353 = _t1235*_t205;
  const double _t1354 = _t1177*_t160;
  const double _t1355 = -_t687;
  const double _t1356 = _t150*_t675;
  const double _t1357 = _t197*_t592;
  const double _t1358 = _t230*_t438;
  const double _t1359 = _t182*_t607;
  const double _t1360 = _t113*_t681;
  const double _t1361 = _t1261*_t201;
  const double _t1364 = _hc3[2]*_t671;
  const double _t1365 = _t1248 + _t1364;
  const double _t1366 = _t1246 - _t86*(_hc1[5]*_t671 + _t1128*_t1252 + _t1251);
  const double _t1367 = _hc1[1]*(_t1253 - _t1254*_t583 + _t1258*_t1363 - _t1362*_t583 + _t432*_t670) + _t111*_t1365 + _t1252*_t997 + _t1366 + _t434*_t588;
  const double _t1368 = _t1367*_t54;
  const double _t1369 = _t217*_t987;
  const double _t1370 = _t158*_t443;
  const double _t1371 = _t442*_t858;
  const double _t1372 = 0.2e1*_hc1[0]*_t130*_t131*_t192*_t230*_t50*_t53 - 0.2e1*_t683 - 0.2e1*_t684 - 0.2e1*_t685 - _t702;
  const double _t1373 = _t216*_t484;
  const double _t1374 = _t439*_t505;
  const double _t1375 = _t505*_t744;
  const double _t1376 = _t1278*_t1280*_t186;
  const double _t1379 = _hc1[0]*_t452;
  const double _t1380 = _t186*_t217;
  const double _t1381 = _t1297*_t1380;
  const double _t1382 = _t193*_t375;
  const double _t1383 = _t1298*_t1382;
  const double _t1384 = _t181*_t474;
  const double _t1385 = _t194*_t339;
  const double _t1386 = _t449*_t60;
  const double _t1387 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t229*_t453*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.768e3)*_hc1[0]*_t119*_t229*_t375*_t47*_t475*_t48*_t50*_t57*_t61 + (0.7e1 / 0.1152e4)*_hc1[0]*_t129*_t130*_t131*_t144*_t229*_t46*_t47*_t48*_t50 + (0.1e1 / 0.384e3)*_hc1[0]*_t129*_t192*_t229*_t366*_t367*_t46*_t47*_t48*_t50*_t61 + (0.7e1 / 0.1152e4)*_hc1[0]*_t130*_t131*_t144*_t192*_t229*_t46*_t47*_t48*_t50 + (0.119e3 / 0.3456e4)*_hc1[0]*_t229*_t389*_t46*_t47*_t48*_t50*_t57 + (0.7e1 / 0.9216e4)*_hc1[1]*_t118*_t129*_t130*_t131*_t219*_t223*_t224*_t50*_t603 + (0.1e1 / 0.3072e4)*_hc1[1]*_t118*_t129*_t192*_t219*_t220*_t223*_t224*_t366*_t367*_t50 + (0.7e1 / 0.9216e4)*_hc1[1]*_t118*_t130*_t131*_t192*_t219*_t223*_t224*_t50*_t603 + (0.119e3 / 0.27648e5)*_hc1[1]*_t118*_t1301*_t219*_t223*_t224*_t50*_t57 + (0.1e1 / 0.6144e4)*_hc1[1]*_t119*_t219*_t220*_t223*_t224*_t475*_t50*_t57*_t944 + (0.1e1 / 0.6144e4)*_hc1[1]*_t219*_t220*_t223*_t224*_t375*_t453*_t50*_t57 - _t1038*_t1289 - _t1054*_t591 - _t1059*_t1290 - _t1062*_t1289 - _t1065*_t1289 + (0.1e1 / 0.768e3)*_t112*_t118*_t186*_t229*_t47*_t48*_t50*_t57*_t61 - _t1156*_t674 + (0.1e1 / 0.48e2)*_t117*_t190*_t2*_t40*_t41*_t46 + (0.1e1 / 0.768e3)*_t118*_t119*_t181*_t229*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.768e3)*_t118*_t119*_t45*_t47*_t48*_t50*_t57*_t61*_t674 + (0.1e1 / 0.768e3)*_t118*_t186*_t45*_t47*_t48*_t50*_t57*_t591*_t61 - _t1276*_t1378 - 0.7e1 / 0.9216e4*_t1281 + (0.1e1 / 0.768e3)*_t1367*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - 0.7e1 / 0.9216e4*_t1376 - _t1378*_t1379 - _t1378*_t324 - _t1378*_t450 - _t1381*_t598 - _t1383*_t598 - _t1384*_t596 - _t1385*_t596 - _t1386*_t591 - _t1386*_t674 - _t192*_t597 - _t192*_t601 + (0.35e2 / 0.216e3)*_t2*_t38*_t385*_t41 + (0.1e1 / 0.48e2)*_t2*_t40*_t41*_t448*_t52 + (0.1e1 / 0.768e3)*_t229*_t437*_t46*_t47*_t48*_t50*_t57*_t61 - _t444 - _t446;
  const double _t1388 = _t368*_t481;
  const double _t1389 = _t66*_t750;
  const double _t1390 = _t396*_t481;
  const double _t1391 = _t193*_t217;
  const double _t1392 = _t133*_t217;
  const double _t1393 = _t1104*_t626 + _t1233 + (0.1e1 / 0.2e1)*_t1236 + _t1351 + _t1352*_t238 + (0.1e1 / 0.2e1)*_t1353 + _t210*(_t1088*_t237 + _t1094*_t237 + _t1174*_t571 + _t1179*_t571 + _t1180*_t571 + _t1219*_t614 + _t1239*_t1354 + _t1355*_t406 + _t163*(_t1012*_t613 + _t1077*_t1361 + _t1084*_t1361 + _t1114*_t235 + _t1116*_t1261 + _t114*_t1368 + _t1242*_t423 + _t1242*_t424 + _t1261*_t990 + _t1263*_t676 + _t1265*_t1370 + _t1265*_t1374 + _t1268*_t1371 + _t1356*_t70 + _t1357*_t70 + _t1358*_t70 + _t1359*_t70 + _t1360*_t70 + _t1369*_t593 + _t1372*_t609 + _t1373*_t594 + _t1375*_t608 + _t1387*_t71 + _t202*(_t1086*_t230 + _t1165*_t1265 + _t1265*_t192*_t485 - _t1306*_t1390 + _t133*_t669 - _t1356*_t57 - _t1357*_t57 - _t1358*_t57 - _t1359*_t57 - _t1360*_t57 - _t1368*_t68 - _t1373*_t226 - _t1387*_t155 - _t1388*_t1389 + _t1391*_t593 + _t1392*_t676 + _t192*_t230*_t501 + _t193*_t572 + _t485*_t675 + _t488*_t592 + _t499*_t607 + _t501*_t681) + _t230*_t993 + _t303*_t675 + _t305*_t681 + _t440*_t686 + _t441*_t686 + _t484*_t763 + _t505*_t742 + _t530*_t613 + _t532*_t613 + _t572*_t987 + _t592*_t677 + _t607*_t679 + _t669*_t819) + _t411*_t687 + _t507*_t614) + _t420*(_t1348*_t82 + _t1349 + _t1350) + _t509*_t628 + _t513*_t615 + _t616 + _t627 + _t629*_t688 + _t689 + _t690*_t816 + _t691;
  const double _t1394 = _hc2[8]*_t169*_t207*_t36 - _t1312;
  const double _t1395 = -_t1310*_t416 + _t1315 - _t258*(_hc2[6]*_t169*_t207*_t36 - _t1313) - _t86*(_hc2[14]*_t169*_t207*_t36 - _t1314);
  const double _t1396 = _t170*_t252;
  const double _t1397 = -_t704;
  const double _t1398 = _t150*_t696;
  const double _t1399 = _t197*_t643;
  const double _t1400 = _t245*_t438;
  const double _t1401 = _t182*_t650;
  const double _t1402 = _t113*_t698;
  const double _t1403 = _t1332*_t201;
  const double _t1405 = _hc3[2]*_t694;
  const double _t1406 = _t1325 + _t1405;
  const double _t1407 = _t1323 - _t86*(_hc1[5]*_t694 + _t1128*_t1328 + _t1327);
  const double _t1408 = _hc1[1]*(_t1255 + _t1329 + _t1363*_t296 + _t1404 + _t432*_t640) + _t111*_t1406 + _t1328*_t997 + _t1407 + _t434*_t641;
  const double _t1409 = _t1408*_t54;
  const double _t1410 = 0.2e1*_hc1[0]*_t130*_t131*_t192*_t245*_t50*_t53 + (0.1e1 / 0.6e1)*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t28*_t29*_t34*_t50*_t66 - _t1338*_t197 - 0.2e1*_t699 - 0.2e1*_t700 - 0.2e1*_t701;
  const double _t1411 = _t240*_t484;
  const double _t1412 = (0.7e1 / 0.4608e4)*_t1376;
  const double _t1414 = (0.1e1 / 0.768e3)*_hc1[0]*_t118*_t244*_t453*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.768e3)*_hc1[0]*_t119*_t244*_t375*_t47*_t475*_t48*_t50*_t57*_t61 + (0.7e1 / 0.1152e4)*_hc1[0]*_t129*_t130*_t131*_t144*_t244*_t46*_t47*_t48*_t50 + (0.1e1 / 0.384e3)*_hc1[0]*_t129*_t192*_t244*_t366*_t367*_t46*_t47*_t48*_t50*_t61 + (0.7e1 / 0.1152e4)*_hc1[0]*_t130*_t131*_t144*_t192*_t244*_t46*_t47*_t48*_t50 + (0.119e3 / 0.3456e4)*_hc1[0]*_t244*_t389*_t46*_t47*_t48*_t50*_t57 + (0.7e1 / 0.4608e4)*_hc1[1]*_t118*_t129*_t130*_t131*_t219*_t223*_t224*_t50*_t603 + (0.1e1 / 0.1536e4)*_hc1[1]*_t118*_t129*_t192*_t219*_t220*_t223*_t224*_t366*_t367*_t50 + (0.7e1 / 0.4608e4)*_hc1[1]*_t118*_t130*_t131*_t192*_t219*_t223*_t224*_t50*_t603 + (0.119e3 / 0.13824e5)*_hc1[1]*_t118*_t1301*_t219*_t223*_t224*_t50*_t57 + (0.1e1 / 0.3072e4)*_hc1[1]*_t119*_t219*_t220*_t223*_t224*_t475*_t50*_t57*_t944 + (0.1e1 / 0.3072e4)*_hc1[1]*_t219*_t220*_t223*_t224*_t375*_t453*_t50*_t57 - _t1038*_t1341 - _t1054*_t642 - _t1059*_t1292 - _t1062*_t1341 - _t1065*_t1341 + (0.1e1 / 0.768e3)*_t112*_t118*_t186*_t244*_t47*_t48*_t50*_t57*_t61 - _t1156*_t695 + (0.1e1 / 0.24e2)*_t117*_t190*_t2*_t40*_t41*_t46 + (0.1e1 / 0.768e3)*_t118*_t119*_t181*_t244*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.768e3)*_t118*_t119*_t45*_t47*_t48*_t50*_t57*_t61*_t695 + (0.1e1 / 0.768e3)*_t118*_t186*_t45*_t47*_t48*_t50*_t57*_t61*_t642 - _t1276*_t1413 - _t1282 - _t1379*_t1413 - _t1381*_t647 - _t1383*_t647 - _t1384*_t645 - _t1385*_t645 - _t1386*_t642 - _t1386*_t695 + (0.1e1 / 0.768e3)*_t1408*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - _t1412 - _t1413*_t324 - _t1413*_t450 - _t192*_t646 - _t192*_t648 + (0.35e2 / 0.108e3)*_t2*_t38*_t385*_t41 + (0.1e1 / 0.24e2)*_t2*_t40*_t41*_t448*_t52 + (0.1e1 / 0.768e3)*_t244*_t437*_t46*_t47*_t48*_t50*_t57*_t61 - _t314 - _t534;
  const double _t1415 = _t1346*_t66;
  const double _t1416 = _t1183*_t1227;
  const double _t1417 = _t5*_t511;
  const double _t1418 = 0.2e1*_t1104;
  const double _t1419 = 0.2e1*_t204;
  const double _t1420 = _t1177*_t204;
  const double _t1421 = _t405*_t565;
  const double _t1422 = _t230*_t529;
  const double _t1423 = _t197*_t675;
  const double _t1424 = _t439*_t529;
  const double _t1425 = _t182*_t681;
  const double _t1426 = 0.2e1*_t677;
  const double _t1428 = _hc1[1]*(_t1253 + (0.1e1 / 0.24e2)*_t1363*_t1427 + _t1404 + _t524*_t670) + _t1129*_t1252 + _t1365*_t180 + _t1366 + _t434*_t671;
  const double _t1429 = _t1428*_t54;
  const double _t1430 = _t1261*_t531;
  const double _t1431 = _t1115*_t66;
  const double _t1432 = _t1198*_t442;
  const double _t1433 = 0.2e1*_t686;
  const double _t1434 = _t216*_t558;
  const double _t1435 = _t439*_t564;
  const double _t1436 = _t564*_t744;
  const double _t1437 = _t325*_t450;
  const double _t1438 = _t1274*_t528;
  const double _t1439 = _t1379*_t325;
  const double _t1440 = _t181*_t455;
  const double _t1441 = _t337*_t542;
  const double _t1442 = _t1278*_t542;
  const double _t1443 = _t334*_t543;
  const double _t1444 = _t181*_t543;
  const double _t1445 = _t1290*_t132;
  const double _t1446 = _t1144*_t372;
  const double _t1447 = _t1215*_t226;
  const double _t1448 = _hc1[0]*_t194*_t325;
  const double _t1449 = _t1280*_t680;
  const double _t1450 = _t1068*_t479;
  const double _t1451 = _t1380*_t1382;
  const double _t1452 = -_t1021*_t674 + _t1142*_t1289 + _t1144*_t1292 - _t1153*_t1289 - _t1212*_t1289 + _t1287*_t1440 - _t1287*_t1444 + _t1303 - _t1412 + _t1428*_t329 - _t1437*_t229 + _t1438*_t229 - _t1439*_t229 + _t1441*_t596 + _t1442*_t598 - _t1443*_t674 - _t1445*_t545 - _t1445*_t554 + _t1446*_t229 + _t1447*_t598 + _t1448*_t229 + (0.7e1 / 0.4608e4)*_t1449 - _t1450*_t229 - _t1451*_t647 - _t534 + _t538 + (0.1e1 / 0.48e2)*_t540 + _t541*_t674;
  const double _t1453 = _t368*_t559;
  const double _t1454 = _t396*_t545;
  const double _t1455 = 0.2e1*_t1351 + _t1353 + _t1417*_t238 + _t1418*_t690 + _t210*(_t1092*_t1419*_t571 + _t1171*_t237 + _t1176*_t237 + _t1219*_t687 + _t1239*_t1420 + _t1355*_t566 + _t1421*_t571 + _t163*(_t1012*_t686 + _t1137*_t681 + _t114*_t1429 + _t1164*_t1430 + _t1168*_t1242 + _t1169*_t1430 + _t1192*_t230 + _t1265*_t1431 + _t1265*_t1435 + _t1268*_t1432 + _t1369*_t697 + _t1372*_t682 + _t1422*_t70 + _t1423*_t273 + _t1424*_t235 + _t1425*_t273 + _t1426*_t675 + _t1433*_t530 + _t1433*_t532 + _t1434*_t594 + _t1436*_t608 + _t1452*_t71 + _t202*(0.2e1*_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t681 + _hc1[0]*_t130*_t131*_t230*_t50*_t53*_t545 + _hc1[0]*_t130*_t131*_t230*_t50*_t53*_t554 + (0.1e1 / 0.12e2)*_hc1[1]*_t130*_t131*_t192*_t197*_t207*_t212*_t28*_t29*_t34*_t50 + (0.1e1 / 0.24e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t393*_t50*_t545 + (0.1e1 / 0.24e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t50*_t554*_t66 + 0.2e1*_t130*_t131*_t181*_t192*_t230*_t50*_t53 + 0.2e1*_t130*_t131*_t192*_t50*_t53*_t66*_t674 - _t1306*_t1454 - _t1422*_t57 - _t1423*_t398 - _t1425*_t398 - _t1429*_t68 - _t1434*_t226 - _t1452*_t155 - _t1453*_t750) + _t558*_t763 + _t564*_t742 + _t669*_t988) + _t568*_t687) + _t420*(_t1348*_t169 + _t1350 + (0.1e1 / 0.2e1)*_t1416) + _t514*_t688 + _t569*_t628 + 0.2e1*_t689 + 0.2e1*_t691;
  const double _t1456 = _t1092*_t634;
  const double _t1457 = _t245*_t529;
  const double _t1458 = _t197*_t696;
  const double _t1459 = _t182*_t698;
  const double _t1460 = _hc1[1]*(_t1329 - _t1362*_t284 + _t1363*_t525 + _t524*_t640) + _t1129*_t1328 + _t1406*_t180 + _t1407 + _t434*_t694;
  const double _t1461 = _t1460*_t54;
  const double _t1462 = _t1332*_t531;
  const double _t1463 = _t197*_t652;
  const double _t1464 = 0.2e1*_t703;
  const double _t1465 = _t240*_t558;
  const double _t1466 = _t1292*_t132;
  const double _t1467 = -_t1021*_t695 + _t1142*_t1341 + _t1144*_t1343 - _t1153*_t1341 - _t1212*_t1341 + _t1340*_t1440 - _t1340*_t1444 - _t1342*_t1451 + _t1344 - 0.7e1 / 0.2304e4*_t1376 - _t1437*_t244 + _t1438*_t244 - _t1439*_t244 + _t1441*_t645 + _t1442*_t647 - _t1443*_t695 + _t1446*_t244 + _t1447*_t647 + _t1448*_t244 + (0.7e1 / 0.2304e4)*_t1449 - _t1450*_t244 + _t1460*_t329 - _t1466*_t545 - _t1466*_t554 - 0.7e1 / 0.36e2*_t445 + (0.1e1 / 0.24e2)*_t537 + (0.1e1 / 0.24e2)*_t540 + _t541*_t695;
  const double _t1468 = _t237*_t571;
  const double _t1469 = _t160*_t977;
  const double _t1470 = _t1469*_t571;
  const double _t1471 = -_t752;
  const double _t1472 = 0.2e1*_t718;
  const double _t1477 = _t1476*_t589;
  const double _t1479 = _t1249*_t1328;
  const double _t1480 = _t1247*_t617*_t732;
  const double _t1483 = _t1244*_t1482;
  const double _t1484 = -0.1e1 / 0.384e3*_t1480 + (0.1e1 / 0.96e2)*_t1483;
  const double _t1485 = _hc1[1]*(-_t1473 - _t1474*_t1475) - _t1477*_t1478 + _t1479 + _t1484;
  const double _t1488 = _hc3[2]*_t50;
  const double _t1489 = _t1297*_t1488;
  const double _t1491 = _t1490*_t600;
  const double _t1492 = _t576*_t600;
  const double _t1493 = _t1492*_t229;
  const double _t1494 = _t12*_t723/pow(_t5, 0.8e1);
  const double _t1495 = _t1279*_t227;
  const double _t1496 = _t1495*_t727;
  const double _t1497 = _t1495*_t576;
  const double _t1498 = _t1497*_t229;
  const double _t1499 = _t145*_t325 + (0.7e1 / 0.73728e5)*_t1494 + (0.7e1 / 0.6144e4)*_t1496 + (0.7e1 / 0.9216e4)*_t1498;
  const double _t1500 = (0.1e1 / 0.384e3)*_hc1[0]*_t118*_t119*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.4096e4)*_hc1[1]*_t119*_t13*_t219*_t220*_t223*_t375*_t50*_t57 + (0.1e1 / 0.6144e4)*_hc1[1]*_t119*_t207*_t219*_t220*_t223*_t229*_t375*_t50*_t57 + (0.1e1 / 0.49152e5)*_hc3[2]*_t119*_t12*_t50*_t57*_t720*_t721*_t944 + (0.1e1 / 0.384e3)*_t112*_t46*_t47*_t48*_t50*_t57*_t61 - _t137*_t371 + (0.1e1 / 0.768e3)*_t1485*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - _t1487*_t1489 - 0.1e1 / 0.4096e4*_t1491 - _t1493*_t222 - _t1499 + (0.1e1 / 0.384e3)*_t229*_t46*_t47*_t48*_t50*_t57*_t591*_t61;
  const double _t1501 = _t113*_t731;
  const double _t1502 = _t1485*_t54;
  const double _t1503 = _t230*_t592;
  const double _t1504 = _hc3[2]*_t58*_t734;
  const double _t1505 = _t150*_t1504;
  const double _t1506 = _t1505*_t732;
  const double _t1508 = _t217*_t485;
  const double _t1509 = _t240*_t607;
  const double _t1510 = -0.1e1 / 0.12e2*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t230*_t28*_t29*_t34*_t50 + _t1509*_t226;
  const double _t1511 = 0.2e1*_t763;
  const double _t1512 = 0.2e1*_t1242;
  const double _t1513 = 0.2e1*_t749;
  const double _t1514 = _t1261*_t235;
  const double _t1515 = _t1338*_t230;
  const double _t1516 = -_t1515 - 0.2e1*_t740 - _t760;
  const double _t1517 = _t608*_t744;
  const double _t1518 = _t608*_t858;
  const double _t1519 = _t150*_t709;
  const double _t1520 = _t50*_t70;
  const double _t1521 = _t150*_t1520;
  const double _t1522 = _t303*_t50;
  const double _t1523 = _t1242*_t217;
  const double _t1524 = _t439*_t750;
  const double _t1525 = _t1261*_t158*_t750 + _t1263*_t738 + _t1509*_t594 + _t1523*_t644 + _t1524*_t613;
  const double _t1527 = _hc2[5]*_t1526*_t82;
  const double _t1529 = _hc2[3]/pow(_t5, 0.5e1);
  const double _t1530 = _hc2[12]*_t714*_t791;
  const double _t1531 = -0.1e1 / 0.3e1*_hc2[1]*_t40*_t709 - 0.1e1 / 0.24e2*_hc2[11]*_t1*_t3*_t622*_t709 + _t1528*_t1529 + (0.1e1 / 0.24e2)*_t1530*_t4 + (0.1e1 / 0.3e1)*_t618*_t714;
  const double _t1532 = _t6*_t710;
  const double _t1533 = _t1532*_t166;
  const double _t1534 = _hc2[2]*_t713;
  const double _t1535 = _t1534*_t714;
  const double _t1536 = _t1535*_t166;
  const double _t1537 = _t163*_t629;
  const double _t1538 = _t238*_t5;
  const double _t1539 = 0.2e1*_t1538;
  const double _t1540 = _t237*_t629;
  const double _t1541 = _t1235*_t238;
  const double _t1542 = _t1541 + _t615*_t667;
  const double _t1543 = _t36*_t711;
  const double _t1544 = _t622*_t715;
  const double _t1545 = _hc2[0]*_t237;
  const double _t1546 = -0.1e1 / 0.4e1*_t1543 + (0.1e1 / 0.4e1)*_t1544 + _t1545*_t718 + _t631*_t752;
  const double _t1547 = -0.1e1 / 0.4e1*_t1533 + (0.1e1 / 0.4e1)*_t1536 + _t1537*_t752 + _t1539*_t626 + _t1540*_t718 + _t1542 + _t1546 + _t210*(_t1239*_t1470 + _t1468*_t983 + _t1471*_t406 + _t1472*_t614 + _t163*(_t1077*_t1514 + _t1084*_t1514 + _t114*_t1502 + 0.2e1*_t1264*_t230 + _t1268*_t1518 + _t1269*_t1517 + _t1500*_t71 + _t1501*_t70 + _t1503*_t273 - _t1507*_t595 + _t1511*_t607 + _t1512*_t572 + _t1513*_t592 + _t1516*_t609 - _t1519*_t594*_t746 + _t1521*_t737 + _t1522*_t737 + _t1525 + _t202*(_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t731 + (0.1e1 / 0.48e2)*_hc1[1]*_t150*_t212*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.192e3)*_hc3[2]*_t129*_t130*_t131*_t38*_t40*_t41*_t50*_t66*_t714*_t733 - _t1500*_t155 - _t1501*_t57 - _t1502*_t68 - _t1503*_t398 - 0.1e1 / 0.192e3*_t1506 - _t1507*_t1508 - _t1510) + _t305*_t731 + _t440*_t741 + _t441*_t741 + _t613*_t743) + _t411*_t752) + _t420*((0.1e1 / 0.4e1)*_hc2[6]*_t622*_t714*_t82 - 0.1e1 / 0.4e1*_t1527 - _t1531);
  const double _t1548 = (0.7e1 / 0.288e3)*_t146 + (0.7e1 / 0.36864e5)*_t1494 + (0.7e1 / 0.3072e4)*_t1496;
  const double _t1549 = (0.7e1 / 0.4608e4)*_t1498 + _t1548;
  const double _t1552 = -0.1e1 / 0.192e3*_t1480 + _t1482*_t573*_t574*_t580;
  const double _t1553 = _hc1[1]*(-_t1474*_t1551 - _t1550) + _t1252*_t1326 - _t1477*_t211 + _t1479 + _t1552;
  const double _t1554 = _t1486*_t1489;
  const double _t1555 = -0.1e1 / 0.192e3*_hc1[0]*_t118*_t119*_t47*_t48*_t50*_t57*_t61 - 0.1e1 / 0.2048e4*_hc1[1]*_t119*_t13*_t219*_t220*_t223*_t375*_t50*_t57 - 0.1e1 / 0.24576e5*_hc3[2]*_t119*_t12*_t50*_t57*_t720*_t721*_t944 - 0.1e1 / 0.192e3*_t112*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.192e3)*_t138 + (0.1e1 / 0.2048e4)*_t1491 - 0.1e1 / 0.768e3*_t1553*_t45*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.24576e5)*_t1554 - 0.1e1 / 0.768e3*_t229*_t46*_t47*_t48*_t50*_t57*_t61*_t642 - 0.1e1 / 0.768e3*_t244*_t46*_t47*_t48*_t50*_t57*_t591*_t61;
  const double _t1556 = (0.1e1 / 0.3072e4)*_hc1[1]*_t119*_t207*_t219*_t220*_t223*_t229*_t375*_t50*_t57 - _t1493*_t243 - _t1549 - _t1555;
  const double _t1557 = _t113*_t756;
  const double _t1558 = _t1553*_t54;
  const double _t1559 = _t230*_t643;
  const double _t1560 = _t245*_t592;
  const double _t1561 = _t216*_t650;
  const double _t1563 = -0.1e1 / 0.24e2*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t245*_t28*_t29*_t34*_t50 - 0.1e1 / 0.24e2*_hc1[1]*_t150*_t212*_t28*_t29*_t34*_t50*_t57*_t709 - 0.1e1 / 0.96e2*_hc3[2]*_t129*_t130*_t131*_t38*_t40*_t41*_t50*_t66*_t714*_t733 + (0.1e1 / 0.96e2)*_t1506 + _t1508*_t1562 + _t1510 + _t1558*_t68 + _t1559*_t57 + _t1560*_t57 + _t1561*_t226;
  const double _t1564 = _t1332*_t235;
  const double _t1565 = _t226*_t245;
  const double _t1566 = _t1515 + _t1565*_t240 + _t783;
  const double _t1567 = -_t1566 - 0.2e1*_t757;
  const double _t1568 = _t653*_t744;
  const double _t1569 = _t1332*_t230;
  const double _t1570 = _t1321*_t217;
  const double _t1571 = _t439*_t658;
  const double _t1572 = _t1332*_t158;
  const double _t1573 = _t114*_t1558 + _t1242*_t635 + _t1263*_t758 + _t1264*_t245 + _t1265*_t1571 + _t1265*_t1572 + _t1321*_t572 + _t1339*_t613 + _t1517*_t658 - _t1519*_t594*_t764 + _t1521*_t759 + _t1522*_t759 + _t1525 + _t1559*_t70 + _t1560*_t70 + _t1561*_t594 - _t1562*_t595 + _t1568*_t613 + _t1569*_t824 + _t1570*_t593 + _t592*_t765 + _t607*_t779 + _t643*_t749 + _t650*_t763 + _t658*_t742;
  const double _t1574 = -_t768;
  const double _t1575 = _t614*_t769 + _t659*_t718;
  const double _t1576 = _t1235*_t252;
  const double _t1577 = -0.1e1 / 0.2e1*_t1543 + (0.1e1 / 0.2e1)*_t1544 + (0.1e1 / 0.2e1)*_t1576;
  const double _t1578 = _t1545*_t769 + _t1577 + _t631*_t768;
  const double _t1579 = _t1529*_t207;
  const double _t1580 = -0.2e1 / 0.3e1*_hc2[1]*_t40*_t709 - 0.1e1 / 0.12e2*_hc2[11]*_t1*_t3*_t622*_t709 + _t1530*_t621 + (0.2e1 / 0.3e1)*_t1579 + _t619*_t714;
  const double _t1581 = _t7*_t710;
  const double _t1582 = _t252*_t5;
  const double _t1583 = (0.1e1 / 0.2e1)*_t1536 + _t1538*_t665 + _t1542 - _t1581*_t166 + _t1582*_t626 + _t420*((0.1e1 / 0.2e1)*_hc2[6]*_t622*_t714*_t82 - 0.1e1 / 0.2e1*_t1527 - _t1580) + _t628*_t660;
  const double _t1584 = _t1469*_t634;
  const double _t1585 = -_t785;
  const double _t1586 = 0.2e1*_t769;
  const double _t1587 = _t113*_t778;
  const double _t1588 = _t245*_t643;
  const double _t1592 = -0.1e1 / 0.96e2*_t1480 + (0.1e1 / 0.24e2)*_t1483;
  const double _t1593 = _hc1[1]*(-_t1589 - _t1590*_t296) + _t1326*_t1591 - _t1477*_t35 + _t1592;
  const double _t1594 = _t1593*_t54;
  const double _t1595 = 0.2e1*_t1321;
  const double _t1596 = 0.2e1*_t765;
  const double _t1597 = _t1332*_t249;
  const double _t1599 = _t594*_t652;
  const double _t1600 = _t653*_t858;
  const double _t1602 = (0.1e1 / 0.6e1)*_hc1[1]*_t212*_t28*_t29*_t34*_t50*_t57*_t66*_t709 - _t1528*_t1565*_t1601 - 0.1e1 / 0.24e2*_t232*_t736 - 0.2e1*_t782;
  const double _t1603 = _t1492*_t244;
  const double _t1604 = _t1497*_t244;
  const double _t1605 = (0.7e1 / 0.144e3)*_t146 + (0.7e1 / 0.18432e5)*_t1494 + (0.7e1 / 0.1536e4)*_t1496 + (0.7e1 / 0.4608e4)*_t1604;
  const double _t1606 = (0.1e1 / 0.96e2)*_hc1[0]*_t118*_t119*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.1024e4)*_hc1[1]*_t119*_t13*_t219*_t220*_t223*_t375*_t50*_t57 + (0.1e1 / 0.3072e4)*_hc1[1]*_t119*_t207*_t219*_t220*_t223*_t244*_t375*_t50*_t57 + (0.1e1 / 0.12288e5)*_hc3[2]*_t119*_t12*_t50*_t57*_t720*_t721*_t944 + (0.1e1 / 0.96e2)*_t112*_t46*_t47*_t48*_t50*_t57*_t61 - 0.1e1 / 0.96e2*_t138 - 0.1e1 / 0.1024e4*_t1491 - 0.1e1 / 0.12288e5*_t1554 + (0.1e1 / 0.768e3)*_t1593*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - _t1603*_t243 - _t1605 + (0.1e1 / 0.384e3)*_t244*_t46*_t47*_t48*_t50*_t57*_t61*_t642;
  const double _t1607 = -0.4e1 / 0.3e1*_hc2[1]*_t40*_t709 - 0.1e1 / 0.6e1*_hc2[11]*_t1*_t3*_t622*_t709 + _t1530*_t663 + (0.4e1 / 0.3e1)*_t1579 + _t662*_t714;
  const double _t1608 = 0.2e1*_t1582;
  const double _t1609 = _t251*_t629;
  const double _t1610 = _hc2[0]*_t251;
  const double _t1611 = -_t1543 + _t1544 + 0.2e1*_t1576 + _t1610*_t769 + _t631*_t785;
  const double _t1612 = _t1548 + (0.7e1 / 0.9216e4)*_t1604;
  const double _t1613 = (0.1e1 / 0.6144e4)*_hc1[1]*_t119*_t207*_t219*_t220*_t223*_t244*_t375*_t50*_t57 - _t1555 - _t1603*_t222 - _t1612;
  const double _t1614 = _t113*_t786;
  const double _t1615 = _t1261*_t249;
  const double _t1616 = -_t1566 - 0.2e1*_t787;
  const double _t1617 = -_t789;
  const double _t1618 = _t251*_t571;
  const double _t1619 = _t1577 + _t1610*_t718 + _t631*_t789;
  const double _t1620 = _t204*_t977;
  const double _t1621 = _t1620*_t571;
  const double _t1623 = _t1476*_t672;
  const double _t1624 = _t1328*_t1364;
  const double _t1625 = _hc1[1]*(-_t1473 - _t1475*_t1622) - _t1478*_t1623 + _t1484 + _t1624;
  const double _t1626 = _t1382*_t1488;
  const double _t1627 = _t1490*_t680;
  const double _t1628 = _t576*_t680;
  const double _t1629 = _t1628*_t229;
  const double _t1630 = (0.1e1 / 0.384e3)*_hc1[0]*_t118*_t186*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.4096e4)*_hc1[1]*_t13*_t186*_t219*_t220*_t223*_t375*_t50*_t57 + (0.1e1 / 0.6144e4)*_hc1[1]*_t186*_t207*_t219*_t220*_t223*_t229*_t375*_t50*_t57 + (0.1e1 / 0.49152e5)*_hc3[2]*_t12*_t186*_t50*_t57*_t720*_t721*_t944 - _t1154 - _t1487*_t1626 - _t1499 + (0.1e1 / 0.768e3)*_t1625*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - 0.1e1 / 0.4096e4*_t1627 - _t1629*_t222 + (0.1e1 / 0.384e3)*_t181*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.384e3)*_t229*_t46*_t47*_t48*_t50*_t57*_t61*_t674;
  const double _t1631 = _t182*_t731;
  const double _t1632 = _t1625*_t54;
  const double _t1633 = _t230*_t675;
  const double _t1634 = _t1504*_t197;
  const double _t1635 = _t1634*_t732;
  const double _t1636 = _t217*_t488;
  const double _t1637 = _t240*_t681;
  const double _t1638 = -0.1e1 / 0.12e2*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t230*_t28*_t29*_t34*_t50 + _t1637*_t226;
  const double _t1639 = _t1198*_t608;
  const double _t1640 = _t197*_t709;
  const double _t1641 = _t1520*_t197;
  const double _t1642 = _t50*_t677;
  const double _t1643 = _t1361*_t1389 + _t1369*_t738 + _t1523*_t697 + _t1524*_t686 + _t1637*_t594;
  const double _t1644 = _hc2[5]*_t1526*_t169;
  const double _t1645 = _t1532*_t205;
  const double _t1646 = _t1535*_t205;
  const double _t1647 = _t163*_t513;
  const double _t1648 = _t237*_t513;
  const double _t1649 = _t1541 + _t667*_t688;
  const double _t1650 = _t1539*_t690 + _t1546 - 0.1e1 / 0.4e1*_t1645 + (0.1e1 / 0.4e1)*_t1646 + _t1647*_t752 + _t1648*_t718 + _t1649 + _t210*(_t1092*_t1468 + _t1239*_t1621 + _t1471*_t566 + _t1472*_t687 + _t163*(_t114*_t1632 + _t1164*_t1514 + _t1169*_t1514 + _t1268*_t1639 + _t1306*_t1430 + _t1433*_t1517 - _t1507*_t678 + _t1511*_t681 + _t1512*_t669 + _t1513*_t675 + _t1516*_t682 + _t1630*_t71 + _t1631*_t70 + _t1633*_t273 - _t1640*_t594*_t746 + _t1641*_t737 + _t1642*_t737 + _t1643 + _t202*(_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t731 + (0.1e1 / 0.48e2)*_hc1[1]*_t197*_t212*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.192e3)*_hc3[2]*_t130*_t131*_t192*_t38*_t40*_t41*_t50*_t66*_t714*_t733 - _t1507*_t1636 - _t155*_t1630 - _t1631*_t57 - _t1632*_t68 - _t1633*_t398 - 0.1e1 / 0.192e3*_t1635 - _t1638) + _t530*_t741 + _t532*_t741 + _t679*_t731 + _t686*_t743) + _t507*_t752) + _t420*((0.1e1 / 0.4e1)*_hc2[6]*_t169*_t622*_t714 - _t1531 - 0.1e1 / 0.4e1*_t1644);
  const double _t1651 = _hc1[1]*(-_t1550 - _t1551*_t1622) + _t1252*_t1405 + _t1552 - _t1623*_t211 + _t1624;
  const double _t1652 = _t1486*_t1626;
  const double _t1653 = -0.1e1 / 0.192e3*_hc1[0]*_t118*_t186*_t47*_t48*_t50*_t57*_t61 - 0.1e1 / 0.2048e4*_hc1[1]*_t13*_t186*_t219*_t220*_t223*_t375*_t50*_t57 - 0.1e1 / 0.24576e5*_hc3[2]*_t12*_t186*_t50*_t57*_t720*_t721*_t944 + (0.1e1 / 0.2048e4)*_t1627 - 0.1e1 / 0.768e3*_t1651*_t45*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.24576e5)*_t1652 - 0.1e1 / 0.192e3*_t181*_t46*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.192e3)*_t195 - 0.1e1 / 0.768e3*_t229*_t46*_t47*_t48*_t50*_t57*_t61*_t695 - 0.1e1 / 0.768e3*_t244*_t46*_t47*_t48*_t50*_t57*_t61*_t674;
  const double _t1654 = (0.1e1 / 0.3072e4)*_hc1[1]*_t186*_t207*_t219*_t220*_t223*_t229*_t375*_t50*_t57 - _t1549 - _t1629*_t243 - _t1653;
  const double _t1655 = _t182*_t756;
  const double _t1656 = _t1651*_t54;
  const double _t1657 = _t230*_t696;
  const double _t1658 = _t245*_t675;
  const double _t1659 = _t216*_t698;
  const double _t1660 = -0.1e1 / 0.24e2*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t245*_t28*_t29*_t34*_t50 - 0.1e1 / 0.24e2*_hc1[1]*_t197*_t212*_t28*_t29*_t34*_t50*_t57*_t709 - 0.1e1 / 0.96e2*_hc3[2]*_t130*_t131*_t192*_t38*_t40*_t41*_t50*_t66*_t714*_t733 + _t1562*_t1636 + (0.1e1 / 0.96e2)*_t1635 + _t1638 + _t1656*_t68 + _t1657*_t57 + _t1658*_t57 + _t1659*_t226;
  const double _t1661 = _t439*_t703;
  const double _t1662 = _t1403*_t66;
  const double _t1663 = _t114*_t1656 + _t1242*_t693 + _t1265*_t1661 + _t1265*_t1662 + _t1306*_t1403 + _t1321*_t669 + _t1339*_t686 + _t1347*_t1361 + _t1369*_t758 + _t1517*_t703 - _t1562*_t678 + _t1568*_t686 + _t1570*_t676 - _t1640*_t594*_t764 + _t1641*_t759 + _t1642*_t759 + _t1643 + _t1657*_t70 + _t1658*_t70 + _t1659*_t594 + _t675*_t765 + _t681*_t779 + _t696*_t749 + _t698*_t763 + _t703*_t742;
  const double _t1664 = _t687*_t769 + _t704*_t718;
  const double _t1665 = _t1538*_t707 - _t1581*_t205 + _t1582*_t690 + (0.1e1 / 0.2e1)*_t1646 + _t1649 + _t420*((0.1e1 / 0.2e1)*_hc2[6]*_t169*_t622*_t714 - _t1580 - 0.1e1 / 0.2e1*_t1644) + _t628*_t705;
  const double _t1666 = _t1620*_t634;
  const double _t1667 = _t182*_t778;
  const double _t1668 = _t245*_t696;
  const double _t1669 = _hc1[1]*(-_t1589 - _t1590*_t525) + _t1405*_t1591 + _t1592 - _t1623*_t35;
  const double _t1670 = _t1669*_t54;
  const double _t1671 = _t1198*_t653;
  const double _t1672 = _t1628*_t244;
  const double _t1673 = (0.1e1 / 0.96e2)*_hc1[0]*_t118*_t186*_t47*_t48*_t50*_t57*_t61 + (0.1e1 / 0.1024e4)*_hc1[1]*_t13*_t186*_t219*_t220*_t223*_t375*_t50*_t57 + (0.1e1 / 0.3072e4)*_hc1[1]*_t186*_t207*_t219*_t220*_t223*_t244*_t375*_t50*_t57 + (0.1e1 / 0.12288e5)*_hc3[2]*_t12*_t186*_t50*_t57*_t720*_t721*_t944 - _t1605 - 0.1e1 / 0.1024e4*_t1627 - 0.1e1 / 0.12288e5*_t1652 + (0.1e1 / 0.768e3)*_t1669*_t45*_t46*_t47*_t48*_t50*_t57*_t61 - _t1672*_t243 + (0.1e1 / 0.96e2)*_t181*_t46*_t47*_t48*_t50*_t57*_t61 - 0.1e1 / 0.96e2*_t195 + (0.1e1 / 0.384e3)*_t244*_t46*_t47*_t48*_t50*_t57*_t61*_t695;
  const double _t1674 = _t251*_t513;
  const double _t1675 = (0.1e1 / 0.6144e4)*_hc1[1]*_t186*_t207*_t219*_t220*_t223*_t244*_t375*_t50*_t57 - _t1612 - _t1653 - _t1672*_t222;
  const double _t1676 = _t182*_t786;
  const double _t1677 = (0.3e1 / 0.8e1)*_t76;
  const double _t1679 = _hc2[1]*_t1678*_t6;
  const double _t1681 = _t1534*_t1680;
  const double _t1682 = _hc2[3]*_t254*_t709*_t76;
  const double _t1683 = _t1532*_t238;
  const double _t1684 = _t1535*_t238;
  const double _t1685 = _t237*_t667;
  const double _t1686 = _t1685*_t718;
  const double _t1687 = _t1239*_t977;
  const double _t1688 = _t1468*_t210;
  const double _t1689 = _t163*_t667;
  const double _t1690 = _t1689*_t752;
  const double _t1691 = _t1472*_t210;
  const double _t1692 = _t405*_t719;
  const double _t1694 = _t735*_t748;
  const double _t1696 = _t1601*_t218;
  const double _t1697 = (0.1e1 / 0.64e2)*_t230;
  const double _t1698 = _t1520*_t736;
  const double _t1700 = _t230*_t594*_t709;
  const double _t1701 = _t576*_t726;
  const double _t1702 = _t714*_t724;
  const double _t1703 = _t1702*_t229;
  const double _t1705 = (0.1e1 / 0.12288e5)*_t726;
  const double _t1706 = (0.19e2 / 0.24576e5)*_t1701 + (0.1e1 / 0.49152e5)*_t1703 - _t1704*_t1705 + (0.5e1 / 0.98304e5)*_t724;
  const double _t1709 = _t594*_t731;
  const double _t1710 = _t50*_t749;
  const double _t1711 = _t217*_t749;
  const double _t1713 = _t1523*_t230;
  const double _t1714 = _t217*_t66;
  const double _t1715 = _t217*_t439;
  const double _t1716 = _t490*_t857;
  const double _t1717 = _t1716*_t235;
  const double _t1718 = _t1717*_t608;
  const double _t1719 = 0.2e1*_t1517;
  const double _t1720 = _t1266*_t214;
  const double _t1721 = _t1504*_t732;
  const double _t1722 = _t226*_t731;
  const double _t1723 = _t1471*_t1692 + _t1677*_t1679 - _t1677*_t1681 + (0.1e1 / 0.8e1)*_t1682 - 0.3e1 / 0.4e1*_t1683 + (0.3e1 / 0.4e1)*_t1684 + (0.3e1 / 0.2e1)*_t1686 + _t1687*_t1688 + (0.3e1 / 0.2e1)*_t1690 + _t1691*_t752 + _t753*(_t1268*_t1718 + 0.3e1*_t1306*_t1514 + _t1514*_t1708*_t1714 + _t1516*_t745 - 0.1e1 / 0.128e3*_t1693*_t1694 + _t1695*_t1696 + _t1697*_t1698 - _t1699*_t1700 - _t1699*_t1711*_t709 + _t1706*_t71 + _t1708*_t1709 + _t1708*_t1715*_t741 + (0.1e1 / 0.64e2)*_t1710*_t736 + _t1712*_t1713 + _t1719*_t741 + _t202*((0.1e1 / 0.16e2)*_hc1[1]*_t212*_t230*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.128e3)*_hc3[2]*_t1680*_t38*_t40*_t41*_t50*_t57*_t66*_t733 - _t155*_t1706 - _t1695*_t1720 - _t1697*_t1721 - _t1708*_t1722) + 0.3e1*_t731*_t763 + 0.3e1*_t741*_t742);
  const double _t1724 = _t240*_t756;
  const double _t1725 = _t1704*_t227;
  const double _t1726 = (0.19e2 / 0.12288e5)*_t1701 + (0.5e1 / 0.49152e5)*_t724;
  const double _t1727 = (0.1e1 / 0.24576e5)*_t1703 - _t1725*_t222 + _t1726;
  const double _t1728 = _t1678*_t1720;
  const double _t1729 = _t1721*_t245;
  const double _t1730 = _t1504*_t773;
  const double _t1731 = -0.1e1 / 0.12e2*_hc1[1]*_t212*_t230*_t28*_t29*_t34*_t50*_t57*_t709 + _t1730*_t230;
  const double _t1732 = -0.1e1 / 0.48e2*_hc1[1]*_t212*_t245*_t28*_t29*_t34*_t50*_t57*_t709 - 0.1e1 / 0.64e2*_hc3[2]*_t1680*_t38*_t40*_t41*_t50*_t57*_t66*_t733 + _t1722*_t240 + (0.1e1 / 0.16e2)*_t1728 + (0.1e1 / 0.192e3)*_t1729 + _t1731;
  const double _t1733 = _t155*_t1727 + _t1732;
  const double _t1734 = _t756*_t763;
  const double _t1735 = _t742*_t762;
  const double _t1736 = _t1306*_t1564;
  const double _t1737 = _t245*_t594;
  const double _t1738 = _t245*_t750;
  const double _t1739 = _t50*_t765;
  const double _t1740 = _t1520*_t774;
  const double _t1741 = -_t1598*_t1711 - _t1700*_t775 + _t1710*_t774 + _t1740*_t230;
  const double _t1742 = _t1242*_t1738 + _t1339*_t741 + _t1347*_t1514 + _t1389*_t1514 - _t1507*_t1737 - _t1507*_t766 + _t1520*_t245*_t737 + _t1524*_t741 + _t1570*_t738 + _t1678*_t1699*_t218 - 0.1e1 / 0.64e2*_t1693*_t1694 + _t1709*_t240 + _t1713*_t652 + _t1739*_t737 + _t1741 + _t731*_t779;
  const double _t1743 = _t1517*_t762 + _t1568*_t741 + _t1727*_t71 + _t1742;
  const double _t1744 = _t1318*_t977;
  const double _t1745 = _t210*_t769;
  const double _t1746 = _t210*_t718;
  const double _t1747 = (0.3e1 / 0.4e1)*_t76;
  const double _t1748 = _t1532*_t252;
  const double _t1749 = _t1535*_t252;
  const double _t1750 = -_t1683 + _t1684;
  const double _t1751 = _t1679*_t1747 - _t1681*_t1747 + (0.1e1 / 0.4e1)*_t1682 + _t1686 + _t1690 - 0.1e1 / 0.4e1*_t1748 + (0.1e1 / 0.4e1)*_t1749 + _t1750;
  const double _t1752 = _t1745*_t752 + _t1746*_t768 + _t1751;
  const double _t1753 = (0.19e2 / 0.6144e4)*_t1701 + (0.5e1 / 0.24576e5)*_t724;
  const double _t1754 = (0.1e1 / 0.12288e5)*_t1703 - _t1725*_t243 + _t1753;
  const double _t1755 = _t216*_t778;
  const double _t1756 = -0.1e1 / 0.12e2*_hc1[1]*_t212*_t245*_t28*_t29*_t34*_t50*_t57*_t709 - 0.1e1 / 0.32e2*_hc3[2]*_t1680*_t38*_t40*_t41*_t50*_t57*_t66*_t733 + (0.1e1 / 0.8e1)*_t1728 + _t1730*_t245 + _t1731 + _t1755*_t226;
  const double _t1757 = 0.2e1*_t1339;
  const double _t1758 = 0.2e1*_t1347;
  const double _t1759 = 0.2e1*_t1568;
  const double _t1760 = _t1717*_t653;
  const double _t1761 = _t439*_t762;
  const double _t1762 = _t1564*_t66;
  const double _t1763 = _t1678*_t1696;
  const double _t1764 = _t1265*_t439;
  const double _t1765 = _t1265*_t66;
  const double _t1766 = _t1321*_t1738 + _t1523*_t776 + _t1569*_t249*_t67 + _t1570*_t230*_t652 + _t1597*_t1765 - _t1598*_t1737 - _t1598*_t766 - 0.1e1 / 0.32e2*_t1693*_t1694 + _t1739*_t774 + _t1740*_t245 + _t1741 + _t1755*_t594 + (0.1e1 / 0.8e1)*_t1763 + _t1764*_t784 + _t742*_t784 + _t763*_t778;
  const double _t1767 = _t1586*_t210;
  const double _t1768 = _t163*_t771;
  const double _t1769 = _t634*_t719;
  const double _t1770 = (0.3e1 / 0.2e1)*_t76;
  const double _t1771 = _t163*_t628;
  const double _t1772 = _t628*_t769;
  const double _t1773 = _t1679*_t1770 - _t1681*_t1770 + (0.1e1 / 0.2e1)*_t1682 - _t1748 + _t1749 + _t1750 + _t1771*_t785 + _t1772*_t251;
  const double _t1774 = _t763*_t786;
  const double _t1775 = _t216*_t226;
  const double _t1776 = _t742*_t788;
  const double _t1777 = _t1306*_t1615;
  const double _t1778 = _t216*_t594;
  const double _t1779 = _t251*_t718;
  const double _t1780 = 0.3e1*_t76;
  const double _t1781 = _t634*_t772;
  const double _t1782 = _t405*_t772;
  const double _t1784 = _t1702*_t244;
  const double _t1786 = _t1785*_t227;
  const double _t1787 = (0.19e2 / 0.3072e4)*_t1701 + (0.1e1 / 0.12288e5)*_t1784 - _t1786*_t243 + (0.5e1 / 0.12288e5)*_t724;
  const double _t1788 = _t1712*_t778;
  const double _t1789 = _t1716*_t249;
  const double _t1790 = _t1789*_t653;
  const double _t1791 = _t1753 + (0.1e1 / 0.24576e5)*_t1784 - _t1786*_t222;
  const double _t1792 = -_t1705*_t1785 + _t1726 + (0.1e1 / 0.49152e5)*_t1784;
  const double _t1793 = _t240*_t786;
  const double d3F_dna3 = _t210*(_t106*_t971 + _t163*(_t114*_t856 + _t202*(_t133*_t820 - _t155*_t951 - _t343*_t965*_t967 + _t363*_t491 - _t363*_t961 - _t397*_t942 + _t485*_t821 + _t491*_t936 + _t494*_t926 + _t501*_t861 - _t560*_t953 - _t68*_t856 - _t818*_t969 + _t822*_t960 + _t826*_t968 - _t860*_t969 + _t903*_t952 + 0.3e1*_t907*_t957 - _t907*_t958*_t959 - _t936*_t961 + _t953*_t955 + 0.3e1*_t965*_t966) + _t303*_t821 + _t305*_t861 + 0.2e1*_t401*_t865 + _t440*_t862 + _t441*_t862 + _t609*(0.4e1*_hc1[0]*_t129*_t130*_t131*_t150*_t50*_t53 + 0.2e1*_hc1[0]*_t130*_t131*_t343*_t393*_t50*_t53 + 0.2e1*_hc1[0]*_t130*_t131*_t363*_t50*_t53*_t66 + 0.4e1*_t112*_t129*_t130*_t131*_t50*_t53*_t66 - _t274*_t864 - _t395*_t863 - 0.2e1*_t399 - 0.2e1*_t400) + _t71*_t951 + _t817*_t818 + _t817*_t860 + _t819*_t820 + _t822*_t823 + _t825*_t826 + _t859*(0.3e1*_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t66 - 0.3e1*_t154 - 0.3e1*_t156)) + _t165*_t923 + _t315*_t409 + 0.2e1*_t356*_t973 - _t402*_t406 + 0.3e1*_t402*_t411 + 0.2e1*_t402*_t972 + _t403*_t975*_t983 + _t918 + _t974*_t975 + _t975*_t981 + _t978*(-0.2e1*_t115 - 0.2e1*_t151 - 0.2e1*_t159)) + 0.3e1*_t269*_t816 + 0.3e1*_t270 + 0.6e1*_t271 + 0.3e1*_t413*_t629 + 0.3e1*_t414 + _t420*(_hc2[4]*_t794 - _t258*(-_t258*(_hc2[6]*_t82 - _t804) + _t797*_t82 + _t803 - _t806*_t86 + _t807) + _t260*_t802 + _t262*_t808 + _t264*_t811 + _t815 + _t82*(_hc2[7]*_t257 - _t258*_t797 - _t799*_t86 + _t801 + _t82*(_hc2[9]*_t82 - _t795)) - _t86*(_hc2[13]*_t257 - _t258*_t806 + _t799*_t82 + _t810 - _t86*(_hc2[18]*_t82 - _t809)));
  const double d3F_dna2_dnb = _t1104*_t269 + _t1105*_t629 + _t1106*_t816 + _t1107 + _t210*(_t1045 + _t1050*_t165 + _t1087*_t508 + _t1089*_t160 + _t1090*_t980 + _t1091*_t978 + _t1092*_t976 + _t1094*_t1095 + _t1096*_t160*_t983 + _t163*(_t1010*_t114 + _t1011*_t273 + _t1012*_t401 + _t1013*_t440 + _t1013*_t441 + _t1076*_t71 + _t197*_t825 + _t201*_t989 + _t202*(-_t1010*_t68 - _t1011*_t398 - _t1015*_t1077 - _t1015*_t1084 + _t1051*_t494 - _t1052*_t396*_t959 + _t1052*_t957 + _t1058*_t394*_t498 + _t1058*_t395*_t954 - _t1058*_t397 + _t1066*_t491 - _t1066*_t961 - _t1070*_t397 - _t1076*_t155 + _t1078*_t363 - _t1079*_t363 + 0.2e1*_t1080*_t471 - _t1081*_t343*_t560 + _t1081*_t966 + _t1082*_t423 + _t1082*_t424 + _t1083*_t193 + _t1085*_t485 + _t1086*_t994 + 0.2e1*_t113*_t192*_t485 + 0.2e1*_t150*_t192*_t501 + _t182*_t960 + _t197*_t968 + _t302*_t488 + _t392*_t499 - _t398*_t985 + 0.2e1*_t484*_t501 - _t57*_t984 - _t57*_t996) + _t273*_t985 + _t274*_t988 + _t304*_t438 + _t306*_t484 + _t309*_t990 + _t392*_t679 + _t401*_t530 + _t401*_t532 + _t423*_t986 + _t424*_t986 + _t505*_t865 + _t609*(_t1014 - _t1015*_t490 + _t1016 + 0.2e1*_t192*_t491 + 0.2e1*_t489 + 0.2e1*_t495 - 0.2e1*_t496 - 0.2e1*_t497 + 0.2e1*_t500 - 0.2e1*_t503 - 0.2e1*_t504) + _t70*_t984 + _t70*_t996 + _t859*_t995 + _t991*_t992 + _t993*_t994) + _t178*_t971 + _t204*_t974 + _t356*_t567 + _t402*_t507 - _t406*_t506 + _t409*_t447 + _t412*_t506 + _t468*_t973 + _t506*_t972) + _t270 + _t272 + _t413*_t513 + _t414 + _t420*(_hc2[4]*_t1002 + _t256*_t260 + _t257*_t415 - _t258*(_hc2[5]*_t256 + _t1098*_t82 + _t1102) + _t262*_t800 + _t264*_t267 + _t267*_t417 + _t416*_t800 + _t815 + _t82*(_hc2[7]*_t256 + _t1097*_t82 + _t1100) - _t86*(_hc2[13]*_t256 + _t1099*_t82 + _t1103));
  const double d3F_dna_dnb2 = _t1104*_t1106 + _t1105*_t513 + _t1107 + 0.2e1*_t1108 + _t210*(_t1089*_t204 + 0.2e1*_t1090*_t1093 + _t1096*_t1174 + _t1096*_t1180 + _t1109*_t82 - _t1110 - _t1111 + _t1160*_t165 + _t1171*_t160 + _t1172*_t406 + _t1173*_t970 + _t1175*_t468 + _t1176*_t160 + _t1178*_t160 + _t1179*_t508 + _t1181 + _t163*(_t1012*_t1013 + _t1013*_t530 + _t1013*_t532 + _t1077*_t1115 + _t1084*_t1115 + _t1112*_t70 + _t1113*_t273 + _t1114*_t531 + _t1116*_t991 + _t1117*_t858 + _t1134*_t114 + _t1135*_t70 + _t1136*_t273 + _t1137*_t484 + _t1138*_t609 + _t1162*_t71 + _t202*(_t1014*_t192 - _t1015*_t1164 - _t1015*_t1169 + _t1016*_t192 + 0.2e1*_t1078*_t471 + _t1080*_t554 + _t1085*_t488 + 0.2e1*_t1086*_t197 - _t1112*_t57 - _t1113*_t398 - _t1134*_t68 - _t1135*_t57 - _t1136*_t398 - _t1152*_t493 + _t1161*_t494 - _t1162*_t155 - _t1163*_t396*_t54 + _t1163*_t956 + 0.2e1*_t1165*_t182 + _t1166*_t965 + _t1167*_t423 + _t1167*_t424 + _t1168*_t133 + _t1170*_t150 - _t192*_t471*_t490*_t863 + 0.2e1*_t484*_t499 + _t485*_t529 + _t491*_t554 + _t501*_t558 - _t545*_t560*_t965 + _t545*_t952*_t963 - _t554*_t961 + _t559*_t955*_t963 - _t561*_t963) + _t303*_t529 + _t305*_t558 + _t423*_t988 + _t424*_t988 + _t440*_t564 + _t441*_t564 + _t515*_t986 + _t990*_t991) + 0.4e1*_t254*_t457*_t9 + _t409*_t535 + _t411*_t565 + _t506*_t568) + _t420*(-_hc2[4]*_t255 - _hc2[4]*_t792 + (0.4e1 / 0.9e1)*_t1*_t3*_t40*_t417 - _t1182 - _t1184 + _t1185*_t82 + (0.56e2 / 0.9e1)*_t13*_t140*_t416 + 0.4e1*_t254*_t415*_t9 - _t812 - _t814) + _t511*_t816 + _t512 + _t569*_t629 + _t570;
  const double d3F_dnb3 = 0.3e1*_t1104*_t511 + 0.6e1*_t1108 + _t210*(_t1092*_t1220*_t508 + _t1171*_t1220 + _t1172*_t566 + _t1173*_t189*_t407 + _t1175*_t550 + _t1176*_t1220 + _t1178*_t204 + _t1209 + _t1210*_t165 + 0.2e1*_t1219*_t565 + _t163*(0.2e1*_t1012*_t564 + 0.3e1*_t1115*_t1164 + _t1117*_t1198 + _t1138*_t682 + _t114*_t1197 + _t1189*_t817 + _t1190*_t987 + _t1191*_t677 + _t1192*_t1193 + _t1199*_t817 + _t1200*_t679 + _t1201*_t530 + _t1201*_t532 + _t1216*_t71 + _t202*(-_t1070*_t561 + _t1078*_t1214 + _t1078*_t554 - _t1079*_t1214 - _t1079*_t554 + 0.3e1*_t1081*_t1166 - _t1081*_t545*_t967 + _t1170*_t1193 - _t1189*_t969 + _t1190*_t193 + _t1191*_t488 - _t1197*_t68 - _t1199*_t969 + _t1200*_t499 + _t1207*_t952 + _t1211*_t494 - _t1216*_t155 - _t1217*_t560 + _t1217*_t955 - _t1218*_t54*_t958 + 0.3e1*_t1218*_t956 + 0.3e1*_t182*_t487*_t554)) + _t189*_t408*_t535 + 0.3e1*_t507*_t565) + _t420*(_hc2[4]*_t1187 - _t1182 - _t1184 + _t1185*_t169 + _t1188*_t415 + _t416*_t808 + _t417*_t811 + _t815) + 0.3e1*_t512 + 0.3e1*_t513*_t569 + 0.3e1*_t570;
  const double d3F_dna2_dgaa = _t1308;
  const double d3F_dna2_dgab = _t1234*_t252 + 0.2e1*_t1236 + _t1237*_t665 + _t1238*_t660 + 0.2e1*_t1316 + _t210*(_t1087*_t634 + _t1095*_t1317 + _t1318*_t978 + _t163*(_t1083*_t1321 + _t114*_t1331 + _t1262*_t1332 + _t1263*_t1333 + _t1271*_t750 + _t1272*_t653 + _t1319*_t70 + _t1320*_t273 + _t1322*_t273 + _t1334*_t994 + _t1335*_t859 + _t1336*_t440 + _t1336*_t441 + _t1337*_t594 + _t1339*_t401 + _t1345*_t71 + _t202*(0.2e1*_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t650 + _hc1[0]*_t130*_t131*_t245*_t343*_t50*_t53 + _hc1[0]*_t130*_t131*_t245*_t363*_t50*_t53 + (0.1e1 / 0.6e1)*_hc1[1]*_t129*_t130*_t131*_t150*_t207*_t212*_t28*_t29*_t34*_t50 + (0.1e1 / 0.12e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t343*_t393*_t50 + (0.1e1 / 0.12e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t363*_t50*_t66 + 0.2e1*_t112*_t129*_t130*_t131*_t245*_t50*_t53 + 0.2e1*_t129*_t130*_t131*_t50*_t53*_t642*_t66 - _t1305*_t1346 - _t1307*_t1347 - _t1319*_t57 - _t1320*_t398 - _t1322*_t398 - _t1331*_t68 - _t1337*_t226 - _t1345*_t155) + _t245*_t825 + _t249*_t989 + _t304*_t643 + _t306*_t650 + _t392*_t779 + _t609*(0.2e1*_hc1[0]*_t129*_t130*_t131*_t245*_t50*_t53 + (0.1e1 / 0.6e1)*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t50*_t66 - _t1338*_t150 - 0.2e1*_t654 - 0.2e1*_t655 - 0.2e1*_t656) + _t635*_t986 + _t658*_t865 + _t750*_t823) + _t251*_t974 + _t251*_t981 - _t406*_t659 + _t412*_t659 + _t659*_t972) + _t413*_t667 + _t420*(_t1228 - _t1310*_t262 + _t1315 - _t258*(_hc2[6]*_t207*_t36*_t82 - _t1313) + _t82*(_hc2[8]*_t207*_t36*_t82 - _t1312) - _t86*(_hc2[14]*_t207*_t36*_t82 - _t1314)) + 0.2e1*_t661 + 0.2e1*_t666;
  const double d3F_dna2_dgbb = _t1308;
  const double d3F_dna_dnb_dgaa = _t1393;
  const double d3F_dna_dnb_dgab = _t1104*_t665 + _t1236 + _t1316 + _t1352*_t252 + _t1353 + _t1396 + _t210*(_t1088*_t251 + _t1094*_t251 + _t1174*_t634 + _t1179*_t634 + _t1180*_t634 + _t1219*_t659 + _t1318*_t1354 + _t1397*_t406 + _t163*(_t1012*_t658 + _t1077*_t1403 + _t1084*_t1403 + _t1114*_t249 + _t1116*_t1332 + _t114*_t1409 + _t1263*_t697 + _t1321*_t423 + _t1321*_t424 + _t1332*_t990 + _t1335*_t1371 + _t1339*_t505 + _t1369*_t644 + _t1370*_t750 + _t1374*_t750 + _t1375*_t653 + _t1398*_t70 + _t1399*_t70 + _t1400*_t70 + _t1401*_t70 + _t1402*_t70 + _t1410*_t609 + _t1411*_t594 + _t1414*_t71 + _t202*(_t1086*_t245 + _t1165*_t750 + _t133*_t693 - _t1347*_t1390 - _t1388*_t1415 + _t1391*_t644 + _t1392*_t697 - _t1398*_t57 - _t1399*_t57 - _t1400*_t57 - _t1401*_t57 - _t1402*_t57 - _t1409*_t68 - _t1411*_t226 - _t1414*_t155 + _t192*_t245*_t501 + _t192*_t485*_t750 + _t193*_t635 + _t485*_t696 + _t488*_t643 + _t499*_t650 + _t501*_t698) + _t245*_t993 + _t303*_t696 + _t305*_t698 + _t440*_t703 + _t441*_t703 + _t484*_t779 + _t530*_t658 + _t532*_t658 + _t635*_t987 + _t643*_t677 + _t650*_t679 + _t693*_t819) + _t411*_t704 + _t507*_t659) + _t420*(0.2e1*_t1349 + _t1394*_t82 + _t1395) + _t509*_t667 + _t513*_t660 + _t629*_t705 + _t661 + _t666 + _t706 + _t707*_t816 + _t708;
  const double d3F_dna_dnb_dgbb = _t1393;
  const double d3F_dnb2_dgaa = _t1455;
  const double d3F_dnb2_dgab = 0.2e1*_t1353 + 0.2e1*_t1396 + _t1417*_t252 + _t1418*_t707 + _t210*(_t1171*_t251 + _t1176*_t251 + _t1219*_t704 + _t1318*_t1420 + _t1397*_t566 + _t1419*_t1456 + _t1421*_t634 + _t163*(_t1012*_t703 + _t1137*_t698 + _t114*_t1461 + _t1164*_t1462 + _t1168*_t1321 + _t1169*_t1462 + _t1192*_t245 + _t1335*_t1432 + _t1339*_t564 + _t1369*_t1463 + _t1410*_t682 + _t1424*_t249 + _t1426*_t696 + _t1431*_t750 + _t1435*_t750 + _t1436*_t653 + _t1457*_t70 + _t1458*_t273 + _t1459*_t273 + _t1464*_t530 + _t1464*_t532 + _t1465*_t594 + _t1467*_t71 + _t202*(0.2e1*_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t698 + _hc1[0]*_t130*_t131*_t245*_t50*_t53*_t545 + _hc1[0]*_t130*_t131*_t245*_t50*_t53*_t554 + (0.1e1 / 0.6e1)*_hc1[1]*_t130*_t131*_t192*_t197*_t207*_t212*_t28*_t29*_t34*_t50 + (0.1e1 / 0.12e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t393*_t50*_t545 + (0.1e1 / 0.12e2)*_hc1[1]*_t130*_t131*_t207*_t212*_t28*_t29*_t34*_t50*_t554*_t66 + 0.2e1*_t130*_t131*_t181*_t192*_t245*_t50*_t53 + 0.2e1*_t130*_t131*_t192*_t50*_t53*_t66*_t695 - _t1346*_t1453 - _t1347*_t1454 - _t1457*_t57 - _t1458*_t398 - _t1459*_t398 - _t1461*_t68 - _t1465*_t226 - _t1467*_t155) + _t558*_t779 + _t693*_t988) + _t568*_t704) + _t420*(_t1394*_t169 + _t1395 + _t1416) + _t514*_t705 + _t569*_t667 + 0.2e1*_t706 + 0.2e1*_t708;
  const double d3F_dnb2_dgbb = _t1455;
  const double d3F_dna_dgaa2 = _t1547;
  const double d3F_dna_dgaa_dgab = _t1537*_t768 + _t1540*_t769 + _t1578 + _t1583 + _t210*(_t1317*_t237 + _t1318*_t1470 + _t1574*_t406 + _t1575 + _t163*(_t1077*_t1564 + _t1084*_t1564 + _t1335*_t1518 + _t1556*_t71 + _t1557*_t70 + _t1567*_t609 + _t1573 + _t202*(_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t756 - _t155*_t1556 - _t1557*_t57 - _t1563) + _t305*_t756 + _t440*_t762 + _t441*_t762) + _t411*_t768);
  const double d3F_dna_dgaa_dgbb = _t1547;
  const double d3F_dna_dgab2 = -_t1533 + _t1536 + _t1537*_t785 + _t1608*_t665 + _t1609*_t769 + _t1611 + _t210*(_t1317*_t251 + _t1318*_t1584 + _t1585*_t406 + _t1586*_t659 + _t163*(_t1077*_t1597 + _t1084*_t1597 + _t114*_t1594 + _t1263*_t776 + _t1333*_t1570 + 0.2e1*_t1334*_t245 + _t1335*_t1600 + _t1336*_t1339 + _t1336*_t1568 + _t1346*_t1571 + _t1346*_t1572 - _t1519*_t594*_t775 + _t1521*_t774 + _t1522*_t774 + _t1587*_t70 + _t1588*_t273 + _t1595*_t635 + _t1596*_t643 - _t1598*_t595 + _t1599*_t650 + _t1602*_t609 + _t1606*_t71 + _t202*(_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t778 + (0.1e1 / 0.6e1)*_hc1[1]*_t129*_t130*_t131*_t207*_t212*_t245*_t28*_t29*_t34*_t50 + (0.1e1 / 0.12e2)*_hc1[1]*_t150*_t212*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.48e2)*_hc3[2]*_t129*_t130*_t131*_t38*_t40*_t41*_t50*_t66*_t714*_t733 - _t1338*_t650 - _t1505*_t773 - _t1508*_t1598 - _t155*_t1606 - _t1587*_t57 - _t1588*_t398 - _t1594*_t68) + _t305*_t778 + _t440*_t784 + _t441*_t784 + _t650*_t780) + _t411*_t785) + _t420*(_hc2[6]*_t622*_t714*_t82 - _t1527 - _t1607) + _t660*_t771;
  const double d3F_dna_dgab_dgbb = _t1537*_t789 + _t1583 + _t1609*_t718 + _t1619 + _t210*(_t1239*_t1584 + _t1575 + _t1617*_t406 + _t1618*_t983 + _t163*(_t1077*_t1615 + _t1084*_t1615 + _t1268*_t1600 + _t1573 + _t1613*_t71 + _t1614*_t70 + _t1616*_t609 + _t202*(_hc1[0]*_t129*_t130*_t131*_t50*_t53*_t786 - _t155*_t1613 - _t1563 - _t1614*_t57) + _t305*_t786 + _t440*_t788 + _t441*_t788) + _t411*_t789);
  const double d3F_dna_dgbb2 = _t1547;
  const double d3F_dnb_dgaa2 = _t1650;
  const double d3F_dnb_dgaa_dgab = _t1578 + _t1647*_t768 + _t1648*_t769 + _t1665 + _t210*(_t1318*_t1621 + _t1456*_t237 + _t1574*_t566 + _t163*(_t1164*_t1564 + _t1169*_t1564 + _t1335*_t1639 + _t1567*_t682 + _t1654*_t71 + _t1655*_t70 + _t1663 + _t202*(_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t756 - _t155*_t1654 - _t1655*_t57 - _t1660) + _t530*_t762 + _t532*_t762 + _t679*_t756) + _t1664 + _t507*_t768);
  const double d3F_dnb_dgaa_dgbb = _t1650;
  const double d3F_dnb_dgab2 = _t1608*_t707 + _t1611 - _t1645 + _t1646 + _t1647*_t785 + _t1674*_t769 + _t210*(_t1318*_t1666 + _t1456*_t251 + _t1585*_t566 + _t1586*_t704 + _t163*(_t114*_t1670 + _t1164*_t1597 + _t1169*_t1597 + _t1335*_t1671 + _t1339*_t1464 + _t1346*_t1661 + _t1346*_t1662 + _t1347*_t1462 + _t1369*_t776 + _t1463*_t1570 + _t1464*_t1568 + _t1595*_t693 + _t1596*_t696 - _t1598*_t678 + _t1599*_t698 + _t1602*_t682 - _t1640*_t594*_t775 + _t1641*_t774 + _t1642*_t774 + _t1667*_t70 + _t1668*_t273 + _t1673*_t71 + _t202*(_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t778 + (0.1e1 / 0.6e1)*_hc1[1]*_t130*_t131*_t192*_t207*_t212*_t245*_t28*_t29*_t34*_t50 + (0.1e1 / 0.12e2)*_hc1[1]*_t197*_t212*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.48e2)*_hc3[2]*_t130*_t131*_t192*_t38*_t40*_t41*_t50*_t66*_t714*_t733 - _t1338*_t698 - _t155*_t1673 - _t1598*_t1636 - _t1634*_t773 - _t1667*_t57 - _t1668*_t398 - _t1670*_t68) + _t530*_t784 + _t532*_t784 + _t679*_t778 + _t698*_t780) + _t507*_t785) + _t420*(_hc2[6]*_t169*_t622*_t714 - _t1607 - _t1644) + _t705*_t771;
  const double d3F_dnb_dgab_dgbb = _t1619 + _t1647*_t789 + _t1665 + _t1674*_t718 + _t210*(_t1092*_t1618 + _t1239*_t1666 + _t1617*_t566 + _t163*(_t1164*_t1615 + _t1169*_t1615 + _t1268*_t1671 + _t1616*_t682 + _t1663 + _t1675*_t71 + _t1676*_t70 + _t202*(_hc1[0]*_t130*_t131*_t192*_t50*_t53*_t786 - _t155*_t1675 - _t1660 - _t1676*_t57) + _t530*_t788 + _t532*_t788 + _t679*_t786) + _t1664 + _t507*_t789);
  const double d3F_dnb_dgbb2 = _t1650;
  const double d3F_dgaa3 = _t1723;
  const double d3F_dgaa2_dgab = _t1574*_t1692 + _t1685*_t769 + _t1688*_t1744 + _t1689*_t768 + _t1752 + _t753*(_t1335*_t1718 + _t1389*_t1564 + _t1524*_t762 + _t1567*_t745 + _t1724*_t594 + 0.2e1*_t1734 + 0.2e1*_t1735 + 0.2e1*_t1736 + _t1743 + _t202*(-_t1724*_t226 - _t1733));
  const double d3F_dgaa2_dgbb = _t1723;
  const double d3F_dgaa_dgab2 = _t1585*_t1692 + _t1744*_t1769 + _t1767*_t768 + _t1768*_t768 + _t1773 + _t237*_t769*_t771 + _t753*(_t1335*_t1760 + _t1346*_t1761 + _t1346*_t1762 + _t1564*_t1758 + _t1599*_t756 + _t1602*_t745 + _t1754*_t71 + _t1757*_t762 + _t1759*_t762 + _t1766 + _t202*(-_t1338*_t756 - _t155*_t1754 - _t1756) + _t756*_t780);
  const double d3F_dgaa_dgab_dgbb = _t1617*_t1692 + _t1687*_t1769 + _t1752 + _t1771*_t768 + _t1771*_t789 + _t1772*_t237 + _t1779*_t628 + _t753*(_t1265*_t1761 + _t1265*_t1762 + _t1268*_t1760 + _t1615*_t1765 + _t1616*_t745 + _t1734 + _t1735 + _t1736 + _t1743 + _t1764*_t788 + _t1774 + _t1776 + _t1777 + _t1778*_t756 + _t1778*_t786 + _t202*(-_t1733 - _t1775*_t756 - _t1775*_t786));
  const double d3F_dgaa_dgbb2 = _t1723;
  const double d3F_dgab3 = _t1585*_t1782 + _t1679*_t1780 - _t1681*_t1780 + _t1682 + 0.3e1*_t1689*_t785 + _t1744*_t1781 - 0.3e1*_t1748 + 0.3e1*_t1749 + _t1767*_t785 + 0.3e1*_t251*_t667*_t769 + _t753*(_t1335*_t1790 + 0.3e1*_t1339*_t784 + 0.3e1*_t1347*_t1597 + (0.1e1 / 0.2e1)*_t1570*_t1707*_t245 + _t1597*_t1712*_t1714 + _t1602*_t781 - 0.1e1 / 0.16e2*_t1693*_t1694 + (0.1e1 / 0.16e2)*_t1698*_t245 + _t1712*_t1715*_t784 - _t1737*_t1783 + (0.1e1 / 0.16e2)*_t1739*_t736 + _t1759*_t784 + (0.1e1 / 0.4e1)*_t1763 - _t1783*_t766 + _t1787*_t71 + _t1788*_t594 + _t202*((0.1e1 / 0.4e1)*_hc1[1]*_t212*_t245*_t28*_t29*_t34*_t50*_t57*_t709 + (0.1e1 / 0.16e2)*_hc3[2]*_t1680*_t38*_t40*_t41*_t50*_t57*_t66*_t733 - _t155*_t1787 - 0.1e1 / 0.4e1*_t1728 - 0.1e1 / 0.16e2*_t1729 - _t1788*_t226) + 0.3e1*_t778*_t779);
  const double d3F_dgab2_dgbb = _t1617*_t1782 + _t1687*_t1781 + _t1745*_t789 + _t1746*_t785 + _t1768*_t789 + _t1773 + _t1779*_t771 + _t753*(_t1268*_t1790 + _t1346*_t439*_t788 + _t1415*_t1615 + _t1517*_t784 + _t1568*_t788 + _t1599*_t786 + _t1615*_t1758 + _t1616*_t781 + _t1757*_t788 + _t1766 + _t1791*_t71 + _t202*(-_t1338*_t786 - _t155*_t1791 - _t1756) + _t780*_t786);
  const double d3F_dgab_dgbb2 = _t1471*_t1782 + _t1618*_t1687*_t210 + _t1689*_t789 + _t1691*_t789 + _t1751 + _t1779*_t667 + _t753*(_t1268*_t1789*_t608 + _t1389*_t1615 + _t1516*_t781 + _t1524*_t788 + _t1719*_t788 + _t1742 + 0.2e1*_t1774 + 0.2e1*_t1776 + 0.2e1*_t1777 + _t1792*_t71 + _t1793*_t594 + _t202*(-_t155*_t1792 - _t1732 - _t1793*_t226));
  const double d3F_dgbb3 = _t1723;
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