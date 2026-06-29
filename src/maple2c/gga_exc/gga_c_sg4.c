/*
  Generated from python/gga_exc/gga_c_sg4.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sg4
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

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

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t13 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t1/(_t7 * _t7);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t19 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t23 = -_t12 - _t13;
  const double _t24 = _t1*_t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t1*_t25*xt;
  const double _t28 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t30 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t15*_t29;
  const double _t32 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t14*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t35 = _t34*_t8;
#endif

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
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
  const double df_dz = _t17*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) + _t22*_t27*(-_t18 - _t19) + _t23*_t27*(-0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13)/(_t7 * _t7 * _t7 * _t7) + (0.1e1 / 0.4e1)*_t24*_t28*_t9;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t30*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t30;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t32*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t32;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t24*_t29*_t33 - _t28*_t31;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t35*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t35;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t15*_t33*_t34;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t8*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  f_pw(p, rs, z, _hc0);
  double _hc1[10];
  mbeta(p, rs, t, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = _t11/_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t13 + 0.1e1;
  const double _t16 = _t15/(_t13 * _t13);
  const double _t17 = _hc0[1]*_t12;
  const double _t18 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t20 = -0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19;
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t22 = _t11*_t21;
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = -_t17 - _t24;
  const double _t26 = _hc1[0]*_t11;
  const double _t27 = _t16*_t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _t11*_t16;
  const double _t29 = _hc1[1]*_t25;
  const double _t30 = (_t25 * _t25);
  const double _t31 = _t16*_t26;
  const double _t32 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t33 = (_t15 * _t15);
  const double _t34 = _hc0[2]*_t12;
  const double _t35 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t36 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t37 = -0.3e1 / 0.2e1*_t35 - 0.3e1 / 0.2e1*_t36;
  const double _t38 = _t23*_t37;
  const double _t39 = _hc0[1]*_t22;
  const double _t40 = 0.2e1*_t20;
  const double _t41 = pow(_t6, -0.5e1);
  const double _t42 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t43 = _t20*_t41*_t42;
  const double _t44 = _hc0[0]*_t11;
  const double _t45 = -_t34 - _t38 - _t39*_t40 - _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc1[1]*_t28;
  const double _t47 = (_t25 * _t25 * _t25);
  const double _t48 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t49 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t50 = 0.4e1*_t20;
  const double _t51 = _t41*_t44;
  const double _t52 = _t42*_t51;
  const double _t53 = -0.2e1*_t34 - 0.2e1*_t38 - _t39*_t50 - _t40*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t55 = _hc1[0]*_t16;
  const double _t56 = _hc0[4]*_t55;
  const double _t57 = (M_PI * M_PI * M_PI * M_PI);
  const double _t58 = (0.1e1 / (_t9 * _t9));
  const double _t59 = _t57*_t58*_t7;
  const double _t60 = _t56*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[1]*_t16;
  const double _t62 = _hc0[4]*_t59;
  const double _t63 = _hc0[5]*_t59;
  const double _t64 = _t55*_t63;
  const double _t65 = _t21*_t57*_t58;
  const double _t66 = _t20*_t65;
  const double _t67 = _t25*_t28;
  const double _t68 = _t32*_t33;
  const double _t69 = 0.2e1*_t68;
  const double _t70 = _t62*_t69;
  const double _t71 = _hc1[0]*_t25;
  const double _t72 = _t70*_t71;
  const double _t73 = _t16*_t62;
  const double _t74 = _t55*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t56*_t65;
  const double _t76 = _t40*_t65;
  const double _t77 = _hc1[4]*_t28;
  const double _t78 = _t30*_t69;
  const double _t79 = 0.4e1*_t68;
  const double _t80 = _hc1[0]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _hc0[7]*_t74;
  const double _t82 = 0.2e1*_t73;
  const double _t83 = _hc1[4]*_t82;
  const double _t84 = ((_hc0[4]) * (_hc0[4]));
  const double _t85 = pow(M_PI, 0.6e1);
  const double _t86 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t87 = _t54*_t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = _t55*_t88;
  const double _t90 = _t69*_t88;
  const double _t91 = _hc1[0]*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _hc0[7]*_t59;
  const double _t93 = _hc1[4]*_t16;
  const double _t94 = _hc0[5]*_t87;
  const double _t95 = _hc0[4]*_hc1[0];
  const double _t96 = _t84*_t85*_t86*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t97 = 0.3e1*_t93;
  const double _t98 = pow(M_PI, 0.8e1)*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t99 = _hc0[7]*_t87;
  const double _t100 = 0.6e1*_t68;
  const double _t101 = _hc1[0]*_t98;
#endif

  const double f = _hc1[0]*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t14;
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
  const double df_dz = -_t27;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t28*_t29;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t30*_t32*_t33*_t8 - _t30*_t31 - _t31*_t45;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc1[1]*_t10*_t30*_t32*_t33*_t8 - _t30*_t46 - _t45*_t46;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t32*_t33*_t45*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t32*_t33*_t53*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t32*_t33*_t49*_t8 + 0.2e1*_hc1[0]*_t10*_t32*_t33*_t47*_t8 - _t26*_t47*_t48 - _t27*_t45 - _t27*_t53 - _t31*_t47 - _t31*(-0.3e1*_hc0[1]*_t11*_t43 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t42*_t44*_t54*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t51*(-0.2e1*_t35 - 0.2e1*_t36) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t37*_t39 - 0.2e1*_t37*_t52);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t14 + _t60;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[5]*_t14 + _t61*_t62;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc1[4]*_t67 + _t25*_t60 + _t56*_t66 + _t64 - _t72;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[4]*_t61*_t66 - _hc1[5]*_t67 - _t29*_t70 + _t29*_t73 + _t61*_t63;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[4]*_t50*_t65*_t68*_t71 + _hc0[5]*_t55*_t76 + _hc0[6]*_t74 - _hc1[0]*_t45*_t70 + _hc1[4]*_t11*_t78 + _t25*_t40*_t75 + 0.2e1*_t25*_t64 + _t30*_t48*_t80 + _t30*_t60 - _t30*_t77 + _t37*_t75 + _t43*_t56*_t57*_t58 + _t45*_t60 - _t45*_t77 - _t49*_t72 - _t63*_t71*_t79 - _t78*_t80;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t14 + _t81 + _t83 - _t89 + _t91;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t90 + _hc1[5]*_t82 + _hc1[8]*_t14 - _t61*_t88 + _t61*_t92;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[4]*_t76*_t93 + _hc0[7]*_t55*_t66 + _hc0[8]*_t74 + _hc1[0]*_t69*_t96 - _hc1[4]*_t25*_t62*_t79 - _hc1[7]*_t67 + _t25*_t81 + _t25*_t83 - _t25*_t89 + _t25*_t91 - _t48*_t71*_t88 + _t49*_t91 - _t55*_t96 - 0.2e1*_t56*_t94 + 0.2e1*_t63*_t93 - _t69*_t71*_t92 + _t79*_t94*_t95;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9]*_t74 + _hc1[4]*_t100*_t88 + 0.3e1*_hc1[7]*_t73 + _hc1[9]*_t14 - _t100*_t101 + _t100*_t95*_t99 + _t101*_t48 + _t55*_t98 - 0.3e1*_t56*_t99 - _t88*_t97 + _t92*_t97;
  out[19] = d3f_drs3;
#endif
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t12*_t17;
  const double _t19 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t21 = 0.2e1*_t12*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t23 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t24 = (0.3e1 / 0.2e1)*_t22 + (0.3e1 / 0.2e1)*_t23;
  const double _t25 = (_t7 * _t7);
  const double _t26 = _t11*_t25;
  const double _t27 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[4]*_t18;
  const double _t29 = _t24*_t26;
  const double _t30 = _t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_hc0[5];
  const double _t32 = _t16*_t21;
  const double _t33 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = ((_hc0[4]) * (_hc0[4]));
  const double _t35 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t36 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t37 = (0.3e1 / 0.2e1)*_t35 + (0.3e1 / 0.2e1)*_t36;
  const double _t38 = 0.2e1*_t30;
  const double _t39 = _t22 + _t23;
  const double _t40 = _t1*_t11*_t24*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t21*_t34;
  const double _t42 = _hc0[1]*_t14;
  const double _t43 = _t26*_t37;
  const double _t44 = _hc0[1]*_t33;
  const double _t45 = 0.2e1*_hc0[4];
  const double _t46 = _t11*_t24*_t7;
  const double _t47 = _t39*_t46;
  const double _t48 = 0.3e1*_hc0[7];
  const double _t49 = _t14*_t43;
  const double _t50 = 0.3e1*_hc0[4];
  const double _t51 = _t14*_t47;
  const double _t52 = 0.2e1*_hc0[11];
  const double _t53 = _hc0[10]*_t18;
  const double _t54 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t21*_t55;
#endif

  const double f = _t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t15;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t10*_t14*_t8*_t9 - _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 - 0.3e1*_hc0[2]*_t19 + _hc0[3]*_t15;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t15 + _t24*_t27;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t28 + _hc0[1]*_t30 + _hc0[5]*_t15;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[4]*_t32 + _hc0[6]*_t15 - _t16*_t33 - _t19*_t31;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_t38 + _hc0[7]*_t15 - _t18*_t34 + _t27*_t37 + _t40*_t7;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[1]*_t41 - _hc0[7]*_t19 + _hc0[8]*_t15 - _t28*_t31 + _t30*_t31 + _t42*_t43 + _t42*_t47 - _t44*_t45;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + _hc0[9]*_t15 + 0.2e1*_t1*_t11*_t37*_t39*_t7 + _t1*_t46*(_t35 + _t36) + _t27*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) - _t28*_t48 + _t30*_t48 - 0.3e1*_t33*_t34 + _t40*((0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t23) + _t49*_t50 + _t50*_t51;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t15;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[10]*_t19 + _hc0[11]*_t10*_t14*_t8*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t32 + _hc0[12]*_t15 - _hc0[2]*_t53 - _t19*_t52;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[10]*_t28 + _hc0[10]*_t30 + _hc0[13]*_t15;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_t10*_t20*_t8*_t9 - _hc0[10]*_t44 + _hc0[11]*_t10*_t14*_t24*_t25*_t9 - _hc0[11]*_t28 - _hc0[13]*_t19 + _hc0[14]*_t10*_t14*_t8*_t9 - _hc0[5]*_t53;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[10]*_t33*_t45 + _hc0[10]*_t41 + _hc0[10]*_t49 + _hc0[10]*_t51 + _hc0[13]*_t38 + _hc0[15]*_t15 - _hc0[7]*_t53 - _t28*_t54;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t10*_t14*_t8*_t9 - _t18*_t55;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t56 - _hc0[16]*_t19 + _hc0[17]*_t15 - _t52*_t53;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[16]*_t28 + _hc0[16]*_t30 + _hc0[18]*_t15 + _hc0[4]*_t56 - _t33*_t55 - _t53*_t54;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 - 0.3e1*_hc0[16]*_t53 + _hc0[19]*_t15;
  out[19] = d3f_drs3;
#endif
}

static inline void ff(const xc_func_type *p, double z, double t, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (t * t * t);
  const double _t8 = 0.80000000000000004*_t7;
  const double _t9 = pow(_t6, _t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = log(_t6);
  const double _t11 = _t10*_t9;
  const double _t12 = 2.4000000000000004*(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 4.8000000000000007*_t11;
  const double _t14 = (t * t * t * t);
  const double _t15 = (_t10 * _t10)*_t9;
  const double _t16 = _t9*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t18 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t19 = (0.1e1 / 0.2e1)*_t17 + (0.1e1 / 0.2e1)*_t18;
  const double _t20 = (0.1e1 / (_t6));
  const double _t21 = _t20*_t9;
  const double _t22 = _t19*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _t19*_t20;
  const double _t24 = _t11*_t23;
  const double _t25 = pow(t, 0.5e1);
  const double _t26 = 1.9200000000000004*_t25;
  const double _t27 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t28 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t29 = (0.1e1 / 0.2e1)*_t27 + (0.1e1 / 0.2e1)*_t28;
  const double _t30 = _t21*_t29;
  const double _t31 = (_t19 * _t19);
  const double _t32 = (0.1e1 / (_t6 * _t6));
  const double _t33 = _t31*_t32;
  const double _t34 = 0.64000000000000012*_t16;
  const double _t35 = _t19*_t32;
  const double _t36 = -_t19;
  const double _t37 = _t36*_t9;
  const double _t38 = _t35*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _t11*_t26;
  const double _t40 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t41 = _t40*_t9;
  const double _t42 = _t34*_t35;
  const double _t43 = -_t17 - _t18;
  const double _t44 = _t31*_t34*_t40;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t13*t + 5.7600000000000016*_t14*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 13.824000000000005*(_t10 * _t10 * _t10)*_t16 + _t13 + 34.560000000000009*_t15*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t22*_t8;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t12*_t22 + _t24*_t26;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 15.360000000000003*_t14*_t24 + 4.6080000000000014*_t15*_t23*pow(t, 0.7e1) + 4.8000000000000007*_t22*t;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t30*_t8 + _t33*_t34 + _t38*_t8;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 1.5360000000000005*_t11*_t33*pow(t, 0.8e1) + _t12*_t30 + _t12*_t38 + _t20*_t29*_t39 + 3.8400000000000007*_t25*_t33*_t9 + _t35*_t36*_t39;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.51200000000000012*(_t19 * _t19 * _t19)*_t41*pow(t, 0.9e1) + _t19*_t36*_t41*_t43*_t8 + _t21*_t8*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) + 1.6000000000000001*_t29*_t32*_t37*_t7 - _t29*_t35*_t8*_t9 + _t29*_t42 + _t36*_t44 + _t42*(_t27 + _t28) + _t43*_t44;
  out[9] = d3f_dz3;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  double _hc0[4];
  f_pw_zeta0(p, _t2, _hc0);
  double _hc1[10];
  mbeta(p, _t2, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);
  const double _t7 = _hc1[0]/xc_expm1(-_hc0[0]*_t6);
  const double _t8 = _t6*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t5*_t7*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _hc0[0] + _t4*xc_log1p(_hc1[0]*_t8/(_t7*_t8 + 0.1e1))/_t3;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = _t5/pow(na, 0.7e1 / 0.6e1);
  const double _t7 = sqrt(gaa);
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1)*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t10 = (0.1e1 / 0.48e2)*_t9/(na * na * POW_1_3(na));
  const double _t11 = M_CBRT3;
  const double _t12 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = (M_PI * M_PI);
  const double _t16 = _t14*_t15;
  const double _t20 = (gaa * gaa);
  const double _t23 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.1e1 / (_t15));
  const double _t32 = _t13*_t31;
  const double _t34 = (0.1e1 / (na * POW_1_3(na)));
  const double _t35 = (0.1e1 / 0.6e1)*_t3*_t34;
  const double _t40 = (0.1e1 / (_t13 * _t13));
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, (0.1e1 / 0.12e2)*_t6*_t8, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t14*_t18;
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = _t11*_t12*_t19*_t21;
  const double _t24 = _t10*gaa + (0.1e1 / 0.768e3)*_t22*_t23;
  const double _t25 = _hc1[0]*_t16;
  const double _t26 = _t18*_t24;
  const double _t27 = _t25*_t26 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(_t30);
  const double _t36 = (0.1e1 / ((_t30 + 0.1e1)));
  const double _t37 = -_hc1[4]*_t35 - 0.7e1 / 0.72e2*_hc2[1]*_t5*_t8/pow(na, 0.13e2 / 0.6e1);
  const double _t38 = _t16*_t37;
  const double _t39 = _t24*_t28;
  const double _t41 = (0.1e1 / (_t17 * _t17));
  const double _t42 = _t17 + 0.1e1;
  const double _t43 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t21*_t40*_t41*_t42/pow(na, 0.6e1) + (0.1e1 / 0.768e3)*_t11*_t12*_t14*_t18*_t20*_t23*_t37 - 0.7e1 / 0.1152e4*_t22/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t9*gaa/(na * na * na * POW_1_3(na));
  const double _t44 = _t18*_t25;
  const double _t45 = _t24*_t25/(_t27 * _t27);
  const double _t46 = (0.1e1 / 0.24e2)*pow(M_PI, 0.13e2 / 0.6e1)*_hc2[1]*_t14*_t6/_t7;
  const double _t47 = (0.1e1 / 0.384e3)*_hc1[0]*_t11*_t12*_t19*_t23*gaa + (0.1e1 / 0.6144e4)*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.17e2 / 0.6e1)*_hc2[1]*_t19*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1) + _t10;

  const double zk = _t33;
  const double dF_dna = _t33 + na*(-_hc0[1]*_t35 + _t13*_t31*_t36*(_t29*_t43 + _t38*_t39 + _t45*((0.1e1 / 0.6e1)*(M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_hc1[0]*_t1*_t24*_t34*_t40*_t41*_t42 - _t26*_t38 - _t43*_t44)));
  const double dF_dgaa = _t32*_t36*na*(_t29*_t47 + _t39*_t46 + _t45*(-_t26*_t46 - _t44*_t47));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = pow(na, -0.7e1 / 0.6e1);
  const double _t11 = (0.1e1 / 0.12e2)*_t10;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t13 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t14 = (0.1e1 / 0.48e2)*_t12*_t13;
  const double _t15 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = M_CBRT3;
  const double _t17 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (M_PI * M_PI);
  const double _t21 = _t19*_t20;
  const double _t28 = (gaa * gaa);
  const double _t29 = (0.1e1 / 0.768e3)*_t28;
  const double _t37 = (0.1e1 / (_t20));
  const double _t38 = _t18*_t37;
  const double _t40 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = (0.1e1 / 0.6e1)*_t40;
  const double _t42 = _t3*_t41;
  const double _t47 = pow(na, -0.13e2 / 0.6e1);
  const double _t48 = (0.7e1 / 0.72e2)*_t47;
  const double _t52 = (0.7e1 / 0.144e3)*_t13/(na * na * na * POW_1_3(na));
  const double _t53 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t54 = _t28*_t53;
  const double _t56 = POW_1_3(0.18e2);
  const double _t57 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t58 = (0.1e1 / (_t18 * _t18));
  const double _t66 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t75 = _t10*_t19;
  const double _t76 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t77 = (0.1e1 / (_t5));
  const double _t83 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t85 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t86 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t96 = (0.2e1 / 0.9e1)*_t12;
  const double _t97 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = _t97*_t98;
  const double _t103 = _t5*_t85;
  const double _t104 = M_CBRT2;
  const double _t113 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t114 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t115 = (0.1e1 / 0.9216e4)*_t28;
  const double _t118 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t120 = pow(M_PI, 0.6e1)*_t113*_t114;
  const double _t127 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t129 = pow(na, -0.5e1 / 0.2e1);
  const double _t139 = (0.1e1 / (_t86));
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, _t11*_t9, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t22 = xc_expm1(-_hc0[0]*_t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t19*_t23;
  const double _t25 = _t16*_t17*_t24;
  const double _t26 = _hc1[0]*_t25;
  const double _t27 = _t15*_t26;
  const double _t30 = _t14*gaa + _t27*_t29;
  const double _t31 = _hc1[0]*_t21;
  const double _t32 = _t23*_t30;
  const double _t33 = _t31*_t32 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t31*_t34;
  const double _t36 = _t30*_t35;
  const double _t39 = _hc0[0] + _t38*xc_log1p(_t36);
  const double _t43 = _t36 + 0.1e1;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _hc1[4]*_t3;
  const double _t46 = _hc2[1]*_t9;
  const double _t49 = -_t41*_t45 - _t46*_t48;
  const double _t50 = _t21*_t49;
  const double _t51 = _t30*_t34;
  const double _t55 = (0.1e1 / 0.4608e4)*_hc1[0]*_t28;
  const double _t59 = (0.1e1 / (_t22 * _t22));
  const double _t60 = _t22 + 0.1e1;
  const double _t61 = _t59*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _hc0[1]*_t62;
  const double _t64 = _t56*_t57*_t63/pow(na, 0.6e1);
  const double _t65 = (0.1e1 / 0.768e3)*_t15*_t16*_t17*_t19*_t23*_t28*_t49 - 0.7e1 / 0.1152e4*_t26*_t54 - _t52*gaa - _t55*_t64;
  const double _t67 = _t32*_t50;
  const double _t68 = _t23*_t31;
  const double _t69 = _t65*_t68;
  const double _t70 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t30*_t40*_t58*_t59*_t60*_t66 - _t67 - _t69;
  const double _t71 = (0.1e1 / (_t33 * _t33));
  const double _t72 = _t31*_t71;
  const double _t73 = _t30*_t72;
  const double _t74 = _t35*_t65 + _t50*_t51 + _t70*_t73;
  const double _t78 = _hc2[1]*_t77;
  const double _t79 = _t6*_t76*_t78;
  const double _t80 = (0.1e1 / 0.24e2)*_t79;
  const double _t81 = _t75*_t80;
  const double _t82 = (0.1e1 / 0.384e3)*_t27;
  const double _t84 = _t24*_t83/pow(na, 0.35e2 / 0.6e1);
  const double _t87 = _hc2[1]*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = _t14 + _t82*gaa + (0.1e1 / 0.6144e4)*_t84*_t88;
  const double _t90 = _t68*_t89;
  const double _t91 = -_t32*_t75*_t80 - _t90;
  const double _t92 = _t35*_t89 + _t51*_t81 + _t73*_t91;
  const double _t93 = _t38*_t44;
  const double _t94 = _t92*_t93;
  const double _t95 = _hc0[1]*_t3;
  const double _t100 = (0.1e1 / 0.36e2)*_hc0[2]*_t99;
  const double _t101 = _t38/(_t43 * _t43);
  const double _t102 = _t101*_t74;
  const double _t105 = _hc2[5]*_t104/_t7;
  const double _t106 = (0.7e1 / 0.144e3)*_t103*_t105/pow(na, 0.7e1 / 0.2e1) - _t42*(-_hc1[7]*_t42 - _hc2[5]*_t48*_t9) + _t45*_t96 + (0.91e2 / 0.432e3)*_t46/pow(na, 0.19e2 / 0.6e1);
  const double _t107 = _t106*_t21;
  const double _t108 = 0.2e1*_t65;
  const double _t109 = _t108*_t50;
  const double _t110 = _t50*_t71;
  const double _t111 = _t30*_t70;
  const double _t112 = _hc1[0]*_t63;
  const double _t116 = _hc1[0]*_t62;
  const double _t117 = ((_hc0[1]) * (_hc0[1]));
  const double _t119 = _hc1[0]*_t117*_t118;
  const double _t121 = (_t60 * _t60)/(_t22 * _t22 * _t22);
  const double _t122 = (0.1e1 / 0.2304e4)*_t64;
  const double _t123 = (M_PI * M_PI * M_PI * M_PI)*_hc0[2]*_t113*_t114*_t115*_t116 + _t106*_t15*_t25*_t29 + (0.1e1 / 0.432e3)*_t112*_t28*_t56*_t57/pow(na, 0.7e1) - _t115*_t119*_t120*_t61 + _t117*_t118*_t120*_t121*_t55 - _t122*_t28*_t49 + (0.35e2 / 0.216e3)*_t13*gaa/(na * na * na * na * POW_1_3(na)) - 0.7e1 / 0.576e3*_t25*_t49*_t54 + (0.119e3 / 0.3456e4)*_t26*_t28/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t124 = _t70*_t72;
  const double _t125 = _t31/(_t33 * _t33 * _t33);
  const double _t126 = _t111*_t125;
  const double _t128 = -_t92;
  const double _t130 = -0.1e1 / 0.48e2*_t105*_t129*_t77*_t85 - 0.7e1 / 0.144e3*_t47*_t78*_t8;
  const double _t131 = _t130*_t21;
  const double _t132 = _t50*_t89;
  const double _t133 = _t30*_t91;
  const double _t134 = -_hc1[0]*_t122*gaa - 0.1e1 / 0.36864e5*sqrt(0.3e1)*pow(M_PI, 0.9e1 / 0.2e1)*_t104*_t63*_t87/pow(na, 0.43e2 / 0.6e1) + (0.1e1 / 0.768e3)*_t130*_t15*_t16*_t17*_t19*_t23*_t28 + (0.1e1 / 0.384e3)*_t15*_t16*_t17*_t19*_t23*_t49*gaa - 0.7e1 / 0.9216e4*_t24*_t83*_t88/pow(na, 0.41e2 / 0.6e1) - 0.7e1 / 0.576e3*_t26*_t53*gaa - _t52;
  const double _t135 = _t72*_t91;
  const double _t136 = _t11*_t79;
  const double _t137 = _t136*_t19;
  const double _t138 = -_t137*_t32 - 0.2e1*_t90;
  const double _t140 = (0.7e1 / 0.12288e5)*_hc2[1]*_t103*_t84 + _t82;

  const double zk = _t39;
  const double dF_dna = _t39 + na*(-_hc0[1]*_t42 + _t18*_t37*_t44*_t74);
  const double dF_dgaa = _t94*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t40*_t95 + 0.2e1*_t74*_t93 + na*(_t100/(M_CBRTPI * M_CBRTPI) - _t102*_t74 + _t93*(_t107*_t51 + _t108*_t124 + _t109*_t34 + 0.2e1*_t110*_t111 + _t123*_t35 + _t126*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t30*_t40*_t58*_t59*_t60*_t66 - 0.2e1*_t67 - 0.2e1*_t69) + _t73*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t40*_t58*_t59*_t60*_t65*_t66 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t30*_t40*_t49*_t58*_t59*_t60*_t66 + (0.1e1 / 0.36e2)*_hc1[0]*_t117*_t118*_t127*_t30*_t59*_t60*_t97*_t98 - _t1*_t112*_t30*_t66*_t96 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t100*_t116*_t30 - _t107*_t32 - _t109*_t23 - 0.1e1 / 0.18e2*_t119*_t121*_t127*_t30*_t99 - _t123*_t68)) + _t95*_t96);
  const double d2F_dna_dgaa = _t94 + na*(_t102*_t128 + _t93*(_t110*_t133 + _t111*_t71*_t81 + _t124*_t89 + _t126*_t138 + _t131*_t51 + _t132*_t34 + _t134*_t35 + _t135*_t65 + _t34*_t65*_t81 + _t73*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t40*_t58*_t59*_t60*_t66*_t89 + (0.1e1 / 0.48e2)*pow(M_PI, 0.23e2 / 0.6e1)*_hc0[1]*_hc2[1]*_t104*_t129*_t30*_t58*_t59*_t60*_t77*_t85 - _t10*_t24*_t65*_t80 - _t131*_t32 - _t132*_t23 - _t134*_t68)));
  const double d2F_dgaa2 = _t101*_t128*_t92*na + _t93*na*(-0.1e1 / 0.48e2*_hc2[1]*_t139*_t51*_t6*_t75*_t76 + _t125*_t133*_t138 + _t133*_t137*_t71 + 0.2e1*_t135*_t89 + _t137*_t34*_t89 + _t140*_t35 + _t73*((0.1e1 / 0.48e2)*_hc2[1]*_t10*_t139*_t19*_t23*_t30*_t6*_t76 - _t136*_t24*_t89 - _t140*_t68));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t8 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = pow(na, -0.7e1 / 0.6e1);
  const double _t12 = (0.1e1 / 0.12e2)*_t11;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t15 = (0.1e1 / 0.48e2)*_t13*_t14;
  const double _t16 = (gaa * gaa);
  const double _t17 = M_CBRT3;
  const double _t19 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t20 = 0.1e1 - M_LN2;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (M_PI * M_PI);
  const double _t23 = _t21*_t22;
  const double _t30 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.1e1 / 0.768e3)*_t30;
  const double _t39 = (0.1e1 / (_t22));
  const double _t40 = _t20*_t39;
  const double _t42 = (0.1e1 / (na * POW_1_3(na)));
  const double _t43 = (0.1e1 / 0.6e1)*_t42;
  const double _t44 = _t4*_t43;
  const double _t49 = pow(na, -0.13e2 / 0.6e1);
  const double _t50 = (0.7e1 / 0.72e2)*_t49;
  const double _t55 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t56 = (0.7e1 / 0.144e3)*_t14*_t55;
  const double _t57 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = POW_1_3(0.18e2);
  const double _t60 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t61 = _t59*_t60;
  const double _t62 = _t61/pow(na, 0.6e1);
  const double _t64 = (0.1e1 / (_t20 * _t20));
  const double _t75 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t83 = (0.1e1 / (_t6));
  const double _t86 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t87 = _t7*_t86;
  const double _t88 = _t11*_t87;
  const double _t89 = _t21*_t88;
  const double _t91 = (0.1e1 / 0.384e3)*_t30;
  const double _t93 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t94 = pow(na, -0.35e2 / 0.6e1);
  const double _t95 = _t93*_t94;
  const double _t96 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t111 = (0.2e1 / 0.9e1)*_t13;
  const double _t112 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t114 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t115 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t116 = _t114*_t115;
  const double _t117 = (0.1e1 / 0.36e2)*_t116;
  const double _t122 = pow(na, -0.19e2 / 0.6e1);
  const double _t123 = (0.91e2 / 0.432e3)*_t122;
  const double _t124 = _t6*_t93;
  const double _t126 = pow(na, -0.7e1 / 0.2e1);
  const double _t127 = M_CBRT2;
  const double _t128 = _t127/_t8;
  const double _t129 = _t126*_t128;
  const double _t130 = (0.7e1 / 0.144e3)*_t129;
  const double _t131 = _t10*_t50;
  const double _t139 = (0.35e2 / 0.216e3)*_t14/(na * na * na * na * POW_1_3(na));
  const double _t140 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t141 = pow(na, -0.7e1);
  const double _t143 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t144 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t147 = (M_PI * M_PI * M_PI * M_PI);
  const double _t150 = pow(M_PI, 0.6e1);
  const double _t152 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t157 = (0.1e1 / 0.4608e4)*_t143;
  const double _t165 = (0.7e1 / 0.576e3)*_t57;
  const double _t166 = (0.1e1 / 0.2304e4)*_t62;
  const double _t176 = _t1*_t75;
  const double _t181 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t182 = _t117*_t181;
  const double _t184 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t185 = (0.1e1 / 0.18e2)*_t116;
  const double _t197 = (0.7e1 / 0.144e3)*_t49;
  const double _t200 = pow(na, -0.5e1 / 0.2e1);
  const double _t201 = _t128*_t200;
  const double _t202 = (0.1e1 / 0.48e2)*_t201;
  const double _t209 = pow(na, -0.41e2 / 0.6e1);
  const double _t212 = pow(na, -0.43e2 / 0.6e1);
  const double _t213 = sqrt(0.3e1);
  const double _t214 = pow(M_PI, 0.9e1 / 0.2e1);
  const double _t224 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t235 = (0.1e1 / (_t96));
  const double _t249 = (0.2e1 / 0.3e1)*_t13;
  const double _t250 = (0.1e1 / 0.12e2)*_t116;
  const double _t251 = (0.1e1 / (na * na * na * na));
  const double _t252 = (0.14e2 / 0.27e2)*_t55;
  const double _t253 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t254 = (0.1e1 / 0.9e1)*_t114*_t253;
  const double _t261 = _t111*_t4;
  const double _t274 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t275 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t277 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t279 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t281 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t291 = pow(M_PI, 0.5e1);
  const double _t292 = pow(M_PI, 0.7e1);
  const double _t293 = _t176*_t249;
  const double _t310 = pow(na, -0.17e2 / 0.2e1);
  const double _t320 = pow(na, -0.23e2 / 0.6e1);
  const double _t322 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t327 = (0.1e1 / 0.96e2)*_t93;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, _t10*_t12, _hc1);
  double _hc2[10];
  mbeta(p, _t5, 0, _hc2);
  const double _t18 = _hc1[0]*_t17;
  const double _t24 = xc_expm1(-_hc0[0]*_t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t21*_t25;
  const double _t27 = _t19*_t26;
  const double _t28 = _t18*_t27;
  const double _t29 = _t16*_t28;
  const double _t32 = _t15*gaa + _t29*_t31;
  const double _t33 = _hc1[0]*_t23;
  const double _t34 = _t25*_t32;
  const double _t35 = _t33*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t33*_t36;
  const double _t38 = _t32*_t37;
  const double _t41 = _hc0[0] + _t40*xc_log1p(_t38);
  const double _t45 = _t38 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _hc1[4]*_t4;
  const double _t48 = _hc2[1]*_t10;
  const double _t51 = -_t43*_t47 - _t48*_t50;
  const double _t52 = _t23*_t51;
  const double _t53 = _t32*_t36;
  const double _t54 = _t52*_t53;
  const double _t58 = _t28*_t57;
  const double _t63 = _t24 + 0.1e1;
  const double _t65 = (0.1e1 / (_t24 * _t24));
  const double _t66 = _t64*_t65;
  const double _t67 = _t63*_t66;
  const double _t68 = _hc0[1]*_t67;
  const double _t69 = _hc1[0]*_t68;
  const double _t70 = _t16*_t69;
  const double _t71 = (0.1e1 / 0.768e3)*_t16*_t17*_t19*_t21*_t25*_t30*_t51 - 0.7e1 / 0.1152e4*_t16*_t58 - _t56*gaa - 0.1e1 / 0.4608e4*_t62*_t70;
  const double _t72 = _t37*_t71;
  const double _t73 = (0.1e1 / (_t35 * _t35));
  const double _t74 = _t33*_t73;
  const double _t76 = _t34*_t52;
  const double _t77 = _t25*_t33;
  const double _t78 = _t71*_t77;
  const double _t79 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t32*_t42*_t63*_t64*_t65*_t75 - _t76 - _t78;
  const double _t80 = _t32*_t79;
  const double _t81 = _t74*_t80;
  const double _t82 = _t54 + _t72 + _t81;
  const double _t84 = _hc2[1]*_t83;
  const double _t85 = (0.1e1 / 0.24e2)*_t84;
  const double _t90 = _t85*_t89;
  const double _t92 = _t28*_t91;
  const double _t97 = _hc2[1]*_t96;
  const double _t98 = pow(M_PI, 0.17e2 / 0.6e1)*_t26;
  const double _t99 = _t97*_t98;
  const double _t100 = _t15 + _t92*gaa + (0.1e1 / 0.6144e4)*_t95*_t99;
  const double _t101 = _t100*_t37;
  const double _t102 = _t34*_t89;
  const double _t103 = _t100*_t77;
  const double _t104 = -_t102*_t85 - _t103;
  const double _t105 = _t32*_t74;
  const double _t106 = _t104*_t105;
  const double _t107 = _t101 + _t106 + _t53*_t90;
  const double _t108 = _t40*_t46;
  const double _t109 = _t107*_t108;
  const double _t110 = _hc0[1]*_t4;
  const double _t113 = _hc0[2]*_t112;
  const double _t118 = -_t82;
  const double _t119 = _t40/(_t45 * _t45);
  const double _t120 = _t119*_t82;
  const double _t121 = _t118*_t120;
  const double _t125 = _hc2[5]*_t124;
  const double _t132 = -_hc1[7]*_t44 - _hc2[5]*_t131;
  const double _t133 = _t111*_t47 + _t123*_t48 + _t125*_t130 - _t132*_t44;
  const double _t134 = _t133*_t23;
  const double _t135 = _t36*_t52;
  const double _t136 = 0.2e1*_t71;
  const double _t137 = _t52*_t73;
  const double _t138 = 0.2e1*_t80;
  const double _t142 = _t61*_t70;
  const double _t145 = _hc1[0]*_t144*_t16;
  const double _t146 = (0.1e1 / 0.9216e4)*_t143*_t145;
  const double _t148 = _hc0[2]*_t67;
  const double _t149 = _t147*_t148;
  const double _t151 = ((_hc0[1]) * (_hc0[1]));
  const double _t153 = _t151*_t152;
  const double _t154 = _t63*_t65;
  const double _t155 = _t153*_t154;
  const double _t156 = _t150*_t155;
  const double _t158 = (_t63 * _t63);
  const double _t159 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t160 = _t158*_t159;
  const double _t161 = _t153*_t160;
  const double _t162 = _t145*_t150*_t161;
  const double _t163 = _t17*_t27;
  const double _t164 = _t163*_t51;
  const double _t167 = _t51*_t68;
  const double _t168 = _t16*_t163;
  const double _t169 = _t168*_t31;
  const double _t170 = _t133*_t169 + _t139*gaa + (0.119e3 / 0.3456e4)*_t140*_t29 + (0.1e1 / 0.432e3)*_t141*_t142 + _t146*_t149 - _t146*_t156 + _t157*_t162 - _t16*_t164*_t165 - _t16*_t166*_t167;
  const double _t171 = _t74*_t79;
  const double _t172 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t32*_t42*_t63*_t64*_t65*_t75 - 0.2e1*_t76 - 0.2e1*_t78;
  const double _t173 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t174 = _t173*_t33;
  const double _t175 = _t174*_t80;
  const double _t177 = _hc1[0]*_t32;
  const double _t178 = _t177*_t63;
  const double _t179 = _t178*_t66;
  const double _t180 = _hc0[1]*_t176*_t179;
  const double _t183 = _hc0[2]*_t179;
  const double _t186 = _t161*_t184;
  const double _t187 = _t177*_t186;
  const double _t188 = _t134*_t34;
  const double _t189 = _t25*_t52;
  const double _t190 = _t170*_t77;
  const double _t191 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t42*_t63*_t64*_t65*_t71*_t75 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t32*_t42*_t51*_t63*_t64*_t65*_t75 + (0.1e1 / 0.36e2)*_hc1[0]*_t114*_t115*_t151*_t152*_t184*_t32*_t63*_t65 - _t111*_t180 - _t136*_t189 - _t182*_t183 - _t185*_t187 - _t188 - _t190;
  const double _t192 = _t105*_t191 + _t134*_t53 + _t135*_t136 + _t136*_t171 + _t137*_t138 + _t170*_t37 + _t172*_t175;
  const double _t193 = _t108*_t192;
  const double _t194 = -_t107;
  const double _t195 = _t120*_t194;
  const double _t196 = _t84*_t9;
  const double _t198 = _hc2[5]*_t83;
  const double _t199 = _t198*_t93;
  const double _t203 = -_t196*_t197 - _t199*_t202;
  const double _t204 = _t203*_t23;
  const double _t205 = _t100*_t52;
  const double _t206 = _t36*_t90;
  const double _t207 = _t104*_t32;
  const double _t208 = (0.7e1 / 0.576e3)*_t58;
  const double _t210 = _t93*_t99;
  const double _t211 = _t166*_t69;
  const double _t215 = _t127*_t68;
  const double _t216 = _t213*_t214*_t215*_t97;
  const double _t217 = (0.1e1 / 0.768e3)*_t16*_t17*_t19*_t203*_t21*_t25*_t30 + (0.1e1 / 0.384e3)*_t17*_t19*_t21*_t25*_t30*_t51*gaa - _t208*gaa - 0.7e1 / 0.9216e4*_t209*_t210 - _t211*gaa - 0.1e1 / 0.36864e5*_t212*_t216 - _t56;
  const double _t218 = _t104*_t74;
  const double _t219 = _t73*_t90;
  const double _t220 = _t100*_t74;
  const double _t221 = _t12*_t84*_t87;
  const double _t222 = _t21*_t221;
  const double _t223 = -0.2e1*_t103 - _t222*_t34;
  const double _t225 = _t204*_t34;
  const double _t226 = _t205*_t25;
  const double _t227 = _t26*_t71;
  const double _t228 = _t85*_t88;
  const double _t229 = _t217*_t77;
  const double _t230 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t100*_t42*_t63*_t64*_t65*_t75 + (0.1e1 / 0.48e2)*_hc0[1]*_hc2[1]*_t127*_t200*_t224*_t32*_t63*_t64*_t65*_t83*_t93 - _t225 - _t226 - _t227*_t228 - _t229;
  const double _t231 = _t105*_t230 + _t137*_t207 + _t175*_t223 + _t204*_t53 + _t205*_t36 + _t206*_t71 + _t217*_t37 + _t218*_t71 + _t219*_t80 + _t220*_t79;
  const double _t232 = _t108*_t231;
  const double _t233 = _t119*_t194;
  const double _t234 = _t107*_t233;
  const double _t236 = _hc2[1]*_t235;
  const double _t237 = (0.1e1 / 0.48e2)*_t236*_t89;
  const double _t238 = _hc2[1]*_t124*_t98;
  const double _t239 = (0.7e1 / 0.12288e5)*_t238*_t94 + _t92;
  const double _t240 = _t222*_t36;
  const double _t241 = _t222*_t73;
  const double _t242 = 0.2e1*_t100;
  const double _t243 = _t239*_t77;
  const double _t244 = _t221*_t26;
  const double _t245 = (0.1e1 / 0.48e2)*_hc2[1]*_t11*_t21*_t235*_t25*_t32*_t7*_t86 - _t100*_t244 - _t243;
  const double _t246 = _t174*_t223;
  const double _t247 = _t100*_t240 + _t105*_t245 + _t207*_t241 + _t207*_t246 + _t218*_t242 - _t237*_t53 + _t239*_t37;
  const double _t248 = _t108*_t247;
  const double _t255 = _t40/(_t45 * _t45 * _t45);
  const double _t256 = _t255*_t82;
  const double _t257 = _t118*_t256;
  const double _t258 = _t118*_t119;
  const double _t259 = 0.3e1*_t71;
  const double _t260 = _t134*_t259;
  const double _t262 = (0.4e1 / 0.9e1)*_t1*_t13*_t132*_t3 - 0.91e2 / 0.432e3*_t125*_t128/pow(na, 0.9e1 / 0.2e1) - _t131*(_hc2[5]*_t261 + _hc2[8]*_t112*_t117) - _t252*_t47 - _t44*(_hc1[7]*_t261 + _hc2[5]*_t10*_t123 + _hc2[8]*_t124*_t130 - _t44*(-_hc1[9]*_t44 - _hc2[8]*_t131)) - 0.1729e4 / 0.2592e4*_t48/pow(na, 0.25e2 / 0.6e1);
  const double _t263 = _t23*_t262;
  const double _t264 = _t134*_t73;
  const double _t265 = 0.3e1*_t80;
  const double _t266 = 0.3e1*_t170;
  const double _t267 = _t71*_t79;
  const double _t268 = _t173*_t52;
  const double _t269 = _t172*_t174;
  const double _t270 = _t269*_t79;
  const double _t271 = _t33/(_t35 * _t35 * _t35 * _t35);
  const double _t272 = _t172*_t80;
  const double _t273 = _t271*_t272;
  const double _t276 = _t16*_t18*_t275;
  const double _t278 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t280 = _t278*_t279;
  const double _t282 = _t276*_t281;
  const double _t283 = _hc0[1]*_hc0[2]*_t152;
  const double _t284 = (_t63 * _t63 * _t63);
  const double _t285 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t286 = _t144*_t156;
  const double _t287 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t152*_t16*_t17*_t275*_t277*_t63*_t65 + (0.1e1 / 0.144e3)*_hc0[1]*_t141*_t16*_t51*_t59*_t60*_t63*_t64*_t65 + (0.1e1 / 0.3072e4)*_hc0[2]*_t143*_t144*_t147*_t16*_t51*_t63*_t64*_t65 - 0.1e1 / 0.27648e5*_hc0[3]*_t276*_t67*_t75 + (0.1e1 / 0.512e3)*_hc1[0]*_t144*_t150*_t151*_t152*_t16*_t274*_t63*_t65 + (0.1e1 / 0.4608e4)*_hc1[0]*_t158*_t159*_t16*_t17*_t275*_t278*_t279*_t281 - 0.1e1 / 0.1536e4*_t133*_t16*_t62*_t68 - 0.7e1 / 0.384e3*_t133*_t168*_t57 - 0.455e3 / 0.648e3*_t14*gaa/(na * na * na * na * na * POW_1_3(na)) + (0.119e3 / 0.1152e4)*_t140*_t16*_t17*_t19*_t21*_t25*_t51 - 0.455e3 / 0.20736e5*_t142/pow(na, 0.8e1) + (0.1e1 / 0.1536e4)*_t143*_t144*_t150*_t151*_t152*_t158*_t159*_t16*_t51 - 0.1e1 / 0.3072e4*_t143*_t16*_t286*_t51 - 0.1e1 / 0.512e3*_t145*_t149*_t274 - 0.1e1 / 0.27648e5*_t154*_t280*_t282 + (0.1e1 / 0.768e3)*_t16*_t17*_t19*_t21*_t25*_t262*_t30 - 0.1e1 / 0.4608e4*_t160*_t276*_t277*_t283 - 0.1e1 / 0.256e3*_t162*_t274 - 0.1e1 / 0.4608e4*_t280*_t282*_t284*_t285 - 0.595e3 / 0.2592e4*_t29/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t288 = _t137*_t32;
  const double _t289 = _t191*_t32;
  const double _t290 = _t177*_t251;
  const double _t294 = _t148*_t181;
  const double _t295 = _t32*_t51;
  const double _t296 = (0.1e1 / 0.6e1)*_t116*_t186;
  const double _t297 = _hc1[0]*_t71;
  const double _t298 = -0.2e1*_t101 - 0.2e1*_t106 - _t222*_t53;
  const double _t299 = (0.91e2 / 0.864e3)*_t122*_t196 + (0.5e1 / 0.96e2)*_t129*_t199 - _t44*(-_hc2[8]*_t202*_t83*_t93 - _t197*_t198*_t9);
  const double _t300 = _t23*_t299;
  const double _t301 = _t100*_t134;
  const double _t302 = _t136*_t204;
  const double _t303 = 0.2e1*_t217;
  const double _t304 = 0.2e1*_t73;
  const double _t305 = _t205*_t304;
  const double _t306 = _t246*_t79;
  const double _t307 = _hc1[0]*gaa;
  const double _t308 = _t157*_t307;
  const double _t309 = _t144*_t161;
  const double _t311 = _t144*_t148;
  const double _t312 = pow(M_PI, 0.37e2 / 0.6e1)*_t310*_t7*_t97;
  const double _t313 = _t133*_t163*_t91*gaa + _t139 + (0.119e3 / 0.1728e4)*_t140*_t28*gaa + (0.1e1 / 0.216e3)*_t141*_t61*_t69*gaa + (0.1e1 / 0.2304e4)*_t143*_t150*_t307*_t309 + _t144*_t149*_t308 - 0.1e1 / 0.221184e6*_t144*_t155*_t312 - _t16*_t166*_t203*_t68 - 0.7e1 / 0.288e3*_t164*_t57*gaa - _t165*_t168*_t203 - 0.1e1 / 0.1152e4*_t167*_t62*gaa + _t169*_t299 + (0.119e3 / 0.27648e5)*_t210/pow(na, 0.47e2 / 0.6e1) + (0.1e1 / 0.3456e4)*_t216/pow(na, 0.49e2 / 0.6e1) - _t286*_t308 + (0.1e1 / 0.110592e6)*_t309*_t312 + (0.1e1 / 0.221184e6)*pow(M_PI, 0.25e2 / 0.6e1)*_t310*_t311*_t7*_t97;
  const double _t314 = (0.1e1 / 0.8e1)*_t84;
  const double _t315 = -_t102*_t314 - 0.3e1*_t103;
  const double _t316 = 0.2e1*_t230;
  const double _t317 = _t230*_t32;
  const double _t318 = _t32*_t84;
  const double _t319 = _t215*_t224;
  const double _t321 = _t213*_t318*_t320;
  const double _t323 = _hc1[0]*_t100;
  const double _t324 = _t194*_t298;
  const double _t325 = -_t247;
  const double _t326 = 0.2e1*_t233;
  const double _t328 = _hc2[5]*_t201*_t235*_t327 + (0.7e1 / 0.288e3)*_t236*_t49*_t9;
  const double _t329 = _t23*_t328;
  const double _t330 = _t239*_t52;
  const double _t331 = _t204*_t242;
  const double _t332 = -0.7e1 / 0.73728e5*_hc2[1]*_t212*_t213*_t214*_t215*_t6 + (0.1e1 / 0.768e3)*_t16*_t17*_t19*_t21*_t25*_t30*_t328 + (0.1e1 / 0.192e3)*_t17*_t19*_t203*_t21*_t25*_t30*gaa + (0.1e1 / 0.384e3)*_t17*_t19*_t21*_t25*_t30*_t51 - _t208 - 0.49e2 / 0.18432e5*_t209*_t238 - _t211;
  const double _t333 = _t207*_t223;
  const double _t334 = _t104*_t246;
  const double _t335 = _t223*_t80;
  const double _t336 = _t26*_t88;
  const double _t337 = _t100*_t84;
  const double _t338 = (0.1e1 / 0.24e2)*_hc2[1]*_t11*_t21*_t235*_t25*_t32*_t7*_t86 - 0.2e1*_t243 - 0.1e1 / 0.6e1*_t336*_t337;
  const double _t339 = _t271*_t315;
  const double _t340 = _t246*_t32;
  const double _t341 = _t107*na;
  const double _t342 = (0.5e1 / 0.8192e4)*pow(M_PI, 0.29e2 / 0.6e1)*_hc1[0]*_t84*_t95;
  const double _t343 = (0.1e1 / 0.32e2)*_hc2[1]/pow(gaa, 0.5e1 / 0.2e1);
  const double _t344 = _t239*_t314;
  const double _t345 = _t36*_t89;
  const double _t346 = (0.1e1 / 0.16e2)*_t236;
  const double _t347 = _t73*_t89;

  const double zk = _t41;
  const double dF_dna = _t41 + na*(-_hc0[1]*_t44 + _t20*_t39*_t46*_t82);
  const double dF_dgaa = _t109*na;
  const double d2F_dna2 = 0.2e1*_t108*_t82 - 0.1e1 / 0.3e1*_t110*_t42 + na*(_t110*_t111 + _t113*_t117 + _t121 + _t193);
  const double d2F_dna_dgaa = _t109 + na*(_t195 + _t232);
  const double d2F_dgaa2 = _t234*na + _t248*na;
  const double d3F_dna3 = _t110*_t249 + _t113*_t250 + 0.3e1*_t121 + 0.3e1*_t193 + na*(-0.1e1 / 0.36e2*_hc0[3]*_t251/M_PI + _t108*(_t105*((0.1e1 / 0.6e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t152*_t158*_t159*_t251*_t291*_t32 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t170*_t42*_t63*_t64*_t65*_t75 + (0.14e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t32*_t55*_t63*_t64*_t65*_t75 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t133*_t32*_t42*_t63*_t64*_t65*_t75 + _hc0[1]*_t1*_t42*_t51*_t63*_t64*_t65*_t71*_t75 + (0.1e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t114*_t181*_t253*_t32*_t63*_t64*_t65 + (0.1e1 / 0.36e2)*(M_PI * M_PI * M_PI)*_hc0[3]*_hc1[0]*_t251*_t32*_t63*_t64*_t65 + (0.1e1 / 0.12e2)*_hc1[0]*_t114*_t115*_t151*_t152*_t184*_t63*_t65*_t71 + (0.2e1 / 0.9e1)*_hc1[0]*_t114*_t151*_t152*_t158*_t159*_t184*_t253*_t32 + (0.1e1 / 0.6e1)*_hc1[0]*_t251*_t278*_t279*_t284*_t285*_t292*_t32 + (0.1e1 / 0.36e2)*_hc1[0]*_t251*_t278*_t279*_t292*_t32*_t63*_t65 + (0.1e1 / 0.12e2)*_t114*_t115*_t151*_t152*_t184*_t32*_t51*_t63*_t65 - _t153*_t178*_t184*_t254*_t65 - 0.1e1 / 0.12e2*_t154*_t283*_t290*_t291 - 0.1e1 / 0.6e1*_t160*_t280*_t290*_t292 - _t167*_t293*_t32 - _t189*_t266 - _t25*_t260 - _t250*_t294*_t295 - _t250*_t294*_t297 - _t263*_t34 - _t287*_t77 - _t293*_t69*_t71 - _t295*_t296 - _t296*_t297) + _t135*_t266 + 0.6e1*_t137*_t267 + _t171*_t266 + _t172*_t265*_t268 + _t175*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t42*_t63*_t64*_t65*_t71*_t75 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t32*_t42*_t51*_t63*_t64*_t65*_t75 + (0.1e1 / 0.18e2)*_hc1[0]*_t114*_t115*_t151*_t152*_t184*_t32*_t63*_t65 - 0.1e1 / 0.9e1*_t116*_t187 - 0.4e1 / 0.9e1*_t13*_t180 - _t181*_t183*_t185 - 0.2e1*_t188 - 0.4e1*_t189*_t71 - 0.2e1*_t190) + _t191*_t259*_t74 + 0.3e1*_t191*_t288 + _t259*_t270 + _t260*_t36 + _t263*_t53 + _t264*_t265 + 0.2e1*_t269*_t289 + _t273*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t32*_t42*_t63*_t64*_t65*_t75 - 0.3e1*_t76 - 0.3e1*_t78) + _t287*_t37) - _t110*_t252 - _t113*_t254 - _t120*_t192 + 0.2e1*_t192*_t258 + _t257*(-0.2e1*_t54 - 0.2e1*_t72 - 0.2e1*_t81));
  const double d3F_dna2_dgaa = 0.2e1*_t195 + 0.2e1*_t232 + na*(_t108*(_t100*_t270 + _t104*_t136*_t137 + _t105*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t217*_t42*_t63*_t64*_t65*_t75 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t127*_t200*_t224*_t63*_t64*_t65*_t71*_t83*_t93 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t100*_t42*_t51*_t63*_t64*_t65*_t75 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t203*_t32*_t42*_t63*_t64*_t65*_t75 + (0.1e1 / 0.36e2)*_hc1[0]*_t100*_t114*_t115*_t151*_t152*_t184*_t63*_t65 + (0.1e1 / 0.288e3)*_hc2[1]*_t144*_t151*_t152*_t213*_t32*_t320*_t322*_t63*_t65*_t83 - _t100*_t111*_t176*_t69 - 0.1e1 / 0.36e2*_t126*_t318*_t319*_t93 - _t148*_t182*_t323 - _t170*_t228*_t26 - _t185*_t186*_t323 - _t189*_t303 - _t25*_t301 - _t25*_t302 - _t300*_t34 - 0.1e1 / 0.144e3*_t309*_t321*_t322 - 0.1e1 / 0.288e3*pow(M_PI, 0.7e1 / 0.2e1)*_t311*_t321 - _t313*_t77) + _t135*_t303 + _t136*_t230*_t74 + _t136*_t306 + _t138*_t204*_t73 + _t138*_t223*_t268 + _t170*_t206 + _t170*_t218 + _t171*_t303 + _t173*_t272*_t90 + _t175*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t100*_t42*_t63*_t64*_t65*_t75 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t127*_t200*_t224*_t32*_t63*_t64*_t65*_t83*_t93 - _t221*_t227 - 0.2e1*_t225 - 0.2e1*_t226 - 0.2e1*_t229) + _t191*_t220 + _t207*_t264 + _t219*_t289 + _t241*_t267 + _t246*_t289 + _t269*_t317 + _t273*_t315 + _t288*_t316 + _t300*_t53 + _t301*_t36 + _t302*_t36 + _t305*_t79 + _t313*_t37) - _t120*_t231 + _t192*_t233 + _t231*_t258 + _t257*_t298);
  const double d3F_dna_dgaa2 = _t234 + _t248 + na*(_t108*(_t100*_t241*_t79 + _t104*_t241*_t71 + _t104*_t305 + _t105*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t239*_t42*_t63*_t64*_t65*_t75 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[1]*_t100*_t127*_t200*_t224*_t63*_t64*_t65*_t83*_t93 + (0.1e1 / 0.48e2)*_hc2[1]*_t11*_t21*_t235*_t25*_t7*_t71*_t86 - _t200*_t236*_t319*_t32*_t327 - _t217*_t244 - _t25*_t330 - _t25*_t331 - _t329*_t34 - _t332*_t77) + _t171*_t239 + _t173*_t222*_t335 + _t175*_t338 + _t204*_t207*_t304 + _t217*_t240 + _t218*_t303 + _t220*_t316 - _t237*_t36*_t71 - _t237*_t73*_t80 + _t241*_t317 + _t242*_t306 + _t245*_t288 + _t245*_t71*_t74 + _t268*_t333 + _t316*_t340 + _t329*_t53 + _t330*_t36 + _t331*_t36 + _t332*_t37 + _t334*_t71 + _t335*_t339) + _t120*_t325 + _t231*_t326 + _t256*_t324);
  const double d3F_dgaa3 = _t108*na*(0.3e1*_t100*_t334 - _t100*_t345*_t346 + (0.1e1 / 0.4e1)*_t104*_t337*_t347 + _t105*((0.1e1 / 0.16e2)*_hc2[1]*_t100*_t11*_t21*_t235*_t25*_t7*_t86 - _t102*_t343 - _t336*_t344 - _t342*_t66) + _t173*_t314*_t333*_t89 + _t174*_t207*_t338 - _t207*_t346*_t347 + 0.3e1*_t218*_t239 + 0.3e1*_t220*_t245 + _t245*_t314*_t32*_t347 + 0.2e1*_t245*_t340 + _t25*_t342*_t36*_t64 + _t333*_t339 + _t343*_t53*_t89 + _t344*_t345) + _t119*_t325*_t341 + _t247*_t326*na + _t255*_t324*_t341;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2));
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t6 + 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t6 + 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (_t9 * _t9 * _t9);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (0.1e1 / (_t11));
  const double _t15 = _t10*_t14;
  double _hc0[10];
  f_pw(p, _t3, _t4*(na - nb), _hc0);
  double _hc1[10];
  mbeta(p, _t3, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(_t5)/(pow(_t2, 0.7e1 / 0.6e1)*_t9), _hc1);
  const double _t16 = _hc1[0]/xc_expm1(-_hc0[0]*_t13*_t15);
  const double _t17 = _t15*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t5/((_t2 * _t2 * POW_1_3(_t2))*(_t9 * _t9)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t16*(_t5 * _t5)/((_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))*(_t9 * _t9 * _t9 * _t9)));

  const double zk = _hc0[0] + _t11*_t12*pow(_t9, 0.0041666666666666666*sqrt(0.3e1)*sqrt(M_PI)*_t13*pow(_t5, 0.3e1 / 0.2e1)/pow(_t2, 0.7e1 / 0.2e1))*xc_log1p(_hc1[0]*_t17/(_t16*_t17 + 0.1e1))/_t10;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1)*_t8;
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t6*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = _t16*_t17;
  const double _t19 = _t6*(-_t12 + 0.2e1*nb) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t14, _t18*_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t10*_t11*_t22;
  const double _t24 = (0.1e1 / 0.12e2)*_t23;
  const double _t25 = (_t21 * _t21 * _t21);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = sqrt(M_PI);
  const double _t28 = pow(_t7, 0.3e1 / 0.2e1);
  const double _t29 = _t26*_t27*_t28;
  const double _t30 = sqrt(0.3e1);
  const double _t31 = _t30/pow(_t1, 0.7e1 / 0.2e1);
  const double _t32 = 0.0041666666666666666*_t31;
  const double _t33 = pow(_t21, _t29*_t32);
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t36 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t37 = (_t21 * _t21);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t2*_t36*_t38;
  const double _t40 = _t35*_t39;
  const double _t41 = (0.1e1 / 0.48e2)*_t40;
  const double _t42 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t43 = M_CBRT3;
  const double _t44 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t45 = (_t7 * _t7);
  const double _t46 = (0.1e1 / (_t34));
  const double _t47 = (M_PI * M_PI);
  const double _t48 = _t46*_t47;
  const double _t49 = _t26*_t48;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t55 = (0.1e1 / 0.768e3)*_t54;
  const double _t64 = (0.1e1 / (_t47));
  const double _t65 = _t25*_t64;
  const double _t68 = (0.1e1 / 0.6e1)*_t3/(_t1 * POW_1_3(_t1));
  const double _t70 = _t10*_t9;
  const double _t71 = -0.7e1 / 0.72e2*_t22*_t70/pow(_t1, 0.13e2 / 0.6e1);
  const double _t72 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t73 = _t20*_t72;
  const double _t74 = my_piecewise3(_t19, 0, -_t73);
  const double _t75 = _t15*_t72;
  const double _t76 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17/POW_1_3(na) - _t75);
  const double _t77 = (0.1e1 / 0.2e1)*_t74 + (0.1e1 / 0.2e1)*_t76;
  const double _t78 = (0.1e1 / 0.12e2)*_t11*_t38*_t70;
  const double _t82 = pow(_t21, -0.5e1);
  const double _t84 = _t5/(_t1 * _t1);
  const double _t86 = (0.3e1 / 0.2e1)*_t74 + (0.3e1 / 0.2e1)*_t76;
  const double _t87 = -_t42*_t86;
  const double _t99 = _t27*_t28*_t32;
  const double _t100 = _t42*_t99;
  const double _t101 = log(_t21);
  const double _t102 = -0.014583333333333334*_t29*_t30/pow(_t1, 0.9e1 / 0.2e1);
  const double _t103 = my_piecewise3(_t13, 0, -_t75);
  const double _t104 = my_piecewise3(_t19, 0, (0.2e1 / 0.3e1)*_t16*_t17/POW_1_3(nb) - _t73);
  const double _t105 = (0.1e1 / 0.2e1)*_t103 + (0.1e1 / 0.2e1)*_t104;
  const double _t109 = (0.3e1 / 0.2e1)*_t103 + (0.3e1 / 0.2e1)*_t104;
  const double _t110 = -_t109*_t42;
  const double _t114 = (0.1e1 / 0.24e2)*_t23;
  double _hc0[10];
  f_pw(p, _t4, _t5*_t6, _hc0);
  double _hc1[10];
  mbeta(p, _t4, _t24*_t9, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t50 = xc_expm1(-_hc0[0]*_t49);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t46*_t51;
  const double _t53 = _hc1[0]*_t42*_t43*_t44*_t45*_t52;
  const double _t56 = _t41*_t7 + _t53*_t55;
  const double _t57 = _hc1[0]*_t48;
  const double _t58 = _t51*_t56;
  const double _t59 = _t57*_t58 + 0.1e1;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t57*_t60;
  const double _t62 = _t56*_t61;
  const double _t63 = _t33*_t34*xc_log1p(_t62);
  const double _t66 = _t63*_t65;
  const double _t67 = _hc0[0] + _t66;
  const double _t69 = _hc1[4]*_t68;
  const double _t79 = _hc2[1]*(_t71 - _t77*_t78) - _t69;
  const double _t80 = _t48*_t79;
  const double _t81 = _t56*_t60;
  const double _t83 = -_hc0[4]*_t68;
  const double _t85 = _hc0[1]*(_t6 - _t84) + _t83;
  const double _t88 = _hc0[0]*_t48;
  const double _t89 = -_t49*_t85 - _t87*_t88;
  const double _t90 = (0.1e1 / (_t50 * _t50));
  const double _t91 = _t50 + 0.1e1;
  const double _t92 = _hc1[0]*_t42*_t43*_t44*_t45*_t46*_t55*_t90*_t91;
  const double _t93 = (0.7e1 / 0.144e3)*_t39*_t7/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.7e1 / 0.1152e4)*_t53/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t94 = (0.1e1 / 0.768e3)*_hc1[0]*_t43*_t44*_t45*_t46*_t51*_t54*_t82*(-0.2e1*_t74 - 0.2e1*_t76) + (0.1e1 / 0.48e2)*_t2*_t26*_t35*_t36*_t7*(-_t74 - _t76) + (0.1e1 / 0.768e3)*_t42*_t43*_t44*_t45*_t46*_t51*_t54*_t79 - _t89*_t92 - _t93;
  const double _t95 = _t51*_t57;
  const double _t96 = _t56*_t57/(_t59 * _t59);
  const double _t97 = _t33*_t34*_t65/(_t62 + 0.1e1);
  const double _t98 = _t37*_t63*_t64;
  const double _t106 = _hc2[1]*(-_t105*_t78 + _t71) - _t69;
  const double _t107 = _t106*_t48;
  const double _t108 = _hc0[1]*(-_t6 - _t84) + _t83;
  const double _t111 = -_t108*_t49 - _t110*_t88;
  const double _t112 = (0.1e1 / 0.768e3)*_hc1[0]*_t43*_t44*_t45*_t46*_t51*_t54*_t82*(-0.2e1*_t103 - 0.2e1*_t104) + (0.1e1 / 0.768e3)*_t106*_t42*_t43*_t44*_t45*_t46*_t51*_t54 - _t111*_t92 + (0.1e1 / 0.48e2)*_t2*_t26*_t35*_t36*_t7*(-_t103 - _t104) - _t93;
  const double _t113 = _t101*_t31*_t63*_t8/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t115 = pow(M_PI, 0.13e2 / 0.6e1)*_hc2[1]*_t46/_t8;
  const double _t116 = _t115*_t81;
  const double _t117 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.17e2 / 0.6e1)*_hc2[1]*_t28*_t52*_t82/pow(_t1, 0.35e2 / 0.6e1);
  const double _t118 = _hc1[0]*_t42*_t43*_t44*_t52*_t55;
  const double _t119 = (0.1e1 / 0.6144e4)*_t117 + _t118*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb) + _t41;
  const double _t120 = _t115*_t58;
  const double _t121 = _t1*(0.0062500000000000003*_t113 + _t97*(_t114*_t116 + _t119*_t61 + _t96*(-_t114*_t120 - _t119*_t95)));
  const double _t122 = (0.1e1 / 0.3072e4)*_t117 + _t118*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) + (0.1e1 / 0.24e2)*_t40;

  const double zk = _t67;
  const double dF_dna = _t1*(_t66*(_t100*_t77 + _t101*(_t102 + _t87*_t99)) + _t85 + _t86*_t98 + _t97*(_t61*_t94 + _t80*_t81 + _t96*(_hc1[0]*_t46*_t47*_t56*_t89*_t90*_t91 - _t58*_t80 - _t94*_t95))) + _t67;
  const double dF_dnb = _t1*(_t108 + _t109*_t98 + _t66*(_t100*_t105 + _t101*(_t102 + _t110*_t99)) + _t97*(_t107*_t81 + _t112*_t61 + _t96*(_hc1[0]*_t111*_t46*_t47*_t56*_t90*_t91 - _t107*_t58 - _t112*_t95))) + _t67;
  const double dF_dgaa = _t121;
  const double dF_dgab = _t1*(0.012500000000000001*_t113 + _t97*(_t116*_t24 + _t122*_t61 + _t96*(-_t120*_t24 - _t122*_t95)));
  const double dF_dgbb = _t121;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t6*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t6*(-_t7 + 0.2e1*nb) <= 0;
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t9, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t10*_t13);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = gaa + 0.2e1*gab + gbb;
  const double _t19 = sqrt(_t18);
  const double _t20 = _t17*_t19;
  const double _t21 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t22 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t23 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = (0.1e1 / 0.12e2)*_t25;
  const double _t27 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = (_t16 * _t16);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = _t2*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = _t27*_t32;
  const double _t34 = (0.1e1 / 0.48e2)*_t33;
  const double _t35 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t36 = M_CBRT3;
  const double _t37 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t38 = 0.1e1 - M_LN2;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (_t16 * _t16 * _t16);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (M_PI * M_PI);
  const double _t43 = _t39*_t42;
  const double _t44 = _t41*_t43;
  const double _t49 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t52 = (_t18 * _t18);
  const double _t53 = (0.1e1 / 0.768e3)*_t52;
  const double _t63 = pow(_t18, 0.3e1 / 0.2e1);
  const double _t64 = sqrt(M_PI);
  const double _t65 = _t41*_t64;
  const double _t66 = _t63*_t65;
  const double _t67 = sqrt(0.3e1);
  const double _t68 = _t67/pow(_t1, 0.7e1 / 0.2e1);
  const double _t69 = 0.0041666666666666666*_t68;
  const double _t70 = pow(_t16, _t66*_t69)*_t38;
  const double _t71 = _t70/_t42;
  const double _t72 = _t40*_t71;
  const double _t76 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t77 = (0.1e1 / 0.6e1)*_t76;
  const double _t79 = (0.1e1 / (_t1 * _t1));
  const double _t80 = _t5*_t79;
  const double _t81 = _t6 - _t80;
  const double _t84 = _t3*_t77;
  const double _t86 = _t20*_t24;
  const double _t87 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t88 = (0.7e1 / 0.72e2)*_t87;
  const double _t89 = -_t86*_t88;
  const double _t90 = _t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t91 = (0.2e1 / 0.3e1)*_t90;
  const double _t92 = _t15*_t91;
  const double _t93 = my_piecewise3(_t14, 0, -_t92);
  const double _t94 = (0.1e1 / (POW_1_3(na)));
  const double _t95 = _t10*_t91;
  const double _t96 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_t11*_t12*_t94 - _t95);
  const double _t97 = (0.1e1 / 0.2e1)*_t93 + (0.1e1 / 0.2e1)*_t96;
  const double _t98 = -_t97;
  const double _t99 = _t19*_t29;
  const double _t100 = _t26*_t99;
  const double _t101 = _t100*_t98 + _t89;
  const double _t105 = _t93 + _t96;
  const double _t106 = -_t105;
  const double _t107 = pow(_t16, -0.5e1);
  const double _t108 = -0.2e1*_t93 - 0.2e1*_t96;
  const double _t109 = (0.3e1 / 0.2e1)*_t93 + (0.3e1 / 0.2e1)*_t96;
  const double _t110 = -_t109;
  const double _t111 = _t35*_t43;
  const double _t114 = _t36*_t37;
  const double _t120 = _t35*_t39;
  const double _t124 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t125 = _t124*_t32;
  const double _t126 = (0.7e1 / 0.144e3)*_t125;
  const double _t127 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t144 = _t28*_t71;
  const double _t147 = _t35*_t64;
  const double _t148 = _t147*_t63;
  const double _t149 = _t148*_t69;
  const double _t150 = log(_t16);
  const double _t151 = _t66*_t67;
  const double _t152 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t153 = 0.014583333333333334*_t152;
  const double _t154 = -_t151*_t153;
  const double _t155 = _t110*_t149 + _t154;
  const double _t156 = _t149*_t97 + _t150*_t155;
  const double _t159 = -_t6 - _t80;
  const double _t162 = my_piecewise3(_t8, 0, -_t95);
  const double _t163 = (0.1e1 / (POW_1_3(nb)));
  const double _t164 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t11*_t12*_t163 - _t92);
  const double _t165 = (0.1e1 / 0.2e1)*_t162 + (0.1e1 / 0.2e1)*_t164;
  const double _t166 = -_t165;
  const double _t167 = _t100*_t166 + _t89;
  const double _t170 = _t162 + _t164;
  const double _t171 = -_t170;
  const double _t172 = -0.2e1*_t162 - 0.2e1*_t164;
  const double _t173 = (0.3e1 / 0.2e1)*_t162 + (0.3e1 / 0.2e1)*_t164;
  const double _t174 = -_t173;
  const double _t184 = _t149*_t174 + _t154;
  const double _t185 = _t149*_t165 + _t150*_t184;
  const double _t188 = _t19*_t68;
  const double _t190 = _t150/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t194 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t195 = (0.1e1 / (_t19));
  const double _t196 = _t17*_t195;
  const double _t200 = pow(_t1, -0.35e2 / 0.6e1);
  const double _t201 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t202 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t206 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t217 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t228 = (0.91e2 / 0.432e3)*_t86/pow(_t1, 0.19e2 / 0.6e1);
  const double _t229 = _t98*_t99;
  const double _t230 = _t24*_t87;
  const double _t231 = (0.7e1 / 0.36e2)*_t230;
  const double _t232 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t233 = (0.10e2 / 0.9e1)*_t11*_t232;
  const double _t234 = _t15*_t233;
  const double _t235 = my_piecewise3(_t14, 0, _t234);
  const double _t236 = (0.2e1 / 0.9e1)*_t13;
  const double _t237 = _t90*_t94;
  const double _t238 = my_piecewise3(_t8, 0, (0.10e2 / 0.9e1)*_t10*_t11*_t232 - _t236/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t237);
  const double _t239 = (0.1e1 / 0.2e1)*_t235 + (0.1e1 / 0.2e1)*_t238;
  const double _t240 = _t19*_t26*_t41;
  const double _t241 = _t240*_t98;
  const double _t243 = (0.2e1 / 0.9e1)*_t27;
  const double _t257 = _t106*_t18;
  const double _t258 = _t31*_t41;
  const double _t259 = _t124*_t258;
  const double _t260 = _t257*_t259;
  const double _t261 = (0.1e1 / 0.48e2)*_t18;
  const double _t262 = _t258*_t261*_t27;
  const double _t263 = _t27*_t31*_t35;
  const double _t264 = (0.1e1 / 0.48e2)*_t257*_t263;
  const double _t267 = _t107*_t108;
  const double _t272 = (0.7e1 / 0.576e3)*_t127;
  const double _t276 = _t114*_t52;
  const double _t280 = (0.3e1 / 0.2e1)*_t235 + (0.3e1 / 0.2e1)*_t238;
  const double _t281 = -_t280;
  const double _t284 = 0.2e1*_t79;
  const double _t285 = 0.2e1*_t5/(_t1 * _t1 * _t1);
  const double _t290 = _t110*_t267;
  const double _t296 = pow(_t16, -0.6e1);
  const double _t309 = _t153*_t67;
  const double _t310 = _t148*_t309;
  const double _t311 = -_t310*_t97;
  const double _t312 = _t63*_t64*_t69;
  const double _t313 = _t312*_t97;
  const double _t314 = _t155*_t17;
  const double _t315 = 0.065625000000000003*_t151/pow(_t1, 0.11e2 / 0.2e1);
  const double _t316 = _t110*_t148;
  const double _t317 = _t152*_t67;
  const double _t318 = 0.029166666666666667*_t317;
  const double _t321 = _t16*_t71;
  const double _t325 = _t24*_t88;
  const double _t326 = _t166*_t99;
  const double _t327 = _t10*_t233;
  const double _t328 = my_piecewise3(_t8, 0, -0.4e1 / 0.9e1*_t237 + _t327);
  const double _t329 = _t163*_t90;
  const double _t330 = my_piecewise3(_t14, 0, _t234 - 0.4e1 / 0.9e1*_t329);
  const double _t331 = (0.1e1 / 0.2e1)*_t328 + (0.1e1 / 0.2e1)*_t330;
  const double _t340 = _t171*_t18*_t259;
  const double _t341 = (0.7e1 / 0.1152e4)*_t127;
  const double _t342 = _t107*_t172;
  const double _t349 = (0.3e1 / 0.2e1)*_t328 + (0.3e1 / 0.2e1)*_t330;
  const double _t350 = -_t349;
  const double _t360 = -0.5e1 / 0.2e1*_t162 - 0.5e1 / 0.2e1*_t164;
  const double _t368 = _t312*_t342;
  const double _t373 = my_piecewise3(_t8, 0, _t327);
  const double _t374 = my_piecewise3(_t14, 0, (0.10e2 / 0.9e1)*_t11*_t15*_t232 - _t236/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t329);
  const double _t375 = (0.1e1 / 0.2e1)*_t373 + (0.1e1 / 0.2e1)*_t374;
  const double _t384 = (0.3e1 / 0.2e1)*_t373 + (0.3e1 / 0.2e1)*_t374;
  const double _t385 = -_t384;
  const double _t391 = _t190*_t70;
  const double _t392 = 0.0062500000000000003*_t391;
  const double _t393 = _t20*_t68;
  const double _t395 = _t147*_t188;
  const double _t396 = 0.0062500000000000003*_t395;
  const double _t397 = _t19*_t317*_t65;
  const double _t398 = -0.021874999999999999*_t397;
  const double _t404 = -0.7e1 / 0.144e3*_t196*_t230;
  const double _t405 = _t195*_t29;
  const double _t406 = _t405*_t98;
  const double _t407 = (0.1e1 / 0.24e2)*_t25;
  const double _t428 = 0.012500000000000001*_t391;
  const double _t429 = 0.012500000000000001*_t395;
  const double _t430 = -0.043749999999999997*_t397;
  const double _t433 = -_t196*_t325;
  const double _t444 = _t166*_t405;
  const double _t469 = (0.1e1 / (_t63));
  double _hc0[10];
  f_pw(p, _t4, _t5*_t6, _hc0);
  double _hc1[10];
  mbeta(p, _t4, _t20*_t26, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t45 = xc_expm1(-_hc0[0]*_t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t39*_t46;
  const double _t48 = _t35*_t36*_t37*_t47;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = _t48*_t50;
  const double _t54 = _t51*_t53;
  const double _t55 = _t18*_t34 + _t54;
  const double _t56 = _hc1[0]*_t43;
  const double _t57 = _t46*_t55;
  const double _t58 = _t56*_t57 + 0.1e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t56*_t59;
  const double _t61 = _t55*_t60;
  const double _t62 = xc_log1p(_t61);
  const double _t73 = _t62*_t72;
  const double _t74 = _hc0[0] + _t73;
  const double _t75 = _hc0[4]*_t3;
  const double _t78 = -_t75*_t77;
  const double _t82 = _hc0[1]*_t81;
  const double _t83 = _t78 + _t82;
  const double _t85 = _hc1[4]*_t84;
  const double _t102 = _hc2[1]*_t101 - _t85;
  const double _t103 = _t102*_t43;
  const double _t104 = _t55*_t59;
  const double _t112 = _hc0[0]*_t111;
  const double _t113 = -_t110*_t112 - _t44*_t83;
  const double _t115 = _t50*_t53;
  const double _t116 = _t114*_t115;
  const double _t117 = (0.1e1 / (_t45 * _t45));
  const double _t118 = _t45 + 0.1e1;
  const double _t119 = _t117*_t118;
  const double _t121 = _t119*_t120;
  const double _t122 = _t116*_t121;
  const double _t123 = _t113*_t122;
  const double _t128 = _t127*_t48*_t52;
  const double _t129 = (0.7e1 / 0.1152e4)*_t128;
  const double _t130 = _hc1[0]*_t129 + _t126*_t18;
  const double _t131 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t108*_t36*_t37*_t39*_t46*_t49*_t52 + (0.1e1 / 0.768e3)*_t102*_t35*_t36*_t37*_t39*_t46*_t49*_t52 + (0.1e1 / 0.48e2)*_t106*_t18*_t2*_t27*_t30*_t41 - _t123 - _t130;
  const double _t132 = _t103*_t57;
  const double _t133 = _t46*_t56;
  const double _t134 = _t131*_t133;
  const double _t135 = _hc1[0]*_t113*_t117*_t118*_t39*_t42*_t55 - _t132 - _t134;
  const double _t136 = (0.1e1 / (_t58 * _t58));
  const double _t137 = _t136*_t56;
  const double _t138 = _t137*_t55;
  const double _t139 = _t103*_t104 + _t131*_t60 + _t135*_t138;
  const double _t140 = _t61 + 0.1e1;
  const double _t141 = (0.1e1 / (_t140));
  const double _t142 = _t141*_t72;
  const double _t143 = _t139*_t142;
  const double _t145 = _t109*_t62;
  const double _t146 = _t144*_t145;
  const double _t157 = _t156*_t73;
  const double _t158 = _t143 + _t146 + _t157;
  const double _t160 = _hc0[1]*_t159;
  const double _t161 = _t160 + _t78;
  const double _t168 = _hc2[1]*_t167 - _t85;
  const double _t169 = _t168*_t43;
  const double _t175 = -_t112*_t174 - _t161*_t44;
  const double _t176 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t172*_t36*_t37*_t39*_t46*_t49*_t52 - _t122*_t175 - _t130 + (0.1e1 / 0.768e3)*_t168*_t35*_t36*_t37*_t39*_t46*_t49*_t52 + (0.1e1 / 0.48e2)*_t171*_t18*_t2*_t27*_t30*_t41;
  const double _t177 = _t169*_t57;
  const double _t178 = _t133*_t176;
  const double _t179 = _hc1[0]*_t117*_t118*_t175*_t39*_t42*_t55 - _t177 - _t178;
  const double _t180 = _t104*_t169 + _t138*_t179 + _t176*_t60;
  const double _t181 = _t142*_t180;
  const double _t182 = _t144*_t62;
  const double _t183 = _t173*_t182;
  const double _t186 = _t185*_t73;
  const double _t187 = _t181 + _t183 + _t186;
  const double _t189 = _t62*_t70;
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = 0.0062500000000000003*_t192;
  const double _t197 = _hc2[1]*_t194*_t196*_t21*_t22;
  const double _t198 = _t197*_t39;
  const double _t199 = (0.1e1 / 0.24e2)*_t198;
  const double _t203 = _t107*_t47;
  const double _t204 = _hc2[1]*_t201*_t202*_t203*_t63;
  const double _t205 = _t200*_t204;
  const double _t207 = (0.1e1 / 0.768e3)*_t51;
  const double _t208 = (0.1e1 / 0.6144e4)*_t205 + _t206*_t207 + _t34;
  const double _t209 = _t133*_t208;
  const double _t210 = -_t199*_t57 - _t209;
  const double _t211 = _t104*_t199 + _t138*_t210 + _t208*_t60;
  const double _t212 = _t142*_t211;
  const double _t213 = _t193 + _t212;
  const double _t214 = _t1*_t213;
  const double _t215 = 0.012500000000000001*_t192;
  const double _t216 = (0.1e1 / 0.12e2)*_t198;
  const double _t218 = (0.1e1 / 0.3072e4)*_t205 + _t207*_t217 + (0.1e1 / 0.24e2)*_t33;
  const double _t219 = _t216*_t57;
  const double _t220 = _t133*_t218;
  const double _t221 = -_t219 - _t220;
  const double _t222 = _t104*_t216 + _t138*_t221 + _t218*_t60;
  const double _t223 = _t142*_t222;
  const double _t224 = _t215 + _t223;
  const double _t225 = -0.1e1 / 0.3e1*_t75*_t76;
  const double _t226 = 0.2e1*_t146;
  const double _t227 = 0.2e1*_t143;
  const double _t242 = _hc1[7]*_t84;
  const double _t244 = _hc1[4]*_t243*_t3;
  const double _t245 = -_hc2[5]*_t101*_t84 + _t244;
  const double _t246 = _hc2[1]*(-_t100*_t239 + _t106*_t241 + _t228 - _t229*_t231) + _t245 - _t84*(_hc2[5]*_t101 - _t242);
  const double _t247 = _t246*_t43;
  const double _t248 = 0.2e1*_t59;
  const double _t249 = _t103*_t131;
  const double _t250 = _t136*_t55;
  const double _t251 = _t103*_t250;
  const double _t252 = 0.2e1*_t135;
  const double _t253 = _t131*_t137;
  const double _t254 = _t55*_t56;
  const double _t255 = _t254/(_t58 * _t58 * _t58);
  const double _t256 = _t135*_t255;
  const double _t265 = (0.7e1 / 0.576e3)*_t128;
  const double _t266 = _t48*_t49*_t53;
  const double _t268 = _t114*_t47;
  const double _t269 = _t267*_t268;
  const double _t270 = _t269*_t52;
  const double _t271 = _hc1[0]*_t270;
  const double _t273 = _t102*_t49;
  const double _t274 = (0.1e1 / 0.384e3)*_t273;
  const double _t275 = _t116*_t203;
  const double _t277 = _t113*_t121;
  const double _t278 = _t276*_t277;
  const double _t279 = (_t113 * _t113);
  const double _t282 = _t111*_t83;
  const double _t283 = _t243*_t75;
  const double _t286 = -_hc0[7]*_t84;
  const double _t287 = -_hc0[5]*_t84;
  const double _t288 = _hc0[1]*(-_t284 + _t285) + _t283 + _t81*(_hc0[2]*_t81 + _t287) - _t84*(_hc0[5]*_t81 + _t286);
  const double _t289 = _hc0[0]*_t43;
  const double _t291 = -0.2e1*_t110*_t282 - _t112*_t281 - _t288*_t44 - _t289*_t290;
  const double _t292 = (_t118 * _t118)/(_t45 * _t45 * _t45);
  const double _t293 = (0.1e1 / 0.384e3)*_t50;
  const double _t294 = _t276*_t293;
  const double _t295 = _t120*_t292*_t294;
  const double _t297 = _t115*_t268;
  const double _t298 = _t108*_t296*_t297;
  const double _t299 = _hc1[0]*_t278;
  const double _t300 = _t119*_t39;
  const double _t301 = _t113*_t300;
  const double _t302 = _hc1[0]*_t48;
  const double _t303 = (0.35e2 / 0.216e3)*_t18*_t32/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.119e3 / 0.3456e4)*_t302*_t52/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t304 = -_t102*_t265 + _t110*_t264 - _t122*_t279 - _t122*_t291 + _t246*_t266 - 0.7e1 / 0.72e2*_t260 + _t262*(-_t235 - _t238) - _t267*_t294*_t301 + _t270*_t274 - _t271*_t272 + _t272*_t299 - _t274*_t278 + _t275*(-0.2e1*_t235 - 0.2e1*_t238) + _t279*_t295 + _t298*(-0.5e1 / 0.2e1*_t93 - 0.5e1 / 0.2e1*_t96) + _t303;
  const double _t305 = _t33*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t54;
  const double _t306 = 0.2e1*_t292;
  const double _t307 = _t305*_t306*_t56;
  const double _t308 = 0.2e1*_t46;
  const double _t319 = _t72/(_t140 * _t140);
  const double _t320 = _t139*_t319;
  const double _t322 = _t145*_t321;
  const double _t323 = _t141*_t144;
  const double _t324 = _t109*_t323;
  const double _t332 = -_t84*(_hc2[5]*_t167 - _t242);
  const double _t333 = _hc2[1]*(-_t100*_t331 + _t171*_t241 + _t228 - _t229*_t325 - _t325*_t326) + _t245 + _t332;
  const double _t334 = _t333*_t43;
  const double _t335 = _t131*_t169;
  const double _t336 = _t103*_t176;
  const double _t337 = _t169*_t250;
  const double _t338 = _t135*_t137;
  const double _t339 = 0.2e1*_hc1[0]*_t117*_t118*_t175*_t39*_t42*_t55 - 0.2e1*_t177 - 0.2e1*_t178;
  const double _t343 = _t268*_t342;
  const double _t344 = _t343*_t52;
  const double _t345 = _hc1[0]*_t344;
  const double _t346 = _t273*_t53;
  const double _t347 = _t168*_t49;
  const double _t348 = _t347*_t53;
  const double _t351 = _t111*_t161;
  const double _t352 = _hc0[2]*_t159 + _t287;
  const double _t353 = _t283 - _t84*(_hc0[5]*_t159 + _t286);
  const double _t354 = _hc0[1]*_t285 + _t352*_t81 + _t353;
  const double _t355 = _t289*_t342;
  const double _t356 = -_t110*_t351 - _t110*_t355 - _t112*_t350 - _t174*_t282 - _t354*_t44;
  const double _t357 = _t114*_t277;
  const double _t358 = _t121*_t175;
  const double _t359 = _t114*_t358;
  const double _t361 = _t276*_t358;
  const double _t362 = _hc1[0]*_t361;
  const double _t363 = _t175*_t300;
  const double _t364 = -_t102*_t129 + _t113*_t175*_t295 - _t116*_t267*_t363 - _t116*_t301*_t342 - _t122*_t356 - _t123*_t175 - _t129*_t168 + _t174*_t264 - 0.7e1 / 0.144e3*_t260 + _t262*(-_t328 - _t330) + _t266*_t333 + _t269*_t348 - _t271*_t341 + _t275*(-0.2e1*_t328 - 0.2e1*_t330) + _t298*_t360 + _t299*_t341 + _t303 - 0.7e1 / 0.144e3*_t340 - _t341*_t345 + _t341*_t362 + _t343*_t346 - _t346*_t359 - _t348*_t357;
  const double _t365 = _t119*_t55;
  const double _t366 = _t113*_t254;
  const double _t367 = _t119*_t56;
  const double _t369 = _t173*_t323;
  const double _t370 = -_t180;
  const double _t371 = 0.2e1*_t183;
  const double _t372 = 0.2e1*_t181;
  const double _t376 = _hc2[1]*(-_t100*_t375 + _t166*_t171*_t240 + _t228 - _t231*_t326) - _hc2[5]*_t167*_t84 + _t244 + _t332;
  const double _t377 = _t376*_t43;
  const double _t378 = _t169*_t176;
  const double _t379 = 0.2e1*_t179;
  const double _t380 = _t137*_t176;
  const double _t381 = _t179*_t255;
  const double _t382 = (0.1e1 / 0.384e3)*_t347;
  const double _t383 = (_t175 * _t175);
  const double _t386 = _hc0[1]*(_t284 + _t285) + _t159*_t352 + _t353;
  const double _t387 = -_t112*_t385 - 0.2e1*_t174*_t351 - _t174*_t355 - _t386*_t44;
  const double _t388 = -_t122*_t383 - _t122*_t387 - _t168*_t265 + _t171*_t174*_t261*_t263 + _t172*_t296*_t297*_t360 + _t262*(-_t373 - _t374) + _t266*_t376 - _t272*_t345 + _t272*_t362 + _t275*(-0.2e1*_t373 - 0.2e1*_t374) - _t294*_t342*_t363 + _t295*_t383 + _t303 - 0.7e1 / 0.72e2*_t340 + _t344*_t382 - _t361*_t382;
  const double _t389 = _t180*_t319;
  const double _t390 = _t173*_t62;
  const double _t394 = _t145*_t393;
  const double _t399 = _t141*_t188;
  const double _t400 = _t139*_t399;
  const double _t401 = -_t211;
  const double _t402 = M_CBRT2*_hc2[5]*_t196*_t201/(pow(_t1, 0.5e1 / 0.2e1)*_t23);
  const double _t403 = -0.1e1 / 0.48e2*_t402;
  const double _t408 = _hc2[1]*(_t404 + _t406*_t407) + _t403;
  const double _t409 = _t408*_t43;
  const double _t410 = _t103*_t208;
  const double _t411 = _t131*_t59;
  const double _t412 = (0.1e1 / 0.768e3)*_t50;
  const double _t413 = _t357*_t412;
  const double _t414 = _hc2[1]*_t200*_t201*_t202;
  const double _t415 = _t414*_t63;
  const double _t416 = (0.1e1 / 0.6144e4)*_t415;
  const double _t417 = _t107*_t300;
  const double _t418 = _t113*_t417;
  const double _t419 = _t302*_t341;
  const double _t420 = _t204/pow(_t1, 0.41e2 / 0.6e1);
  const double _t421 = _t126 + _t206*_t419 + (0.7e1 / 0.9216e4)*_t420;
  const double _t422 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t108*_t206*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.6144e4)*_hc2[1]*_t108*_t200*_t201*_t202*_t296*_t39*_t46*_t63 + (0.1e1 / 0.768e3)*_t102*_t206*_t35*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.48e2)*_t106*_t2*_t27*_t30*_t41 - _t206*_t413 + (0.1e1 / 0.768e3)*_t35*_t36*_t37*_t39*_t408*_t46*_t49*_t52 - _t416*_t418 - _t421;
  const double _t423 = _t135*_t250;
  const double _t424 = -0.2e1*_t209 - _t219;
  const double _t425 = _t197*_t47;
  const double _t426 = _t131*_t425;
  const double _t427 = _t1*(_t142*(_t104*_t409 + _t138*(_hc1[0]*_t113*_t117*_t118*_t208*_t39*_t42 + (0.1e1 / 0.24e2)*_hc2[1]*_t113*_t117*_t118*_t17*_t194*_t195*_t21*_t22*_t39*_t55 - _t133*_t422 - _t409*_t57 - _t410*_t46 - 0.1e1 / 0.24e2*_t426) + _t199*_t411 + _t199*_t423 + _t208*_t338 + _t210*_t251 + _t210*_t253 + _t256*_t424 + _t410*_t59 + _t422*_t60) + _t156*_t193 + _t156*_t212 + _t211*_t324 + _t320*_t401 + _t392*_t394 + _t392*_t400 + _t73*(_t150*(_t110*_t396 + _t398) + _t396*_t97)) + _t213;
  const double _t431 = -_t222;
  const double _t432 = -0.1e1 / 0.24e2*_t402;
  const double _t434 = _hc2[1]*(_t26*_t406 + _t433) + _t432;
  const double _t435 = _t43*_t434;
  const double _t436 = _t103*_t218;
  const double _t437 = (0.1e1 / 0.3072e4)*_t415;
  const double _t438 = (0.7e1 / 0.72e2)*_t125 + _t217*_t419 + (0.7e1 / 0.4608e4)*_t420;
  const double _t439 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t108*_t217*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.3072e4)*_hc2[1]*_t108*_t200*_t201*_t202*_t296*_t39*_t46*_t63 + (0.1e1 / 0.768e3)*_t102*_t217*_t35*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.24e2)*_t106*_t2*_t27*_t30*_t41 - _t217*_t413 + (0.1e1 / 0.768e3)*_t35*_t36*_t37*_t39*_t434*_t46*_t49*_t52 - _t418*_t437 - _t438;
  const double _t440 = (0.1e1 / 0.6e1)*_t198;
  const double _t441 = -0.2e1*_t220 - _t440*_t57;
  const double _t442 = _t390*_t393;
  const double _t443 = _t180*_t399;
  const double _t445 = _hc2[1]*(_t404 + _t407*_t444) + _t403;
  const double _t446 = _t43*_t445;
  const double _t447 = _t169*_t208;
  const double _t448 = _t176*_t59;
  const double _t449 = _t359*_t412;
  const double _t450 = _t175*_t417;
  const double _t451 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t172*_t206*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.6144e4)*_hc2[1]*_t172*_t200*_t201*_t202*_t296*_t39*_t46*_t63 + (0.1e1 / 0.768e3)*_t168*_t206*_t35*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.48e2)*_t171*_t2*_t27*_t30*_t41 - _t206*_t449 + (0.1e1 / 0.768e3)*_t35*_t36*_t37*_t39*_t445*_t46*_t49*_t52 - _t416*_t450 - _t421;
  const double _t452 = _t179*_t250;
  const double _t453 = _t137*_t179;
  const double _t454 = _t176*_t425;
  const double _t455 = _t1*(_t142*(_t104*_t446 + _t138*(_hc1[0]*_t117*_t118*_t175*_t208*_t39*_t42 + (0.1e1 / 0.24e2)*_hc2[1]*_t117*_t118*_t17*_t175*_t194*_t195*_t21*_t22*_t39*_t55 - _t133*_t451 - _t446*_t57 - _t447*_t46 - 0.1e1 / 0.24e2*_t454) + _t199*_t448 + _t199*_t452 + _t208*_t453 + _t210*_t337 + _t210*_t380 + _t381*_t424 + _t447*_t59 + _t451*_t60) + _t185*_t193 + _t185*_t212 + _t211*_t369 + _t389*_t401 + _t392*_t442 + _t392*_t443 + _t73*(_t150*(_t174*_t396 + _t398) + _t165*_t396)) + _t213;
  const double _t456 = _hc2[1]*(_t26*_t444 + _t433) + _t432;
  const double _t457 = _t43*_t456;
  const double _t458 = _t169*_t218;
  const double _t459 = (0.1e1 / 0.768e3)*_hc1[0]*_t107*_t172*_t217*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.3072e4)*_hc2[1]*_t172*_t200*_t201*_t202*_t296*_t39*_t46*_t63 + (0.1e1 / 0.768e3)*_t168*_t217*_t35*_t36*_t37*_t39*_t46*_t49 + (0.1e1 / 0.24e2)*_t171*_t2*_t27*_t30*_t41 - _t217*_t449 + (0.1e1 / 0.768e3)*_t35*_t36*_t37*_t39*_t456*_t46*_t49*_t52 - _t437*_t450 - _t438;
  const double _t460 = _t191*_t195*_t68;
  const double _t461 = (_t150 * _t150)*_t18*_t189*_t41/(M_PI*pow(_t1, 0.7e1));
  const double _t462 = _t211*_t399*_t428;
  const double _t463 = _t211*_t319;
  const double _t464 = _t203*_t414;
  const double _t465 = _t19*_t464;
  const double _t466 = _t195*_t464;
  const double _t467 = _t206*_t466;
  const double _t468 = _t293*_t48 + (0.1e1 / 0.4096e4)*_t465 + (0.1e1 / 0.6144e4)*_t467;
  const double _t470 = (0.1e1 / 0.12e2)*_t208*_t425;
  const double _t471 = _t137*_t208;
  const double _t472 = _t210*_t255;
  const double _t473 = _hc2[1]*_t17*_t194*_t21*_t22*_t39*_t469;
  const double _t474 = _t208*_t216*_t59 + _t210*_t216*_t250;
  const double _t475 = _t1*(_t142*(-0.1e1 / 0.48e2*_t104*_t473 + _t138*((0.1e1 / 0.48e2)*_hc2[1]*_t17*_t194*_t21*_t22*_t39*_t46*_t469*_t55 - _t133*_t468 - _t470) + 0.2e1*_t210*_t471 + _t424*_t472 + _t468*_t60 + _t474) + _t401*_t463 + 0.0031250000000000002*_t460 + 0.00011718750000000002*_t461 + _t462);
  const double _t476 = (0.1e1 / 0.2048e4)*_t465 + (0.1e1 / 0.192e3)*_t51;
  const double _t477 = (0.1e1 / 0.3072e4)*_t467 + _t476;
  const double _t478 = _t218*_t425;
  const double _t479 = -0.1e1 / 0.24e2*_hc2[1]*_t17*_t194*_t21*_t22*_t39*_t46*_t469*_t55 + _t470 + (0.1e1 / 0.24e2)*_t478;
  const double _t480 = _t137*_t218;
  const double _t481 = _t218*_t59;
  const double _t482 = _t221*_t250;
  const double _t483 = -0.1e1 / 0.24e2*_t104*_t473 + _t199*_t481 + _t199*_t482 + _t210*_t480 + _t221*_t471 + _t474;
  const double _t484 = _t222*_t399;
  const double _t485 = _t392*_t484 + 0.0062500000000000003*_t460 + 0.00023437500000000005*_t461 + _t462;
  const double _t486 = _t222*_t319;
  const double _t487 = _t217*_t466;
  const double _t488 = (0.1e1 / 0.1024e4)*_t465 + (0.1e1 / 0.3072e4)*_t487 + (0.1e1 / 0.96e2)*_t51;
  const double _t489 = _t221*_t255;
  const double _t490 = _t476 + (0.1e1 / 0.6144e4)*_t487;

  const double zk = _t74;
  const double dF_dna = _t1*(_t158 + _t83) + _t74;
  const double dF_dnb = _t1*(_t161 + _t187) + _t74;
  const double dF_dgaa = _t214;
  const double dF_dgab = _t1*_t224;
  const double dF_dgbb = _t214;
  const double d2F_dna2 = _t1*(_t105*_t322 - _t139*_t320 + 0.2e1*_t139*_t324 + _t142*(_t104*_t247 + _t138*(0.2e1*_hc1[0]*_t113*_t117*_t118*_t131*_t39*_t42 + _hc1[0]*_t117*_t118*_t279*_t305*_t39*_t42 + _hc1[0]*_t117*_t118*_t291*_t39*_t42*_t55 + 0.2e1*_t102*_t113*_t117*_t118*_t39*_t42*_t55 - _t133*_t304 - _t247*_t57 - _t249*_t308 - _t279*_t307) + _t248*_t249 + _t251*_t252 + _t252*_t253 + _t256*(0.2e1*_hc1[0]*_t113*_t117*_t118*_t39*_t42*_t55 - 0.2e1*_t132 - 0.2e1*_t134) + _t304*_t60) + (_t156 * _t156)*_t73 + _t156*_t226 + _t156*_t227 + _t182*_t280 + _t288 + _t73*(_t149*_t239 + _t150*(_t149*_t281 + _t290*_t312 + _t315 - _t316*_t318) + _t267*_t313 + _t311 + _t314*_t97)) + 0.2e1*_t157 + _t225 + _t226 + _t227 + 0.2e1*_t82;
  const double d2F_dna_dnb = _t1*(_t139*_t369 + _t142*(_t104*_t334 + _t135*_t337 + _t138*(_t103*_t175*_t365 + _t113*_t169*_t365 + _t113*_t176*_t367 + _t119*_t175*_t366 + _t119*_t254*_t356 + _t131*_t175*_t367 - _t133*_t364 - _t175*_t306*_t366 - _t334*_t57 - _t335*_t46 - _t336*_t46) + _t176*_t338 + _t179*_t251 + _t179*_t253 + _t256*_t339 + _t335*_t59 + _t336*_t59 + _t364*_t60) + _t143*_t185 + _t146*_t185 + _t156*_t181 + _t156*_t183 + _t157*_t185 + _t170*_t322 + _t180*_t324 + _t182*_t349 + _t320*_t370 + _t354 + _t73*(_t149*_t331 + _t150*(_t110*_t368 + _t149*_t350 - _t174*_t310 - _t309*_t316 + _t315) + _t165*_t314 + _t311 + _t313*_t342)) + _t158 + _t160 + _t187 + _t225 + _t82;
  const double d2F_dnb2 = _t1*(_t142*(_t104*_t377 + _t138*(0.2e1*_hc1[0]*_t117*_t118*_t175*_t176*_t39*_t42 + _hc1[0]*_t117*_t118*_t305*_t383*_t39*_t42 + _hc1[0]*_t117*_t118*_t387*_t39*_t42*_t55 + 0.2e1*_t117*_t118*_t168*_t175*_t39*_t42*_t55 - _t133*_t388 - _t307*_t383 - _t308*_t378 - _t377*_t57) + _t248*_t378 + _t337*_t379 + _t339*_t381 + _t379*_t380 + _t388*_t60) + _t170*_t321*_t390 + 0.2e1*_t180*_t369 + _t182*_t384 + (_t185 * _t185)*_t73 + _t185*_t371 + _t185*_t372 + _t370*_t389 + _t386 + _t73*(_t149*_t375 + _t150*(-_t148*_t174*_t318 + _t149*_t385 + _t174*_t368 + _t315) + _t165*_t17*_t184 - _t165*_t310 + _t165*_t368)) + 0.2e1*_t160 + 0.2e1*_t186 + _t225 + _t371 + _t372;
  const double d2F_dna_dgaa = _t427;
  const double d2F_dna_dgab = _t1*(_t142*(_t104*_t435 + _t138*(_hc1[0]*_t113*_t117*_t118*_t218*_t39*_t42 + (0.1e1 / 0.12e2)*_hc2[1]*_t113*_t117*_t118*_t17*_t194*_t195*_t21*_t22*_t39*_t55 - _t133*_t439 - 0.1e1 / 0.12e2*_t426 - _t435*_t57 - _t436*_t46) + _t216*_t411 + _t216*_t423 + _t218*_t338 + _t221*_t251 + _t221*_t253 + _t256*_t441 + _t436*_t59 + _t439*_t60) + _t156*_t215 + _t156*_t223 + _t222*_t324 + _t320*_t431 + _t394*_t428 + _t400*_t428 + _t73*(_t150*(_t110*_t429 + _t430) + _t429*_t97)) + _t224;
  const double d2F_dna_dgbb = _t427;
  const double d2F_dnb_dgaa = _t455;
  const double d2F_dnb_dgab = _t1*(_t142*(_t104*_t457 + _t138*(_hc1[0]*_t117*_t118*_t175*_t218*_t39*_t42 + (0.1e1 / 0.12e2)*_hc2[1]*_t117*_t118*_t17*_t175*_t194*_t195*_t21*_t22*_t39*_t55 - _t133*_t459 - 0.1e1 / 0.12e2*_t454 - _t457*_t57 - _t458*_t46) + _t216*_t448 + _t216*_t452 + _t218*_t453 + _t221*_t337 + _t221*_t380 + _t381*_t441 + _t458*_t59 + _t459*_t60) + _t185*_t215 + _t185*_t223 + _t222*_t369 + _t389*_t431 + _t428*_t442 + _t428*_t443 + _t73*(_t150*(_t174*_t429 + _t430) + _t165*_t429)) + _t224;
  const double d2F_dnb_dgbb = _t455;
  const double d2F_dgaa2 = _t475;
  const double d2F_dgaa_dgab = _t1*(_t142*(_t138*(-_t133*_t477 - _t479) + _t441*_t472 + _t477*_t60 + _t483) + _t431*_t463 + _t485);
  const double d2F_dgaa_dgbb = _t475;
  const double d2F_dgab2 = _t1*(_t142*(-0.1e1 / 0.12e2*_t104*_t473 + _t138*((0.1e1 / 0.12e2)*_hc2[1]*_t17*_t194*_t21*_t22*_t39*_t46*_t469*_t55 - _t133*_t488 - 0.1e1 / 0.6e1*_t478) + 0.2e1*_t221*_t480 + _t440*_t481 + _t440*_t482 + _t441*_t489 + _t488*_t60) + 0.025000000000000001*_t391*_t484 + _t431*_t486 + 0.012500000000000001*_t460 + 0.00046875000000000009*_t461);
  const double d2F_dgab_dgbb = _t1*(_t142*(_t138*(-_t133*_t490 - _t479) + _t424*_t489 + _t483 + _t490*_t60) + _t401*_t486 + _t485);
  const double d2F_dgbb2 = _t475;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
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
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t9*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t9*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = gaa + 0.2e1*gab + gbb;
  const double _t22 = sqrt(_t21);
  const double _t23 = _t20*_t22;
  const double _t24 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t25 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t26 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t30 = (_t19 * _t19);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (0.1e1 / 0.48e2)*_t31;
  const double _t33 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t34 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t35 = _t3*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = _t32*_t36;
  const double _t38 = (_t21 * _t21);
  const double _t39 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t40 = M_CBRT3;
  const double _t41 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = 0.1e1 - M_LN2;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = (_t19 * _t19 * _t19);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (M_PI * M_PI);
  const double _t47 = _t43*_t46;
  const double _t48 = _t45*_t47;
  const double _t54 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t67 = pow(_t21, 0.3e1 / 0.2e1);
  const double _t68 = sqrt(0.3e1);
  const double _t69 = sqrt(M_PI);
  const double _t70 = _t68*_t69;
  const double _t71 = _t45*_t70;
  const double _t72 = _t67*_t71;
  const double _t73 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t74 = 0.0041666666666666666*_t73;
  const double _t75 = pow(_t19, _t72*_t74)*_t42;
  const double _t76 = _t75/_t46;
  const double _t77 = _t44*_t76;
  const double _t81 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t82 = (0.1e1 / 0.6e1)*_t81;
  const double _t84 = -_t9;
  const double _t85 = (0.1e1 / (_t1 * _t1));
  const double _t86 = _t8*_t85;
  const double _t87 = -_t84 - _t86;
  const double _t90 = _t5*_t82;
  const double _t92 = _t23*_t27;
  const double _t93 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t94 = (0.7e1 / 0.72e2)*_t93;
  const double _t95 = -_t92*_t94;
  const double _t96 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t97 = (0.2e1 / 0.3e1)*_t96;
  const double _t98 = _t18*_t97;
  const double _t99 = my_piecewise3(_t17, 0, -_t98);
  const double _t100 = (0.1e1 / (POW_1_3(na)));
  const double _t101 = _t13*_t97;
  const double _t102 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t100*_t14*_t15 - _t101);
  const double _t103 = (0.1e1 / 0.2e1)*_t102 + (0.1e1 / 0.2e1)*_t99;
  const double _t104 = -_t103;
  const double _t105 = _t22*_t31;
  const double _t106 = _t105*_t29;
  const double _t107 = _t104*_t106 + _t95;
  const double _t112 = _t102 + _t99;
  const double _t113 = -_t112;
  const double _t114 = pow(_t19, -0.5e1);
  const double _t115 = -0.2e1*_t102 - 0.2e1*_t99;
  const double _t116 = (0.1e1 / 0.768e3)*_t38;
  const double _t117 = (0.3e1 / 0.2e1)*_t102 + (0.3e1 / 0.2e1)*_t99;
  const double _t118 = -_t117;
  const double _t119 = _t39*_t47;
  const double _t127 = _t40*_t41*_t43;
  const double _t128 = _t127*_t39;
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t133 = _t31*_t35;
  const double _t134 = _t132*_t133;
  const double _t135 = (0.7e1 / 0.144e3)*_t134;
  const double _t136 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t139 = (0.7e1 / 0.1152e4)*_t38;
  const double _t157 = _t30*_t76;
  const double _t160 = _t39*_t70;
  const double _t161 = _t160*_t67;
  const double _t162 = _t161*_t74;
  const double _t163 = log(_t19);
  const double _t164 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t165 = 0.014583333333333334*_t164;
  const double _t166 = -_t165*_t72;
  const double _t167 = _t118*_t162 + _t166;
  const double _t168 = _t103*_t162 + _t163*_t167;
  const double _t171 = -_t86 - _t9;
  const double _t174 = my_piecewise3(_t11, 0, -_t101);
  const double _t175 = (0.1e1 / (POW_1_3(nb)));
  const double _t176 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t175 - _t98);
  const double _t177 = (0.1e1 / 0.2e1)*_t174 + (0.1e1 / 0.2e1)*_t176;
  const double _t178 = -_t177;
  const double _t179 = _t106*_t178 + _t95;
  const double _t183 = _t174 + _t176;
  const double _t184 = -_t183;
  const double _t185 = -0.2e1*_t174 - 0.2e1*_t176;
  const double _t187 = (0.3e1 / 0.2e1)*_t174 + (0.3e1 / 0.2e1)*_t176;
  const double _t188 = -_t187;
  const double _t206 = _t162*_t188 + _t166;
  const double _t207 = _t162*_t177 + _t163*_t206;
  const double _t210 = 0.0062500000000000003*_t73;
  const double _t213 = _t163/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t217 = (0.1e1 / 0.24e2)*_t20;
  const double _t218 = (0.1e1 / (_t22));
  const double _t219 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t220 = _t219*_t24*_t25;
  const double _t221 = _t218*_t220;
  const double _t222 = _t217*_t221;
  const double _t225 = pow(_t1, -0.35e2 / 0.6e1);
  const double _t226 = (0.1e1 / 0.6144e4)*_t225;
  const double _t227 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t228 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t233 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t244 = 0.012500000000000001*_t73;
  const double _t246 = _t20*_t221;
  const double _t247 = (0.1e1 / 0.12e2)*_t246;
  const double _t249 = _t31*_t36;
  const double _t250 = (0.1e1 / 0.3072e4)*_t225;
  const double _t251 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t261 = (0.1e1 / 0.3e1)*_t81;
  const double _t266 = (0.2e1 / 0.9e1)*_t33;
  const double _t268 = 0.2e1*_t85;
  const double _t269 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t270 = 0.2e1*_t269;
  const double _t271 = _t270*_t8;
  const double _t272 = -_t268 + _t271;
  const double _t281 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t282 = (0.91e2 / 0.432e3)*_t281;
  const double _t283 = _t282*_t92;
  const double _t284 = _t105*_t27;
  const double _t285 = _t104*_t284;
  const double _t286 = (0.7e1 / 0.36e2)*_t93;
  const double _t287 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t288 = (0.10e2 / 0.9e1)*_t287;
  const double _t289 = _t14*_t18;
  const double _t290 = _t288*_t289;
  const double _t291 = my_piecewise3(_t17, 0, _t290);
  const double _t292 = (0.1e1 / (na * POW_1_3(na)));
  const double _t293 = (0.2e1 / 0.9e1)*_t16;
  const double _t294 = _t100*_t96;
  const double _t295 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t287 - _t292*_t293 - 0.8e1 / 0.9e1*_t294);
  const double _t296 = (0.1e1 / 0.2e1)*_t291 + (0.1e1 / 0.2e1)*_t295;
  const double _t297 = -_t296;
  const double _t298 = _t104*_t29;
  const double _t299 = _t22*_t45;
  const double _t300 = _t298*_t299;
  const double _t301 = _t106*_t297 + _t113*_t300 + _t283 - _t285*_t286;
  const double _t304 = _t266*_t5;
  const double _t319 = _t35*_t45;
  const double _t320 = _t132*_t319;
  const double _t321 = _t113*_t320;
  const double _t322 = (0.7e1 / 0.72e2)*_t321;
  const double _t323 = _t291 + _t295;
  const double _t324 = -_t323;
  const double _t325 = _t36*_t45;
  const double _t326 = _t324*_t325;
  const double _t327 = (0.1e1 / 0.48e2)*_t326;
  const double _t328 = (0.1e1 / 0.48e2)*_t21;
  const double _t329 = _t36*_t39;
  const double _t330 = _t113*_t329;
  const double _t331 = _t118*_t330;
  const double _t333 = (0.7e1 / 0.576e3)*_t136;
  const double _t334 = _t333*_t38;
  const double _t342 = (0.1e1 / 0.384e3)*_t38;
  const double _t344 = -0.2e1*_t291 - 0.2e1*_t295;
  const double _t353 = (0.3e1 / 0.2e1)*_t291 + (0.3e1 / 0.2e1)*_t295;
  const double _t354 = -_t353;
  const double _t359 = _t115*_t118;
  const double _t360 = _t114*_t47;
  const double _t371 = _t128*_t38;
  const double _t375 = pow(_t19, -0.6e1);
  const double _t376 = -0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t99;
  const double _t377 = _t375*_t376;
  const double _t378 = _t115*_t377;
  const double _t385 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t386 = _t133*_t385;
  const double _t387 = (0.35e2 / 0.216e3)*_t386;
  const double _t389 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t390 = (0.119e3 / 0.3456e4)*_t389;
  const double _t405 = (_t168 * _t168);
  const double _t407 = _t161*_t165;
  const double _t408 = -_t103*_t407;
  const double _t409 = _t114*_t70;
  const double _t410 = _t409*_t67;
  const double _t411 = _t410*_t74;
  const double _t412 = _t103*_t411;
  const double _t413 = _t167*_t20;
  const double _t414 = _t103*_t413;
  const double _t415 = pow(_t1, -0.11e2 / 0.2e1);
  const double _t416 = 0.065625000000000003*_t415;
  const double _t417 = _t416*_t72;
  const double _t418 = _t118*_t161;
  const double _t419 = 0.029166666666666667*_t164;
  const double _t420 = _t162*_t354 + _t359*_t411 + _t417 - _t418*_t419;
  const double _t421 = _t163*_t420;
  const double _t422 = _t115*_t412 + _t162*_t296 + _t408 + _t414 + _t421;
  const double _t429 = _t19*_t76;
  const double _t439 = _t178*_t284;
  const double _t440 = _t13*_t14;
  const double _t441 = _t288*_t440;
  const double _t442 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t294 + _t441);
  const double _t443 = _t175*_t96;
  const double _t444 = my_piecewise3(_t17, 0, _t290 - 0.4e1 / 0.9e1*_t443);
  const double _t445 = (0.1e1 / 0.2e1)*_t442 + (0.1e1 / 0.2e1)*_t444;
  const double _t446 = -_t445;
  const double _t447 = _t106*_t446 + _t184*_t300 + _t283 - _t285*_t94 - _t439*_t94;
  const double _t460 = _t184*_t320;
  const double _t461 = (0.7e1 / 0.144e3)*_t460;
  const double _t462 = (0.7e1 / 0.144e3)*_t321;
  const double _t463 = _t442 + _t444;
  const double _t464 = -_t463;
  const double _t465 = _t136*_t139;
  const double _t469 = -0.2e1*_t442 - 0.2e1*_t444;
  const double _t473 = (0.3e1 / 0.2e1)*_t442 + (0.3e1 / 0.2e1)*_t444;
  const double _t474 = -_t473;
  const double _t476 = _t119*_t188;
  const double _t491 = -0.5e1 / 0.2e1*_t174 - 0.5e1 / 0.2e1*_t176;
  const double _t492 = _t375*_t491;
  const double _t496 = _t114*_t127;
  const double _t524 = _t177*_t413;
  const double _t525 = _t185*_t411;
  const double _t526 = _t118*_t525 + _t162*_t474 - _t165*_t418 - _t188*_t407 + _t417;
  const double _t527 = _t163*_t526;
  const double _t528 = _t162*_t445 + _t185*_t412 + _t408 + _t524 + _t527;
  const double _t537 = _t183*_t429;
  const double _t542 = _t268 + _t271;
  const double _t547 = my_piecewise3(_t11, 0, _t441);
  const double _t548 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t549 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t14*_t18*_t287 - _t293*_t548 - 0.8e1 / 0.9e1*_t443);
  const double _t550 = (0.1e1 / 0.2e1)*_t547 + (0.1e1 / 0.2e1)*_t549;
  const double _t551 = -_t550;
  const double _t552 = _t178*_t29;
  const double _t553 = _t184*_t299;
  const double _t554 = _t106*_t551 + _t283 - _t286*_t439 + _t552*_t553;
  const double _t562 = (0.7e1 / 0.72e2)*_t460;
  const double _t563 = _t547 + _t549;
  const double _t564 = -_t563;
  const double _t565 = _t325*_t564;
  const double _t566 = (0.1e1 / 0.48e2)*_t565;
  const double _t567 = _t188*_t329;
  const double _t568 = _t184*_t567;
  const double _t570 = -0.2e1*_t547 - 0.2e1*_t549;
  const double _t574 = (0.3e1 / 0.2e1)*_t547 + (0.3e1 / 0.2e1)*_t549;
  const double _t575 = -_t574;
  const double _t577 = 0.2e1*_t476;
  const double _t596 = (_t207 * _t207);
  const double _t598 = _t177*_t20;
  const double _t599 = _t206*_t598;
  const double _t600 = _t161*_t419;
  const double _t601 = _t162*_t575 + _t188*_t525 - _t188*_t600 + _t417;
  const double _t602 = _t163*_t601;
  const double _t603 = _t162*_t550 - _t177*_t407 + _t177*_t525 + _t599 + _t602;
  const double _t612 = _t213*_t68;
  const double _t613 = _t210*_t612;
  const double _t617 = _t160*_t22;
  const double _t618 = _t103*_t617;
  const double _t619 = _t22*_t71;
  const double _t620 = _t164*_t619;
  const double _t621 = -0.021874999999999999*_t620;
  const double _t622 = _t118*_t617;
  const double _t623 = _t210*_t622 + _t621;
  const double _t624 = _t163*_t623;
  const double _t625 = _t210*_t618 + _t624;
  const double _t632 = _t22*_t613;
  const double _t636 = (0.1e1 / 0.48e2)*_t20;
  const double _t637 = pow(_t1, -0.5e1 / 0.2e1);
  const double _t638 = M_CBRT2;
  const double _t639 = (0.1e1 / (_t26));
  const double _t640 = _t218*_t227;
  const double _t644 = _t20*_t218*_t27;
  const double _t645 = (0.7e1 / 0.144e3)*_t93;
  const double _t646 = -_t644*_t645;
  const double _t647 = _t104*_t28;
  const double _t648 = _t218*_t31;
  const double _t649 = (0.1e1 / 0.24e2)*_t648;
  const double _t650 = _t646 + _t647*_t649;
  const double _t656 = (0.1e1 / 0.768e3)*_t233;
  const double _t658 = _t226*_t67;
  const double _t659 = _t227*_t228;
  const double _t664 = pow(_t1, -0.41e2 / 0.6e1);
  const double _t680 = -_t644*_t94;
  const double _t681 = _t29*_t648;
  const double _t682 = _t104*_t681 + _t680;
  const double _t687 = (0.1e1 / 0.768e3)*_t251;
  const double _t689 = _t250*_t67;
  const double _t693 = (0.1e1 / 0.6e1)*_t246;
  const double _t702 = _t244*_t618;
  const double _t703 = -0.043749999999999997*_t620;
  const double _t704 = _t244*_t622 + _t703;
  const double _t705 = _t163*_t704;
  const double _t706 = _t702 + _t705;
  const double _t712 = _t22*_t612;
  const double _t713 = _t244*_t712;
  const double _t716 = _t244*_t612;
  const double _t724 = _t210*_t617;
  const double _t725 = _t188*_t724 + _t621;
  const double _t726 = _t163*_t725;
  const double _t727 = _t177*_t724 + _t726;
  const double _t734 = _t28*_t649;
  const double _t735 = _t178*_t734 + _t646;
  const double _t755 = _t178*_t681 + _t680;
  const double _t768 = _t244*_t617;
  const double _t769 = _t177*_t768;
  const double _t770 = _t188*_t768 + _t703;
  const double _t771 = _t163*_t770;
  const double _t772 = _t769 + _t771;
  const double _t781 = 0.0031250000000000002*_t73;
  const double _t784 = (_t163 * _t163)/(M_PI*pow(_t1, 0.7e1));
  const double _t785 = _t45*_t784;
  const double _t798 = (0.1e1 / (_t67));
  const double _t807 = _t220*_t798;
  const double _t808 = _t636*_t807;
  const double _t824 = _t217*_t807;
  const double _t839 = 0.025000000000000001*_t73;
  const double _t840 = _t712*_t839;
  const double _t844 = _t20*_t798;
  const double _t845 = _t220*_t844;
  const double _t846 = (0.1e1 / 0.12e2)*_t845;
  const double _t867 = _t6*_t81;
  const double _t870 = 0.6e1*_t168;
  const double _t876 = -0.1729e4 / 0.2592e4*_t92/pow(_t1, 0.25e2 / 0.6e1);
  const double _t877 = _t281*_t285;
  const double _t878 = _t284*_t297;
  const double _t879 = (0.7e1 / 0.24e2)*_t93;
  const double _t880 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t881 = _t289*_t880;
  const double _t882 = -_t881;
  const double _t883 = my_piecewise3(_t17, 0, _t882);
  const double _t884 = (0.8e1 / 0.27e2)*_t16;
  const double _t885 = _t292*_t96;
  const double _t886 = _t14*_t287;
  const double _t887 = _t100*_t886;
  const double _t888 = _t440*_t880;
  const double _t889 = -_t888;
  const double _t890 = my_piecewise3(_t11, 0, _t884/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t885 + (0.20e2 / 0.9e1)*_t887 + _t889);
  const double _t891 = (0.1e1 / 0.2e1)*_t883 + (0.1e1 / 0.2e1)*_t890;
  const double _t892 = _t113*_t299;
  const double _t893 = _t104*_t27;
  const double _t894 = _t892*_t893;
  const double _t895 = (0.1e1 / 0.6e1)*_t28;
  const double _t896 = _t118*_t39;
  const double _t897 = _t22*_t298;
  const double _t898 = _t113*_t897;
  const double _t903 = _t261*_t5;
  const double _t905 = (0.14e2 / 0.27e2)*_t132;
  const double _t927 = _t21*_t320;
  const double _t928 = _t324*_t927;
  const double _t929 = _t325*_t328;
  const double _t930 = _t113*_t21;
  const double _t931 = _t319*_t385;
  const double _t932 = _t930*_t931;
  const double _t933 = _t132*_t35;
  const double _t934 = _t930*_t933;
  const double _t935 = _t896*_t934;
  const double _t936 = _t118*_t329;
  const double _t937 = (0.1e1 / 0.24e2)*_t21;
  const double _t938 = _t328*_t330;
  const double _t940 = _t136*_t38;
  const double _t941 = (0.7e1 / 0.384e3)*_t940;
  const double _t942 = _t114*_t36;
  const double _t943 = _t113*_t328*_t942;
  const double _t944 = _t38*_t389;
  const double _t947 = (0.7e1 / 0.192e3)*_t940;
  const double _t951 = (0.1e1 / 0.256e3)*_t38;
  const double _t958 = _t105*_t28;
  const double _t959 = _t95 + _t958*(-0.1e1 / 0.24e2*_t102 - 0.1e1 / 0.24e2*_t99);
  const double _t960 = _t371*_t54;
  const double _t971 = _t54*_t951;
  const double _t973 = (0.3e1 / 0.2e1)*_t883 + (0.3e1 / 0.2e1)*_t890;
  const double _t974 = -_t973;
  const double _t977 = _t359*_t360;
  const double _t978 = _t118*_t119;
  const double _t980 = _t359*_t377;
  const double _t983 = 0.6e1*_t269;
  const double _t984 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t985 = (0.4e1 / 0.9e1)*_t33*_t5;
  const double _t995 = _t115*_t375;
  const double _t1000 = _t115*_t496;
  const double _t1004 = -_t8*_t85;
  const double _t1008 = pow(_t19, -0.7e1);
  const double _t1013 = (0.455e3 / 0.648e3)*_t133*_t21/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1036 = _t161*_t416;
  const double _t1037 = _t103*_t1036;
  const double _t1038 = _t115*_t410;
  const double _t1039 = _t103*_t1038;
  const double _t1040 = 0.0083333333333333332*_t73;
  const double _t1041 = _t1038*_t1040;
  const double _t1042 = _t103*_t115;
  const double _t1043 = _t67*_t70*_t74;
  const double _t1044 = _t1042*_t1043;
  const double _t1045 = _t167*_t31;
  const double _t1046 = _t103*_t1045;
  const double _t1047 = _t103*_t20;
  const double _t1048 = -0.36093750000000002*_t72/pow(_t1, 0.13e2 / 0.2e1);
  const double _t1049 = _t415*_t418;
  const double _t1050 = 0.043749999999999997*_t164;
  const double _t1051 = _t1050*_t161;
  const double _t1052 = _t359*_t410;
  const double _t1053 = _t118*_t411;
  const double _t1054 = -_t103*_t600;
  const double _t1055 = _t1040*_t161;
  const double _t1068 = _t112*_t429;
  const double _t1078 = my_piecewise3(_t17, 0, (0.20e2 / 0.27e2)*_t14*_t175*_t287 - _t881);
  const double _t1079 = my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t885 + (0.40e2 / 0.27e2)*_t887 + _t889);
  const double _t1080 = (0.1e1 / 0.2e1)*_t1078 + (0.1e1 / 0.2e1)*_t1079;
  const double _t1081 = _t188*_t39;
  const double _t1082 = -_t284*_t286*_t446 - _t286*_t553*_t893 + _t876;
  const double _t1102 = (0.7e1 / 0.72e2)*_t464*_t927;
  const double _t1103 = _t184*_t21;
  const double _t1104 = _t1103*_t931;
  const double _t1105 = (0.7e1 / 0.72e2)*_t1081*_t934;
  const double _t1108 = _t38*_t390;
  const double _t1118 = _t95 + _t958*(-0.1e1 / 0.24e2*_t174 - 0.1e1 / 0.24e2*_t176);
  const double _t1124 = (0.3e1 / 0.2e1)*_t1078 + (0.3e1 / 0.2e1)*_t1079;
  const double _t1125 = -_t1124;
  const double _t1126 = 0.2e1*_t474;
  const double _t1127 = _t185*_t360;
  const double _t1129 = 0.2e1*_t118;
  const double _t1138 = _t116*_t54;
  const double _t1154 = -0.3e1*_t174 - 0.3e1*_t176;
  const double _t1169 = _t185*_t410;
  const double _t1170 = _t103*_t1169;
  const double _t1171 = _t115*_t411;
  const double _t1172 = _t1043*_t492;
  const double _t1173 = _t1169*_t419;
  const double _t1174 = _t1048 - _t1173*_t118 - _t474*_t600;
  const double _t1193 = 0.4e1*_t269*_t8;
  const double _t1204 = _t284*_t551;
  const double _t1205 = my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t100*_t14*_t287 - _t888);
  const double _t1206 = _t548*_t96;
  const double _t1207 = _t175*_t886;
  const double _t1208 = my_piecewise3(_t17, 0, (0.4e1 / 0.27e2)*_t1206 + (0.40e2 / 0.27e2)*_t1207 + _t882);
  const double _t1209 = (0.1e1 / 0.2e1)*_t1205 + (0.1e1 / 0.2e1)*_t1208;
  const double _t1210 = _t281*_t439;
  const double _t1211 = _t178*_t27*_t553;
  const double _t1212 = _t553*_t895;
  const double _t1213 = _t1081*_t184;
  const double _t1224 = _t564*_t927;
  const double _t1225 = _t1081*_t1103*_t933;
  const double _t1228 = -0.5e1 / 0.2e1*_t547 - 0.5e1 / 0.2e1*_t549;
  const double _t1233 = _t185*_t492;
  const double _t1242 = (0.3e1 / 0.2e1)*_t1205 + (0.3e1 / 0.2e1)*_t1208;
  const double _t1243 = -_t1242;
  const double _t1255 = _t1040*_t1169;
  const double _t1256 = _t1172*_t185;
  const double _t1257 = _t177*_t178;
  const double _t1258 = 0.2e1*_t598;
  const double _t1259 = _t161*_t188*_t415;
  const double _t1260 = _t1169*_t188;
  const double _t1264 = _t177*_t76;
  const double _t1275 = my_piecewise3(_t11, 0, _t889);
  const double _t1276 = my_piecewise3(_t17, 0, (0.4e1 / 0.9e1)*_t1206 + (0.20e2 / 0.9e1)*_t1207 + _t882 + _t884/(nb * nb * POW_1_3(nb)));
  const double _t1277 = (0.1e1 / 0.2e1)*_t1275 + (0.1e1 / 0.2e1)*_t1276;
  const double _t1287 = _t184*_t328;
  const double _t1292 = (0.3e1 / 0.2e1)*_t1275 + (0.3e1 / 0.2e1)*_t1276;
  const double _t1293 = -_t1292;
  const double _t1294 = _t188*_t570;
  const double _t1297 = _t185*_t375;
  const double _t1313 = 0.6e1*_t207;
  const double _t1316 = _t613*_t75;
  const double _t1318 = 0.021874999999999999*_t164;
  const double _t1319 = -_t1318*_t618;
  const double _t1320 = _t22*_t409;
  const double _t1321 = _t1320*_t210;
  const double _t1322 = _t415*_t619;
  const double _t1323 = 0.098437500000000011*_t1322;
  const double _t1324 = -_t1050*_t622;
  const double _t1337 = (0.91e2 / 0.864e3)*_t281*_t644;
  const double _t1338 = _t27*_t648;
  const double _t1339 = _t104*_t1338;
  const double _t1340 = -_t1339*_t94;
  const double _t1341 = _t218*_t45;
  const double _t1342 = _t113*_t1341;
  const double _t1343 = (0.1e1 / 0.24e2)*_t647;
  const double _t1344 = _t637*_t638*_t639;
  const double _t1345 = _t1344*_t636;
  const double _t1374 = _t375*_t67;
  const double _t1391 = _t115*_t226;
  const double _t1392 = _t664*_t67;
  const double _t1399 = pow(_t1, -0.47e2 / 0.6e1);
  const double _t1409 = _t612*_t839;
  const double _t1416 = _t716*_t75;
  const double _t1417 = -_t1050*_t618;
  const double _t1418 = _t1320*_t244;
  const double _t1419 = 0.19687500000000002*_t1322;
  const double _t1420 = 0.087499999999999994*_t164;
  const double _t1424 = _t282*_t644;
  const double _t1425 = _t1344*_t217;
  const double _t1446 = (0.1e1 / 0.1536e4)*_t225;
  const double _t1455 = _t1321*_t185;
  const double _t1456 = _t188*_t617;
  const double _t1457 = _t187*_t23;
  const double _t1464 = _t1338*_t178;
  const double _t1465 = _t1341*_t184;
  const double _t1483 = (0.7e1 / 0.1152e4)*_t136;
  const double _t1502 = _t1418*_t185;
  const double _t1503 = -_t1050*_t1456;
  const double _t1505 = -_t1464*_t94;
  const double _t1525 = _t177*_t617;
  const double _t1535 = _t178*_t28;
  const double _t1587 = -0.7e1 / 0.288e3*_t20*_t25*_t26*_t798*_t93;
  const double _t1588 = _t647*_t798;
  const double _t1590 = _t22*_t225;
  const double _t1591 = (0.1e1 / 0.4096e4)*_t1590;
  const double _t1593 = _t228*_t640;
  const double _t1594 = _t1593*_t233;
  const double _t1595 = _t1594*_t226;
  const double _t1618 = _t160*_t218;
  const double _t1619 = _t103*_t1618;
  const double _t1620 = _t164*_t218*_t71;
  const double _t1621 = -0.010937499999999999*_t1620;
  const double _t1622 = _t118*_t1618;
  const double _t1632 = 0.00011718750000000002*_t21;
  const double _t1634 = _t39*_t784;
  const double _t1636 = _t218*_t612;
  const double _t1650 = -0.7e1 / 0.144e3*_t20*_t25*_t26*_t798*_t93;
  const double _t1651 = (0.1e1 / 0.24e2)*_t31;
  const double _t1675 = -0.021874999999999999*_t1620;
  const double _t1677 = 0.00023437500000000005*_t21;
  const double _t1679 = _t218*_t613;
  const double _t1682 = 0.00046875000000000009*_t21;
  const double _t1683 = -0.043749999999999997*_t1620;
  const double _t1691 = -0.7e1 / 0.72e2*_t20*_t25*_t26*_t798*_t93;
  const double _t1692 = _t31*_t798;
  const double _t1701 = _t1593*_t251;
  const double _t1711 = _t1701*_t226;
  const double _t1718 = _t1535*_t798;
  const double _t1730 = _t1618*_t781;
  const double _t1757 = _t1618*_t210;
  const double _t1761 = _t1618*_t244;
  const double _t1777 = _t21*_t785;
  const double _t1782 = _t20*_t220/pow(_t21, 0.5e1 / 0.2e1);
  const double _t1783 = (0.1e1 / 0.32e2)*_t1782;
  const double _t1787 = (0.1e1 / 0.12288e5)*_t225;
  const double _t1789 = (0.1e1 / 0.16e2)*_t845;
  const double _t1791 = (0.1e1 / 0.8e1)*_t246;
  const double _t1794 = (0.1e1 / 0.4e1)*_t246;
  const double _t1808 = (0.1e1 / 0.16e2)*_t1782;
  const double _t1825 = (0.1e1 / 0.8e1)*_t1782;
  const double _t1842 = 0.037500000000000006*_t73;
  const double _t1845 = (0.1e1 / 0.4e1)*_t1782;
  const double _t1848 = (0.1e1 / 0.4e1)*_t845;
  double _hc0[10];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[10];
  mbeta(p, _t7, _t23*_t29, _hc1);
  double _hc2[10];
  mbeta(p, _t7, 0, _hc2);
  const double _t49 = xc_expm1(-_hc0[0]*_t48);
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t43*_t50;
  const double _t52 = _t40*_t41*_t51;
  const double _t53 = _t39*_t52;
  const double _t55 = _hc1[0]*_t54;
  const double _t56 = _t53*_t55;
  const double _t57 = (0.1e1 / 0.768e3)*_t56;
  const double _t58 = _t38*_t57;
  const double _t59 = _t21*_t37 + _t58;
  const double _t60 = _hc1[0]*_t47;
  const double _t61 = _t50*_t59;
  const double _t62 = _t60*_t61 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t60*_t63;
  const double _t65 = _t59*_t64;
  const double _t66 = xc_log1p(_t65);
  const double _t78 = _t66*_t77;
  const double _t79 = _hc0[0] + _t78;
  const double _t80 = _hc0[4]*_t5;
  const double _t83 = -_t80*_t82;
  const double _t88 = _hc0[1]*_t87;
  const double _t89 = _t83 + _t88;
  const double _t91 = _hc1[4]*_t90;
  const double _t108 = _hc2[1]*_t107 - _t91;
  const double _t109 = _t108*_t47;
  const double _t110 = _t59*_t63;
  const double _t111 = _t109*_t110;
  const double _t120 = _hc0[0]*_t119;
  const double _t121 = _t118*_t120;
  const double _t122 = -_t121 - _t48*_t89;
  const double _t123 = (0.1e1 / (_t49 * _t49));
  const double _t124 = _t49 + 0.1e1;
  const double _t125 = _t123*_t124;
  const double _t126 = _t122*_t125;
  const double _t129 = _t126*_t128;
  const double _t130 = _t129*_t55;
  const double _t131 = _t116*_t130;
  const double _t137 = _hc1[0]*_t53;
  const double _t138 = _t136*_t137;
  const double _t140 = _t138*_t139;
  const double _t141 = _t135*_t21 + _t140;
  const double _t142 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t115*_t38*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.768e3)*_t108*_t38*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.48e2)*_t113*_t21*_t3*_t33*_t34*_t45 - _t131 - _t141;
  const double _t143 = _t142*_t64;
  const double _t144 = (0.1e1 / (_t62 * _t62));
  const double _t145 = _t144*_t60;
  const double _t146 = _t109*_t61;
  const double _t147 = _t50*_t60;
  const double _t148 = _t142*_t147;
  const double _t149 = _hc1[0]*_t122*_t123*_t124*_t43*_t46*_t59 - _t146 - _t148;
  const double _t150 = _t149*_t59;
  const double _t151 = _t145*_t150;
  const double _t152 = _t111 + _t143 + _t151;
  const double _t153 = _t65 + 0.1e1;
  const double _t154 = (0.1e1 / (_t153));
  const double _t155 = _t154*_t77;
  const double _t156 = _t152*_t155;
  const double _t158 = _t117*_t66;
  const double _t159 = _t157*_t158;
  const double _t169 = _t168*_t78;
  const double _t170 = _t156 + _t159 + _t169;
  const double _t172 = _hc0[1]*_t171;
  const double _t173 = _t172 + _t83;
  const double _t180 = _hc2[1]*_t179 - _t91;
  const double _t181 = _t180*_t47;
  const double _t182 = _t110*_t181;
  const double _t186 = _t173*_t48;
  const double _t189 = _t120*_t188;
  const double _t190 = -_t186 - _t189;
  const double _t191 = _t125*_t190;
  const double _t192 = _t128*_t191;
  const double _t193 = _t192*_t55;
  const double _t194 = _t116*_t193;
  const double _t195 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t185*_t38*_t40*_t41*_t43*_t50*_t54 - _t141 + (0.1e1 / 0.768e3)*_t180*_t38*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.48e2)*_t184*_t21*_t3*_t33*_t34*_t45 - _t194;
  const double _t196 = _t195*_t64;
  const double _t197 = _t181*_t61;
  const double _t198 = _t147*_t195;
  const double _t199 = _hc1[0]*_t123*_t124*_t190*_t43*_t46*_t59 - _t197 - _t198;
  const double _t200 = _t145*_t59;
  const double _t201 = _t199*_t200;
  const double _t202 = _t182 + _t196 + _t201;
  const double _t203 = _t155*_t202;
  const double _t204 = _t157*_t66;
  const double _t205 = _t187*_t204;
  const double _t208 = _t207*_t78;
  const double _t209 = _t203 + _t205 + _t208;
  const double _t211 = _t66*_t75;
  const double _t212 = _t211*_t68;
  const double _t214 = _t212*_t213;
  const double _t215 = _t214*_t22;
  const double _t216 = _t210*_t215;
  const double _t223 = _hc2[1]*_t43;
  const double _t224 = _t110*_t223;
  const double _t229 = _hc2[1]*_t51;
  const double _t230 = _t114*_t228*_t229;
  const double _t231 = _t227*_t230;
  const double _t232 = _t231*_t67;
  const double _t234 = _t226*_t232 + _t233*_t57 + _t37;
  const double _t235 = _t234*_t64;
  const double _t236 = _t223*_t61;
  const double _t237 = _t147*_t234;
  const double _t238 = -_t222*_t236 - _t237;
  const double _t239 = _t200*_t238;
  const double _t240 = _t222*_t224 + _t235 + _t239;
  const double _t241 = _t155*_t240;
  const double _t242 = _t216 + _t241;
  const double _t243 = _t1*_t242;
  const double _t245 = _t215*_t244;
  const double _t248 = _t224*_t247;
  const double _t252 = _t232*_t250 + (0.1e1 / 0.24e2)*_t249 + _t251*_t57;
  const double _t253 = _t252*_t64;
  const double _t254 = (0.1e1 / 0.12e2)*_t236*_t246;
  const double _t255 = _t147*_t252;
  const double _t256 = -_t254 - _t255;
  const double _t257 = _t200*_t256;
  const double _t258 = _t248 + _t253 + _t257;
  const double _t259 = _t155*_t258;
  const double _t260 = _t245 + _t259;
  const double _t262 = -_t261*_t80;
  const double _t263 = 0.2e1*_t159;
  const double _t264 = 0.2e1*_t169;
  const double _t265 = 0.2e1*_t156;
  const double _t267 = _t266*_t80;
  const double _t273 = _hc0[1]*_t272;
  const double _t274 = -_hc0[5]*_t90;
  const double _t275 = _hc0[2]*_t87 + _t274;
  const double _t276 = _t275*_t87;
  const double _t277 = -_hc0[7]*_t90;
  const double _t278 = _hc0[5]*_t87 + _t277;
  const double _t279 = _t273 + _t276 - _t278*_t90;
  const double _t280 = _t267 + _t279;
  const double _t302 = _hc1[7]*_t90;
  const double _t303 = _hc2[5]*_t107 - _t302;
  const double _t305 = _hc1[4]*_t304;
  const double _t306 = -_hc2[5]*_t107*_t90 + _t305;
  const double _t307 = _hc2[1]*_t301 - _t303*_t90 + _t306;
  const double _t308 = _t307*_t47;
  const double _t309 = 0.2e1*_t63;
  const double _t310 = _t109*_t142;
  const double _t311 = _t144*_t150;
  const double _t312 = 0.2e1*_t311;
  const double _t313 = _t142*_t145;
  const double _t314 = 0.2e1*_t313;
  const double _t315 = (0.1e1 / (_t62 * _t62 * _t62));
  const double _t316 = 0.2e1*_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t59 - 0.2e1*_t146 - 0.2e1*_t148;
  const double _t317 = _t315*_t316;
  const double _t318 = _t150*_t60;
  const double _t332 = _t108*_t53;
  const double _t335 = _t53*_t54;
  const double _t336 = _t335*_t38;
  const double _t337 = (0.1e1 / 0.768e3)*_t336;
  const double _t338 = _t114*_t52;
  const double _t339 = _t115*_t338;
  const double _t340 = _hc1[0]*_t334;
  const double _t341 = _t108*_t54;
  const double _t343 = _t341*_t342;
  const double _t345 = _t338*_t55;
  const double _t346 = _t116*_t345;
  const double _t347 = _t129*_t343;
  const double _t348 = _t116*_t55;
  const double _t349 = (_t122 * _t122);
  const double _t350 = _t125*_t128;
  const double _t351 = _t349*_t350;
  const double _t352 = _t348*_t351;
  const double _t355 = _t120*_t354;
  const double _t356 = _t119*_t89;
  const double _t357 = _t118*_t356;
  const double _t358 = _t280*_t48;
  const double _t361 = _hc0[0]*_t360;
  const double _t362 = _t359*_t361;
  const double _t363 = -_t355 - 0.2e1*_t357 - _t358 - _t362;
  const double _t364 = _t125*_t363;
  const double _t365 = _t128*_t364;
  const double _t366 = (_t124 * _t124);
  const double _t367 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t368 = _t366*_t367;
  const double _t369 = _t349*_t368;
  const double _t370 = (0.1e1 / 0.384e3)*_t55;
  const double _t372 = _t370*_t371;
  const double _t373 = _t369*_t372;
  const double _t374 = _t348*_t52;
  const double _t379 = _t129*_t340;
  const double _t380 = _t115*_t370;
  const double _t381 = _t114*_t126;
  const double _t382 = _t127*_t381;
  const double _t383 = _t38*_t382;
  const double _t384 = _t380*_t383;
  const double _t388 = _t137*_t38;
  const double _t391 = _t21*_t387 + _t388*_t390;
  const double _t392 = -_t21*_t322 + _t21*_t327 + _t307*_t337 + _t328*_t331 - _t332*_t334 - _t339*_t340 + _t339*_t343 + _t344*_t346 - _t347 - _t348*_t365 - _t352 + _t373 + _t374*_t378 + _t379 - _t384 + _t391;
  const double _t393 = _t249*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t58;
  const double _t394 = _t349*_t393;
  const double _t395 = _t394*_t60;
  const double _t396 = 0.2e1*_t368;
  const double _t397 = _t395*_t396;
  const double _t398 = _t308*_t61;
  const double _t399 = 0.2e1*_t50;
  const double _t400 = _t147*_t392;
  const double _t401 = 0.2e1*_hc1[0]*_t122*_t123*_t124*_t142*_t43*_t46 + _hc1[0]*_t123*_t124*_t349*_t393*_t43*_t46 + _hc1[0]*_t123*_t124*_t363*_t43*_t46*_t59 + 0.2e1*_t108*_t122*_t123*_t124*_t43*_t46*_t59 - _t310*_t399 - _t397 - _t398 - _t400;
  const double _t402 = _t109*_t312 + _t110*_t308 + _t149*_t314 + _t200*_t401 + _t309*_t310 + _t317*_t318 + _t392*_t64;
  const double _t403 = _t155*_t402;
  const double _t404 = _t204*_t353;
  const double _t406 = _t405*_t78;
  const double _t423 = _t422*_t78;
  const double _t424 = -_t152;
  const double _t425 = (0.1e1 / (_t153 * _t153));
  const double _t426 = _t425*_t77;
  const double _t427 = _t152*_t426;
  const double _t428 = _t424*_t427;
  const double _t430 = _t112*_t158;
  const double _t431 = _t429*_t430;
  const double _t432 = _t154*_t157;
  const double _t433 = _t117*_t432;
  const double _t434 = _t152*_t433;
  const double _t435 = 0.2e1*_t434;
  const double _t436 = _t168*_t265;
  const double _t437 = _t168*_t263;
  const double _t438 = _t403 + _t404 + _t406 + _t423 + _t428 + _t431 + _t435 + _t436 + _t437;
  const double _t448 = _hc2[5]*_t179 - _t302;
  const double _t449 = -_t448*_t90;
  const double _t450 = _hc2[1]*_t447 + _t306 + _t449;
  const double _t451 = _t450*_t47;
  const double _t452 = _t142*_t181;
  const double _t453 = _t109*_t195;
  const double _t454 = _t144*_t181;
  const double _t455 = _t144*_t59;
  const double _t456 = _t109*_t455;
  const double _t457 = _t145*_t149;
  const double _t458 = 0.2e1*_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t59 - 0.2e1*_t197 - 0.2e1*_t198;
  const double _t459 = _t315*_t458;
  const double _t466 = _t180*_t53;
  const double _t467 = _t185*_t338;
  const double _t468 = _hc1[0]*_t465;
  const double _t470 = _t116*_t467;
  const double _t471 = _t180*_t54;
  const double _t472 = _t116*_t471;
  const double _t475 = _t120*_t474;
  const double _t477 = _t476*_t89;
  const double _t478 = _t119*_t173;
  const double _t479 = _t118*_t478;
  const double _t480 = _hc0[2]*_t171 + _t274;
  const double _t481 = _t480*_t87;
  const double _t482 = _hc0[5]*_t171 + _t277;
  const double _t483 = _t267 - _t482*_t90;
  const double _t484 = _hc0[1]*_t271 + _t481 + _t483;
  const double _t485 = _t48*_t484;
  const double _t486 = _t185*_t361;
  const double _t487 = _t118*_t486;
  const double _t488 = -_t475 - _t477 - _t479 - _t485 - _t487;
  const double _t489 = _t348*_t350;
  const double _t490 = _t116*_t341;
  const double _t493 = _t374*_t492;
  const double _t494 = _t185*_t382;
  const double _t495 = _t115*_t191;
  const double _t497 = _t348*_t496;
  const double _t498 = _t122*_t190;
  const double _t499 = _t368*_t372;
  const double _t500 = _t115*_t493 + _t129*_t468 - _t129*_t472 - _t131*_t190 + _t188*_t328*_t330 + _t192*_t468 - _t192*_t490 + (0.1e1 / 0.48e2)*_t21*_t325*_t464 - _t21*_t461 - _t21*_t462 - _t332*_t465 + _t337*_t450 - _t339*_t468 + _t339*_t472 + _t341*_t470 + _t346*_t469 - _t348*_t494 + _t391 - _t465*_t466 - _t467*_t468 - _t488*_t489 - _t495*_t497 + _t498*_t499;
  const double _t501 = _t181*_t59;
  const double _t502 = _t126*_t501;
  const double _t503 = _t109*_t59;
  const double _t504 = _t191*_t503;
  const double _t505 = _t59*_t60;
  const double _t506 = _t126*_t505;
  const double _t507 = _t396*_t505;
  const double _t508 = _t498*_t507;
  const double _t509 = _t125*_t505;
  const double _t510 = _t488*_t509;
  const double _t511 = _t451*_t61;
  const double _t512 = _t452*_t50;
  const double _t513 = _t453*_t50;
  const double _t514 = _t125*_t60;
  const double _t515 = _t190*_t514;
  const double _t516 = _t142*_t515;
  const double _t517 = _t126*_t60;
  const double _t518 = _t195*_t517;
  const double _t519 = _t147*_t500;
  const double _t520 = _t190*_t506 + _t502 + _t504 - _t508 + _t510 - _t511 - _t512 - _t513 + _t516 + _t518 - _t519;
  const double _t521 = _t110*_t451 + _t150*_t454 + _t195*_t457 + _t199*_t313 + _t199*_t456 + _t200*_t520 + _t318*_t459 + _t452*_t63 + _t453*_t63 + _t500*_t64;
  const double _t522 = _t155*_t521;
  const double _t523 = _t204*_t473;
  const double _t529 = _t528*_t78;
  const double _t530 = _t187*_t432;
  const double _t531 = _t152*_t530;
  const double _t532 = _t202*_t433;
  const double _t533 = _t168*_t203;
  const double _t534 = -_t202;
  const double _t535 = _t427*_t534;
  const double _t536 = _t168*_t205;
  const double _t538 = _t158*_t537;
  const double _t539 = 0.2e1*_t205;
  const double _t540 = 0.2e1*_t208;
  const double _t541 = 0.2e1*_t203;
  const double _t543 = _hc0[1]*_t542;
  const double _t544 = _t171*_t480;
  const double _t545 = _t543 + _t544;
  const double _t546 = _t483 + _t545;
  const double _t555 = _hc2[1]*_t554 - _hc2[5]*_t179*_t90 + _t305 + _t449;
  const double _t556 = _t47*_t555;
  const double _t557 = _t181*_t195;
  const double _t558 = _t454*_t59;
  const double _t559 = 0.2e1*_t199;
  const double _t560 = _t145*_t195;
  const double _t561 = _t199*_t505;
  const double _t569 = _t342*_t467;
  const double _t571 = _t342*_t471;
  const double _t572 = (_t190 * _t190);
  const double _t573 = _t489*_t572;
  const double _t576 = _t120*_t575;
  const double _t578 = _t48*_t546;
  const double _t579 = _t188*_t486;
  const double _t580 = -_t173*_t577 - _t576 - _t578 - _t579;
  const double _t581 = _t368*_t572;
  const double _t582 = _t372*_t581;
  const double _t583 = _t191*_t496;
  const double _t584 = _t370*_t38;
  const double _t585 = _t185*_t584;
  const double _t586 = _t185*_t493 + _t192*_t340 - _t192*_t571 - _t21*_t562 + _t21*_t566 + _t328*_t568 - _t334*_t466 + _t337*_t555 - _t340*_t467 + _t346*_t570 + _t391 + _t471*_t569 - _t489*_t580 - _t573 + _t582 - _t583*_t585;
  const double _t587 = _t393*_t572;
  const double _t588 = _t396*_t60;
  const double _t589 = _t587*_t588;
  const double _t590 = _t556*_t61;
  const double _t591 = _t147*_t586;
  const double _t592 = 0.2e1*_hc1[0]*_t123*_t124*_t190*_t195*_t43*_t46 + _hc1[0]*_t123*_t124*_t393*_t43*_t46*_t572 + _hc1[0]*_t123*_t124*_t43*_t46*_t580*_t59 + 0.2e1*_t123*_t124*_t180*_t190*_t43*_t46*_t59 - _t399*_t557 - _t589 - _t590 - _t591;
  const double _t593 = _t110*_t556 + _t200*_t592 + _t309*_t557 + _t459*_t561 + _t558*_t559 + _t559*_t560 + _t586*_t64;
  const double _t594 = _t155*_t593;
  const double _t595 = _t204*_t574;
  const double _t597 = _t596*_t78;
  const double _t604 = _t603*_t78;
  const double _t605 = _t202*_t426;
  const double _t606 = _t534*_t605;
  const double _t607 = _t537*_t66;
  const double _t608 = _t187*_t607;
  const double _t609 = 0.2e1*_t530;
  const double _t610 = _t202*_t609;
  const double _t611 = _t207*_t539 + _t207*_t541 + _t594 + _t595 + _t597 + _t604 + _t606 + _t608 + _t610;
  const double _t614 = _t158*_t75;
  const double _t615 = _t23*_t614;
  const double _t616 = _t613*_t615;
  const double _t626 = _t625*_t78;
  const double _t627 = _t168*_t216;
  const double _t628 = _t240*_t433;
  const double _t629 = _t168*_t241;
  const double _t630 = _t154*_t75;
  const double _t631 = _t152*_t630;
  const double _t633 = _t631*_t632;
  const double _t634 = -_t240;
  const double _t635 = _t427*_t634;
  const double _t641 = _hc2[5]*_t638*_t639*_t640;
  const double _t642 = _t637*_t641;
  const double _t643 = -_t636*_t642;
  const double _t651 = _hc2[1]*_t650 + _t643;
  const double _t652 = _t47*_t651;
  const double _t653 = _t109*_t234;
  const double _t654 = _t142*_t222;
  const double _t655 = _t223*_t63;
  const double _t657 = _t130*_t656;
  const double _t660 = _t223*_t659;
  const double _t661 = _t381*_t660;
  const double _t662 = _t658*_t661;
  const double _t663 = (0.7e1 / 0.1152e4)*_t138;
  const double _t665 = _t232*_t664;
  const double _t666 = _t135 + _t233*_t663 + (0.7e1 / 0.9216e4)*_t665;
  const double _t667 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t115*_t233*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.6144e4)*_hc2[1]*_t115*_t225*_t227*_t228*_t375*_t43*_t50*_t67 + (0.1e1 / 0.768e3)*_t108*_t233*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.48e2)*_t113*_t3*_t33*_t34*_t45 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t41*_t43*_t50*_t54*_t651 - _t657 - _t662 - _t666;
  const double _t668 = _t223*_t311;
  const double _t669 = -0.2e1*_t237 - _t254;
  const double _t670 = _t315*_t318;
  const double _t671 = _t61*_t652;
  const double _t672 = _t50*_t653;
  const double _t673 = _t147*_t667;
  const double _t674 = _hc1[0]*_t122*_t123*_t124*_t234*_t43*_t46 + (0.1e1 / 0.24e2)*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t43*_t59 - _t229*_t654 - _t671 - _t672 - _t673;
  const double _t675 = _t110*_t652 + _t200*_t674 + _t222*_t668 + _t234*_t457 + _t238*_t313 + _t238*_t456 + _t63*_t653 + _t64*_t667 + _t654*_t655 + _t669*_t670;
  const double _t676 = _t155*_t675;
  const double _t677 = _t616 + _t626 + _t627 + _t628 + _t629 + _t633 + _t635 + _t676;
  const double _t678 = _t1*_t677 + _t242;
  const double _t679 = -_t217*_t642;
  const double _t683 = _hc2[1]*_t682 + _t679;
  const double _t684 = _t47*_t683;
  const double _t685 = _t109*_t252;
  const double _t686 = _t142*_t247;
  const double _t688 = _t130*_t687;
  const double _t690 = _t661*_t689;
  const double _t691 = (0.7e1 / 0.72e2)*_t134 + _t251*_t663 + (0.7e1 / 0.4608e4)*_t665;
  const double _t692 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t115*_t251*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.3072e4)*_hc2[1]*_t115*_t225*_t227*_t228*_t375*_t43*_t50*_t67 + (0.1e1 / 0.768e3)*_t108*_t251*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.24e2)*_t113*_t3*_t33*_t34*_t45 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t41*_t43*_t50*_t54*_t683 - _t688 - _t690 - _t691;
  const double _t694 = -_t236*_t693 - 0.2e1*_t255;
  const double _t695 = _t147*_t692;
  const double _t696 = _t50*_t685;
  const double _t697 = _t61*_t684;
  const double _t698 = -0.1e1 / 0.12e2*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t43*_t59 + _t229*_t686;
  const double _t699 = _hc1[0]*_t122*_t123*_t124*_t252*_t43*_t46 - _t695 - _t696 - _t697 - _t698;
  const double _t700 = _t110*_t684 + _t200*_t699 + _t247*_t668 + _t252*_t457 + _t256*_t313 + _t256*_t456 + _t63*_t685 + _t64*_t692 + _t655*_t686 + _t670*_t694;
  const double _t701 = _t155*_t700;
  const double _t707 = _t706*_t78;
  const double _t708 = _t258*_t433;
  const double _t709 = _t168*_t259;
  const double _t710 = -_t258;
  const double _t711 = _t427*_t710;
  const double _t714 = _t631*_t713;
  const double _t715 = _t168*_t245;
  const double _t717 = _t615*_t716;
  const double _t718 = _t714 + _t715 + _t717;
  const double _t719 = _t701 + _t707 + _t708 + _t709 + _t711 + _t718;
  const double _t720 = _t187*_t66;
  const double _t721 = _t720*_t75;
  const double _t722 = _t23*_t721;
  const double _t723 = _t613*_t722;
  const double _t728 = _t727*_t78;
  const double _t729 = _t240*_t530;
  const double _t730 = _t207*_t241;
  const double _t731 = _t202*_t630;
  const double _t732 = _t632*_t731;
  const double _t733 = _t605*_t634;
  const double _t736 = _hc2[1]*_t735 + _t643;
  const double _t737 = _t47*_t736;
  const double _t738 = _t181*_t234;
  const double _t739 = _t195*_t222;
  const double _t740 = _t114*_t660;
  const double _t741 = _t191*_t740;
  const double _t742 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t185*_t233*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.6144e4)*_hc2[1]*_t185*_t225*_t227*_t228*_t375*_t43*_t50*_t67 + (0.1e1 / 0.768e3)*_t180*_t233*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.48e2)*_t184*_t3*_t33*_t34*_t45 - _t193*_t656 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t41*_t43*_t50*_t54*_t736 - _t658*_t741 - _t666;
  const double _t743 = _t199*_t455;
  const double _t744 = _t223*_t743;
  const double _t745 = _t145*_t199;
  const double _t746 = _t315*_t561;
  const double _t747 = _t61*_t737;
  const double _t748 = _t50*_t738;
  const double _t749 = _t147*_t742;
  const double _t750 = _hc1[0]*_t123*_t124*_t190*_t234*_t43*_t46 + (0.1e1 / 0.24e2)*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t24*_t25*_t43*_t59 - _t229*_t739 - _t747 - _t748 - _t749;
  const double _t751 = _t110*_t737 + _t200*_t750 + _t222*_t744 + _t234*_t745 + _t238*_t558 + _t238*_t560 + _t63*_t738 + _t64*_t742 + _t655*_t739 + _t669*_t746;
  const double _t752 = _t155*_t751;
  const double _t753 = _t207*_t216 + _t723 + _t728 + _t729 + _t730 + _t732 + _t733 + _t752;
  const double _t754 = _t1*_t753 + _t242;
  const double _t756 = _hc2[1]*_t755 + _t679;
  const double _t757 = _t47*_t756;
  const double _t758 = _t181*_t252;
  const double _t759 = _t195*_t247;
  const double _t760 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t185*_t251*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.3072e4)*_hc2[1]*_t185*_t225*_t227*_t228*_t375*_t43*_t50*_t67 + (0.1e1 / 0.768e3)*_t180*_t251*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.24e2)*_t184*_t3*_t33*_t34*_t45 - _t193*_t687 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t41*_t43*_t50*_t54*_t756 - _t689*_t741 - _t691;
  const double _t761 = _t147*_t760;
  const double _t762 = _t50*_t758;
  const double _t763 = _t61*_t757;
  const double _t764 = -0.1e1 / 0.12e2*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t24*_t25*_t43*_t59 + _t229*_t759;
  const double _t765 = _hc1[0]*_t123*_t124*_t190*_t252*_t43*_t46 - _t761 - _t762 - _t763 - _t764;
  const double _t766 = _t110*_t757 + _t200*_t765 + _t247*_t744 + _t252*_t745 + _t256*_t558 + _t256*_t560 + _t63*_t758 + _t64*_t760 + _t655*_t759 + _t694*_t746;
  const double _t767 = _t155*_t766;
  const double _t773 = _t772*_t78;
  const double _t774 = _t258*_t530;
  const double _t775 = _t207*_t259;
  const double _t776 = _t605*_t710;
  const double _t777 = _t713*_t731;
  const double _t778 = _t716*_t722;
  const double _t779 = _t207*_t245 + _t777 + _t778;
  const double _t780 = _t767 + _t773 + _t774 + _t775 + _t776 + _t779;
  const double _t782 = _t214*_t218;
  const double _t783 = _t781*_t782;
  const double _t786 = _t211*_t785;
  const double _t787 = _t21*_t786;
  const double _t788 = 0.00011718750000000002*_t787;
  const double _t789 = _t630*_t713;
  const double _t790 = _t240*_t789;
  const double _t791 = _t240*_t426;
  const double _t792 = _t634*_t791;
  const double _t793 = _t22*_t231;
  const double _t794 = _t225*_t793;
  const double _t795 = _t230*_t640;
  const double _t796 = _t233*_t795;
  const double _t797 = _t226*_t796 + _t370*_t53 + (0.1e1 / 0.4096e4)*_t794;
  const double _t799 = _t234*_t247;
  const double _t800 = _t229*_t799;
  const double _t801 = _t147*_t797;
  const double _t802 = (0.1e1 / 0.48e2)*_hc2[1]*_t20*_t219*_t24*_t25*_t43*_t50*_t59*_t798 - _t800 - _t801;
  const double _t803 = _t145*_t234;
  const double _t804 = 0.2e1*_t238;
  const double _t805 = _t315*_t505;
  const double _t806 = _t238*_t805;
  const double _t809 = _t238*_t455;
  const double _t810 = _t223*_t247;
  const double _t811 = _t655*_t799 + _t809*_t810;
  const double _t812 = _t200*_t802 - _t224*_t808 + _t64*_t797 + _t669*_t806 + _t803*_t804 + _t811;
  const double _t813 = _t155*_t812;
  const double _t814 = _t783 + _t788 + _t790 + _t792 + _t813;
  const double _t815 = _t1*_t814;
  const double _t816 = (0.1e1 / 0.192e3)*_t56 + (0.1e1 / 0.2048e4)*_t794;
  const double _t817 = _t250*_t796 + _t816;
  const double _t818 = _t147*_t817;
  const double _t819 = -0.1e1 / 0.24e2*_hc2[1]*_t20*_t219*_t24*_t25*_t43*_t50*_t59*_t798;
  const double _t820 = _t222*_t252;
  const double _t821 = _t229*_t820 + _t800 + _t819;
  const double _t822 = -_t818 - _t821;
  const double _t823 = _t145*_t238;
  const double _t825 = _t256*_t455;
  const double _t826 = _t223*_t825;
  const double _t827 = _t222*_t826 - _t224*_t824 + _t252*_t823 + _t256*_t803 + _t655*_t820 + _t811;
  const double _t828 = _t200*_t822 + _t64*_t817 + _t694*_t806 + _t827;
  const double _t829 = _t155*_t828;
  const double _t830 = _t710*_t791;
  const double _t831 = _t210*_t782;
  const double _t832 = 0.00023437500000000005*_t787;
  const double _t833 = _t258*_t630;
  const double _t834 = _t632*_t833;
  const double _t835 = _t790 + _t831 + _t832 + _t834;
  const double _t836 = _t829 + _t830 + _t835;
  const double _t837 = _t244*_t782;
  const double _t838 = 0.00046875000000000009*_t787;
  const double _t841 = _t833*_t840;
  const double _t842 = _t258*_t426;
  const double _t843 = _t710*_t842;
  const double _t847 = _t252*_t693;
  const double _t848 = _t251*_t795;
  const double _t849 = _t250*_t848 + (0.1e1 / 0.96e2)*_t56 + (0.1e1 / 0.1024e4)*_t794;
  const double _t850 = _t145*_t256;
  const double _t851 = 0.2e1*_t850;
  const double _t852 = -0.1e1 / 0.12e2*_hc2[1]*_t20*_t219*_t24*_t25*_t43*_t50*_t59*_t798;
  const double _t853 = _t147*_t849;
  const double _t854 = -_t229*_t847 - _t852 - _t853;
  const double _t855 = _t256*_t805;
  const double _t856 = _t200*_t854 - _t224*_t846 + _t252*_t851 + _t64*_t849 + _t655*_t847 + _t693*_t826 + _t694*_t855;
  const double _t857 = _t155*_t856;
  const double _t858 = _t837 + _t838 + _t841 + _t843 + _t857;
  const double _t859 = _t226*_t848 + _t816;
  const double _t860 = _t147*_t859;
  const double _t861 = -_t821 - _t860;
  const double _t862 = _t200*_t861 + _t64*_t859 + _t669*_t855 + _t827;
  const double _t863 = _t155*_t862;
  const double _t864 = _t634*_t842;
  const double _t865 = _t835 + _t863 + _t864;
  const double _t866 = (0.2e1 / 0.3e1)*_t33*_t80;
  const double _t868 = 0.3e1*_t404;
  const double _t869 = 0.3e1*_t431;
  const double _t871 = 0.6e1*_t434;
  const double _t872 = 0.3e1*_t428;
  const double _t873 = 0.3e1*_t403;
  const double _t874 = 0.3e1*_t63;
  const double _t875 = _t142*_t308;
  const double _t899 = _hc2[5]*_t301;
  const double _t900 = _hc1[9]*_t90;
  const double _t901 = _hc1[7]*_t304;
  const double _t902 = -_hc2[8]*_t107*_t90 + _t901;
  const double _t904 = _hc2[5]*_t304 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[8]*_t287/(M_CBRTPI * M_CBRTPI);
  const double _t906 = _hc1[4]*_t5;
  const double _t907 = _t905*_t906;
  const double _t908 = -_t107*_t904 + _t907;
  const double _t909 = _hc2[1]*(-_t106*_t891 + _t297*_t892*_t895 + _t300*_t324 + _t876 + (0.91e2 / 0.144e3)*_t877 - _t878*_t879 - _t879*_t894 + _t896*_t898) + (0.4e1 / 0.9e1)*_t2*_t303*_t33*_t4 - _t899*_t903 - _t90*(_t899 - _t90*(_hc2[8]*_t107 - _t900) + _t902) - _t908;
  const double _t910 = _t47*_t909;
  const double _t911 = 0.3e1*_t308;
  const double _t912 = _t144*_t149;
  const double _t913 = 0.6e1*_t310;
  const double _t914 = _t109*_t150;
  const double _t915 = _t317*_t60;
  const double _t916 = _t149*_t915;
  const double _t917 = 0.3e1*_t142;
  const double _t918 = _t109*_t392;
  const double _t919 = (0.1e1 / (_t62 * _t62 * _t62 * _t62));
  const double _t920 = _t318*_t919;
  const double _t921 = _t316*_t920;
  const double _t922 = 0.3e1*_t392;
  const double _t923 = 0.3e1*_t401;
  const double _t924 = 0.4e1*_t368;
  const double _t925 = 0.4e1*_t50;
  const double _t926 = _t317*_t505;
  const double _t939 = _t307*_t53;
  const double _t945 = _t332*_t944;
  const double _t946 = _t108*_t339;
  const double _t948 = _t338*_t344;
  const double _t949 = _hc1[0]*_t941;
  const double _t950 = _t339*_t54;
  const double _t952 = _t307*_t951;
  const double _t953 = _t341*_t951;
  const double _t954 = _hc1[0]*_t944;
  const double _t955 = _t339*_t954;
  const double _t956 = _t81*_t906;
  const double _t957 = (0.1e1 / 0.768e3)*_t956;
  const double _t961 = _t369*_t960;
  const double _t962 = _t129*_t954;
  const double _t963 = _t128*_t369;
  const double _t964 = _hc1[0]*_t947;
  const double _t965 = _t378*_t52;
  const double _t966 = (_t122 * _t122 * _t122);
  const double _t967 = (_t124 * _t124 * _t124)/(_t49 * _t49 * _t49 * _t49);
  const double _t968 = (0.1e1 / 0.128e3)*_t55;
  const double _t969 = _t371*_t967*_t968;
  const double _t970 = _hc2[1]*_t959 - _t91;
  const double _t972 = _t129*_t54;
  const double _t975 = _t118*_t361;
  const double _t976 = _t115*_t361;
  const double _t979 = _hc0[0]*_t47;
  const double _t981 = _t80*_t905;
  const double _t982 = -_t981;
  const double _t986 = _hc0[7]*_t304;
  const double _t987 = -_hc0[9]*_t90;
  const double _t988 = -_hc0[8]*_t90;
  const double _t989 = _hc0[6]*_t87 + _t988;
  const double _t990 = _hc0[5]*_t304;
  const double _t991 = -_hc0[6]*_t90;
  const double _t992 = _hc0[1]*(_t983 - _t984) + 0.2e1*_t272*_t275 + _t278*_t985 + _t87*(_hc0[2]*_t272 + _t87*(_hc0[3]*_t87 + _t991) - _t90*_t989 + _t990) - _t90*(_hc0[5]*_t272 + _t87*_t989 - _t90*(_hc0[8]*_t87 + _t987) + _t986) + _t982;
  const double _t993 = -_t120*_t974 - 0.3e1*_t280*_t978 - _t344*_t975 - 0.3e1*_t354*_t356 - 0.2e1*_t354*_t976 - _t48*_t992 - 0.3e1*_t89*_t977 - _t979*_t980;
  const double _t994 = _t52*_t584;
  const double _t996 = _t374*_t995;
  const double _t997 = _t108*_t129;
  const double _t998 = _t125*_t349;
  const double _t999 = _t55*_t951;
  const double _t1001 = _t1000*_t999;
  const double _t1002 = -0.2e1*_t355 - 0.4e1*_t357 - 0.2e1*_t358 - 0.2e1*_t362;
  const double _t1003 = _t38*_t968;
  const double _t1005 = _hc0[1]*(_t1004 + _t9);
  const double _t1006 = -0.2e1*_t121 + _t43*_t45*_t46*(-0.2e1*_t1005 - _t262);
  const double _t1007 = _t122*_t499;
  const double _t1009 = _t1008*_t374;
  const double _t1010 = _t1009*_t115*_t376;
  const double _t1011 = _t115*_t382;
  const double _t1012 = _t126*_t127;
  const double _t1014 = (0.595e3 / 0.2592e4)*_t388/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1015 = -_t1013 - _t1014;
  const double _t1016 = _t1000*_t1003*_t369 - _t1001*_t364 - _t1001*_t998 + _t1002*_t1007 - _t1002*_t131 + _t1006*_t373 + _t1007*_t363 + _t1010*(-0.3e1*_t102 - 0.3e1*_t99) + _t1011*_t964 - _t1012*_t378*_t999 + _t1015 - 0.1e1 / 0.128e3*_t115*_t341*_t383 - _t131*_t363 + _t324*_t936*_t937 + _t337*_t909 + _t344*_t377*_t994 - _t344*_t382*_t999 + _t346*(-0.2e1*_t883 - 0.2e1*_t890) + _t351*_t949 - _t351*_t970*_t971 + _t354*_t938 + _t359*_t943 + _t365*_t949 - _t365*_t953 - _t489*_t966 - _t489*_t993 + _t499*_t966 - 0.7e1 / 0.48e2*_t928 + _t929*(-_t883 - _t890) + (0.35e2 / 0.72e2)*_t932 - 0.7e1 / 0.48e2*_t935 - _t939*_t941 + (0.119e3 / 0.1152e4)*_t945 - _t946*_t947 + _t947*_t997 - _t948*_t949 + _t948*_t953 - _t949*_t965 + _t950*_t952 - _t952*_t972 + _t953*_t965 + (0.119e3 / 0.1152e4)*_t955 + _t961*((0.1e1 / 0.128e3)*_hc2[1]*_t959 - _t957) - 0.119e3 / 0.1152e4*_t962 - _t963*_t964 - _t966*_t969 + _t996*(-0.5e1 / 0.2e1*_t291 - 0.5e1 / 0.2e1*_t295);
  const double _t1017 = _t393*_t514;
  const double _t1018 = _t393*_t966;
  const double _t1019 = 0.6e1*_t967;
  const double _t1020 = _t1019*_t60;
  const double _t1021 = _t125*_t47;
  const double _t1022 = _t1021*_t394;
  const double _t1023 = 0.6e1*_t368;
  const double _t1024 = _t394*_t47;
  const double _t1025 = _t122*_t507;
  const double _t1026 = _t126*_t59;
  const double _t1027 = (0.1e1 / 0.4608e4)*_t956;
  const double _t1028 = _t115*_t345;
  const double _t1029 = -_t121 + _t43*_t45*_t46*(-_t1005 - _t83);
  const double _t1030 = _t134*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t140;
  const double _t1031 = _t1028*_t116 - _t1029*_t489 + _t1030 + (0.1e1 / 0.48e2)*_t113*_t21*_t325 + _t336*((0.1e1 / 0.768e3)*_hc2[1]*_t959 - _t1027);
  const double _t1032 = _t349*_t514;
  const double _t1033 = _t1023*_t60;
  const double _t1034 = _t363*_t514;
  const double _t1035 = 0.3e1*_t50;
  const double _t1056 = _t430*_t76;
  const double _t1057 = _t158*_t429;
  const double _t1058 = _t402*_t426;
  const double _t1059 = _t429*_t66;
  const double _t1060 = _t1059*_t112;
  const double _t1061 = _t353*_t432;
  const double _t1062 = 0.3e1*_t152;
  const double _t1063 = 0.3e1*_t156;
  const double _t1064 = 0.3e1*_t159;
  const double _t1065 = _t152*_t424;
  const double _t1066 = _t77/(_t153 * _t153 * _t153);
  const double _t1067 = _t1065*_t1066;
  const double _t1069 = _t1068*_t154;
  const double _t1070 = _t1062*_t117;
  const double _t1071 = _t157*_t425;
  const double _t1072 = _t195*_t308;
  const double _t1073 = _t142*_t451;
  const double _t1074 = _t308*_t455;
  const double _t1075 = 0.2e1*_t912;
  const double _t1076 = _t144*_t199;
  const double _t1077 = 0.2e1*_t1076;
  const double _t1083 = _hc2[5]*_t447;
  const double _t1084 = -_t90*(_hc2[8]*_t179 - _t900);
  const double _t1085 = _hc2[1]*(-_t106*_t1080 + _t1081*_t898 + _t1082 + _t282*_t439 + _t29*_t297*_t553 + _t29*_t446*_t892 + _t300*_t464 + (0.91e2 / 0.216e3)*_t877 - _t878*_t94 - _t894*_t94) - _t1083*_t90 + (0.2e1 / 0.9e1)*_t2*_t303*_t33*_t4 + (0.2e1 / 0.9e1)*_t2*_t33*_t4*_t448 - _t899*_t90 - _t90*(_t1083 + _t1084 + _t902) - _t908;
  const double _t1086 = _t1085*_t47;
  const double _t1087 = _t150*_t181;
  const double _t1088 = 0.2e1*_t459;
  const double _t1089 = _t149*_t195;
  const double _t1090 = _t149*_t459;
  const double _t1091 = _t142*_t60;
  const double _t1092 = 0.2e1*_t1091;
  const double _t1093 = _t181*_t392;
  const double _t1094 = 0.3e1*_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t59 - 0.3e1*_t197 - 0.3e1*_t198;
  const double _t1095 = _t109*_t500;
  const double _t1096 = 0.2e1*_t500;
  const double _t1097 = _t459*_t505;
  const double _t1098 = 0.2e1*_t520;
  const double _t1099 = 0.2e1*_t502;
  const double _t1100 = _t498*_t924;
  const double _t1101 = 0.2e1*_t518;
  const double _t1106 = _t334*_t53;
  const double _t1107 = _t1106*_t450;
  const double _t1109 = _t338*_t469;
  const double _t1110 = _t1109*_t340;
  const double _t1111 = _t334*_t467;
  const double _t1112 = _t108*_t1111;
  const double _t1113 = _t180*_t334;
  const double _t1114 = _t1113*_t339;
  const double _t1115 = _t342*_t950;
  const double _t1116 = _hc1[0]*_t1108;
  const double _t1117 = (0.1e1 / 0.2304e4)*_t956;
  const double _t1119 = _t492*_t52;
  const double _t1120 = _t115*_t340;
  const double _t1121 = _t1119*_t1120;
  const double _t1122 = _t350*_t488;
  const double _t1123 = _t342*_t450;
  const double _t1128 = _t1127*_t89;
  const double _t1130 = _t492*_t979;
  const double _t1131 = _hc0[6]*_t171 + _t988;
  const double _t1132 = -_t90*(_hc0[8]*_t171 + _t987) + _t986;
  const double _t1133 = _hc0[3]*_t171 + _t991;
  const double _t1134 = -_t1131*_t90 + _t990;
  const double _t1135 = _hc0[1]*(0.2e1*_t269 - _t984) + _t271*_t275 + _t272*_t480 + _t278*_t304 + _t304*_t482 + _t87*(_hc0[2]*_t271 + _t1133*_t87 + _t1134) - _t90*(_hc0[5]*_t271 + _t1131*_t87 + _t1132) + _t982;
  const double _t1136 = -_t1125*_t120 - _t1126*_t356 - _t1128*_t1129 - _t1130*_t359 - _t1135*_t48 - _t173*_t977 - _t280*_t476 - _t354*_t478 - _t354*_t486 - _t469*_t975 - _t474*_t976 - 0.2e1*_t484*_t978;
  const double _t1137 = _hc2[1]*_t1118 - _t91;
  const double _t1139 = _t1138*_t192;
  const double _t1140 = _t368*_t498;
  const double _t1141 = (0.7e1 / 0.288e3)*_hc1[0]*_t1140*_t128*_t940;
  const double _t1142 = _hc0[1]*(_t1004 + _t84);
  const double _t1143 = -_t189 + _t43*_t45*_t46*(-_t1142 - _t83);
  const double _t1144 = _t469*_t584;
  const double _t1145 = _t125*_t488;
  const double _t1146 = _t1145*_t496;
  const double _t1147 = _t38*_t380;
  const double _t1148 = _t495*_t496;
  const double _t1149 = _t185*_t497;
  const double _t1150 = -0.2e1*_t475 - 0.2e1*_t477 - 0.2e1*_t479 - 0.2e1*_t485 - 0.2e1*_t487;
  const double _t1151 = 0.2e1*_t189;
  const double _t1152 = -_t1151 + _t43*_t45*_t46*(-0.2e1*_t1142 - _t262);
  const double _t1153 = _t190*_t499;
  const double _t1155 = _t1147*_t492;
  const double _t1156 = _t127*_t191;
  const double _t1157 = (0.1e1 / 0.192e3)*_t1000*_t1140*_t38*_t55 + _t1007*_t1150 + _t1010*_t1154 - _t1011*_t571 - _t1012*_t1155 + _t1015 + _t108*_t192*_t334 + _t1085*_t337 - _t1102 + (0.35e2 / 0.216e3)*_t1104 - _t1105 - _t1107 + _t1108*_t466 + _t1109*_t343 - _t1110 - _t1112 + _t1113*_t129 - _t1114 + _t1115*_t450 - _t1116*_t192 + _t1116*_t467 + _t1119*_t115*_t343 + _t1120*_t382 + _t1120*_t583 - _t1121 + _t1122*_t340 - _t1122*_t343 - _t1123*_t972 - _t1136*_t489 - _t1137*_t1138*_t351 - _t1139*_t307 + (0.1e1 / 0.192e3)*_t1140*_t341*_t371 - _t1141 - _t1143*_t349*_t969 - _t1143*_t352 + _t1143*_t373 - _t1144*_t382 - _t1146*_t1147 - _t1148*_t343 - _t1149*_t364 - _t1149*_t998 - _t1150*_t131 + _t1152*_t373 + _t1153*_t363 - _t1156*_t348*_t378 + _t118*_t185*_t943 - _t190*_t347 + _t190*_t379 - _t190*_t384 - _t191*_t344*_t497 - _t194*_t363 + _t307*_t470*_t54 + _t324*_t328*_t567 + _t328*_t464*_t936 - _t334*_t946 + _t334*_t997 + _t340*_t494 - _t340*_t963 - _t343*_t494 + _t344*_t493 + _t346*(-0.2e1*_t1078 - 0.2e1*_t1079) + _t351*_t468 + _t365*_t468 - _t365*_t472 + _t369*_t496*_t585 + _t374*_t377*_t469 - _t465*_t939 - _t468*_t948 - _t468*_t965 + _t472*_t948 + _t472*_t965 + _t474*_t938 - 0.7e1 / 0.144e3*_t928 + _t929*(-_t1078 - _t1079) + (0.35e2 / 0.108e3)*_t932 - 0.7e1 / 0.144e3*_t935 + (0.119e3 / 0.1728e4)*_t945 + (0.119e3 / 0.1728e4)*_t955 + _t961*((0.1e1 / 0.384e3)*_hc2[1]*_t1118 - _t1117) - 0.119e3 / 0.1728e4*_t962 + _t996*(-0.5e1 / 0.2e1*_t442 - 0.5e1 / 0.2e1*_t444);
  const double _t1158 = _t190*_t509;
  const double _t1159 = _t190*_t507;
  const double _t1160 = _t125*_t503;
  const double _t1161 = 0.2e1*_t488;
  const double _t1162 = _t191*_t59;
  const double _t1163 = 0.2e1*_t451;
  const double _t1164 = _t185*_t345;
  const double _t1165 = _t1030 - _t1143*_t489 + _t116*_t1164 + (0.1e1 / 0.48e2)*_t184*_t21*_t325 + _t336*((0.1e1 / 0.768e3)*_hc2[1]*_t1118 - _t1027);
  const double _t1166 = 0.2e1*_t126;
  const double _t1167 = 0.2e1*_t310;
  const double _t1168 = _t488*_t514;
  const double _t1175 = _t424*_t426;
  const double _t1176 = _t432*_t473;
  const double _t1177 = 0.2e1*_t1176;
  const double _t1178 = 0.2e1*_t433;
  const double _t1179 = 0.2e1*_t522;
  const double _t1180 = 0.2e1*_t523;
  const double _t1181 = _t117*_t202;
  const double _t1182 = _t1181*_t154;
  const double _t1183 = -0.2e1*_t182 - 0.2e1*_t196 - 0.2e1*_t201;
  const double _t1184 = _t1071*_t187;
  const double _t1185 = 0.2e1*_t531;
  const double _t1186 = 0.2e1*_t532;
  const double _t1187 = _t154*_t537;
  const double _t1188 = _t117*_t152;
  const double _t1189 = 0.2e1*_t1188;
  const double _t1190 = 0.2e1*_t534;
  const double _t1191 = 0.2e1*_t535;
  const double _t1192 = 0.2e1*_t538;
  const double _t1194 = 0.2e1*_t533;
  const double _t1195 = 0.2e1*_t536;
  const double _t1196 = _hc0[1]*_t1193 + _t1179 + _t1180 + _t1185 + _t1186 + _t1191 + _t1192 + _t1194 + _t1195 + _t207*_t263 + _t207*_t264 + _t207*_t265 + 0.2e1*_t481 + 0.2e1*_t529;
  const double _t1197 = _hc0[2]*_t542 + _t1133*_t171 + _t1134;
  const double _t1198 = _hc0[1]*_t270;
  const double _t1199 = _hc0[1]*_t984;
  const double _t1200 = _t142*_t556;
  const double _t1201 = _t195*_t451;
  const double _t1202 = 0.2e1*_t743;
  const double _t1203 = 0.2e1*_t454;
  const double _t1214 = _hc2[5]*_t554;
  const double _t1215 = -0.4e1 / 0.9e1*_t2*_t33*_t4*_t448 + _t90*(-_hc2[8]*_t179*_t90 + _t1084 + _t1214 + _t901);
  const double _t1216 = _hc2[1]*(-_t106*_t1209 + _t1082 - _t1204*_t94 + (0.91e2 / 0.216e3)*_t1210 - _t1211*_t94 + _t1212*_t446 + _t1213*_t897 + _t282*_t285 + _t300*_t564) - _t1083*_t903 - _t1215 - _t908;
  const double _t1217 = _t1216*_t47;
  const double _t1218 = _t199*_t459;
  const double _t1219 = _t1089*_t60;
  const double _t1220 = _t109*_t586;
  const double _t1221 = _t1094*_t458;
  const double _t1222 = _t181*_t500;
  const double _t1223 = 0.4e1*_hc1[0]*_t123*_t124*_t190*_t195*_t43*_t46 + 0.2e1*_hc1[0]*_t123*_t124*_t393*_t43*_t46*_t572 + 0.2e1*_hc1[0]*_t123*_t124*_t43*_t46*_t580*_t59 + 0.4e1*_t123*_t124*_t180*_t190*_t43*_t46*_t59 - _t557*_t925 - _t587*_t60*_t924 - 0.2e1*_t590 - 0.2e1*_t591;
  const double _t1226 = _t338*_t570;
  const double _t1227 = _t1119*_t185;
  const double _t1229 = _t192*_t954;
  const double _t1230 = _t128*_t581;
  const double _t1231 = _t125*_t572;
  const double _t1232 = _t115*_t497;
  const double _t1234 = _t350*_t572;
  const double _t1235 = _t185*_t583;
  const double _t1236 = -_t1151 - 0.2e1*_t186;
  const double _t1237 = _t125*_t580;
  const double _t1238 = _t350*_t580;
  const double _t1239 = _t53*_t555;
  const double _t1240 = _t116*_t972;
  const double _t1241 = _t192*_t54;
  const double _t1244 = _t1127*_t173;
  const double _t1245 = _t1130*_t185;
  const double _t1246 = _t90*(_hc0[5]*_t542 + _t1131*_t171 + _t1132);
  const double _t1247 = -_t1126*_t478 - _t1126*_t486 - _t1128*_t188 - _t1129*_t1244 - _t118*_t1245 - _t120*_t1243 - _t356*_t575 - _t48*(_t1197*_t87 - _t1198 - _t1199 - _t1246 + (0.4e1 / 0.9e1)*_t2*_t33*_t4*_t482 + 0.4e1*_t269*_t480*_t8 - _t981) - _t484*_t577 - _t546*_t978 - _t570*_t975;
  const double _t1248 = (0.1e1 / 0.768e3)*_hc1[0]*_t1008*_t115*_t1154*_t38*_t40*_t41*_t43*_t491*_t50*_t54 + (0.1e1 / 0.384e3)*_hc1[0]*_t1029*_t366*_t367*_t38*_t39*_t40*_t41*_t43*_t54*_t572 + (0.7e1 / 0.576e3)*_hc1[0]*_t114*_t115*_t123*_t124*_t136*_t190*_t38*_t40*_t41*_t43 + (0.1e1 / 0.384e3)*_hc1[0]*_t114*_t115*_t366*_t367*_t38*_t40*_t41*_t43*_t54*_t572 + (0.119e3 / 0.3456e4)*_hc1[0]*_t114*_t115*_t38*_t389*_t40*_t41*_t43*_t50 + (0.7e1 / 0.576e3)*_hc1[0]*_t114*_t122*_t123*_t124*_t136*_t185*_t38*_t40*_t41*_t43 + (0.1e1 / 0.192e3)*_hc1[0]*_t114*_t122*_t185*_t190*_t366*_t367*_t38*_t40*_t41*_t43*_t54 + (0.7e1 / 0.576e3)*_hc1[0]*_t114*_t123*_t124*_t136*_t185*_t190*_t38*_t40*_t41*_t43 + (0.119e3 / 0.1728e4)*_hc1[0]*_t114*_t185*_t38*_t389*_t40*_t41*_t43*_t50 + (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t38*_t40*_t41*_t43*_t50*_t54*(-0.2e1*_t1205 - 0.2e1*_t1208) + (0.1e1 / 0.768e3)*_hc1[0]*_t115*_t1228*_t375*_t38*_t40*_t41*_t43*_t50*_t54 + (0.7e1 / 0.576e3)*_hc1[0]*_t122*_t123*_t124*_t136*_t190*_t38*_t39*_t40*_t41*_t43 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t1236*_t190*_t366*_t367*_t38*_t39*_t40*_t41*_t43*_t54 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t366*_t367*_t38*_t39*_t40*_t41*_t43*_t54*_t580 + (0.7e1 / 0.576e3)*_hc1[0]*_t123*_t124*_t136*_t38*_t39*_t40*_t41*_t43*_t488 + (0.7e1 / 0.1152e4)*_hc1[0]*_t123*_t124*_t136*_t38*_t39*_t40*_t41*_t43*_t572 + (0.7e1 / 0.1152e4)*_hc1[0]*_t123*_t124*_t136*_t38*_t39*_t40*_t41*_t43*_t580 + (0.1e1 / 0.192e3)*_hc1[0]*_t190*_t366*_t367*_t38*_t39*_t40*_t41*_t43*_t488*_t54 + (0.1e1 / 0.384e3)*_hc1[0]*_t375*_t38*_t40*_t41*_t43*_t469*_t491*_t50*_t54 - _t1012*_t1233*_t348 - _t1013 - _t1014 - _t1029*_t572*_t969 - _t1029*_t573 + (0.1e1 / 0.768e3)*_t108*_t114*_t38*_t40*_t41*_t43*_t50*_t54*_t570 + (0.7e1 / 0.576e3)*_t108*_t123*_t124*_t136*_t190*_t38*_t39*_t40*_t41*_t43 + (0.1e1 / 0.768e3)*_t108*_t185*_t375*_t38*_t40*_t41*_t43*_t491*_t50*_t54 + (0.119e3 / 0.3456e4)*_t108*_t38*_t389*_t39*_t40*_t41*_t43*_t50 - _t1102 - _t1105 - _t1107 - _t1110 - _t1111*_t180 - _t1112 - _t1114 - _t1116*_t129 - _t1121 - _t1122*_t571 - _t1123*_t1241 + (0.1e1 / 0.48e2)*_t113*_t114*_t185*_t188*_t21*_t3*_t33*_t34 + (0.1e1 / 0.48e2)*_t113*_t21*_t3*_t33*_t34*_t39*_t575 + (0.35e2 / 0.216e3)*_t113*_t21*_t3*_t34*_t385*_t45 - _t1138*_t1234*_t970 + (0.1e1 / 0.768e3)*_t114*_t115*_t38*_t40*_t41*_t43*_t50*_t54*_t555 + (0.1e1 / 0.384e3)*_t114*_t180*_t38*_t40*_t41*_t43*_t469*_t50*_t54 + (0.1e1 / 0.384e3)*_t114*_t185*_t38*_t40*_t41*_t43*_t450*_t50*_t54 - _t1141 - _t1144*_t583 - _t1146*_t585 - _t1148*_t571 + (0.1e1 / 0.384e3)*_t115*_t180*_t375*_t38*_t40*_t41*_t43*_t491*_t50*_t54 - _t1155*_t1156 + (0.1e1 / 0.768e3)*_t1216*_t38*_t39*_t40*_t41*_t43*_t50*_t54 + (0.7e1 / 0.576e3)*_t122*_t123*_t124*_t136*_t180*_t38*_t39*_t40*_t41*_t43 + (0.1e1 / 0.192e3)*_t122*_t180*_t190*_t366*_t367*_t38*_t39*_t40*_t41*_t43*_t54 - 0.7e1 / 0.144e3*_t1224 - 0.7e1 / 0.144e3*_t1225 - _t1226*_t468 - _t1227*_t468 - 0.119e3 / 0.1728e4*_t1229 + (0.7e1 / 0.576e3)*_t123*_t124*_t136*_t180*_t190*_t38*_t39*_t40*_t41*_t43 - _t1230*_t340 - _t1231*_t1232 - _t1232*_t1237 - _t1235*_t343 - _t1238*_t490 - _t1239*_t465 - _t1240*_t555 - _t1247*_t489 - _t129*_t190*_t571 - _t131*_t580 + (0.119e3 / 0.1728e4)*_t180*_t38*_t389*_t39*_t40*_t41*_t43*_t50 + (0.35e2 / 0.108e3)*_t184*_t21*_t3*_t34*_t385*_t45 + (0.1e1 / 0.24e2)*_t188*_t21*_t3*_t33*_t34*_t39*_t464 - _t190*_t494*_t584 - _t191*_t372*_t488 + (0.1e1 / 0.48e2)*_t21*_t3*_t33*_t34*_t45*(-_t1205 - _t1208) - _t348*_t382*_t570 + _t366*_t367*_t38*_t39*_t40*_t41*_t43*_t54*_t572*((0.1e1 / 0.384e3)*_hc2[1]*_t959 - _t1117) - _t494*_t571;
  const double _t1249 = _t587*_t970;
  const double _t1250 = _t125*_t501;
  const double _t1251 = _t514*_t572;
  const double _t1252 = 0.2e1*_t191;
  const double _t1253 = _t195*_t60;
  const double _t1254 = _t514*_t580;
  const double _t1261 = _t432*_t574;
  const double _t1262 = -_t593;
  const double _t1263 = _t158*_t183;
  const double _t1265 = _t426*_t521;
  const double _t1266 = 0.2e1*_t607;
  const double _t1267 = _t1187*_t187;
  const double _t1268 = _t1066*_t534;
  const double _t1269 = _t1183*_t1268;
  const double _t1270 = _t1071*_t1181;
  const double _t1271 = _t1184*_t152;
  const double _t1272 = -_t1246 + _t482*_t985 + _t982;
  const double _t1273 = -_t482*_t867 + _t866;
  const double _t1274 = _t195*_t556;
  const double _t1278 = _hc2[1]*(-_t106*_t1277 - _t1204*_t879 + (0.91e2 / 0.144e3)*_t1210 - _t1211*_t879 + _t1212*_t551 + _t1213*_t22*_t552 + _t299*_t552*_t564 + _t876) - _t1214*_t903 - _t1215 + _t179*_t904 - _t907;
  const double _t1279 = _t1278*_t47;
  const double _t1280 = 0.3e1*_t556;
  const double _t1281 = _t195*_t454;
  const double _t1282 = 0.3e1*_t1218;
  const double _t1283 = _t181*_t586;
  const double _t1284 = _t561*_t919;
  const double _t1285 = 0.3e1*_t586;
  const double _t1286 = 0.3e1*_t592;
  const double _t1288 = _t180*_t947;
  const double _t1289 = _t555*_t971;
  const double _t1290 = _t471*_t951;
  const double _t1291 = (_t190 * _t190 * _t190);
  const double _t1295 = _hc0[1]*(-_t983 - _t984) + _t1197*_t171 + _t1272 + 0.2e1*_t480*_t542;
  const double _t1296 = -_t120*_t1293 - 0.3e1*_t1244*_t188 - _t1245*_t188 - _t1294*_t361 - _t1295*_t48 - 0.3e1*_t476*_t546 - 0.3e1*_t478*_t575 - 0.2e1*_t486*_t575;
  const double _t1298 = _t185*_t496*_t999;
  const double _t1299 = -0.4e1*_t173*_t476 - 0.2e1*_t576 - 0.2e1*_t578 - 0.2e1*_t579;
  const double _t1300 = _t1003*_t185*_t496*_t581 + _t1009*_t1154*_t185*_t491 + _t1015 + (0.35e2 / 0.72e2)*_t1104 - _t1137*_t1234*_t971 + _t1152*_t582 + _t1153*_t1299 + _t1153*_t580 - _t1156*_t1233*_t999 - 0.7e1 / 0.48e2*_t1224 - 0.7e1 / 0.48e2*_t1225 + _t1226*_t1290 - _t1226*_t949 + _t1227*_t1290 - _t1227*_t949 + _t1228*_t1297*_t374 - 0.119e3 / 0.1152e4*_t1229 - _t1230*_t964 - _t1231*_t1298 + _t1234*_t949 - 0.1e1 / 0.128e3*_t1235*_t38*_t471 + _t1235*_t964 - _t1237*_t1298 - _t1238*_t1290 + _t1238*_t949 - _t1239*_t941 + _t1278*_t337 + _t1287*_t185*_t188*_t942 + _t1287*_t329*_t575 + _t1288*_t192 - _t1288*_t467 - _t1289*_t192 + _t1289*_t467 - _t1291*_t489 + _t1291*_t499 - _t1291*_t969 - _t1296*_t489 - _t1299*_t194 - _t194*_t580 + _t346*(-0.2e1*_t1275 - 0.2e1*_t1276) + (0.119e3 / 0.1152e4)*_t466*_t944 + (0.119e3 / 0.1152e4)*_t467*_t954 + _t492*_t570*_t994 + _t564*_t567*_t937 - _t570*_t583*_t999 + _t581*_t960*((0.1e1 / 0.128e3)*_hc2[1]*_t1118 - _t957) + _t929*(-_t1275 - _t1276);
  const double _t1301 = _t1291*_t393;
  const double _t1302 = _t1137*_t587;
  const double _t1303 = _t183*_t720;
  const double _t1304 = _t426*_t534;
  const double _t1305 = 0.3e1*_t202;
  const double _t1306 = 0.3e1*_t203;
  const double _t1307 = 0.3e1*_t594;
  const double _t1308 = 0.3e1*_t205;
  const double _t1309 = 0.3e1*_t595;
  const double _t1310 = 0.3e1*_t606;
  const double _t1311 = 0.3e1*_t608;
  const double _t1312 = 0.6e1*_t202*_t530;
  const double _t1314 = _t214*_t23;
  const double _t1315 = _t1314*_t353;
  const double _t1317 = _t105*_t430;
  const double _t1325 = _t117*_t240;
  const double _t1326 = 0.2e1*_t628;
  const double _t1327 = _t1188*_t23;
  const double _t1328 = _t244*_t630;
  const double _t1329 = _t1328*_t612;
  const double _t1330 = _t1071*_t1189;
  const double _t1331 = 0.2e1*_t635;
  const double _t1332 = _t425*_t75;
  const double _t1333 = _t1065*_t1332;
  const double _t1334 = -0.2e1*_t235 - 0.2e1*_t239 - _t248;
  const double _t1335 = 0.2e1*_t676;
  const double _t1336 = _t630*_t632;
  const double _t1346 = _hc2[8]*_t640;
  const double _t1347 = -_t1345*_t1346;
  const double _t1348 = _hc2[5]*_t650;
  const double _t1349 = _t20*_t641*_t73;
  const double _t1350 = (0.1e1 / 0.36e2)*_t1349;
  const double _t1351 = -_t1348*_t90 + _t1350;
  const double _t1352 = _hc2[1]*(_t1337 + _t1340 + _t1342*_t1343 + _t297*_t734) + _t1351 - _t90*(_t1347 + _t1348);
  const double _t1353 = _t1352*_t47;
  const double _t1354 = _t234*_t308;
  const double _t1355 = _t142*_t652;
  const double _t1356 = _t144*_t238;
  const double _t1357 = _t109*_t667;
  const double _t1358 = _t315*_t669;
  const double _t1359 = 0.2e1*_t914;
  const double _t1360 = _t223*_t912;
  const double _t1361 = _t1358*_t149;
  const double _t1362 = 0.2e1*_t457;
  const double _t1363 = _t222*_t223;
  const double _t1364 = _t150*_t317;
  const double _t1365 = _t236*_t246;
  const double _t1366 = -0.1e1 / 0.8e1*_t1365 - 0.3e1*_t237;
  const double _t1367 = _t222*_t392;
  const double _t1368 = 0.2e1*_t456;
  const double _t1369 = _t332*_t333;
  const double _t1370 = (0.1e1 / 0.768e3)*_t335;
  const double _t1371 = _t1370*_t307;
  const double _t1372 = _t233*_t339;
  const double _t1373 = _hc1[0]*_t333;
  const double _t1375 = _t229*_t659;
  const double _t1376 = _t1374*_t1375;
  const double _t1377 = _t1376*_t664;
  const double _t1378 = _t115*_t1377;
  const double _t1379 = (0.7e1 / 0.4608e4)*_t1378;
  const double _t1380 = (0.1e1 / 0.384e3)*_t341;
  const double _t1381 = _t344*_t345;
  const double _t1382 = _t1376*_t226;
  const double _t1383 = _t342*_t972;
  const double _t1384 = _t129*_t233;
  const double _t1385 = _t55*_t656;
  const double _t1386 = _t658*_t740;
  const double _t1387 = _t370*_t963;
  const double _t1388 = _t689*_t740;
  const double _t1389 = _t1008*_t1375;
  const double _t1390 = _t1389*_t376;
  const double _t1393 = _t1392*_t661;
  const double _t1394 = _t380*_t382;
  const double _t1395 = _t1374*_t660;
  const double _t1396 = _t126*_t1395;
  const double _t1397 = _t115*_t1396;
  const double _t1398 = _t137*_t390;
  const double _t1400 = _t1399*_t232;
  const double _t1401 = _t1398*_t233 + (0.119e3 / 0.27648e5)*_t1400 + _t387;
  const double _t1402 = -_t1106*_t651 + _t1115*_t651 + _t1352*_t337 - _t1369*_t233 + _t1371*_t233 - _t1372*_t1373 + _t1372*_t1380 + _t1373*_t1384 - _t1379 - _t1380*_t1384 + _t1381*_t656 + _t1382*_t344 - _t1383*_t651 - _t1385*_t351 - _t1385*_t365 + _t1385*_t965 - _t1386*_t364 - _t1386*_t998 + _t1387*_t233 + _t1388*_t369 + _t1390*_t1391*_t67 + (0.7e1 / 0.4608e4)*_t1393 - _t1394*_t233 - _t1397*_t250 + _t1401 - _t322 + _t327 + (0.1e1 / 0.48e2)*_t331;
  const double _t1403 = _t401*_t455;
  const double _t1404 = _t401*_t805;
  const double _t1405 = _t368*_t394;
  const double _t1406 = _t234*_t60;
  const double _t1407 = _t349*_t396;
  const double _t1408 = _t1*(_t1058*_t634 + _t1061*_t240 + _t1067*_t1334 + _t1069*_t1325 + _t1175*_t675 + _t1178*_t675 + _t1315*_t210 + _t1316*_t1317 + _t1326*_t168 + _t1327*_t1329 + _t1330*_t634 + _t1331*_t168 + _t1333*_t632 + _t1335*_t168 + _t1336*_t402 + _t155*(_t1074*_t238 + _t1075*_t653 + _t1092*_t1361 + _t110*_t1353 + _t1167*_t1356 + _t1354*_t63 + _t1355*_t309 + _t1357*_t309 + _t1358*_t1359 + _t1360*_t686 + _t1362*_t667 + _t1363*_t1364 + _t1363*_t1403 + _t1366*_t921 + _t1367*_t655 + _t1368*_t674 + _t1402*_t64 + _t1404*_t669 + _t200*(0.2e1*_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t667 + _hc1[0]*_t123*_t124*_t234*_t349*_t43*_t46 + _hc1[0]*_t123*_t124*_t234*_t363*_t43*_t46 + (0.1e1 / 0.12e2)*_hc2[1]*_t122*_t123*_t124*_t142*_t20*_t218*_t219*_t24*_t25*_t43 + (0.1e1 / 0.24e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t349*_t393*_t43 + (0.1e1 / 0.24e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t363*_t43*_t59 + 0.2e1*_t108*_t122*_t123*_t124*_t234*_t43*_t46 + 0.2e1*_t122*_t123*_t124*_t43*_t46*_t59*_t651 - _t1353*_t61 - _t1354*_t50 - _t1355*_t399 - _t1357*_t399 - _t1367*_t229 - _t1402*_t147 - _t1405*_t810 - _t1406*_t1407) + _t234*_t916 + _t312*_t652 + _t314*_t674 + _t392*_t823 + _t401*_t803 + _t670*(0.2e1*_hc1[0]*_t122*_t123*_t124*_t234*_t43*_t46 - 0.2e1*_t671 - 0.2e1*_t672 - 0.2e1*_t673 - _t698) + _t674*_t926) + _t168*_t714 + _t168*_t717 + _t169*(0.2e1*_t624 + _t702) + _t216*_t405 + _t216*_t422 + _t241*_t405 + _t241*_t422 + _t263*_t625 + _t265*_t625 - _t427*_t675 + _t78*(_t1042*_t1321 + _t1047*_t623 + _t1319 + _t163*(_t1321*_t359 + _t1323 + _t1324 + _t354*_t724) + _t296*_t724)) + _t1326 + _t1331 + _t1335 + 0.2e1*_t626 + 0.2e1*_t629 + _t718;
  const double _t1410 = _t1409*_t615;
  const double _t1411 = _t215*_t839;
  const double _t1412 = 0.2e1*_t708;
  const double _t1413 = _t631*_t840;
  const double _t1414 = 0.2e1*_t711;
  const double _t1415 = 0.2e1*_t701;
  const double _t1421 = _t117*_t258;
  const double _t1422 = _t1409*_t630;
  const double _t1423 = -_t224*_t693 - 0.2e1*_t253 - 0.2e1*_t257;
  const double _t1426 = -_t1346*_t1425;
  const double _t1427 = _hc2[5]*_t682;
  const double _t1428 = (0.1e1 / 0.18e2)*_t1349;
  const double _t1429 = -_t1427*_t90 + _t1428;
  const double _t1430 = _hc2[1]*(-_t1339*_t286 + _t1342*_t298 + _t1424 + _t297*_t681) + _t1429 - _t90*(_t1426 + _t1427);
  const double _t1431 = _t1430*_t47;
  const double _t1432 = _t252*_t308;
  const double _t1433 = _t142*_t684;
  const double _t1434 = _t144*_t256;
  const double _t1435 = _t109*_t692;
  const double _t1436 = _t315*_t694;
  const double _t1437 = _t142*_t693;
  const double _t1438 = _t1436*_t149;
  const double _t1439 = -0.1e1 / 0.4e1*_t1365 - 0.3e1*_t255;
  const double _t1440 = _t247*_t392;
  const double _t1441 = _t229*_t693;
  const double _t1442 = _t251*_t339;
  const double _t1443 = _t1376*_t250;
  const double _t1444 = _t129*_t251;
  const double _t1445 = _t55*_t687;
  const double _t1447 = _t1446*_t67*_t740;
  const double _t1448 = _t1398*_t251 + (0.119e3 / 0.13824e5)*_t1400 + (0.35e2 / 0.108e3)*_t386;
  const double _t1449 = -_t1106*_t683 + _t1115*_t683 + _t115*_t1390*_t689 - _t1369*_t251 + _t1371*_t251 - _t1373*_t1442 + _t1373*_t1444 - 0.7e1 / 0.2304e4*_t1378 + _t1380*_t1442 - _t1380*_t1444 + _t1381*_t687 - _t1383*_t683 + _t1387*_t251 - _t1388*_t364 - _t1388*_t998 + (0.7e1 / 0.2304e4)*_t1393 - _t1394*_t251 - _t1397*_t1446 + _t1430*_t337 + _t1443*_t344 - _t1445*_t351 - _t1445*_t365 + _t1445*_t965 + _t1447*_t369 + _t1448 - 0.7e1 / 0.36e2*_t321 + (0.1e1 / 0.24e2)*_t326 + (0.1e1 / 0.24e2)*_t331;
  const double _t1450 = _t145*_t252;
  const double _t1451 = _t223*_t693;
  const double _t1452 = _t252*_t60;
  const double _t1453 = _t1314*_t473;
  const double _t1454 = _t105*_t1263;
  const double _t1458 = _t1457*_t631;
  const double _t1459 = _t1182*_t23;
  const double _t1460 = _t1332*_t534;
  const double _t1461 = _t1460*_t152;
  const double _t1462 = _t1268*_t152;
  const double _t1463 = -_t751;
  const double _t1466 = _hc2[5]*_t735;
  const double _t1467 = -_t90*(_t1347 + _t1466);
  const double _t1468 = _hc2[1]*(_t1337 - _t1339*_t645 + _t1343*_t1465 - _t1464*_t645 + _t446*_t734) + _t1351 + _t1467;
  const double _t1469 = _t1468*_t47;
  const double _t1470 = _t234*_t451;
  const double _t1471 = _t142*_t737;
  const double _t1472 = _t195*_t652;
  const double _t1473 = _t451*_t455;
  const double _t1474 = _t181*_t667;
  const double _t1475 = _t109*_t742;
  const double _t1476 = _t1358*_t199;
  const double _t1477 = _t1076*_t223;
  const double _t1478 = _t150*_t459;
  const double _t1479 = _t458*_t920;
  const double _t1480 = 0.2e1*_hc1[0]*_t123*_t124*_t190*_t234*_t43*_t46 - 0.2e1*_t747 - 0.2e1*_t748 - 0.2e1*_t749 - _t764;
  const double _t1481 = _t222*_t500;
  const double _t1482 = _t1377*_t185;
  const double _t1484 = _hc1[0]*_t1483;
  const double _t1485 = _t233*_t467;
  const double _t1486 = _t233*_t466;
  const double _t1487 = _t1483*_t332;
  const double _t1488 = _t465*_t53;
  const double _t1489 = _t1396*_t185;
  const double _t1490 = _t1395*_t191;
  const double _t1491 = _t129*_t471;
  const double _t1492 = _t192*_t341;
  const double _t1493 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t233*_t40*_t41*_t43*_t469*_t50*_t54 + (0.1e1 / 0.768e3)*_hc1[0]*_t115*_t233*_t375*_t40*_t41*_t43*_t491*_t50*_t54 + (0.7e1 / 0.1152e4)*_hc1[0]*_t122*_t123*_t124*_t136*_t233*_t39*_t40*_t41*_t43 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t190*_t233*_t366*_t367*_t39*_t40*_t41*_t43*_t54 + (0.7e1 / 0.1152e4)*_hc1[0]*_t123*_t124*_t136*_t190*_t233*_t39*_t40*_t41*_t43 + (0.119e3 / 0.3456e4)*_hc1[0]*_t233*_t389*_t39*_t40*_t41*_t43*_t50 + (0.1e1 / 0.6144e4)*_hc2[1]*_t1008*_t115*_t225*_t227*_t228*_t43*_t491*_t50*_t67 + (0.7e1 / 0.9216e4)*_hc2[1]*_t114*_t122*_t123*_t124*_t227*_t228*_t43*_t664*_t67 + (0.1e1 / 0.3072e4)*_hc2[1]*_t114*_t122*_t190*_t225*_t227*_t228*_t366*_t367*_t43*_t67 + (0.7e1 / 0.9216e4)*_hc2[1]*_t114*_t123*_t124*_t190*_t227*_t228*_t43*_t664*_t67 + (0.119e3 / 0.27648e5)*_hc2[1]*_t114*_t1399*_t227*_t228*_t43*_t50*_t67 + (0.1e1 / 0.6144e4)*_hc2[1]*_t225*_t227*_t228*_t375*_t43*_t469*_t50*_t67 + (0.1e1 / 0.768e3)*_t108*_t114*_t185*_t233*_t40*_t41*_t43*_t50*_t54 - _t1122*_t1385 + (0.1e1 / 0.48e2)*_t113*_t188*_t3*_t33*_t34*_t39 - _t1139*_t651 + (0.1e1 / 0.768e3)*_t114*_t115*_t180*_t233*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.768e3)*_t114*_t115*_t38*_t40*_t41*_t43*_t50*_t54*_t736 + (0.1e1 / 0.768e3)*_t114*_t185*_t38*_t40*_t41*_t43*_t50*_t54*_t651 - _t1145*_t1386 - _t1148*_t1385 - _t1240*_t736 - _t1372*_t1484 - 0.7e1 / 0.9216e4*_t1378 - _t1385*_t494 - _t1391*_t1490 + (0.1e1 / 0.768e3)*_t1468*_t38*_t39*_t40*_t41*_t43*_t50*_t54 - 0.7e1 / 0.9216e4*_t1482 - _t1483*_t1486 - _t1484*_t1485 - _t1487*_t233 - _t1488*_t651 - _t1488*_t736 - _t1489*_t226 - _t1491*_t656 - _t1492*_t656 - _t190*_t657 - _t190*_t662 + (0.1e1 / 0.768e3)*_t233*_t39*_t40*_t41*_t43*_t450*_t50*_t54 + (0.35e2 / 0.216e3)*_t3*_t31*_t34*_t385 + (0.1e1 / 0.48e2)*_t3*_t33*_t34*_t45*_t464 - _t461 - _t462;
  const double _t1494 = _t455*_t520;
  const double _t1495 = _t520*_t805;
  const double _t1496 = _t59*_t810;
  const double _t1497 = _t396*_t498;
  const double _t1498 = _t1145*_t59;
  const double _t1499 = _t191*_t223;
  const double _t1500 = _t126*_t223;
  const double _t1501 = _t1*(_t1176*_t240 + _t1187*_t1325 + _t1265*_t634 + _t1270*_t634 + _t1271*_t634 + _t1304*_t675 + _t1316*_t1454 + _t1316*_t1459 + _t1334*_t1462 + _t1336*_t521 + _t1453*_t210 + _t1458*_t613 + _t1461*_t632 + _t1463*_t427 + _t155*(_t1076*_t653 + _t1087*_t1358 + _t1090*_t1406 + _t1091*_t1476 + _t1097*_t674 + _t110*_t1469 + _t1219*_t1358 + _t1356*_t452 + _t1356*_t453 + _t1360*_t739 + _t1363*_t1478 + _t1363*_t1494 + _t1366*_t1479 + _t1470*_t63 + _t1471*_t63 + _t1472*_t63 + _t1473*_t238 + _t1474*_t63 + _t1475*_t63 + _t1476*_t503 + _t1477*_t654 + _t1480*_t670 + _t1481*_t655 + _t1493*_t64 + _t1495*_t669 + _t200*(_t1026*_t1363*_t190 + _t1026*_t737 - _t1140*_t1496 + _t1162*_t652 + _t1168*_t234 + _t126*_t738 + _t1363*_t1498 - _t1406*_t1497 - _t1469*_t61 - _t147*_t1493 - _t1470*_t50 - _t1471*_t50 - _t1472*_t50 - _t1474*_t50 - _t1475*_t50 - _t1481*_t229 + _t1499*_t654 + _t1500*_t739 + _t190*_t234*_t517 + _t191*_t653 + _t515*_t667 + _t517*_t742) + _t311*_t737 + _t313*_t750 + _t456*_t750 + _t457*_t742 + _t500*_t823 + _t520*_t803 + _t558*_t674 + _t560*_t674 + _t652*_t743 + _t667*_t745 + _t738*_t912) + _t156*_t727 + _t159*_t727 + _t168*_t723 + _t168*_t729 + _t168*_t732 + _t168*_t733 + _t168*_t752 + _t169*_t727 + _t203*_t625 + _t205*_t625 + _t207*_t616 + _t207*_t627 + _t207*_t628 + _t207*_t629 + _t207*_t633 + _t207*_t635 + _t207*_t676 + _t208*_t625 + _t216*_t528 + _t241*_t528 + _t433*_t751 + _t530*_t675 + _t78*(_t103*_t1455 + _t1319 + _t163*(_t118*_t1455 - _t1318*_t1456 - _t1318*_t622 + _t1323 + _t474*_t724) + _t445*_t724 + _t598*_t623)) + _t677 + _t753;
  const double _t1504 = -_t766;
  const double _t1506 = _hc2[5]*_t755;
  const double _t1507 = -_t90*(_t1426 + _t1506);
  const double _t1508 = _hc2[1]*(_t1340 + _t1424 + _t1465*_t298 + _t1505 + _t446*_t681) + _t1429 + _t1507;
  const double _t1509 = _t1508*_t47;
  const double _t1510 = _t252*_t451;
  const double _t1511 = _t142*_t757;
  const double _t1512 = _t195*_t684;
  const double _t1513 = _t181*_t692;
  const double _t1514 = _t109*_t760;
  const double _t1515 = _t1436*_t199;
  const double _t1516 = 0.2e1*_hc1[0]*_t123*_t124*_t190*_t252*_t43*_t46 + (0.1e1 / 0.6e1)*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t24*_t25*_t43*_t59 - _t1441*_t195 - 0.2e1*_t761 - 0.2e1*_t762 - 0.2e1*_t763;
  const double _t1517 = _t247*_t500;
  const double _t1518 = (0.7e1 / 0.4608e4)*_t1482;
  const double _t1519 = _t251*_t467;
  const double _t1520 = _t251*_t466;
  const double _t1521 = (0.1e1 / 0.768e3)*_hc1[0]*_t114*_t251*_t40*_t41*_t43*_t469*_t50*_t54 + (0.1e1 / 0.768e3)*_hc1[0]*_t115*_t251*_t375*_t40*_t41*_t43*_t491*_t50*_t54 + (0.7e1 / 0.1152e4)*_hc1[0]*_t122*_t123*_t124*_t136*_t251*_t39*_t40*_t41*_t43 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t190*_t251*_t366*_t367*_t39*_t40*_t41*_t43*_t54 + (0.7e1 / 0.1152e4)*_hc1[0]*_t123*_t124*_t136*_t190*_t251*_t39*_t40*_t41*_t43 + (0.119e3 / 0.3456e4)*_hc1[0]*_t251*_t389*_t39*_t40*_t41*_t43*_t50 + (0.1e1 / 0.3072e4)*_hc2[1]*_t1008*_t115*_t225*_t227*_t228*_t43*_t491*_t50*_t67 + (0.7e1 / 0.4608e4)*_hc2[1]*_t114*_t122*_t123*_t124*_t227*_t228*_t43*_t664*_t67 + (0.1e1 / 0.1536e4)*_hc2[1]*_t114*_t122*_t190*_t225*_t227*_t228*_t366*_t367*_t43*_t67 + (0.7e1 / 0.4608e4)*_hc2[1]*_t114*_t123*_t124*_t190*_t227*_t228*_t43*_t664*_t67 + (0.119e3 / 0.13824e5)*_hc2[1]*_t114*_t1399*_t227*_t228*_t43*_t50*_t67 + (0.1e1 / 0.3072e4)*_hc2[1]*_t225*_t227*_t228*_t375*_t43*_t469*_t50*_t67 + (0.1e1 / 0.768e3)*_t108*_t114*_t185*_t251*_t40*_t41*_t43*_t50*_t54 - _t1122*_t1445 + (0.1e1 / 0.24e2)*_t113*_t188*_t3*_t33*_t34*_t39 - _t1139*_t683 + (0.1e1 / 0.768e3)*_t114*_t115*_t180*_t251*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.768e3)*_t114*_t115*_t38*_t40*_t41*_t43*_t50*_t54*_t756 + (0.1e1 / 0.768e3)*_t114*_t185*_t38*_t40*_t41*_t43*_t50*_t54*_t683 - _t1145*_t1388 - _t1148*_t1445 - _t1240*_t756 - _t1379 - _t1395*_t250*_t495 - _t1442*_t1484 - _t1445*_t494 - _t1483*_t1520 - _t1484*_t1519 - _t1487*_t251 - _t1488*_t683 - _t1488*_t756 - _t1489*_t250 - _t1491*_t687 - _t1492*_t687 + (0.1e1 / 0.768e3)*_t1508*_t38*_t39*_t40*_t41*_t43*_t50*_t54 - _t1518 - _t190*_t688 - _t190*_t690 + (0.1e1 / 0.768e3)*_t251*_t39*_t40*_t41*_t43*_t450*_t50*_t54 + (0.35e2 / 0.108e3)*_t3*_t31*_t34*_t385 + (0.1e1 / 0.24e2)*_t3*_t33*_t34*_t45*_t464 - _t322 - _t562;
  const double _t1522 = _t1451*_t59;
  const double _t1523 = _t1314*_t574;
  const double _t1524 = _t105*_t1303;
  const double _t1526 = 0.2e1*_t729;
  const double _t1527 = _t1457*_t731;
  const double _t1528 = _t202*_t634;
  const double _t1529 = 0.2e1*_t1184;
  const double _t1530 = 0.2e1*_t733;
  const double _t1531 = _t1460*_t202;
  const double _t1532 = _t1268*_t202;
  const double _t1533 = 0.2e1*_t752;
  const double _t1534 = _t426*_t593;
  const double _t1536 = _hc2[1]*(_t1337 + (0.1e1 / 0.24e2)*_t1465*_t1535 + _t1505 + _t551*_t734) + _t1350 - _t1466*_t90 + _t1467;
  const double _t1537 = _t1536*_t47;
  const double _t1538 = _t234*_t556;
  const double _t1539 = _t195*_t737;
  const double _t1540 = _t455*_t556;
  const double _t1541 = _t181*_t742;
  const double _t1542 = _t1358*_t559;
  const double _t1543 = 0.2e1*_t745;
  const double _t1544 = _t1363*_t59;
  const double _t1545 = _t1284*_t458;
  const double _t1546 = _t222*_t586;
  const double _t1547 = 0.2e1*_t750;
  const double _t1548 = _t1370*_t555;
  const double _t1549 = _t54*_t569;
  const double _t1550 = (0.1e1 / 0.384e3)*_t471;
  const double _t1551 = _t345*_t570;
  const double _t1552 = _t1241*_t342;
  const double _t1553 = _t192*_t233;
  const double _t1554 = _t125*_t1386;
  const double _t1555 = _t1230*_t370;
  const double _t1556 = _t1389*_t185*_t491;
  const double _t1557 = _t1392*_t741;
  const double _t1558 = _t1235*_t370;
  const double _t1559 = _t1490*_t185;
  const double _t1560 = -_t1106*_t736 + _t1227*_t1385 - _t1234*_t1385 - _t1238*_t1385 - _t1373*_t1485 + _t1373*_t1553 + _t1382*_t570 + _t1388*_t581 + _t1401 + _t1485*_t1550 - _t1486*_t333 - _t1518 + _t1536*_t337 + _t1548*_t233 + _t1549*_t736 - _t1550*_t1553 + _t1551*_t656 - _t1552*_t736 - _t1554*_t572 - _t1554*_t580 + _t1555*_t233 + _t1556*_t658 + (0.7e1 / 0.4608e4)*_t1557 - _t1558*_t233 - _t1559*_t250 - _t562 + _t566 + (0.1e1 / 0.48e2)*_t568;
  const double _t1561 = _t455*_t592;
  const double _t1562 = _t592*_t805;
  const double _t1563 = _t368*_t587;
  const double _t1564 = _t396*_t572;
  const double _t1565 = _t1*(_t1261*_t240 + _t1267*_t240 + _t1304*_t751 + _t1316*_t1524 + _t1334*_t1532 + _t1336*_t593 + _t1463*_t605 + _t1523*_t210 + _t1526*_t207 + _t1527*_t716 + _t1528*_t1529 + _t1530*_t207 + _t1531*_t632 + _t1533*_t207 + _t1534*_t634 + _t155*(_t1077*_t738 + _t1097*_t750 + _t110*_t1537 + _t1202*_t737 + _t1218*_t1406 + _t1218*_t1544 + _t1253*_t1542 + _t1281*_t804 + _t1363*_t1561 + _t1366*_t1545 + _t1477*_t759 + _t1480*_t746 + _t1538*_t63 + _t1539*_t309 + _t1540*_t238 + _t1541*_t309 + _t1542*_t501 + _t1543*_t742 + _t1546*_t655 + _t1547*_t558 + _t1547*_t560 + _t1560*_t64 + _t1562*_t669 + _t200*(0.2e1*_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t742 + _hc1[0]*_t123*_t124*_t234*_t43*_t46*_t572 + _hc1[0]*_t123*_t124*_t234*_t43*_t46*_t580 + (0.1e1 / 0.12e2)*_hc2[1]*_t123*_t124*_t190*_t195*_t20*_t218*_t219*_t24*_t25*_t43 + (0.1e1 / 0.24e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t393*_t43*_t572 + (0.1e1 / 0.24e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t43*_t580*_t59 + 0.2e1*_t123*_t124*_t180*_t190*_t234*_t43*_t46 + 0.2e1*_t123*_t124*_t190*_t43*_t46*_t59*_t736 - _t1406*_t1564 - _t147*_t1560 - _t1537*_t61 - _t1538*_t50 - _t1539*_t399 - _t1541*_t399 - _t1546*_t229 - _t1563*_t810) + _t586*_t823 + _t592*_t803) + _t207*_t777 + _t207*_t778 + _t208*(0.2e1*_t726 + _t769) + _t216*_t596 + _t216*_t603 + _t241*_t596 + _t241*_t603 + _t539*_t727 + _t541*_t727 + _t609*_t751 + _t78*(-_t1318*_t1525 + _t1455*_t177 + _t163*(_t1323 + _t1455*_t188 + _t1503 + _t575*_t724) + _t550*_t724 + _t598*_t725)) + _t1526 + _t1530 + _t1533 + 0.2e1*_t728 + 0.2e1*_t730 + _t779;
  const double _t1566 = _t1409*_t722;
  const double _t1567 = 0.2e1*_t774;
  const double _t1568 = _t731*_t840;
  const double _t1569 = 0.2e1*_t776;
  const double _t1570 = 0.2e1*_t767;
  const double _t1571 = _t202*_t710;
  const double _t1572 = _hc2[1]*(_t1424 - _t1464*_t286 + _t1465*_t552 + _t551*_t681) + _t1428 - _t1506*_t90 + _t1507;
  const double _t1573 = _t1572*_t47;
  const double _t1574 = _t252*_t556;
  const double _t1575 = _t195*_t757;
  const double _t1576 = _t195*_t256;
  const double _t1577 = _t181*_t760;
  const double _t1578 = _t1436*_t559;
  const double _t1579 = _t195*_t693;
  const double _t1580 = _t247*_t586;
  const double _t1581 = 0.2e1*_t765;
  const double _t1582 = _t192*_t251;
  const double _t1583 = _t125*_t1388;
  const double _t1584 = -_t1106*_t756 + _t1227*_t1445 - _t1234*_t1445 - _t1238*_t1445 - _t1373*_t1519 + _t1373*_t1582 + _t1443*_t570 - _t1446*_t1559 + _t1447*_t581 + _t1448 - 0.7e1 / 0.2304e4*_t1482 + _t1519*_t1550 - _t1520*_t333 + _t1548*_t251 + _t1549*_t756 - _t1550*_t1582 + _t1551*_t687 - _t1552*_t756 + _t1555*_t251 + _t1556*_t689 + (0.7e1 / 0.2304e4)*_t1557 - _t1558*_t251 + _t1572*_t337 - _t1583*_t572 - _t1583*_t580 - 0.7e1 / 0.36e2*_t460 + (0.1e1 / 0.24e2)*_t565 + (0.1e1 / 0.24e2)*_t568;
  const double _t1585 = _hc2[5]*_t227;
  const double _t1586 = (0.1e1 / 0.96e2)*_t1344*_t1585*_t844;
  const double _t1589 = _hc2[1]*(-_t1587 - _t1588*_t32) + _t1586;
  const double _t1592 = _t223*_t381;
  const double _t1596 = _t664*_t793;
  const double _t1597 = _t664*_t796;
  const double _t1598 = _t137*_t333 + (0.7e1 / 0.6144e4)*_t1596 + (0.7e1 / 0.9216e4)*_t1597;
  const double _t1599 = (0.1e1 / 0.384e3)*_hc1[0]*_t114*_t115*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.6144e4)*_hc2[1]*_t115*_t218*_t225*_t227*_t228*_t233*_t375*_t43*_t50 + (0.1e1 / 0.4096e4)*_hc2[1]*_t115*_t22*_t225*_t227*_t228*_t375*_t43*_t50 + (0.1e1 / 0.384e3)*_t108*_t39*_t40*_t41*_t43*_t50*_t54 - _t129*_t370 + (0.1e1 / 0.768e3)*_t1589*_t38*_t39*_t40*_t41*_t43*_t50*_t54 - _t1591*_t661 - _t1592*_t1595 - _t1598 + (0.1e1 / 0.384e3)*_t233*_t39*_t40*_t41*_t43*_t50*_t54*_t651;
  const double _t1600 = _t109*_t797;
  const double _t1601 = _t1589*_t47;
  const double _t1602 = _t234*_t652;
  const double _t1603 = _t1026*_t223;
  const double _t1604 = _t247*_t667;
  const double _t1605 = -0.1e1 / 0.12e2*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t234*_t24*_t25*_t43 + _t1604*_t229;
  const double _t1606 = 0.2e1*_t823;
  const double _t1607 = 0.2e1*_t674;
  const double _t1608 = 0.2e1*_t1356;
  const double _t1609 = 0.2e1*_t809;
  const double _t1610 = _t1358*_t238;
  const double _t1611 = _t1441*_t234;
  const double _t1612 = -_t1611 - 0.2e1*_t801 - _t819;
  const double _t1613 = _t669*_t805;
  const double _t1614 = _t669*_t920;
  const double _t1615 = _t1356*_t223;
  const double _t1616 = _t455*_t810;
  const double _t1617 = _t1358*_t150*_t810 + _t1360*_t799 + _t1604*_t655 + _t1615*_t686 + _t1616*_t674;
  const double _t1623 = -_t812;
  const double _t1624 = 0.2e1*_t241;
  const double _t1625 = _t426*_t634;
  const double _t1626 = 0.2e1*_t1625;
  const double _t1627 = _t1066*_t152;
  const double _t1628 = _t1627*_t634;
  const double _t1629 = _t1071*_t1325;
  const double _t1630 = _t218*_t631;
  const double _t1631 = _t1630*_t612;
  const double _t1633 = _t631*_t785;
  const double _t1635 = _t1634*_t614;
  const double _t1637 = _t20*_t614;
  const double _t1638 = _t1636*_t1637;
  const double _t1639 = _t1332*_t152;
  const double _t1640 = _t634*_t713;
  const double _t1641 = _t1325*_t1329*_t23 + _t1639*_t1640 + _t168*_t790 + _t245*_t625 + _t675*_t789;
  const double _t1642 = _t1*(_t1334*_t1628 + _t155*(_t1091*_t1610 + _t110*_t1601 + 0.2e1*_t1361*_t1406 + _t1366*_t1614 - _t142*_t655*_t808 + _t1599*_t64 + _t1600*_t63 + _t1602*_t309 + _t1606*_t667 + _t1607*_t1613 + _t1607*_t803 + _t1608*_t653 + _t1609*_t652 + _t1610*_t503 + _t1612*_t670 + _t1617 + _t200*(_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t797 + (0.1e1 / 0.48e2)*_hc2[1]*_t142*_t20*_t219*_t24*_t25*_t43*_t50*_t798 - _t147*_t1599 - _t1600*_t50 - _t1601*_t61 - _t1602*_t399 - _t1603*_t808 - _t1605) + _t313*_t802 + _t456*_t802 + _t457*_t797 - _t668*_t808) + _t1623*_t427 + _t1624*_t625 + _t1626*_t675 + _t1629*_t634 + _t1631*_t781 + _t1632*_t1633 + _t1632*_t1635 + _t1638*_t781 + _t1641 + _t168*_t783 + _t168*_t788 + _t168*_t792 + _t168*_t813 + _t433*_t812 + _t78*(_t1619*_t781 + _t163*(_t1621 + _t1622*_t781))) + _t814;
  const double _t1643 = _t1593*_t229;
  const double _t1644 = _t1643*_t233;
  const double _t1645 = _t1592*_t250;
  const double _t1646 = -0.7e1 / 0.288e3*_t138 - 0.7e1 / 0.3072e4*_t1596;
  const double _t1647 = -0.7e1 / 0.4608e4*_t1597 + _t1646;
  const double _t1648 = _t1585*_t798;
  const double _t1649 = _t1345*_t1648;
  const double _t1652 = _hc2[1]*(-_t1588*_t1651 - _t1650) + _t1649;
  const double _t1653 = _t1370*_t233;
  const double _t1654 = _t1370*_t251;
  const double _t1655 = _t1590*_t661;
  const double _t1656 = (0.1e1 / 0.192e3)*_t1028 + (0.1e1 / 0.192e3)*_t108*_t335 - 0.1e1 / 0.192e3*_t130 + (0.1e1 / 0.2048e4)*_t1375*_t1590*_t995 + _t1652*_t337 + _t1653*_t683 + _t1654*_t651 - 0.1e1 / 0.2048e4*_t1655;
  const double _t1657 = -_t1594*_t1645 + _t1644*_t250*_t995 + _t1647 + _t1656;
  const double _t1658 = _t109*_t817;
  const double _t1659 = _t234*_t684;
  const double _t1660 = _t252*_t652;
  const double _t1661 = _t1652*_t47;
  const double _t1662 = _t222*_t692;
  const double _t1663 = -0.1e1 / 0.24e2*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t252*_t43 - 0.1e1 / 0.24e2*_hc2[1]*_t142*_t20*_t219*_t24*_t25*_t43*_t50*_t798 + _t1603*_t824 + _t1605 + _t1659*_t50 + _t1660*_t50 + _t1661*_t61 + _t1662*_t229;
  const double _t1664 = _t1436*_t238;
  const double _t1665 = _t229*_t252;
  const double _t1666 = _t1611 + _t1665*_t247 + _t852;
  const double _t1667 = -_t1666 - 0.2e1*_t818;
  const double _t1668 = _t694*_t805;
  const double _t1669 = _t1406*_t1436;
  const double _t1670 = _t1434*_t223;
  const double _t1671 = _t455*_t699;
  const double _t1672 = _t1436*_t150;
  const double _t1673 = _t110*_t1661 + _t1356*_t685 + _t1360*_t820 + _t1361*_t1452 + _t1363*_t1671 + _t1363*_t1672 - _t142*_t655*_t824 + _t1434*_t653 + _t1450*_t674 + _t149*_t1669 + _t1613*_t699 + _t1617 + _t1659*_t63 + _t1660*_t63 + _t1662*_t655 + _t1668*_t674 + _t1670*_t654 + _t652*_t825 + _t667*_t850 - _t668*_t824 + _t684*_t809 + _t692*_t823 + _t699*_t803;
  const double _t1674 = -_t828;
  const double _t1676 = _t426*_t710;
  const double _t1678 = _t1639*_t710;
  const double _t1680 = _t1421*_t23;
  const double _t1681 = _t1336*_t700 + _t1625*_t700 + _t1630*_t613 + _t1633*_t1677 + _t1635*_t1677 + _t1637*_t1679 + _t1641 + _t1676*_t675 + _t1678*_t632 + _t168*_t831 + _t168*_t832 + _t168*_t834 + _t1680*_t613*_t630 + _t216*_t706 + _t241*_t706 + _t259*_t625 + _t78*(_t1619*_t210 + _t163*(_t1622*_t210 + _t1675));
  const double _t1684 = 0.2e1*_t259;
  const double _t1685 = _t1071*_t1421;
  const double _t1686 = _t1627*_t710;
  const double _t1687 = -_t856;
  const double _t1688 = _t630*_t840;
  const double _t1689 = 0.2e1*_t1676;
  const double _t1690 = _t1425*_t1648;
  const double _t1693 = _hc2[1]*(-_t1691 - _t1692*_t298) + _t1690;
  const double _t1694 = _t1693*_t47;
  const double _t1695 = _t252*_t684;
  const double _t1696 = _t109*_t849;
  const double _t1697 = 0.2e1*_t825;
  const double _t1698 = 0.2e1*_t1434;
  const double _t1699 = _t1436*_t256;
  const double _t1700 = _t655*_t693;
  const double _t1702 = _t664*_t848;
  const double _t1703 = (0.7e1 / 0.144e3)*_t138 + (0.7e1 / 0.1536e4)*_t1596 + (0.7e1 / 0.4608e4)*_t1702;
  const double _t1704 = (0.1e1 / 0.96e2)*_hc1[0]*_t114*_t115*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.3072e4)*_hc2[1]*_t115*_t218*_t225*_t227*_t228*_t251*_t375*_t43*_t50 + (0.1e1 / 0.1024e4)*_hc2[1]*_t115*_t22*_t225*_t227*_t228*_t375*_t43*_t50 + (0.1e1 / 0.96e2)*_t108*_t39*_t40*_t41*_t43*_t50*_t54 - 0.1e1 / 0.96e2*_t130 - _t1645*_t1701 - 0.1e1 / 0.1024e4*_t1655 + (0.1e1 / 0.768e3)*_t1693*_t38*_t39*_t40*_t41*_t43*_t50*_t54 - _t1703 + (0.1e1 / 0.384e3)*_t251*_t39*_t40*_t41*_t43*_t50*_t54*_t683;
  const double _t1705 = 0.2e1*_t1452;
  const double _t1706 = (0.1e1 / 0.6e1)*_hc2[1]*_t20*_t219*_t24*_t25*_t43*_t50*_t59*_t798 - 0.1e1 / 0.3e1*_t1665*_t246 - 0.2e1*_t853;
  const double _t1707 = _t694*_t920;
  const double _t1708 = 0.2e1*_t1450;
  const double _t1709 = 0.2e1*_t1668;
  const double _t1710 = _t1643*_t251;
  const double _t1712 = _t1646 - 0.7e1 / 0.9216e4*_t1702;
  const double _t1713 = _t1391*_t1710*_t375 - _t1592*_t1711 + _t1656 + _t1712;
  const double _t1714 = _t109*_t859;
  const double _t1715 = _t1358*_t256;
  const double _t1716 = -_t1666 - 0.2e1*_t860;
  const double _t1717 = -_t862;
  const double _t1719 = _hc2[1]*(-_t1587 - _t1718*_t32) + _t1586;
  const double _t1720 = _t114*_t1499;
  const double _t1721 = (0.1e1 / 0.384e3)*_hc1[0]*_t114*_t185*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.6144e4)*_hc2[1]*_t185*_t218*_t225*_t227*_t228*_t233*_t375*_t43*_t50 + (0.1e1 / 0.4096e4)*_hc2[1]*_t185*_t22*_t225*_t227*_t228*_t375*_t43*_t50 - _t1591*_t741 - _t1595*_t1720 - _t1598 + (0.1e1 / 0.768e3)*_t1719*_t38*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.384e3)*_t180*_t39*_t40*_t41*_t43*_t50*_t54 - _t192*_t370 + (0.1e1 / 0.384e3)*_t233*_t39*_t40*_t41*_t43*_t50*_t54*_t736;
  const double _t1722 = _t181*_t797;
  const double _t1723 = _t1719*_t47;
  const double _t1724 = _t234*_t737;
  const double _t1725 = _t1162*_t223;
  const double _t1726 = _t247*_t742;
  const double _t1727 = -0.1e1 / 0.12e2*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t234*_t24*_t25*_t43 + _t1726*_t229;
  const double _t1728 = _t1284*_t669;
  const double _t1729 = _t1476*_t1496 + _t1477*_t799 + _t1615*_t759 + _t1616*_t750 + _t1726*_t655;
  const double _t1731 = _t1066*_t202;
  const double _t1732 = _t1731*_t634;
  const double _t1733 = _t1184*_t240;
  const double _t1734 = _t218*_t731;
  const double _t1735 = _t1734*_t612;
  const double _t1736 = _t731*_t785;
  const double _t1737 = _t1634*_t721;
  const double _t1738 = _t20*_t721;
  const double _t1739 = _t1636*_t1738;
  const double _t1740 = _t1332*_t713;
  const double _t1741 = _t240*_t630;
  const double _t1742 = _t1457*_t1741*_t716 + _t1528*_t1740 + _t207*_t790 + _t245*_t727 + _t751*_t789;
  const double _t1743 = _t1*(_t1334*_t1732 + _t155*(_t110*_t1723 + _t1253*_t1610 + _t1366*_t1728 + _t1406*_t1542 + _t1547*_t1613 + _t1547*_t803 + _t1606*_t742 + _t1608*_t738 + _t1609*_t737 + _t1610*_t501 + _t1612*_t746 + _t1721*_t64 + _t1722*_t63 + _t1724*_t309 + _t1729 - _t195*_t655*_t808 + _t200*(_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t797 + (0.1e1 / 0.48e2)*_hc2[1]*_t195*_t20*_t219*_t24*_t25*_t43*_t50*_t798 - _t147*_t1721 - _t1722*_t50 - _t1723*_t61 - _t1724*_t399 - _t1725*_t808 - _t1727) + _t558*_t802 + _t560*_t802 - _t744*_t808 + _t745*_t797) + _t1623*_t605 + _t1624*_t727 + _t1626*_t751 + _t1632*_t1736 + _t1632*_t1737 + _t1733*_t634 + _t1735*_t781 + _t1739*_t781 + _t1742 + _t207*_t783 + _t207*_t788 + _t207*_t792 + _t207*_t813 + _t530*_t812 + _t78*(_t163*(_t1621 + _t1730*_t188) + _t1730*_t177)) + _t814;
  const double _t1744 = _t1720*_t250;
  const double _t1745 = _hc2[1]*(-_t1650 - _t1651*_t1718) + _t1649;
  const double _t1746 = _t1590*_t741;
  const double _t1747 = (0.1e1 / 0.192e3)*_t1164 + (0.1e1 / 0.2048e4)*_t1297*_t1375*_t1590 + _t1653*_t756 + _t1654*_t736 + _t1745*_t337 - 0.1e1 / 0.2048e4*_t1746 + (0.1e1 / 0.192e3)*_t180*_t335 - 0.1e1 / 0.192e3*_t193;
  const double _t1748 = _t1297*_t1644*_t250 - _t1594*_t1744 + _t1647 + _t1747;
  const double _t1749 = _t181*_t817;
  const double _t1750 = _t234*_t757;
  const double _t1751 = _t252*_t737;
  const double _t1752 = _t1745*_t47;
  const double _t1753 = _t222*_t760;
  const double _t1754 = -0.1e1 / 0.24e2*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t24*_t25*_t252*_t43 - 0.1e1 / 0.24e2*_hc2[1]*_t195*_t20*_t219*_t24*_t25*_t43*_t50*_t798 + _t1725*_t824 + _t1727 + _t1750*_t50 + _t1751*_t50 + _t1752*_t61 + _t1753*_t229;
  const double _t1755 = _t455*_t765;
  const double _t1756 = _t110*_t1752 + _t1356*_t758 + _t1363*_t1755 + _t1406*_t1515 + _t1434*_t738 + _t1450*_t750 + _t1452*_t1476 + _t1477*_t820 + _t1515*_t1544 + _t1613*_t765 + _t1668*_t750 + _t1670*_t739 + _t1729 + _t1750*_t63 + _t1751*_t63 + _t1753*_t655 - _t195*_t655*_t824 + _t737*_t825 + _t742*_t850 - _t744*_t824 + _t757*_t809 + _t760*_t823 + _t765*_t803;
  const double _t1758 = _t1332*_t1571;
  const double _t1759 = _t1457*_t833;
  const double _t1760 = _t1336*_t766 + _t1625*_t766 + _t1676*_t751 + _t1677*_t1736 + _t1677*_t1737 + _t1679*_t1738 + _t1734*_t613 + _t1742 + _t1758*_t632 + _t1759*_t613 + _t207*_t831 + _t207*_t832 + _t207*_t834 + _t216*_t772 + _t241*_t772 + _t259*_t727 + _t78*(_t163*(_t1675 + _t1757*_t188) + _t1757*_t177);
  const double _t1762 = _t1184*_t258;
  const double _t1763 = _t1731*_t710;
  const double _t1764 = _hc2[1]*(-_t1691 - _t1692*_t552) + _t1690;
  const double _t1765 = _t1764*_t47;
  const double _t1766 = _t252*_t757;
  const double _t1767 = _t181*_t849;
  const double _t1768 = _t1576*_t60;
  const double _t1769 = (0.1e1 / 0.96e2)*_hc1[0]*_t114*_t185*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.3072e4)*_hc2[1]*_t185*_t218*_t225*_t227*_t228*_t251*_t375*_t43*_t50 + (0.1e1 / 0.1024e4)*_hc2[1]*_t185*_t22*_t225*_t227*_t228*_t375*_t43*_t50 - _t1701*_t1744 - _t1703 - 0.1e1 / 0.1024e4*_t1746 + (0.1e1 / 0.768e3)*_t1764*_t38*_t39*_t40*_t41*_t43*_t50*_t54 + (0.1e1 / 0.96e2)*_t180*_t39*_t40*_t41*_t43*_t50*_t54 - 0.1e1 / 0.96e2*_t193 + (0.1e1 / 0.384e3)*_t251*_t39*_t40*_t41*_t43*_t50*_t54*_t756;
  const double _t1770 = _t1284*_t694;
  const double _t1771 = _t1297*_t1710*_t226 - _t1711*_t1720 + _t1712 + _t1747;
  const double _t1772 = _t181*_t859;
  const double _t1773 = _t214*_t798;
  const double _t1774 = _t1374*(_t163 * _t163 * _t163)*_t212/(pow(_t1, 0.21e2 / 0.2e1)*_t69);
  const double _t1775 = _t630*_t73;
  const double _t1776 = _t1636*_t240;
  const double _t1778 = _t1332*_t240;
  const double _t1779 = _t1066*_t240;
  const double _t1780 = _t1779*_t634;
  const double _t1781 = _t1775*_t712;
  const double _t1784 = _t225*_t795;
  const double _t1785 = _t231*_t798;
  const double _t1786 = _t1785*_t233;
  const double _t1788 = (0.19e2 / 0.24576e5)*_t1784 - _t1786*_t1787;
  const double _t1790 = _t234*_t655;
  const double _t1792 = _t655*_t797;
  const double _t1793 = _t223*_t809;
  const double _t1795 = _t1615*_t234;
  const double _t1796 = _t223*_t455;
  const double _t1797 = _t223*_t59;
  const double _t1798 = _t229*_t797;
  const double _t1799 = 0.2e1*_t1613;
  const double _t1800 = _t505*_t919;
  const double _t1801 = _t1800*_t238;
  const double _t1802 = _t1801*_t669;
  const double _t1803 = _t1*(_t1334*_t1780 + _t155*(_t1366*_t1802 + 0.3e1*_t1406*_t1610 + _t1610*_t1791*_t1797 + _t1612*_t806 + _t1783*_t224 + _t1788*_t64 - _t1789*_t1790 - _t1789*_t1793 + _t1791*_t1792 + _t1791*_t1796*_t802 + _t1794*_t1795 + _t1799*_t802 + _t200*((0.1e1 / 0.16e2)*_hc2[1]*_t20*_t219*_t234*_t24*_t25*_t43*_t50*_t798 - _t147*_t1788 - _t1783*_t236 - _t1791*_t1798) + 0.3e1*_t797*_t823 + 0.3e1*_t802*_t803) + _t1623*_t791 + _t1626*_t812 + 0.0003515625000000001*_t1741*_t1777 - 0.0015625000000000001*_t1773*_t73 + 7.3242187500000023e-7*_t1774 + 0.0093750000000000014*_t1775*_t1776 + 0.018750000000000003*_t1778*_t634*_t712*_t73 + 0.018750000000000003*_t1781*_t812 + 0.00017578125000000005*_t786);
  const double _t1804 = _t247*_t817;
  const double _t1805 = (0.19e2 / 0.12288e5)*_t1784;
  const double _t1806 = -_t1786*_t226 + _t1805;
  const double _t1807 = -0.1e1 / 0.12e2*_hc2[1]*_t20*_t219*_t234*_t24*_t25*_t43*_t50*_t798;
  const double _t1809 = -0.1e1 / 0.48e2*_hc2[1]*_t20*_t219*_t24*_t25*_t252*_t43*_t50*_t798 + _t1798*_t247 + _t1807 + _t1808*_t236;
  const double _t1810 = _t147*_t1806 + _t1809;
  const double _t1811 = _t817*_t823;
  const double _t1812 = _t803*_t822;
  const double _t1813 = _t252*_t655;
  const double _t1814 = _t252*_t810;
  const double _t1815 = -_t1790*_t846 - _t1793*_t846;
  const double _t1816 = _t1356*_t1814 + _t1450*_t802 + _t1452*_t1610 + _t1496*_t1610 + _t1616*_t802 + _t1670*_t799 + _t1792*_t247 + _t1795*_t693 + _t1808*_t224 - _t1813*_t808 + _t1815 + _t797*_t850 - _t808*_t826;
  const double _t1817 = _t1613*_t822 + _t1668*_t802 + _t1806*_t64 + _t1816;
  const double _t1818 = _t1636*_t833;
  const double _t1819 = _t785*_t833;
  const double _t1820 = _t1328*_t1776 + _t1682*_t1741*_t785;
  const double _t1821 = _t1632*_t1819 + _t1640*_t1778 - _t1773*_t781 + 1.4648437500000005e-6*_t1774 + _t1818*_t781 + _t1820 + 0.0003515625000000001*_t786 + _t789*_t812;
  const double _t1822 = _t1625*_t828 + _t1676*_t812 + _t1821;
  const double _t1823 = (0.19e2 / 0.6144e4)*_t1784;
  const double _t1824 = -_t1786*_t250 + _t1823;
  const double _t1826 = _t222*_t849;
  const double _t1827 = -0.1e1 / 0.12e2*_hc2[1]*_t20*_t219*_t24*_t25*_t252*_t43*_t50*_t798 + _t1807 + _t1825*_t236 + _t1826*_t229;
  const double _t1828 = _t1801*_t694;
  const double _t1829 = _t455*_t822;
  const double _t1830 = _t1363*_t455;
  const double _t1831 = _t1434*_t1814 + _t1544*_t1699 + _t1615*_t847 + _t1669*_t256 + _t1670*_t234*_t693 - _t1813*_t846 + _t1815 + _t1825*_t224 + _t1826*_t655 + _t1830*_t854 + _t803*_t854 + _t823*_t849 - _t826*_t846;
  const double _t1832 = _t1779*_t710;
  const double _t1833 = _t632*_t710;
  const double _t1834 = _t1332*_t258;
  const double _t1835 = _t1336*_t856 + _t1682*_t1819 - _t1773*_t210 + 2.9296875000000009e-6*_t1774 + _t1818*_t244 + _t1820 + _t1833*_t1834 + 0.00070312500000000019*_t786;
  const double _t1836 = _t823*_t859;
  const double _t1837 = _t222*_t229;
  const double _t1838 = _t803*_t861;
  const double _t1839 = _t1406*_t1715;
  const double _t1840 = _t222*_t655;
  const double _t1841 = _t1834*_t634;
  const double _t1843 = _t1066*_t258;
  const double _t1844 = _t1843*_t710;
  const double _t1846 = _t1785*_t251;
  const double _t1847 = (0.19e2 / 0.3072e4)*_t1784 - _t1846*_t250;
  const double _t1849 = _t1794*_t849;
  const double _t1850 = _t1800*_t256;
  const double _t1851 = _t1850*_t694;
  const double _t1852 = _t1823 - _t1846*_t226;
  const double _t1853 = -_t1787*_t1846 + _t1805;
  const double _t1854 = _t247*_t859;

  const double zk = _t79;
  const double dF_dna = _t1*(_t170 + _t89) + _t79;
  const double dF_dnb = _t1*(_t173 + _t209) + _t79;
  const double dF_dgaa = _t243;
  const double dF_dgab = _t1*_t260;
  const double dF_dgbb = _t243;
  const double d2F_dna2 = _t1*(_t280 + _t438) + _t262 + _t263 + _t264 + _t265 + 0.2e1*_t88;
  const double d2F_dna_dnb = _t1*(_t156*_t207 + _t159*_t207 + _t169*_t207 + _t484 + _t522 + _t523 + _t529 + _t531 + _t532 + _t533 + _t535 + _t536 + _t538) + _t170 + _t172 + _t209 + _t262 + _t88;
  const double d2F_dnb2 = _t1*(_t546 + _t611) + 0.2e1*_t172 + _t262 + _t539 + _t540 + _t541;
  const double d2F_dna_dgaa = _t678;
  const double d2F_dna_dgab = _t1*_t719 + _t260;
  const double d2F_dna_dgbb = _t678;
  const double d2F_dnb_dgaa = _t754;
  const double d2F_dnb_dgab = _t1*_t780 + _t260;
  const double d2F_dnb_dgbb = _t754;
  const double d2F_dgaa2 = _t815;
  const double d2F_dgaa_dgab = _t1*_t836;
  const double d2F_dgaa_dgbb = _t815;
  const double d2F_dgab2 = _t1*_t858;
  const double d2F_dgab_dgbb = _t1*_t865;
  const double d2F_dgbb2 = _t815;
  const double d3F_dna3 = _t1*(_t103*_t1056 + _t1057*_t323 + 0.2e1*_t1058*_t424 + 0.2e1*_t1060*_t353 + _t1061*_t1062 + _t1063*_t405 + _t1063*_t422 + _t1064*_t405 + _t1064*_t422 + _t1067*(-0.2e1*_t111 - 0.2e1*_t143 - 0.2e1*_t151) + _t1069*_t1070 + _t1070*_t1071*_t424 + _t155*(_t1016*_t64 + _t110*_t910 + _t200*(-_t1002*_t1025 + _t1002*_t506 - _t1006*_t397 - _t1016*_t147 + _t1017*_t966 + _t1018*_t1020 - _t1018*_t588 + 0.3e1*_t1022*_t970 - _t1023*_t1024*_t970 - _t1025*_t363 + _t1026*_t911 + 0.3e1*_t1031*_t1032 - _t1031*_t1033*_t349 + _t1034*_t917 - _t1035*_t875 - _t1035*_t918 + _t126*_t913 + _t363*_t506 + 0.3e1*_t364*_t503 + _t509*_t993 + _t517*_t922 - _t61*_t910) + _t311*_t911 + _t313*_t923 + 0.3e1*_t317*_t914 + 0.2e1*_t401*_t926 + _t456*_t923 + _t457*_t922 + _t670*(0.4e1*_hc1[0]*_t122*_t123*_t124*_t142*_t43*_t46 + 0.2e1*_hc1[0]*_t123*_t124*_t349*_t393*_t43*_t46 + 0.2e1*_hc1[0]*_t123*_t124*_t363*_t43*_t46*_t59 + 0.4e1*_t108*_t122*_t123*_t124*_t43*_t46*_t59 - _t310*_t925 - _t395*_t924 - 0.2e1*_t398 - 0.2e1*_t400) + _t874*_t875 + _t874*_t918 + _t912*_t913 + _t916*_t917 + _t921*(0.3e1*_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t59 - 0.3e1*_t146 - 0.3e1*_t148)) + (_t168 * _t168 * _t168)*_t78 + _t168*_t868 + _t168*_t869 + _t168*_t871 + _t168*_t872 + _t168*_t873 + _t169*_t422 + _t169*(_t103*_t1041 + _t1054 + _t1055*_t296 + 0.2e1*_t414 + 0.2e1*_t421) + _t204*_t973 - _t402*_t427 + 0.3e1*_t402*_t433 + _t78*(_t1037 - _t1039*_t419 + _t104*_t1046 + _t1041*_t296 + _t1044*_t377 + 0.2e1*_t1047*_t420 + _t162*_t891 + _t163*(_t1041*_t354 + _t1043*_t980 + _t1048 + 0.19687500000000002*_t1049 - _t1050*_t1052 - _t1051*_t354 + _t1053*_t344 + _t162*_t974) + _t296*_t413 - _t296*_t600 + _t344*_t412) + _t992) + _t156*_t870 + _t159*_t870 + 0.3e1*_t273 + 0.3e1*_t276 - _t278*_t867 + 0.3e1*_t406 + 0.3e1*_t423 + _t866 + _t868 + _t869 + _t871 + _t872 + _t873;
  const double d3F_dna2_dnb = _t1*(_t1056*_t177 + _t1057*_t463 + _t1058*_t534 + _t1060*_t473 + _t1061*_t202 + _t1065*_t1184 + _t1067*_t1183 + _t1068*_t1182 + _t1071*_t1188*_t1190 + _t1124*_t204 + _t1135 + _t1175*_t521 + _t1177*_t152 + _t1178*_t521 + _t1179*_t168 + _t1180*_t168 + _t1185*_t168 + _t1186*_t168 + _t1187*_t1189 + _t1191*_t168 + _t1192*_t168 + _t155*(_t1072*_t63 + _t1073*_t309 + _t1074*_t199 + _t1075*_t452 + _t1075*_t453 + _t1077*_t310 + _t1086*_t110 + _t1087*_t317 + _t1088*_t914 + _t1089*_t915 + _t1090*_t1092 + _t1093*_t63 + _t1094*_t921 + _t1095*_t309 + _t1096*_t457 + _t1097*_t401 + _t1098*_t456 + _t1157*_t64 + _t200*(_t1019*_t1143*_t395 + _t1022*_t1137 - _t1024*_t1137*_t396 - _t1025*_t1150 + _t1026*_t1163 + _t1032*_t1165 + _t1034*_t195 - _t1072*_t50 - _t1073*_t399 - _t1086*_t61 - _t1091*_t1100 - _t1093*_t50 - _t1095*_t399 + _t1096*_t517 - _t1100*_t503 + _t1136*_t509 + _t1143*_t394*_t514 - _t1143*_t397 + _t1150*_t506 - _t1152*_t397 - _t1157*_t147 + _t1158*_t363 - _t1159*_t363 + _t1160*_t1161 + _t1162*_t308 - _t1165*_t349*_t588 + _t1166*_t452 + _t1166*_t453 + _t1167*_t191 + 0.2e1*_t1168*_t142 + 0.2e1*_t126*_t190*_t503 + 0.2e1*_t142*_t190*_t517 + _t364*_t501 + _t392*_t515) + _t312*_t451 + _t314*_t520 + _t392*_t745 + _t401*_t558 + _t401*_t560 + _t520*_t926 + _t670*(_t1099 - _t1100*_t505 + _t1101 + 0.2e1*_t190*_t506 + 0.2e1*_t504 + 0.2e1*_t510 - 0.2e1*_t511 - 0.2e1*_t512 - 0.2e1*_t513 + 0.2e1*_t516 - 0.2e1*_t519)) + _t169*(_t1040*_t1170 + _t1054 + _t1055*_t445 + 0.2e1*_t524 + 0.2e1*_t527) + _t203*_t405 + _t203*_t422 + _t205*_t405 + _t205*_t422 + _t207*_t403 + _t207*_t404 + _t207*_t428 + _t207*_t431 + _t207*_t435 + _t207*_t436 + _t207*_t437 + _t208*_t405 + _t208*_t422 + _t263*_t528 + _t265*_t528 + _t353*_t607 + _t402*_t530 - _t427*_t521 + _t78*(_t1037 - _t1039*_t165 + _t1044*_t492 + _t1046*_t178 + _t1047*_t526 + _t1080*_t162 - _t1170*_t165 + _t1171*_t445 + _t163*(_t1036*_t188 + 0.13125000000000001*_t1049 - _t1052*_t165 + _t1053*_t469 + _t1125*_t162 + _t1171*_t474 + _t1172*_t359 + _t1174 - _t354*_t407 + _t354*_t525) - _t296*_t407 + _t296*_t525 - _t407*_t445 + _t412*_t469 + _t413*_t445 + _t420*_t598)) + _t1196 + _t279 + _t438 - _t482*_t903 + _t866;
  const double d3F_dna_dnb2 = _t1*(_t1057*_t563 + _t1177*_t202 + _t1179*_t207 + _t1180*_t207 + 0.2e1*_t1182*_t537 + _t1185*_t207 + _t1186*_t207 + _t1190*_t1265 + _t1190*_t1271 + _t1191*_t207 + _t1192*_t207 + _t1193*_t480 + _t1194*_t207 + _t1195*_t207 + _t1197*_t87 - _t1198 - _t1199 + _t1242*_t204 + _t1261*_t152 + _t1262*_t427 + _t1263*_t1264 + _t1266*_t473 + _t1267*_t152 + _t1269*_t152 + _t1270*_t534 + _t1272 + _t155*(_t1077*_t452 + _t1077*_t453 + _t1087*_t1088 + _t1088*_t1219 + _t1089*_t1203 + _t1091*_t1218 + _t1096*_t745 + _t1097*_t1098 + _t1098*_t558 + _t1098*_t560 + _t110*_t1217 + _t1200*_t63 + _t1201*_t309 + _t1202*_t451 + _t1218*_t503 + _t1220*_t63 + _t1221*_t920 + _t1222*_t309 + _t1223*_t670 + _t1248*_t64 + _t200*(_t1017*_t1029*_t572 + _t1020*_t1029*_t587 + _t1021*_t1249 - _t1025*_t580 + _t1026*_t556 - _t1029*_t589 + _t1031*_t1251 - _t1031*_t572*_t588 + _t1096*_t515 + _t1099*_t190 - _t1100*_t1253 - _t1100*_t501 + _t1101*_t190 + 0.2e1*_t1158*_t488 + _t1160*_t580 + _t1161*_t1250 + _t1162*_t1163 + _t1166*_t557 + 0.2e1*_t1168*_t195 - _t1200*_t50 - _t1201*_t399 - _t1217*_t61 - _t1220*_t50 - _t1222*_t399 - _t1236*_t508 + _t1247*_t509 - _t1248*_t147 - _t1249*_t396*_t47 + _t1252*_t452 + _t1252*_t453 + _t1254*_t142 - _t190*_t488*_t505*_t924 + _t506*_t580 + _t517*_t586) + _t311*_t556 + _t313*_t592 + _t456*_t592 + _t457*_t586) + _t156*_t596 + _t156*_t603 + _t159*_t596 + _t159*_t603 + _t168*_t594 + _t168*_t595 + _t168*_t606 + _t168*_t608 + _t168*_t610 + _t169*_t596 + _t169*_t603 + _t433*_t593 + _t521*_t609 + _t528*_t539 + _t528*_t540 + _t528*_t541 + _t78*(-_t103*_t1173 + _t103*_t1256 + _t1037 + _t1045*_t1257 + _t1209*_t162 + _t1255*_t445 + _t1258*_t526 + _t163*(_t1053*_t570 + _t1174 + _t118*_t1256 + _t1243*_t162 + _t1255*_t474 + 0.13125000000000001*_t1259 - _t1260*_t165 - _t407*_t575 + _t416*_t418) + _t412*_t570 + _t413*_t550 - _t445*_t600)) + _t1196 + _t1273 + _t545 + _t611;
  const double d3F_dnb3 = _t1*(_t1059*_t187*_t563 + _t1184*_t1305*_t534 + _t1261*_t1305 + _t1262*_t605 + _t1264*_t1303 + _t1266*_t574 + _t1267*_t1305 + _t1269*_t202 + _t1292*_t204 + _t1295 + 0.2e1*_t1304*_t593 + _t1306*_t596 + _t1306*_t603 + _t1307*_t207 + _t1308*_t596 + _t1308*_t603 + _t1309*_t207 + _t1310*_t207 + _t1311*_t207 + _t1312*_t207 + _t155*(0.2e1*_t1097*_t592 + _t110*_t1279 + _t1221*_t1284 + _t1223*_t746 + _t1253*_t1282 + _t1274*_t874 + _t1280*_t743 + 0.6e1*_t1281*_t199 + _t1282*_t501 + _t1283*_t874 + _t1285*_t745 + _t1286*_t558 + _t1286*_t560 + _t1300*_t64 + _t200*(_t1017*_t1291 + _t1020*_t1301 + 0.3e1*_t1021*_t1302 - _t1023*_t1302*_t47 - _t1033*_t1165*_t572 - _t1035*_t1274 - _t1035*_t1283 - _t1152*_t589 + _t1158*_t1299 + _t1158*_t580 - _t1159*_t1299 - _t1159*_t580 + _t1162*_t1280 + 0.3e1*_t1165*_t1251 + 0.3e1*_t1250*_t580 + 0.3e1*_t1254*_t195 - _t1279*_t61 + _t1285*_t515 + _t1296*_t509 - _t1300*_t147 - _t1301*_t588 + 0.6e1*_t191*_t557)) + (_t207 * _t207 * _t207)*_t78 + _t208*_t603 + _t208*(_t1055*_t550 + _t1255*_t177 - _t177*_t600 + 0.2e1*_t599 + 0.2e1*_t602) + 0.3e1*_t530*_t593 + _t78*(_t1036*_t177 - _t1173*_t177 + _t1255*_t550 + _t1256*_t177 + _t1257*_t206*_t31 + _t1258*_t601 + _t1277*_t162 + _t163*(_t1048 - _t1050*_t1260 - _t1051*_t575 + _t1255*_t575 + _t1256*_t188 + 0.19687500000000002*_t1259 + _t1293*_t162 + _t1294*_t411) + _t177*_t411*_t570 + _t20*_t206*_t550 - _t550*_t600)) + _t1273 + _t1307 + _t1309 + _t1310 + _t1311 + _t1312 + _t1313*_t203 + _t1313*_t205 + 0.3e1*_t543 + 0.3e1*_t544 + 0.3e1*_t597 + 0.3e1*_t604;
  const double d3F_dna2_dgaa = _t1408;
  const double d3F_dna2_dgab = _t1*(_t1058*_t710 + _t1061*_t258 + _t1067*_t1423 + _t1069*_t1421 + _t1175*_t700 + _t1178*_t700 + _t1315*_t244 + _t1317*_t1416 + _t1327*_t1422 + _t1330*_t710 + _t1333*_t713 + _t1410*_t168 + _t1412*_t168 + _t1413*_t168 + _t1414*_t168 + _t1415*_t168 + _t155*(_t1074*_t256 + _t1075*_t685 + _t1092*_t1438 + _t110*_t1431 + _t1167*_t1434 + _t1359*_t1436 + _t1360*_t1437 + _t1362*_t692 + _t1364*_t810 + _t1368*_t699 + _t1403*_t810 + _t1404*_t694 + _t1432*_t63 + _t1433*_t309 + _t1435*_t309 + _t1439*_t921 + _t1440*_t655 + _t1449*_t64 + _t1450*_t401 + _t200*(0.2e1*_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t692 + _hc1[0]*_t123*_t124*_t252*_t349*_t43*_t46 + _hc1[0]*_t123*_t124*_t252*_t363*_t43*_t46 + (0.1e1 / 0.6e1)*_hc2[1]*_t122*_t123*_t124*_t142*_t20*_t218*_t219*_t24*_t25*_t43 + (0.1e1 / 0.12e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t349*_t393*_t43 + (0.1e1 / 0.12e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t363*_t43*_t59 + 0.2e1*_t108*_t122*_t123*_t124*_t252*_t43*_t46 + 0.2e1*_t122*_t123*_t124*_t43*_t46*_t59*_t683 - _t1405*_t1451 - _t1407*_t1452 - _t1431*_t61 - _t1432*_t50 - _t1433*_t399 - _t1435*_t399 - _t1440*_t229 - _t1449*_t147) + _t252*_t916 + _t312*_t684 + _t314*_t699 + _t392*_t850 + _t670*(0.2e1*_hc1[0]*_t122*_t123*_t124*_t252*_t43*_t46 + (0.1e1 / 0.6e1)*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t43*_t59 - _t142*_t1441 - 0.2e1*_t695 - 0.2e1*_t696 - 0.2e1*_t697) + _t699*_t926) + _t169*(_t618*_t839 + 0.2e1*_t705) + _t245*_t405 + _t245*_t422 + _t259*_t405 + _t259*_t422 + _t263*_t706 + _t265*_t706 + _t402*_t789 - _t427*_t700 + _t78*(_t1042*_t1418 + _t1047*_t704 + _t1417 + _t163*(_t1418*_t359 + _t1419 - _t1420*_t622 + _t354*_t768) + _t296*_t768)) + _t1410 + _t1411*_t168 + _t1412 + _t1413 + _t1414 + _t1415 + 0.2e1*_t707 + 0.2e1*_t709;
  const double d3F_dna2_dgbb = _t1408;
  const double d3F_dna_dnb_dgaa = _t1501;
  const double d3F_dna_dnb_dgab = _t1*(_t1176*_t258 + _t1187*_t1421 + _t1265*_t710 + _t1270*_t710 + _t1271*_t710 + _t1304*_t700 + _t1416*_t1454 + _t1416*_t1459 + _t1423*_t1462 + _t1453*_t244 + _t1458*_t716 + _t1461*_t713 + _t1504*_t427 + _t155*(_t1076*_t685 + _t1087*_t1436 + _t1090*_t1452 + _t1091*_t1515 + _t1097*_t699 + _t110*_t1509 + _t1219*_t1436 + _t1360*_t759 + _t1434*_t452 + _t1434*_t453 + _t1439*_t1479 + _t1450*_t520 + _t1473*_t256 + _t1477*_t686 + _t1478*_t810 + _t1494*_t810 + _t1495*_t694 + _t1510*_t63 + _t1511*_t63 + _t1512*_t63 + _t1513*_t63 + _t1514*_t63 + _t1515*_t503 + _t1516*_t670 + _t1517*_t655 + _t1521*_t64 + _t200*(_t1026*_t190*_t810 + _t1026*_t757 - _t1140*_t1522 + _t1162*_t684 + _t1168*_t252 + _t126*_t758 - _t1452*_t1497 - _t147*_t1521 + _t1498*_t810 + _t1499*_t686 + _t1500*_t759 - _t1509*_t61 - _t1510*_t50 - _t1511*_t50 - _t1512*_t50 - _t1513*_t50 - _t1514*_t50 - _t1517*_t229 + _t190*_t252*_t517 + _t191*_t685 + _t515*_t692 + _t517*_t760) + _t311*_t757 + _t313*_t765 + _t456*_t765 + _t457*_t760 + _t500*_t850 + _t558*_t699 + _t560*_t699 + _t684*_t743 + _t692*_t745 + _t758*_t912) + _t156*_t772 + _t159*_t772 + _t168*_t767 + _t168*_t774 + _t168*_t776 + _t168*_t777 + _t168*_t778 + _t169*_t772 + _t203*_t706 + _t205*_t706 + _t207*_t701 + _t207*_t708 + _t207*_t709 + _t207*_t711 + _t207*_t714 + _t207*_t715 + _t207*_t717 + _t208*_t706 + _t245*_t528 + _t259*_t528 + _t433*_t766 + _t521*_t789 + _t530*_t700 + _t78*(_t103*_t1502 + _t1417 + _t163*(_t118*_t1502 + _t1324 + _t1419 + _t1503 + _t474*_t768) + _t445*_t768 + _t598*_t704)) + _t719 + _t780;
  const double d3F_dna_dnb_dgbb = _t1501;
  const double d3F_dnb2_dgaa = _t1565;
  const double d3F_dnb2_dgab = _t1*(_t1261*_t258 + _t1267*_t258 + _t1304*_t766 + _t1409*_t1527 + _t1416*_t1524 + _t1423*_t1532 + _t1504*_t605 + _t1523*_t244 + _t1529*_t1571 + _t1531*_t713 + _t1534*_t710 + _t155*(_t1077*_t758 + _t1097*_t765 + _t110*_t1573 + _t1202*_t757 + _t1203*_t1576 + _t1218*_t1452 + _t1218*_t1496 + _t1253*_t1578 + _t1439*_t1545 + _t1450*_t592 + _t1477*_t1579 + _t1516*_t746 + _t1540*_t256 + _t1543*_t760 + _t1561*_t810 + _t1562*_t694 + _t1574*_t63 + _t1575*_t309 + _t1577*_t309 + _t1578*_t501 + _t1580*_t655 + _t1581*_t558 + _t1581*_t560 + _t1584*_t64 + _t200*(0.2e1*_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t760 + _hc1[0]*_t123*_t124*_t252*_t43*_t46*_t572 + _hc1[0]*_t123*_t124*_t252*_t43*_t46*_t580 + (0.1e1 / 0.6e1)*_hc2[1]*_t123*_t124*_t190*_t195*_t20*_t218*_t219*_t24*_t25*_t43 + (0.1e1 / 0.12e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t393*_t43*_t572 + (0.1e1 / 0.12e2)*_hc2[1]*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t43*_t580*_t59 + 0.2e1*_t123*_t124*_t180*_t190*_t252*_t43*_t46 + 0.2e1*_t123*_t124*_t190*_t43*_t46*_t59*_t756 - _t1451*_t1563 - _t1452*_t1564 - _t147*_t1584 - _t1573*_t61 - _t1574*_t50 - _t1575*_t399 - _t1577*_t399 - _t1580*_t229) + _t586*_t850) + _t1566*_t207 + _t1567*_t207 + _t1568*_t207 + _t1569*_t207 + _t1570*_t207 + _t208*(_t1525*_t839 + 0.2e1*_t771) + _t245*_t596 + _t245*_t603 + _t259*_t596 + _t259*_t603 + _t539*_t772 + _t541*_t772 + _t593*_t789 + _t609*_t766 + _t78*(-_t1050*_t1525 + _t1502*_t177 + _t163*(_t1419 - _t1420*_t1456 + _t1502*_t188 + _t575*_t768) + _t550*_t768 + _t598*_t770)) + _t1411*_t207 + _t1566 + _t1567 + _t1568 + _t1569 + _t1570 + 0.2e1*_t773 + 0.2e1*_t775;
  const double d3F_dnb2_dgbb = _t1565;
  const double d3F_dna_dgaa2 = _t1642;
  const double d3F_dna_dgaa_dgab = _t1*(_t1423*_t1628 + _t155*(_t1091*_t1664 + _t1439*_t1614 + _t1657*_t64 + _t1658*_t63 + _t1664*_t503 + _t1667*_t670 + _t1673 + _t200*(_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t817 - _t147*_t1657 - _t1658*_t50 - _t1663) + _t313*_t822 + _t456*_t822 + _t457*_t817) + _t1629*_t710 + _t1674*_t427 + _t168*_t829 + _t168*_t830 + _t1681 + _t433*_t828) + _t836;
  const double d3F_dna_dgaa_dgbb = _t1642;
  const double d3F_dna_dgab2 = _t1*(_t1411*_t706 + _t1422*_t1680 + _t1423*_t1686 + _t155*(_t1091*_t1699 + _t110*_t1694 + _t1360*_t847 - _t142*_t655*_t846 + _t1437*_t1670 + _t1438*_t1705 + _t1439*_t1707 + _t1451*_t1671 + _t1451*_t1672 + _t1695*_t309 + _t1696*_t63 + _t1697*_t684 + _t1698*_t685 + _t1699*_t503 + _t1700*_t692 + _t1704*_t64 + _t1706*_t670 + _t1708*_t699 + _t1709*_t699 + _t200*(_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t849 + (0.1e1 / 0.6e1)*_hc2[1]*_t122*_t123*_t124*_t20*_t218*_t219*_t24*_t25*_t252*_t43 + (0.1e1 / 0.12e2)*_hc2[1]*_t142*_t20*_t219*_t24*_t25*_t43*_t50*_t798 - _t1441*_t692 - _t147*_t1704 - _t1603*_t846 - _t1694*_t61 - _t1695*_t399 - _t1696*_t50) + _t313*_t854 + _t456*_t854 + _t457*_t849 - _t668*_t846 + _t692*_t851) + _t1631*_t244 + _t1633*_t1682 + _t1635*_t1682 + _t1638*_t244 + _t1678*_t840 + _t168*_t837 + _t168*_t838 + _t168*_t841 + _t168*_t843 + _t168*_t857 + _t1684*_t706 + _t1685*_t710 + _t1687*_t427 + _t1688*_t700 + _t1689*_t700 + _t433*_t856 + _t78*(_t1619*_t244 + _t163*(_t1622*_t244 + _t1683))) + _t858;
  const double d3F_dna_dgab_dgbb = _t1*(_t1334*_t1686 + _t155*(_t1091*_t1715 + _t1366*_t1707 + _t1673 + _t1713*_t64 + _t1714*_t63 + _t1715*_t503 + _t1716*_t670 + _t200*(_hc1[0]*_t122*_t123*_t124*_t43*_t46*_t859 - _t147*_t1713 - _t1663 - _t1714*_t50) + _t313*_t861 + _t456*_t861 + _t457*_t859) + _t168*_t863 + _t168*_t864 + _t1681 + _t1685*_t634 + _t1717*_t427 + _t433*_t862) + _t865;
  const double d3F_dna_dgbb2 = _t1642;
  const double d3F_dnb_dgaa2 = _t1743;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1423*_t1732 + _t155*(_t1253*_t1664 + _t1439*_t1728 + _t1664*_t501 + _t1667*_t746 + _t1748*_t64 + _t1749*_t63 + _t1756 + _t200*(_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t817 - _t147*_t1748 - _t1749*_t50 - _t1754) + _t558*_t822 + _t560*_t822 + _t745*_t817) + _t1674*_t605 + _t1733*_t710 + _t1760 + _t207*_t829 + _t207*_t830 + _t530*_t828) + _t836;
  const double d3F_dnb_dgaa_dgbb = _t1743;
  const double d3F_dnb_dgab2 = _t1*(_t1409*_t1759 + _t1411*_t772 + _t1423*_t1763 + _t155*(_t110*_t1765 + _t1436*_t1768 + _t1439*_t1770 + _t1450*_t1581 + _t1451*_t1755 + _t1452*_t1578 + _t1477*_t847 + _t1515*_t1522 + _t1579*_t1670 + _t1581*_t1668 + _t1697*_t757 + _t1698*_t758 + _t1699*_t501 + _t1700*_t760 + _t1706*_t746 + _t1766*_t309 + _t1767*_t63 + _t1769*_t64 - _t195*_t655*_t846 + _t200*(_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t849 + (0.1e1 / 0.6e1)*_hc2[1]*_t123*_t124*_t190*_t20*_t218*_t219*_t24*_t25*_t252*_t43 + (0.1e1 / 0.12e2)*_hc2[1]*_t195*_t20*_t219*_t24*_t25*_t43*_t50*_t798 - _t1441*_t760 - _t147*_t1769 - _t1725*_t846 - _t1765*_t61 - _t1766*_t399 - _t1767*_t50) + _t558*_t854 + _t560*_t854 - _t744*_t846 + _t745*_t849 + _t760*_t851) + _t1682*_t1736 + _t1682*_t1737 + _t1684*_t772 + _t1687*_t605 + _t1688*_t766 + _t1689*_t766 + _t1735*_t244 + _t1739*_t244 + _t1758*_t840 + _t1762*_t710 + _t207*_t837 + _t207*_t838 + _t207*_t841 + _t207*_t843 + _t207*_t857 + _t530*_t856 + _t78*(_t163*(_t1683 + _t1761*_t188) + _t1761*_t177)) + _t858;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1334*_t1763 + _t155*(_t1358*_t1768 + _t1366*_t1770 + _t1715*_t501 + _t1716*_t746 + _t1756 + _t1771*_t64 + _t1772*_t63 + _t200*(_hc1[0]*_t123*_t124*_t190*_t43*_t46*_t859 - _t147*_t1771 - _t1754 - _t1772*_t50) + _t558*_t861 + _t560*_t861 + _t745*_t859) + _t1717*_t605 + _t1760 + _t1762*_t634 + _t207*_t863 + _t207*_t864 + _t530*_t862) + _t865;
  const double d3F_dnb_dgbb2 = _t1743;
  const double d3F_dgaa3 = _t1803;
  const double d3F_dgaa2_dgab = _t1*(_t1423*_t1780 + _t155*(_t1439*_t1802 + _t1496*_t1664 + _t1616*_t822 + _t1667*_t806 + _t1669*_t804 + _t1804*_t655 + 0.2e1*_t1811 + 0.2e1*_t1812 + _t1817 + _t200*(-_t1804*_t229 - _t1810)) + _t1674*_t791 + _t1740*_t240*_t710 + _t1822 + _t789*_t828);
  const double d3F_dgaa2_dgbb = _t1803;
  const double d3F_dgaa_dgab2 = _t1*(_t1423*_t1832 + _t155*(_t1436*_t1452*_t804 + _t1439*_t1828 + _t1451*_t1829 + _t1522*_t1664 + _t1700*_t817 + _t1706*_t806 + _t1708*_t822 + _t1709*_t822 + _t1824*_t64 + _t1831 + _t200*(-_t1441*_t817 - _t147*_t1824 - _t1827) + _t817*_t851) + _t1687*_t791 + _t1688*_t828 + _t1689*_t828 + _t1778*_t710*_t840 + _t1835);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1334*_t1832 + _t1336*_t828 + _t1336*_t862 + _t155*(_t1363*_t1829 + _t1366*_t1828 + _t1406*_t1664 + _t1544*_t1664 + _t1544*_t1715 + _t1716*_t806 + _t1811 + _t1812 + _t1817 + _t1830*_t861 + _t1836 + _t1838 + _t1839 + _t1840*_t817 + _t1840*_t859 + _t200*(-_t1810 - _t1837*_t817 - _t1837*_t859)) + _t1717*_t791 + _t1778*_t1833 + _t1822 + _t1841*_t632);
  const double d3F_dgaa_dgbb2 = _t1803;
  const double d3F_dgab3 = _t1*(_t1423*_t1844 + _t155*(_t1439*_t1851 + 0.3e1*_t1450*_t854 + 0.3e1*_t1452*_t1699 + (0.1e1 / 0.2e1)*_t1670*_t246*_t252 + _t1699*_t1794*_t1797 + _t1706*_t855 + _t1709*_t854 + _t1794*_t1796*_t854 - _t1813*_t1848 + _t1845*_t224 + _t1847*_t64 - _t1848*_t826 + _t1849*_t655 + _t200*((0.1e1 / 0.4e1)*_hc2[1]*_t20*_t219*_t24*_t25*_t252*_t43*_t50*_t798 - _t147*_t1847 - _t1845*_t236 - _t1849*_t229) + 0.3e1*_t849*_t850) + _t1687*_t842 + _t1689*_t856 - _t1773*_t244 + 5.8593750000000018e-6*_t1774 + 0.0014062500000000004*_t1777*_t833 + 0.037500000000000006*_t1781*_t856 + _t1818*_t1842 + _t1834*_t1842*_t710*_t712 + 0.0014062500000000004*_t786);
  const double d3F_dgab2_dgbb = _t1*(_t1334*_t1844 + _t155*(_t1366*_t1851 + _t1451*_t455*_t861 + _t1522*_t1715 + _t1613*_t854 + _t1668*_t861 + _t1700*_t859 + _t1705*_t1715 + _t1708*_t861 + _t1716*_t855 + _t1831 + _t1852*_t64 + _t200*(-_t1441*_t859 - _t147*_t1852 - _t1827) + _t851*_t859) + _t1625*_t856 + _t1676*_t862 + _t1688*_t862 + _t1717*_t842 + _t1835 + _t1841*_t840);
  const double d3F_dgab_dgbb2 = _t1*(_t1334*_t1843*_t634 + _t155*(_t1366*_t1850*_t669 + _t1496*_t1715 + _t1612*_t855 + _t1616*_t861 + _t1799*_t861 + _t1816 + 0.2e1*_t1836 + 0.2e1*_t1838 + 0.2e1*_t1839 + _t1853*_t64 + _t1854*_t655 + _t200*(-_t147*_t1853 - _t1809 - _t1854*_t229)) + _t1623*_t842 + _t1626*_t862 + _t1640*_t1834 + _t1821 + _t789*_t862);
  const double d3F_dgbb3 = _t1803;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
}
#endif
