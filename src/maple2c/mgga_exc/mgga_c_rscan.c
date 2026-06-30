/*
  Generated from python/mgga_exc/mgga_c_rscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rscan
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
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
  mbeta(p, rs, 0, _hc1);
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
  const double _t28 = (_t25 * _t25);
  const double _t29 = _t16*_t26;
  const double _t30 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t31 = (_t15 * _t15);
  const double _t32 = _hc0[2]*_t12;
  const double _t33 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t34 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t35 = -0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34;
  const double _t36 = _t23*_t35;
  const double _t37 = _hc0[1]*_t22;
  const double _t38 = 0.2e1*_t20;
  const double _t39 = pow(_t6, -0.5e1);
  const double _t40 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t41 = _t20*_t39*_t40;
  const double _t42 = _hc0[0]*_t11;
  const double _t43 = -_t32 - _t36 - _t37*_t38 - _t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (_t25 * _t25 * _t25);
  const double _t45 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t46 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t47 = 0.4e1*_t20;
  const double _t48 = _t39*_t42;
  const double _t49 = _t40*_t48;
  const double _t50 = -0.2e1*_t32 - 0.2e1*_t36 - _t37*_t47 - _t38*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _hc1[0]*_t16;
  const double _t53 = _hc0[4]*_t52;
  const double _t54 = (M_PI * M_PI * M_PI * M_PI);
  const double _t55 = (0.1e1 / (_t9 * _t9));
  const double _t56 = _t54*_t55*_t7;
  const double _t57 = _t53*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t52*_t56;
  const double _t59 = _t21*_t54*_t55;
  const double _t60 = _t53*_t59;
  const double _t61 = _hc1[4]*_t11;
  const double _t62 = _t16*_t25;
  const double _t63 = _hc0[4]*_t56;
  const double _t64 = _hc1[0]*_t62;
  const double _t65 = _t30*_t31;
  const double _t66 = 0.2e1*_t65;
  const double _t67 = _hc1[0]*_t66;
  const double _t68 = _t63*_t67;
  const double _t69 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t52*_t59;
  const double _t71 = _t16*_t61;
  const double _t72 = _t28*_t66;
  const double _t73 = _hc0[5]*_t56;
  const double _t74 = _hc1[0]*_t25;
  const double _t75 = 0.4e1*_t65;
  const double _t76 = _hc1[0]*_t63;
  const double _t77 = _hc0[4]*_t59;
  const double _t78 = _t38*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _hc1[4]*_t16;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = ((_hc0[4]) * (_hc0[4]));
  const double _t82 = pow(M_PI, 0.6e1);
  const double _t83 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t84 = _t51*_t82*_t83;
  const double _t85 = _t81*_t84;
  const double _t86 = _t67*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc0[5]*_t84;
  const double _t88 = _hc0[4]*_hc1[0];
  const double _t89 = _t81*_t82*_t83*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t90 = _hc0[7]*_t56;
  const double _t91 = _hc1[4]*_t63;
  const double _t92 = 0.3e1*_t79;
  const double _t93 = pow(M_PI, 0.8e1)*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t94 = _hc0[7]*_t84;
  const double _t95 = 0.6e1*_t65;
  const double _t96 = _hc1[0]*_t93;
#endif

  const double f = _hc1[0]*_t14;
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
  const double df_dz = -_t27;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t8 - _t28*_t29 - _t29*_t43;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t43*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t50*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t46*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t44*_t8 - _t26*_t44*_t45 - _t27*_t43 - _t27*_t50 - _t29*_t44 - _t29*(-0.3e1*_hc0[1]*_t11*_t41 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t40*_t42*_t51*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t48*(-0.2e1*_t33 - 0.2e1*_t34) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t35*_t37 - 0.2e1*_t35*_t49);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t14 + _t57;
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
  const double d2f_drs_dz = _hc0[5]*_t58 + _t20*_t60 - _t61*_t62 + _t63*_t64 - _t69;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[5]*_t38*_t70 + _hc0[6]*_t58 + _t28*_t45*_t76 + _t28*_t57 - _t28*_t71 + _t35*_t60 + _t41*_t53*_t54*_t55 + _t43*_t57 - _t43*_t68 - _t43*_t71 - _t46*_t69 - _t47*_t65*_t74*_t77 + _t61*_t72 + 0.2e1*_t64*_t73 + _t64*_t78 - _t72*_t76 - _t73*_t74*_t75;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[7]*_t58 + _hc1[7]*_t14 - _t52*_t85 + _t63*_t80 + _t86;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[7]*_t20*_t70 + _hc0[8]*_t58 - _hc1[7]*_t11*_t62 - _t25*_t67*_t90 - _t25*_t75*_t91 + _t25*_t86 - _t45*_t74*_t85 + _t46*_t86 - _t52*_t89 - 0.2e1*_t53*_t87 + 0.2e1*_t62*_t91 - _t64*_t85 + _t64*_t90 + _t67*_t89 + _t73*_t80 + _t75*_t87*_t88 + _t78*_t79;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9]*_t58 + _hc1[4]*_t85*_t95 + 0.3e1*_hc1[7]*_t16*_t63 + _hc1[9]*_t14 + _t45*_t96 + _t52*_t93 - 0.3e1*_t53*_t94 - _t85*_t92 + _t88*_t94*_t95 + _t90*_t92 - _t95*_t96;
  out[19] = d3f_drs3;
#endif
}

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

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

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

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

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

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

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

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

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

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

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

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

static inline void np53(const xc_func_type *p, double rs, double *out) {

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

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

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

static inline void rscan_alpha0(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[4];
  np53(p, rs, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = 0.1e1 / 0.2e1 - _t1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = _t1 + 0.1e1 / 0.2e1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t9 = _hc0[0]*_t8;
  const double _t10 = (0.3e1 / 0.10e2)*_t9;
  const double _t11 = _t10 + 0.0001*(POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t7;
  const double _t14 = _t3*ts1 + _t5*ts0 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t15 = _t14 > 0;
  const double _t16 = my_piecewise3(_t15, _t14, 0);
  const double _t17 = _hc0[0]*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t15, _t3, 0);
  const double _t19 = _hc0[0]*_t13;
  const double _t20 = my_piecewise3(_t15, _t5, 0);
  const double _t21 = my_piecewise3(_t15, -0.1e1 / 0.4e1*xt, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = my_piecewise3(_t15, -0.1e1 / 0.4e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t24 = (0.5e1 / 0.6e1)*_t23;
  const double _t25 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t26 = (0.5e1 / 0.6e1)*_t25;
  const double _t27 = my_piecewise3(_t15, _t24*ts0 - _t26*ts1, 0);
  const double _t28 = -_t24 + _t26;
  const double _t29 = (0.1e1 / (_t6 * _t6));
  const double _t30 = _t12*_t29;
  const double _t31 = _t28*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = my_piecewise3(_t15, -_t26, 0);
  const double _t33 = _hc0[0]*_t31;
  const double _t34 = my_piecewise3(_t15, _t24, 0);
  const double _t35 = (0.1e1 / (POW_1_3(_t4)));
  const double _t36 = (0.5e1 / 0.18e2)*_t35;
  const double _t37 = (0.1e1 / (POW_1_3(_t2)));
  const double _t38 = (0.5e1 / 0.18e2)*_t37;
  const double _t39 = my_piecewise3(_t15, _t36*ts0 + _t38*ts1, 0);
  const double _t40 = 0.2e1*_t33;
  const double _t41 = -_t36 - _t38;
  const double _t42 = _t30*_t41;
  const double _t43 = _t17*_t28;
  const double _t44 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t45 = -0.5e1 / 0.3e1*_t23 + (0.5e1 / 0.3e1)*_t25;
  const double _t46 = _t44*_t45;
  const double _t47 = _t12*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[0]*_t42;
  const double _t49 = _t28*_t47;
  const double _t50 = _hc0[0]*_t18;
  const double _t51 = _hc0[0]*_t49;
  const double _t52 = (0.5e1 / 0.108e3)/(_t4 * POW_1_3(_t4));
  const double _t53 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t54 = 0.3e1*_t27;
  const double _t55 = _t12*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t56 = _hc0[1]*_t16;
  const double _t57 = (0.1e1 / (_t11 * _t11));
  const double _t58 = _t10*_t57;
  const double _t59 = _t58*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t28*_t29;
  const double _t62 = _t58*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc0[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = (0.3e1 / 0.5e1)*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t56*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _hc0[2]*_t13;
  const double _t67 = _hc0[2]*_t16;
  const double _t68 = ((_hc0[1]) * (_hc0[1]));
  const double _t69 = _t64*_t68*_t8;
  const double _t70 = _t17*_t7;
  const double _t71 = POW_1_3(0.6e1);
  const double _t72 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t73 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t74 = (0.27e2 / 0.25e2)*_t68*_t71*_t72*_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc0[2]*_t59;
  const double _t76 = _t69*_t7;
  const double _t77 = _t7*_t74;
  const double _t78 = _hc0[0]*_t77;
  const double _t79 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _t13*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t18*_t19;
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
  const double df_dts0 = _t19*_t20;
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
  const double df_dxt = _t19*_t21;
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
  const double d2f_dxt2 = _t19*_t22;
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
  const double df_dz = _t17*_t31 + _t19*_t27;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t18*_t33 + _t19*_t32;
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t19*_t34 + _t20*_t33;
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t21*_t33;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = 0;
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = _t22*_t33;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t42 + _t19*_t39 + _t27*_t40 + _t43*_t47;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t18*_t48 + _t19*my_piecewise3(_t15, _t38, 0) + _t32*_t40 + _t49*_t50;
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t19*my_piecewise3(_t15, _t36, 0) + _t20*_t48 + _t20*_t51 + _t34*_t40;
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = _t21*_t48 + _t21*_t51;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _t17*_t30*(_t52 - 0.5e1 / 0.108e3*_t53) + 0.2e1*_t17*_t41*_t47 + _t19*my_piecewise3(_t15, -_t52*ts0 + (0.5e1 / 0.108e3)*_t53*ts1, 0) + 0.3e1*_t33*_t39 + _t44*_t55*(-0.5e1 / 0.9e1*_t35 - 0.5e1 / 0.9e1*_t37) + _t45*_t55*(-0.5e1 / 0.2e1*_t23 + (0.5e1 / 0.2e1)*_t25)/(_t6 * _t6 * _t6 * _t6) + _t48*_t54 + _t51*_t54;
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t12*_t16*_t7 - _t56*_t59;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_t12*_t18*_t7 - _t18*_t60;
  out[36] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[37] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[1]*_t12*_t20*_t7 - _t20*_t60;
  out[38] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[39] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[40] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_t12*_t21*_t7 - _t21*_t60;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[42] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[43] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = _hc0[1]*_t12*_t22*_t7 - _t22*_t60;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t12*_t16*_t28*_t29 + _hc0[1]*_t12*_t27*_t7 - _t27*_t60 - _t56*_t62;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_t12*_t18*_t28*_t29 + _hc0[1]*_t12*_t32*_t7 - _t18*_t63 - _t32*_t60;
  out[46] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc0[1]*_t12*_t20*_t28*_t29 + _hc0[1]*_t12*_t34*_t7 - _t20*_t63 - _t34*_t60;
  out[47] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxt = _hc0[1]*_t12*_t21*_t28*_t29 - _t21*_t63;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[1]*_t12*_t16*_t28*_t44*_t45 + _hc0[1]*_t12*_t16*_t29*_t41 + 0.2e1*_hc0[1]*_t12*_t27*_t28*_t29 + _hc0[1]*_t12*_t39*_t7 - _hc0[1]*_t27*_t61*_t64*_t9 - _t28*_t46*_t65 - _t29*_t41*_t65 - _t39*_t60;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t16*_t66 - _t16*_t69*_t7 - _t59*_t67 + _t70*_t74;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t18*_t66 - _t18*_t75 - _t18*_t76 + _t50*_t77;
  out[51] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t20*_t66 - _t20*_t75 - _t20*_t76 + _t20*_t78;
  out[52] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _t21*_t66 - _t21*_t75 - _t21*_t76 + _t21*_t78;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = -_t16*_t61*_t69 + _t27*_t66 - _t27*_t75 - _t27*_t76 + _t27*_t78 + _t29*_t43*_t74 + _t31*_t67 - _t62*_t67;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = (0.81e2 / 0.25e2)*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t7*_t71*_t72*_t73 - 0.9e1 / 0.5e1*_hc0[2]*_t56*_t57*_t7*_t8 + _hc0[3]*_t12*_t16*_t7 - _hc0[3]*_t16*_t59 + (0.81e2 / 0.25e2)*_t16*_t7*_t71*_t72*_t73*_t79 - 0.729e3 / 0.125e3*(M_PI * M_PI * M_PI * M_PI)*_t70*_t79/(_t11 * _t11 * _t11 * _t11);
  out[55] = d3f_drs3;
#endif
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {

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

static inline void rscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[4];
  gga_s_total(p, xt, _hc1);
  double _hc2[20];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[56];
  rscan_alpha(p, rs, z, xt, ts0, ts1, _hc3);
  const double _t1 = _hc3[0] > 2.5;
  const double _t2 = -_hc0[0] + _hc2[0];
  const double _t3 = _hc3[0] <= 2.5;
  const double _t4 = my_piecewise3(_t1, 2.5, _hc3[0]);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4);
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = pow(_t4, 0.5e1);
  const double _t9 = pow(_t4, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = my_piecewise3(_t1, 0, _hc3[1]);
  const double _t12 = 0.87039999999999995*_t4;
  const double _t13 = 4.6070568136469996*_t5;
  const double _t14 = 9.578551181029999*_t7;
  const double _t15 = 0.36294215854400003*_t9;
  const double _t16 = my_piecewise3(_t1, _hc3[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t1, 0, _hc3[2]);
  const double _t19 = (_t11 * _t11);
  const double _t20 = 9.2141136272939992*_t19;
  const double _t21 = 38.314204724119996*_t6;
  const double _t22 = 2.1776529512640002*_t8;
  const double _t23 = my_piecewise3(_t1, _hc3[2], 0);
  const double _t24 = (_t16 * _t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = my_piecewise3(_t1, 0, _hc3[3]);
  const double _t27 = (_t11 * _t11 * _t11);
  const double _t28 = _t11*_t18;
  const double _t29 = 114.94261417235998*_t5;
  const double _t30 = 10.888264756320002*_t7;
  const double _t31 = 27.642340881881999*_t4;
  const double _t32 = 114.94261417235998*_t6;
  const double _t33 = 6.5329588537920005*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = my_piecewise3(_t1, 0, _hc3[4]);
  const double _t36 = my_piecewise3(_t1, _hc3[4], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = my_piecewise3(_t1, 0, _hc3[5]);
  const double _t39 = 0.87039999999999995*_t35;
  const double _t40 = _t11*_t35;
  const double _t41 = 9.2141136272939992*_t4;
  const double _t42 = my_piecewise3(_t1, _hc3[5], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = my_piecewise3(_t1, 0, _hc3[6]);
  const double _t46 = 1.7407999999999999*_t38;
  const double _t47 = _t11*_t38;
  const double _t48 = 18.428227254587998*_t4;
  const double _t49 = _t18*_t35;
  const double _t50 = 76.628409448239992*_t6;
  const double _t51 = 4.3553059025280003*_t8;
  const double _t52 = _t19*_t35;
  const double _t53 = 0.2e1*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = my_piecewise3(_t1, 0, _hc3[7]);
  const double _t56 = (_t35 * _t35);
  const double _t57 = 9.2141136272939992*_t56;
  const double _t58 = my_piecewise3(_t1, _hc3[7], 0);
  const double _t59 = (_t36 * _t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = my_piecewise3(_t1, 0, _hc3[8]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.87039999999999995*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _t11*_t55;
  const double _t64 = _t35*_t38;
  const double _t65 = _t11*_t56;
  const double _t67 = my_piecewise3(_t1, 0, _hc3[9]);
  const double _t68 = (_t35 * _t35 * _t35);
  const double _t69 = _t35*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = -_hc0[10] + _hc1[1]*_hc2[1];
  const double _t71 = my_piecewise3(_t1, 0, _hc3[10]);
  const double _t72 = my_piecewise3(_t1, _hc3[10], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t1, 0, _hc3[11]);
  const double _t75 = _t11*_t71;
  const double _t76 = my_piecewise3(_t1, _hc3[11], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = my_piecewise3(_t1, 0, _hc3[12]);
  const double _t79 = 1.7407999999999999*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = 0.87039999999999995*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t11*_t74;
  const double _t82 = _t18*_t71;
  const double _t83 = _t19*_t71;
  const double _t85 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = my_piecewise3(_t1, 0, _hc3[13]);
  const double _t87 = _t35*_t71;
  const double _t88 = my_piecewise3(_t1, _hc3[13], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = my_piecewise3(_t1, 0, _hc3[14]);
  const double _t91 = _t11*_t86;
  const double _t92 = _t38*_t71;
  const double _t93 = _t35*_t74;
  const double _t94 = 9.2141136272939992*_t40;
  const double _t95 = _t40*_t71;
  const double _t98 = my_piecewise3(_t1, 0, _hc3[15]);
  const double _t99 = 1.7407999999999999*_t86;
  const double _t100 = _t55*_t71;
  const double _t101 = _t35*_t86;
  const double _t102 = _t56*_t71;
  const double _t103 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = ((_hc1[1]) * (_hc1[1]));
  const double _t105 = -_hc0[16] + _hc2[2]*_t104;
  const double _t106 = 0.2e1*_t70;
  const double _t107 = my_piecewise3(_t1, 0, _hc3[16]);
  const double _t108 = (_t71 * _t71);
  const double _t109 = 9.2141136272939992*_t108;
  const double _t110 = my_piecewise3(_t1, _hc3[16], 0);
  const double _t111 = (_t72 * _t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = my_piecewise3(_t1, 0, _hc3[17]);
  const double _t114 = _t107*_t11;
  const double _t115 = _t71*_t74;
  const double _t116 = _t108*_t11;
  const double _t118 = my_piecewise3(_t1, 0, _hc3[18]);
  const double _t119 = _t71*_t86;
  const double _t120 = _t107*_t35;
  const double _t121 = _t108*_t35;
  const double _t123 = my_piecewise3(_t1, 0, _hc3[19]);
  const double _t124 = (_t71 * _t71 * _t71);
  const double _t125 = _t107*_t71;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = -_hc0[20] + _hc2[4];
  const double _t127 = my_piecewise3(_t1, 0, _hc3[20]);
  const double _t128 = my_piecewise3(_t1, _hc3[20], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t130 = my_piecewise3(_t1, 0, _hc3[21]);
  const double _t131 = _t11*_t127;
  const double _t132 = my_piecewise3(_t1, _hc3[21], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t134 = my_piecewise3(_t1, 0, _hc3[22]);
  const double _t135 = 1.7407999999999999*_t130;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = 0.87039999999999995*_t127;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t137 = _t11*_t130;
  const double _t138 = _t127*_t18;
  const double _t139 = _t127*_t19;
  const double _t141 = 0.2e1*_t132;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = my_piecewise3(_t1, 0, _hc3[23]);
  const double _t143 = _t127*_t35;
  const double _t144 = my_piecewise3(_t1, _hc3[23], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t146 = my_piecewise3(_t1, 0, _hc3[24]);
  const double _t147 = _t11*_t142;
  const double _t148 = _t127*_t38;
  const double _t149 = _t130*_t35;
  const double _t150 = _t127*_t40;
  const double _t151 = my_piecewise3(_t1, 0, _hc3[25]);
  const double _t152 = 1.7407999999999999*_t142;
  const double _t153 = _t127*_t55;
  const double _t154 = _t142*_t35;
  const double _t155 = _t127*_t56;
  const double _t156 = 0.2e1*_t144;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = -_hc0[26] + _hc1[1]*_hc2[5];
  const double _t158 = my_piecewise3(_t1, 0, _hc3[26]);
  const double _t159 = _t127*_t71;
  const double _t160 = my_piecewise3(_t1, _hc3[26], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = my_piecewise3(_t1, 0, _hc3[27]);
  const double _t163 = _t11*_t158;
  const double _t164 = _t130*_t71;
  const double _t165 = _t127*_t74;
  const double _t166 = 9.2141136272939992*_t127;
  const double _t167 = _t127*_t75;
  const double _t168 = _t128*_t72;
  const double _t169 = my_piecewise3(_t1, 0, _hc3[28]);
  const double _t170 = _t142*_t71;
  const double _t171 = _t127*_t86;
  const double _t172 = _t158*_t35;
  const double _t173 = _t127*_t87;
  const double _t175 = my_piecewise3(_t1, 0, _hc3[29]);
  const double _t176 = 1.7407999999999999*_t158;
  const double _t177 = _t158*_t71;
  const double _t178 = _t107*_t127;
  const double _t179 = _t108*_t127;
  const double _t180 = 0.2e1*_t160;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t181 = -_hc0[30] + _hc2[7];
  const double _t182 = 0.2e1*_t126;
  const double _t183 = my_piecewise3(_t1, 0, _hc3[30]);
  const double _t184 = (_t127 * _t127);
  const double _t185 = 9.2141136272939992*_t184;
  const double _t186 = my_piecewise3(_t1, _hc3[30], 0);
  const double _t187 = (_t128 * _t128);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t189 = my_piecewise3(_t1, 0, _hc3[31]);
  const double _t190 = _t11*_t183;
  const double _t191 = _t127*_t130;
  const double _t192 = _t11*_t184;
  const double _t194 = my_piecewise3(_t1, 0, _hc3[32]);
  const double _t195 = _t127*_t142;
  const double _t196 = _t183*_t35;
  const double _t197 = _t184*_t35;
  const double _t199 = my_piecewise3(_t1, 0, _hc3[33]);
  const double _t200 = _t183*_t71;
  const double _t201 = _t127*_t158;
  const double _t202 = _t184*_t71;
  const double _t203 = my_piecewise3(_t1, 0, _hc3[34]);
  const double _t204 = (_t127 * _t127 * _t127);
  const double _t205 = _t127*_t183;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t206 = -_hc0[35] + _hc2[10];
  const double _t207 = my_piecewise3(_t1, 0, _hc3[35]);
  const double _t208 = my_piecewise3(_t1, _hc3[35], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t210 = my_piecewise3(_t1, 0, _hc3[36]);
  const double _t211 = _t11*_t207;
  const double _t212 = my_piecewise3(_t1, _hc3[36], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t214 = my_piecewise3(_t1, 0, _hc3[37]);
  const double _t215 = 1.7407999999999999*_t210;
  const double _t216 = 0.87039999999999995*_t207;
  const double _t217 = _t11*_t210;
  const double _t218 = _t18*_t207;
  const double _t219 = _t19*_t207;
  const double _t221 = 0.2e1*_t212;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t222 = my_piecewise3(_t1, 0, _hc3[38]);
  const double _t223 = _t207*_t35;
  const double _t224 = my_piecewise3(_t1, _hc3[38], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = my_piecewise3(_t1, 0, _hc3[39]);
  const double _t227 = _t11*_t222;
  const double _t228 = _t207*_t38;
  const double _t229 = _t210*_t35;
  const double _t230 = _t207*_t40;
  const double _t231 = my_piecewise3(_t1, 0, _hc3[40]);
  const double _t232 = 1.7407999999999999*_t222;
  const double _t233 = _t207*_t55;
  const double _t234 = _t222*_t35;
  const double _t235 = _t207*_t56;
  const double _t236 = 0.2e1*_t224;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t237 = -_hc0[41] + _hc1[1]*_hc2[11];
  const double _t238 = my_piecewise3(_t1, 0, _hc3[41]);
  const double _t239 = _t207*_t71;
  const double _t240 = my_piecewise3(_t1, _hc3[41], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t242 = my_piecewise3(_t1, 0, _hc3[42]);
  const double _t243 = _t11*_t238;
  const double _t244 = _t210*_t71;
  const double _t245 = _t207*_t74;
  const double _t246 = 9.2141136272939992*_t207;
  const double _t247 = _t207*_t75;
  const double _t248 = _t208*_t72;
  const double _t249 = my_piecewise3(_t1, 0, _hc3[43]);
  const double _t250 = _t222*_t71;
  const double _t251 = _t207*_t86;
  const double _t252 = _t238*_t35;
  const double _t253 = _t207*_t87;
  const double _t254 = my_piecewise3(_t1, 0, _hc3[44]);
  const double _t255 = 1.7407999999999999*_t238;
  const double _t256 = _t238*_t71;
  const double _t257 = _t107*_t207;
  const double _t258 = _t108*_t207;
  const double _t259 = 0.2e1*_t240;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t260 = -_hc0[45] + _hc2[13];
  const double _t261 = my_piecewise3(_t1, 0, _hc3[45]);
  const double _t262 = _t127*_t207;
  const double _t263 = my_piecewise3(_t1, _hc3[45], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = my_piecewise3(_t1, 0, _hc3[46]);
  const double _t266 = _t11*_t261;
  const double _t267 = _t127*_t210;
  const double _t268 = _t130*_t207;
  const double _t269 = _t131*_t207;
  const double _t270 = _t128*_t208;
  const double _t271 = my_piecewise3(_t1, 0, _hc3[47]);
  const double _t272 = _t127*_t222;
  const double _t273 = _t142*_t207;
  const double _t274 = _t261*_t35;
  const double _t275 = _t143*_t207;
  const double _t276 = my_piecewise3(_t1, 0, _hc3[48]);
  const double _t277 = _t261*_t71;
  const double _t278 = _t127*_t238;
  const double _t279 = _t158*_t207;
  const double _t280 = _t159*_t207;
  const double _t281 = my_piecewise3(_t1, 0, _hc3[49]);
  const double _t282 = 1.7407999999999999*_t261;
  const double _t283 = _t127*_t261;
  const double _t284 = _t183*_t207;
  const double _t285 = _t184*_t207;
  const double _t286 = 0.2e1*_t263;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t287 = -_hc0[50] + _hc2[16];
  const double _t288 = 0.2e1*_t206;
  const double _t289 = my_piecewise3(_t1, 0, _hc3[50]);
  const double _t290 = (_t207 * _t207);
  const double _t291 = 9.2141136272939992*_t290;
  const double _t292 = my_piecewise3(_t1, _hc3[50], 0);
  const double _t293 = (_t208 * _t208);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t295 = my_piecewise3(_t1, 0, _hc3[51]);
  const double _t296 = _t11*_t289;
  const double _t297 = _t207*_t210;
  const double _t298 = _t11*_t290;
  const double _t300 = my_piecewise3(_t1, 0, _hc3[52]);
  const double _t301 = _t207*_t222;
  const double _t302 = _t289*_t35;
  const double _t303 = _t290*_t35;
  const double _t305 = my_piecewise3(_t1, 0, _hc3[53]);
  const double _t306 = _t289*_t71;
  const double _t307 = _t207*_t238;
  const double _t308 = _t290*_t71;
  const double _t309 = my_piecewise3(_t1, 0, _hc3[54]);
  const double _t310 = _t127*_t289;
  const double _t311 = _t207*_t261;
  const double _t312 = _t127*_t290;
  const double _t313 = my_piecewise3(_t1, 0, _hc3[55]);
  const double _t314 = (_t207 * _t207 * _t207);
  const double _t315 = _t207*_t289;
#endif
  double _hc4[4];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc3[0], 2.5), _hc4);
  const double _t10 = my_piecewise3(_t3, -0.051848879792000001*pow(_t4, 0.7e1) - 0.64000000000000001*_t4 - 0.43519999999999998*_t5 - 1.5356856045489999*_t6 + 3.0615602521750001*_t7 - 1.9157102362059999*_t8 + 0.51688446837199997*_t9 + 0.1e1, _hc4[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t3, -_t11*_t12 - _t11*_t13 - _t11*_t14 - _t11*_t15 + 12.2462410087*_t11*_t6 + 3.1013068102319998*_t11*_t8 - 0.64000000000000001*_t11, _hc4[1]*_t16);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = my_piecewise3(_t3, -_t12*_t18 - _t13*_t18 - _t14*_t18 - _t15*_t18 + 12.2462410087*_t18*_t6 + 3.1013068102319998*_t18*_t8 - 0.64000000000000001*_t18 - _t19*_t21 - _t19*_t22 + 36.738723026100004*_t19*_t5 + 15.506534051159999*_t19*_t7 - 0.87039999999999995*_t19 - _t20*_t4, _hc4[1]*_t23 + _hc4[2]*_t24);
  const double _t34 = _hc4[2]*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = my_piecewise3(_t3, -_t12*_t35 - _t13*_t35 - _t14*_t35 - _t15*_t35 + 12.2462410087*_t35*_t6 + 3.1013068102319998*_t35*_t8 - 0.64000000000000001*_t35, _hc4[1]*_t36);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc4[2]*_t36;
  const double _t44 = my_piecewise3(_t3, 36.738723026100004*_t11*_t35*_t5 + 15.506534051159999*_t11*_t35*_t7 - _t11*_t39 - _t12*_t38 - _t13*_t38 - _t14*_t38 - _t15*_t38 - _t21*_t40 - _t22*_t40 + 12.2462410087*_t38*_t6 + 3.1013068102319998*_t38*_t8 - 0.64000000000000001*_t38 - _t40*_t41, _hc4[1]*_t42 + _t16*_t43);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc4[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, -_t12*_t55 - _t13*_t55 - _t14*_t55 - _t15*_t55 - _t21*_t56 - _t22*_t56 - _t4*_t57 + 36.738723026100004*_t5*_t56 + 12.2462410087*_t55*_t6 + 3.1013068102319998*_t55*_t8 - 0.64000000000000001*_t55 + 15.506534051159999*_t56*_t7 - 0.87039999999999995*_t56, _hc4[1]*_t58 + _hc4[2]*_t59);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc4[3]*_t59;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = my_piecewise3(_t3, -_t12*_t71 - _t13*_t71 - _t14*_t71 - _t15*_t71 + 12.2462410087*_t6*_t71 + 3.1013068102319998*_t71*_t8 - 0.64000000000000001*_t71, _hc4[1]*_t72);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = my_piecewise3(_t3, 36.738723026100004*_t11*_t5*_t71 + 15.506534051159999*_t11*_t7*_t71 - _t12*_t74 - _t13*_t74 - _t14*_t74 - _t15*_t74 - _t21*_t75 - _t22*_t75 - _t41*_t75 + 12.2462410087*_t6*_t74 - _t62*_t71 + 3.1013068102319998*_t74*_t8 - 0.64000000000000001*_t74, _hc4[1]*_t76 + _t34*_t72);
  const double _t84 = _hc4[2]*_t72;
  const double _t89 = my_piecewise3(_t3, -_t12*_t86 - _t13*_t86 - _t14*_t86 - _t15*_t86 - _t21*_t87 - _t22*_t87 + 36.738723026100004*_t35*_t5*_t71 + 15.506534051159999*_t35*_t7*_t71 - _t39*_t71 - _t41*_t87 + 12.2462410087*_t6*_t86 + 3.1013068102319998*_t8*_t86 - 0.64000000000000001*_t86, _hc4[1]*_t88 + _t43*_t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc4[3]*_t16;
  const double _t97 = _t36*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = my_piecewise3(_t3, -_t107*_t12 - _t107*_t13 - _t107*_t14 - _t107*_t15 + 12.2462410087*_t107*_t6 + 3.1013068102319998*_t107*_t8 - 0.64000000000000001*_t107 - _t108*_t21 - _t108*_t22 + 36.738723026100004*_t108*_t5 + 15.506534051159999*_t108*_t7 - 0.87039999999999995*_t108 - _t109*_t4, _hc4[1]*_t110 + _hc4[2]*_t111);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t117 = _hc4[3]*_t111;
  const double _t122 = 0.2e1*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = my_piecewise3(_t3, -_t12*_t127 - _t127*_t13 - _t127*_t14 - _t127*_t15 + 12.2462410087*_t127*_t6 + 3.1013068102319998*_t127*_t8 - 0.64000000000000001*_t127, _hc4[1]*_t128);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = my_piecewise3(_t3, 36.738723026100004*_t11*_t127*_t5 + 15.506534051159999*_t11*_t127*_t7 - _t12*_t130 - _t127*_t62 - _t13*_t130 - _t130*_t14 - _t130*_t15 + 12.2462410087*_t130*_t6 + 3.1013068102319998*_t130*_t8 - 0.64000000000000001*_t130 - _t131*_t21 - _t131*_t22 - _t131*_t41, _hc4[1]*_t132 + _t128*_t34);
  const double _t140 = _hc4[2]*_t128;
  const double _t145 = my_piecewise3(_t3, -_t12*_t142 + 36.738723026100004*_t127*_t35*_t5 + 15.506534051159999*_t127*_t35*_t7 - _t127*_t39 - _t13*_t142 - _t14*_t142 - _t142*_t15 + 12.2462410087*_t142*_t6 + 3.1013068102319998*_t142*_t8 - 0.64000000000000001*_t142 - _t143*_t21 - _t143*_t22 - _t143*_t41, _hc4[1]*_t144 + _t128*_t43);
  const double _t161 = my_piecewise3(_t3, -_t12*_t158 + 36.738723026100004*_t127*_t5*_t71 + 15.506534051159999*_t127*_t7*_t71 - _t127*_t80 - _t13*_t158 - _t14*_t158 - _t15*_t158 + 12.2462410087*_t158*_t6 + 3.1013068102319998*_t158*_t8 - 0.64000000000000001*_t158 - _t159*_t21 - _t159*_t22 - _t159*_t41, _hc4[1]*_t160 + _t128*_t84);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t174 = _hc4[3]*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t188 = my_piecewise3(_t3, -_t12*_t183 - _t13*_t183 - _t14*_t183 - _t15*_t183 + 12.2462410087*_t183*_t6 + 3.1013068102319998*_t183*_t8 - 0.64000000000000001*_t183 - _t184*_t21 - _t184*_t22 + 36.738723026100004*_t184*_t5 + 15.506534051159999*_t184*_t7 - 0.87039999999999995*_t184 - _t185*_t4, _hc4[1]*_t186 + _hc4[2]*_t187);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t193 = _hc4[3]*_t187;
  const double _t198 = 0.2e1*_t129;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t209 = my_piecewise3(_t3, -_t12*_t207 - _t13*_t207 - _t14*_t207 - _t15*_t207 + 12.2462410087*_t207*_t6 + 3.1013068102319998*_t207*_t8 - 0.64000000000000001*_t207, _hc4[1]*_t208);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t213 = my_piecewise3(_t3, 36.738723026100004*_t11*_t207*_t5 + 15.506534051159999*_t11*_t207*_t7 - _t12*_t210 - _t13*_t210 - _t14*_t210 - _t15*_t210 - _t207*_t62 - _t21*_t211 + 12.2462410087*_t210*_t6 + 3.1013068102319998*_t210*_t8 - 0.64000000000000001*_t210 - _t211*_t22 - _t211*_t41, _hc4[1]*_t212 + _t208*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = _hc4[2]*_t208;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t225 = my_piecewise3(_t3, -_t12*_t222 - _t13*_t222 - _t14*_t222 - _t15*_t222 + 36.738723026100004*_t207*_t35*_t5 + 15.506534051159999*_t207*_t35*_t7 - _t207*_t39 - _t21*_t223 - _t22*_t223 + 12.2462410087*_t222*_t6 + 3.1013068102319998*_t222*_t8 - 0.64000000000000001*_t222 - _t223*_t41, _hc4[1]*_t224 + _t208*_t43);
  const double _t241 = my_piecewise3(_t3, -_t12*_t238 - _t13*_t238 - _t14*_t238 - _t15*_t238 + 36.738723026100004*_t207*_t5*_t71 + 15.506534051159999*_t207*_t7*_t71 - _t207*_t80 - _t21*_t239 - _t22*_t239 + 12.2462410087*_t238*_t6 + 3.1013068102319998*_t238*_t8 - 0.64000000000000001*_t238 - _t239*_t41, _hc4[1]*_t240 + _t208*_t84);
  const double _t264 = my_piecewise3(_t3, -_t12*_t261 + 36.738723026100004*_t127*_t207*_t5 + 15.506534051159999*_t127*_t207*_t7 - _t13*_t261 - _t136*_t207 - _t14*_t261 - _t15*_t261 - _t21*_t262 - _t22*_t262 + 12.2462410087*_t261*_t6 + 3.1013068102319998*_t261*_t8 - 0.64000000000000001*_t261 - _t262*_t41, _hc4[1]*_t263 + _t140*_t208);
  const double _t294 = my_piecewise3(_t3, -_t12*_t289 - _t13*_t289 - _t14*_t289 - _t15*_t289 - _t21*_t290 - _t22*_t290 + 12.2462410087*_t289*_t6 + 3.1013068102319998*_t289*_t8 - 0.64000000000000001*_t289 + 36.738723026100004*_t290*_t5 + 15.506534051159999*_t290*_t7 - 0.87039999999999995*_t290 - _t291*_t4, _hc4[1]*_t292 + _hc4[2]*_t293);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t299 = _hc4[3]*_t293;
  const double _t304 = 0.2e1*_t209;
#endif

  const double f = _hc0[0] + _t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t17*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t2*_t25;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t2*my_piecewise3(_t3, 110.21616907830001*_t11*_t18*_t5 + 46.519602153479994*_t11*_t18*_t7 - _t12*_t26 - _t13*_t26 - _t14*_t26 - _t15*_t26 + 12.2462410087*_t26*_t6 + 3.1013068102319998*_t26*_t8 - 0.64000000000000001*_t26 - _t27*_t29 - _t27*_t30 + 73.477446052200008*_t27*_t4 + 62.026136204639997*_t27*_t6 - 9.2141136272939992*_t27 - _t28*_t31 - _t28*_t32 - _t28*_t33 - 2.6111999999999997*_t28, _hc4[1]*my_piecewise3(_t1, _hc3[3], 0) + _hc4[3]*(_t16 * _t16 * _t16) + 0.3e1*_t23*_t34);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t2*_t37;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t2*_t44;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t38*_t5 + 31.013068102319998*_t11*_t38*_t7 - _t11*_t46 - _t12*_t45 - _t13*_t45 - _t14*_t45 - _t15*_t45 + 36.738723026100004*_t18*_t35*_t5 + 15.506534051159999*_t18*_t35*_t7 - _t18*_t39 + 73.477446052200008*_t19*_t35*_t4 + 62.026136204639997*_t19*_t35*_t6 - _t20*_t35 - _t21*_t49 - _t22*_t49 - _t29*_t52 - _t30*_t52 - _t41*_t49 + 12.2462410087*_t45*_t6 + 3.1013068102319998*_t45*_t8 - 0.64000000000000001*_t45 - _t47*_t48 - _t47*_t50 - _t47*_t51, _hc4[1]*my_piecewise3(_t1, _hc3[6], 0) + _t23*_t43 + _t34*_t53 + _t36*_t54);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t2*_t60;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t4*_t56 + 36.738723026100004*_t11*_t5*_t55 + 15.506534051159999*_t11*_t55*_t7 + 62.026136204639997*_t11*_t56*_t6 - _t11*_t57 - _t12*_t61 - _t13*_t61 - _t14*_t61 - _t15*_t61 - _t21*_t63 - _t22*_t63 - _t29*_t65 - _t30*_t65 + 73.477446052200008*_t35*_t38*_t5 + 31.013068102319998*_t35*_t38*_t7 - _t35*_t46 - _t41*_t63 - _t48*_t64 - _t50*_t64 - _t51*_t64 - _t55*_t62 + 12.2462410087*_t6*_t61 + 3.1013068102319998*_t61*_t8 - 0.64000000000000001*_t61, _hc4[1]*my_piecewise3(_t1, _hc3[8], 0) + _t16*_t66 + _t34*_t58 + _t43*_t53);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t2*my_piecewise3(_t3, -_t12*_t67 - _t13*_t67 - _t14*_t67 - _t15*_t67 - _t29*_t68 - _t30*_t68 - _t31*_t69 - _t32*_t69 - _t33*_t69 + 110.21616907830001*_t35*_t5*_t55 + 46.519602153479994*_t35*_t55*_t7 + 73.477446052200008*_t4*_t68 + 12.2462410087*_t6*_t67 + 62.026136204639997*_t6*_t68 + 3.1013068102319998*_t67*_t8 - 0.64000000000000001*_t67 - 9.2141136272939992*_t68 - 2.6111999999999997*_t69, _hc4[1]*my_piecewise3(_t1, _hc3[9], 0) + _hc4[3]*(_t36 * _t36 * _t36) + 0.3e1*_t43*_t58);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t10 + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t17;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_hc0[1]*_t25;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t37;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_hc0[1]*_t44;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_hc0[1]*_t60;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t10 + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[2]*_t17;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc0[2]*_t37;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_t10 + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t10 + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t17;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_hc0[4]*_t25;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t37;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_hc0[4]*_t44;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_hc0[4]*_t60;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_t10 + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[5]*_t17;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[5]*_t37;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_t10 + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t10 + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc0[7]*_t17;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[7]*_t37;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_t10 + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_t10 + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _t10*_t70 + _t2*_t73;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t17*_t70 + _t2*_t77;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t5*_t74 + 31.013068102319998*_t11*_t7*_t74 - _t11*_t79 - _t12*_t78 - _t13*_t78 - _t14*_t78 - _t15*_t78 + 36.738723026100004*_t18*_t5*_t71 + 15.506534051159999*_t18*_t7*_t71 - _t18*_t80 + 73.477446052200008*_t19*_t4*_t71 + 62.026136204639997*_t19*_t6*_t71 - _t20*_t71 - _t21*_t82 - _t22*_t82 - _t29*_t83 - _t30*_t83 - _t41*_t82 - _t48*_t81 - _t50*_t81 - _t51*_t81 + 12.2462410087*_t6*_t78 + 3.1013068102319998*_t78*_t8 - 0.64000000000000001*_t78, _hc4[1]*my_piecewise3(_t1, _hc3[12], 0) + _t23*_t84 + _t34*_t85 + _t54*_t72) + _t25*_t70;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t2*_t89 + _t37*_t70;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t35*_t4*_t71 + 62.026136204639997*_t11*_t35*_t6*_t71 + 36.738723026100004*_t11*_t5*_t86 + 15.506534051159999*_t11*_t7*_t86 - _t12*_t90 - _t13*_t90 - _t14*_t90 - _t15*_t90 - _t21*_t91 - _t21*_t92 - _t21*_t93 - _t22*_t91 - _t22*_t92 - _t22*_t93 - _t29*_t95 - _t30*_t95 + 36.738723026100004*_t35*_t5*_t74 + 15.506534051159999*_t35*_t7*_t74 + 36.738723026100004*_t38*_t5*_t71 + 15.506534051159999*_t38*_t7*_t71 - _t38*_t80 - _t39*_t74 - _t41*_t91 - _t41*_t92 - _t41*_t93 + 12.2462410087*_t6*_t90 - _t62*_t86 - _t71*_t94 + 3.1013068102319998*_t8*_t90 - 0.64000000000000001*_t90, _hc4[1]*my_piecewise3(_t1, _hc3[14], 0) + _t34*_t88 + _t42*_t84 + _t43*_t76 + _t72*_t97) + _t44*_t70;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t2*my_piecewise3(_t3, -_t100*_t21 - _t100*_t22 - _t100*_t41 - _t101*_t48 - _t101*_t50 - _t101*_t51 - _t102*_t29 - _t102*_t30 - _t12*_t98 - _t13*_t98 - _t14*_t98 - _t15*_t98 + 73.477446052200008*_t35*_t5*_t86 + 31.013068102319998*_t35*_t7*_t86 - _t35*_t99 + 73.477446052200008*_t4*_t56*_t71 + 36.738723026100004*_t5*_t55*_t71 + 15.506534051159999*_t55*_t7*_t71 - _t55*_t80 + 62.026136204639997*_t56*_t6*_t71 - _t57*_t71 + 12.2462410087*_t6*_t98 + 3.1013068102319998*_t8*_t98 - 0.64000000000000001*_t98, _hc4[1]*my_piecewise3(_t1, _hc3[15], 0) + _t103*_t43 + _t58*_t84 + _t66*_t72) + _t60*_t70;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[1]*_t73 - _hc0[11]*_t10 + _hc0[11];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[1]*_t77 - _hc0[11]*_t17;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[1]*_t89 - _hc0[11]*_t37;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_t10 + _hc0[12] - _hc0[2]*_t73;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_t10 + _hc0[13] - _hc0[4]*_t73;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[13]*_t17 - _hc0[4]*_t77;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[13]*_t37 - _hc0[4]*_t89;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_t10 + _hc0[14] - _hc0[5]*_t73;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_t10 + _hc0[15] - _hc0[7]*_t73;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _t10*_t105 + _t106*_t73 + _t112*_t2;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t105*_t17 + _t106*_t77 + _t2*my_piecewise3(_t3, 36.738723026100004*_t107*_t11*_t5 + 15.506534051159999*_t107*_t11*_t7 - _t107*_t62 + 73.477446052200008*_t108*_t11*_t4 + 62.026136204639997*_t108*_t11*_t6 - _t109*_t11 - _t113*_t12 - _t113*_t13 - _t113*_t14 - _t113*_t15 + 12.2462410087*_t113*_t6 + 3.1013068102319998*_t113*_t8 - 0.64000000000000001*_t113 - _t114*_t21 - _t114*_t22 - _t114*_t41 - _t115*_t48 - _t115*_t50 - _t115*_t51 - _t116*_t29 - _t116*_t30 + 73.477446052200008*_t5*_t71*_t74 + 31.013068102319998*_t7*_t71*_t74 - _t71*_t79, _hc4[1]*my_piecewise3(_t1, _hc3[17], 0) + _t110*_t34 + _t117*_t16 + _t84*_t85);
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t105*_t37 + _t106*_t89 + _t2*my_piecewise3(_t3, 36.738723026100004*_t107*_t35*_t5 + 15.506534051159999*_t107*_t35*_t7 - _t107*_t39 + 73.477446052200008*_t108*_t35*_t4 + 62.026136204639997*_t108*_t35*_t6 - _t109*_t35 - _t118*_t12 - _t118*_t13 - _t118*_t14 - _t118*_t15 + 12.2462410087*_t118*_t6 + 3.1013068102319998*_t118*_t8 - 0.64000000000000001*_t118 - _t119*_t48 - _t119*_t50 - _t119*_t51 - _t120*_t21 - _t120*_t22 - _t120*_t41 - _t121*_t29 - _t121*_t30 + 73.477446052200008*_t5*_t71*_t86 + 31.013068102319998*_t7*_t71*_t86 - _t71*_t99, _hc4[1]*my_piecewise3(_t1, _hc3[18], 0) + _t103*_t84 + _t110*_t43 + _t117*_t36);
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[1]*_t112 - _hc0[11]*_t122 - _hc0[17]*_t10 + _hc0[17];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[13]*_t122 - _hc0[18]*_t10 + _hc0[18] - _hc0[4]*_t112;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + _t10*(-_hc0[19] + ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3]) + 0.3e1*_t105*_t73 + 0.3e1*_t112*_t70 + _t2*my_piecewise3(_t3, 110.21616907830001*_t107*_t5*_t71 + 46.519602153479994*_t107*_t7*_t71 - _t12*_t123 - _t123*_t13 - _t123*_t14 - _t123*_t15 + 12.2462410087*_t123*_t6 + 3.1013068102319998*_t123*_t8 - 0.64000000000000001*_t123 - _t124*_t29 - _t124*_t30 + 73.477446052200008*_t124*_t4 + 62.026136204639997*_t124*_t6 - 9.2141136272939992*_t124 - _t125*_t31 - _t125*_t32 - _t125*_t33 - 2.6111999999999997*_t125, _hc4[1]*my_piecewise3(_t1, _hc3[19], 0) + _hc4[3]*(_t72 * _t72 * _t72) + 0.3e1*_t110*_t84);
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _t10*_t126 + _t129*_t2;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t126*_t17 + _t133*_t2;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t126*_t25 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t130*_t5 + 31.013068102319998*_t11*_t130*_t7 - _t11*_t135 - _t12*_t134 + 36.738723026100004*_t127*_t18*_t5 + 15.506534051159999*_t127*_t18*_t7 + 73.477446052200008*_t127*_t19*_t4 + 62.026136204639997*_t127*_t19*_t6 - _t127*_t20 - _t13*_t134 - _t134*_t14 - _t134*_t15 + 12.2462410087*_t134*_t6 + 3.1013068102319998*_t134*_t8 - 0.64000000000000001*_t134 - _t136*_t18 - _t137*_t48 - _t137*_t50 - _t137*_t51 - _t138*_t21 - _t138*_t22 - _t138*_t41 - _t139*_t29 - _t139*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[22], 0) + _t128*_t54 + _t140*_t23 + _t141*_t34);
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t126*_t37 + _t145*_t2;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _t126*_t44 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t127*_t35*_t4 + 62.026136204639997*_t11*_t127*_t35*_t6 + 36.738723026100004*_t11*_t142*_t5 + 15.506534051159999*_t11*_t142*_t7 - _t12*_t146 + 36.738723026100004*_t127*_t38*_t5 + 15.506534051159999*_t127*_t38*_t7 - _t127*_t94 - _t13*_t146 + 36.738723026100004*_t130*_t35*_t5 + 15.506534051159999*_t130*_t35*_t7 - _t130*_t39 - _t136*_t38 - _t14*_t146 - _t142*_t62 - _t146*_t15 + 12.2462410087*_t146*_t6 + 3.1013068102319998*_t146*_t8 - 0.64000000000000001*_t146 - _t147*_t21 - _t147*_t22 - _t147*_t41 - _t148*_t21 - _t148*_t22 - _t148*_t41 - _t149*_t21 - _t149*_t22 - _t149*_t41 - _t150*_t29 - _t150*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[24], 0) + _t128*_t97 + _t132*_t43 + _t140*_t42 + _t144*_t34);
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _t126*_t60 + _t2*my_piecewise3(_t3, -_t12*_t151 + 73.477446052200008*_t127*_t4*_t56 + 36.738723026100004*_t127*_t5*_t55 + 15.506534051159999*_t127*_t55*_t7 + 62.026136204639997*_t127*_t56*_t6 - _t127*_t57 - _t13*_t151 - _t136*_t55 - _t14*_t151 + 73.477446052200008*_t142*_t35*_t5 + 31.013068102319998*_t142*_t35*_t7 - _t15*_t151 + 12.2462410087*_t151*_t6 + 3.1013068102319998*_t151*_t8 - 0.64000000000000001*_t151 - _t152*_t35 - _t153*_t21 - _t153*_t22 - _t153*_t41 - _t154*_t48 - _t154*_t50 - _t154*_t51 - _t155*_t29 - _t155*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[25], 0) + _t128*_t66 + _t140*_t58 + _t156*_t43);
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[1]*_t129 - _hc0[21]*_t10 + _hc0[21];
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc0[1]*_t133 - _hc0[21]*_t17;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc0[1]*_t145 - _hc0[21]*_t37;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[2]*_t129 - _hc0[22]*_t10 + _hc0[22];
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_t10 + _hc0[23] - _hc0[4]*_t129;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc0[23]*_t17 - _hc0[4]*_t133;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc0[23]*_t37 - _hc0[4]*_t145;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_t10 + _hc0[24] - _hc0[5]*_t129;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_t10 + _hc0[25] - _hc0[7]*_t129;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _t10*_t157 + _t126*_t73 + _t129*_t70 + _t161*_t2;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _t126*_t77 + _t133*_t70 + _t157*_t17 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t127*_t4*_t71 + 62.026136204639997*_t11*_t127*_t6*_t71 + 36.738723026100004*_t11*_t158*_t5 + 15.506534051159999*_t11*_t158*_t7 - _t12*_t162 + 36.738723026100004*_t127*_t5*_t74 + 15.506534051159999*_t127*_t7*_t74 - _t13*_t162 + 36.738723026100004*_t130*_t5*_t71 + 15.506534051159999*_t130*_t7*_t71 - _t130*_t80 - _t136*_t74 - _t14*_t162 - _t15*_t162 - _t158*_t62 + 12.2462410087*_t162*_t6 + 3.1013068102319998*_t162*_t8 - 0.64000000000000001*_t162 - _t163*_t21 - _t163*_t22 - _t163*_t41 - _t164*_t21 - _t164*_t22 - _t164*_t41 - _t165*_t21 - _t165*_t22 - _t165*_t41 - _t166*_t75 - _t167*_t29 - _t167*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[27], 0) + _t132*_t84 + _t140*_t76 + _t160*_t34 + _t168*_t96);
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _t126*_t89 + _t145*_t70 + _t157*_t37 + _t2*my_piecewise3(_t3, -_t12*_t169 + 73.477446052200008*_t127*_t35*_t4*_t71 + 62.026136204639997*_t127*_t35*_t6*_t71 + 36.738723026100004*_t127*_t5*_t86 + 15.506534051159999*_t127*_t7*_t86 - _t13*_t169 - _t136*_t86 - _t14*_t169 + 36.738723026100004*_t142*_t5*_t71 + 15.506534051159999*_t142*_t7*_t71 - _t142*_t80 - _t15*_t169 + 36.738723026100004*_t158*_t35*_t5 + 15.506534051159999*_t158*_t35*_t7 - _t158*_t39 - _t166*_t87 + 12.2462410087*_t169*_t6 + 3.1013068102319998*_t169*_t8 - 0.64000000000000001*_t169 - _t170*_t21 - _t170*_t22 - _t170*_t41 - _t171*_t21 - _t171*_t22 - _t171*_t41 - _t172*_t21 - _t172*_t22 - _t172*_t41 - _t173*_t29 - _t173*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[28], 0) + _t140*_t88 + _t144*_t84 + _t160*_t43 + _t168*_t174);
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[1]*_t161 - _hc0[11]*_t129 - _hc0[21]*_t73 - _hc0[27]*_t10 + _hc0[27];
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[13]*_t129 - _hc0[23]*_t73 - _hc0[28]*_t10 + _hc0[28] - _hc0[4]*_t161;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _t10*(-_hc0[29] + _hc2[6]*_t104) + _t105*_t129 + _t106*_t161 + _t112*_t126 + _t122*_t157 + _t2*my_piecewise3(_t3, 36.738723026100004*_t107*_t127*_t5 + 15.506534051159999*_t107*_t127*_t7 - _t107*_t136 + 73.477446052200008*_t108*_t127*_t4 + 62.026136204639997*_t108*_t127*_t6 - _t109*_t127 - _t12*_t175 - _t13*_t175 - _t14*_t175 - _t15*_t175 + 73.477446052200008*_t158*_t5*_t71 + 31.013068102319998*_t158*_t7*_t71 + 12.2462410087*_t175*_t6 + 3.1013068102319998*_t175*_t8 - 0.64000000000000001*_t175 - _t176*_t71 - _t177*_t48 - _t177*_t50 - _t177*_t51 - _t178*_t21 - _t178*_t22 - _t178*_t41 - _t179*_t29 - _t179*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[29], 0) + _t110*_t140 + _t117*_t128 + _t180*_t84);
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _t10*_t181 + _t129*_t182 + _t188*_t2;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t133*_t182 + _t17*_t181 + _t2*my_piecewise3(_t3, 36.738723026100004*_t11*_t183*_t5 + 15.506534051159999*_t11*_t183*_t7 + 73.477446052200008*_t11*_t184*_t4 + 62.026136204639997*_t11*_t184*_t6 - _t11*_t185 - _t12*_t189 + 73.477446052200008*_t127*_t130*_t5 + 31.013068102319998*_t127*_t130*_t7 - _t127*_t135 - _t13*_t189 - _t14*_t189 - _t15*_t189 - _t183*_t62 + 12.2462410087*_t189*_t6 + 3.1013068102319998*_t189*_t8 - 0.64000000000000001*_t189 - _t190*_t21 - _t190*_t22 - _t190*_t41 - _t191*_t48 - _t191*_t50 - _t191*_t51 - _t192*_t29 - _t192*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[31], 0) + _t140*_t141 + _t16*_t193 + _t186*_t34);
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t145*_t182 + _t181*_t37 + _t2*my_piecewise3(_t3, -_t12*_t194 + 73.477446052200008*_t127*_t142*_t5 + 31.013068102319998*_t127*_t142*_t7 - _t127*_t152 - _t13*_t194 - _t14*_t194 - _t15*_t194 + 36.738723026100004*_t183*_t35*_t5 + 15.506534051159999*_t183*_t35*_t7 - _t183*_t39 + 73.477446052200008*_t184*_t35*_t4 + 62.026136204639997*_t184*_t35*_t6 - _t185*_t35 + 12.2462410087*_t194*_t6 + 3.1013068102319998*_t194*_t8 - 0.64000000000000001*_t194 - _t195*_t48 - _t195*_t50 - _t195*_t51 - _t196*_t21 - _t196*_t22 - _t196*_t41 - _t197*_t29 - _t197*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[32], 0) + _t140*_t156 + _t186*_t43 + _t193*_t36);
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[1]*_t188 - _hc0[21]*_t198 - _hc0[31]*_t10 + _hc0[31];
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[23]*_t198 - _hc0[32]*_t10 + _hc0[32] - _hc0[4]*_t188;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _t10*(-_hc0[33] + _hc1[1]*_hc2[8]) + _t157*_t198 + _t161*_t182 + _t181*_t73 + _t188*_t70 + _t2*my_piecewise3(_t3, -_t12*_t199 + 73.477446052200008*_t127*_t158*_t5 + 31.013068102319998*_t127*_t158*_t7 - _t127*_t176 - _t13*_t199 - _t14*_t199 - _t15*_t199 + 36.738723026100004*_t183*_t5*_t71 + 15.506534051159999*_t183*_t7*_t71 - _t183*_t80 + 73.477446052200008*_t184*_t4*_t71 + 62.026136204639997*_t184*_t6*_t71 - _t185*_t71 + 12.2462410087*_t199*_t6 + 3.1013068102319998*_t199*_t8 - 0.64000000000000001*_t199 - _t200*_t21 - _t200*_t22 - _t200*_t41 - _t201*_t48 - _t201*_t50 - _t201*_t51 - _t202*_t29 - _t202*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[33], 0) + _t140*_t180 + _t186*_t84 + _t193*_t72);
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _t10*(-_hc0[34] + _hc2[9]) + 0.3e1*_t126*_t188 + 0.3e1*_t129*_t181 + _t2*my_piecewise3(_t3, -_t12*_t203 + 110.21616907830001*_t127*_t183*_t5 + 46.519602153479994*_t127*_t183*_t7 - _t13*_t203 - _t14*_t203 - _t15*_t203 + 12.2462410087*_t203*_t6 + 3.1013068102319998*_t203*_t8 - 0.64000000000000001*_t203 - _t204*_t29 - _t204*_t30 + 73.477446052200008*_t204*_t4 + 62.026136204639997*_t204*_t6 - 9.2141136272939992*_t204 - _t205*_t31 - _t205*_t32 - _t205*_t33 - 2.6111999999999997*_t205, _hc4[1]*my_piecewise3(_t1, _hc3[34], 0) + _hc4[3]*(_t128 * _t128 * _t128) + 0.3e1*_t140*_t186);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _t10*_t206 + _t2*_t209;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t17*_t206 + _t2*_t213;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t210*_t5 + 31.013068102319998*_t11*_t210*_t7 - _t11*_t215 - _t12*_t214 - _t13*_t214 - _t14*_t214 - _t15*_t214 + 36.738723026100004*_t18*_t207*_t5 + 15.506534051159999*_t18*_t207*_t7 - _t18*_t216 + 73.477446052200008*_t19*_t207*_t4 + 62.026136204639997*_t19*_t207*_t6 - _t20*_t207 - _t21*_t218 + 12.2462410087*_t214*_t6 + 3.1013068102319998*_t214*_t8 - 0.64000000000000001*_t214 - _t217*_t48 - _t217*_t50 - _t217*_t51 - _t218*_t22 - _t218*_t41 - _t219*_t29 - _t219*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[37], 0) + _t208*_t54 + _t220*_t23 + _t221*_t34) + _t206*_t25;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t2*_t225 + _t206*_t37;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t207*_t35*_t4 + 62.026136204639997*_t11*_t207*_t35*_t6 + 36.738723026100004*_t11*_t222*_t5 + 15.506534051159999*_t11*_t222*_t7 - _t12*_t226 - _t13*_t226 - _t14*_t226 - _t15*_t226 + 36.738723026100004*_t207*_t38*_t5 + 15.506534051159999*_t207*_t38*_t7 - _t207*_t94 - _t21*_t227 - _t21*_t228 - _t21*_t229 + 36.738723026100004*_t210*_t35*_t5 + 15.506534051159999*_t210*_t35*_t7 - _t210*_t39 - _t216*_t38 - _t22*_t227 - _t22*_t228 - _t22*_t229 - _t222*_t62 + 12.2462410087*_t226*_t6 + 3.1013068102319998*_t226*_t8 - 0.64000000000000001*_t226 - _t227*_t41 - _t228*_t41 - _t229*_t41 - _t230*_t29 - _t230*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[39], 0) + _t208*_t97 + _t212*_t43 + _t220*_t42 + _t224*_t34) + _t206*_t44;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t2*my_piecewise3(_t3, -_t12*_t231 - _t13*_t231 - _t14*_t231 - _t15*_t231 + 73.477446052200008*_t207*_t4*_t56 + 36.738723026100004*_t207*_t5*_t55 + 15.506534051159999*_t207*_t55*_t7 + 62.026136204639997*_t207*_t56*_t6 - _t207*_t57 - _t21*_t233 - _t216*_t55 - _t22*_t233 + 73.477446052200008*_t222*_t35*_t5 + 31.013068102319998*_t222*_t35*_t7 + 12.2462410087*_t231*_t6 + 3.1013068102319998*_t231*_t8 - 0.64000000000000001*_t231 - _t232*_t35 - _t233*_t41 - _t234*_t48 - _t234*_t50 - _t234*_t51 - _t235*_t29 - _t235*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[40], 0) + _t208*_t66 + _t220*_t58 + _t236*_t43) + _t206*_t60;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[1]*_t209 - _hc0[36]*_t10 + _hc0[36];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[1]*_t213 - _hc0[36]*_t17;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[1]*_t225 - _hc0[36]*_t37;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[2]*_t209 - _hc0[37]*_t10 + _hc0[37];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_t10 + _hc0[38] - _hc0[4]*_t209;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[38]*_t17 - _hc0[4]*_t213;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[38]*_t37 - _hc0[4]*_t225;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_t10 + _hc0[39] - _hc0[5]*_t209;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_t10 + _hc0[40] - _hc0[7]*_t209;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _t10*_t237 + _t2*_t241 + _t206*_t73 + _t209*_t70;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t17*_t237 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t207*_t4*_t71 + 62.026136204639997*_t11*_t207*_t6*_t71 + 36.738723026100004*_t11*_t238*_t5 + 15.506534051159999*_t11*_t238*_t7 - _t12*_t242 - _t13*_t242 - _t14*_t242 - _t15*_t242 + 36.738723026100004*_t207*_t5*_t74 + 15.506534051159999*_t207*_t7*_t74 - _t21*_t243 - _t21*_t244 - _t21*_t245 + 36.738723026100004*_t210*_t5*_t71 + 15.506534051159999*_t210*_t7*_t71 - _t210*_t80 - _t216*_t74 - _t22*_t243 - _t22*_t244 - _t22*_t245 - _t238*_t62 + 12.2462410087*_t242*_t6 + 3.1013068102319998*_t242*_t8 - 0.64000000000000001*_t242 - _t243*_t41 - _t244*_t41 - _t245*_t41 - _t246*_t75 - _t247*_t29 - _t247*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[42], 0) + _t212*_t84 + _t220*_t76 + _t240*_t34 + _t248*_t96) + _t206*_t77 + _t213*_t70;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t2*my_piecewise3(_t3, -_t12*_t249 - _t13*_t249 - _t14*_t249 - _t15*_t249 + 73.477446052200008*_t207*_t35*_t4*_t71 + 62.026136204639997*_t207*_t35*_t6*_t71 + 36.738723026100004*_t207*_t5*_t86 + 15.506534051159999*_t207*_t7*_t86 - _t21*_t250 - _t21*_t251 - _t21*_t252 - _t216*_t86 - _t22*_t250 - _t22*_t251 - _t22*_t252 + 36.738723026100004*_t222*_t5*_t71 + 15.506534051159999*_t222*_t7*_t71 - _t222*_t80 + 36.738723026100004*_t238*_t35*_t5 + 15.506534051159999*_t238*_t35*_t7 - _t238*_t39 - _t246*_t87 + 12.2462410087*_t249*_t6 + 3.1013068102319998*_t249*_t8 - 0.64000000000000001*_t249 - _t250*_t41 - _t251*_t41 - _t252*_t41 - _t253*_t29 - _t253*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[43], 0) + _t174*_t248 + _t220*_t88 + _t224*_t84 + _t240*_t43) + _t206*_t89 + _t225*_t70 + _t237*_t37;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[1]*_t241 - _hc0[11]*_t209 - _hc0[36]*_t73 - _hc0[42]*_t10 + _hc0[42];
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[13]*_t209 - _hc0[38]*_t73 - _hc0[4]*_t241 - _hc0[43]*_t10 + _hc0[43];
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _t10*(-_hc0[44] + _hc2[12]*_t104) + _t105*_t209 + _t106*_t241 + _t112*_t206 + _t122*_t237 + _t2*my_piecewise3(_t3, 36.738723026100004*_t107*_t207*_t5 + 15.506534051159999*_t107*_t207*_t7 - _t107*_t216 + 73.477446052200008*_t108*_t207*_t4 + 62.026136204639997*_t108*_t207*_t6 - _t109*_t207 - _t12*_t254 - _t13*_t254 - _t14*_t254 - _t15*_t254 - _t21*_t257 - _t22*_t257 + 73.477446052200008*_t238*_t5*_t71 + 31.013068102319998*_t238*_t7*_t71 + 12.2462410087*_t254*_t6 + 3.1013068102319998*_t254*_t8 - 0.64000000000000001*_t254 - _t255*_t71 - _t256*_t48 - _t256*_t50 - _t256*_t51 - _t257*_t41 - _t258*_t29 - _t258*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[44], 0) + _t110*_t220 + _t117*_t208 + _t259*_t84);
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _t10*_t260 + _t126*_t209 + _t129*_t206 + _t2*_t264;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _t126*_t213 + _t133*_t206 + _t17*_t260 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t127*_t207*_t4 + 62.026136204639997*_t11*_t127*_t207*_t6 + 36.738723026100004*_t11*_t261*_t5 + 15.506534051159999*_t11*_t261*_t7 - _t12*_t265 + 36.738723026100004*_t127*_t210*_t5 + 15.506534051159999*_t127*_t210*_t7 - _t13*_t265 + 36.738723026100004*_t130*_t207*_t5 + 15.506534051159999*_t130*_t207*_t7 - _t130*_t216 - _t131*_t246 - _t136*_t210 - _t14*_t265 - _t15*_t265 - _t21*_t266 - _t21*_t267 - _t21*_t268 - _t22*_t266 - _t22*_t267 - _t22*_t268 - _t261*_t62 + 12.2462410087*_t265*_t6 + 3.1013068102319998*_t265*_t8 - 0.64000000000000001*_t265 - _t266*_t41 - _t267*_t41 - _t268*_t41 - _t269*_t29 - _t269*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[46], 0) + _t132*_t220 + _t140*_t212 + _t263*_t34 + _t270*_t96);
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _t126*_t225 + _t145*_t206 + _t2*my_piecewise3(_t3, -_t12*_t271 + 73.477446052200008*_t127*_t207*_t35*_t4 + 62.026136204639997*_t127*_t207*_t35*_t6 + 36.738723026100004*_t127*_t222*_t5 + 15.506534051159999*_t127*_t222*_t7 - _t13*_t271 - _t136*_t222 - _t14*_t271 + 36.738723026100004*_t142*_t207*_t5 + 15.506534051159999*_t142*_t207*_t7 - _t142*_t216 - _t143*_t246 - _t15*_t271 - _t21*_t272 - _t21*_t273 - _t21*_t274 - _t22*_t272 - _t22*_t273 - _t22*_t274 + 36.738723026100004*_t261*_t35*_t5 + 15.506534051159999*_t261*_t35*_t7 - _t261*_t39 + 12.2462410087*_t271*_t6 + 3.1013068102319998*_t271*_t8 - 0.64000000000000001*_t271 - _t272*_t41 - _t273*_t41 - _t274*_t41 - _t275*_t29 - _t275*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[47], 0) + _t140*_t224 + _t144*_t220 + _t174*_t270 + _t263*_t43) + _t260*_t37;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[1]*_t264 - _hc0[21]*_t209 - _hc0[36]*_t129 - _hc0[46]*_t10 + _hc0[46];
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[23]*_t209 - _hc0[38]*_t129 - _hc0[4]*_t264 - _hc0[47]*_t10 + _hc0[47];
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _t10*(-_hc0[48] + _hc1[1]*_hc2[14]) + _t126*_t241 + _t129*_t237 + _t157*_t209 + _t161*_t206 + _t2*my_piecewise3(_t3, -_t12*_t276 + 73.477446052200008*_t127*_t207*_t4*_t71 + 62.026136204639997*_t127*_t207*_t6*_t71 + 36.738723026100004*_t127*_t238*_t5 + 15.506534051159999*_t127*_t238*_t7 - _t13*_t276 - _t136*_t238 - _t14*_t276 - _t15*_t276 + 36.738723026100004*_t158*_t207*_t5 + 15.506534051159999*_t158*_t207*_t7 - _t158*_t216 - _t159*_t246 - _t21*_t277 - _t21*_t278 - _t21*_t279 - _t22*_t277 - _t22*_t278 - _t22*_t279 + 36.738723026100004*_t261*_t5*_t71 + 15.506534051159999*_t261*_t7*_t71 - _t261*_t80 + 12.2462410087*_t276*_t6 + 3.1013068102319998*_t276*_t8 - 0.64000000000000001*_t276 - _t277*_t41 - _t278*_t41 - _t279*_t41 - _t280*_t29 - _t280*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[48], 0) + _hc4[3]*_t168*_t208 + _t140*_t240 + _t160*_t220 + _t263*_t84) + _t260*_t73 + _t264*_t70;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _t10*(-_hc0[49] + _hc2[15]) + _t181*_t209 + _t182*_t264 + _t188*_t206 + _t198*_t260 + _t2*my_piecewise3(_t3, -_t12*_t281 + 73.477446052200008*_t127*_t261*_t5 + 31.013068102319998*_t127*_t261*_t7 - _t127*_t282 - _t13*_t281 - _t14*_t281 - _t15*_t281 + 36.738723026100004*_t183*_t207*_t5 + 15.506534051159999*_t183*_t207*_t7 - _t183*_t216 + 73.477446052200008*_t184*_t207*_t4 + 62.026136204639997*_t184*_t207*_t6 - _t185*_t207 - _t21*_t284 - _t22*_t284 + 12.2462410087*_t281*_t6 + 3.1013068102319998*_t281*_t8 - 0.64000000000000001*_t281 - _t283*_t48 - _t283*_t50 - _t283*_t51 - _t284*_t41 - _t285*_t29 - _t285*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[49], 0) + _t140*_t286 + _t186*_t220 + _t193*_t208);
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _t10*_t287 + _t2*_t294 + _t209*_t288;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t17*_t287 + _t2*my_piecewise3(_t3, 36.738723026100004*_t11*_t289*_t5 + 15.506534051159999*_t11*_t289*_t7 + 73.477446052200008*_t11*_t290*_t4 + 62.026136204639997*_t11*_t290*_t6 - _t11*_t291 - _t12*_t295 - _t13*_t295 - _t14*_t295 - _t15*_t295 + 73.477446052200008*_t207*_t210*_t5 + 31.013068102319998*_t207*_t210*_t7 - _t207*_t215 - _t21*_t296 - _t22*_t296 - _t289*_t62 - _t29*_t298 + 12.2462410087*_t295*_t6 + 3.1013068102319998*_t295*_t8 - 0.64000000000000001*_t295 - _t296*_t41 - _t297*_t48 - _t297*_t50 - _t297*_t51 - _t298*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[51], 0) + _t16*_t299 + _t220*_t221 + _t292*_t34) + _t213*_t288;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t2*my_piecewise3(_t3, -_t12*_t300 - _t13*_t300 - _t14*_t300 - _t15*_t300 + 73.477446052200008*_t207*_t222*_t5 + 31.013068102319998*_t207*_t222*_t7 - _t207*_t232 - _t21*_t302 - _t22*_t302 + 36.738723026100004*_t289*_t35*_t5 + 15.506534051159999*_t289*_t35*_t7 - _t289*_t39 - _t29*_t303 + 73.477446052200008*_t290*_t35*_t4 + 62.026136204639997*_t290*_t35*_t6 - _t291*_t35 - _t30*_t303 + 12.2462410087*_t300*_t6 + 3.1013068102319998*_t300*_t8 - 0.64000000000000001*_t300 - _t301*_t48 - _t301*_t50 - _t301*_t51 - _t302*_t41, _hc4[1]*my_piecewise3(_t1, _hc3[52], 0) + _t220*_t236 + _t292*_t43 + _t299*_t36) + _t225*_t288 + _t287*_t37;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[1]*_t294 - _hc0[36]*_t304 - _hc0[51]*_t10 + _hc0[51];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[38]*_t304 - _hc0[4]*_t294 - _hc0[52]*_t10 + _hc0[52];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _t10*(-_hc0[53] + _hc1[1]*_hc2[17]) + _t2*my_piecewise3(_t3, -_t12*_t305 - _t13*_t305 - _t14*_t305 - _t15*_t305 + 73.477446052200008*_t207*_t238*_t5 + 31.013068102319998*_t207*_t238*_t7 - _t207*_t255 - _t21*_t306 - _t22*_t306 + 36.738723026100004*_t289*_t5*_t71 + 15.506534051159999*_t289*_t7*_t71 - _t289*_t80 - _t29*_t308 + 73.477446052200008*_t290*_t4*_t71 + 62.026136204639997*_t290*_t6*_t71 - _t291*_t71 - _t30*_t308 + 12.2462410087*_t305*_t6 + 3.1013068102319998*_t305*_t8 - 0.64000000000000001*_t305 - _t306*_t41 - _t307*_t48 - _t307*_t50 - _t307*_t51, _hc4[1]*my_piecewise3(_t1, _hc3[53], 0) + _t220*_t259 + _t292*_t84 + _t299*_t72) + _t237*_t304 + _t241*_t288 + _t287*_t73 + _t294*_t70;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _t10*(-_hc0[54] + _hc2[18]) + _t126*_t294 + _t129*_t287 + _t2*my_piecewise3(_t3, -_t12*_t309 + 36.738723026100004*_t127*_t289*_t5 + 15.506534051159999*_t127*_t289*_t7 + 73.477446052200008*_t127*_t290*_t4 + 62.026136204639997*_t127*_t290*_t6 - _t127*_t291 - _t13*_t309 - _t136*_t289 - _t14*_t309 - _t15*_t309 + 73.477446052200008*_t207*_t261*_t5 + 31.013068102319998*_t207*_t261*_t7 - _t207*_t282 - _t21*_t310 - _t22*_t310 - _t29*_t312 - _t30*_t312 + 12.2462410087*_t309*_t6 + 3.1013068102319998*_t309*_t8 - 0.64000000000000001*_t309 - _t310*_t41 - _t311*_t48 - _t311*_t50 - _t311*_t51, _hc4[1]*my_piecewise3(_t1, _hc3[54], 0) + _t128*_t299 + _t140*_t292 + _t220*_t286) + _t260*_t304 + _t264*_t288;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _t10*(-_hc0[55] + _hc2[19]) + _t2*my_piecewise3(_t3, -_t12*_t313 - _t13*_t313 - _t14*_t313 - _t15*_t313 + 110.21616907830001*_t207*_t289*_t5 + 46.519602153479994*_t207*_t289*_t7 - _t29*_t314 - _t30*_t314 - _t31*_t315 + 12.2462410087*_t313*_t6 + 3.1013068102319998*_t313*_t8 - 0.64000000000000001*_t313 + 73.477446052200008*_t314*_t4 + 62.026136204639997*_t314*_t6 - 9.2141136272939992*_t314 - _t315*_t32 - _t315*_t33 - 2.6111999999999997*_t315, _hc4[1]*my_piecewise3(_t1, _hc3[55], 0) + _hc4[3]*(_t208 * _t208 * _t208) + 0.3e1*_t220*_t292) + 0.3e1*_t206*_t294 + 0.3e1*_t209*_t287;
  out[119] = d3f_drs3;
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

static inline void rscan_alpha0_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {

  double _hc0[4];
  np53(p, rs, _hc0);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = 0.0001*_t1 + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t3;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.4e1)*M_CBRT2;
  const double _t8 = _t7*ts0 + _t7*ts1 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t9 = _t8 > 0;
  const double _t10 = my_piecewise3(_t9, _t8, 0);
  const double _t11 = _hc0[0]*_t10;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t9, _t7, 0);
  const double _t13 = _hc0[0]*_t6;
  const double _t14 = _t12*_t13;
  const double _t15 = my_piecewise3(_t9, -0.1e1 / 0.4e1*xt, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = my_piecewise3(_t9, -0.1e1 / 0.4e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = POW_1_3(0.18e2)/(_t4 * _t4);
  const double _t18 = _t10*_t17;
  const double _t19 = (0.3e1 / 0.5e1)*_t3;
  const double _t20 = _hc0[1]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t12*_t17;
  const double _t22 = _hc0[1]*_t1*_t12*_t5 - _t20*_t21;
  const double _t23 = _t15*_t17;
  const double _t24 = _hc0[2]*_t6;
  const double _t25 = _hc0[2]*_t19;
  const double _t26 = _t18*_t2;
  const double _t27 = ((_hc0[1]) * (_hc0[1]));
  const double _t28 = (0.6e1 / 0.5e1)*_t27;
  const double _t29 = M_CBRT3;
  const double _t30 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t31 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t32 = (0.54e2 / 0.25e2)*_t27*_t29*_t30*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t2*_t28;
  const double _t34 = _hc0[0]*_t32;
  const double _t35 = _t12*_t24 + _t12*_t34 - _t21*_t25 - _t21*_t33;
  const double _t36 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _t11*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t14;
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
  const double df_dts0 = _t14;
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
  const double df_dxt = _t13*_t15;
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
  const double d2f_dxt2 = _t13*_t16;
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
  const double df_drs = _hc0[1]*_t1*_t10*_t5 - _t18*_t20;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t22;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t22;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_t1*_t15*_t5 - _t20*_t23;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = _hc0[1]*_t1*_t16*_t5 - _t16*_t17*_t20;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t24 + _t11*_t32 - _t18*_t25 - _t26*_t28;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t35;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t35;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = _t15*_t24 + _t15*_t34 - _t23*_t25 - _t23*_t33;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = (0.162e3 / 0.25e2)*_hc0[0]*_hc0[1]*_hc0[2]*_t10*_t29*_t30*_t31 - 0.18e2 / 0.5e1*_hc0[1]*_hc0[2]*_t26 + _hc0[3]*_t1*_t10*_t5 - _hc0[3]*_t10*_t17*_t19 - 0.729e3 / 0.125e3*(M_PI * M_PI * M_PI * M_PI)*_t1*_t11*_t36/(_t4 * _t4 * _t4 * _t4) + (0.162e3 / 0.25e2)*_t10*_t29*_t30*_t31*_t36;
  out[34] = d3f_drs3;
#endif
}

static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (M_PI * M_PI);
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (0.1e1 / (_t7));
  double _hc0[4];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[10];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t2, _hc2);
  double _hc3[10];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, _t1, _t2, _t3, _t3, _hc5);
  const double _t4 = 1.0*_hc5[0] - 2.5;
  const double _t5 = _t4 > 0;
  const double _t9 = xc_expm1(-_hc0[0]*_t6*_t8);
  const double _t10 = _hc0[0] + _t7*xc_log1p(-_t9*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t8*gaa/(_t9*(na * na * POW_1_3(na))))))/_t6;
  const double _t11 = my_piecewise3(_t5, 2.5, _hc5[0]);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t5, _hc5[0], 2.5), _hc6);

  const double zk = _t10 + (_hc3[0] + _hc4[0] - _t10)*my_piecewise3(_t4 <= 0, -0.051848879792000001*pow(_t11, 0.7e1) + 0.51688446837199997*pow(_t11, 0.6e1) - 1.9157102362059999*pow(_t11, 0.5e1) + 3.0615602521750001*(_t11 * _t11 * _t11 * _t11) - 1.5356856045489999*(_t11 * _t11 * _t11) - 0.43519999999999998*(_t11 * _t11) - 0.64000000000000001*_t11 + 0.1e1, _hc6[0]);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t9*ta;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t26 = _t14/_t13;
  const double _t38 = (0.4e1 / 0.3e1)*_t18*_t5;
  const double _t39 = (0.5e1 / 0.3e1)*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t40 = (0.1e1 / 0.6e1)*_t6;
  const double _t41 = _t3*_t40;
  const double _t52 = (0.1e1 / 0.24e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t55 = (0.1e1 / (_t5));
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t7, _hc2);
  double _hc3[10];
  scan_H0(p, _t4, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t4, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, _t4, _t7, _t10, _t10, _hc5);
  const double _t11 = 1.0*_hc5[0] - 2.5;
  const double _t12 = _t11 > 0;
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t20 = _hc1[0]*_t18*_t19;
  const double _t21 = gaa/_t17;
  const double _t22 = (M_PI * M_PI * M_CBRTPI)*_t15*_t21;
  const double _t23 = (0.1e1 / 0.12e2)*_t20*_t22;
  const double _t24 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t23));
  const double _t25 = _t17*_t24;
  const double _t27 = _hc0[0] + _t26*xc_log1p(-_t25);
  const double _t28 = _hc3[0] + _hc4[0] - _t27;
  const double _t29 = _t11 <= 0;
  const double _t30 = my_piecewise3(_t12, 2.5, _hc5[0]);
  const double _t31 = (_t30 * _t30);
  const double _t32 = (_t30 * _t30 * _t30);
  const double _t33 = (_t30 * _t30 * _t30 * _t30);
  const double _t34 = pow(_t30, 0.5e1);
  const double _t35 = pow(_t30, 0.6e1);
  const double _t42 = -_hc5[1]*_t39 - _hc5[10]*_t38 - _hc5[20]*_t41 - _hc5[4]*_t39;
  const double _t43 = my_piecewise3(_t12, 0, _t42);
  const double _t44 = 0.87039999999999995*_t30;
  const double _t45 = 4.6070568136469996*_t31;
  const double _t46 = 9.578551181029999*_t33;
  const double _t47 = 0.36294215854400003*_t35;
  const double _t48 = (0.1e1 / ((0.1e1 - _t25)));
  const double _t49 = _hc0[1]*(_t17 + 0.1e1);
  const double _t50 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t51 = _t24 + 0.1e1;
  const double _t53 = -_hc0[1]*_t41 + _t26*_t48*(-(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t15*_t24*_t40*_t49 + (0.1e1 / 0.4e1)*_t17*_t50*_t51*(-0.7e1 / 0.36e2*_hc1[0]*_t19*_t22/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t49*_t52*gaa/((_t14 * _t14)*(_t17 * _t17)) - _hc1[4]*_t16*_t21*_t52));
  const double _t54 = (0.1e1 / 0.48e2)*_t2*_t20*_t48*_t50*_t51;
  const double _t56 = (0.1e1 / 0.2e1)*_hc5[10]*_t55*_t6;
  const double _t57 = my_piecewise3(_t12, 0, _t56);
  const double _t58 = _hc5[1]*_t9 + _hc5[4]*_t9;
  const double _t59 = my_piecewise3(_t12, 0, _t58);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t12, _hc5[0], 2.5), _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  const double _t36 = my_piecewise3(_t29, -0.051848879792000001*pow(_t30, 0.7e1) - 0.64000000000000001*_t30 - 0.43519999999999998*_t31 - 1.5356856045489999*_t32 + 3.0615602521750001*_t33 - 1.9157102362059999*_t34 + 0.51688446837199997*_t35 + 0.1e1, _hc6[0]);
  const double _t37 = _t27 + _t28*_t36;

  const double zk = _t37;
  const double dF_dna = _t37 + na*(_t28*my_piecewise3(_t29, 12.2462410087*_t32*_t43 + 3.1013068102319998*_t34*_t43 - _t43*_t44 - _t43*_t45 - _t43*_t46 - _t43*_t47 - 0.64000000000000001*_t43, _hc6[1]*my_piecewise3(_t12, _t42, 0)) + _t36*(-_hc3[1]*_hc7[1]*_t38 - _hc3[4]*_t41 - _hc4[1]*_t41 - _t53) + _t53);
  const double dF_dgaa = na*(_t28*my_piecewise3(_t29, 12.2462410087*_t32*_t57 + 3.1013068102319998*_t34*_t57 - _t44*_t57 - _t45*_t57 - _t46*_t57 - _t47*_t57 - 0.64000000000000001*_t57, _hc6[1]*my_piecewise3(_t12, _t56, 0)) + _t36*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t55*_t6 - _t54) + _t54);
  const double dF_dta = _t28*na*my_piecewise3(_t29, 12.2462410087*_t32*_t59 + 3.1013068102319998*_t34*_t59 - _t44*_t59 - _t45*_t59 - _t46*_t59 - _t47*_t59 - 0.64000000000000001*_t59, _hc6[1]*my_piecewise3(_t12, _t58, 0));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = (M_PI * M_PI * M_CBRTPI)*_t16;
  const double _t31 = (0.1e1 / (_t14));
  const double _t32 = _t15*_t31;
  const double _t45 = (0.4e1 / 0.3e1)*_t19;
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.5e1 / 0.3e1)*_t47;
  const double _t50 = _t48*_t9;
  const double _t53 = (0.1e1 / 0.6e1)*_t7;
  const double _t63 = _t4*_t53;
  const double _t64 = _t45*_t6;
  const double _t69 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t74 = M_CBRT2;
  const double _t76 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = (0.1e1 / 0.24e2)*_t76;
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t84 = (0.1e1 / (_t15 * _t15));
  const double _t102 = (0.1e1 / (_t6));
  const double _t105 = (0.1e1 / 0.2e1)*_t7;
  const double _t121 = (0.40e2 / 0.9e1)*_t76*ta;
  const double _t122 = (0.2e1 / 0.9e1)*_t19;
  const double _t123 = _t50*ta;
  const double _t129 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t130 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t132 = (0.1e1 / 0.36e2)*_t129*_t47;
  const double _t137 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t138 = _t137*gaa;
  const double _t139 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t140 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t141 = (0.1e1 / 0.72e2)*_t140;
  const double _t144 = _t122*_t4;
  const double _t145 = _t130*_t132;
  const double _t148 = (0.2e1 / 0.3e1)*_t76;
  const double _t149 = (0.2e1 / 0.3e1)*_t19;
  const double _t150 = (0.5e1 / 0.6e1)*_t102*_t9*ta/(na * na * na * na);
  const double _t151 = (0.1e1 / 0.12e2)*_t102*_t4*_t47;
  const double _t170 = (0.1e1 / 0.4e1)*_t7/pow(gaa, 0.3e1 / 0.2e1);
  const double _t171 = (0.1e1 / (gaa));
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, _t5, _t8, _t11, _t11, _hc5);
  const double _t12 = 1.0*_hc5[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t18 = xc_expm1(-_hc0[0]*_t17);
  const double _t21 = _hc1[0]*_t20;
  const double _t23 = _t21*_t22;
  const double _t24 = _t19*_t23;
  const double _t25 = (0.1e1 / (_t18));
  const double _t26 = _t25*gaa;
  const double _t27 = (0.1e1 / 0.12e2)*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t28));
  const double _t30 = _t18*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(-_t30);
  const double _t34 = _hc3[0] + _hc4[0] - _t33;
  const double _t35 = _t12 <= 0;
  const double _t36 = my_piecewise3(_t13, 2.5, _hc5[0]);
  const double _t37 = (_t36 * _t36);
  const double _t38 = (_t36 * _t36 * _t36);
  const double _t39 = (_t36 * _t36 * _t36 * _t36);
  const double _t40 = pow(_t36, 0.5e1);
  const double _t41 = pow(_t36, 0.6e1);
  const double _t44 = _hc5[10]*_t6;
  const double _t46 = _hc5[1]*_t9;
  const double _t49 = _t46*_t48;
  const double _t51 = _hc5[4]*_t50;
  const double _t52 = _hc5[20]*_t4;
  const double _t54 = -_t44*_t45 - _t49*ta - _t51*ta - _t52*_t53;
  const double _t55 = my_piecewise3(_t13, 0, _t54);
  const double _t56 = 0.87039999999999995*_t36;
  const double _t57 = 4.6070568136469996*_t37;
  const double _t58 = 9.578551181029999*_t39;
  const double _t59 = 0.36294215854400003*_t41;
  const double _t60 = my_piecewise3(_t13, _t54, 0);
  const double _t66 = _t18 + 0.1e1;
  const double _t67 = _t29*_t66;
  const double _t68 = _t16*_t67;
  const double _t70 = _hc0[1]*_t68*_t69;
  const double _t71 = _t28 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t29 + 0.1e1;
  const double _t75 = _hc1[4]*_t17*_t74;
  const double _t78 = _t25*_t75*_t77;
  const double _t80 = (0.7e1 / 0.36e2)*_t25;
  const double _t81 = _t23*_t79*_t80;
  const double _t82 = (0.1e1 / (_t18 * _t18));
  const double _t83 = _hc1[0]*_t66*_t82;
  const double _t85 = _hc0[1]*_t84;
  const double _t86 = (M_PI * M_PI * M_PI * M_PI)*_t74*_t85;
  const double _t87 = _t83*_t86;
  const double _t88 = _t77*_t87;
  const double _t89 = _t78*gaa + _t81*gaa + _t88*gaa;
  const double _t90 = -_t89;
  const double _t91 = (0.1e1 / 0.4e1)*_t18*_t72*_t73*_t90 - _t53*_t70;
  const double _t92 = 0.1e1 - _t30;
  const double _t93 = (0.1e1 / (_t92));
  const double _t94 = _t32*_t93;
  const double _t95 = _t91*_t94;
  const double _t96 = -_hc0[1]*_t63 + _t95;
  const double _t99 = _t72*_t73;
  const double _t100 = (0.1e1 / 0.48e2)*_t19*_t2*_t21*_t99;
  const double _t101 = _t100*_t93;
  const double _t104 = _hc5[10]*_t102;
  const double _t106 = _t104*_t105;
  const double _t107 = my_piecewise3(_t13, 0, _t106);
  const double _t108 = my_piecewise3(_t13, _t106, 0);
  const double _t111 = _hc5[1]*_t10 + _hc5[4]*_t10;
  const double _t112 = my_piecewise3(_t13, 0, _t111);
  const double _t113 = my_piecewise3(_t13, _t111, 0);
  const double _t116 = _hc0[1]*_t7;
  const double _t117 = (_t55 * _t55);
  const double _t118 = 9.2141136272939992*_t36;
  const double _t119 = 38.314204724119996*_t38;
  const double _t120 = 2.1776529512640002*_t40;
  const double _t124 = _hc5[5]*_t123;
  const double _t125 = _hc5[4]*_t121*_t9 + _t121*_t46 + _t122*_t52 - _t123*(-_hc5[11]*_t64 - _hc5[2]*_t123 - _hc5[21]*_t63 - _t124) - _t123*(-_hc5[13]*_t64 - _hc5[23]*_t63 - _hc5[7]*_t123 - _t124) + (0.28e2 / 0.9e1)*_t44*_t79 - _t63*(-_hc5[21]*_t123 - _hc5[23]*_t123 - _hc5[26]*_t64 - _hc5[30]*_t63) - _t64*(-_hc5[11]*_t123 - _hc5[13]*_t123 - _hc5[16]*_t64 - _hc5[26]*_t63);
  const double _t126 = my_piecewise3(_t13, 0, _t125);
  const double _t127 = (0.1e1 / (_t92 * _t92));
  const double _t128 = (_t91 * _t91);
  const double _t133 = ((_hc0[1]) * (_hc0[1]));
  const double _t134 = (0.1e1 / (_t71 * _t71));
  const double _t135 = _t18*_t73;
  const double _t136 = (0.1e1 / 0.4e1)*_t135;
  const double _t142 = (0.1e1 / 0.144e3)*_t140*_t83;
  const double _t143 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t133/(_t15 * _t15 * _t15);
  const double _t146 = _t136*_t72;
  const double _t147 = _hc0[1]*_t144 + _hc0[2]*_t145 + _t94*((M_PI * M_CBRTPI)*_hc0[2]*_t132*_t68 + (0.1e1 / 0.12e2)*_t116*_t16*_t66*_t69*_t72*_t73*_t90 + _t122*_t70 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t132*_t133*_t67*_t84 - 0.1e1 / 0.16e2*_t134*_t135*(_t90 * _t90) - _t134*_t136*(_t89 * _t89) + _t146*(_hc0[2]*_t139*_t142*_t84 + _hc1[0]*_t141*_t143*(_t66 * _t66)/(_t18 * _t18 * _t18) + _hc1[4]*_t139*_t141*_t66*_t82*_t85 + _t138*_t75*_t80 + (0.1e1 / 0.4e1)*_t138*_t87 - _t142*_t143 + _t19*_t20*_t22*_t27*(_hc1[4]*_t144 + _hc1[7]*_t145) + (0.35e2 / 0.54e2)*_t23*_t26/(na * na * na * na * POW_1_3(na))));
  const double _t152 = -_hc5[11]*_t150 - _hc5[13]*_t150 - _hc5[16]*_t148 - _hc5[26]*_t151 - _t104*_t149;
  const double _t153 = my_piecewise3(_t13, 0, _t152);
  const double _t154 = 0.87039999999999995*_t55;
  const double _t155 = _t107*_t55;
  const double _t158 = -_t100*_t127*_t91 + _t94*((0.1e1 / 0.96e2)*_hc1[0]*_t25*_t66*_t76*_t86*_t99 - 0.5e1 / 0.192e3*_t134*_t24*_t73*_t90 + _t146*(-_t78 - _t81 - _t88));
  const double _t159 = _t112*_t55;
  const double _t160 = _hc5[11]*_t10 + _hc5[13]*_t10;
  const double _t161 = _hc5[5]*_t10;
  const double _t162 = _hc5[2]*_t10 + _t161;
  const double _t163 = _hc5[7]*_t10 + _t161;
  const double _t164 = -_t123*_t162 - _t123*_t163 - _t160*_t64 - _t49 - _t51 - _t63*(_hc5[21]*_t10 + _hc5[23]*_t10);
  const double _t165 = my_piecewise3(_t13, 0, _t164);
  const double _t166 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t134*_t137*_t16;
  const double _t167 = (0.1e1 / 0.768e3)*_t127*_t166*(_t73 * _t73);
  const double _t168 = (0.5e1 / 0.768e3)*_t29 + 0.5e1 / 0.768e3;
  const double _t169 = _t166*_t25*_t93;
  const double _t172 = (_t107 * _t107);
  const double _t173 = -_hc5[10]*_t170 + (0.1e1 / 0.4e1)*_hc5[16]*_t171*_t47;
  const double _t174 = my_piecewise3(_t13, 0, _t173);
  const double _t175 = _t102*_t105*_t160;
  const double _t176 = my_piecewise3(_t13, 0, _t175);
  const double _t177 = _t107*_t112;
  const double _t178 = (_t112 * _t112);
  const double _t179 = _t10*_t162 + _t10*_t163;
  const double _t180 = my_piecewise3(_t13, 0, _t179);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc5[0], 2.5), _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  const double _t42 = my_piecewise3(_t35, -0.051848879792000001*pow(_t36, 0.7e1) - 0.64000000000000001*_t36 - 0.43519999999999998*_t37 - 1.5356856045489999*_t38 + 3.0615602521750001*_t39 - 1.9157102362059999*_t40 + 0.51688446837199997*_t41 + 0.1e1, _hc6[0]);
  const double _t43 = _t33 + _t34*_t42;
  const double _t61 = my_piecewise3(_t35, 12.2462410087*_t38*_t55 + 3.1013068102319998*_t40*_t55 - _t55*_t56 - _t55*_t57 - _t55*_t58 - _t55*_t59 - 0.64000000000000001*_t55, _hc6[1]*_t60);
  const double _t62 = _t34*_t61;
  const double _t65 = _hc3[1]*_hc7[1];
  const double _t97 = -_hc3[4]*_t63 - _hc4[1]*_t63 - _t64*_t65 - _t96;
  const double _t98 = _t42*_t97;
  const double _t103 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t102*_t7 - _t101;
  const double _t109 = my_piecewise3(_t35, 12.2462410087*_t107*_t38 + 3.1013068102319998*_t107*_t40 - _t107*_t56 - _t107*_t57 - _t107*_t58 - _t107*_t59 - 0.64000000000000001*_t107, _hc6[1]*_t108);
  const double _t110 = _t101 + _t103*_t42 + _t109*_t34;
  const double _t114 = my_piecewise3(_t35, 12.2462410087*_t112*_t38 + 3.1013068102319998*_t112*_t40 - _t112*_t56 - _t112*_t57 - _t112*_t58 - _t112*_t59 - 0.64000000000000001*_t112, _hc6[1]*_t113);
  const double _t115 = _t114*_t34;
  const double _t131 = _hc7[1]*_t64;
  const double _t156 = _hc6[2]*_t60;
  const double _t157 = _hc3[2]*((_hc7[1]) * (_hc7[1]));

  const double zk = _t43;
  const double dF_dna = _t43 + na*(_t62 + _t96 + _t98);
  const double dF_dgaa = _t110*na;
  const double dF_dta = _t115*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t116*_t4 + 0.2e1*_t62 + 0.2e1*_t95 + 0.2e1*_t98 + na*(-_t127*_t128*_t15*_t31 + _t147 + _t34*my_piecewise3(_t35, -_t117*_t118 - _t117*_t119 - _t117*_t120 + 36.738723026100004*_t117*_t37 + 15.506534051159999*_t117*_t39 - 0.87039999999999995*_t117 + 12.2462410087*_t126*_t38 + 3.1013068102319998*_t126*_t40 - _t126*_t56 - _t126*_t57 - _t126*_t58 - _t126*_t59 - 0.64000000000000001*_t126, _hc6[1]*my_piecewise3(_t13, _t125, 0) + _hc6[2]*(_t60 * _t60)) + _t42*((0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t6*_t79 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t19*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t19*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t129*_t130*_t47 + _t127*_t128*_t15*_t31 - _t131*(-_hc3[2]*_t131 - _hc3[5]*_t63) - _t147 - _t63*(-_hc3[5]*_t131 - _hc3[7]*_t63)) + 0.2e1*_t61*_t97);
  const double d2F_dna_dgaa = _t110 + na*(_t103*_t61 + _t109*_t97 + _t158 + _t34*my_piecewise3(_t35, -_t107*_t154 + 36.738723026100004*_t107*_t37*_t55 + 15.506534051159999*_t107*_t39*_t55 - _t118*_t155 - _t119*_t155 - _t120*_t155 + 12.2462410087*_t153*_t38 + 3.1013068102319998*_t153*_t40 - _t153*_t56 - _t153*_t57 - _t153*_t58 - _t153*_t59 - 0.64000000000000001*_t153, _hc6[1]*my_piecewise3(_t13, _t152, 0) + _t108*_t156) + _t42*(-_hc3[5]*_hc7[1]*_t151 - _t102*_t149*_t65 - _t148*_t157 - _t158));
  const double d2F_dna_dta = _t115 + na*(_t114*_t97 + _t34*my_piecewise3(_t35, -_t112*_t154 + 36.738723026100004*_t112*_t37*_t55 + 15.506534051159999*_t112*_t39*_t55 - _t118*_t159 - _t119*_t159 - _t120*_t159 + 12.2462410087*_t165*_t38 + 3.1013068102319998*_t165*_t40 - _t165*_t56 - _t165*_t57 - _t165*_t58 - _t165*_t59 - 0.64000000000000001*_t165, _hc6[1]*my_piecewise3(_t13, _t164, 0) + _t113*_t156));
  const double d2F_dgaa2 = na*(0.2e1*_t103*_t109 - _t167 - _t168*_t169 + _t34*my_piecewise3(_t35, -_t118*_t172 - _t119*_t172 - _t120*_t172 + 36.738723026100004*_t172*_t37 + 15.506534051159999*_t172*_t39 - 0.87039999999999995*_t172 + 12.2462410087*_t174*_t38 + 3.1013068102319998*_t174*_t40 - _t174*_t56 - _t174*_t57 - _t174*_t58 - _t174*_t59 - 0.64000000000000001*_t174, _hc6[1]*my_piecewise3(_t13, _t173, 0) + _hc6[2]*(_t108 * _t108)) + _t42*((0.1e1 / 0.4e1)*_t157*_t171*_t47 + _t167 + _t168*_t169 - _t170*_t65));
  const double d2F_dgaa_dta = na*(_t103*_t114 + _t34*my_piecewise3(_t35, 36.738723026100004*_t107*_t112*_t37 + 15.506534051159999*_t107*_t112*_t39 - _t118*_t177 - _t119*_t177 - _t120*_t177 + 12.2462410087*_t176*_t38 + 3.1013068102319998*_t176*_t40 - _t176*_t56 - _t176*_t57 - _t176*_t58 - _t176*_t59 - 0.64000000000000001*_t176 - 0.87039999999999995*_t177, _hc6[1]*my_piecewise3(_t13, _t175, 0) + _hc6[2]*_t108*_t113));
  const double d2F_dta2 = _t34*na*my_piecewise3(_t35, -_t118*_t178 - _t119*_t178 - _t120*_t178 + 36.738723026100004*_t178*_t37 + 15.506534051159999*_t178*_t39 - 0.87039999999999995*_t178 + 12.2462410087*_t180*_t38 + 3.1013068102319998*_t180*_t40 - _t180*_t56 - _t180*_t57 - _t180*_t58 - _t180*_t59 - 0.64000000000000001*_t180, _hc6[1]*my_piecewise3(_t13, _t179, 0) + _hc6[2]*(_t113 * _t113));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = M_LN2;
  const double _t16 = 0.1e1 - _t15;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t14*_t17;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = _t20*_t21;
  const double _t23 = (M_PI * M_PI * M_CBRTPI);
  const double _t33 = (0.1e1 / (_t14));
  const double _t34 = _t16*_t33;
  const double _t47 = (0.4e1 / 0.3e1)*_t20;
  const double _t49 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.5e1 / 0.3e1)*_t49;
  const double _t52 = _t50*_t9;
  const double _t54 = _t4*_t7;
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t65 = _t47*_t6;
  const double _t67 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t76 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = M_CBRT2;
  const double _t78 = _t76*_t77;
  const double _t79 = (0.1e1 / 0.24e2)*_t78;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t89 = (0.1e1 / (_t16 * _t16));
  const double _t111 = (0.1e1 / (_t6));
  const double _t114 = (0.1e1 / 0.2e1)*_t7;
  const double _t130 = (0.28e2 / 0.9e1)*_t82;
  const double _t131 = (0.40e2 / 0.9e1)*_t76;
  const double _t133 = _t131*_t9;
  const double _t136 = (0.2e1 / 0.9e1)*_t20;
  const double _t159 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t160 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t164 = _t159*_t49;
  const double _t165 = (M_PI * M_CBRTPI);
  const double _t169 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t181 = _t1*_t67;
  const double _t182 = _t181*_t7;
  const double _t185 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t189 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t192 = pow(na, -0.5e1);
  const double _t193 = POW_1_3(0.12e2);
  const double _t194 = _t192*_t193;
  const double _t195 = (0.1e1 / 0.72e2)*_t194;
  const double _t196 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t209 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t210 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t220 = _t136*_t4;
  const double _t221 = _t159*_t160;
  const double _t222 = _t221*_t49;
  const double _t223 = (0.1e1 / 0.36e2)*_t222;
  const double _t235 = (0.2e1 / 0.3e1)*_t76;
  const double _t236 = (0.2e1 / 0.3e1)*_t20;
  const double _t237 = _t9*ta;
  const double _t238 = (0.1e1 / (na * na * na * na));
  const double _t239 = (0.5e1 / 0.6e1)*_t111*_t238;
  const double _t240 = _t237*_t239;
  const double _t241 = _t111*_t4;
  const double _t243 = (0.1e1 / 0.12e2)*_t49;
  const double _t254 = _t111*_t236;
  const double _t255 = _t241*_t243;
  const double _t278 = _t52*ta;
  const double _t288 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t289 = M_CBRT3;
  const double _t298 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t299 = (0.1e1 / 0.4e1)*_t7;
  const double _t300 = _t298*_t299;
  const double _t301 = (0.1e1 / (gaa));
  const double _t302 = (0.1e1 / 0.4e1)*_t301*_t49;
  const double _t334 = (0.280e3 / 0.27e2)*_t189;
  const double _t335 = (0.440e3 / 0.27e2)*_t185*ta;
  const double _t336 = (0.14e2 / 0.27e2)*_t82;
  const double _t337 = _t130*_t6;
  const double _t338 = _t133*ta;
  const double _t351 = (0.1e1 / 0.36e2)*_t238;
  const double _t352 = _t351/M_PI;
  const double _t355 = _t221*_t76;
  const double _t356 = (0.1e1 / 0.9e1)*_t355;
  const double _t357 = _t336*_t4;
  const double _t359 = pow(M_PI, 0.5e1);
  const double _t361 = (0.1e1 / 0.9e1)*_t76;
  const double _t364 = (0.1e1 / 0.12e2)*_t78;
  const double _t371 = _t194*gaa;
  const double _t375 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t376 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t377 = pow(na, -0.6e1);
  const double _t378 = _t193*_t377*gaa;
  const double _t379 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t380 = _t379*gaa;
  const double _t381 = _t169*_t380;
  const double _t383 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t384 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t385 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t387 = (0.1e1 / 0.72e2)*_t380;
  const double _t391 = _t20*_t4;
  const double _t409 = _t111*_t192;
  const double _t410 = (0.20e2 / 0.9e1)*_t409;
  const double _t419 = (0.1e1 / 0.576e3)*_t194;
  const double _t452 = (0.1e1 / 0.3e1)*_t76;
  const double _t453 = (0.1e1 / 0.3e1)*_t409;
  const double _t454 = (0.5e1 / 0.12e2)*_t237*_t301*_t376;
  const double _t455 = (0.1e1 / 0.24e2)*_t238*_t301*_t4;
  const double _t468 = _t239*_t9;
  const double _t475 = (0.10e2 / 0.3e1)*_t49*_t9;
  const double _t488 = (0.3e1 / 0.8e1)*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t489 = (0.3e1 / 0.8e1)*_t49/(gaa * gaa);
  const double _t490 = (0.1e1 / 0.8e1)*_t238*_t298;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, _t5, _t8, _t11, _t11, _hc5);
  const double _t12 = 1.0*_hc5[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t19 = xc_expm1(-_hc0[0]*_t18);
  const double _t24 = (0.1e1 / (_t19));
  const double _t25 = _t17*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t22*_t26;
  const double _t28 = _t27*gaa;
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t30));
  const double _t32 = _t19*_t31;
  const double _t35 = _hc0[0] + _t34*xc_log1p(-_t32);
  const double _t36 = _hc3[0] + _hc4[0] - _t35;
  const double _t37 = _t12 <= 0;
  const double _t38 = my_piecewise3(_t13, 2.5, _hc5[0]);
  const double _t39 = (_t38 * _t38);
  const double _t40 = (_t38 * _t38 * _t38);
  const double _t41 = (_t38 * _t38 * _t38 * _t38);
  const double _t42 = pow(_t38, 0.5e1);
  const double _t43 = pow(_t38, 0.6e1);
  const double _t46 = _hc5[10]*_t6;
  const double _t48 = _hc5[1]*_t9;
  const double _t51 = _t48*_t50;
  const double _t53 = _hc5[4]*_t52;
  const double _t56 = -_hc5[20]*_t55 - _t46*_t47 - _t51*ta - _t53*ta;
  const double _t57 = my_piecewise3(_t13, 0, _t56);
  const double _t58 = 0.87039999999999995*_t38;
  const double _t59 = 4.6070568136469996*_t39;
  const double _t60 = 9.578551181029999*_t41;
  const double _t61 = 0.36294215854400003*_t43;
  const double _t62 = my_piecewise3(_t13, _t56, 0);
  const double _t68 = _t19 + 0.1e1;
  const double _t69 = _t31*_t68;
  const double _t70 = _t17*_t69;
  const double _t71 = _hc0[1]*_t1*_t67*_t70;
  const double _t72 = _t7*_t71;
  const double _t73 = _t30 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t31 + 0.1e1;
  const double _t80 = _hc1[4]*_t18*_t24;
  const double _t81 = _t79*_t80;
  const double _t83 = _hc1[0]*_t21;
  const double _t84 = _t26*_t83;
  const double _t85 = _t82*_t84;
  const double _t86 = (0.7e1 / 0.36e2)*_t85;
  const double _t87 = (0.1e1 / (_t19 * _t19));
  const double _t88 = _hc1[0]*_t87;
  const double _t90 = _hc0[1]*_t68;
  const double _t91 = _t89*_t90;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI)*_t91;
  const double _t93 = _t88*_t92;
  const double _t94 = _t79*_t93;
  const double _t95 = _t81*gaa + _t86*gaa + _t94*gaa;
  const double _t96 = -_t95;
  const double _t97 = -0.1e1 / 0.4e1*_t19*_t74*_t75*_t96 + (0.1e1 / 0.6e1)*_t72;
  const double _t98 = -_t97;
  const double _t99 = 0.1e1 - _t32;
  const double _t100 = (0.1e1 / (_t99));
  const double _t101 = _t100*_t34;
  const double _t102 = _t101*_t98;
  const double _t103 = -_hc0[1]*_t55 + _t102;
  const double _t106 = (0.1e1 / 0.48e2)*_t75;
  const double _t107 = _hc1[0]*_t22;
  const double _t108 = _t107*_t2*_t74;
  const double _t109 = _t106*_t108;
  const double _t110 = _t100*_t109;
  const double _t113 = _hc5[10]*_t111;
  const double _t115 = _t113*_t114;
  const double _t116 = my_piecewise3(_t13, 0, _t115);
  const double _t117 = my_piecewise3(_t13, _t115, 0);
  const double _t120 = _hc5[1]*_t10 + _hc5[4]*_t10;
  const double _t121 = my_piecewise3(_t13, 0, _t120);
  const double _t122 = my_piecewise3(_t13, _t120, 0);
  const double _t125 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t126 = (_t57 * _t57);
  const double _t127 = 9.2141136272939992*_t38;
  const double _t128 = 38.314204724119996*_t40;
  const double _t129 = 2.1776529512640002*_t42;
  const double _t132 = _t131*_t48;
  const double _t134 = _hc5[4]*_t133;
  const double _t135 = _hc5[20]*_t4;
  const double _t137 = _hc5[11]*_t52;
  const double _t138 = _hc5[13]*_t52;
  const double _t139 = -_hc5[16]*_t65 - _hc5[26]*_t55 - _t137*ta - _t138*ta;
  const double _t140 = _hc5[2]*_t52;
  const double _t141 = _hc5[5]*_t52;
  const double _t142 = _t141*ta;
  const double _t143 = -_hc5[11]*_t65 - _hc5[21]*_t55 - _t140*ta - _t142;
  const double _t144 = _t143*_t52;
  const double _t145 = _hc5[7]*_t52;
  const double _t146 = -_hc5[13]*_t65 - _hc5[23]*_t55 - _t142 - _t145*ta;
  const double _t147 = _t146*_t52;
  const double _t148 = _hc5[21]*_t52;
  const double _t149 = _hc5[23]*_t52;
  const double _t150 = -_hc5[26]*_t65 - _hc5[30]*_t55 - _t148*ta - _t149*ta;
  const double _t151 = _t130*_t46 + _t132*ta + _t134*ta + _t135*_t136 - _t139*_t65 - _t144*ta - _t147*ta - _t150*_t55;
  const double _t152 = my_piecewise3(_t13, 0, _t151);
  const double _t153 = (_t62 * _t62);
  const double _t154 = my_piecewise3(_t13, _t151, 0);
  const double _t157 = (0.1e1 / (_t99 * _t99));
  const double _t158 = (_t98 * _t98);
  const double _t166 = _hc0[2]*_t165*_t70;
  const double _t167 = ((_hc0[1]) * (_hc0[1]));
  const double _t168 = (0.1e1 / 0.36e2)*_t167;
  const double _t170 = _t19*_t75;
  const double _t171 = (0.1e1 / 0.16e2)*_t170;
  const double _t172 = (0.1e1 / (_t73 * _t73));
  const double _t173 = (_t96 * _t96);
  const double _t174 = _t172*_t173;
  const double _t175 = (_t95 * _t95);
  const double _t176 = (0.1e1 / 0.4e1)*_t170;
  const double _t177 = _t175*_t176;
  const double _t178 = _t74*_t96;
  const double _t179 = _t17*_t75;
  const double _t180 = _t178*_t179;
  const double _t183 = _t182*_t90;
  const double _t184 = (0.1e1 / 0.12e2)*_t183;
  const double _t186 = _t77*_t80;
  const double _t187 = _t185*_t186;
  const double _t188 = (0.7e1 / 0.36e2)*_t187;
  const double _t190 = _t189*_t84;
  const double _t191 = (0.35e2 / 0.54e2)*_t190;
  const double _t197 = _hc1[4]*_t87;
  const double _t198 = _t196*_t197*_t91;
  const double _t199 = _t195*_t198;
  const double _t200 = (0.1e1 / 0.144e3)*_t68;
  const double _t201 = _t194*_t88;
  const double _t202 = _t200*_t201;
  const double _t203 = _hc0[2]*_t89;
  const double _t204 = _t196*_t203;
  const double _t205 = _t202*_t204;
  const double _t206 = _t77*_t93;
  const double _t207 = _t185*_t206;
  const double _t208 = (0.1e1 / 0.4e1)*_t207;
  const double _t211 = _t167*_t210;
  const double _t212 = _t209*_t211;
  const double _t213 = _t202*_t212;
  const double _t214 = (_t68 * _t68);
  const double _t215 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t216 = _t214*_t215;
  const double _t217 = _hc1[0]*_t212;
  const double _t218 = _t216*_t217;
  const double _t219 = _t195*_t218;
  const double _t224 = _hc1[4]*_t220 + _hc1[7]*_t223;
  const double _t225 = _t188*gaa + _t191*gaa + _t199*gaa + _t205*gaa + _t208*gaa - _t213*gaa + _t219*gaa + _t224*_t29;
  const double _t226 = _t176*_t74;
  const double _t227 = _t136*_t71 + (0.1e1 / 0.36e2)*_t164*_t166 - _t164*_t168*_t169*_t69*_t89 - _t171*_t174 - _t172*_t177 + _t180*_t184 + _t225*_t226;
  const double _t228 = _t101*_t227;
  const double _t229 = _hc0[1]*_t220 + _hc0[2]*_t223 + _t228;
  const double _t233 = _t157*_t158*_t33;
  const double _t242 = _hc5[26]*_t241;
  const double _t244 = -_hc5[11]*_t240 - _hc5[13]*_t240 - _hc5[16]*_t235 - _t113*_t236 - _t242*_t243;
  const double _t245 = my_piecewise3(_t13, 0, _t244);
  const double _t246 = 0.87039999999999995*_t57;
  const double _t247 = _t116*_t57;
  const double _t248 = my_piecewise3(_t13, _t244, 0);
  const double _t257 = _t24*_t74*_t75;
  const double _t258 = _t78*_t92;
  const double _t259 = _hc1[0]*_t258;
  const double _t260 = _t81 + _t86 + _t94;
  const double _t261 = -_t260;
  const double _t262 = (0.5e1 / 0.192e3)*_t75*_t96;
  const double _t263 = _t17*_t172;
  const double _t264 = _t107*_t23;
  const double _t265 = _t263*_t264;
  const double _t266 = _t226*_t261 + (0.1e1 / 0.96e2)*_t257*_t259 - _t262*_t265;
  const double _t267 = _t101*_t266;
  const double _t268 = _t109*_t157;
  const double _t269 = _t267 - _t268*_t98;
  const double _t274 = _t121*_t57;
  const double _t275 = _hc5[11]*_t10 + _hc5[13]*_t10;
  const double _t276 = _hc5[5]*_t10;
  const double _t277 = _hc5[2]*_t10 + _t276;
  const double _t279 = _hc5[7]*_t10 + _t276;
  const double _t280 = _hc5[21]*_t10 + _hc5[23]*_t10;
  const double _t281 = -_t275*_t65 - _t277*_t278 - _t278*_t279 - _t280*_t55 - _t51 - _t53;
  const double _t282 = my_piecewise3(_t13, 0, _t281);
  const double _t283 = my_piecewise3(_t13, _t281, 0);
  const double _t286 = (_t75 * _t75);
  const double _t287 = _t157*_t286;
  const double _t290 = ((_hc1[0]) * (_hc1[0]));
  const double _t291 = _t185*_t288*_t289*_t290;
  const double _t292 = _t263*_t291;
  const double _t293 = (0.1e1 / 0.768e3)*_t287*_t292;
  const double _t294 = (0.5e1 / 0.768e3)*_t31 + 0.5e1 / 0.768e3;
  const double _t295 = _t172*_t25*_t291;
  const double _t296 = _t100*_t295;
  const double _t304 = (_t116 * _t116);
  const double _t305 = -_hc5[10]*_t298*_t299 + (0.1e1 / 0.4e1)*_hc5[16]*_t301*_t49;
  const double _t306 = my_piecewise3(_t13, 0, _t305);
  const double _t307 = (_t117 * _t117);
  const double _t308 = my_piecewise3(_t13, _t305, 0);
  const double _t311 = _t111*_t275;
  const double _t312 = _t114*_t311;
  const double _t313 = my_piecewise3(_t13, 0, _t312);
  const double _t314 = 0.87039999999999995*_t116;
  const double _t315 = _t116*_t121;
  const double _t316 = my_piecewise3(_t13, _t312, 0);
  const double _t320 = (_t121 * _t121);
  const double _t321 = _t10*_t277 + _t10*_t279;
  const double _t322 = my_piecewise3(_t13, 0, _t321);
  const double _t323 = (_t122 * _t122);
  const double _t324 = my_piecewise3(_t13, _t321, 0);
  const double _t327 = (_t57 * _t57 * _t57);
  const double _t328 = 114.94261417235998*_t39;
  const double _t329 = 10.888264756320002*_t41;
  const double _t330 = _t152*_t57;
  const double _t331 = 27.642340881881999*_t38;
  const double _t332 = 114.94261417235998*_t40;
  const double _t333 = 6.5329588537920005*_t42;
  const double _t339 = _hc5[14]*_t278;
  const double _t340 = -_hc5[12]*_t278 - _hc5[17]*_t65 - _hc5[27]*_t55 - _t339;
  const double _t341 = -_hc5[15]*_t278 - _hc5[18]*_t65 - _hc5[28]*_t55 - _t339;
  const double _t342 = -_hc5[27]*_t278 - _hc5[28]*_t278 - _hc5[29]*_t65 - _hc5[33]*_t55;
  const double _t343 = _hc5[6]*_t278;
  const double _t344 = _hc5[24]*_t278;
  const double _t345 = -_hc5[22]*_t278 - _hc5[27]*_t65 - _hc5[31]*_t55 - _t344;
  const double _t346 = _hc5[8]*_t278;
  const double _t347 = _hc5[5]*_t338 - _t278*(-_hc5[14]*_t65 - _hc5[24]*_t55 - _t343 - _t346);
  const double _t348 = -_hc5[25]*_t278 - _hc5[28]*_t65 - _hc5[32]*_t55 - _t344;
  const double _t349 = -_hc5[4]*_t335*_t9 + (0.4e1 / 0.9e1)*_t1*_t150*_t20*_t3 - _t135*_t336 + (0.56e2 / 0.9e1)*_t139*_t6*_t82 + (0.80e2 / 0.9e1)*_t143*_t76*_t9*ta + (0.80e2 / 0.9e1)*_t146*_t76*_t9*ta - _t278*(_hc5[11]*_t337 + _hc5[2]*_t338 + _hc5[21]*_t220 - _t278*(-_hc5[12]*_t65 - _hc5[22]*_t55 - _hc5[3]*_t278 - _t343) - _t340*_t65 - _t345*_t55 + _t347) - _t278*(_hc5[13]*_t337 + _hc5[23]*_t220 + _hc5[7]*_t338 - _t278*(-_hc5[15]*_t65 - _hc5[25]*_t55 - _hc5[9]*_t278 - _t346) - _t341*_t65 + _t347 - _t348*_t55) - _t334*_t46 - _t335*_t48 - _t55*(_hc5[21]*_t338 + _hc5[23]*_t338 + _hc5[26]*_t337 + _hc5[30]*_t220 - _t278*_t345 - _t278*_t348 - _t342*_t65 - _t55*(-_hc5[31]*_t278 - _hc5[32]*_t278 - _hc5[33]*_t65 - _hc5[34]*_t55)) - _t65*(_hc5[11]*_t338 + _hc5[13]*_t338 + _hc5[16]*_t337 + _hc5[26]*_t220 - _t278*_t340 - _t278*_t341 - _t342*_t55 - _t65*(-_hc5[17]*_t278 - _hc5[18]*_t278 - _hc5[19]*_t65 - _hc5[29]*_t55));
  const double _t350 = my_piecewise3(_t13, 0, _t349);
  const double _t358 = _t351*_t69;
  const double _t360 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t362 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t363 = _t171*_t362;
  const double _t365 = _t364*_t80;
  const double _t366 = (0.7e1 / 0.18e2)*_t85;
  const double _t367 = _t364*_t93;
  const double _t368 = _t365*gaa + _t366*gaa + _t367*gaa;
  const double _t369 = _t172*_t225;
  const double _t370 = _t171*_t96;
  const double _t372 = _t204*_t68;
  const double _t373 = (0.1e1 / 0.72e2)*_t201*gaa;
  const double _t374 = _t172*_t370;
  const double _t382 = (0.1e1 / 0.432e3)*_t83*_t87;
  const double _t386 = _t360*_t384*_t385;
  const double _t388 = _t387*_t83;
  const double _t389 = _t216*_t383;
  const double _t390 = _t224*gaa;
  const double _t392 = _t157*_t34;
  const double _t393 = _t392*_t98;
  const double _t394 = _t170*_t178;
  const double _t395 = (0.1e1 / (_t99 * _t99 * _t99));
  const double _t396 = _t158*_t395;
  const double _t397 = _t392*_t97;
  const double _t398 = -_hc0[1]*_t357 - _hc0[2]*_t356 - _hc0[3]*_t352 + _t101*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t238*_t31*_t68*_t89 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t17*_t225*_t67*_t68*_t7*_t74*_t75 - _hc0[2]*_t106*_t164*_t165*_t17*_t178*_t68 - M_PI*_hc0[3]*_t17*_t358 - _t159*_t166*_t361 + (0.1e1 / 0.9e1)*_t159*_t167*_t169*_t31*_t68*_t76*_t89 + (0.1e1 / 0.48e2)*_t159*_t167*_t169*_t49*_t68*_t74*_t75*_t89*_t96 + (0.1e1 / 0.2e1)*_t172*_t19*_t225*_t75*_t95 - 0.1e1 / 0.4e1*_t172*_t19*_t225*_t75*_t96 - _t173*_t363*_t368 - 0.1e1 / 0.32e2*_t174*_t179*_t183 - 0.1e1 / 0.8e1*_t175*_t183*_t263*_t75 - _t177*_t362*_t368 - 0.1e1 / 0.6e1*_t180*_t181*_t20*_t90 + (0.1e1 / 0.64e2)*_t19*_t362*_t75*(_t96 * _t96 * _t96) + (0.1e1 / 0.4e1)*_t19*_t74*_t75*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t21*_t210*_t379*_t383*_t68*_t87*gaa - _hc0[1]*_hc0[2]*_t210*_t388*_t389 - _hc0[3]*_t381*_t382*_t68*_t89 + (0.11e2 / 0.144e3)*_hc1[0]*_t167*_t193*_t209*_t210*_t377*_t68*_t87*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t21*_t214*_t215*_t360*_t379*_t384*_t385*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t167*_t21*_t210*_t379*_t383*_t68*_t87*gaa - _hc1[4]*_t21*_t211*_t387*_t389 + (0.1e1 / 0.12e2)*_t17*_t20*_t21*_t23*_t24*gaa*(-_hc1[4]*_t357 - 0.2e1 / 0.27e2*_hc1[7]*_t355 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t391 - 0.1e1 / 0.216e3*_hc1[9]*_t222)) - 0.35e2 / 0.36e2*_t186*_t375 - _t197*_t200*_t203*_t21*_t381 - 0.1e1 / 0.8e1*_t198*_t378 - 0.161e3 / 0.108e3*_t206*_t375 - 0.7e1 / 0.12e2*_t21*_t26*_t390*_t82 - 0.11e2 / 0.72e2*_t218*_t378 - 0.1e1 / 0.8e1*_t258*_t390*_t87 - 0.11e2 / 0.144e3*_t372*_t378*_t88 - 0.455e3 / 0.162e3*_t376*_t84*gaa - _t380*_t382*_t386*_t68 - _t386*_t388*(_t68 * _t68 * _t68)/(_t19 * _t19 * _t19 * _t19)) - _t210*_t358*_t359*_t360 - _t336*_t71 - _t363*(_t95 * _t95 * _t95) - _t369*_t370 - _t374*(_hc1[0]*_t168*_t209*_t210*_t216*_t371 + (0.7e1 / 0.18e2)*_t187*gaa + (0.35e2 / 0.27e2)*_t190*gaa + (0.1e1 / 0.36e2)*_t198*_t371 + (0.1e1 / 0.2e1)*_t207*gaa - _t212*_t373*_t68 + (0.1e1 / 0.6e1)*_t224*_t28 + _t372*_t373)) - _t227*_t393 + 0.2e1*_t227*_t397 - _t34*_t396*(_t125*_t182*_t70 - 0.1e1 / 0.2e1*_t394);
  const double _t399 = (0.1e1 / 0.24e2)*_t108*_t75;
  const double _t400 = _t157*_t399;
  const double _t401 = 9.2141136272939992*_t126;
  const double _t402 = _t116*_t126;
  const double _t403 = 1.7407999999999999*_t57;
  const double _t404 = _t245*_t57;
  const double _t405 = 18.428227254587998*_t38;
  const double _t406 = 76.628409448239992*_t40;
  const double _t407 = 4.3553059025280003*_t42;
  const double _t408 = _t116*_t152;
  const double _t411 = _hc5[14]*_t240;
  const double _t412 = _hc5[11]*_t237*_t410 + _hc5[13]*_t237*_t410 + (0.14e2 / 0.9e1)*_hc5[16]*_t185 + (0.14e2 / 0.9e1)*_t113*_t82 - _t139*_t254 + _t242*_t361 - _t278*(-_hc5[11]*_t254 - _hc5[12]*_t240 - _hc5[17]*_t235 - _hc5[27]*_t255 - _t411) - _t278*(-_hc5[13]*_t254 - _hc5[15]*_t240 - _hc5[18]*_t235 - _hc5[28]*_t255 - _t411) - _t55*(-_hc5[26]*_t254 - _hc5[27]*_t240 - _hc5[28]*_t240 - _hc5[29]*_t235 - _hc5[33]*_t255) - _t65*(-_hc5[16]*_t254 - _hc5[17]*_t240 - _hc5[18]*_t240 - _hc5[19]*_t235 - _hc5[29]*_t255);
  const double _t413 = my_piecewise3(_t13, 0, _t412);
  const double _t418 = _hc1[0]*_t257;
  const double _t420 = _t179*_t264;
  const double _t421 = _t362*_t420;
  const double _t422 = _t172*_t176;
  const double _t423 = _t101*(-_t172*_t24*_t259*_t262 + (0.3e1 / 0.256e3)*_t173*_t421 + (0.3e1 / 0.64e2)*_t175*_t421 + _t179*_t184*_t261*_t74 - 0.1e1 / 0.72e2*_t185*_t418*_t77*_t92 + _t217*_t257*_t419*_t68 + _t226*(_t188 + _t191 + _t199 + _t205 + _t208 - _t213 + _t219 + _t27*((0.1e1 / 0.54e2)*_hc1[4]*_t391 + (0.1e1 / 0.432e3)*_hc1[7]*_t222)) + _t260*_t422*_t96 + _t261*_t422*_t95 - 0.5e1 / 0.192e3*_t369*_t420 - _t372*_t418*_t419 - _t374*(-_t365 - _t366 - _t367)) - _t227*_t268 - _t266*_t393 + _t266*_t397 + _t396*_t399;
  const double _t426 = _t121*_t126;
  const double _t427 = _t282*_t57;
  const double _t428 = 0.87039999999999995*_t121;
  const double _t429 = _t121*_t152;
  const double _t430 = _hc5[17]*_t10 + _hc5[18]*_t10;
  const double _t431 = _hc5[14]*_t10;
  const double _t432 = _hc5[12]*_t10 + _t431;
  const double _t433 = _hc5[15]*_t10 + _t431;
  const double _t434 = _hc5[27]*_t10 + _hc5[28]*_t10;
  const double _t435 = _hc5[24]*_t10;
  const double _t436 = _hc5[22]*_t10 + _t435;
  const double _t437 = _hc5[6]*_t10;
  const double _t438 = _hc5[3]*_t10 + _t437;
  const double _t439 = _hc5[8]*_t10;
  const double _t440 = _t437 + _t439;
  const double _t441 = _t141 + _t278*_t440;
  const double _t442 = _hc5[25]*_t10 + _t435;
  const double _t443 = _hc5[9]*_t10 + _t439;
  const double _t444 = _t132 + _t134 - _t144 - _t147 + _t220*_t280 + _t275*_t337 + _t277*_t338 - _t278*(-_t140 - _t278*_t438 - _t432*_t65 - _t436*_t55 - _t441) - _t278*(-_t145 - _t278*_t443 - _t433*_t65 - _t441 - _t442*_t55) + _t279*_t338 - _t55*(-_t148 - _t149 - _t278*_t436 - _t278*_t442 - _t434*_t65 - _t55*(_hc5[31]*_t10 + _hc5[32]*_t10)) - _t65*(-_t137 - _t138 - _t278*_t432 - _t278*_t433 - _t430*_t65 - _t434*_t55);
  const double _t445 = my_piecewise3(_t13, 0, _t444);
  const double _t447 = 9.2141136272939992*_t57;
  const double _t448 = _t304*_t57;
  const double _t449 = 1.7407999999999999*_t116;
  const double _t450 = _t306*_t57;
  const double _t451 = _t116*_t245;
  const double _t456 = (0.1e1 / 0.3e1)*_hc5[10]*_t20*_t298 + (0.5e1 / 0.12e2)*_hc5[11]*_t238*_t298*_t9*ta + (0.5e1 / 0.12e2)*_hc5[13]*_t238*_t298*_t9*ta - _hc5[16]*_t301*_t452 - _hc5[17]*_t454 - _hc5[18]*_t454 - _hc5[19]*_t453 + (0.1e1 / 0.24e2)*_hc5[26]*_t1*_t298*_t3*_t49 - _hc5[29]*_t455;
  const double _t457 = my_piecewise3(_t13, 0, _t456);
  const double _t461 = -0.1e1 / 0.1536e4*_t394 + (0.1e1 / 0.2304e4)*_t72;
  const double _t462 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t172*_t210*_t290*_t377*_t75*_t87*_t90;
  const double _t463 = _t101*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t185*_t24*_t289*_t290*_t362*_t75*_t89*_t96 - 0.1e1 / 0.1152e4*_t21*_t462*_t77 - 0.5e1 / 0.96e2*_t261*_t265*_t75 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t462) + (0.5e1 / 0.768e3)*_t157*_t295*_t75*_t98 - _t266*_t400;
  const double _t464 = _t313*_t57;
  const double _t465 = _t121*_t245;
  const double _t466 = _t121*_t247;
  const double _t467 = _t116*_t282;
  const double _t469 = -_hc5[11]*_t468 - _hc5[13]*_t468 - _t235*_t430 - _t236*_t311 - _t240*_t432 - _t240*_t433 - _t255*_t434;
  const double _t470 = my_piecewise3(_t13, 0, _t469);
  const double _t471 = _t320*_t57;
  const double _t472 = _t322*_t57;
  const double _t473 = 1.7407999999999999*_t121;
  const double _t474 = _t121*_t282;
  const double _t476 = _t10*_t432 + _t10*_t433;
  const double _t477 = _t10*_t440;
  const double _t478 = _t10*_t438 + _t477;
  const double _t479 = _t10*_t443 + _t477;
  const double _t480 = -_t277*_t475 - _t278*_t478 - _t278*_t479 - _t279*_t475 - _t476*_t65 - _t55*(_t10*_t436 + _t10*_t442);
  const double _t481 = my_piecewise3(_t13, 0, _t480);
  const double _t483 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t359*_t362*_t89/pow(na, 0.7e1);
  const double _t484 = (0.1e1 / 0.6144e4)*_t395*_t483*(_t75 * _t75 * _t75);
  const double _t485 = (0.15e2 / 0.4096e4)*_t31 + 0.15e2 / 0.4096e4;
  const double _t486 = _t100*_t483*_t87;
  const double _t487 = (0.5e1 / 0.4096e4)*_t24*_t287*_t483;
  const double _t491 = (_t116 * _t116 * _t116);
  const double _t492 = _hc5[10]*_t488 - _hc5[16]*_t489 + _hc5[19]*_t490;
  const double _t493 = my_piecewise3(_t13, 0, _t492);
  const double _t494 = _t116*_t306;
  const double _t495 = _t121*_t304;
  const double _t496 = _t116*_t313;
  const double _t497 = -_t275*_t300 + _t302*_t430;
  const double _t498 = my_piecewise3(_t13, 0, _t497);
  const double _t499 = _t121*_t306;
  const double _t500 = _t116*_t320;
  const double _t501 = _t111*_t114*_t476;
  const double _t502 = my_piecewise3(_t13, 0, _t501);
  const double _t503 = _t121*_t313;
  const double _t504 = _t116*_t322;
  const double _t505 = (_t121 * _t121 * _t121);
  const double _t506 = _t121*_t322;
  const double _t507 = _t10*_t478 + _t10*_t479;
  const double _t508 = my_piecewise3(_t13, 0, _t507);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc5[0], 2.5), _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  const double _t44 = my_piecewise3(_t37, -0.051848879792000001*pow(_t38, 0.7e1) - 0.64000000000000001*_t38 - 0.43519999999999998*_t39 - 1.5356856045489999*_t40 + 3.0615602521750001*_t41 - 1.9157102362059999*_t42 + 0.51688446837199997*_t43 + 0.1e1, _hc6[0]);
  const double _t45 = _t35 + _t36*_t44;
  const double _t63 = my_piecewise3(_t37, 12.2462410087*_t40*_t57 + 3.1013068102319998*_t42*_t57 - _t57*_t58 - _t57*_t59 - _t57*_t60 - _t57*_t61 - 0.64000000000000001*_t57, _hc6[1]*_t62);
  const double _t64 = _t36*_t63;
  const double _t66 = _hc3[1]*_hc7[1];
  const double _t104 = -_hc3[4]*_t55 - _hc4[1]*_t55 - _t103 - _t65*_t66;
  const double _t105 = _t104*_t44;
  const double _t112 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t111*_t7 - _t110;
  const double _t118 = my_piecewise3(_t37, 12.2462410087*_t116*_t40 + 3.1013068102319998*_t116*_t42 - _t116*_t58 - _t116*_t59 - _t116*_t60 - _t116*_t61 - 0.64000000000000001*_t116, _hc6[1]*_t117);
  const double _t119 = _t110 + _t112*_t44 + _t118*_t36;
  const double _t123 = my_piecewise3(_t37, 12.2462410087*_t121*_t40 + 3.1013068102319998*_t121*_t42 - _t121*_t58 - _t121*_t59 - _t121*_t60 - _t121*_t61 - 0.64000000000000001*_t121, _hc6[1]*_t122);
  const double _t124 = _t123*_t36;
  const double _t155 = my_piecewise3(_t37, -_t126*_t127 - _t126*_t128 - _t126*_t129 + 36.738723026100004*_t126*_t39 + 15.506534051159999*_t126*_t41 - 0.87039999999999995*_t126 + 12.2462410087*_t152*_t40 + 3.1013068102319998*_t152*_t42 - _t152*_t58 - _t152*_t59 - _t152*_t60 - _t152*_t61 - 0.64000000000000001*_t152, _hc6[1]*_t154 + _hc6[2]*_t153);
  const double _t156 = _t155*_t36;
  const double _t161 = _hc7[1]*_t65;
  const double _t162 = -_hc3[5]*_t161 - _hc3[7]*_t55;
  const double _t163 = -_hc3[2]*_t161 - _hc3[5]*_t55;
  const double _t230 = (0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t6*_t82 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t20*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t20*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t159*_t160*_t49 + _t157*_t158*_t16*_t33 - _t161*_t163 - _t162*_t55 - _t229;
  const double _t231 = _t230*_t44;
  const double _t232 = _t104*_t63;
  const double _t234 = _t112*_t63;
  const double _t249 = _hc6[2]*_t62;
  const double _t250 = my_piecewise3(_t37, -_t116*_t246 + 36.738723026100004*_t116*_t39*_t57 + 15.506534051159999*_t116*_t41*_t57 - _t127*_t247 - _t128*_t247 - _t129*_t247 + 12.2462410087*_t245*_t40 + 3.1013068102319998*_t245*_t42 - _t245*_t58 - _t245*_t59 - _t245*_t60 - _t245*_t61 - 0.64000000000000001*_t245, _hc6[1]*_t248 + _t117*_t249);
  const double _t251 = _t250*_t36;
  const double _t252 = ((_hc7[1]) * (_hc7[1]));
  const double _t253 = _hc3[2]*_t252;
  const double _t256 = _hc7[1]*_t255;
  const double _t270 = -_hc3[5]*_t256 - _t235*_t253 - _t254*_t66 - _t269;
  const double _t271 = _t270*_t44;
  const double _t272 = _t104*_t118;
  const double _t273 = _t104*_t123;
  const double _t284 = my_piecewise3(_t37, -_t121*_t246 + 36.738723026100004*_t121*_t39*_t57 + 15.506534051159999*_t121*_t41*_t57 - _t127*_t274 - _t128*_t274 - _t129*_t274 + 12.2462410087*_t282*_t40 + 3.1013068102319998*_t282*_t42 - _t282*_t58 - _t282*_t59 - _t282*_t60 - _t282*_t61 - 0.64000000000000001*_t282, _hc6[1]*_t283 + _t122*_t249);
  const double _t285 = _t284*_t36;
  const double _t297 = 0.2e1*_t112;
  const double _t303 = _t253*_t302 + _t293 + _t294*_t296 - _t300*_t66;
  const double _t309 = my_piecewise3(_t37, -_t127*_t304 - _t128*_t304 - _t129*_t304 + 36.738723026100004*_t304*_t39 + 15.506534051159999*_t304*_t41 - 0.87039999999999995*_t304 + 12.2462410087*_t306*_t40 + 3.1013068102319998*_t306*_t42 - _t306*_t58 - _t306*_t59 - _t306*_t60 - _t306*_t61 - 0.64000000000000001*_t306, _hc6[1]*_t308 + _hc6[2]*_t307);
  const double _t310 = _t118*_t297 - _t293 - _t294*_t296 + _t303*_t44 + _t309*_t36;
  const double _t317 = _hc6[2]*_t117;
  const double _t318 = my_piecewise3(_t37, 36.738723026100004*_t116*_t121*_t39 + 15.506534051159999*_t116*_t121*_t41 - _t121*_t314 - _t127*_t315 - _t128*_t315 - _t129*_t315 + 12.2462410087*_t313*_t40 + 3.1013068102319998*_t313*_t42 - _t313*_t58 - _t313*_t59 - _t313*_t60 - _t313*_t61 - 0.64000000000000001*_t313, _hc6[1]*_t316 + _t122*_t317);
  const double _t319 = _t112*_t123 + _t318*_t36;
  const double _t325 = my_piecewise3(_t37, -_t127*_t320 - _t128*_t320 - _t129*_t320 + 36.738723026100004*_t320*_t39 + 15.506534051159999*_t320*_t41 - 0.87039999999999995*_t320 + 12.2462410087*_t322*_t40 + 3.1013068102319998*_t322*_t42 - _t322*_t58 - _t322*_t59 - _t322*_t60 - _t322*_t61 - 0.64000000000000001*_t322, _hc6[1]*_t324 + _hc6[2]*_t323);
  const double _t326 = _t325*_t36;
  const double _t353 = _hc7[1]*_t337;
  const double _t354 = -_hc3[6]*_t161 - _hc3[8]*_t55;
  const double _t414 = _hc6[3]*_t153;
  const double _t415 = 0.2e1*_t249;
  const double _t416 = _t235*_t252;
  const double _t417 = _hc7[1]*_t254;
  const double _t424 = 0.2e1*_t270;
  const double _t425 = 0.2e1*_t104;
  const double _t446 = _hc6[2]*_t122;
  const double _t458 = _hc6[3]*_t62;
  const double _t459 = 0.2e1*_t317;
  const double _t460 = _hc3[3]*((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t482 = 0.2e1*_t446;

  const double zk = _t45;
  const double dF_dna = _t45 + na*(_t103 + _t105 + _t64);
  const double dF_dgaa = _t119*na;
  const double dF_dta = _t124*na;
  const double d2F_dna2 = 0.2e1*_t102 + 0.2e1*_t105 - _t125*_t54 + 0.2e1*_t64 + na*(_t156 - _t16*_t233 + _t229 + _t231 + 0.2e1*_t232);
  const double d2F_dna_dgaa = _t119 + na*(_t234 + _t251 + _t269 + _t271 + _t272);
  const double d2F_dna_dta = _t124 + na*(_t273 + _t285);
  const double d2F_dgaa2 = _t310*na;
  const double d2F_dgaa_dta = _t319*na;
  const double d2F_dta2 = _t326*na;
  const double d3F_dna3 = _hc0[1]*_t236*_t4 + (0.1e1 / 0.12e2)*_hc0[2]*_t222 + 0.3e1*_t156 + 0.3e1*_t228 + 0.3e1*_t231 + 0.6e1*_t232 + _t233*(0.3e1*_t15 - 0.3e1) + na*(0.3e1*_t104*_t155 + 0.3e1*_t230*_t63 + _t36*my_piecewise3(_t37, 110.21616907830001*_t152*_t39*_t57 + 46.519602153479994*_t152*_t41*_t57 - _t327*_t328 - _t327*_t329 + 73.477446052200008*_t327*_t38 + 62.026136204639997*_t327*_t40 - 9.2141136272939992*_t327 - _t330*_t331 - _t330*_t332 - _t330*_t333 - 2.6111999999999997*_t330 + 12.2462410087*_t350*_t40 + 3.1013068102319998*_t350*_t42 - _t350*_t58 - _t350*_t59 - _t350*_t60 - _t350*_t61 - 0.64000000000000001*_t350, _hc6[1]*my_piecewise3(_t13, _t349, 0) + _hc6[3]*(_t62 * _t62 * _t62) + 0.3e1*_t154*_t249) + _t398 + _t44*(-_hc3[4]*_t357 - _hc4[1]*_t357 - _hc4[2]*_t356 - _hc4[3]*_t352 + (0.56e2 / 0.9e1)*_hc7[1]*_t163*_t6*_t82 + (0.4e1 / 0.9e1)*_t1*_t162*_t20*_t3 - _t161*(_hc3[2]*_t353 + _hc3[5]*_t220 - _t161*(-_hc3[3]*_t161 - _hc3[6]*_t55) - _t354*_t55) - _t334*_t6*_t66 - _t398 - _t55*(_hc3[5]*_t353 + _hc3[7]*_t220 - _t161*_t354 - _t55*(-_hc3[8]*_t161 - _hc3[9]*_t55))));
  const double d3F_dna2_dgaa = 0.2e1*_t234 + 0.2e1*_t251 + 0.2e1*_t267 + 0.2e1*_t271 + 0.2e1*_t272 - _t400*_t98 + na*(_t112*_t155 + _t118*_t230 + _t250*_t425 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t126*_t38 + 62.026136204639997*_t116*_t126*_t40 + 36.738723026100004*_t116*_t152*_t39 + 15.506534051159999*_t116*_t152*_t41 - _t116*_t401 - _t127*_t408 - _t128*_t408 - _t129*_t408 - _t152*_t314 + 73.477446052200008*_t245*_t39*_t57 - _t245*_t403 + 31.013068102319998*_t245*_t41*_t57 - _t328*_t402 - _t329*_t402 + 12.2462410087*_t40*_t413 - _t404*_t405 - _t404*_t406 - _t404*_t407 + 3.1013068102319998*_t413*_t42 - _t413*_t58 - _t413*_t59 - _t413*_t60 - _t413*_t61 - 0.64000000000000001*_t413, _hc6[1]*my_piecewise3(_t13, _t412, 0) + _t117*_t414 + _t154*_t317 + _t248*_t415) + _t423 + _t424*_t63 + _t44*((0.14e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t111*_t82 + (0.14e2 / 0.9e1)*_hc3[2]*_t185*_t252 + (0.1e1 / 0.9e1)*_hc3[5]*_hc7[1]*_t1*_t111*_t3*_t76 - _hc7[1]*_t163*_t254 - _t161*(-_hc3[2]*_t417 - _hc3[3]*_t416 - _hc3[6]*_t256) - _t423 - _t55*(-_hc3[5]*_t417 - _hc3[6]*_t416 - _hc3[8]*_t256)));
  const double d3F_dna2_dta = 0.2e1*_t273 + 0.2e1*_t285 + na*(_t123*_t230 + _t284*_t425 + _t36*my_piecewise3(_t37, 73.477446052200008*_t121*_t126*_t38 + 62.026136204639997*_t121*_t126*_t40 + 36.738723026100004*_t121*_t152*_t39 + 15.506534051159999*_t121*_t152*_t41 - _t121*_t401 - _t127*_t429 - _t128*_t429 - _t129*_t429 - _t152*_t428 + 73.477446052200008*_t282*_t39*_t57 - _t282*_t403 + 31.013068102319998*_t282*_t41*_t57 - _t328*_t426 - _t329*_t426 + 12.2462410087*_t40*_t445 - _t405*_t427 - _t406*_t427 - _t407*_t427 + 3.1013068102319998*_t42*_t445 - _t445*_t58 - _t445*_t59 - _t445*_t60 - _t445*_t61 - 0.64000000000000001*_t445, _hc6[1]*my_piecewise3(_t13, _t444, 0) + _t122*_t414 + _t154*_t446 + _t283*_t415));
  const double d3F_dna_dgaa2 = _t310 + na*(_t104*_t309 + _t118*_t424 + _t250*_t297 - _t286*_t292*_t395*_t461 + _t303*_t63 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t245*_t39 + 31.013068102319998*_t116*_t245*_t41 - _t127*_t450 - _t128*_t450 - _t129*_t450 - _t245*_t449 - _t246*_t306 + 73.477446052200008*_t304*_t38*_t57 + 62.026136204639997*_t304*_t40*_t57 - _t304*_t447 + 36.738723026100004*_t306*_t39*_t57 + 15.506534051159999*_t306*_t41*_t57 - _t328*_t448 - _t329*_t448 + 12.2462410087*_t40*_t457 - _t405*_t451 - _t406*_t451 - _t407*_t451 + 3.1013068102319998*_t42*_t457 - _t457*_t58 - _t457*_t59 - _t457*_t60 - _t457*_t61 - 0.64000000000000001*_t457, _hc6[1]*my_piecewise3(_t13, _t456, 0) + _t248*_t459 + _t249*_t308 + _t307*_t458) + _t44*((0.1e1 / 0.3e1)*_hc3[1]*_hc7[1]*_t20*_t298 + (0.1e1 / 0.24e2)*_hc3[5]*_hc7[1]*_t1*_t298*_t3*_t49 - _hc3[6]*_t252*_t455 + _t17*_t172*_t185*_t286*_t288*_t289*_t290*_t395*_t461 - _t253*_t301*_t452 - _t453*_t460 - _t463) + _t463);
  const double d3F_dna_dgaa_dta = _t319 + na*(_t104*_t318 + _t112*_t284 + _t123*_t270 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t121*_t38*_t57 + 62.026136204639997*_t116*_t121*_t40*_t57 + 36.738723026100004*_t116*_t282*_t39 + 15.506534051159999*_t116*_t282*_t41 + 36.738723026100004*_t121*_t245*_t39 + 15.506534051159999*_t121*_t245*_t41 - _t127*_t464 - _t127*_t465 - _t127*_t467 - _t128*_t464 - _t128*_t465 - _t128*_t467 - _t129*_t464 - _t129*_t465 - _t129*_t467 - _t245*_t428 - _t246*_t313 - _t282*_t314 + 36.738723026100004*_t313*_t39*_t57 + 15.506534051159999*_t313*_t41*_t57 - _t315*_t447 - _t328*_t466 - _t329*_t466 + 12.2462410087*_t40*_t470 + 3.1013068102319998*_t42*_t470 - _t470*_t58 - _t470*_t59 - _t470*_t60 - _t470*_t61 - 0.64000000000000001*_t470, _hc6[1]*my_piecewise3(_t13, _t469, 0) + _t117*_t122*_t458 + _t248*_t446 + _t249*_t316 + _t283*_t317));
  const double d3F_dna_dta2 = _t326 + na*(_t104*_t325 + _t36*my_piecewise3(_t37, 73.477446052200008*_t121*_t282*_t39 + 31.013068102319998*_t121*_t282*_t41 - _t127*_t472 - _t128*_t472 - _t129*_t472 - _t246*_t322 - _t282*_t473 + 73.477446052200008*_t320*_t38*_t57 + 62.026136204639997*_t320*_t40*_t57 - _t320*_t447 + 36.738723026100004*_t322*_t39*_t57 + 15.506534051159999*_t322*_t41*_t57 - _t328*_t471 - _t329*_t471 + 12.2462410087*_t40*_t481 - _t405*_t474 - _t406*_t474 - _t407*_t474 + 3.1013068102319998*_t42*_t481 - _t481*_t58 - _t481*_t59 - _t481*_t60 - _t481*_t61 - 0.64000000000000001*_t481, _hc6[1]*my_piecewise3(_t13, _t480, 0) + _t249*_t324 + _t283*_t482 + _t323*_t458));
  const double d3F_dgaa3 = na*(0.3e1*_t112*_t309 + 0.3e1*_t118*_t303 + _t36*my_piecewise3(_t37, 110.21616907830001*_t116*_t306*_t39 + 46.519602153479994*_t116*_t306*_t41 - _t328*_t491 - _t329*_t491 - _t331*_t494 - _t332*_t494 - _t333*_t494 + 73.477446052200008*_t38*_t491 + 62.026136204639997*_t40*_t491 + 12.2462410087*_t40*_t493 + 3.1013068102319998*_t42*_t493 - 9.2141136272939992*_t491 - _t493*_t58 - _t493*_t59 - _t493*_t60 - _t493*_t61 - 0.64000000000000001*_t493 - 2.6111999999999997*_t494, _hc6[1]*my_piecewise3(_t13, _t492, 0) + _hc6[3]*(_t117 * _t117 * _t117) + 0.3e1*_t308*_t317) + _t44*(-_t253*_t489 + _t460*_t490 - _t484 - _t485*_t486 - _t487 + _t488*_t66) + _t484 + _t485*_t486 + _t487);
  const double d3F_dgaa2_dta = na*(_t123*_t303 + _t297*_t318 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t313*_t39 + 31.013068102319998*_t116*_t313*_t41 + 73.477446052200008*_t121*_t304*_t38 + 62.026136204639997*_t121*_t304*_t40 + 36.738723026100004*_t121*_t306*_t39 + 15.506534051159999*_t121*_t306*_t41 - _t127*_t499 - _t128*_t499 - _t129*_t499 - _t306*_t428 - _t313*_t449 - _t328*_t495 - _t329*_t495 + 12.2462410087*_t40*_t498 - _t405*_t496 - _t406*_t496 - _t407*_t496 + 3.1013068102319998*_t42*_t498 - 9.2141136272939992*_t495 - _t498*_t58 - _t498*_t59 - _t498*_t60 - _t498*_t61 - 0.64000000000000001*_t498, _hc6[1]*my_piecewise3(_t13, _t497, 0) + _hc6[3]*_t122*_t307 + _t308*_t446 + _t316*_t459));
  const double d3F_dgaa_dta2 = na*(_t112*_t325 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t320*_t38 + 62.026136204639997*_t116*_t320*_t40 + 36.738723026100004*_t116*_t322*_t39 + 15.506534051159999*_t116*_t322*_t41 + 73.477446052200008*_t121*_t313*_t39 + 31.013068102319998*_t121*_t313*_t41 - _t127*_t504 - _t128*_t504 - _t129*_t504 - _t313*_t473 - _t314*_t322 - _t328*_t500 - _t329*_t500 + 12.2462410087*_t40*_t502 - _t405*_t503 - _t406*_t503 - _t407*_t503 + 3.1013068102319998*_t42*_t502 - 9.2141136272939992*_t500 - _t502*_t58 - _t502*_t59 - _t502*_t60 - _t502*_t61 - 0.64000000000000001*_t502, _hc6[1]*my_piecewise3(_t13, _t501, 0) + _hc6[3]*_t117*_t323 + _t316*_t482 + _t317*_t324));
  const double d3F_dta3 = _t36*na*my_piecewise3(_t37, 110.21616907830001*_t121*_t322*_t39 + 46.519602153479994*_t121*_t322*_t41 - _t328*_t505 - _t329*_t505 - _t331*_t506 - _t332*_t506 - _t333*_t506 + 73.477446052200008*_t38*_t505 + 62.026136204639997*_t40*_t505 + 12.2462410087*_t40*_t508 + 3.1013068102319998*_t42*_t508 - 9.2141136272939992*_t505 - 2.6111999999999997*_t506 - _t508*_t58 - _t508*_t59 - _t508*_t60 - _t508*_t61 - 0.64000000000000001*_t508, _hc6[1]*my_piecewise3(_t13, _t507, 0) + _hc6[3]*(_t122 * _t122 * _t122) + 0.3e1*_t324*_t446);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t2);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = _t8/(_t1 * POW_1_3(_t1));
  const double _t10 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t1 * _t1));
  const double _t16 = M_CBRT2;
  const double _t17 = (M_PI * M_PI);
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t19 + 0.2e1*na) <= 0, _t20, _t21*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t19 + 0.2e1*nb) <= 0, _t20, _t21*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = (0.1e1 / (_t18));
  double _hc0[10];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[4];
  gga_s_total(p, _t9, _hc4);
  double _hc5[10];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[56];
  rscan_alpha(p, _t3, _t5*na - _t5*nb, _t8/(_t2*na + _t2*nb), _t10, _t11, _hc7);
  double _hc8[56];
  rscan_alpha(p, _t3, _t6, _t9, _t10, _t11, _hc8);
  const double _t12 = 1.0*_hc7[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t14 = my_piecewise3(_t13, 2.5, _hc8[0]);
  const double _t25 = xc_expm1(-_hc0[0]*_t17*_t24/_t23);
  const double _t26 = _hc0[0] + _t18*_t23*xc_log1p(-_t25*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t24*_t7/((_t1 * _t1 * POW_1_3(_t1))*(_t22 * _t22)*_t25))))/_t17;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc8[0], 2.5), _hc9);

  const double zk = _t26 + (0.4e1*_t15*na*nb*(0.1e1 - (2.363*_t16 - 2.363)*(_hc2[0] + _hc3[0] - 0.2e1)/(0.2e1*_t16 - 0.2e1))*(_hc5[0] + _hc6[0])*(_t15*(_t4 * _t4) + 0.1e1 + (_t4 * _t4 * _t4 * _t4)/(_t1 * _t1 * _t1 * _t1) + pow(_t4, 0.6e1)/pow(_t1, 0.6e1) + pow(_t4, 0.8e1)/pow(_t1, 0.8e1) + pow(_t4, 0.10e2)/pow(_t1, 0.10e2)) - _t26)*my_piecewise3(_t12 <= 0, -0.051848879792000001*pow(_t14, 0.7e1) + 0.51688446837199997*pow(_t14, 0.6e1) - 1.9157102362059999*pow(_t14, 0.5e1) + 3.0615602521750001*(_t14 * _t14 * _t14 * _t14) - 1.5356856045489999*(_t14 * _t14 * _t14) - 0.43519999999999998*(_t14 * _t14) - 0.64000000000000001*_t14 + 0.1e1, _hc9[0]);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/_t2;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*ta;
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = _t15*tb;
  const double _t28 = (0.1e1 / (_t1 * _t1));
  const double _t29 = M_CBRT2;
  const double _t30 = (2.363*_t29 - 2.363)/(0.2e1*_t29 - 0.2e1);
  const double _t32 = (_t6 * _t6);
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t34 = (_t6 * _t6 * _t6 * _t6);
  const double _t35 = pow(_t1, -0.6e1);
  const double _t36 = pow(_t6, 0.6e1);
  const double _t37 = pow(_t1, -0.8e1);
  const double _t38 = pow(_t6, 0.8e1);
  const double _t39 = pow(_t1, -0.10e2);
  const double _t40 = pow(_t6, 0.10e2);
  const double _t41 = _t28*_t32 + _t33*_t34 + _t35*_t36 + _t37*_t38 + _t39*_t40 + 0.1e1;
  const double _t42 = 0.2e1*na;
  const double _t43 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t44 = _t7*(_t42 - _t43) <= 0;
  const double _t45 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t48 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = _t47*_t48;
  const double _t50 = -0.2e1*nb;
  const double _t51 = _t7*(-_t43 - _t50) <= 0;
  const double _t52 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t53 = (0.1e1 / 0.2e1)*my_piecewise3(_t44, _t45, _t46*_t49) + (0.1e1 / 0.2e1)*my_piecewise3(_t51, _t45, _t49*_t52);
  const double _t54 = (_t53 * _t53 * _t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = (M_PI * M_PI);
  const double _t57 = 0.1e1 - M_LN2;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t56*_t58;
  const double _t61 = (M_PI * M_PI * M_CBRTPI);
  const double _t62 = (_t53 * _t53);
  const double _t63 = (0.1e1 / (_t62));
  const double _t67 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t68 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t75 = (0.1e1 / (_t56));
  const double _t76 = _t54*_t57*_t75;
  const double _t80 = -_t7;
  const double _t81 = _t28*_t6;
  const double _t82 = _t80 + _t81;
  const double _t83 = -_t82;
  const double _t84 = (0.4e1 / 0.3e1)*_t11*_t67;
  const double _t85 = (0.1e1 / 0.6e1)*_t4*_t9;
  const double _t93 = _t42 + _t50;
  const double _t94 = 0.10e2*_t39*pow(_t6, 0.9e1);
  const double _t95 = 0.8e1*_t37*pow(_t6, 0.7e1);
  const double _t96 = 0.6e1*_t35*pow(_t6, 0.5e1);
  const double _t97 = 0.4e1*_t33*(_t6 * _t6 * _t6);
  const double _t98 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t99 = 0.2e1*_t32*_t98 + 0.4e1*_t34/pow(_t1, 0.5e1) + 0.6e1*_t36/pow(_t1, 0.7e1) + 0.8e1*_t38/pow(_t1, 0.9e1) + 0.10e2*_t40/pow(_t1, 0.11e2);
  const double _t100 = -_t28*_t6;
  const double _t101 = _t100 + _t7;
  const double _t104 = (0.2e1 / 0.3e1)*_t47/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t105 = _t104*_t52;
  const double _t106 = my_piecewise3(_t51, 0, -_t105);
  const double _t107 = _t104*_t46;
  const double _t108 = my_piecewise3(_t44, 0, -_t107 + (0.2e1 / 0.3e1)*_t47*_t48/POW_1_3(na));
  const double _t109 = (0.3e1 / 0.2e1)*_t106 + (0.3e1 / 0.2e1)*_t108;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t126 = _t7 + _t81;
  const double _t127 = -_t126;
  const double _t130 = _t100 + _t80;
  const double _t131 = my_piecewise3(_t44, 0, -_t107);
  const double _t132 = my_piecewise3(_t51, 0, -_t105 + (0.2e1 / 0.3e1)*_t47*_t48/POW_1_3(nb));
  const double _t133 = (0.3e1 / 0.2e1)*_t131 + (0.3e1 / 0.2e1)*_t132;
  const double _t136 = (0.1e1 / (_t11));
  double _hc0[10];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t8, _hc3);
  double _hc4[4];
  gga_s_total(p, _t12, _hc4);
  double _hc5[10];
  scan_H0(p, _t5, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t5, _hc6);
  double _hc7[56];
  rscan_alpha(p, _t5, _t7*na - _t7*nb, _t11/(_t2*na + _t2*nb), _t14, _t16, _hc7);
  double _hc8[56];
  rscan_alpha(p, _t5, _t8, _t12, _t14, _t16, _hc8);
  const double _t17 = 1.0*_hc7[0] - 2.5;
  const double _t18 = _t17 > 0;
  const double _t19 = _t17 <= 0;
  const double _t20 = my_piecewise3(_t18, 2.5, _hc8[0]);
  const double _t21 = (_t20 * _t20);
  const double _t22 = (_t20 * _t20 * _t20);
  const double _t23 = (_t20 * _t20 * _t20 * _t20);
  const double _t24 = pow(_t20, 0.5e1);
  const double _t25 = pow(_t20, 0.6e1);
  const double _t27 = _hc5[0] + _hc6[0];
  const double _t31 = -_t30*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t60 = xc_expm1(-_hc0[0]*_t55*_t59);
  const double _t64 = (0.1e1 / (_t60));
  const double _t65 = _t10*_t63*_t64;
  const double _t66 = _t58*_t61*_t65;
  const double _t69 = _hc1[0]*_t67*_t68;
  const double _t70 = (0.1e1 / 0.12e2)*_t69;
  const double _t71 = _t66*_t70;
  const double _t72 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t71));
  const double _t73 = _t60*_t72;
  const double _t74 = xc_log1p(-_t73);
  const double _t77 = _hc0[0] + _t74*_t76;
  const double _t78 = 0.4e1*_t27*_t28*_t31*_t41*na*nb - _t77;
  const double _t86 = _hc8[10]*_t84 + _hc8[35]*_t85;
  const double _t87 = _hc8[20]*_t83 - 0.5e1 / 0.3e1*_hc8[4]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t86;
  const double _t88 = my_piecewise3(_t18, 0, _t87);
  const double _t89 = 0.87039999999999995*_t20;
  const double _t90 = 4.6070568136469996*_t21;
  const double _t91 = 9.578551181029999*_t23;
  const double _t92 = 0.36294215854400003*_t25;
  const double _t102 = 0.4e1*_t27*_t28*_t30*_t41*na*nb;
  const double _t103 = -_hc0[4]*_t85;
  const double _t110 = _hc0[0]*_t59/(_t53 * _t53 * _t53 * _t53);
  const double _t111 = _t109*_t110 + _t55*_t56*_t58*(-_hc0[1]*_t101 - _t103);
  const double _t112 = _t60 + 0.1e1;
  const double _t113 = _t112*_t72;
  const double _t114 = (0.1e1 / ((_t71 + 0.1e1)));
  const double _t115 = _t72 + 0.1e1;
  const double _t116 = _t10*_t112*_t58*_t61*_t63*_t70/(_t60 * _t60);
  const double _t118 = (0.7e1 / 0.36e2)*_hc1[0]*_t117*_t66*_t68 + (0.1e1 / 0.24e2)*_hc1[4]*_t29*_t59*_t65/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t119 = (0.1e1 / ((0.1e1 - _t73)));
  const double _t120 = _t119*_t76;
  const double _t121 = _t57*_t62*_t74*_t75;
  const double _t122 = _hc0[1]*_t83 + _t103 + _t109*_t121 + _t120*(-_t111*_t113 + (0.1e1 / 0.4e1)*_t114*_t115*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t55*_t58*_t61*_t64*_t67*_t68*(-_t106 - _t108) - _t111*_t116 - _t118));
  const double _t124 = _t31*_t41*nb;
  const double _t128 = -0.5e1 / 0.3e1*_hc8[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t127 - _t86;
  const double _t129 = my_piecewise3(_t18, 0, _t128);
  const double _t134 = _t110*_t133 + _t55*_t56*_t58*(-_hc0[1]*_t130 - _t103);
  const double _t135 = _hc0[1]*_t127 + _t103 + _t120*(-_t113*_t134 + (0.1e1 / 0.4e1)*_t114*_t115*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t55*_t58*_t61*_t64*_t67*_t68*(-_t131 - _t132) - _t116*_t134 - _t118)) + _t121*_t133;
  const double _t137 = _hc8[10]*_t136*_t9;
  const double _t138 = (0.1e1 / 0.2e1)*_t137;
  const double _t139 = my_piecewise3(_t18, 0, _t138);
  const double _t140 = _t114*_t115*_t119*_t3*_t53*_t69;
  const double _t141 = (0.1e1 / 0.48e2)*_t140;
  const double _t144 = my_piecewise3(_t18, 0, _t137);
  const double _t145 = (0.1e1 / 0.24e2)*_t140;
  const double _t146 = _hc8[4]*_t13;
  const double _t147 = my_piecewise3(_t18, 0, _t146);
  const double _t148 = _t1*_t78;
  const double _t149 = _hc8[1]*_t15;
  const double _t150 = my_piecewise3(_t18, 0, _t149);
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t18, _hc8[0], 2.5), _hc9);
  double _hc10[4];
  gga_s_total(p, 0, _hc10);
  const double _t26 = my_piecewise3(_t19, -0.051848879792000001*pow(_t20, 0.7e1) - 0.64000000000000001*_t20 - 0.43519999999999998*_t21 - 1.5356856045489999*_t22 + 3.0615602521750001*_t23 - 1.9157102362059999*_t24 + 0.51688446837199997*_t25 + 0.1e1, _hc9[0]);
  const double _t79 = _t26*_t78 + _t77;
  const double _t123 = _hc10[1]*_hc5[1];
  const double _t125 = 0.8e1*_t124*_t27*_t98*na - 0.4e1*_t28*_t31*_t41*na*nb*(-_hc5[4]*_t85 - _hc6[1]*_t85 - _t123*_t84);
  const double _t142 = _t117*_t123*_t124*_t136;
  const double _t143 = _t1*(_t141 + _t26*(-_t141 + _t142*_t42) + _t78*my_piecewise3(_t19, 12.2462410087*_t139*_t22 + 3.1013068102319998*_t139*_t24 - _t139*_t89 - _t139*_t90 - _t139*_t91 - _t139*_t92 - 0.64000000000000001*_t139, _hc9[1]*my_piecewise3(_t18, _t138, 0)));

  const double zk = _t79;
  const double dF_dna = _t1*(_t122 + _t26*(-_t102*(_hc2[1]*_t101 + _hc3[1]*_t82) - _t122 - _t125 + 0.4e1*_t27*_t28*_t31*_t41*nb + 0.4e1*_t27*_t28*_t31*na*nb*(_t28*_t93 + _t94 + _t95 + _t96 + _t97 - _t99)) + _t78*my_piecewise3(_t19, 12.2462410087*_t22*_t88 + 3.1013068102319998*_t24*_t88 - _t88*_t89 - _t88*_t90 - _t88*_t91 - _t88*_t92 - 0.64000000000000001*_t88, _hc9[1]*my_piecewise3(_t18, _t87, 0))) + _t79;
  const double dF_dnb = _t1*(_t135 + _t26*(-_t102*(_hc2[1]*_t130 + _hc3[1]*_t126) - _t125 - _t135 + 0.4e1*_t27*_t28*_t31*_t41*na + 0.4e1*_t27*_t28*_t31*na*nb*(-_t28*_t93 - _t94 - _t95 - _t96 - _t97 - _t99)) + _t78*my_piecewise3(_t19, 12.2462410087*_t129*_t22 + 3.1013068102319998*_t129*_t24 - _t129*_t89 - _t129*_t90 - _t129*_t91 - _t129*_t92 - 0.64000000000000001*_t129, _hc9[1]*my_piecewise3(_t18, _t128, 0))) + _t79;
  const double dF_dgaa = _t143;
  const double dF_dgab = _t1*(_t145 + _t26*(0.4e1*_t142*na - _t145) + _t78*my_piecewise3(_t19, 12.2462410087*_t144*_t22 + 3.1013068102319998*_t144*_t24 - _t144*_t89 - _t144*_t90 - _t144*_t91 - _t144*_t92 - 0.64000000000000001*_t144, _hc9[1]*my_piecewise3(_t18, _t137, 0)));
  const double dF_dgbb = _t143;
  const double dF_dta = _t148*my_piecewise3(_t19, 12.2462410087*_t147*_t22 + 3.1013068102319998*_t147*_t24 - _t147*_t89 - _t147*_t90 - _t147*_t91 - _t147*_t92 - 0.64000000000000001*_t147, _hc9[1]*my_piecewise3(_t18, _t146, 0));
  const double dF_dtb = _t148*my_piecewise3(_t19, 12.2462410087*_t150*_t22 + 3.1013068102319998*_t150*_t24 - _t150*_t89 - _t150*_t90 - _t150*_t91 - _t150*_t92 - 0.64000000000000001*_t150, _hc9[1]*my_piecewise3(_t18, _t149, 0));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/_t2;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t15*ta;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = _t17*tb;
  const double _t30 = (0.1e1 / (_t1 * _t1));
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / ((0.2e1*_t31 - 0.2e1)));
  const double _t33 = 2.363*_t31 - 2.363;
  const double _t34 = _t32*_t33;
  const double _t36 = (_t8 * _t8);
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t38 = (_t8 * _t8 * _t8 * _t8);
  const double _t39 = pow(_t1, -0.6e1);
  const double _t40 = pow(_t8, 0.6e1);
  const double _t41 = pow(_t1, -0.8e1);
  const double _t42 = pow(_t8, 0.8e1);
  const double _t43 = pow(_t1, -0.10e2);
  const double _t44 = pow(_t8, 0.10e2);
  const double _t45 = _t30*_t36 + _t37*_t38 + _t39*_t40 + _t41*_t42 + _t43*_t44 + 0.1e1;
  const double _t46 = 0.2e1*na;
  const double _t47 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t48 = _t9*(_t46 - _t47) <= 0;
  const double _t49 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t50 = (POW_1_3(na) * POW_1_3(na));
  const double _t51 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t52 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = _t51*_t52;
  const double _t54 = -0.2e1*nb;
  const double _t55 = _t9*(-_t47 - _t54) <= 0;
  const double _t56 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t57 = (0.1e1 / 0.2e1)*my_piecewise3(_t48, _t49, _t50*_t53) + (0.1e1 / 0.2e1)*my_piecewise3(_t55, _t49, _t53*_t56);
  const double _t58 = (_t57 * _t57 * _t57);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = (M_PI * M_PI);
  const double _t61 = 0.1e1 - M_LN2;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t60*_t62;
  const double _t64 = _t59*_t63;
  const double _t66 = (M_PI * M_PI * M_CBRTPI);
  const double _t67 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t71 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t72 = (_t57 * _t57);
  const double _t73 = (0.1e1 / (_t72));
  const double _t82 = (0.1e1 / (_t60));
  const double _t83 = _t58*_t82;
  const double _t84 = _t61*_t83;
  const double _t88 = _t11*_t6;
  const double _t89 = (0.1e1 / 0.6e1)*_t88;
  const double _t91 = -_t30*_t8;
  const double _t92 = _t9 + _t91;
  const double _t94 = _t51/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t95 = (0.2e1 / 0.3e1)*_t94;
  const double _t96 = _t56*_t95;
  const double _t97 = my_piecewise3(_t55, 0, -_t96);
  const double _t98 = (0.1e1 / (POW_1_3(na)));
  const double _t99 = _t50*_t95;
  const double _t100 = my_piecewise3(_t48, 0, (0.2e1 / 0.3e1)*_t51*_t52*_t98 - _t99);
  const double _t101 = (0.3e1 / 0.2e1)*_t100 + (0.3e1 / 0.2e1)*_t97;
  const double _t102 = -_t101;
  const double _t103 = (0.1e1 / (_t57 * _t57 * _t57 * _t57));
  const double _t104 = _t103*_t63;
  const double _t121 = _t100 + _t97;
  const double _t122 = -_t121;
  const double _t124 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t141 = _t61*_t72*_t82;
  const double _t144 = -_t9;
  const double _t145 = _t30*_t8;
  const double _t146 = _t144 + _t145;
  const double _t147 = -_t146;
  const double _t151 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = (0.5e1 / 0.3e1)*_t151;
  const double _t155 = (0.4e1 / 0.3e1)*_t71;
  const double _t166 = _t46 + _t54;
  const double _t167 = pow(_t8, 0.9e1);
  const double _t168 = 0.10e2*_t167*_t43;
  const double _t169 = pow(_t8, 0.7e1);
  const double _t170 = 0.8e1*_t169*_t41;
  const double _t171 = pow(_t8, 0.5e1);
  const double _t172 = 0.6e1*_t171*_t39;
  const double _t173 = (_t8 * _t8 * _t8);
  const double _t174 = 0.4e1*_t173*_t37;
  const double _t175 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t176 = 0.2e1*_t175;
  const double _t177 = pow(_t1, -0.5e1);
  const double _t178 = pow(_t1, -0.7e1);
  const double _t179 = pow(_t1, -0.9e1);
  const double _t180 = pow(_t1, -0.11e2);
  const double _t181 = _t176*_t36 + 0.4e1*_t177*_t38 + 0.6e1*_t178*_t40 + 0.8e1*_t179*_t42 + 0.10e2*_t180*_t44;
  const double _t182 = _t166*_t30 + _t168 + _t170 + _t172 + _t174 - _t181;
  const double _t183 = _t34*nb;
  const double _t184 = _t30*_t45;
  const double _t185 = 0.4e1*_t184;
  const double _t186 = _t185*na;
  const double _t190 = _t13*_t155;
  const double _t195 = _t175*_t45;
  const double _t202 = _t144 + _t91;
  const double _t204 = my_piecewise3(_t48, 0, -_t99);
  const double _t205 = (0.1e1 / (POW_1_3(nb)));
  const double _t206 = my_piecewise3(_t55, 0, (0.2e1 / 0.3e1)*_t205*_t51*_t52 - _t96);
  const double _t207 = (0.3e1 / 0.2e1)*_t204 + (0.3e1 / 0.2e1)*_t206;
  const double _t208 = -_t207;
  const double _t213 = _t204 + _t206;
  const double _t214 = -_t213;
  const double _t222 = _t145 + _t9;
  const double _t223 = -_t222;
  const double _t227 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t228 = (0.5e1 / 0.3e1)*_t227;
  const double _t235 = -_t166;
  const double _t236 = -_t168 - _t170 - _t172 - _t174 - _t181 + _t235*_t30;
  const double _t243 = (0.1e1 / (_t13));
  const double _t258 = _t129*_t45;
  const double _t286 = 0.2e1*_t30;
  const double _t287 = -_t286;
  const double _t288 = _t176*_t8;
  const double _t289 = _t287 + _t288;
  const double _t290 = _t152*ta;
  const double _t298 = (0.28e2 / 0.9e1)*_t129;
  const double _t299 = (0.2e1 / 0.9e1)*_t6*_t71;
  const double _t305 = 0.200e3*_t167*_t180;
  const double _t306 = 0.128e3*_t169*_t179;
  const double _t307 = 0.72e2*_t171*_t178;
  const double _t308 = 0.32e2*_t173*_t177;
  const double _t309 = _t166*_t175;
  const double _t310 = _t36*_t37;
  const double _t311 = _t38*_t39;
  const double _t312 = _t40*_t41;
  const double _t313 = pow(_t1, -0.12e2);
  const double _t314 = _t42*_t43;
  const double _t315 = _t286 + 0.18e2*_t310 + 0.50e2*_t311 + 0.98e2*_t312 + 0.110e3*_t313*_t44 + 0.162e3*_t314;
  const double _t316 = _t175*_t182;
  const double _t318 = 0.8e1*_t184;
  const double _t319 = _t183*_t318;
  const double _t320 = _t166*_t175 - _t286;
  const double _t321 = _t175*_t235;
  const double _t322 = _t183*_t186;
  const double _t324 = _t182*_t30;
  const double _t327 = _t319*na;
  const double _t334 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t335 = (0.10e2 / 0.9e1)*_t334*_t51;
  const double _t336 = _t335*_t56;
  const double _t337 = my_piecewise3(_t55, 0, _t336);
  const double _t338 = (0.2e1 / 0.9e1)*_t53;
  const double _t339 = _t94*_t98;
  const double _t340 = my_piecewise3(_t48, 0, (0.10e2 / 0.9e1)*_t334*_t50*_t51 - _t338/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t339);
  const double _t341 = (0.3e1 / 0.2e1)*_t337 + (0.3e1 / 0.2e1)*_t340;
  const double _t356 = (0.1e1 / 0.12e2)*_t12;
  const double _t368 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t334/(M_CBRTPI * M_CBRTPI);
  const double _t369 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t370 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t378 = -_t61*_t83;
  const double _t381 = _t228*tb;
  const double _t391 = _t175*_t236;
  const double _t392 = _t236*_t30;
  const double _t397 = _t335*_t50;
  const double _t398 = my_piecewise3(_t48, 0, -0.4e1 / 0.9e1*_t339 + _t397);
  const double _t399 = _t205*_t94;
  const double _t400 = my_piecewise3(_t55, 0, _t336 - 0.4e1 / 0.9e1*_t399);
  const double _t401 = (0.3e1 / 0.2e1)*_t398 + (0.3e1 / 0.2e1)*_t400;
  const double _t405 = -0.2e1*_t204 - 0.2e1*_t206;
  const double _t411 = (0.1e1 / 0.24e2)*_t12;
  const double _t423 = _t286 + _t288;
  const double _t429 = _t286 + _t309;
  const double _t432 = my_piecewise3(_t48, 0, _t397);
  const double _t433 = my_piecewise3(_t55, 0, (0.10e2 / 0.9e1)*_t334*_t51*_t56 - _t338/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t399);
  const double _t434 = (0.3e1 / 0.2e1)*_t432 + (0.3e1 / 0.2e1)*_t433;
  const double _t438 = _t11*_t243;
  const double _t442 = (0.2e1 / 0.3e1)*_t71;
  const double _t443 = _t243*_t334*_t6;
  const double _t464 = 0.4e1*na;
  const double _t516 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t518 = (0.1e1 / (_t12));
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t10, _hc3);
  double _hc4[4];
  gga_s_total(p, _t14, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[56];
  rscan_alpha(p, _t7, _t9*na - _t9*nb, _t13/(_t2*na + _t2*nb), _t16, _t18, _hc7);
  double _hc8[56];
  rscan_alpha(p, _t7, _t10, _t14, _t16, _t18, _hc8);
  const double _t19 = 1.0*_hc7[0] - 2.5;
  const double _t20 = _t19 > 0;
  const double _t21 = _t19 <= 0;
  const double _t22 = my_piecewise3(_t20, 2.5, _hc8[0]);
  const double _t23 = (_t22 * _t22);
  const double _t24 = (_t22 * _t22 * _t22);
  const double _t25 = (_t22 * _t22 * _t22 * _t22);
  const double _t26 = pow(_t22, 0.5e1);
  const double _t27 = pow(_t22, 0.6e1);
  const double _t29 = _hc5[0] + _hc6[0];
  const double _t35 = -_t34*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t65 = xc_expm1(-_hc0[0]*_t64);
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t62*_t66*_t68;
  const double _t70 = _t12*_t69;
  const double _t74 = (0.1e1 / (_t65));
  const double _t75 = _t73*_t74;
  const double _t76 = (0.1e1 / 0.12e2)*_t75;
  const double _t77 = _t71*_t76;
  const double _t78 = _t70*_t77;
  const double _t79 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t78));
  const double _t80 = _t65*_t79;
  const double _t81 = xc_log1p(-_t80);
  const double _t85 = _hc0[0] + _t81*_t84;
  const double _t86 = 0.4e1*_t29*_t30*_t35*_t45*na*nb - _t85;
  const double _t90 = -_hc0[4]*_t89;
  const double _t93 = _hc0[1]*_t92 + _t90;
  const double _t105 = _hc0[0]*_t104;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t106 - _t59*_t60*_t62*_t93;
  const double _t108 = _t65 + 0.1e1;
  const double _t109 = _t108*_t79;
  const double _t110 = _t107*_t109;
  const double _t111 = _t78 + 0.1e1;
  const double _t112 = (0.1e1 / (_t111));
  const double _t113 = _t79 + 0.1e1;
  const double _t114 = _t70*_t71;
  const double _t115 = (0.1e1 / 0.12e2)*_t114;
  const double _t116 = _t107*_t108;
  const double _t117 = (0.1e1 / (_t65 * _t65));
  const double _t118 = _t117*_t73;
  const double _t119 = _t116*_t118;
  const double _t120 = _t115*_t119;
  const double _t123 = (0.1e1 / 0.24e2)*_t75;
  const double _t125 = _hc1[4]*_t31*_t63;
  const double _t126 = _t124*_t125;
  const double _t127 = _t123*_t126;
  const double _t128 = (0.7e1 / 0.36e2)*_t75;
  const double _t130 = _t129*_t69;
  const double _t131 = _t128*_t130;
  const double _t132 = _t12*_t127 + _t12*_t131;
  const double _t133 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t122*_t59*_t62*_t66*_t67*_t71*_t74 + _t132;
  const double _t134 = _t120 + _t133;
  const double _t135 = -_t134;
  const double _t136 = -_t110 + (0.1e1 / 0.4e1)*_t112*_t113*_t135*_t65;
  const double _t137 = 0.1e1 - _t80;
  const double _t138 = (0.1e1 / (_t137));
  const double _t139 = _t138*_t84;
  const double _t140 = _t136*_t139;
  const double _t142 = _t141*_t81;
  const double _t143 = _t101*_t142;
  const double _t148 = _hc0[1]*_t147;
  const double _t149 = _t148 + _t90;
  const double _t150 = _t140 + _t143 + _t149;
  const double _t153 = _hc8[4]*_t152;
  const double _t154 = _hc8[10]*_t13;
  const double _t156 = _hc8[35]*_t89 + _t154*_t155;
  const double _t157 = _hc8[20]*_t147 - _t153*ta - _t156;
  const double _t158 = my_piecewise3(_t20, 0, _t157);
  const double _t159 = 0.87039999999999995*_t22;
  const double _t160 = 4.6070568136469996*_t23;
  const double _t161 = 9.578551181029999*_t25;
  const double _t162 = 0.36294215854400003*_t27;
  const double _t163 = my_piecewise3(_t20, _t157, 0);
  const double _t187 = _hc2[1]*_t92 + _hc3[1]*_t146;
  const double _t188 = _t187*_t29;
  const double _t189 = _t186*_t188;
  const double _t193 = _t29*_t35;
  const double _t194 = _t193*nb;
  const double _t196 = _t194*_t195;
  const double _t197 = 0.8e1*_t196;
  const double _t203 = _hc0[1]*_t202 + _t90;
  const double _t209 = _t105*_t208;
  const double _t210 = -_t203*_t59*_t60*_t62 - _t209;
  const double _t211 = _t108*_t210;
  const double _t212 = _t118*_t211;
  const double _t215 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t214*_t59*_t62*_t66*_t67*_t71*_t74 + _t132;
  const double _t216 = _t115*_t212 + _t215;
  const double _t217 = -_t216;
  const double _t218 = _t109*_t210 - 0.1e1 / 0.4e1*_t112*_t113*_t217*_t65;
  const double _t219 = -_t218;
  const double _t220 = _t139*_t219;
  const double _t221 = _t142*_t207;
  const double _t224 = _hc0[1]*_t223;
  const double _t225 = _t224 + _t90;
  const double _t226 = _t220 + _t221 + _t225;
  const double _t229 = _hc8[1]*_t228;
  const double _t230 = _hc8[20]*_t223 - _t156 - _t229*tb;
  const double _t231 = my_piecewise3(_t20, 0, _t230);
  const double _t232 = my_piecewise3(_t20, _t230, 0);
  const double _t237 = _hc2[1]*_t202 + _hc3[1]*_t222;
  const double _t238 = _t237*_t29;
  const double _t239 = _t183*_t238;
  const double _t244 = _hc8[10]*_t11;
  const double _t245 = _t243*_t244;
  const double _t246 = (0.1e1 / 0.2e1)*_t245;
  const double _t247 = my_piecewise3(_t20, 0, _t246);
  const double _t248 = my_piecewise3(_t20, _t246, 0);
  const double _t250 = (0.1e1 / 0.48e2)*_t112;
  const double _t251 = _t113*_t71;
  const double _t252 = _t138*_t251*_t4*_t68;
  const double _t253 = _t252*_t57;
  const double _t254 = _t250*_t253;
  const double _t255 = _t35*nb;
  const double _t264 = my_piecewise3(_t20, 0, _t245);
  const double _t265 = my_piecewise3(_t20, _t245, 0);
  const double _t267 = (0.1e1 / 0.24e2)*_t112;
  const double _t268 = _t253*_t267;
  const double _t271 = _hc8[4]*_t15;
  const double _t272 = my_piecewise3(_t20, 0, _t271);
  const double _t273 = my_piecewise3(_t20, _t271, 0);
  const double _t276 = _hc8[1]*_t17;
  const double _t277 = my_piecewise3(_t20, 0, _t276);
  const double _t278 = my_piecewise3(_t20, _t276, 0);
  const double _t281 = -0.1e1 / 0.3e1*_hc0[4]*_t88;
  const double _t282 = (_t158 * _t158);
  const double _t283 = 9.2141136272939992*_t22;
  const double _t284 = 38.314204724119996*_t24;
  const double _t285 = 2.1776529512640002*_t26;
  const double _t291 = _hc8[26]*_t190 + _hc8[45]*_t89;
  const double _t292 = _hc8[13]*_t190;
  const double _t293 = _hc8[38]*_t89;
  const double _t294 = _t292 + _t293;
  const double _t295 = _hc8[13]*_t290;
  const double _t296 = _hc8[16]*_t190 + _hc8[41]*_t89;
  const double _t297 = _hc8[41]*_t190 + _hc8[50]*_t89;
  const double _t300 = _hc8[35]*_t299 + _t154*_t298;
  const double _t301 = _hc8[20]*_t289 + (0.40e2 / 0.9e1)*_hc8[4]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t147*(-_hc8[23]*_t290 + _hc8[30]*_t147 - _t291) - _t190*(_hc8[26]*_t147 - _t295 - _t296) - _t290*(_hc8[23]*_t147 - _hc8[7]*_t290 - _t294) + _t300 - _t89*(-_hc8[38]*_t290 + _hc8[45]*_t147 - _t297);
  const double _t302 = my_piecewise3(_t20, 0, _t301);
  const double _t303 = (0.1e1 / (_t137 * _t137));
  const double _t304 = (_t136 * _t136);
  const double _t317 = 0.16e2*_t194*na;
  const double _t323 = _t29*_t322;
  const double _t325 = _t183*_t188*na;
  const double _t328 = _hc0[4]*_t299;
  const double _t329 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t330 = -_t329*_t88;
  const double _t331 = -_hc0[7]*_t89;
  const double _t332 = -_t106 - _t149*_t64;
  const double _t333 = (_t332 * _t332);
  const double _t342 = _t104*_t93;
  const double _t343 = -0.1e1 / 0.36e2*_hc0[7]*_t88;
  const double _t344 = _hc0[0]*_t63/pow(_t57, 0.5e1);
  const double _t345 = _t102*_t344;
  const double _t346 = -0.2e1*_t102*_t342 + _t105*_t341 - _t345*(-0.2e1*_t100 - 0.2e1*_t97) + _t59*_t60*_t62*(-_hc0[1]*_t320 + _t11*_t3*_t5*(_t329*_t92 + _t343) - _t328 - _t92*(_hc0[2]*_t92 + _t330));
  const double _t347 = (0.1e1 / (_t111 * _t111));
  const double _t348 = _t113*_t65;
  const double _t349 = (0.1e1 / 0.4e1)*_t348;
  const double _t350 = _t347*_t349;
  const double _t351 = _t108*_t115*_t118;
  const double _t352 = (0.1e1 / 0.16e2)*_t347*_t348;
  const double _t353 = (0.7e1 / 0.18e2)*_t130;
  const double _t354 = _t59*_t74;
  const double _t355 = _t12*_t122*_t354;
  const double _t357 = _t122*_t74;
  const double _t358 = _hc1[4]*_t124*_t31*_t64;
  const double _t359 = _t357*_t358;
  const double _t360 = _t115*_t354;
  const double _t361 = (0.1e1 / 0.6e1)*_t114;
  const double _t362 = (_t108 * _t108)*_t361*_t73/(_t65 * _t65 * _t65);
  const double _t363 = _t103*_t115;
  const double _t364 = _t357*_t363;
  const double _t365 = _t119*_t126;
  const double _t366 = _t119*_t12;
  const double _t367 = _t116*_t117*_t59;
  const double _t371 = _t12*_t125*_t128*_t369 + _t12*_t62*_t66*_t67*_t77*(_hc1[4]*_t299 + _hc1[7]*_t368) + (0.35e2 / 0.54e2)*_t370*_t70*_t75;
  const double _t372 = _t57*_t61*_t81*_t82;
  const double _t373 = _t101*_t372;
  const double _t374 = _t138*_t141;
  const double _t375 = _t136*_t374;
  const double _t376 = _hc0[1]*_t289 + 0.2e1*_t101*_t375 + _t121*_t373 + _t139*((0.1e1 / 0.2e1)*_t107*_t108*_t112*_t113*_t135 - _t109*_t333 - _t109*_t346 + (0.1e1 / 0.4e1)*_t112*_t113*_t65*(_t102*_t364 - _t122*_t361*_t367 - _t333*_t351 + _t333*_t362 - _t346*_t351 - _t353*_t355 + _t353*_t366 - _t356*_t359 + _t356*_t365 + _t360*(-_t337 - _t340) + _t371) - (_t134 * _t134)*_t350 - _t352*((-_t133 - _t332*_t351) * (-_t133 - _t332*_t351))) + _t142*_t341 + _t147*(_hc0[2]*_t147 + _t330) + _t328 - _t89*(_hc0[5]*_t147 + _t331);
  const double _t379 = 0.87039999999999995*_t158;
  const double _t380 = _t158*_t231;
  const double _t382 = -_hc8[21]*_t381 + _hc8[30]*_t223 - _t291;
  const double _t383 = _hc8[5]*_t381;
  const double _t384 = _hc8[11]*_t381;
  const double _t385 = -_t190*(_hc8[26]*_t223 - _t296 - _t384) + _t300 - _t89*(-_hc8[36]*_t381 + _hc8[45]*_t223 - _t297);
  const double _t386 = _hc8[20]*_t288 + _t147*_t382 - _t290*(_hc8[23]*_t223 - _t294 - _t383) + _t385;
  const double _t387 = my_piecewise3(_t20, 0, _t386);
  const double _t389 = _t193*_t195*na;
  const double _t390 = 0.8e1*_t194*na;
  const double _t393 = _t239*na;
  const double _t395 = _hc0[1]*_t288;
  const double _t396 = _hc0[2]*_t223 + _t330;
  const double _t402 = _t104*_t203;
  const double _t403 = _hc0[2]*_t202 + _t330;
  const double _t404 = -_t11*_t3*_t5*(_t202*_t329 + _t343) + _t328;
  const double _t406 = -_t102*_t402 + _t105*_t401 - _t208*_t342 - _t345*_t405 + _t59*_t60*_t62*(-_t395 - _t403*_t92 - _t404);
  const double _t407 = _t113*_t211;
  const double _t408 = _t113*_t116;
  const double _t409 = (0.7e1 / 0.36e2)*_t130;
  const double _t410 = _t12*_t214*_t354;
  const double _t412 = _t214*_t74;
  const double _t413 = _t358*_t412;
  const double _t414 = _t126*_t212;
  const double _t415 = _t12*_t212;
  const double _t416 = _t117*_t211*_t59;
  const double _t417 = _t112*_t349;
  const double _t418 = _t219*_t374;
  const double _t419 = _t136*_t303;
  const double _t420 = _t328 - _t89*(_hc0[5]*_t223 + _t331);
  const double _t421 = _t101*_t418 + _t139*(-_t109*_t406 - _t110*_t210 + (0.1e1 / 0.4e1)*_t112*_t135*_t407 + (0.1e1 / 0.4e1)*_t112*_t217*_t408 + _t135*_t216*_t350 - _t135*_t217*_t352 + _t417*(_t107*_t210*_t362 - _t115*_t122*_t416 - _t115*_t214*_t367 - _t120*_t210 + _t208*_t364 - _t351*_t406 - _t355*_t409 - _t359*_t411 + _t360*(-_t398 - _t400) + _t365*_t411 + _t366*_t409 + _t371 - _t409*_t410 + _t409*_t415 - _t411*_t413 + _t411*_t414)) + _t142*_t401 + _t147*_t396 + _t207*_t375 + _t213*_t373 + _t218*_t419*_t84 + _t395 + _t420;
  const double _t422 = (_t231 * _t231);
  const double _t424 = _hc8[36]*_t89;
  const double _t425 = _hc8[11]*_t190;
  const double _t426 = (0.40e2 / 0.9e1)*_hc8[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t423 + _t223*_t382 - _t381*(-_hc8[2]*_t381 + _hc8[21]*_t223 - _t424 - _t425) + _t385;
  const double _t427 = my_piecewise3(_t20, 0, _t426);
  const double _t428 = (_t219 * _t219);
  const double _t430 = -_t209 - _t225*_t64;
  const double _t431 = (_t430 * _t430);
  const double _t435 = _t105*_t434 - _t208*_t344*_t405 - 0.2e1*_t208*_t402 + _t59*_t60*_t62*(-_hc0[1]*_t429 - _t202*_t403 - _t404);
  const double _t436 = _hc0[1]*_t423 + _t139*((0.1e1 / 0.2e1)*_t108*_t112*_t113*_t210*_t217 - _t109*_t431 - _t109*_t435 + (0.1e1 / 0.4e1)*_t112*_t113*_t65*(_t208*_t363*_t412 - _t214*_t361*_t416 - _t351*_t431 - _t351*_t435 - _t353*_t410 + _t353*_t415 - _t356*_t413 + _t356*_t414 + _t360*(-_t432 - _t433) + _t362*_t431 + _t371) - (_t216 * _t216)*_t350 - _t352*((-_t215 - _t351*_t430) * (-_t215 - _t351*_t430))) + _t142*_t434 + _t207*_t213*_t372 + 0.2e1*_t207*_t418 + _t223*_t396 + _t420;
  const double _t437 = _t158*_t247;
  const double _t439 = _hc8[13]*_t438;
  const double _t440 = _hc8[16]*_t124;
  const double _t441 = _hc8[10]*_t243;
  const double _t444 = _hc8[41]*_t443;
  const double _t445 = (0.2e1 / 0.3e1)*_t440 + _t441*_t442 + (0.1e1 / 0.12e2)*_t444;
  const double _t446 = (0.1e1 / 0.2e1)*_hc8[26]*_t11*_t147*_t243 - 0.5e1 / 0.6e1*_t151*_t439*ta - _t445;
  const double _t447 = my_piecewise3(_t20, 0, _t446);
  const double _t450 = _t69*_t71;
  const double _t451 = _t408*_t450;
  const double _t452 = _t250*_t75;
  const double _t453 = (0.1e1 / 0.12e2)*_t450;
  const double _t454 = _t127 + _t131;
  const double _t455 = _t251*_t347*_t69*_t73;
  const double _t456 = _t135*_t455;
  const double _t457 = _t101*_t252;
  const double _t458 = _t251*_t4*_t57*_t68;
  const double _t459 = _t419*_t458;
  const double _t460 = _t139*(_t417*((0.1e1 / 0.12e2)*_hc1[0]*_t122*_t59*_t62*_t66*_t67*_t71*_t74 - _t119*_t453 - _t454) + _t451*_t452 - 0.5e1 / 0.192e3*_t456) + _t250*_t457 - _t250*_t459;
  const double _t467 = _t158*_t264;
  const double _t468 = _t155*_t441 + (0.4e1 / 0.3e1)*_t440 + (0.1e1 / 0.6e1)*_t444;
  const double _t469 = _hc8[26]*_t11*_t147*_t243 - _t295*_t438 - _t468;
  const double _t470 = my_piecewise3(_t20, 0, _t469);
  const double _t471 = _t112*_t123;
  const double _t472 = (0.1e1 / 0.6e1)*_t450;
  const double _t473 = _t126*_t76 + _t353*_t75;
  const double _t474 = _t139*(_t417*((0.1e1 / 0.6e1)*_hc1[0]*_t122*_t59*_t62*_t66*_t67*_t71*_t74 - _t119*_t472 - _t473) + _t451*_t471 - 0.5e1 / 0.96e2*_t456) + _t267*_t457 - _t267*_t459;
  const double _t475 = _t255*na;
  const double _t476 = _t45*_t475;
  const double _t478 = 0.87039999999999995*_t231;
  const double _t479 = _t231*_t247;
  const double _t480 = _hc8[11]*_t438;
  const double _t481 = (0.1e1 / 0.2e1)*_hc8[26]*_t11*_t223*_t243 - 0.5e1 / 0.6e1*_t227*_t480*tb - _t445;
  const double _t482 = my_piecewise3(_t20, 0, _t481);
  const double _t485 = _t407*_t450;
  const double _t486 = _t217*_t455;
  const double _t487 = _t207*_t252;
  const double _t488 = _t219*_t303*_t458;
  const double _t489 = _t139*(_t417*((0.1e1 / 0.12e2)*_hc1[0]*_t214*_t59*_t62*_t66*_t67*_t71*_t74 - _t212*_t453 - _t454) + _t452*_t485 - 0.5e1 / 0.192e3*_t486) + _t250*_t487 - _t250*_t488;
  const double _t491 = _t231*_t264;
  const double _t492 = _hc8[26]*_t11*_t223*_t243 - _t384*_t438 - _t468;
  const double _t493 = my_piecewise3(_t20, 0, _t492);
  const double _t494 = _t139*(_t417*((0.1e1 / 0.6e1)*_hc1[0]*_t214*_t59*_t62*_t66*_t67*_t71*_t74 - _t212*_t472 - _t473) + _t471*_t485 - 0.5e1 / 0.96e2*_t486) + _t267*_t487 - _t267*_t488;
  const double _t495 = _t15*_t292 + _t15*_t293;
  const double _t496 = _hc8[23]*_t147*_t15 - 0.5e1 / 0.3e1*_hc8[7]*ta/(na * na * na * na * POW_1_3(na)) - _t153 - _t495;
  const double _t497 = my_piecewise3(_t20, 0, _t496);
  const double _t498 = _t158*_t272;
  const double _t499 = _hc8[5]*_t17;
  const double _t500 = _t17*_t424 + _t17*_t425;
  const double _t501 = _hc8[21]*_t147*_t17 - _t290*_t499 - _t500;
  const double _t502 = my_piecewise3(_t20, 0, _t501);
  const double _t503 = _t158*_t277;
  const double _t504 = _hc8[23]*_t15*_t223 - _t15*_t383 - _t495;
  const double _t505 = my_piecewise3(_t20, 0, _t504);
  const double _t506 = _t231*_t272;
  const double _t507 = -0.5e1 / 0.3e1*_hc8[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) + _hc8[21]*_t17*_t223 - _t229 - _t500;
  const double _t508 = my_piecewise3(_t20, 0, _t507);
  const double _t509 = _t231*_t277;
  const double _t510 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t347*_t369*_t62/_t57;
  const double _t511 = (_t113 * _t113)*_t303*_t510;
  const double _t512 = (0.1e1 / 0.768e3)*_t511;
  const double _t513 = (0.5e1 / 0.768e3)*_t79 + 0.5e1 / 0.768e3;
  const double _t514 = _t138*_t510*_t74;
  const double _t515 = (_t247 * _t247);
  const double _t517 = _t244*_t516;
  const double _t519 = (0.1e1 / 0.4e1)*_hc8[16]*_t334*_t518 - 0.1e1 / 0.4e1*_t517;
  const double _t520 = my_piecewise3(_t20, 0, _t519);
  const double _t524 = (0.1e1 / 0.384e3)*_t511;
  const double _t525 = (0.5e1 / 0.384e3)*_t79 + 0.5e1 / 0.384e3;
  const double _t526 = (0.1e1 / 0.2e1)*_hc8[16]*_t334*_t518 - 0.1e1 / 0.2e1*_t517;
  const double _t527 = my_piecewise3(_t20, 0, _t526);
  const double _t528 = 0.87039999999999995*_t247;
  const double _t529 = _t247*_t264;
  const double _t531 = _t255*_t46;
  const double _t534 = (0.1e1 / 0.192e3)*_t511;
  const double _t535 = (0.5e1 / 0.192e3)*_t79 + 0.5e1 / 0.192e3;
  const double _t536 = (_t264 * _t264);
  const double _t537 = _hc8[16]*_t334*_t518 - _t517;
  const double _t538 = my_piecewise3(_t20, 0, _t537);
  const double _t539 = _t255*_t464;
  const double _t540 = _t15*_t439;
  const double _t541 = (0.1e1 / 0.2e1)*_t540;
  const double _t542 = my_piecewise3(_t20, 0, _t541);
  const double _t543 = _t247*_t272;
  const double _t545 = _t17*_t480;
  const double _t546 = (0.1e1 / 0.2e1)*_t545;
  const double _t547 = my_piecewise3(_t20, 0, _t546);
  const double _t548 = _t247*_t277;
  const double _t550 = my_piecewise3(_t20, 0, _t540);
  const double _t551 = 0.87039999999999995*_t264;
  const double _t552 = _t264*_t272;
  const double _t554 = my_piecewise3(_t20, 0, _t545);
  const double _t555 = _t264*_t277;
  const double _t556 = _hc8[7]/(na * na * na * POW_1_3(na));
  const double _t557 = my_piecewise3(_t20, 0, _t556);
  const double _t558 = (_t272 * _t272);
  const double _t559 = _t1*_t86;
  const double _t560 = _t15*_t499;
  const double _t561 = my_piecewise3(_t20, 0, _t560);
  const double _t562 = _t272*_t277;
  const double _t563 = _hc8[2]/(nb * nb * nb * POW_1_3(nb));
  const double _t564 = my_piecewise3(_t20, 0, _t563);
  const double _t565 = (_t277 * _t277);
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t20, _hc8[0], 2.5), _hc9);
  double _hc10[4];
  gga_s_total(p, 0, _hc10);
  const double _t28 = my_piecewise3(_t21, -0.051848879792000001*pow(_t22, 0.7e1) - 0.64000000000000001*_t22 - 0.43519999999999998*_t23 - 1.5356856045489999*_t24 + 3.0615602521750001*_t25 - 1.9157102362059999*_t26 + 0.51688446837199997*_t27 + 0.1e1, _hc9[0]);
  const double _t87 = _t28*_t86 + _t85;
  const double _t164 = my_piecewise3(_t21, -_t158*_t159 - _t158*_t160 - _t158*_t161 - _t158*_t162 + 12.2462410087*_t158*_t24 + 3.1013068102319998*_t158*_t26 - 0.64000000000000001*_t158, _hc9[1]*_t163);
  const double _t165 = _t164*_t86;
  const double _t191 = _hc10[1]*_t190;
  const double _t192 = -_hc5[1]*_t191 - _hc5[4]*_t89 - _hc6[1]*_t89;
  const double _t198 = -0.4e1*_t192*_t30*_t35*_t45*na*nb + _t197*na;
  const double _t199 = -_t150 + 0.4e1*_t182*_t29*_t30*_t35*na*nb - _t183*_t189 - _t198 + 0.4e1*_t29*_t30*_t35*_t45*nb;
  const double _t200 = _t199*_t28;
  const double _t201 = _t165 + _t200;
  const double _t233 = my_piecewise3(_t21, -_t159*_t231 - _t160*_t231 - _t161*_t231 - _t162*_t231 + 12.2462410087*_t231*_t24 + 3.1013068102319998*_t231*_t26 - 0.64000000000000001*_t231, _hc9[1]*_t232);
  const double _t234 = _t233*_t86;
  const double _t240 = -_t186*_t239 - _t198 - _t226 + 0.4e1*_t236*_t29*_t30*_t35*na*nb + 0.4e1*_t29*_t30*_t35*_t45*na;
  const double _t241 = _t240*_t28;
  const double _t242 = _t234 + _t241;
  const double _t249 = my_piecewise3(_t21, -_t159*_t247 - _t160*_t247 - _t161*_t247 - _t162*_t247 + 12.2462410087*_t24*_t247 + 3.1013068102319998*_t247*_t26 - 0.64000000000000001*_t247, _hc9[1]*_t248);
  const double _t256 = _hc10[1]*_hc5[1];
  const double _t257 = _t243*_t256;
  const double _t259 = _t257*_t258;
  const double _t260 = _t255*_t259;
  const double _t261 = -_t254 + _t260*_t46;
  const double _t262 = _t249*_t86 + _t254 + _t261*_t28;
  const double _t263 = _t1*_t262;
  const double _t266 = my_piecewise3(_t21, -_t159*_t264 - _t160*_t264 - _t161*_t264 - _t162*_t264 + 12.2462410087*_t24*_t264 + 3.1013068102319998*_t26*_t264 - 0.64000000000000001*_t264, _hc9[1]*_t265);
  const double _t269 = 0.4e1*_t260*na - _t268;
  const double _t270 = _t266*_t86 + _t268 + _t269*_t28;
  const double _t274 = my_piecewise3(_t21, -_t159*_t272 - _t160*_t272 - _t161*_t272 - _t162*_t272 + 12.2462410087*_t24*_t272 + 3.1013068102319998*_t26*_t272 - 0.64000000000000001*_t272, _hc9[1]*_t273);
  const double _t275 = _t274*_t86;
  const double _t279 = my_piecewise3(_t21, -_t159*_t277 - _t160*_t277 - _t161*_t277 - _t162*_t277 + 12.2462410087*_t24*_t277 + 3.1013068102319998*_t26*_t277 - 0.64000000000000001*_t277, _hc9[1]*_t278);
  const double _t280 = _t279*_t86;
  const double _t326 = _t187*_t192;
  const double _t377 = 0.16e2*_t192*_t195*_t35*na*nb - 0.24e2*_t29*_t35*_t37*_t45*na*nb - 0.4e1*_t30*_t35*_t45*na*nb*(_hc5[4]*_t299 + _hc6[1]*_t299 + _hc6[2]*_t368 + _t13*_t256*_t298 - _t191*(-_hc5[2]*_t191 - _hc5[5]*_t89) - _t89*(-_hc5[5]*_t191 - _hc5[7]*_t89));
  const double _t388 = _hc9[2]*_t163;
  const double _t394 = _t192*_t237;
  const double _t448 = _t183*_t259;
  const double _t449 = _t187*_t448;
  const double _t461 = ((_hc10[1]) * (_hc10[1]))*_hc5[2];
  const double _t462 = _t124*_t461;
  const double _t463 = _hc10[1]*_hc5[5]*_t443;
  const double _t465 = _t255*_t257*_t370*_t45*_t464 - 0.4e1*_t30*_t35*_t45*na*nb*(-_t257*_t442 - 0.2e1 / 0.3e1*_t462 - 0.1e1 / 0.12e2*_t463);
  const double _t466 = _t1*(_t164*_t261 + _t199*_t249 + _t28*(0.2e1*_hc10[1]*_hc5[1]*_t129*_t182*_t243*_t35*na*nb + 0.2e1*_hc10[1]*_hc5[1]*_t129*_t243*_t35*_t45*nb - _t449*_t46 - _t460 - _t465) + _t460 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t247 + 15.506534051159999*_t158*_t247*_t25 - _t159*_t447 - _t160*_t447 - _t161*_t447 - _t162*_t447 + 12.2462410087*_t24*_t447 - _t247*_t379 + 3.1013068102319998*_t26*_t447 - _t283*_t437 - _t284*_t437 - _t285*_t437 - 0.64000000000000001*_t447, _hc9[1]*my_piecewise3(_t20, _t446, 0) + _t248*_t388)) + _t262;
  const double _t477 = 0.8e1*_t257*_t370*_t476 - 0.4e1*_t30*_t35*_t45*na*nb*(-_t155*_t257 - 0.4e1 / 0.3e1*_t462 - 0.1e1 / 0.6e1*_t463);
  const double _t483 = _hc9[2]*_t232;
  const double _t484 = _t237*_t448;
  const double _t490 = _t1*(_t233*_t261 + _t240*_t249 + _t28*(0.2e1*_hc10[1]*_hc5[1]*_t129*_t236*_t243*_t35*na*nb + 0.2e1*_hc10[1]*_hc5[1]*_t129*_t243*_t35*_t45*na - _t46*_t484 - _t465 - _t489) + _t489 + _t86*my_piecewise3(_t21, -_t159*_t482 - _t160*_t482 - _t161*_t482 - _t162*_t482 + 36.738723026100004*_t23*_t231*_t247 + 15.506534051159999*_t231*_t247*_t25 + 12.2462410087*_t24*_t482 - _t247*_t478 + 3.1013068102319998*_t26*_t482 - _t283*_t479 - _t284*_t479 - _t285*_t479 - 0.64000000000000001*_t482, _hc9[1]*my_piecewise3(_t20, _t481, 0) + _t248*_t483)) + _t262;
  const double _t521 = _t256*_t258*_t516;
  const double _t522 = _t369*_t461*_t518;
  const double _t523 = _t1*(0.2e1*_t249*_t261 + _t28*(-_t475*_t521 + _t476*_t522 + _t512 + _t513*_t514) - _t512 - _t513*_t514 + _t86*my_piecewise3(_t21, -_t159*_t520 - _t160*_t520 - _t161*_t520 - _t162*_t520 + 36.738723026100004*_t23*_t515 + 12.2462410087*_t24*_t520 + 15.506534051159999*_t25*_t515 + 3.1013068102319998*_t26*_t520 - _t283*_t515 - _t284*_t515 - _t285*_t515 - 0.87039999999999995*_t515 - 0.64000000000000001*_t520, _hc9[1]*my_piecewise3(_t20, _t519, 0) + _hc9[2]*(_t248 * _t248)));
  const double _t530 = _hc9[2]*_t248;
  const double _t532 = _t45*_t522;
  const double _t533 = _t1*(_t249*_t269 + _t261*_t266 + _t28*(_t514*_t525 - _t521*_t531 + _t524 + _t531*_t532) - _t514*_t525 - _t524 + _t86*my_piecewise3(_t21, -_t159*_t527 - _t160*_t527 - _t161*_t527 - _t162*_t527 + 36.738723026100004*_t23*_t247*_t264 + 12.2462410087*_t24*_t527 + 15.506534051159999*_t247*_t25*_t264 + 3.1013068102319998*_t26*_t527 - _t264*_t528 - _t283*_t529 - _t284*_t529 - _t285*_t529 - 0.64000000000000001*_t527, _hc9[1]*my_piecewise3(_t20, _t526, 0) + _t265*_t530));
  const double _t544 = _t1*(_t261*_t274 + _t86*my_piecewise3(_t21, -_t159*_t542 - _t160*_t542 - _t161*_t542 - _t162*_t542 + 36.738723026100004*_t23*_t247*_t272 + 12.2462410087*_t24*_t542 + 15.506534051159999*_t247*_t25*_t272 + 3.1013068102319998*_t26*_t542 - _t272*_t528 - _t283*_t543 - _t284*_t543 - _t285*_t543 - 0.64000000000000001*_t542, _hc9[1]*my_piecewise3(_t20, _t541, 0) + _t273*_t530));
  const double _t549 = _t1*(_t261*_t279 + _t86*my_piecewise3(_t21, -_t159*_t547 - _t160*_t547 - _t161*_t547 - _t162*_t547 + 36.738723026100004*_t23*_t247*_t277 + 12.2462410087*_t24*_t547 + 15.506534051159999*_t247*_t25*_t277 + 3.1013068102319998*_t26*_t547 - _t277*_t528 - _t283*_t548 - _t284*_t548 - _t285*_t548 - 0.64000000000000001*_t547, _hc9[1]*my_piecewise3(_t20, _t546, 0) + _t278*_t530));
  const double _t553 = _hc9[2]*_t265;

  const double zk = _t87;
  const double dF_dna = _t1*(_t150 + _t201) + _t87;
  const double dF_dnb = _t1*(_t226 + _t242) + _t87;
  const double dF_dgaa = _t263;
  const double dF_dgab = _t1*_t270;
  const double dF_dgbb = _t263;
  const double dF_dta = _t1*_t275;
  const double dF_dtb = _t1*_t280;
  const double d2F_dna2 = _t1*(0.2e1*_t164*_t199 + _t28*(0.16e2*_t175*_t187*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t182*_t192*_t30*_t35*na*nb + 0.8e1*_t182*_t29*_t30*_t35*nb - _t188*_t319 + 0.8e1*_t192*_t30*_t35*_t45*nb - 0.16e2*_t196 + 0.4e1*_t29*_t30*_t35*na*nb*(-_t305 - _t306 - _t307 - _t308 - 0.4e1*_t309 + _t315) + _t303*_t304*_t58*_t61*_t82 - _t316*_t317 - _t323*(_hc2[1]*_t320 + _hc2[2]*(_t147 * _t147) + _hc3[1]*(_t286 + _t321) + _hc3[2]*(_t146 * _t146)) - 0.8e1*_t324*_t325 - _t326*_t327 - _t376 - _t377) + _t303*_t304*_t378 + _t376 + _t86*my_piecewise3(_t21, -_t159*_t302 - _t160*_t302 - _t161*_t302 - _t162*_t302 + 36.738723026100004*_t23*_t282 + 12.2462410087*_t24*_t302 + 15.506534051159999*_t25*_t282 + 3.1013068102319998*_t26*_t302 - _t282*_t283 - _t282*_t284 - _t282*_t285 - 0.87039999999999995*_t282 - 0.64000000000000001*_t302, _hc9[1]*my_piecewise3(_t20, _t301, 0) + _hc9[2]*(_t163 * _t163))) + 0.2e1*_t140 + 0.2e1*_t143 + 0.2e1*_t148 + 0.2e1*_t165 + 0.2e1*_t200 + _t281;
  const double d2F_dna_dnb = _t1*(_t164*_t240 + _t199*_t233 + _t28*(0.8e1*_t175*_t187*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t175*_t237*_t29*_t32*_t33*_t45*na*nb + 0.4e1*_t182*_t192*_t30*_t35*na*nb + 0.4e1*_t182*_t29*_t30*_t35*na - _t185*_t239 - _t189*_t34 + 0.4e1*_t192*_t236*_t30*_t35*na*nb + 0.4e1*_t192*_t30*_t35*_t45*na + 0.4e1*_t192*_t30*_t35*_t45*nb - _t197 + 0.4e1*_t236*_t29*_t30*_t35*nb + 0.4e1*_t29*_t30*_t35*_t45 + 0.4e1*_t29*_t30*_t35*na*nb*(-_t286 - 0.2e1*_t309 - 0.6e1*_t310 - 0.10e2*_t311 - 0.14e2*_t312 + 0.110e3*_t313*_t44 - 0.18e2*_t314 - 0.2e1*_t321) - _t316*_t390 - _t322*_t326 - _t322*_t394 - _t323*(_hc2[1]*_t288 + _hc2[2]*_t202*_t92 - _hc3[1]*_t288 + _hc3[2]*_t146*_t222) - 0.4e1*_t324*_t393 - 0.4e1*_t325*_t392 - _t377 - 0.8e1*_t389 - _t390*_t391 - _t421) + _t421 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t231 + 15.506534051159999*_t158*_t231*_t25 - _t159*_t387 - _t160*_t387 - _t161*_t387 - _t162*_t387 - _t231*_t379 + 12.2462410087*_t24*_t387 + 3.1013068102319998*_t26*_t387 - _t283*_t380 - _t284*_t380 - _t285*_t380 - 0.64000000000000001*_t387, _hc9[1]*my_piecewise3(_t20, _t386, 0) + _t232*_t388)) + _t140 + _t143 + _t148 + _t201 + _t220 + _t221 + _t224 + _t242 + _t281;
  const double d2F_dnb2 = _t1*(0.2e1*_t233*_t240 + _t28*(0.16e2*_t175*_t237*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t192*_t236*_t30*_t35*na*nb + 0.8e1*_t192*_t30*_t35*_t45*na + 0.8e1*_t236*_t29*_t30*_t35*na - _t238*_t318*_t34*na + 0.4e1*_t29*_t30*_t35*na*nb*(_t305 + _t306 + _t307 + _t308 + _t315 - 0.4e1*_t321) + _t303*_t428*_t58*_t61*_t82 - _t317*_t391 - _t323*(_hc2[1]*_t429 + _hc2[2]*(_t223 * _t223) + _hc3[1]*(_t287 + _t321) + _hc3[2]*(_t222 * _t222)) - _t327*_t394 - _t377 - 0.16e2*_t389 - 0.8e1*_t392*_t393 - _t436) + _t303*_t378*_t428 + _t436 + _t86*my_piecewise3(_t21, -_t159*_t427 - _t160*_t427 - _t161*_t427 - _t162*_t427 + 36.738723026100004*_t23*_t422 + 12.2462410087*_t24*_t427 + 15.506534051159999*_t25*_t422 + 3.1013068102319998*_t26*_t427 - _t283*_t422 - _t284*_t422 - _t285*_t422 - 0.87039999999999995*_t422 - 0.64000000000000001*_t427, _hc9[1]*my_piecewise3(_t20, _t426, 0) + _hc9[2]*(_t232 * _t232))) + 0.2e1*_t220 + 0.2e1*_t221 + 0.2e1*_t224 + 0.2e1*_t234 + 0.2e1*_t241 + _t281;
  const double d2F_dna_dgaa = _t466;
  const double d2F_dna_dgab = _t1*(_t164*_t269 + _t199*_t266 + _t28*(0.4e1*_hc10[1]*_hc5[1]*_t129*_t182*_t243*_t35*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t129*_t243*_t35*_t45*nb - _t449*_t464 - _t474 - _t477) + _t474 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t264 + 15.506534051159999*_t158*_t25*_t264 - _t159*_t470 - _t160*_t470 - _t161*_t470 - _t162*_t470 + 12.2462410087*_t24*_t470 + 3.1013068102319998*_t26*_t470 - _t264*_t379 - _t283*_t467 - _t284*_t467 - _t285*_t467 - 0.64000000000000001*_t470, _hc9[1]*my_piecewise3(_t20, _t469, 0) + _t265*_t388)) + _t270;
  const double d2F_dna_dgbb = _t466;
  const double d2F_dnb_dgaa = _t490;
  const double d2F_dnb_dgab = _t1*(_t233*_t269 + _t240*_t266 + _t28*(0.4e1*_hc10[1]*_hc5[1]*_t129*_t236*_t243*_t35*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t129*_t243*_t35*_t45*na - _t464*_t484 - _t477 - _t494) + _t494 + _t86*my_piecewise3(_t21, -_t159*_t493 - _t160*_t493 - _t161*_t493 - _t162*_t493 + 36.738723026100004*_t23*_t231*_t264 + 15.506534051159999*_t231*_t25*_t264 + 12.2462410087*_t24*_t493 + 3.1013068102319998*_t26*_t493 - _t264*_t478 - _t283*_t491 - _t284*_t491 - _t285*_t491 - 0.64000000000000001*_t493, _hc9[1]*my_piecewise3(_t20, _t492, 0) + _t265*_t483)) + _t270;
  const double d2F_dnb_dgbb = _t490;
  const double d2F_dna_dta = _t1*(_t199*_t274 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t272 + 15.506534051159999*_t158*_t25*_t272 - _t159*_t497 - _t160*_t497 - _t161*_t497 - _t162*_t497 + 12.2462410087*_t24*_t497 + 3.1013068102319998*_t26*_t497 - _t272*_t379 - _t283*_t498 - _t284*_t498 - _t285*_t498 - 0.64000000000000001*_t497, _hc9[1]*my_piecewise3(_t20, _t496, 0) + _t273*_t388)) + _t275;
  const double d2F_dna_dtb = _t1*(_t199*_t279 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t277 + 15.506534051159999*_t158*_t25*_t277 - _t159*_t502 - _t160*_t502 - _t161*_t502 - _t162*_t502 + 12.2462410087*_t24*_t502 + 3.1013068102319998*_t26*_t502 - _t277*_t379 - _t283*_t503 - _t284*_t503 - _t285*_t503 - 0.64000000000000001*_t502, _hc9[1]*my_piecewise3(_t20, _t501, 0) + _t278*_t388)) + _t280;
  const double d2F_dnb_dta = _t1*(_t240*_t274 + _t86*my_piecewise3(_t21, -_t159*_t505 - _t160*_t505 - _t161*_t505 - _t162*_t505 + 36.738723026100004*_t23*_t231*_t272 + 15.506534051159999*_t231*_t25*_t272 + 12.2462410087*_t24*_t505 + 3.1013068102319998*_t26*_t505 - _t272*_t478 - _t283*_t506 - _t284*_t506 - _t285*_t506 - 0.64000000000000001*_t505, _hc9[1]*my_piecewise3(_t20, _t504, 0) + _t273*_t483)) + _t275;
  const double d2F_dnb_dtb = _t1*(_t240*_t279 + _t86*my_piecewise3(_t21, -_t159*_t508 - _t160*_t508 - _t161*_t508 - _t162*_t508 + 36.738723026100004*_t23*_t231*_t277 + 15.506534051159999*_t231*_t25*_t277 + 12.2462410087*_t24*_t508 + 3.1013068102319998*_t26*_t508 - _t277*_t478 - _t283*_t509 - _t284*_t509 - _t285*_t509 - 0.64000000000000001*_t508, _hc9[1]*my_piecewise3(_t20, _t507, 0) + _t278*_t483)) + _t280;
  const double d2F_dgaa2 = _t523;
  const double d2F_dgaa_dgab = _t533;
  const double d2F_dgaa_dgbb = _t523;
  const double d2F_dgab2 = _t1*(0.2e1*_t266*_t269 + _t28*(_t514*_t535 - _t521*_t539 + _t532*_t539 + _t534) - _t514*_t535 - _t534 + _t86*my_piecewise3(_t21, -_t159*_t538 - _t160*_t538 - _t161*_t538 - _t162*_t538 + 36.738723026100004*_t23*_t536 + 12.2462410087*_t24*_t538 + 15.506534051159999*_t25*_t536 + 3.1013068102319998*_t26*_t538 - _t283*_t536 - _t284*_t536 - _t285*_t536 - 0.87039999999999995*_t536 - 0.64000000000000001*_t538, _hc9[1]*my_piecewise3(_t20, _t537, 0) + _hc9[2]*(_t265 * _t265)));
  const double d2F_dgab_dgbb = _t533;
  const double d2F_dgbb2 = _t523;
  const double d2F_dgaa_dta = _t544;
  const double d2F_dgaa_dtb = _t549;
  const double d2F_dgab_dta = _t1*(_t269*_t274 + _t86*my_piecewise3(_t21, -_t159*_t550 - _t160*_t550 - _t161*_t550 - _t162*_t550 + 36.738723026100004*_t23*_t264*_t272 + 12.2462410087*_t24*_t550 + 15.506534051159999*_t25*_t264*_t272 + 3.1013068102319998*_t26*_t550 - _t272*_t551 - _t283*_t552 - _t284*_t552 - _t285*_t552 - 0.64000000000000001*_t550, _hc9[1]*my_piecewise3(_t20, _t540, 0) + _t273*_t553));
  const double d2F_dgab_dtb = _t1*(_t269*_t279 + _t86*my_piecewise3(_t21, -_t159*_t554 - _t160*_t554 - _t161*_t554 - _t162*_t554 + 36.738723026100004*_t23*_t264*_t277 + 12.2462410087*_t24*_t554 + 15.506534051159999*_t25*_t264*_t277 + 3.1013068102319998*_t26*_t554 - _t277*_t551 - _t283*_t555 - _t284*_t555 - _t285*_t555 - 0.64000000000000001*_t554, _hc9[1]*my_piecewise3(_t20, _t545, 0) + _t278*_t553));
  const double d2F_dgbb_dta = _t544;
  const double d2F_dgbb_dtb = _t549;
  const double d2F_dta2 = _t559*my_piecewise3(_t21, -_t159*_t557 - _t160*_t557 - _t161*_t557 - _t162*_t557 + 36.738723026100004*_t23*_t558 + 12.2462410087*_t24*_t557 + 15.506534051159999*_t25*_t558 + 3.1013068102319998*_t26*_t557 - _t283*_t558 - _t284*_t558 - _t285*_t558 - 0.64000000000000001*_t557 - 0.87039999999999995*_t558, _hc9[1]*my_piecewise3(_t20, _t556, 0) + _hc9[2]*(_t273 * _t273));
  const double d2F_dta_dtb = _t559*my_piecewise3(_t21, -_t159*_t561 - _t160*_t561 - _t161*_t561 - _t162*_t561 + 36.738723026100004*_t23*_t272*_t277 + 12.2462410087*_t24*_t561 + 15.506534051159999*_t25*_t272*_t277 + 3.1013068102319998*_t26*_t561 - _t283*_t562 - _t284*_t562 - _t285*_t562 - 0.64000000000000001*_t561 - 0.87039999999999995*_t562, _hc9[1]*my_piecewise3(_t20, _t560, 0) + _hc9[2]*_t273*_t278);
  const double d2F_dtb2 = _t559*my_piecewise3(_t21, -_t159*_t564 - _t160*_t564 - _t161*_t564 - _t162*_t564 + 36.738723026100004*_t23*_t565 + 12.2462410087*_t24*_t564 + 15.506534051159999*_t25*_t565 + 3.1013068102319998*_t26*_t564 - _t283*_t565 - _t284*_t565 - _t285*_t565 - 0.64000000000000001*_t564 - 0.87039999999999995*_t565, _hc9[1]*my_piecewise3(_t20, _t563, 0) + _hc9[2]*(_t278 * _t278));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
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
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t7/_t2;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t19 = _t18*tb;
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t34 = 2.363*_t32 - 2.363;
  const double _t35 = _t33*_t34;
  const double _t37 = (_t9 * _t9);
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t39 = (_t9 * _t9 * _t9 * _t9);
  const double _t40 = pow(_t1, -0.6e1);
  const double _t41 = pow(_t9, 0.6e1);
  const double _t42 = pow(_t1, -0.8e1);
  const double _t43 = pow(_t9, 0.8e1);
  const double _t44 = pow(_t1, -0.10e2);
  const double _t45 = pow(_t9, 0.10e2);
  const double _t46 = _t31*_t37 + _t38*_t39 + _t40*_t41 + _t42*_t43 + _t44*_t45 + 0.1e1;
  const double _t47 = 0.2e1*na;
  const double _t48 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t49 = _t10*(_t47 - _t48) <= 0;
  const double _t50 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t51 = (POW_1_3(na) * POW_1_3(na));
  const double _t52 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t53 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t54 = _t52*_t53;
  const double _t55 = 0.2e1*nb;
  const double _t56 = -_t55;
  const double _t57 = _t10*(-_t48 - _t56) <= 0;
  const double _t58 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t59 = (0.1e1 / 0.2e1)*my_piecewise3(_t49, _t50, _t51*_t54) + (0.1e1 / 0.2e1)*my_piecewise3(_t57, _t50, _t54*_t58);
  const double _t60 = (_t59 * _t59 * _t59);
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = (M_PI * M_PI);
  const double _t63 = M_LN2;
  const double _t64 = 0.1e1 - _t63;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _t62*_t65;
  const double _t67 = _t61*_t66;
  const double _t70 = (_t59 * _t59);
  const double _t71 = (0.1e1 / (_t70));
  const double _t74 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t75 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t76 = _t74*_t75;
  const double _t77 = (M_PI * M_PI * M_CBRTPI);
  const double _t78 = _t65*_t77;
  const double _t79 = _t76*_t78;
  const double _t86 = (0.1e1 / (_t62));
  const double _t87 = _t60*_t86;
  const double _t88 = _t64*_t87;
  const double _t92 = _t12*_t6;
  const double _t93 = (0.1e1 / 0.6e1)*_t92;
  const double _t95 = -_t31*_t9;
  const double _t96 = _t10 + _t95;
  const double _t99 = _t52/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t100 = (0.2e1 / 0.3e1)*_t99;
  const double _t101 = _t100*_t58;
  const double _t102 = my_piecewise3(_t57, 0, -_t101);
  const double _t103 = (0.1e1 / (POW_1_3(na)));
  const double _t104 = _t100*_t51;
  const double _t105 = my_piecewise3(_t49, 0, (0.2e1 / 0.3e1)*_t103*_t52*_t53 - _t104);
  const double _t106 = (0.3e1 / 0.2e1)*_t102 + (0.3e1 / 0.2e1)*_t105;
  const double _t107 = -_t106;
  const double _t108 = (0.1e1 / (_t59 * _t59 * _t59 * _t59));
  const double _t109 = _t108*_t66;
  const double _t126 = _t102 + _t105;
  const double _t127 = -_t126;
  const double _t131 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t132 = (0.1e1 / 0.24e2)*_t131;
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t149 = _t64*_t86;
  const double _t150 = _t149*_t70;
  const double _t153 = -_t10;
  const double _t154 = _t31*_t9;
  const double _t155 = _t153 + _t154;
  const double _t156 = -_t155;
  const double _t160 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t161 = (0.5e1 / 0.3e1)*_t160;
  const double _t164 = (0.4e1 / 0.3e1)*_t74;
  const double _t175 = _t47 + _t56;
  const double _t176 = pow(_t9, 0.9e1);
  const double _t177 = 0.10e2*_t176*_t44;
  const double _t178 = pow(_t9, 0.7e1);
  const double _t179 = 0.8e1*_t178*_t42;
  const double _t180 = pow(_t9, 0.5e1);
  const double _t181 = 0.6e1*_t180*_t40;
  const double _t182 = (_t9 * _t9 * _t9);
  const double _t183 = 0.4e1*_t182*_t38;
  const double _t184 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t185 = 0.2e1*_t184;
  const double _t186 = pow(_t1, -0.5e1);
  const double _t187 = pow(_t1, -0.7e1);
  const double _t188 = pow(_t1, -0.9e1);
  const double _t189 = pow(_t1, -0.11e2);
  const double _t190 = _t185*_t37 + 0.4e1*_t186*_t39 + 0.6e1*_t187*_t41 + 0.8e1*_t188*_t43 + 0.10e2*_t189*_t45;
  const double _t191 = _t175*_t31 + _t177 + _t179 + _t181 + _t183 - _t190;
  const double _t195 = 0.4e1*_t31;
  const double _t196 = _t195*_t46;
  const double _t197 = na*nb;
  const double _t198 = _t196*_t197;
  const double _t199 = _t14*_t164;
  const double _t202 = 0.8e1*na;
  const double _t211 = _t153 + _t95;
  const double _t214 = my_piecewise3(_t49, 0, -_t104);
  const double _t215 = (0.1e1 / (POW_1_3(nb)));
  const double _t216 = my_piecewise3(_t57, 0, -_t101 + (0.2e1 / 0.3e1)*_t215*_t52*_t53);
  const double _t217 = (0.3e1 / 0.2e1)*_t214 + (0.3e1 / 0.2e1)*_t216;
  const double _t218 = -_t217;
  const double _t225 = _t214 + _t216;
  const double _t226 = -_t225;
  const double _t234 = _t10 + _t154;
  const double _t235 = -_t234;
  const double _t239 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t240 = (0.5e1 / 0.3e1)*_t239;
  const double _t247 = -_t175;
  const double _t248 = -_t177 - _t179 - _t181 - _t183 - _t190 + _t247*_t31;
  const double _t254 = (0.1e1 / (_t14));
  const double _t278 = 0.4e1*nb;
  const double _t279 = _t46*na;
  const double _t294 = (0.1e1 / 0.3e1)*_t92;
  const double _t296 = _t6*_t74;
  const double _t297 = (0.2e1 / 0.9e1)*_t296;
  const double _t299 = 0.2e1*_t31;
  const double _t300 = -_t299;
  const double _t301 = _t185*_t9;
  const double _t302 = _t300 + _t301;
  const double _t313 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t314 = (0.10e2 / 0.9e1)*_t313;
  const double _t315 = _t52*_t58;
  const double _t316 = _t314*_t315;
  const double _t317 = my_piecewise3(_t57, 0, _t316);
  const double _t318 = (0.1e1 / (na * POW_1_3(na)));
  const double _t319 = (0.2e1 / 0.9e1)*_t54;
  const double _t320 = _t103*_t99;
  const double _t321 = my_piecewise3(_t49, 0, (0.10e2 / 0.9e1)*_t313*_t51*_t52 - _t318*_t319 - 0.8e1 / 0.9e1*_t320);
  const double _t322 = (0.3e1 / 0.2e1)*_t317 + (0.3e1 / 0.2e1)*_t321;
  const double _t323 = -_t322;
  const double _t330 = _t175*_t184 - _t299;
  const double _t335 = pow(_t59, -0.5e1);
  const double _t336 = _t335*_t66;
  const double _t338 = -0.2e1*_t102 - 0.2e1*_t105;
  const double _t339 = _t107*_t338;
  const double _t353 = _t317 + _t321;
  const double _t354 = -_t353;
  const double _t377 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t378 = _t313*_t377;
  const double _t379 = (0.1e1 / 0.36e2)*_t378;
  const double _t381 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t384 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t392 = (0.1e1 / 0.12e2)*_t131;
  const double _t407 = _t106*_t126;
  const double _t433 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t434 = (0.40e2 / 0.9e1)*_t433;
  const double _t439 = (0.28e2 / 0.9e1)*_t135;
  const double _t449 = 0.16e2*_t46;
  const double _t451 = _t175*_t184;
  const double _t452 = 0.200e3*_t176*_t189;
  const double _t453 = 0.128e3*_t178*_t188;
  const double _t454 = 0.72e2*_t180*_t187;
  const double _t455 = 0.32e2*_t182*_t186;
  const double _t456 = _t37*_t38;
  const double _t457 = _t39*_t40;
  const double _t458 = _t41*_t42;
  const double _t459 = pow(_t1, -0.12e2);
  const double _t460 = _t43*_t44;
  const double _t461 = _t299 + 0.110e3*_t45*_t459 + 0.18e2*_t456 + 0.50e2*_t457 + 0.98e2*_t458 + 0.162e3*_t460;
  const double _t462 = -_t452 - _t453 - _t454 - _t455 + _t461;
  const double _t463 = -0.4e1*_t451 + _t462;
  const double _t467 = 0.8e1*nb;
  const double _t468 = _t31*_t467;
  const double _t469 = _t46*_t468;
  const double _t470 = (_t156 * _t156);
  const double _t471 = _t184*_t247;
  const double _t472 = _t299 + _t471;
  const double _t473 = (_t155 * _t155);
  const double _t476 = _t202*_t31;
  const double _t477 = _t476*nb;
  const double _t478 = _t191*_t477;
  const double _t479 = _t46*_t476;
  const double _t485 = _t14*_t439;
  const double _t490 = _t184*_t449;
  const double _t497 = -_t64*_t87;
  const double _t521 = _t299 - 0.110e3*_t45*_t459 + 0.6e1*_t456 + 0.10e2*_t457 + 0.14e2*_t458 + 0.18e2*_t460;
  const double _t522 = -0.2e1*_t451 - 0.2e1*_t471 - _t521;
  const double _t524 = _t202*nb;
  const double _t525 = _t196*na;
  const double _t526 = _t195*na*nb;
  const double _t537 = _t51*_t52;
  const double _t538 = _t314*_t537;
  const double _t539 = my_piecewise3(_t49, 0, -0.4e1 / 0.9e1*_t320 + _t538);
  const double _t540 = _t215*_t99;
  const double _t541 = my_piecewise3(_t57, 0, _t316 - 0.4e1 / 0.9e1*_t540);
  const double _t542 = (0.3e1 / 0.2e1)*_t539 + (0.3e1 / 0.2e1)*_t541;
  const double _t543 = -_t542;
  const double _t545 = _t109*_t218;
  const double _t554 = -0.2e1*_t214 - 0.2e1*_t216;
  const double _t575 = _t539 + _t541;
  const double _t576 = -_t575;
  const double _t614 = _t299 + _t301;
  const double _t619 = my_piecewise3(_t49, 0, _t538);
  const double _t620 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t621 = my_piecewise3(_t57, 0, (0.10e2 / 0.9e1)*_t313*_t52*_t58 - _t319*_t620 - 0.8e1 / 0.9e1*_t540);
  const double _t622 = (0.3e1 / 0.2e1)*_t619 + (0.3e1 / 0.2e1)*_t621;
  const double _t623 = -_t622;
  const double _t625 = 0.2e1*_t545;
  const double _t626 = _t299 + _t451;
  const double _t635 = _t619 + _t621;
  const double _t636 = -_t635;
  const double _t666 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t667 = (0.40e2 / 0.9e1)*_t666;
  const double _t676 = _t452 + _t453 + _t454 + _t455 + _t461;
  const double _t677 = -0.4e1*_t471 + _t676;
  const double _t678 = 0.16e2*nb;
  const double _t680 = (_t234 * _t234);
  const double _t681 = _t300 + _t471;
  const double _t682 = (_t235 * _t235);
  const double _t686 = _t248*_t477;
  const double _t695 = _t12*_t254;
  const double _t696 = (0.5e1 / 0.6e1)*_t695;
  const double _t701 = (0.2e1 / 0.3e1)*_t74;
  const double _t703 = (0.1e1 / 0.12e2)*_t6;
  const double _t704 = _t313*_t703;
  const double _t711 = _t47*nb;
  const double _t735 = (0.2e1 / 0.3e1)*_t131;
  const double _t739 = _t254*_t701;
  const double _t741 = _t254*_t704;
  const double _t743 = _t254*_t384;
  const double _t755 = (0.1e1 / 0.6e1)*_t313;
  const double _t778 = (0.4e1 / 0.3e1)*_t131;
  const double _t780 = _t164*_t254;
  const double _t781 = _t254*_t6*_t755;
  const double _t792 = _t239*_t696;
  const double _t837 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t839 = (0.5e1 / 0.3e1)*ta;
  const double _t850 = _t161*ta;
  const double _t868 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t870 = (0.5e1 / 0.3e1)*tb;
  const double _t881 = (0.1e1 / (_t59));
  const double _t882 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t883 = M_CBRT3;
  const double _t894 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t896 = (0.1e1 / (_t13));
  const double _t968 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t984 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t993 = _t12*_t7;
  const double _t994 = _t87*(0.3e1*_t63 - 0.3e1);
  const double _t1002 = 0.6e1*_t184;
  const double _t1003 = -_t1002;
  const double _t1004 = 0.6e1*_t38;
  const double _t1005 = _t1004*_t9;
  const double _t1006 = -_t1003 - _t1005;
  const double _t1015 = _t434*ta;
  const double _t1044 = (0.280e3 / 0.27e2)*_t384;
  const double _t1046 = (0.14e2 / 0.27e2)*_t135*_t6;
  const double _t1051 = 0.48e2*nb;
  const double _t1053 = _t176*_t459;
  const double _t1054 = 0.3300e4*_t1053;
  const double _t1055 = _t178*_t44;
  const double _t1056 = 0.2448e4*_t1055;
  const double _t1057 = _t180*_t42;
  const double _t1058 = 0.1092e4*_t1057;
  const double _t1059 = _t182*_t40;
  const double _t1060 = 0.360e3*_t1059;
  const double _t1061 = _t186*_t37;
  const double _t1062 = _t187*_t39;
  const double _t1063 = 0.1320e4*_t45/pow(_t1, 0.13e2);
  const double _t1064 = _t188*_t41;
  const double _t1065 = _t189*_t43;
  const double _t1066 = 0.168e3*_t1061 + 0.660e3*_t1062 + _t1063 + 0.1680e4*_t1064 + 0.3420e4*_t1065 + 0.12e2*_t184;
  const double _t1067 = 0.24e2*na;
  const double _t1068 = _t1067*nb;
  const double _t1070 = _t1051*na;
  const double _t1072 = _t31*nb;
  const double _t1073 = 0.12e2*_t1072;
  const double _t1074 = _t1073*_t46;
  const double _t1075 = 0.24e2*_t1072;
  const double _t1078 = 0.6e1*na;
  const double _t1079 = _t1078 - 0.6e1*nb;
  const double _t1080 = -_t1079*_t38;
  const double _t1081 = _t1002 + _t1080;
  const double _t1082 = -_t1079*_t38;
  const double _t1083 = 0.4e1*na;
  const double _t1084 = _t1083 - _t278;
  const double _t1085 = -_t1084*_t184;
  const double _t1086 = -_t1084;
  const double _t1087 = _t1086*_t184;
  const double _t1089 = _t202 - 0.8e1*nb;
  const double _t1090 = -_t1089*_t184 + _t462;
  const double _t1091 = _t1073*na;
  const double _t1092 = _t1074*na;
  const double _t1097 = _t191*na;
  const double _t1098 = 0.72e2*na*nb;
  const double _t1099 = _t38*_t46;
  const double _t1109 = (0.4e1 / 0.9e1)*_t296;
  const double _t1118 = (0.80e2 / 0.27e2)*_t131;
  const double _t1119 = _t1118*_t315;
  const double _t1120 = -_t1119;
  const double _t1121 = my_piecewise3(_t57, 0, _t1120);
  const double _t1122 = (0.8e1 / 0.27e2)*_t54;
  const double _t1123 = _t318*_t99;
  const double _t1124 = _t313*_t52;
  const double _t1125 = _t103*_t1124;
  const double _t1126 = _t1118*_t537;
  const double _t1127 = -_t1126;
  const double _t1128 = my_piecewise3(_t49, 0, _t1122/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t1123 + (0.20e2 / 0.9e1)*_t1125 + _t1127);
  const double _t1129 = (0.3e1 / 0.2e1)*_t1121 + (0.3e1 / 0.2e1)*_t1128;
  const double _t1132 = _t336*_t339;
  const double _t1134 = _t107*_t109;
  const double _t1138 = (0.1e1 / 0.27e2)*_t296;
  const double _t1143 = (0.1e1 / 0.6e1)*_t96;
  const double _t1155 = (0.1e1 / 0.6e1)*_t131;
  const double _t1174 = (0.1e1 / 0.8e1)*_t131;
  const double _t1175 = (0.7e1 / 0.12e2)*_t13;
  const double _t1177 = _t13*_t79;
  const double _t1178 = _t1177*_t71;
  const double _t1194 = _t1177*_t61;
  const double _t1195 = _t1194*_t127;
  const double _t1200 = _t107*_t108;
  const double _t1201 = _t131*_t377;
  const double _t1202 = (0.1e1 / 0.216e3)*_t378;
  const double _t1203 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1204 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1231 = -_t1005 + _t185;
  const double _t1232 = _t240*tb;
  const double _t1257 = 0.144e3*_t1055;
  const double _t1258 = 0.84e2*_t1057;
  const double _t1259 = 0.40e2*_t1059;
  const double _t1260 = 0.1100e4*_t1053;
  const double _t1261 = 0.4e1*_t184;
  const double _t1262 = 0.24e2*_t1061 + 0.60e2*_t1062 - _t1063 + 0.112e3*_t1064 + 0.180e3*_t1065 + _t1261;
  const double _t1265 = _t1080 + _t185;
  const double _t1266 = _t1261*_t9;
  const double _t1270 = _t477*(-_t1085 + _t1086*_t184 - _t521);
  const double _t1271 = _t479*nb;
  const double _t1295 = my_piecewise3(_t57, 0, -_t1119 + (0.20e2 / 0.27e2)*_t215*_t313*_t52);
  const double _t1296 = my_piecewise3(_t49, 0, (0.4e1 / 0.27e2)*_t1123 + (0.40e2 / 0.27e2)*_t1125 + _t1127);
  const double _t1297 = (0.3e1 / 0.2e1)*_t1295 + (0.3e1 / 0.2e1)*_t1296;
  const double _t1298 = 0.2e1*_t543;
  const double _t1299 = _t336*_t554;
  const double _t1301 = 0.2e1*_t107;
  const double _t1304 = -0.5e1 / 0.2e1*_t214 - 0.5e1 / 0.2e1*_t216;
  const double _t1323 = (0.7e1 / 0.36e2)*_t13;
  const double _t1327 = (0.7e1 / 0.18e2)*_t13;
  const double _t1335 = _t13*_t61;
  const double _t1338 = _t108*_t218;
  const double _t1345 = (0.1e1 / 0.2e1)*_t214 + (0.1e1 / 0.2e1)*_t216;
  const double _t1348 = 0.2e1*_t542;
  const double _t1350 = _t106*_t225;
  const double _t1353 = 0.2e1*_t150;
  const double _t1355 = _t678*na;
  const double _t1367 = _t667*tb;
  const double _t1389 = _t1089*_t184 + _t676;
  const double _t1395 = my_piecewise3(_t49, 0, (0.20e2 / 0.27e2)*_t103*_t313*_t52 - _t1126);
  const double _t1396 = _t620*_t99;
  const double _t1397 = _t1124*_t215;
  const double _t1398 = my_piecewise3(_t57, 0, _t1120 + (0.4e1 / 0.27e2)*_t1396 + (0.40e2 / 0.27e2)*_t1397);
  const double _t1399 = (0.3e1 / 0.2e1)*_t1395 + (0.3e1 / 0.2e1)*_t1398;
  const double _t1400 = -0.2e1*_t619 - 0.2e1*_t621;
  const double _t1424 = -_t1002 - _t1005;
  const double _t1431 = 0.12e2*na;
  const double _t1432 = _t1067*_t31;
  const double _t1433 = _t1003 + _t1080;
  const double _t1434 = _t248*na;
  const double _t1437 = my_piecewise3(_t49, 0, _t1127);
  const double _t1438 = my_piecewise3(_t57, 0, _t1120 + _t1122/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t1396 + (0.20e2 / 0.9e1)*_t1397);
  const double _t1439 = (0.3e1 / 0.2e1)*_t1437 + (0.3e1 / 0.2e1)*_t1438;
  const double _t1455 = _t217*_t225;
  const double _t1461 = _t160*ta;
  const double _t1462 = _t1461*_t696;
  const double _t1465 = (0.5e1 / 0.6e1)*_t1461;
  const double _t1472 = (0.20e2 / 0.9e1)*_t695;
  const double _t1474 = (0.14e2 / 0.9e1)*_t135;
  const double _t1484 = _t1097*_t278;
  const double _t1506 = _t131*_t254*_t6;
  const double _t1511 = _t197*_t490;
  const double _t1549 = _t792*tb;
  const double _t1560 = _t248*_t711;
  const double _t1561 = _t191*_t711;
  const double _t1586 = _t1434*_t278;
  const double _t1600 = _t239*tb;
  const double _t1601 = (0.5e1 / 0.6e1)*_t1600;
  const double _t1634 = _t837*_t839;
  const double _t1647 = _t18*_t850;
  const double _t1674 = _t868*_t870;
  const double _t1691 = (0.1e1 / 0.512e3)*_t102 + (0.1e1 / 0.512e3)*_t105;
  const double _t1706 = _t12*_t894;
  const double _t1708 = _t313*_t896;
  const double _t1710 = (0.1e1 / 0.3e1)*_t896;
  const double _t1711 = _t186*_t254;
  const double _t1713 = (0.1e1 / 0.24e2)*_t6;
  const double _t1714 = _t38*_t896;
  const double _t1720 = (0.1e1 / (_t64 * _t64));
  const double _t1721 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1731 = _t279*nb;
  const double _t1743 = (0.1e1 / 0.256e3)*_t102 + (0.1e1 / 0.256e3)*_t105;
  const double _t1761 = _t46*_t711;
  const double _t1765 = (0.1e1 / 0.128e3)*_t102 + (0.1e1 / 0.128e3)*_t105;
  const double _t1773 = (0.1e1 / 0.6e1)*_t6;
  const double _t1787 = (0.1e1 / 0.512e3)*_t214 + (0.1e1 / 0.512e3)*_t216;
  const double _t1810 = (0.1e1 / 0.256e3)*_t214 + (0.1e1 / 0.256e3)*_t216;
  const double _t1825 = (0.1e1 / 0.128e3)*_t214 + (0.1e1 / 0.128e3)*_t216;
  const double _t1947 = pow(_t13, -0.5e1 / 0.2e1);
  const double _t1949 = (0.1e1 / (_t13 * _t13));
  double _hc0[10];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, _t8, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t11, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t11, _hc3);
  double _hc4[4];
  gga_s_total(p, _t15, _hc4);
  double _hc5[10];
  scan_H0(p, _t8, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t8, _hc6);
  double _hc7[56];
  rscan_alpha(p, _t8, _t10*na - _t10*nb, _t14/(_t2*na + _t2*nb), _t17, _t19, _hc7);
  double _hc8[56];
  rscan_alpha(p, _t8, _t11, _t15, _t17, _t19, _hc8);
  const double _t20 = 1.0*_hc7[0] - 2.5;
  const double _t21 = _t20 > 0;
  const double _t22 = _t20 <= 0;
  const double _t23 = my_piecewise3(_t21, 2.5, _hc8[0]);
  const double _t24 = (_t23 * _t23);
  const double _t25 = (_t23 * _t23 * _t23);
  const double _t26 = (_t23 * _t23 * _t23 * _t23);
  const double _t27 = pow(_t23, 0.5e1);
  const double _t28 = pow(_t23, 0.6e1);
  const double _t30 = _hc5[0] + _hc6[0];
  const double _t36 = -_t35*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t68 = xc_expm1(-_hc0[0]*_t67);
  const double _t69 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t72 = (0.1e1 / (_t68));
  const double _t73 = _t71*_t72;
  const double _t80 = _t73*_t79;
  const double _t81 = _t13*_t80;
  const double _t82 = _t69*_t81;
  const double _t83 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t82));
  const double _t84 = _t68*_t83;
  const double _t85 = xc_log1p(-_t84);
  const double _t89 = _hc0[0] + _t85*_t88;
  const double _t90 = 0.4e1*_t30*_t31*_t36*_t46*na*nb - _t89;
  const double _t94 = -_hc0[4]*_t93;
  const double _t97 = _hc0[1]*_t96;
  const double _t98 = _t94 + _t97;
  const double _t110 = _hc0[0]*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = -_t111 - _t61*_t62*_t65*_t98;
  const double _t113 = _t68 + 0.1e1;
  const double _t114 = _t113*_t83;
  const double _t115 = _t112*_t114;
  const double _t116 = _t82 + 0.1e1;
  const double _t117 = (0.1e1 / (_t116));
  const double _t118 = _t83 + 0.1e1;
  const double _t119 = _t112*_t71;
  const double _t120 = _t69*_t79;
  const double _t121 = (0.1e1 / (_t68 * _t68));
  const double _t122 = _t113*_t121;
  const double _t123 = _t120*_t122;
  const double _t124 = _t119*_t123;
  const double _t125 = _t124*_t13;
  const double _t128 = _hc1[4]*_t32;
  const double _t129 = _t128*_t66;
  const double _t130 = _t129*_t73;
  const double _t133 = _t130*_t132;
  const double _t134 = (0.7e1 / 0.36e2)*_t73;
  const double _t136 = _hc1[0]*_t75*_t78;
  const double _t137 = _t135*_t136;
  const double _t138 = _t134*_t137;
  const double _t139 = _t13*_t133 + _t13*_t138;
  const double _t140 = -0.1e1 / 0.12e2*_hc1[0]*_t127*_t13*_t61*_t65*_t72*_t74*_t75*_t77 + _t139;
  const double _t141 = _t125 + _t140;
  const double _t142 = -_t141;
  const double _t143 = _t115 - 0.1e1 / 0.4e1*_t117*_t118*_t142*_t68;
  const double _t144 = -_t143;
  const double _t145 = 0.1e1 - _t84;
  const double _t146 = (0.1e1 / (_t145));
  const double _t147 = _t146*_t88;
  const double _t148 = _t144*_t147;
  const double _t151 = _t150*_t85;
  const double _t152 = _t106*_t151;
  const double _t157 = _hc0[1]*_t156;
  const double _t158 = _t157 + _t94;
  const double _t159 = _t148 + _t152 + _t158;
  const double _t162 = _hc8[4]*_t161;
  const double _t163 = _hc8[10]*_t14;
  const double _t165 = _hc8[35]*_t93 + _t163*_t164;
  const double _t166 = _hc8[20]*_t156 - _t162*ta - _t165;
  const double _t167 = my_piecewise3(_t21, 0, _t166);
  const double _t168 = 0.87039999999999995*_t23;
  const double _t169 = 4.6070568136469996*_t24;
  const double _t170 = 9.578551181029999*_t26;
  const double _t171 = 0.36294215854400003*_t28;
  const double _t172 = my_piecewise3(_t21, _t166, 0);
  const double _t192 = _hc2[1]*_t96 + _hc3[1]*_t155;
  const double _t193 = _t30*_t35;
  const double _t194 = _t192*_t193;
  const double _t203 = _t30*_t36;
  const double _t204 = _t184*_t203;
  const double _t205 = _t204*_t46;
  const double _t206 = _t202*_t205;
  const double _t212 = _hc0[1]*_t211;
  const double _t213 = _t212 + _t94;
  const double _t219 = _t110*_t218;
  const double _t220 = -_t213*_t61*_t62*_t65 - _t219;
  const double _t221 = _t114*_t220;
  const double _t222 = _t220*_t71;
  const double _t223 = _t123*_t222;
  const double _t224 = _t13*_t223;
  const double _t227 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t139;
  const double _t228 = _t224 + _t227;
  const double _t229 = -_t228;
  const double _t230 = -0.1e1 / 0.4e1*_t117*_t118*_t229*_t68 + _t221;
  const double _t231 = -_t230;
  const double _t232 = _t147*_t231;
  const double _t233 = _t151*_t217;
  const double _t236 = _hc0[1]*_t235;
  const double _t237 = _t236 + _t94;
  const double _t238 = _t232 + _t233 + _t237;
  const double _t241 = _hc8[1]*_t240;
  const double _t242 = _hc8[20]*_t235 - _t165 - _t241*tb;
  const double _t243 = my_piecewise3(_t21, 0, _t242);
  const double _t244 = my_piecewise3(_t21, _t242, 0);
  const double _t249 = _hc2[1]*_t211 + _hc3[1]*_t234;
  const double _t250 = _t193*_t249;
  const double _t255 = _hc8[10]*_t12;
  const double _t256 = _t254*_t255;
  const double _t257 = (0.1e1 / 0.2e1)*_t256;
  const double _t258 = my_piecewise3(_t21, 0, _t257);
  const double _t259 = my_piecewise3(_t21, _t257, 0);
  const double _t261 = _t146*_t59;
  const double _t262 = _hc1[0]*_t118;
  const double _t263 = _t117*_t4*_t76;
  const double _t264 = _t262*_t263;
  const double _t265 = _t261*_t264;
  const double _t266 = (0.1e1 / 0.48e2)*_t265;
  const double _t267 = _t36*_t46;
  const double _t274 = my_piecewise3(_t21, 0, _t256);
  const double _t275 = my_piecewise3(_t21, _t256, 0);
  const double _t277 = (0.1e1 / 0.24e2)*_t265;
  const double _t280 = _t279*_t36;
  const double _t281 = _t278*_t280;
  const double _t284 = _hc8[4]*_t16;
  const double _t285 = my_piecewise3(_t21, 0, _t284);
  const double _t286 = my_piecewise3(_t21, _t284, 0);
  const double _t289 = _hc8[1]*_t18;
  const double _t290 = my_piecewise3(_t21, 0, _t289);
  const double _t291 = my_piecewise3(_t21, _t289, 0);
  const double _t295 = -_hc0[4]*_t294;
  const double _t298 = _hc0[4]*_t297;
  const double _t303 = _hc0[1]*_t302;
  const double _t304 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t305 = -_t304*_t92;
  const double _t306 = _hc0[2]*_t156 + _t305;
  const double _t307 = _t156*_t306;
  const double _t308 = -_hc0[7]*_t93;
  const double _t309 = _hc0[5]*_t156 + _t308;
  const double _t310 = -_t309*_t93;
  const double _t311 = -_t111 - _t158*_t67;
  const double _t312 = (_t311 * _t311);
  const double _t324 = _t110*_t323;
  const double _t325 = _t109*_t98;
  const double _t326 = _t107*_t325;
  const double _t327 = _hc0[7]*_t92;
  const double _t328 = -0.1e1 / 0.36e2*_t327;
  const double _t329 = _t304*_t96 + _t328;
  const double _t331 = _hc0[1]*_t330;
  const double _t332 = _hc0[2]*_t96 + _t305;
  const double _t333 = _t332*_t96;
  const double _t334 = _t298 + _t331 + _t333;
  const double _t337 = _hc0[0]*_t336;
  const double _t340 = _t337*_t339;
  const double _t341 = -_t324 - 0.2e1*_t326 - _t340 + _t61*_t62*_t65*(_t12*_t3*_t329*_t5 - _t334);
  const double _t342 = (_t141 * _t141);
  const double _t343 = (0.1e1 / (_t116 * _t116));
  const double _t344 = _t118*_t68;
  const double _t345 = (0.1e1 / 0.4e1)*_t344;
  const double _t346 = _t343*_t345;
  const double _t347 = _t123*_t71;
  const double _t348 = _t13*_t347;
  const double _t349 = -_t140 - _t311*_t348;
  const double _t350 = (_t349 * _t349);
  const double _t351 = _t343*_t344;
  const double _t352 = (0.1e1 / 0.16e2)*_t351;
  const double _t355 = _t61*_t72;
  const double _t356 = _t354*_t355;
  const double _t357 = _t120*_t356;
  const double _t358 = _t312*_t347;
  const double _t359 = _t341*_t347;
  const double _t360 = _t312*_t71;
  const double _t361 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t362 = _t361*_t79;
  const double _t363 = (_t113 * _t113);
  const double _t364 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t365 = _t363*_t364;
  const double _t366 = _t362*_t365;
  const double _t367 = _t360*_t366;
  const double _t368 = _t120*_t13;
  const double _t369 = _t127*_t72;
  const double _t370 = _t108*_t369;
  const double _t371 = _t107*_t370;
  const double _t372 = _t112*_t61;
  const double _t373 = _t122*_t362;
  const double _t374 = _t127*_t373;
  const double _t375 = _t372*_t374;
  const double _t376 = _t13*_t375;
  const double _t380 = _hc1[4]*_t297 + _hc1[7]*_t379;
  const double _t382 = _t129*_t381;
  const double _t383 = _t134*_t382;
  const double _t385 = _t136*_t73;
  const double _t386 = _t384*_t385;
  const double _t387 = (0.35e2 / 0.54e2)*_t386;
  const double _t388 = _t13*_t383 + _t13*_t387 + (0.1e1 / 0.12e2)*_t380*_t81;
  const double _t389 = _t369*_t61;
  const double _t390 = _t137*_t389;
  const double _t391 = (0.7e1 / 0.18e2)*_t390;
  const double _t393 = _t128*_t67;
  const double _t394 = _t369*_t393;
  const double _t395 = _t392*_t394;
  const double _t396 = _t119*_t122;
  const double _t397 = _t129*_t392;
  const double _t398 = _t396*_t397;
  const double _t399 = _t13*_t137;
  const double _t400 = (0.7e1 / 0.18e2)*_t399;
  const double _t401 = -_t13*_t391 - _t13*_t395 + _t13*_t398 + _t396*_t400;
  const double _t402 = _t13*_t357 - _t13*_t358 - _t13*_t359 + _t13*_t367 + _t368*_t371 - _t376 + _t388 + _t401;
  const double _t403 = -0.1e1 / 0.2e1*_t112*_t113*_t117*_t118*_t142 + _t114*_t312 + _t114*_t341 - 0.1e1 / 0.4e1*_t117*_t118*_t402*_t68 + _t342*_t346 + _t350*_t352;
  const double _t404 = -_t403;
  const double _t405 = _t147*_t404;
  const double _t406 = _t151*_t322;
  const double _t408 = _t149*_t85;
  const double _t409 = _t408*_t59;
  const double _t410 = _t407*_t409;
  const double _t411 = _t146*_t150;
  const double _t412 = _t144*_t411;
  const double _t413 = _t106*_t412;
  const double _t414 = 0.2e1*_t413;
  const double _t415 = _t298 + _t303 + _t307 + _t310 + _t405 + _t406 + _t410 + _t414;
  const double _t416 = (_t167 * _t167);
  const double _t417 = 9.2141136272939992*_t23;
  const double _t418 = 38.314204724119996*_t25;
  const double _t419 = 2.1776529512640002*_t27;
  const double _t420 = _hc8[23]*_t161;
  const double _t421 = _hc8[26]*_t199 + _hc8[45]*_t93;
  const double _t422 = _hc8[30]*_t156 - _t420*ta - _t421;
  const double _t423 = _hc8[7]*_t161;
  const double _t424 = _hc8[13]*_t199;
  const double _t425 = _hc8[38]*_t93;
  const double _t426 = _t424 + _t425;
  const double _t427 = _hc8[23]*_t156 - _t423*ta - _t426;
  const double _t428 = _t161*_t427;
  const double _t429 = _hc8[13]*_t161;
  const double _t430 = _t429*ta;
  const double _t431 = _hc8[16]*_t199 + _hc8[41]*_t93;
  const double _t432 = _hc8[26]*_t156 - _t430 - _t431;
  const double _t435 = _hc8[4]*_t434;
  const double _t436 = _hc8[38]*_t161;
  const double _t437 = _hc8[41]*_t199 + _hc8[50]*_t93;
  const double _t438 = _hc8[45]*_t156 - _t436*ta - _t437;
  const double _t440 = _hc8[35]*_t297 + _t163*_t439;
  const double _t441 = _hc8[20]*_t302 + _t156*_t422 - _t199*_t432 - _t428*ta + _t435*ta - _t438*_t93 + _t440;
  const double _t442 = my_piecewise3(_t21, 0, _t441);
  const double _t443 = (_t172 * _t172);
  const double _t444 = my_piecewise3(_t21, _t441, 0);
  const double _t447 = (0.1e1 / (_t145 * _t145));
  const double _t448 = (_t144 * _t144);
  const double _t450 = _t204*_t449;
  const double _t464 = _t191*_t204;
  const double _t465 = 0.16e2*_t464;
  const double _t466 = _t465*na;
  const double _t474 = _hc2[1]*_t330 + _hc2[2]*_t470 + _hc3[1]*_t472 + _hc3[2]*_t473;
  const double _t475 = _t193*_t474;
  const double _t496 = _t447*_t448;
  const double _t499 = 0.87039999999999995*_t167;
  const double _t500 = _t167*_t243;
  const double _t501 = _hc8[21]*_t240;
  const double _t502 = _hc8[30]*_t235 - _t421 - _t501*tb;
  const double _t503 = _hc8[5]*_t240;
  const double _t504 = _t503*tb;
  const double _t505 = _hc8[23]*_t235 - _t426 - _t504;
  const double _t506 = _t161*_t505;
  const double _t507 = _hc8[11]*_t240;
  const double _t508 = _t507*tb;
  const double _t509 = _hc8[26]*_t235 - _t431 - _t508;
  const double _t510 = _hc8[36]*_t240;
  const double _t511 = _hc8[45]*_t235 - _t437 - _t510*tb;
  const double _t512 = -_t199*_t509 + _t440 - _t511*_t93;
  const double _t513 = _hc8[20]*_t301 + _t156*_t502 - _t506*ta + _t512;
  const double _t514 = my_piecewise3(_t21, 0, _t513);
  const double _t516 = my_piecewise3(_t21, _t513, 0);
  const double _t523 = _t204*_t248;
  const double _t527 = _t194*_t248;
  const double _t528 = _t191*_t250;
  const double _t529 = _hc2[2]*_t96;
  const double _t530 = _hc3[2]*_t155;
  const double _t531 = _hc2[1]*_t301 - _hc3[1]*_t301 + _t211*_t529 + _t234*_t530;
  const double _t532 = _t193*_t531;
  const double _t534 = _hc0[1]*_t301;
  const double _t535 = _hc0[2]*_t235 + _t305;
  const double _t536 = _t156*_t535;
  const double _t544 = _t110*_t543;
  const double _t546 = _t545*_t98;
  const double _t547 = _t109*_t213;
  const double _t548 = _t107*_t547;
  const double _t549 = _t211*_t304 + _t328;
  const double _t550 = -_t12*_t3*_t5*_t549 + _t298;
  const double _t551 = _hc0[2]*_t211 + _t305;
  const double _t552 = _t551*_t96;
  const double _t553 = _t534 + _t552;
  const double _t555 = _t337*_t554;
  const double _t556 = _t107*_t555;
  const double _t557 = -_t544 - _t546 - _t548 - _t556 + _t61*_t62*_t65*(-_t550 - _t553);
  const double _t558 = _t117*_t142;
  const double _t559 = _t113*_t118;
  const double _t560 = _t558*_t559;
  const double _t561 = (0.1e1 / 0.4e1)*_t220;
  const double _t562 = _t117*_t229;
  const double _t563 = _t559*_t562;
  const double _t564 = (0.1e1 / 0.4e1)*_t112;
  const double _t565 = _t142*_t352;
  const double _t566 = _t142*_t346;
  const double _t567 = _t226*_t355;
  const double _t568 = _t137*_t567;
  const double _t569 = (0.7e1 / 0.36e2)*_t568;
  const double _t570 = (0.7e1 / 0.36e2)*_t390;
  const double _t571 = _t393*_t72;
  const double _t572 = _t226*_t571;
  const double _t573 = _t132*_t572;
  const double _t574 = _t132*_t394;
  const double _t577 = _t355*_t576;
  const double _t578 = _t120*_t577;
  const double _t579 = _t347*_t557;
  const double _t580 = _t218*_t370;
  const double _t581 = _t129*_t396;
  const double _t582 = _t132*_t581;
  const double _t583 = _t122*_t222;
  const double _t584 = _t129*_t583;
  const double _t585 = _t132*_t584;
  const double _t586 = (0.7e1 / 0.36e2)*_t399;
  const double _t587 = _t120*_t226;
  const double _t588 = _t13*_t587;
  const double _t589 = _t122*_t372;
  const double _t590 = _t220*_t61;
  const double _t591 = _t123*_t590;
  const double _t592 = _t127*_t591;
  const double _t593 = _t119*_t220;
  const double _t594 = _t366*_t593;
  const double _t595 = -_t125*_t220 - _t13*_t569 - _t13*_t570 - _t13*_t573 - _t13*_t574 + _t13*_t578 - _t13*_t579 + _t13*_t582 + _t13*_t585 - _t13*_t592 + _t13*_t594 + _t368*_t580 + _t388 + _t396*_t586 + _t583*_t586 - _t588*_t589;
  const double _t596 = _t117*_t345;
  const double _t597 = -_t114*_t557 - _t115*_t220 + _t228*_t566 - _t229*_t565 + _t560*_t561 + _t563*_t564 + _t595*_t596;
  const double _t598 = _t147*_t597;
  const double _t599 = _t151*_t542;
  const double _t600 = _t144*_t217;
  const double _t601 = _t411*_t600;
  const double _t602 = _t231*_t411;
  const double _t603 = _t106*_t602;
  const double _t604 = _t447*_t88;
  const double _t605 = _t144*_t230;
  const double _t606 = _t604*_t605;
  const double _t607 = _t225*_t409;
  const double _t608 = _t106*_t607;
  const double _t609 = _hc0[5]*_t235 + _t308;
  const double _t610 = _t298 - _t609*_t93;
  const double _t611 = _t534 + _t536 + _t598 + _t599 + _t601 + _t603 + _t606 + _t608 + _t610;
  const double _t615 = _hc0[1]*_t614;
  const double _t616 = _t235*_t535;
  const double _t617 = -_t219 - _t237*_t67;
  const double _t618 = (_t617 * _t617);
  const double _t624 = _t110*_t623;
  const double _t627 = _hc0[1]*_t626;
  const double _t628 = _t211*_t551;
  const double _t629 = _t627 + _t628;
  const double _t630 = _t218*_t555;
  const double _t631 = -_t213*_t625 + _t61*_t62*_t65*(-_t550 - _t629) - _t624 - _t630;
  const double _t632 = (_t228 * _t228);
  const double _t633 = -_t227 - _t348*_t617;
  const double _t634 = (_t633 * _t633);
  const double _t637 = _t355*_t636;
  const double _t638 = _t120*_t637;
  const double _t639 = _t347*_t618;
  const double _t640 = _t347*_t631;
  const double _t641 = _t618*_t71;
  const double _t642 = _t366*_t641;
  const double _t643 = _t108*_t218*_t72;
  const double _t644 = _t587*_t643;
  const double _t645 = _t226*_t373;
  const double _t646 = _t590*_t645;
  const double _t647 = (0.7e1 / 0.18e2)*_t568;
  const double _t648 = _t392*_t572;
  const double _t649 = _t397*_t583;
  const double _t650 = -_t13*_t647 - _t13*_t648 + _t13*_t649 + _t400*_t583;
  const double _t651 = _t13*_t638 - _t13*_t639 - _t13*_t640 + _t13*_t642 + _t13*_t644 - _t13*_t646 + _t388 + _t650;
  const double _t652 = -0.1e1 / 0.2e1*_t113*_t117*_t118*_t220*_t229 + _t114*_t618 + _t114*_t631 - 0.1e1 / 0.4e1*_t117*_t118*_t651*_t68 + _t346*_t632 + _t352*_t634;
  const double _t653 = -_t652;
  const double _t654 = _t147*_t653;
  const double _t655 = _t151*_t622;
  const double _t656 = _t217*_t607;
  const double _t657 = 0.2e1*_t602;
  const double _t658 = _t217*_t657;
  const double _t659 = _t610 + _t615 + _t616 + _t654 + _t655 + _t656 + _t658;
  const double _t660 = (_t243 * _t243);
  const double _t661 = _hc8[2]*_t240;
  const double _t662 = _hc8[36]*_t93;
  const double _t663 = _hc8[11]*_t199;
  const double _t664 = _hc8[21]*_t235 - _t661*tb - _t662 - _t663;
  const double _t665 = _t240*_t664;
  const double _t668 = _hc8[1]*_t667;
  const double _t669 = _hc8[20]*_t614 + _t235*_t502 + _t512 - _t665*tb + _t668*tb;
  const double _t670 = my_piecewise3(_t21, 0, _t669);
  const double _t671 = (_t244 * _t244);
  const double _t672 = my_piecewise3(_t21, _t669, 0);
  const double _t675 = (_t231 * _t231);
  const double _t679 = _t523*_t678;
  const double _t683 = _hc2[1]*_t626 + _hc2[2]*_t682 + _hc3[1]*_t681 + _hc3[2]*_t680;
  const double _t684 = _t193*_t683;
  const double _t685 = _t196*_t684;
  const double _t691 = _t447*_t675;
  const double _t694 = _t167*_t258;
  const double _t697 = _hc8[13]*_t160*_t696;
  const double _t698 = _hc8[16]*_t131;
  const double _t699 = (0.2e1 / 0.3e1)*_t698;
  const double _t700 = _hc8[10]*_t254;
  const double _t702 = _hc8[41]*_t254;
  const double _t705 = _t699 + _t700*_t701 + _t702*_t704;
  const double _t706 = (0.1e1 / 0.2e1)*_hc8[26]*_t12*_t156*_t254 - _t697*ta - _t705;
  const double _t707 = my_piecewise3(_t21, 0, _t706);
  const double _t708 = my_piecewise3(_t21, _t706, 0);
  const double _t712 = _t192*_t35;
  const double _t715 = _t117*_t559;
  const double _t716 = _hc1[0]*_t80;
  const double _t717 = _t715*_t716;
  const double _t718 = _t112*_t717;
  const double _t719 = (0.1e1 / 0.48e2)*_t718;
  const double _t720 = _t133 + _t138;
  const double _t721 = -0.1e1 / 0.12e2*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 + _t124 + _t720;
  const double _t722 = -_t721;
  const double _t723 = (0.5e1 / 0.192e3)*_t142;
  const double _t724 = _t343*_t71;
  const double _t725 = _t262*_t79;
  const double _t726 = _t724*_t725;
  const double _t727 = _t596*_t722 + _t719 - _t723*_t726;
  const double _t728 = _t147*_t727;
  const double _t729 = _t146*_t264;
  const double _t730 = _t106*_t729;
  const double _t731 = _t264*_t59;
  const double _t732 = _t144*_t447;
  const double _t733 = _t731*_t732;
  const double _t734 = _t728 + (0.1e1 / 0.48e2)*_t730 - 0.1e1 / 0.48e2*_t733;
  const double _t752 = _t167*_t274;
  const double _t753 = (0.4e1 / 0.3e1)*_t698;
  const double _t754 = _t6*_t702;
  const double _t756 = _t164*_t700 + _t753 + _t754*_t755;
  const double _t757 = _hc8[26]*_t12*_t156*_t254 - _t430*_t695 - _t756;
  const double _t758 = my_piecewise3(_t21, 0, _t757);
  const double _t759 = my_piecewise3(_t21, _t757, 0);
  const double _t762 = _t278*_t712;
  const double _t764 = (0.1e1 / 0.24e2)*_t718;
  const double _t765 = _t119*_t373;
  const double _t766 = _t130*_t131;
  const double _t767 = (0.1e1 / 0.12e2)*_t766;
  const double _t768 = _t137*_t73;
  const double _t769 = (0.7e1 / 0.18e2)*_t768;
  const double _t770 = _t767 + _t769;
  const double _t771 = -0.1e1 / 0.6e1*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 + _t765 + _t770;
  const double _t772 = -_t771;
  const double _t773 = (0.5e1 / 0.96e2)*_t726;
  const double _t774 = -_t142*_t773 + _t596*_t772 + _t764;
  const double _t775 = _t147*_t774;
  const double _t776 = (0.1e1 / 0.24e2)*_t730 - 0.1e1 / 0.24e2*_t733;
  const double _t777 = _t775 + _t776;
  const double _t790 = 0.87039999999999995*_t243;
  const double _t791 = _t243*_t258;
  const double _t793 = _hc8[11]*_t792;
  const double _t794 = (0.1e1 / 0.2e1)*_hc8[26]*_t12*_t235*_t254 - _t705 - _t793*tb;
  const double _t795 = my_piecewise3(_t21, 0, _t794);
  const double _t797 = my_piecewise3(_t21, _t794, 0);
  const double _t800 = _t249*_t35;
  const double _t802 = _t220*_t717;
  const double _t803 = -0.1e1 / 0.12e2*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t223 + _t720;
  const double _t804 = -_t803;
  const double _t805 = (0.5e1 / 0.192e3)*_t726;
  const double _t806 = -_t229*_t805 + _t596*_t804 + (0.1e1 / 0.48e2)*_t802;
  const double _t807 = _t147*_t806;
  const double _t808 = _t217*_t729;
  const double _t809 = _t447*_t731;
  const double _t810 = (0.1e1 / 0.48e2)*_t231;
  const double _t811 = _t807 + (0.1e1 / 0.48e2)*_t808 - _t809*_t810;
  const double _t818 = _t243*_t274;
  const double _t819 = _hc8[26]*_t12*_t235*_t254 - _t508*_t695 - _t756;
  const double _t820 = my_piecewise3(_t21, 0, _t819);
  const double _t821 = my_piecewise3(_t21, _t819, 0);
  const double _t825 = _t222*_t373;
  const double _t826 = -0.1e1 / 0.6e1*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t770 + _t825;
  const double _t827 = -_t826;
  const double _t828 = -_t229*_t773 + _t596*_t827 + (0.1e1 / 0.24e2)*_t802;
  const double _t829 = _t147*_t828;
  const double _t830 = (0.1e1 / 0.24e2)*_t809;
  const double _t831 = -_t231*_t830 + (0.1e1 / 0.24e2)*_t808;
  const double _t832 = _t829 + _t831;
  const double _t838 = _hc8[7]*_t837;
  const double _t840 = _t16*_t424 + _t16*_t425;
  const double _t841 = _hc8[23]*_t156*_t16 - _t162 - _t838*_t839 - _t840;
  const double _t842 = my_piecewise3(_t21, 0, _t841);
  const double _t843 = _t167*_t285;
  const double _t844 = my_piecewise3(_t21, _t841, 0);
  const double _t849 = _hc8[5]*_t18;
  const double _t851 = _t18*_t662 + _t18*_t663;
  const double _t852 = _hc8[21]*_t156*_t18 - _t849*_t850 - _t851;
  const double _t853 = my_piecewise3(_t21, 0, _t852);
  const double _t854 = _t167*_t290;
  const double _t855 = my_piecewise3(_t21, _t852, 0);
  const double _t860 = _hc8[23]*_t16*_t235 - _t16*_t504 - _t840;
  const double _t861 = my_piecewise3(_t21, 0, _t860);
  const double _t862 = _t243*_t285;
  const double _t863 = my_piecewise3(_t21, _t860, 0);
  const double _t869 = _hc8[2]*_t868;
  const double _t871 = _hc8[21]*_t18*_t235 - _t241 - _t851 - _t869*_t870;
  const double _t872 = my_piecewise3(_t21, 0, _t871);
  const double _t873 = _t243*_t290;
  const double _t874 = my_piecewise3(_t21, _t871, 0);
  const double _t879 = (_t118 * _t118);
  const double _t880 = _t447*_t879;
  const double _t884 = ((_hc1[0]) * (_hc1[0]));
  const double _t885 = _t381*_t883*_t884;
  const double _t886 = _t343*_t65*_t882*_t885;
  const double _t887 = _t881*_t886;
  const double _t888 = _t880*_t887;
  const double _t889 = (0.1e1 / 0.768e3)*_t888;
  const double _t890 = (0.5e1 / 0.768e3)*_t83 + 0.5e1 / 0.768e3;
  const double _t891 = _t72*_t887;
  const double _t892 = _t146*_t891;
  const double _t893 = (_t258 * _t258);
  const double _t895 = _t255*_t894;
  const double _t897 = (0.1e1 / 0.4e1)*_hc8[16]*_t313*_t896 - 0.1e1 / 0.4e1*_t895;
  const double _t898 = my_piecewise3(_t21, 0, _t897);
  const double _t899 = (_t259 * _t259);
  const double _t900 = my_piecewise3(_t21, _t897, 0);
  const double _t912 = (0.1e1 / 0.384e3)*_t888;
  const double _t913 = (0.5e1 / 0.384e3)*_t83 + 0.5e1 / 0.384e3;
  const double _t914 = (0.1e1 / 0.2e1)*_hc8[16]*_t313*_t896 - 0.1e1 / 0.2e1*_t895;
  const double _t915 = my_piecewise3(_t21, 0, _t914);
  const double _t916 = 0.87039999999999995*_t258;
  const double _t917 = _t258*_t274;
  const double _t918 = my_piecewise3(_t21, _t914, 0);
  const double _t921 = _t267*nb;
  const double _t927 = (0.1e1 / 0.192e3)*_t888;
  const double _t928 = (0.5e1 / 0.192e3)*_t83 + 0.5e1 / 0.192e3;
  const double _t929 = (_t274 * _t274);
  const double _t930 = _hc8[16]*_t313*_t896 - _t895;
  const double _t931 = my_piecewise3(_t21, 0, _t930);
  const double _t932 = (_t275 * _t275);
  const double _t933 = my_piecewise3(_t21, _t930, 0);
  const double _t938 = _hc8[13]*_t16;
  const double _t939 = _t695*_t938;
  const double _t940 = (0.1e1 / 0.2e1)*_t939;
  const double _t941 = my_piecewise3(_t21, 0, _t940);
  const double _t942 = _t258*_t285;
  const double _t943 = my_piecewise3(_t21, _t940, 0);
  const double _t947 = _hc8[11]*_t18;
  const double _t948 = _t695*_t947;
  const double _t949 = (0.1e1 / 0.2e1)*_t948;
  const double _t950 = my_piecewise3(_t21, 0, _t949);
  const double _t951 = _t258*_t290;
  const double _t952 = my_piecewise3(_t21, _t949, 0);
  const double _t956 = my_piecewise3(_t21, 0, _t939);
  const double _t957 = 0.87039999999999995*_t274;
  const double _t958 = _t274*_t285;
  const double _t959 = my_piecewise3(_t21, _t939, 0);
  const double _t963 = my_piecewise3(_t21, 0, _t948);
  const double _t964 = _t274*_t290;
  const double _t965 = my_piecewise3(_t21, _t948, 0);
  const double _t969 = _hc8[7]*_t968;
  const double _t970 = my_piecewise3(_t21, 0, _t969);
  const double _t971 = (_t285 * _t285);
  const double _t972 = my_piecewise3(_t21, _t969, 0);
  const double _t973 = (_t286 * _t286);
  const double _t976 = _t16*_t849;
  const double _t977 = my_piecewise3(_t21, 0, _t976);
  const double _t978 = 0.87039999999999995*_t285;
  const double _t979 = _t285*_t290;
  const double _t980 = my_piecewise3(_t21, _t976, 0);
  const double _t985 = _hc8[2]*_t984;
  const double _t986 = my_piecewise3(_t21, 0, _t985);
  const double _t987 = (_t290 * _t290);
  const double _t988 = my_piecewise3(_t21, _t985, 0);
  const double _t989 = (_t291 * _t291);
  const double _t992 = _hc0[4]*_t6*_t701;
  const double _t995 = (_t167 * _t167 * _t167);
  const double _t996 = 114.94261417235998*_t24;
  const double _t997 = 10.888264756320002*_t26;
  const double _t998 = _t167*_t442;
  const double _t999 = 27.642340881881999*_t23;
  const double _t1000 = 114.94261417235998*_t25;
  const double _t1001 = 6.5329588537920005*_t27;
  const double _t1007 = _hc8[33]*_t199 + _hc8[49]*_t93;
  const double _t1008 = _hc8[28]*_t199;
  const double _t1009 = _hc8[47]*_t93;
  const double _t1010 = _t1008 + _t1009;
  const double _t1011 = -_hc8[25]*_t850 + _hc8[32]*_t156 - _t1010;
  const double _t1012 = _hc8[28]*_t850;
  const double _t1013 = _hc8[29]*_t199 + _hc8[48]*_t93;
  const double _t1014 = _hc8[33]*_t156 - _t1012 - _t1013;
  const double _t1016 = _hc8[48]*_t199 + _hc8[54]*_t93;
  const double _t1017 = -_hc8[47]*_t850 + _hc8[49]*_t156 - _t1016;
  const double _t1018 = _hc8[26]*_t485 + _hc8[45]*_t297;
  const double _t1019 = _hc8[26]*_t302;
  const double _t1020 = _hc8[15]*_t850;
  const double _t1021 = _hc8[18]*_t199;
  const double _t1022 = _hc8[43]*_t93;
  const double _t1023 = _t1021 + _t1022;
  const double _t1024 = _hc8[28]*_t156 - _t1020 - _t1023;
  const double _t1025 = _hc8[18]*_t850;
  const double _t1026 = _hc8[19]*_t199 + _hc8[44]*_t93;
  const double _t1027 = _hc8[13]*_t1015;
  const double _t1028 = _hc8[43]*_t850;
  const double _t1029 = _hc8[44]*_t199 + _hc8[53]*_t93;
  const double _t1030 = _hc8[48]*_t156 - _t1028 - _t1029;
  const double _t1031 = _hc8[16]*_t485 + _hc8[41]*_t297;
  const double _t1032 = _hc8[23]*_t302;
  const double _t1033 = _hc8[15]*_t199;
  const double _t1034 = _hc8[40]*_t93;
  const double _t1035 = _t1033 + _t1034;
  const double _t1036 = _hc8[43]*_t199;
  const double _t1037 = _hc8[52]*_t93;
  const double _t1038 = _t1036 + _t1037;
  const double _t1039 = -_hc8[40]*_t850 + _hc8[47]*_t156 - _t1038;
  const double _t1040 = _hc8[38]*_t297;
  const double _t1041 = _hc8[13]*_t485 + _t1040;
  const double _t1042 = _hc8[53]*_t199 + _hc8[55]*_t93;
  const double _t1043 = _hc8[41]*_t485 + _hc8[50]*_t297;
  const double _t1045 = _t1044*_t163;
  const double _t1047 = _hc8[35]*_t1046;
  const double _t1048 = _t1045 + _t1047;
  const double _t1049 = _hc8[20]*_t1006 - 0.440e3 / 0.27e2*_hc8[4]*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1048 + (0.56e2 / 0.9e1)*_t135*_t14*_t432 + _t156*(_hc8[23]*_t1015 + _hc8[30]*_t302 - _t1011*_t850 - _t1014*_t199 - _t1017*_t93 + _t1018 + _t156*(-_hc8[32]*_t850 + _hc8[34]*_t156 - _t1007)) - _t199*(_t1014*_t156 + _t1019 - _t1024*_t850 + _t1027 - _t1030*_t93 + _t1031 - _t199*(_hc8[29]*_t156 - _t1025 - _t1026)) + (0.4e1 / 0.9e1)*_t3*_t438*_t5*_t74 + 0.2e1*_t302*_t422 + (0.80e2 / 0.9e1)*_t427*_t433*ta - _t850*(_hc8[7]*_t1015 + _t1011*_t156 - _t1024*_t199 + _t1032 - _t1039*_t93 + _t1041 - _t850*(_hc8[25]*_t156 - _hc8[9]*_t850 - _t1035)) - _t93*(_hc8[38]*_t1015 + _hc8[45]*_t302 + _t1017*_t156 - _t1030*_t199 - _t1039*_t850 + _t1043 - _t93*(-_hc8[52]*_t850 + _hc8[54]*_t156 - _t1042));
  const double _t1050 = my_piecewise3(_t21, 0, _t1049);
  const double _t1069 = _t204*_t463;
  const double _t1076 = _t191*_t194;
  const double _t1088 = _t193*_t198;
  const double _t1100 = _t1099*_t194;
  const double _t1101 = _hc0[4]*_t1046;
  const double _t1102 = -_t1101;
  const double _t1103 = _hc0[5]*_t297;
  const double _t1104 = -_hc0[8]*_t93;
  const double _t1105 = _hc0[6]*_t156 + _t1104;
  const double _t1106 = -_hc0[6]*_t93;
  const double _t1107 = _hc0[7]*_t297;
  const double _t1108 = -_hc0[9]*_t93;
  const double _t1110 = (_t311 * _t311 * _t311);
  const double _t1111 = _hc0[4]*_t1109;
  const double _t1112 = -0.1e1 / 0.18e2*_t327;
  const double _t1113 = _hc0[5]*_t96;
  const double _t1114 = -0.2e1*_t324 - 0.4e1*_t326 - 0.2e1*_t340 + _t61*_t62*_t65*(-_t1111 + _t12*_t3*_t5*(_t1112 + (0.1e1 / 0.3e1)*_t1113) - 0.2e1*_t331 - 0.2e1*_t333);
  const double _t1115 = (0.1e1 / (_t116 * _t116 * _t116));
  const double _t1116 = _t343*_t559;
  const double _t1117 = _t1116*_t112;
  const double _t1130 = _t107*_t337;
  const double _t1131 = _t337*_t338;
  const double _t1133 = -_t329*_t92 + _t334;
  const double _t1135 = _hc0[0]*_t66/pow(_t59, 0.6e1);
  const double _t1136 = _t1135*_t339;
  const double _t1137 = -0.2e1 / 0.27e2*_hc0[7]*_t12*_t3*_t5;
  const double _t1139 = _hc0[7]*_t1138;
  const double _t1140 = -0.1e1 / 0.216e3*_hc0[9]*_t12*_t3*_t5;
  const double _t1141 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t1142 = _hc0[6]*_t96;
  const double _t1144 = -0.1e1 / 0.36e2*_hc0[8]*_t12*_t3*_t5;
  const double _t1145 = _t110*_t1129 - _t1130*(-0.2e1*_t317 - 0.2e1*_t321) - 0.2e1*_t1131*_t323 - 0.3e1*_t1132*_t98 - 0.3e1*_t1133*_t1134 - _t1136*(-0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t105) - 0.3e1*_t323*_t325 + _t61*_t62*_t65*(-_hc0[1]*_t1081 - _t1102 + _t12*_t3*_t5*(_t1139 + _t1143*(_t1104 + _t1142) + _t304*_t330 + _t92*(-_t1140 - _t1141*_t96)) + _t3*_t5*_t74*(-0.4e1 / 0.9e1*_t1113 - _t1137) - 0.2e1*_t330*_t332 - _t96*(_hc0[2]*_t330 + _t1103 + _t92*(-0.1e1 / 0.6e1*_t1142 - _t1144) + _t96*(_hc0[3]*_t96 + _t1106)));
  const double _t1146 = _t13*_t765;
  const double _t1147 = _t13*_t767 + _t13*_t769;
  const double _t1148 = _t1146 + _t1147 - _t13*_t361*_t389*_t79;
  const double _t1149 = _t1115*_t345;
  const double _t1150 = _t1149*_t342;
  const double _t1151 = _t1115*_t344;
  const double _t1152 = (0.1e1 / 0.16e2)*_t350;
  const double _t1153 = _t1151*_t1152;
  const double _t1154 = (0.7e1 / 0.9e1)*_t390;
  const double _t1156 = _t1155*_t394;
  const double _t1157 = _t356*_t362;
  const double _t1158 = _t360*_t373;
  const double _t1159 = _t373*_t71;
  const double _t1160 = _t1159*_t341;
  const double _t1161 = (0.1e1 / 0.3e1)*_t136*_t74;
  const double _t1162 = _t1161*_t365;
  const double _t1163 = _t1162*_t360;
  const double _t1164 = _t362*_t371;
  const double _t1165 = _t1155*_t581;
  const double _t1166 = (0.7e1 / 0.9e1)*_t399;
  const double _t1167 = _t1161*_t127*_t589;
  const double _t1168 = (0.1e1 / 0.6e1)*_t380;
  const double _t1169 = (0.7e1 / 0.18e2)*_t130*_t381;
  const double _t1170 = (0.35e2 / 0.27e2)*_t386;
  const double _t1171 = _t1168*_t81 + _t1169*_t13 + _t1170*_t13;
  const double _t1172 = _t13*_t571;
  const double _t1173 = _t1172*_t354;
  const double _t1176 = _t137*_t356;
  const double _t1179 = (_t113 * _t113 * _t113)/(_t68 * _t68 * _t68 * _t68);
  const double _t1180 = (0.1e1 / 0.2e1)*_hc1[0]*_t1178*_t1179;
  const double _t1181 = _t360*_t365;
  const double _t1182 = _t129*_t13;
  const double _t1183 = (0.1e1 / 0.4e1)*_t1182*_t131;
  const double _t1184 = _t122*_t564;
  const double _t1185 = _t1178*_t380;
  const double _t1186 = _t128*_t13;
  const double _t1187 = _t1186*_t369;
  const double _t1188 = _t1134*_t1187;
  const double _t1189 = (0.7e1 / 0.6e1)*_t399;
  const double _t1190 = _t1175*_t137;
  const double _t1191 = _t382*_t396;
  const double _t1192 = _t13*_t136*_t384;
  const double _t1193 = _t1192*_t396;
  const double _t1196 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t1197 = _t1196*_t122;
  const double _t1198 = _hc1[0]*_t1194;
  const double _t1199 = _hc1[0]*_t1177;
  const double _t1205 = _t1175*_t135*_t380*_t73*_t75*_t78 + (0.35e2 / 0.36e2)*_t1203*_t13*_t130 + (0.455e3 / 0.162e3)*_t1204*_t13*_t385 - 0.1e1 / 0.12e2*_t13*_t65*_t71*_t72*_t74*_t75*_t77*(-_hc1[4]*_t1046 - 0.2e1 / 0.27e2*_hc1[7]*_t1201 + _t12*_t3*_t5*(-_hc1[7]*_t1138 - _hc1[9]*_t1202));
  const double _t1206 = _t144*_t604;
  const double _t1207 = _t407*_t408;
  const double _t1208 = _t106*_t409;
  const double _t1209 = (0.1e1 / 0.2e1)*_t344;
  const double _t1210 = (0.1e1 / (_t145 * _t145 * _t145));
  const double _t1211 = _t1210*_t88;
  const double _t1212 = _t1211*_t448;
  const double _t1213 = _t150*_t496;
  const double _t1214 = _t143*_t604;
  const double _t1215 = _t126*_t409;
  const double _t1216 = _t106*_t411;
  const double _t1217 = _t149*_t261;
  const double _t1218 = _t1217*_t407;
  const double _t1219 = _hc0[1]*_t1006 - 0.3e1*_t106*_t1213 + _t1102 + _t1109*_t309 + _t1129*_t151 + _t1206*_t403 + _t1207*((0.1e1 / 0.2e1)*_t102 + (0.1e1 / 0.2e1)*_t105) + _t1208*_t353 - _t1212*(0.2e1*_t115 - _t1209*_t558) + 0.2e1*_t1214*_t404 + 0.2e1*_t1215*_t322 + 0.3e1*_t1216*_t404 + 0.3e1*_t1218*_t144 + _t147*(-_t1110*_t114 - _t1114*_t115 + (0.1e1 / 0.64e2)*_t1115*_t118*(_t349 * _t349 * _t349)*_t68 - 0.3e1 / 0.4e1*_t1117*_t342 - 0.3e1 / 0.16e2*_t1117*_t350 + (0.3e1 / 0.4e1)*_t112*_t113*_t117*_t118*_t402 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t142*_t312 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t142*_t341 - _t114*_t1145 - _t1148*_t1150 - _t1148*_t1153 - _t115*_t341 - _t1153*_t141 + (0.1e1 / 0.4e1)*_t117*_t118*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t107*_t108*_t13*_t354*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t127*_t13*_t335*_t338*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t323*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1110*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1114*_t112*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t112*_t113*_t121*_t127*_t13*_t135*_t61*_t65*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t341*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t312*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t341*_t65*_t71*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t127*_t13*_t312*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77*(-0.2e1*_t111 + _t61*_t62*_t65*(-_t295 - 0.2e1*_t97)) + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1121 - _t1128) + (0.1e1 / 0.4e1)*_hc1[4]*_t112*_t113*_t121*_t127*_t13*_t131*_t32*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t312*_t32*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t341*_t62*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 - _t1110*_t1180 - _t1110*_t348 - _t1114*_t125 - _t1145*_t348 - _t1173*_t1174 - _t1174*_t1188 - _t1175*_t1176 - _t1175*_t1191 - _t1181*_t1183 - _t1181*_t1189 - _t1184*_t1185 - _t1184*_t1198*_t354 - _t1184*_t1199*_t1200*_t127 - _t1190*_t371 - 0.35e2 / 0.18e2*_t1193 - _t1195*_t1197*_t312 - _t1195*_t1197*_t341 - _t1205 - _t125*_t341 + (0.1e1 / 0.4e1)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77) + (0.1e1 / 0.2e1)*_t118*_t141*_t343*_t402*_t68 - 0.1e1 / 0.4e1*_t118*_t142*_t343*_t402*_t68 - _t402*_t565 - _t565*(-_t1154*_t13 - _t1156*_t13 + _t1157*_t13 - _t1158*_t13 - _t1160*_t13 + _t1163*_t13 + _t1164*_t13 + _t1165*_t13 + _t1166*_t396 - _t1167*_t13 + _t1171)) + _t156*(_hc0[2]*_t302 + _t1103 - _t1105*_t93 + _t156*(_hc0[3]*_t156 + _t1106)) + 0.2e1*_t302*_t306 + 0.3e1*_t322*_t412 - _t93*(_hc0[5]*_t302 + _t1105*_t156 + _t1107 - _t93*(_hc0[8]*_t156 + _t1108));
  const double _t1223 = 9.2141136272939992*_t416;
  const double _t1224 = _t243*_t416;
  const double _t1225 = 1.7407999999999999*_t514;
  const double _t1226 = _t167*_t514;
  const double _t1227 = 18.428227254587998*_t23;
  const double _t1228 = 76.628409448239992*_t25;
  const double _t1229 = 4.3553059025280003*_t27;
  const double _t1230 = _t243*_t442;
  const double _t1233 = _hc8[24]*_t1232;
  const double _t1234 = _hc8[32]*_t235 - _t1010 - _t1233;
  const double _t1235 = _hc8[23]*_t301;
  const double _t1236 = _hc8[8]*_t1232;
  const double _t1237 = _hc8[14]*_t1232;
  const double _t1238 = _hc8[28]*_t235 - _t1023 - _t1237;
  const double _t1239 = _hc8[39]*_t1232;
  const double _t1240 = _hc8[47]*_t235 - _t1038 - _t1239;
  const double _t1241 = _t1041 - _t1238*_t199 - _t1240*_t93;
  const double _t1242 = -_hc8[46]*_t1232 + _hc8[49]*_t235 - _t1016;
  const double _t1243 = _hc8[42]*_t1232;
  const double _t1244 = _hc8[48]*_t235 - _t1029 - _t1243;
  const double _t1245 = _t1043 - _t1244*_t199 - _t93*(-_hc8[51]*_t1232 + _hc8[54]*_t235 - _t1042);
  const double _t1246 = _hc8[27]*_t1232;
  const double _t1247 = _hc8[33]*_t235 - _t1013 - _t1246;
  const double _t1248 = _hc8[17]*_t1232;
  const double _t1249 = _t1031 - _t1244*_t93 - _t199*(_hc8[29]*_t235 - _t1026 - _t1248);
  const double _t1250 = -_hc8[31]*_t1232 + _hc8[34]*_t235 - _t1007;
  const double _t1251 = _t1018 - _t1242*_t93 - _t1247*_t199;
  const double _t1252 = _hc8[20]*_t1231 + _t1015*_t505 - _t1045 - _t1047 + _t156*(_hc8[30]*_t301 - _t1234*_t850 + _t1250*_t156 + _t1251) - _t199*(_hc8[26]*_t301 - _t1238*_t850 + _t1247*_t156 + _t1249) + _t297*_t438 + _t297*_t511 + _t301*_t422 + _t302*_t502 + _t432*_t485 + _t485*_t509 - _t850*(_t1234*_t156 + _t1235 + _t1241 - _t850*(_hc8[25]*_t235 - _t1035 - _t1236)) - _t93*(_hc8[45]*_t301 - _t1240*_t850 + _t1242*_t156 + _t1245);
  const double _t1253 = my_piecewise3(_t21, 0, _t1252);
  const double _t1255 = 0.2e1*_t516;
  const double _t1263 = 0.8e1*_t193*_t31*_t46;
  const double _t1267 = _hc3[2]*_t234;
  const double _t1268 = _hc2[2]*_t211;
  const double _t1272 = _t1099*_t250;
  const double _t1273 = _hc0[3]*_t235 + _t1106;
  const double _t1274 = _hc0[6]*_t235 + _t1104;
  const double _t1275 = -_t1274*_t93;
  const double _t1276 = _hc0[2]*_t301 + _t1103;
  const double _t1277 = _t1107 - _t93*(_hc0[8]*_t235 + _t1108);
  const double _t1278 = _hc0[1]*_t1266;
  const double _t1279 = _hc0[5]*_t211;
  const double _t1280 = _t1111 - _t12*_t3*_t5*(_t1112 + (0.1e1 / 0.3e1)*_t1279);
  const double _t1281 = -0.2e1*_t544 - 0.2e1*_t546 - 0.2e1*_t548 - 0.2e1*_t556 + _t61*_t62*_t65*(-_t1278 - _t1280 - 0.2e1*_t552);
  const double _t1282 = _t1116*_t220;
  const double _t1283 = (0.1e1 / 0.4e1)*_t563;
  const double _t1284 = (0.1e1 / 0.2e1)*_t112;
  const double _t1285 = (0.1e1 / 0.2e1)*_t557;
  const double _t1286 = (0.1e1 / 0.16e2)*_t1151;
  const double _t1287 = _t1286*_t229;
  const double _t1288 = _t13*_t825;
  const double _t1289 = _t1147 + _t1288 - _t13*_t362*_t567;
  const double _t1290 = (0.1e1 / 0.64e2)*_t1151;
  const double _t1291 = (0.1e1 / 0.8e1)*_t229;
  const double _t1292 = _t1291*_t142;
  const double _t1293 = _t142*_t228;
  const double _t1294 = _t1116*_t1293;
  const double _t1300 = _t1299*_t98;
  const double _t1302 = _t298 - _t549*_t92;
  const double _t1303 = _t1302 + _t553;
  const double _t1305 = -0.1e1 / 0.27e2*_hc0[7]*_t12*_t3*_t5;
  const double _t1306 = _hc0[6]*_t211;
  const double _t1307 = _t1104 + _t1306;
  const double _t1308 = _t1139 + _t92*(-_t1140 - _t1141*_t211);
  const double _t1309 = _hc0[3]*_t211 + _t1106;
  const double _t1310 = _t92*(-_t1144 - 0.1e1 / 0.6e1*_t1306);
  const double _t1311 = _t110*_t1297 - _t1130*(-0.2e1*_t539 - 0.2e1*_t541) - _t1131*_t543 - _t1132*_t213 - _t1133*_t545 - 0.2e1*_t1134*_t1303 - _t1136*_t1304 - _t1298*_t325 - _t1300*_t1301 - _t323*_t547 - _t323*_t555 + _t61*_t62*_t65*(-_hc0[1]*_t1265 - _t1102 + _t12*_t3*_t5*((0.1e1 / 0.3e1)*_hc0[5]*_t184*_t9 + _t1143*_t1307 + _t1308) + _t3*_t5*_t74*(-0.2e1 / 0.9e1*_t1113 - _t1305) + _t3*_t5*_t74*(-0.2e1 / 0.9e1*_t1279 - _t1305) - _t301*_t332 - _t330*_t551 - _t96*(_t1276 + _t1309*_t96 + _t1310));
  const double _t1312 = _t229*_t352;
  const double _t1313 = _t228*_t346;
  const double _t1314 = _t595*_t715;
  const double _t1315 = _t362*_t577;
  const double _t1316 = _t1159*_t557;
  const double _t1317 = _t362*_t580;
  const double _t1318 = _t372*_t645;
  const double _t1319 = _t13*_t1318;
  const double _t1320 = _t374*_t590;
  const double _t1321 = _t1162*_t593;
  const double _t1322 = _t141*_t346;
  const double _t1324 = _t1168*_t1177;
  const double _t1325 = _t13*_t397;
  const double _t1326 = (0.1e1 / 0.12e2)*_t1177*_t380;
  const double _t1328 = _t382*_t583;
  const double _t1329 = _t1192*_t583;
  const double _t1330 = (0.1e1 / 0.2e1)*_t220;
  const double _t1331 = _t1179*_t1199;
  const double _t1332 = -0.2e1*_t219 + _t61*_t62*_t65*(-0.2e1*_t212 - _t295);
  const double _t1333 = _t13*_t372;
  const double _t1334 = _t373*_t576;
  const double _t1336 = _t1335*_t557;
  const double _t1337 = _t122*_t588;
  const double _t1339 = _t112*_t1338;
  const double _t1340 = _t13*_t374;
  const double _t1341 = _t365*_t593;
  const double _t1342 = -0.7e1 / 0.18e2*_hc1[0]*_t112*_t113*_t121*_t13*_t135*_t220*_t65*_t71*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t112*_t113*_t121*_t13*_t135*_t226*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t113*_t121*_t127*_t13*_t135*_t220*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t113*_t121*_t13*_t135*_t557*_t65*_t71*_t75*_t77 - 0.1e1 / 0.12e2*_hc1[4]*_t112*_t113*_t121*_t13*_t131*_t220*_t32*_t62*_t65*_t71 - 0.1e1 / 0.12e2*_hc1[4]*_t112*_t113*_t121*_t13*_t131*_t226*_t32*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t121*_t127*_t13*_t131*_t220*_t32*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t557*_t62*_t65*_t71 + _t1155*_t1182*_t1341 + _t1166*_t1341 + _t1172*_t392*_t576 + _t1187*_t392*_t545 + _t1205 + _t400*_t577 + _t400*_t580;
  const double _t1343 = _t217*_t411;
  const double _t1344 = _t230*_t604;
  const double _t1346 = 0.2e1*_t221;
  const double _t1347 = -_t1209*_t562 + _t1346;
  const double _t1349 = 0.2e1*_t597;
  const double _t1351 = 0.2e1*_t1217*_t1350;
  const double _t1352 = _t106*_t447;
  const double _t1354 = _hc0[1]*_t1231 + _t1102 - _t1206*_t597 + _t1207*_t1345 + _t1208*_t575 - _t1212*_t1347 - _t1213*_t217 + _t1214*_t597 + _t1215*_t542 + _t1216*_t1349 + _t1218*_t231 + _t1297*_t151 + _t1343*_t404 + _t1344*_t404 + _t1348*_t412 + _t1351*_t144 + _t1352*_t1353*_t605 + _t147*(-_t1116*_t342*_t561 - _t1117*_t1292 - _t114*_t1311 - _t115*_t1281 - _t1150*_t1289 - _t1152*_t1282 - _t1153*_t1289 + _t1283*_t312 + _t1283*_t341 + _t1284*_t1294 + _t1284*_t1314 + _t1284*_t220*_t560 + _t1285*_t560 + _t1287*_t342 + _t1290*_t229*_t350 - _t1312*_t402 + _t1313*_t402 + _t1322*_t595 - _t221*_t312 - _t221*_t341 + _t402*_t561*_t715 - _t565*(-_t1146*_t220 + _t1171 + _t13*_t1315 - _t13*_t1316 + _t13*_t1317 - _t13*_t1320 + _t13*_t1321 - _t1319 + _t401 + _t650) - _t566*_t595 + _t596*((0.1e1 / 0.12e2)*_hc1[0]*_t107*_t108*_t13*_t576*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t127*_t13*_t335*_t554*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t543*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t13*_t218*_t354*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t112*_t113*_t121*_t127*_t13*_t135*_t61*_t65*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t112*_t127*_t13*_t220*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t1281*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t312*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t341*_t65*_t71*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1332*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t341*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t226*_t312*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1295 - _t1296) + (0.1e1 / 0.12e2)*_hc1[4]*_t112*_t113*_t121*_t127*_t13*_t131*_t32*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t312*_t32*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t341*_t62*_t65*_t71 + (0.7e1 / 0.18e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1173*_t132 - _t1176*_t1323 - _t1181*_t1325 - _t1181*_t400 - _t1188*_t132 - _t1191*_t1327 - 0.35e2 / 0.27e2*_t1193 - _t1200*_t123*_t127*_t13*_t220 - _t125*_t1281 + (0.1e1 / 0.6e1)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t13*_t354*_t591 - _t1311*_t348 - _t1323*_t1328 - _t1324*_t396 - _t1326*_t583 - 0.35e2 / 0.54e2*_t1329 - _t1330*_t1331*_t360 - _t1333*_t1334 - _t1336*_t374 - _t1337*_t312*_t61 - _t1337*_t341*_t61 - _t1339*_t1340 - _t1342 - _t220*_t376 - _t224*_t312 - _t224*_t341 - _t371*_t586)) + _t156*(_t1273*_t156 + _t1275 + _t1276) + _t297*_t309 + _t297*_t609 + _t301*_t306 + _t302*_t535 + _t322*_t602 + _t322*_t607 - _t93*(_hc0[5]*_t301 + _t1274*_t156 + _t1277);
  const double _t1360 = 9.2141136272939992*_t660;
  const double _t1361 = _t167*_t660;
  const double _t1362 = _t243*_t514;
  const double _t1363 = _t167*_t670;
  const double _t1364 = _hc8[46]*_t93;
  const double _t1365 = _hc8[27]*_t199;
  const double _t1366 = -_hc8[22]*_t1232 + _hc8[31]*_t235 - _t1364 - _t1365;
  const double _t1368 = _hc8[21]*_t1367 + _hc8[30]*_t614 - _t1232*_t1366 + _t1250*_t235 + _t1251;
  const double _t1369 = _hc8[23]*_t614;
  const double _t1370 = _hc8[39]*_t93;
  const double _t1371 = _hc8[14]*_t199;
  const double _t1372 = _hc8[5]*_t1367;
  const double _t1373 = _hc8[26]*_t614;
  const double _t1374 = _hc8[12]*_t1232;
  const double _t1375 = _hc8[42]*_t93;
  const double _t1376 = _hc8[17]*_t199;
  const double _t1377 = _hc8[27]*_t235 - _t1374 - _t1375 - _t1376;
  const double _t1378 = _hc8[11]*_t1367;
  const double _t1379 = _hc8[51]*_t93;
  const double _t1380 = _hc8[42]*_t199;
  const double _t1381 = -_hc8[37]*_t1232 + _hc8[46]*_t235 - _t1379 - _t1380;
  const double _t1382 = _t1048 - 0.56e2 / 0.9e1*_t135*_t14*_t509 + _t199*(-_t1232*_t1377 + _t1247*_t235 + _t1249 + _t1373 + _t1378) - 0.4e1 / 0.9e1*_t3*_t5*_t511*_t74 + _t93*(_hc8[36]*_t1367 + _hc8[45]*_t614 - _t1232*_t1381 + _t1242*_t235 + _t1245);
  const double _t1383 = -_hc8[20]*_t1005 - _hc8[20]*_t185 + _t1368*_t156 - _t1382 + 0.4e1*_t184*_t502*_t9 - _t850*(-_t1232*(_hc8[24]*_t235 - _hc8[6]*_t1232 - _t1370 - _t1371) + _t1234*_t235 + _t1241 + _t1369 + _t1372);
  const double _t1384 = my_piecewise3(_t21, 0, _t1383);
  const double _t1386 = _t523*na;
  const double _t1387 = _t204*_t677;
  const double _t1388 = _t248*_t250;
  const double _t1391 = _hc0[2]*_t614 + _t1103 + _t1273*_t235 + _t1275;
  const double _t1392 = _hc0[1]*_t185;
  const double _t1393 = _hc0[1]*_t1005;
  const double _t1394 = (0.1e1 / 0.4e1)*_t560;
  const double _t1401 = _t1299*_t213;
  const double _t1402 = _t1302 + _t629;
  const double _t1403 = _t1135*_t1304;
  const double _t1404 = -_t1137 - 0.4e1 / 0.9e1*_t1279;
  const double _t1405 = (0.1e1 / 0.6e1)*_t1307*_t211 + _t1308 + _t304*_t626;
  const double _t1406 = _hc0[2]*_t626 + _t1103 + _t1309*_t211 + _t1310;
  const double _t1407 = -_t107*_t1403*_t554 + _t110*_t1399 - _t1130*_t1400 - _t1134*_t1402 - _t1298*_t547 - _t1298*_t555 - _t1300*_t218 - _t1301*_t1401 - _t1303*_t625 - _t325*_t623 + _t61*_t62*_t65*(_t1101 - _t1266*_t551 + _t1392 + _t1393 + _t1404*_t296 + _t1405*_t92 - _t1406*_t96);
  const double _t1408 = _t1149*_t1289;
  const double _t1409 = -_t651;
  const double _t1410 = _t1172*_t636;
  const double _t1411 = _t365*_t641;
  const double _t1412 = _t1186*_t226*_t545*_t72;
  const double _t1413 = _t226*_t643;
  const double _t1414 = _t123*_t1335;
  const double _t1415 = _t1345*_t408;
  const double _t1416 = _t150*_t691;
  const double _t1417 = _t1211*_t1347;
  const double _t1418 = _t447*_t600;
  const double _t1419 = _t1102 + _t1109*_t609 - _t93*(_hc0[5]*_t614 + _t1274*_t235 + _t1277);
  const double _t1420 = -_t106*_t1416 + _t1206*_t652 + _t1208*_t635 + _t1216*_t653 + _t1217*_t225*_t600 + _t1266*_t535 + _t1343*_t1349 + _t1344*_t1349 + _t1348*_t607 + _t1350*_t1415 + _t1351*_t231 + _t1353*_t1418*_t230 + _t1391*_t156 - _t1392 - _t1393 + _t1399*_t151 + _t1417*_t605 + _t1419 + _t147*(-_t1116*_t564*_t632 - 0.1e1 / 0.16e2*_t1117*_t634 - _t114*_t1407 - _t115*_t618 - _t115*_t631 - _t1282*_t1292 + _t1284*_t220*_t563 + _t1285*_t563 + _t1286*_t142*_t632 - _t1287*_t1289*_t142 + _t1290*_t142*_t634 - _t1291*_t351*_t595 + _t1293*_t1408 + _t1294*_t1330 + _t1314*_t1330 - _t1346*_t557 + _t1394*_t618 + _t1394*_t631 + _t1409*_t566 + (0.1e1 / 0.2e1)*_t228*_t351*_t595 + _t564*_t651*_t715 - _t565*_t651 + _t596*((0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t623*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t108*_t13*_t218*_t576*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t1332*_t220*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t112*_t13*_t220*_t226*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t363*_t364*_t618*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t363*_t364*_t631*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t220*_t226*_t61*_t65*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t618*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t631*_t65*_t71*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t127*_t13*_t218*_t335*_t554*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t127*_t13*_t363*_t364*_t61*_t618*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t220*_t363*_t364*_t557*_t65*_t71*_t74*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1395 - _t1398) + (0.1e1 / 0.12e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t220*_t226*_t32*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t618*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t62*_t631*_t65*_t71 + (0.7e1 / 0.36e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1191*_t1323 - 0.35e2 / 0.54e2*_t1193 - _t123*_t1333*_t636 - _t125*_t618 - _t125*_t631 + (0.1e1 / 0.12e2)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t127*_t1414*_t618 - _t127*_t1414*_t631 - _t1284*_t1331*_t641 - _t1288*_t557 - _t13*_t1334*_t590 + (0.1e1 / 0.6e1)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t1319*_t220 - _t132*_t1410 - _t132*_t1412 - _t1324*_t583 - _t1325*_t1411 - _t1326*_t396 - _t1327*_t1328 - 0.35e2 / 0.27e2*_t1329 - _t1336*_t645 - _t1337*_t1339 - _t1338*_t1340*_t220 - _t1342 - _t1407*_t348 - _t1411*_t400 - _t1413*_t586 - _t586*_t637)) + _t412*_t622 + _t542*_t657;
  const double _t1421 = -_t609*_t993 + _t992;
  const double _t1422 = (_t243 * _t243 * _t243);
  const double _t1423 = _t243*_t670;
  const double _t1425 = _hc8[36]*_t297;
  const double _t1426 = _hc8[21]*_t614;
  const double _t1427 = _hc8[37]*_t93;
  const double _t1428 = _hc8[12]*_t199;
  const double _t1429 = -0.440e3 / 0.27e2*_hc8[1]*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t1424 - _t1232*(_hc8[11]*_t485 + _hc8[2]*_t1367 - _t1232*(_hc8[22]*_t235 - _hc8[3]*_t1232 - _t1427 - _t1428) + _t1366*_t235 - _t1377*_t199 - _t1381*_t93 + _t1425 + _t1426) + _t1368*_t235 - _t1382 + 0.2e1*_t502*_t614 + (0.80e2 / 0.9e1)*_t664*_t666*tb;
  const double _t1430 = my_piecewise3(_t21, 0, _t1429);
  const double _t1435 = (_t617 * _t617 * _t617);
  const double _t1436 = -0.4e1*_t213*_t545 + _t61*_t62*_t65*(-_t1280 - 0.2e1*_t627 - 0.2e1*_t628) - 0.2e1*_t624 - 0.2e1*_t630;
  const double _t1440 = _t110*_t1439 - _t1400*_t218*_t337 - 0.3e1*_t1401*_t218 - 0.3e1*_t1402*_t545 - _t1403*_t218*_t554 - 0.3e1*_t547*_t623 - 0.2e1*_t555*_t623 + _t61*_t62*_t65*(-_hc0[1]*_t1433 - _t1102 + _t12*_t1405*_t3*_t5 + _t1404*_t3*_t5*_t74 - _t1406*_t211 - 0.2e1*_t551*_t626);
  const double _t1441 = _t1286*_t634;
  const double _t1442 = (0.7e1 / 0.9e1)*_t568;
  const double _t1443 = _t1155*_t572;
  const double _t1444 = _t362*_t637;
  const double _t1445 = _t1159*_t618;
  const double _t1446 = _t1159*_t631;
  const double _t1447 = _t1162*_t641;
  const double _t1448 = _t1413*_t362;
  const double _t1449 = _t1155*_t584;
  const double _t1450 = _t122*_t226;
  const double _t1451 = _t1161*_t1450*_t590;
  const double _t1452 = _t122*_t561;
  const double _t1453 = _t1196*_t1450;
  const double _t1454 = _t231*_t604;
  const double _t1456 = _hc0[1]*_t1424 + 0.3e1*_t1217*_t1455*_t231 + 0.3e1*_t1343*_t653 + 0.2e1*_t1344*_t653 + _t1391*_t235 + _t1415*_t1455 - 0.3e1*_t1416*_t217 - _t1417*_t675 + _t1419 + _t1439*_t151 + _t1454*_t652 + _t147*((0.1e1 / 0.64e2)*_t1115*_t118*(_t633 * _t633 * _t633)*_t68 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t220*_t651 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t229*_t618 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t229*_t631 - _t114*_t1435 - _t114*_t1440 + (0.1e1 / 0.4e1)*_t117*_t118*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t108*_t13*_t218*_t636*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t13*_t226*_t623*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t113*_t121*_t13*_t135*_t220*_t226*_t61*_t65*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t618*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t631*_t65*_t71*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1332*_t363*_t364*_t618*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1435*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1436*_t220*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t218*_t226*_t335*_t554*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t363*_t364*_t631*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t226*_t363*_t364*_t61*_t618*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1437 - _t1438) + (0.1e1 / 0.4e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t220*_t226*_t32*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t618*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t62*_t631*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1174*_t1410 - _t1174*_t1412 - _t1175*_t1328 - _t1180*_t1435 - _t1183*_t1411 - _t1185*_t1452 - _t1189*_t1411 - _t1190*_t1413 - _t1190*_t637 - _t1194*_t1453*_t618 - _t1194*_t1453*_t631 - _t1198*_t1452*_t636 - _t1199*_t1338*_t1452*_t226 - _t1205 + (0.1e1 / 0.4e1)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - 0.35e2 / 0.18e2*_t1329 - _t1435*_t348 - _t1436*_t224 - _t1440*_t348 - _t224*_t631) + (0.1e1 / 0.4e1)*_t118*_t1409*_t229*_t343*_t68 + (0.1e1 / 0.2e1)*_t118*_t228*_t343*_t651*_t68 - 0.3e1 / 0.4e1*_t1282*_t632 - 0.3e1 / 0.16e2*_t1282*_t634 - _t1289*_t1441 - _t1312*_t651 - _t1312*(_t1166*_t583 + _t1171 - _t13*_t1442 - _t13*_t1443 + _t13*_t1444 - _t13*_t1445 - _t13*_t1446 + _t13*_t1447 + _t13*_t1448 + _t13*_t1449 - _t13*_t1451) - _t1408*_t632 - _t1436*_t221 - _t1441*_t228 - _t221*_t631) + _t217*_t409*_t635 + 0.2e1*_t535*_t614 + 0.3e1*_t602*_t622 + 0.2e1*_t607*_t622;
  const double _t1457 = _t258*_t416;
  const double _t1458 = 1.7407999999999999*_t167;
  const double _t1459 = _t167*_t707;
  const double _t1460 = _t258*_t442;
  const double _t1463 = _hc8[26]*_t739 + _hc8[29]*_t735 + _hc8[48]*_t741;
  const double _t1464 = _hc8[15]*_t695;
  const double _t1466 = _hc8[18]*_t735;
  const double _t1467 = _hc8[43]*_t741;
  const double _t1468 = _hc8[13]*_t739 + _t1466 + _t1467;
  const double _t1469 = _hc8[16]*_t739 + _hc8[19]*_t735 + _hc8[44]*_t741;
  const double _t1470 = _t1019*_t695;
  const double _t1471 = _hc8[41]*_t739 + _hc8[44]*_t735 + _hc8[53]*_t741;
  const double _t1473 = _hc8[16]*_t381;
  const double _t1475 = _t131*_t754;
  const double _t1476 = (0.14e2 / 0.9e1)*_t1473 + _t1474*_t700 + (0.1e1 / 0.9e1)*_t1475;
  const double _t1477 = _hc8[13]*_t1472*_t433*ta + (0.1e1 / 0.2e1)*_t1470 + _t1476 + _t156*(-_hc8[28]*_t1462 + (0.1e1 / 0.2e1)*_hc8[33]*_t12*_t156*_t254 - _t1463) - _t199*(-_hc8[18]*_t1462 + (0.1e1 / 0.2e1)*_hc8[29]*_t12*_t156*_t254 - _t1469) - _t432*_t739 - _t850*((0.1e1 / 0.2e1)*_hc8[28]*_t12*_t156*_t254 - _t1464*_t1465 - _t1468) - _t93*(-_hc8[43]*_t1462 + (0.1e1 / 0.2e1)*_hc8[48]*_t12*_t156*_t254 - _t1471);
  const double _t1478 = my_piecewise3(_t21, 0, _t1477);
  const double _t1481 = _t1271*_t192;
  const double _t1482 = _t35*_t474;
  const double _t1486 = (0.1e1 / 0.48e2)*_t717;
  const double _t1487 = _t1115*_t71*_t725;
  const double _t1488 = _t1487*_t342;
  const double _t1489 = _t1487*_t350;
  const double _t1490 = _t1284*_t715;
  const double _t1491 = _t1117*_t716;
  const double _t1492 = _t142*_t1491;
  const double _t1493 = _t383 + _t387 + _t80*((0.1e1 / 0.54e2)*_hc1[4]*_t296 + (0.1e1 / 0.432e3)*_hc1[7]*_t378);
  const double _t1494 = _t137*_t396;
  const double _t1495 = (0.7e1 / 0.18e2)*_t1494 - _t391 - _t395 + _t398;
  const double _t1496 = 0.2e1*_t1216;
  const double _t1497 = _t322*_t729;
  const double _t1498 = _t1352*_t144;
  const double _t1499 = (0.1e1 / 0.24e2)*_t264;
  const double _t1500 = (0.1e1 / 0.48e2)*_t809;
  const double _t1501 = _t1210*_t448;
  const double _t1502 = (0.1e1 / 0.24e2)*_t731;
  const double _t1503 = _t729*_t881;
  const double _t1504 = _t1503*_t407;
  const double _t1505 = -_t1206*_t727 + _t1214*_t727 + _t147*(_t1322*_t722 + _t1486*_t312 + _t1486*_t341 + (0.3e1 / 0.64e2)*_t1488 + (0.3e1 / 0.256e3)*_t1489 + _t1490*_t722 - 0.5e1 / 0.96e2*_t1492 - _t402*_t805 - _t565*_t772 + _t566*_t721 + _t596*(_t120*_t371 + _t1493 + _t1495 + _t357 - _t358 - _t359 + _t367 - _t375)) + _t1496*_t727 + (0.1e1 / 0.48e2)*_t1497 - _t1498*_t1499 - _t1500*_t404 + _t1501*_t1502 + (0.1e1 / 0.48e2)*_t1504;
  const double _t1518 = _t263*_t69;
  const double _t1519 = _t118*_t146;
  const double _t1520 = _t106*_t1519;
  const double _t1521 = _t118*_t1518;
  const double _t1522 = _t1521*_t59;
  const double _t1523 = _t274*_t416;
  const double _t1524 = _t167*_t758;
  const double _t1525 = _t274*_t442;
  const double _t1526 = _hc8[26]*_t780 + _hc8[29]*_t778 + _hc8[48]*_t781;
  const double _t1527 = _hc8[18]*_t778;
  const double _t1528 = _hc8[43]*_t781;
  const double _t1529 = _hc8[13]*_t780 + _t1527 + _t1528;
  const double _t1530 = _hc8[16]*_t780 + _hc8[19]*_t778 + _hc8[44]*_t781;
  const double _t1531 = _hc8[41]*_t780 + _hc8[44]*_t778 + _hc8[53]*_t781;
  const double _t1532 = (0.28e2 / 0.9e1)*_t1473 + (0.2e1 / 0.9e1)*_t1475 + _t439*_t700;
  const double _t1533 = _t1027*_t695 + _t1470 + _t1532 + _t156*(_hc8[33]*_t12*_t156*_t254 - _t1012*_t695 - _t1526) - _t199*(_hc8[29]*_t12*_t156*_t254 - _t1025*_t695 - _t1530) - _t432*_t780 - _t850*(_hc8[28]*_t12*_t156*_t254 - _t1020*_t695 - _t1529) - _t93*(_hc8[48]*_t12*_t156*_t254 - _t1028*_t695 - _t1531);
  const double _t1534 = my_piecewise3(_t21, 0, _t1533);
  const double _t1537 = (0.1e1 / 0.24e2)*_t717;
  const double _t1538 = (0.1e1 / 0.6e1)*_t766 + (0.7e1 / 0.9e1)*_t768;
  const double _t1539 = _t1169 + _t1170 + _t80*(_hc1[4]*_t1138 + _hc1[7]*_t1202);
  const double _t1540 = -_t1206*_t774 + _t1214*_t774 + _t147*(_t1322*_t772 + (0.3e1 / 0.32e2)*_t1488 + (0.3e1 / 0.128e3)*_t1489 + _t1490*_t772 - 0.5e1 / 0.48e2*_t1492 + _t1537*_t312 + _t1537*_t341 - _t402*_t773 - _t565*((0.1e1 / 0.3e1)*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 - _t1161*_t396 - _t1538) + _t566*_t771 + _t596*(-_t1154 - _t1156 + _t1157 - _t1158 - _t1160 + _t1163 + _t1164 + _t1165 - _t1167 + (0.7e1 / 0.9e1)*_t1494 + _t1539)) + _t1496*_t774 + (0.1e1 / 0.24e2)*_t1497 - _t1498*_t1521 + _t1501*_t1522 + (0.1e1 / 0.24e2)*_t1504 - _t404*_t830;
  const double _t1544 = 9.2141136272939992*_t167;
  const double _t1545 = _t258*_t500;
  const double _t1546 = _t243*_t707;
  const double _t1547 = _t167*_t795;
  const double _t1548 = _t258*_t514;
  const double _t1550 = -_hc8[27]*_t1549 + (0.1e1 / 0.2e1)*_hc8[33]*_t12*_t235*_t254 - _t1463;
  const double _t1551 = _hc8[14]*_t1549;
  const double _t1552 = _hc8[26]*_t743*_t9;
  const double _t1553 = _t1476 - _t199*(-_hc8[17]*_t1549 + (0.1e1 / 0.2e1)*_hc8[29]*_t12*_t235*_t254 - _t1469) - _t509*_t739 - _t93*(-_hc8[42]*_t1549 + (0.1e1 / 0.2e1)*_hc8[48]*_t12*_t235*_t254 - _t1471);
  const double _t1554 = _t1550*_t156 + _t1552 + _t1553 - _t850*((0.1e1 / 0.2e1)*_hc8[28]*_t12*_t235*_t254 - _t1468 - _t1551);
  const double _t1555 = my_piecewise3(_t21, 0, _t1554);
  const double _t1563 = _t35*_t531;
  const double _t1564 = _t561*_t715;
  const double _t1565 = _t564*_t715;
  const double _t1566 = _t1282*_t716;
  const double _t1567 = _t1491*_t229;
  const double _t1568 = _t142*_t1487*_t229;
  const double _t1569 = _t1293*_t1487;
  const double _t1570 = _t137*_t583;
  const double _t1571 = -_t806;
  const double _t1572 = _t542*_t729;
  const double _t1573 = _t1210*_t605;
  const double _t1574 = _t1350*_t1503;
  const double _t1575 = _t1206*_t1571 + _t1216*_t806 + _t1343*_t727 + _t1344*_t727 - _t1352*_t264*_t810 - 0.1e1 / 0.48e2*_t1418*_t264 + _t147*(-_t1312*_t722 + _t1313*_t722 + _t1486*_t557 + _t1564*_t722 + _t1565*_t804 - _t1566*_t723 - 0.5e1 / 0.192e3*_t1567 + (0.3e1 / 0.256e3)*_t1568 - 0.3e1 / 0.64e2*_t1569 + _t220*_t719 - _t565*_t804 + _t566*_t803 - _t595*_t805 + _t596*(_t120*_t580 - _t124*_t220 + _t1493 + (0.7e1 / 0.36e2)*_t1494 + (0.7e1 / 0.36e2)*_t1570 - _t569 - _t570 - _t573 - _t574 + _t578 - _t579 + _t582 + _t585 - _t587*_t589 - _t592 + _t594)) - _t1500*_t597 - _t1502*_t1573 + (0.1e1 / 0.48e2)*_t1572 + (0.1e1 / 0.48e2)*_t1574;
  const double _t1577 = _t274*_t500;
  const double _t1578 = _t243*_t758;
  const double _t1579 = _t167*_t820;
  const double _t1580 = _t274*_t514;
  const double _t1581 = _hc8[33]*_t12*_t235*_t254 - _t1246*_t695 - _t1526;
  const double _t1582 = _t1532 - _t199*(_hc8[29]*_t12*_t235*_t254 - _t1248*_t695 - _t1530) - _t509*_t780 - _t93*(_hc8[48]*_t12*_t235*_t254 - _t1243*_t695 - _t1531);
  const double _t1583 = 0.2e1*_t1552 + _t156*_t1581 + _t1582 - _t850*(_hc8[28]*_t12*_t235*_t254 - _t1237*_t695 - _t1529);
  const double _t1584 = my_piecewise3(_t21, 0, _t1583);
  const double _t1587 = (0.5e1 / 0.96e2)*_t1566;
  const double _t1588 = (0.7e1 / 0.18e2)*_t1570 - _t647 - _t648 + _t649;
  const double _t1589 = -_t828;
  const double _t1590 = _t1499*_t231;
  const double _t1591 = _t1206*_t1589 + _t1216*_t828 + _t1343*_t774 + _t1344*_t774 - _t1352*_t1590 - _t1418*_t1499 + _t147*(-_t1312*_t772 + _t1313*_t772 - _t142*_t1587 + _t1537*_t557 + _t1564*_t772 + _t1565*_t827 - 0.5e1 / 0.96e2*_t1567 + (0.3e1 / 0.128e3)*_t1568 - 0.3e1 / 0.32e2*_t1569 + _t220*_t764 - _t565*_t827 + _t566*_t826 - _t595*_t773 + _t596*(_t1315 - _t1316 + _t1317 - _t1318 - _t1320 + _t1321 + _t1495 + _t1539 + _t1588 - _t220*_t765)) - _t1522*_t1573 + (0.1e1 / 0.24e2)*_t1572 + (0.1e1 / 0.24e2)*_t1574 - _t597*_t830;
  const double _t1594 = _t258*_t660;
  const double _t1595 = 1.7407999999999999*_t243;
  const double _t1596 = _t243*_t795;
  const double _t1597 = _t258*_t670;
  const double _t1598 = _hc8[17]*_t735;
  const double _t1599 = _hc8[12]*_t695;
  const double _t1602 = _hc8[42]*_t741;
  const double _t1603 = _t1373*_t695;
  const double _t1604 = _hc8[11]*_t1472*_t666*tb - _t1232*(-_hc8[11]*_t739 + (0.1e1 / 0.2e1)*_hc8[27]*_t12*_t235*_t254 - _t1598 - _t1599*_t1601 - _t1602) + _t1550*_t235 + _t1553 + (0.1e1 / 0.2e1)*_t1603;
  const double _t1605 = my_piecewise3(_t21, 0, _t1604);
  const double _t1607 = _t1271*_t249;
  const double _t1608 = _t35*_t683;
  const double _t1609 = _t1487*_t632;
  const double _t1610 = _t1487*_t634;
  const double _t1611 = _t1330*_t715;
  const double _t1612 = _t229*_t346;
  const double _t1613 = 0.2e1*_t1343;
  const double _t1614 = _t622*_t729;
  const double _t1615 = _t1210*_t675;
  const double _t1616 = _t1455*_t1503;
  const double _t1617 = _t1344*_t806 + _t1454*_t1571 + _t147*(-_t1312*_t827 + _t1313*_t804 + _t1486*_t618 + _t1486*_t631 - _t1587*_t229 + (0.3e1 / 0.64e2)*_t1609 + (0.3e1 / 0.256e3)*_t1610 + _t1611*_t804 + _t1612*_t803 + _t596*(_t1493 + _t1588 + _t638 - _t639 - _t640 + _t642 + _t644 - _t646) - _t651*_t805) - _t1500*_t653 + _t1502*_t1615 - _t1590*_t217*_t447 + _t1613*_t806 + (0.1e1 / 0.48e2)*_t1614 + (0.1e1 / 0.48e2)*_t1616;
  const double _t1620 = _t1518*_t217;
  const double _t1621 = _t231*_t447;
  const double _t1622 = _t274*_t660;
  const double _t1623 = _t243*_t820;
  const double _t1624 = _t274*_t670;
  const double _t1625 = _hc8[17]*_t778;
  const double _t1626 = _hc8[42]*_t781;
  const double _t1627 = -_t1232*(-_hc8[11]*_t780 + _hc8[27]*_t12*_t235*_t254 - _t1374*_t695 - _t1625 - _t1626) + _t1378*_t695 + _t1581*_t235 + _t1582 + _t1603;
  const double _t1628 = my_piecewise3(_t21, 0, _t1627);
  const double _t1629 = _t118*_t1621;
  const double _t1630 = _t1344*_t828 + _t1454*_t1589 + _t147*(-_t1312*((0.1e1 / 0.3e1)*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 - _t1161*_t583 - _t1538) + _t1313*_t827 + _t1537*_t618 + _t1537*_t631 - 0.5e1 / 0.48e2*_t1566*_t229 + (0.3e1 / 0.32e2)*_t1609 + (0.3e1 / 0.128e3)*_t1610 + _t1611*_t827 + _t1612*_t826 + _t596*(-_t1442 - _t1443 + _t1444 - _t1445 - _t1446 + _t1447 + _t1448 + _t1449 - _t1451 + _t1539 + (0.7e1 / 0.9e1)*_t1570) - _t651*_t773) + _t1522*_t1615 + _t1613*_t828 + (0.1e1 / 0.24e2)*_t1614 + (0.1e1 / 0.24e2)*_t1616 - _t1620*_t1629 - _t653*_t830;
  const double _t1631 = _t285*_t416;
  const double _t1632 = _t167*_t842;
  const double _t1633 = _t285*_t442;
  const double _t1635 = _t1008*_t16 + _t1009*_t16;
  const double _t1636 = _t1033*_t16 + _t1034*_t16;
  const double _t1637 = _hc8[15]*_t1634;
  const double _t1638 = _t1021*_t16 + _t1022*_t16;
  const double _t1639 = _t1036*_t16 + _t1037*_t16;
  const double _t1640 = _t1040*_t16 + _t485*_t938;
  const double _t1641 = (0.40e2 / 0.9e1)*_hc8[7]*ta/(na * na * na * na * na * POW_1_3(na)) + _t1032*_t16 + _t156*(-_hc8[25]*_t1634 + _hc8[32]*_t156*_t16 - _t1635 - _t420) + _t1640 - _t199*(_hc8[28]*_t156*_t16 - _t1637 - _t1638 - _t429) - _t428 + _t435 - _t850*(_hc8[25]*_t156*_t16 - _hc8[9]*_t1634 - _t1636 - _t423) - _t93*(-_hc8[40]*_t1634 + _hc8[47]*_t156*_t16 - _t1639 - _t436);
  const double _t1642 = my_piecewise3(_t21, 0, _t1641);
  const double _t1643 = _t290*_t416;
  const double _t1644 = _t167*_t853;
  const double _t1645 = 0.87039999999999995*_t290;
  const double _t1646 = _t290*_t442;
  const double _t1648 = _t1364*_t18 + _t1365*_t18;
  const double _t1649 = _hc8[21]*_t18;
  const double _t1650 = _hc8[8]*_t18;
  const double _t1651 = _t1371*_t18;
  const double _t1652 = _t1370*_t18;
  const double _t1653 = _t1651 + _t1652;
  const double _t1654 = _hc8[14]*_t1647;
  const double _t1655 = _t1375*_t18 + _t1376*_t18;
  const double _t1656 = _t1379*_t18 + _t1380*_t18;
  const double _t1657 = _t1425*_t18 + _t485*_t947;
  const double _t1658 = _t1015*_t849 + _t156*(-_hc8[24]*_t1647 + _hc8[31]*_t156*_t18 - _t1648) + _t1649*_t302 + _t1657 - _t199*(_hc8[27]*_t156*_t18 - _t1654 - _t1655) - _t850*(_hc8[24]*_t156*_t18 - _t1650*_t850 - _t1653) - _t93*(-_hc8[39]*_t1647 + _hc8[46]*_t156*_t18 - _t1656);
  const double _t1659 = my_piecewise3(_t21, 0, _t1658);
  const double _t1661 = _t167*_t861;
  const double _t1662 = _t243*_t842;
  const double _t1663 = _t285*_t500;
  const double _t1664 = _t285*_t514;
  const double _t1665 = _hc8[32]*_t16*_t235 - _t1233*_t16 - _t1635;
  const double _t1666 = _t1237*_t16;
  const double _t1667 = _t1640 - _t199*(_hc8[28]*_t16*_t235 - _t1638 - _t1666) - _t93*(_hc8[47]*_t16*_t235 - _t1239*_t16 - _t1639);
  const double _t1668 = _t1235*_t16 + _t156*_t1665 + _t1667 - _t506 - _t850*(_hc8[25]*_t16*_t235 - _t1236*_t16 - _t1636);
  const double _t1669 = my_piecewise3(_t21, 0, _t1668);
  const double _t1670 = _t243*_t853;
  const double _t1671 = _t167*_t872;
  const double _t1672 = _t290*_t500;
  const double _t1673 = _t290*_t514;
  const double _t1675 = -_hc8[22]*_t1674 + _hc8[31]*_t18*_t235 - _t1648 - _t501;
  const double _t1676 = _hc8[12]*_t1674;
  const double _t1677 = _t1657 - _t199*(_hc8[27]*_t18*_t235 - _t1655 - _t1676 - _t507) - _t93*(-_hc8[37]*_t1674 + _hc8[46]*_t18*_t235 - _t1656 - _t510);
  const double _t1678 = _t156*_t1675 + _t1649*_t301 + _t1677 - _t850*(_hc8[24]*_t18*_t235 - _hc8[6]*_t1674 - _t1653 - _t503);
  const double _t1679 = my_piecewise3(_t21, 0, _t1678);
  const double _t1680 = _t285*_t660;
  const double _t1681 = _t243*_t861;
  const double _t1682 = _t285*_t670;
  const double _t1683 = _hc8[6]*_t16;
  const double _t1684 = -_t1232*(_hc8[24]*_t16*_t235 - _t1232*_t1683 - _t1370*_t16 - _t1371*_t16) + _t1369*_t16 + _t1372*_t16 + _t1665*_t235 + _t1667;
  const double _t1685 = my_piecewise3(_t21, 0, _t1684);
  const double _t1686 = _t290*_t660;
  const double _t1687 = _t243*_t872;
  const double _t1688 = _t290*_t670;
  const double _t1689 = (0.40e2 / 0.9e1)*_hc8[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) - _t1232*(_hc8[22]*_t18*_t235 - _hc8[3]*_t1674 - _t1427*_t18 - _t1428*_t18 - _t661) + _t1426*_t18 + _t1675*_t235 + _t1677 - _t665 + _t668;
  const double _t1690 = my_piecewise3(_t21, 0, _t1689);
  const double _t1692 = _t65*_t724*_t880*_t882*_t885;
  const double _t1693 = _t73*_t886;
  const double _t1694 = _t1520*_t1693;
  const double _t1695 = (0.5e1 / 0.768e3)*_t1694;
  const double _t1696 = _t344*_t558;
  const double _t1697 = (0.1e1 / 0.384e3)*_t115 - 0.1e1 / 0.1536e4*_t1696;
  const double _t1698 = _t1210*_t879*_t887;
  const double _t1699 = (0.5e1 / 0.768e3)*_t891;
  const double _t1700 = _t118*_t732;
  const double _t1701 = _t1699*_t1700;
  const double _t1702 = _t167*_t893;
  const double _t1703 = _t167*_t898;
  const double _t1704 = 1.7407999999999999*_t258;
  const double _t1705 = _t258*_t707;
  const double _t1707 = _hc8[26]*_t156*_t1706;
  const double _t1709 = _hc8[18]*_t1708;
  const double _t1712 = _hc8[19]*_t1711;
  const double _t1715 = _hc8[44]*_t1714;
  const double _t1716 = -0.1e1 / 0.3e1*_hc8[10]*_t74*_t894 - 0.1e1 / 0.24e2*_hc8[41]*_t3*_t313*_t5*_t894 + _t1710*_t698 + (0.1e1 / 0.3e1)*_t1712 + _t1713*_t1715;
  const double _t1717 = (0.5e1 / 0.12e2)*_hc8[13]*_t12*_t160*_t894*ta + (0.1e1 / 0.4e1)*_hc8[29]*_t156*_t313*_t896 - 0.5e1 / 0.12e2*_t1461*_t1709 - 0.1e1 / 0.4e1*_t1707 - _t1716;
  const double _t1718 = my_piecewise3(_t21, 0, _t1717);
  const double _t1722 = _t108*_t121*_t1720*_t1721*_t885;
  const double _t1723 = _t1117*_t1722;
  const double _t1724 = _t722*_t773;
  const double _t1725 = _t147*((0.15e2 / 0.1024e4)*_t108*_t1115*_t118*_t142*_t1720*_t1721*_t381*_t72*_t883*_t884 - 0.5e1 / 0.768e3*_t1723 - _t1724);
  const double _t1726 = _t727*_t830;
  const double _t1727 = -_t1726;
  const double _t1729 = _t197*_t36;
  const double _t1730 = _t1729*_t191;
  const double _t1737 = _t1729*_t196;
  const double _t1738 = _t47*_t921;
  const double _t1744 = (0.5e1 / 0.384e3)*_t1694;
  const double _t1745 = (0.1e1 / 0.192e3)*_t115 - 0.1e1 / 0.768e3*_t1696;
  const double _t1746 = _t1700*_t891;
  const double _t1747 = (0.5e1 / 0.384e3)*_t1746;
  const double _t1748 = _t1500*_t774;
  const double _t1749 = _t167*_t915;
  const double _t1750 = _t274*_t694;
  const double _t1751 = _t258*_t758;
  const double _t1752 = _t274*_t707;
  const double _t1753 = -0.2e1 / 0.3e1*_hc8[10]*_t74*_t894 - 0.1e1 / 0.12e2*_hc8[41]*_t3*_t313*_t5*_t894 + (0.2e1 / 0.3e1)*_t1712 + _t1715*_t703 + _t699*_t896;
  const double _t1754 = (0.5e1 / 0.6e1)*_hc8[13]*_t12*_t160*_t894*ta + (0.1e1 / 0.2e1)*_hc8[29]*_t156*_t313*_t896 - _t1465*_t1709 - 0.1e1 / 0.2e1*_t1707 - _t1753;
  const double _t1755 = my_piecewise3(_t21, 0, _t1754);
  const double _t1756 = _t259*_t275;
  const double _t1757 = _t147*((0.15e2 / 0.512e3)*_t108*_t1115*_t118*_t142*_t1720*_t1721*_t381*_t72*_t883*_t884 - 0.5e1 / 0.384e3*_t1723 - _t1724 - _t772*_t805);
  const double _t1758 = _t267*_t55;
  const double _t1766 = (0.5e1 / 0.192e3)*_t1694;
  const double _t1767 = (0.1e1 / 0.96e2)*_t115 - 0.1e1 / 0.384e3*_t1696;
  const double _t1768 = (0.5e1 / 0.192e3)*_t1746;
  const double _t1769 = _t167*_t929;
  const double _t1770 = _t167*_t931;
  const double _t1771 = 1.7407999999999999*_t274;
  const double _t1772 = _t274*_t758;
  const double _t1774 = -0.4e1 / 0.3e1*_hc8[10]*_t74*_t894 - 0.1e1 / 0.6e1*_hc8[41]*_t3*_t313*_t5*_t894 + (0.4e1 / 0.3e1)*_t1712 + _t1715*_t1773 + _t753*_t896;
  const double _t1775 = (0.5e1 / 0.3e1)*_hc8[13]*_t12*_t160*_t894*ta + _hc8[29]*_t156*_t313*_t896 - _t1025*_t1708 - _t1707 - _t1774;
  const double _t1776 = my_piecewise3(_t21, 0, _t1775);
  const double _t1778 = (0.5e1 / 0.48e2)*_t726;
  const double _t1779 = _t147*((0.15e2 / 0.256e3)*_t108*_t1115*_t118*_t142*_t1720*_t1721*_t381*_t72*_t883*_t884 - 0.5e1 / 0.192e3*_t1723 - _t1778*_t772);
  const double _t1780 = _t1522*_t447;
  const double _t1781 = _t1780*_t774;
  const double _t1783 = _t267*_t278;
  const double _t1784 = _t279*_t762;
  const double _t1785 = _t267*_t524;
  const double _t1788 = _t1519*_t1693*_t217;
  const double _t1789 = (0.5e1 / 0.768e3)*_t1788;
  const double _t1790 = _t344*_t562;
  const double _t1791 = -0.1e1 / 0.1536e4*_t1790 + (0.1e1 / 0.384e3)*_t221;
  const double _t1792 = _t1629*_t1699;
  const double _t1793 = 9.2141136272939992*_t243;
  const double _t1794 = _t243*_t893;
  const double _t1795 = _t243*_t898;
  const double _t1796 = _t258*_t795;
  const double _t1797 = _hc8[26]*_t1706*_t235;
  const double _t1798 = _hc8[17]*_t1708;
  const double _t1799 = (0.5e1 / 0.12e2)*_hc8[11]*_t12*_t239*_t894*tb + (0.1e1 / 0.4e1)*_hc8[29]*_t235*_t313*_t896 - 0.5e1 / 0.12e2*_t1600*_t1798 - _t1716 - 0.1e1 / 0.4e1*_t1797;
  const double _t1800 = my_piecewise3(_t21, 0, _t1799);
  const double _t1802 = _t1282*_t1722;
  const double _t1803 = _t773*_t804;
  const double _t1804 = _t147*((0.15e2 / 0.1024e4)*_t108*_t1115*_t118*_t1720*_t1721*_t229*_t381*_t72*_t883*_t884 - 0.5e1 / 0.768e3*_t1802 - _t1803);
  const double _t1805 = _t806*_t830;
  const double _t1806 = -_t1805;
  const double _t1807 = _t1729*_t248;
  const double _t1811 = (0.5e1 / 0.384e3)*_t1788;
  const double _t1812 = -0.1e1 / 0.768e3*_t1790 + (0.1e1 / 0.192e3)*_t221;
  const double _t1813 = _t1629*_t891;
  const double _t1814 = (0.5e1 / 0.384e3)*_t1813;
  const double _t1815 = _t1500*_t828;
  const double _t1816 = _t243*_t915;
  const double _t1817 = _t274*_t791;
  const double _t1818 = _t258*_t820;
  const double _t1819 = _t274*_t795;
  const double _t1820 = (0.5e1 / 0.6e1)*_hc8[11]*_t12*_t239*_t894*tb + (0.1e1 / 0.2e1)*_hc8[29]*_t235*_t313*_t896 - _t1601*_t1798 - _t1753 - 0.1e1 / 0.2e1*_t1797;
  const double _t1821 = my_piecewise3(_t21, 0, _t1820);
  const double _t1822 = _t147*((0.15e2 / 0.512e3)*_t108*_t1115*_t118*_t1720*_t1721*_t229*_t381*_t72*_t883*_t884 - 0.5e1 / 0.384e3*_t1802 - _t1803 - _t805*_t827);
  const double _t1823 = _t267*_t47;
  const double _t1826 = (0.5e1 / 0.192e3)*_t1788;
  const double _t1827 = -0.1e1 / 0.384e3*_t1790 + (0.1e1 / 0.96e2)*_t221;
  const double _t1828 = (0.5e1 / 0.192e3)*_t1813;
  const double _t1829 = _t243*_t929;
  const double _t1830 = _t243*_t931;
  const double _t1831 = _t274*_t820;
  const double _t1832 = (0.5e1 / 0.3e1)*_hc8[11]*_t12*_t239*_t894*tb + _hc8[29]*_t235*_t313*_t896 - _t1248*_t1708 - _t1774 - _t1797;
  const double _t1833 = my_piecewise3(_t21, 0, _t1832);
  const double _t1834 = _t147*((0.15e2 / 0.256e3)*_t108*_t1115*_t118*_t1720*_t1721*_t229*_t381*_t72*_t883*_t884 - _t1778*_t827 - 0.5e1 / 0.192e3*_t1802);
  const double _t1835 = _t1780*_t828;
  const double _t1836 = _t1083*_t267;
  const double _t1837 = _t167*_t941;
  const double _t1838 = _t258*_t842;
  const double _t1839 = _t285*_t694;
  const double _t1840 = _t285*_t707;
  const double _t1841 = _t1466*_t16 + _t1467*_t16 + _t739*_t938;
  const double _t1842 = (0.1e1 / 0.2e1)*_hc8[28]*_t12*_t156*_t16*_t254 - 0.5e1 / 0.6e1*_t1464*_t837*ta - _t1841 - _t697;
  const double _t1843 = my_piecewise3(_t21, 0, _t1842);
  const double _t1846 = _t167*_t950;
  const double _t1847 = _t258*_t853;
  const double _t1848 = _t290*_t694;
  const double _t1849 = _hc8[14]*_t18;
  const double _t1850 = _t1598*_t18 + _t1602*_t18 + _t739*_t947;
  const double _t1851 = (0.1e1 / 0.2e1)*_hc8[27]*_t12*_t156*_t18*_t254 - _t1462*_t1849 - _t1850;
  const double _t1852 = my_piecewise3(_t21, 0, _t1851);
  const double _t1853 = _t290*_t707;
  const double _t1855 = _t167*_t956;
  const double _t1856 = _t274*_t842;
  const double _t1857 = _t285*_t752;
  const double _t1858 = _t285*_t758;
  const double _t1859 = _t1527*_t16 + _t1528*_t16 + _t780*_t938;
  const double _t1860 = _hc8[28]*_t12*_t156*_t16*_t254 - _t1637*_t695 - _t1859 - _t429*_t695;
  const double _t1861 = my_piecewise3(_t21, 0, _t1860);
  const double _t1863 = _t167*_t963;
  const double _t1864 = _t274*_t853;
  const double _t1865 = _t290*_t752;
  const double _t1866 = _t1625*_t18 + _t1626*_t18 + _t780*_t947;
  const double _t1867 = _hc8[27]*_t12*_t156*_t18*_t254 - _t1654*_t695 - _t1866;
  const double _t1868 = my_piecewise3(_t21, 0, _t1867);
  const double _t1869 = _t290*_t758;
  const double _t1870 = _t243*_t941;
  const double _t1871 = _t258*_t861;
  const double _t1872 = _t285*_t791;
  const double _t1873 = (0.1e1 / 0.2e1)*_hc8[28]*_t12*_t16*_t235*_t254 - _t1551*_t16 - _t1841;
  const double _t1874 = my_piecewise3(_t21, 0, _t1873);
  const double _t1875 = _t285*_t795;
  const double _t1878 = _t243*_t950;
  const double _t1879 = _t258*_t872;
  const double _t1880 = _t290*_t791;
  const double _t1881 = _t290*_t795;
  const double _t1882 = (0.1e1 / 0.2e1)*_hc8[27]*_t12*_t18*_t235*_t254 - 0.5e1 / 0.6e1*_t1599*_t868*tb - _t1850 - _t793;
  const double _t1883 = my_piecewise3(_t21, 0, _t1882);
  const double _t1885 = _t243*_t956;
  const double _t1886 = _t274*_t861;
  const double _t1887 = _t285*_t818;
  const double _t1888 = _hc8[28]*_t12*_t16*_t235*_t254 - _t1666*_t695 - _t1859;
  const double _t1889 = my_piecewise3(_t21, 0, _t1888);
  const double _t1890 = _t285*_t820;
  const double _t1892 = _t243*_t963;
  const double _t1893 = _t274*_t872;
  const double _t1894 = _t290*_t818;
  const double _t1895 = _t290*_t820;
  const double _t1896 = _hc8[27]*_t12*_t18*_t235*_t254 - _t1676*_t695 - _t1866 - _t507*_t695;
  const double _t1897 = my_piecewise3(_t21, 0, _t1896);
  const double _t1898 = _t1033*_t968 + _t1034*_t968;
  const double _t1899 = _hc8[25]*_t156*_t968 - _hc8[9]*_t839/pow(na, 0.6e1) - _t1898 - 0.10e2 / 0.3e1*_t838;
  const double _t1900 = my_piecewise3(_t21, 0, _t1899);
  const double _t1901 = _t167*_t970;
  const double _t1902 = _t167*_t971;
  const double _t1903 = 1.7407999999999999*_t285;
  const double _t1904 = _t285*_t842;
  const double _t1906 = _t167*_t977;
  const double _t1907 = _t16*_t1651 + _t16*_t1652;
  const double _t1908 = _hc8[24]*_t156*_t16*_t18 - _t161*_t849 - _t1634*_t1650 - _t1907;
  const double _t1909 = my_piecewise3(_t21, 0, _t1908);
  const double _t1910 = _t285*_t853;
  const double _t1911 = _t290*_t842;
  const double _t1912 = _t290*_t843;
  const double _t1913 = _t286*_t291;
  const double _t1914 = _t1427*_t984 + _t1428*_t984;
  const double _t1915 = _hc8[22]*_t156*_t984 - _hc8[6]*_t850*_t984 - _t1914;
  const double _t1916 = my_piecewise3(_t21, 0, _t1915);
  const double _t1917 = _t167*_t986;
  const double _t1918 = 1.7407999999999999*_t290;
  const double _t1919 = _t167*_t987;
  const double _t1920 = _t290*_t853;
  const double _t1922 = _hc8[25]*_t235*_t968 - _t1236*_t968 - _t1898;
  const double _t1923 = my_piecewise3(_t21, 0, _t1922);
  const double _t1924 = _t243*_t970;
  const double _t1925 = _t243*_t971;
  const double _t1926 = _t285*_t861;
  const double _t1927 = _t243*_t977;
  const double _t1928 = _hc8[24]*_t16*_t18*_t235 - _t16*_t503 - _t1674*_t1683 - _t1907;
  const double _t1929 = my_piecewise3(_t21, 0, _t1928);
  const double _t1930 = _t290*_t861;
  const double _t1931 = _t285*_t872;
  const double _t1932 = _t290*_t862;
  const double _t1933 = _hc8[22]*_t235*_t984 - _hc8[3]*_t870/pow(nb, 0.6e1) - _t1914 - 0.10e2 / 0.3e1*_t869;
  const double _t1934 = my_piecewise3(_t21, 0, _t1933);
  const double _t1935 = _t243*_t986;
  const double _t1936 = _t243*_t987;
  const double _t1937 = _t290*_t872;
  const double _t1938 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1115*_t1720*_t187;
  const double _t1939 = _t1938*_t61;
  const double _t1940 = (_t118 * _t118 * _t118)*_t1210*_t1939;
  const double _t1941 = (0.1e1 / 0.6144e4)*_t1940;
  const double _t1942 = (0.15e2 / 0.4096e4)*_t83 + 0.15e2 / 0.4096e4;
  const double _t1943 = _t121*_t146*_t1939;
  const double _t1944 = _t1938*_t355*_t880;
  const double _t1945 = (0.5e1 / 0.4096e4)*_t1944;
  const double _t1946 = (_t258 * _t258 * _t258);
  const double _t1948 = _t1947*_t255;
  const double _t1950 = _hc8[16]*_t1949*_t313;
  const double _t1951 = _hc8[19]*_t38*_t894;
  const double _t1952 = (0.3e1 / 0.8e1)*_t1948 - 0.3e1 / 0.8e1*_t1950 + (0.1e1 / 0.8e1)*_t1951;
  const double _t1953 = my_piecewise3(_t21, 0, _t1952);
  const double _t1954 = _t258*_t898;
  const double _t1955 = _t280*nb;
  const double _t1956 = (0.3e1 / 0.2e1)*_t1955;
  const double _t1962 = (0.1e1 / 0.3072e4)*_t1940;
  const double _t1963 = (0.15e2 / 0.2048e4)*_t83 + 0.15e2 / 0.2048e4;
  const double _t1964 = (0.5e1 / 0.2048e4)*_t1944;
  const double _t1965 = 9.2141136272939992*_t893;
  const double _t1966 = (0.3e1 / 0.4e1)*_t1948 - 0.3e1 / 0.4e1*_t1950 + (0.1e1 / 0.4e1)*_t1951;
  const double _t1967 = my_piecewise3(_t21, 0, _t1966);
  const double _t1968 = _t274*_t893;
  const double _t1969 = _t274*_t898;
  const double _t1970 = _t258*_t915;
  const double _t1972 = 0.3e1*_t1955;
  const double _t1974 = (0.1e1 / 0.1536e4)*_t1940;
  const double _t1975 = (0.15e2 / 0.1024e4)*_t83 + 0.15e2 / 0.1024e4;
  const double _t1976 = (0.5e1 / 0.1024e4)*_t1944;
  const double _t1977 = 9.2141136272939992*_t929;
  const double _t1978 = (0.3e1 / 0.2e1)*_t1948 - 0.3e1 / 0.2e1*_t1950 + (0.1e1 / 0.2e1)*_t1951;
  const double _t1979 = my_piecewise3(_t21, 0, _t1978);
  const double _t1980 = _t258*_t929;
  const double _t1981 = _t258*_t931;
  const double _t1982 = _t274*_t915;
  const double _t1984 = _t1078*_t921;
  const double _t1986 = (0.1e1 / 0.768e3)*_t1940;
  const double _t1987 = (0.15e2 / 0.512e3)*_t83 + 0.15e2 / 0.512e3;
  const double _t1988 = (0.5e1 / 0.512e3)*_t1944;
  const double _t1989 = (_t274 * _t274 * _t274);
  const double _t1990 = 0.3e1*_t1948 - 0.3e1*_t1950 + _t1951;
  const double _t1991 = my_piecewise3(_t21, 0, _t1990);
  const double _t1992 = _t274*_t931;
  const double _t1993 = _t1431*_t921;
  const double _t1994 = _t1706*_t938;
  const double _t1995 = (0.1e1 / 0.4e1)*_hc8[18]*_t16*_t313*_t896 - 0.1e1 / 0.4e1*_t1994;
  const double _t1996 = my_piecewise3(_t21, 0, _t1995);
  const double _t1997 = _t285*_t893;
  const double _t1998 = _t258*_t941;
  const double _t1999 = _t285*_t898;
  const double _t2001 = _t1706*_t947;
  const double _t2002 = (0.1e1 / 0.4e1)*_hc8[17]*_t18*_t313*_t896 - 0.1e1 / 0.4e1*_t2001;
  const double _t2003 = my_piecewise3(_t21, 0, _t2002);
  const double _t2004 = _t290*_t893;
  const double _t2005 = _t258*_t950;
  const double _t2006 = _t290*_t898;
  const double _t2008 = (0.1e1 / 0.2e1)*_hc8[18]*_t16*_t313*_t896 - 0.1e1 / 0.2e1*_t1994;
  const double _t2009 = my_piecewise3(_t21, 0, _t2008);
  const double _t2010 = _t258*_t956;
  const double _t2011 = _t274*_t941;
  const double _t2012 = 9.2141136272939992*_t258;
  const double _t2013 = _t285*_t915;
  const double _t2014 = _t285*_t917;
  const double _t2018 = (0.1e1 / 0.2e1)*_hc8[17]*_t18*_t313*_t896 - 0.1e1 / 0.2e1*_t2001;
  const double _t2019 = my_piecewise3(_t21, 0, _t2018);
  const double _t2020 = _t258*_t963;
  const double _t2021 = _t274*_t950;
  const double _t2022 = _t290*_t915;
  const double _t2023 = _t290*_t917;
  const double _t2025 = _hc8[18]*_t16*_t313*_t896 - _t1994;
  const double _t2026 = my_piecewise3(_t21, 0, _t2025);
  const double _t2027 = _t285*_t929;
  const double _t2028 = _t274*_t956;
  const double _t2029 = _t285*_t931;
  const double _t2030 = _hc8[17]*_t18*_t313*_t896 - _t2001;
  const double _t2031 = my_piecewise3(_t21, 0, _t2030);
  const double _t2032 = _t290*_t929;
  const double _t2033 = _t274*_t963;
  const double _t2034 = _t290*_t931;
  const double _t2035 = _t1464*_t968;
  const double _t2036 = (0.1e1 / 0.2e1)*_t2035;
  const double _t2037 = my_piecewise3(_t21, 0, _t2036);
  const double _t2038 = _t258*_t970;
  const double _t2039 = _t285*_t941;
  const double _t2040 = _t258*_t971;
  const double _t2042 = _t16*_t1849*_t695;
  const double _t2043 = (0.1e1 / 0.2e1)*_t2042;
  const double _t2044 = my_piecewise3(_t21, 0, _t2043);
  const double _t2045 = _t290*_t941;
  const double _t2046 = _t285*_t950;
  const double _t2047 = _t258*_t977;
  const double _t2048 = _t290*_t942;
  const double _t2050 = _t1599*_t984;
  const double _t2051 = (0.1e1 / 0.2e1)*_t2050;
  const double _t2052 = my_piecewise3(_t21, 0, _t2051);
  const double _t2053 = _t258*_t986;
  const double _t2054 = _t290*_t950;
  const double _t2055 = _t258*_t987;
  const double _t2057 = my_piecewise3(_t21, 0, _t2035);
  const double _t2058 = 9.2141136272939992*_t274;
  const double _t2059 = _t274*_t970;
  const double _t2060 = _t285*_t956;
  const double _t2061 = _t274*_t971;
  const double _t2063 = my_piecewise3(_t21, 0, _t2042);
  const double _t2064 = _t290*_t956;
  const double _t2065 = _t285*_t963;
  const double _t2066 = _t274*_t977;
  const double _t2067 = _t290*_t958;
  const double _t2068 = my_piecewise3(_t21, 0, _t2050);
  const double _t2069 = _t274*_t986;
  const double _t2070 = _t290*_t963;
  const double _t2071 = _t274*_t987;
  const double _t2072 = _hc8[9]/pow(na, 0.5e1);
  const double _t2073 = my_piecewise3(_t21, 0, _t2072);
  const double _t2074 = (_t285 * _t285 * _t285);
  const double _t2075 = _t285*_t970;
  const double _t2076 = _t1*_t90;
  const double _t2077 = _t1650*_t968;
  const double _t2078 = my_piecewise3(_t21, 0, _t2077);
  const double _t2079 = _t290*_t971;
  const double _t2080 = _t290*_t970;
  const double _t2081 = _t285*_t977;
  const double _t2082 = _t1683*_t984;
  const double _t2083 = my_piecewise3(_t21, 0, _t2082);
  const double _t2084 = _t285*_t987;
  const double _t2085 = _t285*_t986;
  const double _t2086 = _t290*_t977;
  const double _t2087 = _hc8[3]/pow(nb, 0.5e1);
  const double _t2088 = my_piecewise3(_t21, 0, _t2087);
  const double _t2089 = (_t290 * _t290 * _t290);
  const double _t2090 = _t290*_t986;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t21, _hc8[0], 2.5), _hc9);
  double _hc10[4];
  gga_s_total(p, 0, _hc10);
  const double _t29 = my_piecewise3(_t22, -0.051848879792000001*pow(_t23, 0.7e1) - 0.64000000000000001*_t23 - 0.43519999999999998*_t24 - 1.5356856045489999*_t25 + 3.0615602521750001*_t26 - 1.9157102362059999*_t27 + 0.51688446837199997*_t28 + 0.1e1, _hc9[0]);
  const double _t91 = _t29*_t90 + _t89;
  const double _t173 = my_piecewise3(_t22, -_t167*_t168 - _t167*_t169 - _t167*_t170 - _t167*_t171 + 12.2462410087*_t167*_t25 + 3.1013068102319998*_t167*_t27 - 0.64000000000000001*_t167, _hc9[1]*_t172);
  const double _t174 = _t173*_t90;
  const double _t200 = _hc10[1]*_t199;
  const double _t201 = -_hc5[1]*_t200 - _hc5[4]*_t93 - _hc6[1]*_t93;
  const double _t207 = -0.4e1*_t201*_t31*_t36*_t46*na*nb + _t206*nb;
  const double _t208 = -_t159 + 0.4e1*_t191*_t30*_t31*_t36*na*nb - _t194*_t198 - _t207 + 0.4e1*_t30*_t31*_t36*_t46*nb;
  const double _t209 = _t208*_t29;
  const double _t210 = _t174 + _t209;
  const double _t245 = my_piecewise3(_t22, -_t168*_t243 - _t169*_t243 - _t170*_t243 - _t171*_t243 + 12.2462410087*_t243*_t25 + 3.1013068102319998*_t243*_t27 - 0.64000000000000001*_t243, _hc9[1]*_t244);
  const double _t246 = _t245*_t90;
  const double _t251 = -_t198*_t250 - _t207 - _t238 + 0.4e1*_t248*_t30*_t31*_t36*na*nb + 0.4e1*_t30*_t31*_t36*_t46*na;
  const double _t252 = _t251*_t29;
  const double _t253 = _t246 + _t252;
  const double _t260 = my_piecewise3(_t22, -_t168*_t258 - _t169*_t258 - _t170*_t258 - _t171*_t258 + 12.2462410087*_t25*_t258 + 3.1013068102319998*_t258*_t27 - 0.64000000000000001*_t258, _hc9[1]*_t259);
  const double _t268 = _hc10[1]*_hc5[1];
  const double _t269 = _t254*_t268;
  const double _t270 = _t135*_t269;
  const double _t271 = -_t266 + _t267*_t270*_t47*nb;
  const double _t272 = _t260*_t90 + _t266 + _t271*_t29;
  const double _t273 = _t1*_t272;
  const double _t276 = my_piecewise3(_t22, -_t168*_t274 - _t169*_t274 - _t170*_t274 - _t171*_t274 + 12.2462410087*_t25*_t274 + 3.1013068102319998*_t27*_t274 - 0.64000000000000001*_t274, _hc9[1]*_t275);
  const double _t282 = _t270*_t281 - _t277;
  const double _t283 = _t276*_t90 + _t277 + _t282*_t29;
  const double _t287 = my_piecewise3(_t22, -_t168*_t285 - _t169*_t285 - _t170*_t285 - _t171*_t285 + 12.2462410087*_t25*_t285 + 3.1013068102319998*_t27*_t285 - 0.64000000000000001*_t285, _hc9[1]*_t286);
  const double _t288 = _t287*_t90;
  const double _t292 = my_piecewise3(_t22, -_t168*_t290 - _t169*_t290 - _t170*_t290 - _t171*_t290 + 12.2462410087*_t25*_t290 + 3.1013068102319998*_t27*_t290 - 0.64000000000000001*_t290, _hc9[1]*_t291);
  const double _t293 = _t292*_t90;
  const double _t445 = my_piecewise3(_t22, -_t168*_t442 - _t169*_t442 - _t170*_t442 - _t171*_t442 + 36.738723026100004*_t24*_t416 + 12.2462410087*_t25*_t442 + 15.506534051159999*_t26*_t416 + 3.1013068102319998*_t27*_t442 - _t416*_t417 - _t416*_t418 - _t416*_t419 - 0.87039999999999995*_t416 - 0.64000000000000001*_t442, _hc9[1]*_t444 + _hc9[2]*_t443);
  const double _t446 = _t445*_t90;
  const double _t480 = _t201*_t35;
  const double _t481 = _t192*_t480;
  const double _t482 = _t479*_t481;
  const double _t483 = -_hc5[5]*_t200 - _hc5[7]*_t93;
  const double _t484 = -_hc5[2]*_t200 - _hc5[5]*_t93;
  const double _t486 = _hc5[4]*_t297 + _hc6[1]*_t297 + _hc6[2]*_t379 - _t200*_t484 + _t268*_t485;
  const double _t487 = -_t483*_t93 + _t486;
  const double _t488 = _t201*_t36;
  const double _t489 = _t488*na;
  const double _t491 = _t489*_t490;
  const double _t492 = -0.24e2*_t30*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t46*_t487*na*nb + _t491*nb;
  const double _t493 = 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t191*_t201*_t31*_t36*na*nb + 0.8e1*_t191*_t30*_t31*_t36*nb - _t194*_t469 - _t194*_t478 - _t198*_t475 + 0.8e1*_t201*_t31*_t36*_t46*nb + 0.4e1*_t30*_t31*_t36*_t463*na*nb - _t415 + _t447*_t448*_t60*_t64*_t86 - _t450*nb - _t466*nb - _t482*nb - _t492;
  const double _t494 = _t29*_t493;
  const double _t495 = _t173*_t208;
  const double _t498 = _t446 + _t494 + 0.2e1*_t495 + _t496*_t497;
  const double _t515 = _hc9[2]*_t172;
  const double _t517 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t243 + 15.506534051159999*_t167*_t243*_t26 - _t168*_t514 - _t169*_t514 - _t170*_t514 - _t171*_t514 - _t243*_t499 + 12.2462410087*_t25*_t514 + 3.1013068102319998*_t27*_t514 - _t417*_t500 - _t418*_t500 - _t419*_t500 - 0.64000000000000001*_t514, _hc9[1]*_t516 + _t244*_t515);
  const double _t518 = _t517*_t90;
  const double _t519 = _t208*_t245;
  const double _t520 = _t173*_t251;
  const double _t533 = _t249*_t480;
  const double _t612 = 0.8e1*_t184*_t192*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t184*_t249*_t30*_t33*_t34*_t46*na*nb + 0.4e1*_t191*_t201*_t31*_t36*na*nb + 0.4e1*_t191*_t30*_t31*_t36*na - _t194*_t525 - _t196*_t250*nb - _t198*_t481 - _t198*_t532 - _t198*_t533 + 0.4e1*_t201*_t248*_t31*_t36*na*nb + 0.4e1*_t201*_t31*_t36*_t46*na + 0.4e1*_t201*_t31*_t36*_t46*nb - _t205*_t467 - _t206 + 0.4e1*_t248*_t30*_t31*_t36*nb + 0.4e1*_t30*_t31*_t36*_t46 + 0.4e1*_t30*_t31*_t36*_t522*na*nb - _t464*_t524 - _t492 - _t523*_t524 - _t526*_t527 - _t526*_t528 - _t611;
  const double _t613 = _t29*_t612;
  const double _t673 = my_piecewise3(_t22, -_t168*_t670 - _t169*_t670 - _t170*_t670 - _t171*_t670 + 36.738723026100004*_t24*_t660 + 12.2462410087*_t25*_t670 + 15.506534051159999*_t26*_t660 + 3.1013068102319998*_t27*_t670 - _t417*_t660 - _t418*_t660 - _t419*_t660 - 0.87039999999999995*_t660 - 0.64000000000000001*_t670, _hc9[1]*_t672 + _hc9[2]*_t671);
  const double _t674 = _t673*_t90;
  const double _t687 = _t479*_t533;
  const double _t688 = 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*na*nb - _t197*_t685 + 0.8e1*_t201*_t248*_t31*_t36*na*nb + 0.8e1*_t201*_t31*_t36*_t46*na + 0.8e1*_t248*_t30*_t31*_t36*na - _t250*_t479 - _t250*_t686 + 0.4e1*_t30*_t31*_t36*_t677*na*nb + _t447*_t60*_t64*_t675*_t86 - _t450*na - _t492 - _t659 - _t679*na - _t687*nb;
  const double _t689 = _t29*_t688;
  const double _t690 = 0.2e1*_t251;
  const double _t692 = _t245*_t690 + _t497*_t691 + _t674 + _t689;
  const double _t693 = _t173*_t271;
  const double _t709 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t258 + 15.506534051159999*_t167*_t258*_t26 - _t168*_t707 - _t169*_t707 - _t170*_t707 - _t171*_t707 + 12.2462410087*_t25*_t707 - _t258*_t499 + 3.1013068102319998*_t27*_t707 - _t417*_t694 - _t418*_t694 - _t419*_t694 - 0.64000000000000001*_t707, _hc9[1]*_t708 + _t259*_t515);
  const double _t710 = _t709*_t90;
  const double _t713 = _t270*_t46;
  const double _t714 = _t712*_t713;
  const double _t736 = ((_hc10[1]) * (_hc10[1]));
  const double _t737 = _hc5[2]*_t736;
  const double _t738 = _t735*_t737;
  const double _t740 = _hc10[1]*_hc5[5];
  const double _t742 = -_t268*_t739 - _t738 - _t740*_t741;
  const double _t744 = _t268*_t743;
  const double _t745 = _t281*_t744 - 0.4e1*_t31*_t36*_t46*_t742*na*nb;
  const double _t746 = 0.2e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*na*nb + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46*nb - _t711*_t714 - _t734 - _t745;
  const double _t747 = _t29*_t746;
  const double _t748 = _t208*_t260;
  const double _t749 = _t693 + _t710 + _t734 + _t747 + _t748;
  const double _t750 = _t1*_t749 + _t272;
  const double _t751 = _t173*_t282;
  const double _t760 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t274 + 15.506534051159999*_t167*_t26*_t274 - _t168*_t758 - _t169*_t758 - _t170*_t758 - _t171*_t758 + 12.2462410087*_t25*_t758 + 3.1013068102319998*_t27*_t758 - _t274*_t499 - _t417*_t752 - _t418*_t752 - _t419*_t752 - 0.64000000000000001*_t758, _hc9[1]*_t759 + _t275*_t515);
  const double _t761 = _t760*_t90;
  const double _t763 = _t270*_t279;
  const double _t779 = _t737*_t778;
  const double _t782 = -_t268*_t780 - _t740*_t781 - _t779;
  const double _t783 = _t267*_t744;
  const double _t784 = -0.4e1*_t31*_t36*_t46*_t782*na*nb + _t524*_t783;
  const double _t785 = 0.4e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46*nb - _t762*_t763 - _t777 - _t784;
  const double _t786 = _t29*_t785;
  const double _t787 = _t208*_t276;
  const double _t788 = _t751 + _t761 + _t777 + _t786 + _t787;
  const double _t789 = _t245*_t271;
  const double _t796 = _hc9[2]*_t244;
  const double _t798 = my_piecewise3(_t22, -_t168*_t795 - _t169*_t795 - _t170*_t795 - _t171*_t795 + 36.738723026100004*_t24*_t243*_t258 + 15.506534051159999*_t243*_t258*_t26 + 12.2462410087*_t25*_t795 - _t258*_t790 + 3.1013068102319998*_t27*_t795 - _t417*_t791 - _t418*_t791 - _t419*_t791 - 0.64000000000000001*_t795, _hc9[1]*_t797 + _t259*_t796);
  const double _t799 = _t798*_t90;
  const double _t801 = _t713*_t800;
  const double _t812 = 0.2e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*na*nb + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46*na - _t711*_t801 - _t745 - _t811;
  const double _t813 = _t29*_t812;
  const double _t814 = _t251*_t260;
  const double _t815 = _t789 + _t799 + _t811 + _t813 + _t814;
  const double _t816 = _t1*_t815 + _t272;
  const double _t817 = _t245*_t282;
  const double _t822 = my_piecewise3(_t22, -_t168*_t820 - _t169*_t820 - _t170*_t820 - _t171*_t820 + 36.738723026100004*_t24*_t243*_t274 + 15.506534051159999*_t243*_t26*_t274 + 12.2462410087*_t25*_t820 + 3.1013068102319998*_t27*_t820 - _t274*_t790 - _t417*_t818 - _t418*_t818 - _t419*_t818 - 0.64000000000000001*_t820, _hc9[1]*_t821 + _t275*_t796);
  const double _t823 = _t822*_t90;
  const double _t824 = _t278*_t763;
  const double _t833 = 0.4e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46*na - _t784 - _t800*_t824 - _t832;
  const double _t834 = _t29*_t833;
  const double _t835 = _t251*_t276;
  const double _t836 = _t817 + _t823 + _t832 + _t834 + _t835;
  const double _t845 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t285 + 15.506534051159999*_t167*_t26*_t285 - _t168*_t842 - _t169*_t842 - _t170*_t842 - _t171*_t842 + 12.2462410087*_t25*_t842 + 3.1013068102319998*_t27*_t842 - _t285*_t499 - _t417*_t843 - _t418*_t843 - _t419*_t843 - 0.64000000000000001*_t842, _hc9[1]*_t844 + _t286*_t515);
  const double _t846 = _t845*_t90;
  const double _t847 = _t208*_t287;
  const double _t848 = _t846 + _t847;
  const double _t856 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t290 + 15.506534051159999*_t167*_t26*_t290 - _t168*_t853 - _t169*_t853 - _t170*_t853 - _t171*_t853 + 12.2462410087*_t25*_t853 + 3.1013068102319998*_t27*_t853 - _t290*_t499 - _t417*_t854 - _t418*_t854 - _t419*_t854 - 0.64000000000000001*_t853, _hc9[1]*_t855 + _t291*_t515);
  const double _t857 = _t856*_t90;
  const double _t858 = _t208*_t292;
  const double _t859 = _t857 + _t858;
  const double _t864 = my_piecewise3(_t22, -_t168*_t861 - _t169*_t861 - _t170*_t861 - _t171*_t861 + 36.738723026100004*_t24*_t243*_t285 + 15.506534051159999*_t243*_t26*_t285 + 12.2462410087*_t25*_t861 + 3.1013068102319998*_t27*_t861 - _t285*_t790 - _t417*_t862 - _t418*_t862 - _t419*_t862 - 0.64000000000000001*_t861, _hc9[1]*_t863 + _t286*_t796);
  const double _t865 = _t864*_t90;
  const double _t866 = _t251*_t287;
  const double _t867 = _t865 + _t866;
  const double _t875 = my_piecewise3(_t22, -_t168*_t872 - _t169*_t872 - _t170*_t872 - _t171*_t872 + 36.738723026100004*_t24*_t243*_t290 + 15.506534051159999*_t243*_t26*_t290 + 12.2462410087*_t25*_t872 + 3.1013068102319998*_t27*_t872 - _t290*_t790 - _t417*_t873 - _t418*_t873 - _t419*_t873 - 0.64000000000000001*_t872, _hc9[1]*_t874 + _t291*_t796);
  const double _t876 = _t875*_t90;
  const double _t877 = _t251*_t292;
  const double _t878 = _t876 + _t877;
  const double _t901 = my_piecewise3(_t22, -_t168*_t898 - _t169*_t898 - _t170*_t898 - _t171*_t898 + 36.738723026100004*_t24*_t893 + 12.2462410087*_t25*_t898 + 15.506534051159999*_t26*_t893 + 3.1013068102319998*_t27*_t898 - _t417*_t893 - _t418*_t893 - _t419*_t893 - 0.87039999999999995*_t893 - 0.64000000000000001*_t898, _hc9[1]*_t900 + _hc9[2]*_t899);
  const double _t902 = 0.2e1*_t271;
  const double _t903 = _t268*_t894;
  const double _t904 = _t135*_t903;
  const double _t905 = _t280*_t904;
  const double _t906 = _t381*_t737;
  const double _t907 = _t896*_t906;
  const double _t908 = _t280*_t907;
  const double _t909 = _t889 + _t890*_t892 - _t905*nb + _t908*nb;
  const double _t910 = _t260*_t902 + _t29*_t909 - _t889 - _t890*_t892 + _t90*_t901;
  const double _t911 = _t1*_t910;
  const double _t919 = _hc9[2]*_t259;
  const double _t920 = my_piecewise3(_t22, -_t168*_t915 - _t169*_t915 - _t170*_t915 - _t171*_t915 + 36.738723026100004*_t24*_t258*_t274 + 12.2462410087*_t25*_t915 + 15.506534051159999*_t258*_t26*_t274 + 3.1013068102319998*_t27*_t915 - _t274*_t916 - _t417*_t917 - _t418*_t917 - _t419*_t917 - 0.64000000000000001*_t915, _hc9[1]*_t918 + _t275*_t919);
  const double _t922 = _t904*_t921;
  const double _t923 = _t907*_t921;
  const double _t924 = -_t47*_t922 + _t47*_t923 + _t892*_t913 + _t912;
  const double _t925 = _t260*_t282 + _t271*_t276 + _t29*_t924 - _t892*_t913 + _t90*_t920 - _t912;
  const double _t926 = _t1*_t925;
  const double _t934 = my_piecewise3(_t22, -_t168*_t931 - _t169*_t931 - _t170*_t931 - _t171*_t931 + 36.738723026100004*_t24*_t929 + 12.2462410087*_t25*_t931 + 15.506534051159999*_t26*_t929 + 3.1013068102319998*_t27*_t931 - _t417*_t929 - _t418*_t929 - _t419*_t929 - 0.87039999999999995*_t929 - 0.64000000000000001*_t931, _hc9[1]*_t933 + _hc9[2]*_t932);
  const double _t935 = 0.2e1*_t282;
  const double _t936 = -_t278*_t905 + _t278*_t908 + _t892*_t928 + _t927;
  const double _t937 = _t276*_t935 + _t29*_t936 - _t892*_t928 + _t90*_t934 - _t927;
  const double _t944 = my_piecewise3(_t22, -_t168*_t941 - _t169*_t941 - _t170*_t941 - _t171*_t941 + 36.738723026100004*_t24*_t258*_t285 + 12.2462410087*_t25*_t941 + 15.506534051159999*_t258*_t26*_t285 + 3.1013068102319998*_t27*_t941 - _t285*_t916 - _t417*_t942 - _t418*_t942 - _t419*_t942 - 0.64000000000000001*_t941, _hc9[1]*_t943 + _t286*_t919);
  const double _t945 = _t271*_t287 + _t90*_t944;
  const double _t946 = _t1*_t945;
  const double _t953 = my_piecewise3(_t22, -_t168*_t950 - _t169*_t950 - _t170*_t950 - _t171*_t950 + 36.738723026100004*_t24*_t258*_t290 + 12.2462410087*_t25*_t950 + 15.506534051159999*_t258*_t26*_t290 + 3.1013068102319998*_t27*_t950 - _t290*_t916 - _t417*_t951 - _t418*_t951 - _t419*_t951 - 0.64000000000000001*_t950, _hc9[1]*_t952 + _t291*_t919);
  const double _t954 = _t271*_t292 + _t90*_t953;
  const double _t955 = _t1*_t954;
  const double _t960 = _hc9[2]*_t275;
  const double _t961 = my_piecewise3(_t22, -_t168*_t956 - _t169*_t956 - _t170*_t956 - _t171*_t956 + 36.738723026100004*_t24*_t274*_t285 + 12.2462410087*_t25*_t956 + 15.506534051159999*_t26*_t274*_t285 + 3.1013068102319998*_t27*_t956 - _t285*_t957 - _t417*_t958 - _t418*_t958 - _t419*_t958 - 0.64000000000000001*_t956, _hc9[1]*_t959 + _t286*_t960);
  const double _t962 = _t282*_t287 + _t90*_t961;
  const double _t966 = my_piecewise3(_t22, -_t168*_t963 - _t169*_t963 - _t170*_t963 - _t171*_t963 + 36.738723026100004*_t24*_t274*_t290 + 12.2462410087*_t25*_t963 + 15.506534051159999*_t26*_t274*_t290 + 3.1013068102319998*_t27*_t963 - _t290*_t957 - _t417*_t964 - _t418*_t964 - _t419*_t964 - 0.64000000000000001*_t963, _hc9[1]*_t965 + _t291*_t960);
  const double _t967 = _t282*_t292 + _t90*_t966;
  const double _t974 = my_piecewise3(_t22, -_t168*_t970 - _t169*_t970 - _t170*_t970 - _t171*_t970 + 36.738723026100004*_t24*_t971 + 12.2462410087*_t25*_t970 + 15.506534051159999*_t26*_t971 + 3.1013068102319998*_t27*_t970 - _t417*_t971 - _t418*_t971 - _t419*_t971 - 0.64000000000000001*_t970 - 0.87039999999999995*_t971, _hc9[1]*_t972 + _hc9[2]*_t973);
  const double _t975 = _t90*_t974;
  const double _t981 = _hc9[2]*_t286;
  const double _t982 = my_piecewise3(_t22, -_t168*_t977 - _t169*_t977 - _t170*_t977 - _t171*_t977 + 36.738723026100004*_t24*_t285*_t290 + 12.2462410087*_t25*_t977 + 15.506534051159999*_t26*_t285*_t290 + 3.1013068102319998*_t27*_t977 - _t290*_t978 - _t417*_t979 - _t418*_t979 - _t419*_t979 - 0.64000000000000001*_t977, _hc9[1]*_t980 + _t291*_t981);
  const double _t983 = _t90*_t982;
  const double _t990 = my_piecewise3(_t22, -_t168*_t986 - _t169*_t986 - _t170*_t986 - _t171*_t986 + 36.738723026100004*_t24*_t987 + 12.2462410087*_t25*_t986 + 15.506534051159999*_t26*_t987 + 3.1013068102319998*_t27*_t986 - _t417*_t987 - _t418*_t987 - _t419*_t987 - 0.64000000000000001*_t986 - 0.87039999999999995*_t987, _hc9[1]*_t988 + _hc9[2]*_t989);
  const double _t991 = _t90*_t990;
  const double _t1052 = _t184*_t46*_t488;
  const double _t1071 = _t184*_t191*_t488;
  const double _t1077 = _t1075*_t481;
  const double _t1093 = (0.2e1 / 0.9e1)*_t740;
  const double _t1094 = _t35*(_t486 + _t92*((0.1e1 / 0.36e2)*_hc5[7]*_t92 + _t1093*_t14*_t74));
  const double _t1095 = _t1094*_t192;
  const double _t1096 = _t474*_t480;
  const double _t1220 = _hc10[1]*_t485;
  const double _t1221 = -_hc5[6]*_t200 - _hc5[8]*_t93;
  const double _t1222 = _t1068*_t184*_t36*_t46*_t487 + 0.96e2*_t186*_t203*_t279*nb - 0.72e2*_t201*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t46*na*nb*((0.56e2 / 0.9e1)*_hc10[1]*_t135*_t14*_t484 - _hc5[4]*_t1046 - _hc6[1]*_t1046 - 0.1e1 / 0.9e1*_hc6[2]*_t1201 - 0.1e1 / 0.36e2*_hc6[3]*_t38/M_PI - _t1044*_t14*_t268 - _t200*(_hc5[2]*_t1220 + _hc5[5]*_t297 - _t1221*_t93 - _t200*(-_hc5[3]*_t200 - _hc5[6]*_t93)) + (0.4e1 / 0.9e1)*_t3*_t483*_t5*_t74 - _t93*(_hc5[5]*_t1220 + _hc5[7]*_t297 - _t1221*_t200 - _t93*(-_hc5[8]*_t200 - _hc5[9]*_t93)));
  const double _t1254 = _hc9[3]*_t443;
  const double _t1256 = 0.32e2*_t1052;
  const double _t1264 = _t184*_t248*_t489;
  const double _t1269 = _t1094*_t249;
  const double _t1356 = _t1222 + _t1271*_t480*_t531 + _t1355*_t204*_t522 - 0.16e2*_t184*_t191*_t249*_t30*_t33*_t34*na*nb - 0.16e2*_t184*_t192*_t248*_t30*_t33*_t34*na*nb - 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*na - 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*nb - 0.16e2*_t184*_t30*_t33*_t34*_t46*_t531*na*nb - 0.8e1*_t191*_t201*_t31*_t36*na - 0.8e1*_t201*_t248*_t31*_t36*nb - 0.8e1*_t201*_t31*_t36*_t46 - 0.8e1*_t201*_t31*_t36*_t522*na*nb + _t450 + _t466 + _t469*_t533 + _t478*_t533 + _t481*_t686 + _t482 + _t679;
  const double _t1357 = 0.2e1*_t208;
  const double _t1358 = 0.2e1*_t612;
  const double _t1359 = _t1278 + 0.2e1*_t518 + 0.2e1*_t519 + 0.2e1*_t520 + 0.2e1*_t536 + 0.2e1*_t598 + 0.2e1*_t599 + 0.2e1*_t601 + 0.2e1*_t603 + 0.2e1*_t606 + 0.2e1*_t608 + 0.2e1*_t613;
  const double _t1385 = _hc9[3]*_t671;
  const double _t1390 = _t480*_t683;
  const double _t1479 = 0.2e1*_t515;
  const double _t1480 = _t35*_t742;
  const double _t1483 = _t711*_t713;
  const double _t1485 = _t270*_t712;
  const double _t1507 = _hc10[1]*_t484;
  const double _t1508 = _t735*_t736;
  const double _t1509 = _hc10[1]*_t741;
  const double _t1510 = _hc10[1]*_hc5[2];
  const double _t1512 = -0.12e2*_hc10[1]*_hc5[1]*_t1204*_t254*_t36*_t46*na*nb + _t1511*_t36*_t742 - 0.4e1*_t31*_t36*_t46*na*nb*(_t1474*_t269 + (0.1e1 / 0.9e1)*_t1506*_t740 - _t1507*_t739 - _t200*(-_hc5[3]*_t1508 - _hc5[6]*_t1509 - _t1510*_t739) + (0.14e2 / 0.9e1)*_t906 - _t93*(-_hc5[6]*_t1508 - _hc5[8]*_t1509 - _t739*_t740));
  const double _t1513 = _t36*_t744;
  const double _t1514 = _t1513*_t191;
  const double _t1515 = -0.8e1*_hc10[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb + _t1514*_t524 + _t467*_t783;
  const double _t1516 = 0.2e1*_t173;
  const double _t1517 = _t1*(_t1357*_t709 + _t1505 + _t1516*_t746 + _t260*_t493 + _t271*_t445 + _t29*(0.4e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*nb + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t463*na*nb - _t1480*_t1481 - _t1482*_t1483 - _t1484*_t1485 - _t1505 - _t1512 - _t1515 + 0.8e1*_t191*_t31*_t36*_t742*na*nb + 0.8e1*_t31*_t36*_t46*_t742*nb - _t713*_t762) + _t90*my_piecewise3(_t22, -_t1223*_t258 - _t1227*_t1459 - _t1228*_t1459 - _t1229*_t1459 - _t1457*_t996 - _t1457*_t997 - _t1458*_t707 - _t1460*_t417 - _t1460*_t418 - _t1460*_t419 - _t1478*_t168 - _t1478*_t169 - _t1478*_t170 - _t1478*_t171 + 12.2462410087*_t1478*_t25 + 3.1013068102319998*_t1478*_t27 - 0.64000000000000001*_t1478 + 73.477446052200008*_t167*_t24*_t707 + 31.013068102319998*_t167*_t26*_t707 + 73.477446052200008*_t23*_t258*_t416 + 36.738723026100004*_t24*_t258*_t442 + 62.026136204639997*_t25*_t258*_t416 + 15.506534051159999*_t258*_t26*_t442 - _t442*_t916, _hc9[1]*my_piecewise3(_t21, _t1477, 0) + _t1254*_t259 + _t1479*_t708 + _t444*_t919)) + 0.2e1*_t693 + 0.2e1*_t710 + 0.2e1*_t728 + 0.2e1*_t747 + 0.2e1*_t748 + _t776;
  const double _t1535 = _t1513*_t449;
  const double _t1536 = _t35*_t782;
  const double _t1541 = _t736*_t778;
  const double _t1542 = _hc10[1]*_t781;
  const double _t1543 = -0.24e2*_hc10[1]*_hc5[1]*_t1204*_t254*_t36*_t46*na*nb + _t1511*_t36*_t782 - 0.4e1*_t31*_t36*_t46*na*nb*(_t1093*_t1506 - _t1507*_t780 - _t200*(-_hc5[3]*_t1541 - _hc5[6]*_t1542 - _t1510*_t780) + _t269*_t439 + (0.28e2 / 0.9e1)*_t906 - _t93*(-_hc5[6]*_t1541 - _hc5[8]*_t1542 - _t740*_t780));
  const double _t1556 = _hc9[3]*_t172;
  const double _t1557 = _t1556*_t244;
  const double _t1558 = _t1513*_t278;
  const double _t1559 = _t1480*_t198;
  const double _t1562 = _t270*_t800;
  const double _t1576 = _t1*(_t1575 + _t173*_t812 + _t208*_t798 + _t245*_t746 + _t251*_t709 + _t260*_t612 + _t271*_t517 + _t29*(0.2e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*na + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*nb + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46 + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t522*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb + 0.4e1*_hc10[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb - _t1083*_t783 - _t1097*_t1558 - _t1434*_t1558 - _t1483*_t1563 - _t1485*_t1560 - _t1512 - _t1559*_t192 - _t1559*_t249 - _t1561*_t1562 - _t1575 + 0.4e1*_t191*_t31*_t36*_t742*na*nb + 0.4e1*_t248*_t31*_t36*_t742*na*nb - _t278*_t783 + 0.4e1*_t31*_t36*_t46*_t742*na + 0.4e1*_t31*_t36*_t46*_t742*nb - _t47*_t714 - _t55*_t801) + _t90*my_piecewise3(_t22, -_t1544*_t791 - _t1545*_t996 - _t1545*_t997 - _t1546*_t417 - _t1546*_t418 - _t1546*_t419 - _t1547*_t417 - _t1547*_t418 - _t1547*_t419 - _t1548*_t417 - _t1548*_t418 - _t1548*_t419 - _t1555*_t168 - _t1555*_t169 - _t1555*_t170 - _t1555*_t171 + 12.2462410087*_t1555*_t25 + 3.1013068102319998*_t1555*_t27 - 0.64000000000000001*_t1555 + 73.477446052200008*_t167*_t23*_t243*_t258 + 36.738723026100004*_t167*_t24*_t795 + 62.026136204639997*_t167*_t243*_t25*_t258 + 15.506534051159999*_t167*_t26*_t795 + 36.738723026100004*_t24*_t243*_t707 + 36.738723026100004*_t24*_t258*_t514 + 15.506534051159999*_t243*_t26*_t707 + 15.506534051159999*_t258*_t26*_t514 - _t499*_t795 - _t514*_t916 - _t707*_t790, _hc9[1]*my_piecewise3(_t21, _t1554, 0) + _t1557*_t259 + _t515*_t797 + _t516*_t919 + _t708*_t796)) + _t749 + _t815;
  const double _t1585 = _t1536*_t198;
  const double _t1592 = _t1513*_t248;
  const double _t1593 = -0.8e1*_hc10[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb + _t1592*_t524 + _t202*_t783;
  const double _t1606 = 0.2e1*_t796;
  const double _t1618 = 0.2e1*_t245;
  const double _t1619 = _t1*(_t1617 + _t1618*_t812 + _t260*_t688 + _t271*_t673 + _t29*(0.4e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*na + 0.2e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t677*na*nb - _t1083*_t801 - _t1480*_t1607 - _t1483*_t1608 - _t1512 - _t1562*_t1586 - _t1593 - _t1617 + 0.8e1*_t248*_t31*_t36*_t742*na*nb + 0.8e1*_t31*_t36*_t46*_t742*na) + _t690*_t798 + _t90*my_piecewise3(_t22, -_t1227*_t1596 - _t1228*_t1596 - _t1229*_t1596 - _t1360*_t258 - _t1594*_t996 - _t1594*_t997 - _t1595*_t795 - _t1597*_t417 - _t1597*_t418 - _t1597*_t419 - _t1605*_t168 - _t1605*_t169 - _t1605*_t170 - _t1605*_t171 + 12.2462410087*_t1605*_t25 + 3.1013068102319998*_t1605*_t27 - 0.64000000000000001*_t1605 + 73.477446052200008*_t23*_t258*_t660 + 73.477446052200008*_t24*_t243*_t795 + 36.738723026100004*_t24*_t258*_t670 + 31.013068102319998*_t243*_t26*_t795 + 62.026136204639997*_t25*_t258*_t660 + 15.506534051159999*_t258*_t26*_t670 - _t670*_t916, _hc9[1]*my_piecewise3(_t21, _t1604, 0) + _t1385*_t259 + _t1606*_t797 + _t672*_t919)) + 0.2e1*_t789 + 0.2e1*_t799 + 0.2e1*_t807 + 0.2e1*_t813 + 0.2e1*_t814 + _t831;
  const double _t1660 = _hc9[2]*_t291;
  const double _t1719 = 0.2e1*_t919;
  const double _t1728 = 0.2e1*_t260;
  const double _t1732 = _t712*_t904;
  const double _t1733 = _t1731*_t907;
  const double _t1734 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]))*_hc5[3];
  const double _t1735 = _t1711*_t1734;
  const double _t1736 = _hc5[6]*_t1714*_t736;
  const double _t1739 = _t1203*_t737*_t896;
  const double _t1740 = _t384*_t903;
  const double _t1741 = _t1737*((0.1e1 / 0.3e1)*_hc10[1]*_hc5[1]*_t74*_t894 + (0.1e1 / 0.24e2)*_hc10[1]*_hc5[5]*_t3*_t313*_t5*_t894 - _t131*_t1710*_t737 - _t1713*_t1736 - 0.1e1 / 0.3e1*_t1735) - _t1738*_t1739 + _t1738*_t1740;
  const double _t1742 = _t1*(-_t1691*_t1692 - _t1695 - _t1697*_t1698 + _t1701 + _t1725 + _t1727 + _t1728*_t746 + _t173*_t909 + _t208*_t901 + _t29*(_t1691*_t1692 + _t1695 + _t1697*_t1698 - _t1701 - _t1725 + _t1726 - _t1730*_t904 + _t1730*_t907 + _t1731*_t1732 - _t1733*_t712 + _t1741 - _t922 + _t923) + _t709*_t902 + _t90*my_piecewise3(_t22, -_t1227*_t1705 - _t1228*_t1705 - _t1229*_t1705 - _t1544*_t893 + 73.477446052200008*_t167*_t23*_t893 + 36.738723026100004*_t167*_t24*_t898 + 62.026136204639997*_t167*_t25*_t893 + 15.506534051159999*_t167*_t26*_t898 - _t168*_t1718 - _t169*_t1718 - _t170*_t1718 - _t1702*_t996 - _t1702*_t997 - _t1703*_t417 - _t1703*_t418 - _t1703*_t419 - _t1704*_t707 - _t171*_t1718 + 12.2462410087*_t1718*_t25 + 3.1013068102319998*_t1718*_t27 - 0.64000000000000001*_t1718 + 73.477446052200008*_t24*_t258*_t707 + 31.013068102319998*_t258*_t26*_t707 - _t499*_t898, _hc9[1]*my_piecewise3(_t21, _t1717, 0) + _t1556*_t899 + _t1719*_t708 + _t515*_t900)) + _t910;
  const double _t1759 = _t36*_t904;
  const double _t1760 = _t36*_t907;
  const double _t1762 = _t1761*_t907;
  const double _t1763 = _t1737*((0.2e1 / 0.3e1)*_hc10[1]*_hc5[1]*_t74*_t894 + (0.1e1 / 0.12e2)*_hc10[1]*_hc5[5]*_t3*_t313*_t5*_t894 - 0.2e1 / 0.3e1*_t1735 - _t1736*_t703 - _t738*_t896) - _t1739*_t281 + _t1740*_t281;
  const double _t1764 = _t1*(-_t1692*_t1743 - _t1698*_t1745 + _t1727 + _t173*_t924 - _t1744 + _t1747 - _t1748 + _t1757 + _t208*_t920 + _t260*_t785 + _t271*_t760 + _t276*_t746 + _t282*_t709 + _t29*(-_t1561*_t1759 + _t1561*_t1760 + _t1692*_t1743 + _t1698*_t1745 + _t1726 + _t1732*_t1761 + _t1744 - _t1747 + _t1748 - _t1757 - _t1758*_t904 + _t1758*_t907 - _t1762*_t712 + _t1763) + _t90*my_piecewise3(_t22, -_t1544*_t917 + 73.477446052200008*_t167*_t23*_t258*_t274 + 36.738723026100004*_t167*_t24*_t915 + 62.026136204639997*_t167*_t25*_t258*_t274 + 15.506534051159999*_t167*_t26*_t915 - _t168*_t1755 - _t169*_t1755 - _t170*_t1755 - _t171*_t1755 - _t1749*_t417 - _t1749*_t418 - _t1749*_t419 - _t1750*_t996 - _t1750*_t997 - _t1751*_t417 - _t1751*_t418 - _t1751*_t419 - _t1752*_t417 - _t1752*_t418 - _t1752*_t419 + 12.2462410087*_t1755*_t25 + 3.1013068102319998*_t1755*_t27 - 0.64000000000000001*_t1755 + 36.738723026100004*_t24*_t258*_t758 + 36.738723026100004*_t24*_t274*_t707 + 15.506534051159999*_t258*_t26*_t758 + 15.506534051159999*_t26*_t274*_t707 - _t499*_t915 - _t707*_t957 - _t758*_t916, _hc9[1]*my_piecewise3(_t21, _t1754, 0) + _t1556*_t1756 + _t515*_t918 + _t708*_t960 + _t759*_t919)) + _t925;
  const double _t1777 = 0.2e1*_t960;
  const double _t1782 = 0.2e1*_t276;
  const double _t1786 = _t1737*((0.4e1 / 0.3e1)*_hc10[1]*_hc5[1]*_t74*_t894 + (0.1e1 / 0.6e1)*_hc10[1]*_hc5[5]*_t3*_t313*_t5*_t894 - 0.4e1 / 0.3e1*_t1735 - _t1736*_t1773 - _t779*_t896) - _t1739*_t1785 + _t1740*_t1785;
  const double _t1801 = _hc9[3]*_t244;
  const double _t1808 = _t800*_t904;
  const double _t1809 = _t1*(-_t1692*_t1787 - _t1698*_t1791 + _t1728*_t812 - _t1789 + _t1792 + _t1804 + _t1806 + _t245*_t909 + _t251*_t901 + _t29*(_t1692*_t1787 + _t1698*_t1791 + _t1731*_t1808 - _t1733*_t800 + _t1741 + _t1789 - _t1792 - _t1804 + _t1805 - _t1807*_t904 + _t1807*_t907 - _t905 + _t908) + _t798*_t902 + _t90*my_piecewise3(_t22, -_t1227*_t1796 - _t1228*_t1796 - _t1229*_t1796 - _t168*_t1800 - _t169*_t1800 - _t170*_t1800 - _t1704*_t795 - _t171*_t1800 - _t1793*_t893 - _t1794*_t996 - _t1794*_t997 - _t1795*_t417 - _t1795*_t418 - _t1795*_t419 + 12.2462410087*_t1800*_t25 + 3.1013068102319998*_t1800*_t27 - 0.64000000000000001*_t1800 + 73.477446052200008*_t23*_t243*_t893 + 36.738723026100004*_t24*_t243*_t898 + 73.477446052200008*_t24*_t258*_t795 + 62.026136204639997*_t243*_t25*_t893 + 15.506534051159999*_t243*_t26*_t898 + 31.013068102319998*_t258*_t26*_t795 - _t790*_t898, _hc9[1]*my_piecewise3(_t21, _t1799, 0) + _t1719*_t797 + _t1801*_t899 + _t796*_t900)) + _t910;
  const double _t1824 = _t1*(-_t1692*_t1810 - _t1698*_t1812 + _t1806 - _t1811 + _t1814 - _t1815 + _t1822 + _t245*_t924 + _t251*_t920 + _t260*_t833 + _t271*_t822 + _t276*_t812 + _t282*_t798 + _t29*(-_t1560*_t1759 + _t1560*_t1760 + _t1692*_t1810 + _t1698*_t1812 + _t1761*_t1808 - _t1762*_t800 + _t1763 + _t1805 + _t1811 - _t1814 + _t1815 - _t1822 - _t1823*_t904 + _t1823*_t907) + _t90*my_piecewise3(_t22, -_t168*_t1821 - _t169*_t1821 - _t170*_t1821 - _t171*_t1821 - _t1793*_t917 - _t1816*_t417 - _t1816*_t418 - _t1816*_t419 - _t1817*_t996 - _t1817*_t997 - _t1818*_t417 - _t1818*_t418 - _t1818*_t419 - _t1819*_t417 - _t1819*_t418 - _t1819*_t419 + 12.2462410087*_t1821*_t25 + 3.1013068102319998*_t1821*_t27 - 0.64000000000000001*_t1821 + 73.477446052200008*_t23*_t243*_t258*_t274 + 36.738723026100004*_t24*_t243*_t915 + 36.738723026100004*_t24*_t258*_t820 + 36.738723026100004*_t24*_t274*_t795 + 62.026136204639997*_t243*_t25*_t258*_t274 + 15.506534051159999*_t243*_t26*_t915 + 15.506534051159999*_t258*_t26*_t820 + 15.506534051159999*_t26*_t274*_t795 - _t790*_t915 - _t795*_t957 - _t820*_t916, _hc9[1]*my_piecewise3(_t21, _t1820, 0) + _t1756*_t1801 + _t796*_t918 + _t797*_t960 + _t821*_t919)) + _t925;
  const double _t1844 = _t1556*_t259;
  const double _t1845 = _t1*(_t208*_t944 + _t271*_t845 + _t287*_t746 + _t90*my_piecewise3(_t22, -_t1544*_t942 + 73.477446052200008*_t167*_t23*_t258*_t285 + 36.738723026100004*_t167*_t24*_t941 + 62.026136204639997*_t167*_t25*_t258*_t285 + 15.506534051159999*_t167*_t26*_t941 - _t168*_t1843 - _t169*_t1843 - _t170*_t1843 - _t171*_t1843 - _t1837*_t417 - _t1837*_t418 - _t1837*_t419 - _t1838*_t417 - _t1838*_t418 - _t1838*_t419 - _t1839*_t996 - _t1839*_t997 - _t1840*_t417 - _t1840*_t418 - _t1840*_t419 + 12.2462410087*_t1843*_t25 + 3.1013068102319998*_t1843*_t27 - 0.64000000000000001*_t1843 + 36.738723026100004*_t24*_t258*_t842 + 36.738723026100004*_t24*_t285*_t707 + 15.506534051159999*_t258*_t26*_t842 + 15.506534051159999*_t26*_t285*_t707 - _t499*_t941 - _t707*_t978 - _t842*_t916, _hc9[1]*my_piecewise3(_t21, _t1842, 0) + _t1844*_t286 + _t515*_t943 + _t708*_t981 + _t844*_t919)) + _t945;
  const double _t1854 = _t1*(_t208*_t953 + _t271*_t856 + _t292*_t746 + _t90*my_piecewise3(_t22, -_t1544*_t951 - _t1645*_t707 + 73.477446052200008*_t167*_t23*_t258*_t290 + 36.738723026100004*_t167*_t24*_t950 + 62.026136204639997*_t167*_t25*_t258*_t290 + 15.506534051159999*_t167*_t26*_t950 - _t168*_t1852 - _t169*_t1852 - _t170*_t1852 - _t171*_t1852 - _t1846*_t417 - _t1846*_t418 - _t1846*_t419 - _t1847*_t417 - _t1847*_t418 - _t1847*_t419 - _t1848*_t996 - _t1848*_t997 + 12.2462410087*_t1852*_t25 + 3.1013068102319998*_t1852*_t27 - 0.64000000000000001*_t1852 - _t1853*_t417 - _t1853*_t418 - _t1853*_t419 + 36.738723026100004*_t24*_t258*_t853 + 36.738723026100004*_t24*_t290*_t707 + 15.506534051159999*_t258*_t26*_t853 + 15.506534051159999*_t26*_t290*_t707 - _t499*_t950 - _t853*_t916, _hc9[1]*my_piecewise3(_t21, _t1851, 0) + _t1660*_t708 + _t1844*_t291 + _t515*_t952 + _t855*_t919)) + _t954;
  const double _t1862 = _t1556*_t275;
  const double _t1876 = _t1801*_t259;
  const double _t1877 = _t1*(_t251*_t944 + _t271*_t864 + _t287*_t812 + _t90*my_piecewise3(_t22, -_t168*_t1874 - _t169*_t1874 - _t170*_t1874 - _t171*_t1874 - _t1793*_t942 - _t1870*_t417 - _t1870*_t418 - _t1870*_t419 - _t1871*_t417 - _t1871*_t418 - _t1871*_t419 - _t1872*_t996 - _t1872*_t997 + 12.2462410087*_t1874*_t25 + 3.1013068102319998*_t1874*_t27 - 0.64000000000000001*_t1874 - _t1875*_t417 - _t1875*_t418 - _t1875*_t419 + 73.477446052200008*_t23*_t243*_t258*_t285 + 36.738723026100004*_t24*_t243*_t941 + 36.738723026100004*_t24*_t258*_t861 + 36.738723026100004*_t24*_t285*_t795 + 62.026136204639997*_t243*_t25*_t258*_t285 + 15.506534051159999*_t243*_t26*_t941 + 15.506534051159999*_t258*_t26*_t861 + 15.506534051159999*_t26*_t285*_t795 - _t790*_t941 - _t795*_t978 - _t861*_t916, _hc9[1]*my_piecewise3(_t21, _t1873, 0) + _t1876*_t286 + _t796*_t943 + _t797*_t981 + _t863*_t919)) + _t945;
  const double _t1884 = _t1*(_t251*_t953 + _t271*_t875 + _t292*_t812 + _t90*my_piecewise3(_t22, -_t1645*_t795 - _t168*_t1883 - _t169*_t1883 - _t170*_t1883 - _t171*_t1883 - _t1793*_t951 - _t1878*_t417 - _t1878*_t418 - _t1878*_t419 - _t1879*_t417 - _t1879*_t418 - _t1879*_t419 - _t1880*_t996 - _t1880*_t997 - _t1881*_t417 - _t1881*_t418 - _t1881*_t419 + 12.2462410087*_t1883*_t25 + 3.1013068102319998*_t1883*_t27 - 0.64000000000000001*_t1883 + 73.477446052200008*_t23*_t243*_t258*_t290 + 36.738723026100004*_t24*_t243*_t950 + 36.738723026100004*_t24*_t258*_t872 + 36.738723026100004*_t24*_t290*_t795 + 62.026136204639997*_t243*_t25*_t258*_t290 + 15.506534051159999*_t243*_t26*_t950 + 15.506534051159999*_t258*_t26*_t872 + 15.506534051159999*_t26*_t290*_t795 - _t790*_t950 - _t872*_t916, _hc9[1]*my_piecewise3(_t21, _t1882, 0) + _t1660*_t797 + _t1876*_t291 + _t796*_t952 + _t874*_t919)) + _t954;
  const double _t1891 = _t1801*_t275;
  const double _t1905 = 0.2e1*_t981;
  const double _t1921 = 0.2e1*_t1660;
  const double _t1957 = _t135*_t1947*_t268;
  const double _t1958 = _t1949*_t906;
  const double _t1959 = _t1734*_t40*_t894;
  const double _t1960 = _t1955*_t1959;
  const double _t1961 = _t1*(_t1941 + _t1942*_t1943 + _t1945 + 0.3e1*_t260*_t909 + 0.3e1*_t271*_t901 + _t29*(-_t1941 - _t1942*_t1943 - _t1945 + _t1956*_t1957 - _t1956*_t1958 + (0.1e1 / 0.2e1)*_t1960) + _t90*my_piecewise3(_t22, -_t1000*_t1954 - _t1001*_t1954 - _t168*_t1953 - _t169*_t1953 - _t170*_t1953 - _t171*_t1953 + 73.477446052200008*_t1946*_t23 + 62.026136204639997*_t1946*_t25 - _t1946*_t996 - _t1946*_t997 - 9.2141136272939992*_t1946 + 12.2462410087*_t1953*_t25 + 3.1013068102319998*_t1953*_t27 - 0.64000000000000001*_t1953 - _t1954*_t999 - 2.6111999999999997*_t1954 + 110.21616907830001*_t24*_t258*_t898 + 46.519602153479994*_t258*_t26*_t898, _hc9[1]*my_piecewise3(_t21, _t1952, 0) + _hc9[3]*(_t259 * _t259 * _t259) + 0.3e1*_t900*_t919));
  const double _t1971 = _hc9[3]*_t899;
  const double _t1973 = _t1*(_t1728*_t924 + _t1943*_t1963 + _t1962 + _t1964 + _t276*_t909 + _t282*_t901 + _t29*(-_t1943*_t1963 + _t1957*_t1972 - _t1958*_t1972 + _t1960 - _t1962 - _t1964) + _t90*my_piecewise3(_t22, -_t1227*_t1970 - _t1228*_t1970 - _t1229*_t1970 - _t168*_t1967 - _t169*_t1967 - _t170*_t1967 - _t1704*_t915 - _t171*_t1967 - _t1965*_t274 + 12.2462410087*_t1967*_t25 + 3.1013068102319998*_t1967*_t27 - 0.64000000000000001*_t1967 - _t1968*_t996 - _t1968*_t997 - _t1969*_t417 - _t1969*_t418 - _t1969*_t419 + 73.477446052200008*_t23*_t274*_t893 + 73.477446052200008*_t24*_t258*_t915 + 36.738723026100004*_t24*_t274*_t898 + 62.026136204639997*_t25*_t274*_t893 + 31.013068102319998*_t258*_t26*_t915 + 15.506534051159999*_t26*_t274*_t898 - _t898*_t957, _hc9[1]*my_piecewise3(_t21, _t1966, 0) + _t1719*_t918 + _t1971*_t275 + _t900*_t960) + _t902*_t920);
  const double _t1983 = _hc9[3]*_t932;
  const double _t1985 = _t1*(_t1782*_t924 + _t1943*_t1975 + _t1974 + _t1976 + _t260*_t936 + _t271*_t934 + _t29*(_t1738*_t1959 - _t1943*_t1975 + _t1957*_t1984 - _t1958*_t1984 - _t1974 - _t1976) + _t90*my_piecewise3(_t22, -_t1227*_t1982 - _t1228*_t1982 - _t1229*_t1982 - _t168*_t1979 - _t169*_t1979 - _t170*_t1979 - _t171*_t1979 - _t1771*_t915 - _t1977*_t258 + 12.2462410087*_t1979*_t25 + 3.1013068102319998*_t1979*_t27 - 0.64000000000000001*_t1979 - _t1980*_t996 - _t1980*_t997 - _t1981*_t417 - _t1981*_t418 - _t1981*_t419 + 73.477446052200008*_t23*_t258*_t929 + 36.738723026100004*_t24*_t258*_t931 + 73.477446052200008*_t24*_t274*_t915 + 62.026136204639997*_t25*_t258*_t929 + 15.506534051159999*_t258*_t26*_t931 + 31.013068102319998*_t26*_t274*_t915 - _t916*_t931, _hc9[1]*my_piecewise3(_t21, _t1978, 0) + _t1777*_t918 + _t1983*_t259 + _t919*_t933) + _t920*_t935);
  const double _t2000 = _t1*(_t287*_t909 + _t90*my_piecewise3(_t22, -_t1227*_t1998 - _t1228*_t1998 - _t1229*_t1998 - _t168*_t1996 - _t169*_t1996 - _t170*_t1996 - _t1704*_t941 - _t171*_t1996 - _t1965*_t285 + 12.2462410087*_t1996*_t25 + 3.1013068102319998*_t1996*_t27 - 0.64000000000000001*_t1996 - _t1997*_t996 - _t1997*_t997 - _t1999*_t417 - _t1999*_t418 - _t1999*_t419 + 73.477446052200008*_t23*_t285*_t893 + 73.477446052200008*_t24*_t258*_t941 + 36.738723026100004*_t24*_t285*_t898 + 62.026136204639997*_t25*_t285*_t893 + 31.013068102319998*_t258*_t26*_t941 + 15.506534051159999*_t26*_t285*_t898 - _t898*_t978, _hc9[1]*my_piecewise3(_t21, _t1995, 0) + _t1719*_t943 + _t1971*_t286 + _t900*_t981) + _t902*_t944);
  const double _t2007 = _t1*(_t292*_t909 + _t90*my_piecewise3(_t22, -_t1227*_t2005 - _t1228*_t2005 - _t1229*_t2005 - _t1645*_t898 - _t168*_t2003 - _t169*_t2003 - _t170*_t2003 - _t1704*_t950 - _t171*_t2003 - _t1965*_t290 + 12.2462410087*_t2003*_t25 + 3.1013068102319998*_t2003*_t27 - 0.64000000000000001*_t2003 - _t2004*_t996 - _t2004*_t997 - _t2006*_t417 - _t2006*_t418 - _t2006*_t419 + 73.477446052200008*_t23*_t290*_t893 + 73.477446052200008*_t24*_t258*_t950 + 36.738723026100004*_t24*_t290*_t898 + 62.026136204639997*_t25*_t290*_t893 + 31.013068102319998*_t258*_t26*_t950 + 15.506534051159999*_t26*_t290*_t898, _hc9[1]*my_piecewise3(_t21, _t2002, 0) + _t1660*_t900 + _t1719*_t952 + _t1971*_t291) + _t902*_t953);
  const double _t2015 = _hc9[3]*_t259;
  const double _t2016 = _t2015*_t275;
  const double _t2017 = _t1*(_t271*_t961 + _t282*_t944 + _t287*_t924 + _t90*my_piecewise3(_t22, -_t168*_t2009 - _t169*_t2009 - _t170*_t2009 - _t171*_t2009 + 12.2462410087*_t2009*_t25 + 3.1013068102319998*_t2009*_t27 - 0.64000000000000001*_t2009 - _t2010*_t417 - _t2010*_t418 - _t2010*_t419 - _t2011*_t417 - _t2011*_t418 - _t2011*_t419 - _t2012*_t958 - _t2013*_t417 - _t2013*_t418 - _t2013*_t419 - _t2014*_t996 - _t2014*_t997 + 73.477446052200008*_t23*_t258*_t274*_t285 + 36.738723026100004*_t24*_t258*_t956 + 36.738723026100004*_t24*_t274*_t941 + 36.738723026100004*_t24*_t285*_t915 + 62.026136204639997*_t25*_t258*_t274*_t285 + 15.506534051159999*_t258*_t26*_t956 + 15.506534051159999*_t26*_t274*_t941 + 15.506534051159999*_t26*_t285*_t915 - _t915*_t978 - _t916*_t956 - _t941*_t957, _hc9[1]*my_piecewise3(_t21, _t2008, 0) + _t2016*_t286 + _t918*_t981 + _t919*_t959 + _t943*_t960));
  const double _t2024 = _t1*(_t271*_t966 + _t282*_t953 + _t292*_t924 + _t90*my_piecewise3(_t22, -_t1645*_t915 - _t168*_t2019 - _t169*_t2019 - _t170*_t2019 - _t171*_t2019 - _t2012*_t964 + 12.2462410087*_t2019*_t25 + 3.1013068102319998*_t2019*_t27 - 0.64000000000000001*_t2019 - _t2020*_t417 - _t2020*_t418 - _t2020*_t419 - _t2021*_t417 - _t2021*_t418 - _t2021*_t419 - _t2022*_t417 - _t2022*_t418 - _t2022*_t419 - _t2023*_t996 - _t2023*_t997 + 73.477446052200008*_t23*_t258*_t274*_t290 + 36.738723026100004*_t24*_t258*_t963 + 36.738723026100004*_t24*_t274*_t950 + 36.738723026100004*_t24*_t290*_t915 + 62.026136204639997*_t25*_t258*_t274*_t290 + 15.506534051159999*_t258*_t26*_t963 + 15.506534051159999*_t26*_t274*_t950 + 15.506534051159999*_t26*_t290*_t915 - _t916*_t963 - _t950*_t957, _hc9[1]*my_piecewise3(_t21, _t2018, 0) + _t1660*_t918 + _t2016*_t291 + _t919*_t965 + _t952*_t960));
  const double _t2041 = _t1*(_t271*_t974 + _t90*my_piecewise3(_t22, -_t1227*_t2039 - _t1228*_t2039 - _t1229*_t2039 - _t168*_t2037 - _t169*_t2037 - _t170*_t2037 - _t171*_t2037 - _t1903*_t941 - _t2012*_t971 + 12.2462410087*_t2037*_t25 + 3.1013068102319998*_t2037*_t27 - 0.64000000000000001*_t2037 - _t2038*_t417 - _t2038*_t418 - _t2038*_t419 - _t2040*_t996 - _t2040*_t997 + 73.477446052200008*_t23*_t258*_t971 + 36.738723026100004*_t24*_t258*_t970 + 73.477446052200008*_t24*_t285*_t941 + 62.026136204639997*_t25*_t258*_t971 + 15.506534051159999*_t258*_t26*_t970 + 31.013068102319998*_t26*_t285*_t941 - _t916*_t970, _hc9[1]*my_piecewise3(_t21, _t2036, 0) + _t1905*_t943 + _t2015*_t973 + _t919*_t972));
  const double _t2049 = _t1*(_t271*_t982 + _t90*my_piecewise3(_t22, -_t1645*_t941 - _t168*_t2044 - _t169*_t2044 - _t170*_t2044 - _t171*_t2044 - _t2012*_t979 + 12.2462410087*_t2044*_t25 + 3.1013068102319998*_t2044*_t27 - 0.64000000000000001*_t2044 - _t2045*_t417 - _t2045*_t418 - _t2045*_t419 - _t2046*_t417 - _t2046*_t418 - _t2046*_t419 - _t2047*_t417 - _t2047*_t418 - _t2047*_t419 - _t2048*_t996 - _t2048*_t997 + 73.477446052200008*_t23*_t258*_t285*_t290 + 36.738723026100004*_t24*_t258*_t977 + 36.738723026100004*_t24*_t285*_t950 + 36.738723026100004*_t24*_t290*_t941 + 62.026136204639997*_t25*_t258*_t285*_t290 + 15.506534051159999*_t258*_t26*_t977 + 15.506534051159999*_t26*_t285*_t950 + 15.506534051159999*_t26*_t290*_t941 - _t916*_t977 - _t950*_t978, _hc9[1]*my_piecewise3(_t21, _t2043, 0) + _t1660*_t943 + _t1913*_t2015 + _t919*_t980 + _t952*_t981));
  const double _t2056 = _t1*(_t271*_t990 + _t90*my_piecewise3(_t22, -_t1227*_t2054 - _t1228*_t2054 - _t1229*_t2054 - _t168*_t2052 - _t169*_t2052 - _t170*_t2052 - _t171*_t2052 - _t1918*_t950 - _t2012*_t987 + 12.2462410087*_t2052*_t25 + 3.1013068102319998*_t2052*_t27 - 0.64000000000000001*_t2052 - _t2053*_t417 - _t2053*_t418 - _t2053*_t419 - _t2055*_t996 - _t2055*_t997 + 73.477446052200008*_t23*_t258*_t987 + 36.738723026100004*_t24*_t258*_t986 + 73.477446052200008*_t24*_t290*_t950 + 62.026136204639997*_t25*_t258*_t987 + 15.506534051159999*_t258*_t26*_t986 + 31.013068102319998*_t26*_t290*_t950 - _t916*_t986, _hc9[1]*my_piecewise3(_t21, _t2051, 0) + _t1921*_t952 + _t2015*_t989 + _t919*_t988));
  const double _t2062 = _hc9[3]*_t275;

  const double zk = _t91;
  const double dF_dna = _t1*(_t159 + _t210) + _t91;
  const double dF_dnb = _t1*(_t238 + _t253) + _t91;
  const double dF_dgaa = _t273;
  const double dF_dgab = _t1*_t283;
  const double dF_dgbb = _t273;
  const double dF_dta = _t1*_t288;
  const double dF_dtb = _t1*_t293;
  const double d2F_dna2 = _t1*(_t415 + _t498) + 0.2e1*_t148 + 0.2e1*_t152 + 0.2e1*_t157 + 0.2e1*_t174 + 0.2e1*_t209 + _t295;
  const double d2F_dna_dnb = _t1*(_t518 + _t519 + _t520 + _t611 + _t613) + _t148 + _t152 + _t157 + _t210 + _t232 + _t233 + _t236 + _t253 + _t295;
  const double d2F_dnb2 = _t1*(_t659 + _t692) + 0.2e1*_t232 + 0.2e1*_t233 + 0.2e1*_t236 + 0.2e1*_t246 + 0.2e1*_t252 + _t295;
  const double d2F_dna_dgaa = _t750;
  const double d2F_dna_dgab = _t1*_t788 + _t283;
  const double d2F_dna_dgbb = _t750;
  const double d2F_dnb_dgaa = _t816;
  const double d2F_dnb_dgab = _t1*_t836 + _t283;
  const double d2F_dnb_dgbb = _t816;
  const double d2F_dna_dta = _t1*_t848 + _t288;
  const double d2F_dna_dtb = _t1*_t859 + _t293;
  const double d2F_dnb_dta = _t1*_t867 + _t288;
  const double d2F_dnb_dtb = _t1*_t878 + _t293;
  const double d2F_dgaa2 = _t911;
  const double d2F_dgaa_dgab = _t926;
  const double d2F_dgaa_dgbb = _t911;
  const double d2F_dgab2 = _t1*_t937;
  const double d2F_dgab_dgbb = _t926;
  const double d2F_dgbb2 = _t911;
  const double d2F_dgaa_dta = _t946;
  const double d2F_dgaa_dtb = _t955;
  const double d2F_dgab_dta = _t1*_t962;
  const double d2F_dgab_dtb = _t1*_t967;
  const double d2F_dgbb_dta = _t946;
  const double d2F_dgbb_dtb = _t955;
  const double d2F_dta2 = _t1*_t975;
  const double d2F_dta_dtb = _t1*_t983;
  const double d2F_dtb2 = _t1*_t991;
  const double d3F_dna3 = _t1*(_t1219 + 0.3e1*_t173*_t493 + 0.3e1*_t208*_t445 + _t29*(-_t1051*_t1052 - _t1051*_t464 - _t1068*_t1069 - _t1070*_t1071 - _t1074*_t475 - _t1075*_t1076 - _t1077*_t1097 - _t1077*_t46 - _t1088*(_hc2[1]*_t1081 + _hc2[3]*(_t156 * _t156 * _t156) + _hc3[1]*(-_t1002 - _t1082) + _hc3[3]*(_t155 * _t155 * _t155) + _t330*_t529 + _t472*_t530 + _t529*(-_t1085 - _t195) + _t530*(_t1087 + _t195)) - _t1090*_t1091*_t194 - _t1091*_t191*_t475 - _t1092*_t1095 - _t1092*_t1096 - _t1098*_t1100 - _t1219 - _t1222 + 0.48e2*_t184*_t191*_t192*_t30*_t33*_t34*na*nb + 0.48e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.48e2*_t184*_t192*_t30*_t33*_t34*_t46*nb + 0.24e2*_t184*_t30*_t33*_t34*_t46*_t474*na*nb + 0.24e2*_t191*_t201*_t31*_t36*nb + 0.72e2*_t191*_t30*_t36*_t38*na*nb + 0.12e2*_t191*_t31*_t36*_t487*na*nb + 0.12e2*_t201*_t31*_t36*_t463*na*nb + 0.12e2*_t30*_t31*_t36*_t463*nb + 0.4e1*_t30*_t31*_t36*na*nb*(_t1054 + _t1056 + _t1058 + _t1060 - _t1066 + 0.30e2*_t175*_t38) + 0.72e2*_t30*_t36*_t38*_t46*nb + 0.12e2*_t31*_t36*_t46*_t487*nb) + _t90*my_piecewise3(_t22, -_t1000*_t998 - _t1001*_t998 - _t1050*_t168 - _t1050*_t169 - _t1050*_t170 - _t1050*_t171 + 12.2462410087*_t1050*_t25 + 3.1013068102319998*_t1050*_t27 - 0.64000000000000001*_t1050 + 110.21616907830001*_t167*_t24*_t442 + 46.519602153479994*_t167*_t26*_t442 + 73.477446052200008*_t23*_t995 + 62.026136204639997*_t25*_t995 - _t995*_t996 - _t995*_t997 - 9.2141136272939992*_t995 - _t998*_t999 - 2.6111999999999997*_t998, _hc9[1]*my_piecewise3(_t21, _t1049, 0) + _hc9[3]*(_t172 * _t172 * _t172) + 0.3e1*_t444*_t515)) + 0.3e1*_t303 + 0.3e1*_t307 - _t309*_t993 + 0.3e1*_t405 + 0.3e1*_t406 + 0.3e1*_t410 + 0.6e1*_t413 + 0.3e1*_t446 + 0.3e1*_t494 + 0.6e1*_t495 + _t496*_t994 + _t992;
  const double d3F_dna2_dnb = _t1*(_t1354 + _t1357*_t517 + _t1358*_t173 + _t245*_t493 + _t251*_t445 + _t29*(-_t1068*_t1272 - _t1069*_t524 - _t1070*_t1100 - 0.32e2*_t1071*_t197 - _t1076*_t476 - _t1088*(_hc2[1]*_t1265 + _hc2[3]*_t211*_t470 + _hc3[1]*(-_t1082 - _t185) + _hc3[3]*_t234*_t473 + _t1266*_t529 - _t1266*_t530 + _t1267*_t472 + _t1268*_t330) - _t1090*_t250*_t526 - _t1095*_t1271 - _t1096*_t198 - _t1256*nb - _t1263*_t192 - _t1264*_t678 - _t1269*_t198 - _t1270*_t194 - _t1354 - _t1356 + 0.16e2*_t184*_t191*_t192*_t30*_t33*_t34*na*nb + 0.32e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*nb + 0.16e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.8e1*_t184*_t30*_t33*_t34*_t46*_t474*na*nb + 0.8e1*_t191*_t201*_t31*_t36*nb + 0.8e1*_t191*_t30*_t31*_t36 + 0.48e2*_t191*_t30*_t36*_t38*na*nb + 0.8e1*_t191*_t31*_t36*_t487*na*nb + 0.4e1*_t201*_t31*_t36*_t463*na*nb + 0.24e2*_t248*_t30*_t36*_t38*na*nb + 0.4e1*_t248*_t31*_t36*_t487*na*nb - _t248*_t475*_t526 + 0.4e1*_t30*_t31*_t36*_t463*na + 0.8e1*_t30*_t31*_t36*_t522*nb + 0.4e1*_t30*_t31*_t36*na*nb*(-_t1257 - _t1258 - _t1259 + _t1260 + _t1262 + 0.12e2*_t175*_t38 + 0.18e2*_t247*_t38) + 0.24e2*_t30*_t36*_t38*_t46*na + 0.48e2*_t30*_t36*_t38*_t46*nb + 0.4e1*_t31*_t36*_t46*_t487*na + 0.8e1*_t31*_t36*_t46*_t487*nb - _t465*nb - _t468*_t527 - _t468*_t528 - _t469*_t481 - _t469*_t532 - _t475*_t525 - _t478*_t481 - _t478*_t532 - _t491) + _t90*my_piecewise3(_t22, -_t1223*_t243 - _t1224*_t996 - _t1224*_t997 - _t1225*_t167 - _t1226*_t1227 - _t1226*_t1228 - _t1226*_t1229 - _t1230*_t417 - _t1230*_t418 - _t1230*_t419 - _t1253*_t168 - _t1253*_t169 - _t1253*_t170 - _t1253*_t171 + 12.2462410087*_t1253*_t25 + 3.1013068102319998*_t1253*_t27 - 0.64000000000000001*_t1253 + 73.477446052200008*_t167*_t24*_t514 + 31.013068102319998*_t167*_t26*_t514 + 73.477446052200008*_t23*_t243*_t416 + 36.738723026100004*_t24*_t243*_t442 + 62.026136204639997*_t243*_t25*_t416 + 15.506534051159999*_t243*_t26*_t442 - _t442*_t790, _hc9[1]*my_piecewise3(_t21, _t1252, 0) + _t1254*_t244 + _t1255*_t515 + _t444*_t796)) + _t1359 - _t294*_t609 + _t303 + _t307 + _t310 + _t405 + _t406 + _t410 + _t414 + _t498 + _t992;
  const double d3F_dna_dnb2 = _t1*(_t1358*_t245 + _t1420 + _t173*_t688 + _t208*_t673 + _t29*(-_t1068*_t1100 - _t1070*_t1272 - _t1071*_t1355 - _t1088*(-_hc2[1]*_t1005 - _hc2[1]*_t185 + _hc2[3]*_t682*_t96 + _hc3[1]*_t1005 + _hc3[1]*_t185 + _hc3[3]*_t155*_t680 - _t1266*_t1267 + _t1266*_t1268 + _t529*_t626 + _t530*_t681) - _t1095*_t198 - _t1256*na - _t1263*_t249 - 0.32e2*_t1264*nb - _t1269*_t1271 - _t1270*_t250 - _t1356 - 0.16e2*_t1386 - _t1387*_t524 - _t1388*_t468 - _t1389*_t194*_t526 - _t1390*_t198 - _t1420 + 0.16e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.32e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.16e2*_t184*_t248*_t249*_t30*_t33*_t34*na*nb + 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*na + 0.8e1*_t184*_t30*_t33*_t34*_t46*_t683*na*nb + 0.24e2*_t191*_t30*_t36*_t38*na*nb + 0.4e1*_t191*_t31*_t36*_t487*na*nb - _t191*_t526*_t684 + 0.8e1*_t201*_t248*_t31*_t36*na + 0.4e1*_t201*_t31*_t36*_t677*na*nb + 0.8e1*_t248*_t30*_t31*_t36 + 0.48e2*_t248*_t30*_t36*_t38*na*nb + 0.8e1*_t248*_t31*_t36*_t487*na*nb + 0.8e1*_t30*_t31*_t36*_t522*na + 0.4e1*_t30*_t31*_t36*_t677*nb + 0.4e1*_t30*_t31*_t36*na*nb*(_t1004*_t175 + _t1257 + _t1258 + _t1259 - _t1260 + _t1262) + 0.48e2*_t30*_t36*_t38*_t46*na + 0.24e2*_t30*_t36*_t38*_t46*nb + 0.8e1*_t31*_t36*_t46*_t487*na + 0.4e1*_t31*_t36*_t46*_t487*nb - _t476*_t527 - _t476*_t528 - _t479*_t532 - _t488*_t490*nb - _t532*_t686 - _t533*_t686 - _t685*nb - _t687) + _t517*_t690 + _t90*my_piecewise3(_t22, -_t1225*_t243 - _t1227*_t1362 - _t1228*_t1362 - _t1229*_t1362 - _t1360*_t167 - _t1361*_t996 - _t1361*_t997 - _t1363*_t417 - _t1363*_t418 - _t1363*_t419 - _t1384*_t168 - _t1384*_t169 - _t1384*_t170 - _t1384*_t171 + 12.2462410087*_t1384*_t25 + 3.1013068102319998*_t1384*_t27 - 0.64000000000000001*_t1384 + 73.477446052200008*_t167*_t23*_t660 + 36.738723026100004*_t167*_t24*_t670 + 62.026136204639997*_t167*_t25*_t660 + 15.506534051159999*_t167*_t26*_t670 + 73.477446052200008*_t24*_t243*_t514 + 31.013068102319998*_t243*_t26*_t514 - _t499*_t670, _hc9[1]*my_piecewise3(_t21, _t1383, 0) + _t1255*_t796 + _t1385*_t172 + _t515*_t672)) + _t1359 + _t1421 + _t615 + _t616 + _t654 + _t655 + _t656 + _t658 + _t692;
  const double d3F_dnb3 = _t1*(_t1456 + 0.3e1*_t245*_t688 + 0.3e1*_t251*_t673 + _t29*(-_t1051*_t1264 - 0.48e2*_t1052*na - _t1068*_t1387 - _t1075*_t1434*_t533 - _t1088*(_hc2[1]*_t1433 + _hc2[3]*(_t235 * _t235 * _t235) + _hc3[1]*(_t1002 + _t1079*_t38) + _hc3[3]*(_t234 * _t234 * _t234) + _t1267*_t681 + _t1267*(_t1087 - _t195) + _t1268*_t626 + _t1268*(_t1084*_t184 + _t195)) - _t1091*_t1389*_t250 - _t1091*_t248*_t684 - _t1092*_t1269 - _t1092*_t1390 - _t1098*_t1272 - _t1222 - 0.48e2*_t1386 - _t1388*_t1432 - _t1431*_t31*_t46*_t684 - _t1432*_t46*_t533 - _t1456 + 0.48e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.48e2*_t184*_t248*_t249*_t30*_t33*_t34*na*nb + 0.48e2*_t184*_t249*_t30*_t33*_t34*_t46*na + 0.24e2*_t184*_t30*_t33*_t34*_t46*_t683*na*nb + 0.24e2*_t201*_t248*_t31*_t36*na + 0.12e2*_t201*_t31*_t36*_t677*na*nb + 0.72e2*_t248*_t30*_t36*_t38*na*nb + 0.12e2*_t248*_t31*_t36*_t487*na*nb + 0.12e2*_t30*_t31*_t36*_t677*na + 0.4e1*_t30*_t31*_t36*na*nb*(-_t1054 - _t1056 - _t1058 - _t1060 - _t1066 + 0.30e2*_t247*_t38) + 0.72e2*_t30*_t36*_t38*_t46*na + 0.12e2*_t31*_t36*_t46*_t487*na) + _t90*my_piecewise3(_t22, -_t1000*_t1423 - _t1001*_t1423 + 73.477446052200008*_t1422*_t23 + 62.026136204639997*_t1422*_t25 - _t1422*_t996 - _t1422*_t997 - 9.2141136272939992*_t1422 - _t1423*_t999 - 2.6111999999999997*_t1423 - _t1430*_t168 - _t1430*_t169 - _t1430*_t170 - _t1430*_t171 + 12.2462410087*_t1430*_t25 + 3.1013068102319998*_t1430*_t27 - 0.64000000000000001*_t1430 + 110.21616907830001*_t24*_t243*_t670 + 46.519602153479994*_t243*_t26*_t670, _hc9[1]*my_piecewise3(_t21, _t1429, 0) + _hc9[3]*(_t244 * _t244 * _t244) + 0.3e1*_t672*_t796)) + _t1421 + 0.6e1*_t217*_t602 + 0.6e1*_t245*_t251 + 0.3e1*_t615 + 0.3e1*_t616 + 0.3e1*_t654 + 0.3e1*_t655 + 0.3e1*_t656 + 0.3e1*_t674 + 0.3e1*_t689 + _t691*_t994;
  const double d3F_dna2_dgaa = _t1517;
  const double d3F_dna2_dgab = _t1*(_t1357*_t760 + _t1516*_t785 + _t1540 + _t276*_t493 + _t282*_t445 + _t29*(0.8e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*nb + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t463*na*nb + 0.16e2*_hc10[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb - _t1355*_t1514 - _t1481*_t1536 - _t1482*_t824 - _t1485*_t191*_t524 - _t1535*nb - _t1540 - _t1543 + 0.8e1*_t191*_t31*_t36*_t782*na*nb + 0.8e1*_t31*_t36*_t46*_t782*nb - _t467*_t714) + _t90*my_piecewise3(_t22, -_t1223*_t274 - _t1227*_t1524 - _t1228*_t1524 - _t1229*_t1524 - _t1458*_t758 - _t1523*_t996 - _t1523*_t997 - _t1525*_t417 - _t1525*_t418 - _t1525*_t419 - _t1534*_t168 - _t1534*_t169 - _t1534*_t170 - _t1534*_t171 + 12.2462410087*_t1534*_t25 + 3.1013068102319998*_t1534*_t27 - 0.64000000000000001*_t1534 + 73.477446052200008*_t167*_t24*_t758 + 31.013068102319998*_t167*_t26*_t758 + 73.477446052200008*_t23*_t274*_t416 + 36.738723026100004*_t24*_t274*_t442 + 62.026136204639997*_t25*_t274*_t416 + 15.506534051159999*_t26*_t274*_t442 - _t442*_t957, _hc9[1]*my_piecewise3(_t21, _t1533, 0) + _t1254*_t275 + _t1479*_t759 + _t444*_t960)) + _t1518*_t1520 - _t1522*_t732 + 0.2e1*_t751 + 0.2e1*_t761 + 0.2e1*_t775 + 0.2e1*_t786 + 0.2e1*_t787;
  const double d3F_dna2_dgbb = _t1517;
  const double d3F_dna_dnb_dgaa = _t1576;
  const double d3F_dna_dnb_dgab = _t1*(_t1591 + _t173*_t833 + _t208*_t822 + _t245*_t785 + _t251*_t760 + _t276*_t612 + _t282*_t517 + _t29*(0.4e1*_hc10[1]*_hc5[1]*_t135*_t191*_t254*_t36*na + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*nb + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t46 + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t522*na*nb - _t1083*_t714 - _t1484*_t1562 - _t1485*_t1586 - _t1515 - _t1543 - _t1563*_t824 - _t1585*_t192 - _t1585*_t249 - _t1591 - _t1593 + 0.4e1*_t191*_t31*_t36*_t782*na*nb + 0.4e1*_t248*_t31*_t36*_t782*na*nb - _t278*_t801 + 0.4e1*_t31*_t36*_t46*_t782*na + 0.4e1*_t31*_t36*_t46*_t782*nb) + _t90*my_piecewise3(_t22, -_t1544*_t818 - _t1577*_t996 - _t1577*_t997 - _t1578*_t417 - _t1578*_t418 - _t1578*_t419 - _t1579*_t417 - _t1579*_t418 - _t1579*_t419 - _t1580*_t417 - _t1580*_t418 - _t1580*_t419 - _t1584*_t168 - _t1584*_t169 - _t1584*_t170 - _t1584*_t171 + 12.2462410087*_t1584*_t25 + 3.1013068102319998*_t1584*_t27 - 0.64000000000000001*_t1584 + 73.477446052200008*_t167*_t23*_t243*_t274 + 36.738723026100004*_t167*_t24*_t820 + 62.026136204639997*_t167*_t243*_t25*_t274 + 15.506534051159999*_t167*_t26*_t820 + 36.738723026100004*_t24*_t243*_t758 + 36.738723026100004*_t24*_t274*_t514 + 15.506534051159999*_t243*_t26*_t758 + 15.506534051159999*_t26*_t274*_t514 - _t499*_t820 - _t514*_t957 - _t758*_t790, _hc9[1]*my_piecewise3(_t21, _t1583, 0) + _t1557*_t275 + _t515*_t821 + _t516*_t960 + _t759*_t796)) + _t788 + _t836;
  const double d3F_dna_dnb_dgbb = _t1576;
  const double d3F_dnb2_dgaa = _t1619;
  const double d3F_dnb2_dgab = _t1*(_t1618*_t833 + _t1630 + _t276*_t688 + _t282*_t673 + _t29*(0.8e1*_hc10[1]*_hc5[1]*_t135*_t248*_t254*_t36*na + 0.4e1*_hc10[1]*_hc5[1]*_t135*_t254*_t36*_t677*na*nb + 0.16e2*_hc10[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb - _t1355*_t1592 - _t1535*na - _t1536*_t1607 - _t1543 - _t1562*_t248*_t524 - _t1608*_t824 - _t1630 - _t202*_t801 + 0.8e1*_t248*_t31*_t36*_t782*na*nb + 0.8e1*_t31*_t36*_t46*_t782*na) + _t690*_t822 + _t90*my_piecewise3(_t22, -_t1227*_t1623 - _t1228*_t1623 - _t1229*_t1623 - _t1360*_t274 - _t1595*_t820 - _t1622*_t996 - _t1622*_t997 - _t1624*_t417 - _t1624*_t418 - _t1624*_t419 - _t1628*_t168 - _t1628*_t169 - _t1628*_t170 - _t1628*_t171 + 12.2462410087*_t1628*_t25 + 3.1013068102319998*_t1628*_t27 - 0.64000000000000001*_t1628 + 73.477446052200008*_t23*_t274*_t660 + 73.477446052200008*_t24*_t243*_t820 + 36.738723026100004*_t24*_t274*_t670 + 31.013068102319998*_t243*_t26*_t820 + 62.026136204639997*_t25*_t274*_t660 + 15.506534051159999*_t26*_t274*_t670 - _t670*_t957, _hc9[1]*my_piecewise3(_t21, _t1627, 0) + _t1385*_t275 + _t1606*_t821 + _t672*_t960)) + _t1519*_t1620 - _t1522*_t1621 + 0.2e1*_t817 + 0.2e1*_t823 + 0.2e1*_t829 + 0.2e1*_t834 + 0.2e1*_t835;
  const double d3F_dnb2_dgbb = _t1619;
  const double d3F_dna2_dta = _t1*(_t1357*_t845 + _t287*_t493 + _t90*my_piecewise3(_t22, -_t1223*_t285 - _t1227*_t1632 - _t1228*_t1632 - _t1229*_t1632 - _t1458*_t842 - _t1631*_t996 - _t1631*_t997 - _t1633*_t417 - _t1633*_t418 - _t1633*_t419 - _t1642*_t168 - _t1642*_t169 - _t1642*_t170 - _t1642*_t171 + 12.2462410087*_t1642*_t25 + 3.1013068102319998*_t1642*_t27 - 0.64000000000000001*_t1642 + 73.477446052200008*_t167*_t24*_t842 + 31.013068102319998*_t167*_t26*_t842 + 73.477446052200008*_t23*_t285*_t416 + 36.738723026100004*_t24*_t285*_t442 + 62.026136204639997*_t25*_t285*_t416 + 15.506534051159999*_t26*_t285*_t442 - _t442*_t978, _hc9[1]*my_piecewise3(_t21, _t1641, 0) + _t1254*_t286 + _t1479*_t844 + _t444*_t981)) + 0.2e1*_t846 + 0.2e1*_t847;
  const double d3F_dna2_dtb = _t1*(_t1357*_t856 + _t292*_t493 + _t90*my_piecewise3(_t22, -_t1223*_t290 - _t1227*_t1644 - _t1228*_t1644 - _t1229*_t1644 - _t1458*_t853 - _t1643*_t996 - _t1643*_t997 - _t1645*_t442 - _t1646*_t417 - _t1646*_t418 - _t1646*_t419 - _t1659*_t168 - _t1659*_t169 - _t1659*_t170 - _t1659*_t171 + 12.2462410087*_t1659*_t25 + 3.1013068102319998*_t1659*_t27 - 0.64000000000000001*_t1659 + 73.477446052200008*_t167*_t24*_t853 + 31.013068102319998*_t167*_t26*_t853 + 73.477446052200008*_t23*_t290*_t416 + 36.738723026100004*_t24*_t290*_t442 + 62.026136204639997*_t25*_t290*_t416 + 15.506534051159999*_t26*_t290*_t442, _hc9[1]*my_piecewise3(_t21, _t1658, 0) + _t1254*_t291 + _t1479*_t855 + _t1660*_t444)) + 0.2e1*_t857 + 0.2e1*_t858;
  const double d3F_dna_dnb_dta = _t1*(_t208*_t864 + _t251*_t845 + _t287*_t612 + _t90*my_piecewise3(_t22, -_t1544*_t862 - _t1661*_t417 - _t1661*_t418 - _t1661*_t419 - _t1662*_t417 - _t1662*_t418 - _t1662*_t419 - _t1663*_t996 - _t1663*_t997 - _t1664*_t417 - _t1664*_t418 - _t1664*_t419 - _t1669*_t168 - _t1669*_t169 - _t1669*_t170 - _t1669*_t171 + 12.2462410087*_t1669*_t25 + 3.1013068102319998*_t1669*_t27 - 0.64000000000000001*_t1669 + 73.477446052200008*_t167*_t23*_t243*_t285 + 36.738723026100004*_t167*_t24*_t861 + 62.026136204639997*_t167*_t243*_t25*_t285 + 15.506534051159999*_t167*_t26*_t861 + 36.738723026100004*_t24*_t243*_t842 + 36.738723026100004*_t24*_t285*_t514 + 15.506534051159999*_t243*_t26*_t842 + 15.506534051159999*_t26*_t285*_t514 - _t499*_t861 - _t514*_t978 - _t790*_t842, _hc9[1]*my_piecewise3(_t21, _t1668, 0) + _t1557*_t286 + _t515*_t863 + _t516*_t981 + _t796*_t844)) + _t848 + _t867;
  const double d3F_dna_dnb_dtb = _t1*(_t208*_t875 + _t251*_t856 + _t292*_t612 + _t90*my_piecewise3(_t22, -_t1544*_t873 - _t1645*_t514 + 73.477446052200008*_t167*_t23*_t243*_t290 + 36.738723026100004*_t167*_t24*_t872 + 62.026136204639997*_t167*_t243*_t25*_t290 + 15.506534051159999*_t167*_t26*_t872 - _t1670*_t417 - _t1670*_t418 - _t1670*_t419 - _t1671*_t417 - _t1671*_t418 - _t1671*_t419 - _t1672*_t996 - _t1672*_t997 - _t1673*_t417 - _t1673*_t418 - _t1673*_t419 - _t1679*_t168 - _t1679*_t169 - _t1679*_t170 - _t1679*_t171 + 12.2462410087*_t1679*_t25 + 3.1013068102319998*_t1679*_t27 - 0.64000000000000001*_t1679 + 36.738723026100004*_t24*_t243*_t853 + 36.738723026100004*_t24*_t290*_t514 + 15.506534051159999*_t243*_t26*_t853 + 15.506534051159999*_t26*_t290*_t514 - _t499*_t872 - _t790*_t853, _hc9[1]*my_piecewise3(_t21, _t1678, 0) + _t1557*_t291 + _t1660*_t516 + _t515*_t874 + _t796*_t855)) + _t859 + _t878;
  const double d3F_dnb2_dta = _t1*(_t287*_t688 + _t690*_t864 + _t90*my_piecewise3(_t22, -_t1227*_t1681 - _t1228*_t1681 - _t1229*_t1681 - _t1360*_t285 - _t1595*_t861 - _t168*_t1685 - _t1680*_t996 - _t1680*_t997 - _t1682*_t417 - _t1682*_t418 - _t1682*_t419 - _t1685*_t169 - _t1685*_t170 - _t1685*_t171 + 12.2462410087*_t1685*_t25 + 3.1013068102319998*_t1685*_t27 - 0.64000000000000001*_t1685 + 73.477446052200008*_t23*_t285*_t660 + 73.477446052200008*_t24*_t243*_t861 + 36.738723026100004*_t24*_t285*_t670 + 31.013068102319998*_t243*_t26*_t861 + 62.026136204639997*_t25*_t285*_t660 + 15.506534051159999*_t26*_t285*_t670 - _t670*_t978, _hc9[1]*my_piecewise3(_t21, _t1684, 0) + _t1385*_t286 + _t1606*_t863 + _t672*_t981)) + 0.2e1*_t865 + 0.2e1*_t866;
  const double d3F_dnb2_dtb = _t1*(_t292*_t688 + _t690*_t875 + _t90*my_piecewise3(_t22, -_t1227*_t1687 - _t1228*_t1687 - _t1229*_t1687 - _t1360*_t290 - _t1595*_t872 - _t1645*_t670 - _t168*_t1690 - _t1686*_t996 - _t1686*_t997 - _t1688*_t417 - _t1688*_t418 - _t1688*_t419 - _t169*_t1690 - _t1690*_t170 - _t1690*_t171 + 12.2462410087*_t1690*_t25 + 3.1013068102319998*_t1690*_t27 - 0.64000000000000001*_t1690 + 73.477446052200008*_t23*_t290*_t660 + 73.477446052200008*_t24*_t243*_t872 + 36.738723026100004*_t24*_t290*_t670 + 31.013068102319998*_t243*_t26*_t872 + 62.026136204639997*_t25*_t290*_t660 + 15.506534051159999*_t26*_t290*_t670, _hc9[1]*my_piecewise3(_t21, _t1689, 0) + _t1385*_t291 + _t1606*_t874 + _t1660*_t672)) + 0.2e1*_t876 + 0.2e1*_t877;
  const double d3F_dna_dgaa2 = _t1742;
  const double d3F_dna_dgaa_dgab = _t1764;
  const double d3F_dna_dgaa_dgbb = _t1742;
  const double d3F_dna_dgab2 = _t1*(-_t1692*_t1765 - _t1698*_t1767 + _t173*_t936 - _t1766 + _t1768 + _t1779 - _t1781 + _t1782*_t785 + _t208*_t934 + _t29*(-_t1484*_t1759 + _t1484*_t1760 + _t1692*_t1765 + _t1698*_t1767 + _t1766 - _t1768 - _t1779 + _t1781 - _t1783*_t904 + _t1783*_t907 + _t1784*_t904 - _t1784*_t907 + _t1786) + _t760*_t935 + _t90*my_piecewise3(_t22, -_t1227*_t1772 - _t1228*_t1772 - _t1229*_t1772 - _t1544*_t929 + 73.477446052200008*_t167*_t23*_t929 + 36.738723026100004*_t167*_t24*_t931 + 62.026136204639997*_t167*_t25*_t929 + 15.506534051159999*_t167*_t26*_t931 - _t168*_t1776 - _t169*_t1776 - _t170*_t1776 - _t171*_t1776 - _t1769*_t996 - _t1769*_t997 - _t1770*_t417 - _t1770*_t418 - _t1770*_t419 - _t1771*_t758 + 12.2462410087*_t1776*_t25 + 3.1013068102319998*_t1776*_t27 - 0.64000000000000001*_t1776 + 73.477446052200008*_t24*_t274*_t758 + 31.013068102319998*_t26*_t274*_t758 - _t499*_t931, _hc9[1]*my_piecewise3(_t21, _t1775, 0) + _t1556*_t932 + _t1777*_t759 + _t515*_t933)) + _t937;
  const double d3F_dna_dgab_dgbb = _t1764;
  const double d3F_dna_dgbb2 = _t1742;
  const double d3F_dnb_dgaa2 = _t1809;
  const double d3F_dnb_dgaa_dgab = _t1824;
  const double d3F_dnb_dgaa_dgbb = _t1809;
  const double d3F_dnb_dgab2 = _t1*(-_t1692*_t1825 - _t1698*_t1827 + _t1782*_t833 - _t1826 + _t1828 + _t1834 - _t1835 + _t245*_t936 + _t251*_t934 + _t29*(-_t1586*_t1759 + _t1586*_t1760 + _t1692*_t1825 + _t1698*_t1827 + _t1786 + _t1808*_t278*_t279 + _t1826 - _t1828 - _t1834 + _t1835 - _t1836*_t904 + _t1836*_t907 - _t278*_t279*_t800*_t907) + _t822*_t935 + _t90*my_piecewise3(_t22, -_t1227*_t1831 - _t1228*_t1831 - _t1229*_t1831 - _t168*_t1833 - _t169*_t1833 - _t170*_t1833 - _t171*_t1833 - _t1771*_t820 - _t1793*_t929 - _t1829*_t996 - _t1829*_t997 - _t1830*_t417 - _t1830*_t418 - _t1830*_t419 + 12.2462410087*_t1833*_t25 + 3.1013068102319998*_t1833*_t27 - 0.64000000000000001*_t1833 + 73.477446052200008*_t23*_t243*_t929 + 36.738723026100004*_t24*_t243*_t931 + 73.477446052200008*_t24*_t274*_t820 + 62.026136204639997*_t243*_t25*_t929 + 15.506534051159999*_t243*_t26*_t931 + 31.013068102319998*_t26*_t274*_t820 - _t790*_t931, _hc9[1]*my_piecewise3(_t21, _t1832, 0) + _t1777*_t821 + _t1801*_t932 + _t796*_t933)) + _t937;
  const double d3F_dnb_dgab_dgbb = _t1824;
  const double d3F_dnb_dgbb2 = _t1809;
  const double d3F_dna_dgaa_dta = _t1845;
  const double d3F_dna_dgaa_dtb = _t1854;
  const double d3F_dna_dgab_dta = _t1*(_t208*_t961 + _t282*_t845 + _t287*_t785 + _t90*my_piecewise3(_t22, -_t1544*_t958 + 73.477446052200008*_t167*_t23*_t274*_t285 + 36.738723026100004*_t167*_t24*_t956 + 62.026136204639997*_t167*_t25*_t274*_t285 + 15.506534051159999*_t167*_t26*_t956 - _t168*_t1861 - _t169*_t1861 - _t170*_t1861 - _t171*_t1861 - _t1855*_t417 - _t1855*_t418 - _t1855*_t419 - _t1856*_t417 - _t1856*_t418 - _t1856*_t419 - _t1857*_t996 - _t1857*_t997 - _t1858*_t417 - _t1858*_t418 - _t1858*_t419 + 12.2462410087*_t1861*_t25 + 3.1013068102319998*_t1861*_t27 - 0.64000000000000001*_t1861 + 36.738723026100004*_t24*_t274*_t842 + 36.738723026100004*_t24*_t285*_t758 + 15.506534051159999*_t26*_t274*_t842 + 15.506534051159999*_t26*_t285*_t758 - _t499*_t956 - _t758*_t978 - _t842*_t957, _hc9[1]*my_piecewise3(_t21, _t1860, 0) + _t1862*_t286 + _t515*_t959 + _t759*_t981 + _t844*_t960)) + _t962;
  const double d3F_dna_dgab_dtb = _t1*(_t208*_t966 + _t282*_t856 + _t292*_t785 + _t90*my_piecewise3(_t22, -_t1544*_t964 - _t1645*_t758 + 73.477446052200008*_t167*_t23*_t274*_t290 + 36.738723026100004*_t167*_t24*_t963 + 62.026136204639997*_t167*_t25*_t274*_t290 + 15.506534051159999*_t167*_t26*_t963 - _t168*_t1868 - _t169*_t1868 - _t170*_t1868 - _t171*_t1868 - _t1863*_t417 - _t1863*_t418 - _t1863*_t419 - _t1864*_t417 - _t1864*_t418 - _t1864*_t419 - _t1865*_t996 - _t1865*_t997 + 12.2462410087*_t1868*_t25 + 3.1013068102319998*_t1868*_t27 - 0.64000000000000001*_t1868 - _t1869*_t417 - _t1869*_t418 - _t1869*_t419 + 36.738723026100004*_t24*_t274*_t853 + 36.738723026100004*_t24*_t290*_t758 + 15.506534051159999*_t26*_t274*_t853 + 15.506534051159999*_t26*_t290*_t758 - _t499*_t963 - _t853*_t957, _hc9[1]*my_piecewise3(_t21, _t1867, 0) + _t1660*_t759 + _t1862*_t291 + _t515*_t965 + _t855*_t960)) + _t967;
  const double d3F_dna_dgbb_dta = _t1845;
  const double d3F_dna_dgbb_dtb = _t1854;
  const double d3F_dnb_dgaa_dta = _t1877;
  const double d3F_dnb_dgaa_dtb = _t1884;
  const double d3F_dnb_dgab_dta = _t1*(_t251*_t961 + _t282*_t864 + _t287*_t833 + _t90*my_piecewise3(_t22, -_t168*_t1889 - _t169*_t1889 - _t170*_t1889 - _t171*_t1889 - _t1793*_t958 - _t1885*_t417 - _t1885*_t418 - _t1885*_t419 - _t1886*_t417 - _t1886*_t418 - _t1886*_t419 - _t1887*_t996 - _t1887*_t997 + 12.2462410087*_t1889*_t25 + 3.1013068102319998*_t1889*_t27 - 0.64000000000000001*_t1889 - _t1890*_t417 - _t1890*_t418 - _t1890*_t419 + 73.477446052200008*_t23*_t243*_t274*_t285 + 36.738723026100004*_t24*_t243*_t956 + 36.738723026100004*_t24*_t274*_t861 + 36.738723026100004*_t24*_t285*_t820 + 62.026136204639997*_t243*_t25*_t274*_t285 + 15.506534051159999*_t243*_t26*_t956 + 15.506534051159999*_t26*_t274*_t861 + 15.506534051159999*_t26*_t285*_t820 - _t790*_t956 - _t820*_t978 - _t861*_t957, _hc9[1]*my_piecewise3(_t21, _t1888, 0) + _t1891*_t286 + _t796*_t959 + _t821*_t981 + _t863*_t960)) + _t962;
  const double d3F_dnb_dgab_dtb = _t1*(_t251*_t966 + _t282*_t875 + _t292*_t833 + _t90*my_piecewise3(_t22, -_t1645*_t820 - _t168*_t1897 - _t169*_t1897 - _t170*_t1897 - _t171*_t1897 - _t1793*_t964 - _t1892*_t417 - _t1892*_t418 - _t1892*_t419 - _t1893*_t417 - _t1893*_t418 - _t1893*_t419 - _t1894*_t996 - _t1894*_t997 - _t1895*_t417 - _t1895*_t418 - _t1895*_t419 + 12.2462410087*_t1897*_t25 + 3.1013068102319998*_t1897*_t27 - 0.64000000000000001*_t1897 + 73.477446052200008*_t23*_t243*_t274*_t290 + 36.738723026100004*_t24*_t243*_t963 + 36.738723026100004*_t24*_t274*_t872 + 36.738723026100004*_t24*_t290*_t820 + 62.026136204639997*_t243*_t25*_t274*_t290 + 15.506534051159999*_t243*_t26*_t963 + 15.506534051159999*_t26*_t274*_t872 + 15.506534051159999*_t26*_t290*_t820 - _t790*_t963 - _t872*_t957, _hc9[1]*my_piecewise3(_t21, _t1896, 0) + _t1660*_t821 + _t1891*_t291 + _t796*_t965 + _t874*_t960)) + _t967;
  const double d3F_dnb_dgbb_dta = _t1877;
  const double d3F_dnb_dgbb_dtb = _t1884;
  const double d3F_dna_dta2 = _t1*(_t208*_t974 + _t90*my_piecewise3(_t22, -_t1227*_t1904 - _t1228*_t1904 - _t1229*_t1904 - _t1544*_t971 + 73.477446052200008*_t167*_t23*_t971 + 36.738723026100004*_t167*_t24*_t970 + 62.026136204639997*_t167*_t25*_t971 + 15.506534051159999*_t167*_t26*_t970 - _t168*_t1900 - _t169*_t1900 - _t170*_t1900 - _t171*_t1900 + 12.2462410087*_t1900*_t25 + 3.1013068102319998*_t1900*_t27 - 0.64000000000000001*_t1900 - _t1901*_t417 - _t1901*_t418 - _t1901*_t419 - _t1902*_t996 - _t1902*_t997 - _t1903*_t842 + 73.477446052200008*_t24*_t285*_t842 + 31.013068102319998*_t26*_t285*_t842 - _t499*_t970, _hc9[1]*my_piecewise3(_t21, _t1899, 0) + _t1556*_t973 + _t1905*_t844 + _t515*_t972)) + _t975;
  const double d3F_dna_dta_dtb = _t1*(_t208*_t982 + _t90*my_piecewise3(_t22, -_t1544*_t979 - _t1645*_t842 + 73.477446052200008*_t167*_t23*_t285*_t290 + 36.738723026100004*_t167*_t24*_t977 + 62.026136204639997*_t167*_t25*_t285*_t290 + 15.506534051159999*_t167*_t26*_t977 - _t168*_t1909 - _t169*_t1909 - _t170*_t1909 - _t171*_t1909 - _t1906*_t417 - _t1906*_t418 - _t1906*_t419 + 12.2462410087*_t1909*_t25 + 3.1013068102319998*_t1909*_t27 - 0.64000000000000001*_t1909 - _t1910*_t417 - _t1910*_t418 - _t1910*_t419 - _t1911*_t417 - _t1911*_t418 - _t1911*_t419 - _t1912*_t996 - _t1912*_t997 + 36.738723026100004*_t24*_t285*_t853 + 36.738723026100004*_t24*_t290*_t842 + 15.506534051159999*_t26*_t285*_t853 + 15.506534051159999*_t26*_t290*_t842 - _t499*_t977 - _t853*_t978, _hc9[1]*my_piecewise3(_t21, _t1908, 0) + _t1556*_t1913 + _t1660*_t844 + _t515*_t980 + _t855*_t981)) + _t983;
  const double d3F_dna_dtb2 = _t1*(_t208*_t990 + _t90*my_piecewise3(_t22, -_t1227*_t1920 - _t1228*_t1920 - _t1229*_t1920 - _t1544*_t987 + 73.477446052200008*_t167*_t23*_t987 + 36.738723026100004*_t167*_t24*_t986 + 62.026136204639997*_t167*_t25*_t987 + 15.506534051159999*_t167*_t26*_t986 - _t168*_t1916 - _t169*_t1916 - _t170*_t1916 - _t171*_t1916 + 12.2462410087*_t1916*_t25 + 3.1013068102319998*_t1916*_t27 - 0.64000000000000001*_t1916 - _t1917*_t417 - _t1917*_t418 - _t1917*_t419 - _t1918*_t853 - _t1919*_t996 - _t1919*_t997 + 73.477446052200008*_t24*_t290*_t853 + 31.013068102319998*_t26*_t290*_t853 - _t499*_t986, _hc9[1]*my_piecewise3(_t21, _t1915, 0) + _t1556*_t989 + _t1921*_t855 + _t515*_t988)) + _t991;
  const double d3F_dnb_dta2 = _t1*(_t251*_t974 + _t90*my_piecewise3(_t22, -_t1227*_t1926 - _t1228*_t1926 - _t1229*_t1926 - _t168*_t1923 - _t169*_t1923 - _t170*_t1923 - _t171*_t1923 - _t1793*_t971 - _t1903*_t861 + 12.2462410087*_t1923*_t25 + 3.1013068102319998*_t1923*_t27 - 0.64000000000000001*_t1923 - _t1924*_t417 - _t1924*_t418 - _t1924*_t419 - _t1925*_t996 - _t1925*_t997 + 73.477446052200008*_t23*_t243*_t971 + 36.738723026100004*_t24*_t243*_t970 + 73.477446052200008*_t24*_t285*_t861 + 62.026136204639997*_t243*_t25*_t971 + 15.506534051159999*_t243*_t26*_t970 + 31.013068102319998*_t26*_t285*_t861 - _t790*_t970, _hc9[1]*my_piecewise3(_t21, _t1922, 0) + _t1801*_t973 + _t1905*_t863 + _t796*_t972)) + _t975;
  const double d3F_dnb_dta_dtb = _t1*(_t251*_t982 + _t90*my_piecewise3(_t22, -_t1645*_t861 - _t168*_t1929 - _t169*_t1929 - _t170*_t1929 - _t171*_t1929 - _t1793*_t979 - _t1927*_t417 - _t1927*_t418 - _t1927*_t419 + 12.2462410087*_t1929*_t25 + 3.1013068102319998*_t1929*_t27 - 0.64000000000000001*_t1929 - _t1930*_t417 - _t1930*_t418 - _t1930*_t419 - _t1931*_t417 - _t1931*_t418 - _t1931*_t419 - _t1932*_t996 - _t1932*_t997 + 73.477446052200008*_t23*_t243*_t285*_t290 + 36.738723026100004*_t24*_t243*_t977 + 36.738723026100004*_t24*_t285*_t872 + 36.738723026100004*_t24*_t290*_t861 + 62.026136204639997*_t243*_t25*_t285*_t290 + 15.506534051159999*_t243*_t26*_t977 + 15.506534051159999*_t26*_t285*_t872 + 15.506534051159999*_t26*_t290*_t861 - _t790*_t977 - _t872*_t978, _hc9[1]*my_piecewise3(_t21, _t1928, 0) + _t1660*_t863 + _t1801*_t1913 + _t796*_t980 + _t874*_t981)) + _t983;
  const double d3F_dnb_dtb2 = _t1*(_t251*_t990 + _t90*my_piecewise3(_t22, -_t1227*_t1937 - _t1228*_t1937 - _t1229*_t1937 - _t168*_t1934 - _t169*_t1934 - _t170*_t1934 - _t171*_t1934 - _t1793*_t987 - _t1918*_t872 + 12.2462410087*_t1934*_t25 + 3.1013068102319998*_t1934*_t27 - 0.64000000000000001*_t1934 - _t1935*_t417 - _t1935*_t418 - _t1935*_t419 - _t1936*_t996 - _t1936*_t997 + 73.477446052200008*_t23*_t243*_t987 + 36.738723026100004*_t24*_t243*_t986 + 73.477446052200008*_t24*_t290*_t872 + 62.026136204639997*_t243*_t25*_t987 + 15.506534051159999*_t243*_t26*_t986 + 31.013068102319998*_t26*_t290*_t872 - _t790*_t986, _hc9[1]*my_piecewise3(_t21, _t1933, 0) + _t1801*_t989 + _t1921*_t874 + _t796*_t988)) + _t991;
  const double d3F_dgaa3 = _t1961;
  const double d3F_dgaa2_dgab = _t1973;
  const double d3F_dgaa2_dgbb = _t1961;
  const double d3F_dgaa_dgab2 = _t1985;
  const double d3F_dgaa_dgab_dgbb = _t1973;
  const double d3F_dgaa_dgbb2 = _t1961;
  const double d3F_dgab3 = _t1*(_t1943*_t1987 + _t1986 + _t1988 + 0.3e1*_t276*_t936 + 0.3e1*_t282*_t934 + _t29*(-_t1943*_t1987 + _t1957*_t1993 - _t1958*_t1993 + _t1959*_t281 - _t1986 - _t1988) + _t90*my_piecewise3(_t22, -_t1000*_t1992 - _t1001*_t1992 - _t168*_t1991 - _t169*_t1991 - _t170*_t1991 - _t171*_t1991 + 73.477446052200008*_t1989*_t23 + 62.026136204639997*_t1989*_t25 - _t1989*_t996 - _t1989*_t997 - 9.2141136272939992*_t1989 + 12.2462410087*_t1991*_t25 + 3.1013068102319998*_t1991*_t27 - 0.64000000000000001*_t1991 - _t1992*_t999 - 2.6111999999999997*_t1992 + 110.21616907830001*_t24*_t274*_t931 + 46.519602153479994*_t26*_t274*_t931, _hc9[1]*my_piecewise3(_t21, _t1990, 0) + _hc9[3]*(_t275 * _t275 * _t275) + 0.3e1*_t933*_t960));
  const double d3F_dgab2_dgbb = _t1985;
  const double d3F_dgab_dgbb2 = _t1973;
  const double d3F_dgbb3 = _t1961;
  const double d3F_dgaa2_dta = _t2000;
  const double d3F_dgaa2_dtb = _t2007;
  const double d3F_dgaa_dgab_dta = _t2017;
  const double d3F_dgaa_dgab_dtb = _t2024;
  const double d3F_dgaa_dgbb_dta = _t2000;
  const double d3F_dgaa_dgbb_dtb = _t2007;
  const double d3F_dgab2_dta = _t1*(_t287*_t936 + _t90*my_piecewise3(_t22, -_t1227*_t2028 - _t1228*_t2028 - _t1229*_t2028 - _t168*_t2026 - _t169*_t2026 - _t170*_t2026 - _t171*_t2026 - _t1771*_t956 - _t1977*_t285 + 12.2462410087*_t2026*_t25 + 3.1013068102319998*_t2026*_t27 - 0.64000000000000001*_t2026 - _t2027*_t996 - _t2027*_t997 - _t2029*_t417 - _t2029*_t418 - _t2029*_t419 + 73.477446052200008*_t23*_t285*_t929 + 73.477446052200008*_t24*_t274*_t956 + 36.738723026100004*_t24*_t285*_t931 + 62.026136204639997*_t25*_t285*_t929 + 31.013068102319998*_t26*_t274*_t956 + 15.506534051159999*_t26*_t285*_t931 - _t931*_t978, _hc9[1]*my_piecewise3(_t21, _t2025, 0) + _t1777*_t959 + _t1983*_t286 + _t933*_t981) + _t935*_t961);
  const double d3F_dgab2_dtb = _t1*(_t292*_t936 + _t90*my_piecewise3(_t22, -_t1227*_t2033 - _t1228*_t2033 - _t1229*_t2033 - _t1645*_t931 - _t168*_t2031 - _t169*_t2031 - _t170*_t2031 - _t171*_t2031 - _t1771*_t963 - _t1977*_t290 + 12.2462410087*_t2031*_t25 + 3.1013068102319998*_t2031*_t27 - 0.64000000000000001*_t2031 - _t2032*_t996 - _t2032*_t997 - _t2034*_t417 - _t2034*_t418 - _t2034*_t419 + 73.477446052200008*_t23*_t290*_t929 + 73.477446052200008*_t24*_t274*_t963 + 36.738723026100004*_t24*_t290*_t931 + 62.026136204639997*_t25*_t290*_t929 + 31.013068102319998*_t26*_t274*_t963 + 15.506534051159999*_t26*_t290*_t931, _hc9[1]*my_piecewise3(_t21, _t2030, 0) + _t1660*_t933 + _t1777*_t965 + _t1983*_t291) + _t935*_t966);
  const double d3F_dgab_dgbb_dta = _t2017;
  const double d3F_dgab_dgbb_dtb = _t2024;
  const double d3F_dgbb2_dta = _t2000;
  const double d3F_dgbb2_dtb = _t2007;
  const double d3F_dgaa_dta2 = _t2041;
  const double d3F_dgaa_dta_dtb = _t2049;
  const double d3F_dgaa_dtb2 = _t2056;
  const double d3F_dgab_dta2 = _t1*(_t282*_t974 + _t90*my_piecewise3(_t22, -_t1227*_t2060 - _t1228*_t2060 - _t1229*_t2060 - _t168*_t2057 - _t169*_t2057 - _t170*_t2057 - _t171*_t2057 - _t1903*_t956 + 12.2462410087*_t2057*_t25 + 3.1013068102319998*_t2057*_t27 - 0.64000000000000001*_t2057 - _t2058*_t971 - _t2059*_t417 - _t2059*_t418 - _t2059*_t419 - _t2061*_t996 - _t2061*_t997 + 73.477446052200008*_t23*_t274*_t971 + 36.738723026100004*_t24*_t274*_t970 + 73.477446052200008*_t24*_t285*_t956 + 62.026136204639997*_t25*_t274*_t971 + 15.506534051159999*_t26*_t274*_t970 + 31.013068102319998*_t26*_t285*_t956 - _t957*_t970, _hc9[1]*my_piecewise3(_t21, _t2035, 0) + _t1905*_t959 + _t2062*_t973 + _t960*_t972));
  const double d3F_dgab_dta_dtb = _t1*(_t282*_t982 + _t90*my_piecewise3(_t22, -_t1645*_t956 - _t168*_t2063 - _t169*_t2063 - _t170*_t2063 - _t171*_t2063 - _t2058*_t979 + 12.2462410087*_t2063*_t25 + 3.1013068102319998*_t2063*_t27 - 0.64000000000000001*_t2063 - _t2064*_t417 - _t2064*_t418 - _t2064*_t419 - _t2065*_t417 - _t2065*_t418 - _t2065*_t419 - _t2066*_t417 - _t2066*_t418 - _t2066*_t419 - _t2067*_t996 - _t2067*_t997 + 73.477446052200008*_t23*_t274*_t285*_t290 + 36.738723026100004*_t24*_t274*_t977 + 36.738723026100004*_t24*_t285*_t963 + 36.738723026100004*_t24*_t290*_t956 + 62.026136204639997*_t25*_t274*_t285*_t290 + 15.506534051159999*_t26*_t274*_t977 + 15.506534051159999*_t26*_t285*_t963 + 15.506534051159999*_t26*_t290*_t956 - _t957*_t977 - _t963*_t978, _hc9[1]*my_piecewise3(_t21, _t2042, 0) + _t1660*_t959 + _t1913*_t2062 + _t960*_t980 + _t965*_t981));
  const double d3F_dgab_dtb2 = _t1*(_t282*_t990 + _t90*my_piecewise3(_t22, -_t1227*_t2070 - _t1228*_t2070 - _t1229*_t2070 - _t168*_t2068 - _t169*_t2068 - _t170*_t2068 - _t171*_t2068 - _t1918*_t963 - _t2058*_t987 + 12.2462410087*_t2068*_t25 + 3.1013068102319998*_t2068*_t27 - 0.64000000000000001*_t2068 - _t2069*_t417 - _t2069*_t418 - _t2069*_t419 - _t2071*_t996 - _t2071*_t997 + 73.477446052200008*_t23*_t274*_t987 + 36.738723026100004*_t24*_t274*_t986 + 73.477446052200008*_t24*_t290*_t963 + 62.026136204639997*_t25*_t274*_t987 + 15.506534051159999*_t26*_t274*_t986 + 31.013068102319998*_t26*_t290*_t963 - _t957*_t986, _hc9[1]*my_piecewise3(_t21, _t2050, 0) + _t1921*_t965 + _t2062*_t989 + _t960*_t988));
  const double d3F_dgbb_dta2 = _t2041;
  const double d3F_dgbb_dta_dtb = _t2049;
  const double d3F_dgbb_dtb2 = _t2056;
  const double d3F_dta3 = _t2076*my_piecewise3(_t22, -_t1000*_t2075 - _t1001*_t2075 - _t168*_t2073 - _t169*_t2073 - _t170*_t2073 - _t171*_t2073 + 12.2462410087*_t2073*_t25 + 3.1013068102319998*_t2073*_t27 - 0.64000000000000001*_t2073 + 73.477446052200008*_t2074*_t23 + 62.026136204639997*_t2074*_t25 - _t2074*_t996 - _t2074*_t997 - 9.2141136272939992*_t2074 - _t2075*_t999 - 2.6111999999999997*_t2075 + 110.21616907830001*_t24*_t285*_t970 + 46.519602153479994*_t26*_t285*_t970, _hc9[1]*my_piecewise3(_t21, _t2072, 0) + _hc9[3]*(_t286 * _t286 * _t286) + 0.3e1*_t972*_t981);
  const double d3F_dta2_dtb = _t2076*my_piecewise3(_t22, -_t1227*_t2081 - _t1228*_t2081 - _t1229*_t2081 - _t1645*_t970 - _t168*_t2078 - _t169*_t2078 - _t170*_t2078 - _t171*_t2078 - _t1903*_t977 + 12.2462410087*_t2078*_t25 + 3.1013068102319998*_t2078*_t27 - 0.64000000000000001*_t2078 - _t2079*_t996 - _t2079*_t997 - 9.2141136272939992*_t2079 - _t2080*_t417 - _t2080*_t418 - _t2080*_t419 + 73.477446052200008*_t23*_t290*_t971 + 73.477446052200008*_t24*_t285*_t977 + 36.738723026100004*_t24*_t290*_t970 + 62.026136204639997*_t25*_t290*_t971 + 31.013068102319998*_t26*_t285*_t977 + 15.506534051159999*_t26*_t290*_t970, _hc9[1]*my_piecewise3(_t21, _t2077, 0) + _hc9[3]*_t291*_t973 + _t1660*_t972 + _t1905*_t980);
  const double d3F_dta_dtb2 = _t2076*my_piecewise3(_t22, -_t1227*_t2086 - _t1228*_t2086 - _t1229*_t2086 - _t168*_t2083 - _t169*_t2083 - _t170*_t2083 - _t171*_t2083 - _t1918*_t977 + 12.2462410087*_t2083*_t25 + 3.1013068102319998*_t2083*_t27 - 0.64000000000000001*_t2083 - _t2084*_t996 - _t2084*_t997 - 9.2141136272939992*_t2084 - _t2085*_t417 - _t2085*_t418 - _t2085*_t419 + 73.477446052200008*_t23*_t285*_t987 + 36.738723026100004*_t24*_t285*_t986 + 73.477446052200008*_t24*_t290*_t977 + 62.026136204639997*_t25*_t285*_t987 + 15.506534051159999*_t26*_t285*_t986 + 31.013068102319998*_t26*_t290*_t977 - _t978*_t986, _hc9[1]*my_piecewise3(_t21, _t2082, 0) + _hc9[3]*_t286*_t989 + _t1921*_t980 + _t981*_t988);
  const double d3F_dtb3 = _t2076*my_piecewise3(_t22, -_t1000*_t2090 - _t1001*_t2090 - _t168*_t2088 - _t169*_t2088 - _t170*_t2088 - _t171*_t2088 + 12.2462410087*_t2088*_t25 + 3.1013068102319998*_t2088*_t27 - 0.64000000000000001*_t2088 + 73.477446052200008*_t2089*_t23 + 62.026136204639997*_t2089*_t25 - _t2089*_t996 - _t2089*_t997 - 9.2141136272939992*_t2089 - _t2090*_t999 - 2.6111999999999997*_t2090 + 110.21616907830001*_t24*_t290*_t986 + 46.519602153479994*_t26*_t290*_t986, _hc9[1]*my_piecewise3(_t21, _t2087, 0) + _hc9[3]*(_t291 * _t291 * _t291) + 0.3e1*_t1660*_t988);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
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
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif
