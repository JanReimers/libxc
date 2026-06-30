/*
  Generated from python/gga_exc/gga_c_zvpbeloc.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeloc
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
  const double _t30 = _t25*_t28;
  const double _t31 = (_t25 * _t25);
  const double _t32 = _t16*_t26;
  const double _t33 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t34 = (_t15 * _t15);
  const double _t35 = _hc0[2]*_t12;
  const double _t36 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t37 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t38 = -0.3e1 / 0.2e1*_t36 - 0.3e1 / 0.2e1*_t37;
  const double _t39 = _t23*_t38;
  const double _t40 = _hc0[1]*_t22;
  const double _t41 = 0.2e1*_t20;
  const double _t42 = pow(_t6, -0.5e1);
  const double _t43 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t44 = _t20*_t42*_t43;
  const double _t45 = _hc0[0]*_t11;
  const double _t46 = -_t35 - _t39 - _t40*_t41 - _t44*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _hc1[1]*_t28;
  const double _t48 = (_t25 * _t25 * _t25);
  const double _t49 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t50 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t51 = 0.4e1*_t20;
  const double _t52 = _t42*_t45;
  const double _t53 = _t43*_t52;
  const double _t54 = -0.2e1*_t35 - 0.2e1*_t39 - _t40*_t51 - _t41*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _hc1[0]*_t16;
  const double _t57 = _hc0[4]*_t56;
  const double _t58 = (M_PI * M_PI * M_PI * M_PI);
  const double _t59 = (0.1e1 / (_t9 * _t9));
  const double _t60 = _t58*_t59*_t7;
  const double _t61 = _t57*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc1[1]*_t16;
  const double _t63 = _hc0[4]*_t60;
  const double _t64 = _t16*_t63;
  const double _t65 = _hc0[5]*_t60;
  const double _t66 = _t56*_t65;
  const double _t67 = _t21*_t58*_t59;
  const double _t68 = _t20*_t67;
  const double _t69 = _t33*_t34;
  const double _t70 = 0.2e1*_t69;
  const double _t71 = _t63*_t70;
  const double _t72 = _hc1[0]*_t25;
  const double _t73 = _t71*_t72;
  const double _t74 = _t56*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t57*_t67;
  const double _t76 = _t41*_t67;
  const double _t77 = _hc1[4]*_t28;
  const double _t78 = _t31*_t70;
  const double _t79 = 0.4e1*_t69;
  const double _t80 = _hc1[0]*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _hc0[7]*_t74;
  const double _t82 = 0.2e1*_t64;
  const double _t83 = _hc1[4]*_t82;
  const double _t84 = ((_hc0[4]) * (_hc0[4]));
  const double _t85 = pow(M_PI, 0.6e1);
  const double _t86 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t87 = _t55*_t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = _t56*_t88;
  const double _t90 = _t70*_t88;
  const double _t91 = _hc1[0]*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = _hc0[7]*_t60;
  const double _t93 = _hc1[4]*_t16;
  const double _t94 = _hc0[5]*_t87;
  const double _t95 = _hc0[4]*_hc1[0];
  const double _t96 = _t84*_t85*_t86*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t97 = 0.3e1*_t93;
  const double _t98 = pow(M_PI, 0.8e1)*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t99 = _hc0[7]*_t87;
  const double _t100 = 0.6e1*_t69;
  const double _t101 = _hc1[0]*_t98;
#endif

  const double f = _hc1[0]*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t14;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t14;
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
  const double d3f_dz_dt2 = -_hc1[2]*_t30;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t31*_t33*_t34*_t8 - _t31*_t32 - _t32*_t46;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.2e1*_hc1[1]*_t10*_t31*_t33*_t34*_t8 - _t31*_t47 - _t46*_t47;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t33*_t34*_t46*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t33*_t34*_t54*_t8 + 0.2e1*_hc1[0]*_t10*_t31*_t33*_t34*_t50*_t8 + 0.2e1*_hc1[0]*_t10*_t33*_t34*_t48*_t8 - _t26*_t48*_t49 - _t27*_t46 - _t27*_t54 - _t32*_t48 - _t32*(-0.3e1*_hc0[1]*_t11*_t44 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t43*_t45*_t55*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t52*(-0.2e1*_t36 - 0.2e1*_t37) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t38*_t40 - 0.2e1*_t38*_t53);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t14 + _t61;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[5]*_t14 + _t62*_t63;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[2]*_t64 + _hc1[6]*_t14;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc1[4]*_t30 + _t25*_t61 + _t57*_t68 + _t66 - _t73;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[4]*_t62*_t68 - _hc1[5]*_t30 + _t29*_t64 - _t29*_t71 + _t62*_t65;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[4]*_t51*_t67*_t69*_t72 + _hc0[5]*_t56*_t76 + _hc0[6]*_t74 - _hc1[0]*_t46*_t71 + _hc1[4]*_t11*_t78 + _t25*_t41*_t75 + 0.2e1*_t25*_t66 + _t31*_t49*_t80 + _t31*_t61 - _t31*_t77 + _t38*_t75 + _t44*_t57*_t58*_t59 + _t46*_t61 - _t46*_t77 - _t50*_t73 - _t65*_t72*_t79 - _t78*_t80;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t14 + _t81 + _t83 - _t89 + _t91;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t90 + _hc1[5]*_t82 + _hc1[8]*_t14 - _t62*_t88 + _t62*_t92;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[4]*_t76*_t93 + _hc0[7]*_t56*_t68 + _hc0[8]*_t74 + _hc1[0]*_t70*_t96 - _hc1[4]*_t25*_t63*_t79 - _hc1[7]*_t30 + _t25*_t81 + _t25*_t83 - _t25*_t89 + _t25*_t91 - _t49*_t72*_t88 + _t50*_t91 - _t56*_t96 - 0.2e1*_t57*_t94 + 0.2e1*_t65*_t93 - _t70*_t72*_t92 + _t79*_t94*_t95;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9]*_t74 + _hc1[4]*_t100*_t88 + 0.3e1*_hc1[7]*_t64 + _hc1[9]*_t14 - _t100*_t101 + _t100*_t95*_t99 + _t101*_t49 + _t56*_t98 - 0.3e1*_t57*_t99 - _t88*_t97 + _t92*_t97;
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

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

static inline void zvpbeloc_kv(const xc_func_type *p, double rs, double *out) {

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

static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double xt, double *out) {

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

static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void zvpbeint_nu_z0(const xc_func_type *p, double rs, double xt, double *out) {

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

static inline void zvpbeint_ff_z0(const xc_func_type *p, double rs, double t, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = sqrt(gaa);
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  double _hc0[4];
  f_pw_zeta0(p, _t2, _hc0);
  double _hc1[10];
  mbeta(p, _t2, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t3/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[10];
  zvpbeint_ff_z0(p, _t2, _t3/(na * POW_1_3(na)), _hc2);
  const double _t8 = _hc1[0]/xc_expm1(-_hc0[0]*_t7);
  const double _t9 = _t7*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t6*_t8*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _hc2[0]*(_hc0[0] + _t5*xc_log1p(_hc1[0]*_t9/(_t8*_t9 + 0.1e1))/_t4);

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
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = _t3*_t4;
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = _t6/pow(na, 0.7e1 / 0.6e1);
  const double _t8 = sqrt(gaa);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1)*_t8;
  const double _t10 = (0.1e1 / (na * POW_1_3(na)));
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t13 = (0.1e1 / 0.48e2)*_t11*_t12;
  const double _t14 = M_CBRT3;
  const double _t15 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t16 = 0.1e1 - M_LN2;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (M_PI * M_PI);
  const double _t19 = _t17*_t18;
  const double _t23 = (gaa * gaa);
  const double _t26 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.1e1 / (_t18));
  const double _t35 = _t16*_t34;
  const double _t38 = (0.1e1 / 0.6e1)*_t10*_t3;
  const double _t43 = (0.1e1 / (_t16 * _t16));
  const double _t50 = (0.1e1 / (_t8));
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, (0.1e1 / 0.12e2)*_t7*_t9, _hc1);
  double _hc2[10];
  zvpbeint_ff_z0(p, _t5, _t10*_t8, _hc2);
  const double _t20 = xc_expm1(-_hc0[0]*_t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t17*_t21;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = _t14*_t15*_t22*_t24;
  const double _t27 = _t13*gaa + (0.1e1 / 0.768e3)*_t25*_t26;
  const double _t28 = _hc1[0]*_t19;
  const double _t29 = _t21*_t27;
  const double _t30 = _t28*_t29 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t28*_t31;
  const double _t33 = _t27*_t32;
  const double _t36 = _hc0[0] + _t35*xc_log1p(_t33);
  const double _t37 = _hc2[0]*_t36;
  const double _t39 = (0.1e1 / ((_t33 + 0.1e1)));
  const double _t40 = -0.7e1 / 0.72e2*_hc1[1]*_t6*_t9/pow(na, 0.13e2 / 0.6e1) - _hc1[4]*_t38;
  const double _t41 = _t19*_t40;
  const double _t42 = _t27*_t31;
  const double _t44 = (0.1e1 / (_t20 * _t20));
  const double _t45 = _t20 + 0.1e1;
  const double _t46 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t24*_t43*_t44*_t45/pow(na, 0.6e1) - 0.7e1 / 0.144e3*_t12*gaa/(na * na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*_t14*_t15*_t17*_t21*_t23*_t26*_t40 - 0.7e1 / 0.1152e4*_t25/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t47 = _t21*_t28;
  const double _t48 = _t27*_t28/(_t30 * _t30);
  const double _t49 = _hc2[0]*na;
  const double _t51 = (0.1e1 / 0.24e2)*pow(M_PI, 0.13e2 / 0.6e1)*_hc1[1]*_t17*_t50*_t7;
  const double _t52 = (0.1e1 / 0.384e3)*_hc1[0]*_t14*_t15*_t22*_t26*gaa + (0.1e1 / 0.6144e4)*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.17e2 / 0.6e1)*_hc1[1]*_t22*pow(gaa, 0.3e1 / 0.2e1)/pow(na, 0.35e2 / 0.6e1) + _t13;

  const double zk = _t37;
  const double dF_dna = _t36*na*(-0.4e1 / 0.3e1*_hc2[1]*_t11*_t8 - _hc2[4]*_t38) + _t37 + _t49*(-_hc0[1]*_t38 + _t16*_t34*_t39*(_t32*_t46 + _t41*_t42 + _t48*((0.1e1 / 0.6e1)*(M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_hc1[0]*_t1*_t10*_t27*_t43*_t44*_t45 - _t29*_t41 - _t46*_t47)));
  const double dF_dgaa = _hc2[1]*_t36*_t4*_t50 + _t35*_t39*_t49*(_t32*_t52 + _t42*_t51 + _t48*(-_t29*_t51 - _t47*_t52));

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
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t3*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = pow(na, -0.7e1 / 0.6e1);
  const double _t13 = (0.1e1 / 0.12e2)*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na)));
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = _t16*_t2;
  const double _t18 = (0.1e1 / 0.48e2)*_t15*_t17;
  const double _t19 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = M_CBRT3;
  const double _t21 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t22 = 0.1e1 - M_LN2;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (M_PI * M_PI);
  const double _t25 = _t23*_t24;
  const double _t32 = (gaa * gaa);
  const double _t33 = (0.1e1 / 0.768e3)*_t32;
  const double _t41 = (0.1e1 / (_t24));
  const double _t42 = _t22*_t41;
  const double _t46 = (0.4e1 / 0.3e1)*_t15;
  const double _t47 = (0.1e1 / 0.6e1)*_t14;
  const double _t48 = _t3*_t47;
  const double _t55 = pow(na, -0.13e2 / 0.6e1);
  const double _t56 = (0.7e1 / 0.72e2)*_t55;
  const double _t60 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t61 = _t17*_t60;
  const double _t62 = (0.7e1 / 0.144e3)*_t61;
  const double _t63 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = _t32*_t63;
  const double _t66 = POW_1_3(0.18e2);
  const double _t67 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t68 = (0.1e1 / (_t22 * _t22));
  const double _t76 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t87 = (0.1e1 / (_t7));
  const double _t91 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t97 = pow(na, -0.35e2 / 0.6e1);
  const double _t98 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t99 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t100 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t110 = (0.2e1 / 0.9e1)*_t15;
  const double _t111 = _t110*_t3;
  const double _t112 = _t46*_t7;
  const double _t115 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t116 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = _t115*_t116;
  const double _t121 = _t11*_t56;
  const double _t128 = pow(na, -0.7e1);
  const double _t130 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t131 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t132 = (0.1e1 / 0.9216e4)*_t32;
  const double _t135 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t137 = pow(M_PI, 0.6e1)*_t130*_t131;
  const double _t144 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t146 = M_CBRT2;
  const double _t147 = pow(na, -0.5e1 / 0.2e1);
  const double _t156 = (0.1e1 / (_t100));
  const double _t158 = (0.1e1 / (gaa));
  double _hc0[4];
  f_pw_zeta0(p, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t6, _t11*_t13, _hc1);
  double _hc2[10];
  zvpbeint_ff_z0(p, _t6, _t14*_t7, _hc2);
  double _hc3[10];
  mbeta(p, _t6, 0, _hc3);
  const double _t26 = xc_expm1(-_hc0[0]*_t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t23*_t27;
  const double _t29 = _t20*_t21*_t28;
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = _t19*_t30;
  const double _t34 = _t18*gaa + _t31*_t33;
  const double _t35 = _hc1[0]*_t25;
  const double _t36 = _t27*_t34;
  const double _t37 = _t35*_t36 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t35*_t38;
  const double _t40 = _t34*_t39;
  const double _t43 = _hc0[0] + _t42*xc_log1p(_t40);
  const double _t44 = _hc2[0]*_t43;
  const double _t45 = _hc2[1]*_t7;
  const double _t49 = -_hc2[4]*_t48 - _t45*_t46;
  const double _t50 = _t43*_t49;
  const double _t51 = _t40 + 0.1e1;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _hc1[4]*_t3;
  const double _t54 = _hc1[1]*_t11;
  const double _t57 = -_t47*_t53 - _t54*_t56;
  const double _t58 = _t25*_t57;
  const double _t59 = _t34*_t38;
  const double _t65 = (0.1e1 / 0.4608e4)*_hc1[0]*_t32;
  const double _t69 = (0.1e1 / (_t26 * _t26));
  const double _t70 = _t26 + 0.1e1;
  const double _t71 = _t69*_t70;
  const double _t72 = _t68*_t71;
  const double _t73 = _hc0[1]*_t72;
  const double _t74 = _t66*_t67*_t73/pow(na, 0.6e1);
  const double _t75 = (0.1e1 / 0.768e3)*_t19*_t20*_t21*_t23*_t27*_t32*_t57 - 0.7e1 / 0.1152e4*_t30*_t64 - _t62*gaa - _t65*_t74;
  const double _t77 = _t36*_t58;
  const double _t78 = _t27*_t35;
  const double _t79 = _t75*_t78;
  const double _t80 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t14*_t34*_t68*_t69*_t70*_t76 - _t77 - _t79;
  const double _t81 = (0.1e1 / (_t37 * _t37));
  const double _t82 = _t35*_t81;
  const double _t83 = _t34*_t82;
  const double _t84 = _t39*_t75 + _t58*_t59 + _t80*_t83;
  const double _t85 = -_hc0[1]*_t48 + _t22*_t41*_t52*_t84;
  const double _t86 = _hc2[0]*_t85;
  const double _t88 = _hc2[1]*_t87;
  const double _t89 = _t43*_t88;
  const double _t90 = _hc2[0]*na;
  const double _t92 = _hc1[1]*_t87;
  const double _t93 = _t8*_t91*_t92;
  const double _t94 = (0.1e1 / 0.24e2)*_t12*_t93;
  const double _t95 = _t23*_t94;
  const double _t96 = (0.1e1 / 0.384e3)*_t31;
  const double _t101 = _hc1[1]*_t100;
  const double _t102 = _t101*_t28*_t98*_t99;
  const double _t103 = (0.1e1 / 0.6144e4)*_t102*_t97 + _t18 + _t96*gaa;
  const double _t104 = _t23*_t36;
  const double _t105 = _t103*_t78;
  const double _t106 = -_t104*_t94 - _t105;
  const double _t107 = _t103*_t39 + _t106*_t83 + _t59*_t95;
  const double _t108 = _t42*_t52;
  const double _t109 = _t107*_t108;
  const double _t113 = _t43*na;
  const double _t114 = _t49*na;
  const double _t118 = (0.1e1 / 0.36e2)*_hc0[2]*_t117;
  const double _t119 = _t42/(_t51 * _t51);
  const double _t120 = _t119*_t84;
  const double _t122 = _t110*_t53 - _t121*(-_hc1[5]*_t48 - _hc3[2]*_t121) - _t48*(-_hc1[5]*_t121 - _hc1[7]*_t48) + (0.91e2 / 0.432e3)*_t54/pow(na, 0.19e2 / 0.6e1);
  const double _t123 = _t122*_t25;
  const double _t124 = 0.2e1*_t75;
  const double _t125 = _t124*_t58;
  const double _t126 = _t58*_t81;
  const double _t127 = _t34*_t80;
  const double _t129 = _hc1[0]*_t73;
  const double _t133 = _hc1[0]*_t72;
  const double _t134 = ((_hc0[1]) * (_hc0[1]));
  const double _t136 = _hc1[0]*_t134*_t135;
  const double _t138 = (_t70 * _t70)/(_t26 * _t26 * _t26);
  const double _t139 = (0.1e1 / 0.2304e4)*_t74;
  const double _t140 = (M_PI * M_PI * M_PI * M_PI)*_hc0[2]*_t130*_t131*_t132*_t133 + _t122*_t19*_t29*_t33 + (0.1e1 / 0.432e3)*_t128*_t129*_t32*_t66*_t67 - _t132*_t136*_t137*_t71 + _t134*_t135*_t137*_t138*_t65 - _t139*_t32*_t57 + (0.35e2 / 0.216e3)*_t17*gaa/(na * na * na * na * POW_1_3(na)) - 0.7e1 / 0.576e3*_t29*_t57*_t64 + (0.119e3 / 0.3456e4)*_t30*_t32/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t141 = _t80*_t82;
  const double _t142 = _t35/(_t37 * _t37 * _t37);
  const double _t143 = _t127*_t142;
  const double _t145 = -_t107;
  const double _t148 = -0.1e1 / 0.48e2*_hc1[5]*_t146*_t147*_t87*_t98/_t9 - 0.7e1 / 0.576e3*_hc3[2]*_t61 - 0.7e1 / 0.144e3*_t10*_t55*_t92;
  const double _t149 = _t148*_t25;
  const double _t150 = _t103*_t58;
  const double _t151 = _t106*_t34;
  const double _t152 = -_hc1[0]*_t139*gaa - 0.1e1 / 0.36864e5*sqrt(0.3e1)*pow(M_PI, 0.9e1 / 0.2e1)*_t101*_t146*_t73/pow(na, 0.43e2 / 0.6e1) - 0.7e1 / 0.9216e4*_t102/pow(na, 0.41e2 / 0.6e1) + (0.1e1 / 0.768e3)*_t148*_t19*_t20*_t21*_t23*_t27*_t32 + (0.1e1 / 0.384e3)*_t19*_t20*_t21*_t23*_t27*_t57*gaa - 0.7e1 / 0.576e3*_t30*_t63*gaa - _t62;
  const double _t153 = _t106*_t82;
  const double _t154 = _t13*_t93;
  const double _t155 = -_t104*_t154 - 0.2e1*_t105;
  const double _t157 = (0.1e1 / 0.4e1)*_t43;
  const double _t159 = (0.1e1 / 0.192e3)*(M_PI * M_PI * M_CBRTPI)*_hc3[2]*_t15*_t158*_t16;
  const double _t160 = _t23*_t59;
  const double _t161 = _t103*_t154;
  const double _t162 = (0.7e1 / 0.12288e5)*_hc1[1]*_t28*_t7*_t97*_t98*_t99 + (0.1e1 / 0.49152e5)*(M_PI * M_PI * M_PI)*_hc3[2]*_t128*_t28*gaa + _t96;

  const double zk = _t44;
  const double dF_dna = _t44 + _t50*na + _t86*na;
  const double dF_dgaa = _t109*_t90 + _t5*_t89;
  const double d2F_dna2 = _t113*(_hc2[4]*_t111 - _t112*(-_hc2[2]*_t112 - _hc2[5]*_t48) + (0.28e2 / 0.9e1)*_t45*_t60 - _t48*(-_hc2[5]*_t112 - _hc2[7]*_t48)) + 0.2e1*_t114*_t85 + 0.2e1*_t50 + 0.2e1*_t86 + _t90*(_hc0[1]*_t111 + _t108*(_t123*_t59 + _t124*_t141 + _t125*_t38 + 0.2e1*_t126*_t127 + _t140*_t39 + _t143*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t14*_t34*_t68*_t69*_t70*_t76 - 0.2e1*_t77 - 0.2e1*_t79) + _t83*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t14*_t68*_t69*_t70*_t75*_t76 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t14*_t34*_t57*_t68*_t69*_t70*_t76 + (0.1e1 / 0.36e2)*_hc1[0]*_t115*_t116*_t134*_t135*_t144*_t34*_t69*_t70 - _t1*_t110*_t129*_t34*_t76 - 0.1e1 / 0.18e2*_t117*_t136*_t138*_t144*_t34 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t118*_t133*_t34 - _t123*_t36 - _t125*_t27 - _t140*_t78)) + _t118/(M_CBRTPI * M_CBRTPI) - _t120*_t84);
  const double d2F_dna_dgaa = _hc2[0]*_t109 + _t109*_t114 + _t113*(-0.2e1 / 0.3e1*_hc2[2]/(na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.12e2*_hc2[5]*_t116*_t3*_t87 - 0.2e1 / 0.3e1*_t15*_t88) + (0.1e1 / 0.2e1)*_t14*_t89 + _t5*_t85*_t88 + _t90*(_t108*(_t103*_t141 + _t126*_t151 + _t127*_t81*_t95 + _t143*_t155 + _t149*_t59 + _t150*_t38 + _t152*_t39 + _t153*_t75 + _t38*_t75*_t95 + _t83*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t103*_t14*_t68*_t69*_t70*_t76 + (0.1e1 / 0.48e2)*pow(M_PI, 0.23e2 / 0.6e1)*_hc0[1]*_hc1[1]*_t146*_t147*_t34*_t68*_t69*_t70*_t87*_t98 - _t149*_t36 - _t150*_t27 - _t152*_t78 - _t28*_t75*_t94)) + _t120*_t145);
  const double d2F_dgaa2 = -_hc2[1]*_t156*_t157*_t4 + _hc2[2]*_t157*_t158/(na * POW_1_3(na) * POW_1_3(na)) + _t107*_t119*_t145*_t90 + _t108*_t90*(-0.1e1 / 0.48e2*_hc1[1]*_t12*_t156*_t160*_t8*_t91 + 0.2e1*_t103*_t153 + _t142*_t151*_t155 + _t151*_t154*_t23*_t81 + _t159*_t160 + _t161*_t23*_t38 + _t162*_t39 + _t83*((0.1e1 / 0.48e2)*_hc1[1]*_t12*_t156*_t23*_t27*_t34*_t8*_t91 - _t104*_t159 - _t161*_t28 - _t162*_t78)) + _t109*_t4*_t88;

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
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = pow(na, -0.7e1 / 0.6e1);
  const double _t14 = (0.1e1 / 0.12e2)*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na)));
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = _t17*_t2;
  const double _t19 = (0.1e1 / 0.48e2)*_t16*_t18;
  const double _t20 = (gaa * gaa);
  const double _t21 = M_CBRT3;
  const double _t23 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t24 = 0.1e1 - M_LN2;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (M_PI * M_PI);
  const double _t27 = _t25*_t26;
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = (0.1e1 / 0.768e3)*_t34;
  const double _t43 = (0.1e1 / (_t26));
  const double _t44 = _t24*_t43;
  const double _t48 = (0.4e1 / 0.3e1)*_t16;
  const double _t49 = (0.1e1 / 0.6e1)*_t15;
  const double _t50 = _t4*_t49;
  const double _t57 = pow(na, -0.13e2 / 0.6e1);
  const double _t58 = (0.7e1 / 0.72e2)*_t57;
  const double _t63 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t64 = _t18*_t63;
  const double _t65 = (0.7e1 / 0.144e3)*_t64;
  const double _t66 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t68 = POW_1_3(0.18e2);
  const double _t69 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t70 = _t68*_t69;
  const double _t71 = _t70/pow(na, 0.6e1);
  const double _t72 = (0.1e1 / (_t24 * _t24));
  const double _t84 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t94 = (0.1e1 / (_t8));
  const double _t99 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t100 = _t9*_t99;
  const double _t101 = _t100*_t13;
  const double _t104 = (0.1e1 / 0.384e3)*_t34;
  const double _t106 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t108 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t121 = (0.28e2 / 0.9e1)*_t63;
  const double _t122 = (0.2e1 / 0.9e1)*_t16;
  const double _t123 = _t122*_t4;
  const double _t124 = _t48*_t8;
  const double _t131 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t132 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t133 = _t131*_t132;
  const double _t134 = (0.1e1 / 0.36e2)*_t133;
  const double _t138 = pow(na, -0.19e2 / 0.6e1);
  const double _t139 = (0.91e2 / 0.432e3)*_t138;
  const double _t140 = _t12*_t58;
  const double _t149 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t150 = _t149*_t18;
  const double _t151 = (0.35e2 / 0.216e3)*_t150;
  const double _t152 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t153 = pow(na, -0.7e1);
  const double _t155 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t156 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t159 = (M_PI * M_PI * M_PI * M_PI);
  const double _t163 = pow(M_PI, 0.6e1);
  const double _t165 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t176 = (0.7e1 / 0.576e3)*_t66;
  const double _t177 = (0.1e1 / 0.2304e4)*_t71;
  const double _t187 = _t1*_t84;
  const double _t192 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t195 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t196 = (0.1e1 / 0.18e2)*_t133;
  const double _t207 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t208 = (0.2e1 / 0.3e1)*_t207;
  const double _t209 = (0.2e1 / 0.3e1)*_t16;
  const double _t211 = (0.1e1 / 0.12e2)*_t132;
  const double _t216 = (0.7e1 / 0.576e3)*_t64;
  const double _t218 = (0.7e1 / 0.144e3)*_t57;
  const double _t220 = M_CBRT2;
  const double _t221 = pow(na, -0.5e1 / 0.2e1);
  const double _t222 = _t220*_t221;
  const double _t223 = _t108/_t10;
  const double _t224 = (0.1e1 / 0.48e2)*_t223;
  const double _t225 = _t222*_t224;
  const double _t232 = pow(na, -0.41e2 / 0.6e1);
  const double _t235 = pow(na, -0.43e2 / 0.6e1);
  const double _t236 = sqrt(0.3e1);
  const double _t237 = pow(M_PI, 0.9e1 / 0.2e1);
  const double _t244 = _t100*_t14;
  const double _t246 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t255 = (0.1e1 / (_t106));
  const double _t258 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t259 = (0.1e1 / (gaa));
  const double _t266 = (M_PI * M_PI * M_CBRTPI);
  const double _t267 = _t16*_t17*_t266;
  const double _t276 = (M_PI * M_PI * M_PI);
  const double _t291 = (0.14e2 / 0.27e2)*_t63;
  const double _t292 = _t291*_t4;
  const double _t293 = _t121*_t8;
  const double _t297 = (0.1e1 / (na * na * na * na));
  const double _t298 = (0.1e1 / 0.9e1)*_t207;
  const double _t299 = _t131*_t298;
  const double _t306 = _t12*_t139;
  const double _t308 = pow(na, -0.7e1 / 0.2e1);
  const double _t309 = _t223*_t308;
  const double _t323 = pow(na, -0.8e1);
  const double _t324 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t326 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t328 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t330 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t332 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t341 = pow(M_PI, 0.5e1);
  const double _t342 = pow(M_PI, 0.7e1);
  const double _t343 = _t187*_t209;
  const double _t347 = (0.1e1 / 0.6e1)*_t133;
  const double _t350 = _t209*_t94;
  const double _t352 = _t211*_t94;
  const double _t359 = (0.1e1 / 0.36e2)*_t220;
  const double _t360 = _t11*_t218;
  const double _t361 = _t360*_t94;
  const double _t368 = (0.1e1 / 0.8e1)*_t101;
  const double _t372 = pow(na, -0.17e2 / 0.2e1);
  const double _t375 = pow(M_PI, 0.37e2 / 0.6e1);
  const double _t383 = pow(na, -0.23e2 / 0.6e1);
  const double _t385 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t391 = (0.1e1 / 0.96e2)*_t222;
  const double _t406 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t408 = (0.1e1 / (_t20));
  double _hc0[4];
  f_pw_zeta0(p, _t7, _hc0);
  double _hc1[10];
  mbeta(p, _t7, _t12*_t14, _hc1);
  double _hc2[10];
  zvpbeint_ff_z0(p, _t7, _t15*_t8, _hc2);
  double _hc3[10];
  mbeta(p, _t7, 0, _hc3);
  const double _t22 = _hc1[0]*_t21;
  const double _t28 = xc_expm1(-_hc0[0]*_t27);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t25*_t29;
  const double _t31 = _t23*_t30;
  const double _t32 = _t22*_t31;
  const double _t33 = _t20*_t32;
  const double _t36 = _t19*gaa + _t33*_t35;
  const double _t37 = _hc1[0]*_t27;
  const double _t38 = _t29*_t36;
  const double _t39 = _t37*_t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t37*_t40;
  const double _t42 = _t36*_t41;
  const double _t45 = _hc0[0] + _t44*xc_log1p(_t42);
  const double _t46 = _hc2[0]*_t45;
  const double _t47 = _hc2[1]*_t8;
  const double _t51 = -_hc2[4]*_t50 - _t47*_t48;
  const double _t52 = _t45*_t51;
  const double _t53 = _t42 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _hc1[4]*_t4;
  const double _t56 = _hc1[1]*_t12;
  const double _t59 = -_t49*_t55 - _t56*_t58;
  const double _t60 = _t27*_t59;
  const double _t61 = _t36*_t40;
  const double _t62 = _t60*_t61;
  const double _t67 = _t32*_t66;
  const double _t73 = (0.1e1 / (_t28 * _t28));
  const double _t74 = _t28 + 0.1e1;
  const double _t75 = _t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = _hc1[0]*_t77;
  const double _t79 = _t20*_t78;
  const double _t80 = (0.1e1 / 0.768e3)*_t20*_t21*_t23*_t25*_t29*_t34*_t59 - 0.7e1 / 0.1152e4*_t20*_t67 - _t65*gaa - 0.1e1 / 0.4608e4*_t71*_t79;
  const double _t81 = _t41*_t80;
  const double _t82 = (0.1e1 / (_t39 * _t39));
  const double _t83 = _t37*_t82;
  const double _t85 = _t38*_t60;
  const double _t86 = _t29*_t37;
  const double _t87 = _t80*_t86;
  const double _t88 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t36*_t72*_t73*_t74*_t84 - _t85 - _t87;
  const double _t89 = _t36*_t88;
  const double _t90 = _t83*_t89;
  const double _t91 = _t62 + _t81 + _t90;
  const double _t92 = -_hc0[1]*_t50 + _t24*_t43*_t54*_t91;
  const double _t93 = _hc2[0]*_t92;
  const double _t95 = _hc2[1]*_t94;
  const double _t96 = _t6*_t95;
  const double _t97 = _hc2[0]*na;
  const double _t98 = _hc1[1]*_t94;
  const double _t102 = (0.1e1 / 0.24e2)*_t101*_t98;
  const double _t103 = _t102*_t25;
  const double _t105 = _t104*_t32;
  const double _t107 = _hc1[1]*_t106;
  const double _t109 = pow(M_PI, 0.17e2 / 0.6e1)*_t108*_t30;
  const double _t110 = _t109/pow(na, 0.35e2 / 0.6e1);
  const double _t111 = _t105*gaa + (0.1e1 / 0.6144e4)*_t107*_t110 + _t19;
  const double _t112 = _t111*_t41;
  const double _t113 = _t25*_t38;
  const double _t114 = _t111*_t86;
  const double _t115 = -_t102*_t113 - _t114;
  const double _t116 = _t36*_t83;
  const double _t117 = _t115*_t116;
  const double _t118 = _t103*_t61 + _t112 + _t117;
  const double _t119 = _t44*_t54;
  const double _t120 = _t118*_t119;
  const double _t125 = -_hc2[2]*_t124 - _hc2[5]*_t50;
  const double _t126 = -_hc2[5]*_t124 - _hc2[7]*_t50;
  const double _t127 = _hc2[4]*_t123 + _t121*_t47 - _t124*_t125 - _t126*_t50;
  const double _t128 = _t45*na;
  const double _t129 = _t51*_t92;
  const double _t130 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t135 = -_t91;
  const double _t136 = _t44/(_t53 * _t53);
  const double _t137 = _t136*_t91;
  const double _t141 = -_hc1[5]*_t140 - _hc1[7]*_t50;
  const double _t142 = -_hc1[5]*_t50 - _hc3[2]*_t140;
  const double _t143 = _t122*_t55 + _t139*_t56 - _t140*_t142 - _t141*_t50;
  const double _t144 = _t143*_t27;
  const double _t145 = _t40*_t60;
  const double _t146 = 0.2e1*_t80;
  const double _t147 = _t60*_t82;
  const double _t148 = 0.2e1*_t89;
  const double _t154 = _t70*_t79;
  const double _t157 = _hc1[0]*_t156;
  const double _t158 = _t155*_t157;
  const double _t160 = _t20*_t76;
  const double _t161 = _hc0[2]*_t159*_t160;
  const double _t162 = _t20*_t75;
  const double _t164 = ((_hc0[1]) * (_hc0[1]));
  const double _t166 = _t164*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = _t158*_t167;
  const double _t169 = (_t74 * _t74);
  const double _t170 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t171 = _t169*_t170;
  const double _t172 = _t171*_t20;
  const double _t173 = (0.1e1 / 0.4608e4)*_t168;
  const double _t174 = _t21*_t31;
  const double _t175 = _t174*_t59;
  const double _t178 = _t59*_t77;
  const double _t179 = _t174*_t20;
  const double _t180 = _t179*_t35;
  const double _t181 = _t143*_t180 + _t151*gaa + (0.119e3 / 0.3456e4)*_t152*_t33 + (0.1e1 / 0.432e3)*_t153*_t154 + (0.1e1 / 0.9216e4)*_t158*_t161 - 0.1e1 / 0.9216e4*_t162*_t168 + _t172*_t173 - _t175*_t176*_t20 - _t177*_t178*_t20;
  const double _t182 = _t83*_t88;
  const double _t183 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t36*_t72*_t73*_t74*_t84 - 0.2e1*_t85 - 0.2e1*_t87;
  const double _t184 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t185 = _t184*_t37;
  const double _t186 = _t185*_t89;
  const double _t188 = _hc1[0]*_t36;
  const double _t189 = _t188*_t75;
  const double _t190 = _t189*_t72;
  const double _t191 = _hc0[1]*_t187*_t190;
  const double _t193 = _hc0[2]*_t192;
  const double _t194 = _t190*_t193;
  const double _t197 = _t166*_t195;
  const double _t198 = _t171*_t197;
  const double _t199 = _t188*_t198;
  const double _t200 = _t144*_t38;
  const double _t201 = _t29*_t60;
  const double _t202 = _t181*_t86;
  const double _t203 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t72*_t73*_t74*_t80*_t84 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t15*_t36*_t59*_t72*_t73*_t74*_t84 + (0.1e1 / 0.36e2)*_hc1[0]*_t131*_t132*_t164*_t165*_t195*_t36*_t73*_t74 - _t122*_t191 - _t134*_t194 - _t146*_t201 - _t196*_t199 - _t200 - _t202;
  const double _t204 = _t116*_t203 + _t144*_t61 + _t145*_t146 + _t146*_t182 + _t147*_t148 + _t181*_t41 + _t183*_t186;
  const double _t205 = _hc0[1]*_t123 + _t119*_t204 + _t130*_t134 + _t135*_t137;
  const double _t206 = _t15*_t95;
  const double _t210 = _hc2[5]*_t4*_t94;
  const double _t212 = -_hc2[2]*_t208 - _t209*_t95 - _t210*_t211;
  const double _t213 = _hc2[0]*_t119;
  const double _t214 = _t51*na;
  const double _t215 = -_t118;
  const double _t217 = _t11*_t98;
  const double _t219 = _hc1[5]*_t94;
  const double _t226 = -_hc3[2]*_t216 - _t217*_t218 - _t219*_t225;
  const double _t227 = _t226*_t27;
  const double _t228 = _t111*_t60;
  const double _t229 = _t103*_t40;
  const double _t230 = _t115*_t36;
  const double _t231 = (0.7e1 / 0.576e3)*_t67;
  const double _t233 = _t107*_t109;
  const double _t234 = _t177*_t78;
  const double _t238 = _t107*_t220*_t236*_t237*_t77;
  const double _t239 = (0.1e1 / 0.768e3)*_t20*_t21*_t226*_t23*_t25*_t29*_t34 + (0.1e1 / 0.384e3)*_t21*_t23*_t25*_t29*_t34*_t59*gaa - _t231*gaa - 0.7e1 / 0.9216e4*_t232*_t233 - _t234*gaa - 0.1e1 / 0.36864e5*_t235*_t238 - _t65;
  const double _t240 = _t115*_t83;
  const double _t241 = _t103*_t82;
  const double _t242 = _t111*_t83;
  const double _t243 = _t113*_t98;
  const double _t245 = -0.2e1*_t114 - _t243*_t244;
  const double _t247 = _t227*_t38;
  const double _t248 = _t228*_t29;
  const double _t249 = _t102*_t30;
  const double _t250 = _t239*_t86;
  const double _t251 = (0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t111*_t15*_t72*_t73*_t74*_t84 + (0.1e1 / 0.48e2)*_hc0[1]*_hc1[1]*_t108*_t220*_t221*_t246*_t36*_t72*_t73*_t74*_t94 - _t247 - _t248 - _t249*_t80 - _t250;
  const double _t252 = _t116*_t251 + _t147*_t230 + _t186*_t245 + _t227*_t61 + _t228*_t40 + _t229*_t80 + _t239*_t41 + _t240*_t80 + _t241*_t89 + _t242*_t88;
  const double _t253 = _t119*_t252 + _t137*_t215;
  const double _t254 = (0.1e1 / 0.4e1)*_t45;
  const double _t256 = _hc2[1]*_t255;
  const double _t257 = _t256*_t5;
  const double _t260 = _hc2[2]*_t259;
  const double _t261 = _t254*_t260;
  const double _t262 = _t5*_t95;
  const double _t263 = _t118*_t136;
  const double _t264 = _t215*_t263;
  const double _t265 = _hc3[2]*_t259;
  const double _t268 = _t265*_t267;
  const double _t269 = (0.1e1 / 0.192e3)*_t268;
  const double _t270 = _t25*_t61;
  const double _t271 = _hc1[1]*_t255;
  const double _t272 = (0.1e1 / 0.48e2)*_t101*_t271;
  const double _t273 = _t244*_t98;
  const double _t274 = _t25*_t40;
  const double _t275 = _t273*_t274;
  const double _t277 = _hc3[2]*_t276*_t30;
  const double _t278 = _t153*_t277;
  const double _t279 = _hc1[1]*_t8;
  const double _t280 = _t105 + (0.7e1 / 0.12288e5)*_t110*_t279 + (0.1e1 / 0.49152e5)*_t278*gaa;
  const double _t281 = _t25*_t82;
  const double _t282 = _t273*_t281;
  const double _t283 = 0.2e1*_t111;
  const double _t284 = _t185*_t245;
  const double _t285 = _t111*_t30;
  const double _t286 = _t280*_t86;
  const double _t287 = (0.1e1 / 0.48e2)*_hc1[1]*_t13*_t25*_t255*_t29*_t36*_t9*_t99 - _t113*_t269 - _t273*_t285 - _t286;
  const double _t288 = _t111*_t275 + _t116*_t287 + _t230*_t282 + _t230*_t284 + _t240*_t283 + _t269*_t270 - _t270*_t272 + _t280*_t41;
  const double _t289 = _t119*_t288;
  const double _t290 = 0.3e1*_t127;
  const double _t294 = -_hc2[6]*_t124 - _hc2[8]*_t50;
  const double _t295 = _t92*na;
  const double _t296 = 0.3e1*_t205;
  const double _t300 = _t44/(_t53 * _t53 * _t53);
  const double _t301 = _t300*_t91;
  const double _t302 = _t135*_t301;
  const double _t303 = _t136*_t204;
  const double _t304 = 0.3e1*_t80;
  const double _t305 = _t144*_t304;
  const double _t307 = _hc3[6]*_t220;
  const double _t310 = -_hc1[8]*_t50 - _hc3[6]*_t140;
  const double _t311 = (0.4e1 / 0.9e1)*_t1*_t141*_t16*_t3 + (0.91e2 / 0.216e3)*_t10*_t138*_t142*_t8*_t9 - _t140*(_hc1[5]*_t123 + _hc3[2]*_t306 + (0.7e1 / 0.144e3)*_t307*_t309*_t8 - _t310*_t50) - _t291*_t55 - _t50*(_hc1[5]*_t306 + _hc1[7]*_t123 - _t140*_t310 - _t50*(-_hc1[8]*_t140 - _hc1[9]*_t50)) - 0.1729e4 / 0.2592e4*_t56/pow(na, 0.25e2 / 0.6e1);
  const double _t312 = _t27*_t311;
  const double _t313 = _t144*_t82;
  const double _t314 = 0.3e1*_t89;
  const double _t315 = 0.3e1*_t181;
  const double _t316 = _t80*_t88;
  const double _t317 = _t184*_t60;
  const double _t318 = _t183*_t185;
  const double _t319 = _t318*_t88;
  const double _t320 = _t37/(_t39 * _t39 * _t39 * _t39);
  const double _t321 = _t183*_t89;
  const double _t322 = _t320*_t321;
  const double _t325 = _t157*_t324;
  const double _t327 = _t22*_t326;
  const double _t329 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t331 = _t329*_t330;
  const double _t333 = _t327*_t332;
  const double _t334 = _hc0[1]*_hc0[2]*_t165;
  const double _t335 = (_t74 * _t74 * _t74);
  const double _t336 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t337 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t165*_t20*_t21*_t326*_t328*_t73*_t74 + (0.1e1 / 0.144e3)*_hc0[1]*_t153*_t20*_t59*_t68*_t69*_t72*_t73*_t74 + (0.1e1 / 0.3072e4)*_hc0[2]*_t155*_t156*_t159*_t20*_t59*_t72*_t73*_t74 - 0.1e1 / 0.27648e5*_hc0[3]*_t160*_t327*_t84 + (0.1e1 / 0.512e3)*_hc1[0]*_t156*_t163*_t164*_t165*_t20*_t324*_t73*_t74 + (0.1e1 / 0.4608e4)*_hc1[0]*_t169*_t170*_t20*_t21*_t326*_t329*_t330*_t332 - 0.7e1 / 0.384e3*_t143*_t179*_t66 - 0.1e1 / 0.1536e4*_t143*_t20*_t71*_t77 + (0.119e3 / 0.1152e4)*_t152*_t20*_t21*_t23*_t25*_t29*_t59 - 0.455e3 / 0.20736e5*_t154*_t323 - 0.1e1 / 0.3072e4*_t155*_t156*_t162*_t167*_t59 + (0.1e1 / 0.1536e4)*_t155*_t156*_t163*_t164*_t165*_t169*_t170*_t20*_t59 - 0.1e1 / 0.512e3*_t161*_t325 - 0.1e1 / 0.27648e5*_t162*_t331*_t333 - 0.1e1 / 0.256e3*_t167*_t172*_t325 - 0.1e1 / 0.4608e4*_t172*_t327*_t328*_t334 - 0.455e3 / 0.648e3*_t18*gaa/(na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*_t20*_t21*_t23*_t25*_t29*_t311*_t34 - 0.1e1 / 0.4608e4*_t20*_t331*_t333*_t335*_t336 - 0.595e3 / 0.2592e4*_t33/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t338 = _t147*_t36;
  const double _t339 = _t203*_t36;
  const double _t340 = _t188*_t297;
  const double _t344 = _t193*_t76;
  const double _t345 = (0.1e1 / 0.12e2)*_t344;
  const double _t346 = _t36*_t59;
  const double _t348 = _hc1[0]*_t198;
  const double _t349 = 0.2e1*_t212;
  const double _t351 = _hc2[6]*_t4;
  const double _t353 = _t120*na;
  const double _t354 = 0.2e1*_t253;
  const double _t355 = -0.2e1*_t112 - 0.2e1*_t117 - _t270*_t273;
  const double _t356 = _t136*_t252;
  const double _t357 = _t111*_t144;
  const double _t358 = _t146*_t227;
  const double _t362 = (0.91e2 / 0.3456e4)*_hc3[2]*_t150 + (0.91e2 / 0.864e3)*_t138*_t217 - _t140*(-_hc3[2]*_t361 - _t221*_t224*_t307*_t94) - _t142*_t361 + _t219*_t309*_t359 - _t50*(-_hc1[8]*_t225*_t94 - _hc3[6]*_t216 - _t219*_t360);
  const double _t363 = _t27*_t362;
  const double _t364 = 0.2e1*_t239;
  const double _t365 = 0.2e1*_t82;
  const double _t366 = _t228*_t365;
  const double _t367 = _t284*_t88;
  const double _t369 = -0.3e1*_t114 - _t243*_t368;
  const double _t370 = 0.2e1*_t251;
  const double _t371 = _hc0[2]*_t76;
  const double _t373 = (0.1e1 / 0.221184e6)*_t107*_t372*_t9;
  const double _t374 = _t156*_t371;
  const double _t376 = _t156*_t166;
  const double _t377 = _t171*_t376;
  const double _t378 = _t104*_t143*_t174*gaa + (0.1e1 / 0.110592e6)*_t107*_t372*_t375*_t377*_t9 + _t151 + (0.119e3 / 0.1728e4)*_t152*_t32*gaa + (0.1e1 / 0.216e3)*_t153*_t70*_t78*gaa + (0.1e1 / 0.4608e4)*_t158*_t159*_t371*gaa + (0.1e1 / 0.2304e4)*_t168*_t171*gaa - _t173*_t75*gaa - 0.7e1 / 0.288e3*_t175*_t66*gaa - _t176*_t179*_t226 - _t177*_t20*_t226*_t77 - 0.1e1 / 0.1152e4*_t178*_t71*gaa + _t180*_t362 + (0.119e3 / 0.27648e5)*_t233/pow(na, 0.47e2 / 0.6e1) + (0.1e1 / 0.3456e4)*_t238/pow(na, 0.49e2 / 0.6e1) + pow(M_PI, 0.25e2 / 0.6e1)*_t373*_t374 - _t373*_t375*_t376*_t75;
  const double _t379 = _t273*_t30;
  const double _t380 = _t251*_t36;
  const double _t381 = _t36*_t98;
  const double _t382 = _t108*_t246*_t77;
  const double _t384 = _t236*_t381*_t383;
  const double _t386 = (0.1e1 / 0.4e1)*_t92;
  const double _t387 = _t258*_t260;
  const double _t388 = _t215*_t355;
  const double _t389 = -_t288;
  const double _t390 = 0.2e1*_t215;
  const double _t392 = _hc1[5]*_t223*_t255*_t391 + (0.7e1 / 0.288e3)*_t11*_t271*_t57 - 0.1e1 / 0.384e3*_t207*_t259*_t307 - 0.7e1 / 0.1152e4*_t265*_t64;
  const double _t393 = _t27*_t392;
  const double _t394 = _t227*_t283;
  const double _t395 = _t280*_t60;
  const double _t396 = _t274*_t80;
  const double _t397 = _t281*_t89;
  const double _t398 = _t230*_t245;
  const double _t399 = -0.1e1 / 0.294912e6*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[2]*_t1*_t324*_t77*gaa - 0.49e2 / 0.18432e5*_t109*_t232*_t279 + (0.1e1 / 0.768e3)*_t20*_t21*_t23*_t25*_t29*_t34*_t392 + (0.1e1 / 0.192e3)*_t21*_t226*_t23*_t25*_t29*_t34*gaa + (0.1e1 / 0.384e3)*_t21*_t23*_t25*_t29*_t34*_t59 - 0.7e1 / 0.73728e5*_t220*_t235*_t236*_t237*_t279*_t77 - _t231 - _t234 - 0.7e1 / 0.73728e5*_t277*_t323*gaa;
  const double _t400 = _t115*_t284;
  const double _t401 = _t245*_t89;
  const double _t402 = _t184*_t25;
  const double _t403 = _t320*_t369;
  const double _t404 = (0.1e1 / 0.24e2)*_hc1[1]*_t13*_t25*_t255*_t29*_t36*_t9*_t99 - 0.1e1 / 0.6e1*_t101*_t285*_t98 - 0.1e1 / 0.96e2*_t113*_t268 - 0.2e1*_t286;
  const double _t405 = _t284*_t36;
  const double _t407 = (0.3e1 / 0.8e1)*_t45;
  const double _t409 = (0.3e1 / 0.4e1)*_t120;
  const double _t410 = (0.3e1 / 0.2e1)*_t262;
  const double _t411 = (0.1e1 / 0.32e2)*_hc1[1]*_t406;
  const double _t412 = (0.5e1 / 0.8192e4)*_t110*_t98 + (0.3e1 / 0.32768e5)*_t278;
  const double _t413 = (0.1e1 / 0.64e2)*_t268;
  const double _t414 = _t111*_t274;
  const double _t415 = (0.1e1 / 0.16e2)*_t101*_t271;
  const double _t416 = _t368*_t98;
  const double _t417 = _t280*_t416;
  const double _t418 = _t230*_t281;

  const double zk = _t46;
  const double dF_dna = _t46 + _t52*na + _t93*na;
  const double dF_dgaa = _t120*_t97 + _t45*_t96;
  const double d2F_dna2 = _t127*_t128 + 0.2e1*_t129*na + _t205*_t97 + 0.2e1*_t52 + 0.2e1*_t93;
  const double d2F_dna_dgaa = _t118*_t213 + _t120*_t214 + _t128*_t212 + (0.1e1 / 0.2e1)*_t206*_t45 + _t253*_t97 + _t92*_t96;
  const double d2F_dgaa2 = _t120*_t262 - _t254*_t257 + _t258*_t261 + _t264*_t97 + _t289*_t97;
  const double d3F_dna3 = _hc2[0]*_t296 + _t128*(-_hc2[4]*_t292 + (0.4e1 / 0.9e1)*_t1*_t126*_t16*_t3 - _t124*(_hc2[2]*_t293 + _hc2[5]*_t123 - _t124*(-_hc2[3]*_t124 - _hc2[6]*_t50) - _t294*_t50) + (0.56e2 / 0.9e1)*_t125*_t63*_t8 - 0.280e3 / 0.27e2*_t149*_t47 - _t50*(_hc2[5]*_t293 + _hc2[7]*_t123 - _t124*_t294 - _t50*(-_hc2[8]*_t124 - _hc2[9]*_t50))) + 0.6e1*_t129 + _t214*_t296 + _t290*_t295 + _t290*_t45 + _t97*(-_hc0[1]*_t292 - 0.1e1 / 0.36e2*_hc0[3]*_t297/M_PI + _t119*(_t116*((0.1e1 / 0.6e1)*_hc0[1]*_hc0[2]*_hc1[0]*_t165*_t169*_t170*_t297*_t341*_t36 + (0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t181*_t72*_t73*_t74*_t84 + (0.14e2 / 0.27e2)*_hc0[1]*_hc1[0]*_t1*_t36*_t63*_t72*_t73*_t74*_t84 + (0.1e1 / 0.2e1)*_hc0[1]*_t1*_t143*_t15*_t36*_t72*_t73*_t74*_t84 + _hc0[1]*_t1*_t15*_t59*_t72*_t73*_t74*_t80*_t84 + (0.1e1 / 0.9e1)*_hc0[2]*_hc1[0]*_t131*_t192*_t207*_t36*_t72*_t73*_t74 + (0.1e1 / 0.36e2)*_hc0[3]*_hc1[0]*_t276*_t297*_t36*_t72*_t73*_t74 + (0.1e1 / 0.12e2)*_hc1[0]*_t131*_t132*_t164*_t165*_t195*_t73*_t74*_t80 + (0.2e1 / 0.9e1)*_hc1[0]*_t131*_t164*_t165*_t169*_t170*_t195*_t207*_t36 - _hc1[0]*_t133*_t345*_t80 + (0.1e1 / 0.6e1)*_hc1[0]*_t297*_t329*_t330*_t335*_t336*_t342*_t36 + (0.1e1 / 0.36e2)*_hc1[0]*_t297*_t329*_t330*_t342*_t36*_t73*_t74 + (0.1e1 / 0.12e2)*_t131*_t132*_t164*_t165*_t195*_t36*_t59*_t73*_t74 - _t133*_t345*_t346 - 0.1e1 / 0.6e1*_t171*_t331*_t340*_t342 - _t178*_t343*_t36 - _t189*_t197*_t299 - _t198*_t346*_t347 - _t201*_t315 - _t29*_t305 - _t312*_t38 - 0.1e1 / 0.12e2*_t334*_t340*_t341*_t75 - _t337*_t86 - _t343*_t78*_t80 - _t347*_t348*_t80) + _t145*_t315 + 0.6e1*_t147*_t316 + _t182*_t315 + _t183*_t314*_t317 + _t186*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t72*_t73*_t74*_t80*_t84 + (0.2e1 / 0.3e1)*_hc0[1]*_t1*_t15*_t36*_t59*_t72*_t73*_t74*_t84 + (0.1e1 / 0.18e2)*_hc1[0]*_t131*_t132*_t164*_t165*_t195*_t36*_t73*_t74 - 0.1e1 / 0.9e1*_t133*_t199 - 0.4e1 / 0.9e1*_t16*_t191 - _t194*_t196 - 0.2e1*_t200 - 0.4e1*_t201*_t80 - 0.2e1*_t202) + _t203*_t304*_t83 + 0.3e1*_t203*_t338 + _t304*_t319 + _t305*_t40 + _t312*_t61 + _t313*_t314 + 0.2e1*_t318*_t339 + _t322*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t36*_t72*_t73*_t74*_t84 - 0.3e1*_t85 - 0.3e1*_t87) + _t337*_t41) - _t130*_t299 + 0.2e1*_t135*_t303 - _t137*_t204 + _t302*(-0.2e1*_t62 - 0.2e1*_t81 - 0.2e1*_t90));
  const double d3F_dna2_dgaa = _hc2[0]*_t354 + 0.2e1*_t120*_t51 + _t127*_t353 + _t128*((0.14e2 / 0.9e1)*_hc2[2]*_t34 - _t124*(-_hc2[2]*_t350 - _hc2[3]*_t208 - _t351*_t352) - _t125*_t350 + _t210*_t298 - _t50*(-_hc2[5]*_t350 - _hc2[6]*_t208 - _hc2[8]*_t352*_t4) + (0.14e2 / 0.9e1)*_t63*_t95) + _t205*_t96 + _t206*_t92 + _t214*_t354 + _t295*_t349 + _t349*_t45 + _t97*(_t119*(_t103*_t184*_t321 + _t111*_t319 + _t115*_t146*_t147 + _t116*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t239*_t72*_t73*_t74*_t84 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t108*_t220*_t221*_t246*_t72*_t73*_t74*_t80*_t94 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t111*_t15*_t59*_t72*_t73*_t74*_t84 + (0.1e1 / 0.3e1)*_hc0[1]*_t1*_t15*_t226*_t36*_t72*_t73*_t74*_t84 + (0.1e1 / 0.36e2)*_hc1[0]*_t111*_t131*_t132*_t164*_t165*_t195*_t73*_t74 - _hc1[0]*_t111*_t134*_t344 + (0.1e1 / 0.288e3)*_hc1[1]*_t156*_t164*_t165*_t236*_t36*_t383*_t385*_t73*_t74*_t94 - _t111*_t122*_t187*_t78 - _t111*_t196*_t348 - _t181*_t249 - _t201*_t364 - _t29*_t357 - _t29*_t358 - _t308*_t359*_t381*_t382 - _t363*_t38 - 0.1e1 / 0.288e3*pow(M_PI, 0.7e1 / 0.2e1)*_t374*_t384 - 0.1e1 / 0.144e3*_t377*_t384*_t385 - _t378*_t86) + _t145*_t364 + _t146*_t251*_t83 + _t146*_t367 + _t148*_t227*_t82 + _t148*_t245*_t317 + _t181*_t229 + _t181*_t240 + _t182*_t364 + _t186*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t111*_t15*_t72*_t73*_t74*_t84 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t108*_t220*_t221*_t246*_t36*_t72*_t73*_t74*_t94 - 0.2e1*_t247 - 0.2e1*_t248 - 0.2e1*_t250 - _t379*_t80) + _t203*_t242 + _t230*_t313 + _t241*_t339 + _t282*_t316 + _t284*_t339 + _t318*_t380 + _t322*_t369 + _t338*_t370 + _t357*_t40 + _t358*_t40 + _t363*_t61 + _t366*_t88 + _t378*_t41) + _t135*_t356 - _t137*_t252 + _t215*_t303 + _t302*_t355);
  const double d3F_dna_dgaa2 = _hc2[0]*_t264 + _t120*_t206 + _t128*((0.1e1 / 0.3e1)*_hc2[1]*_t16*_t255 - 0.1e1 / 0.3e1*_hc2[3]*_t94/pow(na, 0.5e1) + (0.1e1 / 0.24e2)*_hc2[5]*_t1*_t132*_t255*_t3 - 0.1e1 / 0.3e1*_t207*_t260 - 0.1e1 / 0.24e2*_t259*_t297*_t351) + _t132*_t261 - _t15*_t254*_t256 + _t213*_t288 + _t214*_t264 + _t214*_t289 + _t253*_t262 - _t257*_t386 + _t349*_t353 + _t386*_t387 + _t97*(_t119*(_t111*_t282*_t88 + _t115*_t282*_t80 + _t115*_t366 + _t116*((0.1e1 / 0.6e1)*_hc0[1]*_hc1[0]*_t1*_t15*_t280*_t72*_t73*_t74*_t84 + (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_t108*_t111*_t220*_t221*_t246*_t72*_t73*_t74*_t94 + (0.1e1 / 0.384e3)*_hc0[1]*_hc3[2]*_t159*_t207*_t220*_t259*_t36*_t72*_t73*_t74 + (0.1e1 / 0.48e2)*_hc1[1]*_t13*_t25*_t255*_t29*_t80*_t9*_t99 - _t239*_t379 - _t269*_t30*_t80 - _t271*_t36*_t382*_t391 - _t29*_t394 - _t29*_t395 - _t38*_t393 - _t399*_t86) + _t182*_t280 + _t186*_t404 + _t227*_t230*_t365 + _t239*_t275 + _t240*_t364 + _t242*_t370 + _t269*_t396 + _t269*_t397 - _t272*_t396 - _t272*_t397 + _t273*_t401*_t402 + _t282*_t380 + _t283*_t367 + _t287*_t338 + _t287*_t80*_t83 + _t317*_t398 + _t370*_t405 + _t393*_t61 + _t394*_t40 + _t395*_t40 + _t399*_t41 + _t400*_t80 + _t401*_t403) + _t137*_t389 + _t301*_t388 + _t356*_t390);
  const double d3F_dgaa3 = _hc2[1]*_t406*_t407*_t5 - _hc2[2]*_t258*_t407*_t408 + (0.1e1 / 0.8e1)*_hc2[3]*_t255*_t45/(na * na * na) + _t118*_t300*_t388*_t97 + _t119*_t97*(-0.1e1 / 0.128e3*_hc3[2]*_t267*_t270*_t408 + (0.1e1 / 0.4e1)*_t101*_t111*_t115*_t281*_t98 + _t101*_t270*_t411 + 0.3e1*_t111*_t400 + _t116*((0.1e1 / 0.16e2)*_hc1[1]*_t111*_t13*_t25*_t255*_t29*_t9*_t99 + (0.1e1 / 0.128e3)*_hc3[2]*_t16*_t17*_t25*_t266*_t29*_t36*_t408 - _t101*_t113*_t411 - _t285*_t413 - _t30*_t417 - _t412*_t86) + _t185*_t230*_t404 + 0.3e1*_t240*_t280 + 0.3e1*_t242*_t287 + _t274*_t417 + _t281*_t287*_t36*_t416 + 0.2e1*_t287*_t405 + _t398*_t402*_t416 + _t398*_t403 + _t41*_t412 + _t413*_t414 + _t413*_t418 - _t414*_t415 - _t415*_t418) + _t136*_t288*_t390*_t97 - _t257*_t409 + _t263*_t389*_t97 + _t264*_t410 + _t289*_t410 + _t387*_t409;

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
  const double _t5 = _t4*(na - nb);
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t11 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t8 + 0.2e1*na) <= 0, _t9, _t10*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t8 + 0.2e1*nb) <= 0, _t9, _t10*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (_t11 * _t11 * _t11);
  const double _t15 = (0.1e1 / (_t13));
  const double _t16 = _t12*_t15;
  double _hc0[10];
  f_pw(p, _t3, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t3, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t7/(_t11*pow(_t2, 0.7e1 / 0.6e1)), _hc1);
  double _hc2[20];
  zvpbeint_ff(p, _t3, _t5, _t7/(_t2 * POW_1_3(_t2)), _hc2);
  const double _t17 = _hc1[0]/xc_expm1(-_hc0[0]*_t16/_t14);
  const double _t18 = _t16*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t6/((_t11 * _t11)*(_t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t15*_t17*(_t6 * _t6)/((_t11 * _t11 * _t11 * _t11)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  const double zk = _hc2[0]*(_hc0[0] + _t13*_t14*xc_log1p(_hc1[0]*_t18/(_t17*_t18 + 0.1e1))/_t12);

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

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (POW_1_3(_t3)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = _t7*_t8;
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = pow(M_PI, 0.1e1 / 0.6e1)*_t11;
  const double _t13 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t14 = pow(_t3, -0.7e1 / 0.6e1);
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = _t8*(-_t15 + 0.2e1*na) <= 0;
  const double _t17 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t18 = (POW_1_3(na) * POW_1_3(na));
  const double _t19 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t20 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t21 = _t19*_t20;
  const double _t22 = _t8*(-_t15 + 0.2e1*nb) <= 0;
  const double _t23 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t17, _t18*_t21) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t17, _t21*_t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t13*_t14*_t25;
  const double _t27 = (0.1e1 / 0.12e2)*_t26;
  const double _t28 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t29 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (_t24 * _t24);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t1*_t30*_t32;
  const double _t34 = _t29*_t33;
  const double _t35 = (0.1e1 / 0.48e2)*_t34;
  const double _t36 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t37 = M_CBRT3;
  const double _t38 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t39 = (_t10 * _t10);
  const double _t40 = 0.1e1 - M_LN2;
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (_t24 * _t24 * _t24);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = (M_PI * M_PI);
  const double _t45 = _t41*_t44;
  const double _t46 = _t43*_t45;
  const double _t51 = (0.1e1 / (_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t52 = (0.1e1 / 0.768e3)*_t51;
  const double _t61 = (0.1e1 / (_t44));
  const double _t62 = _t40*_t42*_t61;
  const double _t65 = _t7/(_t3 * _t3);
  const double _t66 = -_t65 + _t8;
  const double _t67 = (0.1e1 / 0.6e1)*_t2*_t28;
  const double _t71 = _t12*_t13;
  const double _t72 = -0.7e1 / 0.72e2*_t25*_t71/pow(_t3, 0.13e2 / 0.6e1);
  const double _t73 = (0.2e1 / 0.3e1)*_t19/(_t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t74 = _t23*_t73;
  const double _t75 = my_piecewise3(_t22, 0, -_t74);
  const double _t76 = _t18*_t73;
  const double _t77 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t19*_t20/POW_1_3(na) - _t76);
  const double _t78 = (0.1e1 / 0.12e2)*_t14*_t32*_t71;
  const double _t82 = pow(_t24, -0.5e1);
  const double _t85 = (0.3e1 / 0.2e1)*_t75 + (0.3e1 / 0.2e1)*_t77;
  const double _t98 = -_t65 - _t8;
  const double _t99 = my_piecewise3(_t16, 0, -_t76);
  const double _t100 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t19*_t20/POW_1_3(nb) - _t74);
  const double _t104 = (0.3e1 / 0.2e1)*_t100 + (0.3e1 / 0.2e1)*_t99;
  const double _t107 = (0.1e1 / (_t11));
  const double _t109 = (0.1e1 / 0.24e2)*_t26;
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, _t12*_t27, _hc1);
  double _hc2[20];
  zvpbeint_ff(p, _t6, _t9, _t11*_t28, _hc2);
  const double _t47 = xc_expm1(-_hc0[0]*_t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t41*_t48;
  const double _t50 = _hc1[0]*_t36*_t37*_t38*_t39*_t49;
  const double _t53 = _t10*_t35 + _t50*_t52;
  const double _t54 = _hc1[0]*_t45;
  const double _t55 = _t48*_t53;
  const double _t56 = _t54*_t55 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t54*_t57;
  const double _t59 = _t53*_t58;
  const double _t60 = xc_log1p(_t59);
  const double _t63 = _hc0[0] + _t60*_t62;
  const double _t64 = _hc2[0]*_t63;
  const double _t68 = (0.4e1 / 0.3e1)*_hc2[1]*_t11*_t29 + _hc2[10]*_t67;
  const double _t69 = _t3*_t63;
  const double _t70 = -_hc1[4]*_t67;
  const double _t79 = _hc1[1]*(_t72 + _t78*(-0.1e1 / 0.2e1*_t75 - 0.1e1 / 0.2e1*_t77)) + _t70;
  const double _t80 = _t45*_t79;
  const double _t81 = _t53*_t57;
  const double _t83 = -_hc0[4]*_t67;
  const double _t84 = _hc0[1]*_t66 + _t83;
  const double _t86 = _hc0[0]*_t36*_t45;
  const double _t87 = -_t46*_t84 + _t85*_t86;
  const double _t88 = (0.1e1 / (_t47 * _t47));
  const double _t89 = _t47 + 0.1e1;
  const double _t90 = _hc1[0]*_t36*_t37*_t38*_t39*_t41*_t52*_t88*_t89;
  const double _t91 = (0.7e1 / 0.144e3)*_t10*_t33/(_t3 * _t3 * _t3 * POW_1_3(_t3)) + (0.7e1 / 0.1152e4)*_t50/(_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t92 = (0.1e1 / 0.768e3)*_hc1[0]*_t37*_t38*_t39*_t41*_t48*_t51*_t82*(-0.2e1*_t75 - 0.2e1*_t77) + (0.1e1 / 0.48e2)*_t1*_t10*_t29*_t30*_t43*(-_t75 - _t77) + (0.1e1 / 0.768e3)*_t36*_t37*_t38*_t39*_t41*_t48*_t51*_t79 - _t87*_t90 - _t91;
  const double _t93 = _t48*_t54;
  const double _t94 = _t53*_t54/(_t56 * _t56);
  const double _t95 = _t62/(_t59 + 0.1e1);
  const double _t96 = _t31*_t40*_t60*_t61;
  const double _t97 = _hc2[0]*_t3;
  const double _t101 = _hc1[1]*(_t72 + _t78*(-0.1e1 / 0.2e1*_t100 - 0.1e1 / 0.2e1*_t99)) + _t70;
  const double _t102 = _t101*_t45;
  const double _t103 = _hc0[1]*_t98 + _t83;
  const double _t105 = -_t103*_t46 + _t104*_t86;
  const double _t106 = (0.1e1 / 0.768e3)*_hc1[0]*_t37*_t38*_t39*_t41*_t48*_t51*_t82*(-0.2e1*_t100 - 0.2e1*_t99) + (0.1e1 / 0.48e2)*_t1*_t10*_t29*_t30*_t43*(-_t100 - _t99) + (0.1e1 / 0.768e3)*_t101*_t36*_t37*_t38*_t39*_t41*_t48*_t51 - _t105*_t90 - _t91;
  const double _t108 = _hc2[1]*_t107*_t63;
  const double _t110 = pow(M_PI, 0.13e2 / 0.6e1)*_hc1[1]*_t107*_t41;
  const double _t111 = _t110*_t81;
  const double _t112 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.17e2 / 0.6e1)*_hc1[1]*pow(_t10, 0.3e1 / 0.2e1)*_t49*_t82/pow(_t3, 0.35e2 / 0.6e1);
  const double _t113 = _hc1[0]*_t36*_t37*_t38*_t49*_t52;
  const double _t114 = (0.1e1 / 0.6144e4)*_t112 + _t113*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb) + _t35;
  const double _t115 = _t110*_t55;
  const double _t116 = _t95*_t97;
  const double _t117 = _t108*_t5 + _t116*(_t109*_t111 + _t114*_t58 + _t94*(-_t109*_t115 - _t114*_t93));
  const double _t118 = (0.1e1 / 0.3072e4)*_t112 + _t113*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) + (0.1e1 / 0.24e2)*_t34;

  const double zk = _t64;
  const double dF_dna = _t64 + _t69*(_hc2[4]*_t66 - _t68) + _t97*(_t84 + _t85*_t96 + _t95*(_t58*_t92 + _t80*_t81 + _t94*(_hc1[0]*_t41*_t44*_t53*_t87*_t88*_t89 - _t55*_t80 - _t92*_t93)));
  const double dF_dnb = _t64 + _t69*(_hc2[4]*_t98 - _t68) + _t97*(_t103 + _t104*_t96 + _t95*(_t102*_t81 + _t106*_t58 + _t94*(_hc1[0]*_t105*_t41*_t44*_t53*_t88*_t89 - _t102*_t55 - _t106*_t93)));
  const double dF_dgaa = _t117;
  const double dF_dgab = _t108*_t4 + _t116*(_t111*_t27 + _t118*_t58 + _t94*(-_t115*_t27 - _t118*_t93));
  const double dF_dgbb = _t117;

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

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (POW_1_3(_t3)));
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t2*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = _t7*_t8;
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t13 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t8*(-_t14 + 0.2e1*na) <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (0.1e1 / (POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t20 = _t18*_t19;
  const double _t21 = _t8*(-_t14 + 0.2e1*nb) <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t17*_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t16, _t20*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t12*_t13*_t24;
  const double _t26 = _t11*_t25;
  const double _t27 = pow(_t3, -0.7e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.12e2)*_t27;
  const double _t29 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t30 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t31 = (_t23 * _t23);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t34 = _t1*_t33;
  const double _t35 = _t32*_t34;
  const double _t36 = _t30*_t35;
  const double _t37 = (0.1e1 / 0.48e2)*_t36;
  const double _t38 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t39 = M_CBRT3;
  const double _t40 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t41 = 0.1e1 - M_LN2;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (_t23 * _t23 * _t23);
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = (M_PI * M_PI);
  const double _t46 = _t42*_t45;
  const double _t47 = _t44*_t46;
  const double _t52 = (0.1e1 / (_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t55 = (_t10 * _t10);
  const double _t56 = (0.1e1 / 0.768e3)*_t55;
  const double _t66 = _t41/_t45;
  const double _t67 = _t43*_t66;
  const double _t70 = (0.1e1 / (_t3 * _t3));
  const double _t71 = _t7*_t70;
  const double _t72 = -_t71 + _t8;
  const double _t74 = (0.4e1 / 0.3e1)*_t30;
  const double _t75 = (0.1e1 / 0.6e1)*_t29;
  const double _t76 = _t2*_t75;
  const double _t81 = pow(_t3, -0.13e2 / 0.6e1);
  const double _t82 = (0.7e1 / 0.72e2)*_t81;
  const double _t83 = -_t26*_t82;
  const double _t84 = (0.1e1 / (_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t85 = _t18*_t84;
  const double _t86 = (0.2e1 / 0.3e1)*_t85;
  const double _t87 = _t22*_t86;
  const double _t88 = my_piecewise3(_t21, 0, -_t87);
  const double _t89 = (0.1e1 / (POW_1_3(na)));
  const double _t90 = _t17*_t86;
  const double _t91 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t18*_t19*_t89 - _t90);
  const double _t92 = -0.1e1 / 0.2e1*_t88 - 0.1e1 / 0.2e1*_t91;
  const double _t93 = _t12*_t28;
  const double _t94 = _t13*_t32;
  const double _t95 = _t11*_t94;
  const double _t96 = _t93*_t95;
  const double _t97 = _t83 + _t92*_t96;
  const double _t101 = _t88 + _t91;
  const double _t102 = -_t101;
  const double _t103 = pow(_t23, -0.5e1);
  const double _t104 = -0.2e1*_t88 - 0.2e1*_t91;
  const double _t108 = (0.3e1 / 0.2e1)*_t88 + (0.3e1 / 0.2e1)*_t91;
  const double _t109 = -_t108;
  const double _t110 = _t38*_t46;
  const double _t113 = _t39*_t40;
  const double _t118 = _t38*_t42;
  const double _t122 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t123 = _t122*_t35;
  const double _t124 = (0.7e1 / 0.144e3)*_t123;
  const double _t125 = (0.1e1 / (_t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t141 = _t31*_t66;
  const double _t145 = -_t71 - _t8;
  const double _t148 = my_piecewise3(_t15, 0, -_t90);
  const double _t149 = (0.1e1 / (POW_1_3(nb)));
  const double _t150 = my_piecewise3(_t21, 0, (0.2e1 / 0.3e1)*_t149*_t18*_t19 - _t87);
  const double _t151 = -0.1e1 / 0.2e1*_t148 - 0.1e1 / 0.2e1*_t150;
  const double _t152 = _t151*_t96 + _t83;
  const double _t155 = _t148 + _t150;
  const double _t156 = -_t155;
  const double _t157 = -0.2e1*_t148 - 0.2e1*_t150;
  const double _t159 = (0.3e1 / 0.2e1)*_t148 + (0.3e1 / 0.2e1)*_t150;
  const double _t160 = -_t159;
  const double _t169 = (0.1e1 / (_t11));
  const double _t172 = (0.1e1 / 0.24e2)*_t27;
  const double _t173 = _t12*_t172;
  const double _t174 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t175 = _t169*_t24;
  const double _t180 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t181 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t182 = pow(_t3, -0.35e2 / 0.6e1);
  const double _t183 = pow(_t10, 0.3e1 / 0.2e1);
  const double _t186 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t198 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t204 = 0.2e1*_t70;
  const double _t205 = 0.2e1*_t7/(_t3 * _t3 * _t3);
  const double _t206 = -_t204 + _t205;
  const double _t207 = _t11*_t74;
  const double _t211 = (0.2e1 / 0.9e1)*_t30;
  const double _t212 = _t2*_t211;
  const double _t219 = (0.91e2 / 0.432e3)*_t26/pow(_t3, 0.19e2 / 0.6e1);
  const double _t220 = _t12*_t95;
  const double _t221 = _t220*_t92;
  const double _t222 = (0.7e1 / 0.36e2)*_t81;
  const double _t223 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t224 = (0.10e2 / 0.9e1)*_t18*_t223;
  const double _t225 = _t22*_t224;
  const double _t226 = my_piecewise3(_t21, 0, _t225);
  const double _t227 = (0.2e1 / 0.9e1)*_t20;
  const double _t228 = _t85*_t89;
  const double _t229 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t17*_t18*_t223 - _t227/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t228);
  const double _t230 = _t11*_t13*_t44*_t93;
  const double _t231 = _t230*_t92;
  const double _t243 = _t34*_t44;
  const double _t244 = _t10*_t122;
  const double _t245 = _t102*_t243*_t244;
  const double _t246 = (0.1e1 / 0.48e2)*_t30;
  const double _t247 = _t10*_t246;
  const double _t248 = _t243*_t247;
  const double _t249 = _t247*_t34*_t38;
  const double _t250 = _t102*_t249;
  const double _t253 = _t103*_t104;
  const double _t258 = (0.7e1 / 0.576e3)*_t125;
  const double _t262 = _t113*_t55;
  const double _t266 = (0.3e1 / 0.2e1)*_t226 + (0.3e1 / 0.2e1)*_t229;
  const double _t279 = pow(_t23, -0.6e1);
  const double _t301 = _t151*_t220;
  const double _t302 = _t17*_t224;
  const double _t303 = my_piecewise3(_t15, 0, -0.4e1 / 0.9e1*_t228 + _t302);
  const double _t304 = _t149*_t85;
  const double _t305 = my_piecewise3(_t21, 0, _t225 - 0.4e1 / 0.9e1*_t304);
  const double _t315 = _t156*_t243*_t244;
  const double _t316 = (0.7e1 / 0.1152e4)*_t125;
  const double _t317 = _t103*_t157;
  const double _t324 = (0.3e1 / 0.2e1)*_t303 + (0.3e1 / 0.2e1)*_t305;
  const double _t333 = -0.5e1 / 0.2e1*_t148 - 0.5e1 / 0.2e1*_t150;
  const double _t343 = _t204 + _t205;
  const double _t344 = my_piecewise3(_t15, 0, _t302);
  const double _t345 = my_piecewise3(_t21, 0, (0.10e2 / 0.9e1)*_t18*_t22*_t223 - _t227/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t304);
  const double _t354 = (0.3e1 / 0.2e1)*_t344 + (0.3e1 / 0.2e1)*_t345;
  const double _t363 = _t169*_t25;
  const double _t364 = -0.7e1 / 0.144e3*_t363*_t81;
  const double _t365 = _t169*_t94;
  const double _t366 = _t365*_t92;
  const double _t396 = -_t363*_t82;
  const double _t402 = _t12*_t27;
  const double _t409 = _t151*_t365;
  const double _t426 = (0.1e1 / (_t183));
  const double _t429 = (0.1e1 / (_t10));
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, _t26*_t28, _hc1);
  double _hc2[20];
  zvpbeint_ff(p, _t6, _t9, _t11*_t29, _hc2);
  double _hc3[10];
  mbeta(p, _t6, 0, _hc3);
  const double _t48 = xc_expm1(-_hc0[0]*_t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t42*_t49;
  const double _t51 = _t38*_t39*_t40*_t50;
  const double _t53 = _hc1[0]*_t52;
  const double _t54 = _t51*_t53;
  const double _t57 = _t54*_t56;
  const double _t58 = _t10*_t37 + _t57;
  const double _t59 = _hc1[0]*_t46;
  const double _t60 = _t49*_t58;
  const double _t61 = _t59*_t60 + 0.1e1;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t59*_t62;
  const double _t64 = _t58*_t63;
  const double _t65 = xc_log1p(_t64);
  const double _t68 = _hc0[0] + _t65*_t67;
  const double _t69 = _hc2[0]*_t68;
  const double _t73 = _hc2[1]*_t11;
  const double _t77 = _hc2[10]*_t76 + _t73*_t74;
  const double _t78 = _hc2[4]*_t72 - _t77;
  const double _t79 = _t68*_t78;
  const double _t80 = -_hc1[4]*_t76;
  const double _t98 = _hc1[1]*_t97 + _t80;
  const double _t99 = _t46*_t98;
  const double _t100 = _t58*_t62;
  const double _t105 = _hc0[4]*_t2;
  const double _t106 = -_t105*_t75;
  const double _t107 = _hc0[1]*_t72 + _t106;
  const double _t111 = _hc0[0]*_t110;
  const double _t112 = -_t107*_t47 - _t109*_t111;
  const double _t114 = _t113*_t53*_t56;
  const double _t115 = (0.1e1 / (_t48 * _t48));
  const double _t116 = _t48 + 0.1e1;
  const double _t117 = _t115*_t116;
  const double _t119 = _t117*_t118;
  const double _t120 = _t114*_t119;
  const double _t121 = _t112*_t120;
  const double _t126 = _t125*_t51*_t55;
  const double _t127 = (0.7e1 / 0.1152e4)*_t126;
  const double _t128 = _hc1[0]*_t127 + _t10*_t124;
  const double _t129 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t104*_t39*_t40*_t42*_t49*_t52*_t55 + (0.1e1 / 0.48e2)*_t1*_t10*_t102*_t30*_t33*_t44 - _t121 - _t128 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t42*_t49*_t52*_t55*_t98;
  const double _t130 = _t60*_t99;
  const double _t131 = _t49*_t59;
  const double _t132 = _t129*_t131;
  const double _t133 = _hc1[0]*_t112*_t115*_t116*_t42*_t45*_t58 - _t130 - _t132;
  const double _t134 = (0.1e1 / (_t61 * _t61));
  const double _t135 = _t134*_t59;
  const double _t136 = _t135*_t58;
  const double _t137 = _t100*_t99 + _t129*_t63 + _t133*_t136;
  const double _t138 = _t64 + 0.1e1;
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t139*_t67;
  const double _t142 = _t141*_t65;
  const double _t143 = _t107 + _t108*_t142 + _t137*_t140;
  const double _t144 = _hc2[0]*_t143;
  const double _t146 = _hc2[4]*_t145 - _t77;
  const double _t147 = _t146*_t68;
  const double _t153 = _hc1[1]*_t152 + _t80;
  const double _t154 = _t153*_t46;
  const double _t158 = _hc0[1]*_t145 + _t106;
  const double _t161 = -_t111*_t160 - _t158*_t47;
  const double _t162 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t157*_t39*_t40*_t42*_t49*_t52*_t55 + (0.1e1 / 0.48e2)*_t1*_t10*_t156*_t30*_t33*_t44 - _t120*_t161 - _t128 + (0.1e1 / 0.768e3)*_t153*_t38*_t39*_t40*_t42*_t49*_t52*_t55;
  const double _t163 = _t154*_t60;
  const double _t164 = _t131*_t162;
  const double _t165 = _hc1[0]*_t115*_t116*_t161*_t42*_t45*_t58 - _t163 - _t164;
  const double _t166 = _t100*_t154 + _t136*_t165 + _t162*_t63;
  const double _t167 = _t140*_t166 + _t142*_t159 + _t158;
  const double _t168 = _hc2[0]*_t167;
  const double _t170 = _hc2[1]*_t169;
  const double _t171 = _t170*_t68;
  const double _t176 = _hc1[1]*_t174*_t175;
  const double _t177 = _t173*_t176;
  const double _t178 = _t100*_t42;
  const double _t179 = _t103*_t50;
  const double _t184 = _hc1[1]*_t180*_t181*_t182*_t183;
  const double _t185 = (0.1e1 / 0.6144e4)*_t184;
  const double _t187 = (0.1e1 / 0.768e3)*_t54;
  const double _t188 = _t179*_t185 + _t186*_t187 + _t37;
  const double _t189 = _t42*_t60;
  const double _t190 = _t131*_t188;
  const double _t191 = -_t177*_t189 - _t190;
  const double _t192 = _t136*_t191 + _t177*_t178 + _t188*_t63;
  const double _t193 = _hc2[0]*_t3;
  const double _t194 = _t140*_t193;
  const double _t195 = _t171*_t5 + _t192*_t194;
  const double _t196 = _t176*_t93;
  const double _t197 = (0.1e1 / 0.3072e4)*_t184;
  const double _t199 = _t179*_t197 + _t187*_t198 + (0.1e1 / 0.24e2)*_t36;
  const double _t200 = _t189*_t196;
  const double _t201 = _t131*_t199;
  const double _t202 = -_t200 - _t201;
  const double _t203 = _t136*_t202 + _t178*_t196 + _t199*_t63;
  const double _t208 = _hc2[13]*_t76 + _hc2[5]*_t207;
  const double _t209 = _hc2[11]*_t76 + _hc2[2]*_t207;
  const double _t210 = _hc2[11]*_t207 + _hc2[16]*_t76;
  const double _t213 = _hc2[10]*_t212 + (0.28e2 / 0.9e1)*_t122*_t73;
  const double _t214 = _t3*_t68;
  const double _t215 = _t3*_t78;
  const double _t216 = _hc1[4]*_t212;
  const double _t217 = -_hc1[7]*_t76;
  const double _t218 = _hc1[5]*_t76;
  const double _t232 = _hc1[1]*(_t102*_t231 + _t219 - _t221*_t222 + _t96*(-0.1e1 / 0.2e1*_t226 - 0.1e1 / 0.2e1*_t229)) + _t216 - _t76*(_hc1[5]*_t97 + _t217) + _t97*(_hc3[2]*_t97 - _t218);
  const double _t233 = _t232*_t46;
  const double _t234 = 0.2e1*_t62;
  const double _t235 = _t129*_t99;
  const double _t236 = _t134*_t58;
  const double _t237 = _t236*_t99;
  const double _t238 = 0.2e1*_t133;
  const double _t239 = _t129*_t135;
  const double _t240 = _t58*_t59;
  const double _t241 = _t240/(_t61 * _t61 * _t61);
  const double _t242 = _t133*_t241;
  const double _t251 = (0.7e1 / 0.576e3)*_t126;
  const double _t252 = _t51*_t52*_t56;
  const double _t254 = _t113*_t50;
  const double _t255 = _t253*_t254;
  const double _t256 = _t255*_t55;
  const double _t257 = _hc1[0]*_t256;
  const double _t259 = _t52*_t98;
  const double _t260 = (0.1e1 / 0.384e3)*_t259;
  const double _t261 = _t114*_t179;
  const double _t263 = _t112*_t119;
  const double _t264 = _t262*_t263;
  const double _t265 = (_t112 * _t112);
  const double _t267 = _t107*_t110;
  const double _t268 = _t105*_t211;
  const double _t269 = -_hc0[7]*_t76;
  const double _t270 = -_hc0[5]*_t76;
  const double _t271 = _hc0[1]*_t206 + _t268 + _t72*(_hc0[2]*_t72 + _t270) - _t76*(_hc0[5]*_t72 + _t269);
  const double _t272 = _hc0[0]*_t46;
  const double _t273 = _t109*_t272;
  const double _t274 = -0.2e1*_t109*_t267 + _t111*_t266 - _t253*_t273 - _t271*_t47;
  const double _t275 = (_t116 * _t116)/(_t48 * _t48 * _t48);
  const double _t276 = (0.1e1 / 0.384e3)*_t53;
  const double _t277 = _t262*_t276;
  const double _t278 = _t118*_t275*_t277;
  const double _t280 = _t279*_t50;
  const double _t281 = _t104*_t114*_t280;
  const double _t282 = _hc1[0]*_t264;
  const double _t283 = _t117*_t42;
  const double _t284 = _t112*_t283;
  const double _t285 = _hc1[0]*_t51;
  const double _t286 = (0.35e2 / 0.216e3)*_t10*_t35/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3)) + (0.119e3 / 0.3456e4)*_t285*_t55/(_t3 * _t3 * _t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t287 = _t109*_t250 - _t120*_t265 - _t120*_t274 + _t232*_t252 - 0.7e1 / 0.72e2*_t245 + _t248*(-_t226 - _t229) - _t251*_t98 - _t253*_t277*_t284 + _t256*_t260 - _t257*_t258 + _t258*_t282 - _t260*_t264 + _t261*(-0.2e1*_t226 - 0.2e1*_t229) + _t265*_t278 + _t281*(-0.5e1 / 0.2e1*_t88 - 0.5e1 / 0.2e1*_t91) + _t286;
  const double _t288 = _t36*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t57;
  const double _t289 = 0.2e1*_t275;
  const double _t290 = _t288*_t289*_t59;
  const double _t291 = 0.2e1*_t49;
  const double _t292 = _t67/(_t138 * _t138);
  const double _t293 = _t137*_t292;
  const double _t294 = _t23*_t65*_t66;
  const double _t295 = _t108*_t294;
  const double _t296 = _t139*_t141;
  const double _t297 = _t108*_t296;
  const double _t298 = _hc2[7]*_t145 - _t208;
  const double _t299 = -_t207*(_hc2[5]*_t145 - _t209) + _t213 - _t76*(_hc2[13]*_t145 - _t210);
  const double _t300 = _t146*_t3;
  const double _t306 = _hc3[2]*_t152 - _t218;
  const double _t307 = _t216 - _t76*(_hc1[5]*_t152 + _t217);
  const double _t308 = _hc1[1]*(_t156*_t231 + _t219 - _t221*_t82 - _t301*_t82 + _t96*(-0.1e1 / 0.2e1*_t303 - 0.1e1 / 0.2e1*_t305)) + _t306*_t97 + _t307;
  const double _t309 = _t308*_t46;
  const double _t310 = _t129*_t154;
  const double _t311 = _t162*_t99;
  const double _t312 = _t154*_t236;
  const double _t313 = _t133*_t135;
  const double _t314 = 0.2e1*_hc1[0]*_t115*_t116*_t161*_t42*_t45*_t58 - 0.2e1*_t163 - 0.2e1*_t164;
  const double _t318 = _t254*_t317;
  const double _t319 = _t318*_t55;
  const double _t320 = _hc1[0]*_t319;
  const double _t321 = _t259*_t56;
  const double _t322 = _t153*_t52;
  const double _t323 = _t322*_t56;
  const double _t325 = _t110*_t158;
  const double _t326 = _hc0[2]*_t145 + _t270;
  const double _t327 = _t268 - _t76*(_hc0[5]*_t145 + _t269);
  const double _t328 = _hc0[1]*_t205 + _t326*_t72 + _t327;
  const double _t329 = -_t109*_t325 + _t111*_t324 - _t160*_t267 - _t273*_t317 - _t328*_t47;
  const double _t330 = _t113*_t263;
  const double _t331 = _t119*_t161;
  const double _t332 = _t113*_t331;
  const double _t334 = _t262*_t331;
  const double _t335 = _hc1[0]*_t334;
  const double _t336 = _t161*_t283;
  const double _t337 = _t112*_t161*_t278 - _t114*_t253*_t336 - _t114*_t284*_t317 - _t120*_t329 - _t121*_t161 - _t127*_t153 - _t127*_t98 + _t160*_t250 - 0.7e1 / 0.144e3*_t245 + _t248*(-_t303 - _t305) + _t252*_t308 + _t255*_t323 - _t257*_t316 + _t261*(-0.2e1*_t303 - 0.2e1*_t305) + _t281*_t333 + _t282*_t316 + _t286 - 0.7e1 / 0.144e3*_t315 - _t316*_t320 + _t316*_t335 + _t318*_t321 - _t321*_t332 - _t323*_t330;
  const double _t338 = _t117*_t58;
  const double _t339 = _t112*_t240;
  const double _t340 = _t117*_t59;
  const double _t341 = _t159*_t296;
  const double _t342 = -_t166;
  const double _t346 = _hc1[1]*(_t151*_t156*_t230 + _t219 - _t222*_t301 + _t96*(-0.1e1 / 0.2e1*_t344 - 0.1e1 / 0.2e1*_t345)) + _t152*_t306 + _t307;
  const double _t347 = _t346*_t46;
  const double _t348 = _t154*_t162;
  const double _t349 = 0.2e1*_t165;
  const double _t350 = _t135*_t162;
  const double _t351 = _t165*_t241;
  const double _t352 = (0.1e1 / 0.384e3)*_t322;
  const double _t353 = (_t161 * _t161);
  const double _t355 = _hc0[1]*_t343 + _t145*_t326 + _t327;
  const double _t356 = _t111*_t354 - _t160*_t272*_t317 - 0.2e1*_t160*_t325 - _t355*_t47;
  const double _t357 = _t114*_t157*_t280*_t333 - _t120*_t353 - _t120*_t356 - _t153*_t251 + _t156*_t160*_t249 + _t248*(-_t344 - _t345) + _t252*_t346 - _t258*_t320 + _t258*_t335 + _t261*(-0.2e1*_t344 - 0.2e1*_t345) - _t277*_t317*_t336 + _t278*_t353 + _t286 - 0.7e1 / 0.72e2*_t315 + _t319*_t352 - _t334*_t352;
  const double _t358 = _t166*_t292;
  const double _t359 = -_t192;
  const double _t360 = _t188*_t99;
  const double _t361 = M_CBRT2*_hc1[5]*_t175*_t180/(_t13*pow(_t3, 0.5e1 / 0.2e1));
  const double _t362 = -0.1e1 / 0.48e2*_t361;
  const double _t367 = _hc3[2]*_t363*_t97;
  const double _t368 = _hc1[1]*(_t173*_t366 + _t364) + _t172*_t367 + _t362;
  const double _t369 = _t368*_t46;
  const double _t370 = _t129*_t177;
  const double _t371 = _t42*_t62;
  const double _t372 = _t236*_t42;
  const double _t373 = _t133*_t372;
  const double _t374 = (0.1e1 / 0.768e3)*_t53;
  const double _t375 = _t330*_t374;
  const double _t376 = _t103*_t283;
  const double _t377 = _t112*_t376;
  const double _t378 = _t285*_t316;
  const double _t379 = _hc1[1]*_t179*_t180*_t181;
  const double _t380 = _t183*_t379/pow(_t3, 0.41e2 / 0.6e1);
  const double _t381 = _t124 + _t186*_t378 + (0.7e1 / 0.9216e4)*_t380;
  const double _t382 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t104*_t186*_t39*_t40*_t42*_t49*_t52 + (0.1e1 / 0.6144e4)*_hc1[1]*_t104*_t180*_t181*_t182*_t183*_t279*_t42*_t49 + (0.1e1 / 0.48e2)*_t1*_t102*_t30*_t33*_t44 - _t185*_t377 - _t186*_t375 + (0.1e1 / 0.768e3)*_t186*_t38*_t39*_t40*_t42*_t49*_t52*_t98 + (0.1e1 / 0.768e3)*_t368*_t38*_t39*_t40*_t42*_t49*_t52*_t55 - _t381;
  const double _t383 = -0.2e1*_t190 - _t200;
  const double _t384 = _hc2[2]/(_t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3));
  const double _t385 = _hc2[11]*_t169*_t2*_t223;
  const double _t386 = (0.2e1 / 0.3e1)*_t170*_t30 + (0.2e1 / 0.3e1)*_t384 + (0.1e1 / 0.12e2)*_t385;
  const double _t387 = _t170*_t5;
  const double _t388 = _t140*_t215;
  const double _t389 = _t171*_t29;
  const double _t390 = _hc2[0]*_t140;
  const double _t391 = _t192*_t390 + (0.1e1 / 0.2e1)*_t389;
  const double _t392 = _t143*_t387 + _t192*_t388 + _t193*(_t140*(_t100*_t369 + _t136*(_hc1[0]*_t112*_t115*_t116*_t188*_t42*_t45 + (0.1e1 / 0.24e2)*_hc1[1]*_t112*_t115*_t116*_t12*_t169*_t174*_t24*_t27*_t42*_t58 - _t131*_t382 - _t360*_t49 - _t369*_t60 - _t370*_t50) + _t177*_t373 + _t188*_t313 + _t191*_t237 + _t191*_t239 + _t242*_t383 + _t360*_t62 + _t370*_t371 + _t382*_t63) + _t192*_t297 + _t293*_t359) + _t214*((0.1e1 / 0.2e1)*_hc2[5]*_t169*_t29*_t72 - _t386) + _t391;
  const double _t393 = -_t203;
  const double _t394 = _t199*_t99;
  const double _t395 = -0.1e1 / 0.24e2*_t361;
  const double _t397 = _hc1[1]*(_t366*_t93 + _t396) + _t28*_t367 + _t395;
  const double _t398 = _t397*_t46;
  const double _t399 = _t129*_t196;
  const double _t400 = (0.7e1 / 0.72e2)*_t123 + _t198*_t378 + (0.7e1 / 0.4608e4)*_t380;
  const double _t401 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t104*_t198*_t39*_t40*_t42*_t49*_t52 + (0.1e1 / 0.3072e4)*_hc1[1]*_t104*_t180*_t181*_t182*_t183*_t279*_t42*_t49 + (0.1e1 / 0.24e2)*_t1*_t102*_t30*_t33*_t44 - _t197*_t377 - _t198*_t375 + (0.1e1 / 0.768e3)*_t198*_t38*_t39*_t40*_t42*_t49*_t52*_t98 + (0.1e1 / 0.768e3)*_t38*_t39*_t397*_t40*_t42*_t49*_t52*_t55 - _t400;
  const double _t403 = (0.1e1 / 0.6e1)*_t176;
  const double _t404 = -_t189*_t402*_t403 - 0.2e1*_t201;
  const double _t405 = _t170*_t74 + (0.4e1 / 0.3e1)*_t384 + (0.1e1 / 0.6e1)*_t385;
  const double _t406 = _t170*_t4;
  const double _t407 = _t203*_t390 + _t389;
  const double _t408 = _t154*_t188;
  const double _t410 = _hc3[2]*_t152*_t363;
  const double _t411 = _hc1[1]*(_t173*_t409 + _t364) + _t172*_t410 + _t362;
  const double _t412 = _t411*_t46;
  const double _t413 = _t162*_t177;
  const double _t414 = _t165*_t372;
  const double _t415 = _t332*_t374;
  const double _t416 = _t161*_t376;
  const double _t417 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t157*_t186*_t39*_t40*_t42*_t49*_t52 + (0.1e1 / 0.6144e4)*_hc1[1]*_t157*_t180*_t181*_t182*_t183*_t279*_t42*_t49 + (0.1e1 / 0.48e2)*_t1*_t156*_t30*_t33*_t44 + (0.1e1 / 0.768e3)*_t153*_t186*_t38*_t39*_t40*_t42*_t49*_t52 - _t185*_t416 - _t186*_t415 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t411*_t42*_t49*_t52*_t55 - _t381;
  const double _t418 = _t135*_t165;
  const double _t419 = _t140*_t300;
  const double _t420 = _t167*_t387 + _t192*_t419 + _t193*(_t140*(_t100*_t412 + _t136*(_hc1[0]*_t115*_t116*_t161*_t188*_t42*_t45 + (0.1e1 / 0.24e2)*_hc1[1]*_t115*_t116*_t12*_t161*_t169*_t174*_t24*_t27*_t42*_t58 - _t131*_t417 - _t408*_t49 - _t412*_t60 - _t413*_t50) + _t177*_t414 + _t188*_t418 + _t191*_t312 + _t191*_t350 + _t351*_t383 + _t371*_t413 + _t408*_t62 + _t417*_t63) + _t192*_t341 + _t358*_t359) + _t214*((0.1e1 / 0.2e1)*_hc2[5]*_t145*_t169*_t29 - _t386) + _t391;
  const double _t421 = _t154*_t199;
  const double _t422 = _hc1[1]*(_t396 + _t409*_t93) + _t28*_t410 + _t395;
  const double _t423 = _t422*_t46;
  const double _t424 = _t162*_t196;
  const double _t425 = (0.1e1 / 0.768e3)*_hc1[0]*_t103*_t157*_t198*_t39*_t40*_t42*_t49*_t52 + (0.1e1 / 0.3072e4)*_hc1[1]*_t157*_t180*_t181*_t182*_t183*_t279*_t42*_t49 + (0.1e1 / 0.24e2)*_t1*_t156*_t30*_t33*_t44 + (0.1e1 / 0.768e3)*_t153*_t198*_t38*_t39*_t40*_t42*_t49*_t52 - _t197*_t416 - _t198*_t415 + (0.1e1 / 0.768e3)*_t38*_t39*_t40*_t42*_t422*_t49*_t52*_t55 - _t400;
  const double _t427 = _hc2[1]*_t426*_t68;
  const double _t428 = _t4*_t427;
  const double _t430 = _hc2[2]*_t429*_t68*_t84;
  const double _t431 = _t140*_t406;
  const double _t432 = _t192*_t431;
  const double _t433 = _t193*_t292;
  const double _t434 = _t192*_t433;
  const double _t435 = (M_PI * M_PI * M_PI)*_hc3[2]*_t10*_t280/pow(_t3, 0.7e1);
  const double _t436 = _t182*_t379;
  const double _t437 = _t11*_t436;
  const double _t438 = _t169*_t436;
  const double _t439 = _t186*_t438;
  const double _t440 = _t276*_t51 + (0.1e1 / 0.49152e5)*_t435 + (0.1e1 / 0.4096e4)*_t437 + (0.1e1 / 0.6144e4)*_t439;
  const double _t441 = (M_PI * M_PI * M_CBRTPI)*_hc3[2]*_t32*_t33*_t429;
  const double _t442 = _t30*_t441;
  const double _t443 = (0.1e1 / 0.192e3)*_t442;
  const double _t444 = _t188*_t196;
  const double _t445 = _t444*_t50;
  const double _t446 = _t135*_t188;
  const double _t447 = _t191*_t241;
  const double _t448 = _hc1[1]*_t174*_t24*_t426;
  const double _t449 = _t191*_t196*_t372 + _t371*_t444;
  const double _t450 = _t194*(_t136*((0.1e1 / 0.48e2)*_hc1[1]*_t12*_t174*_t24*_t27*_t42*_t426*_t49*_t58 - _t131*_t440 - _t189*_t443 - _t445) - 0.1e1 / 0.48e2*_t178*_t402*_t448 + _t178*_t443 + 0.2e1*_t191*_t446 + _t383*_t447 + _t440*_t63 + _t449) + _t359*_t434 - 0.1e1 / 0.4e1*_t428 + (0.1e1 / 0.4e1)*_t430 + _t432;
  const double _t451 = (0.1e1 / 0.24576e5)*_t435 + (0.1e1 / 0.2048e4)*_t437 + (0.1e1 / 0.192e3)*_t54;
  const double _t452 = (0.1e1 / 0.3072e4)*_t439 + _t451;
  const double _t453 = _t177*_t199;
  const double _t454 = (0.1e1 / 0.96e2)*_t442;
  const double _t455 = -0.1e1 / 0.24e2*_hc1[1]*_t12*_t174*_t24*_t27*_t42*_t426*_t49*_t58 + _t189*_t454 + _t445 + _t453*_t50;
  const double _t456 = _t135*_t199;
  const double _t457 = _t202*_t372;
  const double _t458 = -_t173*_t178*_t448 + _t177*_t457 + _t178*_t454 + _t191*_t456 + _t202*_t446 + _t371*_t453 + _t449;
  const double _t459 = _t140*_t203*_t387 - _t427*_t5 + (0.1e1 / 0.2e1)*_t430 + _t432;
  const double _t460 = _t203*_t433;
  const double _t461 = _t246*_t441;
  const double _t462 = _t402*_t403;
  const double _t463 = _t199*_t462;
  const double _t464 = _t198*_t438;
  const double _t465 = (0.1e1 / 0.12288e5)*_t435 + (0.1e1 / 0.1024e4)*_t437 + (0.1e1 / 0.3072e4)*_t464 + (0.1e1 / 0.96e2)*_t54;
  const double _t466 = _t202*_t241;
  const double _t467 = _t451 + (0.1e1 / 0.6144e4)*_t464;

  const double zk = _t69;
  const double dF_dna = _t144*_t3 + _t3*_t79 + _t69;
  const double dF_dnb = _t147*_t3 + _t168*_t3 + _t69;
  const double dF_dgaa = _t195;
  const double dF_dgab = _t171*_t4 + _t194*_t203;
  const double dF_dgbb = _t195;
  const double d2F_dna2 = 0.2e1*_t143*_t215 + 0.2e1*_t144 + _t193*(_t101*_t295 - _t137*_t293 + 0.2e1*_t137*_t297 + _t140*(_t100*_t233 + _t136*(0.2e1*_hc1[0]*_t112*_t115*_t116*_t129*_t42*_t45 + _hc1[0]*_t115*_t116*_t265*_t288*_t42*_t45 + _hc1[0]*_t115*_t116*_t274*_t42*_t45*_t58 + 0.2e1*_t112*_t115*_t116*_t42*_t45*_t58*_t98 - _t131*_t287 - _t233*_t60 - _t235*_t291 - _t265*_t290) + _t234*_t235 + _t237*_t238 + _t238*_t239 + _t242*(0.2e1*_hc1[0]*_t112*_t115*_t116*_t42*_t45*_t58 - 0.2e1*_t130 - 0.2e1*_t132) + _t287*_t63) + _t142*_t266 + _t271) + _t214*(_hc2[4]*_t206 - _t207*(_hc2[5]*_t72 - _t209) + _t213 + _t72*(_hc2[7]*_t72 - _t208) - _t76*(_hc2[13]*_t72 - _t210)) + 0.2e1*_t79;
  const double d2F_dna_dnb = _t143*_t300 + _t144 + _t147 + _t167*_t215 + _t168 + _t193*(_t137*_t341 + _t140*(_t100*_t309 + _t133*_t312 + _t136*(_t112*_t154*_t338 + _t112*_t162*_t340 + _t117*_t161*_t339 + _t117*_t240*_t329 + _t129*_t161*_t340 - _t131*_t337 - _t161*_t289*_t339 + _t161*_t338*_t99 - _t309*_t60 - _t310*_t49 - _t311*_t49) + _t162*_t313 + _t165*_t237 + _t165*_t239 + _t242*_t314 + _t310*_t62 + _t311*_t62 + _t337*_t63) + _t142*_t324 + _t155*_t295 + _t166*_t297 + _t293*_t342 + _t328) + _t214*(_hc2[4]*_t205 + _t298*_t72 + _t299) + _t79;
  const double d2F_dnb2 = 0.2e1*_t147 + 0.2e1*_t167*_t300 + 0.2e1*_t168 + _t193*(_t140*(_t100*_t347 + _t136*(0.2e1*_hc1[0]*_t115*_t116*_t161*_t162*_t42*_t45 + _hc1[0]*_t115*_t116*_t288*_t353*_t42*_t45 + _hc1[0]*_t115*_t116*_t356*_t42*_t45*_t58 + 0.2e1*_t115*_t116*_t153*_t161*_t42*_t45*_t58 - _t131*_t357 - _t290*_t353 - _t291*_t348 - _t347*_t60) + _t234*_t348 + _t312*_t349 + _t314*_t351 + _t349*_t350 + _t357*_t63) + _t142*_t354 + _t155*_t159*_t294 + 0.2e1*_t166*_t341 + _t342*_t358 + _t355) + _t214*(_hc2[4]*_t343 + _t145*_t298 + _t299);
  const double d2F_dna_dgaa = _t392;
  const double d2F_dna_dgab = _t143*_t406 + _t193*(_t140*(_t100*_t398 + _t136*(_hc1[0]*_t112*_t115*_t116*_t199*_t42*_t45 + (0.1e1 / 0.12e2)*_hc1[1]*_t112*_t115*_t116*_t12*_t169*_t174*_t24*_t27*_t42*_t58 - _t131*_t401 - _t394*_t49 - _t398*_t60 - _t399*_t50) + _t196*_t373 + _t199*_t313 + _t202*_t237 + _t202*_t239 + _t242*_t404 + _t371*_t399 + _t394*_t62 + _t401*_t63) + _t203*_t297 + _t293*_t393) + _t203*_t388 + _t214*(_hc2[5]*_t169*_t29*_t72 - _t405) + _t407;
  const double d2F_dna_dgbb = _t392;
  const double d2F_dnb_dgaa = _t420;
  const double d2F_dnb_dgab = _t167*_t406 + _t193*(_t140*(_t100*_t423 + _t136*(_hc1[0]*_t115*_t116*_t161*_t199*_t42*_t45 + (0.1e1 / 0.12e2)*_hc1[1]*_t115*_t116*_t12*_t161*_t169*_t174*_t24*_t27*_t42*_t58 - _t131*_t425 - _t421*_t49 - _t423*_t60 - _t424*_t50) + _t196*_t414 + _t199*_t418 + _t202*_t312 + _t202*_t350 + _t351*_t404 + _t371*_t424 + _t421*_t62 + _t425*_t63) + _t203*_t341 + _t358*_t393) + _t203*_t419 + _t214*(_hc2[5]*_t145*_t169*_t29 - _t405) + _t407;
  const double d2F_dnb_dgbb = _t420;
  const double d2F_dgaa2 = _t450;
  const double d2F_dgaa_dgab = _t194*(_t136*(-_t131*_t452 - _t455) + _t404*_t447 + _t452*_t63 + _t458) + _t393*_t434 + _t459;
  const double d2F_dgaa_dgbb = _t450;
  const double d2F_dgab2 = _t194*(_t136*((0.1e1 / 0.12e2)*_hc1[1]*_t12*_t174*_t24*_t27*_t42*_t426*_t49*_t58 - _t131*_t465 - _t189*_t461 - _t463*_t50) - _t178*_t448*_t93 + _t178*_t461 + 0.2e1*_t202*_t456 + _t371*_t463 + _t404*_t466 + _t457*_t462 + _t465*_t63) + 0.2e1*_t203*_t431 + _t393*_t460 - _t428 + _t430;
  const double d2F_dgab_dgbb = _t194*(_t136*(-_t131*_t467 - _t455) + _t383*_t466 + _t458 + _t467*_t63) + _t359*_t460 + _t459;
  const double d2F_dgbb2 = _t450;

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
  const double _t15 = _t10*(-_t14 + 0.2e1*na) <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (0.1e1 / (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t20 = _t18*_t19;
  const double _t21 = _t10*(-_t14 + 0.2e1*nb) <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t17*_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t16, _t20*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t26 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = _t13*_t28;
  const double _t30 = pow(_t5, -0.7e1 / 0.6e1);
  const double _t31 = (0.1e1 / 0.12e2)*_t30;
  const double _t32 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t33 = (_t23 * _t23);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (0.1e1 / 0.48e2)*_t34;
  const double _t36 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t37 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t38 = _t2*_t37;
  const double _t39 = _t36*_t38;
  const double _t40 = _t35*_t39;
  const double _t41 = (_t12 * _t12);
  const double _t42 = (0.1e1 / (_t23 * _t23 * _t23 * _t23));
  const double _t43 = M_CBRT3;
  const double _t44 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t45 = 0.1e1 - M_LN2;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = (_t23 * _t23 * _t23);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (M_PI * M_PI);
  const double _t50 = _t46*_t49;
  const double _t51 = _t48*_t50;
  const double _t57 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t70 = _t45/_t49;
  const double _t71 = _t47*_t70;
  const double _t74 = -_t10;
  const double _t75 = (0.1e1 / (_t5 * _t5));
  const double _t76 = _t75*_t9;
  const double _t77 = -_t74 - _t76;
  const double _t79 = (0.4e1 / 0.3e1)*_t36;
  const double _t80 = (0.1e1 / 0.6e1)*_t32;
  const double _t81 = _t4*_t80;
  const double _t86 = pow(_t5, -0.13e2 / 0.6e1);
  const double _t87 = (0.7e1 / 0.72e2)*_t86;
  const double _t88 = -_t29*_t87;
  const double _t89 = (0.1e1 / (_t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t90 = _t18*_t89;
  const double _t91 = (0.2e1 / 0.3e1)*_t90;
  const double _t92 = _t22*_t91;
  const double _t93 = my_piecewise3(_t21, 0, -_t92);
  const double _t94 = (0.1e1 / (POW_1_3(na)));
  const double _t95 = _t17*_t91;
  const double _t96 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t18*_t19*_t94 - _t95);
  const double _t97 = (0.1e1 / 0.2e1)*_t93 + (0.1e1 / 0.2e1)*_t96;
  const double _t98 = -_t97;
  const double _t99 = _t27*_t34;
  const double _t100 = _t13*_t99;
  const double _t101 = _t100*_t31;
  const double _t102 = _t101*_t98 + _t88;
  const double _t107 = _t93 + _t96;
  const double _t108 = -_t107;
  const double _t109 = pow(_t23, -0.5e1);
  const double _t110 = -0.2e1*_t93 - 0.2e1*_t96;
  const double _t111 = (0.1e1 / 0.768e3)*_t41;
  const double _t115 = (0.3e1 / 0.2e1)*_t93 + (0.3e1 / 0.2e1)*_t96;
  const double _t116 = -_t115;
  const double _t117 = _t42*_t50;
  const double _t125 = _t43*_t44;
  const double _t126 = _t125*_t46;
  const double _t127 = _t126*_t42;
  const double _t131 = (0.1e1 / (_t5 * _t5 * _t5 * POW_1_3(_t5)));
  const double _t132 = _t34*_t38;
  const double _t133 = _t131*_t132;
  const double _t134 = (0.7e1 / 0.144e3)*_t133;
  const double _t135 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t138 = (0.7e1 / 0.1152e4)*_t41;
  const double _t155 = _t33*_t70;
  const double _t159 = -_t10 - _t76;
  const double _t162 = my_piecewise3(_t15, 0, -_t95);
  const double _t163 = (0.1e1 / (POW_1_3(nb)));
  const double _t164 = my_piecewise3(_t21, 0, (0.2e1 / 0.3e1)*_t163*_t18*_t19 - _t92);
  const double _t165 = (0.1e1 / 0.2e1)*_t162 + (0.1e1 / 0.2e1)*_t164;
  const double _t166 = -_t165;
  const double _t167 = _t101*_t166 + _t88;
  const double _t171 = _t162 + _t164;
  const double _t172 = -_t171;
  const double _t173 = -0.2e1*_t162 - 0.2e1*_t164;
  const double _t176 = (0.3e1 / 0.2e1)*_t162 + (0.3e1 / 0.2e1)*_t164;
  const double _t177 = -_t176;
  const double _t194 = (0.1e1 / (_t13));
  const double _t198 = (0.1e1 / 0.24e2)*_t30;
  const double _t199 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t200 = _t199*_t25;
  const double _t201 = _t200*_t24;
  const double _t202 = _t194*_t201;
  const double _t203 = _t198*_t202;
  const double _t206 = pow(M_PI, 0.17e2 / 0.6e1);
  const double _t207 = pow(_t5, -0.35e2 / 0.6e1);
  const double _t208 = _t206*_t207;
  const double _t209 = (0.1e1 / 0.6144e4)*_t208;
  const double _t210 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t211 = pow(_t12, 0.3e1 / 0.2e1);
  const double _t212 = _t210*_t211;
  const double _t216 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t227 = _t202*_t31;
  const double _t229 = _t34*_t39;
  const double _t230 = (0.1e1 / 0.3072e4)*_t208;
  const double _t231 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t240 = 0.2e1*_t75;
  const double _t241 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t242 = 0.2e1*_t241;
  const double _t243 = _t242*_t9;
  const double _t244 = -_t240 + _t243;
  const double _t245 = _t13*_t79;
  const double _t252 = (0.28e2 / 0.9e1)*_t131;
  const double _t253 = (0.2e1 / 0.9e1)*_t36;
  const double _t254 = _t253*_t4;
  const double _t265 = pow(_t5, -0.19e2 / 0.6e1);
  const double _t266 = (0.91e2 / 0.432e3)*_t265;
  const double _t267 = _t266*_t29;
  const double _t268 = _t100*_t98;
  const double _t269 = (0.7e1 / 0.36e2)*_t86;
  const double _t270 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t271 = (0.10e2 / 0.9e1)*_t270;
  const double _t272 = _t18*_t22;
  const double _t273 = _t271*_t272;
  const double _t274 = my_piecewise3(_t21, 0, _t273);
  const double _t275 = (0.1e1 / (na * POW_1_3(na)));
  const double _t276 = (0.2e1 / 0.9e1)*_t20;
  const double _t277 = _t90*_t94;
  const double _t278 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t17*_t18*_t270 - _t275*_t276 - 0.8e1 / 0.9e1*_t277);
  const double _t279 = -0.1e1 / 0.2e1*_t274 - 0.1e1 / 0.2e1*_t278;
  const double _t280 = _t31*_t98;
  const double _t281 = _t27*_t48;
  const double _t282 = _t13*_t281;
  const double _t283 = _t280*_t282;
  const double _t284 = _t101*_t279 + _t108*_t283 + _t267 - _t268*_t269;
  const double _t297 = _t38*_t48;
  const double _t298 = _t131*_t297;
  const double _t299 = _t108*_t298;
  const double _t300 = (0.7e1 / 0.72e2)*_t299;
  const double _t301 = _t274 + _t278;
  const double _t302 = -_t301;
  const double _t303 = _t39*_t48;
  const double _t304 = _t302*_t303;
  const double _t305 = (0.1e1 / 0.48e2)*_t304;
  const double _t306 = (0.1e1 / 0.48e2)*_t12;
  const double _t307 = _t39*_t42;
  const double _t308 = _t108*_t307;
  const double _t309 = _t116*_t308;
  const double _t311 = (0.7e1 / 0.576e3)*_t135;
  const double _t312 = _t311*_t41;
  const double _t320 = (0.1e1 / 0.384e3)*_t41;
  const double _t322 = -0.2e1*_t274 - 0.2e1*_t278;
  const double _t331 = (0.3e1 / 0.2e1)*_t274 + (0.3e1 / 0.2e1)*_t278;
  const double _t332 = -_t331;
  const double _t343 = _t109*_t50;
  const double _t345 = _t110*_t116;
  const double _t355 = _t127*_t41;
  const double _t359 = pow(_t23, -0.6e1);
  const double _t360 = -0.5e1 / 0.2e1*_t93 - 0.5e1 / 0.2e1*_t96;
  const double _t361 = _t359*_t360;
  const double _t362 = _t110*_t361;
  const double _t364 = _t109*_t126;
  const double _t369 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5)));
  const double _t370 = _t132*_t369;
  const double _t371 = (0.35e2 / 0.216e3)*_t370;
  const double _t373 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t374 = (0.119e3 / 0.3456e4)*_t373;
  const double _t407 = _t100*_t166;
  const double _t408 = _t17*_t18;
  const double _t409 = _t271*_t408;
  const double _t410 = my_piecewise3(_t15, 0, -0.4e1 / 0.9e1*_t277 + _t409);
  const double _t411 = _t163*_t90;
  const double _t412 = my_piecewise3(_t21, 0, _t273 - 0.4e1 / 0.9e1*_t411);
  const double _t413 = -0.1e1 / 0.2e1*_t410 - 0.1e1 / 0.2e1*_t412;
  const double _t414 = _t101*_t413 + _t172*_t283 + _t267 - _t268*_t87 - _t407*_t87;
  const double _t428 = _t172*_t298;
  const double _t429 = (0.7e1 / 0.144e3)*_t428;
  const double _t430 = (0.7e1 / 0.144e3)*_t299;
  const double _t431 = _t410 + _t412;
  const double _t432 = -_t431;
  const double _t433 = _t135*_t138;
  const double _t437 = -0.2e1*_t410 - 0.2e1*_t412;
  const double _t441 = (0.3e1 / 0.2e1)*_t410 + (0.3e1 / 0.2e1)*_t412;
  const double _t442 = -_t441;
  const double _t444 = _t117*_t177;
  const double _t458 = -0.5e1 / 0.2e1*_t162 - 0.5e1 / 0.2e1*_t164;
  const double _t459 = _t359*_t458;
  const double _t491 = _t240 + _t243;
  const double _t496 = my_piecewise3(_t15, 0, _t409);
  const double _t497 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t498 = my_piecewise3(_t21, 0, (0.10e2 / 0.9e1)*_t18*_t22*_t270 - _t276*_t497 - 0.8e1 / 0.9e1*_t411);
  const double _t499 = -0.1e1 / 0.2e1*_t496 - 0.1e1 / 0.2e1*_t498;
  const double _t500 = _t166*_t31;
  const double _t501 = _t172*_t282;
  const double _t502 = _t101*_t499 + _t267 - _t269*_t407 + _t500*_t501;
  const double _t510 = (0.7e1 / 0.72e2)*_t428;
  const double _t511 = _t496 + _t498;
  const double _t512 = -_t511;
  const double _t513 = _t303*_t512;
  const double _t514 = (0.1e1 / 0.48e2)*_t513;
  const double _t515 = _t177*_t307;
  const double _t516 = _t172*_t515;
  const double _t518 = -0.2e1*_t496 - 0.2e1*_t498;
  const double _t522 = (0.3e1 / 0.2e1)*_t496 + (0.3e1 / 0.2e1)*_t498;
  const double _t523 = -_t522;
  const double _t525 = 0.2e1*_t444;
  const double _t549 = (0.1e1 / 0.48e2)*_t24;
  const double _t550 = (0.1e1 / (_t26));
  const double _t551 = pow(_t5, -0.5e1 / 0.2e1);
  const double _t552 = _t194*_t210;
  const double _t553 = _t550*_t551*_t552;
  const double _t554 = _t549*_t553;
  const double _t555 = M_CBRT2;
  const double _t558 = _t194*_t28;
  const double _t559 = (0.7e1 / 0.144e3)*_t86;
  const double _t560 = -_t558*_t559;
  const double _t561 = _t30*_t98;
  const double _t562 = _t194*_t99;
  const double _t563 = (0.1e1 / 0.24e2)*_t562;
  const double _t564 = _t560 + _t561*_t563;
  const double _t572 = (0.1e1 / 0.768e3)*_t216;
  const double _t574 = _t209*_t212;
  const double _t579 = pow(_t5, -0.41e2 / 0.6e1);
  const double _t593 = (0.1e1 / (_t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t596 = (0.2e1 / 0.3e1)*_t36;
  const double _t597 = (0.1e1 / 0.12e2)*_t4;
  const double _t612 = (0.1e1 / 0.24e2)*_t553;
  const double _t614 = -_t558*_t87;
  const double _t615 = _t31*_t562;
  const double _t616 = _t614 + _t615*_t98;
  const double _t620 = (0.1e1 / 0.768e3)*_t231;
  const double _t622 = _t212*_t230;
  const double _t626 = (0.1e1 / 0.6e1)*_t30;
  const double _t627 = _t202*_t626;
  const double _t638 = (0.1e1 / 0.6e1)*_t4;
  const double _t645 = _t30*_t563;
  const double _t646 = _t166*_t645 + _t560;
  const double _t669 = _t166*_t615 + _t614;
  const double _t684 = (0.1e1 / (_t211));
  const double _t688 = (0.1e1 / (_t12));
  const double _t694 = pow(_t5, -0.7e1);
  const double _t695 = (M_PI * M_PI * M_PI);
  const double _t701 = _t13*_t210;
  const double _t706 = _t34*_t688;
  const double _t707 = (M_PI * M_PI * M_CBRTPI);
  const double _t708 = _t36*_t37*_t707;
  const double _t720 = _t200*_t30*_t549;
  const double _t738 = _t198*_t201;
  const double _t747 = _t35*_t688;
  const double _t749 = _t201*_t31;
  const double _t764 = 0.6e1*_t241;
  const double _t765 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t766 = 0.6e1*_t765*_t9;
  const double _t767 = _t764 - _t766;
  const double _t773 = _t13*_t252;
  const double _t775 = 0.2e1*_t244;
  const double _t781 = (0.56e2 / 0.9e1)*_t13*_t131;
  const double _t784 = (0.4e1 / 0.9e1)*_t36*_t4;
  const double _t786 = (0.14e2 / 0.27e2)*_t131;
  const double _t805 = -0.1729e4 / 0.2592e4*_t29/pow(_t5, 0.25e2 / 0.6e1);
  const double _t806 = _t265*_t268;
  const double _t807 = _t100*_t279;
  const double _t808 = (0.7e1 / 0.24e2)*_t86;
  const double _t809 = (0.80e2 / 0.27e2)*_t593;
  const double _t810 = _t272*_t809;
  const double _t811 = -_t810;
  const double _t812 = my_piecewise3(_t21, 0, _t811);
  const double _t813 = (0.8e1 / 0.27e2)*_t20;
  const double _t814 = _t275*_t90;
  const double _t815 = _t18*_t270;
  const double _t816 = _t815*_t94;
  const double _t817 = _t408*_t809;
  const double _t818 = -_t817;
  const double _t819 = my_piecewise3(_t15, 0, _t813/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t814 + (0.20e2 / 0.9e1)*_t816 + _t818);
  const double _t820 = _t108*_t282;
  const double _t821 = _t820*_t98;
  const double _t822 = _t116*_t42;
  const double _t823 = _t13*_t27;
  const double _t824 = _t280*_t823;
  const double _t825 = _t108*_t824;
  const double _t841 = _t12*_t298;
  const double _t842 = _t302*_t841;
  const double _t843 = _t303*_t306;
  const double _t844 = _t108*_t12;
  const double _t845 = _t297*_t369;
  const double _t846 = _t844*_t845;
  const double _t847 = _t131*_t38;
  const double _t848 = _t844*_t847;
  const double _t849 = _t822*_t848;
  const double _t850 = _t116*_t307;
  const double _t851 = (0.1e1 / 0.24e2)*_t12;
  const double _t852 = _t306*_t308;
  const double _t854 = _t135*_t41;
  const double _t855 = (0.7e1 / 0.384e3)*_t854;
  const double _t856 = _t109*_t39;
  const double _t857 = _t108*_t306*_t856;
  const double _t858 = _t373*_t41;
  const double _t861 = (0.7e1 / 0.192e3)*_t854;
  const double _t865 = (0.1e1 / 0.256e3)*_t41;
  const double _t872 = _t100*_t30;
  const double _t874 = _t355*_t57;
  const double _t885 = _t57*_t865;
  const double _t887 = (0.3e1 / 0.2e1)*_t812 + (0.3e1 / 0.2e1)*_t819;
  const double _t890 = _t343*_t345;
  const double _t891 = _t116*_t117;
  const double _t908 = _t110*_t41;
  const double _t917 = -_t75*_t9;
  const double _t921 = pow(_t23, -0.7e1);
  const double _t922 = _t110*_t921;
  const double _t926 = (0.455e3 / 0.648e3)*_t12*_t132/(_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5));
  const double _t979 = my_piecewise3(_t21, 0, (0.20e2 / 0.27e2)*_t163*_t18*_t270 - _t810);
  const double _t980 = my_piecewise3(_t15, 0, (0.4e1 / 0.27e2)*_t814 + (0.40e2 / 0.27e2)*_t816 + _t818);
  const double _t981 = _t177*_t42;
  const double _t982 = -_t100*_t269*_t413 - _t269*_t501*_t98 + _t805;
  const double _t993 = (0.7e1 / 0.72e2)*_t432*_t841;
  const double _t994 = _t12*_t172;
  const double _t995 = _t845*_t994;
  const double _t996 = (0.7e1 / 0.72e2)*_t848*_t981;
  const double _t999 = _t116*_t173;
  const double _t1000 = _t374*_t41;
  const double _t1016 = (0.3e1 / 0.2e1)*_t979 + (0.3e1 / 0.2e1)*_t980;
  const double _t1017 = 0.2e1*_t442;
  const double _t1018 = _t173*_t343;
  const double _t1020 = 0.2e1*_t116;
  const double _t1021 = 0.2e1*_t241 - _t766;
  const double _t1029 = _t111*_t57;
  const double _t1044 = -0.3e1*_t162 - 0.3e1*_t164;
  const double _t1087 = _t100*_t499;
  const double _t1088 = my_piecewise3(_t15, 0, (0.20e2 / 0.27e2)*_t18*_t270*_t94 - _t817);
  const double _t1089 = _t497*_t90;
  const double _t1090 = _t163*_t815;
  const double _t1091 = my_piecewise3(_t21, 0, (0.4e1 / 0.27e2)*_t1089 + (0.40e2 / 0.27e2)*_t1090 + _t811);
  const double _t1092 = _t265*_t407;
  const double _t1093 = _t166*_t501;
  const double _t1094 = _t501*_t626;
  const double _t1095 = _t172*_t981;
  const double _t1108 = _t512*_t841;
  const double _t1109 = _t847*_t981*_t994;
  const double _t1112 = -0.5e1 / 0.2e1*_t496 - 0.5e1 / 0.2e1*_t498;
  const double _t1124 = (0.3e1 / 0.2e1)*_t1088 + (0.3e1 / 0.2e1)*_t1091;
  const double _t1138 = _t165*_t171;
  const double _t1151 = -_t764 - _t766;
  const double _t1152 = 0.2e1*_t491;
  const double _t1156 = my_piecewise3(_t15, 0, _t818);
  const double _t1157 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t1089 + (0.20e2 / 0.9e1)*_t1090 + _t811 + _t813/(nb * nb * POW_1_3(nb)));
  const double _t1165 = _t172*_t306;
  const double _t1166 = _t173*_t177;
  const double _t1171 = (0.3e1 / 0.2e1)*_t1156 + (0.3e1 / 0.2e1)*_t1157;
  const double _t1178 = _t173*_t458*_t921;
  const double _t1184 = (0.2e1 / 0.3e1)*_t593;
  const double _t1185 = _t194*_t596;
  const double _t1186 = _t194*_t270;
  const double _t1187 = _t1186*_t597;
  const double _t1190 = _t194*_t32;
  const double _t1212 = (0.91e2 / 0.864e3)*_t265*_t558;
  const double _t1213 = _t562*_t98;
  const double _t1214 = -_t1213*_t87;
  const double _t1215 = _t194*_t281;
  const double _t1216 = _t108*_t1215;
  const double _t1217 = (0.1e1 / 0.24e2)*_t561;
  const double _t1220 = _t198*_t558;
  const double _t1243 = _t206*_t579;
  const double _t1244 = _t1243*_t212;
  const double _t1263 = pow(_t5, -0.47e2 / 0.6e1);
  const double _t1272 = (0.4e1 / 0.3e1)*_t593;
  const double _t1273 = _t194*_t79;
  const double _t1274 = _t1186*_t638;
  const double _t1286 = _t24*_t612;
  const double _t1289 = _t266*_t558;
  const double _t1291 = _t31*_t558;
  const double _t1305 = (0.1e1 / 0.1536e4)*_t208*_t212;
  const double _t1325 = _t166*_t562;
  const double _t1326 = _t1215*_t172;
  const double _t1340 = (0.7e1 / 0.1152e4)*_t135;
  const double _t1369 = -_t1325*_t87;
  const double _t1391 = _t166*_t30;
  const double _t1440 = -0.7e1 / 0.288e3*_t24*_t25*_t26*_t684*_t86;
  const double _t1441 = _t561*_t684;
  const double _t1442 = _t27*_t35;
  const double _t1443 = _t28*_t684;
  const double _t1445 = (0.1e1 / 0.48e2)*_t30;
  const double _t1448 = _t210*_t684;
  const double _t1449 = _t1448*_t551;
  const double _t1453 = _t12*_t694*_t695;
  const double _t1454 = (0.1e1 / 0.49152e5)*_t1453;
  const double _t1457 = _t208*_t701;
  const double _t1474 = _t684*_t720;
  const double _t1494 = _t32*_t684;
  const double _t1496 = (0.1e1 / 0.3e1)*_t194;
  const double _t1518 = -0.7e1 / 0.144e3*_t24*_t25*_t26*_t684*_t86;
  const double _t1519 = (0.1e1 / 0.24e2)*_t99;
  const double _t1530 = _t684*_t738;
  const double _t1557 = -0.7e1 / 0.72e2*_t24*_t25*_t26*_t684*_t86;
  const double _t1558 = _t684*_t99;
  const double _t1559 = _t558*_t626;
  const double _t1566 = _t684*_t749;
  const double _t1570 = _t201*_t30;
  const double _t1593 = _t1391*_t684;
  const double _t1650 = pow(_t12, -0.5e1 / 0.2e1);
  const double _t1652 = (0.1e1 / (_t41));
  const double _t1665 = _t1652*_t34;
  const double _t1667 = (0.1e1 / 0.32e2)*_t1650;
  const double _t1671 = (0.1e1 / 0.16e2)*_t1570;
  const double _t1676 = _t1448*_t216;
  const double _t1679 = _t202*_t30;
  const double _t1680 = (0.1e1 / 0.8e1)*_t1679;
  const double _t1684 = (0.1e1 / 0.4e1)*_t1679;
  const double _t1751 = (0.1e1 / 0.4e1)*_t1570*_t684;
  const double _t1753 = _t1448*_t231;
  double _hc0[10];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, _t8, _t29*_t31, _hc1);
  double _hc2[20];
  zvpbeint_ff(p, _t8, _t11, _t13*_t32, _hc2);
  double _hc3[10];
  mbeta(p, _t8, 0, _hc3);
  const double _t52 = xc_expm1(-_hc0[0]*_t51);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t46*_t53;
  const double _t55 = _t43*_t44*_t54;
  const double _t56 = _t42*_t55;
  const double _t58 = _hc1[0]*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = (0.1e1 / 0.768e3)*_t59;
  const double _t61 = _t41*_t60;
  const double _t62 = _t12*_t40 + _t61;
  const double _t63 = _hc1[0]*_t50;
  const double _t64 = _t53*_t62;
  const double _t65 = _t63*_t64 + 0.1e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = _t63*_t66;
  const double _t68 = _t62*_t67;
  const double _t69 = xc_log1p(_t68);
  const double _t72 = _hc0[0] + _t69*_t71;
  const double _t73 = _hc2[0]*_t72;
  const double _t78 = _hc2[1]*_t13;
  const double _t82 = _hc2[10]*_t81 + _t78*_t79;
  const double _t83 = _hc2[4]*_t77 - _t82;
  const double _t84 = _t72*_t83;
  const double _t85 = -_hc1[4]*_t81;
  const double _t103 = _hc1[1]*_t102 + _t85;
  const double _t104 = _t103*_t50;
  const double _t105 = _t62*_t66;
  const double _t106 = _t104*_t105;
  const double _t112 = _hc0[4]*_t4;
  const double _t113 = -_t112*_t80;
  const double _t114 = _hc0[1]*_t77 + _t113;
  const double _t118 = _hc0[0]*_t117;
  const double _t119 = _t116*_t118;
  const double _t120 = -_t114*_t51 - _t119;
  const double _t121 = (0.1e1 / (_t52 * _t52));
  const double _t122 = _t52 + 0.1e1;
  const double _t123 = _t121*_t122;
  const double _t124 = _t120*_t123;
  const double _t128 = _t124*_t127;
  const double _t129 = _t128*_t58;
  const double _t130 = _t111*_t129;
  const double _t136 = _hc1[0]*_t56;
  const double _t137 = _t135*_t136;
  const double _t139 = _t137*_t138;
  const double _t140 = _t12*_t134 + _t139;
  const double _t141 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t110*_t41*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_t103*_t41*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.48e2)*_t108*_t12*_t2*_t36*_t37*_t48 - _t130 - _t140;
  const double _t142 = _t141*_t67;
  const double _t143 = (0.1e1 / (_t65 * _t65));
  const double _t144 = _t143*_t63;
  const double _t145 = _t104*_t64;
  const double _t146 = _t53*_t63;
  const double _t147 = _t141*_t146;
  const double _t148 = _hc1[0]*_t120*_t121*_t122*_t46*_t49*_t62 - _t145 - _t147;
  const double _t149 = _t148*_t62;
  const double _t150 = _t144*_t149;
  const double _t151 = _t106 + _t142 + _t150;
  const double _t152 = _t68 + 0.1e1;
  const double _t153 = (0.1e1 / (_t152));
  const double _t154 = _t153*_t71;
  const double _t156 = _t155*_t69;
  const double _t157 = _t114 + _t115*_t156 + _t151*_t154;
  const double _t158 = _hc2[0]*_t157;
  const double _t160 = _hc2[4]*_t159 - _t82;
  const double _t161 = _t160*_t72;
  const double _t168 = _hc1[1]*_t167 + _t85;
  const double _t169 = _t168*_t50;
  const double _t170 = _t105*_t169;
  const double _t174 = _hc0[1]*_t159 + _t113;
  const double _t175 = _t174*_t51;
  const double _t178 = _t118*_t177;
  const double _t179 = -_t175 - _t178;
  const double _t180 = _t123*_t179;
  const double _t181 = _t127*_t180;
  const double _t182 = _t181*_t58;
  const double _t183 = _t111*_t182;
  const double _t184 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t173*_t41*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.48e2)*_t12*_t172*_t2*_t36*_t37*_t48 - _t140 + (0.1e1 / 0.768e3)*_t168*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - _t183;
  const double _t185 = _t184*_t67;
  const double _t186 = _t169*_t64;
  const double _t187 = _t146*_t184;
  const double _t188 = _hc1[0]*_t121*_t122*_t179*_t46*_t49*_t62 - _t186 - _t187;
  const double _t189 = _t144*_t62;
  const double _t190 = _t188*_t189;
  const double _t191 = _t170 + _t185 + _t190;
  const double _t192 = _t154*_t191 + _t156*_t176 + _t174;
  const double _t193 = _hc2[0]*_t192;
  const double _t195 = _hc2[1]*_t194;
  const double _t196 = _t195*_t72;
  const double _t197 = _hc2[0]*_t5;
  const double _t204 = _hc1[1]*_t46;
  const double _t205 = _t105*_t204;
  const double _t213 = _hc1[1]*_t54;
  const double _t214 = _t109*_t213;
  const double _t215 = _t212*_t214;
  const double _t217 = _t209*_t215 + _t216*_t60 + _t40;
  const double _t218 = _t217*_t67;
  const double _t219 = _t46*_t64;
  const double _t220 = _hc1[1]*_t219;
  const double _t221 = _t146*_t217;
  const double _t222 = -_t203*_t220 - _t221;
  const double _t223 = _t189*_t222;
  const double _t224 = _t203*_t205 + _t218 + _t223;
  const double _t225 = _t154*_t224;
  const double _t226 = _t196*_t7 + _t197*_t225;
  const double _t228 = _t205*_t227;
  const double _t232 = _t215*_t230 + (0.1e1 / 0.24e2)*_t229 + _t231*_t60;
  const double _t233 = _t232*_t67;
  const double _t234 = _t220*_t227;
  const double _t235 = _t146*_t232;
  const double _t236 = -_t234 - _t235;
  const double _t237 = _t189*_t236;
  const double _t238 = _t228 + _t233 + _t237;
  const double _t239 = _t154*_t238;
  const double _t246 = _hc2[13]*_t81 + _hc2[5]*_t245;
  const double _t247 = _hc2[7]*_t77 - _t246;
  const double _t248 = _hc2[11]*_t81 + _hc2[2]*_t245;
  const double _t249 = _hc2[5]*_t77 - _t248;
  const double _t250 = _hc2[11]*_t245 + _hc2[16]*_t81;
  const double _t251 = _hc2[13]*_t77 - _t250;
  const double _t255 = _hc2[10]*_t254 + _t252*_t78;
  const double _t256 = _hc2[4]*_t244 - _t245*_t249 + _t247*_t77 - _t251*_t81 + _t255;
  const double _t257 = _t256*_t72;
  const double _t258 = _t157*_t83;
  const double _t259 = 0.2e1*_t258;
  const double _t260 = _hc1[4]*_t254;
  const double _t261 = -_hc1[7]*_t81;
  const double _t262 = _hc1[5]*_t102 + _t261;
  const double _t263 = _hc1[5]*_t81;
  const double _t264 = _hc3[2]*_t102 - _t263;
  const double _t285 = _hc1[1]*_t284 + _t102*_t264 + _t260 - _t262*_t81;
  const double _t286 = _t285*_t50;
  const double _t287 = 0.2e1*_t66;
  const double _t288 = _t104*_t141;
  const double _t289 = _t143*_t149;
  const double _t290 = 0.2e1*_t289;
  const double _t291 = _t141*_t144;
  const double _t292 = 0.2e1*_t291;
  const double _t293 = (0.1e1 / (_t65 * _t65 * _t65));
  const double _t294 = 0.2e1*_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t62 - 0.2e1*_t145 - 0.2e1*_t147;
  const double _t295 = _t293*_t294;
  const double _t296 = _t149*_t63;
  const double _t310 = _t103*_t56;
  const double _t313 = _t56*_t57;
  const double _t314 = _t313*_t41;
  const double _t315 = (0.1e1 / 0.768e3)*_t314;
  const double _t316 = _t109*_t55;
  const double _t317 = _t110*_t316;
  const double _t318 = _hc1[0]*_t312;
  const double _t319 = _t103*_t57;
  const double _t321 = _t319*_t320;
  const double _t323 = _t316*_t58;
  const double _t324 = _t111*_t323;
  const double _t325 = _t128*_t321;
  const double _t326 = _t111*_t58;
  const double _t327 = (_t120 * _t120);
  const double _t328 = _t123*_t127;
  const double _t329 = _t327*_t328;
  const double _t330 = _t326*_t329;
  const double _t333 = _t118*_t332;
  const double _t334 = _t114*_t117;
  const double _t335 = _t116*_t334;
  const double _t336 = _t112*_t253;
  const double _t337 = -_hc0[7]*_t81;
  const double _t338 = _hc0[5]*_t77 + _t337;
  const double _t339 = -_hc0[5]*_t81;
  const double _t340 = _hc0[2]*_t77 + _t339;
  const double _t341 = _hc0[1]*_t244 + _t336 - _t338*_t81 + _t340*_t77;
  const double _t342 = _t341*_t51;
  const double _t344 = _hc0[0]*_t343;
  const double _t346 = _t344*_t345;
  const double _t347 = -_t333 - 0.2e1*_t335 - _t342 - _t346;
  const double _t348 = _t123*_t347;
  const double _t349 = _t127*_t348;
  const double _t350 = (_t122 * _t122);
  const double _t351 = (0.1e1 / (_t52 * _t52 * _t52));
  const double _t352 = _t350*_t351;
  const double _t353 = _t327*_t352;
  const double _t354 = (0.1e1 / 0.384e3)*_t58;
  const double _t356 = _t354*_t355;
  const double _t357 = _t353*_t356;
  const double _t358 = _t326*_t55;
  const double _t363 = _t128*_t318;
  const double _t365 = _t124*_t364;
  const double _t366 = _t110*_t354;
  const double _t367 = _t366*_t41;
  const double _t368 = _t365*_t367;
  const double _t372 = _t136*_t41;
  const double _t375 = _t12*_t371 + _t372*_t374;
  const double _t376 = -_t12*_t300 + _t12*_t305 + _t285*_t315 + _t306*_t309 - _t310*_t312 - _t317*_t318 + _t317*_t321 + _t322*_t324 - _t325 - _t326*_t349 - _t330 + _t357 + _t358*_t362 + _t363 - _t368 + _t375;
  const double _t377 = _t229*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t61;
  const double _t378 = _t327*_t377;
  const double _t379 = _t378*_t63;
  const double _t380 = 0.2e1*_t352;
  const double _t381 = _t379*_t380;
  const double _t382 = _t286*_t64;
  const double _t383 = 0.2e1*_t53;
  const double _t384 = _t146*_t376;
  const double _t385 = 0.2e1*_hc1[0]*_t120*_t121*_t122*_t141*_t46*_t49 + _hc1[0]*_t121*_t122*_t327*_t377*_t46*_t49 + _hc1[0]*_t121*_t122*_t347*_t46*_t49*_t62 + 0.2e1*_t103*_t120*_t121*_t122*_t46*_t49*_t62 - _t288*_t383 - _t381 - _t382 - _t384;
  const double _t386 = _t104*_t290 + _t105*_t286 + _t148*_t292 + _t189*_t385 + _t287*_t288 + _t295*_t296 + _t376*_t67;
  const double _t387 = -_t151;
  const double _t388 = (0.1e1 / (_t152 * _t152));
  const double _t389 = _t388*_t71;
  const double _t390 = _t151*_t389;
  const double _t391 = _t69*_t70;
  const double _t392 = _t23*_t391;
  const double _t393 = _t115*_t392;
  const double _t394 = _t153*_t155;
  const double _t395 = _t115*_t394;
  const double _t396 = 0.2e1*_t151;
  const double _t397 = _t107*_t393 + _t154*_t386 + _t156*_t331 + _t341 + _t387*_t390 + _t395*_t396;
  const double _t398 = _hc2[0]*_t397;
  const double _t399 = _hc2[7]*_t159 - _t246;
  const double _t400 = _hc2[5]*_t159 - _t248;
  const double _t401 = _hc2[13]*_t159 - _t250;
  const double _t402 = -_t245*_t400 + _t255 - _t401*_t81;
  const double _t403 = _hc2[4]*_t243 + _t399*_t77 + _t402;
  const double _t404 = _t5*_t72;
  const double _t405 = _t157*_t160;
  const double _t406 = _t192*_t83;
  const double _t415 = _hc3[2]*_t167 - _t263;
  const double _t416 = _hc1[5]*_t167 + _t261;
  const double _t417 = _t260 - _t416*_t81;
  const double _t418 = _hc1[1]*_t414 + _t102*_t415 + _t417;
  const double _t419 = _t418*_t50;
  const double _t420 = _t141*_t169;
  const double _t421 = _t104*_t184;
  const double _t422 = _t143*_t169;
  const double _t423 = _t143*_t62;
  const double _t424 = _t104*_t423;
  const double _t425 = _t144*_t148;
  const double _t426 = 0.2e1*_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t62 - 0.2e1*_t186 - 0.2e1*_t187;
  const double _t427 = _t293*_t426;
  const double _t434 = _t168*_t56;
  const double _t435 = _t173*_t316;
  const double _t436 = _hc1[0]*_t433;
  const double _t438 = _t111*_t435;
  const double _t439 = _t168*_t57;
  const double _t440 = _t111*_t439;
  const double _t443 = _t118*_t442;
  const double _t445 = _t114*_t444;
  const double _t446 = _t117*_t174;
  const double _t447 = _t116*_t446;
  const double _t448 = _hc0[2]*_t159 + _t339;
  const double _t449 = _hc0[5]*_t159 + _t337;
  const double _t450 = _t336 - _t449*_t81;
  const double _t451 = _hc0[1]*_t243 + _t448*_t77 + _t450;
  const double _t452 = _t451*_t51;
  const double _t453 = _t173*_t344;
  const double _t454 = _t116*_t453;
  const double _t455 = -_t443 - _t445 - _t447 - _t452 - _t454;
  const double _t456 = _t326*_t328;
  const double _t457 = _t111*_t319;
  const double _t460 = _t358*_t459;
  const double _t461 = _t173*_t326;
  const double _t462 = _t110*_t326;
  const double _t463 = _t180*_t364;
  const double _t464 = _t120*_t179;
  const double _t465 = _t352*_t356;
  const double _t466 = _t110*_t460 + (0.1e1 / 0.48e2)*_t12*_t303*_t432 - _t12*_t429 - _t12*_t430 + _t128*_t436 - _t128*_t440 - _t130*_t179 + _t177*_t306*_t308 + _t181*_t436 - _t181*_t457 - _t310*_t433 + _t315*_t418 - _t317*_t436 + _t317*_t440 + _t319*_t438 + _t324*_t437 - _t365*_t461 + _t375 - _t433*_t434 - _t435*_t436 - _t455*_t456 - _t462*_t463 + _t464*_t465;
  const double _t467 = _t169*_t62;
  const double _t468 = _t124*_t467;
  const double _t469 = _t104*_t62;
  const double _t470 = _t180*_t469;
  const double _t471 = _t62*_t63;
  const double _t472 = _t124*_t471;
  const double _t473 = _t380*_t471;
  const double _t474 = _t464*_t473;
  const double _t475 = _t123*_t471;
  const double _t476 = _t455*_t475;
  const double _t477 = _t419*_t64;
  const double _t478 = _t420*_t53;
  const double _t479 = _t421*_t53;
  const double _t480 = _t123*_t63;
  const double _t481 = _t179*_t480;
  const double _t482 = _t141*_t481;
  const double _t483 = _t124*_t63;
  const double _t484 = _t184*_t483;
  const double _t485 = _t146*_t466;
  const double _t486 = _t179*_t472 + _t468 + _t470 - _t474 + _t476 - _t477 - _t478 - _t479 + _t482 + _t484 - _t485;
  const double _t487 = _t105*_t419 + _t149*_t422 + _t184*_t425 + _t188*_t291 + _t188*_t424 + _t189*_t486 + _t296*_t427 + _t420*_t66 + _t421*_t66 + _t466*_t67;
  const double _t488 = _t176*_t394;
  const double _t489 = -_t191;
  const double _t490 = _t151*_t488 + _t154*_t487 + _t156*_t441 + _t171*_t393 + _t191*_t395 + _t390*_t489 + _t451;
  const double _t492 = _hc2[4]*_t491 + _t159*_t399 + _t402;
  const double _t493 = _t492*_t72;
  const double _t494 = _t160*_t5;
  const double _t495 = 0.2e1*_t494;
  const double _t503 = _hc1[1]*_t502 + _t167*_t415 + _t417;
  const double _t504 = _t50*_t503;
  const double _t505 = _t169*_t184;
  const double _t506 = _t422*_t62;
  const double _t507 = 0.2e1*_t188;
  const double _t508 = _t144*_t184;
  const double _t509 = _t188*_t471;
  const double _t517 = _t320*_t435;
  const double _t519 = _t320*_t439;
  const double _t520 = (_t179 * _t179);
  const double _t521 = _t456*_t520;
  const double _t524 = _t118*_t523;
  const double _t526 = _hc0[1]*_t491 + _t159*_t448 + _t450;
  const double _t527 = _t51*_t526;
  const double _t528 = _t177*_t453;
  const double _t529 = -_t174*_t525 - _t524 - _t527 - _t528;
  const double _t530 = _t352*_t520;
  const double _t531 = _t356*_t530;
  const double _t532 = _t354*_t41;
  const double _t533 = _t173*_t532;
  const double _t534 = -_t12*_t510 + _t12*_t514 + _t173*_t460 + _t181*_t318 - _t181*_t519 + _t306*_t516 - _t312*_t434 + _t315*_t503 - _t318*_t435 + _t324*_t518 + _t375 + _t439*_t517 - _t456*_t529 - _t463*_t533 - _t521 + _t531;
  const double _t535 = _t377*_t520;
  const double _t536 = _t380*_t63;
  const double _t537 = _t535*_t536;
  const double _t538 = _t504*_t64;
  const double _t539 = _t146*_t534;
  const double _t540 = 0.2e1*_hc1[0]*_t121*_t122*_t179*_t184*_t46*_t49 + _hc1[0]*_t121*_t122*_t377*_t46*_t49*_t520 + _hc1[0]*_t121*_t122*_t46*_t49*_t529*_t62 + 0.2e1*_t121*_t122*_t168*_t179*_t46*_t49*_t62 - _t383*_t505 - _t537 - _t538 - _t539;
  const double _t541 = _t105*_t504 + _t189*_t540 + _t287*_t505 + _t427*_t509 + _t506*_t507 + _t507*_t508 + _t534*_t67;
  const double _t542 = _t191*_t389;
  const double _t543 = _t171*_t392;
  const double _t544 = 0.2e1*_t488;
  const double _t545 = _t154*_t541 + _t156*_t522 + _t176*_t543 + _t191*_t544 + _t489*_t542 + _t526;
  const double _t546 = _hc2[0]*_t545;
  const double _t547 = -_t224;
  const double _t548 = _t104*_t217;
  const double _t556 = _hc1[5]*_t555;
  const double _t557 = -_t554*_t556;
  const double _t565 = _hc3[2]*_t102;
  const double _t566 = _t558*_t565;
  const double _t567 = _hc1[1]*_t564 + _t198*_t566 + _t557;
  const double _t568 = _t50*_t567;
  const double _t569 = _t141*_t203;
  const double _t570 = _t204*_t66;
  const double _t571 = _t204*_t289;
  const double _t573 = _t129*_t572;
  const double _t575 = _t109*_t204;
  const double _t576 = _t124*_t575;
  const double _t577 = _t574*_t576;
  const double _t578 = (0.7e1 / 0.1152e4)*_t137;
  const double _t580 = _t206*_t215;
  const double _t581 = _t579*_t580;
  const double _t582 = _t134 + _t216*_t578 + (0.7e1 / 0.9216e4)*_t581;
  const double _t583 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t110*_t216*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.6144e4)*_hc1[1]*_t110*_t206*_t207*_t210*_t211*_t359*_t46*_t53 + (0.1e1 / 0.768e3)*_t103*_t216*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.48e2)*_t108*_t2*_t36*_t37*_t48 + (0.1e1 / 0.768e3)*_t41*_t42*_t43*_t44*_t46*_t53*_t567*_t57 - _t573 - _t577 - _t582;
  const double _t584 = -0.2e1*_t221 - _t234;
  const double _t585 = _t293*_t296;
  const double _t586 = _t53*_t548;
  const double _t587 = _t568*_t64;
  const double _t588 = _t146*_t583;
  const double _t589 = _hc1[0]*_t120*_t121*_t122*_t217*_t46*_t49 + (0.1e1 / 0.24e2)*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t46*_t62 - _t213*_t569 - _t586 - _t587 - _t588;
  const double _t590 = _t105*_t568 + _t189*_t589 + _t203*_t571 + _t217*_t425 + _t222*_t291 + _t222*_t424 + _t548*_t66 + _t569*_t570 + _t583*_t67 + _t584*_t585;
  const double _t591 = _t154*_t590 + _t224*_t395 + _t390*_t547;
  const double _t592 = _hc2[0]*_t591;
  const double _t594 = _hc2[2]*_t593;
  const double _t595 = (0.2e1 / 0.3e1)*_t594;
  const double _t598 = _hc2[11]*_t194;
  const double _t599 = _t270*_t598;
  const double _t600 = _t195*_t596 + _t595 + _t597*_t599;
  const double _t601 = (0.1e1 / 0.2e1)*_hc2[5]*_t194*_t32*_t77 - _t600;
  const double _t602 = _t601*_t72;
  const double _t603 = _t195*_t7;
  const double _t604 = _t5*_t83;
  const double _t605 = _t196*_t32;
  const double _t606 = _hc2[0]*_t154;
  const double _t607 = _t224*_t606 + (0.1e1 / 0.2e1)*_t605;
  const double _t608 = _t157*_t603 + _t225*_t604 + _t5*_t592 + _t5*_t602 + _t607;
  const double _t609 = -_t238;
  const double _t610 = _t104*_t232;
  const double _t611 = _t24*_t556;
  const double _t613 = -_t611*_t612;
  const double _t617 = _hc1[1]*_t616 + _t31*_t566 + _t613;
  const double _t618 = _t50*_t617;
  const double _t619 = _t141*_t227;
  const double _t621 = _t129*_t620;
  const double _t623 = _t576*_t622;
  const double _t624 = (0.7e1 / 0.72e2)*_t133 + _t231*_t578 + (0.7e1 / 0.4608e4)*_t581;
  const double _t625 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t110*_t231*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.3072e4)*_hc1[1]*_t110*_t206*_t207*_t210*_t211*_t359*_t46*_t53 + (0.1e1 / 0.768e3)*_t103*_t231*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.24e2)*_t108*_t2*_t36*_t37*_t48 + (0.1e1 / 0.768e3)*_t41*_t42*_t43*_t44*_t46*_t53*_t57*_t617 - _t621 - _t623 - _t624;
  const double _t628 = -_t220*_t627 - 0.2e1*_t235;
  const double _t629 = _t146*_t625;
  const double _t630 = _t53*_t610;
  const double _t631 = _t618*_t64;
  const double _t632 = -0.1e1 / 0.12e2*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t46*_t62 + _t213*_t619;
  const double _t633 = _hc1[0]*_t120*_t121*_t122*_t232*_t46*_t49 - _t629 - _t630 - _t631 - _t632;
  const double _t634 = _t105*_t618 + _t189*_t633 + _t227*_t571 + _t232*_t425 + _t236*_t291 + _t236*_t424 + _t570*_t619 + _t585*_t628 + _t610*_t66 + _t625*_t67;
  const double _t635 = _t154*_t634 + _t238*_t395 + _t390*_t609;
  const double _t636 = _hc2[0]*_t635;
  const double _t637 = (0.4e1 / 0.3e1)*_t594;
  const double _t639 = _t195*_t79 + _t599*_t638 + _t637;
  const double _t640 = _hc2[5]*_t194*_t32*_t77 - _t639;
  const double _t641 = _t640*_t72;
  const double _t642 = _t195*_t6;
  const double _t643 = _t238*_t606 + _t605;
  const double _t644 = _t169*_t217;
  const double _t647 = _hc3[2]*_t167;
  const double _t648 = _t558*_t647;
  const double _t649 = _hc1[1]*_t646 + _t198*_t648 + _t557;
  const double _t650 = _t50*_t649;
  const double _t651 = _t184*_t203;
  const double _t652 = _t188*_t423;
  const double _t653 = _t204*_t652;
  const double _t654 = _t180*_t575;
  const double _t655 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t173*_t216*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.6144e4)*_hc1[1]*_t173*_t206*_t207*_t210*_t211*_t359*_t46*_t53 + (0.1e1 / 0.768e3)*_t168*_t216*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.48e2)*_t172*_t2*_t36*_t37*_t48 - _t182*_t572 + (0.1e1 / 0.768e3)*_t41*_t42*_t43*_t44*_t46*_t53*_t57*_t649 - _t574*_t654 - _t582;
  const double _t656 = _t144*_t188;
  const double _t657 = _t293*_t509;
  const double _t658 = _t53*_t644;
  const double _t659 = _t64*_t650;
  const double _t660 = _t146*_t655;
  const double _t661 = _hc1[0]*_t121*_t122*_t179*_t217*_t46*_t49 + (0.1e1 / 0.24e2)*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t24*_t25*_t30*_t46*_t62 - _t213*_t651 - _t658 - _t659 - _t660;
  const double _t662 = _t105*_t650 + _t189*_t661 + _t203*_t653 + _t217*_t656 + _t222*_t506 + _t222*_t508 + _t570*_t651 + _t584*_t657 + _t644*_t66 + _t655*_t67;
  const double _t663 = _t154*_t662 + _t224*_t488 + _t542*_t547;
  const double _t664 = _hc2[0]*_t663;
  const double _t665 = (0.1e1 / 0.2e1)*_hc2[5]*_t159*_t194*_t32 - _t600;
  const double _t666 = _t665*_t72;
  const double _t667 = _t192*_t603 + _t225*_t494 + _t5*_t664 + _t5*_t666 + _t607;
  const double _t668 = _t169*_t232;
  const double _t670 = _hc1[1]*_t669 + _t31*_t648 + _t613;
  const double _t671 = _t50*_t670;
  const double _t672 = _t184*_t227;
  const double _t673 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t173*_t231*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.3072e4)*_hc1[1]*_t173*_t206*_t207*_t210*_t211*_t359*_t46*_t53 + (0.1e1 / 0.768e3)*_t168*_t231*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.24e2)*_t172*_t2*_t36*_t37*_t48 - _t182*_t620 + (0.1e1 / 0.768e3)*_t41*_t42*_t43*_t44*_t46*_t53*_t57*_t670 - _t622*_t654 - _t624;
  const double _t674 = _t146*_t673;
  const double _t675 = _t53*_t668;
  const double _t676 = _t64*_t671;
  const double _t677 = -0.1e1 / 0.12e2*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t24*_t25*_t30*_t46*_t62 + _t213*_t672;
  const double _t678 = _hc1[0]*_t121*_t122*_t179*_t232*_t46*_t49 - _t674 - _t675 - _t676 - _t677;
  const double _t679 = _t105*_t671 + _t189*_t678 + _t227*_t653 + _t232*_t656 + _t236*_t506 + _t236*_t508 + _t570*_t672 + _t628*_t657 + _t66*_t668 + _t67*_t673;
  const double _t680 = _t154*_t679 + _t238*_t488 + _t542*_t609;
  const double _t681 = _hc2[0]*_t680;
  const double _t682 = _hc2[5]*_t159*_t194*_t32 - _t639;
  const double _t683 = _t682*_t72;
  const double _t685 = _hc2[1]*_t684;
  const double _t686 = _t685*_t72;
  const double _t687 = _t6*_t686;
  const double _t689 = _hc2[2]*_t688*_t72;
  const double _t690 = _t689*_t89;
  const double _t691 = _t225*_t642;
  const double _t692 = _t389*_t547;
  const double _t693 = _t197*_t224;
  const double _t696 = _t359*_t54;
  const double _t697 = _hc3[2]*_t695*_t696;
  const double _t698 = _t694*_t697;
  const double _t699 = _t12*_t698;
  const double _t700 = _t208*_t214;
  const double _t702 = _t700*_t701;
  const double _t703 = _t214*_t552;
  const double _t704 = _t216*_t703;
  const double _t705 = _t209*_t704 + _t354*_t56 + (0.1e1 / 0.49152e5)*_t699 + (0.1e1 / 0.4096e4)*_t702;
  const double _t709 = _hc3[2]*_t708;
  const double _t710 = _t706*_t709;
  const double _t711 = (0.1e1 / 0.192e3)*_t710;
  const double _t712 = _t217*_t227;
  const double _t713 = _t213*_t712;
  const double _t714 = _t146*_t705;
  const double _t715 = (0.1e1 / 0.48e2)*_hc1[1]*_t199*_t24*_t25*_t30*_t46*_t53*_t62*_t684 - _t219*_t711 - _t713 - _t714;
  const double _t716 = _t144*_t217;
  const double _t717 = 0.2e1*_t222;
  const double _t718 = _t293*_t471;
  const double _t719 = _t222*_t718;
  const double _t721 = _t205*_t684;
  const double _t722 = _t105*_t46;
  const double _t723 = _t222*_t423;
  const double _t724 = _t204*_t227;
  const double _t725 = _t570*_t712 + _t723*_t724;
  const double _t726 = _t189*_t715 + _t584*_t719 + _t67*_t705 + _t711*_t722 + _t716*_t717 - _t720*_t721 + _t725;
  const double _t727 = _t154*_t197;
  const double _t728 = -0.1e1 / 0.4e1*_t687 + (0.1e1 / 0.4e1)*_t690 + _t691 + _t692*_t693 + _t726*_t727;
  const double _t729 = (0.1e1 / 0.192e3)*_t59 + (0.1e1 / 0.24576e5)*_t699 + (0.1e1 / 0.2048e4)*_t702;
  const double _t730 = _t230*_t704 + _t729;
  const double _t731 = _t146*_t730;
  const double _t732 = _t203*_t232;
  const double _t733 = (0.1e1 / 0.96e2)*_t710;
  const double _t734 = -0.1e1 / 0.24e2*_hc1[1]*_t199*_t24*_t25*_t30*_t46*_t53*_t62*_t684 + _t219*_t733;
  const double _t735 = _t213*_t732 + _t713 + _t734;
  const double _t736 = -_t731 - _t735;
  const double _t737 = _t144*_t222;
  const double _t739 = _t236*_t423;
  const double _t740 = _t204*_t739;
  const double _t741 = _t203*_t740 + _t232*_t737 + _t236*_t716 + _t570*_t732 - _t721*_t738 + _t722*_t733 + _t725;
  const double _t742 = _t189*_t736 + _t628*_t719 + _t67*_t730 + _t741;
  const double _t743 = _t389*_t609;
  const double _t744 = _t239*_t603 - _t686*_t7 + (0.1e1 / 0.2e1)*_t690 + _t691;
  const double _t745 = 0.2e1*_t642;
  const double _t746 = _t197*_t238;
  const double _t748 = _t709*_t747;
  const double _t750 = _t232*_t627;
  const double _t751 = _t231*_t703;
  const double _t752 = _t230*_t751 + (0.1e1 / 0.96e2)*_t59 + (0.1e1 / 0.12288e5)*_t699 + (0.1e1 / 0.1024e4)*_t702;
  const double _t753 = _t144*_t236;
  const double _t754 = 0.2e1*_t753;
  const double _t755 = _t236*_t718;
  const double _t756 = _t146*_t752;
  const double _t757 = -0.1e1 / 0.12e2*_hc1[1]*_t199*_t24*_t25*_t30*_t46*_t53*_t62*_t684 + _t219*_t709*_t747;
  const double _t758 = -_t213*_t750 - _t756 - _t757;
  const double _t759 = _t189*_t758 + _t232*_t754 + _t570*_t750 + _t627*_t740 + _t628*_t755 + _t67*_t752 - _t721*_t749 + _t722*_t748;
  const double _t760 = _t209*_t751 + _t729;
  const double _t761 = _t146*_t760;
  const double _t762 = -_t735 - _t761;
  const double _t763 = _t189*_t762 + _t584*_t755 + _t67*_t760 + _t741;
  const double _t768 = _hc2[15]*_t81 + _hc2[8]*_t245;
  const double _t769 = _hc2[14]*_t81 + _hc2[6]*_t245;
  const double _t770 = _hc2[8]*_t77 - _t769;
  const double _t771 = _hc2[14]*_t245 + _hc2[18]*_t81;
  const double _t772 = _hc2[15]*_t77 - _t771;
  const double _t774 = _hc2[13]*_t254 + _hc2[5]*_t773;
  const double _t776 = _hc2[5]*_t244;
  const double _t777 = _hc2[12]*_t81 + _hc2[3]*_t245;
  const double _t778 = _hc2[12]*_t245 + _hc2[17]*_t81;
  const double _t779 = _hc2[14]*_t77 - _t778;
  const double _t780 = _hc2[11]*_t254 + _hc2[2]*_t773;
  const double _t782 = _hc2[17]*_t245 + _hc2[19]*_t81;
  const double _t783 = _hc2[11]*_t773 + _hc2[16]*_t254;
  const double _t785 = (0.280e3 / 0.27e2)*_t369*_t78;
  const double _t787 = _hc2[10]*_t4*_t786;
  const double _t788 = -_t785 - _t787;
  const double _t789 = _t157*_t5;
  const double _t790 = 0.3e1*_t66;
  const double _t791 = _t141*_t286;
  const double _t792 = 0.3e1*_t286;
  const double _t793 = _t143*_t148;
  const double _t794 = 0.6e1*_t288;
  const double _t795 = _hc1[4]*_t4;
  const double _t796 = -_t786*_t795;
  const double _t797 = _hc3[2]*_t284;
  const double _t798 = _hc1[8]*_t81;
  const double _t799 = _hc3[6]*_t102 - _t798;
  const double _t800 = _hc1[5]*_t254;
  const double _t801 = _hc3[6]*_t102;
  const double _t802 = _t800 - _t801*_t81;
  const double _t803 = _hc1[7]*_t254;
  const double _t804 = -_hc1[9]*_t81;
  const double _t826 = _hc1[1]*(_t101*(-0.1e1 / 0.2e1*_t812 - 0.1e1 / 0.2e1*_t819) + _t279*_t626*_t820 + _t283*_t302 + _t805 + (0.91e2 / 0.144e3)*_t806 - _t807*_t808 - _t808*_t821 + _t822*_t825) + _t102*(_t797 - _t799*_t81 + _t802) + _t262*_t784 + 0.2e1*_t264*_t284 + _t796 - _t81*(_hc1[5]*_t284 + _t102*_t799 + _t803 - _t81*(_hc1[8]*_t102 + _t804));
  const double _t827 = _t50*_t826;
  const double _t828 = _t104*_t149;
  const double _t829 = _t295*_t63;
  const double _t830 = _t148*_t829;
  const double _t831 = 0.3e1*_t141;
  const double _t832 = _t104*_t376;
  const double _t833 = (0.1e1 / (_t65 * _t65 * _t65 * _t65));
  const double _t834 = _t296*_t833;
  const double _t835 = _t294*_t834;
  const double _t836 = 0.3e1*_t376;
  const double _t837 = 0.3e1*_t385;
  const double _t838 = 0.4e1*_t352;
  const double _t839 = 0.4e1*_t53;
  const double _t840 = _t295*_t471;
  const double _t853 = _t285*_t56;
  const double _t859 = _t310*_t858;
  const double _t860 = _t103*_t317;
  const double _t862 = _t316*_t322;
  const double _t863 = _hc1[0]*_t855;
  const double _t864 = _t317*_t57;
  const double _t866 = _t285*_t865;
  const double _t867 = _t319*_t865;
  const double _t868 = _hc1[0]*_t858;
  const double _t869 = _t317*_t868;
  const double _t870 = _t32*_t795;
  const double _t871 = -0.1e1 / 0.768e3*_t870;
  const double _t873 = _hc1[1]*(_t872*(-0.1e1 / 0.24e2*_t93 - 0.1e1 / 0.24e2*_t96) + _t88);
  const double _t875 = _t353*_t874;
  const double _t876 = _t128*_t868;
  const double _t877 = _t127*_t353;
  const double _t878 = _hc1[0]*_t861;
  const double _t879 = _t362*_t55;
  const double _t880 = (_t120 * _t120 * _t120);
  const double _t881 = (_t122 * _t122 * _t122)/(_t52 * _t52 * _t52 * _t52);
  const double _t882 = (0.1e1 / 0.128e3)*_t58;
  const double _t883 = _t355*_t881*_t882;
  const double _t884 = _t85 + _t873;
  const double _t886 = _t128*_t57;
  const double _t888 = _t116*_t344;
  const double _t889 = _t110*_t344;
  const double _t892 = _hc0[0]*_t50;
  const double _t893 = _t345*_t892;
  const double _t894 = _t112*_t786;
  const double _t895 = -_t894;
  const double _t896 = _hc0[7]*_t254;
  const double _t897 = -_hc0[9]*_t81;
  const double _t898 = -_hc0[8]*_t81;
  const double _t899 = _hc0[6]*_t77 + _t898;
  const double _t900 = _hc0[5]*_t254;
  const double _t901 = -_hc0[6]*_t81;
  const double _t902 = _hc0[1]*_t767 + _t338*_t784 + _t340*_t775 + _t77*(_hc0[2]*_t244 + _t77*(_hc0[3]*_t77 + _t901) - _t81*_t899 + _t900) - _t81*(_hc0[5]*_t244 + _t77*_t899 - _t81*(_hc0[8]*_t77 + _t897) + _t896) + _t895;
  const double _t903 = -0.3e1*_t114*_t890 + _t118*_t887 - _t322*_t888 - 0.3e1*_t332*_t334 - 0.2e1*_t332*_t889 - 0.3e1*_t341*_t891 - _t361*_t893 - _t51*_t902;
  const double _t904 = _t532*_t55;
  const double _t905 = _t125*_t696;
  const double _t906 = _t462*_t905;
  const double _t907 = _t103*_t128;
  const double _t909 = _t123*_t327;
  const double _t910 = _t364*_t909;
  const double _t911 = _t58*_t865;
  const double _t912 = _t110*_t911;
  const double _t913 = _t348*_t364;
  const double _t914 = -0.2e1*_t333 - 0.4e1*_t335 - 0.2e1*_t342 - 0.2e1*_t346;
  const double _t915 = _t353*_t364;
  const double _t916 = -0.1e1 / 0.3e1*_hc0[4]*_t1*_t3*_t32;
  const double _t918 = _hc0[1]*(_t10 + _t917);
  const double _t919 = -0.2e1*_t119 + _t46*_t48*_t49*(-_t916 - 0.2e1*_t918);
  const double _t920 = _t120*_t465;
  const double _t923 = _t358*_t360*_t922;
  const double _t924 = _t110*_t365;
  const double _t925 = _t124*_t126;
  const double _t927 = (0.595e3 / 0.2592e4)*_t372/(_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t928 = -_t926 - _t927;
  const double _t929 = -_t130*_t347 - _t130*_t914 + _t302*_t850*_t851 + _t315*_t826 - 0.1e1 / 0.128e3*_t319*_t365*_t908 + _t322*_t361*_t904 - _t322*_t365*_t911 + _t324*(-0.2e1*_t812 - 0.2e1*_t819) + _t329*_t863 - _t329*_t884*_t885 + _t332*_t852 + _t345*_t857 + _t347*_t920 + _t349*_t863 - _t349*_t867 + _t357*_t919 - _t362*_t911*_t925 - _t456*_t880 - _t456*_t903 + _t465*_t880 - 0.7e1 / 0.48e2*_t842 + _t843*(-_t812 - _t819) + (0.35e2 / 0.72e2)*_t846 - 0.7e1 / 0.48e2*_t849 - _t853*_t855 + (0.119e3 / 0.1152e4)*_t859 - _t860*_t861 + _t861*_t907 - _t862*_t863 + _t862*_t867 - _t863*_t879 + _t864*_t866 - _t866*_t886 + _t867*_t879 + (0.119e3 / 0.1152e4)*_t869 + _t875*(_t871 + (0.1e1 / 0.128e3)*_t873) - 0.119e3 / 0.1152e4*_t876 - _t877*_t878 + _t878*_t924 - _t880*_t883 + _t882*_t908*_t915 + _t906*(-0.5e1 / 0.2e1*_t274 - 0.5e1 / 0.2e1*_t278) - _t910*_t912 - _t912*_t913 + _t914*_t920 + _t923*(-0.3e1*_t93 - 0.3e1*_t96) + _t928;
  const double _t930 = _t377*_t480;
  const double _t931 = _t377*_t880;
  const double _t932 = 0.6e1*_t881;
  const double _t933 = _t63*_t932;
  const double _t934 = _t123*_t50;
  const double _t935 = _t378*_t934;
  const double _t936 = 0.6e1*_t352;
  const double _t937 = _t378*_t50;
  const double _t938 = _t120*_t473;
  const double _t939 = -0.1e1 / 0.4608e4*_t870;
  const double _t940 = -_t119 + _t46*_t48*_t49*(-_t113 - _t918);
  const double _t941 = _t133*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t139;
  const double _t942 = (0.1e1 / 0.48e2)*_t108*_t12*_t303 + _t110*_t111*_t323 + _t314*((0.1e1 / 0.768e3)*_t873 + _t939) - _t456*_t940 + _t941;
  const double _t943 = _t327*_t480;
  const double _t944 = _t63*_t936;
  const double _t945 = _t124*_t62;
  const double _t946 = _t347*_t480;
  const double _t947 = 0.3e1*_t53;
  const double _t948 = _t115*_t391;
  const double _t949 = _t107*_t948;
  const double _t950 = _t386*_t389;
  const double _t951 = _t107*_t392;
  const double _t952 = _t331*_t394;
  const double _t953 = 0.3e1*_t151;
  const double _t954 = _t151*_t387;
  const double _t955 = _t71/(_t152 * _t152 * _t152);
  const double _t956 = _t954*_t955;
  const double _t957 = _t153*_t23*_t70;
  const double _t958 = _t107*_t957;
  const double _t959 = _t115*_t958;
  const double _t960 = _t155*_t388;
  const double _t961 = _t115*_t960;
  const double _t962 = _t184*_t286;
  const double _t963 = _t141*_t419;
  const double _t964 = _t286*_t423;
  const double _t965 = 0.2e1*_t793;
  const double _t966 = _t143*_t188;
  const double _t967 = 0.2e1*_t966;
  const double _t968 = _t149*_t169;
  const double _t969 = 0.2e1*_t427;
  const double _t970 = _t148*_t184;
  const double _t971 = _t148*_t427;
  const double _t972 = _t141*_t63;
  const double _t973 = 0.2e1*_t972;
  const double _t974 = _t169*_t376;
  const double _t975 = _hc3[2]*_t414;
  const double _t976 = _hc3[6]*_t167 - _t798;
  const double _t977 = -_t81*_t976;
  const double _t978 = _t803 - _t81*(_hc1[8]*_t167 + _t804);
  const double _t983 = _hc1[1]*(_t101*(-0.1e1 / 0.2e1*_t979 - 0.1e1 / 0.2e1*_t980) + _t266*_t407 + _t279*_t31*_t501 + _t283*_t432 + _t31*_t413*_t820 + (0.91e2 / 0.216e3)*_t806 - _t807*_t87 - _t821*_t87 + _t825*_t981 + _t982) + _t102*(_t802 + _t975 + _t977) + _t254*_t262 + _t254*_t416 + _t264*_t414 + _t284*_t415 + _t796 - _t81*(_hc1[5]*_t414 + _t102*_t976 + _t978);
  const double _t984 = _t50*_t983;
  const double _t985 = 0.3e1*_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t62 - 0.3e1*_t186 - 0.3e1*_t187;
  const double _t986 = _t104*_t466;
  const double _t987 = 0.2e1*_t466;
  const double _t988 = _t427*_t471;
  const double _t989 = 0.2e1*_t486;
  const double _t990 = 0.2e1*_t468;
  const double _t991 = _t464*_t838;
  const double _t992 = 0.2e1*_t484;
  const double _t997 = _t312*_t56;
  const double _t998 = _t418*_t997;
  const double _t1001 = _t316*_t437;
  const double _t1002 = _t1001*_t318;
  const double _t1003 = _t312*_t435;
  const double _t1004 = _t1003*_t103;
  const double _t1005 = _t168*_t312;
  const double _t1006 = _t1005*_t317;
  const double _t1007 = _t320*_t864;
  const double _t1008 = _hc1[0]*_t1000;
  const double _t1009 = -0.1e1 / 0.2304e4*_t870;
  const double _t1010 = _hc1[1]*(_t872*(-0.1e1 / 0.24e2*_t162 - 0.1e1 / 0.24e2*_t164) + _t88);
  const double _t1011 = _t459*_t55;
  const double _t1012 = _t110*_t318;
  const double _t1013 = _t1011*_t1012;
  const double _t1014 = _t328*_t455;
  const double _t1015 = _t320*_t418;
  const double _t1019 = _t1018*_t114;
  const double _t1022 = _hc0[6]*_t159 + _t898;
  const double _t1023 = -_t81*(_hc0[8]*_t159 + _t897) + _t896;
  const double _t1024 = _hc0[3]*_t159 + _t901;
  const double _t1025 = -_t1022*_t81 + _t900;
  const double _t1026 = _hc0[1]*_t1021 + _t243*_t340 + _t244*_t448 + _t254*_t338 + _t254*_t449 + _t77*(_hc0[2]*_t243 + _t1024*_t77 + _t1025) - _t81*(_hc0[5]*_t243 + _t1022*_t77 + _t1023) + _t895;
  const double _t1027 = _t1016*_t118 - _t1017*_t334 - _t1019*_t1020 - _t1026*_t51 - _t174*_t890 - _t332*_t446 - _t332*_t453 - _t341*_t444 - _t437*_t888 - _t442*_t889 - 0.2e1*_t451*_t891 - _t459*_t893;
  const double _t1028 = _t1010 + _t85;
  const double _t1030 = _t1029*_t181;
  const double _t1031 = _t352*_t464;
  const double _t1032 = (0.7e1 / 0.288e3)*_hc1[0]*_t1031*_t127*_t854;
  const double _t1033 = _hc0[1]*(_t74 + _t917);
  const double _t1034 = -_t178 + _t46*_t48*_t49*(-_t1033 - _t113);
  const double _t1035 = _t437*_t532;
  const double _t1036 = _t123*_t455;
  const double _t1037 = _t1036*_t364;
  const double _t1038 = _t173*_t365;
  const double _t1039 = _t321*_t463;
  const double _t1040 = -0.2e1*_t443 - 0.2e1*_t445 - 0.2e1*_t447 - 0.2e1*_t452 - 0.2e1*_t454;
  const double _t1041 = 0.2e1*_t178;
  const double _t1042 = -_t1041 + _t46*_t48*_t49*(-0.2e1*_t1033 - _t916);
  const double _t1043 = _t179*_t465;
  const double _t1045 = _t367*_t459;
  const double _t1046 = _t126*_t180;
  const double _t1047 = _t1000*_t434 + _t1001*_t321 - _t1002 - _t1004 + _t1005*_t128 - _t1006 + _t1007*_t418 - _t1008*_t181 + _t1008*_t435 + _t1011*_t110*_t321 + _t1012*_t365 + _t1012*_t463 - _t1013 + _t1014*_t318 - _t1014*_t321 - _t1015*_t886 - _t1027*_t456 - _t1028*_t1029*_t329 + _t103*_t181*_t312 - _t1030*_t285 + (0.1e1 / 0.192e3)*_t1031*_t319*_t355 + (0.1e1 / 0.192e3)*_t1031*_t364*_t58*_t908 - _t1032 - _t1034*_t327*_t883 - _t1034*_t330 + _t1034*_t357 - _t1035*_t365 - _t1037*_t367 + _t1038*_t318 - _t1038*_t321 - _t1039*_t110 - _t1040*_t130 + _t1040*_t920 + _t1042*_t357 + _t1043*_t347 + _t1044*_t923 - _t1045*_t925 - _t1046*_t326*_t362 - _t179*_t325 + _t179*_t363 - _t179*_t368 - _t183*_t347 + _t285*_t438*_t57 + _t302*_t306*_t515 + _t306*_t432*_t850 - _t312*_t860 + _t312*_t907 + _t315*_t983 - _t318*_t877 - _t322*_t326*_t463 + _t322*_t460 + _t324*(-0.2e1*_t979 - 0.2e1*_t980) + _t329*_t436 + _t349*_t436 - _t349*_t440 + _t358*_t361*_t437 - _t433*_t853 - _t436*_t862 - _t436*_t879 + _t440*_t862 + _t440*_t879 + _t442*_t852 - _t461*_t910 - _t461*_t913 - _t519*_t924 + _t533*_t915 - 0.7e1 / 0.144e3*_t842 + _t843*(-_t979 - _t980) + (0.35e2 / 0.108e3)*_t846 - 0.7e1 / 0.144e3*_t849 + _t857*_t999 + (0.119e3 / 0.1728e4)*_t859 + (0.119e3 / 0.1728e4)*_t869 + _t875*(_t1009 + (0.1e1 / 0.384e3)*_t1010) - 0.119e3 / 0.1728e4*_t876 + _t906*(-0.5e1 / 0.2e1*_t410 - 0.5e1 / 0.2e1*_t412) + _t928 - _t993 + (0.35e2 / 0.216e3)*_t995 - _t996 - _t998;
  const double _t1048 = _t179*_t475;
  const double _t1049 = _t179*_t473;
  const double _t1050 = _t123*_t469;
  const double _t1051 = 0.2e1*_t455;
  const double _t1052 = -_t1034*_t456 + _t111*_t173*_t323 + (0.1e1 / 0.48e2)*_t12*_t172*_t303 + _t314*((0.1e1 / 0.768e3)*_t1010 + _t939) + _t941;
  const double _t1053 = _t180*_t62;
  const double _t1054 = 0.2e1*_t419;
  const double _t1055 = 0.2e1*_t124;
  const double _t1056 = 0.2e1*_t288;
  const double _t1057 = _t455*_t480;
  const double _t1058 = _t387*_t389;
  const double _t1059 = _t394*_t441;
  const double _t1060 = 0.2e1*_t395;
  const double _t1061 = _t115*_t191;
  const double _t1062 = -0.2e1*_t170 - 0.2e1*_t185 - 0.2e1*_t190;
  const double _t1063 = _t176*_t960;
  const double _t1064 = _t171*_t957;
  const double _t1065 = _t1064*_t115;
  const double _t1066 = _t396*_t489;
  const double _t1067 = _hc2[9]*_t159 - _t768;
  const double _t1068 = _hc2[8]*_t159 - _t769;
  const double _t1069 = _hc2[15]*_t159 - _t771;
  const double _t1070 = -_t1068*_t245 - _t1069*_t81 + _t774;
  const double _t1071 = _hc2[14]*_t159 - _t778;
  const double _t1072 = -_t1071*_t81 - _t245*(_hc2[6]*_t159 - _t777) + _t780;
  const double _t1073 = -_t1071*_t245 + _t783 - _t81*(_hc2[18]*_t159 - _t782);
  const double _t1074 = _t192*_t5;
  const double _t1075 = 0.2e1*_t490;
  const double _t1076 = 0.2e1*_t403;
  const double _t1077 = _hc2[0]*_t1075 + _t1076*_t72 + 0.2e1*_t405 + 0.2e1*_t406;
  const double _t1078 = _t160*_t192;
  const double _t1079 = _hc0[2]*_t491 + _t1024*_t159 + _t1025;
  const double _t1080 = _hc0[1]*_t242;
  const double _t1081 = _hc0[1]*_t766;
  const double _t1082 = _t141*_t504;
  const double _t1083 = _t184*_t419;
  const double _t1084 = _t419*_t423;
  const double _t1085 = 0.2e1*_t422;
  const double _t1086 = _t188*_t427;
  const double _t1096 = _hc3[6]*_t167;
  const double _t1097 = _hc3[2]*_t502;
  const double _t1098 = -_t1096*_t81 + _t1097 + _t800 + _t977;
  const double _t1099 = 0.2e1*_t415;
  const double _t1100 = _t416*_t784 + _t796 - _t81*(_hc1[5]*_t502 + _t167*_t976 + _t978);
  const double _t1101 = _hc1[1]*(_t101*(-0.1e1 / 0.2e1*_t1088 - 0.1e1 / 0.2e1*_t1091) - _t1087*_t87 + (0.91e2 / 0.216e3)*_t1092 - _t1093*_t87 + _t1094*_t413 + _t1095*_t824 + _t266*_t268 + _t283*_t512 + _t982) + _t102*_t1098 + _t1099*_t414 + _t1100;
  const double _t1102 = _t1101*_t50;
  const double _t1103 = _t63*_t970;
  const double _t1104 = _t104*_t534;
  const double _t1105 = _t426*_t985;
  const double _t1106 = _t169*_t466;
  const double _t1107 = 0.4e1*_hc1[0]*_t121*_t122*_t179*_t184*_t46*_t49 + 0.2e1*_hc1[0]*_t121*_t122*_t377*_t46*_t49*_t520 + 0.2e1*_hc1[0]*_t121*_t122*_t46*_t49*_t529*_t62 + 0.4e1*_t121*_t122*_t168*_t179*_t46*_t49*_t62 - _t505*_t839 - _t535*_t63*_t838 - 0.2e1*_t538 - 0.2e1*_t539;
  const double _t1110 = _t316*_t518;
  const double _t1111 = _t1011*_t173;
  const double _t1113 = _t181*_t868;
  const double _t1114 = _t127*_t530;
  const double _t1115 = _t123*_t364;
  const double _t1116 = _t1115*_t462;
  const double _t1117 = _t328*_t520;
  const double _t1118 = _t110*_t463;
  const double _t1119 = -_t1041 - 0.2e1*_t175;
  const double _t1120 = _t328*_t529;
  const double _t1121 = _t503*_t56;
  const double _t1122 = _t111*_t886;
  const double _t1123 = _t181*_t57;
  const double _t1125 = _t1018*_t174;
  const double _t1126 = _t459*_t892;
  const double _t1127 = _t81*(_hc0[5]*_t491 + _t1022*_t159 + _t1023);
  const double _t1128 = -_t1017*_t446 - _t1017*_t453 - _t1019*_t177 - _t1020*_t1125 + _t1124*_t118 - _t1126*_t999 - _t334*_t523 - _t451*_t525 - _t51*((0.4e1 / 0.9e1)*_t1*_t3*_t36*_t449 + _t1079*_t77 - _t1080 - _t1081 - _t1127 + 0.4e1*_t241*_t448*_t9 - _t894) - _t518*_t888 - _t526*_t891;
  const double _t1129 = (0.1e1 / 0.768e3)*_hc1[0]*_t1044*_t110*_t41*_t43*_t44*_t458*_t46*_t53*_t57*_t921 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t110*_t121*_t122*_t135*_t179*_t41*_t43*_t44*_t46 + (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t110*_t350*_t351*_t41*_t43*_t44*_t46*_t520*_t57 + (0.119e3 / 0.3456e4)*_hc1[0]*_t109*_t110*_t373*_t41*_t43*_t44*_t46*_t53 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t120*_t121*_t122*_t135*_t173*_t41*_t43*_t44*_t46 + (0.1e1 / 0.192e3)*_hc1[0]*_t109*_t120*_t173*_t179*_t350*_t351*_t41*_t43*_t44*_t46*_t57 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t121*_t122*_t135*_t173*_t179*_t41*_t43*_t44*_t46 + (0.119e3 / 0.1728e4)*_hc1[0]*_t109*_t173*_t373*_t41*_t43*_t44*_t46*_t53 + (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t41*_t43*_t44*_t46*_t53*_t57*(-0.2e1*_t1088 - 0.2e1*_t1091) + (0.1e1 / 0.768e3)*_hc1[0]*_t110*_t1112*_t359*_t41*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.384e3)*_hc1[0]*_t1119*_t120*_t179*_t350*_t351*_t41*_t42*_t43*_t44*_t46*_t57 + (0.7e1 / 0.576e3)*_hc1[0]*_t120*_t121*_t122*_t135*_t179*_t41*_t42*_t43*_t44*_t46 + (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t350*_t351*_t41*_t42*_t43*_t44*_t46*_t529*_t57 + (0.7e1 / 0.576e3)*_hc1[0]*_t121*_t122*_t135*_t41*_t42*_t43*_t44*_t455*_t46 + (0.7e1 / 0.1152e4)*_hc1[0]*_t121*_t122*_t135*_t41*_t42*_t43*_t44*_t46*_t520 + (0.7e1 / 0.1152e4)*_hc1[0]*_t121*_t122*_t135*_t41*_t42*_t43*_t44*_t46*_t529 + (0.1e1 / 0.192e3)*_hc1[0]*_t179*_t350*_t351*_t41*_t42*_t43*_t44*_t455*_t46*_t57 + (0.1e1 / 0.384e3)*_hc1[0]*_t350*_t351*_t41*_t42*_t43*_t44*_t46*_t520*_t57*_t940 + (0.1e1 / 0.384e3)*_hc1[0]*_t359*_t41*_t43*_t437*_t44*_t458*_t46*_t53*_t57 - _t1002 - _t1003*_t168 - _t1004 - _t1006 - _t1008*_t128 - _t1013 - _t1014*_t519 - _t1015*_t1123 - _t1029*_t1117*_t884 + (0.1e1 / 0.768e3)*_t103*_t109*_t41*_t43*_t44*_t46*_t518*_t53*_t57 + (0.7e1 / 0.576e3)*_t103*_t121*_t122*_t135*_t179*_t41*_t42*_t43*_t44*_t46 + (0.1e1 / 0.768e3)*_t103*_t173*_t359*_t41*_t43*_t44*_t458*_t46*_t53*_t57 + (0.119e3 / 0.3456e4)*_t103*_t373*_t41*_t42*_t43*_t44*_t46*_t53 - _t1032 - _t1035*_t463 - _t1037*_t533 - _t1038*_t519 - _t1039*_t173 - _t1045*_t1046 + (0.1e1 / 0.48e2)*_t108*_t109*_t12*_t173*_t177*_t2*_t36*_t37 + (0.1e1 / 0.48e2)*_t108*_t12*_t2*_t36*_t37*_t42*_t523 + (0.35e2 / 0.216e3)*_t108*_t12*_t2*_t369*_t37*_t48 + (0.1e1 / 0.768e3)*_t109*_t110*_t41*_t43*_t44*_t46*_t503*_t53*_t57 + (0.1e1 / 0.384e3)*_t109*_t168*_t41*_t43*_t437*_t44*_t46*_t53*_t57 + (0.1e1 / 0.384e3)*_t109*_t173*_t41*_t418*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.384e3)*_t110*_t168*_t359*_t41*_t43*_t44*_t458*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_t1101*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - 0.7e1 / 0.144e3*_t1108 - 0.7e1 / 0.144e3*_t1109 - _t1110*_t436 - _t1111*_t436 - 0.119e3 / 0.1728e4*_t1113 - _t1114*_t318 - _t1116*_t520 - _t1116*_t529 - _t1118*_t519 - _t1120*_t457 - _t1121*_t433 - _t1122*_t503 - _t1128*_t456 + (0.35e2 / 0.108e3)*_t12*_t172*_t2*_t369*_t37*_t48 + (0.1e1 / 0.24e2)*_t12*_t177*_t2*_t36*_t37*_t42*_t432 + (0.1e1 / 0.48e2)*_t12*_t2*_t36*_t37*_t48*(-_t1088 - _t1091) + (0.7e1 / 0.576e3)*_t120*_t121*_t122*_t135*_t168*_t41*_t42*_t43*_t44*_t46 + (0.1e1 / 0.192e3)*_t120*_t168*_t179*_t350*_t351*_t41*_t42*_t43*_t44*_t46*_t57 + (0.7e1 / 0.576e3)*_t121*_t122*_t135*_t168*_t179*_t41*_t42*_t43*_t44*_t46 - _t128*_t179*_t519 - _t130*_t529 + (0.119e3 / 0.1728e4)*_t168*_t373*_t41*_t42*_t43*_t44*_t46*_t53 - _t179*_t365*_t533 - _t180*_t356*_t455 - _t326*_t365*_t518 + _t350*_t351*_t41*_t42*_t43*_t44*_t46*_t520*_t57*(_t1009 + (0.1e1 / 0.384e3)*_t873) - _t459*_t461*_t925 - _t520*_t883*_t940 - _t521*_t940 - _t926 - _t927 - _t993 - _t996 - _t998;
  const double _t1130 = _t535*_t884;
  const double _t1131 = _t123*_t467;
  const double _t1132 = _t480*_t520;
  const double _t1133 = 0.2e1*_t180;
  const double _t1134 = _t184*_t63;
  const double _t1135 = _t480*_t529;
  const double _t1136 = _t394*_t522;
  const double _t1137 = -_t541;
  const double _t1139 = 0.2e1*_t191;
  const double _t1140 = _t389*_t487;
  const double _t1141 = 0.2e1*_t543;
  const double _t1142 = _t1064*_t176;
  const double _t1143 = _t489*_t955;
  const double _t1144 = _t1062*_t1143;
  const double _t1145 = _t1061*_t960;
  const double _t1146 = -_t1127 + _t449*_t784 + _t895;
  const double _t1147 = _t81*(_hc2[13]*_t491 + _t1069*_t159 + _t1073);
  const double _t1148 = _hc2[5]*_t491;
  const double _t1149 = _t245*(_t1068*_t159 + _t1072 + _t1148);
  const double _t1150 = _hc2[7]*_t491 + _t1067*_t159 + _t1070;
  const double _t1153 = _t184*_t504;
  const double _t1154 = 0.3e1*_t504;
  const double _t1155 = _t184*_t422;
  const double _t1158 = _hc1[1]*(_t101*(-0.1e1 / 0.2e1*_t1156 - 0.1e1 / 0.2e1*_t1157) - _t1087*_t808 + (0.91e2 / 0.144e3)*_t1092 - _t1093*_t808 + _t1094*_t499 + _t1095*_t500*_t823 + _t282*_t500*_t512 + _t805) + _t1098*_t167 + _t1099*_t502 + _t1100;
  const double _t1159 = _t1158*_t50;
  const double _t1160 = 0.3e1*_t1086;
  const double _t1161 = _t169*_t534;
  const double _t1162 = _t509*_t833;
  const double _t1163 = 0.3e1*_t534;
  const double _t1164 = 0.3e1*_t540;
  const double _t1167 = _t168*_t861;
  const double _t1168 = _t503*_t885;
  const double _t1169 = _t439*_t865;
  const double _t1170 = (_t179 * _t179 * _t179);
  const double _t1172 = _hc0[1]*_t1151 + _t1079*_t159 + _t1146 + _t1152*_t448;
  const double _t1173 = -0.3e1*_t1125*_t177 - _t1126*_t1166 + _t1171*_t118 - _t1172*_t51 - _t177*_t344*_t518 - 0.3e1*_t444*_t526 - 0.3e1*_t446*_t523 - 0.2e1*_t453*_t523;
  const double _t1174 = _t173*_t463;
  const double _t1175 = _t173*_t911;
  const double _t1176 = _t1115*_t1175;
  const double _t1177 = -0.4e1*_t174*_t444 - 0.2e1*_t524 - 0.2e1*_t527 - 0.2e1*_t528;
  const double _t1179 = -_t1028*_t1117*_t885 + _t1042*_t531 + _t1043*_t1177 + _t1043*_t529 + _t1044*_t1178*_t358 - _t1046*_t1175*_t459 - 0.7e1 / 0.48e2*_t1108 - 0.7e1 / 0.48e2*_t1109 + _t1110*_t1169 - _t1110*_t863 + _t1111*_t1169 - _t1111*_t863 + _t1112*_t461*_t905 - 0.119e3 / 0.1152e4*_t1113 - _t1114*_t878 + _t1117*_t863 - _t1120*_t1169 + _t1120*_t863 - _t1121*_t855 + _t1158*_t315 + _t1165*_t1166*_t856 + _t1165*_t307*_t523 + _t1167*_t181 - _t1167*_t435 - _t1168*_t181 + _t1168*_t435 - _t1170*_t456 + _t1170*_t465 - _t1170*_t883 - _t1173*_t456 - 0.1e1 / 0.128e3*_t1174*_t41*_t439 + _t1174*_t878 - _t1176*_t520 - _t1176*_t529 - _t1177*_t183 + _t173*_t364*_t41*_t530*_t882 - _t183*_t529 + _t324*(-0.2e1*_t1156 - 0.2e1*_t1157) + (0.119e3 / 0.1152e4)*_t434*_t858 + (0.119e3 / 0.1152e4)*_t435*_t868 + _t459*_t518*_t904 - _t463*_t518*_t911 + _t512*_t515*_t851 + _t530*_t874*((0.1e1 / 0.128e3)*_t1010 + _t871) + _t843*(-_t1156 - _t1157) + _t928 + (0.35e2 / 0.72e2)*_t995;
  const double _t1180 = _t1170*_t377;
  const double _t1181 = _t1028*_t535;
  const double _t1182 = _t389*_t489;
  const double _t1183 = 0.3e1*_t191;
  const double _t1188 = _hc2[14]*_t1187 + _hc2[5]*_t1185 + _hc2[6]*_t1184;
  const double _t1189 = _hc2[12]*_t1187 + _hc2[2]*_t1185 + _hc2[3]*_t1184;
  const double _t1191 = _t1190*_t776;
  const double _t1192 = _hc2[11]*_t1185 + _hc2[12]*_t1184 + _hc2[17]*_t1187;
  const double _t1193 = _hc2[2]*_t57;
  const double _t1194 = _t4*_t593*_t598;
  const double _t1195 = (0.14e2 / 0.9e1)*_t1193 + (0.1e1 / 0.9e1)*_t1194 + (0.14e2 / 0.9e1)*_t131*_t195;
  const double _t1196 = _t225*_t83;
  const double _t1197 = _t256*_t5;
  const double _t1198 = _t195*_t32;
  const double _t1199 = _t1198*_t157;
  const double _t1200 = 0.2e1*_t789;
  const double _t1201 = 0.2e1*_t604;
  const double _t1202 = -0.2e1*_t218 - 0.2e1*_t223 - _t228;
  const double _t1203 = _t217*_t286;
  const double _t1204 = _t141*_t568;
  const double _t1205 = _t143*_t222;
  const double _t1206 = _t550*_t611;
  const double _t1207 = _t1206*_t552/pow(_t5, 0.7e1 / 0.2e1);
  const double _t1208 = (0.1e1 / 0.36e2)*_t1207;
  const double _t1209 = _hc3[6]*_t555;
  const double _t1210 = -_t1209*_t554;
  const double _t1211 = _hc3[2]*_t564;
  const double _t1218 = _hc1[8]*_t555;
  const double _t1219 = -_t1218*_t554;
  const double _t1221 = _hc1[1]*(_t1212 + _t1214 + _t1216*_t1217 + _t279*_t645) + _t102*(_t1210 + _t1211) + _t1208 + _t1220*_t797 + _t264*_t564 - _t81*(_hc1[5]*_t564 + _t1219 + _t1220*_t801);
  const double _t1222 = _t1221*_t50;
  const double _t1223 = _t104*_t583;
  const double _t1224 = _t293*_t584;
  const double _t1225 = 0.2e1*_t828;
  const double _t1226 = _t204*_t793;
  const double _t1227 = _t1224*_t148;
  const double _t1228 = _t203*_t204;
  const double _t1229 = _t149*_t295;
  const double _t1230 = 0.2e1*_t425;
  const double _t1231 = _t220*_t30;
  const double _t1232 = _t1231*_t202;
  const double _t1233 = -0.1e1 / 0.8e1*_t1232 - 0.3e1*_t221;
  const double _t1234 = _t203*_t376;
  const double _t1235 = 0.2e1*_t424;
  const double _t1236 = _t385*_t423;
  const double _t1237 = _t310*_t311;
  const double _t1238 = (0.1e1 / 0.768e3)*_t313;
  const double _t1239 = _t1238*_t285;
  const double _t1240 = _t216*_t317;
  const double _t1241 = _hc1[0]*_t311;
  const double _t1242 = _hc1[1]*_t696;
  const double _t1245 = _t110*_t1242*_t1244;
  const double _t1246 = (0.7e1 / 0.4608e4)*_t1245;
  const double _t1247 = (0.1e1 / 0.384e3)*_t319;
  const double _t1248 = _t322*_t323;
  const double _t1249 = _t1242*_t322;
  const double _t1250 = _t320*_t886;
  const double _t1251 = _t128*_t216;
  const double _t1252 = _t572*_t58;
  const double _t1253 = _t574*_t575;
  const double _t1254 = _t354*_t877;
  const double _t1255 = _t575*_t622;
  const double _t1256 = _t213*_t360*_t922;
  const double _t1257 = _t1244*_t576;
  const double _t1258 = _t365*_t366;
  const double _t1259 = _t124*_t359;
  const double _t1260 = _t1259*_t204;
  const double _t1261 = _t110*_t1260;
  const double _t1262 = _t136*_t374;
  const double _t1264 = _t1263*_t580;
  const double _t1265 = _t1262*_t216 + (0.119e3 / 0.27648e5)*_t1264 + _t371;
  const double _t1266 = _t1007*_t567 + _t1221*_t315 - _t1237*_t216 + _t1239*_t216 - _t1240*_t1241 + _t1240*_t1247 + _t1241*_t1251 - _t1246 - _t1247*_t1251 + _t1248*_t572 + _t1249*_t574 - _t1250*_t567 - _t1252*_t329 - _t1252*_t349 + _t1252*_t879 - _t1253*_t348 - _t1253*_t909 + _t1254*_t216 + _t1255*_t353 + _t1256*_t574 + (0.7e1 / 0.4608e4)*_t1257 - _t1258*_t216 - _t1261*_t622 + _t1265 - _t300 + _t305 + (0.1e1 / 0.48e2)*_t309 - _t567*_t997;
  const double _t1267 = _t385*_t718;
  const double _t1268 = _t352*_t378;
  const double _t1269 = _t217*_t63;
  const double _t1270 = _t327*_t380;
  const double _t1271 = 0.2e1*_t1196 + _t1197*_t225 + _t1199 + _t1200*_t601 + _t1201*_t591 + _t197*(_t1058*_t590 + _t1060*_t590 + _t1202*_t956 + _t154*(_t105*_t1222 + _t1056*_t1205 + _t1203*_t66 + _t1204*_t287 + _t1223*_t287 + _t1224*_t1225 + _t1226*_t619 + _t1227*_t973 + _t1228*_t1229 + _t1228*_t1236 + _t1230*_t583 + _t1233*_t835 + _t1234*_t570 + _t1235*_t589 + _t1266*_t67 + _t1267*_t584 + _t189*(0.2e1*_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t583 + _hc1[0]*_t121*_t122*_t217*_t327*_t46*_t49 + _hc1[0]*_t121*_t122*_t217*_t347*_t46*_t49 + (0.1e1 / 0.12e2)*_hc1[1]*_t120*_t121*_t122*_t141*_t194*_t199*_t24*_t25*_t30*_t46 + (0.1e1 / 0.24e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t327*_t377*_t46 + (0.1e1 / 0.24e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t347*_t46*_t62 + 0.2e1*_t103*_t120*_t121*_t122*_t217*_t46*_t49 + 0.2e1*_t120*_t121*_t122*_t46*_t49*_t567*_t62 - _t1203*_t53 - _t1204*_t383 - _t1222*_t64 - _t1223*_t383 - _t1234*_t213 - _t1266*_t146 - _t1268*_t724 - _t1269*_t1270) + _t217*_t830 + _t222*_t964 + _t290*_t568 + _t292*_t589 + _t376*_t737 + _t385*_t716 + _t548*_t965 + _t585*(0.2e1*_hc1[0]*_t120*_t121*_t122*_t217*_t46*_t49 - 0.2e1*_t586 - 0.2e1*_t587 - 0.2e1*_t588 - _t632) + _t589*_t840) + _t224*_t952 + _t224*_t959 - _t390*_t590 + _t396*_t547*_t961 + _t547*_t950) + _t397*_t603 + _t404*(-_t1185*_t249 + (0.1e1 / 0.2e1)*_t1191 + _t1195 - _t245*((0.1e1 / 0.2e1)*_hc2[6]*_t194*_t32*_t77 - _t1189) + _t77*((0.1e1 / 0.2e1)*_hc2[8]*_t194*_t32*_t77 - _t1188) - _t81*((0.1e1 / 0.2e1)*_hc2[14]*_t194*_t32*_t77 - _t1192)) + 0.2e1*_t592 + 0.2e1*_t602;
  const double _t1275 = _hc2[14]*_t1274 + _hc2[5]*_t1273 + _hc2[6]*_t1272;
  const double _t1276 = _hc2[12]*_t1274 + _hc2[2]*_t1273 + _hc2[3]*_t1272;
  const double _t1277 = _hc2[11]*_t1273 + _hc2[12]*_t1272 + _hc2[17]*_t1274;
  const double _t1278 = (0.28e2 / 0.9e1)*_t1193 + (0.2e1 / 0.9e1)*_t1194 + _t195*_t252;
  const double _t1279 = _t239*_t83;
  const double _t1280 = _t609*_t961;
  const double _t1281 = -_t205*_t627 - 0.2e1*_t233 - 0.2e1*_t237;
  const double _t1282 = _t232*_t286;
  const double _t1283 = _t141*_t618;
  const double _t1284 = _t143*_t236;
  const double _t1285 = (0.1e1 / 0.18e2)*_t1207;
  const double _t1287 = -_t1209*_t1286;
  const double _t1288 = _hc3[2]*_t616;
  const double _t1290 = -_t1218*_t1286;
  const double _t1292 = _hc1[1]*(-_t1213*_t269 + _t1216*_t280 + _t1289 + _t279*_t615) + _t102*(_t1287 + _t1288) + _t1285 + _t1291*_t797 + _t264*_t616 - _t81*(_hc1[5]*_t616 + _t1290 + _t1291*_t801);
  const double _t1293 = _t1292*_t50;
  const double _t1294 = _t104*_t625;
  const double _t1295 = _t293*_t628;
  const double _t1296 = _t141*_t627;
  const double _t1297 = _t1295*_t148;
  const double _t1298 = -0.1e1 / 0.4e1*_t1232 - 0.3e1*_t235;
  const double _t1299 = _t227*_t376;
  const double _t1300 = _t213*_t627;
  const double _t1301 = _t144*_t232;
  const double _t1302 = _t231*_t317;
  const double _t1303 = _t128*_t231;
  const double _t1304 = _t58*_t620;
  const double _t1306 = _t1305*_t575;
  const double _t1307 = _t1262*_t231 + (0.119e3 / 0.13824e5)*_t1264 + (0.35e2 / 0.108e3)*_t370;
  const double _t1308 = _t1007*_t617 - _t1237*_t231 + _t1239*_t231 - _t1241*_t1302 + _t1241*_t1303 - 0.7e1 / 0.2304e4*_t1245 + _t1247*_t1302 - _t1247*_t1303 + _t1248*_t620 + _t1249*_t622 - _t1250*_t617 + _t1254*_t231 - _t1255*_t348 - _t1255*_t909 + _t1256*_t622 + (0.7e1 / 0.2304e4)*_t1257 - _t1258*_t231 - _t1261*_t1305 + _t1292*_t315 - _t1304*_t329 - _t1304*_t349 + _t1304*_t879 + _t1306*_t353 + _t1307 - 0.7e1 / 0.36e2*_t299 + (0.1e1 / 0.24e2)*_t304 + (0.1e1 / 0.24e2)*_t309 - _t617*_t997;
  const double _t1309 = _t204*_t627;
  const double _t1310 = _t232*_t63;
  const double _t1311 = (0.1e1 / 0.2e1)*_hc2[8]*_t159*_t194*_t32 - _t1188;
  const double _t1312 = _hc2[5]*_t194*_t369*_t9;
  const double _t1313 = -_t1185*_t400 + _t1195 - _t245*((0.1e1 / 0.2e1)*_hc2[6]*_t159*_t194*_t32 - _t1189) - _t81*((0.1e1 / 0.2e1)*_hc2[14]*_t159*_t194*_t32 - _t1192);
  const double _t1314 = _t160*_t225;
  const double _t1315 = _t403*_t5;
  const double _t1316 = _t1198*_t192;
  const double _t1317 = _t1063*_t151;
  const double _t1318 = _t1143*_t151;
  const double _t1319 = -_t662;
  const double _t1320 = _t217*_t419;
  const double _t1321 = _t141*_t650;
  const double _t1322 = _t184*_t568;
  const double _t1323 = _t169*_t583;
  const double _t1324 = _t104*_t655;
  const double _t1327 = _hc3[2]*_t646;
  const double _t1328 = _t1210 + _t1327;
  const double _t1329 = _t1208 - _t81*(_hc1[5]*_t646 + _t1096*_t1220 + _t1219);
  const double _t1330 = _hc1[1]*(_t1212 - _t1213*_t559 + _t1217*_t1326 - _t1325*_t559 + _t413*_t645) + _t102*_t1328 + _t1220*_t975 + _t1329 + _t415*_t564;
  const double _t1331 = _t1330*_t50;
  const double _t1332 = _t1224*_t188;
  const double _t1333 = _t204*_t966;
  const double _t1334 = _t149*_t427;
  const double _t1335 = _t426*_t834;
  const double _t1336 = 0.2e1*_hc1[0]*_t121*_t122*_t179*_t217*_t46*_t49 - 0.2e1*_t658 - 0.2e1*_t659 - 0.2e1*_t660 - _t677;
  const double _t1337 = _t203*_t466;
  const double _t1338 = _t423*_t486;
  const double _t1339 = _t1242*_t1244*_t173;
  const double _t1341 = _hc1[0]*_t1340;
  const double _t1342 = _t216*_t435;
  const double _t1343 = _t216*_t434;
  const double _t1344 = _t1340*_t310;
  const double _t1345 = _t1260*_t173;
  const double _t1346 = _t180*_t359;
  const double _t1347 = _t1346*_t204;
  const double _t1348 = _t110*_t1347;
  const double _t1349 = _t128*_t439;
  const double _t1350 = _t181*_t319;
  const double _t1351 = _t433*_t56;
  const double _t1352 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t216*_t43*_t437*_t44*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_hc1[0]*_t110*_t216*_t359*_t43*_t44*_t458*_t46*_t53*_t57 + (0.7e1 / 0.1152e4)*_hc1[0]*_t120*_t121*_t122*_t135*_t216*_t42*_t43*_t44*_t46 + (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t179*_t216*_t350*_t351*_t42*_t43*_t44*_t46*_t57 + (0.7e1 / 0.1152e4)*_hc1[0]*_t121*_t122*_t135*_t179*_t216*_t42*_t43*_t44*_t46 + (0.119e3 / 0.3456e4)*_hc1[0]*_t216*_t373*_t42*_t43*_t44*_t46*_t53 + (0.7e1 / 0.9216e4)*_hc1[1]*_t109*_t120*_t121*_t122*_t206*_t210*_t211*_t46*_t579 + (0.1e1 / 0.3072e4)*_hc1[1]*_t109*_t120*_t179*_t206*_t207*_t210*_t211*_t350*_t351*_t46 + (0.7e1 / 0.9216e4)*_hc1[1]*_t109*_t121*_t122*_t179*_t206*_t210*_t211*_t46*_t579 + (0.119e3 / 0.27648e5)*_hc1[1]*_t109*_t1263*_t206*_t210*_t211*_t46*_t53 + (0.1e1 / 0.6144e4)*_hc1[1]*_t110*_t206*_t207*_t210*_t211*_t458*_t46*_t53*_t921 + (0.1e1 / 0.6144e4)*_hc1[1]*_t206*_t207*_t210*_t211*_t359*_t437*_t46*_t53 - _t1014*_t1252 + (0.1e1 / 0.768e3)*_t103*_t109*_t173*_t216*_t43*_t44*_t46*_t53*_t57 - _t1030*_t567 - _t1036*_t1253 - _t1038*_t1252 + (0.1e1 / 0.48e2)*_t108*_t177*_t2*_t36*_t37*_t42 + (0.1e1 / 0.768e3)*_t109*_t110*_t168*_t216*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_t109*_t110*_t41*_t43*_t44*_t46*_t53*_t57*_t649 + (0.1e1 / 0.768e3)*_t109*_t173*_t41*_t43*_t44*_t46*_t53*_t567*_t57 - _t1118*_t1252 - _t1122*_t649 - _t1240*_t1341 - 0.7e1 / 0.9216e4*_t1245 + (0.1e1 / 0.768e3)*_t1330*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - 0.7e1 / 0.9216e4*_t1339 - _t1340*_t1343 - _t1341*_t1342 - _t1344*_t216 - _t1345*_t574 - _t1348*_t574 - _t1349*_t572 - _t1350*_t572 - _t1351*_t567 - _t1351*_t649 - _t179*_t573 - _t179*_t577 + (0.35e2 / 0.216e3)*_t2*_t34*_t369*_t37 + (0.1e1 / 0.48e2)*_t2*_t36*_t37*_t432*_t48 + (0.1e1 / 0.768e3)*_t216*_t418*_t42*_t43*_t44*_t46*_t53*_t57 - _t429 - _t430;
  const double _t1353 = _t486*_t718;
  const double _t1354 = _t62*_t724;
  const double _t1355 = _t380*_t464;
  const double _t1356 = _t1036*_t62;
  const double _t1357 = _t180*_t204;
  const double _t1358 = _t124*_t204;
  const double _t1359 = _t1074*_t601 + _t1196 + (0.1e1 / 0.2e1)*_t1199 + _t1314 + _t1315*_t225 + (0.1e1 / 0.2e1)*_t1316 + _t197*(_t1059*_t224 + _t1065*_t224 + _t1140*_t547 + _t1145*_t547 + _t1182*_t590 + _t1202*_t1318 + _t1317*_t547 + _t1319*_t390 + _t154*(_t105*_t1331 + _t1084*_t222 + _t1103*_t1224 + _t1205*_t420 + _t1205*_t421 + _t1224*_t968 + _t1226*_t651 + _t1228*_t1334 + _t1228*_t1338 + _t1233*_t1335 + _t1269*_t971 + _t1320*_t66 + _t1321*_t66 + _t1322*_t66 + _t1323*_t66 + _t1324*_t66 + _t1332*_t469 + _t1332*_t972 + _t1333*_t569 + _t1336*_t585 + _t1337*_t570 + _t1352*_t67 + _t1353*_t584 + _t189*(-_t1031*_t1354 + _t1053*_t568 + _t1057*_t217 + _t1228*_t1356 + _t1228*_t179*_t945 + _t124*_t644 - _t1269*_t1355 - _t1320*_t53 - _t1321*_t53 - _t1322*_t53 - _t1323*_t53 - _t1324*_t53 - _t1331*_t64 - _t1337*_t213 - _t1352*_t146 + _t1357*_t569 + _t1358*_t651 + _t179*_t217*_t483 + _t180*_t548 + _t481*_t583 + _t483*_t655 + _t650*_t945) + _t289*_t650 + _t291*_t661 + _t424*_t661 + _t425*_t655 + _t466*_t737 + _t486*_t716 + _t506*_t589 + _t508*_t589 + _t548*_t966 + _t568*_t652 + _t583*_t656 + _t589*_t988 + _t644*_t793) + _t395*_t662 + _t488*_t590) + _t404*(_t1311*_t77 + _t1312 + _t1313) + _t490*_t603 + _t494*_t591 + _t592 + _t602 + _t604*_t663 + _t664 + _t665*_t789 + _t666;
  const double _t1360 = _hc2[8]*_t159*_t194*_t32 - _t1275;
  const double _t1361 = -_t1273*_t400 + _t1278 - _t245*(_hc2[6]*_t159*_t194*_t32 - _t1276) - _t81*(_hc2[14]*_t159*_t194*_t32 - _t1277);
  const double _t1362 = _t160*_t239;
  const double _t1363 = -_t679;
  const double _t1364 = _t232*_t419;
  const double _t1365 = _t141*_t671;
  const double _t1366 = _t184*_t618;
  const double _t1367 = _t169*_t625;
  const double _t1368 = _t104*_t673;
  const double _t1370 = _hc3[2]*_t669;
  const double _t1371 = _t1287 + _t1370;
  const double _t1372 = _t1285 - _t81*(_hc1[5]*_t669 + _t1096*_t1291 + _t1290);
  const double _t1373 = _hc1[1]*(_t1214 + _t1289 + _t1326*_t280 + _t1369 + _t413*_t615) + _t102*_t1371 + _t1291*_t975 + _t1372 + _t415*_t616;
  const double _t1374 = _t1373*_t50;
  const double _t1375 = _t1295*_t188;
  const double _t1376 = 0.2e1*_hc1[0]*_t121*_t122*_t179*_t232*_t46*_t49 + (0.1e1 / 0.6e1)*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t24*_t25*_t30*_t46*_t62 - _t1300*_t184 - 0.2e1*_t674 - 0.2e1*_t675 - 0.2e1*_t676;
  const double _t1377 = _t227*_t466;
  const double _t1378 = (0.7e1 / 0.4608e4)*_t1339;
  const double _t1379 = _t231*_t435;
  const double _t1380 = _t231*_t434;
  const double _t1381 = (0.1e1 / 0.768e3)*_hc1[0]*_t109*_t231*_t43*_t437*_t44*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_hc1[0]*_t110*_t231*_t359*_t43*_t44*_t458*_t46*_t53*_t57 + (0.7e1 / 0.1152e4)*_hc1[0]*_t120*_t121*_t122*_t135*_t231*_t42*_t43*_t44*_t46 + (0.1e1 / 0.384e3)*_hc1[0]*_t120*_t179*_t231*_t350*_t351*_t42*_t43*_t44*_t46*_t57 + (0.7e1 / 0.1152e4)*_hc1[0]*_t121*_t122*_t135*_t179*_t231*_t42*_t43*_t44*_t46 + (0.119e3 / 0.3456e4)*_hc1[0]*_t231*_t373*_t42*_t43*_t44*_t46*_t53 + (0.7e1 / 0.4608e4)*_hc1[1]*_t109*_t120*_t121*_t122*_t206*_t210*_t211*_t46*_t579 + (0.1e1 / 0.1536e4)*_hc1[1]*_t109*_t120*_t179*_t206*_t207*_t210*_t211*_t350*_t351*_t46 + (0.7e1 / 0.4608e4)*_hc1[1]*_t109*_t121*_t122*_t179*_t206*_t210*_t211*_t46*_t579 + (0.119e3 / 0.13824e5)*_hc1[1]*_t109*_t1263*_t206*_t210*_t211*_t46*_t53 + (0.1e1 / 0.3072e4)*_hc1[1]*_t110*_t206*_t207*_t210*_t211*_t458*_t46*_t53*_t921 + (0.1e1 / 0.3072e4)*_hc1[1]*_t206*_t207*_t210*_t211*_t359*_t437*_t46*_t53 - _t1014*_t1304 + (0.1e1 / 0.768e3)*_t103*_t109*_t173*_t231*_t43*_t44*_t46*_t53*_t57 - _t1030*_t617 - _t1036*_t1255 - _t1038*_t1304 + (0.1e1 / 0.24e2)*_t108*_t177*_t2*_t36*_t37*_t42 + (0.1e1 / 0.768e3)*_t109*_t110*_t168*_t231*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.768e3)*_t109*_t110*_t41*_t43*_t44*_t46*_t53*_t57*_t670 + (0.1e1 / 0.768e3)*_t109*_t173*_t41*_t43*_t44*_t46*_t53*_t57*_t617 - _t1118*_t1304 - _t1122*_t670 - _t1246 - _t1302*_t1341 - _t1340*_t1380 - _t1341*_t1379 - _t1344*_t231 - _t1345*_t622 - _t1348*_t622 - _t1349*_t620 - _t1350*_t620 - _t1351*_t617 - _t1351*_t670 + (0.1e1 / 0.768e3)*_t1373*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - _t1378 - _t179*_t621 - _t179*_t623 + (0.35e2 / 0.108e3)*_t2*_t34*_t369*_t37 + (0.1e1 / 0.24e2)*_t2*_t36*_t37*_t432*_t48 + (0.1e1 / 0.768e3)*_t231*_t418*_t42*_t43*_t44*_t46*_t53*_t57 - _t300 - _t510;
  const double _t1382 = _t1309*_t62;
  const double _t1383 = _t1148*_t1190;
  const double _t1384 = _t492*_t5;
  const double _t1385 = 0.2e1*_t1074;
  const double _t1386 = _t1143*_t191;
  const double _t1387 = _t389*_t541;
  const double _t1388 = _t217*_t504;
  const double _t1389 = _t184*_t650;
  const double _t1390 = _t423*_t504;
  const double _t1392 = _hc1[1]*(_t1212 + (0.1e1 / 0.24e2)*_t1326*_t1391 + _t1369 + _t499*_t645) + _t1097*_t1220 + _t1328*_t167 + _t1329 + _t415*_t646;
  const double _t1393 = _t1392*_t50;
  const double _t1394 = _t169*_t655;
  const double _t1395 = 0.2e1*_t652;
  const double _t1396 = _t1224*_t507;
  const double _t1397 = _t1086*_t62;
  const double _t1398 = 0.2e1*_t656;
  const double _t1399 = _t1162*_t426;
  const double _t1400 = _t203*_t534;
  const double _t1401 = 0.2e1*_t661;
  const double _t1402 = _t423*_t540;
  const double _t1403 = _t1238*_t503;
  const double _t1404 = _t517*_t57;
  const double _t1405 = (0.1e1 / 0.384e3)*_t439;
  const double _t1406 = _t323*_t518;
  const double _t1407 = _t1242*_t518;
  const double _t1408 = _t1123*_t320;
  const double _t1409 = _t181*_t216;
  const double _t1410 = _t123*_t1253;
  const double _t1411 = _t1114*_t354;
  const double _t1412 = _t1178*_t213;
  const double _t1413 = _t1244*_t654;
  const double _t1414 = _t1174*_t354;
  const double _t1415 = _t1347*_t173;
  const double _t1416 = _t1111*_t1252 - _t1117*_t1252 - _t1120*_t1252 - _t1241*_t1342 + _t1241*_t1409 + _t1255*_t530 + _t1265 + _t1342*_t1405 - _t1343*_t311 - _t1378 + _t1392*_t315 + _t1403*_t216 + _t1404*_t649 - _t1405*_t1409 + _t1406*_t572 + _t1407*_t574 - _t1408*_t649 - _t1410*_t520 - _t1410*_t529 + _t1411*_t216 + _t1412*_t574 + (0.7e1 / 0.4608e4)*_t1413 - _t1414*_t216 - _t1415*_t622 - _t510 + _t514 + (0.1e1 / 0.48e2)*_t516 - _t649*_t997;
  const double _t1417 = _t540*_t718;
  const double _t1418 = _t352*_t535;
  const double _t1419 = _t380*_t520;
  const double _t1420 = 0.2e1*_t1314 + _t1316 + _t1384*_t225 + _t1385*_t665 + _t197*(_t1063*_t1139*_t547 + _t1136*_t224 + _t1142*_t224 + _t1182*_t662 + _t1202*_t1386 + _t1319*_t542 + _t1387*_t547 + _t154*(_t105*_t1393 + _t1086*_t1269 + _t1134*_t1396 + _t1155*_t717 + _t1228*_t1397 + _t1228*_t1402 + _t1233*_t1399 + _t1333*_t672 + _t1336*_t657 + _t1388*_t66 + _t1389*_t287 + _t1390*_t222 + _t1394*_t287 + _t1395*_t650 + _t1396*_t467 + _t1398*_t655 + _t1400*_t570 + _t1401*_t506 + _t1401*_t508 + _t1416*_t67 + _t1417*_t584 + _t189*(0.2e1*_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t655 + _hc1[0]*_t121*_t122*_t217*_t46*_t49*_t520 + _hc1[0]*_t121*_t122*_t217*_t46*_t49*_t529 + (0.1e1 / 0.12e2)*_hc1[1]*_t121*_t122*_t179*_t184*_t194*_t199*_t24*_t25*_t30*_t46 + (0.1e1 / 0.24e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t377*_t46*_t520 + (0.1e1 / 0.24e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t46*_t529*_t62 + 0.2e1*_t121*_t122*_t168*_t179*_t217*_t46*_t49 + 0.2e1*_t121*_t122*_t179*_t46*_t49*_t62*_t649 - _t1269*_t1419 - _t1388*_t53 - _t1389*_t383 - _t1393*_t64 - _t1394*_t383 - _t1400*_t213 - _t1416*_t146 - _t1418*_t724) + _t534*_t737 + _t540*_t716 + _t644*_t967 + _t661*_t988) + _t544*_t662) + _t404*(_t1311*_t159 + _t1313 + (0.1e1 / 0.2e1)*_t1383) + _t495*_t663 + _t545*_t603 + 0.2e1*_t664 + 0.2e1*_t666;
  const double _t1421 = _t1063*_t609;
  const double _t1422 = _t232*_t504;
  const double _t1423 = _t184*_t671;
  const double _t1424 = _t184*_t236;
  const double _t1425 = _hc1[1]*(_t1289 - _t1325*_t269 + _t1326*_t500 + _t499*_t615) + _t1097*_t1291 + _t1371*_t167 + _t1372 + _t415*_t669;
  const double _t1426 = _t1425*_t50;
  const double _t1427 = _t169*_t673;
  const double _t1428 = _t1295*_t507;
  const double _t1429 = _t184*_t627;
  const double _t1430 = _t227*_t534;
  const double _t1431 = 0.2e1*_t678;
  const double _t1432 = _t181*_t231;
  const double _t1433 = _t123*_t1255;
  const double _t1434 = _t1111*_t1304 - _t1117*_t1304 - _t1120*_t1304 - _t1241*_t1379 + _t1241*_t1432 - _t1305*_t1415 + _t1306*_t530 + _t1307 - 0.7e1 / 0.2304e4*_t1339 + _t1379*_t1405 - _t1380*_t311 + _t1403*_t231 + _t1404*_t670 - _t1405*_t1432 + _t1406*_t620 + _t1407*_t622 - _t1408*_t670 + _t1411*_t231 + _t1412*_t622 + (0.7e1 / 0.2304e4)*_t1413 - _t1414*_t231 + _t1425*_t315 - _t1433*_t520 - _t1433*_t529 - 0.7e1 / 0.36e2*_t428 + (0.1e1 / 0.24e2)*_t513 + (0.1e1 / 0.24e2)*_t516 - _t670*_t997;
  const double _t1435 = _t224*_t547;
  const double _t1436 = _t151*_t955;
  const double _t1437 = _t1436*_t547;
  const double _t1438 = -_t726;
  const double _t1439 = 0.2e1*_t692;
  const double _t1444 = _t1443*_t565;
  const double _t1446 = _t1211*_t1291;
  const double _t1447 = _t1209*_t593*_t706;
  const double _t1450 = _t1206*_t1449;
  const double _t1451 = -0.1e1 / 0.384e3*_t1447 + (0.1e1 / 0.96e2)*_t1450;
  const double _t1452 = _hc1[1]*(-_t1440 - _t1441*_t1442) - _t1444*_t1445 + _t1446 + _t1451;
  const double _t1455 = _hc3[2]*_t46;
  const double _t1456 = _t1259*_t1455;
  const double _t1458 = _t1457*_t576;
  const double _t1459 = _t552*_t576;
  const double _t1460 = _t1459*_t216;
  const double _t1461 = _t12*_t697/pow(_t5, 0.8e1);
  const double _t1462 = _t1243*_t214;
  const double _t1463 = _t1462*_t701;
  const double _t1464 = _t1462*_t552;
  const double _t1465 = _t1464*_t216;
  const double _t1466 = _t136*_t311 + (0.7e1 / 0.73728e5)*_t1461 + (0.7e1 / 0.6144e4)*_t1463 + (0.7e1 / 0.9216e4)*_t1465;
  const double _t1467 = (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t110*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.4096e4)*_hc1[1]*_t110*_t13*_t206*_t207*_t210*_t359*_t46*_t53 + (0.1e1 / 0.6144e4)*_hc1[1]*_t110*_t194*_t206*_t207*_t210*_t216*_t359*_t46*_t53 + (0.1e1 / 0.49152e5)*_hc3[2]*_t110*_t12*_t46*_t53*_t694*_t695*_t921 + (0.1e1 / 0.384e3)*_t103*_t42*_t43*_t44*_t46*_t53*_t57 - _t128*_t354 + (0.1e1 / 0.768e3)*_t1452*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - _t1454*_t1456 - 0.1e1 / 0.4096e4*_t1458 - _t1460*_t209 - _t1466 + (0.1e1 / 0.384e3)*_t216*_t42*_t43*_t44*_t46*_t53*_t567*_t57;
  const double _t1468 = _t104*_t705;
  const double _t1469 = _t1452*_t50;
  const double _t1470 = _t217*_t568;
  const double _t1471 = _hc3[2]*_t54*_t708;
  const double _t1472 = _t141*_t1471;
  const double _t1473 = _t1472*_t706;
  const double _t1475 = _t204*_t945;
  const double _t1476 = _t227*_t583;
  const double _t1477 = -0.1e1 / 0.12e2*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t217*_t24*_t25*_t30*_t46 + _t1476*_t213;
  const double _t1478 = 0.2e1*_t737;
  const double _t1479 = 0.2e1*_t589;
  const double _t1480 = 0.2e1*_t1205;
  const double _t1481 = 0.2e1*_t723;
  const double _t1482 = _t1224*_t222;
  const double _t1483 = _t1300*_t217;
  const double _t1484 = -_t1483 - 0.2e1*_t714 - _t734;
  const double _t1485 = _t584*_t718;
  const double _t1486 = _t584*_t834;
  const double _t1487 = _t141*_t684;
  const double _t1488 = _t46*_t66;
  const double _t1489 = _t141*_t1488;
  const double _t1490 = _t289*_t46;
  const double _t1491 = _t1205*_t204;
  const double _t1492 = _t423*_t724;
  const double _t1493 = _t1224*_t149*_t724 + _t1226*_t712 + _t1476*_t570 + _t1491*_t619 + _t1492*_t589;
  const double _t1495 = _hc2[5]*_t1494*_t77;
  const double _t1497 = _hc2[3]/pow(_t5, 0.5e1);
  const double _t1498 = _hc2[12]*_t688*_t765;
  const double _t1499 = -0.1e1 / 0.3e1*_hc2[1]*_t36*_t684 - 0.1e1 / 0.24e2*_hc2[11]*_t1*_t270*_t3*_t684 + _t1496*_t1497 + (0.1e1 / 0.24e2)*_t1498*_t4 + (0.1e1 / 0.3e1)*_t594*_t688;
  const double _t1500 = _t6*_t685;
  const double _t1501 = _t1500*_t157;
  const double _t1502 = _hc2[2]*_t89;
  const double _t1503 = _t1502*_t688;
  const double _t1504 = _t1503*_t157;
  const double _t1505 = _t154*_t604;
  const double _t1506 = _t225*_t5;
  const double _t1507 = 0.2e1*_t1506;
  const double _t1508 = _t224*_t604;
  const double _t1509 = _t1198*_t225;
  const double _t1510 = _t1509 + _t591*_t642;
  const double _t1511 = _t32*_t686;
  const double _t1512 = _t270*_t689;
  const double _t1513 = _hc2[0]*_t224;
  const double _t1514 = -0.1e1 / 0.4e1*_t1511 + (0.1e1 / 0.4e1)*_t1512 + _t1513*_t692 + _t606*_t726;
  const double _t1515 = -0.1e1 / 0.4e1*_t1501 + (0.1e1 / 0.4e1)*_t1504 + _t1505*_t726 + _t1507*_t601 + _t1508*_t692 + _t1510 + _t1514 + _t197*(_t1202*_t1437 + _t1435*_t961 + _t1438*_t390 + _t1439*_t590 + _t154*(_t105*_t1469 + 0.2e1*_t1227*_t1269 + _t1233*_t1486 + _t1467*_t67 + _t1468*_t66 + _t1470*_t287 - _t1474*_t571 + _t1478*_t583 + _t1479*_t1485 + _t1479*_t716 + _t1480*_t548 + _t1481*_t568 + _t1482*_t469 + _t1482*_t972 + _t1484*_t585 - _t1487*_t570*_t720 + _t1489*_t711 + _t1490*_t711 + _t1493 + _t189*(_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t705 + (0.1e1 / 0.48e2)*_hc1[1]*_t141*_t199*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.192e3)*_hc3[2]*_t120*_t121*_t122*_t34*_t36*_t37*_t46*_t62*_t688*_t707 - _t146*_t1467 - _t1468*_t53 - _t1469*_t64 - _t1470*_t383 - 0.1e1 / 0.192e3*_t1473 - _t1474*_t1475 - _t1477) + _t291*_t715 + _t424*_t715 + _t425*_t705) + _t395*_t726) + _t404*((0.1e1 / 0.4e1)*_hc2[6]*_t270*_t688*_t77 - 0.1e1 / 0.4e1*_t1495 - _t1499);
  const double _t1516 = (0.7e1 / 0.288e3)*_t137 + (0.7e1 / 0.36864e5)*_t1461 + (0.7e1 / 0.3072e4)*_t1463;
  const double _t1517 = (0.7e1 / 0.4608e4)*_t1465 + _t1516;
  const double _t1520 = -0.1e1 / 0.192e3*_t1447 + _t1449*_t549*_t550*_t556;
  const double _t1521 = _hc1[1]*(-_t1441*_t1519 - _t1518) + _t1220*_t1288 - _t1444*_t198 + _t1446 + _t1520;
  const double _t1522 = _t1453*_t1456;
  const double _t1523 = -0.1e1 / 0.192e3*_hc1[0]*_t109*_t110*_t43*_t44*_t46*_t53*_t57 - 0.1e1 / 0.2048e4*_hc1[1]*_t110*_t13*_t206*_t207*_t210*_t359*_t46*_t53 - 0.1e1 / 0.24576e5*_hc3[2]*_t110*_t12*_t46*_t53*_t694*_t695*_t921 - 0.1e1 / 0.192e3*_t103*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.192e3)*_t129 + (0.1e1 / 0.2048e4)*_t1458 - 0.1e1 / 0.768e3*_t1521*_t41*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.24576e5)*_t1522 - 0.1e1 / 0.768e3*_t216*_t42*_t43*_t44*_t46*_t53*_t57*_t617 - 0.1e1 / 0.768e3*_t231*_t42*_t43*_t44*_t46*_t53*_t567*_t57;
  const double _t1524 = (0.1e1 / 0.3072e4)*_hc1[1]*_t110*_t194*_t206*_t207*_t210*_t216*_t359*_t46*_t53 - _t1460*_t230 - _t1517 - _t1523;
  const double _t1525 = _t104*_t730;
  const double _t1526 = _t1521*_t50;
  const double _t1527 = _t217*_t618;
  const double _t1528 = _t232*_t568;
  const double _t1529 = _t203*_t625;
  const double _t1531 = -0.1e1 / 0.24e2*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t232*_t24*_t25*_t30*_t46 - 0.1e1 / 0.24e2*_hc1[1]*_t141*_t199*_t24*_t25*_t30*_t46*_t53*_t684 - 0.1e1 / 0.96e2*_hc3[2]*_t120*_t121*_t122*_t34*_t36*_t37*_t46*_t62*_t688*_t707 + (0.1e1 / 0.96e2)*_t1473 + _t1475*_t1530 + _t1477 + _t1526*_t64 + _t1527*_t53 + _t1528*_t53 + _t1529*_t213;
  const double _t1532 = _t1295*_t222;
  const double _t1533 = _t213*_t232;
  const double _t1534 = _t1483 + _t1533*_t227 + _t757;
  const double _t1535 = -_t1534 - 0.2e1*_t731;
  const double _t1536 = _t628*_t718;
  const double _t1537 = _t1269*_t1295;
  const double _t1538 = _t1284*_t204;
  const double _t1539 = _t423*_t633;
  const double _t1540 = _t1295*_t149;
  const double _t1541 = _t105*_t1526 + _t1205*_t610 + _t1226*_t732 + _t1227*_t1310 + _t1228*_t1539 + _t1228*_t1540 + _t1284*_t548 + _t1301*_t589 + _t148*_t1537 + _t1485*_t633 - _t1487*_t570*_t738 + _t1489*_t733 + _t1490*_t733 + _t1493 + _t1527*_t66 + _t1528*_t66 + _t1529*_t570 - _t1530*_t571 + _t1536*_t589 + _t1538*_t569 + _t568*_t739 + _t583*_t753 + _t618*_t723 + _t625*_t737 + _t633*_t716;
  const double _t1542 = -_t742;
  const double _t1543 = _t590*_t743 + _t634*_t692;
  const double _t1544 = _t1198*_t239;
  const double _t1545 = -0.1e1 / 0.2e1*_t1511 + (0.1e1 / 0.2e1)*_t1512 + (0.1e1 / 0.2e1)*_t1544;
  const double _t1546 = _t1513*_t743 + _t1545 + _t606*_t742;
  const double _t1547 = _t1497*_t194;
  const double _t1548 = -0.2e1 / 0.3e1*_hc2[1]*_t36*_t684 - 0.1e1 / 0.12e2*_hc2[11]*_t1*_t270*_t3*_t684 + _t1498*_t597 + (0.2e1 / 0.3e1)*_t1547 + _t595*_t688;
  const double _t1549 = _t685*_t7;
  const double _t1550 = _t239*_t5;
  const double _t1551 = (0.1e1 / 0.2e1)*_t1504 + _t1506*_t640 + _t1510 - _t1549*_t157 + _t1550*_t601 + _t404*((0.1e1 / 0.2e1)*_hc2[6]*_t270*_t688*_t77 - 0.1e1 / 0.2e1*_t1495 - _t1548) + _t603*_t635;
  const double _t1552 = _t1436*_t609;
  const double _t1553 = -_t759;
  const double _t1554 = 0.2e1*_t743;
  const double _t1555 = _t104*_t752;
  const double _t1556 = _t232*_t618;
  const double _t1560 = -0.1e1 / 0.96e2*_t1447 + (0.1e1 / 0.24e2)*_t1450;
  const double _t1561 = _hc1[1]*(-_t1557 - _t1558*_t280) + _t1288*_t1559 - _t1444*_t31 + _t1560;
  const double _t1562 = _t1561*_t50;
  const double _t1563 = 0.2e1*_t1284;
  const double _t1564 = 0.2e1*_t739;
  const double _t1565 = _t1295*_t236;
  const double _t1567 = _t570*_t627;
  const double _t1568 = 0.2e1*_t1310;
  const double _t1569 = _t628*_t834;
  const double _t1571 = (0.1e1 / 0.6e1)*_hc1[1]*_t199*_t24*_t25*_t30*_t46*_t53*_t62*_t684 - _t1496*_t1533*_t1570 - 0.1e1 / 0.24e2*_t219*_t710 - 0.2e1*_t756;
  const double _t1572 = _t1459*_t231;
  const double _t1573 = _t1464*_t231;
  const double _t1574 = (0.7e1 / 0.144e3)*_t137 + (0.7e1 / 0.18432e5)*_t1461 + (0.7e1 / 0.1536e4)*_t1463 + (0.7e1 / 0.4608e4)*_t1573;
  const double _t1575 = (0.1e1 / 0.96e2)*_hc1[0]*_t109*_t110*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.1024e4)*_hc1[1]*_t110*_t13*_t206*_t207*_t210*_t359*_t46*_t53 + (0.1e1 / 0.3072e4)*_hc1[1]*_t110*_t194*_t206*_t207*_t210*_t231*_t359*_t46*_t53 + (0.1e1 / 0.12288e5)*_hc3[2]*_t110*_t12*_t46*_t53*_t694*_t695*_t921 + (0.1e1 / 0.96e2)*_t103*_t42*_t43*_t44*_t46*_t53*_t57 - 0.1e1 / 0.96e2*_t129 - 0.1e1 / 0.1024e4*_t1458 - 0.1e1 / 0.12288e5*_t1522 + (0.1e1 / 0.768e3)*_t1561*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - _t1572*_t230 - _t1574 + (0.1e1 / 0.384e3)*_t231*_t42*_t43*_t44*_t46*_t53*_t57*_t617;
  const double _t1576 = 0.2e1*_t1301;
  const double _t1577 = 0.2e1*_t1536;
  const double _t1578 = -0.4e1 / 0.3e1*_hc2[1]*_t36*_t684 - 0.1e1 / 0.6e1*_hc2[11]*_t1*_t270*_t3*_t684 + _t1498*_t638 + (0.4e1 / 0.3e1)*_t1547 + _t637*_t688;
  const double _t1579 = 0.2e1*_t1550;
  const double _t1580 = _t238*_t604;
  const double _t1581 = _hc2[0]*_t238;
  const double _t1582 = -_t1511 + _t1512 + 0.2e1*_t1544 + _t1581*_t743 + _t606*_t759;
  const double _t1583 = _t1516 + (0.7e1 / 0.9216e4)*_t1573;
  const double _t1584 = (0.1e1 / 0.6144e4)*_hc1[1]*_t110*_t194*_t206*_t207*_t210*_t231*_t359*_t46*_t53 - _t1523 - _t1572*_t209 - _t1583;
  const double _t1585 = _t104*_t760;
  const double _t1586 = _t1224*_t236;
  const double _t1587 = -_t1534 - 0.2e1*_t761;
  const double _t1588 = -_t763;
  const double _t1589 = _t238*_t547;
  const double _t1590 = _t1545 + _t1581*_t692 + _t606*_t763;
  const double _t1591 = _t191*_t955;
  const double _t1592 = _t1591*_t547;
  const double _t1594 = _t1443*_t647;
  const double _t1595 = _t1291*_t1327;
  const double _t1596 = _hc1[1]*(-_t1440 - _t1442*_t1593) - _t1445*_t1594 + _t1451 + _t1595;
  const double _t1597 = _t1346*_t1455;
  const double _t1598 = _t1457*_t654;
  const double _t1599 = _t552*_t654;
  const double _t1600 = _t1599*_t216;
  const double _t1601 = (0.1e1 / 0.384e3)*_hc1[0]*_t109*_t173*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.4096e4)*_hc1[1]*_t13*_t173*_t206*_t207*_t210*_t359*_t46*_t53 + (0.1e1 / 0.6144e4)*_hc1[1]*_t173*_t194*_t206*_t207*_t210*_t216*_t359*_t46*_t53 + (0.1e1 / 0.49152e5)*_hc3[2]*_t12*_t173*_t46*_t53*_t694*_t695*_t921 - _t1454*_t1597 - _t1466 + (0.1e1 / 0.768e3)*_t1596*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - 0.1e1 / 0.4096e4*_t1598 - _t1600*_t209 + (0.1e1 / 0.384e3)*_t168*_t42*_t43*_t44*_t46*_t53*_t57 - _t181*_t354 + (0.1e1 / 0.384e3)*_t216*_t42*_t43*_t44*_t46*_t53*_t57*_t649;
  const double _t1602 = _t169*_t705;
  const double _t1603 = _t1596*_t50;
  const double _t1604 = _t217*_t650;
  const double _t1605 = _t1471*_t184;
  const double _t1606 = _t1605*_t706;
  const double _t1607 = _t1053*_t204;
  const double _t1608 = _t227*_t655;
  const double _t1609 = -0.1e1 / 0.12e2*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t217*_t24*_t25*_t30*_t46 + _t1608*_t213;
  const double _t1610 = _t1162*_t584;
  const double _t1611 = _t184*_t684;
  const double _t1612 = _t1488*_t184;
  const double _t1613 = _t46*_t652;
  const double _t1614 = _t1332*_t1354 + _t1333*_t712 + _t1491*_t672 + _t1492*_t661 + _t1608*_t570;
  const double _t1615 = _hc2[5]*_t1494*_t159;
  const double _t1616 = _t1500*_t192;
  const double _t1617 = _t1503*_t192;
  const double _t1618 = _t154*_t494;
  const double _t1619 = _t224*_t494;
  const double _t1620 = _t1509 + _t642*_t663;
  const double _t1621 = _t1507*_t665 + _t1514 - 0.1e1 / 0.4e1*_t1616 + (0.1e1 / 0.4e1)*_t1617 + _t1618*_t726 + _t1619*_t692 + _t1620 + _t197*(_t1063*_t1435 + _t1202*_t1592 + _t1438*_t542 + _t1439*_t662 + _t154*(_t105*_t1603 + _t1134*_t1482 + _t1233*_t1610 + _t1269*_t1396 + _t1401*_t1485 + _t1401*_t716 - _t1474*_t653 + _t1478*_t655 + _t1480*_t644 + _t1481*_t650 + _t1482*_t467 + _t1484*_t657 + _t1601*_t67 + _t1602*_t66 + _t1604*_t287 - _t1611*_t570*_t720 + _t1612*_t711 + _t1613*_t711 + _t1614 + _t189*(_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t705 + (0.1e1 / 0.48e2)*_hc1[1]*_t184*_t199*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.192e3)*_hc3[2]*_t121*_t122*_t179*_t34*_t36*_t37*_t46*_t62*_t688*_t707 - _t146*_t1601 - _t1474*_t1607 - _t1602*_t53 - _t1603*_t64 - _t1604*_t383 - 0.1e1 / 0.192e3*_t1606 - _t1609) + _t506*_t715 + _t508*_t715 + _t656*_t705) + _t488*_t726) + _t404*((0.1e1 / 0.4e1)*_hc2[6]*_t159*_t270*_t688 - _t1499 - 0.1e1 / 0.4e1*_t1615);
  const double _t1622 = _hc1[1]*(-_t1518 - _t1519*_t1593) + _t1220*_t1370 + _t1520 - _t1594*_t198 + _t1595;
  const double _t1623 = _t1453*_t1597;
  const double _t1624 = -0.1e1 / 0.192e3*_hc1[0]*_t109*_t173*_t43*_t44*_t46*_t53*_t57 - 0.1e1 / 0.2048e4*_hc1[1]*_t13*_t173*_t206*_t207*_t210*_t359*_t46*_t53 - 0.1e1 / 0.24576e5*_hc3[2]*_t12*_t173*_t46*_t53*_t694*_t695*_t921 + (0.1e1 / 0.2048e4)*_t1598 - 0.1e1 / 0.768e3*_t1622*_t41*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.24576e5)*_t1623 - 0.1e1 / 0.192e3*_t168*_t42*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.192e3)*_t182 - 0.1e1 / 0.768e3*_t216*_t42*_t43*_t44*_t46*_t53*_t57*_t670 - 0.1e1 / 0.768e3*_t231*_t42*_t43*_t44*_t46*_t53*_t57*_t649;
  const double _t1625 = (0.1e1 / 0.3072e4)*_hc1[1]*_t173*_t194*_t206*_t207*_t210*_t216*_t359*_t46*_t53 - _t1517 - _t1600*_t230 - _t1624;
  const double _t1626 = _t169*_t730;
  const double _t1627 = _t1622*_t50;
  const double _t1628 = _t217*_t671;
  const double _t1629 = _t232*_t650;
  const double _t1630 = _t203*_t673;
  const double _t1631 = -0.1e1 / 0.24e2*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t232*_t24*_t25*_t30*_t46 - 0.1e1 / 0.24e2*_hc1[1]*_t184*_t199*_t24*_t25*_t30*_t46*_t53*_t684 - 0.1e1 / 0.96e2*_hc3[2]*_t121*_t122*_t179*_t34*_t36*_t37*_t46*_t62*_t688*_t707 + _t1530*_t1607 + (0.1e1 / 0.96e2)*_t1606 + _t1609 + _t1627*_t64 + _t1628*_t53 + _t1629*_t53 + _t1630*_t213;
  const double _t1632 = _t423*_t678;
  const double _t1633 = _t1375*_t62;
  const double _t1634 = _t105*_t1627 + _t1205*_t668 + _t1228*_t1632 + _t1228*_t1633 + _t1269*_t1375 + _t1284*_t644 + _t1301*_t661 + _t1310*_t1332 + _t1333*_t732 + _t1485*_t678 - _t1530*_t653 + _t1536*_t661 + _t1538*_t651 - _t1611*_t570*_t738 + _t1612*_t733 + _t1613*_t733 + _t1614 + _t1628*_t66 + _t1629*_t66 + _t1630*_t570 + _t650*_t739 + _t655*_t753 + _t671*_t723 + _t673*_t737 + _t678*_t716;
  const double _t1635 = _t662*_t743 + _t679*_t692;
  const double _t1636 = _t1506*_t682 - _t1549*_t192 + _t1550*_t665 + (0.1e1 / 0.2e1)*_t1617 + _t1620 + _t404*((0.1e1 / 0.2e1)*_hc2[6]*_t159*_t270*_t688 - _t1548 - 0.1e1 / 0.2e1*_t1615) + _t603*_t680;
  const double _t1637 = _t1591*_t609;
  const double _t1638 = _t169*_t752;
  const double _t1639 = _t232*_t671;
  const double _t1640 = _hc1[1]*(-_t1557 - _t1558*_t500) + _t1370*_t1559 + _t1560 - _t1594*_t31;
  const double _t1641 = _t1640*_t50;
  const double _t1642 = _t1424*_t63;
  const double _t1643 = _t1162*_t628;
  const double _t1644 = _t1599*_t231;
  const double _t1645 = (0.1e1 / 0.96e2)*_hc1[0]*_t109*_t173*_t43*_t44*_t46*_t53*_t57 + (0.1e1 / 0.1024e4)*_hc1[1]*_t13*_t173*_t206*_t207*_t210*_t359*_t46*_t53 + (0.1e1 / 0.3072e4)*_hc1[1]*_t173*_t194*_t206*_t207*_t210*_t231*_t359*_t46*_t53 + (0.1e1 / 0.12288e5)*_hc3[2]*_t12*_t173*_t46*_t53*_t694*_t695*_t921 - _t1574 - 0.1e1 / 0.1024e4*_t1598 - 0.1e1 / 0.12288e5*_t1623 + (0.1e1 / 0.768e3)*_t1640*_t41*_t42*_t43*_t44*_t46*_t53*_t57 - _t1644*_t230 + (0.1e1 / 0.96e2)*_t168*_t42*_t43*_t44*_t46*_t53*_t57 - 0.1e1 / 0.96e2*_t182 + (0.1e1 / 0.384e3)*_t231*_t42*_t43*_t44*_t46*_t53*_t57*_t670;
  const double _t1646 = _t238*_t494;
  const double _t1647 = (0.1e1 / 0.6144e4)*_hc1[1]*_t173*_t194*_t206*_t207*_t210*_t231*_t359*_t46*_t53 - _t1583 - _t1624 - _t1644*_t209;
  const double _t1648 = _t169*_t760;
  const double _t1649 = (0.3e1 / 0.8e1)*_t72;
  const double _t1651 = _hc2[1]*_t1650*_t6;
  const double _t1653 = _t1502*_t1652;
  const double _t1654 = _hc2[3]*_t241*_t684*_t72;
  const double _t1655 = _t1500*_t225;
  const double _t1656 = _t1503*_t225;
  const double _t1657 = _t224*_t642;
  const double _t1658 = _t1657*_t692;
  const double _t1659 = _t1202*_t955;
  const double _t1660 = _t1435*_t197;
  const double _t1661 = _t154*_t642;
  const double _t1662 = _t1661*_t726;
  const double _t1663 = _t1439*_t197;
  const double _t1664 = _t389*_t693;
  const double _t1666 = _t709*_t722;
  const double _t1668 = _t1570*_t205;
  const double _t1669 = (0.1e1 / 0.64e2)*_t217;
  const double _t1670 = _t1488*_t710;
  const double _t1672 = _t217*_t570*_t684;
  const double _t1673 = _t552*_t700;
  const double _t1674 = _t688*_t698;
  const double _t1675 = _t1674*_t216;
  const double _t1677 = (0.1e1 / 0.12288e5)*_t700;
  const double _t1678 = (0.19e2 / 0.24576e5)*_t1673 + (0.1e1 / 0.49152e5)*_t1675 - _t1676*_t1677 + (0.5e1 / 0.98304e5)*_t698;
  const double _t1681 = _t570*_t705;
  const double _t1682 = _t46*_t723;
  const double _t1683 = _t204*_t723;
  const double _t1685 = _t1491*_t217;
  const double _t1686 = _t204*_t62;
  const double _t1687 = _t204*_t423;
  const double _t1688 = _t471*_t833;
  const double _t1689 = _t1688*_t222;
  const double _t1690 = _t1689*_t584;
  const double _t1691 = 0.2e1*_t1485;
  const double _t1692 = _t1231*_t201;
  const double _t1693 = _t1471*_t706;
  const double _t1694 = _t213*_t705;
  const double _t1695 = _t1438*_t1664 + _t1649*_t1651 - _t1649*_t1653 + (0.1e1 / 0.8e1)*_t1654 - 0.3e1 / 0.4e1*_t1655 + (0.3e1 / 0.4e1)*_t1656 + (0.3e1 / 0.2e1)*_t1658 + _t1659*_t1660 + (0.3e1 / 0.2e1)*_t1662 + _t1663*_t726 + _t727*(_t1233*_t1690 + 0.3e1*_t1269*_t1482 + _t1482*_t1680*_t1686 + _t1484*_t719 - 0.1e1 / 0.128e3*_t1665*_t1666 + _t1667*_t1668 + _t1669*_t1670 - _t1671*_t1672 - _t1671*_t1683*_t684 + _t1678*_t67 + _t1680*_t1681 + _t1680*_t1687*_t715 + (0.1e1 / 0.64e2)*_t1682*_t710 + _t1684*_t1685 + _t1691*_t715 + _t189*((0.1e1 / 0.16e2)*_hc1[1]*_t199*_t217*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.128e3)*_hc3[2]*_t1652*_t34*_t36*_t37*_t46*_t53*_t62*_t707 - _t146*_t1678 - _t1667*_t1692 - _t1669*_t1693 - _t1680*_t1694) + 0.3e1*_t705*_t737 + 0.3e1*_t715*_t716);
  const double _t1696 = _t227*_t730;
  const double _t1697 = _t1676*_t214;
  const double _t1698 = (0.19e2 / 0.12288e5)*_t1673 + (0.5e1 / 0.49152e5)*_t698;
  const double _t1699 = (0.1e1 / 0.24576e5)*_t1675 - _t1697*_t209 + _t1698;
  const double _t1700 = _t1650*_t1692;
  const double _t1701 = _t1693*_t232;
  const double _t1702 = _t1471*_t747;
  const double _t1703 = -0.1e1 / 0.12e2*_hc1[1]*_t199*_t217*_t24*_t25*_t30*_t46*_t53*_t684 + _t1702*_t217;
  const double _t1704 = -0.1e1 / 0.48e2*_hc1[1]*_t199*_t232*_t24*_t25*_t30*_t46*_t53*_t684 - 0.1e1 / 0.64e2*_hc3[2]*_t1652*_t34*_t36*_t37*_t46*_t53*_t62*_t707 + _t1694*_t227 + (0.1e1 / 0.16e2)*_t1700 + (0.1e1 / 0.192e3)*_t1701 + _t1703;
  const double _t1705 = _t146*_t1699 + _t1704;
  const double _t1706 = _t730*_t737;
  const double _t1707 = _t716*_t736;
  const double _t1708 = _t232*_t570;
  const double _t1709 = _t232*_t724;
  const double _t1710 = _t46*_t739;
  const double _t1711 = _t1488*_t748;
  const double _t1712 = -_t1566*_t1683 - _t1672*_t749 + _t1682*_t748 + _t1711*_t217;
  const double _t1713 = _t1205*_t1709 + _t1301*_t715 + _t1310*_t1482 + _t1354*_t1482 - _t1474*_t1708 - _t1474*_t740 + _t1488*_t232*_t711 + _t1492*_t715 + _t1538*_t712 + _t1650*_t1671*_t205 - 0.1e1 / 0.64e2*_t1665*_t1666 + _t1681*_t227 + _t1685*_t627 + _t1710*_t711 + _t1712 + _t705*_t753;
  const double _t1714 = _t1485*_t736 + _t1536*_t715 + _t1699*_t67 + _t1713;
  const double _t1715 = _t1281*_t955;
  const double _t1716 = _t197*_t743;
  const double _t1717 = _t197*_t692;
  const double _t1718 = (0.3e1 / 0.4e1)*_t72;
  const double _t1719 = _t1500*_t239;
  const double _t1720 = _t1503*_t239;
  const double _t1721 = -_t1655 + _t1656;
  const double _t1722 = _t1651*_t1718 - _t1653*_t1718 + (0.1e1 / 0.4e1)*_t1654 + _t1658 + _t1662 - 0.1e1 / 0.4e1*_t1719 + (0.1e1 / 0.4e1)*_t1720 + _t1721;
  const double _t1723 = _t1716*_t726 + _t1717*_t742 + _t1722;
  const double _t1724 = (0.19e2 / 0.6144e4)*_t1673 + (0.5e1 / 0.24576e5)*_t698;
  const double _t1725 = (0.1e1 / 0.12288e5)*_t1675 - _t1697*_t230 + _t1724;
  const double _t1726 = _t203*_t752;
  const double _t1727 = -0.1e1 / 0.12e2*_hc1[1]*_t199*_t232*_t24*_t25*_t30*_t46*_t53*_t684 - 0.1e1 / 0.32e2*_hc3[2]*_t1652*_t34*_t36*_t37*_t46*_t53*_t62*_t707 + (0.1e1 / 0.8e1)*_t1700 + _t1702*_t232 + _t1703 + _t1726*_t213;
  const double _t1728 = _t1689*_t628;
  const double _t1729 = _t423*_t736;
  const double _t1730 = _t1532*_t62;
  const double _t1731 = _t1650*_t1668;
  const double _t1732 = _t1228*_t423;
  const double _t1733 = _t1228*_t62;
  const double _t1734 = _t1284*_t1709 + _t1491*_t750 + _t1537*_t236 + _t1538*_t217*_t627 + _t1565*_t1733 - _t1566*_t1708 - _t1566*_t740 - 0.1e1 / 0.32e2*_t1665*_t1666 + _t1710*_t748 + _t1711*_t232 + _t1712 + _t1726*_t570 + (0.1e1 / 0.8e1)*_t1731 + _t1732*_t758 + _t716*_t758 + _t737*_t752;
  const double _t1735 = _t1554*_t197;
  const double _t1736 = _t154*_t745;
  const double _t1737 = _t609*_t693;
  const double _t1738 = (0.3e1 / 0.2e1)*_t72;
  const double _t1739 = _t154*_t603;
  const double _t1740 = _t603*_t743;
  const double _t1741 = _t1651*_t1738 - _t1653*_t1738 + (0.1e1 / 0.2e1)*_t1654 - _t1719 + _t1720 + _t1721 + _t1739*_t759 + _t1740*_t238;
  const double _t1742 = _t737*_t760;
  const double _t1743 = _t203*_t213;
  const double _t1744 = _t716*_t762;
  const double _t1745 = _t1269*_t1586;
  const double _t1746 = _t203*_t570;
  const double _t1747 = _t238*_t692;
  const double _t1748 = 0.3e1*_t72;
  const double _t1749 = _t609*_t746;
  const double _t1750 = _t389*_t746;
  const double _t1752 = _t1674*_t231;
  const double _t1754 = _t1753*_t214;
  const double _t1755 = (0.19e2 / 0.3072e4)*_t1673 + (0.1e1 / 0.12288e5)*_t1752 - _t1754*_t230 + (0.5e1 / 0.12288e5)*_t698;
  const double _t1756 = _t1684*_t752;
  const double _t1757 = _t1688*_t236;
  const double _t1758 = _t1757*_t628;
  const double _t1759 = _t1724 + (0.1e1 / 0.24576e5)*_t1752 - _t1754*_t209;
  const double _t1760 = -_t1677*_t1753 + _t1698 + (0.1e1 / 0.49152e5)*_t1752;
  const double _t1761 = _t227*_t760;

  const double zk = _t73;
  const double dF_dna = _t158*_t5 + _t5*_t84 + _t73;
  const double dF_dnb = _t161*_t5 + _t193*_t5 + _t73;
  const double dF_dgaa = _t226;
  const double dF_dgab = _t196*_t6 + _t197*_t239;
  const double dF_dgbb = _t226;
  const double d2F_dna2 = 0.2e1*_t158 + _t257*_t5 + _t259*_t5 + _t398*_t5 + 0.2e1*_t84;
  const double d2F_dna_dnb = _t158 + _t161 + _t193 + _t197*_t490 + _t403*_t404 + _t405*_t5 + _t406*_t5 + _t84;
  const double d2F_dnb2 = 0.2e1*_t161 + _t192*_t495 + 0.2e1*_t193 + _t493*_t5 + _t5*_t546;
  const double d2F_dna_dgaa = _t608;
  const double d2F_dna_dgab = _t157*_t642 + _t239*_t604 + _t5*_t636 + _t5*_t641 + _t643;
  const double d2F_dna_dgbb = _t608;
  const double d2F_dnb_dgaa = _t667;
  const double d2F_dnb_dgab = _t192*_t642 + _t239*_t494 + _t5*_t681 + _t5*_t683 + _t643;
  const double d2F_dnb_dgbb = _t667;
  const double d2F_dgaa2 = _t728;
  const double d2F_dgaa_dgab = _t693*_t743 + _t727*_t742 + _t744;
  const double d2F_dgaa_dgbb = _t728;
  const double d2F_dgab2 = _t239*_t745 - _t687 + _t690 + _t727*_t759 + _t743*_t746;
  const double d2F_dgab_dgbb = _t692*_t746 + _t727*_t763 + _t744;
  const double d2F_dgbb2 = _t728;
  const double d3F_dna3 = _t197*(_t154*(_t105*_t827 + _t189*(_t124*_t794 - _t146*_t929 - _t327*_t942*_t944 + _t347*_t472 - _t347*_t938 + 0.3e1*_t348*_t469 - _t381*_t919 + _t472*_t914 + _t475*_t903 + _t483*_t836 - _t536*_t931 - _t64*_t827 - _t791*_t947 + _t792*_t945 + _t831*_t946 - _t832*_t947 + _t880*_t930 + 0.3e1*_t884*_t935 - _t884*_t936*_t937 - _t914*_t938 + _t931*_t933 + 0.3e1*_t942*_t943) + _t289*_t792 + _t291*_t837 + 0.3e1*_t295*_t828 + 0.2e1*_t385*_t840 + _t424*_t837 + _t425*_t836 + _t585*(0.4e1*_hc1[0]*_t120*_t121*_t122*_t141*_t46*_t49 + 0.2e1*_hc1[0]*_t121*_t122*_t327*_t377*_t46*_t49 + 0.2e1*_hc1[0]*_t121*_t122*_t347*_t46*_t49*_t62 + 0.4e1*_t103*_t120*_t121*_t122*_t46*_t49*_t62 - _t288*_t839 - _t379*_t838 - 0.2e1*_t382 - 0.2e1*_t384) + _t67*_t929 + _t790*_t791 + _t790*_t832 + _t793*_t794 + _t830*_t831 + _t835*(0.3e1*_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t62 - 0.3e1*_t145 - 0.3e1*_t147)) + _t156*_t887 + _t301*_t393 + 0.2e1*_t331*_t951 - _t386*_t390 + 0.3e1*_t386*_t395 + 0.2e1*_t387*_t950 + _t387*_t953*_t961 + _t902 + _t949*_t97 + _t952*_t953 + _t953*_t959 + _t956*(-0.2e1*_t106 - 0.2e1*_t142 - 0.2e1*_t150)) + 0.3e1*_t256*_t789 + 0.3e1*_t257 + 0.6e1*_t258 + 0.3e1*_t397*_t604 + 0.3e1*_t398 + _t404*(_hc2[4]*_t767 - _t245*(-_t245*(_hc2[6]*_t77 - _t777) + _t77*_t770 + _t776 - _t779*_t81 + _t780) + _t247*_t775 + _t249*_t781 + _t251*_t784 + _t77*(_hc2[7]*_t244 - _t245*_t770 + _t77*(_hc2[9]*_t77 - _t768) - _t772*_t81 + _t774) + _t788 - _t81*(_hc2[13]*_t244 - _t245*_t779 + _t77*_t772 + _t783 - _t81*(_hc2[18]*_t77 - _t782)));
  const double d3F_dna2_dnb = _t1074*_t256 + _t1075*_t604 + _t1076*_t789 + _t1077 + _t197*(_t1016*_t156 + _t1026 + _t1058*_t487 + _t1059*_t396 + _t1060*_t487 + _t1061*_t958 + _t1062*_t956 + _t1063*_t954 + _t1065*_t396 + _t1066*_t961 + _t154*(_t1047*_t67 + _t105*_t984 + _t188*_t964 + _t189*(_t1027*_t475 - _t1028*_t380*_t937 + _t1028*_t935 + _t1034*_t378*_t480 + _t1034*_t379*_t932 - _t1034*_t381 + _t1040*_t472 - _t1040*_t938 - _t1042*_t381 - _t1047*_t146 + _t1048*_t347 - _t1049*_t347 + _t1050*_t1051 - _t1052*_t327*_t536 + _t1052*_t943 + _t1053*_t286 + _t1054*_t945 + _t1055*_t420 + _t1055*_t421 + _t1056*_t180 + 0.2e1*_t1057*_t141 + 0.2e1*_t124*_t179*_t469 + 0.2e1*_t141*_t179*_t483 + _t184*_t946 + _t348*_t467 + _t376*_t481 - _t383*_t963 - _t383*_t986 - _t469*_t991 + _t483*_t987 - _t53*_t962 - _t53*_t974 - _t64*_t984 - _t972*_t991) + _t287*_t963 + _t287*_t986 + _t288*_t967 + _t290*_t419 + _t292*_t486 + _t295*_t968 + _t376*_t656 + _t385*_t506 + _t385*_t508 + _t385*_t988 + _t420*_t965 + _t421*_t965 + _t424*_t989 + _t425*_t987 + _t486*_t840 + _t585*(0.2e1*_t179*_t472 + 0.2e1*_t470 - _t471*_t991 + 0.2e1*_t476 - 0.2e1*_t477 - 0.2e1*_t478 - 0.2e1*_t479 + 0.2e1*_t482 - 0.2e1*_t485 + _t990 + _t992) + _t66*_t962 + _t66*_t974 + _t828*_t969 + _t829*_t970 + _t835*_t985 + _t971*_t973) + _t165*_t949 + _t191*_t952 + _t331*_t543 + _t386*_t488 - _t390*_t487 + _t393*_t431 + _t441*_t951 + _t489*_t950) + _t257 + _t259 + _t397*_t494 + _t398 + _t404*(_hc2[4]*_t1021 + _t243*_t247 + _t244*_t399 - _t245*(_hc2[5]*_t243 + _t1068*_t77 + _t1072) + _t249*_t773 + _t251*_t254 + _t254*_t401 + _t400*_t773 + _t77*(_hc2[7]*_t243 + _t1067*_t77 + _t1070) + _t788 - _t81*(_hc2[13]*_t243 + _t1069*_t77 + _t1073));
  const double d3F_dna_dnb2 = _t1074*_t1076 + _t1075*_t494 + _t1077 + 0.2e1*_t1078 + _t197*(_t1059*_t1139 + 0.2e1*_t1061*_t1064 + _t1063*_t1066 + _t1079*_t77 - _t1080 - _t1081 + _t1124*_t156 + _t1136*_t151 + _t1137*_t390 + _t1138*_t948 + 0.2e1*_t1140*_t489 + _t1141*_t441 + _t1142*_t151 + _t1144*_t151 + _t1145*_t489 + _t1146 + _t154*(_t105*_t1102 + _t1082*_t66 + _t1083*_t287 + _t1084*_t507 + _t1085*_t970 + _t1086*_t469 + _t1086*_t972 + _t1103*_t969 + _t1104*_t66 + _t1105*_t834 + _t1106*_t287 + _t1107*_t585 + _t1129*_t67 + _t189*(0.2e1*_t1048*_t455 + _t1050*_t529 + _t1051*_t1131 + _t1053*_t1054 + _t1055*_t505 + 0.2e1*_t1057*_t184 - _t1082*_t53 - _t1083*_t383 - _t1102*_t64 - _t1104*_t53 - _t1106*_t383 - _t1119*_t474 + _t1128*_t475 - _t1129*_t146 - _t1130*_t380*_t50 + _t1130*_t934 + _t1132*_t942 + _t1133*_t420 + _t1133*_t421 - _t1134*_t991 + _t1135*_t141 - _t179*_t455*_t471*_t838 + _t179*_t990 + _t179*_t992 - _t467*_t991 + _t472*_t529 + _t481*_t987 + _t483*_t534 + _t504*_t945 - _t520*_t536*_t942 + _t520*_t930*_t940 - _t529*_t938 + _t535*_t933*_t940 - _t537*_t940) + _t289*_t504 + _t291*_t540 + _t420*_t967 + _t421*_t967 + _t424*_t540 + _t425*_t534 + _t506*_t989 + _t508*_t989 + _t656*_t987 + _t968*_t969 + _t988*_t989) + 0.4e1*_t241*_t448*_t9 + _t393*_t511 + _t395*_t541 + _t487*_t544) + _t404*(-_hc2[4]*_t242 - _hc2[4]*_t766 + (0.4e1 / 0.9e1)*_t1*_t3*_t36*_t401 - _t1147 - _t1149 + _t1150*_t77 + (0.56e2 / 0.9e1)*_t13*_t131*_t400 + 0.4e1*_t241*_t399*_t9 - _t785 - _t787) + _t492*_t789 + _t493 + _t545*_t604 + _t546;
  const double d3F_dnb3 = 0.3e1*_t1074*_t492 + 0.6e1*_t1078 + _t197*(_t1063*_t1183*_t489 + _t1136*_t1183 + _t1137*_t542 + _t1138*_t176*_t391 + _t1141*_t522 + _t1142*_t1183 + _t1144*_t191 + _t1171*_t156 + _t1172 + 0.2e1*_t1182*_t541 + _t154*(_t105*_t1159 + _t1105*_t1162 + _t1107*_t657 + _t1134*_t1160 + _t1153*_t790 + _t1154*_t652 + 0.6e1*_t1155*_t188 + _t1160*_t467 + _t1161*_t790 + _t1163*_t656 + _t1164*_t506 + _t1164*_t508 + _t1179*_t67 + _t189*(-_t1042*_t537 + _t1048*_t1177 + _t1048*_t529 - _t1049*_t1177 - _t1049*_t529 + 0.3e1*_t1052*_t1132 - _t1052*_t520*_t944 + _t1053*_t1154 + 0.3e1*_t1131*_t529 + 0.3e1*_t1135*_t184 - _t1153*_t947 - _t1159*_t64 - _t1161*_t947 + _t1163*_t481 + _t1170*_t930 + _t1173*_t475 - _t1179*_t146 - _t1180*_t536 + _t1180*_t933 - _t1181*_t50*_t936 + 0.3e1*_t1181*_t934 + 0.6e1*_t180*_t505) + 0.2e1*_t540*_t988) + _t176*_t392*_t511 + 0.3e1*_t488*_t541) + _t404*(_hc2[4]*_t1151 - _t1147 - _t1149 + _t1150*_t159 + _t1152*_t399 + _t400*_t781 + _t401*_t784 + _t788) + 0.3e1*_t493 + 0.3e1*_t494*_t545 + 0.3e1*_t546;
  const double d3F_dna2_dgaa = _t1271;
  const double d3F_dna2_dgab = _t1197*_t239 + 0.2e1*_t1199 + _t1200*_t640 + _t1201*_t635 + 0.2e1*_t1279 + _t197*(_t1058*_t634 + _t1060*_t634 + _t1280*_t396 + _t1281*_t956 + _t154*(_t105*_t1293 + _t1056*_t1284 + _t1225*_t1295 + _t1226*_t1296 + _t1229*_t724 + _t1230*_t625 + _t1235*_t633 + _t1236*_t724 + _t1267*_t628 + _t1282*_t66 + _t1283*_t287 + _t1294*_t287 + _t1297*_t973 + _t1298*_t835 + _t1299*_t570 + _t1301*_t385 + _t1308*_t67 + _t189*(0.2e1*_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t625 + _hc1[0]*_t121*_t122*_t232*_t327*_t46*_t49 + _hc1[0]*_t121*_t122*_t232*_t347*_t46*_t49 + (0.1e1 / 0.6e1)*_hc1[1]*_t120*_t121*_t122*_t141*_t194*_t199*_t24*_t25*_t30*_t46 + (0.1e1 / 0.12e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t327*_t377*_t46 + (0.1e1 / 0.12e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t347*_t46*_t62 + 0.2e1*_t103*_t120*_t121*_t122*_t232*_t46*_t49 + 0.2e1*_t120*_t121*_t122*_t46*_t49*_t617*_t62 - _t1268*_t1309 - _t1270*_t1310 - _t1282*_t53 - _t1283*_t383 - _t1293*_t64 - _t1294*_t383 - _t1299*_t213 - _t1308*_t146) + _t232*_t830 + _t236*_t964 + _t290*_t618 + _t292*_t633 + _t376*_t753 + _t585*(0.2e1*_hc1[0]*_t120*_t121*_t122*_t232*_t46*_t49 + (0.1e1 / 0.6e1)*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t46*_t62 - _t1300*_t141 - 0.2e1*_t629 - 0.2e1*_t630 - 0.2e1*_t631) + _t610*_t965 + _t633*_t840) + _t238*_t952 + _t238*_t959 - _t390*_t634 + _t609*_t950) + _t397*_t642 + _t404*(_t1191 - _t1273*_t249 + _t1278 - _t245*(_hc2[6]*_t194*_t32*_t77 - _t1276) + _t77*(_hc2[8]*_t194*_t32*_t77 - _t1275) - _t81*(_hc2[14]*_t194*_t32*_t77 - _t1277)) + 0.2e1*_t636 + 0.2e1*_t641;
  const double d3F_dna2_dgbb = _t1271;
  const double d3F_dna_dnb_dgaa = _t1359;
  const double d3F_dna_dnb_dgab = _t1074*_t640 + _t1199 + _t1279 + _t1315*_t239 + _t1316 + _t1362 + _t197*(_t1059*_t238 + _t1065*_t238 + _t1140*_t609 + _t1145*_t609 + _t1182*_t634 + _t1281*_t1318 + _t1317*_t609 + _t1363*_t390 + _t154*(_t105*_t1374 + _t1084*_t236 + _t1103*_t1295 + _t1226*_t672 + _t1284*_t420 + _t1284*_t421 + _t1295*_t968 + _t1298*_t1335 + _t1301*_t486 + _t1310*_t971 + _t1333*_t619 + _t1334*_t724 + _t1338*_t724 + _t1353*_t628 + _t1364*_t66 + _t1365*_t66 + _t1366*_t66 + _t1367*_t66 + _t1368*_t66 + _t1375*_t469 + _t1375*_t972 + _t1376*_t585 + _t1377*_t570 + _t1381*_t67 + _t189*(-_t1031*_t1382 + _t1053*_t618 + _t1057*_t232 + _t124*_t668 - _t1310*_t1355 + _t1356*_t724 + _t1357*_t619 + _t1358*_t672 - _t1364*_t53 - _t1365*_t53 - _t1366*_t53 - _t1367*_t53 - _t1368*_t53 - _t1374*_t64 - _t1377*_t213 - _t1381*_t146 + _t179*_t232*_t483 + _t179*_t724*_t945 + _t180*_t610 + _t481*_t625 + _t483*_t673 + _t671*_t945) + _t289*_t671 + _t291*_t678 + _t424*_t678 + _t425*_t673 + _t466*_t753 + _t506*_t633 + _t508*_t633 + _t610*_t966 + _t618*_t652 + _t625*_t656 + _t633*_t988 + _t668*_t793) + _t395*_t679 + _t488*_t634) + _t404*(0.2e1*_t1312 + _t1360*_t77 + _t1361) + _t490*_t642 + _t494*_t635 + _t604*_t680 + _t636 + _t641 + _t681 + _t682*_t789 + _t683;
  const double d3F_dna_dnb_dgbb = _t1359;
  const double d3F_dnb2_dgaa = _t1420;
  const double d3F_dnb2_dgab = 0.2e1*_t1316 + 0.2e1*_t1362 + _t1384*_t239 + _t1385*_t682 + _t197*(_t1136*_t238 + _t1139*_t1421 + _t1142*_t238 + _t1182*_t679 + _t1281*_t1386 + _t1363*_t542 + _t1387*_t609 + _t154*(_t105*_t1426 + _t1085*_t1424 + _t1086*_t1310 + _t1134*_t1428 + _t1298*_t1399 + _t1301*_t540 + _t1333*_t1429 + _t1376*_t657 + _t1390*_t236 + _t1395*_t671 + _t1397*_t724 + _t1398*_t673 + _t1402*_t724 + _t1417*_t628 + _t1422*_t66 + _t1423*_t287 + _t1427*_t287 + _t1428*_t467 + _t1430*_t570 + _t1431*_t506 + _t1431*_t508 + _t1434*_t67 + _t189*(0.2e1*_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t673 + _hc1[0]*_t121*_t122*_t232*_t46*_t49*_t520 + _hc1[0]*_t121*_t122*_t232*_t46*_t49*_t529 + (0.1e1 / 0.6e1)*_hc1[1]*_t121*_t122*_t179*_t184*_t194*_t199*_t24*_t25*_t30*_t46 + (0.1e1 / 0.12e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t377*_t46*_t520 + (0.1e1 / 0.12e2)*_hc1[1]*_t121*_t122*_t194*_t199*_t24*_t25*_t30*_t46*_t529*_t62 + 0.2e1*_t121*_t122*_t168*_t179*_t232*_t46*_t49 + 0.2e1*_t121*_t122*_t179*_t46*_t49*_t62*_t670 - _t1309*_t1418 - _t1310*_t1419 - _t1422*_t53 - _t1423*_t383 - _t1426*_t64 - _t1427*_t383 - _t1430*_t213 - _t1434*_t146) + _t534*_t753 + _t668*_t967 + _t678*_t988) + _t544*_t679) + _t404*(_t1360*_t159 + _t1361 + _t1383) + _t495*_t680 + _t545*_t642 + 0.2e1*_t681 + 0.2e1*_t683;
  const double d3F_dnb2_dgbb = _t1420;
  const double d3F_dna_dgaa2 = _t1515;
  const double d3F_dna_dgaa_dgab = _t1505*_t742 + _t1508*_t743 + _t1546 + _t1551 + _t197*(_t1280*_t224 + _t1281*_t1437 + _t154*(_t1298*_t1486 + _t1524*_t67 + _t1525*_t66 + _t1532*_t469 + _t1532*_t972 + _t1535*_t585 + _t1541 + _t189*(_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t730 - _t146*_t1524 - _t1525*_t53 - _t1531) + _t291*_t736 + _t424*_t736 + _t425*_t730) + _t1542*_t390 + _t1543 + _t395*_t742);
  const double d3F_dna_dgaa_dgbb = _t1515;
  const double d3F_dna_dgab2 = -_t1501 + _t1504 + _t1505*_t759 + _t1579*_t640 + _t1580*_t743 + _t1582 + _t197*(_t1280*_t238 + _t1281*_t1552 + _t154*(_t105*_t1562 + _t1226*_t750 + _t1296*_t1538 + _t1297*_t1568 + _t1298*_t1569 + _t1309*_t1539 + _t1309*_t1540 - _t1487*_t570*_t749 + _t1489*_t748 + _t1490*_t748 + _t1555*_t66 + _t1556*_t287 + _t1563*_t610 + _t1564*_t618 + _t1565*_t469 + _t1565*_t972 - _t1566*_t571 + _t1567*_t625 + _t1571*_t585 + _t1575*_t67 + _t1576*_t633 + _t1577*_t633 + _t189*(_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t752 + (0.1e1 / 0.6e1)*_hc1[1]*_t120*_t121*_t122*_t194*_t199*_t232*_t24*_t25*_t30*_t46 + (0.1e1 / 0.12e2)*_hc1[1]*_t141*_t199*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.48e2)*_hc3[2]*_t120*_t121*_t122*_t34*_t36*_t37*_t46*_t62*_t688*_t707 - _t1300*_t625 - _t146*_t1575 - _t1472*_t747 - _t1475*_t1566 - _t1555*_t53 - _t1556*_t383 - _t1562*_t64) + _t291*_t758 + _t424*_t758 + _t425*_t752 + _t625*_t754) + _t1553*_t390 + _t1554*_t634 + _t395*_t759) + _t404*(_hc2[6]*_t270*_t688*_t77 - _t1495 - _t1578) + _t635*_t745;
  const double d3F_dna_dgab_dgbb = _t1505*_t763 + _t1551 + _t1580*_t692 + _t1590 + _t197*(_t1202*_t1552 + _t154*(_t1233*_t1569 + _t1541 + _t1584*_t67 + _t1585*_t66 + _t1586*_t469 + _t1586*_t972 + _t1587*_t585 + _t189*(_hc1[0]*_t120*_t121*_t122*_t46*_t49*_t760 - _t146*_t1584 - _t1531 - _t1585*_t53) + _t291*_t762 + _t424*_t762 + _t425*_t760) + _t1543 + _t1588*_t390 + _t1589*_t961 + _t395*_t763);
  const double d3F_dna_dgbb2 = _t1515;
  const double d3F_dnb_dgaa2 = _t1621;
  const double d3F_dnb_dgaa_dgab = _t1546 + _t1618*_t742 + _t1619*_t743 + _t1636 + _t197*(_t1281*_t1592 + _t1421*_t224 + _t154*(_t1134*_t1532 + _t1298*_t1610 + _t1532*_t467 + _t1535*_t657 + _t1625*_t67 + _t1626*_t66 + _t1634 + _t189*(_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t730 - _t146*_t1625 - _t1626*_t53 - _t1631) + _t506*_t736 + _t508*_t736 + _t656*_t730) + _t1542*_t542 + _t1635 + _t488*_t742);
  const double d3F_dnb_dgaa_dgbb = _t1621;
  const double d3F_dnb_dgab2 = _t1579*_t682 + _t1582 - _t1616 + _t1617 + _t1618*_t759 + _t1646*_t743 + _t197*(_t1281*_t1637 + _t1421*_t238 + _t154*(_t105*_t1641 + _t1295*_t1642 + _t1298*_t1643 + _t1301*_t1431 + _t1309*_t1632 + _t1309*_t1633 + _t1310*_t1428 + _t1333*_t750 + _t1429*_t1538 + _t1431*_t1536 + _t1563*_t668 + _t1564*_t671 + _t1565*_t467 - _t1566*_t653 + _t1567*_t673 + _t1571*_t657 - _t1611*_t570*_t749 + _t1612*_t748 + _t1613*_t748 + _t1638*_t66 + _t1639*_t287 + _t1645*_t67 + _t189*(_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t752 + (0.1e1 / 0.6e1)*_hc1[1]*_t121*_t122*_t179*_t194*_t199*_t232*_t24*_t25*_t30*_t46 + (0.1e1 / 0.12e2)*_hc1[1]*_t184*_t199*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.48e2)*_hc3[2]*_t121*_t122*_t179*_t34*_t36*_t37*_t46*_t62*_t688*_t707 - _t1300*_t673 - _t146*_t1645 - _t1566*_t1607 - _t1605*_t747 - _t1638*_t53 - _t1639*_t383 - _t1641*_t64) + _t506*_t758 + _t508*_t758 + _t656*_t752 + _t673*_t754) + _t1553*_t542 + _t1554*_t679 + _t488*_t759) + _t404*(_hc2[6]*_t159*_t270*_t688 - _t1578 - _t1615) + _t680*_t745;
  const double d3F_dnb_dgab_dgbb = _t1590 + _t1618*_t763 + _t1636 + _t1646*_t692 + _t197*(_t1063*_t1589 + _t1202*_t1637 + _t154*(_t1224*_t1642 + _t1233*_t1643 + _t1586*_t467 + _t1587*_t657 + _t1634 + _t1647*_t67 + _t1648*_t66 + _t189*(_hc1[0]*_t121*_t122*_t179*_t46*_t49*_t760 - _t146*_t1647 - _t1631 - _t1648*_t53) + _t506*_t762 + _t508*_t762 + _t656*_t760) + _t1588*_t542 + _t1635 + _t488*_t763);
  const double d3F_dnb_dgbb2 = _t1621;
  const double d3F_dgaa3 = _t1695;
  const double d3F_dgaa2_dgab = _t1542*_t1664 + _t1657*_t743 + _t1660*_t1715 + _t1661*_t742 + _t1723 + _t727*(_t1298*_t1690 + _t1354*_t1532 + _t1492*_t736 + _t1535*_t719 + _t1537*_t717 + _t1696*_t570 + 0.2e1*_t1706 + 0.2e1*_t1707 + _t1714 + _t189*(-_t1696*_t213 - _t1705));
  const double d3F_dgaa2_dgbb = _t1695;
  const double d3F_dgaa_dgab2 = _t1553*_t1664 + _t1715*_t1737 + _t1735*_t742 + _t1736*_t742 + _t1741 + _t224*_t743*_t745 + _t727*(_t1295*_t1310*_t717 + _t1298*_t1728 + _t1309*_t1729 + _t1309*_t1730 + _t1567*_t730 + _t1571*_t719 + _t1576*_t736 + _t1577*_t736 + _t1725*_t67 + _t1734 + _t189*(-_t1300*_t730 - _t146*_t1725 - _t1727) + _t730*_t754);
  const double d3F_dgaa_dgab_dgbb = _t1588*_t1664 + _t1659*_t1737 + _t1723 + _t1739*_t742 + _t1739*_t763 + _t1740*_t224 + _t1747*_t603 + _t727*(_t1228*_t1729 + _t1228*_t1730 + _t1233*_t1728 + _t1269*_t1532 + _t1586*_t1733 + _t1587*_t719 + _t1706 + _t1707 + _t1714 + _t1732*_t762 + _t1742 + _t1744 + _t1745 + _t1746*_t730 + _t1746*_t760 + _t189*(-_t1705 - _t1743*_t730 - _t1743*_t760));
  const double d3F_dgaa_dgbb2 = _t1695;
  const double d3F_dgab3 = _t1553*_t1750 + _t1651*_t1748 - _t1653*_t1748 + _t1654 + 0.3e1*_t1661*_t759 + _t1715*_t1749 - 0.3e1*_t1719 + 0.3e1*_t1720 + _t1735*_t759 + 0.3e1*_t238*_t642*_t743 + _t727*(_t1298*_t1758 + 0.3e1*_t1301*_t758 + 0.3e1*_t1310*_t1565 + (0.1e1 / 0.2e1)*_t1538*_t1679*_t232 + _t1565*_t1684*_t1686 + _t1571*_t755 + _t1577*_t758 - 0.1e1 / 0.16e2*_t1665*_t1666 + (0.1e1 / 0.16e2)*_t1670*_t232 + _t1684*_t1687*_t758 - _t1708*_t1751 + (0.1e1 / 0.16e2)*_t1710*_t710 + (0.1e1 / 0.4e1)*_t1731 - _t1751*_t740 + _t1755*_t67 + _t1756*_t570 + _t189*((0.1e1 / 0.4e1)*_hc1[1]*_t199*_t232*_t24*_t25*_t30*_t46*_t53*_t684 + (0.1e1 / 0.16e2)*_hc3[2]*_t1652*_t34*_t36*_t37*_t46*_t53*_t62*_t707 - _t146*_t1755 - 0.1e1 / 0.4e1*_t1700 - 0.1e1 / 0.16e2*_t1701 - _t1756*_t213) + 0.3e1*_t752*_t753);
  const double d3F_dgab2_dgbb = _t1588*_t1750 + _t1659*_t1749 + _t1716*_t763 + _t1717*_t759 + _t1736*_t763 + _t1741 + _t1747*_t745 + _t727*(_t1233*_t1758 + _t1309*_t423*_t762 + _t1382*_t1586 + _t1485*_t758 + _t1536*_t762 + _t1567*_t760 + _t1568*_t1586 + _t1576*_t762 + _t1587*_t755 + _t1734 + _t1759*_t67 + _t189*(-_t1300*_t760 - _t146*_t1759 - _t1727) + _t754*_t760);
  const double d3F_dgab_dgbb2 = _t1438*_t1750 + _t1589*_t1659*_t197 + _t1661*_t763 + _t1663*_t763 + _t1722 + _t1747*_t642 + _t727*(_t1233*_t1757*_t584 + _t1354*_t1586 + _t1484*_t755 + _t1492*_t762 + _t1691*_t762 + _t1713 + 0.2e1*_t1742 + 0.2e1*_t1744 + 0.2e1*_t1745 + _t1760*_t67 + _t1761*_t570 + _t189*(-_t146*_t1760 - _t1704 - _t1761*_t213));
  const double d3F_dgbb3 = _t1695;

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
