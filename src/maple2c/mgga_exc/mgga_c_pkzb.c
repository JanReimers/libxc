/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_pkzb
*/

#ifndef _MGGA_C_PKZB_KERNEL_BODY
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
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
  const double d2f_drs2 = 0;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0;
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
  const double _t13 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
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
  const double _t22 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t23 = (_t10 * _t10);
  const double _t24 = _hc2[2]*_t7;
  const double _t25 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t26 = _t16*_t25;
  const double _t27 = _hc2[1]*_t15;
  const double _t28 = 0.2e1*_t13;
  const double _t29 = pow(_t1, -0.5e1);
  const double _t30 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t31 = _t13*_t29*_t30;
  const double _t32 = _hc2[0]*_t6;
  const double _t33 = -_t24 - _t26 - _t27*_t28 - _t31*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = (_t18 * _t18 * _t18);
  const double _t35 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t36 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t37 = 0.4e1*_t13;
  const double _t38 = _t29*_t32;
  const double _t39 = _t30*_t38;
  const double _t40 = -0.2e1*_t24 - 0.2e1*_t26 - _t27*_t37 - _t28*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t41 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _hc3[0]*_t11;
  const double _t43 = _hc2[4]*_t42;
  const double _t44 = (M_PI * M_PI * M_PI * M_PI)/(_t4 * _t4);
  const double _t45 = _t2*_t44;
  const double _t46 = _t43*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _t42*_t45;
  const double _t48 = _hc2[5]*_t47;
  const double _t49 = _t14*_t44;
  const double _t50 = _t43*_t49;
  const double _t51 = _t18*_t45;
  const double _t52 = _t22*_t23;
  const double _t53 = 0.2e1*_hc3[0]*_t52;
  const double _t54 = _hc2[4]*_t53;
  const double _t55 = _t51*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t42*_t49;
  const double _t57 = _hc3[0]*_t52;
  const double _t58 = 0.4e1*_hc2[5]*_t57;
  const double _t59 = _t45*_t54;
  const double _t60 = _hc3[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc2[7]*_t47;
  const double _t62 = ((_hc2[4]) * (_hc2[4]));
  const double _t63 = pow(M_PI, 0.6e1);
  const double _t64 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t65 = _t41*_t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t42*_t66;
  const double _t68 = _t53*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _t43*_t65;
  const double _t70 = _hc2[4]*_t65;
  const double _t71 = _t62*_t63*_t64*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t72 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t73 = 0.6e1*_t52;
  const double _t74 = _hc3[0]*_t72;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t19;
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
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t20*_t22*_t23*_t3*_t5 - _t20*_t21 - _t21*_t33;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t22*_t23*_t3*_t33*_t5 + 0.2e1*_hc3[0]*_t18*_t22*_t23*_t3*_t40*_t5 + 0.2e1*_hc3[0]*_t20*_t22*_t23*_t3*_t36*_t5 + 0.2e1*_hc3[0]*_t22*_t23*_t3*_t34*_t5 - _t19*_t33 - _t19*_t40 - _t21*_t34 - _t21*(-0.3e1*_hc2[1]*_t31*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t30*_t32*_t41*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t38*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t25*_t27 - 0.2e1*_t25*_t39) - _t34*_t35*_t9;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t46;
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
  const double d2f_drs_dz = _t13*_t50 + _t18*_t46 + _t48 - _t55;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc2[4]*_t18*_t37*_t49*_t57 + _hc2[4]*_t20*_t45*_t60 + _hc2[5]*_t28*_t56 + _hc2[6]*_t47 + _t18*_t28*_t50 + 0.2e1*_t18*_t48 + _t20*_t46 - _t20*_t59 + _t25*_t50 + _t31*_t43*_t44 + _t33*_t46 - _t33*_t59 - _t36*_t55 - _t51*_t58;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t61 - _t67 + _t68;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -0.2e1*_hc2[5]*_t69 + _hc2[7]*_t13*_t56 - _hc2[7]*_t51*_t53 + _hc2[8]*_t47 - _t18*_t60*_t66 + _t18*_t61 - _t18*_t67 + _t18*_t68 + _t36*_t68 - _t42*_t71 + _t53*_t71 + _t58*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[7]*_hc3[0]*_t70*_t73 - 0.3e1*_hc2[7]*_t69 + _hc2[9]*_t47 + _t35*_t74 + _t42*_t72 - _t73*_t74;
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
  const double _t9 = _hc1[1]*_t7;
  const double _t10 = 0.2e1*_t9;
  const double _t11 = _hc0[0]*_hc1[2];
  const double _t12 = _hc0[2]*_hc1[0];
  const double _t13 = _hc0[1]*_hc1[1];
  const double _t14 = -_t11 - _t12 - 0.2e1*_t13;
  const double _t15 = -0.2e1*_t4 - 0.2e1*_t5;
  const double _t16 = _t2/(_t1 * _t1 * _t1);
  const double _t17 = _hc1[0]*_t16;
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.3e1*_hc1[1];
  const double _t22 = _t15*_t16;
  const double _t23 = _t22*_t6;
  const double _t24 = -0.2e1*_t11 - 0.2e1*_t12 - 0.4e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t15*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _hc1[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t28 = _t27*(-0.3e1*_t4 - 0.3e1*_t5);
  const double _t29 = _t15*_t28;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc0[0]*_hc1[4];
  const double _t31 = _hc0[4]*_hc1[0];
  const double _t32 = -_t30 - _t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t32*_t7;
  const double _t34 = _hc1[4]*_t7;
  const double _t35 = _hc0[0]*_hc1[5];
  const double _t36 = _hc0[1]*_hc1[4];
  const double _t37 = _hc0[4]*_hc1[1];
  const double _t38 = _hc0[5]*_hc1[0];
  const double _t39 = -_t35 - _t36 - _t37 - _t38;
  const double _t40 = _t17*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_hc1[5];
  const double _t42 = _t22*_t32;
  const double _t43 = 0.2e1*_hc1[1];
  const double _t44 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = 0.2e1*_hc1[4];
  const double _t46 = _hc0[0]*_hc1[7];
  const double _t47 = _hc0[7]*_hc1[0];
  const double _t48 = _hc0[4]*_hc1[4];
  const double _t49 = -_t46 - _t47 - 0.2e1*_t48;
  const double _t50 = -0.2e1*_t30 - 0.2e1*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = 0.2e1*_t34;
  const double _t52 = _hc1[1]*_t16;
  const double _t53 = _t32*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t17*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = -0.2e1*_t35 - 0.2e1*_t36 - 0.2e1*_t37 - 0.2e1*_t38;
  const double _t56 = 0.3e1*_hc1[7];
  const double _t57 = 0.3e1*_hc1[4];
  const double _t58 = _t16*_t53;
  const double _t59 = -0.2e1*_t46 - 0.2e1*_t47 - 0.4e1*_t48;
  const double _t60 = 0.2e1*_t54;
  const double _t61 = _t27*(-0.3e1*_t30 - 0.3e1*_t31);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = _hc0[0]*_hc1[10];
  const double _t63 = _hc0[10]*_hc1[0];
  const double _t64 = -_t62 - _t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _hc0[0]*_hc1[11];
  const double _t66 = _hc0[1]*_hc1[10];
  const double _t67 = _hc0[10]*_hc1[1];
  const double _t68 = _hc0[11]*_hc1[0];
  const double _t69 = -_t65 - _t66 - _t67 - _t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t64*_t7;
  const double _t71 = 0.2e1*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc1[10]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t22*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t17*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = 0.2e1*_hc0[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _hc0[0]*_hc1[13];
  const double _t77 = _hc0[10]*_hc1[4];
  const double _t78 = _hc0[13]*_hc1[0];
  const double _t79 = _hc0[4]*_hc1[10];
  const double _t80 = -_t76 - _t77 - _t78 - _t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t52*_t64;
  const double _t82 = _hc1[4]*_t64;
  const double _t83 = _t50*_t64;
  const double _t84 = 0.2e1*_hc1[13];
  const double _t85 = _t16*_t83;
  const double _t86 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = 0.2e1*_t72;
  const double _t88 = _hc0[0]*_hc1[16];
  const double _t89 = _hc0[16]*_hc1[0];
  const double _t90 = _hc0[10]*_hc1[10];
  const double _t91 = -_t88 - _t89 - 0.2e1*_t90;
  const double _t92 = -0.2e1*_t62 - 0.2e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = 0.2e1*_hc1[10];
  const double _t94 = _t17*_t92;
  const double _t95 = _t64*_t92;
  const double _t96 = _t16*_t92;
  const double _t97 = 0.3e1*_hc1[16];
  const double _t98 = 0.3e1*_hc1[10];
#endif

  const double f = _hc1[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t3 + _t6*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t3 + _t10*_t6 + _t14*_t8 + _t15*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t3 + _t14*_t21*_t7 + _t14*_t26 + _t18*_t24 + _t19*_t20 + _t21*_t23 + _t29*_t6 + _t8*(-_hc0[0]*_hc1[3] - _hc0[1]*_t19 - _hc0[2]*_t21 - _hc0[3]*_hc1[0]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4]*_t3 + _t32*_t8;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t33 + _hc1[5]*_t3 + _t15*_t40 + _t34*_t6 + _t39*_t8;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t33 + _hc1[4]*_t23 + _hc1[6]*_t3 + _t10*_t39 + _t14*_t34 + _t20*_t41 + _t24*_t40 + _t26*_t39 + _t29*_t32 + _t42*_t43 + _t8*(-_hc0[0]*_hc1[6] - _hc0[1]*_t41 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t44);
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7]*_t3 + _t33*_t45 + _t40*_t50 + _t49*_t8;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[7]*_t20 + _hc1[8]*_t3 + _t25*_t49 + _t28*_t53 + _t33*_t41 + _t39*_t51 + _t39*_t54 + _t40*_t55 + _t42*_t45 + _t49*_t9 + _t52*_t53 + _t8*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t41 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t44);
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc1[9]*_t3 + _t33*_t56 + _t40*_t59 + _t49*_t57*_t7 + _t49*_t60 + _t53*_t61 + _t57*_t58 + _t8*(-_hc0[0]*_hc1[9] - _hc0[4]*_t56 - _hc0[7]*_t57 - _hc0[9]*_hc1[0]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10]*_t3 + _t64*_t8;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[10]*_t20 + _hc1[11]*_t3 + _t25*_t64 + _t64*_t9 + _t69*_t8;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[10]*_t23 + _hc1[12]*_t3 + _hc1[2]*_t70 + _t10*_t69 + _t14*_t72 + _t20*_t71 + _t24*_t74 + _t26*_t69 + _t29*_t64 + _t43*_t73 + _t8*(-_hc0[0]*_hc1[12] - _hc0[1]*_t71 - _hc0[10]*_hc1[2] - _hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t75);
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[10]*_t33 + _hc1[13]*_t3 + _t34*_t64 + _t54*_t64 + _t8*_t80;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[10]*_t42 + _hc1[11]*_t33 + _hc1[13]*_t20 + _hc1[14]*_t3 + _hc1[5]*_t70 + _t22*_t82 + _t25*_t80 + _t28*_t83 + _t34*_t69 + _t39*_t72 + _t50*_t81 + _t54*_t69 + _t55*_t74 + _t8*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]) + _t80*_t9;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc1[10]*_t58 + _hc1[15]*_t3 + _hc1[7]*_t70 + _t33*_t84 + _t45*_t85 + _t49*_t72 + _t51*_t80 + _t59*_t74 + _t60*_t80 + _t61*_t83 + _t8*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[4]*_t84 - _hc0[7]*_hc1[10] - _hc1[4]*_t86);
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[16]*_t3 + _t64*_t87 + _t74*_t92 + _t8*_t91;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[16]*_t20 + _hc1[17]*_t3 + _t25*_t91 + _t28*_t95 + _t69*_t87 + _t69*_t94 + _t70*_t71 + _t73*_t93 + _t74*(-0.2e1*_t65 - 0.2e1*_t66 - 0.2e1*_t67 - 0.2e1*_t68) + _t8*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[10]*_t71 - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t75) + _t81*_t92 + _t9*_t91;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc1[16]*_t33 + _hc1[18]*_t3 + _t34*_t91 + _t54*_t91 + _t61*_t95 + _t70*_t84 + _t74*(-0.2e1*_t76 - 0.2e1*_t77 - 0.2e1*_t78 - 0.2e1*_t79) + _t8*(-_hc0[0]*_hc1[18] - _hc0[10]*_t84 - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t86) + _t80*_t87 + _t80*_t94 + _t82*_t96 + _t85*_t93;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc1[19]*_t3 + _t27*_t95*(-0.3e1*_t62 - 0.3e1*_t63) + _t64*_t96*_t98 + _t7*_t91*_t98 + _t70*_t97 + _t74*(-0.2e1*_t88 - 0.2e1*_t89 - 0.4e1*_t90) + _t8*(-_hc0[0]*_hc1[19] - _hc0[10]*_t97 - _hc0[16]*_t98 - _hc0[19]*_hc1[0]) + 0.2e1*_t91*_t94;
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

GPU_DEVICE_FUNCTION static inline void pkzb_perp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  double _hc2[56];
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
  const double _t17 = _hc2[0]*_t11;
  const double _t18 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t19 = -0.3e1*_hc1[0] - 0.3e1;
  const double _t20 = _t18*_t19;
  const double _t21 = _t13*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = pow(_t3, -0.5e1);
  const double _t23 = -0.4e1*_hc1[0] - 0.4e1;
  const double _t24 = _t22*_t23;
  const double _t25 = _t19*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = -0.2e1*_hc0[0] - 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t17*_t26;
  const double _t28 = -0.3e1*_hc0[0] - 0.3e1;
  const double _t29 = _t18*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t27*_t28;
  const double _t31 = -0.4e1*_hc0[0] - 0.4e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _t4*_t9;
  const double _t33 = 0.033125000000000002*_t32;
  const double _t34 = _t2*_t33;
  const double _t35 = _hc2[0]*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc2[1]*_t15;
  const double _t37 = 0.033125000000000002*_t9;
  const double _t38 = _t13*_t14;
  const double _t39 = _t37*_t38;
  const double _t40 = _t2*xs1;
  const double _t41 = _hc2[0]*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc2[1]*_t11;
  const double _t43 = 0.033125000000000002*_t20;
  const double _t44 = _t41*_t9;
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _t14*_t26;
  const double _t47 = _t37*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t26*_t42;
  const double _t49 = 0.033125000000000002*_t29;
  const double _t50 = _t26*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = (_t2 * _t2);
  const double _t52 = _hc2[0]*_t51;
  const double _t53 = 0.066250000000000003*_t4;
  const double _t54 = _t53*_t7;
  const double _t55 = 0.066250000000000003*_t32;
  const double _t56 = _hc2[1]*_t2;
  const double _t57 = _t56*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = 0.066250000000000003*_t38;
  const double _t59 = _t52*_t7;
  const double _t60 = _hc2[2]*_t15;
  const double _t61 = _hc2[0]*_t2;
  const double _t62 = _t57*_t9;
  const double _t63 = 0.066250000000000003*_t46;
  const double _t64 = 0.19875000000000001*_t4;
  const double _t65 = _t51*_t7;
  const double _t66 = 0.099375000000000005*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t1*_t33;
  const double _t68 = _hc2[0]*_t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _hc2[4]*_t15;
  const double _t70 = _t1*_t37;
  const double _t71 = _hc2[0]*_t70;
  const double _t72 = _t38*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc2[4]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t1*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc2[0]*_t74*_t9;
  const double _t76 = _t43*_t75;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _t46*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t26*_t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _t53*_t74;
  const double _t80 = _hc2[1]*_t67;
  const double _t81 = _hc2[4]*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _t41*_t74;
  const double _t83 = _hc2[5]*_t15;
  const double _t84 = _t70*xs0;
  const double _t85 = _hc2[1]*_t84;
  const double _t86 = _hc2[4]*_t40;
  const double _t87 = _t51*_t54;
  const double _t88 = 0.13250000000000001*_t4;
  const double _t89 = _t67*xs0;
  const double _t90 = _hc2[5]*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = (_t1 * _t1);
  const double _t92 = _hc2[0]*_t91;
  const double _t93 = _t5*_t53;
  const double _t94 = _hc2[4]*_t1;
  const double _t95 = _t94*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t5*_t92;
  const double _t97 = _hc2[7]*_t15;
  const double _t98 = _t9*_t95;
  const double _t99 = _t40*_t53;
  const double _t100 = _t91*_t93;
  const double _t101 = _t34*xs1;
  const double _t102 = _t5*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc2[10]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _hc2[10]*_t11;
  const double _t105 = _t104*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = _hc2[10]*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc2[11]*_t15;
  const double _t108 = _hc2[10]*_t40;
  const double _t109 = _t40*_t55;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t110 = _hc2[10]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _hc2[13]*_t15;
  const double _t112 = _hc2[10]*_t84;
  const double _t113 = _t55*_t74;
  const double _t114 = _hc2[16]*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = 0.2e1*ts0;
  const double _t116 = -_hc0[4]*_t115 + 0.2e1*_hc1[4]*ts1;
  const double _t117 = _hc0[4]*_t5;
  const double _t118 = _hc1[4]*_t7;
  const double _t119 = 0.2e1*_t117 - 0.2e1*_t118;
  const double _t120 = _t119*_t4;
  const double _t121 = 0.0082812500000000004*_t9;
  const double _t122 = _t116*_t15 + _t120*_t121;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _hc2[20]*_t15;
  const double _t124 = _hc1[4]*_t10;
  const double _t125 = 0.016562500000000001*_t14;
  const double _t126 = _t11*_t116;
  const double _t127 = _t119*_t14;
  const double _t128 = _t121*_t127;
  const double _t129 = _t124*_t125 + _t126*_t20 + _t128*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _hc2[20]*_t11;
  const double _t131 = _t126*_t22;
  const double _t132 = _t131*_t23;
  const double _t133 = _t119*_t121;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = _t10*_t125;
  const double _t135 = -_hc0[4]*_t134 + _t126*_t29 + _t128*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = _t20*_t26;
  const double _t137 = _hc0[4]*_t10;
  const double _t138 = 0.016562500000000001*_t20;
  const double _t139 = 0.016562500000000001*_t124;
  const double _t140 = _t26*_t29;
  const double _t141 = _t131*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = _hc2[20]*_t34;
  const double _t143 = _hc1[4]*_t33;
  const double _t144 = 0.016562500000000001*_t120;
  const double _t145 = _t144*_t2;
  const double _t146 = _t116*_t14;
  const double _t147 = _t146*_t2;
  const double _t148 = _t147*_t37;
  const double _t149 = -_t143*xs1 + _t145*xs1 + _t148*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _hc2[21]*_t15;
  const double _t151 = _hc2[20]*_t40;
  const double _t152 = _t14*_t40;
  const double _t153 = 0.066250000000000003*_t9;
  const double _t154 = _t152*_t153;
  const double _t155 = _hc1[4]*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = _t119*_t125;
  const double _t157 = _t116*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t158 = 0.2e1*_t149;
  const double _t159 = 0.066250000000000003*_t146;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t160 = _hc2[20]*_t67;
  const double _t161 = _hc0[4]*_t33;
  const double _t162 = _t1*_t144;
  const double _t163 = _t146*_t70;
  const double _t164 = _t161*xs0 + _t162*xs0 + _t163*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = _hc2[23]*_t15;
  const double _t166 = _hc2[20]*_t84;
  const double _t167 = _t14*_t153;
  const double _t168 = _hc0[4]*xs0;
  const double _t169 = _t156*_t74;
  const double _t170 = _t157*_t74;
  const double _t171 = 0.2e1*_t164;
  const double _t172 = _hc2[26]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = 0.2e1*_hc2[20];
  const double _t174 = _t117 - _t118;
  const double _t175 = 0.0082812500000000004*_t120;
  const double _t176 = -_hc0[7]*_t115 - 0.2e1*_hc1[7]*ts1;
  const double _t177 = _hc0[7]*_t5;
  const double _t178 = _hc1[7]*_t7;
  const double _t179 = 0.2e1*_t177 + 0.2e1*_t178;
  const double _t180 = _t121*_t4;
  const double _t181 = 0.3e1*ts0;
  const double _t182 = -_hc0[4]*_t181 + 0.3e1*_hc1[4]*ts1;
  const double _t183 = _t18*_t182;
  const double _t184 = _t126*_t183 + _t15*_t176 + _t156*_t157 + _t174*_t175 + _t179*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t185 = _hc2[30]*_t15;
  const double _t186 = 0.024843750000000001*_t116;
  const double _t187 = _t18*_t186;
  const double _t188 = _t127*_t37;
  const double _t189 = _t127*_t174;
  const double _t190 = 0.0082812500000000004*_t189;
  const double _t191 = _t11*_t176;
  const double _t192 = _t121*_t179;
  const double _t193 = _t119*_t157;
  const double _t194 = 0.016562500000000001*_t183;
  const double _t195 = 0.2e1*_t122;
  const double _t196 = _t174*_t4;
  const double _t197 = 0.033125000000000002*_t196;
  const double _t198 = 0.016562500000000001*_t179;
  const double _t199 = _t198*_t4;
  const double _t200 = _t159*_t9;
  const double _t201 = _t116*_t40;
  const double _t202 = 0.033125000000000002*_t127;
  const double _t203 = 0.024843750000000001*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t204 = _hc2[35]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = _hc2[35]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t206 = _hc2[35]*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t207 = _hc2[36]*_t15;
  const double _t208 = _hc2[35]*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t209 = _hc2[35]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t210 = _hc2[38]*_t15;
  const double _t211 = _hc2[35]*_t84;
  const double _t212 = _hc2[41]*_t15;
  const double _t213 = _hc2[45]*_t15;
  const double _t214 = _hc2[50]*_t15;
#endif

  const double f = _hc2[0]*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13*_t16;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t17*_t21;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t13*_t17*_t25;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t16*_t26;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t20*_t27;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t25*_t27;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t27*_t29;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t24*_t30;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t22*_t30*_t31;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[1]*_t12 + _t35*xs1;
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _t13*_t36 + _t39*_t41;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t13*_t45 + _t21*_t42;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _t26*_t36 + _t41*_t47;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t20*_t48 + _t26*_t45;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _t29*_t48 + _t44*_t50;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc2[2]*_t12 + _t35 + _t52*_t54 + _t55*_t57;
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _t13*_t60 + _t39*_t61 + _t58*_t59 + _t58*_t62;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _t26*_t60 + _t47*_t61 + _t59*_t63 + _t62*_t63;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = _hc2[1]*_t64*_t65 + _hc2[2]*_t40*_t66 + _hc2[3]*_t12 + _t52*_t64*xs1 + _t56*_t66;
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc2[4]*_t12 + _t68*xs0;
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _t13*_t69 + _t72*xs0;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t13*_t76 + _t21*_t73;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _t26*_t69 + _t77*xs0;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t20*_t78 + _t26*_t76;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _t29*_t78 + _t50*_t75;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc2[5]*_t12 + _t41*_t79 + _t80*xs0 + _t81*xs1;
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _t13*_t83 + _t38*_t85 + _t39*_t86 + _t58*_t82;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _t26*_t83 + _t46*_t85 + _t47*_t86 + _t63*_t82;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = _hc2[2]*_t89 + _hc2[4]*_t87 + _hc2[6]*_t12 + _t40*_t90 + _t57*_t74*_t88 + _t61*_t79 + _t81;
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc2[7]*_t12 + _t55*_t95 + _t68 + _t92*_t93;
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _t13*_t97 + _t58*_t96 + _t58*_t98 + _t72;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _t26*_t97 + _t63*_t96 + _t63*_t98 + _t77;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = _hc2[0]*_t1*_t99 + _hc2[1]*_t100 + _hc2[7]*_t101 + _hc2[8]*_t12 + _t40*_t88*_t95 + _t74*_t90 + _t80;
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc2[4]*_t102*_t64 + _hc2[7]*_t66*_t74 + _hc2[9]*_t12 + _t64*_t92*xs0 + _t66*_t94;
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[10]*_t12;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t103*_t13;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t104*_t21;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t103*_t26;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t105*_t20;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t105*_t29;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc2[11]*_t12 + _t106*xs1;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _t107*_t13 + _t108*_t39;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = _t107*_t26 + _t108*_t47;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = _hc2[10]*_t87 + _hc2[11]*_t109 + _hc2[12]*_t12 + _t106;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc2[13]*_t12 + _t110*xs0;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _t111*_t13 + _t112*_t38;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = _t111*_t26 + _t112*_t46;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = _hc2[11]*_t89 + _hc2[13]*_t101 + _hc2[14]*_t12 + _t108*_t79;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc2[10]*_t100 + _hc2[13]*_t113 + _hc2[15]*_t12 + _t110;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[16]*_t12;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t114*_t13;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t114*_t26;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = _hc2[16]*_t101 + _hc2[17]*_t12;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc2[16]*_t89 + _hc2[18]*_t12;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc2[19]*_t12;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*_t122 + _hc2[20]*_t12;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[0]*_t129 + _t123*_t13;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[0]*(_t124*_t43 + _t132*_t19 + _t133*_t21) + _t130*_t21;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[0]*_t135 + _t123*_t26;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[0]*(_t132*_t28 + _t133*_t136 - _t137*_t138 + _t139*_t29) + _t130*_t136;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc2[0]*(_t133*_t140 - _t137*_t49 + _t141*_t28) + _t130*_t140;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc2[0]*_t149 + _hc2[1]*_t122 + _hc2[21]*_t12 + _t142*xs1;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc2[0]*(_hc1[4]*_t154 + _t13*_t156*_t40 - _t155*_t39 + _t157*_t40*_t43) + _hc2[1]*_t129 + _t13*_t150 + _t151*_t39;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = _hc2[0]*(-_hc0[4]*_t154 + 0.033125000000000002*_t116*_t18*_t2*_t28*_t9*xs1 + 0.016562500000000001*_t119*_t14*_t2*_t26*xs1 - _t155*_t47) + _hc2[1]*_t135 + _t150*_t26 + _t151*_t47;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = _hc2[0]*(-_hc1[4]*_t8*_t88 - _t143 + _t145 + _t148 + _t159*_t65) + _hc2[1]*_t158 + _hc2[2]*_t122 + _hc2[20]*_t87 + _hc2[21]*_t109 + _hc2[22]*_t12 + _t142;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc2[0]*_t164 + _hc2[23]*_t12 + _hc2[4]*_t122 + _t160*xs0;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc2[0]*(_hc1[4]*_t167*_t74 + _t13*_t169 + _t168*_t39 + _t170*_t43) + _hc2[4]*_t129 + _t13*_t165 + _t166*_t38;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = _hc2[0]*(-_t1*_t167*_t168 + _t168*_t47 + _t169*_t26 + _t170*_t49) + _hc2[4]*_t135 + _t165*_t26 + _t166*_t46;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = _hc2[0]*(0.066250000000000003*_t147*_t74*xs1 - _t155*_t79 + _t168*_t99) + _hc2[1]*_t164 + _hc2[21]*_t89 + _hc2[23]*_t101 + _hc2[24]*_t12 + _hc2[4]*_t149 + _hc2[5]*_t122 + _t151*_t79;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc2[0]*(_hc0[4]*_t6*_t88 + _t102*_t159 + _t161 + _t162 + _t163) + _hc2[20]*_t100 + _hc2[23]*_t113 + _hc2[25]*_t12 + _hc2[4]*_t171 + _hc2[7]*_t122 + _t160;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[10]*_t122 + _hc2[26]*_t12;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[10]*_t129 + _t13*_t172;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc2[10]*_t135 + _t172*_t26;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = _hc2[10]*_t149 + _hc2[11]*_t122 + _hc2[26]*_t101 + _hc2[27]*_t12;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc2[10]*_t164 + _hc2[13]*_t122 + _hc2[26]*_t89 + _hc2[28]*_t12;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc2[16]*_t122 + _hc2[29]*_t12;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[0]*_t184 + _hc2[30]*_t12 + _t122*_t173;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[0]*(_hc1[4]*_t188 - _hc1[7]*_t134 + _t124*_t187 + _t13*_t190 + _t132*_t182 + _t138*_t193 + _t139*_t183 + _t191*_t20 + _t192*_t38) + _t129*_t173 + _t13*_t185;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc2[0]*(-_hc0[4]*_t188 - _hc0[7]*_t134 - _t137*_t187 - _t137*_t194 + _t141*_t182 + _t190*_t26 + _t191*_t29 + _t192*_t46 + 0.016562500000000001*_t193*_t29) + _t135*_t173 + _t185*_t26;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = _hc2[0]*(_hc1[7]*_t33*xs1 - _t144*_t155 + _t152*_t176*_t37 - _t155*_t197 - _t155*_t200 + _t183*_t201*_t37 + _t199*_t40 + _t201*_t202) + _hc2[1]*_t184 + _hc2[20]*_t158 + _hc2[21]*_t195 + _hc2[30]*_t101 + _hc2[31]*_t12;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc2[0]*(_hc0[7]*_t33*xs0 + _t116*_t183*_t84 + _t116*_t202*_t74 + _t14*_t176*_t84 + _t144*_t168 + _t168*_t197 + _t168*_t200 + _t199*_t74) + _hc2[20]*_t171 + _hc2[23]*_t195 + _hc2[30]*_t89 + _hc2[32]*_t12 + _hc2[4]*_t184;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc2[10]*_t184 + _hc2[26]*_t195 + _hc2[33]*_t12;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc2[0]*(_t10*_t176*_t194 + _t126*_t18*(-_hc0[7]*_t181 - 0.3e1*_hc1[7]*ts1) + _t127*_t176*_t203 + _t131*_t182*(-0.4e1*_hc0[4]*ts0 + 0.4e1*_hc1[4]*ts1) + _t146*_t179*_t203 + _t15*(-_hc0[9]*_t115 + 0.2e1*_hc1[9]*ts1) + _t175*(_t177 + _t178) + _t180*(0.2e1*_hc0[9]*_t5 - 0.2e1*_hc1[9]*_t7) + 0.024843750000000001*_t183*_t193 + _t186*_t189 + _t196*_t198) + 0.3e1*_hc2[20]*_t184 + 0.3e1*_hc2[30]*_t122 + _hc2[34]*_t12;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[35]*_t12;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t13*_t204;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t205*_t21;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t204*_t26;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t136*_t205;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t140*_t205;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc2[36]*_t12 + _t206*xs1;
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _t13*_t207 + _t208*_t39;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = _t207*_t26 + _t208*_t47;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = _hc2[35]*_t87 + _hc2[36]*_t109 + _hc2[37]*_t12 + _t206;
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc2[38]*_t12 + _t209*xs0;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _t13*_t210 + _t211*_t38;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = _t210*_t26 + _t211*_t46;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = _hc2[36]*_t89 + _hc2[38]*_t101 + _hc2[39]*_t12 + _t208*_t79;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc2[35]*_t100 + _hc2[38]*_t113 + _hc2[40]*_t12 + _t209;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[41]*_t12;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t13*_t212;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t212*_t26;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = _hc2[41]*_t101 + _hc2[42]*_t12;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc2[41]*_t89 + _hc2[43]*_t12;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc2[44]*_t12;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[35]*_t122 + _hc2[45]*_t12;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[35]*_t129 + _t13*_t213;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc2[35]*_t135 + _t213*_t26;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = _hc2[35]*_t149 + _hc2[36]*_t122 + _hc2[45]*_t101 + _hc2[46]*_t12;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc2[35]*_t164 + _hc2[38]*_t122 + _hc2[45]*_t89 + _hc2[47]*_t12;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc2[41]*_t122 + _hc2[48]*_t12;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc2[35]*_t184 + _hc2[45]*_t195 + _hc2[49]*_t12;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[50]*_t12;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t13*_t214;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t214*_t26;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = _hc2[50]*_t101 + _hc2[51]*_t12;
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc2[50]*_t89 + _hc2[52]*_t12;
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc2[53]*_t12;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc2[50]*_t122 + _hc2[54]*_t12;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[55]*_t12;
  out[119] = d3f_drs3;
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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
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
  const double d3f_drs3 = -_t100*_t101*_t19 + _t102 + _t103*_t19 + _t106*_t19 + _t107*_t19 - _t108*_t19 - _t110*_t19 + _t112*_t19 + _t113*_t19 - _t114*_t65 + _t17*_t64*(-0.013184242060324712*_t16 - 0.0065921210301623562*_t18 + 0.013184242060324712) - _t19*_t99 + _t19*(_t100*(-0.0043947473534415708*rs - 0.039503346997227602) - _t102 - _t103 - _t106 - _t107 + _t108 + _t110 - _t112 - _t113 + _t114*_t14 - _t115*_t117 + _t115*_t82 + _t116*_t118*(-0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006) - _t117*_t21*_t72 + 0.2e1*_t118*_t72*_t81 - _t119*_t21*(-0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005) - _t119*_t80 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t64 + _t71*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + _t73*(0.039246567877499999*_t83 - 0.16461243158625*_t84) + 0.019165551108000001*_t77 - 0.019165551108000001*_t79*_t82 - _t85 - _t86 + _t87*_t88 + _t89 - _t91 + _t93 + _t94 - _t95 + _t97 + _t98 + _t99 + (_t28 * _t28 * _t28)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t22, 0.6e1)*(_t30 * _t30 * _t30))) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t58*_t59 + _t85 + _t86 - _t87*_t88 - _t89 + _t91 - _t93 - _t94 + _t95 - _t97 - _t98;
  out[3] = d3f_drs3;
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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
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
  const double d3f_drs3 = -_t100*_t101*_t19 + _t102 + _t103*_t19 + _t106*_t19 + _t107*_t19 - _t108*_t19 - _t110*_t19 + _t112*_t19 + _t113*_t19 - _t114*_t65 + _t17*_t64*(-0.013184242060324712*_t16 - 0.0065921210301623562*_t18 + 0.013184242060324712) - _t19*_t99 + _t19*(_t100*(-0.0043947473534415708*rs - 0.039503346997227602) - _t102 - _t103 - _t106 - _t107 + _t108 + _t110 - _t112 - _t113 + _t114*_t14 - _t115*_t117 + _t115*_t82 + _t116*_t118*(-0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006) - _t117*_t21*_t72 + 0.2e1*_t118*_t72*_t81 - _t119*_t21*(-0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005) - _t119*_t80 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t64 + _t71*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + _t73*(0.039246567877499999*_t83 - 0.16461243158625*_t84) + 0.019165551108000001*_t77 - 0.019165551108000001*_t79*_t82 - _t85 - _t86 + _t87*_t88 + _t89 - _t91 + _t93 + _t94 - _t95 + _t97 + _t98 + _t99 + (_t28 * _t28 * _t28)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t22, 0.6e1)*(_t30 * _t30 * _t30))) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t58*_t59 + _t85 + _t86 - _t87*_t88 - _t89 + _t91 - _t93 - _t94 + _t95 - _t97 - _t98;
  out[3] = d3f_drs3;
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
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = xc_log1p(0);
  const double _t8 = xc_expm1(-0.1e1 / 0.3e1*_t7) + 0.1e1;
  const double _t9 = _t6*_t8;
  const double _t10 = _t3*_t9;
  const double _t11 = _t10*_t5;
  const double _t12 = (gaa * gaa);
  const double _t13 = (0.1e1 / (na * na));
  const double _t14 = (0.1e1 / (ta * ta));
  const double _t15 = _t13*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = 0.0082812500000000004*_t16 + 0.1e1;
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*_t7) + 0.1e1;
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t20 = _t19/(_t18 * _t18);
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / 0.48e2)*_t21;
  const double _t23 = _t20*_t22;
  const double _t24 = (_t18 * _t18 * _t18);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (M_PI * M_PI);
  const double _t27 = 0.1e1 - M_LN2;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t32 = M_CBRT3;
  const double _t33 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t34 = _t32*_t33;
  const double _t37 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.1e1 / (_t26));
  const double _t49 = _t27*_t48;
  const double _t50 = _t24*_t49;
  const double _t52 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t53 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t54 = (_t53 * _t53 * _t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = _t29*_t55;
  const double _t59 = (0.1e1 / (_t8));
  const double _t60 = M_CBRT2*_t19*_t59/(_t53 * _t53);
  const double _t61 = _t22*_t60;
  const double _t62 = _t61*gaa;
  const double _t63 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t64 = (_t8 * _t8);
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = (0.1e1 / (_t53 * _t53 * _t53 * _t53));
  const double _t67 = _t32*_t63*_t65*_t66;
  const double _t68 = _t12*_t67;
  const double _t75 = _t49*_t54;
  const double _t76 = xc_expm1(_t7) + 0.1e1;
  const double _t77 = (0.1e1 / 0.2e1)*_t76;
  const double _t79 = 0.02390625*_t16;
  double _hc0[4];
  f_pw_zeta0(p, _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  f_pw_zeta1(p, _t11, _hc2);
  double _hc3[4];
  f_pw_zetam1(p, _t11, _hc3);
  const double _t30 = xc_expm1(-_hc0[0]*_t25*_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t35 = _t31*_t34;
  const double _t36 = _t12*_t35;
  const double _t38 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t28;
  const double _t39 = _t37*_t38;
  const double _t40 = (0.1e1 / 0.768e3)*_t39;
  const double _t41 = _t23*gaa + _t36*_t40;
  const double _t42 = _hc1[0]*_t29;
  const double _t43 = _t31*_t41;
  const double _t44 = _t42*_t43 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t42*_t45;
  const double _t47 = _t41*_t46;
  const double _t51 = _hc0[0] + _t50*xc_log1p(_t47);
  const double _t57 = xc_expm1(-_hc2[0]*_t56);
  const double _t58 = (0.1e1 / (_t57));
  const double _t69 = _t40*_t68;
  const double _t70 = _t58*_t69 + _t62;
  const double _t71 = _t42*_t70;
  const double _t72 = _t58*_t71 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = _t71*_t73;
  const double _t78 = my_piecewise3(_t52, 0, _t77*(_hc2[0] + _t75*xc_log1p(_t74)));
  const double _t80 = xc_expm1(-_hc3[0]*_t56);
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _t62 + _t69*_t81;
  const double _t83 = _t42*_t82;
  const double _t84 = _t81*_t83 + 0.1e1;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _t83*_t85;
  const double _t87 = my_piecewise3(_t52, 0, _t77*(_hc3[0] + _t75*xc_log1p(_t86)));
  const double _t88 = -_t17*_t51 + _t78*_t79 + _t79*_t87;
  const double zk = -_t88;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t89 = (0.1e1 / (na * na * na));
  const double _t90 = _t14*_t89;
  const double _t91 = _t12*_t90;
  const double _t94 = (0.1e1 / (na * POW_1_3(na)));
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t98 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t99 = (0.7e1 / 0.144e3)*_t98;
  const double _t100 = _t20*_t99;
  const double _t103 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t104 = POW_1_3(0.18e2);
  const double _t105 = _t104/pow(na, 0.6e1);
  const double _t106 = _t103*_t105;
  const double _t109 = (0.1e1 / (_t27 * _t27));
  const double _t113 = pow(_t18, -0.7e1);
  const double _t121 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t122 = _t121*_t95;
  const double _t136 = _t10*_t95;
  const double _t139 = _t60*_t99;
  const double _t140 = _t139*gaa;
  const double _t147 = (0.1e1 / 0.2304e4)*_t106;
  const double _t148 = pow(_t53, -0.7e1);
  const double _t149 = _t148*_t59;
  const double _t150 = _t147*_t149;
  const double _t154 = _t122*_t9;
  const double _t187 = 0.047812500000000001*_t15;
  const double _t193 = (M_PI * M_PI * M_PI * M_PI);
  const double _t202 = (0.1e1 / 0.384e3)*_t67;
  const double _t225 = (0.1e1 / (ta * ta * ta));
  const double _t226 = _t13*_t225;
  const double _t227 = _t12*_t226;
  const double _t228 = 0.047812500000000001*_t227;
  const double _t92 = 0.016562500000000001*_t51;
  const double _t93 = _hc0[1]*_t4;
  const double _t96 = _t47 + 0.1e1;
  const double _t97 = (0.1e1 / (_t96));
  const double _t101 = _t38/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t102 = (0.7e1 / 0.1152e4)*_t101;
  const double _t107 = _hc1[0]*_t12;
  const double _t108 = (0.1e1 / 0.4608e4)*_t107;
  const double _t110 = _t30 + 0.1e1;
  const double _t111 = _t109*_t110;
  const double _t112 = (0.1e1 / (_t30 * _t30));
  const double _t114 = _t112*_t113;
  const double _t115 = _t111*_t114;
  const double _t116 = _hc0[1]*_t115;
  const double _t117 = -_t100*gaa - _t102*_t36 - _t106*_t108*_t116;
  const double _t118 = _t117*_t46;
  const double _t119 = (0.1e1 / (_t44 * _t44));
  const double _t120 = _t119*_t42;
  const double _t123 = _t112*_t41;
  const double _t124 = _t111*_t25;
  const double _t125 = _t123*_t124;
  const double _t126 = _hc0[1]*_hc1[0];
  const double _t127 = _t1*_t126;
  const double _t128 = _t125*_t127;
  const double _t129 = _t31*_t42;
  const double _t130 = _t117*_t129;
  const double _t131 = _t122*_t128 - _t130;
  const double _t132 = _t131*_t41;
  const double _t133 = _t120*_t132;
  const double _t134 = _t118 + _t133;
  const double _t135 = _t134*_t24*_t27*_t48*_t97 - _t93*_t95;
  const double _t137 = _t74 + 0.1e1;
  const double _t138 = (0.1e1 / (_t137));
  const double _t141 = _t102*_t68;
  const double _t142 = (0.1e1 / (_t57 * _t57));
  const double _t143 = _t57 + 0.1e1;
  const double _t144 = _t142*_t143;
  const double _t145 = _t109*_t144;
  const double _t146 = _t107*_t145;
  const double _t151 = -_hc2[1]*_t146*_t150 - _t140 - _t141*_t58;
  const double _t152 = _t151*_t42;
  const double _t153 = _t152*_t73;
  const double _t155 = _hc1[0]*_hc2[1];
  const double _t156 = _t145*_t55;
  const double _t157 = _t156*_t70;
  const double _t158 = _t155*_t157;
  const double _t159 = _t152*_t58;
  const double _t160 = _t154*_t158 - _t159;
  const double _t161 = (0.1e1 / (_t72 * _t72));
  const double _t162 = _t161*_t71;
  const double _t163 = _t160*_t162;
  const double _t164 = _t153 + _t163;
  const double _t165 = my_piecewise3(_t52, 0, _t77*(-_hc2[1]*_t136 + _t138*_t164*_t27*_t48*_t54));
  const double _t166 = _t86 + 0.1e1;
  const double _t167 = (0.1e1 / (_t166));
  const double _t168 = (0.1e1 / (_t80 * _t80));
  const double _t169 = _t80 + 0.1e1;
  const double _t170 = _t168*_t169;
  const double _t171 = _t109*_t170;
  const double _t172 = _hc3[1]*_t171;
  const double _t173 = -_t107*_t150*_t172 - _t140 - _t141*_t81;
  const double _t174 = _t173*_t42;
  const double _t175 = _t174*_t85;
  const double _t176 = _t171*_t55;
  const double _t177 = _t176*_t82;
  const double _t178 = _hc1[0]*_hc3[1];
  const double _t179 = _t177*_t178;
  const double _t180 = _t174*_t81;
  const double _t181 = _t154*_t179 - _t180;
  const double _t182 = (0.1e1 / (_t84 * _t84));
  const double _t183 = _t182*_t83;
  const double _t184 = _t181*_t183;
  const double _t185 = _t175 + _t184;
  const double _t186 = my_piecewise3(_t52, 0, _t77*(-_hc3[1]*_t136 + _t167*_t185*_t27*_t48*_t54));
  const double _t188 = _t187*_t78;
  const double _t189 = _t187*_t87;
  const double _t190 = (0.1e1 / 0.384e3)*_t35;
  const double _t191 = _t39*gaa;
  const double _t192 = _t190*_t191 + _t23;
  const double _t194 = ((_hc1[0]) * (_hc1[0]));
  const double _t195 = _t109*_t194;
  const double _t196 = _t193*_t195;
  const double _t197 = _t119*_t196;
  const double _t198 = _t192*_t197;
  const double _t199 = _t198*_t43;
  const double _t200 = -_hc1[0]*_t192*_t26*_t28*_t45 + _t199;
  const double _t201 = -_t200;
  const double _t203 = _t191*_t202;
  const double _t204 = _t203*_t58 + _t61;
  const double _t205 = _t161*_t204;
  const double _t206 = _t196*_t58;
  const double _t207 = _t205*_t206;
  const double _t208 = _t207*_t70;
  const double _t209 = -_hc1[0]*_t204*_t26*_t28*_t73 + _t208;
  const double _t210 = -_t209;
  const double _t211 = _t138*_t75;
  const double _t212 = _t211*_t77;
  const double _t213 = my_piecewise3(_t52, 0, _t210*_t212);
  const double _t214 = _t203*_t81 + _t61;
  const double _t215 = _t182*_t214;
  const double _t216 = _t196*_t81;
  const double _t217 = _t215*_t216;
  const double _t218 = _t217*_t82;
  const double _t219 = -_hc1[0]*_t214*_t26*_t28*_t85 + _t218;
  const double _t220 = -_t219;
  const double _t221 = _t167*_t75;
  const double _t222 = _t221*_t77;
  const double _t223 = my_piecewise3(_t52, 0, _t220*_t222);
  const double _t224 = -0.016562500000000001*_t13*_t14*_t51*gaa - _t17*_t201*_t24*_t27*_t48*_t97 + _t188*gaa + _t189*gaa + _t213*_t79 + _t223*_t79;
  const double _t229 = -_t227*_t92 + _t228*_t78 + _t228*_t87;
  const double dF_dna = -_t88 + na*(0.047812500000000001*_t12*_t14*_t78*_t89 + 0.047812500000000001*_t12*_t14*_t87*_t89 + _t135*_t17 - _t165*_t79 - _t186*_t79 - _t91*_t92);
  const double dF_dgaa = -_t224*na;
  const double dF_dta = _t229*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t234 = 0.047812500000000001*_t16;
  const double _t235 = (0.1e1 / (na * na * na * na));
  const double _t236 = _t12*_t14;
  const double _t237 = _t235*_t236;
  const double _t238 = 0.1434375*_t237;
  const double _t240 = (0.2e1 / 0.9e1)*_t21;
  const double _t241 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t242 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t243 = _t241*_t242;
  const double _t244 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t251 = (0.35e2 / 0.216e3)/(na * na * na * na * POW_1_3(na));
  const double _t252 = _t20*_t251;
  const double _t254 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t255 = (0.119e3 / 0.3456e4)*_t254;
  const double _t256 = pow(na, -0.7e1);
  const double _t259 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t263 = _t109*_t193;
  const double _t265 = pow(_t18, -0.10e2);
  const double _t267 = pow(M_PI, 0.6e1);
  const double _t268 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t269 = _t267*_t268;
  const double _t272 = (0.1e1 / 0.4608e4)*_t265;
  const double _t280 = (0.1e1 / 0.3e1)*_t94;
  const double _t285 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t289 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t290 = pow(_t18, -0.6e1);
  const double _t294 = _t268*_t290;
  const double _t303 = _t10*_t240;
  const double _t304 = _t104*_t64;
  const double _t306 = (0.1e1 / 0.18e2)*_t243;
  const double _t310 = _t251*_t60;
  const double _t311 = _t310*gaa;
  const double _t316 = _t148*_t263;
  const double _t320 = pow(_t53, -0.10e2);
  const double _t321 = _t269*_t320;
  const double _t323 = (0.1e1 / 0.1152e4)*_t321;
  const double _t329 = (0.1e1 / 0.216e3)*_t256;
  const double _t338 = _t121*_t280;
  const double _t343 = _t121*_t240;
  const double _t346 = pow(_t53, -0.6e1);
  const double _t349 = _t289*_t304*_t346;
  const double _t373 = _t338*_t9;
  const double _t410 = (0.1e1 / 0.1152e4)*_t149;
  const double _t411 = _t106*_t410;
  const double _t439 = _t12*_t225;
  const double _t440 = _t439*_t89;
  const double _t441 = 0.016562500000000001*_t227;
  const double _t442 = _t15*gaa;
  const double _t444 = 0.095625000000000002*_t442;
  const double _t453 = _t34*_t37;
  const double _t463 = _t37*_t67;
  const double _t487 = (0.1e1 / (ta * ta * ta * ta));
  const double _t488 = _t12*_t487;
  const double _t489 = _t13*_t488;
  const double _t490 = 0.1434375*_t489;
  const double _t230 = 0.033125000000000002*_t51;
  const double _t231 = _t230*_t90;
  const double _t232 = 0.095625000000000002*_t78;
  const double _t233 = 0.095625000000000002*_t87;
  const double _t239 = _t135*_t91;
  const double _t245 = _hc0[2]*_t244;
  const double _t246 = (0.1e1 / 0.36e2)*_t245;
  const double _t247 = -_t134;
  const double _t248 = (0.1e1 / (_t96 * _t96));
  const double _t249 = _t248*_t50;
  const double _t250 = _t134*_t249;
  const double _t253 = _t36*_t38;
  const double _t257 = _t103*_t104*_t107;
  const double _t258 = _t116*_t257;
  const double _t260 = _t107*_t259;
  const double _t261 = _t110*_t63;
  const double _t262 = _t260*_t261;
  const double _t264 = _hc0[2]*_t114*_t263;
  const double _t266 = ((_hc0[1]) * (_hc0[1]));
  const double _t270 = _t266*_t269;
  const double _t271 = _t112*_t270;
  const double _t273 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t274 = (_t110 * _t110);
  const double _t275 = _t270*_t273*_t274*_t63;
  const double _t276 = _t252*gaa + _t253*_t255 + (0.1e1 / 0.432e3)*_t256*_t258 + _t260*_t272*_t275 + (0.1e1 / 0.9216e4)*_t262*_t264 - 0.1e1 / 0.9216e4*_t262*_t265*_t271;
  const double _t277 = _t120*_t131;
  const double _t278 = 0.2e1*_t117;
  const double _t279 = _t121*_t128;
  const double _t281 = -0.2e1*_t130 + _t279*_t280;
  const double _t282 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t283 = _t132*_t282;
  const double _t284 = _t283*_t42;
  const double _t286 = _hc1[0]*_t242;
  const double _t287 = _t285*_t286;
  const double _t288 = _t246*_t287;
  const double _t291 = (0.1e1 / 0.18e2)*_t286;
  const double _t292 = _t273*_t41;
  const double _t293 = _t274*_t292;
  const double _t295 = _t244*_t266*_t289;
  const double _t296 = _t293*_t294*_t295;
  const double _t297 = _t129*_t276;
  const double _t298 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t109*_t110*_t112*_t117*_t121*_t25*_t94 + (0.1e1 / 0.36e2)*_hc1[0]*_t110*_t112*_t242*_t244*_t266*_t268*_t289*_t290*_t41 - _t125*_t288 - _t240*_t279 - _t291*_t296 - _t297;
  const double _t299 = _t120*_t41;
  const double _t300 = _t276*_t46 + _t277*_t278 + _t281*_t284 + _t298*_t299;
  const double _t301 = _t50*_t97;
  const double _t302 = _t240*_t93 + _t243*_t246 + _t247*_t250 + _t300*_t301;
  const double _t305 = _hc2[2]*_t304;
  const double _t307 = -_t164;
  const double _t308 = _t75/(_t137 * _t137);
  const double _t309 = _t164*_t308;
  const double _t312 = _t38*_t68;
  const double _t313 = _t255*_t312;
  const double _t314 = _hc2[2]*_t144;
  const double _t315 = (0.1e1 / 0.2304e4)*_t260;
  const double _t317 = _t315*_t316;
  const double _t318 = ((_hc2[1]) * (_hc2[1]));
  const double _t319 = _t144*_t318;
  const double _t322 = _t315*_t321;
  const double _t324 = _t260*_t323;
  const double _t325 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t326 = (_t143 * _t143);
  const double _t327 = _t325*_t326;
  const double _t328 = _t318*_t327;
  const double _t330 = _t149*_t257;
  const double _t331 = _t329*_t330;
  const double _t332 = _hc2[1]*_t145;
  const double _t333 = _t311 + _t313*_t58 + _t314*_t317 - _t319*_t322 + _t324*_t328 + _t331*_t332;
  const double _t334 = _t42*_t73;
  const double _t335 = 0.2e1*_t161;
  const double _t336 = _t152*_t160;
  const double _t337 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t339 = _t158*_t9;
  const double _t340 = -0.2e1*_t159 + _t338*_t339;
  const double _t341 = _t337*_t340;
  const double _t342 = _t160*_t71;
  const double _t344 = _t285*_t291;
  const double _t345 = _t157*_t305;
  const double _t347 = (0.1e1 / 0.9e1)*_t286;
  const double _t348 = _t268*_t70;
  const double _t350 = _t348*_t349;
  const double _t351 = _t328*_t350;
  const double _t352 = _t42*_t58;
  const double _t353 = _t333*_t352;
  const double _t354 = (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t109*_t121*_t142*_t143*_t151*_t55*_t6*_t8*_t94 + (0.1e1 / 0.18e2)*_hc1[0]*_t104*_t142*_t143*_t242*_t268*_t289*_t318*_t346*_t64*_t70 - _t339*_t343 - _t344*_t345 - _t347*_t351 - _t353;
  const double _t355 = _t162*_t354 + _t333*_t334 + _t335*_t336 + _t341*_t342;
  const double _t356 = my_piecewise3(_t52, 0, _t77*(_hc2[1]*_t303 + _t211*_t355 + _t305*_t306 + _t307*_t309));
  const double _t357 = _hc3[2]*_t304;
  const double _t358 = -_t185;
  const double _t359 = _t75/(_t166 * _t166);
  const double _t360 = _t185*_t359;
  const double _t361 = _hc3[2]*_t170;
  const double _t362 = ((_hc3[1]) * (_hc3[1]));
  const double _t363 = _t170*_t362;
  const double _t364 = (0.1e1 / (_t80 * _t80 * _t80));
  const double _t365 = (_t169 * _t169);
  const double _t366 = _t364*_t365;
  const double _t367 = _t362*_t366;
  const double _t368 = _t172*_t331 + _t311 + _t313*_t81 + _t317*_t361 - _t322*_t363 + _t324*_t367;
  const double _t369 = _t42*_t85;
  const double _t370 = 0.2e1*_t182;
  const double _t371 = _t174*_t181;
  const double _t372 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t374 = _t179*_t373 - 0.2e1*_t180;
  const double _t375 = _t372*_t374;
  const double _t376 = _t181*_t83;
  const double _t377 = _t179*_t9;
  const double _t378 = _t177*_t357;
  const double _t379 = _t268*_t82;
  const double _t380 = _t349*_t379;
  const double _t381 = _t367*_t380;
  const double _t382 = _t42*_t81;
  const double _t383 = _t368*_t382;
  const double _t384 = (0.1e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t109*_t121*_t168*_t169*_t173*_t55*_t6*_t8*_t94 + (0.1e1 / 0.18e2)*_hc1[0]*_t104*_t168*_t169*_t242*_t268*_t289*_t346*_t362*_t64*_t82 - _t343*_t377 - _t344*_t378 - _t347*_t381 - _t383;
  const double _t385 = _t183*_t384 + _t368*_t369 + _t370*_t371 + _t375*_t376;
  const double _t386 = my_piecewise3(_t52, 0, _t77*(_hc3[1]*_t303 + _t221*_t385 + _t306*_t357 + _t358*_t360));
  const double _t387 = _t201*_t301;
  const double _t388 = _t387*_t91;
  const double _t389 = _t165*_t187;
  const double _t390 = _t186*_t187;
  const double _t391 = (0.7e1 / 0.576e3)*_t101;
  const double _t392 = _t35*_t391;
  const double _t393 = _hc1[0]*gaa;
  const double _t394 = _t115*_t147;
  const double _t395 = -_hc0[1]*_t393*_t394 - _t100 - _t392*gaa;
  const double _t396 = _t198*_t31;
  const double _t397 = _t112*_t124;
  const double _t398 = _t127*_t397;
  const double _t399 = _t192*_t398;
  const double _t400 = _t129*_t395;
  const double _t401 = _t122*_t399 - _t400;
  const double _t402 = _t120*_t192;
  const double _t403 = _t131*_t282;
  const double _t404 = _t192*_t403;
  const double _t405 = _t196*_t43;
  const double _t406 = -_t117*_t396 + _t131*_t402 + _t299*_t401 + _t395*_t46 - 0.2e1*_t404*_t405;
  const double _t407 = _t200*_t250 + _t301*_t406;
  const double _t408 = _t391*_t67;
  const double _t409 = _t408*_t58;
  const double _t412 = _t145*_t411;
  const double _t413 = -_hc2[1]*_t393*_t412 - _t139 - _t409*gaa;
  const double _t414 = _t155*_t156;
  const double _t415 = _t204*_t414;
  const double _t416 = _t352*_t413;
  const double _t417 = _t154*_t415 - _t416;
  const double _t418 = _t205*_t42;
  const double _t419 = _t160*_t337;
  const double _t420 = 0.2e1*_t70;
  const double _t421 = _t204*_t206;
  const double _t422 = _t420*_t421;
  const double _t423 = -_t151*_t207 + _t160*_t418 + _t162*_t417 + _t334*_t413 - _t419*_t422;
  const double _t424 = my_piecewise3(_t52, 0, _t77*(_t209*_t309 + _t211*_t423));
  const double _t425 = _t408*_t81;
  const double _t426 = _t172*_t411;
  const double _t427 = -_t139 - _t393*_t426 - _t425*gaa;
  const double _t428 = _t176*_t178;
  const double _t429 = _t214*_t428;
  const double _t430 = _t382*_t427;
  const double _t431 = _t154*_t429 - _t430;
  const double _t432 = _t215*_t42;
  const double _t433 = _t181*_t372;
  const double _t434 = 0.2e1*_t82;
  const double _t435 = _t214*_t216;
  const double _t436 = _t434*_t435;
  const double _t437 = -_t173*_t217 + _t181*_t432 + _t183*_t431 + _t369*_t427 - _t433*_t436;
  const double _t438 = my_piecewise3(_t52, 0, _t77*(_t219*_t360 + _t221*_t437));
  const double _t443 = 0.095625000000000002*_t213;
  const double _t445 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t195*_t37;
  const double _t446 = _t190*_t445;
  const double _t447 = (_t192 * _t192);
  const double _t448 = 0.2e1*_t447;
  const double _t449 = _t123*_t268;
  const double _t450 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t451 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t450;
  const double _t452 = (0.1e1 / 0.384e3)*_t451;
  const double _t454 = _t119*_t453;
  const double _t455 = _t452*_t454;
  const double _t456 = _t282*_t41;
  const double _t457 = _t269*_t450;
  const double _t458 = _t112*_t448*_t456*_t457 - _t197*_t31*_t448 + _t446*_t45 - _t449*_t455;
  const double _t459 = _t202*_t445;
  const double _t460 = _t459*_t58;
  const double _t461 = (_t204 * _t204);
  const double _t462 = _t206*_t461;
  const double _t464 = _t452*_t463;
  const double _t465 = _t142*_t161*_t464;
  const double _t466 = _t142*_t337;
  const double _t467 = _t457*_t461*_t466;
  const double _t468 = -_t335*_t462 - _t348*_t465 + _t420*_t467 + _t460*_t73;
  const double _t469 = _t209*_t308;
  const double _t470 = _t210*_t77;
  const double _t471 = my_piecewise3(_t52, 0, _t212*_t468 + _t469*_t470);
  const double _t472 = _t459*_t81;
  const double _t473 = (_t214 * _t214);
  const double _t474 = _t216*_t473;
  const double _t475 = _t168*_t182*_t464;
  const double _t476 = _t168*_t372;
  const double _t477 = _t457*_t473*_t476;
  const double _t478 = -_t370*_t474 - _t379*_t475 + _t434*_t477 + _t472*_t85;
  const double _t479 = _t219*_t359;
  const double _t480 = _t220*_t77;
  const double _t481 = my_piecewise3(_t52, 0, _t222*_t478 + _t479*_t480);
  const double _t482 = -0.033125000000000002*_t13*_t14*_t201*_t24*_t27*_t48*_t97*gaa - 0.016562500000000001*_t13*_t14*_t51 - _t17*_t200*_t201*_t24*_t248*_t27*_t48 - _t17*_t24*_t27*_t458*_t48*_t97 + _t188 + _t189 + _t223*_t444 + _t442*_t443 + _t471*_t79 + _t481*_t79;
  const double _t483 = _t226*_t230;
  const double _t484 = _t226*_t232;
  const double _t485 = _t226*_t233;
  const double _t486 = _t213*_t228 + _t223*_t228 - _t387*_t441 - _t483*gaa + _t484*gaa + _t485*gaa;
  const double _t491 = _t490*_t78;
  const double _t492 = _t490*_t87;
  const double d2F_dna2 = -_t12*_t231 + _t12*_t232*_t90 + _t12*_t233*_t90 + 0.2e1*_t135*_t17 - _t165*_t234 - _t186*_t234 + na*(0.095625000000000002*_t12*_t14*_t165*_t89 + 0.095625000000000002*_t12*_t14*_t186*_t89 + 0.049687500000000002*_t12*_t14*_t235*_t51 + _t17*_t302 - _t238*_t78 - _t238*_t87 - 0.033125000000000002*_t239 - _t356*_t79 - _t386*_t79);
  const double d2F_dna_dgaa = -_t224 + na*(0.047812500000000001*_t12*_t14*_t213*_t89 + 0.047812500000000001*_t12*_t14*_t223*_t89 + 0.016562500000000001*_t13*_t135*_t14*gaa + 0.095625000000000002*_t14*_t78*_t89*gaa + 0.095625000000000002*_t14*_t87*_t89*gaa + _t17*_t407 - _t231*gaa - 0.016562500000000001*_t388 - _t389*gaa - _t390*gaa - _t424*_t79 - _t438*_t79);
  const double d2F_dna_dta = _t229 + na*(0.047812500000000001*_t12*_t13*_t165*_t225 + 0.047812500000000001*_t12*_t13*_t186*_t225 + 0.033125000000000002*_t12*_t225*_t51*_t89 - _t135*_t441 - _t232*_t440 - _t233*_t440);
  const double d2F_dgaa2 = -_t482*na;
  const double d2F_dgaa_dta = _t486*na;
  const double d2F_dta2 = na*(0.049687500000000002*_t12*_t13*_t487*_t51 - _t491 - _t492);
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t493 = 0.43031249999999999*_t237;
  const double _t494 = 0.071718749999999998*_t16;
  const double _t495 = pow(na, -0.5e1);
  const double _t497 = _t235/M_PI;
  const double _t499 = (0.14e2 / 0.27e2)*_t98;
  const double _t500 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t501 = _t241*_t500;
  const double _t509 = (0.455e3 / 0.648e3)*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t510 = (0.595e3 / 0.2592e4)/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t511 = pow(na, -0.8e1);
  const double _t512 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t514 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t515 = _t32*_t514;
  const double _t517 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t518 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t519 = pow(_t18, -0.13e2);
  const double _t520 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t534 = (M_PI * M_PI * M_PI);
  const double _t539 = pow(M_PI, 0.5e1);
  const double _t541 = pow(M_PI, 0.7e1);
  const double _t547 = _t121*_t21;
  const double _t551 = (0.1e1 / 0.2e1)*_t121*_t94;
  const double _t552 = (_t8 * _t8 * _t8);
  const double _t553 = (0.1e1 / 0.18e2)*_t552;
  const double _t554 = _t497*_t553;
  const double _t555 = _t10*_t499;
  const double _t556 = (0.2e1 / 0.9e1)*_t501;
  const double _t563 = _t509*_t60;
  const double _t569 = _t514*_t9;
  const double _t570 = (0.1e1 / 0.13824e5)*_t121*_t148;
  const double _t575 = pow(_t53, -0.13e2);
  const double _t576 = _t518*_t575;
  const double _t588 = (0.4e1 / 0.9e1)*_t547;
  const double _t595 = _t121*_t499;
  const double _t596 = _t346*_t539;
  const double _t598 = _t541/pow(_t53, 0.9e1);
  const double _t600 = (0.1e1 / 0.3e1)*_t552;
  const double _t604 = (0.2e1 / 0.3e1)*_t9;
  const double _t607 = _t268*_t349;
  const double _t610 = _t551*_t9;
  const double _t636 = _t90*gaa;
  const double _t637 = 0.066250000000000003*_t636;
  const double _t638 = 0.19125*_t636;
  const double _t640 = 0.095625000000000002*_t91;
  const double _t642 = _t14*_t235*gaa;
  const double _t644 = _t187*gaa;
  const double _t666 = _t343*_t9;
  const double _t672 = 0.066250000000000003*_t440;
  const double _t673 = 0.19125*_t440;
  const double _t674 = 0.095625000000000002*_t227;
  const double _t675 = _t235*_t439;
  const double _t678 = 0.016562500000000001*_t91;
  const double _t697 = 0.19125*_t225*_t89*gaa;
  const double _t698 = _t226*gaa;
  const double _t699 = _t488*_t89;
  const double _t700 = 0.1434375*_t15;
  const double _t701 = 0.049687500000000002*_t442;
  const double _t707 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t709 = _t700*gaa;
  const double _t713 = 0.19125*_t698;
  const double _t714 = _t13*_t487*gaa;
  const double _t715 = _t12*_t13/pow(ta, 0.5e1);
  const double _t496 = 0.19875000000000001*_t51;
  const double _t498 = (0.1e1 / 0.36e2)*_hc0[3];
  const double _t502 = (0.1e1 / 0.9e1)*_t245;
  const double _t503 = _t50/(_t96 * _t96 * _t96);
  const double _t504 = _t134*_t503;
  const double _t505 = _t247*_t504;
  const double _t506 = _t247*_t249;
  const double _t507 = 0.3e1*_t117;
  const double _t508 = _t281*_t42;
  const double _t513 = _t107*_t512;
  const double _t516 = (0.1e1 / 0.27648e5)*_t107*_t515;
  const double _t521 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t522 = _t520*_t521;
  const double _t523 = _t518*_t519*_t522;
  const double _t524 = _t108*_t515;
  const double _t525 = _t268*_t273;
  const double _t526 = _t274*_t525;
  const double _t527 = (_t110 * _t110 * _t110)/(_t30 * _t30 * _t30 * _t30);
  const double _t528 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t110*_t112*_t12*_t265*_t268*_t32*_t514*_t517 - _hc0[1]*_hc0[2]*_t265*_t517*_t524*_t526 - _hc0[3]*_t115*_t121*_t516 + (0.1e1 / 0.512e3)*_hc1[0]*_t110*_t112*_t12*_t265*_t266*_t267*_t268*_t512*_t63 + (0.1e1 / 0.4608e4)*_hc1[0]*_t12*_t273*_t274*_t32*_t514*_t518*_t519*_t520*_t521 - _t110*_t112*_t516*_t523 - _t20*_t509 - _t253*_t510 - 0.455e3 / 0.20736e5*_t258*_t511 - 0.1e1 / 0.512e3*_t261*_t264*_t513 - 0.1e1 / 0.256e3*_t265*_t275*_t513 - _t523*_t524*_t527;
  const double _t529 = (0.1e1 / (_t44 * _t44 * _t44 * _t44));
  const double _t530 = _t132*_t529;
  const double _t531 = _t125*_t285;
  const double _t532 = _t456*_t508;
  const double _t533 = 0.2e1*_t298;
  const double _t535 = _hc1[0]*_t235;
  const double _t536 = _t123*_t535;
  const double _t537 = _hc0[1]*_t110;
  const double _t538 = _t290*_t449;
  const double _t540 = _hc0[2]*_t539;
  const double _t542 = _t522*_t541/pow(_t18, 0.9e1);
  const double _t543 = _hc1[0]*_t500;
  const double _t544 = (0.1e1 / 0.6e1)*_t535;
  const double _t545 = _t293*_t544;
  const double _t546 = (0.2e1 / 0.9e1)*_t543;
  const double _t548 = _t112*_t268;
  const double _t549 = _t117*_t548;
  const double _t550 = _t286*_t290*_t295;
  const double _t557 = _t75/(_t137 * _t137 * _t137);
  const double _t558 = _t164*_t557;
  const double _t559 = _t307*_t558;
  const double _t560 = _t308*_t355;
  const double _t561 = 0.3e1*_t161;
  const double _t562 = _t160*_t42;
  const double _t564 = _t312*_t510;
  const double _t565 = (0.1e1 / 0.128e3)*_t513;
  const double _t566 = _t314*_t316;
  const double _t567 = _t321*_t328;
  const double _t568 = (0.1e1 / 0.64e2)*_t513;
  const double _t571 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t572 = _t520*_t571;
  const double _t573 = _t144*_t572;
  const double _t574 = _t107*_t569;
  const double _t577 = (0.1e1 / 0.13824e5)*_t574*_t576;
  const double _t578 = (0.455e3 / 0.10368e5)*_t330*_t511;
  const double _t579 = _hc2[1]*_t268;
  const double _t580 = _hc2[2]*_t327*_t579;
  const double _t581 = (0.1e1 / 0.2304e4)*_t574;
  const double _t582 = _t320*_t517*_t581;
  const double _t583 = (_t143 * _t143 * _t143)*_t572/(_t57 * _t57 * _t57 * _t57);
  const double _t584 = _t576*_t581;
  const double _t585 = (0.1e1 / 0.4608e4)*_hc1[0]*_hc2[1]*_hc2[2]*_t12*_t142*_t143*_t268*_t320*_t514*_t517*_t6*_t8 + (0.1e1 / 0.128e3)*_hc1[0]*_t12*_t142*_t143*_t267*_t268*_t318*_t320*_t512 + (0.1e1 / 0.2304e4)*_hc1[0]*_t12*_t325*_t326*_t514*_t518*_t520*_t571*_t575*_t6*_t8 - _hc2[3]*_t146*_t569*_t570 - _t332*_t578 - _t563 - _t564*_t58 - _t565*_t566 - _t567*_t568 - _t573*_t577 - _t580*_t582 - _t583*_t584;
  const double _t586 = (0.1e1 / (_t72 * _t72 * _t72 * _t72));
  const double _t587 = _t340*_t586;
  const double _t589 = (0.1e1 / 0.9e1)*_t287;
  const double _t590 = (0.2e1 / 0.9e1)*_t286;
  const double _t591 = _t337*_t342;
  const double _t592 = _t341*_t71;
  const double _t593 = _t535*_t70;
  const double _t594 = _t553*_t593;
  const double _t597 = _t544*_t552*_t596;
  const double _t599 = _t285*_t546;
  const double _t601 = _t593*_t600;
  const double _t602 = _t598*_t601;
  const double _t603 = (0.4e1 / 0.9e1)*_t543;
  const double _t605 = (0.1e1 / 0.6e1)*_t287;
  const double _t606 = _t156*_t305;
  const double _t608 = _t286*_t607;
  const double _t609 = _t151*_t608;
  const double _t611 = _t75/(_t166 * _t166 * _t166);
  const double _t612 = _t185*_t611;
  const double _t613 = _t358*_t612;
  const double _t614 = _t359*_t385;
  const double _t615 = 0.3e1*_t182;
  const double _t616 = _t181*_t42;
  const double _t617 = _t316*_t361;
  const double _t618 = _t321*_t367;
  const double _t619 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t620 = _t520*_t619;
  const double _t621 = _t170*_t620;
  const double _t622 = _hc3[1]*_t268;
  const double _t623 = _hc3[2]*_t366*_t622;
  const double _t624 = (_t169 * _t169 * _t169)*_t620/(_t80 * _t80 * _t80 * _t80);
  const double _t625 = (0.1e1 / 0.4608e4)*_hc1[0]*_hc3[1]*_hc3[2]*_t12*_t168*_t169*_t268*_t320*_t514*_t517*_t6*_t8 + (0.1e1 / 0.128e3)*_hc1[0]*_t12*_t168*_t169*_t267*_t268*_t320*_t362*_t512 + (0.1e1 / 0.2304e4)*_hc1[0]*_t12*_t364*_t365*_t514*_t518*_t520*_t575*_t6*_t619*_t8 - _hc3[3]*_t171*_t570*_t574 - _t172*_t578 - _t563 - _t564*_t81 - _t565*_t617 - _t568*_t618 - _t577*_t621 - _t582*_t623 - _t584*_t624;
  const double _t626 = (0.1e1 / (_t84 * _t84 * _t84 * _t84));
  const double _t627 = _t374*_t626;
  const double _t628 = _t372*_t376;
  const double _t629 = _t375*_t83;
  const double _t630 = _t535*_t82;
  const double _t631 = _t553*_t630;
  const double _t632 = _t600*_t630;
  const double _t633 = _t598*_t632;
  const double _t634 = _t176*_t357;
  const double _t635 = _t173*_t608;
  const double _t639 = 0.033125000000000002*_t135;
  const double _t641 = 0.28687499999999999*_t78;
  const double _t643 = 0.28687499999999999*_t87;
  const double _t645 = -0.2e1*_t192*_t46 + 0.2e1*_t199;
  const double _t646 = _t200*_t249;
  const double _t647 = (0.119e3 / 0.1728e4)*_t254*_t38*gaa;
  const double _t648 = _t103*_t104*_t393;
  const double _t649 = _t259*_t393;
  const double _t650 = _t261*_t649;
  const double _t651 = _t116*_t329*_t648 + _t252 + (0.1e1 / 0.4608e4)*_t264*_t650 + (0.1e1 / 0.2304e4)*_t265*_t275*_t649 - _t271*_t272*_t650 + _t35*_t647;
  const double _t652 = 0.2e1*_t395;
  const double _t653 = 0.4e1*_t196;
  const double _t654 = _t31*_t653;
  const double _t655 = _t192*_t282;
  const double _t656 = -0.2e1*_t204*_t334 + 0.2e1*_t208;
  const double _t657 = _t308*_t423;
  const double _t658 = _t647*_t67;
  const double _t659 = (0.1e1 / 0.1152e4)*_t649;
  const double _t660 = _t323*_t649;
  const double _t661 = (0.1e1 / 0.576e3)*_t649;
  const double _t662 = (0.1e1 / 0.108e3)*_t149*_t256*_t648;
  const double _t663 = _t310 - _t319*_t660 + _t332*_t662 + _t566*_t659 + _t567*_t661 + _t58*_t658;
  const double _t664 = 0.4e1*_t419;
  const double _t665 = _t421*_t70;
  const double _t667 = -0.2e1*_t214*_t369 + 0.2e1*_t218;
  const double _t668 = _t359*_t437;
  const double _t669 = _t172*_t662 + _t310 - _t363*_t660 + _t617*_t659 + _t618*_t661 + _t658*_t81;
  const double _t670 = 0.4e1*_t433;
  const double _t671 = _t435*_t82;
  const double _t676 = 0.099375000000000005*_t51;
  const double _t677 = _t301*_t458;
  const double _t679 = _t201*_t646;
  const double _t680 = -_t458;
  const double _t681 = _t200*_t645;
  const double _t682 = 0.2e1*_t646;
  const double _t683 = -_t126*_t394 - _t392;
  const double _t684 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t105*_t194;
  const double _t685 = (0.1e1 / 0.192e3)*_t451;
  const double _t686 = 0.6e1*_t457;
  const double _t687 = -_t468;
  const double _t688 = _t209*_t656;
  const double _t689 = -_t155*_t412 - _t409;
  const double _t690 = _t410*_t684;
  const double _t691 = _t463*_t685;
  const double _t692 = _t586*_t70;
  const double _t693 = -_t478;
  const double _t694 = _t219*_t667;
  const double _t695 = -_hc1[0]*_t426 - _t425;
  const double _t696 = _t626*_t82;
  const double _t702 = (_t192 * _t192 * _t192);
  const double _t703 = (0.1e1 / 0.64e2)*_t451;
  const double _t704 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t705 = pow(M_PI, 0.8e1)*_t520*_t704;
  const double _t706 = 0.6e1*_t705;
  const double _t708 = _t17*_t201;
  const double _t710 = (_t204 * _t204 * _t204);
  const double _t711 = _t268*_t463*_t703;
  const double _t712 = (_t214 * _t214 * _t214);
  const double d3F_dna3 = 0.28687499999999999*_t12*_t14*_t165*_t89 + 0.28687499999999999*_t12*_t14*_t186*_t89 + 0.14906250000000001*_t12*_t14*_t235*_t51 + 0.3e1*_t17*_t302 - 0.099375000000000005*_t239 - _t356*_t494 - _t386*_t494 - _t493*_t78 - _t493*_t87 + na*(0.14906250000000001*_t12*_t135*_t14*_t235 + 0.1434375*_t12*_t14*_t356*_t89 + 0.1434375*_t12*_t14*_t386*_t89 + 0.57374999999999998*_t12*_t14*_t495*_t78 + 0.57374999999999998*_t12*_t14*_t495*_t87 - _t165*_t493 + _t17*(-_t250*_t300 + 0.2e1*_t300*_t506 + _t301*(_t120*_t298*_t507 + 0.3e1*_t276*_t277 + _t284*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t109*_t110*_t112*_t117*_t121*_t25*_t94 + (0.1e1 / 0.18e2)*_hc1[0]*_t110*_t112*_t242*_t244*_t266*_t268*_t289*_t290*_t41 - 0.4e1 / 0.9e1*_t21*_t279 - _t245*_t291*_t531 - _t296*_t347 - 0.2e1*_t297) + _t299*(_hc0[1]*_t294*_t540*_t545 - 0.1e1 / 0.9e1*_t110*_t295*_t538*_t543 + (0.1e1 / 0.36e2)*_t110*_t536*_t542 + (0.1e1 / 0.12e2)*_t110*_t549*_t550 - 0.1e1 / 0.12e2*_t117*_t245*_t287*_t397 - 0.2e1 / 0.3e1*_t117*_t398*_t547 - 0.1e1 / 0.6e1*_t117*_t526*_t550 + _t124*_t498*_t534*_t536 - _t129*_t528 + _t276*_t398*_t551 + _t279*_t499 + _t296*_t546 + _t41*_t527*_t542*_t544 + _t502*_t531*_t543 - 0.1e1 / 0.12e2*_t535*_t537*_t538*_t540 - _t542*_t545) + _t403*_t507*_t508 + _t46*_t528 + _t508*_t530*(-0.3e1*_t130 + (0.1e1 / 0.2e1)*_t279*_t94) + _t532*_t533) - _t497*_t498 - _t499*_t93 - _t501*_t502 + _t505*(-0.2e1*_t118 - 0.2e1*_t133)) - _t186*_t493 - _t236*_t495*_t496 - 0.049687500000000002*_t302*_t91 - _t79*my_piecewise3(_t52, 0, _t77*(-_hc2[1]*_t555 - _hc2[3]*_t554 + _t211*(_t152*_t354*_t561 + _t162*(_hc2[3]*_t156*_t534*_t594 - _t151*_t414*_t547*_t604 - _t151*_t605*_t606 - _t314*_t579*_t597*_t70 - _t319*_t350*_t546 + (0.1e1 / 0.6e1)*_t319*_t609 - _t327*_t572*_t602 - 0.1e1 / 0.3e1*_t328*_t609 + _t333*_t414*_t610 + _t339*_t595 + _t345*_t599 + _t351*_t603 - _t352*_t585 + _t573*_t594*_t598 + _t580*_t596*_t601 + _t583*_t602) + _t333*_t561*_t562 + _t334*_t585 + 0.3e1*_t336*_t341 + _t342*_t587*(-0.3e1*_t159 + _t339*_t551) + 0.2e1*_t354*_t592 + _t591*((0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t109*_t121*_t142*_t143*_t151*_t55*_t6*_t8*_t94 + (0.1e1 / 0.9e1)*_hc1[0]*_t104*_t142*_t143*_t242*_t268*_t289*_t318*_t346*_t64*_t70 - _t339*_t588 - _t345*_t589 - _t351*_t590 - 0.2e1*_t353)) - _t305*_t556 + 0.2e1*_t307*_t560 - _t309*_t355 + _t559*(-0.2e1*_t153 - 0.2e1*_t163))) - _t79*my_piecewise3(_t52, 0, _t77*(-_hc3[1]*_t555 - _hc3[3]*_t554 + _t221*(_t174*_t384*_t615 + _t183*(_hc3[3]*_t176*_t534*_t631 - _t173*_t428*_t547*_t604 - _t173*_t605*_t634 - _t361*_t597*_t622*_t82 - _t363*_t380*_t546 + (0.1e1 / 0.6e1)*_t363*_t635 - _t366*_t620*_t633 - 0.1e1 / 0.3e1*_t367*_t635 + _t368*_t428*_t610 + _t377*_t595 + _t378*_t599 + _t381*_t603 - _t382*_t625 + _t596*_t623*_t632 + _t598*_t621*_t631 + _t624*_t633) + _t368*_t615*_t616 + _t369*_t625 + 0.3e1*_t371*_t375 + _t376*_t627*(-0.3e1*_t180 + _t377*_t551) + 0.2e1*_t384*_t629 + _t628*((0.2e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t109*_t121*_t168*_t169*_t173*_t55*_t6*_t8*_t94 + (0.1e1 / 0.9e1)*_hc1[0]*_t104*_t168*_t169*_t242*_t268*_t289*_t346*_t362*_t64*_t82 - _t377*_t588 - _t378*_t589 - _t381*_t590 - 0.2e1*_t383)) - _t357*_t556 + 0.2e1*_t358*_t614 - _t360*_t385 + _t613*(-0.2e1*_t175 - 0.2e1*_t184))));
  const double d3F_dna2_dgaa = -_t165*_t444 + 0.2e1*_t17*_t407 - _t186*_t444 + _t213*_t640 + _t223*_t640 - _t234*_t424 - _t234*_t438 - 0.033125000000000002*_t388 + _t442*_t639 - _t51*_t637 + _t638*_t78 + _t638*_t87 + na*(0.049687500000000002*_t12*_t14*_t201*_t235*_t24*_t27*_t48*_t97 + 0.095625000000000002*_t12*_t14*_t424*_t89 + 0.095625000000000002*_t12*_t14*_t438*_t89 + 0.016562500000000001*_t13*_t14*_t302*gaa - _t135*_t637 + 0.19125*_t14*_t165*_t89*gaa + 0.19125*_t14*_t186*_t89*gaa + 0.099375000000000005*_t14*_t235*_t51*gaa + _t17*(-_t250*_t406 + _t300*_t646 + _t301*(-_t117*_t404*_t654 + _t120*_t278*_t401 - 0.3e1*_t131*_t192*_t281*_t405*_t529 - _t276*_t396 + _t277*_t652 + _t284*(_t338*_t399 - 0.2e1*_t400) + _t298*_t402 + _t299*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t109*_t110*_t112*_t121*_t25*_t395*_t94 + (0.1e1 / 0.36e2)*_hc1[0]*_t110*_t112*_t192*_t242*_t244*_t266*_t268*_t289*_t290 - _t129*_t651 - _t192*_t288*_t397 - _t192*_t290*_t291*_t295*_t526 - _t343*_t399) + _t401*_t532 + _t404*_t508 - _t405*_t533*_t655 + _t46*_t651) + _t406*_t506 + _t505*_t645) - _t213*_t238 - _t223*_t238 - _t356*_t644 - _t386*_t644 - 0.033125000000000002*_t407*_t91 - _t641*_t642 - _t642*_t643 - _t79*my_piecewise3(_t52, 0, _t77*(_t209*_t560 + _t211*(-_t151*_t421*_t664 + _t152*_t335*_t417 - 0.3e1*_t160*_t587*_t665 + _t162*((0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t109*_t121*_t142*_t143*_t413*_t55*_t6*_t8*_t94 + (0.1e1 / 0.18e2)*_hc1[0]*_t104*_t142*_t143*_t204*_t242*_t268*_t289*_t318*_t346*_t64 - _t204*_t328*_t347*_t607 - _t204*_t344*_t606 - _t352*_t663 - _t415*_t666) + _t204*_t341*_t562 - _t207*_t333 + _t334*_t663 + _t335*_t413*_t562 - _t337*_t354*_t422 + _t354*_t418 + _t417*_t592 + _t591*(_t373*_t415 - 0.2e1*_t416)) + _t307*_t657 - _t309*_t423 + _t559*_t656)) - _t79*my_piecewise3(_t52, 0, _t77*(_t219*_t614 + _t221*(-_t173*_t435*_t670 + _t174*_t370*_t431 - 0.3e1*_t181*_t627*_t671 + _t183*((0.1e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t109*_t121*_t168*_t169*_t427*_t55*_t6*_t8*_t94 + (0.1e1 / 0.18e2)*_hc1[0]*_t104*_t168*_t169*_t214*_t242*_t268*_t289*_t346*_t362*_t64 - _t214*_t344*_t634 - _t214*_t347*_t367*_t607 - _t382*_t669 - _t429*_t666) + _t214*_t375*_t616 - _t217*_t368 + _t369*_t669 + _t370*_t427*_t616 - _t372*_t384*_t436 + _t384*_t432 + _t431*_t629 + _t628*(_t373*_t429 - 0.2e1*_t430)) + _t358*_t668 - _t360*_t437 + _t613*_t667)));
  const double d3F_dna2_dta = _t165*_t674 + _t186*_t674 - _t227*_t639 + _t51*_t672 - _t673*_t78 - _t673*_t87 + na*(_t135*_t672 - 0.19125*_t165*_t440 - _t186*_t673 + _t228*_t356 + _t228*_t386 - _t302*_t441 + _t641*_t675 + _t643*_t675 - _t675*_t676);
  const double d3F_dna_dgaa2 = -_t482 + na*(0.047812500000000001*_t12*_t14*_t471*_t89 + 0.047812500000000001*_t12*_t14*_t481*_t89 + 0.016562500000000001*_t13*_t135*_t14 + 0.033125000000000002*_t13*_t14*_t407*gaa + 0.19125*_t14*_t213*_t89*gaa + 0.19125*_t14*_t223*_t89*gaa + 0.095625000000000002*_t14*_t78*_t89 + 0.095625000000000002*_t14*_t87*_t89 + _t17*(_t250*_t680 + _t301*(_t112*_t278*_t282*_t447*_t457 + _t112*_t447*_t530*_t686 + _t119*_t131*_t446 - _t283*_t453*_t548*_t685 + _t299*((0.1e1 / 0.2304e4)*_t113*_t525*_t537*_t684 - _t129*_t683) - _t396*_t652 + 0.2e1*_t401*_t402 - _t401*_t43*_t653*_t655 - _t403*_t447*_t654 - _t455*_t549 + _t46*_t683) + _t406*_t682 + _t504*_t681) - _t231 - _t387*_t637 - _t389 - _t390 - _t424*_t444 - _t438*_t444 - _t677*_t678 - _t678*_t679 - _t79*my_piecewise3(_t52, 0, _t77*(0.2e1*_t209*_t657 + _t211*(_t142*_t160*_t461*_t686*_t692 - _t151*_t268*_t465 + 0.2e1*_t151*_t467 + _t160*_t161*_t460 - _t160*_t348*_t466*_t691 + _t162*(_t143*_t325*_t579*_t690 - _t352*_t689) - 0.2e1*_t207*_t413 + _t334*_t689 - 0.4e1*_t337*_t417*_t665 + 0.2e1*_t417*_t418 - _t462*_t664) + _t309*_t687 + _t558*_t688)) - _t79*my_piecewise3(_t52, 0, _t77*(0.2e1*_t219*_t668 + _t221*(_t168*_t181*_t473*_t686*_t696 - _t173*_t268*_t475 + 0.2e1*_t173*_t477 + _t181*_t182*_t472 - _t181*_t379*_t476*_t691 + _t183*(_t169*_t364*_t622*_t690 - _t382*_t695) - 0.2e1*_t217*_t427 + _t369*_t695 - 0.4e1*_t372*_t431*_t671 + 0.2e1*_t431*_t432 - _t474*_t670) + _t360*_t693 + _t612*_t694)));
  const double d3F_dna_dgaa_dta = _t486 + na*(0.047812500000000001*_t12*_t13*_t225*_t424 + 0.047812500000000001*_t12*_t13*_t225*_t438 + 0.033125000000000002*_t12*_t201*_t225*_t24*_t27*_t48*_t89*_t97 + 0.095625000000000002*_t13*_t165*_t225*gaa + 0.095625000000000002*_t13*_t186*_t225*gaa - 0.095625000000000002*_t223*_t440 + 0.066250000000000003*_t225*_t51*_t89*gaa - _t407*_t441 - _t440*_t443 - _t639*_t698 - _t697*_t78 - _t697*_t87);
  const double d3F_dna_dta2 = 0.049687500000000002*_t489*_t51 - _t491 - _t492 + na*(0.049687500000000002*_t135*_t489 - _t165*_t490 - _t186*_t490 + _t641*_t699 + _t643*_t699 - _t676*_t699);
  const double d3F_dgaa3 = na*(0.049687500000000002*_t15*_t387 + _t17*_t301*(0.6e1*_t112*_t267*_t268*_t282*_t450*_t702 + (0.1e1 / 0.64e2)*_t192*_t273*_t282*_t32*_t33*_t37*_t41*_t520*_t704*_t707 - _t192*_t454*_t548*_t703 - _t292*_t529*_t702*_t706) + _t17*_t458*_t682 - _t213*_t700 - _t223*_t700 + _t249*_t680*_t708 - _t471*_t709 - _t481*_t709 + _t503*_t681*_t708 + _t677*_t701 + _t679*_t701 - _t79*my_piecewise3(_t52, 0, _t212*(-_t142*_t205*_t711 + 0.6e1*_t142*_t267*_t268*_t337*_t450*_t710 + (0.1e1 / 0.64e2)*_t204*_t32*_t325*_t337*_t37*_t520*_t63*_t65*_t66*_t70*_t704*_t707 - 0.6e1*_t325*_t692*_t705*_t710) + _t308*_t470*_t687 + _t468*_t469*_t76 + _t470*_t557*_t688) - _t79*my_piecewise3(_t52, 0, _t222*(-_t168*_t215*_t711 + 0.6e1*_t168*_t267*_t268*_t372*_t450*_t712 + (0.1e1 / 0.64e2)*_t214*_t32*_t364*_t37*_t372*_t520*_t63*_t65*_t66*_t704*_t707*_t82 - _t364*_t696*_t706*_t712) + _t359*_t480*_t693 + _t478*_t479*_t76 + _t480*_t611*_t694));
  const double d3F_dgaa2_dta = na*(_t213*_t713 + _t223*_t713 + _t228*_t471 + _t228*_t481 - 0.066250000000000003*_t387*_t698 - _t441*_t677 - _t441*_t679 - _t483 + _t484 + _t485);
  const double d3F_dgaa_dta2 = na*(0.049687500000000002*_t12*_t13*_t201*_t24*_t27*_t48*_t487*_t97 + 0.099375000000000005*_t13*_t487*_t51*gaa - _t213*_t490 - _t223*_t490 - _t641*_t714 - _t643*_t714);
  const double d3F_dta3 = na*(-_t496*_t715 + 0.57374999999999998*_t715*_t78 + 0.57374999999999998*_t715*_t87);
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
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = na + nb;
  const double _t5 = POW_1_3(_t4);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t3*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t4));
  const double _t11 = _t10*_t9;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t10*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t16 = _t13 > 0;
  const double _t17 = p->zeta_threshold - 0.1e1;
  const double _t18 = my_piecewise3(_t16, _t11, _t17);
  const double _t19 = xc_log1p(_t18);
  const double _t20 = xc_expm1(-0.1e1 / 0.3e1*_t19);
  const double _t21 = my_piecewise3(_t14, _t15, _t20) + 0.1e1;
  const double _t22 = POW_1_3(0.12e2);
  const double _t23 = _t22*_t8;
  const double _t24 = _t10*(-_t12 + 0.2e1*nb);
  const double _t25 = _t24 <= 0;
  const double _t26 = _t24 > 0;
  const double _t27 = my_piecewise3(_t26, -_t11, _t17);
  const double _t28 = xc_log1p(_t27);
  const double _t29 = xc_expm1(-0.1e1 / 0.3e1*_t28);
  const double _t30 = my_piecewise3(_t25, _t15, _t29) + 0.1e1;
  const double _t31 = (0.1e1 / (na * na));
  const double _t32 = (0.1e1 / (ta * ta));
  const double _t33 = na <= p->dens_threshold || 0.2e1*_t10*na <= p->zeta_threshold;
  const double _t34 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t35 = (0.1e1 / 0.2e1)*_t34 + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t36 = (_t35 * _t35 * _t35);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (M_PI * M_PI);
  const double _t39 = 0.1e1 - M_LN2;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t38*_t40;
  const double _t42 = _t37*_t41;
  const double _t45 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t46 = (0.1e1 / (_t35 * _t35));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t47*_t5;
  const double _t49 = (0.1e1 / 0.96e2)*_t48;
  const double _t50 = (0.1e1 / (_t21));
  const double _t51 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = _t51*gaa;
  const double _t53 = _t50*_t52;
  const double _t54 = (0.1e1 / (_t21 * _t21));
  const double _t55 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t56 = _t1*_t55;
  const double _t57 = _t54*_t56;
  const double _t58 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t59 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t60 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t66 = (gaa * gaa);
  const double _t67 = (0.1e1 / 0.1536e4)*_t66;
  const double _t74 = (0.1e1 / (_t38));
  const double _t75 = _t39*_t74;
  const double _t76 = _t36*_t75;
  const double _t78 = xc_expm1(_t19);
  const double _t79 = my_piecewise3(_t14, _t17, _t78) + 0.1e1;
  const double _t80 = (0.1e1 / 0.2e1)*_t79;
  const double _t83 = 0.02390625*_t66;
  const double _t84 = (0.1e1 / (nb * nb));
  const double _t85 = (0.1e1 / (tb * tb));
  const double _t86 = nb <= p->dens_threshold || 0.2e1*_t10*nb <= p->zeta_threshold;
  const double _t89 = (0.1e1 / (_t30));
  const double _t90 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t91 = _t90*gbb;
  const double _t92 = _t89*_t91;
  const double _t95 = (gbb * gbb);
  const double _t96 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t97 = (0.1e1 / (_t30 * _t30));
  const double _t98 = _t96*_t97;
  const double _t99 = _t95*_t98;
  const double _t100 = (0.1e1 / 0.1536e4)*_t99;
  const double _t107 = xc_expm1(_t28);
  const double _t108 = my_piecewise3(_t25, _t17, _t107) + 0.1e1;
  const double _t109 = (0.1e1 / 0.2e1)*_t108;
  const double _t112 = 0.02390625*_t95;
  const double _t113 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t114 = xc_expm1((0.5e1 / 0.3e1)*_t19);
  const double _t115 = my_piecewise3(_t14, _t113, _t114) + 0.1e1;
  const double _t116 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = _t116*ta;
  const double _t118 = xc_expm1((0.5e1 / 0.3e1)*_t28);
  const double _t119 = my_piecewise3(_t25, _t113, _t118) + 0.1e1;
  const double _t120 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t121 = _t120*tb;
  const double _t122 = _t115*_t117 + _t119*_t121;
  const double _t123 = (0.1e1 / (_t122 * _t122));
  const double _t124 = _t115*_t52 + _t119*_t91;
  const double _t125 = (_t124 * _t124);
  const double _t126 = 0.0082812500000000004*_t125;
  const double _t127 = _t123*_t126 + 0.1e1;
  const double _t128 = gaa + 0.2e1*gab + gbb;
  const double _t129 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t130 = _t34 - 0.1e1;
  const double _t131 = xc_expm1((0.2e1 / 0.3e1)*_t19);
  const double _t132 = xc_expm1((0.2e1 / 0.3e1)*_t28);
  const double _t133 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t130, _t131) + (0.1e1 / 0.2e1)*my_piecewise3(_t25, _t130, _t132) + 0.1e1;
  const double _t134 = (_t133 * _t133);
  const double _t135 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t136 = _t135*_t2;
  const double _t137 = _t136/_t134;
  const double _t138 = _t129*_t137;
  const double _t139 = (0.1e1 / 0.48e2)*_t138;
  const double _t140 = (_t128 * _t128);
  const double _t142 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t143 = (_t133 * _t133 * _t133);
  const double _t144 = (0.1e1 / (_t143));
  const double _t145 = _t144*_t41;
  const double _t148 = (0.1e1 / (_t133 * _t133 * _t133 * _t133));
  const double _t149 = M_CBRT3;
  const double _t150 = _t148*_t149;
  const double _t162 = _t143*_t75;
  double _hc0[10];
  f_pw(p, _t1*_t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[10];
  f_pw(p, _t21*_t23, 0.1e1, _hc2);
  double _hc3[10];
  f_pw(p, _t23*_t30, -0.1e1, _hc3);
  const double _t43 = xc_expm1(-_hc2[0]*_t42);
  const double _t44 = (0.1e1 / (_t43));
  const double _t61 = _hc1[0]*_t40*_t60;
  const double _t62 = _t59*_t61;
  const double _t63 = _t44*_t62;
  const double _t64 = _t58*_t63;
  const double _t65 = _t57*_t64;
  const double _t68 = _t49*_t53 + _t65*_t67;
  const double _t69 = _hc1[0]*_t41;
  const double _t70 = _t68*_t69;
  const double _t71 = _t44*_t70 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t70*_t72;
  const double _t77 = _hc2[0] + _t76*xc_log1p(_t73);
  const double _t81 = my_piecewise3(_t33, 0, _t77*_t80);
  const double _t82 = _t32*_t81;
  const double _t87 = xc_expm1(-_hc3[0]*_t42);
  const double _t88 = (0.1e1 / (_t87));
  const double _t93 = _t62*_t88;
  const double _t94 = _t56*_t93;
  const double _t101 = _t100*_t94 + _t49*_t92;
  const double _t102 = _t101*_t69;
  const double _t103 = _t102*_t88 + 0.1e1;
  const double _t104 = (0.1e1 / (_t103));
  const double _t105 = _t102*_t104;
  const double _t106 = _hc3[0] + _t76*xc_log1p(_t105);
  const double _t110 = my_piecewise3(_t86, 0, _t106*_t109);
  const double _t111 = _t110*_t85;
  const double _t141 = _t140*_t61;
  const double _t146 = xc_expm1(-_hc0[0]*_t145);
  const double _t147 = (0.1e1 / (_t146));
  const double _t151 = _t147*_t150;
  const double _t152 = _t142*_t151;
  const double _t153 = (0.1e1 / 0.768e3)*_t152;
  const double _t154 = _t141*_t153;
  const double _t155 = _t128*_t139 + _t154;
  const double _t156 = _t147*_t155;
  const double _t157 = _t156*_t69 + 0.1e1;
  const double _t158 = (0.1e1 / (_t157));
  const double _t159 = _t158*_t69;
  const double _t160 = _t155*_t159;
  const double _t161 = xc_log1p(_t160);
  const double _t163 = _hc0[0] + _t161*_t162;
  const double _t164 = _t111*_t112*_t84 - _t127*_t163 + _t31*_t82*_t83;
  const double zk = -_t164;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t165 = (0.1e1 / (na * na * na));
  const double _t167 = 0.047812500000000001*_t66;
  const double _t168 = 0.0082812500000000004*_t123;
  const double _t169 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t170 = _t115*_t169;
  const double _t171 = (0.16e2 / 0.3e1)*_t170;
  const double _t172 = 0.2e1*gaa;
  const double _t173 = _t18 + 0.1e1;
  const double _t174 = (0.1e1 / (_t173));
  const double _t175 = -_t10;
  const double _t176 = (0.1e1 / (_t4 * _t4));
  const double _t177 = _t176*_t9;
  const double _t178 = _t175 + _t177;
  const double _t179 = -_t178;
  const double _t180 = my_piecewise3(_t16, _t179, 0);
  const double _t181 = _t174*_t180;
  const double _t182 = _t114 + 0.1e1;
  const double _t183 = (0.5e1 / 0.3e1)*_t182;
  const double _t184 = my_piecewise3(_t14, 0, _t181*_t183);
  const double _t185 = _t184*_t51;
  const double _t186 = _t27 + 0.1e1;
  const double _t187 = (0.1e1 / (_t186));
  const double _t188 = my_piecewise3(_t26, _t178, 0);
  const double _t189 = _t187*_t188;
  const double _t190 = _t118 + 0.1e1;
  const double _t191 = (0.5e1 / 0.3e1)*_t190;
  const double _t192 = my_piecewise3(_t25, 0, _t189*_t191);
  const double _t193 = 0.2e1*gbb;
  const double _t194 = _t193*_t90;
  const double _t195 = -_t171*gaa + _t172*_t185 + _t192*_t194;
  const double _t196 = _t124*_t195;
  const double _t197 = 0.2e1*_t117;
  const double _t198 = 0.2e1*_t121;
  const double _t199 = (0.10e2 / 0.3e1)*_t115*_t51*ta - _t184*_t197 - _t192*_t198;
  const double _t200 = (0.1e1 / (_t122 * _t122 * _t122));
  const double _t201 = _t126*_t200;
  const double _t202 = _t168*_t196 + _t199*_t201;
  const double _t204 = _t187*(_t107 + 0.1e1);
  const double _t205 = my_piecewise3(_t25, 0, _t188*_t204);
  const double _t207 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t208 = _t207*_t3;
  const double _t209 = (0.1e1 / 0.6e1)*_t208;
  const double _t210 = _t209*_t22;
  const double _t211 = -_t210*_t30;
  const double _t212 = _t29 + 0.1e1;
  const double _t213 = (0.1e1 / 0.3e1)*_t212;
  const double _t214 = my_piecewise3(_t25, 0, -_t189*_t213);
  const double _t215 = _t211 + _t214*_t23;
  const double _t217 = (0.1e1 / (_t55));
  const double _t218 = _t217*_t47;
  const double _t219 = (0.1e1 / 0.288e3)*_t218;
  const double _t220 = _t1*_t6;
  const double _t221 = (0.1e1 / 0.2304e4)*_t220;
  const double _t223 = _t91*_t97;
  const double _t224 = _t223*_t49;
  const double _t225 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t226 = _t214*_t225;
  const double _t227 = _t226*_t96;
  const double _t230 = _t100*_t56;
  const double _t233 = pow(_t35, -0.7e1);
  const double _t235 = (0.1e1 / (_t39 * _t39));
  const double _t236 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t237 = _t235*_t236;
  const double _t245 = (M_PI * M_PI * M_PI * M_PI)*_t235;
  const double _t246 = _t245*_t37;
  const double _t261 = _t84*_t85;
  const double _t262 = _t112*_t261;
  const double _t263 = _t174*(_t78 + 0.1e1);
  const double _t264 = my_piecewise3(_t14, 0, _t180*_t263);
  const double _t266 = -_t21*_t210;
  const double _t267 = _t20 + 0.1e1;
  const double _t268 = (0.1e1 / 0.3e1)*_t267;
  const double _t269 = my_piecewise3(_t14, 0, -_t181*_t268);
  const double _t270 = _t23*_t269 + _t266;
  const double _t272 = (0.1e1 / 0.36e2)*_t48;
  const double _t273 = _t169*gaa;
  const double _t274 = _t273*_t50;
  const double _t276 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t277 = _t276*_t57;
  const double _t278 = (0.1e1 / 0.288e3)*_t277;
  const double _t279 = _t269*_t54;
  const double _t280 = _t49*_t52;
  const double _t281 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t282 = _t269*_t281;
  const double _t283 = _t282*_t66;
  const double _t305 = _t31*_t32;
  const double _t306 = _t305*_t83;
  const double _t307 = _t131 + 0.1e1;
  const double _t308 = (0.2e1 / 0.3e1)*_t307;
  const double _t309 = my_piecewise3(_t14, 0, _t181*_t308);
  const double _t310 = _t132 + 0.1e1;
  const double _t311 = (0.2e1 / 0.3e1)*_t310;
  const double _t312 = my_piecewise3(_t25, 0, _t189*_t311);
  const double _t313 = _t309 + _t312;
  const double _t314 = -_t313;
  const double _t315 = pow(_t133, -0.5e1);
  const double _t316 = -0.2e1*_t309 - 0.2e1*_t312;
  const double _t317 = (0.1e1 / 0.768e3)*_t142;
  const double _t324 = (0.3e1 / 0.2e1)*_t309 + (0.3e1 / 0.2e1)*_t312;
  const double _t325 = -_t324;
  const double _t326 = _t148*_t41;
  const double _t334 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t335 = _t137*_t334;
  const double _t336 = (0.7e1 / 0.144e3)*_t335;
  const double _t337 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t358 = _t134*_t75;
  const double _t363 = (0.1e1 / (nb * nb * nb));
  const double _t365 = 0.047812500000000001*_t95;
  const double _t366 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t367 = _t119*_t366;
  const double _t368 = (0.16e2 / 0.3e1)*_t367;
  const double _t369 = _t10 + _t177;
  const double _t370 = my_piecewise3(_t26, _t369, 0);
  const double _t371 = _t187*_t370;
  const double _t372 = my_piecewise3(_t25, 0, _t191*_t371);
  const double _t373 = _t372*_t90;
  const double _t374 = -_t369;
  const double _t375 = my_piecewise3(_t16, _t374, 0);
  const double _t376 = _t174*_t375;
  const double _t377 = my_piecewise3(_t14, 0, _t183*_t376);
  const double _t378 = _t377*_t51;
  const double _t379 = _t172*_t378 + _t193*_t373 - _t368*gbb;
  const double _t380 = _t124*_t168;
  const double _t381 = (0.10e2 / 0.3e1)*_t119*_t90*tb - _t197*_t377 - _t198*_t372;
  const double _t382 = _t201*_t381 + _t379*_t380;
  const double _t384 = my_piecewise3(_t14, 0, _t263*_t375);
  const double _t385 = my_piecewise3(_t14, 0, -_t268*_t376);
  const double _t386 = _t23*_t385 + _t266;
  const double _t390 = _t385*_t54;
  const double _t391 = _t281*_t385;
  const double _t396 = _t57*_t58;
  const double _t397 = _t396*_t67;
  const double _t411 = my_piecewise3(_t25, 0, _t204*_t370);
  const double _t412 = my_piecewise3(_t25, 0, -_t213*_t371);
  const double _t413 = _t211 + _t23*_t412;
  const double _t415 = _t366*gbb;
  const double _t416 = _t415*_t89;
  const double _t417 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t418 = _t417*_t97;
  const double _t420 = (0.1e1 / 0.288e3)*_t95;
  const double _t421 = _t225*_t412;
  const double _t422 = _t421*_t96;
  const double _t434 = my_piecewise3(_t25, 0, _t311*_t371);
  const double _t435 = my_piecewise3(_t14, 0, _t308*_t376);
  const double _t436 = _t434 + _t435;
  const double _t437 = -_t436;
  const double _t438 = -0.2e1*_t434 - 0.2e1*_t435;
  const double _t441 = (0.3e1 / 0.2e1)*_t434 + (0.3e1 / 0.2e1)*_t435;
  const double _t442 = -_t441;
  const double _t461 = 0.047812500000000001*_t31;
  const double _t464 = _t50*_t51;
  const double _t465 = (0.1e1 / 0.768e3)*gaa;
  const double _t479 = _t172 + _t193 + 0.4e1*gab;
  const double _t488 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t495 = 0.047812500000000001*_t84;
  const double _t498 = _t89*_t90;
  const double _t499 = (0.1e1 / 0.768e3)*_t98;
  const double _t512 = (0.1e1 / (ta * ta * ta));
  const double _t514 = _t461*_t66;
  const double _t515 = 0.016562500000000001*_t125;
  const double _t516 = _t200*_t515;
  const double _t517 = _t116*_t516;
  const double _t518 = _t115*_t517;
  const double _t520 = (0.1e1 / (tb * tb * tb));
  const double _t522 = _t495*_t95;
  const double _t523 = _t120*_t516;
  const double _t524 = _t119*_t523;
  const double _t166 = _t165*_t82;
  const double _t203 = _t163*_t202;
  const double _t206 = (0.1e1 / 0.2e1)*_t106;
  const double _t216 = _hc3[4]*_t215;
  const double _t222 = _t93*_t99;
  const double _t228 = _t94*_t95;
  const double _t229 = (0.1e1 / 0.768e3)*_t228;
  const double _t231 = _t87 + 0.1e1;
  const double _t232 = _t216*_t231;
  const double _t234 = (0.1e1 / (_t87 * _t87));
  const double _t238 = _hc1[0]*_t237;
  const double _t239 = _t234*_t238;
  const double _t240 = _t233*_t239;
  const double _t241 = _t232*_t240;
  const double _t242 = -_t214*_t224 + _t219*_t92 + _t221*_t222 - _t227*_t229 + _t230*_t241;
  const double _t243 = _t242*_t69;
  const double _t244 = _t104*_t243;
  const double _t247 = _hc1[0]*_t246;
  const double _t248 = _t101*_t234;
  const double _t249 = _t247*_t248;
  const double _t250 = _t232*_t249;
  const double _t251 = _t243*_t88;
  const double _t252 = -_t250 - _t251;
  const double _t253 = (0.1e1 / (_t103 * _t103));
  const double _t254 = _t102*_t253;
  const double _t255 = _t252*_t254;
  const double _t256 = _t244 + _t255;
  const double _t257 = _t105 + 0.1e1;
  const double _t258 = _t76/_t257;
  const double _t259 = _t216 + _t256*_t258;
  const double _t260 = my_piecewise3(_t86, 0, _t109*_t259 + _t205*_t206);
  const double _t265 = (0.1e1 / 0.2e1)*_t77;
  const double _t271 = _hc2[4]*_t270;
  const double _t275 = _t63*_t66;
  const double _t284 = _t56*_t64;
  const double _t285 = (0.1e1 / 0.768e3)*_t284;
  const double _t286 = _t43 + 0.1e1;
  const double _t287 = (0.1e1 / (_t43 * _t43));
  const double _t288 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t55*_t58*_t66 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t40*_t44*_t54*_t58*_t59*_t6*_t60*_t66 + (0.1e1 / 0.288e3)*_t2*_t217*_t45*_t46*_t50*_t51*gaa - _t272*_t274 - _t275*_t278 - _t279*_t280 - _t283*_t285;
  const double _t289 = _t288*_t69;
  const double _t290 = _t289*_t72;
  const double _t291 = _t271*_t286;
  const double _t292 = _hc1[0]*_t68;
  const double _t293 = _t287*_t292;
  const double _t294 = _t246*_t291*_t293;
  const double _t295 = _t289*_t44;
  const double _t296 = -_t294 - _t295;
  const double _t297 = (0.1e1 / (_t71 * _t71));
  const double _t298 = _t297*_t70;
  const double _t299 = _t296*_t298;
  const double _t300 = _t290 + _t299;
  const double _t301 = _t73 + 0.1e1;
  const double _t302 = _t76/_t301;
  const double _t303 = _t271 + _t300*_t302;
  const double _t304 = my_piecewise3(_t33, 0, _t264*_t265 + _t303*_t80);
  const double _t318 = _t141*_t317;
  const double _t319 = (0.1e1 / (_t146 * _t146));
  const double _t320 = _t146 + 0.1e1;
  const double _t321 = _hc0[4]*_t1;
  const double _t322 = -_t209*_t321;
  const double _t323 = _hc0[1]*_t179 + _t322;
  const double _t327 = _hc0[0]*_t326;
  const double _t328 = _t325*_t327;
  const double _t329 = -_t145*_t323 - _t328;
  const double _t330 = _t320*_t329;
  const double _t331 = _t319*_t330;
  const double _t332 = _t150*_t331;
  const double _t333 = _t318*_t332;
  const double _t338 = _t337*_t61;
  const double _t339 = _t151*_t338;
  const double _t340 = (0.7e1 / 0.1152e4)*_t339;
  const double _t341 = _t140*_t340;
  const double _t342 = _t128*_t336 + _t341;
  const double _t343 = (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t315*_t316*_t40*_t60 + (0.1e1 / 0.48e2)*_t128*_t129*_t135*_t144*_t2*_t314 - _t333 - _t342;
  const double _t344 = _t159*_t343;
  const double _t345 = (0.1e1 / (_t157 * _t157));
  const double _t346 = _t345*_t69;
  const double _t347 = _t155*_t69;
  const double _t348 = _t331*_t347;
  const double _t349 = _t147*_t69;
  const double _t350 = _t343*_t349;
  const double _t351 = _t348 - _t350;
  const double _t352 = _t155*_t351;
  const double _t353 = _t346*_t352;
  const double _t354 = _t344 + _t353;
  const double _t355 = _t160 + 0.1e1;
  const double _t356 = (0.1e1 / (_t355));
  const double _t357 = _t162*_t356;
  const double _t359 = _t161*_t358;
  const double _t360 = _t323 + _t324*_t359 + _t354*_t357;
  const double _t361 = _t127*_t360;
  const double _t362 = _t166*_t167 + _t203 - _t260*_t262 - _t304*_t306 + _t361;
  const double _t364 = _t111*_t363;
  const double _t383 = _t163*_t382;
  const double _t387 = _hc2[4]*_t386;
  const double _t388 = _t54*_t64;
  const double _t389 = _t388*_t66;
  const double _t392 = _t285*_t66;
  const double _t393 = _t233*_t286;
  const double _t394 = _t387*_t393;
  const double _t395 = _t238*_t287;
  const double _t398 = _t395*_t397;
  const double _t399 = _t219*_t53 + _t221*_t389 - _t280*_t390 - _t391*_t392 + _t394*_t398;
  const double _t400 = _t399*_t69;
  const double _t401 = _t400*_t72;
  const double _t402 = _t286*_t293;
  const double _t403 = _t246*_t402;
  const double _t404 = _t387*_t403;
  const double _t405 = _t400*_t44;
  const double _t406 = -_t404 - _t405;
  const double _t407 = _t298*_t406;
  const double _t408 = _t401 + _t407;
  const double _t409 = _t302*_t408 + _t387;
  const double _t410 = my_piecewise3(_t33, 0, _t265*_t384 + _t409*_t80);
  const double _t414 = _hc3[4]*_t413;
  const double _t419 = _t418*_t94;
  const double _t423 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t55*_t95*_t96*_t97 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t40*_t59*_t6*_t60*_t88*_t95*_t96*_t97 + (0.1e1 / 0.288e3)*_t2*_t217*_t45*_t46*_t89*_t90*gbb - _t224*_t412 - _t229*_t422 - _t272*_t416 - _t419*_t420;
  const double _t424 = _t423*_t69;
  const double _t425 = _t104*_t424;
  const double _t426 = _t231*_t249;
  const double _t427 = _t414*_t426;
  const double _t428 = _t424*_t88;
  const double _t429 = -_t427 - _t428;
  const double _t430 = _t254*_t429;
  const double _t431 = _t425 + _t430;
  const double _t432 = _t258*_t431 + _t414;
  const double _t433 = my_piecewise3(_t86, 0, _t109*_t432 + _t206*_t411);
  const double _t439 = _hc0[1]*_t374 + _t322;
  const double _t440 = _t145*_t439;
  const double _t443 = _t327*_t442;
  const double _t444 = -_t440 - _t443;
  const double _t445 = _t319*_t320;
  const double _t446 = _t150*_t445;
  const double _t447 = _t444*_t446;
  const double _t448 = _t318*_t447;
  const double _t449 = (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t315*_t40*_t438*_t60 + (0.1e1 / 0.48e2)*_t128*_t129*_t135*_t144*_t2*_t437 - _t342 - _t448;
  const double _t450 = _t159*_t449;
  const double _t451 = _t347*_t444;
  const double _t452 = _t445*_t451;
  const double _t453 = _t349*_t449;
  const double _t454 = _t452 - _t453;
  const double _t455 = _t155*_t346;
  const double _t456 = _t454*_t455;
  const double _t457 = _t450 + _t456;
  const double _t458 = _t357*_t457 + _t359*_t441 + _t439;
  const double _t459 = _t127*_t458;
  const double _t460 = -_t262*_t433 - _t306*_t410 + _t364*_t365 + _t383 + _t459;
  const double _t462 = _t461*_t82;
  const double _t463 = _t462*gaa;
  const double _t466 = _t464*_t49 + _t465*_t65;
  const double _t467 = _t297*_t68;
  const double _t468 = ((_hc1[0]) * (_hc1[0]));
  const double _t469 = _t245*_t468;
  const double _t470 = _t44*_t469;
  const double _t471 = _t466*_t470;
  const double _t472 = _t467*_t471;
  const double _t473 = -_hc1[0]*_t38*_t40*_t466*_t72 + _t472;
  const double _t474 = -_t473;
  const double _t475 = _t302*_t474;
  const double _t476 = my_piecewise3(_t33, 0, _t475*_t80);
  const double _t477 = _t305*_t476;
  const double _t478 = _t477*_t83;
  const double _t480 = _t153*_t61;
  const double _t481 = _t139 + _t479*_t480;
  const double _t482 = _t345*_t469;
  const double _t483 = _t156*_t482;
  const double _t484 = _t481*_t483;
  const double _t485 = -_hc1[0]*_t158*_t38*_t40*_t481 + _t484;
  const double _t486 = -_t485;
  const double _t487 = -_t127*_t143*_t356*_t39*_t486*_t74;
  const double _t489 = (0.1e1 / 0.24e2)*_t138 + _t480*_t488;
  const double _t490 = _t483*_t489;
  const double _t491 = -_hc1[0]*_t158*_t38*_t40*_t489 + _t490;
  const double _t492 = -_t491;
  const double _t493 = _t357*_t492;
  const double _t494 = _t127*_t493;
  const double _t496 = _t111*_t495;
  const double _t497 = _t496*gbb;
  const double _t500 = _t94*gbb;
  const double _t501 = _t49*_t498 + _t499*_t500;
  const double _t502 = _t101*_t253;
  const double _t503 = _t469*_t88;
  const double _t504 = _t501*_t503;
  const double _t505 = _t502*_t504;
  const double _t506 = -_hc1[0]*_t104*_t38*_t40*_t501 + _t505;
  const double _t507 = -_t506;
  const double _t508 = _t258*_t507;
  const double _t509 = my_piecewise3(_t86, 0, _t109*_t508);
  const double _t510 = _t261*_t509;
  const double _t511 = _t112*_t510;
  const double _t513 = _t512*_t81;
  const double _t519 = -_t163*_t518 + _t513*_t514;
  const double _t521 = _t110*_t520;
  const double _t525 = -_t163*_t524 + _t521*_t522;
  const double dF_dna = -_t164 + _t362*_t4;
  const double dF_dnb = -_t164 + _t4*_t460;
  const double dF_dgaa = _t4*(0.016562500000000001*_t115*_t123*_t124*_t163*_t51 - _t463 - _t478 - _t487);
  const double dF_dgab = _t4*_t494;
  const double dF_dgbb = _t4*(0.016562500000000001*_t119*_t123*_t124*_t163*_t90 - _t487 - _t497 - _t511);
  const double dF_dta = _t4*_t519;
  const double dF_dtb = _t4*_t525;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t527 = _t495*_t85;
  const double _t529 = _t32*_t461;
  const double _t531 = 0.1434375*_t66;
  const double _t532 = (0.1e1 / (na * na * na * na));
  const double _t535 = _t165*_t32;
  const double _t536 = _t535*_t66;
  const double _t537 = (0.8e1 / 0.3e1)*_t170;
  const double _t538 = _t185*gaa + _t192*_t91 - _t537*gaa;
  const double _t539 = _t168*_t195;
  const double _t540 = _t199*_t200;
  const double _t541 = 0.016562500000000001*_t540;
  const double _t542 = (0.1e1 / (_t122 * _t122 * _t122 * _t122));
  const double _t543 = _t126*_t542;
  const double _t544 = 0.3e1*_t184;
  const double _t545 = 0.3e1*_t121;
  const double _t546 = 0.5e1*_t115*_t51*ta - _t117*_t544 - _t192*_t545;
  const double _t547 = _t199*_t546;
  const double _t548 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t549 = _t115*_t548;
  const double _t550 = (0.176e3 / 0.9e1)*_t549;
  const double _t551 = _t169*_t184;
  const double _t552 = (0.32e2 / 0.3e1)*_t551;
  const double _t553 = (0.1e1 / (_t173 * _t173));
  const double _t554 = (_t180 * _t180);
  const double _t555 = _t553*_t554;
  const double _t556 = (0.10e2 / 0.9e1)*_t182;
  const double _t557 = 0.2e1*_t176;
  const double _t558 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t559 = 0.2e1*_t558;
  const double _t560 = _t559*_t9;
  const double _t561 = -_t557 + _t560;
  const double _t562 = my_piecewise3(_t16, _t561, 0);
  const double _t563 = _t174*_t562;
  const double _t564 = my_piecewise3(_t14, 0, _t183*_t563 + _t555*_t556);
  const double _t565 = _t172*_t51;
  const double _t566 = my_piecewise3(_t26, -_t561, 0);
  const double _t567 = _t187*_t566;
  const double _t568 = (0.1e1 / (_t186 * _t186));
  const double _t569 = (_t188 * _t188);
  const double _t570 = _t568*_t569;
  const double _t571 = (0.10e2 / 0.9e1)*_t190;
  const double _t572 = my_piecewise3(_t25, 0, _t191*_t567 + _t570*_t571);
  const double _t573 = _t194*_t572 + _t550*gaa - _t552*gaa + _t564*_t565;
  const double _t574 = (0.80e2 / 0.9e1)*_t170;
  const double _t575 = (0.20e2 / 0.3e1)*_t184*_t51*ta - _t197*_t564 - _t198*_t572 - _t574*ta;
  const double _t576 = _t196*_t541 + _t201*_t575 + _t380*_t573 + _t538*_t539 + _t543*_t547;
  const double _t579 = my_piecewise3(_t25, 0, _t204*_t566);
  const double _t580 = (_t215 * _t215);
  const double _t582 = (0.2e1 / 0.9e1)*_t129;
  const double _t583 = _t3*_t582;
  const double _t584 = _t22*_t583;
  const double _t585 = _t30*_t584;
  const double _t586 = (0.1e1 / 0.3e1)*_t208;
  const double _t587 = _t22*_t586;
  const double _t588 = -_t214*_t587;
  const double _t589 = my_piecewise3(_t25, 0, (0.4e1 / 0.9e1)*_t212*_t568*_t569 - _t213*_t567);
  const double _t590 = _t23*_t589 + _t585 + _t588;
  const double _t601 = (_t214 * _t214);
  const double _t602 = (0.1e1 / 0.144e3)*_t218;
  const double _t603 = _t214*_t223;
  const double _t604 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t605 = (0.1e1 / 0.576e3)*_t220;
  const double _t608 = _t225*_t96;
  const double _t610 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t612 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t613 = pow(_t35, -0.10e2);
  const double _t616 = _t610*_t612;
  const double _t624 = _t47/(_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t625 = (0.1e1 / 0.432e3)*_t624;
  const double _t626 = _t1*_t207;
  const double _t627 = (0.1e1 / 0.6912e4)*_t626;
  const double _t632 = pow(M_PI, 0.6e1);
  const double _t633 = pow(_t35, -0.6e1);
  const double _t634 = _t612*_t632;
  const double _t635 = _t633*_t634;
  const double _t651 = my_piecewise3(_t14, 0, _t263*_t562);
  const double _t652 = (_t270 * _t270);
  const double _t654 = _t21*_t584;
  const double _t655 = _t22*_t269;
  const double _t656 = -_t586*_t655;
  const double _t657 = my_piecewise3(_t14, 0, (0.4e1 / 0.9e1)*_t267*_t553*_t554 - _t268*_t563);
  const double _t658 = _t23*_t657 + _t654 + _t656;
  const double _t669 = _t218*_t274;
  const double _t670 = (_t269 * _t269);
  const double _t671 = _t280*_t54;
  const double _t672 = _t279*_t52;
  const double _t673 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t674 = (0.1e1 / 0.216e3)*_t220;
  const double _t677 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t683 = (0.1e1 / 0.144e3)*_t277;
  const double _t691 = _t56*_t58;
  const double _t692 = (0.1e1 / 0.384e3)*_t691;
  const double _t717 = _t136*_t144;
  const double _t718 = _t334*_t717;
  const double _t719 = _t314*_t718;
  const double _t720 = (0.7e1 / 0.72e2)*_t719;
  const double _t721 = (0.2e1 / 0.9e1)*_t307;
  const double _t722 = my_piecewise3(_t14, 0, _t308*_t563 - _t555*_t721);
  const double _t723 = (0.2e1 / 0.9e1)*_t310;
  const double _t724 = my_piecewise3(_t25, 0, _t311*_t567 - _t570*_t723);
  const double _t725 = _t722 + _t724;
  const double _t726 = -_t725;
  const double _t727 = _t129*_t717;
  const double _t728 = _t726*_t727;
  const double _t729 = (0.1e1 / 0.48e2)*_t728;
  const double _t730 = (0.1e1 / 0.48e2)*_t128;
  const double _t731 = _t136*_t148;
  const double _t732 = _t129*_t731;
  const double _t733 = _t314*_t732;
  const double _t734 = _t325*_t733;
  const double _t740 = -0.2e1*_t722 - 0.2e1*_t724;
  const double _t747 = _t1*_t209;
  const double _t754 = _t325*_t326;
  const double _t756 = (0.3e1 / 0.2e1)*_t722 + (0.3e1 / 0.2e1)*_t724;
  const double _t757 = -_t756;
  const double _t759 = _t315*_t41;
  const double _t761 = _t316*_t325;
  const double _t768 = (0.1e1 / 0.384e3)*_t142;
  const double _t769 = _t150*_t768;
  const double _t773 = pow(_t133, -0.6e1);
  const double _t774 = -0.5e1 / 0.2e1*_t309 - 0.5e1 / 0.2e1*_t312;
  const double _t775 = _t773*_t774;
  const double _t776 = _t316*_t775;
  const double _t780 = _t149*_t315;
  const double _t781 = _t316*_t780;
  const double _t784 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t785 = _t137*_t784;
  const double _t786 = (0.35e2 / 0.216e3)*_t785;
  const double _t788 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t789 = (0.119e3 / 0.3456e4)*_t788;
  const double _t792 = (0.1e1 / 0.48e2)*gaa;
  const double _t793 = (0.1e1 / 0.48e2)*gbb;
  const double _t823 = _t167*_t535;
  const double _t824 = _t363*_t85;
  const double _t825 = _t365*_t824;
  const double _t826 = (0.8e1 / 0.3e1)*_t367;
  const double _t827 = _t373*gbb + _t377*_t52 - _t826*gbb;
  const double _t828 = _t124*_t379;
  const double _t829 = 0.0082812500000000004*_t828;
  const double _t830 = _t200*_t381;
  const double _t831 = 0.0082812500000000004*_t830;
  const double _t832 = 0.3e1*_t372;
  const double _t833 = 0.3e1*_t117;
  const double _t834 = 0.5e1*_t119*_t90*tb - _t121*_t832 - _t377*_t833;
  const double _t835 = _t543*_t834;
  const double _t836 = _t169*_t377;
  const double _t837 = (0.16e2 / 0.3e1)*_t836;
  const double _t838 = (0.16e2 / 0.3e1)*_t366;
  const double _t839 = _t192*_t838;
  const double _t840 = my_piecewise3(_t16, _t560, 0);
  const double _t841 = _t174*_t840;
  const double _t842 = _t180*_t553;
  const double _t843 = _t375*_t842;
  const double _t844 = my_piecewise3(_t14, 0, _t183*_t841 + _t556*_t843);
  const double _t845 = my_piecewise3(_t26, -_t560, 0);
  const double _t846 = _t187*_t845;
  const double _t847 = _t188*_t568;
  const double _t848 = _t370*_t847;
  const double _t849 = my_piecewise3(_t25, 0, _t191*_t846 + _t571*_t848);
  const double _t850 = _t194*_t849 + _t565*_t844 - _t837*gaa - _t839*gbb;
  const double _t851 = (0.10e2 / 0.3e1)*_t192*_t90*tb - _t197*_t844 - _t198*_t849 + (0.10e2 / 0.3e1)*_t377*_t51*ta;
  const double _t852 = _t196*_t831 + _t199*_t835 + _t201*_t851 + _t380*_t850 + _t539*_t827 + _t540*_t829;
  const double _t856 = my_piecewise3(_t14, 0, _t263*_t840);
  const double _t858 = (0.1e1 / 0.2e1)*_t384;
  const double _t861 = my_piecewise3(_t14, 0, (0.4e1 / 0.9e1)*_t180*_t267*_t375*_t553 - _t268*_t841);
  const double _t862 = -_t210*_t269 - _t210*_t385 + _t23*_t861 + _t654;
  const double _t868 = _t390*_t52;
  const double _t869 = (0.1e1 / 0.432e3)*_t220;
  const double _t870 = (0.1e1 / 0.1152e4)*_t220;
  const double _t874 = _t278*_t66;
  const double _t875 = (0.1e1 / 0.768e3)*_t691;
  const double _t893 = my_piecewise3(_t25, 0, _t204*_t845);
  const double _t894 = (0.1e1 / 0.2e1)*_t411;
  const double _t898 = my_piecewise3(_t25, 0, (0.4e1 / 0.9e1)*_t188*_t212*_t370*_t568 - _t213*_t846);
  const double _t899 = -_t210*_t214 - _t210*_t412 + _t23*_t898 + _t585;
  const double _t905 = _t218*_t416;
  const double _t906 = _t223*_t412;
  const double _t909 = _t418*_t56;
  const double _t910 = _t420*_t909;
  const double _t916 = (0.1e1 / 0.768e3)*_t422;
  const double _t937 = (0.7e1 / 0.144e3)*_t719;
  const double _t938 = _t437*_t718;
  const double _t939 = (0.7e1 / 0.144e3)*_t938;
  const double _t940 = my_piecewise3(_t14, 0, _t308*_t841 - _t721*_t843);
  const double _t941 = my_piecewise3(_t25, 0, _t311*_t846 - _t723*_t848);
  const double _t942 = _t940 + _t941;
  const double _t943 = -_t942;
  const double _t944 = _t727*_t943;
  const double _t945 = (0.1e1 / 0.48e2)*_t944;
  const double _t946 = _t442*_t733;
  const double _t950 = -0.2e1*_t940 - 0.2e1*_t941;
  const double _t956 = _t326*_t442;
  const double _t962 = (0.3e1 / 0.2e1)*_t940 + (0.3e1 / 0.2e1)*_t941;
  const double _t963 = -_t962;
  const double _t966 = -0.5e1 / 0.2e1*_t434 - 0.5e1 / 0.2e1*_t435;
  const double _t967 = _t773*_t966;
  const double _t972 = _t438*_t780;
  const double _t993 = 0.1434375*_t95;
  const double _t994 = (0.1e1 / (nb * nb * nb * nb));
  const double _t996 = _t824*_t95;
  const double _t998 = _t168*_t827;
  const double _t999 = 0.016562500000000001*_t830;
  const double _t1000 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1001 = (0.176e3 / 0.9e1)*_t1000;
  const double _t1002 = _t1001*_t119;
  const double _t1003 = (0.32e2 / 0.3e1)*_t366;
  const double _t1004 = _t1003*_t372;
  const double _t1005 = _t557 + _t560;
  const double _t1006 = my_piecewise3(_t16, _t1005, 0);
  const double _t1007 = _t1006*_t174;
  const double _t1008 = (_t375 * _t375);
  const double _t1009 = _t1008*_t553;
  const double _t1010 = my_piecewise3(_t14, 0, _t1007*_t183 + _t1009*_t556);
  const double _t1011 = (_t370 * _t370);
  const double _t1012 = _t1011*_t568;
  const double _t1013 = my_piecewise3(_t26, -_t1005, 0);
  const double _t1014 = _t1013*_t187;
  const double _t1015 = my_piecewise3(_t25, 0, _t1012*_t571 + _t1014*_t191);
  const double _t1016 = _t1002*gbb - _t1004*gbb + _t1010*_t565 + _t1015*_t194;
  const double _t1017 = (0.80e2 / 0.9e1)*_t367;
  const double _t1018 = -_t1010*_t197 - _t1015*_t198 - _t1017*tb + (0.20e2 / 0.3e1)*_t372*_t90*tb;
  const double _t1019 = _t1016*_t380 + _t1018*_t201 + _t379*_t998 + _t381*_t835 + _t828*_t999;
  const double _t1021 = 0.2e1*_t382;
  const double _t1022 = my_piecewise3(_t14, 0, _t1006*_t263);
  const double _t1023 = (_t386 * _t386);
  const double _t1025 = -_t385*_t587;
  const double _t1026 = my_piecewise3(_t14, 0, -_t1007*_t268 + (0.4e1 / 0.9e1)*_t1008*_t267*_t553);
  const double _t1027 = _t1025 + _t1026*_t23 + _t654;
  const double _t1031 = (_t385 * _t385);
  const double _t1035 = _t391*_t692;
  const double _t1045 = my_piecewise3(_t25, 0, _t1013*_t204);
  const double _t1046 = (_t413 * _t413);
  const double _t1048 = -_t412*_t587;
  const double _t1049 = my_piecewise3(_t25, 0, (0.4e1 / 0.9e1)*_t1011*_t212*_t568 - _t1014*_t213);
  const double _t1050 = _t1048 + _t1049*_t23 + _t585;
  const double _t1054 = (_t412 * _t412);
  const double _t1055 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1056 = (0.1e1 / 0.144e3)*_t909;
  const double _t1072 = (0.7e1 / 0.72e2)*_t938;
  const double _t1073 = my_piecewise3(_t14, 0, _t1007*_t308 - _t1009*_t721);
  const double _t1074 = my_piecewise3(_t25, 0, -_t1012*_t723 + _t1014*_t311);
  const double _t1075 = _t1073 + _t1074;
  const double _t1076 = -_t1075;
  const double _t1077 = _t1076*_t727;
  const double _t1078 = (0.1e1 / 0.48e2)*_t1077;
  const double _t1079 = _t442*_t732;
  const double _t1080 = _t1079*_t437;
  const double _t1081 = -0.2e1*_t1073 - 0.2e1*_t1074;
  const double _t1086 = (0.3e1 / 0.2e1)*_t1073 + (0.3e1 / 0.2e1)*_t1074;
  const double _t1087 = -_t1086;
  const double _t1108 = -_t171 + 0.2e1*_t185;
  const double _t1109 = _t115*_t51;
  const double _t1110 = _t124*_t541;
  const double _t1111 = _t1108*_t380 + _t1109*_t1110 + _t1109*_t539;
  const double _t1113 = (0.1e1 / 0.2e1)*_t264;
  const double _t1114 = _t169*_t50;
  const double _t1116 = _t49*_t51;
  const double _t1131 = 0.016562500000000001*_t123;
  const double _t1132 = _t1131*_t124;
  const double _t1170 = _t192*_t90;
  const double _t1171 = _t119*_t90;
  const double _t1172 = _t1110*_t1171 + _t1132*_t1170 + _t1171*_t539;
  const double _t1174 = (0.1e1 / 0.2e1)*_t205;
  const double _t1175 = _t870*_t98;
  const double _t1177 = _t90*_t97;
  const double _t1178 = _t1177*_t49;
  const double _t1180 = _t499*_t56;
  const double _t1181 = _t1180*_t233;
  const double _t1198 = _t168*_t379;
  const double _t1199 = _t124*_t999;
  const double _t1200 = _t1109*_t1198 + _t1109*_t1199 + _t1132*_t378;
  const double _t1203 = _t1116*_t54;
  const double _t1205 = _t396*_t465;
  const double _t1236 = -_t368 + 0.2e1*_t373;
  const double _t1237 = _t1171*_t1198 + _t1171*_t1199 + _t1236*_t380;
  const double _t1239 = _t366*_t89;
  const double _t1251 = _t165*_t66;
  const double _t1252 = 0.2e1*_t116;
  const double _t1253 = (0.10e2 / 0.3e1)*_t115*_t51 - _t1252*_t184;
  const double _t1254 = _t196*_t200;
  const double _t1255 = 0.016562500000000001*_t1254;
  const double _t1256 = _t115*_t116;
  const double _t1257 = _t125*_t542;
  const double _t1258 = 0.024843750000000001*_t1257;
  const double _t1259 = _t1256*_t199;
  const double _t1260 = 0.0082812500000000004*_t125*_t1253*_t200 - _t1255*_t1256 - _t1258*_t1259;
  const double _t1262 = _t512*_t514;
  const double _t1264 = _t192*_t200;
  const double _t1265 = _t120*_t1264;
  const double _t1266 = _t119*_t120;
  const double _t1267 = _t1258*_t1266;
  const double _t1268 = -_t1255*_t1266 - _t1265*_t515 - _t1267*_t199;
  const double _t1270 = _t520*_t522;
  const double _t1272 = _t116*_t377;
  const double _t1273 = _t200*_t828;
  const double _t1274 = 0.016562500000000001*_t1273;
  const double _t1275 = _t1256*_t1258;
  const double _t1276 = -_t1256*_t1274 - _t1272*_t516 - _t1275*_t381;
  const double _t1280 = _t363*_t95;
  const double _t1281 = 0.2e1*_t120;
  const double _t1282 = (0.10e2 / 0.3e1)*_t119*_t90 - _t1281*_t372;
  const double _t1283 = 0.0082812500000000004*_t125*_t1282*_t200 - _t1266*_t1274 - _t1267*_t381;
  const double _t1287 = (_t115 * _t115);
  const double _t1288 = _t1287*_t58;
  const double _t1291 = (0.1e1 / 0.768e3)*_t396;
  const double _t1307 = 0.095625000000000002*gaa;
  const double _t1308 = _t1109*_t124;
  const double _t1309 = 0.033125000000000002*_t123;
  const double _t1328 = _t1109*_t1132;
  const double _t1331 = _t142*_t150;
  const double _t1338 = _t1109*_t1171;
  const double _t1339 = _t1132*_t1171;
  const double _t1350 = (_t119 * _t119);
  const double _t1351 = _t1350*_t96;
  const double _t1365 = 0.095625000000000002*gbb;
  const double _t1366 = _t1171*_t124;
  const double _t1368 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t1369 = _t1287*_t1368;
  const double _t1370 = 0.033125000000000002*_t200;
  const double _t1375 = _t1109*_t1266;
  const double _t1380 = _t1171*_t1256;
  const double _t1382 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1383 = _t1350*_t1382;
  const double _t1385 = (0.1e1 / (ta * ta * ta * ta));
  const double _t1387 = _t31*_t531;
  const double _t1389 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t1390 = 0.049687500000000002*_t1257;
  const double _t1392 = _t1256*_t1266;
  const double _t1394 = (0.1e1 / (tb * tb * tb * tb));
  const double _t1396 = _t84*_t993;
  const double _t1398 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t526 = 0.095625000000000002*_t166;
  const double _t528 = _t260*_t527;
  const double _t530 = _t304*_t529;
  const double _t533 = _t532*_t82;
  const double _t534 = 0.095625000000000002*_t304;
  const double _t577 = _t163*_t576;
  const double _t578 = _t202*_t360;
  const double _t581 = _hc3[7]*_t580;
  const double _t591 = _hc3[4]*_t590;
  const double _t592 = -_t256;
  const double _t593 = _t76/(_t257 * _t257);
  const double _t594 = _t256*_t593;
  const double _t595 = _t252*_t253;
  const double _t596 = 0.2e1*_t243;
  const double _t597 = (0.1e1 / (_t103 * _t103 * _t103));
  const double _t598 = _t102*_t597;
  const double _t599 = -0.2e1*_t250 - 0.2e1*_t251;
  const double _t600 = _t252*_t599;
  const double _t606 = _t93*_t95;
  const double _t607 = _t227*_t606;
  const double _t609 = _t229*_t608;
  const double _t611 = ((_hc3[4]) * (_hc3[4]));
  const double _t614 = (0.1e1 / (_t87 * _t87 * _t87));
  const double _t615 = (_t231 * _t231);
  const double _t617 = _hc1[0]*_t613*_t616;
  const double _t618 = _t611*_t617;
  const double _t619 = _t580*_t618;
  const double _t620 = _t230*_t231*_t234;
  const double _t621 = _t241*_t95;
  const double _t622 = _t56*_t621;
  const double _t623 = (0.1e1 / 0.384e3)*_t622;
  const double _t628 = _t222*_t627 + _t625*_t92;
  const double _t629 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t6*_t95*_t96*_t97 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t590*_t95*_t96*_t97 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t580*_t95*_t96*_t97 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t40*_t55*_t59*_t60*_t601*_t604*_t88*_t95*_t96 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t55*_t580*_t610*_t611*_t612*_t613*_t614*_t615*_t95*_t96*_t97 + (0.1e1 / 0.48e2)*_t2*_t225*_t45*_t46*_t5*_t601*_t90*gbb - _t224*_t589 - _t227*_t623 - _t589*_t609 - _t602*_t603 - _t605*_t607 - _t619*_t620 - _t628;
  const double _t630 = _t104*_t69;
  const double _t631 = _t426*_t581;
  const double _t636 = _hc1[0]*_t635;
  const double _t637 = _t611*_t636;
  const double _t638 = _t614*_t615;
  const double _t639 = _t580*_t637*_t638;
  const double _t640 = 0.2e1*_t101;
  const double _t641 = _t426*_t591;
  const double _t642 = _t234*_t247;
  const double _t643 = _t242*_t642;
  const double _t644 = _t232*_t643;
  const double _t645 = _t69*_t88;
  const double _t646 = _t629*_t645;
  const double _t647 = _hc1[0]*_t101*_t231*_t234*_t580*_t611*_t612*_t632*_t633 - _t631 - _t639*_t640 - _t641 - 0.2e1*_t644 - _t646;
  const double _t648 = _t254*_t647 + _t595*_t596 + _t598*_t600 + _t629*_t630;
  const double _t649 = _t258*_t648 + _t581 + _t591 + _t592*_t594;
  const double _t650 = my_piecewise3(_t86, 0, _t109*_t649 + _t205*_t259 + _t206*_t579);
  const double _t653 = _hc2[7]*_t652;
  const double _t659 = _hc2[4]*_t658;
  const double _t660 = -_t300;
  const double _t661 = _t76/(_t301 * _t301);
  const double _t662 = _t300*_t661;
  const double _t663 = _t296*_t297;
  const double _t664 = 0.2e1*_t289;
  const double _t665 = (0.1e1 / (_t71 * _t71 * _t71));
  const double _t666 = _t665*_t70;
  const double _t667 = -0.2e1*_t294 - 0.2e1*_t295;
  const double _t668 = _t296*_t667;
  const double _t675 = _t275*_t276;
  const double _t676 = _t54*_t675;
  const double _t678 = _t283*_t64;
  const double _t679 = _t281*_t392;
  const double _t680 = ((_hc2[4]) * (_hc2[4]));
  const double _t681 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t682 = (_t286 * _t286);
  const double _t684 = _t233*_t291;
  const double _t685 = _t395*_t684;
  const double _t686 = _t66*_t685;
  const double _t687 = _t652*_t680;
  const double _t688 = _t617*_t687;
  const double _t689 = _t286*_t287*_t397;
  const double _t690 = _t283*_t685;
  const double _t693 = _t389*_t627 + _t53*_t625;
  const double _t694 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t58*_t6*_t66 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t658*_t66 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t652*_t66 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t269*_t276*_t281*_t40*_t44*_t55*_t59*_t60*_t66 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t59*_t60*_t66*_t673 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t40*_t44*_t55*_t58*_t59*_t60*_t66*_t670*_t677 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t54*_t55*_t58*_t610*_t612*_t613*_t652*_t66*_t680*_t681*_t682 + (0.1e1 / 0.18e2)*_t169*_t2*_t269*_t45*_t46*_t5*_t54*gaa + (0.1e1 / 0.48e2)*_t2*_t281*_t45*_t46*_t5*_t51*_t670*gaa + (0.11e2 / 0.108e3)*_t2*_t45*_t46*_t5*_t50*_t548*gaa - _t602*_t672 - _t605*_t678 - _t657*_t671 - _t657*_t679 - 0.1e1 / 0.54e2*_t669 - _t674*_t676 - _t683*_t686 - _t688*_t689 - _t690*_t692 - _t693;
  const double _t695 = _t69*_t72;
  const double _t696 = _t403*_t653;
  const double _t697 = _t681*_t682;
  const double _t698 = _t292*_t635*_t697;
  const double _t699 = 0.2e1*_t698;
  const double _t700 = _t403*_t659;
  const double _t701 = _t247*_t287;
  const double _t702 = _t291*_t701;
  const double _t703 = _t288*_t702;
  const double _t704 = _t44*_t69;
  const double _t705 = _t694*_t704;
  const double _t706 = _hc1[0]*_t286*_t287*_t612*_t632*_t633*_t652*_t68*_t680 - _t687*_t699 - _t696 - _t700 - 0.2e1*_t703 - _t705;
  const double _t707 = _t298*_t706 + _t663*_t664 + _t666*_t668 + _t694*_t695;
  const double _t708 = _t302*_t707 + _t653 + _t659 + _t660*_t662;
  const double _t709 = my_piecewise3(_t33, 0, _t264*_t303 + _t265*_t651 + _t708*_t80);
  const double _t710 = _t346*_t351;
  const double _t711 = 0.2e1*_t710;
  const double _t712 = (0.1e1 / (_t157 * _t157 * _t157));
  const double _t713 = 0.2e1*_t348;
  const double _t714 = -0.2e1*_t350 + _t713;
  const double _t715 = _t712*_t714;
  const double _t716 = _t352*_t69;
  const double _t735 = (0.7e1 / 0.576e3)*_t338;
  const double _t736 = _t147*_t149;
  const double _t737 = _t315*_t736;
  const double _t738 = _t316*_t737;
  const double _t739 = _t140*_t738;
  const double _t741 = _t318*_t737;
  const double _t742 = (_t329 * _t329);
  const double _t743 = _t318*_t446;
  const double _t744 = _t742*_t743;
  const double _t745 = _t3*_t321;
  const double _t746 = _t582*_t745;
  const double _t748 = -_hc0[7]*_t747;
  const double _t749 = _hc0[5]*_t179 + _t748;
  const double _t750 = -_hc0[5]*_t747;
  const double _t751 = _hc0[2]*_t179 + _t750;
  const double _t752 = _hc0[1]*_t561 + _t179*_t751 + _t746 - _t747*_t749;
  const double _t753 = _t145*_t752;
  const double _t755 = _t323*_t754;
  const double _t758 = _t327*_t757;
  const double _t760 = _hc0[0]*_t759;
  const double _t762 = _t760*_t761;
  const double _t763 = -_t753 - 0.2e1*_t755 - _t758 - _t762;
  const double _t764 = (_t320 * _t320);
  const double _t765 = (0.1e1 / (_t146 * _t146 * _t146));
  const double _t766 = _t764*_t765;
  const double _t767 = _t742*_t766;
  const double _t770 = _t141*_t769;
  const double _t771 = _t767*_t770;
  const double _t772 = _t318*_t736;
  const double _t777 = _t140*_t332;
  const double _t778 = _t735*_t777;
  const double _t779 = _t141*_t768;
  const double _t782 = _t331*_t781;
  const double _t783 = _t779*_t782;
  const double _t787 = _t141*_t151;
  const double _t790 = _t128*_t786 + _t787*_t789;
  const double _t791 = -_t128*_t720 + _t128*_t729 + _t730*_t734 - _t735*_t739 + _t740*_t741 - _t743*_t763 - _t744 + _t771 + _t772*_t776 + _t778 - _t783 + _t790;
  const double _t794 = _t138*(_t792 + _t793 + (0.1e1 / 0.24e2)*gab) + _t154;
  const double _t795 = _t445*_t69;
  const double _t796 = _t794*_t795;
  const double _t797 = _t742*_t796;
  const double _t798 = 0.2e1*_t766;
  const double _t799 = _t69*_t794;
  const double _t800 = _t742*_t799;
  const double _t801 = _t798*_t800;
  const double _t802 = _t347*_t445;
  const double _t803 = _t763*_t802;
  const double _t804 = _t331*_t69;
  const double _t805 = _t343*_t804;
  const double _t806 = 0.2e1*_t805;
  const double _t807 = _t349*_t791;
  const double _t808 = _t797 - _t801 + _t803 + _t806 - _t807;
  const double _t809 = _t159*_t791 + _t343*_t711 + _t455*_t808 + _t715*_t716;
  const double _t810 = -_t354;
  const double _t811 = (0.1e1 / (_t355 * _t355));
  const double _t812 = _t162*_t811;
  const double _t813 = _t354*_t812;
  const double _t814 = _t161*_t75;
  const double _t815 = _t133*_t814;
  const double _t816 = _t324*_t815;
  const double _t817 = _t356*_t358;
  const double _t818 = _t324*_t817;
  const double _t819 = 0.2e1*_t818;
  const double _t820 = _t313*_t816 + _t354*_t819 + _t357*_t809 + _t359*_t756 + _t752 + _t810*_t813;
  const double _t821 = _t127*_t820;
  const double _t822 = -_t262*_t650 - _t306*_t709 - _t531*_t533 + _t534*_t536 + _t577 + 0.2e1*_t578 + _t821;
  const double _t853 = _t163*_t852;
  const double _t854 = _t360*_t382;
  const double _t855 = _t202*_t458;
  const double _t857 = (0.1e1 / 0.2e1)*_t409;
  const double _t859 = _hc2[7]*_t270;
  const double _t860 = _t386*_t859;
  const double _t863 = _hc2[4]*_t862;
  const double _t864 = -_t408;
  const double _t865 = _t297*_t406;
  const double _t866 = -0.2e1*_t404 - 0.2e1*_t405;
  const double _t867 = _t666*_t866;
  const double _t871 = _t64*_t66;
  const double _t872 = _t391*_t871;
  const double _t873 = _t394*_t395;
  const double _t876 = _t391*_t686;
  const double _t877 = _t283*_t873;
  const double _t878 = _t270*_t680;
  const double _t879 = _t386*_t878;
  const double _t880 = _t617*_t879;
  const double _t881 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t58*_t6*_t66 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t386*_t54*_t58*_t6*_t66 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t66*_t862 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t386*_t54*_t55*_t58*_t66 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t269*_t385*_t40*_t44*_t55*_t58*_t59*_t60*_t66*_t677 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t270*_t386*_t54*_t55*_t58*_t610*_t612*_t613*_t66*_t680*_t681*_t682 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t276*_t281*_t385*_t40*_t44*_t55*_t59*_t60*_t66 + (0.1e1 / 0.36e2)*_t169*_t2*_t385*_t45*_t46*_t5*_t54*gaa + (0.1e1 / 0.48e2)*_t2*_t269*_t281*_t385*_t45*_t46*_t5*_t51*gaa - _t219*_t672 - _t219*_t868 - 0.1e1 / 0.108e3*_t669 - _t671*_t861 - _t676*_t869 - _t678*_t870 - _t679*_t861 - _t689*_t880 - _t693 - _t870*_t872 - _t873*_t874 - _t875*_t876 - _t875*_t877;
  const double _t882 = _t403*_t860;
  const double _t883 = _t403*_t863;
  const double _t884 = _t399*_t702;
  const double _t885 = _t286*_t701;
  const double _t886 = _t387*_t885;
  const double _t887 = _t288*_t886;
  const double _t888 = _t704*_t881;
  const double _t889 = _hc1[0]*_t270*_t286*_t287*_t386*_t612*_t632*_t633*_t68*_t680 - _t699*_t879 - _t882 - _t883 - _t884 - _t887 - _t888;
  const double _t890 = _t289*_t865 + _t296*_t867 + _t298*_t889 + _t400*_t663 + _t695*_t881;
  const double _t891 = _t302*_t890 + _t662*_t864 + _t860 + _t863;
  const double _t892 = my_piecewise3(_t33, 0, _t264*_t857 + _t265*_t856 + _t303*_t858 + _t80*_t891);
  const double _t895 = (0.1e1 / 0.2e1)*_t432;
  const double _t896 = _hc3[7]*_t215;
  const double _t897 = _t413*_t896;
  const double _t900 = _hc3[4]*_t899;
  const double _t901 = -_t431;
  const double _t902 = _t253*_t429;
  const double _t903 = -0.2e1*_t427 - 0.2e1*_t428;
  const double _t904 = _t598*_t903;
  const double _t907 = _t418*_t606;
  const double _t908 = _t422*_t606;
  const double _t911 = _t231*_t414;
  const double _t912 = _t240*_t911;
  const double _t913 = _t912*_t95;
  const double _t914 = _t56*_t913;
  const double _t915 = (0.1e1 / 0.768e3)*_t914;
  const double _t917 = _t215*_t618;
  const double _t918 = _t413*_t917;
  const double _t919 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t6*_t95*_t96*_t97 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t6*_t95*_t96*_t97 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t899*_t95*_t96*_t97 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t413*_t55*_t95*_t96*_t97 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t214*_t225*_t40*_t417*_t55*_t59*_t60*_t88*_t95 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t214*_t40*_t412*_t55*_t59*_t60*_t604*_t88*_t95*_t96 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t215*_t413*_t55*_t610*_t611*_t612*_t613*_t614*_t615*_t95*_t96*_t97 + (0.1e1 / 0.48e2)*_t2*_t214*_t225*_t412*_t45*_t46*_t5*_t90*gbb + (0.1e1 / 0.36e2)*_t2*_t214*_t366*_t45*_t46*_t5*_t97*gbb - _t219*_t603 - _t219*_t906 - _t224*_t898 - _t227*_t915 - _t241*_t910 - _t607*_t870 - _t609*_t898 - _t620*_t918 - _t622*_t916 - _t628 - _t869*_t907 - _t870*_t908 - 0.1e1 / 0.108e3*_t905;
  const double _t920 = _t426*_t897;
  const double _t921 = _t215*_t637;
  const double _t922 = _t413*_t921;
  const double _t923 = _t638*_t640;
  const double _t924 = _t426*_t900;
  const double _t925 = _t643*_t911;
  const double _t926 = _t232*_t642;
  const double _t927 = _t423*_t926;
  const double _t928 = _t645*_t919;
  const double _t929 = _hc1[0]*_t101*_t215*_t231*_t234*_t413*_t611*_t612*_t632*_t633 - _t920 - _t922*_t923 - _t924 - _t925 - _t927 - _t928;
  const double _t930 = _t243*_t902 + _t252*_t904 + _t254*_t929 + _t424*_t595 + _t630*_t919;
  const double _t931 = _t258*_t930 + _t594*_t901 + _t897 + _t900;
  const double _t932 = my_piecewise3(_t86, 0, _t109*_t931 + _t205*_t895 + _t206*_t893 + _t259*_t894);
  const double _t933 = _t346*_t454;
  const double _t934 = 0.2e1*_t452;
  const double _t935 = -0.2e1*_t453 + _t934;
  const double _t936 = _t712*_t935;
  const double _t947 = (0.7e1 / 0.1152e4)*_t338;
  const double _t948 = _t438*_t737;
  const double _t949 = _t140*_t948;
  const double _t951 = _hc0[2]*_t374 + _t750;
  const double _t952 = _hc0[5]*_t374 + _t748;
  const double _t953 = _t746 - _t747*_t952;
  const double _t954 = _hc0[1]*_t560 + _t179*_t951 + _t953;
  const double _t955 = _t145*_t954;
  const double _t957 = _t323*_t956;
  const double _t958 = _t326*_t439;
  const double _t959 = _t325*_t958;
  const double _t960 = _t438*_t760;
  const double _t961 = _t325*_t960;
  const double _t964 = _t327*_t963;
  const double _t965 = -_t955 - _t957 - _t959 - _t961 - _t964;
  const double _t968 = _t772*_t967;
  const double _t969 = _t140*_t447;
  const double _t970 = _t444*_t445;
  const double _t971 = _t318*_t970;
  const double _t973 = _t318*_t972;
  const double _t974 = _t766*_t770;
  const double _t975 = _t329*_t974;
  const double _t976 = -_t128*_t937 - _t128*_t939 + _t128*_t945 + _t316*_t968 - _t331*_t973 - _t333*_t444 + _t444*_t975 + _t730*_t946 - _t739*_t947 + _t741*_t950 - _t743*_t965 + _t777*_t947 - _t781*_t971 + _t790 - _t947*_t949 + _t947*_t969;
  const double _t977 = _t329*_t798;
  const double _t978 = _t451*_t977;
  const double _t979 = _t802*_t965;
  const double _t980 = _t444*_t795;
  const double _t981 = _t343*_t980;
  const double _t982 = _t449*_t804;
  const double _t983 = _t349*_t976;
  const double _t984 = _t348*_t444 - _t978 + _t979 + _t981 + _t982 - _t983;
  const double _t985 = _t159*_t976 + _t343*_t933 + _t449*_t710 + _t455*_t984 + _t716*_t936;
  const double _t986 = _t441*_t817;
  const double _t987 = -_t457;
  const double _t988 = _t354*_t986 + _t357*_t985 + _t359*_t962 + _t436*_t816 + _t457*_t818 + _t813*_t987 + _t954;
  const double _t989 = _t127*_t988;
  const double _t990 = 0.095625000000000002*_t364;
  const double _t991 = _t410*_t529;
  const double _t992 = _t433*_t527;
  const double _t995 = _t111*_t994;
  const double _t997 = 0.095625000000000002*_t433;
  const double _t1020 = _t1019*_t163;
  const double _t1024 = _hc2[7]*_t1023;
  const double _t1028 = _hc2[4]*_t1027;
  const double _t1029 = _t408*_t661;
  const double _t1030 = 0.2e1*_t400;
  const double _t1032 = _t1023*_t680;
  const double _t1033 = _t1032*_t617;
  const double _t1034 = _t66*_t873;
  const double _t1036 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t1027*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t66 + (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t386*_t54*_t58*_t6*_t66 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t1023*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t66 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t1023*_t54*_t55*_t58*_t610*_t612*_t613*_t66*_t680*_t681*_t682 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t1031*_t40*_t44*_t55*_t58*_t59*_t60*_t66*_t677 - _t1026*_t671 - _t1026*_t679 + (0.1e1 / 0.48e2)*_t1031*_t2*_t281*_t45*_t46*_t5*_t51*gaa - _t1033*_t689 - _t1034*_t1035 - _t602*_t868 - _t605*_t872 - _t693;
  const double _t1037 = _t1024*_t403;
  const double _t1038 = _t1028*_t403;
  const double _t1039 = 0.2e1*_t399;
  const double _t1040 = _t1036*_t704;
  const double _t1041 = _hc1[0]*_t1023*_t286*_t287*_t612*_t632*_t633*_t68*_t680 - _t1032*_t699 - _t1037 - _t1038 - _t1039*_t886 - _t1040;
  const double _t1042 = _t1030*_t865 + _t1036*_t695 + _t1041*_t298 + _t406*_t867;
  const double _t1043 = _t1024 + _t1028 + _t1029*_t864 + _t1042*_t302;
  const double _t1044 = my_piecewise3(_t33, 0, _t1022*_t265 + _t1043*_t80 + _t384*_t409);
  const double _t1047 = _hc3[7]*_t1046;
  const double _t1051 = _hc3[4]*_t1050;
  const double _t1052 = _t431*_t593;
  const double _t1053 = 0.2e1*_t424;
  const double _t1057 = _t1046*_t618;
  const double _t1058 = (0.1e1 / 0.384e3)*_t914;
  const double _t1059 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t1050*_t231*_t233*_t234*_t235*_t236*_t55*_t95*_t96*_t97 + (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t6*_t95*_t96*_t97 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t1046*_t231*_t233*_t234*_t235*_t236*_t55*_t95*_t96*_t97 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t1046*_t55*_t610*_t611*_t612*_t613*_t614*_t615*_t95*_t96*_t97 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t1054*_t40*_t55*_t59*_t60*_t604*_t88*_t95*_t96 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t1055*_t40*_t55*_t59*_t60*_t88*_t95*_t97 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t225*_t40*_t412*_t417*_t55*_t59*_t60*_t88*_t95 + (0.11e2 / 0.108e3)*_t1000*_t2*_t45*_t46*_t5*_t89*gbb - _t1049*_t224 - _t1049*_t609 + (0.1e1 / 0.48e2)*_t1054*_t2*_t225*_t45*_t46*_t5*_t90*gbb - _t1056*_t913 - _t1057*_t620 - _t1058*_t422 + (0.1e1 / 0.18e2)*_t2*_t366*_t412*_t45*_t46*_t5*_t97*gbb - _t602*_t906 - _t605*_t908 - _t628 - _t674*_t907 - 0.1e1 / 0.54e2*_t905;
  const double _t1060 = _t1047*_t426;
  const double _t1061 = _t1046*_t637*_t638;
  const double _t1062 = _t1051*_t426;
  const double _t1063 = _t642*_t911;
  const double _t1064 = 0.2e1*_t423;
  const double _t1065 = _t1059*_t645;
  const double _t1066 = _hc1[0]*_t101*_t1046*_t231*_t234*_t611*_t612*_t632*_t633 - _t1060 - _t1061*_t640 - _t1062 - _t1063*_t1064 - _t1065;
  const double _t1067 = _t1053*_t902 + _t1059*_t630 + _t1066*_t254 + _t429*_t904;
  const double _t1068 = _t1047 + _t1051 + _t1052*_t901 + _t1067*_t258;
  const double _t1069 = my_piecewise3(_t86, 0, _t1045*_t206 + _t1068*_t109 + _t411*_t432);
  const double _t1070 = 0.2e1*_t933;
  const double _t1071 = _t347*_t936;
  const double _t1082 = (_t444 * _t444);
  const double _t1083 = _hc0[1]*_t1005 + _t374*_t951 + _t953;
  const double _t1084 = _t1083*_t145;
  const double _t1085 = 0.2e1*_t958;
  const double _t1088 = _t1087*_t327;
  const double _t1089 = _t442*_t960;
  const double _t1090 = -_t1084 - _t1085*_t442 - _t1088 - _t1089;
  const double _t1091 = _t1082*_t974;
  const double _t1092 = _t779*_t972;
  const double _t1093 = -_t1072*_t128 + _t1078*_t128 + _t1080*_t730 + _t1081*_t741 - _t1082*_t743 - _t1090*_t743 + _t1091 - _t1092*_t970 + _t438*_t968 - _t735*_t949 + _t735*_t969 + _t790;
  const double _t1094 = _t1082*_t796;
  const double _t1095 = _t798*_t799;
  const double _t1096 = _t1082*_t1095;
  const double _t1097 = _t1090*_t802;
  const double _t1098 = 0.2e1*_t449;
  const double _t1099 = _t1093*_t349;
  const double _t1100 = _t1094 - _t1096 + _t1097 + _t1098*_t980 - _t1099;
  const double _t1101 = _t1070*_t449 + _t1071*_t454 + _t1093*_t159 + _t1100*_t455;
  const double _t1102 = _t457*_t812;
  const double _t1103 = _t436*_t815;
  const double _t1104 = 0.2e1*_t986;
  const double _t1105 = _t1083 + _t1086*_t359 + _t1101*_t357 + _t1102*_t987 + _t1103*_t441 + _t1104*_t457;
  const double _t1106 = _t1105*_t127;
  const double _t1107 = _t1020 + _t1021*_t458 - _t1044*_t306 - _t1069*_t262 + _t1106 - _t993*_t995 + _t996*_t997;
  const double _t1112 = _t1111*_t163;
  const double _t1115 = _t63*_t683;
  const double _t1117 = (0.1e1 / 0.384e3)*_t284;
  const double _t1118 = _t1117*_t282;
  const double _t1119 = (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t55*_t58*gaa + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t40*_t44*_t54*_t58*_t59*_t6*_t60*gaa - _t1114*_t272 - _t1115*gaa - _t1116*_t279 - _t1118*gaa + (0.1e1 / 0.288e3)*_t2*_t217*_t45*_t46*_t50*_t51;
  const double _t1120 = _t297*_t471;
  const double _t1121 = _t466*_t702;
  const double _t1122 = _t1119*_t704;
  const double _t1123 = -_t1121 - _t1122;
  const double _t1124 = _t466*_t69;
  const double _t1125 = _t296*_t665;
  const double _t1126 = _t471*_t68;
  const double _t1127 = 0.2e1*_t1126;
  const double _t1128 = _t1119*_t695 - _t1120*_t288 + _t1123*_t298 + _t1124*_t663 - _t1125*_t1127;
  const double _t1129 = _t1128*_t302 + _t473*_t662;
  const double _t1130 = my_piecewise3(_t33, 0, _t1113*_t475 + _t1129*_t80);
  const double _t1133 = _t1132*_t360;
  const double _t1134 = _t479*_t61;
  const double _t1135 = _t317*_t332;
  const double _t1136 = _t1134*_t1135;
  const double _t1137 = _t336 + _t340*_t479;
  const double _t1138 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t316*_t40*_t479*_t60 - _t1136 - _t1137 + (0.1e1 / 0.48e2)*_t129*_t135*_t144*_t2*_t314;
  const double _t1139 = _t147*_t482;
  const double _t1140 = _t343*_t481;
  const double _t1141 = _t481*_t804;
  const double _t1142 = _t1138*_t349;
  const double _t1143 = _t1141 - _t1142;
  const double _t1144 = 0.2e1*_t156;
  const double _t1145 = _t469*_t712;
  const double _t1146 = _t1145*_t351;
  const double _t1147 = _t1146*_t481;
  const double _t1148 = _t1138*_t159 - _t1139*_t1140 + _t1143*_t455 - _t1144*_t1147 + _t481*_t710;
  const double _t1149 = _t1148*_t357 + _t485*_t813 + _t486*_t818;
  const double _t1150 = _t1149*_t127;
  const double _t1151 = _t357*_t486;
  const double _t1152 = _t1150 + _t1151*_t202;
  const double _t1153 = _t1109*_t1133 + _t1112 - _t1130*_t306 + _t1152 + _t476*_t823 + _t526*gaa - _t530*gaa;
  const double _t1154 = _t1132*_t163;
  const double _t1155 = _t1151*_t127;
  const double _t1156 = _t1109*_t1154 + _t1155 - _t463 - _t478;
  const double _t1157 = _t488*_t61;
  const double _t1158 = _t1135*_t1157;
  const double _t1159 = (0.7e1 / 0.72e2)*_t335 + _t340*_t488;
  const double _t1160 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t316*_t40*_t488*_t60 - _t1158 - _t1159 + (0.1e1 / 0.24e2)*_t129*_t135*_t144*_t2*_t314;
  const double _t1161 = _t1139*_t489;
  const double _t1162 = _t489*_t804;
  const double _t1163 = _t1160*_t349;
  const double _t1164 = _t1162 - _t1163;
  const double _t1165 = _t1144*_t489;
  const double _t1166 = -_t1146*_t1165 + _t1160*_t159 - _t1161*_t343 + _t1164*_t455 + _t489*_t710;
  const double _t1167 = _t1166*_t357 + _t491*_t813 + _t492*_t818;
  const double _t1168 = _t1167*_t127;
  const double _t1169 = _t1168 + _t202*_t493;
  const double _t1173 = _t1172*_t163;
  const double _t1176 = _t1175*_t93;
  const double _t1179 = (0.1e1 / 0.384e3)*_t500;
  const double _t1182 = _t1181*_t232;
  const double _t1183 = _t1182*_t239;
  const double _t1184 = _t1176*gbb - _t1178*_t214 - _t1179*_t227 + _t1183*gbb + _t219*_t498;
  const double _t1185 = _t253*_t504;
  const double _t1186 = _t501*_t926;
  const double _t1187 = _t1184*_t645;
  const double _t1188 = -_t1186 - _t1187;
  const double _t1189 = _t501*_t69;
  const double _t1190 = _t252*_t597;
  const double _t1191 = _t101*_t504;
  const double _t1192 = 0.2e1*_t1191;
  const double _t1193 = _t1184*_t630 - _t1185*_t242 + _t1188*_t254 + _t1189*_t595 - _t1190*_t1192;
  const double _t1194 = _t1193*_t258 + _t506*_t594;
  const double _t1195 = my_piecewise3(_t86, 0, _t109*_t1194 + _t1174*_t508);
  const double _t1196 = _t1133*_t1171 + _t1152 + _t1173 - _t1195*_t262 - _t528*gbb;
  const double _t1197 = _t1154*_t1171 + _t1155 - _t497 - _t511;
  const double _t1201 = _t1200*_t163;
  const double _t1202 = _t388*_t870;
  const double _t1204 = _t1117*_t391;
  const double _t1206 = _t1202*gaa - _t1203*_t385 - _t1204*gaa + _t1205*_t873 + _t219*_t464;
  const double _t1207 = _t466*_t886;
  const double _t1208 = _t1206*_t704;
  const double _t1209 = -_t1207 - _t1208;
  const double _t1210 = _t406*_t665;
  const double _t1211 = -_t1120*_t399 + _t1124*_t865 - _t1127*_t1210 + _t1206*_t695 + _t1209*_t298;
  const double _t1212 = _t1029*_t473 + _t1211*_t302;
  const double _t1213 = my_piecewise3(_t33, 0, _t1212*_t80 + _t475*_t858);
  const double _t1214 = _t1132*_t458;
  const double _t1215 = _t317*_t447;
  const double _t1216 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t40*_t438*_t479*_t60 - _t1134*_t1215 - _t1137 + (0.1e1 / 0.48e2)*_t129*_t135*_t144*_t2*_t437;
  const double _t1217 = _t1139*_t481;
  const double _t1218 = _t481*_t980;
  const double _t1219 = _t1216*_t349;
  const double _t1220 = _t1218 - _t1219;
  const double _t1221 = _t1145*_t454;
  const double _t1222 = _t1144*_t481;
  const double _t1223 = _t1216*_t159 - _t1217*_t449 + _t1220*_t455 - _t1221*_t1222 + _t481*_t933;
  const double _t1224 = _t1102*_t485 + _t1223*_t357 + _t486*_t986;
  const double _t1225 = _t1224*_t127;
  const double _t1226 = _t1151*_t382 + _t1225;
  const double _t1227 = _t1109*_t1214 + _t1201 - _t1213*_t306 + _t1226 - _t991*gaa;
  const double _t1228 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t40*_t438*_t488*_t60 - _t1157*_t1215 - _t1159 + (0.1e1 / 0.24e2)*_t129*_t135*_t144*_t2*_t437;
  const double _t1229 = _t489*_t980;
  const double _t1230 = _t1228*_t349;
  const double _t1231 = _t1229 - _t1230;
  const double _t1232 = -_t1161*_t449 - _t1165*_t1221 + _t1228*_t159 + _t1231*_t455 + _t489*_t933;
  const double _t1233 = _t1102*_t491 + _t1232*_t357 + _t492*_t986;
  const double _t1234 = _t1233*_t127;
  const double _t1235 = _t1234 + _t382*_t493;
  const double _t1238 = _t1237*_t163;
  const double _t1240 = (0.1e1 / 0.144e3)*_t419;
  const double _t1241 = (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t55*_t96*_t97*gbb + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t40*_t59*_t6*_t60*_t88*_t96*_t97*gbb - _t1178*_t412 - _t1179*_t422 - _t1239*_t272 - _t1240*gbb + (0.1e1 / 0.288e3)*_t2*_t217*_t45*_t46*_t89*_t90;
  const double _t1242 = _t1063*_t501;
  const double _t1243 = _t1241*_t645;
  const double _t1244 = -_t1242 - _t1243;
  const double _t1245 = _t429*_t597;
  const double _t1246 = -_t1185*_t423 + _t1189*_t902 - _t1192*_t1245 + _t1241*_t630 + _t1244*_t254;
  const double _t1247 = _t1052*_t506 + _t1246*_t258;
  const double _t1248 = my_piecewise3(_t86, 0, _t109*_t1247 + _t508*_t894);
  const double _t1249 = _t1171*_t1214 + _t1226 + _t1238 - _t1248*_t262 + _t509*_t825 + _t990*gbb - _t992*gbb;
  const double _t1250 = 0.095625000000000002*_t513;
  const double _t1261 = _t1260*_t163;
  const double _t1263 = -_t1250*_t1251 + _t1261 + _t1262*_t304 - _t360*_t518;
  const double _t1269 = _t1268*_t163;
  const double _t1271 = _t1269 + _t1270*_t260 - _t360*_t524;
  const double _t1277 = _t1276*_t163;
  const double _t1278 = _t1262*_t410 + _t1277 - _t458*_t518;
  const double _t1279 = 0.095625000000000002*_t521;
  const double _t1284 = _t1283*_t163;
  const double _t1285 = _t1270*_t433 - _t1279*_t1280 + _t1284 - _t458*_t524;
  const double _t1286 = _t1131*_t163;
  const double _t1289 = _t237*_t468;
  const double _t1290 = _t1289*_t59;
  const double _t1292 = _t1290*_t1291*_t44;
  const double _t1293 = (_t466 * _t466);
  const double _t1294 = 0.2e1*_t1293;
  const double _t1295 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1296 = _t1295*_t616;
  const double _t1297 = _t1296*_t59;
  const double _t1298 = _t1291*_t287;
  const double _t1299 = _t1295*_t634;
  const double _t1300 = _t287*_t665;
  const double _t1301 = _t1294*_t1299*_t1300;
  const double _t1302 = _t1292*_t72 - _t1294*_t297*_t470 - _t1297*_t1298*_t467 + _t1301*_t68;
  const double _t1303 = _t1302*_t302;
  const double _t1304 = _t473*_t661;
  const double _t1305 = _t1304*_t474;
  const double _t1306 = my_piecewise3(_t33, 0, _t1303*_t80 + _t1305*_t80);
  const double _t1310 = _t1151*_t1309;
  const double _t1311 = (0.1e1 / 0.384e3)*_t1289;
  const double _t1312 = _t152*_t158;
  const double _t1313 = (_t481 * _t481);
  const double _t1314 = 0.2e1*_t1139;
  const double _t1315 = _t1296*_t155;
  const double _t1316 = _t319*_t345;
  const double _t1317 = _t1315*_t1316;
  const double _t1318 = _t1313*_t155;
  const double _t1319 = _t319*_t712;
  const double _t1320 = _t1299*_t1319;
  const double _t1321 = 0.2e1*_t1320;
  const double _t1322 = _t1311*_t1312 - _t1313*_t1314 - _t1317*_t769 + _t1318*_t1321;
  const double _t1323 = _t127*_t357;
  const double _t1324 = _t485*_t812;
  const double _t1325 = _t127*_t486;
  const double _t1326 = _t1322*_t1323 + _t1324*_t1325;
  const double _t1327 = _t1286*_t1288 - _t1306*_t306 - _t1307*_t477 + _t1308*_t1310 + _t1326 - _t462;
  const double _t1329 = _t491*_t812;
  const double _t1330 = _t1289*_t1312;
  const double _t1332 = _t1317*_t1331;
  const double _t1333 = 0.2e1*_t1161;
  const double _t1334 = _t481*_t489;
  const double _t1335 = _t1321*_t1334*_t155 + (0.1e1 / 0.192e3)*_t1330 - 0.1e1 / 0.192e3*_t1332 - _t1333*_t481;
  const double _t1336 = _t1323*_t1335;
  const double _t1337 = _t1325*_t1329 + _t1328*_t493 + _t1336;
  const double _t1340 = _t1151*_t1328 + _t1151*_t1339 + _t1286*_t1338 + _t1326;
  const double _t1341 = (_t489 * _t489);
  const double _t1342 = _t1321*_t1341;
  const double _t1343 = -_t1314*_t1341 + (0.1e1 / 0.96e2)*_t1330 - 0.1e1 / 0.96e2*_t1332 + _t1342*_t155;
  const double _t1344 = _t1323*_t1343;
  const double _t1345 = _t1329*_t492;
  const double _t1346 = _t127*_t1345;
  const double _t1347 = _t1339*_t493;
  const double _t1348 = _t1324*_t492;
  const double _t1349 = _t127*_t1348;
  const double _t1352 = _t1180*_t1290*_t88;
  const double _t1353 = (_t501 * _t501);
  const double _t1354 = 0.2e1*_t1353;
  const double _t1355 = _t1297*_t234;
  const double _t1356 = _t1180*_t1355;
  const double _t1357 = _t234*_t597;
  const double _t1358 = _t101*_t1357;
  const double _t1359 = _t1299*_t1354;
  const double _t1360 = _t104*_t1352 - _t1354*_t253*_t503 - _t1356*_t502 + _t1358*_t1359;
  const double _t1361 = _t1360*_t258;
  const double _t1362 = _t506*_t593;
  const double _t1363 = _t1362*_t507;
  const double _t1364 = my_piecewise3(_t86, 0, _t109*_t1361 + _t109*_t1363);
  const double _t1367 = _t1286*_t1351 + _t1310*_t1366 + _t1326 - _t1364*_t262 - _t1365*_t510 - _t496;
  const double _t1371 = _t1370*_t163;
  const double _t1372 = _t124*_t1371;
  const double _t1373 = _t1151*_t518;
  const double _t1374 = _t1250*_t31*gaa + _t1262*_t476 - _t1369*_t1372 - _t1373;
  const double _t1376 = _t1151*_t524;
  const double _t1377 = _t1372*_t1375 + _t1376;
  const double _t1378 = _t493*_t518;
  const double _t1379 = _t493*_t524;
  const double _t1381 = _t1372*_t1380 + _t1373;
  const double _t1384 = _t1270*_t509 + _t1279*_t84*gbb - _t1372*_t1383 - _t1376;
  const double _t1386 = _t1385*_t81;
  const double _t1388 = _t1386*_t1387;
  const double _t1391 = _t1390*_t163;
  const double _t1393 = _t1391*_t1392;
  const double _t1395 = _t110*_t1394;
  const double _t1397 = _t1395*_t1396;
  const double d2F_dna2 = 0.2e1*_t203 + 0.2e1*_t361 + _t4*_t822 + _t526*_t66 - _t528*_t95 - _t530*_t66;
  const double d2F_dna_dnb = _t362 + _t4*(_t260*_t825 - _t262*_t932 - _t306*_t892 + _t410*_t823 + _t853 + _t854 + _t855 + _t989) + _t460;
  const double d2F_dnb2 = _t1107*_t4 + 0.2e1*_t383 + 0.2e1*_t459 - _t66*_t991 + _t95*_t990 - _t95*_t992;
  const double d2F_dna_dgaa = _t1153*_t4 + _t1156;
  const double d2F_dna_dgab = _t1169*_t4 + _t494;
  const double d2F_dna_dgbb = _t1196*_t4 + _t1197;
  const double d2F_dnb_dgaa = _t1156 + _t1227*_t4;
  const double d2F_dnb_dgab = _t1235*_t4 + _t494;
  const double d2F_dnb_dgbb = _t1197 + _t1249*_t4;
  const double d2F_dna_dta = _t1263*_t4 + _t519;
  const double d2F_dna_dtb = _t1271*_t4 + _t525;
  const double d2F_dnb_dta = _t1278*_t4 + _t519;
  const double d2F_dnb_dtb = _t1285*_t4 + _t525;
  const double d2F_dgaa2 = _t1327*_t4;
  const double d2F_dgaa_dgab = _t1337*_t4;
  const double d2F_dgaa_dgbb = _t1340*_t4;
  const double d2F_dgab2 = _t1344*_t4 + _t1346*_t4;
  const double d2F_dgab_dgbb = _t1336*_t4 + _t1347*_t4 + _t1349*_t4;
  const double d2F_dgbb2 = _t1367*_t4;
  const double d2F_dgaa_dta = _t1374*_t4;
  const double d2F_dgaa_dtb = -_t1377*_t4;
  const double d2F_dgab_dta = -_t1378*_t4;
  const double d2F_dgab_dtb = -_t1379*_t4;
  const double d2F_dgbb_dta = -_t1381*_t4;
  const double d2F_dgbb_dtb = _t1384*_t4;
  const double d2F_dta2 = _t4*(0.049687500000000002*_t125*_t1287*_t1389*_t163*_t542 - _t1388);
  const double d2F_dta_dtb = _t1393*_t4;
  const double d2F_dtb2 = _t4*(0.049687500000000002*_t125*_t1350*_t1398*_t163*_t542 - _t1397);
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
  const double _t1399 = 0.43031249999999999*_t66;
  const double _t1400 = 0.071718749999999998*_t261*_t95;
  const double _t1401 = 0.071718749999999998*_t305*_t66;
  const double _t1402 = pow(na, -0.5e1);
  const double _t1403 = 0.57374999999999998*_t66;
  const double _t1404 = _t32*_t532;
  const double _t1405 = 0.024843750000000001*_t540;
  const double _t1406 = _t195*_t538;
  const double _t1407 = _t1131*_t538;
  const double _t1408 = 0.024843750000000001*_t196;
  const double _t1409 = _t542*_t547;
  const double _t1410 = 0.4e1*_t117;
  const double _t1411 = 0.4e1*_t121;
  const double _t1412 = pow(_t122, -0.5e1);
  const double _t1413 = _t126*_t1412;
  const double _t1414 = _t1413*_t547;
  const double _t1415 = _t200*_t575;
  const double _t1416 = _t124*_t573;
  const double _t1417 = _t515*_t542;
  const double _t1418 = _t1417*_t546;
  const double _t1419 = _t199*_t543;
  const double _t1420 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1421 = _t548*gaa;
  const double _t1422 = (0.1e1 / (_t173 * _t173 * _t173));
  const double _t1423 = _t1422*(_t180 * _t180 * _t180);
  const double _t1424 = (0.10e2 / 0.27e2)*_t182;
  const double _t1425 = 0.6e1*_t558;
  const double _t1426 = 0.6e1*_t9/(_t4 * _t4 * _t4 * _t4);
  const double _t1427 = -_t1425 + _t1426;
  const double _t1428 = -_t1427;
  const double _t1429 = my_piecewise3(_t16, _t1428, 0);
  const double _t1430 = _t1429*_t174;
  const double _t1431 = _t562*_t842;
  const double _t1432 = (0.10e2 / 0.3e1)*_t182;
  const double _t1433 = my_piecewise3(_t14, 0, -_t1423*_t1424 + _t1430*_t183 + _t1431*_t1432);
  const double _t1434 = my_piecewise3(_t26, _t1427, 0);
  const double _t1435 = _t1434*_t187;
  const double _t1436 = (0.1e1 / (_t186 * _t186 * _t186));
  const double _t1437 = _t1436*(_t188 * _t188 * _t188);
  const double _t1438 = (0.10e2 / 0.27e2)*_t190;
  const double _t1439 = _t566*_t847;
  const double _t1440 = (0.10e2 / 0.3e1)*_t190;
  const double _t1441 = my_piecewise3(_t25, 0, _t1435*_t191 - _t1437*_t1438 + _t1439*_t1440);
  const double _t1442 = (_t215 * _t215 * _t215);
  const double _t1444 = _t129*_t3;
  const double _t1445 = (0.4e1 / 0.9e1)*_t1444;
  const double _t1446 = _t22*_t30;
  const double _t1447 = _t1445*_t1446;
  const double _t1448 = _t208*_t22;
  const double _t1449 = (0.2e1 / 0.3e1)*_t214;
  const double _t1450 = _t22*_t7;
  const double _t1451 = _t1447 - _t1448*_t1449 + _t1450*_t589;
  const double _t1454 = (0.14e2 / 0.27e2)*_t334;
  const double _t1455 = _t1454*_t3;
  const double _t1456 = -_t1446*_t1455;
  const double _t1457 = _t1444*_t22;
  const double _t1458 = (0.1e1 / 0.2e1)*_t1448;
  const double _t1459 = (0.28e2 / 0.27e2)*_t212;
  const double _t1460 = my_piecewise3(_t25, 0, -_t1435*_t213 - _t1437*_t1459 + (0.4e1 / 0.3e1)*_t188*_t212*_t566*_t568);
  const double _t1478 = (_t214 * _t214 * _t214);
  const double _t1479 = (0.1e1 / 0.16e2)*_t48;
  const double _t1480 = _t1479*_t91;
  const double _t1481 = _t1480*_t604;
  const double _t1482 = (0.1e1 / 0.96e2)*_t218;
  const double _t1483 = _t223*_t589;
  const double _t1484 = _t225*_t793*_t90;
  const double _t1485 = _t1484*_t218;
  const double _t1486 = (0.1e1 / 0.144e3)*_t624;
  const double _t1489 = _t589*_t608;
  const double _t1492 = _t601*_t604;
  const double _t1493 = _t1492*_t96;
  const double _t1495 = (0.1e1 / 0.1152e4)*_t626;
  const double _t1499 = _t56*_t99;
  const double _t1503 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t1504 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1505 = _t1503*_t1504/pow(_t35, 0.13e2);
  const double _t1506 = (0.1e1 / 0.256e3)*_t1505;
  const double _t1510 = _t220*_t99;
  const double _t1511 = (0.1e1 / 0.768e3)*_t1510;
  const double _t1512 = (0.1e1 / 0.2304e4)*_t626;
  const double _t1518 = (0.1e1 / 0.384e3)*_t1510;
  const double _t1523 = _t56*_t95;
  const double _t1524 = _t1523*_t227;
  const double _t1525 = (0.1e1 / 0.192e3)*_t220;
  const double _t1528 = (0.1e1 / 0.256e3)*_t1524;
  const double _t1536 = (0.1e1 / 0.768e3)*_t1499;
  const double _t1539 = (0.5e1 / 0.1296e4)*_t47/(_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t1540 = (0.1e1 / 0.5184e4)*_t1*_t129;
  const double _t1544 = pow(_t35, -0.9e1);
  const double _t1545 = pow(M_PI, 0.8e1);
  const double _t1546 = _t1503*_t1545;
  const double _t1547 = _t1544*_t1546;
  const double _t1555 = (_t270 * _t270 * _t270);
  const double _t1557 = _t21*_t22;
  const double _t1558 = _t1445*_t1557;
  const double _t1559 = (0.2e1 / 0.3e1)*_t655;
  const double _t1560 = _t1450*_t657 + _t1558 - _t1559*_t208;
  const double _t1563 = -_t1455*_t1557;
  const double _t1564 = (0.28e2 / 0.27e2)*_t267;
  const double _t1565 = my_piecewise3(_t14, 0, -_t1423*_t1564 - _t1430*_t268 + (0.4e1 / 0.3e1)*_t180*_t267*_t553*_t562);
  const double _t1583 = (0.77e2 / 0.162e3)*_t48;
  const double _t1584 = _t274*_t624;
  const double _t1585 = (0.11e2 / 0.108e3)*_t218;
  const double _t1586 = _t1421*_t50;
  const double _t1587 = (0.11e2 / 0.36e2)*_t48;
  const double _t1588 = _t281*_t670;
  const double _t1589 = _t273*_t48;
  const double _t1590 = (_t269 * _t269 * _t269);
  const double _t1591 = _t1479*_t52;
  const double _t1592 = _t1591*_t677;
  const double _t1593 = _t54*_t657;
  const double _t1594 = _t1593*_t52;
  const double _t1595 = _t218*_t273;
  const double _t1596 = _t1595*_t279;
  const double _t1597 = _t218*_t792;
  const double _t1599 = (0.19e2 / 0.432e3)*_t220;
  const double _t1604 = _t670*_t677;
  const double _t1607 = _t281*_t657;
  const double _t1611 = (0.1e1 / 0.36e2)*_t220;
  const double _t1614 = _t269*_t677;
  const double _t1618 = _t276*_t54;
  const double _t1620 = (0.1e1 / 0.72e2)*_t220;
  const double _t1623 = (0.1e1 / 0.96e2)*_t66;
  const double _t1624 = _t1623*_t277;
  const double _t1633 = _t54*_t58;
  const double _t1634 = _t1633*_t66;
  const double _t1635 = (0.1e1 / 0.768e3)*_t1634;
  const double _t1639 = _t396*_t66;
  const double _t1643 = _t1635*_t220;
  const double _t1646 = _t283*_t691;
  const double _t1650 = (0.1e1 / 0.256e3)*_t1646;
  const double _t1654 = (0.1e1 / 0.512e3)*_t1639;
  const double _t1658 = _t276*_t56;
  const double _t1667 = 0.6e1*_t1547;
  const double _t1685 = _t128*_t718;
  const double _t1686 = _t1685*_t726;
  const double _t1687 = (0.8e1 / 0.27e2)*_t307;
  const double _t1688 = my_piecewise3(_t14, 0, _t1423*_t1687 + _t1430*_t308 - _t1431*_t308);
  const double _t1689 = (0.8e1 / 0.27e2)*_t310;
  const double _t1690 = my_piecewise3(_t25, 0, _t1435*_t311 + _t1437*_t1689 - _t1439*_t311);
  const double _t1691 = _t727*_t730;
  const double _t1692 = _t128*_t314;
  const double _t1693 = _t717*_t784;
  const double _t1694 = _t1692*_t1693;
  const double _t1695 = _t334*_t731;
  const double _t1696 = _t1692*_t1695;
  const double _t1697 = _t1696*_t325;
  const double _t1698 = _t325*_t732;
  const double _t1699 = (0.1e1 / 0.24e2)*_t128;
  const double _t1700 = _t730*_t733;
  const double _t1701 = _t129*_t136*_t315;
  const double _t1702 = _t1701*_t314*_t730;
  const double _t1710 = _t140*_t150;
  const double _t1721 = _t1*_t1445;
  const double _t1722 = _t1*_t583;
  const double _t1731 = _t759*_t761;
  const double _t1734 = (0.3e1 / 0.2e1)*_t1688 + (0.3e1 / 0.2e1)*_t1690;
  const double _t1743 = _t142*_t781;
  const double _t1751 = -_t176*_t9;
  const double _t1754 = pow(_t133, -0.7e1);
  const double _t1759 = (0.455e3 / 0.648e3)*_t128*_t137/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t1787 = _t1404*_t531;
  const double _t1788 = 0.2e1*_t852;
  const double _t1789 = _t195*_t827;
  const double _t1790 = _t196*_t542;
  const double _t1791 = _t199*_t834;
  const double _t1792 = 0.016562500000000001*_t1791;
  const double _t1793 = (0.20e2 / 0.3e1)*_t119*_t90*tb - _t1410*_t377 - _t1411*_t372;
  const double _t1794 = _t168*_t538;
  const double _t1795 = _t192*_t366;
  const double _t1796 = 0.016562500000000001*_t851;
  const double _t1797 = _t124*_t850;
  const double _t1798 = _t838*gbb;
  const double _t1799 = _t1426 - _t559;
  const double _t1800 = -_t1799;
  const double _t1801 = my_piecewise3(_t16, _t1800, 0);
  const double _t1802 = _t174*_t1801;
  const double _t1803 = _t840*_t842;
  const double _t1804 = (0.20e2 / 0.9e1)*_t182;
  const double _t1805 = _t375*_t554;
  const double _t1806 = _t1422*_t1805;
  const double _t1807 = _t375*_t553;
  const double _t1808 = _t1807*_t562;
  const double _t1809 = my_piecewise3(_t14, 0, -_t1424*_t1806 + _t1802*_t183 + _t1803*_t1804 + _t1808*_t556);
  const double _t1810 = my_piecewise3(_t26, _t1799, 0);
  const double _t1811 = _t1810*_t187;
  const double _t1812 = _t845*_t847;
  const double _t1813 = (0.20e2 / 0.9e1)*_t190;
  const double _t1814 = _t370*_t568;
  const double _t1815 = _t1814*_t566;
  const double _t1816 = _t370*_t569;
  const double _t1817 = _t1436*_t1816;
  const double _t1818 = my_piecewise3(_t25, 0, -_t1438*_t1817 + _t1811*_t191 + _t1812*_t1813 + _t1815*_t571);
  const double _t1819 = 0.095625000000000002*_t536;
  const double _t1820 = 0.2e1*_t202;
  const double _t1821 = _t413*_t580;
  const double _t1825 = _t1048 + _t1447 + _t1450*_t898 + _t588;
  const double _t1827 = my_piecewise3(_t25, 0, -_t1459*_t1817 - _t1811*_t213 + (0.8e1 / 0.9e1)*_t188*_t212*_t568*_t845 + (0.4e1 / 0.9e1)*_t212*_t370*_t566*_t568);
  const double _t1828 = _t1445*_t22;
  const double _t1829 = _t1456 - _t587*_t898;
  const double _t1841 = _t416*_t624;
  const double _t1842 = (0.1e1 / 0.18e2)*_t48;
  const double _t1843 = _t225*_t601;
  const double _t1844 = _t415*_t97;
  const double _t1845 = _t602*_t91;
  const double _t1846 = (0.1e1 / 0.216e3)*_t624;
  const double _t1847 = _t412*_t91;
  const double _t1848 = (0.1e1 / 0.16e2)*_t604;
  const double _t1849 = (0.1e1 / 0.24e2)*_t48;
  const double _t1850 = _t1849*_t898;
  const double _t1851 = _t412*_t589;
  const double _t1855 = (0.1e1 / 0.1728e4)*_t626;
  const double _t1856 = (0.1e1 / 0.3456e4)*_t626;
  const double _t1857 = (0.1e1 / 0.128e3)*_t898;
  const double _t1859 = _t1056*_t95;
  const double _t1861 = _t221*_t99;
  const double _t1863 = _t1175*_t95;
  const double _t1866 = _t608*_t898;
  const double _t1869 = _t1523*_t422;
  const double _t1870 = _t1523*_t916;
  const double _t1873 = (0.1e1 / 0.72e2)*_t226*_t417;
  const double _t1879 = (0.1e1 / 0.384e3)*_t1524;
  const double _t1883 = _t214*_t412;
  const double _t1884 = _t1883*_t604;
  const double _t1885 = _t1884*_t96;
  const double _t1886 = (0.1e1 / 0.128e3)*_t1885;
  const double _t1889 = _t1844*_t218;
  const double _t1890 = (0.1e1 / 0.54e2)*_t1889;
  const double _t1891 = (0.1e1 / 0.72e2)*_t218;
  const double _t1893 = (0.1e1 / 0.108e3)*_t220;
  const double _t1896 = _t418*_t674;
  const double _t1908 = _t386*_t652;
  const double _t1912 = _t1025 + _t1450*_t861 + _t1558 + _t656;
  const double _t1914 = my_piecewise3(_t14, 0, -_t1564*_t1806 + (0.8e1 / 0.9e1)*_t180*_t267*_t553*_t840 - _t1802*_t268 + (0.4e1 / 0.9e1)*_t267*_t375*_t553*_t562);
  const double _t1915 = _t1563 - _t587*_t861;
  const double _t1926 = (0.11e2 / 0.324e3)*_t218;
  const double _t1927 = (0.11e2 / 0.108e3)*_t48;
  const double _t1928 = _t54*_t861;
  const double _t1929 = _t1842*_t273;
  const double _t1930 = _t52*_t602;
  const double _t1931 = _t282*_t385;
  const double _t1932 = _t385*_t670;
  const double _t1933 = _t1849*_t52*_t861;
  const double _t1934 = _t48*_t51*_t792;
  const double _t1935 = (0.19e2 / 0.1296e4)*_t220;
  const double _t1937 = _t281*_t861;
  const double _t1938 = _t1614*_t385;
  const double _t1939 = (0.1e1 / 0.128e3)*_t861;
  const double _t1941 = _t385*_t677;
  const double _t1943 = _t66*_t683;
  const double _t1944 = _t1634*_t221;
  const double _t1947 = (0.1e1 / 0.72e2)*_t277;
  const double _t1953 = _t1937*_t692;
  const double _t1954 = _t283*_t692;
  const double _t1955 = _t391*_t66;
  const double _t1956 = _t1955*_t875;
  const double _t1960 = (0.1e1 / 0.72e2)*_t1658*_t391;
  const double _t1962 = (0.1e1 / 0.256e3)*_t691;
  const double _t1966 = (0.1e1 / 0.128e3)*_t1938;
  const double _t1967 = _t1634*_t870;
  const double _t1968 = _t58*_t605;
  const double _t1984 = (0.7e1 / 0.72e2)*_t1685*_t943;
  const double _t1985 = (0.4e1 / 0.9e1)*_t307;
  const double _t1986 = _t1422*_t1687;
  const double _t1987 = my_piecewise3(_t14, 0, _t1802*_t308 - _t1803*_t1985 + _t1805*_t1986 - _t1808*_t721);
  const double _t1988 = (0.4e1 / 0.9e1)*_t310;
  const double _t1989 = _t1436*_t1689;
  const double _t1990 = my_piecewise3(_t25, 0, _t1811*_t311 - _t1812*_t1988 - _t1815*_t723 + _t1816*_t1989);
  const double _t1991 = _t128*_t437;
  const double _t1992 = _t1693*_t1991;
  const double _t1993 = (0.7e1 / 0.72e2)*_t1696*_t442;
  const double _t1994 = _t325*_t438;
  const double _t2009 = _t438*_t759;
  const double _t2011 = 0.2e1*_t325;
  const double _t2012 = 0.2e1*_t963;
  const double _t2013 = (0.3e1 / 0.2e1)*_t1987 + (0.3e1 / 0.2e1)*_t1990;
  const double _t2027 = -0.3e1*_t434 - 0.3e1*_t435;
  const double _t2041 = (0.1e1 / 0.2e1)*_t434 + (0.1e1 / 0.2e1)*_t435;
  const double _t2051 = 0.095625000000000002*_t996;
  const double _t2052 = _t529*_t66;
  const double _t2053 = _t527*_t95;
  const double _t2055 = _t85*_t994;
  const double _t2056 = _t2055*_t993;
  const double _t2057 = 0.0082812500000000004*_t540;
  const double _t2058 = _t379*_t827;
  const double _t2059 = (0.88e2 / 0.9e1)*_t1000*_t119*gbb + _t1010*_t52 + _t1015*_t91 - _t1798*_t372;
  const double _t2060 = _t542*_t828;
  const double _t2061 = _t381*_t834;
  const double _t2062 = _t1413*_t1793;
  const double _t2063 = _t1131*_t827;
  const double _t2064 = _t1016*_t124;
  const double _t2065 = -_t1010*_t833 - _t1015*_t545 - 0.40e2 / 0.3e1*_t367*tb + 0.10e2*_t372*_t90*tb;
  const double _t2066 = _t1417*_t834;
  const double _t2067 = _t1426 + _t559;
  const double _t2068 = my_piecewise3(_t16, -_t2067, 0);
  const double _t2069 = _t174*_t2068;
  const double _t2070 = _t1807*_t840;
  const double _t2071 = _t1006*_t842;
  const double _t2072 = _t1008*_t180;
  const double _t2073 = _t1422*_t2072;
  const double _t2074 = my_piecewise3(_t14, 0, -_t1424*_t2073 + _t1804*_t2070 + _t183*_t2069 + _t2071*_t556);
  const double _t2075 = my_piecewise3(_t26, _t2067, 0);
  const double _t2076 = _t187*_t2075;
  const double _t2077 = _t1814*_t845;
  const double _t2078 = _t1011*_t188;
  const double _t2079 = _t1436*_t2078;
  const double _t2080 = _t1013*_t847;
  const double _t2081 = my_piecewise3(_t25, 0, -_t1438*_t2079 + _t1813*_t2077 + _t191*_t2076 + _t2080*_t571);
  const double _t2082 = (0.1e1 / 0.2e1)*_t1022;
  const double _t2083 = _t1023*_t270;
  const double _t2087 = my_piecewise3(_t14, 0, (0.4e1 / 0.9e1)*_t1006*_t180*_t267*_t553 - _t1564*_t2073 - _t2069*_t268 + (0.8e1 / 0.9e1)*_t267*_t375*_t553*_t840);
  const double _t2099 = _t1031*_t281;
  const double _t2100 = _t1026*_t54;
  const double _t2101 = _t2100*_t52;
  const double _t2102 = _t1031*_t269;
  const double _t2103 = _t1031*_t677;
  const double _t2104 = _t1026*_t281;
  const double _t2112 = _t1035*_t66;
  const double _t2114 = _t283*_t875;
  const double _t2120 = _t391*_t691;
  const double _t2121 = (0.1e1 / 0.192e3)*_t2120;
  const double _t2127 = (0.1e1 / 0.2e1)*_t1045;
  const double _t2128 = _t1046*_t215;
  const double _t2132 = my_piecewise3(_t25, 0, (0.4e1 / 0.9e1)*_t1013*_t188*_t212*_t568 - _t1459*_t2079 - _t2076*_t213 + (0.8e1 / 0.9e1)*_t212*_t370*_t568*_t845);
  const double _t2144 = _t1000*gbb;
  const double _t2145 = _t2144*_t89;
  const double _t2146 = _t2144*_t97;
  const double _t2147 = _t1049*_t223;
  const double _t2148 = _t225*_t415;
  const double _t2149 = _t1054*_t48;
  const double _t2150 = _t1049*_t48;
  const double _t2151 = _t1055*_t97;
  const double _t2154 = _t1054*_t604*_t96;
  const double _t2158 = _t909*_t95;
  const double _t2159 = _t1049*_t608;
  const double _t2161 = (0.1e1 / 0.768e3)*_t1524;
  const double _t2163 = _t1536*_t899;
  const double _t2164 = _t417*_t421;
  const double _t2166 = (0.1e1 / 0.384e3)*_t1869;
  const double _t2180 = _t1076*_t1685;
  const double _t2181 = _t1695*_t1991*_t442;
  const double _t2187 = -0.5e1 / 0.2e1*_t1073 - 0.5e1 / 0.2e1*_t1074;
  const double _t2190 = my_piecewise3(_t14, 0, -_t1985*_t2070 + _t1986*_t2072 + _t2069*_t308 - _t2071*_t721);
  const double _t2191 = my_piecewise3(_t25, 0, -_t1988*_t2077 + _t1989*_t2078 + _t2076*_t311 - _t2080*_t723);
  const double _t2200 = (0.3e1 / 0.2e1)*_t2190 + (0.3e1 / 0.2e1)*_t2191;
  const double _t2209 = _t2041*_t436;
  const double _t2218 = 0.43031249999999999*_t95;
  const double _t2219 = pow(nb, -0.5e1);
  const double _t2220 = 0.57374999999999998*_t95;
  const double _t2221 = 0.024843750000000001*_t830;
  const double _t2222 = 0.024843750000000001*_t2060;
  const double _t2223 = 0.024843750000000001*_t1018;
  const double _t2224 = gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2225 = _t1425 + _t1426;
  const double _t2226 = -_t2225;
  const double _t2227 = my_piecewise3(_t16, _t2226, 0);
  const double _t2228 = _t174*_t2227;
  const double _t2229 = _t1422*(_t375 * _t375 * _t375);
  const double _t2230 = _t1006*_t1807;
  const double _t2231 = my_piecewise3(_t14, 0, -_t1424*_t2229 + _t1432*_t2230 + _t183*_t2228);
  const double _t2232 = _t1436*(_t370 * _t370 * _t370);
  const double _t2233 = my_piecewise3(_t26, _t2225, 0);
  const double _t2234 = _t187*_t2233;
  const double _t2235 = _t1013*_t1814;
  const double _t2236 = my_piecewise3(_t25, 0, -_t1438*_t2232 + _t1440*_t2235 + _t191*_t2234);
  const double _t2237 = (_t386 * _t386 * _t386);
  const double _t2239 = (0.2e1 / 0.3e1)*_t385;
  const double _t2240 = _t1026*_t1450 - _t1448*_t2239 + _t1558;
  const double _t2243 = my_piecewise3(_t14, 0, (0.4e1 / 0.3e1)*_t1006*_t267*_t375*_t553 - _t1564*_t2229 - _t2228*_t268);
  const double _t2250 = (_t385 * _t385 * _t385);
  const double _t2255 = _t1955*_t1962;
  const double _t2262 = (_t413 * _t413 * _t413);
  const double _t2264 = (0.2e1 / 0.3e1)*_t412;
  const double _t2265 = _t1049*_t1450 + _t1447 - _t1448*_t2264;
  const double _t2268 = my_piecewise3(_t25, 0, (0.4e1 / 0.3e1)*_t1013*_t212*_t370*_t568 - _t1459*_t2232 - _t213*_t2234);
  const double _t2275 = (_t412 * _t412 * _t412);
  const double _t2276 = (0.1e1 / 0.96e2)*_t2158;
  const double _t2278 = (0.1e1 / 0.256e3)*_t1869;
  const double _t2289 = my_piecewise3(_t14, 0, _t1687*_t2229 + _t2228*_t308 - _t2230*_t308);
  const double _t2290 = my_piecewise3(_t25, 0, _t1689*_t2232 + _t2234*_t311 - _t2235*_t311);
  const double _t2291 = _t437*_t730;
  const double _t2292 = _t438*_t442;
  const double _t2295 = (0.3e1 / 0.2e1)*_t2289 + (0.3e1 / 0.2e1)*_t2290;
  const double _t2303 = 0.2e1*_t51;
  const double _t2304 = _t1108*_t124;
  const double _t2305 = _t195*_t541;
  const double _t2306 = _t168*_t573;
  const double _t2307 = 0.016562500000000001*_t1409;
  const double _t2308 = 0.016562500000000001*_t1415;
  const double _t2310 = 0.19125*gaa;
  const double _t2311 = _t2310*_t535;
  const double _t2312 = 0.28687499999999999*gaa;
  const double _t2321 = _t1114*_t218;
  const double _t2322 = _t279*_t51;
  const double _t2324 = (0.1e1 / 0.288e3)*_t220;
  const double _t2329 = _t282*_t691;
  const double _t2335 = _t529*gaa;
  const double _t2344 = -_t720;
  const double _t2370 = 0.033125000000000002*_t124;
  const double _t2379 = _t1177*_t214;
  const double _t2382 = _t1180*gbb;
  const double _t2384 = _t227*_t56;
  const double _t2390 = _t527*gbb;
  const double _t2392 = _t2057*_t379;
  const double _t2393 = _t195*_t831;
  const double _t2394 = _t1792*_t542;
  const double _t2395 = _t168*_t850;
  const double _t2396 = _t1796*_t200;
  const double _t2402 = _t390*_t51;
  const double _t2425 = -_t1072;
  const double _t2428 = _t373 - _t826;
  const double _t2429 = 0.2e1*_t90;
  const double _t2430 = _t1236*_t124;
  const double _t2435 = _t1239*_t218;
  const double _t2436 = _t1177*_t412;
  const double _t2440 = _t422*_t56;
  const double _t2443 = _t379*_t999;
  const double _t2444 = _t1016*_t168;
  const double _t2445 = _t1308*_t542;
  const double _t2446 = 0.016562500000000001*_t2061;
  const double _t2447 = 0.016562500000000001*_t200;
  const double _t2448 = _t1018*_t2447;
  const double _t2474 = _t1366*_t542;
  const double _t2475 = 0.19125*gbb;
  const double _t2476 = _t2475*_t824;
  const double _t2477 = 0.28687499999999999*gbb;
  const double _t2483 = 0.19125*_t1251;
  const double _t2484 = _t31*_t512;
  const double _t2485 = _t2484*_t66;
  const double _t2486 = _t125*_t1370;
  const double _t2488 = _t1256*_t2447;
  const double _t2489 = 0.049687500000000002*_t1790;
  const double _t2490 = _t125*_t1412;
  const double _t2491 = 0.033125000000000002*_t2490;
  const double _t2492 = _t2491*_t547;
  const double _t2494 = _t520*_t84;
  const double _t2495 = _t2494*_t95;
  const double _t2496 = _t1266*_t2486;
  const double _t2497 = 0.033125000000000002*_t1265;
  const double _t2498 = _t120*_t192;
  const double _t2499 = _t1258*_t199;
  const double _t2500 = _t1266*_t2447;
  const double _t2501 = 0.049687500000000002*_t199;
  const double _t2503 = _t1251*_t512;
  const double _t2504 = _t381*_t542;
  const double _t2505 = _t1408*_t2504;
  const double _t2506 = _t1280*_t520;
  const double _t2507 = 0.5e1*_t119*_t90 - _t120*_t832;
  const double _t2508 = _t1266*_t2491;
  const double _t2510 = 0.049687500000000002*_t2060;
  const double _t2511 = _t2510*_t381;
  const double _t2512 = _t1257*_t2223;
  const double _t2513 = _t1109*_t1131;
  const double _t2529 = _t1307*_t305;
  const double _t2574 = _t1171*_t2513;
  const double _t2586 = _t119*_t192;
  const double _t2596 = _t56*_t98;
  const double _t2600 = _t1365*_t261;
  const double _t2601 = _t115*_t377;
  const double _t2626 = _t1131*_t1171;
  const double _t2632 = _t195*_t2447;
  const double _t2633 = _t124*_t1369;
  const double _t2634 = _t2501*_t542;
  const double _t2637 = _t1266*_t1308;
  const double _t2641 = _t124*_t1370;
  const double _t2642 = _t1366*_t1370;
  const double _t2643 = 0.066250000000000003*_t124;
  const double _t2644 = _t124*_t1383;
  const double _t2645 = _t200*_t2643;
  const double _t2646 = _t2447*_t379;
  const double _t2647 = 0.049687500000000002*_t2504;
  const double _t2651 = _t1256*_t1366;
  const double _t2652 = _t1256*_t1390;
  const double _t2653 = _t1287*_t1389;
  const double _t2654 = 0.099375000000000005*_t2653;
  const double _t2655 = _t199*_t2490;
  const double _t2656 = _t1385*_t1387;
  const double _t2659 = _t1266*_t1390;
  const double _t2660 = 0.099375000000000005*_t1257;
  const double _t2661 = _t1350*_t1398;
  const double _t2662 = 0.099375000000000005*_t2661;
  const double _t2663 = _t1394*_t1396;
  const double _t2665 = _t2490*_t381;
  const double _t2672 = 0.049687500000000002*_t123;
  const double _t2703 = _t1309*_t1366;
  const double _t2706 = _t127*_t4;
  const double _t2717 = _t1366*_t2672;
  const double _t2718 = (_t115 * _t115 * _t115);
  const double _t2721 = 0.066250000000000003*_t200;
  const double _t2730 = _t1256*_t2642;
  const double _t2734 = (_t119 * _t119 * _t119);
  const double _t2736 = _t1266*_t2652;
  const double _t2739 = _t2653*_t4;
  const double _t2741 = _t2661*_t4;
  const double _t2742 = 0.19875000000000001*_t2490;
  const double _t1443 = _hc3[9]*_t1442;
  const double _t1452 = _t1451*_t896;
  const double _t1453 = _t590*_t896;
  const double _t1461 = _hc3[4]*(_t1449*_t1457 + _t1456 - _t1458*_t589 + _t1460*_t23);
  const double _t1462 = _t76/(_t257 * _t257 * _t257);
  const double _t1463 = _t1462*_t256;
  const double _t1464 = _t1463*_t592;
  const double _t1465 = _t592*_t593;
  const double _t1466 = 0.3e1*_t243;
  const double _t1467 = _t597*_t600;
  const double _t1468 = (0.1e1 / (_t103 * _t103 * _t103 * _t103));
  const double _t1469 = _t102*_t1468;
  const double _t1470 = _t1469*_t600;
  const double _t1471 = _t595*_t69;
  const double _t1472 = 0.3e1*_t629;
  const double _t1473 = _t253*_t647;
  const double _t1474 = _t598*_t599;
  const double _t1475 = 0.2e1*_t647;
  const double _t1476 = 0.4e1*_t101;
  const double _t1477 = _t252*_t598;
  const double _t1487 = _t228*_t96;
  const double _t1488 = (0.1e1 / 0.64e2)*_t1487/pow(_t30, 0.5e1);
  const double _t1490 = _t220*_t606;
  const double _t1491 = (0.1e1 / 0.384e3)*_t1490;
  const double _t1494 = (0.1e1 / 0.128e3)*_t1490;
  const double _t1496 = _t1487*_t604;
  const double _t1497 = _t1496*_t214;
  const double _t1498 = _t1442*_t638;
  const double _t1500 = _t1498*_t1499;
  const double _t1501 = ((_hc3[4]) * (_hc3[4]) * (_hc3[4]));
  const double _t1502 = _hc1[0]*_t1501;
  const double _t1507 = _t1502*_t1506;
  const double _t1508 = _t231*_t234;
  const double _t1509 = _t1508*_t619;
  const double _t1513 = _t241*_t99;
  const double _t1514 = (_t231 * _t231 * _t231)/(_t87 * _t87 * _t87 * _t87);
  const double _t1515 = _t1442*_t1514;
  const double _t1516 = _t1499*_t1507;
  const double _t1517 = _t619*_t638;
  const double _t1519 = _t231*_t240;
  const double _t1520 = _t1511*_t1519;
  const double _t1521 = _t230*_t231*_t240;
  const double _t1522 = _t1502*_t1505*_t620;
  const double _t1526 = _t227*_t621;
  const double _t1527 = (0.1e1 / 0.256e3)*_t622;
  const double _t1529 = _t1519*_t591;
  const double _t1530 = _t1519*_t581;
  const double _t1531 = _hc3[4]*_hc3[7];
  const double _t1532 = _t1531*_t617;
  const double _t1533 = _t1499*_t1532;
  const double _t1534 = (0.1e1 / 0.512e3)*_t1508*_t1533;
  const double _t1535 = _t620*_t917;
  const double _t1537 = _t1536*_t638;
  const double _t1538 = _t1537*_t917;
  const double _t1541 = _t1539*_t92 + _t1540*_t222;
  const double _t1542 = _t1442*_t1522 - _t1442*_t1534 + _t1443*_t1521 - _t1451*_t1535 + _t1451*_t1538 + _t1452*_t1521 + _t1453*_t1521 - _t1460*_t224 - _t1460*_t609 + _t1461*_t1521 - _t1478*_t1481 - _t1478*_t1488 + _t1480*_t226*_t589 - _t1482*_t1483 + _t1485*_t601 + _t1486*_t603 - _t1489*_t1491 - _t1489*_t1527 + _t1493*_t1494 + (0.3e1 / 0.256e3)*_t1493*_t622 + _t1495*_t607 + (0.3e1 / 0.256e3)*_t1497*_t589 - _t1500*_t1507 + (0.1e1 / 0.256e3)*_t1500*_t1532 - _t1509*_t1511 + _t1509*_t1528 - _t1512*_t1513 + _t1515*_t1516 + _t1517*_t1518 - 0.1e1 / 0.128e3*_t1517*_t1524 + _t1520*_t581 + _t1520*_t591 - _t1525*_t1526 - _t1528*_t1529 - _t1528*_t1530 - _t1535*_t590 + _t1538*_t590 + _t1541;
  const double _t1543 = _t231*_t248;
  const double _t1548 = _t1502*_t1547;
  const double _t1549 = 0.6e1*_t101;
  const double _t1550 = _t1531*_t1549*_t636;
  const double _t1551 = _t1548*_t1549;
  const double _t1552 = _t921*_t923;
  const double _t1553 = _t231*_t643;
  const double _t1554 = 0.3e1*_t1553;
  const double _t1556 = _hc2[9]*_t1555;
  const double _t1561 = _t1560*_t859;
  const double _t1562 = _t658*_t859;
  const double _t1566 = _hc2[4]*(_t1444*_t1559 - _t1458*_t657 + _t1563 + _t1565*_t23);
  const double _t1567 = _t76/(_t301 * _t301 * _t301);
  const double _t1568 = _t1567*_t300;
  const double _t1569 = _t1568*_t660;
  const double _t1570 = _t661*_t707;
  const double _t1571 = 0.3e1*_t289;
  const double _t1572 = _t665*_t668;
  const double _t1573 = (0.1e1 / (_t71 * _t71 * _t71 * _t71));
  const double _t1574 = _t1573*_t70;
  const double _t1575 = _t1574*_t668;
  const double _t1576 = _t663*_t69;
  const double _t1577 = 0.3e1*_t694;
  const double _t1578 = _t297*_t706;
  const double _t1579 = _t666*_t667;
  const double _t1580 = 0.2e1*_t706;
  const double _t1581 = 0.4e1*_t698;
  const double _t1582 = _t296*_t666;
  const double _t1598 = _t626*_t676;
  const double _t1600 = _t275*_t673;
  const double _t1601 = _t1600*_t54;
  const double _t1602 = _t1600*_t56;
  const double _t1603 = _t56*_t675;
  const double _t1605 = _t284*_t66;
  const double _t1606 = (0.1e1 / 0.64e2)*_t1605/pow(_t21, 0.5e1);
  const double _t1608 = _t220*_t871;
  const double _t1609 = (0.1e1 / 0.384e3)*_t1608;
  const double _t1610 = _t282*_t675;
  const double _t1612 = (0.1e1 / 0.48e2)*_t1603;
  const double _t1613 = (0.1e1 / 0.128e3)*_t1608;
  const double _t1615 = _t1605*_t1614;
  const double _t1616 = _t66*_t697;
  const double _t1617 = _t277*_t688;
  const double _t1619 = _t1618*_t686;
  const double _t1621 = _t393*_t395;
  const double _t1622 = _t1621*_t659;
  const double _t1625 = _t1621*_t653;
  const double _t1626 = _t1616*_t396;
  const double _t1627 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]));
  const double _t1628 = _t1555*_t1627;
  const double _t1629 = _hc1[0]*_t1628;
  const double _t1630 = _t1506*_t1629;
  const double _t1631 = _t220*_t688;
  const double _t1632 = _t286*_t287;
  const double _t1636 = _t1632*_t1635;
  const double _t1637 = _t1633*_t686;
  const double _t1638 = (_t286 * _t286 * _t286)/(_t43 * _t43 * _t43 * _t43);
  const double _t1640 = _t1638*_t1639;
  const double _t1641 = _t1616*_t1633;
  const double _t1642 = (0.1e1 / 0.384e3)*_t1641;
  const double _t1644 = _t393*_t398;
  const double _t1645 = _t1505*_t689;
  const double _t1647 = _t58*_t690;
  const double _t1648 = _t686*_t691;
  const double _t1649 = (0.1e1 / 0.256e3)*_t1648;
  const double _t1651 = _hc2[4]*_hc2[7];
  const double _t1652 = _t1555*_t1651;
  const double _t1653 = _t1652*_t617;
  const double _t1655 = _t1632*_t1654;
  const double _t1656 = _t617*_t878;
  const double _t1657 = _t1656*_t689;
  const double _t1659 = (0.1e1 / 0.256e3)*_t1626;
  const double _t1660 = _t1632*_t688;
  const double _t1661 = _t1291*_t1616;
  const double _t1662 = _t1656*_t1661;
  const double _t1663 = _t1539*_t53 + _t1540*_t389;
  const double _t1664 = -_t1420*_t1583*_t50 - _t1421*_t1587*_t279 - _t1482*_t1594 + _t1486*_t672 + _t1495*_t678 - _t1512*_t1637 - _t1525*_t1647 + _t1556*_t1644 - _t1560*_t1657 + _t1560*_t1662 + _t1561*_t1644 + _t1562*_t1644 - _t1565*_t671 - _t1565*_t679 + _t1566*_t1644 + (0.1e1 / 0.54e2)*_t1584 + _t1585*_t1586 - 0.1e1 / 0.6e1*_t1588*_t1589 + _t1588*_t1597*_t51 + (0.1e1 / 0.12e2)*_t1589*_t1593 - _t1590*_t1592 - _t1590*_t1606 + _t1591*_t282*_t657 + (0.1e1 / 0.18e2)*_t1596 + (0.1e1 / 0.432e3)*_t1598 + _t1599*_t1601 - 0.19e2 / 0.144e3*_t1602*_t282 - 0.1e1 / 0.16e2*_t1603*_t1604 + _t1604*_t1613 + (0.3e1 / 0.256e3)*_t1604*_t1648 - _t1607*_t1609 + _t1607*_t1612 - _t1607*_t1649 + _t1610*_t1611 + (0.3e1 / 0.256e3)*_t1615*_t657 - 0.1e1 / 0.48e2*_t1616*_t1617 + _t1617*_t1623*_t1632 - _t1619*_t1620 - _t1622*_t1624 + _t1622*_t1643 - _t1622*_t1650 - _t1624*_t1625 + _t1625*_t1643 - _t1625*_t1650 - _t1626*_t1630 + _t1629*_t1645 + _t1630*_t1640 - _t1631*_t1636 + _t1631*_t1642 - 0.1e1 / 0.128e3*_t1646*_t688*_t697 + _t1650*_t1660 - _t1653*_t1655 + _t1653*_t1659 - _t1657*_t658 + (0.1e1 / 0.24e2)*_t1658*_t690 + _t1662*_t658 + _t1663 - 0.209e3 / 0.1296e4*_t275*_t57/(na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.19e2 / 0.288e3)*_t57*_t673*_t686;
  const double _t1665 = _t1547*_t402;
  const double _t1666 = 0.6e1*_t698;
  const double _t1668 = _t1638*_t292;
  const double _t1669 = _t699*_t878;
  const double _t1670 = _t288*_t885;
  const double _t1671 = 0.3e1*_t1670;
  const double _t1672 = _t636*_t687*_t697;
  const double _t1673 = 0.3e1*_t343;
  const double _t1674 = _t351*_t69;
  const double _t1675 = _t1674*_t715;
  const double _t1676 = (0.1e1 / (_t157 * _t157 * _t157 * _t157));
  const double _t1677 = _t1676*_t716;
  const double _t1678 = _t1677*_t714;
  const double _t1679 = 0.3e1*_t791;
  const double _t1680 = _t346*_t808;
  const double _t1681 = 0.4e1*_t766;
  const double _t1682 = _t712*_t716;
  const double _t1683 = _t347*_t715;
  const double _t1684 = 0.2e1*_t808;
  const double _t1703 = _t140*_t737;
  const double _t1704 = _t1703*_t740;
  const double _t1705 = (0.7e1 / 0.384e3)*_t338;
  const double _t1706 = _t141*_t738;
  const double _t1707 = _t1706*_t788;
  const double _t1708 = _t141*_t788;
  const double _t1709 = _t1708*_t332;
  const double _t1711 = _t1710*_t767;
  const double _t1712 = (0.7e1 / 0.192e3)*_t338;
  const double _t1713 = _t140*_t1705;
  const double _t1714 = _t736*_t776;
  const double _t1715 = (_t329 * _t329 * _t329);
  const double _t1716 = (_t320 * _t320 * _t320)/(_t146 * _t146 * _t146 * _t146);
  const double _t1717 = (0.1e1 / 0.128e3)*_t141;
  const double _t1718 = _t1331*_t1716*_t1717;
  const double _t1719 = _t1454*_t745;
  const double _t1720 = -_t1719;
  const double _t1723 = _hc0[7]*_t1722;
  const double _t1724 = -_hc0[9]*_t747;
  const double _t1725 = -_hc0[8]*_t747;
  const double _t1726 = _hc0[6]*_t179 + _t1725;
  const double _t1727 = _hc0[5]*_t1722;
  const double _t1728 = -_hc0[6]*_t747;
  const double _t1729 = _hc0[1]*_t1428 + _t1720 + _t1721*_t749 + _t179*(_hc0[2]*_t561 - _t1726*_t747 + _t1727 + _t179*(_hc0[3]*_t179 + _t1728)) + 0.2e1*_t561*_t751 - _t747*(_hc0[5]*_t561 + _t1723 + _t1726*_t179 - _t747*(_hc0[8]*_t179 + _t1724));
  const double _t1730 = _t323*_t326;
  const double _t1732 = _t325*_t760;
  const double _t1733 = _t316*_t760;
  const double _t1735 = _hc0[0]*_t41;
  const double _t1736 = _t1735*_t761;
  const double _t1737 = -_t145*_t1729 - 0.3e1*_t1730*_t757 - 0.3e1*_t1731*_t323 - _t1732*_t740 - 0.2e1*_t1733*_t757 + _t1734*_t327 - _t1736*_t775 - 0.3e1*_t752*_t754;
  const double _t1738 = _t736*_t779;
  const double _t1739 = _t772*_t773;
  const double _t1740 = _t1739*_t316;
  const double _t1741 = _t1713*_t446;
  const double _t1742 = _t445*_t742;
  const double _t1744 = (0.1e1 / 0.256e3)*_t141;
  const double _t1745 = _t1743*_t1744;
  const double _t1746 = _t445*_t763;
  const double _t1747 = _t331*_t780;
  const double _t1748 = _t142*_t1744;
  const double _t1749 = -0.2e1*_t753 - 0.4e1*_t755 - 0.2e1*_t758 - 0.2e1*_t762;
  const double _t1750 = -0.1e1 / 0.3e1*_hc0[4]*_t1*_t207*_t3;
  const double _t1752 = _hc0[1]*(_t10 + _t1751);
  const double _t1753 = _t144*_t38*_t40*(-_t1750 - 0.2e1*_t1752) - 0.2e1*_t328;
  const double _t1755 = _t1754*_t772;
  const double _t1756 = _t1755*_t316*_t774;
  const double _t1757 = _t140*_t1712;
  const double _t1758 = _t149*_t331;
  const double _t1760 = (0.595e3 / 0.2592e4)*_t787/(_t4 * _t4 * _t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t1761 = -_t1759 - _t1760;
  const double _t1762 = -0.7e1 / 0.48e2*_t1686 + _t1691*(-_t1688 - _t1690) + (0.35e2 / 0.72e2)*_t1694 - 0.7e1 / 0.48e2*_t1697 + _t1698*_t1699*_t726 + _t1700*_t757 + _t1702*_t761 - _t1704*_t1705 + (0.119e3 / 0.1152e4)*_t1707 - 0.119e3 / 0.1152e4*_t1709 - _t1711*_t1712 - _t1713*_t1714 - _t1715*_t1718 - _t1715*_t743 + _t1715*_t974 + _t1717*_t1743*_t767 - _t1737*_t743 + _t1738*_t740*_t775 + _t1740*(-0.5e1 / 0.2e1*_t722 - 0.5e1 / 0.2e1*_t724) + _t1741*_t742 + _t1741*_t763 - _t1742*_t1745 - _t1745*_t1746 - _t1747*_t1748*_t740 - _t1748*_t1758*_t776 - _t1749*_t333 + _t1749*_t975 + _t1753*_t771 + _t1756*(-0.3e1*_t309 - 0.3e1*_t312) + _t1757*_t782 + _t1761 - _t333*_t763 + _t741*(-0.2e1*_t1688 - 0.2e1*_t1690) + _t763*_t975;
  const double _t1763 = 0.6e1*_t1716;
  const double _t1764 = _t1763*_t799;
  const double _t1765 = _t144*_t38*_t40*(-_t1752 - _t322) - _t328;
  const double _t1766 = _t335*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t341;
  const double _t1767 = (0.1e1 / 0.48e2)*_t128*_t314*_t727 + _t1706*_t317 - _t1765*_t743 + _t1766;
  const double _t1768 = _t742*_t795;
  const double _t1769 = _t69*_t742;
  const double _t1770 = 0.6e1*_t766;
  const double _t1771 = _t347*_t977;
  const double _t1772 = _t763*_t795;
  const double _t1773 = _t324*_t814;
  const double _t1774 = _t1773*_t313;
  const double _t1775 = _t810*_t812;
  const double _t1776 = _t313*_t815;
  const double _t1777 = _t756*_t817;
  const double _t1778 = 0.3e1*_t354;
  const double _t1779 = _t354*_t810;
  const double _t1780 = _t162/(_t355 * _t355 * _t355);
  const double _t1781 = _t1779*_t1780;
  const double _t1782 = _t133*_t356*_t75;
  const double _t1783 = _t1782*_t313;
  const double _t1784 = _t1783*_t324;
  const double _t1785 = _t358*_t811;
  const double _t1786 = _t1785*_t324;
  const double _t1822 = _hc3[9]*_t1821;
  const double _t1823 = _hc3[7]*_t413;
  const double _t1824 = _t1823*_t590;
  const double _t1826 = _t1825*_t896;
  const double _t1830 = _hc3[4]*(_t1827*_t23 + _t1828*_t214 + _t1829 - _t210*_t589 + _t412*_t584);
  const double _t1831 = -0.2e1*_t425 - 0.2e1*_t430;
  const double _t1832 = _t593*_t648;
  const double _t1833 = _t597*_t903;
  const double _t1834 = _t1833*_t252;
  const double _t1835 = -0.3e1*_t427 - 0.3e1*_t428;
  const double _t1836 = _t69*_t902;
  const double _t1837 = 0.2e1*_t919;
  const double _t1838 = _t243*_t253;
  const double _t1839 = 0.2e1*_t929;
  const double _t1840 = _t638*_t922;
  const double _t1852 = _t626*_t907;
  const double _t1853 = _t228*_t417;
  const double _t1854 = (0.1e1 / 0.48e2)*_t1853;
  const double _t1858 = (0.1e1 / 0.256e3)*_t1487*_t604;
  const double _t1860 = _t1519*_t910;
  const double _t1862 = _t912*_t99;
  const double _t1864 = _t1519*_t1861;
  const double _t1865 = _t1516*_t638;
  const double _t1867 = _t1519*_t900;
  const double _t1868 = (0.1e1 / 0.384e3)*_t1867;
  const double _t1871 = _t413*_t618;
  const double _t1872 = _t1871*_t590;
  const double _t1874 = (0.1e1 / 0.256e3)*_t914;
  const double _t1875 = _t1514*_t1516;
  const double _t1876 = _t638*_t918;
  const double _t1877 = (0.1e1 / 0.192e3)*_t1876;
  const double _t1878 = _t1519*_t897;
  const double _t1880 = _t1499*_t617;
  const double _t1881 = _t1880*_t581;
  const double _t1882 = (0.1e1 / 0.512e3)*_t234;
  const double _t1887 = (0.1e1 / 0.256e3)*_t638;
  const double _t1888 = _t1508*_t918;
  const double _t1892 = _t606*_t608;
  const double _t1894 = _t417*_t606;
  const double _t1895 = _t1893*_t1894;
  const double _t1897 = _t605*_t913;
  const double _t1898 = (0.1e1 / 0.192e3)*_t1490*_t1885 + _t1541 + _t1863*_t1867 + _t1863*_t1878 - _t1863*_t1888 + _t1876*_t605*_t99 + _t1883*_t1891*_t225*_t91 + _t1890*_t214 - _t1892*_t605*_t898 + _t1895*_t226 - _t1896*_t621 - _t1897*_t227 - _t223*_t602*_t898 - _t422*_t605*_t621;
  const double _t1899 = -_t1483*_t219 + _t1484*_t1851*_t48 - _t1488*_t412*_t601 - _t1489*_t606*_t870 - _t1489*_t915 + _t1491*_t1493 - _t1492*_t1854 + _t1493*_t1874 + _t1497*_t1857 - _t1509*_t1861 + _t1509*_t1870 + _t1509*_t910 - _t1513*_t1856 - _t1517*_t1859 + _t1517*_t1863 - 0.1e1 / 0.384e3*_t1517*_t1869 + _t1521*_t1822 + _t1521*_t1824 + _t1521*_t1826 + _t1521*_t1830 + _t1522*_t1821 - _t1524*_t1868 - _t1524*_t1877 - _t1526*_t605 - _t1529*_t1870 - _t1530*_t1870 - _t1535*_t1825 + _t1537*_t1872 + _t1538*_t1825 - _t1821*_t1865 + _t1821*_t1875 - _t1827*_t224 - _t1827*_t609 + (0.1e1 / 0.162e3)*_t1841 - _t1842*_t1843*_t415 + _t1843*_t1845 + _t1844*_t272*_t589 + _t1846*_t603 - _t1847*_t1848*_t48*_t601 + _t1850*_t226*_t91 + _t1851*_t1858 + (0.1e1 / 0.1296e4)*_t1852 + (0.1e1 / 0.144e3)*_t1853*_t225*_t589 + _t1855*_t607 + _t1856*_t908 - _t1860*_t581 - _t1860*_t591 - _t1862*_t627 + _t1864*_t581 + _t1864*_t591 - _t1866*_t623 - _t1872*_t620 + _t1873*_t622 - _t1878*_t1879 + _t1879*_t1888 - _t1881*_t1882*_t911 + _t1881*_t1887*_t414 + _t1886*_t622 + _t1898 + _t625*_t906;
  const double _t1900 = _t1543*_t1548;
  const double _t1901 = _t1549*_t638;
  const double _t1902 = _t1514*_t1551;
  const double _t1903 = _t413*_t637;
  const double _t1904 = _t1903*_t923;
  const double _t1905 = 0.2e1*_t897;
  const double _t1906 = _t231*_t423*_t642;
  const double _t1907 = 0.2e1*_t900;
  const double _t1909 = _hc2[9]*_t1908;
  const double _t1910 = _hc2[7]*_t386;
  const double _t1911 = _t1910*_t658;
  const double _t1913 = _t1912*_t859;
  const double _t1916 = _hc2[4]*(_t1445*_t655 + _t1914*_t23 + _t1915 - _t210*_t657 + _t385*_t584);
  const double _t1917 = -0.2e1*_t401 - 0.2e1*_t407;
  const double _t1918 = _t660*_t661;
  const double _t1919 = _t665*_t866;
  const double _t1920 = _t1919*_t296;
  const double _t1921 = -0.3e1*_t404 - 0.3e1*_t405;
  const double _t1922 = _t69*_t865;
  const double _t1923 = 0.2e1*_t881;
  const double _t1924 = _t289*_t297;
  const double _t1925 = 0.2e1*_t889;
  const double _t1936 = _t870*_t871;
  const double _t1940 = (0.1e1 / 0.256e3)*_t1605;
  const double _t1942 = _t1621*_t863;
  const double _t1945 = _t1634*_t873;
  const double _t1946 = _t1641*_t870;
  const double _t1948 = _t1616*_t880;
  const double _t1949 = _t1621*_t860;
  const double _t1950 = _hc1[0]*_t1627;
  const double _t1951 = _t1908*_t1950;
  const double _t1952 = _t1506*_t1951;
  const double _t1957 = _t386*_t680;
  const double _t1958 = _t1957*_t617;
  const double _t1959 = _t1958*_t658;
  const double _t1961 = _t1632*_t880;
  const double _t1963 = _t1034*_t1962;
  const double _t1964 = _t387*_t653;
  const double _t1965 = _t1964*_t617;
  const double _t1969 = -_t1034*_t1618*_t674 + (0.1e1 / 0.54e2)*_t1595*_t390 + (0.1e1 / 0.192e3)*_t1608*_t1938 + _t1641*_t605*_t880 + _t1663 + _t1891*_t1931*_t52 + _t1893*_t391*_t675 - _t1928*_t1930 - _t1937*_t605*_t871 + _t1942*_t1967 + _t1949*_t1967 - _t1961*_t1967 - _t1968*_t876 - _t1968*_t877;
  const double _t1970 = -_t1034*_t1607*_t875 + (0.19e2 / 0.864e3)*_t1034*_t57*_t673 - _t1035*_t1616*_t688 - _t1421*_t1927*_t390 + (0.1e1 / 0.81e2)*_t1584 + _t1586*_t1926 + _t1588*_t1930 - 0.1e1 / 0.9e1*_t1589*_t1931 - _t1592*_t1932 - _t1594*_t219 + (0.1e1 / 0.54e2)*_t1596 + (0.1e1 / 0.648e3)*_t1598 + _t1601*_t1935 - 0.19e2 / 0.432e3*_t1602*_t391 + (0.1e1 / 0.72e2)*_t1603*_t1937 - 0.1e1 / 0.24e2*_t1603*_t1938 + _t1604*_t1609 + _t1604*_t1963 - _t1606*_t1932 - _t1607*_t1936 + _t1610*_t1893 + _t1615*_t1939 - _t1619*_t674 + _t1622*_t1944 - _t1622*_t1956 + _t1625*_t1944 - _t1625*_t1956 - _t1626*_t1952 - _t1637*_t1856 + _t1640*_t1952 + _t1644*_t1909 + _t1644*_t1911 + _t1644*_t1913 + _t1644*_t1916 + _t1645*_t1951 - 0.1e1 / 0.192e3*_t1646*_t697*_t880 - _t1647*_t605 + _t1648*_t1966 - _t1655*_t1965 - _t1657*_t1912 + (0.1e1 / 0.72e2)*_t1658*_t877 + _t1659*_t1965 - _t1660*_t1944 + _t1660*_t1956 + _t1661*_t1959 + _t1662*_t1912 + _t1846*_t672 + _t1855*_t678 + _t1856*_t872 - _t1914*_t671 - _t1914*_t679 + _t1928*_t1929 + _t1933*_t282 + _t1934*_t391*_t657 + _t1940*_t1941*_t657 - _t1942*_t1943 - _t1942*_t1954 - _t1943*_t1949 + _t1943*_t1961 - _t1945*_t627 + _t1946*_t688 - _t1947*_t1948 - _t1949*_t1954 - _t1953*_t686 + _t1954*_t1961 - _t1959*_t689 + _t1960*_t686 + _t1969 + _t625*_t868;
  const double _t1971 = _t1627*_t1665;
  const double _t1972 = _t1627*_t1667;
  const double _t1973 = _t1957*_t699;
  const double _t1974 = _t399*_t885;
  const double _t1975 = 0.2e1*_t860;
  const double _t1976 = _t636*_t697*_t879;
  const double _t1977 = 0.2e1*_t863;
  const double _t1978 = _t343*_t936;
  const double _t1979 = 0.3e1*_t452 - 0.3e1*_t453;
  const double _t1980 = _t343*_t346;
  const double _t1981 = 0.2e1*_t1980;
  const double _t1982 = _t1681*_t329;
  const double _t1983 = 0.2e1*_t982;
  const double _t1995 = _t1703*_t735*_t950;
  const double _t1996 = _t141*_t948;
  const double _t1997 = _t141*_t789;
  const double _t1998 = _t140*_t735;
  const double _t1999 = _t736*_t967;
  const double _t2000 = _t1999*_t316;
  const double _t2001 = _t1998*_t2000;
  const double _t2002 = _t140*_t947;
  const double _t2003 = 0.2e1*_t954;
  const double _t2004 = _hc0[6]*_t374 + _t1725;
  const double _t2005 = _t1723 - _t747*(_hc0[8]*_t374 + _t1724);
  const double _t2006 = _hc0[3]*_t374 + _t1728;
  const double _t2007 = _t1727 - _t2004*_t747;
  const double _t2008 = _hc0[1]*_t1800 + _t1720 + _t1722*_t749 + _t1722*_t952 + _t179*(_hc0[2]*_t560 + _t179*_t2006 + _t2007) + _t560*_t751 + _t561*_t951 - _t747*(_hc0[5]*_t560 + _t179*_t2004 + _t2005);
  const double _t2010 = _t2009*_t323;
  const double _t2014 = -_t145*_t2008 - _t1730*_t2012 - _t1731*_t439 - _t1732*_t950 - _t1733*_t963 - _t1736*_t967 - _t2003*_t754 - _t2010*_t2011 + _t2013*_t327 - _t752*_t956 - _t757*_t958 - _t757*_t960;
  const double _t2015 = _t446*_t965;
  const double _t2016 = _t2002*_t446;
  const double _t2017 = _t329*_t444*_t766;
  const double _t2018 = (0.7e1 / 0.288e3)*_t1710*_t2017*_t338;
  const double _t2019 = _hc0[1]*(_t175 + _t1751);
  const double _t2020 = _t144*_t38*_t40*(-_t2019 - _t322) - _t443;
  const double _t2021 = _t445*_t965;
  const double _t2022 = _t779*_t950;
  const double _t2023 = -0.2e1*_t955 - 0.2e1*_t957 - 0.2e1*_t959 - 0.2e1*_t961 - 0.2e1*_t964;
  const double _t2024 = 0.2e1*_t443;
  const double _t2025 = _t144*_t38*_t40*(-_t1750 - 0.2e1*_t2019) - _t2024;
  const double _t2026 = _t444*_t974;
  const double _t2028 = _t331*_t972;
  const double _t2029 = _t1758*_t967;
  const double _t2030 = _t316*_t779;
  const double _t2031 = _t1079*_t726*_t730 + _t1092*_t767 + (0.1e1 / 0.192e3)*_t141*_t1743*_t2017 - _t149*_t776*_t971 - 0.7e1 / 0.144e3*_t1686 + _t1691*(-_t1987 - _t1990) + (0.35e2 / 0.108e3)*_t1694 - 0.7e1 / 0.144e3*_t1697 + _t1698*_t730*_t943 + _t1700*_t963 + _t1702*_t1994 - _t1704*_t947 + (0.119e3 / 0.1728e4)*_t1707 - 0.119e3 / 0.1728e4*_t1709 - _t1711*_t735 - _t1714*_t2002 - _t1718*_t2020*_t742 + _t1740*(-0.5e1 / 0.2e1*_t940 - 0.5e1 / 0.2e1*_t941) - _t1742*_t973 - _t1746*_t973 - _t1747*_t2022 + _t1756*_t2027 + _t1761 - _t1984 + (0.35e2 / 0.216e3)*_t1992 - _t1993 - _t1995 + _t1996*_t789 - _t1997*_t447 + _t1998*_t2015 + _t1998*_t2028 + _t1998*_t781*_t970 + _t1998*_t782 - _t2001 - _t2014*_t743 + _t2016*_t742 + _t2016*_t763 - _t2018 - _t2020*_t744 + _t2020*_t771 - _t2021*_t779*_t781 - _t2023*_t333 + _t2023*_t975 + _t2025*_t771 + _t2026*_t763 - _t2029*_t2030 + _t444*_t778 - _t444*_t783 - _t448*_t763 - _t740*_t780*_t971 + _t740*_t968 + _t741*(-0.2e1*_t1987 - 0.2e1*_t1990) + _t772*_t775*_t950;
  const double _t2032 = (0.1e1 / 0.48e2)*_t128*_t437*_t727 + _t1766 - _t2020*_t743 + _t318*_t948;
  const double _t2033 = _t1769*_t798;
  const double _t2034 = _t451*_t798;
  const double _t2035 = _t444*_t69;
  const double _t2036 = _t1982*_t2035;
  const double _t2037 = _t795*_t965;
  const double _t2038 = 0.2e1*_t343;
  const double _t2039 = 0.2e1*_t976;
  const double _t2040 = _t809*_t812;
  const double _t2042 = _t817*_t962;
  const double _t2043 = 0.2e1*_t2042;
  const double _t2044 = _t324*_t457;
  const double _t2045 = -0.2e1*_t450 - 0.2e1*_t456;
  const double _t2046 = _t1785*_t441;
  const double _t2047 = _t1782*_t436;
  const double _t2048 = _t2047*_t324;
  const double _t2049 = 0.2e1*_t354;
  const double _t2050 = 0.2e1*_t987;
  const double _t2054 = _t1819*_t410 + _t2051*_t260 - _t2052*_t892 - _t2053*_t932 + 0.2e1*_t853 + 0.2e1*_t854 + 0.2e1*_t855 + 0.2e1*_t989;
  const double _t2084 = _hc2[9]*_t2083;
  const double _t2085 = _t1027*_t859;
  const double _t2086 = 0.2e1*_t1910*_t862;
  const double _t2088 = _hc2[4]*(-_t1026*_t210 + _t1828*_t385 + _t1915 + _t2087*_t23 + _t583*_t655);
  const double _t2089 = _t1917*_t864;
  const double _t2090 = -_t1042;
  const double _t2091 = _t661*_t864;
  const double _t2092 = 0.2e1*_t2091;
  const double _t2093 = _t1919*_t406;
  const double _t2094 = _t296*_t866;
  const double _t2095 = _t1574*_t1921;
  const double _t2096 = 0.4e1*_t399;
  const double _t2097 = 0.2e1*_hc1[0]*_t1023*_t286*_t287*_t612*_t632*_t633*_t68*_t680 - _t1032*_t1581 - 0.2e1*_t1037 - 0.2e1*_t1038 - 0.2e1*_t1040 - _t2096*_t886;
  const double _t2098 = _t297*_t400;
  const double _t2105 = _t1605*_t1941;
  const double _t2106 = _t1033*_t1616;
  const double _t2107 = _t1621*_t874;
  const double _t2108 = _t1033*_t1632;
  const double _t2109 = _t1621*_t1944;
  const double _t2110 = _t1950*_t2083;
  const double _t2111 = _t1506*_t2110;
  const double _t2113 = _t1034*_t391;
  const double _t2115 = _t1028*_t1621;
  const double _t2116 = _t1024*_t1621;
  const double _t2117 = _t1957*_t862;
  const double _t2118 = _hc1[0]*_t1298;
  const double _t2119 = _t2118*_t237;
  const double _t2122 = _t1034*_t691;
  const double _t2123 = _t1024*_t271;
  const double _t2124 = -_t1024*_t1654*_t287*_t291*_t617 - _t1024*_t2107 + _t1024*_t2109 + _t1026*_t1614*_t1940 + _t1026*_t1934*_t282 - _t1027*_t1657 + _t1027*_t1662 - _t1028*_t2107 + _t1028*_t2109 + _t1033*_t1946 - _t1033*_t1954*_t697 - _t1034*_t1953 + _t1034*_t1960 + (0.1e1 / 0.162e3)*_t1584 - _t1592*_t2102 + (0.1e1 / 0.1296e4)*_t1598 + (0.1e1 / 0.144e3)*_t1603*_t2104 - _t1606*_t2102 + _t1609*_t2103 - _t1612*_t2103 - _t1626*_t2111 + (0.1e1 / 0.384e3)*_t1626*_t2117*_t617 - _t1637*_t627 + _t1640*_t2111 + _t1644*_t2084 + _t1644*_t2085 + _t1644*_t2088 + _t1645*_t2110 + _t1649*_t2103 + _t1659*_t2123*_t617 + _t1846*_t868 + _t1855*_t872 - _t1856*_t1945 + _t1856*_t678 + _t1910*_t2119*_t393*_t66*_t862 - _t1929*_t2099 + _t1930*_t2099 + _t1933*_t391 - _t1936*_t2104 + _t1939*_t2105 - _t1942*_t2112 - _t1944*_t2108 - _t1948*_t2121 - _t1949*_t2112 + _t1961*_t2112 + _t1966*_t2122 - _t1968*_t2113 + _t1969 - _t2087*_t671 - _t2087*_t679 + _t2100*_t272*_t273 - _t2101*_t219 - _t2104*_t686*_t875 - _t2106*_t683 + _t2108*_t2114 + _t2108*_t874 - _t2114*_t2115 - _t2114*_t2116 - _t2117*_t2118*_t286*_t613*_t616*_t66 + _t625*_t672;
  const double _t2125 = _t1032*_t636*_t697;
  const double _t2126 = 0.2e1*_t2125;
  const double _t2129 = _hc3[9]*_t2128;
  const double _t2130 = _t1050*_t896;
  const double _t2131 = 0.2e1*_t1823*_t899;
  const double _t2133 = _hc3[4]*(-_t1049*_t210 + _t1828*_t412 + _t1829 + _t2132*_t23 + _t214*_t584);
  const double _t2134 = _t1831*_t901;
  const double _t2135 = -_t1067;
  const double _t2136 = _t593*_t901;
  const double _t2137 = 0.2e1*_t2136;
  const double _t2138 = _t1833*_t429;
  const double _t2139 = _t252*_t903;
  const double _t2140 = _t1469*_t1835;
  const double _t2141 = 0.4e1*_t423;
  const double _t2142 = 0.2e1*_hc1[0]*_t101*_t1046*_t231*_t234*_t611*_t612*_t632*_t633 - 0.2e1*_t1060 - _t1061*_t1476 - 0.2e1*_t1062 - _t1063*_t2141 - 0.2e1*_t1065;
  const double _t2143 = _t253*_t424;
  const double _t2152 = _t2151*_t606;
  const double _t2153 = _t1055*_t228;
  const double _t2155 = _t1496*_t412;
  const double _t2156 = _t1057*_t1508;
  const double _t2157 = _t1057*_t638;
  const double _t2160 = _t1051*_t1519;
  const double _t2162 = _t1047*_t1519;
  const double _t2165 = _t638*_t899;
  const double _t2167 = _t1047*_t1880;
  const double _t2168 = _t1047*_t1864 + _t1049*_t1858*_t214 - _t1049*_t1892*_t870 - _t1050*_t1535 + _t1050*_t1538 + _t1051*_t1864 - _t1054*_t1488*_t214 + _t1054*_t1845*_t225 - _t1058*_t1866 + _t1484*_t214*_t2150 + _t1491*_t2154 + (0.1e1 / 0.384e3)*_t1499*_t1871*_t2165 - _t1508*_t1871*_t2163 - _t1513*_t627 + _t1519*_t1823*_t2163 + _t1521*_t2129 + _t1521*_t2130 + _t1521*_t2133 + _t1522*_t2128 - 0.1e1 / 0.384e3*_t1524*_t2157 + _t1527*_t2154 + (0.1e1 / 0.81e2)*_t1841 + _t1842*_t1844*_t898 + _t1846*_t906 + _t1847*_t1850*_t225 - _t1848*_t214*_t2149*_t91 + (0.1e1 / 0.648e3)*_t1852 - 0.1e1 / 0.24e2*_t1853*_t1884 + (0.1e1 / 0.72e2)*_t1853*_t225*_t898 + _t1855*_t908 - _t1856*_t1862 + _t1856*_t607 + _t1857*_t2155 - _t1859*_t1867 - _t1859*_t1878 + _t1859*_t1888 - _t1861*_t2156 + _t1863*_t2157 - _t1865*_t2128 - _t1868*_t1869 - _t1869*_t1877 + _t1873*_t914 + _t1875*_t2128 - 0.1e1 / 0.72e2*_t1876*_t2158 - _t1878*_t2166 - _t1882*_t2167*_t232 - 0.1e1 / 0.9e1*_t1883*_t2148*_t48 + _t1886*_t914 + _t1887*_t216*_t2167 + _t1888*_t2166 + _t1890*_t412 + _t1895*_t421 - _t1896*_t913 - _t1897*_t422 + _t1898 + _t1926*_t2145 - _t1927*_t214*_t2146 + _t1935*_t2152 - _t2132*_t224 - _t2132*_t609 - _t2147*_t219 + (0.19e2 / 0.864e3)*_t2151*_t622 - 0.19e2 / 0.432e3*_t2153*_t226 + _t2156*_t2161 - 0.1e1 / 0.768e3*_t2159*_t622 - _t2160*_t2161 - _t2161*_t2162 + (0.1e1 / 0.72e2)*_t2164*_t622 + _t603*_t625;
  const double _t2169 = 0.2e1*_t1061;
  const double _t2170 = _hc0[2]*_t1005 + _t2006*_t374 + _t2007;
  const double _t2171 = _hc0[1]*_t559;
  const double _t2172 = _hc0[1]*_t1426;
  const double _t2173 = _t1674*_t936;
  const double _t2174 = _t454*_t69;
  const double _t2175 = _t1979*_t935;
  const double _t2176 = 0.4e1*_t449;
  const double _t2177 = -_t1082*_t1681*_t799 + 0.2e1*_t1094 + 0.2e1*_t1097 - 0.2e1*_t1099 + _t2176*_t980;
  const double _t2178 = _t346*_t984;
  const double _t2179 = 0.2e1*_t1071;
  const double _t2182 = _t1081*_t1703;
  const double _t2183 = _t1999*_t438;
  const double _t2184 = _t1708*_t447;
  const double _t2185 = _t1082*_t766;
  const double _t2186 = _t1710*_t2185;
  const double _t2188 = _t1082*_t445;
  const double _t2189 = _t318*_t781;
  const double _t2192 = _t149*_t967*_t970;
  const double _t2193 = _t780*_t970;
  const double _t2194 = _t1082*_t1765;
  const double _t2195 = -_t2024 - 0.2e1*_t440;
  const double _t2196 = _t1090*_t445;
  const double _t2197 = _t747*(_hc0[5]*_t1005 + _t2004*_t374 + _t2005);
  const double _t2198 = _t2009*_t439;
  const double _t2199 = _t1735*_t967;
  const double _t2201 = -_t1081*_t1732 - _t1083*_t754 - _t1085*_t963 - _t1087*_t1730 - _t145*((0.4e1 / 0.9e1)*_t1*_t129*_t3*_t952 - _t1719 + _t179*_t2170 - _t2171 - _t2172 - _t2197 + 0.4e1*_t558*_t9*_t951) - _t1994*_t2199 - _t2003*_t956 - _t2010*_t442 - _t2011*_t2198 - _t2012*_t960 + _t2200*_t327;
  const double _t2202 = (0.1e1 / 0.384e3)*_hc1[0]*_t1082*_t140*_t142*_t148*_t149*_t1765*_t40*_t60*_t764*_t765 + (0.1e1 / 0.384e3)*_hc1[0]*_t1082*_t140*_t142*_t149*_t315*_t316*_t40*_t60*_t764*_t765 + (0.7e1 / 0.1152e4)*_hc1[0]*_t1082*_t140*_t148*_t149*_t319*_t320*_t337*_t40*_t60 + (0.1e1 / 0.384e3)*_hc1[0]*_t1090*_t140*_t142*_t148*_t149*_t329*_t40*_t60*_t764*_t765 + (0.7e1 / 0.1152e4)*_hc1[0]*_t1090*_t140*_t148*_t149*_t319*_t320*_t337*_t40*_t60 + (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t1754*_t2027*_t316*_t40*_t60*_t966 + (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t2187*_t316*_t40*_t60*_t773 + (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t315*_t40*_t60*(-0.2e1*_t2190 - 0.2e1*_t2191) + (0.1e1 / 0.384e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t40*_t60*_t773*_t950*_t966 + (0.1e1 / 0.384e3)*_hc1[0]*_t140*_t142*_t148*_t149*_t2195*_t329*_t40*_t444*_t60*_t764*_t765 + (0.1e1 / 0.192e3)*_hc1[0]*_t140*_t142*_t148*_t149*_t40*_t444*_t60*_t764*_t765*_t965 + (0.1e1 / 0.192e3)*_hc1[0]*_t140*_t142*_t149*_t315*_t329*_t40*_t438*_t444*_t60*_t764*_t765 + (0.119e3 / 0.3456e4)*_hc1[0]*_t140*_t147*_t149*_t315*_t316*_t40*_t60*_t788 + (0.119e3 / 0.1728e4)*_hc1[0]*_t140*_t147*_t149*_t315*_t40*_t438*_t60*_t788 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t148*_t149*_t319*_t320*_t329*_t337*_t40*_t444*_t60 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t148*_t149*_t319*_t320*_t337*_t40*_t60*_t965 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t315*_t316*_t319*_t320*_t337*_t40*_t444*_t60 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t315*_t319*_t320*_t329*_t337*_t40*_t438*_t60 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t315*_t319*_t320*_t337*_t40*_t438*_t444*_t60 - _t1081*_t1747*_t318 + (0.1e1 / 0.48e2)*_t1087*_t128*_t129*_t135*_t148*_t2*_t314 - _t1090*_t333 - _t1092*_t2021 - _t1092*_t331*_t444 + (0.1e1 / 0.48e2)*_t128*_t129*_t135*_t144*_t2*(-_t2190 - _t2191) + (0.1e1 / 0.24e2)*_t128*_t129*_t135*_t148*_t2*_t442*_t943 + (0.1e1 / 0.48e2)*_t128*_t129*_t135*_t2*_t314*_t315*_t438*_t442 + (0.35e2 / 0.216e3)*_t128*_t135*_t144*_t2*_t314*_t784 + (0.35e2 / 0.108e3)*_t128*_t135*_t144*_t2*_t437*_t784 - _t1718*_t2194 - _t1759 - _t1760 - _t1984 - _t1993 - _t1995 - _t1997*_t332 - _t2001 - _t2002*_t2183 - _t2018 - _t2022*_t2193 - _t2029*_t318*_t438 - _t2030*_t2192 - 0.7e1 / 0.144e3*_t2180 - 0.7e1 / 0.144e3*_t2181 - _t2182*_t947 - 0.119e3 / 0.1728e4*_t2184 - _t2186*_t735 - _t2188*_t2189 - _t2189*_t2196 - _t2194*_t743 - _t2201*_t743 - _t770*_t965*_t970;
  const double _t2203 = _t1082*_t795;
  const double _t2204 = _t1082*_t69;
  const double _t2205 = _t2204*_t798;
  const double _t2206 = _t1090*_t795;
  const double _t2207 = _t1086*_t817;
  const double _t2208 = -_t1101;
  const double _t2210 = _t812*_t985;
  const double _t2211 = 0.2e1*_t1103;
  const double _t2212 = _t2047*_t441;
  const double _t2213 = _t1780*_t987;
  const double _t2214 = _t2045*_t2213;
  const double _t2215 = _t1785*_t2044;
  const double _t2216 = _t2046*_t354;
  const double _t2217 = _t1720 + _t1721*_t952 - _t2197;
  const double _t2238 = _hc2[9]*_t2237;
  const double _t2241 = _t1910*_t2240;
  const double _t2242 = _t1027*_t1910;
  const double _t2244 = _hc2[4]*(-_t1026*_t1458 + _t1457*_t2239 + _t1563 + _t2243*_t23);
  const double _t2245 = _t1567*_t408;
  const double _t2246 = _t406*_t866;
  const double _t2247 = 0.3e1*_t1036;
  const double _t2248 = 0.2e1*_t1041;
  const double _t2249 = _t406*_t666;
  const double _t2251 = _t1950*_t2237;
  const double _t2252 = _t1506*_t2251;
  const double _t2253 = _t1033*_t220;
  const double _t2254 = _t1621*_t1643;
  const double _t2256 = _t1651*_t2237;
  const double _t2257 = _t2256*_t617;
  const double _t2258 = _t1958*_t689;
  const double _t2259 = _t1661*_t1958;
  const double _t2260 = _t1024*_t2254 + _t1026*_t1591*_t391 + (0.3e1 / 0.256e3)*_t1026*_t2105 - _t1027*_t2258 + _t1027*_t2259 + _t1028*_t2254 - _t1482*_t2101 + _t1486*_t868 + _t1495*_t872 - _t1512*_t1945 - _t1525*_t2113*_t58 - _t1592*_t2250 + _t1597*_t2099*_t51 - _t1606*_t2250 - _t1609*_t2104 + _t1613*_t2103 - _t1626*_t2252 - _t1636*_t2253 + _t1640*_t2252 + _t1642*_t2253 + _t1644*_t2238 + _t1644*_t2241 + _t1644*_t2242 + _t1644*_t2244 + _t1645*_t2251 - _t1655*_t2257 + _t1659*_t2257 + _t1663 - _t1963*_t2104 + (0.3e1 / 0.256e3)*_t2103*_t2122 - 0.1e1 / 0.128e3*_t2106*_t2120 + _t2108*_t2255 - _t2115*_t2255 - _t2116*_t2255 - _t2240*_t2258 + _t2240*_t2259 - _t2243*_t671 - _t2243*_t679;
  const double _t2261 = 0.3e1*_t1974;
  const double _t2263 = _hc3[9]*_t2262;
  const double _t2266 = _t1823*_t2265;
  const double _t2267 = _t1050*_t1823;
  const double _t2269 = _hc3[4]*(-_t1049*_t1458 + _t1456 + _t1457*_t2264 + _t2268*_t23);
  const double _t2270 = _t1462*_t431;
  const double _t2271 = _t429*_t903;
  const double _t2272 = 0.3e1*_t1059;
  const double _t2273 = 0.2e1*_t1066;
  const double _t2274 = _t429*_t598;
  const double _t2277 = _t2262*_t638;
  const double _t2279 = _t1871*_t620;
  const double _t2280 = _t1537*_t1871;
  const double _t2281 = _t1047*_t1520 + _t1049*_t1480*_t421 + _t1049*_t1854*_t225 + (0.3e1 / 0.256e3)*_t1049*_t2155 - _t1050*_t2279 + _t1050*_t2280 + _t1051*_t1520 + _t1054*_t1485 - _t1054*_t1848*_t1853 - _t1481*_t2275 - _t1482*_t2147 + _t1486*_t906 - _t1488*_t2275 - _t1491*_t2159 + _t1494*_t2154 + _t1495*_t908 - _t1511*_t2156 - _t1512*_t1862 - _t1516*_t2277 + _t1518*_t2157 + _t1521*_t2263 + _t1521*_t2266 + _t1521*_t2267 + _t1521*_t2269 + _t1522*_t2262 - _t1525*_t422*_t913 + (0.1e1 / 0.256e3)*_t1533*_t2277 - _t1534*_t2262 + _t1541 - _t1583*_t2224*_t89 + _t1585*_t2145 - _t1587*_t2146*_t412 + _t1599*_t2152 + _t1611*_t1894*_t421 - _t1620*_t418*_t913 + (0.1e1 / 0.54e2)*_t1841 + (0.1e1 / 0.12e2)*_t1844*_t2150 + (0.1e1 / 0.432e3)*_t1852 - 0.1e1 / 0.128e3*_t1869*_t2157 - _t1874*_t2159 + _t1875*_t2262 + (0.1e1 / 0.18e2)*_t1889*_t412 - 0.1e1 / 0.6e1*_t2148*_t2149 + (0.19e2 / 0.288e3)*_t2151*_t914 - 0.19e2 / 0.144e3*_t2153*_t421 + (0.3e1 / 0.256e3)*_t2154*_t914 + _t2156*_t2276 + _t2156*_t2278 - 0.1e1 / 0.48e2*_t2157*_t2158 - _t2160*_t2276 - _t2160*_t2278 - _t2162*_t2276 - _t2162*_t2278 + (0.1e1 / 0.24e2)*_t2164*_t914 - _t224*_t2268 - _t2265*_t2279 + _t2265*_t2280 - _t2268*_t609 - 0.209e3 / 0.1296e4*_t228*_t97/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t2282 = 0.3e1*_t1906;
  const double _t2283 = _t2174*_t936;
  const double _t2284 = 0.3e1*_t449;
  const double _t2285 = _t347*_t454;
  const double _t2286 = 0.3e1*_t1093;
  const double _t2287 = _t346*_t449;
  const double _t2288 = _t2285*_t712;
  const double _t2293 = (_t444 * _t444 * _t444);
  const double _t2294 = _hc0[1]*_t2226 + 0.2e1*_t1005*_t951 + _t2170*_t374 + _t2217;
  const double _t2296 = -_t1081*_t442*_t760 - 0.3e1*_t1083*_t956 - 0.3e1*_t1087*_t958 - 0.2e1*_t1087*_t960 - _t145*_t2294 - 0.3e1*_t2198*_t442 - _t2199*_t2292 + _t2295*_t327;
  const double _t2297 = _t1748*_t972;
  const double _t2298 = -0.2e1*_t1084 - 0.2e1*_t1088 - 0.2e1*_t1089 - 0.4e1*_t442*_t958;
  const double _t2299 = _t970*_t972;
  const double _t2300 = _t1076*_t1079*_t1699 + _t1081*_t1738*_t967 - _t1081*_t1748*_t2193 + _t1082*_t1741 + _t1087*_t2291*_t732 + _t1090*_t1741 + _t1090*_t2026 - _t1090*_t448 + _t1091*_t2025 + _t142*_t1717*_t2185*_t972 + _t1691*(-_t2289 - _t2290) + _t1701*_t2291*_t2292 - _t1705*_t2182 - _t1712*_t2186 - _t1713*_t2183 - _t1718*_t2293 + _t1739*_t2187*_t438 - _t1748*_t2192*_t438 + _t1755*_t2027*_t438*_t966 + _t1757*_t2299 + _t1761 + (0.35e2 / 0.72e2)*_t1992 + (0.119e3 / 0.1152e4)*_t1996*_t788 + _t2026*_t2298 - 0.7e1 / 0.48e2*_t2180 - 0.7e1 / 0.48e2*_t2181 - 0.119e3 / 0.1152e4*_t2184 - _t2188*_t2297 - _t2196*_t2297 - _t2293*_t743 + _t2293*_t974 - _t2296*_t743 - _t2298*_t448 + _t741*(-0.2e1*_t2289 - 0.2e1*_t2290);
  const double _t2301 = _t812*_t987;
  const double _t2302 = 0.3e1*_t457;
  const double _t2309 = 0.2e1*_t360;
  const double _t2313 = (0.1e1 / 0.2e1)*_t475;
  const double _t2314 = -0.2e1*_t466*_t695 + 0.2e1*_t472;
  const double _t2315 = 0.2e1*_t1123;
  const double _t2316 = 0.2e1*_t1119;
  const double _t2317 = 0.4e1*_t1125;
  const double _t2318 = _t288*_t471;
  const double _t2319 = _t1573*_t68;
  const double _t2320 = 0.3e1*_t2319*_t471;
  const double _t2323 = _t1618*_t63*gaa;
  const double _t2325 = _t64*gaa;
  const double _t2326 = _t2325*_t282;
  const double _t2327 = _t1117*gaa;
  const double _t2328 = _t685*gaa;
  const double _t2330 = _t1856*_t388*gaa + _t464*_t625;
  const double _t2331 = (0.1e1 / 0.576e3)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t58*_t6*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t658*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t652*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t1*_t269*_t276*_t281*_t40*_t44*_t55*_t59*_t60*gaa + (0.19e2 / 0.432e3)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t59*_t60*_t673*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t40*_t44*_t55*_t58*_t59*_t60*_t670*_t677*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t54*_t55*_t58*_t610*_t612*_t613*_t652*_t680*_t681*_t682*gaa - _t1203*_t657 - _t1205*_t1660 - _t1607*_t2327 + (0.1e1 / 0.18e2)*_t169*_t2*_t269*_t45*_t46*_t5*_t54 - _t1893*_t2323 - _t1947*_t2328 + (0.1e1 / 0.48e2)*_t2*_t281*_t45*_t46*_t5*_t51*_t670 + (0.11e2 / 0.108e3)*_t2*_t45*_t46*_t5*_t50*_t548 - 0.1e1 / 0.54e2*_t2321 - _t2322*_t602 - _t2324*_t2326 - 0.1e1 / 0.192e3*_t2328*_t2329 - _t2330;
  const double _t2332 = _t466*_t885;
  const double _t2333 = 0.2e1*_t466;
  const double _t2334 = _t1126*_t665;
  const double _t2336 = _t1132*_t820;
  const double _t2337 = -0.2e1*_t159*_t481 + 0.2e1*_t484;
  const double _t2338 = 0.4e1*_t147;
  const double _t2339 = _t1146*_t2338;
  const double _t2340 = 0.3e1*_t156*_t469;
  const double _t2341 = _t2340*_t351;
  const double _t2342 = _t2341*_t714;
  const double _t2343 = _t1676*_t481;
  const double _t2345 = _t735*_t738;
  const double _t2346 = _t317*_t737;
  const double _t2347 = _t2346*_t740;
  const double _t2348 = _t1134*_t317;
  const double _t2349 = _t2348*_t446;
  const double _t2350 = _t767*_t769;
  const double _t2351 = _t332*_t735;
  const double _t2352 = _t768*_t782;
  const double _t2353 = _t151*_t789;
  const double _t2354 = _t1134*_t2353 + _t786;
  const double _t2355 = _t1134*_t2347 + _t1134*_t2350 - _t1134*_t2352 + _t1714*_t2348 + _t2344 - _t2345*_t479 - _t2349*_t742 - _t2349*_t763 + _t2351*_t479 + _t2354 + _t729 + (0.1e1 / 0.48e2)*_t734;
  const double _t2356 = 0.2e1*_t804;
  const double _t2357 = _t1145*_t156;
  const double _t2358 = _t1684*_t2357;
  const double _t2359 = _t1149*_t1820 + _t1151*_t576 + _t127*(_t1148*_t1775 - _t1148*_t813 + _t1148*_t819 + _t1777*_t486 + _t1781*_t2337 + _t1784*_t486 + _t1786*_t2049*_t485 + _t2040*_t485 + _t357*(_t1138*_t711 - _t1140*_t2339 + _t1143*_t1683 + _t1143*_t1981 - _t1217*_t791 + _t159*_t2355 + _t1675*_t481 + _t1680*_t481 + _t1682*(0.2e1*_t1141 - 0.2e1*_t1142) - _t2342*_t2343 - _t2358*_t481 + _t455*(_t1138*_t2356 + _t1768*_t481 + _t1772*_t481 - _t2033*_t481 - _t2355*_t349)));
  const double _t2360 = _t534*gaa;
  const double _t2361 = _t1309*_t360;
  const double _t2362 = 0.2e1*_t1150 + _t1151*_t1820;
  const double _t2363 = _t1786*_t491;
  const double _t2364 = -0.2e1*_t159*_t489 + 0.2e1*_t490;
  const double _t2365 = _t1676*_t489;
  const double _t2366 = _t1157*_t317;
  const double _t2367 = _t2366*_t446;
  const double _t2368 = _t1157*_t2353 + (0.35e2 / 0.108e3)*_t785;
  const double _t2369 = _t1157*_t2347 + _t1157*_t2350 - _t1157*_t2352 + _t1714*_t2366 - _t2345*_t488 + _t2351*_t488 - _t2367*_t742 - _t2367*_t763 + _t2368 - 0.7e1 / 0.36e2*_t719 + (0.1e1 / 0.24e2)*_t728 + (0.1e1 / 0.24e2)*_t734;
  const double _t2371 = (0.1e1 / 0.2e1)*_t508;
  const double _t2372 = -0.2e1*_t501*_t630 + 0.2e1*_t505;
  const double _t2373 = 0.2e1*_t1188;
  const double _t2374 = 0.2e1*_t1184;
  const double _t2375 = 0.4e1*_t1190;
  const double _t2376 = _t242*_t504;
  const double _t2377 = _t101*_t1468;
  const double _t2378 = 0.3e1*_t2377*_t504;
  const double _t2380 = _t93*gbb;
  const double _t2381 = _t227*_t2380;
  const double _t2383 = _t241*gbb;
  const double _t2385 = _t1856*_t2380*_t98 + _t498*_t625;
  const double _t2386 = (0.1e1 / 0.576e3)*_hc1[0]*_hc3[4]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t6*_t96*_t97*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t590*_t96*_t97*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t580*_t96*_t97*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t40*_t55*_t59*_t60*_t601*_t604*_t88*_t96*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t55*_t580*_t610*_t611*_t612*_t613*_t614*_t615*_t96*_t97*gbb - _t1178*_t589 - _t1179*_t1489 - _t1509*_t2382 + (0.1e1 / 0.48e2)*_t2*_t225*_t45*_t46*_t5*_t601*_t90 - _t2324*_t2381 - _t2379*_t602 - 0.1e1 / 0.192e3*_t2383*_t2384 - _t2385;
  const double _t2387 = _t231*_t501*_t642;
  const double _t2388 = 0.2e1*_t501;
  const double _t2389 = _t1191*_t597;
  const double _t2391 = _t1365*_t260;
  const double _t2397 = _t1307*_t410;
  const double _t2398 = _t2314*_t864;
  const double _t2399 = -_t1211;
  const double _t2400 = _t399*_t471;
  const double _t2401 = -0.2e1*_t1207 - 0.2e1*_t1208;
  const double _t2403 = _t2325*_t391;
  const double _t2404 = _t873*gaa;
  const double _t2405 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t54*_t58*_t6*gaa + (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t386*_t54*_t58*_t6*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*_t862*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t233*_t235*_t236*_t270*_t286*_t287*_t386*_t54*_t55*_t58*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t269*_t385*_t40*_t44*_t55*_t58*_t59*_t60*_t677*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t270*_t386*_t54*_t55*_t58*_t610*_t612*_t613*_t680*_t681*_t682*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t276*_t281*_t385*_t40*_t44*_t55*_t59*_t60*gaa - _t1035*_t2328 - _t1203*_t861 - _t1205*_t1961 + (0.1e1 / 0.36e2)*_t169*_t2*_t385*_t45*_t46*_t5*_t54 - _t1937*_t2327 + (0.1e1 / 0.48e2)*_t2*_t269*_t281*_t385*_t45*_t46*_t5*_t51 - _t219*_t2322 - _t219*_t2402 - 0.1e1 / 0.108e3*_t2321 - _t2323*_t674 - _t2326*_t605 - 0.1e1 / 0.384e3*_t2329*_t873*gaa - _t2330 - _t2403*_t605 - _t2404*_t683;
  const double _t2406 = _t1124*_t297;
  const double _t2407 = _t1132*_t988;
  const double _t2408 = _t2213*_t354;
  const double _t2409 = -_t1223;
  const double _t2410 = _t1098*_t147;
  const double _t2411 = _t1221*_t147;
  const double _t2412 = 0.2e1*_t1218 - 0.2e1*_t1219;
  const double _t2413 = _t2341*_t935;
  const double _t2414 = _t479*_t947;
  const double _t2415 = _t2346*_t950;
  const double _t2416 = _t781*_t970;
  const double _t2417 = _t2017*_t769;
  const double _t2418 = _t1134*_t2415 + _t1134*_t2417 - _t1136*_t444 + _t2000*_t2348 - _t2015*_t2348 - _t2028*_t2348 - _t2348*_t2416 + _t2354 + _t2414*_t332 + _t2414*_t447 - _t2414*_t738 - _t2414*_t948 - _t937 - _t939 + _t945 + (0.1e1 / 0.48e2)*_t946;
  const double _t2419 = _t2035*_t977;
  const double _t2420 = _t1145*_t984;
  const double _t2421 = _t1149*_t382 + _t1151*_t852 + _t1224*_t202 + _t127*(_t1148*_t2301 + _t1148*_t986 + _t1223*_t818 + _t2042*_t486 + _t2048*_t486 + _t2210*_t485 + _t2215*_t485 + _t2216*_t485 + _t2337*_t2408 + _t2409*_t813 + _t357*(_t1071*_t1143 + _t1138*_t933 - 0.2e1*_t1140*_t2411 + _t1143*_t2287 - _t1147*_t2410 + _t1216*_t710 - _t1217*_t976 + _t1220*_t1980 - _t1222*_t2420 + _t159*_t2418 + _t1682*_t2412 + _t2173*_t481 + _t2178*_t481 - _t2343*_t2413 + _t455*(_t1138*_t980 + _t1141*_t444 + _t1216*_t804 + _t2037*_t481 - _t2418*_t349 - _t2419*_t481)));
  const double _t2422 = -_t1232;
  const double _t2423 = _t2411*_t489;
  const double _t2424 = 0.2e1*_t1229 - 0.2e1*_t1230;
  const double _t2426 = _t488*_t947;
  const double _t2427 = _t1157*_t2415 + _t1157*_t2417 - _t1158*_t444 + _t2000*_t2366 - _t2015*_t2366 - _t2028*_t2366 + _t2344 - _t2366*_t2416 + _t2368 + _t2425 + _t2426*_t332 + _t2426*_t447 - _t2426*_t738 - _t2426*_t948 + (0.1e1 / 0.24e2)*_t944 + (0.1e1 / 0.24e2)*_t946;
  const double _t2431 = _t2372*_t901;
  const double _t2432 = -_t1246;
  const double _t2433 = _t423*_t504;
  const double _t2434 = -0.2e1*_t1242 - 0.2e1*_t1243;
  const double _t2437 = _t2380*_t418;
  const double _t2438 = _t2380*_t422;
  const double _t2439 = _t912*gbb;
  const double _t2441 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t6*_t96*_t97*gbb + (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t6*_t96*_t97*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t55*_t899*_t96*_t97*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t215*_t231*_t233*_t234*_t235*_t236*_t413*_t55*_t96*_t97*gbb + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t214*_t225*_t40*_t417*_t55*_t59*_t60*_t88*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t214*_t40*_t412*_t55*_t59*_t60*_t604*_t88*_t96*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t215*_t413*_t55*_t610*_t611*_t612*_t613*_t614*_t615*_t96*_t97*gbb - _t1056*_t2383 - _t1178*_t898 - _t1179*_t1866 - _t1888*_t2382 + (0.1e1 / 0.48e2)*_t2*_t214*_t225*_t412*_t45*_t46*_t5*_t90 + (0.1e1 / 0.36e2)*_t2*_t214*_t366*_t45*_t46*_t5*_t97 - _t219*_t2379 - _t219*_t2436 - _t2381*_t605 - 0.1e1 / 0.384e3*_t2383*_t2440 - 0.1e1 / 0.384e3*_t2384*_t2439 - _t2385 - 0.1e1 / 0.108e3*_t2435 - _t2437*_t674 - _t2438*_t605;
  const double _t2442 = _t1189*_t253;
  const double _t2449 = 0.2e1*_t458;
  const double _t2450 = 0.2e1*_t1209;
  const double _t2451 = 0.2e1*_t1206;
  const double _t2452 = 0.4e1*_t1210;
  const double _t2453 = (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t1027*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*gaa + (0.1e1 / 0.576e3)*_hc1[0]*_hc2[4]*_t1*_t233*_t235*_t236*_t286*_t287*_t386*_t54*_t58*_t6*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t1023*_t233*_t235*_t236*_t286*_t287*_t54*_t55*_t58*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t1023*_t54*_t55*_t58*_t610*_t612*_t613*_t680*_t681*_t682*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t1031*_t40*_t44*_t55*_t58*_t59*_t60*_t677*gaa - _t1026*_t1203 + (0.1e1 / 0.48e2)*_t1031*_t2*_t281*_t45*_t46*_t5*_t51 - _t1205*_t2108 - _t2104*_t2327 - _t2121*_t2404 - _t2324*_t2403 - _t2330 - _t2402*_t602;
  const double _t2454 = _t1105*_t1132;
  const double _t2455 = 0.2e1*_t457;
  const double _t2456 = _t2213*_t457;
  const double _t2457 = _t1101*_t812;
  const double _t2458 = 0.2e1*_t2287;
  const double _t2459 = _t2340*_t454*_t935;
  const double _t2460 = _t735*_t948;
  const double _t2461 = _t1081*_t2346;
  const double _t2462 = _t2185*_t769;
  const double _t2463 = _t447*_t735;
  const double _t2464 = _t2299*_t768;
  const double _t2465 = _t1078 + (0.1e1 / 0.48e2)*_t1080 - _t1082*_t2349 - _t1090*_t2349 + _t1134*_t2461 + _t1134*_t2462 - _t1134*_t2464 + _t2183*_t2348 + _t2354 + _t2425 - _t2460*_t479 + _t2463*_t479;
  const double _t2466 = 0.2e1*_t980;
  const double _t2467 = _t1100*_t346;
  const double _t2468 = _t1100*_t1145;
  const double _t2469 = _t1019*_t1151 + _t1021*_t1224 + _t127*(_t1102*_t2409 + _t1104*_t1223 + _t1223*_t2301 + _t2046*_t2455*_t485 + _t2207*_t486 + _t2212*_t486 + _t2337*_t2456 + _t2457*_t485 + _t357*(_t1070*_t1216 + _t1071*_t1220 - _t1093*_t1217 + _t1220*_t2458 - _t1222*_t2468 + _t159*_t2465 - _t2176*_t2411*_t481 + _t2283*_t481 + _t2288*_t2412 - _t2343*_t2459 + _t2467*_t481 + _t455*(_t1216*_t2466 + _t2203*_t481 - _t2205*_t481 + _t2206*_t481 - _t2465*_t349)));
  const double _t2470 = _t1309*_t458;
  const double _t2471 = _t1021*_t1151 + 0.2e1*_t1225;
  const double _t2472 = _t2046*_t491;
  const double _t2473 = (0.1e1 / 0.24e2)*_t1077 + (0.1e1 / 0.24e2)*_t1080 - _t1082*_t2367 - _t1090*_t2367 + _t1157*_t2461 + _t1157*_t2462 - _t1157*_t2464 + _t2183*_t2366 + _t2368 - _t2460*_t488 + _t2463*_t488 - 0.7e1 / 0.36e2*_t938;
  const double _t2478 = 0.2e1*_t1244;
  const double _t2479 = 0.2e1*_t1241;
  const double _t2480 = 0.4e1*_t1245;
  const double _t2481 = (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t1050*_t231*_t233*_t234*_t235*_t236*_t55*_t96*_t97*gbb + (0.1e1 / 0.576e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t233*_t234*_t235*_t236*_t413*_t6*_t96*_t97*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t1046*_t231*_t233*_t234*_t235*_t236*_t55*_t96*_t97*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t1046*_t55*_t610*_t611*_t612*_t613*_t614*_t615*_t96*_t97*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t1054*_t40*_t55*_t59*_t60*_t604*_t88*_t96*gbb + (0.19e2 / 0.432e3)*_hc1[0]*_t1*_t1055*_t40*_t55*_t59*_t60*_t88*_t97*gbb + (0.1e1 / 0.36e2)*_hc1[0]*_t1*_t225*_t40*_t412*_t417*_t55*_t59*_t60*_t88*gbb + (0.11e2 / 0.108e3)*_t1000*_t2*_t45*_t46*_t5*_t89 - _t1049*_t1178 + (0.1e1 / 0.48e2)*_t1054*_t2*_t225*_t45*_t46*_t5*_t90 - _t1179*_t2159 - _t1893*_t2437 + (0.1e1 / 0.18e2)*_t2*_t366*_t412*_t45*_t46*_t5*_t97 - _t2156*_t2382 - _t2324*_t2438 - _t2385 - 0.1e1 / 0.54e2*_t2435 - _t2436*_t602 - 0.1e1 / 0.192e3*_t2439*_t2440 - 0.1e1 / 0.72e2*_t2439*_t909;
  const double _t2482 = _t997*gbb;
  const double _t2487 = _t1256*_t360;
  const double _t2493 = 0.095625000000000002*_t260;
  const double _t2502 = 0.095625000000000002*_t410;
  const double _t2509 = _t1256*_t458;
  const double _t2514 = _t1131*_t360;
  const double _t2515 = -_t1302;
  const double _t2516 = _t2314*_t473;
  const double _t2517 = 0.2e1*_t1304;
  const double _t2518 = -_t1115 - _t1118 + _t1202 + _t2119*_t684;
  const double _t2519 = _t1297*_t297;
  const double _t2520 = _t1291*_t2519;
  const double _t2521 = _t468*_t616;
  const double _t2522 = _t1291*_t2521*_t681;
  const double _t2523 = _t1293*_t470;
  const double _t2524 = (0.1e1 / 0.384e3)*_t1297;
  const double _t2525 = _t1300*_t2524*_t396*_t68;
  const double _t2526 = 0.4e1*_t2334;
  const double _t2527 = 0.6e1*_t1299;
  const double _t2528 = _t1293*_t2319*_t2527*_t287;
  const double _t2530 = _t1149*_t1309;
  const double _t2531 = _t1111*_t1151;
  const double _t2532 = _t485*_t486;
  const double _t2533 = -_t1322;
  const double _t2534 = _t1780*_t354;
  const double _t2535 = _t2534*_t485;
  const double _t2536 = 0.2e1*_t1324;
  const double _t2537 = _t151*_t735;
  const double _t2538 = _t61*_t768;
  const double _t2539 = (0.1e1 / 0.384e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t316*_t40*_t60 - _t2537 - _t2538*_t332;
  const double _t2540 = _t1296*_t1316;
  const double _t2541 = _t2540*_t343;
  const double _t2542 = 0.2e1*_t1217;
  const double _t2543 = _t1331*_t765;
  const double _t2544 = _t2543*_t330;
  const double _t2545 = _t152*_t345;
  const double _t2546 = _t2545*_t351;
  const double _t2547 = _t346*_t481;
  const double _t2548 = 0.2e1*_t2547;
  const double _t2549 = _t1319*_t1331;
  const double _t2550 = (0.1e1 / 0.192e3)*_t2549;
  const double _t2551 = _t1296*_t352;
  const double _t2552 = 0.4e1*_t2357;
  const double _t2553 = _t2552*_t481;
  const double _t2554 = _t2527*_t319;
  const double _t2555 = _t1676*_t2554;
  const double _t2556 = _t2555*_t352;
  const double _t2557 = _t202*_t357;
  const double _t2558 = _t202*_t486;
  const double _t2559 = _t127*(_t1148*_t2536 + _t1322*_t818 + _t1786*_t2532 + _t2337*_t2535 + _t2533*_t813 + _t357*(-_t1138*_t2542 + _t1143*_t2548 - _t1143*_t2553 + _t1311*_t2546 + _t1313*_t1321*_t343 - _t1313*_t2339 + _t1313*_t2556 + _t159*_t2539 - _t2541*_t769 - _t2550*_t2551 + _t455*(_t1311*_t2544 - _t2539*_t349))) + _t1322*_t2557 + _t1324*_t2558;
  const double _t2560 = _t1335*_t2557;
  const double _t2561 = (0.7e1 / 0.288e3)*_t339;
  const double _t2562 = _t142*_t61;
  const double _t2563 = _t2562*_t332;
  const double _t2564 = (0.1e1 / 0.192e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t316*_t40*_t60 - _t2561 - 0.1e1 / 0.192e3*_t2563;
  const double _t2565 = _t1331*_t2541;
  const double _t2566 = (0.1e1 / 0.192e3)*_t1289;
  const double _t2567 = _t346*_t489;
  const double _t2568 = _t2549*_t2551;
  const double _t2569 = _t1145*_t1165;
  const double _t2570 = _t1145*_t1222;
  const double _t2571 = -_t1335;
  const double _t2572 = _t1148*_t1329 + _t1166*_t1324 + _t1335*_t818 + _t2571*_t813 + _t357*(-_t1138*_t1161 + _t1140*_t1321*_t489 + _t1143*_t2567 - _t1143*_t2569 - _t1160*_t1217 + _t1164*_t2547 - _t1164*_t2570 - _t1334*_t2339 + _t1334*_t2556 + _t159*_t2564 + _t2546*_t2566 - 0.1e1 / 0.192e3*_t2565 - 0.1e1 / 0.96e2*_t2568 + _t455*(_t2544*_t2566 - _t2564*_t349));
  const double _t2573 = _t1151*_t1172;
  const double _t2575 = -_t1343;
  const double _t2576 = _t2534*_t491;
  const double _t2577 = 0.2e1*_t1329;
  const double _t2578 = (0.7e1 / 0.144e3)*_t339;
  const double _t2579 = (0.1e1 / 0.96e2)*_hc1[0]*_t142*_t147*_t149*_t315*_t316*_t40*_t60 - 0.1e1 / 0.96e2*_t2563 - _t2578;
  const double _t2580 = (0.1e1 / 0.96e2)*_t1289;
  const double _t2581 = 0.2e1*_t2567;
  const double _t2582 = _t2552*_t489;
  const double _t2583 = _t1344 + _t1346;
  const double _t2584 = _t485*_t492;
  const double _t2585 = _t1336 + _t1347 + _t1349;
  const double _t2587 = -_t1360;
  const double _t2588 = _t2372*_t506;
  const double _t2589 = 0.2e1*_t1362;
  const double _t2590 = (0.1e1 / 0.384e3)*_t94;
  const double _t2591 = _t1176 + _t1183 - _t227*_t2590;
  const double _t2592 = _t1356*_t253;
  const double _t2593 = _t1357*_t1359;
  const double _t2594 = _t2521*_t614;
  const double _t2595 = _t1353*_t503;
  const double _t2597 = _t1358*_t2524*_t2596;
  const double _t2598 = 0.4e1*_t2389;
  const double _t2599 = _t1353*_t234*_t2377*_t2527;
  const double _t2602 = _t1131*_t458;
  const double _t2603 = _t1202 - _t1204 + _t2119*_t394;
  const double _t2604 = _t1224*_t1309;
  const double _t2605 = _t1151*_t1200;
  const double _t2606 = _t1780*_t457;
  const double _t2607 = _t2606*_t485;
  const double _t2608 = (0.1e1 / 0.384e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t40*_t438*_t60 - _t2537 - _t2538*_t447;
  const double _t2609 = _t2540*_t449;
  const double _t2610 = _t1098*_t1320;
  const double _t2611 = _t2543*_t320*_t444;
  const double _t2612 = _t2545*_t454;
  const double _t2613 = _t1221*_t2338;
  const double _t2614 = _t1315*_t454;
  const double _t2615 = _t357*_t382;
  const double _t2616 = _t382*_t486;
  const double _t2617 = _t127*(_t1102*_t2533 + _t1223*_t2536 + _t1322*_t986 + _t2046*_t2532 + _t2337*_t2607 + _t357*(-_t1216*_t2542 + _t1220*_t2548 - _t1220*_t2553 + _t1311*_t2612 + _t1313*_t2610 - _t1313*_t2613 + _t1318*_t2555*_t454 + _t159*_t2608 - _t2550*_t2614 - _t2609*_t769 + _t455*(_t1311*_t2611 - _t2608*_t349))) + _t1322*_t2615 + _t1324*_t2616;
  const double _t2618 = _t1335*_t2615;
  const double _t2619 = _t2562*_t447;
  const double _t2620 = (0.1e1 / 0.192e3)*_hc1[0]*_t142*_t147*_t149*_t315*_t40*_t438*_t60 - _t2561 - 0.1e1 / 0.192e3*_t2619;
  const double _t2621 = _t1331*_t2609;
  const double _t2622 = _t2549*_t2614;
  const double _t2623 = _t155*_t1676;
  const double _t2624 = _t2554*_t2623*_t454;
  const double _t2625 = _t1102*_t2571 + _t1223*_t1329 + _t1232*_t1324 + _t1335*_t986 + _t357*(-_t1161*_t1216 - _t1217*_t1228 + _t1220*_t2567 - _t1220*_t2569 + _t1231*_t2547 - _t1231*_t2570 + _t1334*_t2610 - _t1334*_t2613 + _t1334*_t2624 + _t159*_t2620 + _t2566*_t2612 - 0.1e1 / 0.192e3*_t2621 - 0.1e1 / 0.96e2*_t2622 + _t455*(_t2566*_t2611 - _t2620*_t349));
  const double _t2627 = _t1151*_t1237;
  const double _t2628 = _t2606*_t491;
  const double _t2629 = (0.1e1 / 0.96e2)*_hc1[0]*_t142*_t147*_t149*_t315*_t40*_t438*_t60 - _t2578 - 0.1e1 / 0.96e2*_t2619;
  const double _t2630 = _t1181*_t911;
  const double _t2631 = _t1176 - _t1240 + _t239*_t2630 - _t2590*_t422;
  const double _t2635 = _t1370*_t360;
  const double _t2636 = -_t1149*_t518 + _t1151*_t1260;
  const double _t2638 = -_t1149*_t524 + _t1151*_t1268;
  const double _t2639 = -_t1378;
  const double _t2640 = -_t1379;
  const double _t2648 = _t1370*_t458;
  const double _t2649 = _t1151*_t1276 - _t1224*_t518;
  const double _t2650 = _t1151*_t1283 - _t1224*_t524;
  const double _t2657 = _t1390*_t360;
  const double _t2658 = -_t1388 + _t1391*_t2653;
  const double _t2664 = _t1391*_t2661 - _t1397;
  const double _t2666 = _t1390*_t458;
  const double _t2667 = (_t466 * _t466 * _t466);
  const double _t2668 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t2669 = _t1546*_t2668;
  const double _t2670 = _t474*_t80;
  const double _t2671 = _t1151*_t1288;
  const double _t2673 = _t1308*_t357;
  const double _t2674 = _t1322*_t2673;
  const double _t2675 = _t1308*_t486;
  const double _t2676 = _t1324*_t2675;
  const double _t2677 = (_t481 * _t481 * _t481);
  const double _t2678 = _t1331*_t2540;
  const double _t2679 = 0.6e1*_t2669;
  const double _t2680 = _t2679*_t765;
  const double _t2681 = _t2623*_t2680;
  const double _t2682 = _t1325*_t812;
  const double _t2683 = _t127*_t1322;
  const double _t2684 = _t1325*_t1780;
  const double _t2685 = _t2684*_t485;
  const double _t2686 = _t1323*(0.6e1*_t1295*_t2677*_t319*_t612*_t632*_t712 + (0.1e1 / 0.64e2)*_t142*_t148*_t149*_t1503*_t1504*_t155*_t2668*_t481*_t712*_t765 - _t2677*_t2681 - 0.1e1 / 0.64e2*_t2678*_t481) + _t2337*_t2685 + _t2533*_t2682 + _t2536*_t2683;
  const double _t2687 = _t1131*_t493;
  const double _t2688 = _t1309*_t1335;
  const double _t2689 = _t2678*_t489;
  const double _t2690 = (0.1e1 / 0.48e2)*_t2678;
  const double _t2691 = -0.1e1 / 0.48e2*_t142*_t148*_t149*_t1503*_t1504*_t155*_t2668*_t481*_t712*_t765 + _t2690*_t481;
  const double _t2692 = _t1323*(0.6e1*_t1295*_t1313*_t319*_t489*_t612*_t632*_t712 - _t1318*_t2365*_t2680 + (0.1e1 / 0.192e3)*_t142*_t148*_t149*_t1503*_t1504*_t155*_t2668*_t489*_t712*_t765 - 0.1e1 / 0.192e3*_t2689 - _t2691);
  const double _t2693 = _t127*_t1335;
  const double _t2694 = _t1324*_t2693 + _t1329*_t2683 + _t2571*_t2682 + _t2692;
  const double _t2695 = _t1339*_t357;
  const double _t2696 = _t1339*_t486;
  const double _t2697 = _t1310*_t1338 + _t2686;
  const double _t2698 = _t1328*_t357;
  const double _t2699 = _t2684*_t491;
  const double _t2700 = _t1323*(0.6e1*_t1295*_t1341*_t319*_t481*_t612*_t632*_t712 - _t1341*_t2681*_t481 + (0.1e1 / 0.48e2)*_t142*_t148*_t149*_t1503*_t1504*_t155*_t2668*_t489*_t712*_t765 - _t2690*_t489 - _t2691);
  const double _t2701 = _t1151*_t1351;
  const double _t2702 = _t1322*_t357;
  const double _t2704 = _t1324*_t486;
  const double _t2705 = (_t489 * _t489 * _t489);
  const double _t2707 = _t2706*_t492;
  const double _t2708 = _t2707*_t812;
  const double _t2709 = _t1343*_t2706;
  const double _t2710 = _t1780*_t2707*_t491;
  const double _t2711 = _t1343*_t4;
  const double _t2712 = _t1345*_t4;
  const double _t2713 = _t2693*_t4;
  const double _t2714 = _t1348*_t4;
  const double _t2715 = (_t501 * _t501 * _t501);
  const double _t2716 = _t109*_t507;
  const double _t2719 = _t163*_t2718;
  const double _t2720 = _t1151*_t2633;
  const double _t2722 = _t2702*_t518 + _t2704*_t518;
  const double _t2723 = _t1151*_t2721;
  const double _t2724 = _t2702*_t524 + _t2704*_t524;
  const double _t2725 = _t1370*_t493;
  const double _t2726 = _t1329*_t486;
  const double _t2727 = _t1335*_t357;
  const double _t2728 = _t2727*_t518;
  const double _t2729 = _t2727*_t524;
  const double _t2731 = _t1151*_t1370;
  const double _t2732 = _t2711*_t357;
  const double _t2733 = _t4*_t493;
  const double _t2735 = 0.099375000000000005*_t163*_t542;
  const double _t2737 = _t1151*_t2736;
  const double _t2738 = _t1151*_t1390;
  const double _t2740 = _t1390*_t493;
  const double _t2743 = _t163*_t2742;
  const double d3F_dna3 = -_t1399*_t533 - _t1400*_t650 - _t1401*_t709 + 0.28687499999999999*_t304*_t536 + _t4*(_t127*(_t1729 + _t1734*_t359 + _t1774*((0.1e1 / 0.2e1)*_t309 + (0.1e1 / 0.2e1)*_t312) + 0.2e1*_t1775*_t809 + 0.2e1*_t1776*_t756 + _t1777*_t1778 + _t1778*_t1784 + _t1778*_t1786*_t810 + _t1781*(-0.2e1*_t344 - 0.2e1*_t353) + _t357*(_t159*_t1762 + _t1673*_t1675 + _t1673*_t1680 + _t1678*(0.3e1*_t348 - 0.3e1*_t350) + _t1679*_t710 + _t1682*(-_t1681*_t800 + 0.2e1*_t797 + 0.2e1*_t803 + 0.4e1*_t805 - 0.2e1*_t807) + _t1683*_t1684 + _t455*(-_t1095*_t1715 + _t1673*_t1772 + _t1679*_t804 + _t1715*_t1764 + _t1715*_t796 + _t1737*_t802 - _t1749*_t1771 + _t1749*_t348 - _t1753*_t801 - _t1762*_t349 + 0.3e1*_t1767*_t1768 - _t1767*_t1769*_t1770 - _t1771*_t763 + _t348*_t763)) + _t725*_t816 - _t809*_t813 + 0.3e1*_t809*_t818) - _t1399*_t1404*_t304 + _t1402*_t1403*_t82 + _t163*(_t1405*_t1406 + _t1405*_t1416 + _t1407*_t573 + _t1408*_t1409 + _t1408*_t1415 + _t1414*((0.20e2 / 0.3e1)*_t115*_t51*ta - _t1410*_t184 - _t1411*_t192) + _t1418*_t575 + _t1419*(-0.40e2 / 0.3e1*_t170*ta + 0.10e2*_t184*_t51*ta - _t545*_t572 - _t564*_t833) + _t201*((0.880e3 / 0.27e2)*_t115*_t548*ta - _t1433*_t197 - _t1441*_t198 + 0.10e2*_t51*_t564*ta - 0.80e2 / 0.3e1*_t551*ta) + _t380*(-0.2464e4 / 0.27e2*_t115*_t1420 + (0.176e3 / 0.3e1)*_t1421*_t184 + _t1433*_t565 + _t1441*_t194 - 0.16e2*_t273*_t564) + _t539*(_t52*_t564 + (0.88e2 / 0.9e1)*_t549*gaa - 0.16e2 / 0.3e1*_t551*gaa + _t572*_t91)) + 0.3e1*_t202*_t820 - _t262*my_piecewise3(_t86, 0, _t109*(_t1443 + _t1452 + _t1453 + _t1461 + _t1464*(-0.2e1*_t244 - 0.2e1*_t255) + 0.2e1*_t1465*_t648 + _t258*(_t1466*_t1467 + _t1466*_t1473 + _t1470*(-0.3e1*_t250 - 0.3e1*_t251) + _t1471*_t1472 + _t1474*_t1475 + _t1477*(0.2e1*_hc1[0]*_t101*_t231*_t234*_t580*_t611*_t612*_t632*_t633 - _t1476*_t639 - 0.2e1*_t631 - 0.2e1*_t641 - 0.4e1*_t644 - 0.2e1*_t646) + _t1542*_t630 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t101*_t1442*_t231*_t234*_t612*_t632*_t633 + 0.6e1*_hc1[0]*_t101*_t1442*_t1501*_t1503*_t1544*_t1545*_t614*_t615 + _hc1[0]*_t101*_t1451*_t215*_t231*_t234*_t611*_t612*_t632*_t633 + _hc1[0]*_t101*_t215*_t231*_t234*_t590*_t611*_t612*_t632*_t633 + 0.3e1*_hc1[0]*_t231*_t234*_t242*_t580*_t611*_t612*_t632*_t633 - _t1442*_t1543*_t1548 - _t1443*_t426 - _t1451*_t1552 - _t1452*_t426 - _t1453*_t426 - _t1461*_t426 - _t1472*_t926 - _t1498*_t1550 - _t1515*_t1551 - _t1542*_t645 - _t1552*_t590 - _t1554*_t581 - _t1554*_t591 - 0.6e1*_t242*_t639)) - _t594*_t648) + (0.3e1 / 0.2e1)*_t205*_t649 + _t206*my_piecewise3(_t25, 0, _t1434*_t204) + (0.3e1 / 0.2e1)*_t259*_t579) - _t306*my_piecewise3(_t33, 0, (0.3e1 / 0.2e1)*_t264*_t708 + _t265*my_piecewise3(_t14, 0, _t1429*_t263) + (0.3e1 / 0.2e1)*_t303*_t651 + _t80*(_t1556 + _t1561 + _t1562 + _t1566 + _t1569*(-0.2e1*_t290 - 0.2e1*_t299) + 0.2e1*_t1570*_t660 + _t302*(_t1571*_t1572 + _t1571*_t1578 + _t1575*(-0.3e1*_t294 - 0.3e1*_t295) + _t1576*_t1577 + _t1579*_t1580 + _t1582*(0.2e1*_hc1[0]*_t286*_t287*_t612*_t632*_t633*_t652*_t68*_t680 - _t1581*_t687 - 0.2e1*_t696 - 0.2e1*_t700 - 0.4e1*_t703 - 0.2e1*_t705) + _t1664*_t695 + _t298*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t1555*_t286*_t287*_t612*_t632*_t633*_t68 + 0.6e1*_hc1[0]*_t1503*_t1544*_t1545*_t1555*_t1627*_t68*_t681*_t682 + _hc1[0]*_t1560*_t270*_t286*_t287*_t612*_t632*_t633*_t68*_t680 + _hc1[0]*_t270*_t286*_t287*_t612*_t632*_t633*_t658*_t68*_t680 + 0.3e1*_hc1[0]*_t286*_t287*_t288*_t612*_t632*_t633*_t652*_t680 - _t1556*_t403 - _t1560*_t1669 - _t1561*_t403 - _t1562*_t403 - _t1566*_t403 - _t1577*_t702 - _t1628*_t1665 - _t1628*_t1667*_t1668 - _t1652*_t1666 - _t1664*_t704 - _t1669*_t658 - _t1671*_t653 - _t1671*_t659 - 0.6e1*_t1672*_t288)) - _t662*_t707)) + 0.3e1*_t360*_t576 + 0.1434375*_t536*_t709) + 0.3e1*_t577 + 0.6e1*_t578 + 0.3e1*_t821;
  const double d3F_dna2_dnb = _t2054 + _t4*(_t127*(_t1103*_t756 + _t1774*_t2041 + _t1775*_t985 + _t1776*_t962 + _t1777*_t457 + _t1779*_t2046 + _t1781*_t2045 + _t1783*_t2044 + _t1786*_t2050*_t354 + _t2008 + _t2013*_t359 + _t2040*_t987 + _t2043*_t354 + _t2048*_t2049 + _t357*(_t1071*_t808 + _t159*_t2031 + 0.2e1*_t1674*_t1978 + _t1675*_t449 + _t1678*_t1979 + _t1680*_t449 + _t1682*(-_t1982*_t451 + _t1983 + _t444*_t713 + 0.2e1*_t979 + 0.2e1*_t981 - 0.2e1*_t983) + _t1683*_t984 + _t1981*_t984 + _t455*(_t1763*_t2020*_t800 + _t1768*_t2032 - _t1771*_t2023 + _t1772*_t449 + _t2014*_t802 + _t2020*_t797 - _t2020*_t801 + _t2023*_t348 - _t2025*_t801 - _t2031*_t349 - _t2032*_t2033 - _t2034*_t763 - _t2036*_t343 + _t2037*_t2038 + _t2039*_t804 + _t444*_t806 + _t452*_t763 + _t791*_t980) + _t711*_t976 + _t791*_t933) + _t809*_t986 - _t813*_t985 + _t816*_t942 + _t819*_t985) + _t163*(_t1254*_t1796 + _t1406*_t831 + _t1409*_t829 + _t1414*_t1793 + _t1415*_t829 + _t1416*_t831 + _t1419*(0.5e1*_t192*_t90*tb + 0.5e1*_t377*_t51*ta - _t545*_t849 - _t833*_t844) + _t1789*_t541 + _t1790*_t1792 + _t1794*_t850 + _t1797*_t541 + _t201*(-_t1809*_t197 - _t1818*_t198 + (0.20e2 / 0.3e1)*_t51*_t844*ta + (0.10e2 / 0.3e1)*_t572*_t90*tb - 0.80e2 / 0.9e1*_t836*ta) + _t380*((0.176e3 / 0.9e1)*_t1421*_t377 - _t1798*_t572 + _t1809*_t565 + _t1818*_t194 - 0.32e2 / 0.3e1*_t273*_t844) + _t539*(-0.8e1 / 0.3e1*_t1795*gbb + _t52*_t844 - 0.8e1 / 0.3e1*_t836*gaa + _t849*_t91) + _t543*_t546*_t851 + _t573*_t998 + _t575*_t835) - _t1787*_t410 + _t1788*_t360 + _t1819*_t892 + _t1820*_t988 - _t262*my_piecewise3(_t86, 0, _t109*(_t1464*_t1831 + _t1465*_t930 + _t1822 + _t1824 + _t1826 + _t1830 + _t1832*_t901 + _t258*(_t1467*_t424 + _t1470*_t1835 + _t1471*_t1837 + _t1473*_t424 + _t1474*_t929 + _t1477*(0.2e1*_hc1[0]*_t101*_t215*_t231*_t234*_t413*_t611*_t612*_t632*_t633 - _t1476*_t1840 - 0.2e1*_t920 - 0.2e1*_t924 - 0.2e1*_t925 - 0.2e1*_t927 - 0.2e1*_t928) + _t1834*_t596 + _t1836*_t629 + _t1838*_t1839 + _t1899*_t630 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t101*_t231*_t234*_t413*_t580*_t612*_t632*_t633 + 0.6e1*_hc1[0]*_t101*_t1501*_t1503*_t1544*_t1545*_t413*_t580*_t614*_t615 + _hc1[0]*_t101*_t1825*_t215*_t231*_t234*_t611*_t612*_t632*_t633 + _hc1[0]*_t101*_t231*_t234*_t413*_t590*_t611*_t612*_t632*_t633 + 0.2e1*_hc1[0]*_t215*_t231*_t234*_t242*_t413*_t611*_t612*_t632*_t633 + _hc1[0]*_t231*_t234*_t423*_t580*_t611*_t612*_t632*_t633 - _t1063*_t629 - _t1064*_t639 - _t1552*_t1825 - _t1553*_t1905 - _t1553*_t1907 - _t1821*_t1900 - _t1821*_t1902 - _t1822*_t426 - _t1824*_t426 - _t1826*_t426 - _t1830*_t426 - _t1837*_t926 - 0.4e1*_t1840*_t242 - _t1899*_t645 - _t1901*_t414*_t581*_t636 - _t1904*_t590 - _t1906*_t581 - _t1906*_t591) + _t647*_t904) - _t594*_t930) + _t205*_t931 + _t206*my_piecewise3(_t25, 0, _t1810*_t204) + _t259*_t893 + _t579*_t895 + _t649*_t894) - _t306*my_piecewise3(_t33, 0, _t264*_t891 + _t265*my_piecewise3(_t14, 0, _t1801*_t263) + _t303*_t856 + _t651*_t857 + _t708*_t858 + _t80*(_t1569*_t1917 + _t1570*_t864 + _t1909 + _t1911 + _t1913 + _t1916 + _t1918*_t890 + _t302*(_t1572*_t400 + _t1575*_t1921 + _t1576*_t1923 + _t1578*_t400 + _t1579*_t889 + _t1582*(0.2e1*_hc1[0]*_t270*_t286*_t287*_t386*_t612*_t632*_t633*_t68*_t680 - _t1581*_t879 - 0.2e1*_t882 - 0.2e1*_t883 - 0.2e1*_t884 - 0.2e1*_t887 - 0.2e1*_t888) + _t1920*_t664 + _t1922*_t694 + _t1924*_t1925 + _t1970*_t695 + _t298*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t286*_t287*_t386*_t612*_t632*_t633*_t652*_t68 + 0.6e1*_hc1[0]*_t1503*_t1544*_t1545*_t1627*_t386*_t652*_t68*_t681*_t682 + _hc1[0]*_t1912*_t270*_t286*_t287*_t612*_t632*_t633*_t68*_t680 + 0.2e1*_hc1[0]*_t270*_t286*_t287*_t288*_t386*_t612*_t632*_t633*_t680 + _hc1[0]*_t286*_t287*_t386*_t612*_t632*_t633*_t658*_t68*_t680 + _hc1[0]*_t286*_t287*_t399*_t612*_t632*_t633*_t652*_t680 - _t1039*_t1672 - _t1666*_t1964 - _t1668*_t1908*_t1972 - _t1669*_t1912 - _t1670*_t1975 - _t1670*_t1977 - _t1908*_t1971 - _t1909*_t403 - _t1911*_t403 - _t1913*_t403 - _t1916*_t403 - _t1923*_t702 - _t1970*_t704 - _t1973*_t658 - _t1974*_t653 - _t1974*_t659 - 0.4e1*_t1976*_t288 - _t694*_t886) + _t706*_t867) - _t662*_t890)) + _t382*_t820 + _t458*_t576 + _t650*_t825) + _t822;
  const double d3F_dna_dnb2 = _t1107 + _t2054 + _t4*(_t1019*_t360 + _t1021*_t988 + _t1044*_t823 + _t1105*_t202 + _t127*(_t1075*_t816 + _t1101*_t818 + _t1104*_t985 + _t1773*_t2209 + _t179*_t2170 + _t2043*_t457 + 0.2e1*_t2044*_t2047 + _t2050*_t2210 + _t2050*_t2216 - _t2171 - _t2172 + _t2200*_t359 + _t2207*_t354 + _t2208*_t813 + _t2211*_t962 + _t2212*_t354 + _t2214*_t354 + _t2215*_t987 + _t2217 + _t357*(_t1070*_t976 + _t1093*_t710 + _t1098*_t2173 + _t1098*_t2178 + _t1100*_t1980 + _t159*_t2202 + _t1677*_t2175 + _t1682*_t2177 + _t1978*_t2174 + _t2179*_t984 + _t455*(-_t1090*_t1771 + _t1090*_t348 + _t1093*_t804 + _t1094*_t1765 - _t1096*_t1765 + _t1098*_t2037 - _t1681*_t451*_t965 + _t1764*_t2194 + _t1767*_t2203 - _t1767*_t2205 + _t1983*_t444 - _t2036*_t449 + _t2039*_t980 - _t2195*_t978 + _t2201*_t802 - _t2202*_t349 + _t2206*_t343 + _t934*_t965)) + 0.4e1*_t558*_t9*_t951) + _t163*(0.0082812500000000004*_t1018*_t1254 + _t1273*_t1796 + _t1419*_t2065 + _t1789*_t999 + 0.0082812500000000004*_t1790*_t2061 + _t1791*_t2062 + _t1792*_t2060 + _t1797*_t999 + _t201*((0.10e2 / 0.3e1)*_t1010*_t51*ta - 0.80e2 / 0.9e1*_t1795*tb - _t197*_t2074 - _t198*_t2081 + (0.20e2 / 0.3e1)*_t849*_t90*tb) + _t2057*_t2058 + _t2057*_t2064 + _t2059*_t539 + _t2063*_t850 + _t2066*_t851 + _t380*(_t1001*_t192*gbb - _t1003*_t849*gbb - 0.16e2 / 0.3e1*_t1010*_t273 + _t194*_t2081 + _t2074*_t565)) + _t1788*_t458 + _t2051*_t932 - _t2056*_t260 - _t262*my_piecewise3(_t86, 0, _t1068*_t1174 + _t109*(_t1463*_t2134 + _t2129 + _t2130 + _t2131 + _t2133 + _t2135*_t594 + _t2137*_t930 + _t258*(_t1053*_t1834 + _t1059*_t1471 + _t1066*_t1838 + _t1477*_t2142 + _t1836*_t1837 + _t1839*_t2143 + _t1839*_t904 + _t2138*_t243 + _t2139*_t2140 + _t2168*_t630 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t101*_t1046*_t215*_t231*_t234*_t612*_t632*_t633 + 0.6e1*_hc1[0]*_t101*_t1046*_t1501*_t1503*_t1544*_t1545*_t215*_t614*_t615 + _hc1[0]*_t101*_t1050*_t215*_t231*_t234*_t611*_t612*_t632*_t633 + 0.2e1*_hc1[0]*_t101*_t231*_t234*_t413*_t611*_t612*_t632*_t633*_t899 + _hc1[0]*_t1046*_t231*_t234*_t242*_t611*_t612*_t632*_t633 + 0.2e1*_hc1[0]*_t215*_t231*_t234*_t413*_t423*_t611*_t612*_t632*_t633 - _t1047*_t1553 - _t1047*_t1901*_t216*_t636 - _t1050*_t1552 - _t1051*_t1553 - _t1059*_t926 - _t1063*_t1837 - _t1476*_t1903*_t2165 - _t1840*_t2141 - _t1900*_t2128 - _t1902*_t2128 - _t1905*_t1906 - _t1906*_t1907 - _t2129*_t426 - _t2130*_t426 - _t2131*_t426 - _t2133*_t426 - _t2168*_t645 - _t2169*_t242))) + _t206*my_piecewise3(_t25, 0, _t204*_t2075) + _t2127*_t259 + _t411*_t931 + _t432*_t893) - _t306*my_piecewise3(_t33, 0, _t1043*_t1113 + _t2082*_t303 + _t265*my_piecewise3(_t14, 0, _t2068*_t263) + _t384*_t891 + _t409*_t856 + _t80*(_t1568*_t2089 + _t2084 + _t2085 + _t2086 + _t2088 + _t2090*_t662 + _t2092*_t890 + _t302*(_t1030*_t1920 + _t1036*_t1576 + _t1041*_t1924 + _t1582*_t2097 + _t1922*_t1923 + _t1925*_t2098 + _t1925*_t867 + _t2093*_t289 + _t2094*_t2095 + _t2124*_t695 + _t298*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t1023*_t270*_t286*_t287*_t612*_t632*_t633*_t68 + 0.6e1*_hc1[0]*_t1023*_t1503*_t1544*_t1545*_t1627*_t270*_t68*_t681*_t682 + _hc1[0]*_t1023*_t286*_t287*_t288*_t612*_t632*_t633*_t680 + _hc1[0]*_t1027*_t270*_t286*_t287*_t612*_t632*_t633*_t68*_t680 + 0.2e1*_hc1[0]*_t270*_t286*_t287*_t386*_t399*_t612*_t632*_t633*_t680 + 0.2e1*_hc1[0]*_t286*_t287*_t386*_t612*_t632*_t633*_t68*_t680*_t862 - _t1024*_t1670 - _t1027*_t1669 - _t1028*_t1670 - _t1036*_t702 - _t1581*_t2117 - _t1666*_t2123 - _t1668*_t1972*_t2083 - _t1923*_t886 - _t1971*_t2083 - _t1974*_t1975 - _t1974*_t1977 - _t1976*_t2096 - _t2084*_t403 - _t2085*_t403 - _t2086*_t403 - _t2088*_t403 - _t2124*_t704 - _t2126*_t288)))));
  const double d3F_dnb3 = 0.3e1*_t1020 - _t1044*_t1401 - _t1069*_t1400 + 0.3e1*_t1106 - _t2218*_t995 + 0.6e1*_t382*_t458 + _t4*(0.3e1*_t1019*_t458 + 0.1434375*_t1069*_t996 + 0.3e1*_t1105*_t382 + _t111*_t2219*_t2220 + _t127*(_t1075*_t441*_t815 + _t1086*_t2211 + 0.2e1*_t1101*_t2301 + 0.3e1*_t1101*_t986 + _t1102*_t2208 + _t2046*_t2302*_t987 + _t2207*_t2302 + _t2209*_t441*_t814 + _t2212*_t2302 + _t2214*_t457 + _t2294 + _t2295*_t359 + _t357*(_t1100*_t2179 + 0.3e1*_t1100*_t2287 + _t159*_t2300 + _t1676*_t2175*_t2285 + _t2177*_t2288 + _t2283*_t2284 + _t2286*_t933 + _t455*(-_t1090*_t2034 + _t1090*_t452 - _t1095*_t2293 - _t1096*_t2025 + _t1764*_t2293 - _t1770*_t2032*_t2204 + 0.3e1*_t2032*_t2203 - _t2034*_t2298 + _t2206*_t2284 + _t2286*_t980 + _t2293*_t796 + _t2296*_t802 + _t2298*_t452 - _t2300*_t349))) + _t163*(_t1016*_t2063 + _t1018*_t2066 + _t1198*_t2059 + _t1273*_t2223 + _t201*((0.880e3 / 0.27e2)*_t1000*_t119*tb + 0.10e2*_t1015*_t90*tb - _t197*_t2231 - _t198*_t2236 - 0.80e2 / 0.3e1*_t366*_t372*tb) + _t2058*_t2221 + _t2061*_t2062 + _t2061*_t2222 + _t2064*_t2221 + _t2065*_t381*_t543 + _t380*(-0.16e2*_t1015*_t415 - 0.2464e4 / 0.27e2*_t119*_t2224 + _t194*_t2236 + (0.176e3 / 0.3e1)*_t2144*_t372 + _t2231*_t565)) - _t2055*_t2218*_t433 - _t262*my_piecewise3(_t86, 0, (0.3e1 / 0.2e1)*_t1045*_t432 + (0.3e1 / 0.2e1)*_t1068*_t411 + _t109*(_t1052*_t2135 + _t1067*_t2137 + _t2134*_t2270 + _t2263 + _t2266 + _t2267 + _t2269 + _t258*(0.3e1*_t1066*_t2143 + _t1836*_t2272 + 0.3e1*_t2138*_t424 + _t2140*_t2271 + _t2142*_t2274 + _t2273*_t904 + _t2281*_t630 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t101*_t2262*_t231*_t234*_t612*_t632*_t633 + _hc1[0]*_t101*_t1050*_t231*_t234*_t413*_t611*_t612*_t632*_t633 + 0.6e1*_hc1[0]*_t101*_t1501*_t1503*_t1544*_t1545*_t2262*_t614*_t615 + _hc1[0]*_t101*_t2265*_t231*_t234*_t413*_t611*_t612*_t632*_t633 + 0.3e1*_hc1[0]*_t1046*_t231*_t234*_t423*_t611*_t612*_t632*_t633 - _t1047*_t2282 - _t1050*_t1904 - _t1051*_t2282 - 0.6e1*_t1061*_t423 - _t1063*_t2272 - _t1550*_t2277 - _t1900*_t2262 - _t1902*_t2262 - _t1904*_t2265 - _t2263*_t426 - _t2266*_t426 - _t2267*_t426 - _t2269*_t426 - _t2281*_t645))) + _t206*my_piecewise3(_t25, 0, _t204*_t2233)) - _t306*my_piecewise3(_t33, 0, (0.3e1 / 0.2e1)*_t1022*_t409 + (0.3e1 / 0.2e1)*_t1043*_t384 + _t265*my_piecewise3(_t14, 0, _t2227*_t263) + _t80*(_t1029*_t2090 + _t1042*_t2092 + _t2089*_t2245 + _t2238 + _t2241 + _t2242 + _t2244 + _t302*(0.3e1*_t1041*_t2098 + _t1922*_t2247 + 0.3e1*_t2093*_t400 + _t2095*_t2246 + _t2097*_t2249 + _t2248*_t867 + _t2260*_t695 + _t298*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t2237*_t286*_t287*_t612*_t632*_t633*_t68 + 0.3e1*_hc1[0]*_t1023*_t286*_t287*_t399*_t612*_t632*_t633*_t680 + _hc1[0]*_t1027*_t286*_t287*_t386*_t612*_t632*_t633*_t68*_t680 + 0.6e1*_hc1[0]*_t1503*_t1544*_t1545*_t1627*_t2237*_t68*_t681*_t682 + _hc1[0]*_t2240*_t286*_t287*_t386*_t612*_t632*_t633*_t68*_t680 - _t1024*_t2261 - _t1027*_t1973 - _t1028*_t2261 - _t1666*_t2256 - _t1668*_t1972*_t2237 - _t1971*_t2237 - _t1973*_t2240 - 0.6e1*_t2125*_t399 - _t2238*_t403 - _t2241*_t403 - _t2242*_t403 - _t2244*_t403 - _t2247*_t886 - _t2260*_t704))))) + 0.28687499999999999*_t433*_t996;
  const double d3F_dna2_dgaa = 0.2e1*_t1112 - _t1130*_t2052 + _t1308*_t2361 + _t166*_t2310 + _t1819*_t476 - _t2360*_t305 + _t2362 + _t4*(_t1109*_t2336 + _t1111*_t2309 + _t1130*_t1819 + _t163*(_t1108*_t1794 + _t1109*_t2305 + _t1109*_t2306 + _t1308*_t2307 + _t1308*_t2308 + _t2304*_t541 + _t380*(_t2303*_t564 + _t550 - _t552) + _t539*(_t185 - _t537)) - _t1787*_t476 + _t2311*_t304 - _t2312*_t533 - _t2335*_t709 + _t2359 - _t306*my_piecewise3(_t33, 0, _t1129*_t264 + _t2313*_t651 + _t80*(_t1128*_t1918 - _t1128*_t662 + _t1569*_t2314 + _t1570*_t473 + _t302*(-_t1120*_t694 + _t1123*_t1579 + _t1124*_t1572 + _t1124*_t1578 + _t1576*_t2316 - _t1580*_t2334 + _t1582*(-0.2e1*_t1121 - 0.2e1*_t1122) + _t1924*_t2315 - _t2317*_t2318 - _t2320*_t668 + _t2331*_t695 + _t298*(_hc1[0]*_t286*_t287*_t466*_t612*_t632*_t633*_t652*_t680 - _t1672*_t2333 - _t2316*_t702 - _t2331*_t704 - _t2332*_t653 - _t2332*_t659)))));
  const double d3F_dna2_dgab = 0.2e1*_t1168 + _t1820*_t493 + _t4*(_t1167*_t1820 + _t127*(_t1166*_t1775 - _t1166*_t813 + _t1166*_t819 + _t1777*_t492 + _t1781*_t2364 + _t1784*_t492 + _t2040*_t491 + _t2049*_t2363 + _t357*(_t1160*_t711 - _t1161*_t791 + _t1164*_t1683 + _t1164*_t1981 + _t159*_t2369 + _t1675*_t489 + _t1680*_t489 + _t1682*(0.2e1*_t1162 - 0.2e1*_t1163) - _t2339*_t343*_t489 - _t2342*_t2365 - _t2358*_t489 + _t455*(_t1160*_t2356 + _t1768*_t489 + _t1772*_t489 - _t2033*_t489 - _t2369*_t349))) + _t493*_t576);
  const double d3F_dna2_dgbb = 0.2e1*_t1173 - _t1195*_t2053 + _t1366*_t2361 + _t2362 - _t2391*_t261 + _t4*(_t1171*_t2336 + _t1172*_t2309 + _t163*(_t1132*_t572*_t90 + _t1170*_t1407 + _t1170*_t2370*_t540 + _t1170*_t539 + _t1171*_t2305 + _t1171*_t2306 + _t1366*_t2307 + _t1366*_t2308) + _t2359 - _t2390*_t650 - _t262*my_piecewise3(_t86, 0, _t109*(_t1193*_t1465 - _t1193*_t594 + _t1464*_t2372 + _t1832*_t506 + _t258*(-_t1185*_t629 + _t1188*_t1474 + _t1189*_t1467 + _t1189*_t1473 + _t1471*_t2374 - _t1475*_t2389 + _t1477*(-0.2e1*_t1186 - 0.2e1*_t1187) + _t1838*_t2373 - _t2375*_t2376 - _t2378*_t600 + _t2386*_t630 + _t254*(_hc1[0]*_t231*_t234*_t501*_t580*_t611*_t612*_t632*_t633 - _t2374*_t926 - _t2386*_t645 - _t2387*_t581 - _t2387*_t591 - _t2388*_t639))) + _t1194*_t205 + _t2371*_t579));
  const double d3F_dna_dnb_dgaa = _t1153 + _t1227 + _t4*(_t1109*_t2407 + _t1111*_t458 + _t1200*_t360 + _t1213*_t823 + _t163*(_t1108*_t998 + _t1109*_t2392 + _t1109*_t2393 + _t1109*_t2395 + _t1110*_t378 + _t1308*_t2394 + _t1308*_t2396 + _t2304*_t831 + _t378*_t539 + _t380*(_t2303*_t844 - _t837)) - _t2335*_t892 + _t2397*_t535 + _t2421 - _t306*my_piecewise3(_t33, 0, _t1113*_t1212 + _t1129*_t858 + _t2313*_t856 + _t80*(_t1128*_t2091 + _t1304*_t890 + _t1568*_t2398 + _t2399*_t662 + _t302*(_t1119*_t1922 - _t1120*_t881 + _t1123*_t2098 + _t1123*_t867 + _t1124*_t1920 - 0.2e1*_t1125*_t2400 + _t1206*_t1576 + _t1209*_t1924 - 0.2e1*_t1210*_t2318 + _t1582*_t2401 - _t1925*_t2334 - _t2094*_t2320 + _t2405*_t695 + _t2406*_t889 + _t298*(_hc1[0]*_t270*_t286*_t287*_t386*_t466*_t612*_t632*_t633*_t680 - _t1119*_t886 - _t1206*_t702 - _t1976*_t2333 - _t2332*_t860 - _t2332*_t863 - _t2405*_t704)))));
  const double d3F_dna_dnb_dgab = _t1169 + _t1235 + _t4*(_t1167*_t382 + _t1233*_t202 + _t127*(_t1166*_t2301 + _t1166*_t986 + _t1232*_t818 + _t2042*_t492 + _t2048*_t492 + _t2210*_t491 + _t2215*_t491 + _t2216*_t491 + _t2364*_t2408 + _t2422*_t813 + _t357*(_t1071*_t1164 - _t1146*_t2410*_t489 + _t1160*_t933 - _t1161*_t976 + _t1164*_t2287 - _t1165*_t2420 + _t1228*_t710 + _t1231*_t1980 + _t159*_t2427 + _t1682*_t2424 - _t2038*_t2423 + _t2173*_t489 + _t2178*_t489 - _t2365*_t2413 + _t455*(_t1160*_t980 + _t1162*_t444 + _t1228*_t804 + _t2037*_t489 - _t2419*_t489 - _t2427*_t349))) + _t493*_t852);
  const double d3F_dna_dnb_dgbb = _t1196 + _t1249 + _t4*(_t1171*_t2407 + _t1172*_t458 + _t1195*_t825 + _t1237*_t360 + _t163*(_t1170*_t1199 + _t1170*_t2063 + _t1171*_t2392 + _t1171*_t2393 + _t1171*_t2395 + _t1366*_t2394 + _t1366*_t2396 + _t2057*_t2430 + _t2428*_t539 + _t380*(_t2429*_t849 - _t839)) - _t2390*_t932 + _t2391*_t824 + _t2421 - _t262*my_piecewise3(_t86, 0, _t109*(_t1193*_t2136 + _t1362*_t930 + _t1463*_t2431 + _t2432*_t594 + _t258*(_t1184*_t1836 - _t1185*_t919 + _t1188*_t2143 + _t1188*_t904 + _t1189*_t1834 - 0.2e1*_t1190*_t2433 + _t1241*_t1471 + _t1244*_t1838 - 0.2e1*_t1245*_t2376 + _t1477*_t2434 - _t1839*_t2389 - _t2139*_t2378 + _t2441*_t630 + _t2442*_t929 + _t254*(_hc1[0]*_t215*_t231*_t234*_t413*_t501*_t611*_t612*_t632*_t633 - _t1063*_t1184 - _t1241*_t926 - _t1840*_t2388 - _t2387*_t897 - _t2387*_t900 - _t2441*_t645))) + _t1174*_t1247 + _t1194*_t894 + _t2371*_t893));
  const double d3F_dnb2_dgaa = 0.2e1*_t1201 - _t1213*_t2052 + _t1308*_t2470 - _t2397*_t305 + _t2471 + _t4*(-_t1044*_t2335 + _t1109*_t2454 + _t1200*_t2449 + _t163*(_t1010*_t1132*_t51 + _t1109*_t2443 + _t1109*_t2444 + _t1198*_t378 + _t1308*_t2448 + _t2063*_t378 + _t2370*_t378*_t830 + _t2445*_t2446) + _t2469 - _t306*my_piecewise3(_t33, 0, _t1212*_t384 + _t2082*_t475 + _t80*(_t1029*_t2399 + _t1042*_t1304 + _t1211*_t2091 + _t2245*_t2398 + _t302*(-_t1036*_t1120 + _t1041*_t2406 + _t1124*_t2093 + _t1209*_t867 + _t1922*_t2451 + _t2098*_t2450 - _t2246*_t2320 - _t2248*_t2334 + _t2249*_t2401 - _t2400*_t2452 + _t2453*_t695 + _t298*(_hc1[0]*_t1023*_t286*_t287*_t466*_t612*_t632*_t633*_t680 - _t1024*_t2332 - _t1028*_t2332 - _t2126*_t466 - _t2451*_t886 - _t2453*_t704)))));
  const double d3F_dnb2_dgab = _t1021*_t493 + 0.2e1*_t1234 + _t4*(_t1019*_t493 + _t1021*_t1233 + _t127*(_t1102*_t2422 + _t1104*_t1232 + _t1232*_t2301 + _t2207*_t492 + _t2212*_t492 + _t2364*_t2456 + _t2455*_t2472 + _t2457*_t491 + _t357*(_t1070*_t1228 + _t1071*_t1231 - _t1093*_t1161 - _t1165*_t2468 + _t1231*_t2458 + _t159*_t2473 - _t2176*_t2423 + _t2283*_t489 + _t2288*_t2424 - _t2365*_t2459 + _t2467*_t489 + _t455*(_t1228*_t2466 + _t2203*_t489 - _t2205*_t489 + _t2206*_t489 - _t2473*_t349))));
  const double d3F_dnb2_dgbb = 0.2e1*_t1238 - _t1248*_t2053 + _t1366*_t2470 + _t2051*_t509 + _t2471 + _t2475*_t364 - _t2482*_t261 + _t4*(-_t1069*_t2390 + _t1171*_t2454 + _t1237*_t2449 + _t1248*_t2051 + _t163*(_t1171*_t2443 + _t1171*_t2444 + _t1198*_t2428 + _t1236*_t998 + _t1366*_t2448 + _t2430*_t999 + _t2446*_t2474 + _t380*(_t1002 - _t1004 + _t1015*_t2429)) - _t2056*_t509 + _t2469 + _t2476*_t433 - _t2477*_t995 - _t262*my_piecewise3(_t86, 0, _t109*(_t1052*_t2432 + _t1067*_t1362 + _t1246*_t2136 + _t2270*_t2431 + _t258*(-_t1059*_t1185 + _t1066*_t2442 + _t1189*_t2138 + _t1244*_t904 + _t1836*_t2479 + _t2143*_t2478 - _t2271*_t2378 - _t2273*_t2389 + _t2274*_t2434 - _t2433*_t2480 + _t2481*_t630 + _t254*(_hc1[0]*_t1046*_t231*_t234*_t501*_t611*_t612*_t632*_t633 - _t1047*_t2387 - _t1051*_t2387 - _t1063*_t2479 - _t2169*_t501 - _t2481*_t645))) + _t1247*_t411 + _t2127*_t508));
  const double d3F_dna2_dta = 0.2e1*_t1261 - _t2483*_t513 + _t2485*_t534 - _t2486*_t2487 + _t4*(_t1260*_t2309 + _t1262*_t709 + _t163*(0.016562500000000001*_t124*_t1253*_t195*_t200 + 0.0082812500000000004*_t125*_t1253*_t542*_t546 + 0.0082812500000000004*_t125*_t199*_t542*(0.5e1*_t115*_t51 - _t116*_t544) + 0.0082812500000000004*_t125*_t200*(-_t1252*_t564 + (0.20e2 / 0.3e1)*_t184*_t51 - _t574) - _t1256*_t2492 - _t1259*_t2489 - _t1275*_t575 - _t1406*_t2488 - _t1416*_t2488) - _t2483*_t304*_t512 + 0.28687499999999999*_t513*_t532*_t66 - _t518*_t820);
  const double d3F_dna2_dtb = 0.2e1*_t1269 + _t2493*_t2495 - _t2496*_t360 + _t4*(_t1268*_t2309 + _t1270*_t650 + _t163*(-_t1266*_t1790*_t2501 - _t1266*_t2492 - _t1267*_t575 - _t1406*_t2500 - _t1416*_t2500 - _t1418*_t2498 - _t196*_t2497 - _t2498*_t2499 - _t523*_t572) - _t524*_t820);
  const double d3F_dna_dnb_dta = _t1263 + _t1278 + _t4*(_t1260*_t458 + _t1262*_t892 + _t1276*_t360 + _t163*(0.0082812500000000004*_t124*_t1253*_t200*_t379 + 0.0082812500000000004*_t125*_t1253*_t542*_t834 + 0.0082812500000000004*_t125*_t200*(-_t1252*_t844 + (0.10e2 / 0.3e1)*_t377*_t51) - _t1255*_t1272 - _t1256*_t2505 - _t1259*_t2222 - _t1259*_t2491*_t834 - _t1272*_t2499 - _t1275*_t851 - _t1789*_t2488 - _t1797*_t2488) - _t2502*_t2503 - _t518*_t988);
  const double d3F_dna_dnb_dtb = _t1271 + _t1285 + _t4*(_t1268*_t458 + _t1270*_t932 + _t1283*_t360 + _t163*(0.0082812500000000004*_t124*_t1282*_t195*_t200 + 0.0082812500000000004*_t125*_t199*_t2507*_t542 + 0.0082812500000000004*_t125*_t200*(-_t1281*_t849 + (0.10e2 / 0.3e1)*_t192*_t90) - 0.016562500000000001*_t1265*_t828 - _t1266*_t199*_t2222 - _t1266*_t2505 - _t1267*_t851 - _t1789*_t2500 - _t1791*_t2508 - _t1797*_t2500 - _t2066*_t2498) - _t2493*_t2506 - _t524*_t988);
  const double d3F_dnb2_dta = 0.2e1*_t1277 + _t2485*_t2502 - _t2486*_t2509 + _t4*(_t1044*_t1262 - _t1105*_t518 + _t1276*_t2449 + _t163*(-_t1010*_t517 - _t1256*_t2061*_t2491 - _t1256*_t2511 - _t1256*_t2512 - _t1258*_t1272*_t381 - 0.033125000000000002*_t1272*_t1273 - _t1272*_t2066 - _t2058*_t2488 - _t2064*_t2488));
  const double d3F_dnb2_dtb = -0.19125*_t1280*_t521 + 0.2e1*_t1284 + _t2495*_t997 - _t2496*_t458 + _t4*(_t1069*_t1270 - _t1105*_t524 + _t1283*_t2449 + _t163*(0.016562500000000001*_t124*_t1282*_t200*_t379 + 0.0082812500000000004*_t125*_t1282*_t542*_t834 + 0.0082812500000000004*_t125*_t200*(-_t1015*_t1281 - _t1017 + (0.20e2 / 0.3e1)*_t372*_t90) + 0.0082812500000000004*_t125*_t2507*_t381*_t542 - _t1266*_t2511 - _t1266*_t2512 - _t2058*_t2500 - _t2061*_t2508 - _t2064*_t2500) - 0.19125*_t2506*_t433 + 0.28687499999999999*_t521*_t95*_t994);
  const double d3F_dna_dgaa2 = _t1327 + _t4*(-_t1130*_t2529 + _t1288*_t2514 + _t1306*_t823 + _t1308*_t2530 + _t163*(_t1108*_t2513 + _t1288*_t541) + _t2311*_t476 + 0.2e1*_t2531 + _t2559 - _t306*my_piecewise3(_t33, 0, _t1113*_t1303 + _t1113*_t1305 + _t80*(_t1128*_t2517 + _t1568*_t2516 + _t2515*_t662 + _t302*(-_t1120*_t2316 - _t1123*_t2526 + _t1292*_t663 + _t1301*_t288 + _t2315*_t2406 - _t2317*_t2523 + _t2518*_t695 - _t2520*_t287*_t288 - _t2525*_t296 + _t2528*_t296 + _t298*(-_t2518*_t704 - _t2522*_t684)))) + _t526 - _t530);
  const double d3F_dna_dgaa_dgab = _t1337 + _t4*(_t1111*_t493 + _t1167*_t1328 + _t127*(_t2363*_t486 + _t2364*_t2535 + _t2572) + _t1329*_t2558 + _t2560);
  const double d3F_dna_dgaa_dgbb = _t1340 + _t4*(_t1149*_t1328 + _t1149*_t1339 + _t163*(_t1108*_t1171*_t168 + _t1170*_t2513 + _t1338*_t541) + _t2531 + _t2559 + _t2573 + _t2574*_t360);
  const double d3F_dna_dgab2 = _t2583 + _t4*(_t127*(_t1166*_t2577 + _t1343*_t818 + _t2363*_t492 + _t2364*_t2576 + _t2575*_t813 + _t357*(-_t1160*_t1333 + _t1164*_t2581 - _t1164*_t2582 - _t1341*_t2339 + _t1341*_t2556 + _t1342*_t343 + _t159*_t2579 + _t2546*_t2580 - 0.1e1 / 0.96e2*_t2565 - 0.1e1 / 0.48e2*_t2568 + _t455*(_t2544*_t2580 - _t2579*_t349))) + _t1343*_t2557 + _t1345*_t202);
  const double d3F_dna_dgab_dgbb = _t2585 + _t4*(_t1167*_t1339 + _t1172*_t493 + _t127*(_t1786*_t2584 + _t2337*_t2576 + _t2572) + _t1348*_t202 + _t2560);
  const double d3F_dna_dgbb2 = _t1367 + _t4*(-_t1195*_t2600 + _t1351*_t2514 + _t1366*_t2530 + _t163*(_t1309*_t2586*_t96 + _t1351*_t541) + _t2559 + 0.2e1*_t2573 - _t262*my_piecewise3(_t86, 0, _t109*(_t1193*_t2589 + _t1463*_t2588 + _t258*(-_t1185*_t2374 - _t1188*_t2598 + _t1352*_t595 + _t2373*_t2442 - _t2375*_t2595 - _t242*_t2592 + _t242*_t2593 - _t252*_t2597 + _t252*_t2599 + _t254*(-_t1182*_t2594 - _t2591*_t645) + _t2591*_t630) + _t2587*_t594) + _t1174*_t1361 + _t1174*_t1363) - _t528);
  const double d3F_dnb_dgaa2 = _t1327 + _t4*(-_t1213*_t2529 + _t1288*_t2602 + _t1308*_t2604 + _t163*(_t1288*_t999 + _t1309*_t2601*_t58) + 0.2e1*_t2605 + _t2617 - _t306*my_piecewise3(_t33, 0, _t1303*_t858 + _t1305*_t858 + _t80*(_t1029*_t2515 + _t1211*_t2517 + _t2245*_t2516 + _t302*(-_t1120*_t2451 - _t1209*_t2526 + _t1292*_t865 + _t1301*_t399 + _t2406*_t2450 - _t2452*_t2523 - _t2520*_t287*_t399 - _t2525*_t406 + _t2528*_t406 + _t2603*_t695 + _t298*(-_t2522*_t394 - _t2603*_t704)))) - _t991);
  const double d3F_dnb_dgaa_dgab = _t1337 + _t4*(_t1200*_t493 + _t1233*_t1328 + _t127*(_t2364*_t2607 + _t2472*_t486 + _t2625) + _t1329*_t2616 + _t2618);
  const double d3F_dnb_dgaa_dgbb = _t1340 + _t4*(_t1224*_t1328 + _t1224*_t1339 + _t163*(_t1109*_t1236*_t168 + _t1338*_t999 + _t2626*_t378) + _t2574*_t458 + _t2605 + _t2617 + _t2627);
  const double d3F_dnb_dgab2 = _t2583 + _t4*(_t127*(_t1102*_t2575 + _t1232*_t2577 + _t1343*_t986 + _t2364*_t2628 + _t2472*_t492 + _t357*(-_t1228*_t1333 + _t1231*_t2581 - _t1231*_t2582 + _t1341*_t2610 - _t1341*_t2613 + _t1341*_t2624 + _t159*_t2629 + _t2580*_t2612 - 0.1e1 / 0.96e2*_t2621 - 0.1e1 / 0.48e2*_t2622 + _t455*(_t2580*_t2611 - _t2629*_t349))) + _t1343*_t2615 + _t1345*_t382);
  const double d3F_dnb_dgab_dgbb = _t2585 + _t4*(_t1233*_t1339 + _t1237*_t493 + _t127*(_t2046*_t2584 + _t2337*_t2628 + _t2625) + _t1348*_t382 + _t2618);
  const double d3F_dnb_dgbb2 = _t1367 + _t4*(-_t1248*_t2600 + _t1351*_t2602 + _t1364*_t825 + _t1366*_t2604 + _t163*(_t1236*_t2626 + _t1351*_t999) + _t2476*_t509 + _t2617 - _t262*my_piecewise3(_t86, 0, _t109*(_t1052*_t2587 + _t1246*_t2589 + _t2270*_t2588 + _t258*(-_t1185*_t2479 - _t1244*_t2598 + _t1352*_t902 + _t2442*_t2478 - _t2480*_t2595 + _t254*(-_t2594*_t2630 - _t2631*_t645) - _t2592*_t423 + _t2593*_t423 - _t2597*_t429 + _t2599*_t429 + _t2631*_t630)) + _t1361*_t894 + _t1363*_t894) + 0.2e1*_t2627 + _t990 - _t992);
  const double d3F_dna_dgaa_dta = _t1374 + _t4*(_t1130*_t1262 + _t163*(0.016562500000000001*_t115*_t124*_t1253*_t200*_t51 - _t1369*_t2632 - _t2304*_t2488 - _t2633*_t2634) - _t165*_t2310*_t513 + _t2360*_t2484 - 0.095625000000000002*_t2503*_t476 - _t2633*_t2635 + _t2636);
  const double d3F_dna_dgaa_dtb = -_t1377 + _t4*(_t163*(-_t1308*_t2497 - _t1375*_t2632 - _t2304*_t2500 - _t2634*_t2637) - _t2635*_t2637 + _t2638);
  const double d3F_dna_dgab_dta = _t2639 + _t4*(-_t1167*_t518 + _t1260*_t493);
  const double d3F_dna_dgab_dtb = _t2640 + _t4*(-_t1167*_t524 + _t1268*_t493);
  const double d3F_dna_dgbb_dta = -_t1381 + _t4*(_t163*(-_t1170*_t1256*_t2641 + 0.016562500000000001*_t119*_t124*_t1253*_t200*_t90 - 0.049687500000000002*_t1259*_t2474 - _t1380*_t2632) - _t2487*_t2642 + _t2636);
  const double d3F_dna_dgbb_dtb = _t1384 + _t4*(_t1195*_t1270 + _t163*(-_t119*_t1264*_t1382*_t2643 - _t1383*_t2632 - _t2634*_t2644) + _t2391*_t2494 - _t2635*_t2644 + _t2638);
  const double d3F_dnb_dgaa_dta = _t1374 + _t4*(_t1213*_t1262 + _t163*(-_t1368*_t2601*_t2645 - _t1369*_t2646 - _t2633*_t2647) + _t2397*_t2484 - _t2633*_t2648 + _t2649);
  const double d3F_dnb_dgaa_dtb = -_t1377 + _t4*(_t163*(0.016562500000000001*_t115*_t124*_t1282*_t200*_t51 - _t1266*_t2641*_t378 - _t1375*_t2646 - _t2637*_t2647) - _t2637*_t2648 + _t2650);
  const double d3F_dnb_dgab_dta = _t2639 + _t4*(-_t1233*_t518 + _t1276*_t493);
  const double d3F_dnb_dgab_dtb = _t2640 + _t4*(-_t1233*_t524 + _t1283*_t493);
  const double d3F_dnb_dgbb_dta = -_t1381 + _t4*(_t163*(-_t1272*_t2642 - _t1380*_t2646 - _t2430*_t2488 - _t2647*_t2651) - _t2509*_t2642 + _t2649);
  const double d3F_dnb_dgbb_dtb = _t1384 + _t4*(_t1248*_t1270 + _t163*(0.016562500000000001*_t119*_t124*_t1282*_t200*_t90 - _t1383*_t2646 - _t2430*_t2500 - _t2644*_t2647) - _t2475*_t363*_t521 + _t2482*_t2494 - 0.095625000000000002*_t2506*_t509 - _t2644*_t2648 + _t2650);
  const double d3F_dna_dta2 = _t2658 + _t4*(0.28687499999999999*_t1251*_t1386 + _t163*(-_t1253*_t2652 + _t2489*_t2653 + _t2654*_t2655) + _t2653*_t2657 - _t2656*_t304);
  const double d3F_dna_dta_dtb = _t1393 + _t4*(_t163*(-_t1253*_t1267 + 0.099375000000000005*_t1259*_t1266*_t2490 + _t1392*_t2489 + _t2498*_t2652) + _t2487*_t2659);
  const double d3F_dna_dtb2 = _t2664 + _t4*(_t163*(_t1398*_t2586*_t2660 + _t2489*_t2661 + _t2655*_t2662) - _t260*_t2663 + _t2657*_t2661);
  const double d3F_dnb_dta2 = _t2658 + _t4*(_t163*(_t1389*_t2601*_t2660 + _t2510*_t2653 + _t2654*_t2665) + _t2653*_t2666 - _t2656*_t410);
  const double d3F_dnb_dta_dtb = _t1393 + _t4*(_t163*(_t1272*_t2659 - _t1275*_t1282 + _t1392*_t2510 + 0.099375000000000005*_t1392*_t2665) + _t2509*_t2659);
  const double d3F_dnb_dtb2 = _t2664 + _t4*(0.28687499999999999*_t1280*_t1395 + _t163*(-_t1282*_t2659 + _t2510*_t2661 + _t2662*_t2665) + _t2661*_t2666 - _t2663*_t433);
  const double d3F_dgaa3 = _t4*(-0.1434375*_t1306*_t305*gaa + _t2671*_t2672 + _t2672*_t2674 + _t2672*_t2676 + _t2686 - _t306*my_piecewise3(_t33, 0, _t1302*_t1304*_t79 + _t1567*_t2516*_t2670 + _t2515*_t2670*_t661 + _t302*_t80*((0.1e1 / 0.128e3)*_t1*_t1503*_t1504*_t2668*_t466*_t54*_t55*_t58*_t59*_t665*_t68*_t681 + 0.6e1*_t1295*_t2667*_t287*_t612*_t632*_t665 - 0.6e1*_t2319*_t2667*_t2669*_t681 - 0.1e1 / 0.128e3*_t2519*_t287*_t396*_t466)) - 0.1434375*_t477);
  const double d3F_dgaa2_dgab = _t4*(_t1288*_t2687 + _t1309*_t1329*_t2675 + _t2364*_t2685 + _t2673*_t2688 + _t2694);
  const double d3F_dgaa2_dgbb = _t4*(_t1131*_t2671 + _t1309*_t2674 + _t1309*_t2676 + _t1322*_t2695 + _t1324*_t2696 + _t2697);
  const double d3F_dgaa_dgab2 = _t4*(_t1328*_t1345 + _t1343*_t2698 + _t2364*_t2699 + _t2575*_t2682 + _t2577*_t2693 + _t2700);
  const double d3F_dgaa_dgab_dgbb = _t4*(_t1328*_t1348 + _t1329*_t2696 + _t1335*_t2695 + _t1335*_t2698 + _t2337*_t2699 + _t2574*_t493 + _t2694);
  const double d3F_dgaa_dgbb2 = _t4*(_t1131*_t2701 + _t1322*_t2698 + _t1328*_t2704 + _t2697 + _t2702*_t2703 + _t2703*_t2704);
  const double d3F_dgab3 = _t1323*_t4*(0.6e1*_t1295*_t2705*_t319*_t612*_t632*_t712 + (0.1e1 / 0.16e2)*_t142*_t148*_t149*_t1503*_t1504*_t155*_t2668*_t489*_t712*_t765 - _t2681*_t2705 - 0.1e1 / 0.16e2*_t2689) + _t2364*_t2710 + _t2575*_t2708 + _t2577*_t2709;
  const double d3F_dgab2_dgbb = _t1324*_t2709 + _t1329*_t2713 + _t1339*_t2712 + _t2337*_t2710 + _t2571*_t2708 + _t2695*_t2711 + _t2700*_t4;
  const double d3F_dgab_dgbb2 = _t1351*_t2687*_t4 + _t1366*_t2688*_t357*_t4 + _t1780*_t2337*_t2584*_t2706 + _t2533*_t2708 + _t2536*_t2713 + _t2692*_t4 + _t2703*_t2714;
  const double d3F_dgbb3 = _t4*(-0.1434375*_t1364*_t261*gbb - _t262*my_piecewise3(_t86, 0, _t108*_t1360*_t1362 + _t109*_t258*((0.1e1 / 0.128e3)*_t1*_t101*_t1503*_t1504*_t2668*_t501*_t55*_t59*_t597*_t614*_t96*_t97 + 0.6e1*_t1295*_t234*_t2715*_t597*_t612*_t632 - 0.1e1 / 0.128e3*_t1355*_t253*_t2596*_t501 - _t2377*_t2679*_t2715*_t614) + _t1462*_t2588*_t2716 + _t2587*_t2716*_t593) + _t2672*_t2701 + _t2686 + _t2702*_t2717 + _t2704*_t2717 - 0.1434375*_t510);
  const double d3F_dgaa2_dta = _t4*(0.047812500000000001*_t1306*_t31*_t512*_t66 - _t1370*_t2719/pow(na, 0.7e1) - _t2720*_t2721 - _t2722 + 0.19125*_t31*_t476*_t512*gaa + 0.095625000000000002*_t31*_t512*_t81);
  const double d3F_dgaa2_dtb = _t4*(-_t1266*_t1288*_t1371 - _t2637*_t2723 - _t2724);
  const double d3F_dgaa_dgab_dta = _t4*(-_t2633*_t2725 - _t2726*_t518 - _t2728);
  const double d3F_dgaa_dgab_dtb = _t4*(-_t2637*_t2725 - _t2726*_t524 - _t2729);
  const double d3F_dgaa_dgbb_dta = _t4*(-_t1151*_t2730 - _t1171*_t1369*_t1371 - _t1370*_t2720 - _t2722);
  const double d3F_dgaa_dgbb_dtb = _t4*(-_t1109*_t1371*_t1383 - _t2637*_t2731 - _t2644*_t2731 - _t2724);
  const double d3F_dgab2_dta = -_t2712*_t518 - _t2732*_t518;
  const double d3F_dgab2_dtb = -_t2712*_t524 - _t2732*_t524;
  const double d3F_dgab_dgbb_dta = -_t2714*_t518 - _t2728*_t4 - _t2730*_t2733;
  const double d3F_dgab_dgbb_dtb = -_t2644*_t2725*_t4 - _t2714*_t524 - _t2729*_t4;
  const double d3F_dgbb2_dta = _t4*(-_t1256*_t1351*_t1371 - _t2651*_t2723 - _t2722);
  const double d3F_dgbb2_dtb = _t4*(0.095625000000000002*_t110*_t520*_t84 - _t1151*_t1383*_t2645 + 0.047812500000000001*_t1364*_t520*_t84*_t95 - _t1371*_t2734/pow(nb, 0.7e1) - _t2724 + 0.19125*_t509*_t520*_t84*gbb);
  const double d3F_dgaa_dta2 = _t4*(0.099375000000000005*_t124*_t163*_t2718*_t542/pow(na, 0.6e1) + 0.049687500000000002*_t125*_t1287*_t1389*_t143*_t356*_t39*_t486*_t542*_t74 - _t1386*_t2312*_t31 - _t2656*_t476);
  const double d3F_dgaa_dta_dtb = _t4*(_t1266*_t2633*_t2735 + _t2737);
  const double d3F_dgaa_dtb2 = _t4*(_t163*_t2445*_t2662 + _t2661*_t2738);
  const double d3F_dgab_dta2 = _t2739*_t2740;
  const double d3F_dgab_dta_dtb = _t2733*_t2736;
  const double d3F_dgab_dtb2 = _t2740*_t2741;
  const double d3F_dgbb_dta2 = _t4*(_t163*_t2474*_t2654 + _t2653*_t2738);
  const double d3F_dgbb_dta_dtb = _t4*(_t1256*_t2644*_t2735 + _t2737);
  const double d3F_dgbb_dtb2 = _t4*(0.099375000000000005*_t124*_t163*_t2734*_t542/pow(nb, 0.6e1) + 0.049687500000000002*_t125*_t1350*_t1398*_t143*_t356*_t39*_t486*_t542*_t74 - _t1395*_t2477*_t84 - _t2663*_t509);
  const double d3F_dta3 = _t4*(-_t1402*_t2719*_t2742 + _t1403*_t31*_t81/pow(ta, 0.5e1));
  const double d3F_dta2_dtb = -_t1266*_t2739*_t2743;
  const double d3F_dta_dtb2 = -_t1256*_t2741*_t2743;
  const double d3F_dtb3 = _t4*(_t110*_t2220*_t84/pow(tb, 0.5e1) - _t163*_t2219*_t2734*_t2742);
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