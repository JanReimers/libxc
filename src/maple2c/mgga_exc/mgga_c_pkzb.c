/*
  Generated from python/mgga_exc/mgga_c_pkzb.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_pkzb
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
  mbeta(p, 0, 0, _hc1);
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
  const double _t14 = _hc1[0]*_t11;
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
  const double _t26 = _t14*_t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (_t25 * _t25);
  const double _t28 = _t14*_t16;
  const double _t29 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t30 = (_t15 * _t15);
  const double _t31 = _hc0[2]*_t12;
  const double _t32 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t33 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t34 = -0.3e1 / 0.2e1*_t32 - 0.3e1 / 0.2e1*_t33;
  const double _t35 = _t23*_t34;
  const double _t36 = _hc0[1]*_t22;
  const double _t37 = 0.2e1*_t20;
  const double _t38 = pow(_t6, -0.5e1);
  const double _t39 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t40 = _t20*_t38*_t39;
  const double _t41 = _hc0[0]*_t11;
  const double _t42 = -_t31 - _t35 - _t36*_t37 - _t40*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = (_t25 * _t25 * _t25);
  const double _t44 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t45 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t46 = 0.4e1*_t20;
  const double _t47 = _t38*_t41;
  const double _t48 = _t39*_t47;
  const double _t49 = -0.2e1*_t31 - 0.2e1*_t35 - _t36*_t46 - _t37*_t48;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc1[0]*_t16;
  const double _t52 = _hc0[4]*_t51;
  const double _t53 = (M_PI * M_PI * M_PI * M_PI)/(_t9 * _t9);
  const double _t54 = _t53*_t7;
  const double _t55 = _t52*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t51*_t54;
  const double _t57 = _hc0[5]*_t56;
  const double _t58 = _t21*_t53;
  const double _t59 = _t52*_t58;
  const double _t60 = _t25*_t54;
  const double _t61 = _t29*_t30;
  const double _t62 = 0.2e1*_hc1[0]*_t61;
  const double _t63 = _hc0[4]*_t62;
  const double _t64 = _t60*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _t51*_t58;
  const double _t66 = _hc1[0]*_t61;
  const double _t67 = 0.4e1*_hc0[5]*_t66;
  const double _t68 = _t54*_t63;
  const double _t69 = _hc1[0]*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc0[7]*_t56;
  const double _t71 = ((_hc0[4]) * (_hc0[4]));
  const double _t72 = pow(M_PI, 0.6e1);
  const double _t73 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t74 = _t50*_t72*_t73;
  const double _t75 = _t71*_t74;
  const double _t76 = _t51*_t75;
  const double _t77 = _t62*_t75;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t52*_t74;
  const double _t79 = _hc0[4]*_t74;
  const double _t80 = _t71*_t72*_t73*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t81 = pow(M_PI, 0.8e1)*((_hc0[4]) * (_hc0[4]) * (_hc0[4]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t82 = 0.6e1*_t61;
  const double _t83 = _hc1[0]*_t81;
#endif

  const double f = _t14/_t13;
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
  const double df_dz = -_t26;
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
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t27*_t29*_t30*_t8 - _t27*_t28 - _t28*_t42;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t29*_t30*_t42*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t29*_t30*_t49*_t8 + 0.2e1*_hc1[0]*_t10*_t27*_t29*_t30*_t45*_t8 + 0.2e1*_hc1[0]*_t10*_t29*_t30*_t43*_t8 - _t14*_t43*_t44 - _t26*_t42 - _t26*_t49 - _t28*_t43 - _t28*(-0.3e1*_hc0[1]*_t11*_t40 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t39*_t41*_t50*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t47*(-0.2e1*_t32 - 0.2e1*_t33) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t34*_t36 - 0.2e1*_t34*_t48);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t55;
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
  const double d2f_drs_dz = _t20*_t59 + _t25*_t55 + _t57 - _t64;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[4]*_t25*_t46*_t58*_t66 + _hc0[4]*_t27*_t54*_t69 + _hc0[5]*_t37*_t65 + _hc0[6]*_t56 + _t25*_t37*_t59 + 0.2e1*_t25*_t57 + _t27*_t55 - _t27*_t68 + _t34*_t59 + _t40*_t52*_t53 + _t42*_t55 - _t42*_t68 - _t45*_t64 - _t60*_t67;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t70 - _t76 + _t77;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -0.2e1*_hc0[5]*_t78 + _hc0[7]*_t20*_t65 - _hc0[7]*_t60*_t62 + _hc0[8]*_t56 - _t25*_t69*_t75 + _t25*_t70 - _t25*_t76 + _t25*_t77 + _t45*_t77 - _t51*_t80 + _t62*_t80 + _t67*_t79;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[7]*_hc1[0]*_t79*_t82 - 0.3e1*_hc0[7]*_t78 + _hc0[9]*_t56 + _t44*_t83 + _t51*_t81 - _t82*_t83;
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

static inline void pkzb_perp(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 / 0.2e1 - _t1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = 0.8e1*_t3*ts0 + 0.8e1*_t5*ts1;
  const double _t7 = (0.1e1 / (_t6 * _t6));
  const double _t8 = (xs0 * xs0);
  const double _t9 = _t3*_t8;
  const double _t10 = (xs1 * xs1);
  const double _t11 = _t10*_t5;
  const double _t12 = _t11 + _t9;
  const double _t13 = (_t12 * _t12);
  const double _t14 = 0.53000000000000003*_t13;
  const double _t15 = _t14*_t7 + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t17 = _t13*_t16;
  const double _t18 = 8.4800000000000004*_t17;
  const double _t19 = _hc0[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t21 = _t13*_t20;
  const double _t22 = 203.52000000000001*_t21;
  const double _t23 = (_t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t24 = _hc0[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[0]*pow(_t4, 0.5e1);
  const double _t26 = pow(_t6, -0.5e1);
  const double _t27 = _t13*_t26;
  const double _t28 = 6512.6400000000003*_t27;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = _t18*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc0[0]*_t3;
  const double _t31 = _t21*_t5;
  const double _t32 = 203.52000000000001*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t24*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t35 = _t22*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t19*_t34;
  const double _t37 = _hc0[0]*pow(_t2, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = _t5*_t7;
  const double _t39 = _t12*_t38;
  const double _t40 = 2.1200000000000001*_hc0[0];
  const double _t41 = _t39*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = _t12*_t16;
  const double _t43 = 33.920000000000002*_t42;
  const double _t44 = _t24*_t43;
  const double _t45 = _t18*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t12*_t20;
  const double _t47 = 814.08000000000004*_t46;
  const double _t48 = _t47*xs1;
  const double _t49 = _t22*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t19*_t3*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t24*xs1;
  const double _t52 = _t3*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t10*_t23;
  const double _t54 = _t53*_t7;
  const double _t55 = 4.2400000000000002*_hc0[0];
  const double _t56 = _hc0[1]*_t39;
  const double _t57 = 4.2400000000000002*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = 67.840000000000003*_t16;
  const double _t59 = _t23*xs1;
  const double _t60 = 67.840000000000003*_t42;
  const double _t61 = _t16*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t42*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _t62*xs1;
  const double _t64 = 12.720000000000001*_t7;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _t12*_t7;
  const double _t66 = _t3*_t65;
  const double _t67 = _t40*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t47*xs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _hc0[0]*_t34;
  const double _t70 = _t43*_t69;
  const double _t71 = _t38*xs1;
  const double _t72 = _t3*_t55;
  const double _t73 = _t72*xs0;
  const double _t74 = 2.1200000000000001*_t66;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = 2.1200000000000001*_t39;
  const double _t77 = _hc0[4]*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _t3*xs0;
  const double _t79 = _t43*_t59;
  const double _t80 = _t3*_t5;
  const double _t81 = _t43*_t80;
  const double _t82 = _t81*xs0;
  const double _t83 = xs0*xs1;
  const double _t84 = _t34*xs0;
  const double _t85 = _t43*_t84;
  const double _t86 = _t81*xs1;
  const double _t87 = 4.2400000000000002*_t54;
  const double _t88 = 8.4800000000000004*_t71*_t78;
  const double _t89 = _t74*xs0;
  const double _t90 = _t39*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t91 = _t34*_t8;
  const double _t92 = _t7*_t91;
  const double _t93 = _hc0[4]*_t66;
  const double _t94 = 4.2400000000000002*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = 4.2400000000000002*_t92;
  const double _t96 = _t66*_t94;
  const double _t97 = _t76*xs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _hc0[10]*_t76;
  const double _t99 = _hc0[10]*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t3*_t71*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t102 = _t101*ts0;
  const double _t103 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t104 = -0.40e2 / 0.3e1*_t102 + (0.40e2 / 0.3e1)*_t103*ts1;
  const double _t105 = _t14*_t16;
  const double _t106 = _t101*_t8;
  const double _t107 = _t10*_t103;
  const double _t108 = (0.5e1 / 0.3e1)*_t106 - 0.5e1 / 0.3e1*_t107;
  const double _t109 = _t108*_t7;
  const double _t110 = 0.53000000000000003*_t12;
  const double _t111 = _t104*_t105 + _t109*_t110;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t112 = 7.0666666666666673*_t17;
  const double _t113 = 8.4800000000000004*_t108;
  const double _t114 = _t103*_t112 - _t113*_t62 + _t31*(169.60000000000002*_t102 - 169.60000000000002*_t103*ts1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = (_t4 * _t4 * POW_1_3(_t4));
  const double _t116 = 339.20000000000005*_t21;
  const double _t117 = _t27*(-5427.2000000000007*_t102 + 5427.2000000000007*_t103*ts1);
  const double _t118 = _t108*_t23;
  const double _t119 = 203.52000000000001*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = _t104*_t21;
  const double _t121 = 12.720000000000001*_t3;
  const double _t122 = _t3*_t42;
  const double _t123 = -_t101*_t112 - _t113*_t122 - _t120*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _t108*_t80;
  const double _t125 = (_t2 * _t2 * POW_1_3(_t2));
  const double _t126 = _t104*_t34;
  const double _t127 = _t108*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t128 = _hc0[20]*_t76;
  const double _t129 = _t103*_t7;
  const double _t130 = _t129*xs1;
  const double _t131 = 1.7666666666666668*_t130;
  const double _t132 = 1.0600000000000001*_t108;
  const double _t133 = 2.1200000000000001*_t104;
  const double _t134 = _t133*_t62;
  const double _t135 = -_t12*_t131 + _t132*_t71 + _t134*xs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 16.960000000000001*_t16;
  const double _t137 = _t136*xs1;
  const double _t138 = 50.880000000000003*_t46;
  const double _t139 = _t104*_t138;
  const double _t140 = _t139*_t80;
  const double _t141 = 0.2e1*_t135;
  const double _t142 = 7.0666666666666673*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t143 = _hc0[20]*_t74;
  const double _t144 = 1.7666666666666668*_t101;
  const double _t145 = _t144*_t65;
  const double _t146 = 1.0600000000000001*_t3;
  const double _t147 = _t109*_t146;
  const double _t148 = _t122*_t133;
  const double _t149 = _t145*xs0 + _t147*xs0 + _t148*xs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t101*xs0;
  const double _t151 = _t136*xs0;
  const double _t152 = 3.5333333333333337*_t150;
  const double _t153 = _t104*_t16;
  const double _t154 = 4.2400000000000002*_t153;
  const double _t155 = 0.2e1*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = 0.2e1*_hc0[20];
  const double _t157 = (0.1e1 / (POW_1_3(_t2)));
  const double _t158 = _t157*ts0;
  const double _t159 = (0.1e1 / (POW_1_3(_t4)));
  const double _t160 = _t159*ts1;
  const double _t161 = -0.40e2 / 0.9e1*_t158 - 0.40e2 / 0.9e1*_t160;
  const double _t162 = _t157*_t8;
  const double _t163 = _t10*_t159;
  const double _t164 = (0.5e1 / 0.9e1)*_t162 + (0.5e1 / 0.9e1)*_t163;
  const double _t165 = _t110*_t7;
  const double _t166 = (0.5e1 / 0.6e1)*_t106 - 0.5e1 / 0.6e1*_t107;
  const double _t167 = 0.53000000000000003*_t109;
  const double _t168 = -0.20e2*_t102 + 0.20e2*_t103*ts1;
  const double _t169 = _t104*_t168;
  const double _t170 = _t14*_t20;
  const double _t171 = _t104*_t42;
  const double _t172 = _t105*_t161 + _t132*_t171 + _t164*_t165 + _t166*_t167 + _t169*_t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t173 = 2.3555555555555556*_t17;
  const double _t174 = 8.4800000000000004*_t164;
  const double _t175 = _t16*_t5;
  const double _t176 = _t113*_t166;
  const double _t177 = 16.960000000000001*_t169*_t27;
  const double _t178 = _t46*_t5;
  const double _t179 = 25.440000000000001*_t104*_t108;
  const double _t180 = _t161*_t21;
  const double _t181 = _t108*_t42;
  const double _t182 = _t16*_t3;
  const double _t183 = 0.2e1*_t111;
  const double _t184 = 0.58888888888888891*_t65;
  const double _t185 = 1.0600000000000001*_t164;
  const double _t186 = 2.1200000000000001*_t161;
  const double _t187 = _t108*_t133;
  const double _t188 = _t133*_t168;
  const double _t189 = _t166*_t7;
  const double _t190 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t191 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t192 = 1.5900000000000001*_t108;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t193 = _hc0[35]*_t76;
  const double _t194 = _hc0[35]*_t74;
#endif

  const double f = _hc0[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_t18*_t19;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t22*_t24;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = -_t25*_t28;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc0[0]*_t29;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t30*_t32;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = -_t28*_t33;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc0[0]*_t35;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = -_t28*_t36;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = -_t28*_t37;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t15 + _t41*xs1;
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t45 - _t44*xs1;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _hc0[1]*_t49 + _t25*_t48;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t29 - _t50*xs1;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _hc0[1]*_t52 + _t3*_t47*_t51;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _hc0[1]*_t35 + _t36*_t48;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t15 + _t41 + _t54*_t55 + _t56*_t57;
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[1]*_t59*_t60 - _hc0[2]*_t45 - _t10*_t25*_t58 - _t44;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -67.840000000000003*_hc0[1]*_t3*_t63 - _hc0[2]*_t29 - 67.840000000000003*_t30*_t61 - _t50;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = 12.720000000000001*_hc0[1]*_t54 + 6.3600000000000003*_hc0[2]*_t39*xs1 + _hc0[3]*_t15 + _t51*_t64 + 6.3600000000000003*_t56;
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[4]*_t15 + _t67*xs0;
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t45 - _t50*xs0;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _hc0[4]*_t49 + _t33*_t68;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t29 - _t70*xs0;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _hc0[4]*_t52 + _t36*_t68;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _hc0[4]*_t35 + _t37*_t68;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[5]*_t15 + _t71*_t73 + _t75*xs0 + _t77*xs1;
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[1]*_t82 - _hc0[4]*_t79 - _hc0[5]*_t45 - _t51*_t58*_t78;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[1]*_t85 - _hc0[4]*_t86 - _hc0[5]*_t29 - _t36*_t58*_t83;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = _hc0[1]*_t88 + _hc0[2]*_t89 + _hc0[4]*_t87 + _hc0[5]*_t90 + _hc0[6]*_t15 + _t38*_t73 + _t77;
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[7]*_t15 + _t55*_t92 + _t67 + _t93*_t94;
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -67.840000000000003*_hc0[4]*_t62*_t78 - _hc0[7]*_t45 - _t19*_t58*_t91 - _t50;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[4]*_t60*_t84 - _hc0[7]*_t29 - _t37*_t58*_t8 - _t70;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = _hc0[1]*_t95 + _hc0[4]*_t88 + _hc0[5]*_t96 + _hc0[7]*_t97 + _hc0[8]*_t15 + _t71*_t72 + _t75;
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc0[4]*_t64*_t91 + 6.3600000000000003*_hc0[7]*_t66*xs0 + _hc0[9]*_t15 + _t64*_t69*xs0 + 6.3600000000000003*_t93;
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10]*_t15;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_hc0[10]*_t45;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc0[10]*_t49;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = -_hc0[10]*_t29;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[10]*_t52;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc0[10]*_t35;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc0[11]*_t15 + _t98*xs1;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[10]*_t79 - _hc0[11]*_t45;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[10]*_t86 - _hc0[11]*_t29;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = _hc0[10]*_t87 + _hc0[11]*_t90 + _hc0[12]*_t15 + _t98;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc0[13]*_t15 + _t99*xs0;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[10]*_t82 - _hc0[13]*_t45;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[10]*_t85 - _hc0[13]*_t29;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = _hc0[10]*_t100 + _hc0[11]*_t89 + _hc0[13]*_t97 + _hc0[14]*_t15;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc0[10]*_t95 + _hc0[13]*_t96 + _hc0[15]*_t15 + _t99;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16]*_t15;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = -_hc0[16]*_t45;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = -_hc0[16]*_t29;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = _hc0[16]*_t97 + _hc0[17]*_t15;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc0[16]*_t89 + _hc0[18]*_t15;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19]*_t15;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_t111 + _hc0[20]*_t15;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[0]*_t114 - _hc0[20]*_t45;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc0[0]*(-_t115*_t116 + _t117*_t23 + _t118*_t119) + _hc0[20]*_t49;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[0]*_t123 - _hc0[20]*_t29;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[0]*(169.60000000000002*_t101*_t31 - 169.60000000000002*_t103*_t21*_t3 + _t117*_t80 + _t119*_t124) + _hc0[20]*_t52;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc0[0]*(_t116*_t125 + _t119*_t127 + 407.04000000000002*_t126*_t27) + _hc0[20]*_t35;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[0]*_t135 + _hc0[1]*_t111 + _hc0[21]*_t15 + _t128*xs1;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc0[0]*(56.533333333333339*_t115*_t12*_t16*xs1 - _t118*_t137 - _t139*_t59) + _hc0[1]*_t114 - _hc0[20]*_t79 - _hc0[21]*_t45;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = _hc0[0]*(-28.266666666666669*_t101*_t62*xs1 + 28.266666666666669*_t103*_t12*_t16*_t3*xs1 - _t124*_t137 - _t140*xs1) + _hc0[1]*_t123 - _hc0[20]*_t86 - _hc0[21]*_t29;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = _hc0[0]*(-_t10*_t115*_t142 + _t129*(-1.7666666666666668*_t11 - 1.7666666666666668*_t9) + _t134 + _t38*(1.7666666666666668*_t106 - 1.7666666666666668*_t107) + _t61*(-56.533333333333339*_t102 + 56.533333333333339*_t103*ts1)) + _hc0[1]*_t141 + _hc0[2]*_t111 + _hc0[20]*_t87 + _hc0[21]*_t90 + _hc0[22]*_t15 + _t128;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[0]*_t149 + _hc0[23]*_t15 + _hc0[4]*_t111 + _t143*xs0;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc0[0]*(28.266666666666669*_t103*_t12*_t16*_t3*xs0 - _t124*_t151 - _t140*xs0 - 28.266666666666669*_t150*_t62) - _hc0[20]*_t82 - _hc0[23]*_t45 + _hc0[4]*_t114;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = _hc0[0]*(-56.533333333333339*_t125*_t42*xs0 - _t126*_t138*xs0 - _t127*_t151) - _hc0[20]*_t85 - _hc0[23]*_t29 + _hc0[4]*_t123;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = _hc0[0]*(-3.5333333333333337*_t130*_t78 + _t152*_t71 + _t154*_t80*_t83) + _hc0[1]*_t149 + _hc0[20]*_t100 + _hc0[21]*_t89 + _hc0[23]*_t97 + _hc0[24]*_t15 + _hc0[4]*_t135 + _hc0[5]*_t111;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc0[0]*(_t125*_t142*_t8 + _t145 + _t147 + _t148 + _t154*_t91) + _hc0[20]*_t95 + _hc0[23]*_t96 + _hc0[25]*_t15 + _hc0[4]*_t155 + _hc0[7]*_t111 + _t143;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[10]*_t111 + _hc0[26]*_t15;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[10]*_t114 - _hc0[26]*_t45;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc0[10]*_t123 - _hc0[26]*_t29;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = _hc0[10]*_t135 + _hc0[11]*_t111 + _hc0[26]*_t97 + _hc0[27]*_t15;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc0[10]*_t149 + _hc0[13]*_t111 + _hc0[26]*_t89 + _hc0[28]*_t15;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[16]*_t111 + _hc0[29]*_t15;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t172 + _hc0[30]*_t15 + _t111*_t156;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[0]*(14.133333333333335*_t103*_t108*_t12*_t16 + _t103*_t13*_t20*(-141.33333333333337*_t102 + 141.33333333333337*_t103*ts1) + _t103*_t13*_t20*(-141.33333333333334*_t102 + 141.33333333333334*_t103*ts1) + _t13*_t20*_t5*(56.533333333333339*_t158 + 56.533333333333339*_t160) - _t159*_t173 - _t174*_t62 - _t175*_t176 - _t177*_t5 - _t178*_t179) - _hc0[30]*_t45 + _t114*_t156;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc0[0]*(-10.600000000000001*_t101*_t120 - 7.0666666666666673*_t101*_t168*_t21 - 14.133333333333335*_t101*_t181 - _t121*_t180 - _t122*_t174 - _t157*_t173 - _t176*_t182 - _t177*_t3 - _t179*_t3*_t46) - _hc0[30]*_t29 + _t123*_t156;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = _hc0[0]*(-3.5333333333333337*_t103*_t171*xs1 - 0.88333333333333341*_t108*_t130 - _t131*_t166 + _t159*_t184*xs1 + _t175*_t187*xs1 + _t178*_t188*xs1 + _t185*_t71 + _t186*_t63) + _hc0[1]*_t172 + _hc0[20]*_t141 + _hc0[21]*_t183 + _hc0[30]*_t97 + _hc0[31]*_t15;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc0[0]*(0.88333333333333341*_t109*_t150 + _t122*_t186*xs0 + _t144*_t189*xs0 + _t146*_t164*_t7*xs0 + _t152*_t171 + _t157*_t184*xs0 + _t182*_t187*xs0 + _t188*_t46*_t78) + _hc0[20]*_t155 + _hc0[23]*_t183 + _hc0[30]*_t89 + _hc0[32]*_t15 + _hc0[4]*_t172;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[10]*_t172 + _hc0[26]*_t183 + _hc0[33]*_t15;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[0]*(_t104*_t170*(-0.20e2 / 0.3e1*_t158 - 0.20e2 / 0.3e1*_t160) + _t105*((0.20e2 / 0.27e2)*_t190*ts0 - 0.20e2 / 0.27e2*_t191*ts1) + _t14*_t169*_t26*(-0.80e2 / 0.3e1*_t102 + (0.80e2 / 0.3e1)*_t103*ts1) + _t153*_t166*_t192 + 1.5900000000000001*_t161*_t181 + 1.5900000000000001*_t164*_t171 + _t165*((0.5e1 / 0.54e2)*_t10*_t191 - 0.5e1 / 0.54e2*_t190*_t8) + _t167*((0.5e1 / 0.18e2)*_t162 + (0.5e1 / 0.18e2)*_t163) + 1.0600000000000001*_t168*_t180 + _t169*_t192*_t46 + _t185*_t189) + 0.3e1*_hc0[20]*_t172 + 0.3e1*_hc0[30]*_t111 + _hc0[34]*_t15;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35]*_t15;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = -_hc0[35]*_t45;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc0[35]*_t49;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = -_hc0[35]*_t29;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc0[35]*_t52;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc0[35]*_t35;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[36]*_t15 + _t193*xs1;
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[35]*_t79 - _hc0[36]*_t45;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[35]*_t86 - _hc0[36]*_t29;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = _hc0[35]*_t87 + _hc0[36]*_t90 + _hc0[37]*_t15 + _t193;
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[38]*_t15 + _t194*xs0;
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[35]*_t82 - _hc0[38]*_t45;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[35]*_t85 - _hc0[38]*_t29;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = _hc0[35]*_t100 + _hc0[36]*_t89 + _hc0[38]*_t97 + _hc0[39]*_t15;
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc0[35]*_t95 + _hc0[38]*_t96 + _hc0[40]*_t15 + _t194;
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41]*_t15;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = -_hc0[41]*_t45;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = -_hc0[41]*_t29;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = _hc0[41]*_t97 + _hc0[42]*_t15;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc0[41]*_t89 + _hc0[43]*_t15;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44]*_t15;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[35]*_t111 + _hc0[45]*_t15;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[35]*_t114 - _hc0[45]*_t45;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc0[35]*_t123 - _hc0[45]*_t29;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = _hc0[35]*_t135 + _hc0[36]*_t111 + _hc0[45]*_t97 + _hc0[46]*_t15;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc0[35]*_t149 + _hc0[38]*_t111 + _hc0[45]*_t89 + _hc0[47]*_t15;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[41]*_t111 + _hc0[48]*_t15;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[35]*_t172 + _hc0[45]*_t183 + _hc0[49]*_t15;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50]*_t15;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = -_hc0[50]*_t45;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = -_hc0[50]*_t29;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = _hc0[50]*_t97 + _hc0[51]*_t15;
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc0[50]*_t89 + _hc0[52]*_t15;
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53]*_t15;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[50]*_t111 + _hc0[54]*_t15;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55]*_t15;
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

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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

static inline void f_pw_zetam1(const xc_func_type *p, double rs, double *out) {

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)/(_t1*POW_1_3(na));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (gaa * gaa);
  const double _t5 = _t4/((na * na)*(ta * ta));
  const double _t6 = (M_PI * M_PI);
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t11 = (0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na));
  const double _t15 = _t7/_t6;
  const double _t16 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = (0.1e1 / 0.2e1)*_t17 + (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = (_t18 * _t18 * _t18);
  const double _t20 = _t9/_t19;
  const double _t22 = M_CBRT2*_t11/(_t18 * _t18);
  const double _t25 = (0.1e1 / 0.2e1)*_t15*_t19;
  const double _t26 = 0.02390625*_t5;
  double _hc0[4];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t2, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  f_pw_zeta1(p, _t3, _hc2);
  double _hc3[4];
  f_pw_zetam1(p, _t3, _hc3);
  const double _t10 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t9))));
  const double _t12 = (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t4*_t8/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _hc1[0]*_t9;
  const double _t14 = _t13*(_t10*_t12 + _t11);
  const double _t21 = (0.1e1 / ((xc_expm1(-_hc2[0]*_t20))));
  const double _t23 = _t12*_t17/(_t18 * _t18 * _t18 * _t18);
  const double _t24 = _t13*(_t21*_t23 + _t22);
  const double _t27 = (0.1e1 / ((xc_expm1(-_hc3[0]*_t20))));
  const double _t28 = _t13*(_t22 + _t23*_t27);

  const double zk = -_t26*my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc2[0] + _t25*xc_log1p(_t24/(_t21*_t24 + 0.1e1))) - _t26*my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc3[0] + _t25*xc_log1p(_t28/(_t27*_t28 + 0.1e1))) + (_hc0[0] + _t15*xc_log1p(_t14/(_t10*_t14 + 0.1e1)))*(0.0082812500000000004*_t5 + 0.1e1);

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
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = (0.1e1 / (na * na));
  const double _t10 = (gaa * gaa);
  const double _t11 = (0.1e1 / (ta * ta));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = 0.0082812500000000004*_t13 + 0.1e1;
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t16 = (0.1e1 / 0.48e2)*_t15/(na * na * POW_1_3(na));
  const double _t17 = _t16*gaa;
  const double _t18 = (M_PI * M_PI);
  const double _t19 = 0.1e1 - M_LN2;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t18*_t20;
  const double _t24 = M_CBRT3;
  const double _t25 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t29 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = (0.1e1 / 0.768e3)*_t29;
  const double _t38 = (0.1e1 / (_t18));
  const double _t39 = _t19*_t38;
  const double _t41 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t42 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t43 = (0.1e1 / 0.2e1)*_t42 + (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t44 = (_t43 * _t43 * _t43);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t21*_t45;
  const double _t49 = M_CBRT2/(_t43 * _t43);
  const double _t50 = _t17*_t49;
  const double _t51 = _t42/(_t43 * _t43 * _t43 * _t43);
  const double _t59 = (0.1e1 / 0.2e1)*_t39*_t44;
  const double _t61 = 0.02390625*_t13;
  const double _t71 = (0.1e1 / (na * na * na));
  const double _t73 = (0.1e1 / (na * POW_1_3(na)));
  const double _t74 = (0.1e1 / 0.6e1)*_t73;
  const double _t77 = (0.7e1 / 0.144e3)*_t15*gaa/(na * na * na * POW_1_3(na));
  const double _t78 = (0.7e1 / 0.1152e4)/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t79 = (0.1e1 / (_t19 * _t19));
  const double _t85 = (0.1e1 / 0.12e2)*_t7*_t73;
  const double _t87 = _t49*_t77;
  const double _t100 = _t11*_t9*gaa;
  const double _t106 = _t16*_t49;
  const double _t110 = _t10/(ta * ta * ta);
  const double _t111 = _t110*_t9;
  double _hc0[4];
  f_pw_zeta0(p, _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  f_pw_zeta1(p, _t8, _hc2);
  double _hc3[4];
  f_pw_zetam1(p, _t8, _hc3);
  const double _t22 = xc_expm1(-_hc0[0]*_t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t26 = _hc1[0]*_t10;
  const double _t27 = _t20*_t24*_t25*_t26;
  const double _t28 = _t23*_t27;
  const double _t31 = _t17 + _t28*_t30;
  const double _t32 = _hc1[0]*_t21;
  const double _t33 = _t23*_t31;
  const double _t34 = _t32*_t33 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t32*_t35;
  const double _t37 = _t31*_t36;
  const double _t40 = _hc0[0] + _t39*xc_log1p(_t37);
  const double _t47 = xc_expm1(-_hc2[0]*_t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t52 = _t27*_t51;
  const double _t53 = _t30*_t52;
  const double _t54 = _t48*_t53 + _t50;
  const double _t55 = _t32*_t54;
  const double _t56 = _t48*_t55 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t55*_t57;
  const double _t60 = my_piecewise3(_t41, 0, (0.1e1 / 0.2e1)*_hc2[0] + _t59*xc_log1p(_t58));
  const double _t62 = xc_expm1(-_hc3[0]*_t46);
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t50 + _t53*_t63;
  const double _t65 = _t32*_t64;
  const double _t66 = _t63*_t65 + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t65*_t67;
  const double _t69 = my_piecewise3(_t41, 0, (0.1e1 / 0.2e1)*_hc3[0] + _t59*xc_log1p(_t68));
  const double _t70 = -_t14*_t40 + _t60*_t61 + _t61*_t69;
  const double _t72 = 0.016562500000000001*_t40;
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = (0.1e1 / ((_t37 + 0.1e1)));
  const double _t80 = _t79*(_t22 + 0.1e1)/(_t22 * _t22);
  const double _t81 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t26/pow(na, 0.6e1);
  const double _t82 = -0.1e1 / 0.4608e4*_hc0[1]*_t80*_t81 - _t28*_t78 - _t77;
  const double _t83 = (0.1e1 / (_t34 * _t34));
  const double _t84 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0];
  const double _t86 = (0.1e1 / ((_t58 + 0.1e1)));
  const double _t88 = _t52*_t78;
  const double _t89 = _hc2[1]*(_t47 + 0.1e1)/(_t47 * _t47);
  const double _t90 = (0.1e1 / 0.2304e4)*_t79*_t81/pow(_t43, 0.7e1);
  const double _t91 = _t32*(-_t48*_t88 - _t87 - _t89*_t90);
  const double _t92 = (0.1e1 / (_t56 * _t56));
  const double _t93 = _t54*_t79;
  const double _t94 = _t45*_t6*_t74*_t84;
  const double _t95 = (0.1e1 / ((_t68 + 0.1e1)));
  const double _t96 = _hc3[1]*(_t62 + 0.1e1)/(_t62 * _t62);
  const double _t97 = _t32*(-_t63*_t88 - _t87 - _t90*_t96);
  const double _t98 = (0.1e1 / (_t66 * _t66));
  const double _t99 = 0.047812500000000001*_t60;
  const double _t101 = 0.047812500000000001*_t69;
  const double _t102 = (0.1e1 / 0.384e3)*_hc1[0]*_t20*_t24*_t25*_t29*gaa;
  const double _t103 = _t102*_t23 + _t16;
  const double _t104 = (M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]));
  const double _t105 = _t104*_t79;
  const double _t107 = _t102*_t51;
  const double _t108 = _t106 + _t107*_t48;
  const double _t109 = _t106 + _t107*_t63;

  const double zk = -_t70;
  const double dF_dna = -_t70 + na*(0.047812500000000001*_t10*_t11*_t60*_t71 + 0.047812500000000001*_t10*_t11*_t69*_t71 - _t12*_t71*_t72 + _t14*(_t19*_t38*_t76*(_t31*_t32*_t83*(_t1*_t31*_t75*_t80*_t84 - _t23*_t32*_t82) + _t36*_t82) - _t4*_t75) - _t61*my_piecewise3(_t41, 0, -_hc2[1]*_t85 + (0.1e1 / 0.2e1)*_t19*_t38*_t44*_t86*(_t55*_t92*(-_t48*_t91 + _t89*_t93*_t94) + _t57*_t91)) - _t61*my_piecewise3(_t41, 0, -_hc3[1]*_t85 + (0.1e1 / 0.2e1)*_t19*_t38*_t44*_t95*(_t65*_t98*(-_t63*_t97 + _t64*_t79*_t94*_t96) + _t67*_t97)));
  const double dF_dgaa = na*(-_t100*_t101 - _t100*_t99 + 0.016562500000000001*_t11*_t40*_t9*gaa + _t14*_t19*_t38*_t76*(_hc1[0]*_t103*_t18*_t20*_t35 - _t103*_t105*_t33*_t83) - _t61*my_piecewise3(_t41, 0, _t59*_t86*(_hc1[0]*_t108*_t18*_t20*_t57 - _t104*_t108*_t48*_t92*_t93)) - _t61*my_piecewise3(_t41, 0, _t59*_t95*(_hc1[0]*_t109*_t18*_t20*_t67 - _t105*_t109*_t63*_t64*_t98)));
  const double dF_dta = na*(_t101*_t111 - _t110*_t72*_t9 + _t111*_t99);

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
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = (gaa * gaa);
  const double _t10 = (0.1e1 / (na * na));
  const double _t11 = (0.1e1 / (ta * ta));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = 0.0082812500000000004*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t17 = (0.1e1 / 0.48e2)*_t15*_t16;
  const double _t18 = _t17*gaa;
  const double _t19 = (M_PI * M_PI);
  const double _t20 = 0.1e1 - M_LN2;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t19*_t21;
  const double _t25 = M_CBRT3;
  const double _t26 = _t25/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t29 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t21;
  const double _t39 = (0.1e1 / (_t19));
  const double _t40 = _t20*_t39;
  const double _t42 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t43 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t44 = (0.1e1 / 0.2e1)*_t43 + (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t45 = (_t44 * _t44 * _t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t22*_t46;
  const double _t50 = M_CBRT2/(_t44 * _t44);
  const double _t51 = _t18*_t50;
  const double _t52 = _t43/(_t44 * _t44 * _t44 * _t44);
  const double _t60 = (0.1e1 / 0.2e1)*_t40*_t45;
  const double _t62 = 0.02390625*_t13;
  const double _t73 = (0.1e1 / (na * na * na));
  const double _t74 = _t11*_t73;
  const double _t77 = (0.1e1 / (na * POW_1_3(na)));
  const double _t78 = (0.1e1 / 0.6e1)*_t77;
  const double _t81 = (0.7e1 / 0.144e3)*_t16/(na * na * na * POW_1_3(na));
  const double _t82 = _t81*gaa;
  const double _t85 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = (0.7e1 / 0.1152e4)*_t85;
  const double _t88 = (0.1e1 / (_t20 * _t20));
  const double _t94 = POW_1_3(0.18e2);
  const double _t95 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t94;
  const double _t96 = _t95/pow(na, 0.6e1);
  const double _t99 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t100 = _t78*_t99;
  const double _t113 = (0.1e1 / 0.12e2)*_t77;
  const double _t116 = _t50*_t82;
  const double _t122 = pow(_t44, -0.7e1);
  const double _t123 = _t122*_t96;
  const double _t127 = _t100*_t6;
  const double _t155 = 0.047812500000000001*_t12;
  const double _t163 = (M_PI * M_PI * M_PI * M_PI);
  const double _t169 = _t17*_t50;
  const double _t170 = (0.1e1 / 0.384e3)*_t26;
  const double _t189 = (0.1e1 / (ta * ta * ta));
  const double _t190 = _t10*_t189;
  const double _t191 = 0.047812500000000001*_t9;
  const double _t193 = _t74*_t9;
  const double _t194 = 0.033125000000000002*_t193;
  const double _t195 = 0.095625000000000002*_t193;
  const double _t196 = 0.047812500000000001*_t13;
  const double _t197 = (0.1e1 / (na * na * na * na));
  const double _t199 = 0.1434375*_t11*_t197;
  const double _t201 = (0.2e1 / 0.9e1)*_t15;
  const double _t202 = (0.1e1 / 0.36e2)/(M_CBRTPI * M_CBRTPI);
  const double _t203 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t204 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t205 = _t203*_t204;
  const double _t209 = (0.35e2 / 0.216e3)*_t16*gaa/(na * na * na * na * POW_1_3(na));
  const double _t210 = (0.119e3 / 0.3456e4)/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t212 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t215 = pow(M_PI, 0.6e1);
  const double _t216 = (0.1e1 / (_t20 * _t20 * _t20));
  const double _t224 = (0.1e1 / 0.3e1)*_t77;
  const double _t227 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t228 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t230 = (0.1e1 / 0.9e1)*_t15;
  const double _t231 = _t204*_t94;
  const double _t232 = _t202*_t231;
  const double _t235 = _t209*_t50;
  const double _t239 = _t122*_t163;
  const double _t242 = pow(_t44, -0.10e2);
  const double _t252 = _t224*_t99;
  const double _t256 = _t201*_t99;
  const double _t257 = (0.1e1 / 0.18e2)*_t227*_t231;
  const double _t258 = pow(_t44, -0.6e1);
  const double _t259 = _t231*_t258;
  const double _t260 = (0.1e1 / 0.9e1)*_t228;
  const double _t279 = _t155*gaa;
  const double _t282 = _t50*_t81;
  const double _t288 = 0.095625000000000002*_t189*_t73;
  const double _t289 = _t190*_t9;
  const double _t294 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t170;
  const double _t295 = 0.095625000000000002*_t12*gaa;
  const double _t300 = _t190*gaa;
  const double _t301 = 0.095625000000000002*_t300;
  const double _t302 = _t190*_t191;
  const double _t303 = (0.1e1 / (ta * ta * ta * ta));
  const double _t304 = 0.1434375*_t10*_t303;
  double _hc0[4];
  f_pw_zeta0(p, _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  f_pw_zeta1(p, _t8, _hc2);
  double _hc3[4];
  f_pw_zetam1(p, _t8, _hc3);
  const double _t23 = xc_expm1(-_hc0[0]*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t27 = _t24*_t26;
  const double _t28 = _hc1[0]*_t9;
  const double _t30 = _t28*_t29;
  const double _t31 = (0.1e1 / 0.768e3)*_t30;
  const double _t32 = _t18 + _t27*_t31;
  const double _t33 = _hc1[0]*_t22;
  const double _t34 = _t24*_t32;
  const double _t35 = _t33*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t33*_t36;
  const double _t38 = _t32*_t37;
  const double _t41 = _hc0[0] + _t40*xc_log1p(_t38);
  const double _t48 = xc_expm1(-_hc2[0]*_t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t53 = _t49*_t52;
  const double _t54 = _t26*_t31;
  const double _t55 = _t51 + _t53*_t54;
  const double _t56 = _t33*_t55;
  const double _t57 = _t49*_t56 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t56*_t58;
  const double _t61 = my_piecewise3(_t42, 0, (0.1e1 / 0.2e1)*_hc2[0] + _t60*xc_log1p(_t59));
  const double _t63 = xc_expm1(-_hc3[0]*_t47);
  const double _t64 = (0.1e1 / (_t63));
  const double _t65 = _t52*_t64;
  const double _t66 = _t51 + _t54*_t65;
  const double _t67 = _t33*_t66;
  const double _t68 = _t64*_t67 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = _t67*_t69;
  const double _t71 = my_piecewise3(_t42, 0, (0.1e1 / 0.2e1)*_hc3[0] + _t60*xc_log1p(_t70));
  const double _t72 = -_t14*_t41 + _t61*_t62 + _t62*_t71;
  const double _t75 = 0.016562500000000001*_t41*_t9;
  const double _t76 = _hc0[1]*_t4;
  const double _t79 = _t38 + 0.1e1;
  const double _t80 = (0.1e1 / (_t79));
  const double _t83 = _t25*_t30;
  const double _t84 = _t24*_t83;
  const double _t87 = (0.1e1 / 0.4608e4)*_t28;
  const double _t89 = (0.1e1 / (_t23 * _t23));
  const double _t90 = _t23 + 0.1e1;
  const double _t91 = _t89*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = _hc0[1]*_t92;
  const double _t97 = _t93*_t96;
  const double _t98 = -_t82 - _t84*_t86 - _t87*_t97;
  const double _t101 = _hc1[0]*_t32;
  const double _t102 = _t1*_t93;
  const double _t103 = _t101*_t102;
  const double _t104 = _t24*_t33;
  const double _t105 = _t104*_t98;
  const double _t106 = _t100*_t103 - _t105;
  const double _t107 = (0.1e1 / (_t35 * _t35));
  const double _t108 = _t107*_t32;
  const double _t109 = _t108*_t33;
  const double _t110 = _t106*_t109 + _t37*_t98;
  const double _t111 = _t110*_t20*_t39*_t80 - _t76*_t78;
  const double _t112 = _hc2[1]*_t7;
  const double _t114 = _t59 + 0.1e1;
  const double _t115 = (0.1e1 / (_t114));
  const double _t117 = _t83*_t86;
  const double _t118 = _t48 + 0.1e1;
  const double _t119 = (0.1e1 / (_t48 * _t48));
  const double _t120 = _t119*_t88;
  const double _t121 = _hc2[1]*_t118*_t120;
  const double _t124 = (0.1e1 / 0.2304e4)*_t123*_t28;
  const double _t125 = -_t116 - _t117*_t53 - _t121*_t124;
  const double _t126 = _t125*_t33;
  const double _t128 = _hc1[0]*_t55;
  const double _t129 = _t128*_t46;
  const double _t130 = _t121*_t129;
  const double _t131 = _t126*_t49;
  const double _t132 = _t127*_t130 - _t131;
  const double _t133 = (0.1e1 / (_t57 * _t57));
  const double _t134 = _t133*_t56;
  const double _t135 = _t126*_t58 + _t132*_t134;
  const double _t136 = my_piecewise3(_t42, 0, -_t112*_t113 + (0.1e1 / 0.2e1)*_t115*_t135*_t20*_t39*_t45);
  const double _t137 = _hc3[1]*_t7;
  const double _t138 = _t70 + 0.1e1;
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t63 + 0.1e1;
  const double _t141 = (0.1e1 / (_t63 * _t63));
  const double _t142 = _t141*_t88;
  const double _t143 = _hc3[1]*_t140*_t142;
  const double _t144 = -_t116 - _t117*_t65 - _t124*_t143;
  const double _t145 = _t144*_t33;
  const double _t146 = _hc1[0]*_t46;
  const double _t147 = _t146*_t66;
  const double _t148 = _t143*_t147;
  const double _t149 = _t145*_t64;
  const double _t150 = _t127*_t148 - _t149;
  const double _t151 = (0.1e1 / (_t68 * _t68));
  const double _t152 = _t151*_t67;
  const double _t153 = _t145*_t69 + _t150*_t152;
  const double _t154 = my_piecewise3(_t42, 0, -_t113*_t137 + (0.1e1 / 0.2e1)*_t139*_t153*_t20*_t39*_t45);
  const double _t156 = _t155*_t61;
  const double _t157 = _t155*_t71;
  const double _t158 = (0.1e1 / 0.384e3)*_t27;
  const double _t159 = _hc1[0]*gaa;
  const double _t160 = _t159*_t29;
  const double _t161 = _t158*_t160 + _t17;
  const double _t162 = _t107*_t161;
  const double _t164 = ((_hc1[0]) * (_hc1[0]))*_t88;
  const double _t165 = _t163*_t164;
  const double _t166 = _t162*_t165;
  const double _t167 = -_hc1[0]*_t161*_t19*_t21*_t36 + _t166*_t34;
  const double _t168 = -_t167;
  const double _t171 = _t160*_t170;
  const double _t172 = _t169 + _t171*_t53;
  const double _t173 = _t133*_t172;
  const double _t174 = _t165*_t49;
  const double _t175 = _t173*_t174;
  const double _t176 = -_hc1[0]*_t172*_t19*_t21*_t58 + _t175*_t55;
  const double _t177 = -_t176;
  const double _t178 = _t115*_t60;
  const double _t179 = my_piecewise3(_t42, 0, _t177*_t178);
  const double _t180 = _t169 + _t171*_t65;
  const double _t181 = _t151*_t180;
  const double _t182 = _t165*_t64;
  const double _t183 = _t181*_t182;
  const double _t184 = -_hc1[0]*_t180*_t19*_t21*_t69 + _t183*_t66;
  const double _t185 = -_t184;
  const double _t186 = _t139*_t60;
  const double _t187 = my_piecewise3(_t42, 0, _t185*_t186);
  const double _t188 = -0.016562500000000001*_t10*_t11*_t41*gaa - _t14*_t168*_t20*_t39*_t80 + _t156*gaa + _t157*gaa + _t179*_t62 + _t187*_t62;
  const double _t192 = _t190*_t191*_t61 + _t190*_t191*_t71 - _t190*_t75;
  const double _t198 = _t61*_t9;
  const double _t200 = _t71*_t9;
  const double _t206 = _hc0[2]*_t205;
  const double _t207 = (0.1e1 / (_t79 * _t79));
  const double _t208 = _t110*_t207*_t40;
  const double _t211 = _t28*_t95/pow(na, 0.7e1);
  const double _t213 = _t212*_t28;
  const double _t214 = (0.1e1 / 0.9216e4)*_t213*_t43;
  const double _t217 = ((_hc0[1]) * (_hc0[1]));
  const double _t218 = _t216*_t217;
  const double _t219 = _t218*(_t90 * _t90)/(_t23 * _t23 * _t23);
  const double _t220 = _hc0[2]*_t163*_t214*_t92 + _t209 + _t210*_t84 + (0.1e1 / 0.432e3)*_t211*_t93 + _t212*_t215*_t219*_t43*_t87 - _t214*_t215*_t218*_t91;
  const double _t221 = _t106*_t33;
  const double _t222 = 0.2e1*_t107;
  const double _t223 = _t103*_t99;
  const double _t225 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t226 = _t225*_t32;
  const double _t229 = _t40*_t80;
  const double _t233 = _t60/(_t114 * _t114);
  const double _t234 = _t135*_t233;
  const double _t236 = _t210*_t83;
  const double _t237 = (0.1e1 / 0.2304e4)*_t213;
  const double _t238 = _t118*_t237;
  const double _t240 = _hc2[2]*_t120;
  const double _t241 = _t119*_t215;
  const double _t243 = ((_hc2[1]) * (_hc2[1]));
  const double _t244 = _t216*_t243;
  const double _t245 = _t242*_t244;
  const double _t246 = (0.1e1 / 0.216e3)*_t122*_t211;
  const double _t247 = (_t118 * _t118)/(_t48 * _t48 * _t48);
  const double _t248 = (0.1e1 / 0.1152e4)*_t213*_t215;
  const double _t249 = _t121*_t246 + _t235 + _t236*_t53 + _t238*_t239*_t240 - _t238*_t241*_t245 + _t245*_t247*_t248;
  const double _t250 = _t33*_t58;
  const double _t251 = 0.2e1*_t133;
  const double _t253 = _t130*_t6;
  const double _t254 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t255 = _t132*_t254;
  const double _t261 = _t33*_t49;
  const double _t262 = _t60/(_t138 * _t138);
  const double _t263 = _t153*_t262;
  const double _t264 = _t140*_t237;
  const double _t265 = _hc3[2]*_t142;
  const double _t266 = _t141*_t215;
  const double _t267 = ((_hc3[1]) * (_hc3[1]));
  const double _t268 = _t216*_t267;
  const double _t269 = _t242*_t268;
  const double _t270 = (_t140 * _t140)/(_t63 * _t63 * _t63);
  const double _t271 = _t143*_t246 + _t235 + _t236*_t65 + _t239*_t264*_t265 + _t248*_t269*_t270 - _t264*_t266*_t269;
  const double _t272 = _t33*_t69;
  const double _t273 = 0.2e1*_t151;
  const double _t274 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t275 = _t150*_t274;
  const double _t276 = _t33*_t64;
  const double _t277 = 0.033125000000000002*_t41;
  const double _t278 = 0.016562500000000001*_t168*_t229;
  const double _t280 = (0.7e1 / 0.576e3)*_t160*_t25*_t85;
  const double _t281 = -0.1e1 / 0.2304e4*_t159*_t97 - _t24*_t280 - _t81;
  const double _t283 = (0.1e1 / 0.1152e4)*_t123*_t159;
  const double _t284 = -_t121*_t283 - _t280*_t53 - _t282;
  const double _t285 = 0.2e1*_t55;
  const double _t286 = -_t143*_t283 - _t280*_t65 - _t282;
  const double _t287 = 0.2e1*_t66;
  const double _t290 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t164;
  const double _t291 = (_t161 * _t161);
  const double _t292 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t216;
  const double _t293 = _t292*_t89;
  const double _t296 = _t170*_t290;
  const double _t297 = (_t172 * _t172);
  const double _t298 = _t292*_t294*_t52;
  const double _t299 = (_t180 * _t180);

  const double zk = -_t72;
  const double dF_dna = -_t72 + na*(0.047812500000000001*_t11*_t61*_t73*_t9 + 0.047812500000000001*_t11*_t71*_t73*_t9 + _t111*_t14 - _t136*_t62 - _t154*_t62 - _t74*_t75);
  const double dF_dgaa = -_t188*na;
  const double dF_dta = _t192*na;
  const double d2F_dna2 = 0.2e1*_t111*_t14 - _t136*_t196 - _t154*_t196 - _t194*_t41 + _t195*_t61 + _t195*_t71 + na*(0.095625000000000002*_t11*_t136*_t73*_t9 + 0.095625000000000002*_t11*_t154*_t73*_t9 + 0.049687500000000002*_t11*_t197*_t41*_t9 - _t111*_t194 + _t14*(-_t110*_t208 + _t201*_t76 + _t202*_t206 + _t229*(_t109*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t77*_t88*_t89*_t90*_t98*_t99 + (0.1e1 / 0.36e2)*_hc1[0]*_t203*_t204*_t216*_t217*_t228*_t32*_t89*_t90 - 0.1e1 / 0.18e2*_t101*_t205*_t219*_t228 - 0.1e1 / 0.36e2*_t101*_t206*_t227*_t92 - _t104*_t220 - _t201*_t223) + _t220*_t37 + _t221*_t222*_t98 + _t221*_t226*(-0.2e1*_t105 + _t223*_t224))) - _t198*_t199 - _t199*_t200 - _t62*my_piecewise3(_t42, 0, _hc2[2]*_t232 + _t112*_t230 - _t135*_t234 + _t178*(_t126*_t132*_t251 + _t134*((0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t118*_t119*_t125*_t46*_t6*_t77*_t88*_t99 + (0.1e1 / 0.18e2)*_hc1[0]*_t118*_t119*_t204*_t216*_t228*_t243*_t258*_t55*_t94 - _t118*_t129*_t240*_t257 - _t128*_t244*_t247*_t259*_t260 - _t249*_t261 - _t253*_t256) + _t249*_t250 + _t255*_t56*(-0.2e1*_t131 + _t252*_t253))) - _t62*my_piecewise3(_t42, 0, _hc3[2]*_t232 + _t137*_t230 - _t153*_t263 + _t186*(_t145*_t150*_t273 + _t152*((0.1e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t140*_t141*_t144*_t46*_t6*_t77*_t88*_t99 + (0.1e1 / 0.18e2)*_hc1[0]*_t140*_t141*_t204*_t216*_t228*_t258*_t267*_t66*_t94 - _hc1[0]*_t259*_t260*_t268*_t270*_t66 - _t140*_t147*_t257*_t265 - _t148*_t256*_t6 - _t271*_t276) + _t271*_t272 + _t275*_t67*(_t148*_t252*_t6 - 0.2e1*_t149))));
  const double d2F_dna_dgaa = -_t188 + na*(0.016562500000000001*_t10*_t11*_t111*gaa + 0.047812500000000001*_t11*_t179*_t73*_t9 + 0.047812500000000001*_t11*_t187*_t73*_t9 + 0.095625000000000002*_t11*_t61*_t73*gaa + 0.095625000000000002*_t11*_t71*_t73*gaa - _t136*_t279 + _t14*(_t167*_t208 + _t229*(-0.2e1*_t106*_t161*_t165*_t225*_t34 + _t109*(_hc1[0]*_t100*_t102*_t161 - _t104*_t281) + _t162*_t221 - _t166*_t24*_t98 + _t281*_t37)) - _t154*_t279 - _t193*_t278 - _t277*_t74*gaa - _t62*my_piecewise3(_t42, 0, _t176*_t234 + _t178*(-_t125*_t175 + _t132*_t173*_t33 + _t134*(_t121*_t127*_t146*_t172 - _t261*_t284) - _t172*_t174*_t255*_t285 + _t250*_t284)) - _t62*my_piecewise3(_t42, 0, _t184*_t263 + _t186*(-_t144*_t183 + _t150*_t181*_t33 + _t152*(_t127*_t143*_t146*_t180 - _t276*_t286) - _t180*_t182*_t275*_t287 + _t272*_t286)));
  const double d2F_dna_dta = _t192 + na*(0.047812500000000001*_t10*_t136*_t189*_t9 + 0.047812500000000001*_t10*_t154*_t189*_t9 - 0.016562500000000001*_t111*_t289 + 0.033125000000000002*_t189*_t41*_t73*_t9 - _t198*_t288 - _t200*_t288);
  const double d2F_dgaa2 = na*(0.033125000000000002*_t10*_t11*_t168*_t20*_t39*_t80*gaa + 0.016562500000000001*_t10*_t11*_t41 + _t14*_t167*_t168*_t20*_t207*_t39 + _t14*_t20*_t39*_t80*(-_t108*_t293*_t294 + _t158*_t290*_t36 - _t165*_t222*_t24*_t291 + 0.2e1*_t215*_t226*_t291*_t293) - _t156 - _t157 - _t179*_t295 - _t187*_t295 - _t62*my_piecewise3(_t42, 0, _t176*_t177*_t233 + _t178*(-_t119*_t133*_t298*_t55 - _t174*_t251*_t297 + _t241*_t254*_t285*_t292*_t297 + _t296*_t53*_t58)) - _t62*my_piecewise3(_t42, 0, _t184*_t185*_t262 + _t186*(-_t141*_t151*_t298*_t66 - _t182*_t273*_t299 + _t266*_t274*_t287*_t292*_t299 + _t296*_t65*_t69)));
  const double d2F_dgaa_dta = na*(_t179*_t302 + _t187*_t302 - _t277*_t300 - _t278*_t289 + _t301*_t61 + _t301*_t71);
  const double d2F_dta2 = na*(0.049687500000000002*_t10*_t303*_t41*_t9 - _t198*_t304 - _t200*_t304);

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
  const double _t5 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = _t3*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = (gaa * gaa);
  const double _t10 = (0.1e1 / (na * na));
  const double _t11 = (0.1e1 / (ta * ta));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = 0.0082812500000000004*_t13 + 0.1e1;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t17 = (0.1e1 / 0.48e2)*_t15*_t16;
  const double _t18 = _t17*gaa;
  const double _t19 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t20 = (M_PI * M_PI);
  const double _t21 = 0.1e1 - M_LN2;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t20*_t22;
  const double _t26 = M_CBRT3;
  const double _t31 = (0.1e1 / 0.768e3)*_t9;
  const double _t39 = (0.1e1 / (_t20));
  const double _t40 = _t21*_t39;
  const double _t42 = 0.1e1 <= p->zeta_threshold || (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t43 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t44 = (0.1e1 / 0.2e1)*_t43 + (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t45 = (_t44 * _t44 * _t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t23*_t46;
  const double _t50 = M_CBRT2/(_t44 * _t44);
  const double _t51 = _t18*_t50;
  const double _t52 = (0.1e1 / (_t44 * _t44 * _t44 * _t44));
  const double _t53 = _t43*_t52;
  const double _t54 = _t26*_t53;
  const double _t57 = _t19*_t31;
  const double _t63 = _t40*_t45;
  const double _t64 = (0.1e1 / 0.2e1)*_t63;
  const double _t66 = 0.02390625*_t13;
  const double _t77 = (0.1e1 / (na * na * na));
  const double _t78 = _t11*_t77;
  const double _t79 = _t78*_t9;
  const double _t82 = (0.1e1 / (na * POW_1_3(na)));
  const double _t83 = (0.1e1 / 0.6e1)*_t82;
  const double _t86 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t87 = (0.7e1 / 0.144e3)*_t16*_t86;
  const double _t88 = _t87*gaa;
  const double _t89 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t91 = (0.7e1 / 0.1152e4)*_t9;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t93 = POW_1_3(0.18e2);
  const double _t94 = _t93/pow(na, 0.6e1);
  const double _t95 = _t92*_t94;
  const double _t97 = (0.1e1 / (_t21 * _t21));
  const double _t108 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t109 = _t1*_t108;
  const double _t110 = _t109*_t83;
  const double _t121 = (0.1e1 / 0.12e2)*_t82;
  const double _t124 = _t50*_t88;
  const double _t125 = _t89*_t91;
  const double _t126 = (0.1e1 / 0.2304e4)*_t95;
  const double _t129 = pow(_t44, -0.7e1);
  const double _t139 = _t108*_t6;
  const double _t140 = _t139*_t46;
  const double _t141 = _t140*_t83;
  const double _t175 = 0.047812500000000001*_t12;
  const double _t178 = (0.1e1 / 0.384e3)*gaa;
  const double _t180 = (M_PI * M_PI * M_PI * M_PI);
  const double _t189 = _t17*_t50;
  const double _t190 = _t178*_t19;
  const double _t210 = (0.1e1 / (ta * ta * ta));
  const double _t211 = _t10*_t210;
  const double _t212 = _t211*_t9;
  const double _t213 = 0.047812500000000001*_t212;
  const double _t219 = 0.047812500000000001*_t13;
  const double _t220 = (0.1e1 / (na * na * na * na));
  const double _t221 = _t11*_t9;
  const double _t222 = _t220*_t221;
  const double _t223 = 0.1434375*_t222;
  const double _t225 = (0.2e1 / 0.9e1)*_t15;
  const double _t226 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t227 = (0.1e1 / 0.36e2)*_t226;
  const double _t228 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t229 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t230 = _t228*_t229;
  const double _t236 = (0.35e2 / 0.216e3)*_t16/(na * na * na * na * POW_1_3(na));
  const double _t237 = _t236*gaa;
  const double _t239 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = (0.119e3 / 0.3456e4)*_t239;
  const double _t241 = pow(na, -0.7e1);
  const double _t242 = _t92*_t93;
  const double _t246 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t247 = _t246*_t9;
  const double _t248 = _t180*_t247;
  const double _t250 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t254 = pow(M_PI, 0.6e1);
  const double _t255 = _t247*_t254;
  const double _t267 = (0.1e1 / 0.3e1)*_t82;
  const double _t272 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t274 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t278 = _t230*_t274;
  const double _t279 = (0.1e1 / 0.18e2)*_t278;
  const double _t286 = (0.1e1 / 0.9e1)*_t15;
  const double _t288 = _t227*_t229;
  const double _t293 = _t237*_t50;
  const double _t294 = _t240*_t9;
  const double _t297 = _t129*_t248;
  const double _t301 = pow(_t44, -0.10e2);
  const double _t302 = _t255*_t301;
  const double _t304 = (0.1e1 / 0.216e3)*_t241*_t242;
  const double _t320 = (0.1e1 / 0.18e2)*_t46;
  const double _t321 = _t229*_t272;
  const double _t322 = _t320*_t321;
  const double _t324 = pow(_t44, -0.6e1);
  const double _t325 = (0.1e1 / 0.9e1)*_t229;
  const double _t329 = _t274*_t93;
  const double _t355 = _t140*_t267;
  const double _t363 = _t324*_t329;
  const double _t387 = _t50*_t87;
  const double _t388 = (0.7e1 / 0.576e3)*_t89;
  const double _t390 = (0.1e1 / 0.1152e4)*_t95;
  const double _t420 = _t210*_t9;
  const double _t421 = _t420*_t77;
  const double _t422 = 0.016562500000000001*_t212;
  const double _t423 = (0.1e1 / 0.384e3)*_t19;
  const double _t436 = _t12*gaa;
  const double _t438 = 0.095625000000000002*_t436;
  const double _t464 = (0.1e1 / (ta * ta * ta * ta));
  const double _t465 = _t464*_t9;
  const double _t466 = _t10*_t465;
  const double _t467 = 0.1434375*_t466;
  const double _t470 = 0.43031249999999999*_t222;
  const double _t471 = 0.071718749999999998*_t13;
  const double _t472 = pow(na, -0.5e1);
  const double _t474 = (0.1e1 / 0.36e2)*_t220;
  const double _t475 = _t474/M_PI;
  const double _t476 = (0.14e2 / 0.27e2)*_t86;
  const double _t477 = (0.1e1 / 0.9e1)*_t226;
  const double _t478 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t479 = _t228*_t478;
  const double _t487 = (0.455e3 / 0.648e3)*_t16*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t488 = (0.595e3 / 0.2592e4)/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t489 = pow(na, -0.8e1);
  const double _t490 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t491 = _t490*_t9;
  const double _t492 = _t180*_t491;
  const double _t494 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t495 = _t26*_t494;
  const double _t496 = _t495*_t9;
  const double _t498 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t499 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t503 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t504 = _t503*_t9;
  const double _t510 = (0.1e1 / 0.2e1)*_t82;
  const double _t513 = (0.4e1 / 0.9e1)*_t15;
  const double _t516 = (M_PI * M_PI * M_PI);
  const double _t518 = pow(M_PI, 0.5e1);
  const double _t519 = _t220*_t518;
  const double _t521 = pow(M_PI, 0.7e1);
  const double _t525 = (0.1e1 / 0.6e1)*_t220;
  const double _t527 = _t274*_t479;
  const double _t532 = (0.7e1 / 0.27e2)*_t86;
  const double _t533 = _t477*_t478;
  const double _t540 = _t487*_t50;
  const double _t541 = _t488*_t9;
  const double _t542 = _t129*_t492;
  const double _t545 = _t254*_t301*_t491;
  const double _t549 = pow(_t44, -0.13e2);
  const double _t550 = _t494*_t6;
  const double _t551 = _t549*_t550;
  const double _t561 = _t272*_t46;
  const double _t563 = (0.2e1 / 0.9e1)*_t229;
  const double _t567 = _t320*_t516;
  const double _t568 = _t518*_t525;
  const double _t570 = pow(_t44, -0.9e1);
  const double _t571 = (0.2e1 / 0.9e1)*_t478;
  const double _t572 = (0.1e1 / 0.3e1)*_t519;
  const double _t577 = (0.4e1 / 0.9e1)*_t478;
  const double _t578 = (0.2e1 / 0.3e1)*_t140;
  const double _t580 = (0.1e1 / 0.6e1)*_t321*_t46;
  const double _t581 = _t229*_t363;
  const double _t583 = _t140*_t510;
  const double _t607 = _t78*gaa;
  const double _t608 = 0.066250000000000003*_t607;
  const double _t609 = 0.19125*_t607;
  const double _t611 = 0.095625000000000002*_t79;
  const double _t613 = _t11*_t220*gaa;
  const double _t615 = _t175*gaa;
  const double _t618 = (0.119e3 / 0.1728e4)*_t239*gaa;
  const double _t620 = _t246*gaa;
  const double _t621 = _t180*_t620;
  const double _t622 = _t254*_t620;
  const double _t632 = _t236*_t50;
  const double _t634 = _t129*_t621;
  const double _t635 = _t301*_t622;
  const double _t636 = (0.1e1 / 0.108e3)*_t241*_t242*gaa;
  const double _t637 = (0.1e1 / 0.576e3)*_t635;
  const double _t641 = _t140*_t225;
  const double _t646 = 0.066250000000000003*_t421;
  const double _t647 = 0.19125*_t421;
  const double _t648 = 0.095625000000000002*_t212;
  const double _t649 = _t220*_t420;
  const double _t652 = 0.016562500000000001*_t79;
  const double _t673 = 0.19125*_t210*_t77*gaa;
  const double _t674 = _t211*gaa;
  const double _t675 = _t465*_t77;
  const double _t676 = 0.049687500000000002*_t436;
  const double _t677 = 0.1434375*_t12;
  const double _t683 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t685 = _t677*gaa;
  const double _t689 = 0.19125*_t674;
  const double _t690 = _t10*_t464*gaa;
  const double _t691 = _t10*_t9/pow(ta, 0.5e1);
  double _hc0[4];
  f_pw_zeta0(p, _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  f_pw_zeta1(p, _t8, _hc2);
  double _hc3[4];
  f_pw_zetam1(p, _t8, _hc3);
  const double _t24 = xc_expm1(-_hc0[0]*_t23);
  const double _t25 = (0.1e1 / (_t24));
  const double _t27 = _t25*_t26;
  const double _t28 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t22;
  const double _t29 = _t27*_t28;
  const double _t30 = _t19*_t29;
  const double _t32 = _t18 + _t30*_t31;
  const double _t33 = _hc1[0]*_t23;
  const double _t34 = _t25*_t32;
  const double _t35 = _t33*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t33*_t36;
  const double _t38 = _t32*_t37;
  const double _t41 = _hc0[0] + _t40*xc_log1p(_t38);
  const double _t48 = xc_expm1(-_hc2[0]*_t47);
  const double _t49 = (0.1e1 / (_t48));
  const double _t55 = _t28*_t54;
  const double _t56 = _t49*_t55;
  const double _t58 = _t51 + _t56*_t57;
  const double _t59 = _t33*_t58;
  const double _t60 = _t49*_t59 + 0.1e1;
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = _t59*_t61;
  const double _t65 = my_piecewise3(_t42, 0, (0.1e1 / 0.2e1)*_hc2[0] + _t64*xc_log1p(_t62));
  const double _t67 = xc_expm1(-_hc3[0]*_t47);
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t55*_t68;
  const double _t70 = _t51 + _t57*_t69;
  const double _t71 = _t33*_t70;
  const double _t72 = _t68*_t71 + 0.1e1;
  const double _t73 = (0.1e1 / (_t72));
  const double _t74 = _t71*_t73;
  const double _t75 = my_piecewise3(_t42, 0, (0.1e1 / 0.2e1)*_hc3[0] + _t64*xc_log1p(_t74));
  const double _t76 = -_t14*_t41 + _t65*_t66 + _t66*_t75;
  const double _t80 = 0.016562500000000001*_t41;
  const double _t81 = _hc0[1]*_t4;
  const double _t84 = _t38 + 0.1e1;
  const double _t85 = (0.1e1 / (_t84));
  const double _t90 = _t29*_t89;
  const double _t96 = (0.1e1 / (_t24 * _t24));
  const double _t98 = _t24 + 0.1e1;
  const double _t99 = _hc1[0]*_t98;
  const double _t100 = _t97*_t99;
  const double _t101 = _hc0[1]*_t100;
  const double _t102 = _t101*_t96;
  const double _t103 = _t102*_t9;
  const double _t104 = -0.1e1 / 0.4608e4*_t103*_t95 - _t88 - _t90*_t91;
  const double _t105 = _t104*_t37;
  const double _t106 = (0.1e1 / (_t35 * _t35));
  const double _t107 = _t106*_t33;
  const double _t111 = _t32*_t96;
  const double _t112 = _t101*_t111;
  const double _t113 = _t25*_t33;
  const double _t114 = _t104*_t113;
  const double _t115 = _t110*_t112 - _t114;
  const double _t116 = _t115*_t32;
  const double _t117 = _t107*_t116;
  const double _t118 = _t105 + _t117;
  const double _t119 = _t118*_t21*_t39*_t85 - _t81*_t83;
  const double _t120 = _hc2[1]*_t7;
  const double _t122 = _t62 + 0.1e1;
  const double _t123 = (0.1e1 / (_t122));
  const double _t127 = _hc1[0]*_t9;
  const double _t128 = _t126*_t127;
  const double _t130 = _hc2[1]*_t129;
  const double _t131 = (0.1e1 / (_t48 * _t48));
  const double _t132 = _t48 + 0.1e1;
  const double _t133 = _t132*_t97;
  const double _t134 = _t131*_t133;
  const double _t135 = _t130*_t134;
  const double _t136 = -_t124 - _t125*_t56 - _t128*_t135;
  const double _t137 = _t136*_t33;
  const double _t138 = _t137*_t61;
  const double _t142 = _hc1[0]*_t131;
  const double _t143 = _t133*_t142;
  const double _t144 = _t143*_t58;
  const double _t145 = _hc2[1]*_t144;
  const double _t146 = _t137*_t49;
  const double _t147 = _t141*_t145 - _t146;
  const double _t148 = (0.1e1 / (_t60 * _t60));
  const double _t149 = _t148*_t59;
  const double _t150 = _t147*_t149;
  const double _t151 = _t138 + _t150;
  const double _t152 = my_piecewise3(_t42, 0, -_t120*_t121 + (0.1e1 / 0.2e1)*_t123*_t151*_t21*_t39*_t45);
  const double _t153 = _hc3[1]*_t7;
  const double _t154 = _t74 + 0.1e1;
  const double _t155 = (0.1e1 / (_t154));
  const double _t156 = (0.1e1 / (_t67 * _t67));
  const double _t157 = _t67 + 0.1e1;
  const double _t158 = _t156*_t157;
  const double _t159 = _t158*_t97;
  const double _t160 = _hc3[1]*_t129;
  const double _t161 = _t159*_t160;
  const double _t162 = -_t124 - _t125*_t69 - _t128*_t161;
  const double _t163 = _t162*_t33;
  const double _t164 = _t163*_t73;
  const double _t165 = _hc1[0]*_t159;
  const double _t166 = _t165*_t70;
  const double _t167 = _hc3[1]*_t166;
  const double _t168 = _t163*_t68;
  const double _t169 = _t141*_t167 - _t168;
  const double _t170 = (0.1e1 / (_t72 * _t72));
  const double _t171 = _t170*_t71;
  const double _t172 = _t169*_t171;
  const double _t173 = _t164 + _t172;
  const double _t174 = my_piecewise3(_t42, 0, -_t121*_t153 + (0.1e1 / 0.2e1)*_t155*_t173*_t21*_t39*_t45);
  const double _t176 = _t175*_t65;
  const double _t177 = _t175*_t75;
  const double _t179 = _t17 + _t178*_t30;
  const double _t181 = ((_hc1[0]) * (_hc1[0]));
  const double _t182 = _t181*_t97;
  const double _t183 = _t180*_t182;
  const double _t184 = _t106*_t183;
  const double _t185 = _t179*_t184;
  const double _t186 = _t185*_t34;
  const double _t187 = -_hc1[0]*_t179*_t20*_t22*_t36 + _t186;
  const double _t188 = -_t187;
  const double _t191 = _t189 + _t190*_t56;
  const double _t192 = _t148*_t191;
  const double _t193 = _t183*_t49;
  const double _t194 = _t192*_t193;
  const double _t195 = _t194*_t58;
  const double _t196 = -_hc1[0]*_t191*_t20*_t22*_t61 + _t195;
  const double _t197 = -_t196;
  const double _t198 = _t123*_t64;
  const double _t199 = my_piecewise3(_t42, 0, _t197*_t198);
  const double _t200 = _t189 + _t190*_t69;
  const double _t201 = _t170*_t200;
  const double _t202 = _t183*_t68;
  const double _t203 = _t201*_t202;
  const double _t204 = _t203*_t70;
  const double _t205 = -_hc1[0]*_t20*_t200*_t22*_t73 + _t204;
  const double _t206 = -_t205;
  const double _t207 = _t155*_t64;
  const double _t208 = my_piecewise3(_t42, 0, _t206*_t207);
  const double _t209 = -0.016562500000000001*_t10*_t11*_t41*gaa - _t14*_t188*_t21*_t39*_t85 + _t176*gaa + _t177*gaa + _t199*_t66 + _t208*_t66;
  const double _t214 = -_t212*_t80 + _t213*_t65 + _t213*_t75;
  const double _t215 = 0.033125000000000002*_t41;
  const double _t216 = _t215*_t78;
  const double _t217 = 0.095625000000000002*_t65;
  const double _t218 = 0.095625000000000002*_t75;
  const double _t224 = _t119*_t79;
  const double _t231 = _hc0[2]*_t230;
  const double _t232 = -_t118;
  const double _t233 = (0.1e1 / (_t84 * _t84));
  const double _t234 = _t233*_t40;
  const double _t235 = _t118*_t234;
  const double _t238 = _t29*_t9;
  const double _t243 = _t103*_t242;
  const double _t244 = _t43*_t96;
  const double _t245 = (0.1e1 / 0.9216e4)*_t244;
  const double _t249 = _hc0[2]*_t100;
  const double _t251 = ((_hc0[1]) * (_hc0[1]));
  const double _t252 = _t250*_t251;
  const double _t253 = _t252*_t99;
  const double _t256 = (_t98 * _t98);
  const double _t257 = _hc1[0]*_t256;
  const double _t258 = (0.1e1 / 0.4608e4)*_t257;
  const double _t259 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t260 = _t250*_t259;
  const double _t261 = _t251*_t260;
  const double _t262 = _t261*_t43;
  const double _t263 = _t237 + _t238*_t240 + (0.1e1 / 0.432e3)*_t241*_t243 + _t245*_t248*_t249 - _t245*_t253*_t255 + _t255*_t258*_t262;
  const double _t264 = _t107*_t115;
  const double _t265 = 0.2e1*_t104;
  const double _t266 = _t109*_t112;
  const double _t268 = -0.2e1*_t114 + _t266*_t267;
  const double _t269 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t270 = _t116*_t269;
  const double _t271 = _t270*_t33;
  const double _t273 = _t100*_t231*_t272;
  const double _t275 = _t259*_t32;
  const double _t276 = _t257*_t275;
  const double _t277 = _t252*_t276;
  const double _t280 = _t113*_t263;
  const double _t281 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t104*_t108*_t82*_t96*_t97*_t98 + (0.1e1 / 0.36e2)*_hc1[0]*_t228*_t229*_t250*_t251*_t274*_t32*_t96*_t98 - 0.1e1 / 0.36e2*_t111*_t273 - _t225*_t266 - _t277*_t279 - _t280;
  const double _t282 = _t107*_t32;
  const double _t283 = _t263*_t37 + _t264*_t265 + _t268*_t271 + _t281*_t282;
  const double _t284 = _t40*_t85;
  const double _t285 = _t225*_t81 + _t227*_t231 + _t232*_t235 + _t283*_t284;
  const double _t287 = _hc2[2]*_t93;
  const double _t289 = -_t151;
  const double _t290 = (0.1e1 / (_t122 * _t122));
  const double _t291 = _t290*_t64;
  const double _t292 = _t151*_t291;
  const double _t295 = (0.1e1 / 0.2304e4)*_hc1[0];
  const double _t296 = _t131*_t295;
  const double _t298 = _hc2[2]*_t133;
  const double _t299 = _t132*_t250;
  const double _t300 = ((_hc2[1]) * (_hc2[1]));
  const double _t303 = _t300*_t302;
  const double _t305 = _t127*_t304;
  const double _t306 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t307 = (0.1e1 / 0.1152e4)*_t306;
  const double _t308 = (_t132 * _t132);
  const double _t309 = _hc1[0]*_t250;
  const double _t310 = _t308*_t309;
  const double _t311 = _t135*_t305 + _t293 + _t294*_t56 + _t296*_t297*_t298 - _t296*_t299*_t303 + _t303*_t307*_t310;
  const double _t312 = _t33*_t61;
  const double _t313 = 0.2e1*_t148;
  const double _t314 = _t137*_t147;
  const double _t315 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t316 = _t140*_t145;
  const double _t317 = -0.2e1*_t146 + _t267*_t316;
  const double _t318 = _t315*_t317;
  const double _t319 = _t147*_t59;
  const double _t323 = _t144*_t287;
  const double _t326 = _t306*_t310;
  const double _t327 = _t300*_t326;
  const double _t328 = _t324*_t58;
  const double _t330 = _t328*_t329;
  const double _t331 = _t327*_t330;
  const double _t332 = _t33*_t49;
  const double _t333 = _t311*_t332;
  const double _t334 = (0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t108*_t131*_t132*_t136*_t46*_t6*_t82*_t97 + (0.1e1 / 0.18e2)*_hc1[0]*_t131*_t132*_t229*_t250*_t274*_t300*_t324*_t58*_t93 - _t225*_t316 - _t322*_t323 - _t325*_t331 - _t333;
  const double _t335 = _t149*_t334 + _t311*_t312 + _t313*_t314 + _t318*_t319;
  const double _t336 = my_piecewise3(_t42, 0, _t120*_t286 + _t198*_t335 + _t287*_t288 + _t289*_t292);
  const double _t337 = _hc3[2]*_t93;
  const double _t338 = -_t173;
  const double _t339 = (0.1e1 / (_t154 * _t154));
  const double _t340 = _t339*_t64;
  const double _t341 = _t173*_t340;
  const double _t342 = _hc3[2]*_t159;
  const double _t343 = ((_hc3[1]) * (_hc3[1]));
  const double _t344 = _t302*_t343;
  const double _t345 = _t250*_t295;
  const double _t346 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t347 = (_t157 * _t157);
  const double _t348 = _t346*_t347;
  const double _t349 = (0.1e1 / 0.1152e4)*_t309;
  const double _t350 = -_t158*_t344*_t345 + _t161*_t305 + _t293 + _t294*_t69 + _t295*_t297*_t342 + _t344*_t348*_t349;
  const double _t351 = _t33*_t73;
  const double _t352 = 0.2e1*_t170;
  const double _t353 = _t163*_t169;
  const double _t354 = (0.1e1 / (_t72 * _t72 * _t72));
  const double _t356 = _t167*_t355 - 0.2e1*_t168;
  const double _t357 = _t354*_t356;
  const double _t358 = _t169*_t71;
  const double _t359 = _t140*_t167;
  const double _t360 = _t166*_t337;
  const double _t361 = _t309*_t343;
  const double _t362 = _t348*_t361;
  const double _t364 = _t363*_t70;
  const double _t365 = _t362*_t364;
  const double _t366 = _t33*_t68;
  const double _t367 = _t350*_t366;
  const double _t368 = (0.1e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t108*_t156*_t157*_t162*_t46*_t6*_t82*_t97 + (0.1e1 / 0.18e2)*_hc1[0]*_t156*_t157*_t229*_t250*_t274*_t324*_t343*_t70*_t93 - _t225*_t359 - _t322*_t360 - _t325*_t365 - _t367;
  const double _t369 = _t171*_t368 + _t350*_t351 + _t352*_t353 + _t357*_t358;
  const double _t370 = my_piecewise3(_t42, 0, _t153*_t286 + _t207*_t369 + _t288*_t337 + _t338*_t341);
  const double _t371 = _t188*_t284;
  const double _t372 = _t371*_t79;
  const double _t373 = _t152*_t175;
  const double _t374 = _t174*_t175;
  const double _t375 = (0.7e1 / 0.576e3)*_t90;
  const double _t376 = _t102*_t126;
  const double _t377 = -_t375*gaa - _t376*gaa - _t87;
  const double _t378 = _t185*_t25;
  const double _t379 = _t113*_t377;
  const double _t380 = _t102*_t110*_t179 - _t379;
  const double _t381 = _t107*_t179;
  const double _t382 = _t115*_t269;
  const double _t383 = _t179*_t382;
  const double _t384 = _t183*_t34;
  const double _t385 = -_t104*_t378 + _t115*_t381 + _t282*_t380 + _t37*_t377 - 0.2e1*_t383*_t384;
  const double _t386 = _t187*_t235 + _t284*_t385;
  const double _t389 = _t388*_t56;
  const double _t391 = _t130*_t143;
  const double _t392 = _t390*_t391;
  const double _t393 = -_t387 - _t389*gaa - _t392*gaa;
  const double _t394 = _hc2[1]*_t143;
  const double _t395 = _t191*_t394;
  const double _t396 = _t332*_t393;
  const double _t397 = _t141*_t395 - _t396;
  const double _t398 = _t192*_t33;
  const double _t399 = _t147*_t315;
  const double _t400 = 0.2e1*_t58;
  const double _t401 = _t191*_t193;
  const double _t402 = _t400*_t401;
  const double _t403 = -_t136*_t194 + _t147*_t398 + _t149*_t397 + _t312*_t393 - _t399*_t402;
  const double _t404 = my_piecewise3(_t42, 0, _t196*_t292 + _t198*_t403);
  const double _t405 = _t388*_t69;
  const double _t406 = _t160*_t165;
  const double _t407 = _t390*_t406;
  const double _t408 = -_t387 - _t405*gaa - _t407*gaa;
  const double _t409 = _hc3[1]*_t165;
  const double _t410 = _t200*_t409;
  const double _t411 = _t366*_t408;
  const double _t412 = _t141*_t410 - _t411;
  const double _t413 = _t201*_t33;
  const double _t414 = _t169*_t354;
  const double _t415 = 0.2e1*_t70;
  const double _t416 = _t200*_t202;
  const double _t417 = _t415*_t416;
  const double _t418 = -_t162*_t203 + _t169*_t413 + _t171*_t412 + _t351*_t408 - _t414*_t417;
  const double _t419 = my_piecewise3(_t42, 0, _t205*_t341 + _t207*_t418);
  const double _t424 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t182*_t423;
  const double _t425 = _t27*_t424;
  const double _t426 = (_t179 * _t179);
  const double _t427 = 0.2e1*_t426;
  const double _t428 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t429 = _t250*_t428;
  const double _t430 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t26*_t429;
  const double _t431 = _t423*_t430;
  const double _t432 = _t106*_t431;
  const double _t433 = _t269*_t32;
  const double _t434 = _t254*_t429;
  const double _t435 = -_t111*_t432 - _t184*_t25*_t427 + _t36*_t425 + _t427*_t433*_t434*_t96;
  const double _t437 = 0.095625000000000002*_t199;
  const double _t439 = _t424*_t54;
  const double _t440 = _t439*_t49;
  const double _t441 = (_t191 * _t191);
  const double _t442 = _t193*_t441;
  const double _t443 = _t431*_t53;
  const double _t444 = _t131*_t148*_t443;
  const double _t445 = _t131*_t315;
  const double _t446 = _t434*_t441*_t445;
  const double _t447 = -_t313*_t442 + _t400*_t446 + _t440*_t61 - _t444*_t58;
  const double _t448 = _t196*_t291;
  const double _t449 = my_piecewise3(_t42, 0, _t197*_t448 + _t198*_t447);
  const double _t450 = _t439*_t68;
  const double _t451 = (_t200 * _t200);
  const double _t452 = _t202*_t451;
  const double _t453 = _t156*_t170*_t443;
  const double _t454 = _t156*_t354;
  const double _t455 = _t434*_t451*_t454;
  const double _t456 = -_t352*_t452 + _t415*_t455 + _t450*_t73 - _t453*_t70;
  const double _t457 = _t205*_t340;
  const double _t458 = my_piecewise3(_t42, 0, _t206*_t457 + _t207*_t456);
  const double _t459 = -0.033125000000000002*_t10*_t11*_t188*_t21*_t39*_t85*gaa - 0.016562500000000001*_t10*_t11*_t41 - _t14*_t187*_t188*_t21*_t233*_t39 - _t14*_t21*_t39*_t435*_t85 + _t176 + _t177 + _t208*_t438 + _t436*_t437 + _t449*_t66 + _t458*_t66;
  const double _t460 = _t211*_t215;
  const double _t461 = _t211*_t217;
  const double _t462 = _t211*_t218;
  const double _t463 = _t199*_t213 + _t208*_t213 - _t371*_t422 - _t460*gaa + _t461*gaa + _t462*gaa;
  const double _t468 = _t467*_t65;
  const double _t469 = _t467*_t75;
  const double _t473 = 0.19875000000000001*_t41;
  const double _t480 = _hc0[2]*_t479;
  const double _t481 = _t40/(_t84 * _t84 * _t84);
  const double _t482 = _t118*_t481;
  const double _t483 = _t232*_t482;
  const double _t484 = _t232*_t234;
  const double _t485 = 0.3e1*_t104;
  const double _t486 = _t268*_t33;
  const double _t493 = _hc0[3]*_t100;
  const double _t497 = (0.1e1 / 0.27648e5)*_t96;
  const double _t500 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t501 = _t499*_t500;
  const double _t502 = _t495*_t501;
  const double _t505 = _hc0[1]*_hc0[2];
  const double _t506 = _t254*_t257;
  const double _t507 = (_t98 * _t98 * _t98)/(_t24 * _t24 * _t24 * _t24);
  const double _t508 = _t127*_t503;
  const double _t509 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t250*_t26*_t494*_t498*_t9*_t96*_t98 + (0.1e1 / 0.512e3)*_hc1[0]*_t250*_t251*_t254*_t43*_t490*_t9*_t96*_t98 + (0.1e1 / 0.4608e4)*_hc1[0]*_t256*_t259*_t26*_t494*_t499*_t500*_t503*_t9 - _t108*_t493*_t496*_t497 - _t238*_t488 - 0.455e3 / 0.20736e5*_t243*_t489 - 0.1e1 / 0.512e3*_t244*_t249*_t492 - _t258*_t260*_t496*_t498*_t505 - 0.1e1 / 0.256e3*_t262*_t491*_t506 - _t487 - _t497*_t502*_t504*_t99 - 0.1e1 / 0.4608e4*_t502*_t507*_t508;
  const double _t511 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t512 = _t116*_t511;
  const double _t514 = _t433*_t486;
  const double _t515 = 0.2e1*_t281;
  const double _t517 = _t111*_t474;
  const double _t520 = _t250*_t505;
  const double _t522 = _t501*_t521;
  const double _t523 = _hc1[0]*_t522;
  const double _t524 = (0.1e1 / 0.9e1)*_t111;
  const double _t526 = _t276*_t525;
  const double _t528 = _t102*_t109;
  const double _t529 = _t104*_t96;
  const double _t530 = (0.1e1 / 0.12e2)*_t529;
  const double _t531 = _t257*_t261;
  const double _t534 = _t64/(_t122 * _t122 * _t122);
  const double _t535 = _t151*_t534;
  const double _t536 = _t289*_t535;
  const double _t537 = _t290*_t63;
  const double _t538 = 0.3e1*_t148;
  const double _t539 = _t147*_t33;
  const double _t543 = (0.1e1 / 0.13824e5)*_t127*_t129*_t139*_t494;
  const double _t544 = (0.455e3 / 0.10368e5)*_t127*_t242*_t489;
  const double _t546 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t547 = _t499*_t546;
  const double _t548 = _t132*_t547;
  const double _t552 = (0.1e1 / 0.13824e5)*_t508*_t551;
  const double _t553 = _t306*_t308;
  const double _t554 = _hc2[1]*_hc2[2];
  const double _t555 = _t345*_t9;
  const double _t556 = (_t132 * _t132 * _t132)*_t547/(_t48 * _t48 * _t48 * _t48);
  const double _t557 = _t295*_t504*_t551;
  const double _t558 = (0.1e1 / 0.4608e4)*_hc1[0]*_hc2[1]*_hc2[2]*_t131*_t132*_t250*_t301*_t494*_t498*_t6*_t9 + (0.1e1 / 0.128e3)*_hc1[0]*_t131*_t132*_t250*_t254*_t300*_t301*_t490*_t9 + (0.1e1 / 0.2304e4)*_hc1[0]*_t306*_t308*_t494*_t499*_t503*_t546*_t549*_t6*_t9 - _hc2[3]*_t134*_t543 - _t131*_t548*_t552 - _t135*_t544 - 0.1e1 / 0.128e3*_t142*_t298*_t542 - 0.1e1 / 0.64e2*_t300*_t326*_t545 - _t301*_t498*_t550*_t553*_t554*_t555 - _t540 - _t541*_t56 - _t556*_t557;
  const double _t559 = (0.1e1 / (_t60 * _t60 * _t60 * _t60));
  const double _t560 = _t317*_t559;
  const double _t562 = _t323*_t561;
  const double _t564 = _t315*_t319;
  const double _t565 = _t318*_t59;
  const double _t566 = _t220*_t58;
  const double _t569 = _t328*_t554;
  const double _t573 = _hc1[0]*_t521*_t570;
  const double _t574 = (0.1e1 / 0.3e1)*_t573;
  const double _t575 = _t566*_t574;
  const double _t576 = _t299*_t300;
  const double _t579 = _t143*_t287;
  const double _t582 = _t136*_t581;
  const double _t584 = _t64/(_t154 * _t154 * _t154);
  const double _t585 = _t173*_t584;
  const double _t586 = _t338*_t585;
  const double _t587 = _t339*_t63;
  const double _t588 = 0.3e1*_t170;
  const double _t589 = _t169*_t33;
  const double _t590 = _hc1[0]*_t342;
  const double _t591 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t592 = _t499*_t591;
  const double _t593 = _hc3[1]*_hc3[2];
  const double _t594 = _t348*_t593;
  const double _t595 = (_t157 * _t157 * _t157)*_t592/(_t67 * _t67 * _t67 * _t67);
  const double _t596 = (0.1e1 / 0.4608e4)*_hc1[0]*_hc3[1]*_hc3[2]*_t156*_t157*_t250*_t301*_t494*_t498*_t6*_t9 + (0.1e1 / 0.128e3)*_hc1[0]*_t156*_t157*_t250*_t254*_t301*_t343*_t490*_t9 + (0.1e1 / 0.2304e4)*_hc1[0]*_t346*_t347*_t494*_t499*_t503*_t549*_t591*_t6*_t9 - _hc3[3]*_t159*_t543 - _t158*_t552*_t592 - _t161*_t544 - _t301*_t498*_t550*_t555*_t594 - 0.1e1 / 0.64e2*_t348*_t361*_t545 - _t540 - _t541*_t69 - 0.1e1 / 0.128e3*_t542*_t590 - _t557*_t595;
  const double _t597 = (0.1e1 / (_t72 * _t72 * _t72 * _t72));
  const double _t598 = _t356*_t597;
  const double _t599 = _t360*_t561;
  const double _t600 = _t354*_t358;
  const double _t601 = _t357*_t71;
  const double _t602 = _t220*_t70;
  const double _t603 = _t324*_t70;
  const double _t604 = _t574*_t602;
  const double _t605 = _t165*_t337;
  const double _t606 = _t162*_t581;
  const double _t610 = 0.033125000000000002*_t119;
  const double _t612 = 0.28687499999999999*_t65;
  const double _t614 = 0.28687499999999999*_t75;
  const double _t616 = -0.2e1*_t179*_t37 + 0.2e1*_t186;
  const double _t617 = _t187*_t234;
  const double _t619 = (0.1e1 / 0.4608e4)*_t244;
  const double _t623 = (0.1e1 / 0.2304e4)*_t260;
  const double _t624 = _t102*_t304*gaa + _t236 + _t249*_t619*_t621 + _t251*_t43*_t506*_t620*_t623 - _t253*_t619*_t622 + _t29*_t618;
  const double _t625 = 0.2e1*_t377;
  const double _t626 = 0.4e1*_t183;
  const double _t627 = _t25*_t626;
  const double _t628 = _t179*_t528;
  const double _t629 = _t179*_t96;
  const double _t630 = _t179*_t269;
  const double _t631 = -0.2e1*_t191*_t312 + 0.2e1*_t195;
  const double _t633 = (0.1e1 / 0.1152e4)*_t142;
  const double _t638 = _t298*_t633*_t634 + _t327*_t637 + _t391*_t636 + _t56*_t618 - _t576*_t633*_t635 + _t632;
  const double _t639 = 0.4e1*_t399;
  const double _t640 = _t401*_t58;
  const double _t642 = -0.2e1*_t200*_t351 + 0.2e1*_t204;
  const double _t643 = -_t158*_t343*_t349*_t635 + _t362*_t637 + _t406*_t636 + (0.1e1 / 0.1152e4)*_t590*_t634 + _t618*_t69 + _t632;
  const double _t644 = 0.4e1*_t414;
  const double _t645 = _t416*_t70;
  const double _t650 = 0.099375000000000005*_t41;
  const double _t651 = _t284*_t435;
  const double _t653 = _t188*_t617;
  const double _t654 = -_t435;
  const double _t655 = _t187*_t616;
  const double _t656 = 0.2e1*_t617;
  const double _t657 = -_t375 - _t376;
  const double _t658 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t181*_t94;
  const double _t659 = _t19*_t430;
  const double _t660 = (0.1e1 / 0.192e3)*_t659;
  const double _t661 = 0.6e1*_t434;
  const double _t662 = -_t447;
  const double _t663 = _t196*_t631;
  const double _t664 = _t196*_t537;
  const double _t665 = -_t389 - _t392;
  const double _t666 = _t53*_t660;
  const double _t667 = _t559*_t58;
  const double _t668 = -_t456;
  const double _t669 = _t205*_t642;
  const double _t670 = _t205*_t587;
  const double _t671 = -_t405 - _t407;
  const double _t672 = _t597*_t70;
  const double _t678 = (_t179 * _t179 * _t179);
  const double _t679 = (0.1e1 / 0.64e2)*_t659;
  const double _t680 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t681 = pow(M_PI, 0.8e1)*_t499*_t680;
  const double _t682 = 0.6e1*_t681;
  const double _t684 = _t14*_t188;
  const double _t686 = (_t191 * _t191 * _t191);
  const double _t687 = _t53*_t679;
  const double _t688 = (_t200 * _t200 * _t200);

  const double zk = -_t76;
  const double dF_dna = -_t76 + na*(0.047812500000000001*_t11*_t65*_t77*_t9 + 0.047812500000000001*_t11*_t75*_t77*_t9 + _t119*_t14 - _t152*_t66 - _t174*_t66 - _t79*_t80);
  const double dF_dgaa = -_t209*na;
  const double dF_dta = _t214*na;
  const double d2F_dna2 = 0.2e1*_t119*_t14 - _t152*_t219 - _t174*_t219 - _t216*_t9 + _t217*_t78*_t9 + _t218*_t78*_t9 + na*(0.095625000000000002*_t11*_t152*_t77*_t9 + 0.095625000000000002*_t11*_t174*_t77*_t9 + 0.049687500000000002*_t11*_t220*_t41*_t9 + _t14*_t285 - _t223*_t65 - _t223*_t75 - 0.033125000000000002*_t224 - _t336*_t66 - _t370*_t66);
  const double d2F_dna_dgaa = -_t209 + na*(0.016562500000000001*_t10*_t11*_t119*gaa + 0.047812500000000001*_t11*_t199*_t77*_t9 + 0.047812500000000001*_t11*_t208*_t77*_t9 + 0.095625000000000002*_t11*_t65*_t77*gaa + 0.095625000000000002*_t11*_t75*_t77*gaa + _t14*_t386 - _t216*gaa - 0.016562500000000001*_t372 - _t373*gaa - _t374*gaa - _t404*_t66 - _t419*_t66);
  const double d2F_dna_dta = _t214 + na*(0.047812500000000001*_t10*_t152*_t210*_t9 + 0.047812500000000001*_t10*_t174*_t210*_t9 - _t119*_t422 + 0.033125000000000002*_t210*_t41*_t77*_t9 - _t217*_t421 - _t218*_t421);
  const double d2F_dgaa2 = -_t459*na;
  const double d2F_dgaa_dta = _t463*na;
  const double d2F_dta2 = na*(0.049687500000000002*_t10*_t41*_t464*_t9 - _t468 - _t469);
  const double d3F_dna3 = 0.28687499999999999*_t11*_t152*_t77*_t9 + 0.28687499999999999*_t11*_t174*_t77*_t9 + 0.14906250000000001*_t11*_t220*_t41*_t9 + 0.3e1*_t14*_t285 - 0.099375000000000005*_t224 - _t336*_t471 - _t370*_t471 - _t470*_t65 - _t470*_t75 + na*(0.14906250000000001*_t11*_t119*_t220*_t9 + 0.1434375*_t11*_t336*_t77*_t9 + 0.1434375*_t11*_t370*_t77*_t9 + 0.57374999999999998*_t11*_t472*_t65*_t9 + 0.57374999999999998*_t11*_t472*_t75*_t9 + _t14*(-_hc0[3]*_t475 - _t235*_t283 + 0.2e1*_t283*_t484 + _t284*(_t107*_t281*_t485 + 0.3e1*_t263*_t264 + _t271*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t104*_t108*_t82*_t96*_t97*_t98 + (0.1e1 / 0.18e2)*_hc1[0]*_t228*_t229*_t250*_t251*_t274*_t32*_t96*_t98 - 0.1e1 / 0.18e2*_t111*_t273 - _t266*_t513 - 0.1e1 / 0.9e1*_t277*_t278 - 0.2e1*_t280) + _t282*(_t100*_t272*_t480*_t524 - 0.2e1 / 0.3e1*_t104*_t15*_t528 - 0.1e1 / 0.6e1*_t104*_t278*_t531 - 0.1e1 / 0.12e2*_t111*_t519*_t520*_t99 - _t113*_t509 + _t253*_t278*_t530 - _t253*_t524*_t527 + _t263*_t510*_t528 + _t266*_t476 - _t273*_t530 + (0.2e1 / 0.9e1)*_t277*_t527 + _t32*_t507*_t523*_t525 + _t493*_t516*_t517 + _t517*_t523*_t98 + _t518*_t520*_t526 - _t522*_t526) + _t37*_t509 + _t382*_t485*_t486 + _t486*_t512*(-0.3e1*_t114 + _t266*_t510) + _t514*_t515) - _t476*_t81 - _t477*_t480 + _t483*(-0.2e1*_t105 - 0.2e1*_t117)) - _t152*_t470 - _t174*_t470 - _t221*_t472*_t473 - 0.049687500000000002*_t285*_t79 - _t66*my_piecewise3(_t42, 0, -_hc2[3]*_t475 - _t120*_t532 + _t198*(_t137*_t334*_t538 + _t149*(_hc2[3]*_t143*_t566*_t567 - _t136*_t15*_t394*_t578 - _t136*_t579*_t580 - _t142*_t299*_t568*_t569 - _t142*_t330*_t571*_t576 + (0.1e1 / 0.18e2)*_t142*_t521*_t548*_t566*_t570 + (0.1e1 / 0.6e1)*_t142*_t576*_t582 + _t311*_t394*_t583 + _t316*_t476 + _t326*_t569*_t572 - 0.1e1 / 0.3e1*_t327*_t582 + _t331*_t577 - _t332*_t558 - _t547*_t553*_t575 + _t556*_t575 + _t562*_t571) + _t311*_t538*_t539 + _t312*_t558 + 0.3e1*_t314*_t318 + _t319*_t560*(-0.3e1*_t146 + _t316*_t510) + 0.2e1*_t334*_t565 + _t564*((0.2e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t108*_t131*_t132*_t136*_t46*_t6*_t82*_t97 + (0.1e1 / 0.9e1)*_hc1[0]*_t131*_t132*_t229*_t250*_t274*_t300*_t324*_t58*_t93 - _t316*_t513 - _t325*_t562 - _t331*_t563 - 0.2e1*_t333)) - _t287*_t533 + _t289*_t335*_t537 - _t292*_t335 + _t536*(-0.2e1*_t138 - 0.2e1*_t150)) - _t66*my_piecewise3(_t42, 0, -_hc3[3]*_t475 - _t153*_t532 + _t207*(_t163*_t368*_t588 + _t171*(_hc3[3]*_t165*_t567*_t602 - _t15*_t162*_t409*_t578 - _t158*_t309*_t568*_t593*_t603 - _t158*_t361*_t364*_t571 + (0.1e1 / 0.6e1)*_t158*_t361*_t606 + (0.1e1 / 0.18e2)*_t158*_t573*_t592*_t602 - _t162*_t580*_t605 + _t309*_t572*_t594*_t603 - _t348*_t592*_t604 + _t350*_t409*_t583 + _t359*_t476 - 0.1e1 / 0.3e1*_t362*_t606 + _t365*_t577 - _t366*_t596 + _t571*_t599 + _t595*_t604) + _t350*_t588*_t589 + _t351*_t596 + 0.3e1*_t353*_t357 + _t358*_t598*(-0.3e1*_t168 + _t359*_t510) + 0.2e1*_t368*_t601 + _t600*((0.2e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t108*_t156*_t157*_t162*_t46*_t6*_t82*_t97 + (0.1e1 / 0.9e1)*_hc1[0]*_t156*_t157*_t229*_t250*_t274*_t324*_t343*_t70*_t93 - _t325*_t599 - _t359*_t513 - _t365*_t563 - 0.2e1*_t367)) - _t337*_t533 + _t338*_t369*_t587 - _t341*_t369 + _t586*(-0.2e1*_t164 - 0.2e1*_t172)));
  const double d3F_dna2_dgaa = 0.2e1*_t14*_t386 - _t152*_t438 - _t174*_t438 + _t199*_t611 + _t208*_t611 - _t219*_t404 - _t219*_t419 - 0.033125000000000002*_t372 - _t41*_t608 + _t436*_t610 + _t609*_t65 + _t609*_t75 + na*(0.016562500000000001*_t10*_t11*_t285*gaa + 0.19125*_t11*_t152*_t77*gaa + 0.19125*_t11*_t174*_t77*gaa + 0.049687500000000002*_t11*_t188*_t21*_t220*_t39*_t85*_t9 + 0.099375000000000005*_t11*_t220*_t41*gaa + 0.095625000000000002*_t11*_t404*_t77*_t9 + 0.095625000000000002*_t11*_t419*_t77*_t9 - _t119*_t608 + _t14*(-_t235*_t385 + _t283*_t617 + _t284*(-_t104*_t383*_t627 + _t107*_t265*_t380 - 0.3e1*_t115*_t179*_t268*_t384*_t511 - _t263*_t378 + _t264*_t625 + _t271*(_t267*_t628 - 0.2e1*_t379) + _t281*_t381 + _t282*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t108*_t377*_t82*_t96*_t97*_t98 + (0.1e1 / 0.36e2)*_hc1[0]*_t179*_t228*_t229*_t250*_t251*_t274*_t96*_t98 - _t113*_t624 - _t179*_t279*_t531 - _t225*_t628 - 0.1e1 / 0.36e2*_t273*_t629) + _t37*_t624 + _t380*_t514 + _t383*_t486 - _t384*_t515*_t630) + _t385*_t484 + _t483*_t616) - _t199*_t223 - _t208*_t223 - _t336*_t615 - _t370*_t615 - 0.033125000000000002*_t386*_t79 - _t612*_t613 - _t613*_t614 - _t66*my_piecewise3(_t42, 0, _t198*(-_t136*_t401*_t639 + _t137*_t313*_t397 - 0.3e1*_t147*_t560*_t640 + _t149*((0.1e1 / 0.3e1)*_hc1[0]*_hc2[1]*_t108*_t131*_t132*_t393*_t46*_t6*_t82*_t97 + (0.1e1 / 0.18e2)*_hc1[0]*_t131*_t132*_t191*_t229*_t250*_t274*_t300*_t324*_t93 - _t191*_t322*_t579 - _t191*_t325*_t327*_t363 - _t332*_t638 - _t395*_t641) + _t191*_t318*_t539 - _t194*_t311 + _t312*_t638 + _t313*_t393*_t539 - _t315*_t334*_t402 + _t334*_t398 + _t397*_t565 + _t564*(_t355*_t395 - 0.2e1*_t396)) + _t289*_t291*_t403 - _t292*_t403 + _t335*_t448 + _t536*_t631) - _t66*my_piecewise3(_t42, 0, _t207*(-_t162*_t416*_t644 + _t163*_t352*_t412 - 0.3e1*_t169*_t598*_t645 + _t171*((0.1e1 / 0.3e1)*_hc1[0]*_hc3[1]*_t108*_t156*_t157*_t408*_t46*_t6*_t82*_t97 + (0.1e1 / 0.18e2)*_hc1[0]*_t156*_t157*_t200*_t229*_t250*_t274*_t324*_t343*_t93 - _t200*_t322*_t605 - _t200*_t325*_t362*_t363 - _t366*_t643 - _t410*_t641) + _t200*_t357*_t589 - _t203*_t350 + _t351*_t643 + _t352*_t408*_t589 - _t354*_t368*_t417 + _t368*_t413 + _t412*_t601 + _t600*(_t355*_t410 - 0.2e1*_t411)) + _t338*_t340*_t418 - _t341*_t418 + _t369*_t457 + _t586*_t642));
  const double d3F_dna2_dta = _t152*_t648 + _t174*_t648 - _t212*_t610 + _t41*_t646 - _t647*_t65 - _t647*_t75 + na*(_t119*_t646 - 0.19125*_t152*_t421 - _t174*_t647 + _t213*_t336 + _t213*_t370 - _t285*_t422 + _t612*_t649 + _t614*_t649 - _t649*_t650);
  const double d3F_dna_dgaa2 = -_t459 + na*(0.016562500000000001*_t10*_t11*_t119 + 0.033125000000000002*_t10*_t11*_t386*gaa + 0.19125*_t11*_t199*_t77*gaa + 0.19125*_t11*_t208*_t77*gaa + 0.047812500000000001*_t11*_t449*_t77*_t9 + 0.047812500000000001*_t11*_t458*_t77*_t9 + 0.095625000000000002*_t11*_t65*_t77 + 0.095625000000000002*_t11*_t75*_t77 + _t14*(_t235*_t654 + _t284*(_t106*_t115*_t425 + _t265*_t269*_t426*_t434*_t96 - _t270*_t660*_t96 + _t282*(_hc0[1]*_t623*_t658*_t98 - _t113*_t657) - _t34*_t380*_t626*_t630 + _t37*_t657 - _t378*_t625 + 0.2e1*_t380*_t381 - _t382*_t426*_t627 + _t426*_t512*_t661*_t96 - _t432*_t529) + _t385*_t656 + _t482*_t655) - _t216 - _t371*_t608 - _t373 - _t374 - _t404*_t438 - _t419*_t438 - _t651*_t652 - _t652*_t653 - _t66*my_piecewise3(_t42, 0, _t198*(_t131*_t147*_t441*_t661*_t667 - _t136*_t444 + 0.2e1*_t136*_t446 + _t147*_t148*_t440 - _t147*_t445*_t58*_t666 + _t149*(_t130*_t299*_t307*_t658 - _t332*_t665) - 0.2e1*_t194*_t393 + _t312*_t665 - 0.4e1*_t315*_t397*_t640 + 0.2e1*_t397*_t398 - _t442*_t639) + _t292*_t662 + _t403*_t664 + _t535*_t663) - _t66*my_piecewise3(_t42, 0, _t207*(_t156*_t169*_t451*_t661*_t672 - _t162*_t453 + 0.2e1*_t162*_t455 + _t169*_t170*_t450 - _t169*_t454*_t666*_t70 + _t171*((0.1e1 / 0.1152e4)*_t157*_t160*_t250*_t346*_t658 - _t366*_t671) - 0.2e1*_t203*_t408 + _t351*_t671 - 0.4e1*_t354*_t412*_t645 + 0.2e1*_t412*_t413 - _t452*_t644) + _t341*_t668 + _t418*_t670 + _t585*_t669));
  const double d3F_dna_dgaa_dta = _t463 + na*(0.095625000000000002*_t10*_t152*_t210*gaa + 0.095625000000000002*_t10*_t174*_t210*gaa + 0.047812500000000001*_t10*_t210*_t404*_t9 + 0.047812500000000001*_t10*_t210*_t419*_t9 + 0.033125000000000002*_t188*_t21*_t210*_t39*_t77*_t85*_t9 - 0.095625000000000002*_t208*_t421 + 0.066250000000000003*_t210*_t41*_t77*gaa - _t386*_t422 - _t421*_t437 - _t610*_t674 - _t65*_t673 - _t673*_t75);
  const double d3F_dna_dta2 = 0.049687500000000002*_t41*_t466 - _t468 - _t469 + na*(0.049687500000000002*_t119*_t466 - _t152*_t467 - _t174*_t467 + _t612*_t675 + _t614*_t675 - _t650*_t675);
  const double d3F_dgaa3 = na*(0.049687500000000002*_t12*_t371 + _t14*_t284*(-_t106*_t629*_t679 + (0.1e1 / 0.64e2)*_t179*_t19*_t259*_t26*_t269*_t32*_t499*_t680*_t683 + 0.6e1*_t250*_t254*_t269*_t428*_t678*_t96 - _t275*_t511*_t678*_t682) + _t14*_t435*_t656 - _t199*_t677 - _t208*_t677 + _t234*_t654*_t684 - _t449*_t685 - _t458*_t685 + _t481*_t655*_t684 + _t651*_t676 + _t653*_t676 - _t66*my_piecewise3(_t42, 0, _t197*_t291*_t662 + _t197*_t534*_t663 + _t198*(-_t131*_t192*_t687 + 0.6e1*_t131*_t250*_t254*_t315*_t428*_t686 + (0.1e1 / 0.64e2)*_t19*_t191*_t26*_t306*_t315*_t43*_t499*_t52*_t58*_t680*_t683 - 0.6e1*_t306*_t667*_t681*_t686) + _t447*_t664) - _t66*my_piecewise3(_t42, 0, _t206*_t340*_t668 + _t206*_t584*_t669 + _t207*(-_t156*_t201*_t687 + 0.6e1*_t156*_t250*_t254*_t354*_t428*_t688 + (0.1e1 / 0.64e2)*_t19*_t200*_t26*_t346*_t354*_t43*_t499*_t52*_t680*_t683*_t70 - _t346*_t672*_t682*_t688) + _t456*_t670));
  const double d3F_dgaa2_dta = na*(_t199*_t689 + _t208*_t689 + _t213*_t449 + _t213*_t458 - 0.066250000000000003*_t371*_t674 - _t422*_t651 - _t422*_t653 - _t460 + _t461 + _t462);
  const double d3F_dgaa_dta2 = na*(0.049687500000000002*_t10*_t188*_t21*_t39*_t464*_t85*_t9 + 0.099375000000000005*_t10*_t41*_t464*gaa - _t199*_t467 - _t208*_t467 - _t612*_t690 - _t614*_t690);
  const double d3F_dta3 = na*(-_t473*_t691 + 0.57374999999999998*_t65*_t691 + 0.57374999999999998*_t691*_t75);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = na + nb;
  const double _t4 = POW_1_3(_t3);
  const double _t5 = (0.1e1 / 0.2e1)/(_t2*_t4);
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = _t6*(na - nb);
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t6*(-_t8 + 0.2e1*na) <= 0;
  const double _t10 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / 0.2e1)*_t11;
  const double _t13 = _t12*_t4;
  const double _t14 = my_piecewise3(_t9, _t10, _t13/POW_1_3(na));
  const double _t15 = POW_1_3(0.12e2)*_t5;
  const double _t16 = _t6*(-_t8 + 0.2e1*nb) <= 0;
  const double _t17 = my_piecewise3(_t16, _t10, _t13/POW_1_3(nb));
  const double _t18 = (gaa * gaa);
  const double _t19 = 0.2e1*_t6*na;
  const double _t20 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = _t12 + (0.1e1 / 0.2e1)*_t20;
  const double _t22 = (_t21 * _t21 * _t21);
  const double _t23 = (M_PI * M_PI);
  const double _t24 = 0.1e1 - M_LN2;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t23*_t25;
  const double _t27 = _t26/_t22;
  const double _t29 = gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t30 = (0.1e1 / 0.96e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t2*_t4/(_t21 * _t21);
  const double _t31 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t36 = _t24/_t23;
  const double _t37 = _t22*_t36;
  const double _t38 = (gbb * gbb);
  const double _t39 = 0.2e1*_t6*nb;
  const double _t41 = gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t43 = (0.1e1 / 0.2e1)*_t7;
  const double _t44 = ((_t43 + 0.1e1 / 0.2e1) * POW_1_3(_t43 + 0.1e1 / 0.2e1) * POW_1_3(_t43 + 0.1e1 / 0.2e1));
  const double _t45 = ((0.1e1 / 0.2e1 - _t43) * POW_1_3(0.1e1 / 0.2e1 - _t43) * POW_1_3(0.1e1 / 0.2e1 - _t43));
  const double _t46 = _t11/_t31;
  const double _t47 = (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t20, _t46*(POW_1_3(nb) * POW_1_3(nb))) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t20, _t46*(POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (_t47 * _t47 * _t47);
  const double _t50 = gaa + 0.2e1*gab + gbb;
  double _hc0[10];
  f_pw(p, _t1*_t5, _t7, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[10];
  f_pw(p, _t14*_t15, 0.1e1, _hc2);
  double _hc3[10];
  f_pw(p, _t15*_t17, -0.1e1, _hc3);
  const double _t28 = (0.1e1 / ((xc_expm1(-_hc2[0]*_t27))));
  const double _t32 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t25;
  const double _t33 = (0.1e1 / 0.1536e4)*_t1*_t31*_t32/(_t21 * _t21 * _t21 * _t21);
  const double _t34 = _hc1[0]*_t26;
  const double _t35 = _t34*(_t29*_t30/_t14 + _t18*_t28*_t33/((_t14 * _t14)*(na * na * na * na * na * POW_1_3(na))));
  const double _t40 = (0.1e1 / ((xc_expm1(-_hc3[0]*_t27))));
  const double _t42 = _t34*(_t30*_t41/_t17 + _t33*_t38*_t40/((_t17 * _t17)*(nb * nb * nb * nb * nb * POW_1_3(nb))));
  const double _t49 = (0.1e1 / ((xc_expm1(-_hc0[0]*_t26/_t48))));
  const double _t51 = _t34*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2*_t50/((_t3 * _t3 * POW_1_3(_t3))*(_t47 * _t47)) + (0.1e1 / 0.768e3)*M_CBRT3*_t32*_t49*(_t50 * _t50)/((_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3))*(_t47 * _t47 * _t47 * _t47)));

  const double zk = -0.02390625*_t18*my_piecewise3(_t19 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc2[0] + _t37*xc_log1p(_t35/(_t28*_t35 + 0.1e1)))*my_piecewise3(_t9, p->zeta_threshold, _t19))/((na * na)*(ta * ta)) - 0.02390625*_t38*my_piecewise3(_t39 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*(_hc3[0] + _t37*xc_log1p(_t42/(_t40*_t42 + 0.1e1)))*my_piecewise3(_t16, p->zeta_threshold, _t39))/((nb * nb)*(tb * tb)) + (_hc0[0] + _t36*_t48*xc_log1p(_t51/(_t49*_t51 + 0.1e1)))*(0.53000000000000003*((_t29*_t44 + _t41*_t45) * (_t29*_t44 + _t41*_t45))/((0.8e1*_t44*ta/(na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t45*tb/(nb * POW_1_3(nb) * POW_1_3(nb))) * (0.8e1*_t44*ta/(na * POW_1_3(na) * POW_1_3(na)) + 0.8e1*_t45*tb/(nb * POW_1_3(nb) * POW_1_3(nb)))) + 0.1e1);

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = na + nb;
  const double _t6 = POW_1_3(_t5);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = _t10*_t9;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t10*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t15 = (0.1e1 / (POW_1_3(na)));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = _t17*_t6;
  const double _t19 = my_piecewise3(_t13, _t14, _t15*_t18);
  const double _t20 = POW_1_3(0.12e2)*_t3;
  const double _t21 = _t20*_t8;
  const double _t22 = _t10*(-_t12 + 0.2e1*nb) <= 0;
  const double _t23 = (0.1e1 / (POW_1_3(nb)));
  const double _t24 = my_piecewise3(_t22, _t14, _t18*_t23);
  const double _t25 = (gaa * gaa);
  const double _t26 = (0.1e1 / (ta * ta));
  const double _t27 = 0.2e1*na;
  const double _t28 = _t10*_t27;
  const double _t29 = _t28 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t30 = my_piecewise3(_t13, p->zeta_threshold, _t28);
  const double _t31 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t32 = _t17 + (0.1e1 / 0.2e1)*_t31;
  const double _t33 = (_t32 * _t32 * _t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (M_PI * M_PI);
  const double _t36 = 0.1e1 - M_LN2;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = _t35*_t37;
  const double _t39 = _t34*_t38;
  const double _t42 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t43 = (0.1e1 / (_t32 * _t32));
  const double _t44 = _t2*_t42*_t43;
  const double _t45 = _t44*_t6;
  const double _t46 = (0.1e1 / 0.96e2)*_t45;
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.1e1 / (_t19));
  const double _t49 = _t47*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t52 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t55 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t56 = (0.1e1 / 0.1536e4)*_t55;
  const double _t58 = (0.1e1 / (_t19 * _t19));
  const double _t59 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t69 = (0.1e1 / (_t35));
  const double _t70 = _t36*_t69;
  const double _t71 = _t33*_t70;
  const double _t75 = (0.1e1 / (na * na));
  const double _t76 = 0.02390625*_t75;
  const double _t77 = (gbb * gbb);
  const double _t78 = (0.1e1 / (tb * tb));
  const double _t79 = 0.2e1*nb;
  const double _t80 = _t10*_t79;
  const double _t81 = _t80 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t82 = my_piecewise3(_t22, p->zeta_threshold, _t80);
  const double _t85 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t86 = (0.1e1 / (_t24));
  const double _t87 = _t85*_t86;
  const double _t88 = _t46*_t87;
  const double _t89 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t91 = (0.1e1 / (_t24 * _t24));
  const double _t92 = _t77*_t91;
  const double _t102 = (0.1e1 / (nb * nb));
  const double _t103 = 0.02390625*_t102;
  const double _t104 = (0.1e1 / 0.2e1)*_t11;
  const double _t105 = _t104 + 0.1e1 / 0.2e1;
  const double _t106 = (_t105 * POW_1_3(_t105) * POW_1_3(_t105));
  const double _t107 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t108 = _t107*ta;
  const double _t109 = 0.1e1 / 0.2e1 - _t104;
  const double _t110 = (_t109 * POW_1_3(_t109) * POW_1_3(_t109));
  const double _t111 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t112 = _t111*tb;
  const double _t113 = 0.8e1*_t106*_t108 + 0.8e1*_t110*_t112;
  const double _t114 = (0.1e1 / (_t113 * _t113));
  const double _t115 = _t106*_t47*gaa + _t110*_t85*gbb;
  const double _t116 = (_t115 * _t115);
  const double _t117 = 0.53000000000000003*_t116;
  const double _t118 = _t114*_t117 + 0.1e1;
  const double _t119 = gaa + 0.2e1*gab + gbb;
  const double _t120 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t121 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t122 = (POW_1_3(na) * POW_1_3(na));
  const double _t123 = (0.1e1 / (_t55));
  const double _t124 = _t123*_t16;
  const double _t125 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t126 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t31, _t122*_t124) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t31, _t124*_t125);
  const double _t127 = (_t126 * _t126);
  const double _t128 = _t121*_t2/_t127;
  const double _t129 = _t120*_t128;
  const double _t130 = (0.1e1 / 0.48e2)*_t129;
  const double _t131 = (_t126 * _t126 * _t126);
  const double _t132 = (0.1e1 / (_t131));
  const double _t133 = _t132*_t38;
  const double _t136 = (0.1e1 / (_t126 * _t126 * _t126 * _t126));
  const double _t137 = M_CBRT3;
  const double _t138 = (_t119 * _t119);
  const double _t140 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t150 = _t131*_t70;
  const double _t154 = gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t155 = (POW_1_3(_t105) * POW_1_3(_t105));
  const double _t156 = (0.5e1 / 0.6e1)*_t10;
  const double _t157 = -_t156;
  const double _t158 = (0.1e1 / (_t5 * _t5));
  const double _t159 = _t158*_t9;
  const double _t160 = (0.5e1 / 0.6e1)*_t159;
  const double _t161 = _t155*(-_t157 - _t160);
  const double _t162 = 0.2e1*gaa;
  const double _t163 = _t162*_t47;
  const double _t164 = (POW_1_3(_t109) * POW_1_3(_t109));
  const double _t165 = _t158*((0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb);
  const double _t166 = _t164*(_t157 + _t165);
  const double _t167 = 0.2e1*gbb;
  const double _t168 = _t167*_t85;
  const double _t169 = 0.53000000000000003*_t114*_t115;
  const double _t170 = 0.16e2*_t108;
  const double _t171 = 0.16e2*_t112;
  const double _t172 = (0.1e1 / (_t113 * _t113 * _t113));
  const double _t173 = _t117*_t172;
  const double _t174 = _t158*_t79;
  const double _t175 = (0.1e1 / 0.6e1)*_t124*_t23;
  const double _t176 = my_piecewise3(_t22, 0, _t175);
  const double _t177 = (0.1e1 / 0.6e1)/(_t5 * POW_1_3(_t5));
  const double _t178 = _t177*_t20;
  const double _t179 = -_t178*_t24;
  const double _t181 = (0.1e1 / 0.288e3)*_t123*_t44;
  const double _t182 = _t91*gbb;
  const double _t183 = _t182*_t46*_t85;
  const double _t192 = (0.1e1 / (_t36 * _t36));
  const double _t193 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t194 = pow(_t32, -0.7e1);
  const double _t197 = (M_PI * M_PI * M_PI * M_PI)*_t192;
  const double _t203 = (0.1e1 / 0.2e1)*_t82;
  const double _t204 = _t103*_t77*_t78;
  const double _t205 = -0.2e1*_t10;
  const double _t206 = _t158*_t27;
  const double _t207 = -_t178*_t19;
  const double _t208 = (0.1e1 / 0.6e1)*_t16*_t6;
  const double _t209 = (0.1e1 / 0.6e1)*_t124*_t15;
  const double _t210 = my_piecewise3(_t13, 0, -_t208/(na * POW_1_3(na)) + _t209);
  const double _t211 = _t207 + _t21*_t210;
  const double _t213 = (0.1e1 / 0.36e2)*_t45;
  const double _t214 = _t25*_t58;
  const double _t216 = _t58*gaa;
  const double _t217 = _t216*_t46*_t47;
  const double _t227 = (0.1e1 / 0.2e1)*_t30;
  const double _t228 = _t25*_t26*_t76;
  const double _t229 = (0.2e1 / 0.3e1)*_t16/(_t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t230 = _t125*_t229;
  const double _t231 = my_piecewise3(_t22, 0, -_t230);
  const double _t232 = _t122*_t229;
  const double _t233 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t123*_t15*_t16 - _t232);
  const double _t234 = pow(_t126, -0.5e1);
  const double _t237 = (0.3e1 / 0.2e1)*_t231 + (0.3e1 / 0.2e1)*_t233;
  const double _t252 = gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t253 = _t155*(-_t156 - _t160);
  const double _t254 = _t164*(_t156 + _t165);
  const double _t255 = my_piecewise3(_t13, 0, _t209);
  const double _t259 = my_piecewise3(_t22, 0, _t175 - _t208/(nb * POW_1_3(nb)));
  const double _t260 = _t179 + _t21*_t259;
  const double _t263 = my_piecewise3(_t13, 0, -_t232);
  const double _t264 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t123*_t16*_t23 - _t230);
  const double _t266 = (0.3e1 / 0.2e1)*_t263 + (0.3e1 / 0.2e1)*_t264;
  const double _t279 = _t116*_t172;
  double _hc0[10];
  f_pw(p, _t4*_t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[10];
  f_pw(p, _t19*_t21, 0.1e1, _hc2);
  double _hc3[10];
  f_pw(p, _t21*_t24, -0.1e1, _hc3);
  const double _t40 = xc_expm1(-_hc2[0]*_t39);
  const double _t41 = (0.1e1 / (_t40));
  const double _t53 = _hc1[0]*_t37*_t52;
  const double _t54 = _t1*_t51*_t53;
  const double _t57 = _t54*_t56;
  const double _t60 = _t41*_t59;
  const double _t61 = _t25*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t50*gaa + _t57*_t62;
  const double _t64 = _hc1[0]*_t38;
  const double _t65 = _t63*_t64;
  const double _t66 = _t41*_t65 + 0.1e1;
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t65*_t67;
  const double _t72 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_t71*xc_log1p(_t68);
  const double _t73 = my_piecewise3(_t29, 0, _t30*_t72);
  const double _t74 = _t25*_t26*_t73;
  const double _t83 = xc_expm1(-_hc3[0]*_t39);
  const double _t84 = (0.1e1 / (_t83));
  const double _t90 = _t84*_t89;
  const double _t93 = _t90*_t92;
  const double _t94 = _t57*_t93 + _t88*gbb;
  const double _t95 = _t64*_t94;
  const double _t96 = _t84*_t95 + 0.1e1;
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = _t95*_t97;
  const double _t99 = (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_t71*xc_log1p(_t98);
  const double _t100 = my_piecewise3(_t81, 0, _t82*_t99);
  const double _t101 = _t100*_t77*_t78;
  const double _t134 = xc_expm1(-_hc0[0]*_t133);
  const double _t135 = (0.1e1 / (_t134));
  const double _t139 = _t135*_t136*_t137*_t138;
  const double _t141 = (0.1e1 / 0.768e3)*_t53;
  const double _t142 = _t140*_t141;
  const double _t143 = _t119*_t130 + _t139*_t142;
  const double _t144 = _t135*_t143;
  const double _t145 = _t144*_t64 + 0.1e1;
  const double _t146 = (0.1e1 / (_t145));
  const double _t147 = _t146*_t64;
  const double _t148 = _t143*_t147;
  const double _t149 = xc_log1p(_t148);
  const double _t151 = _t149*_t150;
  const double _t152 = _hc0[0] + _t151;
  const double _t153 = _t101*_t103 - _t118*_t152 + _t74*_t76;
  const double _t180 = _hc3[4]*(_t176*_t21 + _t179);
  const double _t184 = (0.1e1 / 0.2304e4)*_t54*_t7;
  const double _t185 = _t1*_t141*_t51*_t55;
  const double _t186 = _t185*_t90;
  const double _t187 = _t186*_t77/(_t24 * _t24 * _t24);
  const double _t188 = (0.1e1 / (_t83 * _t83));
  const double _t189 = _t83 + 0.1e1;
  const double _t190 = _t188*_t189;
  const double _t191 = _t180*_t190;
  const double _t195 = _hc1[0]*_t1*_t192*_t193*_t194*_t56;
  const double _t196 = _t64*(-_t176*_t183 - _t176*_t187 + _t181*_t87*gbb + _t184*_t93 + _t191*_t195*_t89*_t92);
  const double _t198 = _hc1[0]*_t197*_t34;
  const double _t199 = _t198*_t94;
  const double _t200 = (0.1e1 / (_t96 * _t96));
  const double _t201 = _t200*_t95;
  const double _t202 = _t71/(_t98 + 0.1e1);
  const double _t212 = _hc2[4]*_t211;
  const double _t215 = (0.1e1 / 0.288e3)*_t54*_t55;
  const double _t218 = _t185*_t61/(_t19 * _t19 * _t19);
  const double _t219 = _t40 + 0.1e1;
  const double _t220 = (0.1e1 / (_t40 * _t40));
  const double _t221 = _t64*((0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t192*_t193*_t194*_t211*_t219*_t220*_t25*_t55*_t58*_t59 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t25*_t37*_t41*_t51*_t52*_t58*_t59*_t7 + (0.1e1 / 0.288e3)*_t123*_t2*_t42*_t43*_t47*_t48*gaa - _t154*_t213*_t48 - _t210*_t217 - _t210*_t218 - _t214*_t215*_t41/(na * na * na * na * na * na * POW_1_3(na)));
  const double _t222 = _t219*_t220;
  const double _t223 = _t198*_t63;
  const double _t224 = (0.1e1 / (_t66 * _t66));
  const double _t225 = _t224*_t65;
  const double _t226 = _t71/(_t68 + 0.1e1);
  const double _t235 = -_hc0[4]*_t177*_t4;
  const double _t236 = _hc0[1]*(_t10 - _t159) + _t235;
  const double _t238 = _hc0[0]*_t136*_t38;
  const double _t239 = -_t133*_t236 + _t237*_t238;
  const double _t240 = (_t134 + 0.1e1)/(_t134 * _t134);
  const double _t241 = _t136*_t137*_t138*_t142*_t240;
  const double _t242 = (0.7e1 / 0.144e3)*_t119*_t128/(_t5 * _t5 * _t5 * POW_1_3(_t5)) + (0.7e1 / 0.1152e4)*_t139*_t53/(_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t243 = (0.1e1 / 0.768e3)*_hc1[0]*_t135*_t137*_t138*_t140*_t234*_t37*_t52*(-0.2e1*_t231 - 0.2e1*_t233) + (0.1e1 / 0.48e2)*_t119*_t120*_t121*_t132*_t2*(-_t231 - _t233) - _t239*_t241 - _t242;
  const double _t244 = _t143*_t64;
  const double _t245 = _t240*_t244;
  const double _t246 = _t135*_t64;
  const double _t247 = (0.1e1 / (_t145 * _t145));
  const double _t248 = _t244*_t247;
  const double _t249 = (0.1e1 / ((_t148 + 0.1e1)));
  const double _t250 = _t150*_t249;
  const double _t251 = _t127*_t149*_t70;
  const double _t256 = _hc2[4]*(_t207 + _t21*_t255);
  const double _t257 = _t222*_t256;
  const double _t258 = _t64*(_t181*_t49*gaa + _t184*_t62 + _t195*_t214*_t257*_t59 - _t217*_t255 - _t218*_t255);
  const double _t261 = _hc3[4]*_t260;
  const double _t262 = _t64*((0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t188*_t189*_t192*_t193*_t194*_t260*_t55*_t77*_t89*_t91 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t37*_t51*_t52*_t7*_t77*_t84*_t89*_t91 + (0.1e1 / 0.288e3)*_t123*_t2*_t42*_t43*_t85*_t86*gbb - _t183*_t259 - _t187*_t259 - _t213*_t252*_t86 - _t215*_t84*_t92/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t265 = _hc0[1]*(-_t10 - _t159) + _t235;
  const double _t267 = -_t133*_t265 + _t238*_t266;
  const double _t268 = (0.1e1 / 0.768e3)*_hc1[0]*_t135*_t137*_t138*_t140*_t234*_t37*_t52*(-0.2e1*_t263 - 0.2e1*_t264) + (0.1e1 / 0.48e2)*_t119*_t120*_t121*_t132*_t2*(-_t263 - _t264) - _t241*_t267 - _t242;
  const double _t269 = 0.047812500000000001*_t73*_t75;
  const double _t270 = _t185*_t216*_t60 + _t50;
  const double _t271 = ((_hc1[0]) * (_hc1[0]))*_t197;
  const double _t272 = _t135*_t136*_t137*_t142;
  const double _t273 = _t130 + _t272*(_t162 + _t167 + 0.4e1*gab);
  const double _t274 = _t144*_t247*_t271;
  const double _t275 = -_t118*_t131*_t249*_t36*_t69*(_hc1[0]*_t146*_t273*_t35*_t37 - _t273*_t274);
  const double _t276 = (0.1e1 / 0.24e2)*_t129 + _t272*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb);
  const double _t277 = 0.047812500000000001*_t100*_t102;
  const double _t278 = _t182*_t186 + _t88;

  const double zk = -_t153;
  const double dF_dna = -_t153 + _t5*(_t118*(_t236 + _t237*_t251 + _t250*(_t147*_t243 + _t248*(_t239*_t245 - _t243*_t246))) + _t152*(_t169*(-0.16e2 / 0.3e1*_t106*_t154 + _t161*_t163 + _t166*_t168) + _t173*((0.80e2 / 0.3e1)*_t106*_t47*ta - _t161*_t170 - _t166*_t171)) - _t204*my_piecewise3(_t81, 0, _t203*(_t180 + _t202*(_t196*_t97 + _t201*(-_t191*_t199 - _t196*_t84))) + _t99*my_piecewise3(_t22, 0, -_t174)) - _t228*my_piecewise3(_t29, 0, _t227*(_t212 + _t226*(_t221*_t67 + _t225*(-_t212*_t222*_t223 - _t221*_t41))) + _t72*my_piecewise3(_t13, 0, -_t205 - _t206)) + 0.047812500000000001*_t74/(na * na * na));
  const double dF_dnb = -_t153 + _t5*(0.047812500000000001*_t101/(nb * nb * nb) + _t118*(_t250*(_t147*_t268 + _t248*(_t245*_t267 - _t246*_t268)) + _t251*_t266 + _t265) + _t152*(_t169*(-0.16e2 / 0.3e1*_t110*_t252 + _t163*_t253 + _t168*_t254) + _t173*((0.80e2 / 0.3e1)*_t110*_t85*tb - _t170*_t253 - _t171*_t254)) - _t204*my_piecewise3(_t81, 0, _t203*(_t202*(_t201*(-_t190*_t199*_t261 - _t262*_t84) + _t262*_t97) + _t261) + _t99*my_piecewise3(_t22, 0, -_t174 - _t205)) - _t228*my_piecewise3(_t29, 0, _t227*(_t226*(_t225*(-_t223*_t257 - _t258*_t41) + _t258*_t67) + _t256) + _t72*my_piecewise3(_t13, 0, -_t206)));
  const double dF_dgaa = _t5*(1.0600000000000001*_t106*_t114*_t115*_t152*_t47 - _t228*my_piecewise3(_t29, 0, _t226*_t227*(_hc1[0]*_t270*_t35*_t37*_t67 - _t224*_t270*_t271*_t41*_t63)) - _t26*_t269*gaa - _t275);
  const double dF_dgab = _t118*_t250*_t5*(_hc1[0]*_t146*_t276*_t35*_t37 - _t274*_t276);
  const double dF_dgbb = _t5*(1.0600000000000001*_t110*_t114*_t115*_t152*_t85 - _t204*my_piecewise3(_t81, 0, _t202*_t203*(_hc1[0]*_t278*_t35*_t37*_t97 - _t200*_t271*_t278*_t84*_t94)) - _t275 - _t277*_t78*gbb);
  const double dF_dta = _t5*(-8.4800000000000004*_t106*_t107*_t152*_t279 + _t25*_t269/(ta * ta * ta));
  const double dF_dtb = _t5*(_t110*_t111*_t279*(-8.4800000000000004*_hc0[0] - 8.4800000000000004*_t151) + _t277*_t77/(tb * tb * tb));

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

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = na + nb;
  const double _t6 = POW_1_3(_t5);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t5));
  const double _t11 = _t10*_t9;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t10*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t15 = (0.1e1 / (POW_1_3(na)));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = _t17*_t6;
  const double _t19 = my_piecewise3(_t13, _t14, _t15*_t18);
  const double _t20 = POW_1_3(0.12e2)*_t3;
  const double _t21 = _t20*_t8;
  const double _t22 = _t10*(-_t12 + 0.2e1*nb) <= 0;
  const double _t23 = (0.1e1 / (POW_1_3(nb)));
  const double _t24 = my_piecewise3(_t22, _t14, _t18*_t23);
  const double _t25 = 0.2e1*na;
  const double _t26 = _t10*_t25;
  const double _t27 = _t26 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t28 = my_piecewise3(_t13, p->zeta_threshold, _t26);
  const double _t29 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t30 = _t17 + (0.1e1 / 0.2e1)*_t29;
  const double _t31 = (_t30 * _t30 * _t30);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (M_PI * M_PI);
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t33*_t35;
  const double _t37 = _t32*_t36;
  const double _t40 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t41 = (0.1e1 / (_t30 * _t30));
  const double _t42 = _t2*_t40*_t41;
  const double _t43 = _t42*_t6;
  const double _t44 = (0.1e1 / 0.96e2)*_t43;
  const double _t45 = (0.1e1 / (_t19));
  const double _t46 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = _t46*gaa;
  const double _t48 = _t45*_t47;
  const double _t49 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t50 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t51 = _t35*_t50;
  const double _t54 = (POW_1_3(_t5) * POW_1_3(_t5));
  const double _t55 = _t1*_t54;
  const double _t56 = (0.1e1 / 0.1536e4)*_t55;
  const double _t58 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t59 = (gaa * gaa);
  const double _t60 = (0.1e1 / (_t19 * _t19));
  const double _t61 = _t59*_t60;
  const double _t62 = _t58*_t61;
  const double _t70 = (0.1e1 / (_t33));
  const double _t71 = _t34*_t70;
  const double _t72 = _t31*_t71;
  const double _t75 = (0.1e1 / (na * na));
  const double _t76 = (0.1e1 / (ta * ta));
  const double _t77 = _t75*_t76;
  const double _t79 = 0.02390625*_t59;
  const double _t80 = 0.2e1*nb;
  const double _t81 = _t10*_t80;
  const double _t82 = _t81 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t83 = my_piecewise3(_t22, p->zeta_threshold, _t81);
  const double _t86 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t87 = (0.1e1 / (_t24));
  const double _t88 = _t86*_t87;
  const double _t89 = _t44*_t88;
  const double _t90 = (0.1e1 / (_t24 * _t24));
  const double _t92 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t93 = (gbb * gbb);
  const double _t94 = _t92*_t93;
  const double _t103 = (0.1e1 / (nb * nb));
  const double _t104 = (0.1e1 / (tb * tb));
  const double _t105 = _t103*_t104;
  const double _t107 = 0.02390625*_t93;
  const double _t108 = (0.1e1 / 0.2e1)*_t11;
  const double _t109 = _t108 + 0.1e1 / 0.2e1;
  const double _t110 = (_t109 * POW_1_3(_t109) * POW_1_3(_t109));
  const double _t111 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t112 = _t111*ta;
  const double _t113 = 0.1e1 / 0.2e1 - _t108;
  const double _t114 = (_t113 * POW_1_3(_t113) * POW_1_3(_t113));
  const double _t115 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t116 = _t114*_t115;
  const double _t117 = 0.8e1*_t110*_t112 + 0.8e1*_t116*tb;
  const double _t118 = (0.1e1 / (_t117 * _t117));
  const double _t119 = _t110*_t46;
  const double _t120 = _t114*_t86;
  const double _t121 = _t119*gaa + _t120*gbb;
  const double _t122 = (_t121 * _t121);
  const double _t123 = 0.53000000000000003*_t122;
  const double _t124 = _t118*_t123 + 0.1e1;
  const double _t125 = gaa + 0.2e1*gab + gbb;
  const double _t126 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5)));
  const double _t127 = (POW_1_3(na) * POW_1_3(na));
  const double _t128 = (0.1e1 / (_t54));
  const double _t129 = _t128*_t16;
  const double _t130 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t131 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t29, _t127*_t129) + (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t29, _t129*_t130);
  const double _t132 = (_t131 * _t131);
  const double _t133 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t134 = _t133*_t2;
  const double _t135 = _t134/_t132;
  const double _t136 = _t126*_t135;
  const double _t137 = (0.1e1 / 0.48e2)*_t136;
  const double _t138 = (_t131 * _t131 * _t131);
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t139*_t36;
  const double _t143 = (0.1e1 / (_t131 * _t131 * _t131 * _t131));
  const double _t144 = M_CBRT3;
  const double _t145 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t146 = _t143*_t144*_t145;
  const double _t148 = (_t125 * _t125);
  const double _t160 = _t138*_t71;
  const double _t164 = 0.047812500000000001*_t59;
  const double _t166 = (0.1e1 / (na * na * na));
  const double _t167 = _t166*_t76;
  const double _t168 = 0.53000000000000003*_t118;
  const double _t169 = 0.2e1*gaa;
  const double _t170 = (POW_1_3(_t109) * POW_1_3(_t109));
  const double _t171 = (0.5e1 / 0.6e1)*_t10;
  const double _t172 = -_t171;
  const double _t173 = (0.1e1 / (_t5 * _t5));
  const double _t174 = _t173*_t9;
  const double _t175 = (0.5e1 / 0.6e1)*_t174;
  const double _t176 = -_t172 - _t175;
  const double _t177 = _t170*_t176;
  const double _t178 = _t177*_t46;
  const double _t179 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t180 = _t110*_t179;
  const double _t181 = (0.16e2 / 0.3e1)*_t180;
  const double _t182 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t183 = _t173*_t182;
  const double _t184 = _t172 + _t183;
  const double _t185 = 0.2e1*gbb;
  const double _t186 = (POW_1_3(_t113) * POW_1_3(_t113));
  const double _t187 = _t186*_t86;
  const double _t188 = _t185*_t187;
  const double _t189 = -_t181*gaa + _t184*_t188;
  const double _t190 = _t169*_t178 + _t189;
  const double _t191 = _t121*_t190;
  const double _t192 = 0.16e2*_t177;
  const double _t193 = _t184*tb;
  const double _t194 = _t115*_t186;
  const double _t195 = 0.16e2*_t194;
  const double _t196 = -0.80e2 / 0.3e1*_t110*_t46*ta + _t193*_t195;
  const double _t197 = -_t112*_t192 - _t196;
  const double _t198 = (0.1e1 / (_t117 * _t117 * _t117));
  const double _t199 = _t123*_t198;
  const double _t200 = _t168*_t191 + _t197*_t199;
  const double _t202 = _t173*_t80;
  const double _t203 = my_piecewise3(_t22, 0, -_t202);
  const double _t204 = (0.1e1 / 0.6e1)*_t129*_t23;
  const double _t205 = my_piecewise3(_t22, 0, _t204);
  const double _t206 = (0.1e1 / (_t5 * POW_1_3(_t5)));
  const double _t207 = (0.1e1 / 0.6e1)*_t206;
  const double _t208 = _t20*_t207;
  const double _t209 = -_t208*_t24;
  const double _t210 = _t205*_t21 + _t209;
  const double _t212 = _t128*_t42;
  const double _t213 = (0.1e1 / 0.288e3)*_t212;
  const double _t214 = _t213*_t88;
  const double _t215 = _t86*_t90;
  const double _t216 = _t215*_t44;
  const double _t217 = _t205*_t216;
  const double _t221 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t222 = _t205*_t221;
  const double _t224 = _t55*_t94;
  const double _t231 = pow(_t30, -0.7e1);
  const double _t232 = (0.1e1 / (_t34 * _t34));
  const double _t233 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t234 = _t232*_t233;
  const double _t235 = _t231*_t234;
  const double _t236 = _t235*_t56;
  const double _t237 = _t90*_t94;
  const double _t240 = (M_PI * M_PI * M_PI * M_PI)*_t232;
  const double _t241 = _t240*_t32;
  const double _t253 = (0.1e1 / 0.2e1)*_t83;
  const double _t255 = _t105*_t107;
  const double _t256 = -0.2e1*_t10;
  const double _t257 = _t173*_t25;
  const double _t258 = my_piecewise3(_t13, 0, -_t256 - _t257);
  const double _t259 = -_t19*_t208;
  const double _t260 = (0.1e1 / (na * POW_1_3(na)));
  const double _t261 = (0.1e1 / 0.6e1)*_t16*_t6;
  const double _t262 = (0.1e1 / 0.6e1)*_t129*_t15;
  const double _t263 = my_piecewise3(_t13, 0, -_t260*_t261 + _t262);
  const double _t264 = _t21*_t263 + _t259;
  const double _t266 = _t179*gaa;
  const double _t267 = (0.1e1 / 0.36e2)*_t43;
  const double _t268 = _t267*_t45;
  const double _t271 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t272 = _t271*_t61;
  const double _t273 = _t44*_t60;
  const double _t274 = _t273*_t47;
  const double _t277 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t278 = _t277*_t59;
  const double _t296 = (0.1e1 / 0.2e1)*_t28;
  const double _t298 = _t77*_t79;
  const double _t299 = (0.1e1 / (_t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t300 = _t16*_t299;
  const double _t301 = (0.2e1 / 0.3e1)*_t300;
  const double _t302 = _t130*_t301;
  const double _t303 = my_piecewise3(_t22, 0, -_t302);
  const double _t304 = _t127*_t301;
  const double _t305 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t128*_t15*_t16 - _t304);
  const double _t306 = _t303 + _t305;
  const double _t307 = -_t306;
  const double _t308 = pow(_t131, -0.5e1);
  const double _t309 = -0.2e1*_t303 - 0.2e1*_t305;
  const double _t312 = -_t10;
  const double _t313 = -_t174 - _t312;
  const double _t315 = (0.3e1 / 0.2e1)*_t303 + (0.3e1 / 0.2e1)*_t305;
  const double _t316 = -_t315;
  const double _t317 = _t143*_t36;
  const double _t327 = (0.1e1 / (_t5 * _t5 * _t5 * POW_1_3(_t5)));
  const double _t328 = _t135*_t327;
  const double _t329 = (0.7e1 / 0.144e3)*_t328;
  const double _t333 = (0.1e1 / (_t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t334 = (0.7e1 / 0.1152e4)*_t333;
  const double _t351 = _t132*_t71;
  const double _t357 = 0.047812500000000001*_t93;
  const double _t359 = (0.1e1 / (nb * nb * nb));
  const double _t360 = _t104*_t359;
  const double _t361 = -_t171 - _t175;
  const double _t362 = _t170*_t361;
  const double _t363 = _t169*_t46;
  const double _t364 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t365 = _t114*_t364;
  const double _t366 = (0.16e2 / 0.3e1)*_t365;
  const double _t367 = _t171 + _t183;
  const double _t368 = _t188*_t367 - _t366*gbb;
  const double _t369 = _t362*_t363 + _t368;
  const double _t370 = _t121*_t168;
  const double _t371 = 0.16e2*_t112;
  const double _t372 = _t195*tb;
  const double _t373 = -0.80e2 / 0.3e1*_t114*_t86*tb + _t367*_t372;
  const double _t374 = -_t362*_t371 - _t373;
  const double _t375 = _t199*_t374 + _t369*_t370;
  const double _t377 = my_piecewise3(_t13, 0, -_t257);
  const double _t378 = my_piecewise3(_t13, 0, _t262);
  const double _t379 = _t21*_t378 + _t259;
  const double _t381 = _t273*_t378;
  const double _t392 = my_piecewise3(_t22, 0, -_t202 - _t256);
  const double _t393 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t394 = my_piecewise3(_t22, 0, _t204 - _t261*_t393);
  const double _t395 = _t209 + _t21*_t394;
  const double _t397 = _t364*gbb;
  const double _t398 = _t267*_t87;
  const double _t400 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t401 = _t400*_t93;
  const double _t402 = _t216*_t394;
  const double _t412 = my_piecewise3(_t13, 0, -_t304);
  const double _t413 = my_piecewise3(_t22, 0, (0.2e1 / 0.3e1)*_t128*_t16*_t23 - _t302);
  const double _t414 = _t412 + _t413;
  const double _t415 = -_t414;
  const double _t416 = -0.2e1*_t412 - 0.2e1*_t413;
  const double _t417 = -_t10 - _t174;
  const double _t419 = (0.3e1 / 0.2e1)*_t412 + (0.3e1 / 0.2e1)*_t413;
  const double _t420 = -_t419;
  const double _t436 = _t45*_t46;
  const double _t437 = _t60*gaa;
  const double _t449 = _t169 + _t185 + 0.4e1*gab;
  const double _t458 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t467 = _t92*gbb;
  const double _t477 = (0.1e1 / (ta * ta * ta));
  const double _t478 = _t477*_t75;
  const double _t479 = _t122*_t198;
  const double _t480 = _t110*_t111;
  const double _t481 = 8.4800000000000004*_t480;
  const double _t482 = _t479*_t481;
  const double _t484 = (0.1e1 / (tb * tb * tb));
  const double _t485 = _t103*_t484;
  const double _t486 = _t116*_t479;
  const double _t488 = 0.095625000000000002*_t167;
  const double _t489 = _t488*_t59;
  const double _t491 = _t164*_t77;
  const double _t494 = _t180*gaa;
  const double _t495 = _t187*gbb;
  const double _t496 = _t184*_t495;
  const double _t497 = _t168*_t190;
  const double _t498 = _t191*_t198;
  const double _t499 = 1.0600000000000001*_t197;
  const double _t500 = 0.24e2*_t112;
  const double _t501 = 0.24e2*_t194;
  const double _t502 = (0.1e1 / (_t117 * _t117 * _t117 * _t117));
  const double _t503 = _t123*_t502;
  const double _t504 = _t197*_t503;
  const double _t505 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t506 = (0.5e1 / 0.3e1)*_t173;
  const double _t507 = -_t506;
  const double _t508 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t509 = _t508*_t9;
  const double _t510 = (0.5e1 / 0.3e1)*_t509;
  const double _t511 = _t170*(_t507 + _t510);
  const double _t512 = _t508*(-0.5e1 / 0.3e1*na + (0.5e1 / 0.3e1)*nb);
  const double _t513 = _t506 + _t512;
  const double _t514 = (0.1e1 / 0.3e1)*_t10;
  const double _t515 = -_t514;
  const double _t516 = (0.1e1 / 0.3e1)*_t174;
  const double _t517 = (0.1e1 / (POW_1_3(_t109)));
  const double _t518 = _t176*_t517;
  const double _t519 = _t518*(-_t515 - _t516);
  const double _t520 = (0.1e1 / (POW_1_3(_t113)));
  const double _t521 = _t173*((0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb);
  const double _t522 = _t520*(_t515 + _t521);
  const double _t523 = _t185*_t86;
  const double _t524 = _t184*_t523;
  const double _t525 = 0.16e2*_t115;
  const double _t526 = _t193*_t525;
  const double _t527 = 0.4e1*_t508;
  const double _t528 = _t527*nb;
  const double _t529 = (_t210 * _t210);
  const double _t531 = (0.1e1 / 0.3e1)*_t20*_t206;
  const double _t532 = _t23*_t300;
  const double _t533 = (0.1e1 / 0.9e1)*_t532;
  const double _t534 = my_piecewise3(_t22, 0, -_t533);
  const double _t535 = (0.2e1 / 0.9e1)*_t126;
  const double _t536 = _t20*_t535;
  const double _t537 = _t24*_t536;
  const double _t538 = -_t205*_t531 + _t21*_t534 + _t537;
  const double _t546 = (_t205 * _t205);
  const double _t547 = _t216*gbb;
  const double _t548 = (0.1e1 / 0.144e3)*_t212;
  const double _t549 = _t215*gbb;
  const double _t550 = _t205*_t549;
  const double _t551 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t555 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t557 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t558 = pow(_t30, -0.10e2);
  const double _t561 = _t555*_t557;
  const double _t562 = _t558*_t56*_t561;
  const double _t565 = _t222*_t224;
  const double _t566 = (0.1e1 / 0.432e3)*_t299*_t42;
  const double _t571 = pow(M_PI, 0.6e1);
  const double _t572 = pow(_t30, -0.6e1);
  const double _t574 = _t557*_t571;
  const double _t575 = _t572*_t574;
  const double _t581 = -0.4e1*_t173;
  const double _t582 = _t527*na;
  const double _t583 = (_t264 * _t264);
  const double _t585 = _t19*_t536;
  const double _t586 = _t129*_t260;
  const double _t587 = _t15*_t300;
  const double _t588 = (0.1e1 / 0.9e1)*_t587;
  const double _t589 = my_piecewise3(_t13, 0, (0.2e1 / 0.9e1)*_t16*_t6/(na * na * POW_1_3(na)) - 0.1e1 / 0.9e1*_t586 - _t588);
  const double _t590 = _t21*_t589 - _t263*_t531 + _t585;
  const double _t598 = (0.1e1 / 0.54e2)*_t212;
  const double _t599 = _t266*_t45;
  const double _t600 = (_t263 * _t263);
  const double _t601 = _t263*_t47*_t60;
  const double _t604 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t605 = _t263*_t278*_t58;
  const double _t630 = _t125*_t307;
  const double _t631 = _t134*_t139;
  const double _t632 = _t327*_t631;
  const double _t633 = _t630*_t632;
  const double _t634 = (0.1e1 / (_t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t635 = (0.10e2 / 0.9e1)*_t16*_t634;
  const double _t636 = _t130*_t635;
  const double _t637 = my_piecewise3(_t22, 0, _t636);
  const double _t638 = my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t127*_t16*_t634 - 0.2e1 / 0.9e1*_t586 - 0.8e1 / 0.9e1*_t587);
  const double _t639 = _t126*_t631;
  const double _t640 = (0.1e1 / 0.48e2)*_t125;
  const double _t641 = _t639*_t640;
  const double _t642 = _t126*_t134*_t143;
  const double _t643 = (0.1e1 / 0.48e2)*_t630*_t642;
  const double _t644 = _t308*_t309;
  const double _t651 = (0.3e1 / 0.2e1)*_t637 + (0.3e1 / 0.2e1)*_t638;
  const double _t654 = 0.2e1*_t173;
  const double _t655 = -_t654;
  const double _t656 = 0.2e1*_t509;
  const double _t657 = _t207*_t4;
  const double _t665 = (0.1e1 / 0.384e3)*_t146;
  const double _t669 = _t143*_t144;
  const double _t687 = _t365*gbb;
  const double _t688 = _t367*_t495;
  const double _t689 = _t362*_t47 - 0.8e1 / 0.3e1*_t687 + _t688;
  const double _t690 = _t121*_t198;
  const double _t691 = _t369*_t690;
  const double _t692 = _t367*tb;
  const double _t693 = 0.40e2*_t114*_t86*tb - _t362*_t500 - _t501*_t692;
  const double _t694 = (0.10e2 / 0.3e1)*_t509;
  const double _t695 = _t186*_t397;
  const double _t696 = -_t514 - _t516;
  const double _t697 = _t518*_t696;
  const double _t698 = _t520*(_t514 + _t521);
  const double _t699 = (0.80e2 / 0.3e1)*_t509;
  const double _t700 = _t362*_t46;
  const double _t701 = _t164*_t167;
  const double _t702 = (0.1e1 / 0.2e1)*_t258;
  const double _t703 = (0.1e1 / 0.2e1)*_t377;
  const double _t704 = _t264*_t379;
  const double _t706 = my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t586 - _t588);
  const double _t707 = -_t208*_t263 - _t208*_t378 + _t21*_t706 + _t585;
  const double _t712 = (0.1e1 / 0.108e3)*_t212;
  const double _t713 = _t378*_t47*_t60;
  const double _t717 = _t278*_t378*_t58;
  const double _t725 = (0.1e1 / 0.2e1)*_t392;
  const double _t726 = (0.1e1 / 0.2e1)*_t203;
  const double _t727 = _t210*_t395;
  const double _t729 = _t129*_t393;
  const double _t730 = my_piecewise3(_t22, 0, -_t533 - 0.1e1 / 0.18e2*_t729);
  const double _t731 = -_t205*_t208 - _t208*_t394 + _t21*_t730 + _t537;
  const double _t736 = _t397*_t87;
  const double _t737 = _t394*_t549;
  const double _t739 = _t221*_t394;
  const double _t741 = _t55*_t90;
  const double _t742 = _t401*_t741;
  const double _t746 = _t224*_t739;
  const double _t753 = _t125*_t415*_t632;
  const double _t754 = _t127*_t635;
  const double _t755 = my_piecewise3(_t13, 0, -0.4e1 / 0.9e1*_t587 + _t754);
  const double _t756 = my_piecewise3(_t22, 0, -0.4e1 / 0.9e1*_t532 + _t636);
  const double _t757 = _t308*_t416;
  const double _t760 = (0.3e1 / 0.2e1)*_t755 + (0.3e1 / 0.2e1)*_t756;
  const double _t766 = -0.5e1 / 0.2e1*_t412 - 0.5e1 / 0.2e1*_t413;
  const double _t775 = 0.095625000000000002*_t360;
  const double _t776 = _t775*_t93;
  const double _t780 = _t168*_t369;
  const double _t781 = 1.0600000000000001*_t374;
  const double _t782 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t783 = _t170*(_t506 + _t510);
  const double _t784 = _t507 + _t512;
  const double _t785 = _t361*_t517*_t696;
  const double _t786 = (_t379 * _t379);
  const double _t788 = my_piecewise3(_t13, 0, -_t588);
  const double _t789 = _t21*_t788 - _t378*_t531 + _t585;
  const double _t792 = (_t378 * _t378);
  const double _t795 = (_t395 * _t395);
  const double _t797 = my_piecewise3(_t22, 0, (0.2e1 / 0.9e1)*_t16*_t6/(nb * nb * POW_1_3(nb)) - _t533 - 0.1e1 / 0.9e1*_t729);
  const double _t798 = _t21*_t797 - _t394*_t531 + _t537;
  const double _t801 = (_t394 * _t394);
  const double _t805 = my_piecewise3(_t13, 0, _t754);
  const double _t806 = my_piecewise3(_t22, 0, (0.10e2 / 0.9e1)*_t130*_t16*_t634 - 0.8e1 / 0.9e1*_t532 - 0.2e1 / 0.9e1*_t729);
  const double _t808 = (0.3e1 / 0.2e1)*_t805 + (0.3e1 / 0.2e1)*_t806;
  const double _t813 = _t119*_t690;
  const double _t822 = _t77*gaa;
  const double _t823 = 0.047812500000000001*_t822;
  const double _t824 = _t119*_t121;
  const double _t825 = 1.0600000000000001*_t118;
  const double _t826 = _t824*_t825;
  const double _t845 = _t121*_t825;
  const double _t846 = -_t173*_t182;
  const double _t847 = _t170*(_t171 + _t846);
  const double _t848 = 1.0600000000000001*_t47;
  const double _t849 = _t118*_t120;
  const double _t850 = _t120*_t690;
  const double _t851 = 1.0600000000000001*_t850;
  const double _t858 = 0.047812500000000001*gbb;
  const double _t859 = -_t173*_t9;
  const double _t867 = _t121*_t849;
  const double _t868 = 1.0600000000000001*_t867;
  const double _t870 = _t437*_t58;
  const double _t878 = _t170*(_t172 + _t846);
  const double _t887 = _t122*_t502;
  const double _t888 = 12.720000000000001*_t480*_t887;
  const double _t889 = _t164*_t478;
  const double _t890 = 8.4800000000000004*_t116*_t690;
  const double _t891 = 203.52000000000001*_t112;
  const double _t892 = 203.52000000000001*_t194;
  const double _t893 = _t116*_t887;
  const double _t895 = (_t109 * _t109 * _t109 * POW_1_3(_t109));
  const double _t897 = (0.1e1 / 0.768e3)*_t49;
  const double _t923 = (_t113 * _t113 * _t113 * POW_1_3(_t113));
  const double _t925 = 16.960000000000001*_t690;
  const double _t928 = 8.4800000000000004*_t486;
  double _hc0[10];
  f_pw(p, _t4*_t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[10];
  f_pw(p, _t19*_t21, 0.1e1, _hc2);
  double _hc3[10];
  f_pw(p, _t21*_t24, -0.1e1, _hc3);
  const double _t38 = xc_expm1(-_hc2[0]*_t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = _t49*_t52;
  const double _t57 = _t53*_t56;
  const double _t63 = _t39*_t62;
  const double _t64 = _t44*_t48 + _t57*_t63;
  const double _t65 = _hc1[0]*_t36;
  const double _t66 = _t64*_t65;
  const double _t67 = _t39*_t66 + 0.1e1;
  const double _t68 = (0.1e1 / (_t67));
  const double _t69 = _t66*_t68;
  const double _t73 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_t72*xc_log1p(_t69);
  const double _t74 = my_piecewise3(_t27, 0, _t28*_t73);
  const double _t78 = _t74*_t77;
  const double _t84 = xc_expm1(-_hc3[0]*_t37);
  const double _t85 = (0.1e1 / (_t84));
  const double _t91 = _t85*_t90;
  const double _t95 = _t91*_t94;
  const double _t96 = _t57*_t95 + _t89*gbb;
  const double _t97 = _t65*_t96;
  const double _t98 = _t85*_t97 + 0.1e1;
  const double _t99 = (0.1e1 / (_t98));
  const double _t100 = _t97*_t99;
  const double _t101 = (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_t72*xc_log1p(_t100);
  const double _t102 = my_piecewise3(_t82, 0, _t101*_t83);
  const double _t106 = _t102*_t105;
  const double _t141 = xc_expm1(-_hc0[0]*_t140);
  const double _t142 = (0.1e1 / (_t141));
  const double _t147 = _t142*_t146;
  const double _t149 = (0.1e1 / 0.768e3)*_hc1[0];
  const double _t150 = _t149*_t51;
  const double _t151 = _t148*_t150;
  const double _t152 = _t147*_t151;
  const double _t153 = _t125*_t137 + _t152;
  const double _t154 = _t142*_t153;
  const double _t155 = _t154*_t65 + 0.1e1;
  const double _t156 = (0.1e1 / (_t155));
  const double _t157 = _t156*_t65;
  const double _t158 = _t153*_t157;
  const double _t159 = xc_log1p(_t158);
  const double _t161 = _t159*_t160;
  const double _t162 = _hc0[0] + _t161;
  const double _t163 = _t106*_t107 - _t124*_t162 + _t78*_t79;
  const double _t165 = _t164*_t74;
  const double _t201 = _t162*_t200;
  const double _t211 = _hc3[4]*_t210;
  const double _t218 = _t1*_t53;
  const double _t219 = _t218*_t7;
  const double _t220 = (0.1e1 / 0.2304e4)*_t219;
  const double _t223 = _t150*_t49;
  const double _t225 = _t223*_t224*_t85;
  const double _t226 = (0.1e1 / (_t84 * _t84));
  const double _t227 = _t84 + 0.1e1;
  const double _t228 = _hc1[0]*_t227;
  const double _t229 = _t226*_t228;
  const double _t230 = _t211*_t229;
  const double _t238 = _t214*gbb - _t217*gbb + _t220*_t95 - _t222*_t225 + _t230*_t236*_t237;
  const double _t239 = _t238*_t65;
  const double _t242 = _t226*_t96;
  const double _t243 = _t228*_t241*_t242;
  const double _t244 = _t211*_t243;
  const double _t245 = _t239*_t85;
  const double _t246 = -_t244 - _t245;
  const double _t247 = (0.1e1 / (_t98 * _t98));
  const double _t248 = _t247*_t97;
  const double _t249 = _t239*_t99 + _t246*_t248;
  const double _t250 = _t100 + 0.1e1;
  const double _t251 = _t72/_t250;
  const double _t252 = _t211 + _t249*_t251;
  const double _t254 = my_piecewise3(_t82, 0, _t101*_t203 + _t252*_t253);
  const double _t265 = _hc2[4]*_t264;
  const double _t269 = _t39*_t55;
  const double _t270 = (0.1e1 / 0.288e3)*_t53;
  const double _t275 = _t269*_t58;
  const double _t276 = _t223*_t275;
  const double _t279 = _t276*_t278;
  const double _t280 = _t38 + 0.1e1;
  const double _t281 = (0.1e1 / (_t38 * _t38));
  const double _t282 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t264*_t280*_t281*_t54*_t58*_t59*_t60 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t35*_t39*_t49*_t50*_t58*_t59*_t60*_t7 + (0.1e1 / 0.288e3)*_t128*_t2*_t40*_t41*_t45*_t46*gaa - _t263*_t274 - _t263*_t279 - _t266*_t268 - _t269*_t270*_t272;
  const double _t283 = _t282*_t65;
  const double _t284 = _t281*_t64;
  const double _t285 = _hc1[0]*_t280;
  const double _t286 = _t241*_t284*_t285;
  const double _t287 = _t265*_t286;
  const double _t288 = _t283*_t39;
  const double _t289 = -_t287 - _t288;
  const double _t290 = (0.1e1 / (_t67 * _t67));
  const double _t291 = _t290*_t66;
  const double _t292 = _t283*_t68 + _t289*_t291;
  const double _t293 = _t69 + 0.1e1;
  const double _t294 = _t72/_t293;
  const double _t295 = _t265 + _t292*_t294;
  const double _t297 = my_piecewise3(_t27, 0, _t258*_t73 + _t295*_t296);
  const double _t310 = _hc0[4]*_t4;
  const double _t311 = -_t207*_t310;
  const double _t314 = _hc0[1]*_t313 + _t311;
  const double _t318 = _hc0[0]*_t317;
  const double _t319 = _t316*_t318;
  const double _t320 = -_t140*_t314 - _t319;
  const double _t321 = (0.1e1 / (_t141 * _t141));
  const double _t322 = _t141 + 0.1e1;
  const double _t323 = _t321*_t322;
  const double _t324 = _t320*_t323;
  const double _t325 = _t146*_t151;
  const double _t326 = _t324*_t325;
  const double _t330 = _t142*_t144;
  const double _t331 = _t148*_t52;
  const double _t332 = _t143*_t330*_t331;
  const double _t335 = _t332*_t334;
  const double _t336 = _t125*_t329 + _t335;
  const double _t337 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t148*_t308*_t309*_t35*_t50 + (0.1e1 / 0.48e2)*_t125*_t126*_t133*_t139*_t2*_t307 - _t326 - _t336;
  const double _t338 = _t153*_t65;
  const double _t339 = _t320*_t338;
  const double _t340 = _t323*_t339;
  const double _t341 = _t142*_t65;
  const double _t342 = _t337*_t341;
  const double _t343 = _t340 - _t342;
  const double _t344 = (0.1e1 / (_t155 * _t155));
  const double _t345 = _t344*_t65;
  const double _t346 = _t153*_t345;
  const double _t347 = _t157*_t337 + _t343*_t346;
  const double _t348 = _t158 + 0.1e1;
  const double _t349 = (0.1e1 / (_t348));
  const double _t350 = _t160*_t349;
  const double _t352 = _t159*_t351;
  const double _t353 = _t315*_t352;
  const double _t354 = _t314 + _t347*_t350 + _t353;
  const double _t355 = _t124*_t354;
  const double _t356 = _t165*_t167 + _t201 - _t254*_t255 - _t297*_t298 + _t355;
  const double _t358 = _t102*_t357;
  const double _t376 = _t162*_t375;
  const double _t380 = _hc2[4]*_t379;
  const double _t382 = _t281*_t285;
  const double _t383 = _t382*_t62;
  const double _t384 = _t213*_t48 + _t220*_t63 + _t236*_t380*_t383 - _t279*_t378 - _t381*_t47;
  const double _t385 = _t384*_t65;
  const double _t386 = _t286*_t380;
  const double _t387 = _t385*_t39;
  const double _t388 = -_t386 - _t387;
  const double _t389 = _t291*_t388 + _t385*_t68;
  const double _t390 = _t294*_t389 + _t380;
  const double _t391 = my_piecewise3(_t27, 0, _t296*_t390 + _t377*_t73);
  const double _t396 = _hc3[4]*_t395;
  const double _t399 = _t55*_t91;
  const double _t403 = _t221*_t225;
  const double _t404 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t395*_t54*_t90*_t92*_t93 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t35*_t49*_t50*_t7*_t85*_t90*_t92*_t93 + (0.1e1 / 0.288e3)*_t128*_t2*_t40*_t41*_t86*_t87*gbb - _t270*_t399*_t401 - _t394*_t403 - _t397*_t398 - _t402*gbb;
  const double _t405 = _t404*_t65;
  const double _t406 = _t243*_t396;
  const double _t407 = _t405*_t85;
  const double _t408 = -_t406 - _t407;
  const double _t409 = _t248*_t408 + _t405*_t99;
  const double _t410 = _t251*_t409 + _t396;
  const double _t411 = my_piecewise3(_t82, 0, _t101*_t392 + _t253*_t410);
  const double _t418 = _hc0[1]*_t417 + _t311;
  const double _t421 = _t318*_t420;
  const double _t422 = -_t140*_t418 - _t421;
  const double _t423 = _t323*_t325;
  const double _t424 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t148*_t308*_t35*_t416*_t50 + (0.1e1 / 0.48e2)*_t125*_t126*_t133*_t139*_t2*_t415 - _t336 - _t422*_t423;
  const double _t425 = _t323*_t338;
  const double _t426 = _t422*_t425;
  const double _t427 = _t341*_t424;
  const double _t428 = _t426 - _t427;
  const double _t429 = _t157*_t424 + _t346*_t428;
  const double _t430 = _t352*_t419;
  const double _t431 = _t350*_t429 + _t418 + _t430;
  const double _t432 = _t124*_t431;
  const double _t433 = -_t255*_t411 - _t298*_t391 + _t358*_t360 + _t376 + _t432;
  const double _t434 = 0.047812500000000001*_t78;
  const double _t435 = _t434*gaa;
  const double _t438 = _t276*_t437 + _t436*_t44;
  const double _t439 = _t290*_t64;
  const double _t440 = ((_hc1[0]) * (_hc1[0]));
  const double _t441 = _t240*_t440;
  const double _t442 = _t39*_t441;
  const double _t443 = _t438*_t442;
  const double _t444 = -_hc1[0]*_t33*_t35*_t438*_t68 + _t439*_t443;
  const double _t445 = -_t444;
  const double _t446 = _t294*_t445;
  const double _t447 = my_piecewise3(_t27, 0, _t296*_t446);
  const double _t448 = _t298*_t447;
  const double _t450 = _t147*_t150;
  const double _t451 = _t137 + _t449*_t450;
  const double _t452 = -_hc1[0]*_t156*_t33*_t35*_t451;
  const double _t453 = _t344*_t441;
  const double _t454 = _t154*_t453;
  const double _t455 = _t451*_t454 + _t452;
  const double _t456 = -_t455;
  const double _t457 = -_t124*_t138*_t34*_t349*_t456*_t70;
  const double _t459 = (0.1e1 / 0.24e2)*_t136 + _t450*_t458;
  const double _t460 = -_hc1[0]*_t156*_t33*_t35*_t459;
  const double _t461 = _t454*_t459 + _t460;
  const double _t462 = -_t461;
  const double _t463 = _t350*_t462;
  const double _t464 = _t124*_t463;
  const double _t465 = 0.047812500000000001*_t106;
  const double _t466 = _t465*gbb;
  const double _t468 = _t223*_t399*_t467 + _t89;
  const double _t469 = _t247*_t96;
  const double _t470 = _t441*_t85;
  const double _t471 = _t468*_t470;
  const double _t472 = -_hc1[0]*_t33*_t35*_t468*_t99 + _t469*_t471;
  const double _t473 = -_t472;
  const double _t474 = _t251*_t473;
  const double _t475 = my_piecewise3(_t82, 0, _t253*_t474);
  const double _t476 = _t255*_t475;
  const double _t483 = -_t162*_t482 + _t165*_t478;
  const double _t487 = _t358*_t485 + _t486*(-8.4800000000000004*_hc0[0] - 8.4800000000000004*_t161);
  const double _t490 = _t254*_t357;
  const double _t492 = _t59*_t74;
  const double _t493 = 0.1434375*_t492;
  const double _t530 = _hc3[7]*_t529;
  const double _t539 = _hc3[4]*_t538;
  const double _t540 = _t72/(_t250 * _t250);
  const double _t541 = _t249*_t540;
  const double _t542 = _t246*_t247;
  const double _t543 = (0.1e1 / (_t98 * _t98 * _t98));
  const double _t544 = _t543*_t97;
  const double _t545 = _t246*_t544;
  const double _t552 = (0.1e1 / 0.576e3)*_t219;
  const double _t553 = _t85*_t94;
  const double _t554 = _t222*_t553;
  const double _t556 = ((_hc3[4]) * (_hc3[4]));
  const double _t559 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t560 = (_t227 * _t227);
  const double _t563 = _t229*_t237*_t556*_t562;
  const double _t564 = _t230*_t235;
  const double _t567 = (0.1e1 / 0.6912e4)*_t206*_t218;
  const double _t568 = _t566*_t88*gbb + _t567*_t95;
  const double _t569 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t210*_t226*_t227*_t231*_t232*_t233*_t7*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t538*_t54*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t226*_t227*_t231*_t232*_t233*_t529*_t54*_t90*_t92*_t93 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t35*_t49*_t50*_t54*_t546*_t551*_t85*_t92*_t93 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t529*_t54*_t555*_t556*_t557*_t558*_t559*_t560*_t90*_t92*_t93 + (0.1e1 / 0.48e2)*_t2*_t221*_t40*_t41*_t546*_t6*_t86*gbb - _t403*_t534 - _t529*_t563 - _t534*_t547 - _t548*_t550 - _t552*_t554 - 0.1e1 / 0.384e3*_t564*_t565 - _t568;
  const double _t570 = _t65*_t99;
  const double _t573 = _t559*_t560;
  const double _t576 = 0.2e1*_t96;
  const double _t577 = _hc1[0]*_t556*_t575*_t576;
  const double _t578 = _t229*_t241;
  const double _t579 = _t211*_t578;
  const double _t580 = _t65*_t85;
  const double _t584 = _hc2[7]*_t583;
  const double _t591 = _hc2[4]*_t590;
  const double _t592 = _t72/(_t293 * _t293);
  const double _t593 = _t292*_t592;
  const double _t594 = _t289*_t290;
  const double _t595 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t596 = _t595*_t66;
  const double _t597 = _t289*_t596;
  const double _t602 = (0.1e1 / 0.216e3)*_t219;
  const double _t603 = _t272*_t39;
  const double _t606 = _t39*_t552;
  const double _t607 = ((_hc2[4]) * (_hc2[4]));
  const double _t608 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t609 = (_t280 * _t280);
  const double _t610 = _t235*_t265;
  const double _t611 = _t382*_t55;
  const double _t612 = _t272*_t611;
  const double _t613 = _t583*_t607;
  const double _t614 = _t383*_t562;
  const double _t615 = (0.1e1 / 0.384e3)*_t611;
  const double _t616 = _t48*_t566 + _t567*_t63;
  const double _t617 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t264*_t280*_t281*_t58*_t59*_t60*_t7 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t280*_t281*_t54*_t58*_t59*_t590*_t60 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t231*_t232*_t233*_t280*_t281*_t54*_t58*_t583*_t59*_t60 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t263*_t271*_t277*_t35*_t39*_t49*_t50*_t54*_t59 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t35*_t39*_t49*_t50*_t54*_t58*_t59*_t600*_t604 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t35*_t39*_t49*_t50*_t54*_t59*_t60/(na * na * na * na * na * na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t54*_t555*_t557*_t558*_t58*_t583*_t59*_t60*_t607*_t608*_t609 + (0.1e1 / 0.18e2)*_t179*_t2*_t263*_t40*_t41*_t6*_t60*gaa + (0.1e1 / 0.48e2)*_t2*_t277*_t40*_t41*_t46*_t6*_t600*gaa + (0.11e2 / 0.108e3)*_t2*_t40*_t41*_t45*_t505*_t6*gaa - _t274*_t589 - _t279*_t589 - _t548*_t601 - _t598*_t599 - _t602*_t603 - _t605*_t606 - _t605*_t610*_t615 - 0.1e1 / 0.144e3*_t610*_t612 - _t613*_t614 - _t616;
  const double _t618 = _t65*_t68;
  const double _t619 = _t608*_t609;
  const double _t620 = 0.2e1*_t64;
  const double _t621 = _hc1[0]*_t575*_t620;
  const double _t622 = _t241*_t382;
  const double _t623 = _t265*_t622;
  const double _t624 = _t39*_t65;
  const double _t625 = _t343*_t345;
  const double _t626 = 0.2e1*_t337;
  const double _t627 = (0.1e1 / (_t155 * _t155 * _t155));
  const double _t628 = _t338*_t627;
  const double _t629 = _t343*_t628;
  const double _t645 = _t330*_t644;
  const double _t646 = (0.7e1 / 0.576e3)*_t331*_t333;
  const double _t647 = _t145*_t151;
  const double _t648 = _t330*_t647;
  const double _t649 = _t308*_t648;
  const double _t650 = (_t320 * _t320);
  const double _t652 = _t314*_t317;
  const double _t653 = _t310*_t535;
  const double _t658 = -_hc0[7]*_t657;
  const double _t659 = -_hc0[5]*_t657;
  const double _t660 = _hc0[1]*(_t655 + _t656) + _t313*(_hc0[2]*_t313 + _t659) + _t653 - _t657*(_hc0[5]*_t313 + _t658);
  const double _t661 = _hc0[0]*_t36;
  const double _t662 = _t316*_t661;
  const double _t663 = -_t140*_t660 - 0.2e1*_t316*_t652 + _t318*_t651 - _t644*_t662;
  const double _t664 = (_t322 * _t322)/(_t141 * _t141 * _t141);
  const double _t666 = _t331*_t664*_t665;
  const double _t667 = _t648/pow(_t131, 0.6e1);
  const double _t668 = _t309*_t667;
  const double _t670 = _t324*_t669;
  const double _t671 = _t144*_t324;
  const double _t672 = (0.1e1 / 0.384e3)*_t145*_t331;
  const double _t673 = (0.35e2 / 0.216e3)*_t125*_t135/(_t5 * _t5 * _t5 * _t5 * POW_1_3(_t5)) + (0.119e3 / 0.3456e4)*_t332/(_t5 * _t5 * _t5 * _t5 * _t5 * _t5 * POW_1_3(_t5) * POW_1_3(_t5));
  const double _t674 = _t316*_t643 - _t423*_t650 - _t423*_t663 - 0.7e1 / 0.72e2*_t633 + _t641*(-_t637 - _t638) - _t644*_t671*_t672 - _t645*_t646 + _t646*_t670 + _t649*(-0.2e1*_t637 - 0.2e1*_t638) + _t650*_t666 + _t668*(-0.5e1 / 0.2e1*_t303 - 0.5e1 / 0.2e1*_t305) + _t673;
  const double _t675 = _t136*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t152;
  const double _t676 = _t323*_t65;
  const double _t677 = _t675*_t676;
  const double _t678 = 0.2e1*_t664;
  const double _t679 = _t65*_t675*_t678;
  const double _t680 = _t320*_t676;
  const double _t681 = _t160/(_t348 * _t348);
  const double _t682 = _t347*_t681;
  const double _t683 = _t131*_t159*_t71;
  const double _t684 = _t315*_t683;
  const double _t685 = _t349*_t351;
  const double _t686 = _t315*_t685;
  const double _t705 = _hc2[7]*_t704;
  const double _t708 = _hc2[4]*_t707;
  const double _t709 = -_t389;
  const double _t710 = _t290*_t388;
  const double _t711 = -0.2e1*_t386 - 0.2e1*_t387;
  const double _t714 = (0.1e1 / 0.432e3)*_t219;
  const double _t715 = (0.1e1 / 0.1152e4)*_t219;
  const double _t716 = _t39*_t715;
  const double _t718 = _t235*_t380;
  const double _t719 = _t281*_t55;
  const double _t720 = _t149*_t280*_t719;
  const double _t721 = _t607*_t704;
  const double _t722 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t264*_t280*_t281*_t58*_t59*_t60*_t7 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t280*_t281*_t379*_t58*_t59*_t60*_t7 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t280*_t281*_t54*_t58*_t59*_t60*_t707 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t231*_t232*_t233*_t264*_t280*_t281*_t379*_t54*_t58*_t59*_t60 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t263*_t35*_t378*_t39*_t49*_t50*_t54*_t58*_t59*_t604 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t264*_t379*_t54*_t555*_t557*_t558*_t58*_t59*_t60*_t607*_t608*_t609 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t271*_t277*_t35*_t378*_t39*_t49*_t50*_t54*_t59 + (0.1e1 / 0.36e2)*_t179*_t2*_t378*_t40*_t41*_t6*_t60*gaa + (0.1e1 / 0.48e2)*_t2*_t263*_t277*_t378*_t40*_t41*_t46*_t6*gaa - _t213*_t601 - _t213*_t713 - _t274*_t706 - _t279*_t706 - _t599*_t712 - _t603*_t714 - _t605*_t716 - _t605*_t718*_t720 - _t610*_t717*_t720 - 0.1e1 / 0.288e3*_t612*_t718 - _t614*_t721 - _t616 - _t716*_t717;
  const double _t723 = _t619*_t621;
  const double _t724 = _t380*_t622;
  const double _t728 = _hc3[7]*_t727;
  const double _t732 = _hc3[4]*_t731;
  const double _t733 = -_t409;
  const double _t734 = _t247*_t408;
  const double _t735 = -0.2e1*_t406 - 0.2e1*_t407;
  const double _t738 = _t401*_t91;
  const double _t740 = _t553*_t739;
  const double _t743 = _t211*_t235;
  const double _t744 = _t149*_t227;
  const double _t745 = _t226*_t744;
  const double _t747 = _t235*_t396;
  const double _t748 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t210*_t226*_t227*_t231*_t232*_t233*_t7*_t90*_t92*_t93 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t395*_t7*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t54*_t731*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t210*_t226*_t227*_t231*_t232*_t233*_t395*_t54*_t90*_t92*_t93 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t205*_t221*_t35*_t400*_t49*_t50*_t54*_t85*_t93 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t205*_t35*_t394*_t49*_t50*_t54*_t551*_t85*_t92*_t93 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t210*_t395*_t54*_t555*_t556*_t557*_t558*_t559*_t560*_t90*_t92*_t93 + (0.1e1 / 0.48e2)*_t2*_t205*_t221*_t394*_t40*_t41*_t6*_t86*gbb + (0.1e1 / 0.36e2)*_t2*_t205*_t364*_t40*_t41*_t6*_t90*gbb - _t213*_t550 - _t213*_t737 - _t403*_t730 - _t547*_t730 - _t554*_t715 - _t563*_t727 - 0.1e1 / 0.288e3*_t564*_t742 - _t565*_t745*_t747 - _t568 - _t712*_t736 - _t714*_t738 - _t715*_t740 - _t743*_t745*_t746;
  const double _t749 = _t573*_t577;
  const double _t750 = _t396*_t578;
  const double _t751 = _t345*_t428;
  const double _t752 = 0.2e1*_t426 - 0.2e1*_t427;
  const double _t758 = _t330*_t334;
  const double _t759 = _t331*_t758;
  const double _t761 = _t317*_t418;
  const double _t762 = _hc0[2]*_t417 + _t659;
  const double _t763 = _t653 - _t657*(_hc0[5]*_t417 + _t658);
  const double _t764 = _hc0[1]*_t656 + _t313*_t762 + _t763;
  const double _t765 = -_t140*_t764 - _t316*_t761 + _t318*_t760 - _t420*_t652 - _t662*_t757;
  const double _t767 = _t331*_t334;
  const double _t768 = _t323*_t422;
  const double _t769 = _t669*_t768;
  const double _t770 = _t144*_t768;
  const double _t771 = _t320*_t422*_t666 - _t326*_t422 + _t420*_t643 - _t423*_t765 - 0.7e1 / 0.144e3*_t633 + _t641*(-_t755 - _t756) - _t644*_t647*_t770 - _t644*_t759 - _t647*_t671*_t757 + _t649*(-0.2e1*_t755 - 0.2e1*_t756) + _t668*_t766 + _t670*_t767 + _t673 - 0.7e1 / 0.144e3*_t753 - _t757*_t759 + _t767*_t769;
  const double _t772 = _t422*_t676;
  const double _t773 = _t419*_t685;
  const double _t774 = -_t429;
  const double _t777 = _t105*_t411;
  const double _t778 = _t102*_t93;
  const double _t779 = 0.1434375*_t778;
  const double _t787 = _hc2[7]*_t786;
  const double _t790 = _hc2[4]*_t789;
  const double _t791 = _t389*_t592;
  const double _t793 = _t607*_t786;
  const double _t794 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t280*_t281*_t379*_t58*_t59*_t60*_t7 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t280*_t281*_t54*_t58*_t59*_t60*_t789 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t231*_t232*_t233*_t280*_t281*_t54*_t58*_t59*_t60*_t786 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t35*_t39*_t49*_t50*_t54*_t58*_t59*_t604*_t792 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t54*_t555*_t557*_t558*_t58*_t59*_t60*_t607*_t608*_t609*_t786 + (0.1e1 / 0.48e2)*_t2*_t277*_t40*_t41*_t46*_t6*_t792*gaa - _t274*_t788 - _t279*_t788 - _t548*_t713 - _t606*_t717 - _t614*_t793 - _t615*_t717*_t718 - _t616;
  const double _t796 = _hc3[7]*_t795;
  const double _t799 = _hc3[4]*_t798;
  const double _t800 = _t409*_t540;
  const double _t802 = _t229*_t747;
  const double _t803 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t395*_t7*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t54*_t798*_t90*_t92*_t93 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t226*_t227*_t231*_t232*_t233*_t54*_t795*_t90*_t92*_t93 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t221*_t35*_t394*_t400*_t49*_t50*_t54*_t85*_t93 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t35*_t49*_t50*_t54*_t551*_t801*_t85*_t92*_t93 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t35*_t49*_t50*_t54*_t85*_t90*_t93/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t54*_t555*_t556*_t557*_t558*_t559*_t560*_t795*_t90*_t92*_t93 + (0.1e1 / 0.48e2)*_t2*_t221*_t40*_t41*_t6*_t801*_t86*gbb + (0.1e1 / 0.18e2)*_t2*_t364*_t394*_t40*_t41*_t6*_t90*gbb + (0.11e2 / 0.108e3)*_t2*_t40*_t41*_t6*_t782*_t87*gbb - _t403*_t797 - _t547*_t797 - _t548*_t737 - _t552*_t740 - _t563*_t795 - _t568 - _t598*_t736 - _t602*_t738 - 0.1e1 / 0.144e3*_t742*_t802 - 0.1e1 / 0.384e3*_t746*_t802;
  const double _t804 = 0.2e1*_t424;
  const double _t807 = (_t422 * _t422);
  const double _t809 = _hc0[1]*(_t654 + _t656) + _t417*_t762 + _t763;
  const double _t810 = -_t140*_t809 + _t318*_t808 - _t420*_t661*_t757 - 0.2e1*_t420*_t761;
  const double _t811 = -_t330*_t646*_t757 + _t415*_t420*_t640*_t642 + _t416*_t667*_t766 - _t423*_t807 - _t423*_t810 + _t641*(-_t805 - _t806) + _t646*_t769 + _t649*(-0.2e1*_t805 - 0.2e1*_t806) + _t666*_t807 - _t672*_t757*_t770 + _t673 - 0.7e1 / 0.72e2*_t753;
  const double _t812 = _t429*_t681;
  const double _t814 = _t74*gaa;
  const double _t815 = (0.1e1 / 0.144e3)*_t53;
  const double _t816 = (0.1e1 / 0.384e3)*_t53;
  const double _t817 = _t275*_t277*_t816*gaa;
  const double _t818 = (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t231*_t232*_t233*_t264*_t280*_t281*_t54*_t58*_t60*gaa + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t35*_t39*_t49*_t50*_t58*_t60*_t7*gaa + (0.1e1 / 0.288e3)*_t128*_t2*_t40*_t41*_t45*_t46 - _t179*_t268 - _t263*_t273*_t46 - _t263*_t817 - _t269*_t271*_t437*_t815;
  const double _t819 = _t290*_t443;
  const double _t820 = _t438*_t65;
  const double _t821 = _t443*_t595*_t620;
  const double _t827 = _t146*_t150;
  const double _t828 = _t324*_t827;
  const double _t829 = _t143*_t52*_t758;
  const double _t830 = _t329 + _t449*_t829;
  const double _t831 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t308*_t309*_t35*_t449*_t50 + (0.1e1 / 0.48e2)*_t126*_t133*_t139*_t2*_t307 - _t449*_t828 - _t830;
  const double _t832 = _t142*_t453;
  const double _t833 = _t337*_t832;
  const double _t834 = 0.2e1*_t627;
  const double _t835 = _t154*_t441*_t834;
  const double _t836 = _t343*_t835;
  const double _t837 = _t350*_t456;
  const double _t838 = _t124*(_t350*(_t157*_t831 + _t346*(-_t341*_t831 + _t451*_t680) + _t451*_t625 - _t451*_t833 - _t451*_t836) + _t455*_t682 + _t456*_t686) + _t200*_t837;
  const double _t839 = 1.0600000000000001*_t162;
  const double _t840 = _t118*_t839;
  const double _t841 = _t124*_t837;
  const double _t842 = -_t435 - _t448 + _t824*_t840 + _t841;
  const double _t843 = (0.7e1 / 0.72e2)*_t328 + _t458*_t829;
  const double _t844 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t308*_t309*_t35*_t458*_t50 + (0.1e1 / 0.24e2)*_t126*_t133*_t139*_t2*_t307 - _t458*_t828 - _t843;
  const double _t852 = _t467*_t55*_t816*_t85;
  const double _t853 = _t226*_t741;
  const double _t854 = _t214 - _t217 - _t222*_t852 + _t467*_t715*_t91 + _t467*_t743*_t744*_t853;
  const double _t855 = _t247*_t471;
  const double _t856 = _t468*_t65;
  const double _t857 = _t471*_t543*_t576;
  const double _t860 = _hc0[1]*(_t10 + _t859);
  const double _t861 = _t311 + _t860;
  const double _t862 = -_t139*_t33*_t35*_t861 - _t319;
  const double _t863 = _t328*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t335;
  const double _t864 = (0.1e1 / 0.48e2)*_t125*_t307*_t639 - _t423*_t862 + _t645*_t647 + _t863;
  const double _t865 = _t345*_t675;
  const double _t866 = _t350*(_t157*_t864 + _t865*(-_t341*_t864 + _t677*_t862));
  const double _t869 = -_t466 - _t476 + _t839*_t867 + _t841;
  const double _t871 = _t213*_t436 - _t378*_t817 - _t381*_t46 + _t716*_t870 + _t718*_t720*_t870;
  const double _t872 = _t768*_t827;
  const double _t873 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t308*_t35*_t416*_t449*_t50 + (0.1e1 / 0.48e2)*_t126*_t133*_t139*_t2*_t415 - _t449*_t872 - _t830;
  const double _t874 = _t424*_t832;
  const double _t875 = _t428*_t835;
  const double _t876 = _t124*(_t350*(_t157*_t873 + _t346*(-_t341*_t873 + _t451*_t772) + _t451*_t751 - _t451*_t874 - _t451*_t875) + _t455*_t812 + _t456*_t773) + _t375*_t837;
  const double _t877 = (0.1e1 / 0.768e3)*_hc1[0]*_t142*_t144*_t145*_t308*_t35*_t416*_t458*_t50 + (0.1e1 / 0.24e2)*_t126*_t133*_t139*_t2*_t415 - _t458*_t872 - _t843;
  const double _t879 = _t357*_t475;
  const double _t880 = _t102*gbb;
  const double _t881 = (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t226*_t227*_t231*_t232*_t233*_t395*_t54*_t90*_t92*gbb + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t35*_t49*_t50*_t7*_t85*_t90*_t92*gbb + (0.1e1 / 0.288e3)*_t128*_t2*_t40*_t41*_t86*_t87 - _t364*_t398 - _t399*_t400*_t815*gbb - _t402 - _t739*_t852;
  const double _t882 = _hc0[1]*(_t312 + _t859);
  const double _t883 = _t311 + _t882;
  const double _t884 = -_t139*_t33*_t35*_t883 - _t421;
  const double _t885 = (0.1e1 / 0.48e2)*_t125*_t415*_t639 - _t423*_t884 + _t648*_t757 + _t863;
  const double _t886 = _t350*(_t157*_t885 + _t865*(-_t341*_t885 + _t677*_t884));
  const double _t894 = -1.4133333333333333*_hc0[4]*_t1*_t206*_t3;
  const double _t896 = _t234*_t440;
  const double _t898 = _t896*_t897;
  const double _t899 = 0.2e1*(_t438 * _t438);
  const double _t900 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t901 = _t561*_t900;
  const double _t902 = _t897*_t901;
  const double _t903 = _t574*_t900;
  const double _t904 = _t147*_t156*_t896;
  const double _t905 = (_t451 * _t451);
  const double _t906 = 0.2e1*_t832;
  const double _t907 = _t153*_t321;
  const double _t908 = _t344*_t901*_t907;
  const double _t909 = _t834*_t903*_t907;
  const double _t910 = _t124*_t350;
  const double _t911 = _t124*_t681;
  const double _t912 = _t456*_t911;
  const double _t913 = _t455*_t912 + _t910*(-_t665*_t908 + (0.1e1 / 0.384e3)*_t904 - _t905*_t906 + _t905*_t909);
  const double _t914 = _t146*_t908;
  const double _t915 = _t451*_t459;
  const double _t916 = _t910*((0.1e1 / 0.192e3)*_t904 - _t906*_t915 + _t909*_t915 - 0.1e1 / 0.192e3*_t914);
  const double _t917 = 1.0600000000000001*_hc0[0] + 1.0600000000000001*_t161;
  const double _t918 = _t675*_t832;
  const double _t919 = _t350*(-_t451*_t918 - _t452);
  const double _t920 = (_t459 * _t459);
  const double _t921 = _t462*_t5*_t911;
  const double _t922 = _t350*_t5*(-_t459*_t918 - _t460);
  const double _t924 = 0.2e1*(_t468 * _t468);
  const double _t926 = _t482*_t837;
  const double _t927 = 16.960000000000001*_t162;
  const double _t929 = _t919*_t928;

  const double zk = -_t163;
  const double dF_dna = -_t163 + _t356*_t5;
  const double dF_dnb = -_t163 + _t433*_t5;
  const double dF_dgaa = _t5*(1.0600000000000001*_t110*_t118*_t121*_t162*_t46 - _t435 - _t448 - _t457);
  const double dF_dgab = _t464*_t5;
  const double dF_dgbb = _t5*(1.0600000000000001*_t114*_t118*_t121*_t162*_t86 - _t457 - _t466 - _t476);
  const double dF_dta = _t483*_t5;
  const double dF_dtb = _t487*_t5;
  const double d2F_dna2 = -_t105*_t490 + 0.2e1*_t201 - _t297*_t491 + 0.2e1*_t355 + _t489*_t74 + _t5*(_t124*(_t306*_t684 - _t347*_t682 + 0.2e1*_t347*_t686 + _t350*(_t157*_t674 + _t346*(-_t341*_t674 + _t425*_t663 + _t626*_t680 + _t650*_t677 - _t650*_t679) + _t625*_t626 + _t629*(0.2e1*_t340 - 0.2e1*_t342)) + _t352*_t651 + _t660) + _t162*(_t199*((0.160e3 / 0.3e1)*_t170*_t176*_t46*ta - 0.640e3 / 0.9e1*_t180*ta - _t371*_t511 - _t371*_t519 - _t372*_t513 - _t522*_t526) + _t370*((0.176e3 / 0.9e1)*_t110*_t505*gaa - 0.32e2 / 0.3e1*_t177*_t266 + _t188*_t513 + _t363*_t511 + _t363*_t519 + _t522*_t524) + _t497*(_t177*_t47 - 0.8e1 / 0.3e1*_t494 + _t496) + _t498*_t499 + _t504*(0.40e2*_t110*_t46*ta - _t177*_t500 - _t193*_t501)) + 0.2e1*_t200*_t354 - _t255*my_piecewise3(_t82, 0, _t101*my_piecewise3(_t22, 0, _t528) + _t203*_t252 + _t253*(-_t249*_t541 + _t251*(0.2e1*_t239*_t542 + _t248*(_hc1[0]*_t226*_t227*_t529*_t556*_t557*_t571*_t572*_t96 - 0.2e1*_t238*_t579 - _t243*_t530 - _t243*_t539 - _t529*_t573*_t577 - _t569*_t580) + _t545*(-0.2e1*_t244 - 0.2e1*_t245) + _t569*_t570) + _t530 + _t539)) + _t297*_t489 - _t298*my_piecewise3(_t27, 0, _t258*_t295 + _t296*(-_t292*_t593 + _t294*(0.2e1*_t283*_t594 + _t291*(_hc1[0]*_t280*_t281*_t557*_t571*_t572*_t583*_t607*_t64 - 0.2e1*_t282*_t623 - _t286*_t584 - _t286*_t591 - _t613*_t619*_t621 - _t617*_t624) + _t597*(-0.2e1*_t287 - 0.2e1*_t288) + _t617*_t618) + _t584 + _t591) + _t73*my_piecewise3(_t13, 0, _t581 + _t582)) - _t493*_t76/(na * na * na * na));
  const double d2F_dna_dnb = _t356 + _t433 + _t5*(_t124*(_t347*_t773 + _t350*(_t157*_t771 + _t337*_t751 + _t346*(_t337*_t772 - _t339*_t422*_t678 + _t340*_t422 - _t341*_t771 + _t424*_t680 + _t425*_t765) + _t424*_t625 + _t629*_t752) + _t352*_t760 + _t414*_t684 + _t429*_t686 + _t682*_t774 + _t764) + _t162*(0.53000000000000003*_t197*_t691 + _t199*(-_t112*_t170*_t699 + (0.80e2 / 0.3e1)*_t187*_t193 + _t194*_t699*tb - _t371*_t697 - _t526*_t698 + (0.80e2 / 0.3e1)*_t700*ta) + _t370*(_t170*_t47*_t694 - 0.16e2 / 0.3e1*_t184*_t695 - 0.16e2 / 0.3e1*_t266*_t362 + _t363*_t697 - _t495*_t694 + _t524*_t698) + 0.53000000000000003*_t374*_t498 + _t497*_t689 + _t504*_t693) + _t200*_t431 - _t255*my_piecewise3(_t82, 0, _t101*my_piecewise3(_t22, 0, _t528 + _t655) + _t252*_t725 + _t253*(_t251*(_t239*_t734 + _t248*(_hc1[0]*_t210*_t226*_t227*_t395*_t556*_t557*_t571*_t572*_t96 - _t238*_t750 - _t243*_t728 - _t243*_t732 - _t404*_t579 - _t580*_t748 - _t727*_t749) + _t405*_t542 + _t545*_t735 + _t570*_t748) + _t541*_t733 + _t728 + _t732) + _t410*_t726) - _t298*my_piecewise3(_t27, 0, _t295*_t703 + _t296*(_t294*(_t283*_t710 + _t291*(_hc1[0]*_t264*_t280*_t281*_t379*_t557*_t571*_t572*_t607*_t64 - _t282*_t724 - _t286*_t705 - _t286*_t708 - _t384*_t623 - _t624*_t722 - _t721*_t723) + _t385*_t594 + _t597*_t711 + _t618*_t722) + _t593*_t709 + _t705 + _t708) + _t390*_t702 + _t73*my_piecewise3(_t13, 0, _t582 + _t655)) + _t354*_t375 + _t360*_t490 + _t391*_t701);
  const double d2F_dnb2 = _t102*_t776 - _t357*_t777 + 0.2e1*_t376 - _t391*_t491 + 0.2e1*_t432 + _t5*(-_t104*_t779/(nb * nb * nb * nb) + _t124*(_t350*(_t157*_t811 + _t346*(-_t341*_t811 + _t425*_t810 + _t677*_t807 - _t679*_t807 + _t772*_t804) + _t428*_t628*_t752 + _t751*_t804) + _t352*_t808 + _t414*_t419*_t683 + 0.2e1*_t429*_t773 + _t774*_t812 + _t809) + _t162*(_t199*((0.160e3 / 0.3e1)*_t186*_t367*_t86*tb - 0.640e3 / 0.9e1*_t365*tb - _t371*_t783 - _t371*_t785 - _t372*_t784 - _t525*_t692*_t698) + _t370*((0.176e3 / 0.9e1)*_t114*_t782*gbb + _t188*_t784 + _t363*_t783 + _t363*_t785 + _t367*_t523*_t698 - 0.32e2 / 0.3e1*_t367*_t695) + _t374*_t503*_t693 + _t689*_t780 + _t691*_t781) - _t255*my_piecewise3(_t82, 0, _t101*my_piecewise3(_t22, 0, _t528 + _t581) + _t253*(_t251*(_t248*(_hc1[0]*_t226*_t227*_t556*_t557*_t571*_t572*_t795*_t96 - _t243*_t796 - _t243*_t799 - 0.2e1*_t404*_t750 - _t580*_t803 - _t749*_t795) + 0.2e1*_t405*_t734 + _t408*_t544*_t735 + _t570*_t803) + _t733*_t800 + _t796 + _t799) + _t392*_t410) - _t298*my_piecewise3(_t27, 0, _t296*(_t294*(_t291*(_hc1[0]*_t280*_t281*_t557*_t571*_t572*_t607*_t64*_t786 - _t286*_t787 - _t286*_t790 - 0.2e1*_t384*_t724 - _t624*_t794 - _t723*_t793) + 0.2e1*_t385*_t710 + _t388*_t596*_t711 + _t618*_t794) + _t709*_t791 + _t787 + _t790) + _t377*_t390 + _t73*my_piecewise3(_t13, 0, _t582)) + 0.2e1*_t375*_t431 + _t411*_t776);
  const double d2F_dna_dgaa = _t5*(_t162*(_t119*_t497 + _t370*(0.2e1*_t178 - _t181) + _t499*_t813) - _t297*_t823 - _t298*my_piecewise3(_t27, 0, _t296*(_t294*(-_t282*_t819 - _t289*_t821 + _t291*(-_t438*_t623 - _t624*_t818) + _t594*_t820 + _t618*_t818) + _t444*_t593) + _t446*_t702) + _t354*_t826 + _t447*_t701 + _t488*_t814 + _t838) + _t842;
  const double d2F_dna_dgab = _t464 + _t5*(_t124*(_t350*(_t157*_t844 + _t346*(-_t341*_t844 + _t459*_t680) + _t459*_t625 - _t459*_t833 - _t459*_t836) + _t461*_t682 + _t462*_t686) + _t200*_t463);
  const double d2F_dna_dgbb = _t5*(-_t105*_t254*_t858 + _t162*(_t184*_t187*_t845 + _t849*(-2.8266666666666667*_t494 + 1.0600000000000001*_t496 + _t847*_t848) + _t851*(-_t196 - _t371*_t847)) - _t255*my_piecewise3(_t82, 0, _t253*(_t251*(-_t238*_t855 - _t246*_t857 + _t248*(-_t468*_t579 - _t580*_t854) + _t542*_t856 + _t570*_t854) + _t472*_t541) + _t474*_t726) + _t838 + _t868*(_t353 + _t861 + _t866)) + _t869;
  const double d2F_dnb_dgaa = _t5*(_t162*(_t119*_t780 + _t700*_t845 + _t781*_t813) - _t298*my_piecewise3(_t27, 0, _t296*(_t294*(_t291*(-_t438*_t724 - _t624*_t871) - _t384*_t819 - _t388*_t821 + _t618*_t871 + _t710*_t820) + _t444*_t791) + _t446*_t703) - _t391*_t823 + _t431*_t826 + _t876) + _t842;
  const double d2F_dnb_dgab = _t464 + _t5*(_t124*(_t350*(_t157*_t877 + _t346*(-_t341*_t877 + _t459*_t772) + _t459*_t751 - _t459*_t874 - _t459*_t875) + _t461*_t812 + _t462*_t773) + _t375*_t463);
  const double d2F_dnb_dgbb = _t5*(_t162*(_t370*(_t187*((0.5e1 / 0.3e1)*_t10 + 0.2e1*_t183) - _t366) + _t849*(-2.8266666666666667*_t687 + 1.0600000000000001*_t688 + _t848*_t878) + _t851*(-_t371*_t878 - _t373)) - _t255*my_piecewise3(_t82, 0, _t253*(_t251*(_t248*(-_t468*_t750 - _t580*_t881) - _t404*_t855 - _t408*_t857 + _t570*_t881 + _t734*_t856) + _t472*_t800) + _t474*_t725) + _t360*_t879 + _t775*_t880 - _t777*_t858 + _t868*(_t430 + _t883 + _t886) + _t876) + _t869;
  const double d2F_dna_dta = _t483 + _t5*(_t162*(0.53000000000000003*_t122*_t198*((0.80e2 / 0.3e1)*_t110*_t46 - _t111*_t192) - _t197*_t888 - _t481*_t498) - 0.095625000000000002*_t166*_t477*_t492 + _t297*_t889 - _t354*_t482);
  const double d2F_dna_dtb = _t487 + _t5*(_t162*(_t194*_t479*(7.0666666666666673*_t10 - 8.4800000000000004*_t183) - _t890*(_t189 + _t363*_t847) + _t893*(-339.20000000000005*_t119*ta + _t193*_t892 + _t847*_t891)) + _t485*_t490 + _t486*(-8.4800000000000004*_t353 - 8.4800000000000004*_t860 - 8.4800000000000004*_t866 - _t894));
  const double d2F_dnb_dta = _t483 + _t5*(_t162*(-8.4800000000000004*_t111*_t362*_t479 - _t374*_t888 - _t481*_t691) + _t391*_t889 - _t431*_t482);
  const double d2F_dnb_dtb = _t487 + _t5*(_t162*(_t199*((0.80e2 / 0.3e1)*_t120 + _t194*(-0.40e2 / 0.3e1*_t10 - 0.16e2*_t183)) - _t890*(_t363*_t878 + _t368) + _t893*(-339.20000000000005*_t120*tb + _t692*_t892 + _t878*_t891)) + _t357*_t411*_t485 - 0.095625000000000002*_t359*_t484*_t778 + _t486*(-8.4800000000000004*_t430 - 8.4800000000000004*_t882 - 8.4800000000000004*_t886 - _t894));
  const double d2F_dgaa2 = _t5*(2.1200000000000001*_t118*_t824*_t837 - _t298*my_piecewise3(_t27, 0, _t294*_t296*(_t275*_t60*_t68*_t898 + _t284*_t595*_t899*_t903 - _t290*_t442*_t899 - _t439*_t58*_t60*_t719*_t902) + _t296*_t444*_t445*_t592) - _t434 - 0.095625000000000002*_t447*_t822 + _t58*_t840*_t895 + _t913);
  const double d2F_dgaa_dgab = _t5*(_t461*_t912 + _t463*_t826 + _t916);
  const double d2F_dgaa_dgbb = _t5*(_t119*_t849*_t917 + _t826*_t837 + _t868*_t919 + _t913);
  const double d2F_dgab2 = _t461*_t921 + _t5*_t910*((0.1e1 / 0.96e2)*_t904 - _t906*_t920 + _t909*_t920 - 0.1e1 / 0.96e2*_t914);
  const double d2F_dgab_dgbb = _t455*_t921 + _t5*_t916 + _t868*_t922;
  const double d2F_dgbb2 = _t5*(-0.095625000000000002*_t105*_t475*gbb + _t118*_t917*_t92*_t923 - _t255*my_piecewise3(_t82, 0, _t251*_t253*(_t242*_t543*_t903*_t924 - _t247*_t470*_t924 + _t399*_t898*_t92*_t99 - _t469*_t853*_t902*_t92) + _t253*_t472*_t473*_t540) - _t465 + 2.1200000000000001*_t867*_t919 + _t913);
  const double d2F_dgaa_dta = _t5*(-_t162*_t895*_t925/(na * na * na * na * POW_1_3(na)) + _t447*_t889 + 0.095625000000000002*_t478*_t814 - _t926);
  const double d2F_dgaa_dtb = _t5*(-_t116*_t813*_t927 - _t929);
  const double d2F_dgab_dta = -_t463*_t482*_t5;
  const double d2F_dgab_dtb = -_t922*_t928;
  const double d2F_dgbb_dta = _t5*(-_t480*_t850*_t927 - _t926);
  const double d2F_dgbb_dtb = _t5*(-_t162*_t923*_t925/(nb * nb * nb * nb * POW_1_3(nb)) + _t485*_t879 + 0.095625000000000002*_t485*_t880 - _t929);
  const double d2F_dta2 = _t5*(203.52000000000001*_t122*_t162*_t502*_t895/(na * na * na * POW_1_3(na)) - _t493*_t75/(ta * ta * ta * ta));
  const double d2F_dta_dtb = 203.52000000000001*_t162*_t480*_t5*_t893;
  const double d2F_dtb2 = _t5*(-_t103*_t779/(tb * tb * tb * tb) + _t122*_t502*_t923*(203.52000000000001*_hc0[0] + 203.52000000000001*_t161)/(nb * nb * nb * POW_1_3(nb)));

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
  const double _t13 = _t10*(-_t12 + 0.2e1*na) <= 0;
  const double _t14 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t15 = (0.1e1 / (POW_1_3(na)));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / 0.2e1)*_t16;
  const double _t18 = _t17*_t5;
  const double _t19 = my_piecewise3(_t13, _t14, _t15*_t18);
  const double _t20 = POW_1_3(0.12e2);
  const double _t21 = _t20*_t8;
  const double _t22 = 0.2e1*nb;
  const double _t23 = -_t22;
  const double _t24 = _t10*(-_t12 - _t23) <= 0;
  const double _t25 = (0.1e1 / (POW_1_3(nb)));
  const double _t26 = my_piecewise3(_t24, _t14, _t18*_t25);
  const double _t27 = (0.1e1 / (na * na));
  const double _t28 = (0.1e1 / (ta * ta));
  const double _t29 = 0.2e1*na;
  const double _t30 = _t10*_t29;
  const double _t31 = _t30 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t32 = my_piecewise3(_t13, p->zeta_threshold, _t30);
  const double _t33 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t34 = _t17 + (0.1e1 / 0.2e1)*_t33;
  const double _t35 = (_t34 * _t34 * _t34);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (M_PI * M_PI);
  const double _t38 = M_LN2;
  const double _t39 = 0.1e1 - _t38;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t37*_t40;
  const double _t42 = _t36*_t41;
  const double _t45 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t46 = (0.1e1 / (_t34 * _t34));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t47*_t5;
  const double _t49 = (0.1e1 / 0.96e2)*_t48;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = (0.1e1 / (_t19));
  const double _t52 = _t50*_t51;
  const double _t53 = _t49*_t52;
  const double _t54 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t55 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t56 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t61 = (gaa * gaa);
  const double _t62 = (0.1e1 / (_t19 * _t19));
  const double _t63 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t64 = _t1*_t63;
  const double _t65 = _t62*_t64;
  const double _t66 = _t61*_t65;
  const double _t67 = (0.1e1 / 0.1536e4)*_t66;
  const double _t74 = (0.1e1 / (_t37));
  const double _t75 = _t39*_t74;
  const double _t76 = _t35*_t75;
  const double _t80 = 0.02390625*_t61;
  const double _t81 = (0.1e1 / (nb * nb));
  const double _t82 = (0.1e1 / (tb * tb));
  const double _t83 = _t10*_t22;
  const double _t84 = _t83 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t85 = my_piecewise3(_t24, p->zeta_threshold, _t83);
  const double _t88 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t89 = (0.1e1 / (_t26));
  const double _t90 = _t88*_t89;
  const double _t91 = _t49*_t90;
  const double _t94 = (gbb * gbb);
  const double _t95 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t96 = (0.1e1 / (_t26 * _t26));
  const double _t97 = _t95*_t96;
  const double _t98 = _t94*_t97;
  const double _t99 = (0.1e1 / 0.1536e4)*_t98;
  const double _t108 = 0.02390625*_t94;
  const double _t109 = (0.1e1 / 0.2e1)*_t11;
  const double _t110 = _t109 + 0.1e1 / 0.2e1;
  const double _t111 = (_t110 * POW_1_3(_t110) * POW_1_3(_t110));
  const double _t112 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t113 = _t111*_t112;
  const double _t114 = 0.1e1 / 0.2e1 - _t109;
  const double _t115 = (_t114 * POW_1_3(_t114) * POW_1_3(_t114));
  const double _t116 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t117 = _t115*_t116;
  const double _t118 = 0.8e1*_t113*ta + 0.8e1*_t117*tb;
  const double _t119 = (0.1e1 / (_t118 * _t118));
  const double _t120 = _t111*_t50;
  const double _t121 = _t115*_t88;
  const double _t122 = _t120*gaa + _t121*gbb;
  const double _t123 = (_t122 * _t122);
  const double _t124 = 0.53000000000000003*_t123;
  const double _t125 = _t119*_t124 + 0.1e1;
  const double _t126 = gaa + 0.2e1*gab + gbb;
  const double _t127 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t128 = (POW_1_3(na) * POW_1_3(na));
  const double _t129 = (0.1e1 / (_t63));
  const double _t130 = _t129*_t16;
  const double _t131 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t132 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t33, _t128*_t130) + (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t33, _t130*_t131);
  const double _t133 = (_t132 * _t132);
  const double _t134 = (0.1e1 / (_t133));
  const double _t135 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t136 = _t135*_t2;
  const double _t137 = _t134*_t136;
  const double _t138 = _t127*_t137;
  const double _t139 = (0.1e1 / 0.48e2)*_t138;
  const double _t140 = (_t126 * _t126);
  const double _t142 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t143 = (_t132 * _t132 * _t132);
  const double _t144 = (0.1e1 / (_t143));
  const double _t145 = _t144*_t41;
  const double _t148 = (0.1e1 / (_t132 * _t132 * _t132 * _t132));
  const double _t149 = M_CBRT3;
  const double _t150 = _t148*_t149;
  const double _t162 = _t143*_t75;
  const double _t166 = (0.1e1 / (na * na * na));
  const double _t168 = 0.047812500000000001*_t61;
  const double _t169 = 0.53000000000000003*_t119;
  const double _t170 = 0.2e1*gaa;
  const double _t171 = (0.5e1 / 0.6e1)*_t10;
  const double _t172 = -_t171;
  const double _t173 = (0.1e1 / (_t4 * _t4));
  const double _t174 = _t173*_t9;
  const double _t175 = (0.5e1 / 0.6e1)*_t174;
  const double _t176 = -_t172 - _t175;
  const double _t177 = (POW_1_3(_t110) * POW_1_3(_t110));
  const double _t178 = _t177*_t50;
  const double _t179 = _t176*_t178;
  const double _t180 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t181 = _t111*_t180;
  const double _t182 = (0.16e2 / 0.3e1)*_t181;
  const double _t183 = (0.5e1 / 0.6e1)*na - 0.5e1 / 0.6e1*nb;
  const double _t184 = _t173*_t183;
  const double _t185 = _t172 + _t184;
  const double _t186 = 0.2e1*gbb;
  const double _t187 = (POW_1_3(_t114) * POW_1_3(_t114));
  const double _t188 = _t187*_t88;
  const double _t189 = _t186*_t188;
  const double _t190 = -_t182*gaa + _t185*_t189;
  const double _t191 = _t170*_t179 + _t190;
  const double _t192 = _t122*_t191;
  const double _t193 = _t112*_t177;
  const double _t194 = 0.16e2*_t193;
  const double _t195 = _t176*_t194;
  const double _t196 = _t185*tb;
  const double _t197 = _t116*_t187;
  const double _t198 = 0.16e2*_t197;
  const double _t199 = -0.80e2 / 0.3e1*_t111*_t50*ta + _t196*_t198;
  const double _t200 = -_t195*ta - _t199;
  const double _t201 = (0.1e1 / (_t118 * _t118 * _t118));
  const double _t202 = _t124*_t201;
  const double _t203 = _t169*_t192 + _t200*_t202;
  const double _t205 = _t173*_t22;
  const double _t206 = my_piecewise3(_t24, 0, -_t205);
  const double _t207 = (0.1e1 / 0.6e1)*_t130*_t25;
  const double _t208 = my_piecewise3(_t24, 0, _t207);
  const double _t209 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t210 = _t209*_t3;
  const double _t211 = _t20*_t210;
  const double _t212 = (0.1e1 / 0.6e1)*_t211;
  const double _t213 = -_t212*_t26;
  const double _t214 = _t208*_t21 + _t213;
  const double _t216 = _t129*_t47;
  const double _t217 = (0.1e1 / 0.288e3)*_t216;
  const double _t218 = _t217*_t90;
  const double _t219 = _t88*_t96;
  const double _t220 = _t219*_t49;
  const double _t221 = _t208*_t220;
  const double _t222 = _t1*_t6;
  const double _t223 = (0.1e1 / 0.2304e4)*_t222;
  const double _t225 = (0.1e1 / (_t26 * _t26 * _t26));
  const double _t226 = _t225*_t95;
  const double _t227 = _t208*_t226;
  const double _t230 = _t64*_t99;
  const double _t235 = pow(_t34, -0.7e1);
  const double _t236 = (0.1e1 / (_t39 * _t39));
  const double _t237 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t238 = _t236*_t237;
  const double _t245 = (M_PI * M_PI * M_PI * M_PI)*_t236;
  const double _t246 = _t245*_t36;
  const double _t260 = (0.1e1 / 0.2e1)*_t85;
  const double _t262 = _t81*_t82;
  const double _t263 = _t108*_t262;
  const double _t264 = -0.2e1*_t10;
  const double _t265 = _t173*_t29;
  const double _t266 = my_piecewise3(_t13, 0, -_t264 - _t265);
  const double _t267 = -_t19*_t212;
  const double _t268 = (0.1e1 / (na * POW_1_3(na)));
  const double _t269 = _t16*_t5;
  const double _t270 = (0.1e1 / 0.6e1)*_t269;
  const double _t271 = (0.1e1 / 0.6e1)*_t130*_t15;
  const double _t272 = my_piecewise3(_t13, 0, -_t268*_t270 + _t271);
  const double _t273 = _t21*_t272 + _t267;
  const double _t275 = (0.1e1 / 0.36e2)*_t48;
  const double _t276 = _t180*_t51;
  const double _t277 = _t275*_t276;
  const double _t279 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t280 = _t279*_t65;
  const double _t281 = (0.1e1 / 0.288e3)*_t280;
  const double _t282 = _t272*_t62;
  const double _t283 = _t49*_t50;
  const double _t284 = _t282*_t283;
  const double _t285 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t286 = _t285*_t64;
  const double _t287 = _t272*_t286;
  const double _t308 = (0.1e1 / 0.2e1)*_t32;
  const double _t310 = _t27*_t28;
  const double _t311 = _t310*_t80;
  const double _t312 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t313 = _t16*_t312;
  const double _t314 = (0.2e1 / 0.3e1)*_t313;
  const double _t315 = _t131*_t314;
  const double _t316 = my_piecewise3(_t24, 0, -_t315);
  const double _t317 = _t128*_t314;
  const double _t318 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t129*_t15*_t16 - _t317);
  const double _t319 = _t316 + _t318;
  const double _t320 = -_t319;
  const double _t321 = pow(_t132, -0.5e1);
  const double _t322 = -0.2e1*_t316 - 0.2e1*_t318;
  const double _t323 = _t142*_t150;
  const double _t324 = (0.1e1 / 0.768e3)*_t323;
  const double _t327 = _t1*_t210;
  const double _t328 = (0.1e1 / 0.6e1)*_t327;
  const double _t330 = -_t10;
  const double _t331 = -_t174 - _t330;
  const double _t333 = (0.3e1 / 0.2e1)*_t316 + (0.3e1 / 0.2e1)*_t318;
  const double _t334 = -_t333;
  const double _t335 = _t148*_t41;
  const double _t343 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t344 = _t137*_t343;
  const double _t345 = (0.7e1 / 0.144e3)*_t344;
  const double _t346 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t367 = _t133*_t75;
  const double _t373 = (0.1e1 / (nb * nb * nb));
  const double _t375 = 0.047812500000000001*_t94;
  const double _t376 = -_t171 - _t175;
  const double _t377 = _t178*_t376;
  const double _t378 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t379 = _t115*_t378;
  const double _t380 = (0.16e2 / 0.3e1)*_t379;
  const double _t381 = _t171 + _t184;
  const double _t382 = _t188*_t381;
  const double _t383 = _t186*_t382 - _t380*gbb;
  const double _t384 = _t170*_t377 + _t383;
  const double _t385 = _t122*_t169;
  const double _t386 = _t376*ta;
  const double _t387 = _t198*tb;
  const double _t388 = -0.80e2 / 0.3e1*_t115*_t88*tb + _t381*_t387;
  const double _t389 = -_t194*_t386 - _t388;
  const double _t390 = _t202*_t389 + _t384*_t385;
  const double _t392 = my_piecewise3(_t13, 0, -_t265);
  const double _t393 = my_piecewise3(_t13, 0, _t271);
  const double _t394 = _t21*_t393 + _t267;
  const double _t396 = _t217*_t52;
  const double _t397 = _t283*_t62;
  const double _t398 = _t393*_t397;
  const double _t401 = _t286*_t393;
  const double _t419 = my_piecewise3(_t24, 0, -_t205 - _t264);
  const double _t420 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t421 = my_piecewise3(_t24, 0, _t207 - _t270*_t420);
  const double _t422 = _t21*_t421 + _t213;
  const double _t424 = _t378*_t89;
  const double _t425 = _t275*_t424;
  const double _t426 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t427 = _t426*_t96;
  const double _t429 = (0.1e1 / 0.288e3)*_t94;
  const double _t430 = _t220*_t421;
  const double _t431 = _t226*_t421;
  const double _t443 = my_piecewise3(_t13, 0, -_t317);
  const double _t444 = my_piecewise3(_t24, 0, (0.2e1 / 0.3e1)*_t129*_t16*_t25 - _t315);
  const double _t445 = _t443 + _t444;
  const double _t446 = -_t445;
  const double _t447 = -0.2e1*_t443 - 0.2e1*_t444;
  const double _t448 = -_t10 - _t174;
  const double _t451 = (0.3e1 / 0.2e1)*_t443 + (0.3e1 / 0.2e1)*_t444;
  const double _t452 = -_t451;
  const double _t472 = 0.047812500000000001*_t27;
  const double _t475 = _t62*gaa;
  const double _t476 = _t475*_t64;
  const double _t490 = _t170 + _t186 + 0.4e1*gab;
  const double _t500 = 0.4e1*gaa;
  const double _t501 = 0.4e1*gbb;
  const double _t502 = _t500 + _t501 + 0.8e1*gab;
  const double _t510 = 0.047812500000000001*_t81;
  const double _t513 = (0.1e1 / 0.768e3)*_t97;
  const double _t526 = (0.1e1 / (ta * ta * ta));
  const double _t528 = _t472*_t61;
  const double _t529 = _t123*_t201;
  const double _t530 = 8.4800000000000004*_t113;
  const double _t531 = _t529*_t530;
  const double _t533 = (0.1e1 / (tb * tb * tb));
  const double _t535 = _t510*_t94;
  const double _t536 = _t117*_t529;
  const double _t539 = _t510*_t82;
  const double _t541 = _t28*_t472;
  const double _t543 = 0.1434375*_t61;
  const double _t544 = (0.1e1 / (na * na * na * na));
  const double _t546 = (0.8e1 / 0.3e1)*_t181;
  const double _t547 = _t188*gbb;
  const double _t548 = _t185*_t547;
  const double _t549 = -_t546*gaa + _t548;
  const double _t550 = _t179*gaa + _t549;
  const double _t551 = _t169*_t191;
  const double _t552 = _t192*_t201;
  const double _t553 = 1.0600000000000001*_t200;
  const double _t554 = (0.1e1 / (_t118 * _t118 * _t118 * _t118));
  const double _t555 = _t124*_t554;
  const double _t556 = 0.24e2*_t193;
  const double _t557 = _t176*_t556;
  const double _t558 = 0.24e2*_t197;
  const double _t559 = -0.40e2*_t111*_t50*ta + _t196*_t558;
  const double _t560 = -_t557*ta - _t559;
  const double _t561 = _t200*_t560;
  const double _t562 = (0.5e1 / 0.3e1)*_t173;
  const double _t563 = -_t562;
  const double _t564 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t565 = (0.5e1 / 0.3e1)*_t564;
  const double _t566 = _t565*_t9;
  const double _t567 = _t563 + _t566;
  const double _t568 = _t170*_t178;
  const double _t569 = _t177*_t180;
  const double _t570 = (0.32e2 / 0.3e1)*_t176;
  const double _t571 = _t569*_t570;
  const double _t572 = (0.1e1 / 0.3e1)*_t10;
  const double _t573 = -_t572;
  const double _t574 = (0.1e1 / 0.3e1)*_t174;
  const double _t575 = -_t573 - _t574;
  const double _t576 = (0.1e1 / (POW_1_3(_t110)));
  const double _t577 = _t50*_t576;
  const double _t578 = _t575*_t577;
  const double _t579 = _t170*_t176;
  const double _t580 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t581 = _t111*_t580;
  const double _t582 = (0.176e3 / 0.9e1)*_t581;
  const double _t583 = (0.5e1 / 0.3e1)*na - 0.5e1 / 0.3e1*nb;
  const double _t584 = -_t583;
  const double _t585 = _t564*_t584;
  const double _t586 = _t562 + _t585;
  const double _t587 = (0.1e1 / 0.3e1)*na - 0.1e1 / 0.3e1*nb;
  const double _t588 = _t173*_t587;
  const double _t589 = _t573 + _t588;
  const double _t590 = (0.1e1 / (POW_1_3(_t114)));
  const double _t591 = _t590*_t88;
  const double _t592 = _t589*_t591;
  const double _t593 = _t185*_t186;
  const double _t594 = _t189*_t586 + _t582*gaa + _t592*_t593;
  const double _t595 = _t567*_t568 - _t571*gaa + _t578*_t579 + _t594;
  const double _t596 = _t194*_t567;
  const double _t597 = _t176*ta;
  const double _t598 = _t112*_t576;
  const double _t599 = 0.16e2*_t598;
  const double _t600 = _t597*_t599;
  const double _t601 = (0.640e3 / 0.9e1)*_t181;
  const double _t602 = _t589*_t590;
  const double _t603 = 0.16e2*_t116;
  const double _t604 = _t196*_t603;
  const double _t605 = _t387*_t586 + _t601*ta + _t602*_t604;
  const double _t606 = (0.160e3 / 0.3e1)*_t176*_t177*_t50*ta - _t575*_t600 - _t596*ta - _t605;
  const double _t607 = _t202*_t606 + _t385*_t595 + _t550*_t551 + _t552*_t553 + _t555*_t561;
  const double _t610 = _t166*_t28;
  const double _t611 = _t61*_t610;
  const double _t613 = 0.4e1*_t564;
  const double _t614 = _t613*nb;
  const double _t615 = my_piecewise3(_t24, 0, _t614);
  const double _t616 = (_t214 * _t214);
  const double _t618 = (0.1e1 / 0.3e1)*_t211;
  const double _t619 = -_t208*_t618;
  const double _t620 = _t25*_t313;
  const double _t621 = (0.1e1 / 0.9e1)*_t620;
  const double _t622 = my_piecewise3(_t24, 0, -_t621);
  const double _t623 = _t127*_t3;
  const double _t624 = (0.2e1 / 0.9e1)*_t623;
  const double _t625 = _t20*_t624;
  const double _t626 = _t26*_t625;
  const double _t627 = _t21*_t622 + _t619 + _t626;
  const double _t638 = (_t208 * _t208);
  const double _t639 = _t220*_t622;
  const double _t640 = (0.1e1 / 0.144e3)*_t216;
  const double _t641 = _t208*_t219;
  const double _t642 = _t640*_t641;
  const double _t643 = (0.1e1 / (_t26 * _t26 * _t26 * _t26));
  const double _t644 = (0.1e1 / 0.576e3)*_t222;
  const double _t648 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t650 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t651 = pow(_t34, -0.10e2);
  const double _t656 = _t648*_t650;
  const double _t660 = (0.1e1 / 0.384e3)*_t64;
  const double _t663 = _t312*_t47;
  const double _t664 = (0.1e1 / 0.432e3)*_t663;
  const double _t665 = _t664*_t90;
  const double _t666 = _t1*_t209;
  const double _t667 = (0.1e1 / 0.6912e4)*_t666;
  const double _t672 = pow(M_PI, 0.6e1);
  const double _t673 = pow(_t34, -0.6e1);
  const double _t674 = _t650*_t672;
  const double _t675 = _t673*_t674;
  const double _t692 = -0.4e1*_t173;
  const double _t693 = _t613*na;
  const double _t694 = my_piecewise3(_t13, 0, _t692 + _t693);
  const double _t695 = (_t273 * _t273);
  const double _t697 = _t19*_t625;
  const double _t698 = -_t272*_t618;
  const double _t699 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t700 = _t130*_t268;
  const double _t701 = _t15*_t313;
  const double _t702 = (0.1e1 / 0.9e1)*_t701;
  const double _t703 = my_piecewise3(_t13, 0, (0.2e1 / 0.9e1)*_t16*_t5*_t699 - 0.1e1 / 0.9e1*_t700 - _t702);
  const double _t704 = _t21*_t703 + _t697 + _t698;
  const double _t715 = _t216*_t276;
  const double _t716 = (0.1e1 / 0.54e2)*_t715;
  const double _t717 = (_t272 * _t272);
  const double _t718 = _t397*_t703;
  const double _t719 = _t282*_t50;
  const double _t720 = _t640*_t719;
  const double _t721 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t722 = (0.1e1 / 0.216e3)*_t222;
  const double _t725 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t727 = _t272*_t285;
  const double _t736 = (0.1e1 / 0.144e3)*_t280;
  const double _t743 = _t52*_t664;
  const double _t770 = 0.2e1*_t173;
  const double _t771 = -_t770;
  const double _t772 = 0.2e1*_t564;
  const double _t773 = _t772*_t9;
  const double _t774 = _t771 + _t773;
  const double _t784 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t785 = (0.10e2 / 0.9e1)*_t784;
  const double _t786 = _t131*_t16;
  const double _t787 = _t785*_t786;
  const double _t788 = my_piecewise3(_t24, 0, _t787);
  const double _t789 = my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t128*_t16*_t784 - 0.2e1 / 0.9e1*_t700 - 0.8e1 / 0.9e1*_t701);
  const double _t790 = (0.3e1 / 0.2e1)*_t788 + (0.3e1 / 0.2e1)*_t789;
  const double _t791 = -_t790;
  const double _t793 = _t321*_t41;
  const double _t795 = _t322*_t334;
  const double _t804 = _t149*_t321;
  const double _t805 = _t322*_t804;
  const double _t806 = (0.1e1 / 0.384e3)*_t142;
  const double _t809 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t810 = _t137*_t809;
  const double _t811 = (0.35e2 / 0.216e3)*_t810;
  const double _t813 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t814 = (0.119e3 / 0.3456e4)*_t813;
  const double _t817 = _t136*_t144;
  const double _t818 = _t343*_t817;
  const double _t819 = _t320*_t818;
  const double _t820 = (0.7e1 / 0.72e2)*_t819;
  const double _t821 = _t788 + _t789;
  const double _t822 = -_t821;
  const double _t823 = _t127*_t817;
  const double _t824 = _t822*_t823;
  const double _t825 = (0.1e1 / 0.48e2)*_t824;
  const double _t826 = (0.1e1 / 0.48e2)*_t126;
  const double _t827 = _t136*_t148;
  const double _t828 = _t127*_t827;
  const double _t829 = _t320*_t828;
  const double _t830 = _t334*_t829;
  const double _t835 = -0.2e1*_t788 - 0.2e1*_t789;
  const double _t836 = (0.1e1 / 0.768e3)*_t142;
  const double _t845 = _t150*_t806;
  const double _t849 = pow(_t132, -0.6e1);
  const double _t850 = -0.5e1 / 0.2e1*_t316 - 0.5e1 / 0.2e1*_t318;
  const double _t851 = _t849*_t850;
  const double _t852 = _t322*_t851;
  const double _t861 = (0.1e1 / 0.48e2)*gaa;
  const double _t862 = (0.1e1 / 0.48e2)*gbb;
  const double _t890 = _t178*gaa;
  const double _t891 = (0.8e1 / 0.3e1)*_t379;
  const double _t892 = _t382*gbb;
  const double _t893 = -_t891*gbb + _t892;
  const double _t894 = _t376*_t890 + _t893;
  const double _t895 = _t200*_t201;
  const double _t896 = _t122*_t384;
  const double _t897 = 0.53000000000000003*_t896;
  const double _t898 = 0.53000000000000003*_t389;
  const double _t899 = _t381*tb;
  const double _t900 = -0.40e2*_t115*_t88*tb + _t558*_t899;
  const double _t901 = -_t386*_t556 - _t900;
  const double _t902 = _t555*_t901;
  const double _t903 = (0.16e2 / 0.3e1)*_t569;
  const double _t904 = _t376*_t903;
  const double _t905 = -_t572 - _t574;
  const double _t906 = _t577*_t905;
  const double _t907 = _t187*_t378;
  const double _t908 = _t907*gbb;
  const double _t909 = (0.16e2 / 0.3e1)*_t908;
  const double _t910 = _t572 + _t588;
  const double _t911 = _t591*_t910;
  const double _t912 = _t564*_t9;
  const double _t913 = (0.10e2 / 0.3e1)*_t912;
  const double _t914 = -_t185*_t909 - _t547*_t913 + _t593*_t911 + _t890*_t913;
  const double _t915 = _t579*_t906 - _t904*gaa + _t914;
  const double _t916 = _t599*_t905;
  const double _t917 = _t590*_t910;
  const double _t918 = _t603*_t917;
  const double _t919 = _t193*ta;
  const double _t920 = (0.80e2 / 0.3e1)*tb;
  const double _t921 = _t197*_t912;
  const double _t922 = (0.80e2 / 0.3e1)*_t188*_t196 - _t196*_t918 - 0.80e2 / 0.3e1*_t912*_t919 + _t920*_t921;
  const double _t923 = (0.80e2 / 0.3e1)*_t377*ta - _t597*_t916 + _t922;
  const double _t924 = _t200*_t902 + _t202*_t923 + _t385*_t915 + _t551*_t894 + _t552*_t898 + _t895*_t897;
  const double _t926 = _t168*_t610;
  const double _t927 = _t373*_t82;
  const double _t928 = _t375*_t927;
  const double _t931 = my_piecewise3(_t13, 0, _t693 + _t771);
  const double _t933 = (0.1e1 / 0.2e1)*_t392;
  const double _t936 = my_piecewise3(_t13, 0, -0.1e1 / 0.18e2*_t700 - _t702);
  const double _t937 = _t21*_t936 - _t212*_t272 - _t212*_t393 + _t697;
  const double _t943 = (0.1e1 / 0.108e3)*_t715;
  const double _t944 = _t397*_t936;
  const double _t945 = _t393*_t62;
  const double _t946 = _t50*_t945;
  const double _t947 = _t217*_t946;
  const double _t948 = _t217*_t719;
  const double _t949 = (0.1e1 / 0.432e3)*_t222;
  const double _t950 = (0.1e1 / 0.1152e4)*_t222;
  const double _t955 = (0.1e1 / 0.768e3)*_t54;
  const double _t958 = _t401*_t955;
  const double _t973 = my_piecewise3(_t24, 0, _t614 + _t771);
  const double _t974 = (0.1e1 / 0.2e1)*_t419;
  const double _t978 = _t130*_t420;
  const double _t979 = my_piecewise3(_t24, 0, -_t621 - 0.1e1 / 0.18e2*_t978);
  const double _t980 = -_t208*_t212 + _t21*_t979 - _t212*_t421 + _t626;
  const double _t986 = _t216*_t424;
  const double _t987 = (0.1e1 / 0.108e3)*_t986;
  const double _t988 = _t220*_t979;
  const double _t989 = _t217*_t641;
  const double _t990 = _t219*_t421;
  const double _t991 = _t217*_t990;
  const double _t994 = _t427*_t64;
  const double _t995 = _t429*_t994;
  const double _t997 = (0.1e1 / 0.768e3)*_t431;
  const double _t1030 = _t335*_t452;
  const double _t1034 = _t128*_t16;
  const double _t1035 = _t1034*_t785;
  const double _t1036 = my_piecewise3(_t13, 0, _t1035 - 0.4e1 / 0.9e1*_t701);
  const double _t1037 = my_piecewise3(_t24, 0, -0.4e1 / 0.9e1*_t620 + _t787);
  const double _t1038 = (0.3e1 / 0.2e1)*_t1036 + (0.3e1 / 0.2e1)*_t1037;
  const double _t1039 = -_t1038;
  const double _t1048 = _t447*_t804;
  const double _t1053 = _t446*_t818;
  const double _t1054 = (0.7e1 / 0.144e3)*_t1053;
  const double _t1055 = (0.7e1 / 0.144e3)*_t819;
  const double _t1056 = _t1036 + _t1037;
  const double _t1057 = -_t1056;
  const double _t1058 = _t1057*_t823;
  const double _t1059 = (0.1e1 / 0.48e2)*_t1058;
  const double _t1060 = _t452*_t829;
  const double _t1063 = -0.2e1*_t1036 - 0.2e1*_t1037;
  const double _t1064 = -0.5e1 / 0.2e1*_t443 - 0.5e1 / 0.2e1*_t444;
  const double _t1065 = _t1064*_t849;
  const double _t1088 = 0.1434375*_t94;
  const double _t1089 = (0.1e1 / (nb * nb * nb * nb));
  const double _t1091 = _t169*_t894;
  const double _t1092 = _t201*_t896;
  const double _t1093 = 1.0600000000000001*_t389;
  const double _t1094 = _t562 + _t566;
  const double _t1095 = _t376*_t906;
  const double _t1096 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1097 = _t1096*_t115;
  const double _t1098 = (0.176e3 / 0.9e1)*_t1097;
  const double _t1099 = _t563 + _t585;
  const double _t1100 = _t381*_t908;
  const double _t1101 = _t381*_t911;
  const double _t1102 = _t1098*gbb + _t1099*_t189 - 0.32e2 / 0.3e1*_t1100 + _t1101*_t186;
  const double _t1103 = _t1094*_t568 + _t1095*_t170 + _t1102;
  const double _t1104 = _t1094*_t194;
  const double _t1105 = (0.640e3 / 0.9e1)*_t379;
  const double _t1106 = _t1099*_t387 + _t1105*tb - 0.160e3 / 0.3e1*_t187*_t381*_t88*tb + _t899*_t918;
  const double _t1107 = -_t1104*ta - _t1106 - _t386*_t916;
  const double _t1108 = _t1091*_t384 + _t1092*_t1093 + _t1103*_t385 + _t1107*_t202 + _t389*_t902;
  const double _t1110 = _t927*_t94;
  const double _t1112 = 0.2e1*_t390;
  const double _t1113 = my_piecewise3(_t13, 0, _t693);
  const double _t1114 = (_t394 * _t394);
  const double _t1116 = -_t393*_t618;
  const double _t1117 = my_piecewise3(_t13, 0, -_t702);
  const double _t1118 = _t1116 + _t1117*_t21 + _t697;
  const double _t1122 = (_t393 * _t393);
  const double _t1123 = _t1117*_t397;
  const double _t1124 = _t640*_t946;
  const double _t1138 = my_piecewise3(_t24, 0, _t614 + _t692);
  const double _t1139 = (_t422 * _t422);
  const double _t1141 = -_t421*_t618;
  const double _t1142 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t1143 = my_piecewise3(_t24, 0, (0.2e1 / 0.9e1)*_t1142*_t16*_t5 - _t621 - 0.1e1 / 0.9e1*_t978);
  const double _t1144 = _t1141 + _t1143*_t21 + _t626;
  const double _t1148 = (0.1e1 / 0.54e2)*_t986;
  const double _t1149 = (_t421 * _t421);
  const double _t1150 = _t1143*_t220;
  const double _t1151 = _t640*_t990;
  const double _t1152 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1153 = (0.1e1 / 0.144e3)*_t994;
  const double _t1155 = _t431*_t660;
  const double _t1168 = _t770 + _t773;
  const double _t1171 = 0.2e1*_t1030;
  const double _t1172 = my_piecewise3(_t13, 0, _t1035);
  const double _t1173 = my_piecewise3(_t24, 0, (0.10e2 / 0.9e1)*_t131*_t16*_t784 - 0.8e1 / 0.9e1*_t620 - 0.2e1 / 0.9e1*_t978);
  const double _t1174 = (0.3e1 / 0.2e1)*_t1172 + (0.3e1 / 0.2e1)*_t1173;
  const double _t1175 = -_t1174;
  const double _t1182 = (0.7e1 / 0.72e2)*_t1053;
  const double _t1183 = _t1172 + _t1173;
  const double _t1184 = -_t1183;
  const double _t1185 = _t1184*_t823;
  const double _t1186 = (0.1e1 / 0.48e2)*_t1185;
  const double _t1187 = _t452*_t828;
  const double _t1188 = _t1187*_t446;
  const double _t1189 = -0.2e1*_t1172 - 0.2e1*_t1173;
  const double _t1212 = -_t182;
  const double _t1213 = _t1212 + 0.2e1*_t179;
  const double _t1214 = _t201*_t553;
  const double _t1215 = _t120*_t122;
  const double _t1216 = _t120*_t551 + _t1213*_t385 + _t1214*_t1215;
  const double _t1218 = (0.1e1 / 0.2e1)*_t266;
  const double _t1220 = (0.1e1 / 0.144e3)*_t476;
  const double _t1221 = _t285*gaa;
  const double _t1222 = _t1221*_t272;
  const double _t1237 = 1.0600000000000001*_t119;
  const double _t1238 = _t120*_t1237;
  const double _t1239 = _t122*_t1238;
  const double _t1278 = _t122*_t1237;
  const double _t1279 = _t185*_t188;
  const double _t1280 = 2.8266666666666667*_t181;
  const double _t1281 = -_t173*_t183;
  const double _t1282 = _t1281 + _t171;
  const double _t1283 = _t1282*_t890;
  const double _t1284 = _t119*_t121;
  const double _t1285 = _t194*ta;
  const double _t1286 = -_t1282*_t1285 - _t199;
  const double _t1287 = 1.0600000000000001*_t122;
  const double _t1288 = _t121*_t201;
  const double _t1289 = _t1287*_t1288;
  const double _t1290 = _t1278*_t1279 + _t1284*(-_t1280*gaa + 1.0600000000000001*_t1283 + 1.0600000000000001*_t548) + _t1286*_t1289;
  const double _t1292 = (0.1e1 / 0.2e1)*_t206;
  const double _t1293 = _t950*_t97;
  const double _t1295 = _t208*gbb;
  const double _t1298 = _t513*_t64;
  const double _t1299 = _t1298*_t235;
  const double _t1315 = -_t173*_t9;
  const double _t1316 = _t10 + _t1315;
  const double _t1329 = _t1284*_t1287;
  const double _t1332 = _t169*_t384;
  const double _t1333 = _t1093*_t201;
  const double _t1334 = _t120*_t1332 + _t1215*_t1333 + _t1278*_t377;
  const double _t1338 = _t476*_t955;
  const double _t1371 = -_t380;
  const double _t1372 = (0.5e1 / 0.3e1)*_t10;
  const double _t1373 = _t1371 + _t188*(_t1372 + 0.2e1*_t184);
  const double _t1374 = _t1281 + _t172;
  const double _t1375 = _t1374*_t890;
  const double _t1376 = -_t1285*_t1374 - _t388;
  const double _t1377 = _t1284*(1.0600000000000001*_t1375 - 2.8266666666666667*_t379*gbb + 1.0600000000000001*_t892) + _t1289*_t1376 + _t1373*_t385;
  const double _t1380 = _t421*gbb;
  const double _t1389 = _t1315 + _t330;
  const double _t1402 = _t166*_t61;
  const double _t1403 = (0.80e2 / 0.3e1)*_t111*_t50 - _t195;
  const double _t1404 = _t123*_t554;
  const double _t1405 = _t113*_t1404;
  const double _t1406 = 12.720000000000001*_t1405;
  const double _t1407 = 0.53000000000000003*_t123*_t1403*_t201 - _t1406*_t200 - _t530*_t552;
  const double _t1409 = _t526*_t528;
  const double _t1411 = 8.4800000000000004*_t201;
  const double _t1412 = _t117*_t1411;
  const double _t1413 = _t1282*_t568 + _t190;
  const double _t1414 = _t122*_t1413;
  const double _t1415 = 339.20000000000005*_t120;
  const double _t1416 = 203.52000000000001*_t919;
  const double _t1417 = 203.52000000000001*_t197;
  const double _t1418 = _t117*_t1404;
  const double _t1419 = -_t1412*_t1414 + _t1418*(_t1282*_t1416 - _t1415*ta + _t1417*_t196) + _t197*_t529*(7.0666666666666673*_t10 - 8.4800000000000004*_t184);
  const double _t1421 = _t533*_t535;
  const double _t1424 = _t193*_t376;
  const double _t1425 = 8.4800000000000004*_t1424;
  const double _t1426 = -_t1092*_t530 - _t1406*_t389 - _t1425*_t529;
  const double _t1430 = _t373*_t94;
  const double _t1431 = (0.80e2 / 0.3e1)*_t121;
  const double _t1432 = (0.40e2 / 0.3e1)*_t10;
  const double _t1433 = _t1431 + _t197*(-_t1432 - 0.16e2*_t184);
  const double _t1434 = _t1374*_t568 + _t383;
  const double _t1435 = _t122*_t1412;
  const double _t1436 = _t1418*(-339.20000000000005*_t121*tb + _t1374*_t1416 + _t1417*_t899) + _t1433*_t202 - _t1434*_t1435;
  const double _t1439 = (_t110 * _t110 * _t110 * POW_1_3(_t110));
  const double _t1440 = _t1439*_t54;
  const double _t1443 = _t65*_t955;
  const double _t1460 = 0.095625000000000002*gaa;
  const double _t1461 = 2.1200000000000001*_t119;
  const double _t1462 = _t1215*_t1461;
  const double _t1493 = _t120*_t1284;
  const double _t1511 = (_t114 * _t114 * _t114 * POW_1_3(_t114));
  const double _t1512 = _t119*_t95;
  const double _t1513 = _t1511*_t1512;
  const double _t1527 = 0.095625000000000002*gbb;
  const double _t1528 = 2.1200000000000001*_t122;
  const double _t1529 = _t1284*_t1528;
  const double _t1533 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t1534 = _t1439*_t1533;
  const double _t1535 = _t122*_t1534;
  const double _t1538 = _t117*_t1215;
  const double _t1539 = 8.4800000000000004*_t536;
  const double _t1544 = _t113*_t121*_t122;
  const double _t1547 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1548 = _t1511*_t201;
  const double _t1549 = _t122*_t1547*_t1548;
  const double _t1551 = (0.1e1 / (ta * ta * ta * ta));
  const double _t1553 = _t27*_t543;
  const double _t1555 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t1557 = _t113*_t1418;
  const double _t1558 = _t1557*_t4;
  const double _t1559 = (0.1e1 / (tb * tb * tb * tb));
  const double _t1561 = _t1088*_t81;
  const double _t1563 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t1565 = 0.43031249999999999*_t61;
  const double _t1566 = 0.071718749999999998*_t262*_t94;
  const double _t1567 = 0.071718749999999998*_t310*_t61;
  const double _t1568 = pow(na, -0.5e1);
  const double _t1569 = 0.57374999999999998*_t61;
  const double _t1570 = _t28*_t544;
  const double _t1571 = 1.5900000000000001*_t895;
  const double _t1572 = _t191*_t550;
  const double _t1573 = _t554*_t561;
  const double _t1574 = 0.32e2*_t197;
  const double _t1575 = pow(_t118, -0.5e1);
  const double _t1576 = _t124*_t1575;
  const double _t1577 = _t1576*_t561;
  const double _t1578 = _t581*gaa;
  const double _t1579 = _t176*gaa;
  const double _t1580 = _t547*_t586;
  const double _t1581 = _t1579*_t577;
  const double _t1582 = _t185*gbb;
  const double _t1583 = _t1582*_t592;
  const double _t1584 = _t122*_t595;
  const double _t1585 = 1.0600000000000001*_t1404;
  const double _t1586 = _t181*ta;
  const double _t1587 = _t567*ta;
  const double _t1588 = _t586*tb;
  const double _t1589 = _t575*_t598;
  const double _t1590 = 0.24e2*_t597;
  const double _t1591 = _t116*_t602;
  const double _t1592 = 0.24e2*_t196;
  const double _t1593 = _t200*_t555;
  const double _t1594 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t1595 = _t177*_t580;
  const double _t1596 = _t569*gaa;
  const double _t1597 = 0.5e1*_t564;
  const double _t1598 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t1599 = _t1598*_t9;
  const double _t1600 = 0.5e1*_t1599;
  const double _t1601 = _t1597 - _t1600;
  const double _t1602 = 0.5e1*na - 0.5e1*nb;
  const double _t1603 = -_t1598*_t1602;
  const double _t1604 = -_t1597 - _t1603;
  const double _t1605 = _t180*_t576;
  const double _t1606 = 0.16e2*_t575;
  const double _t1607 = (0.2e1 / 0.3e1)*_t173;
  const double _t1608 = -_t1607;
  const double _t1609 = (0.2e1 / 0.3e1)*_t912;
  const double _t1610 = _t1608 + _t1609;
  const double _t1611 = _t577*_t579;
  const double _t1612 = _t564*(-0.2e1 / 0.3e1*na + (0.2e1 / 0.3e1)*nb);
  const double _t1613 = _t1607 + _t1612;
  const double _t1614 = _t591*_t593;
  const double _t1615 = (0.1e1 / (_t110 * POW_1_3(_t110)));
  const double _t1616 = (0.1e1 / 0.6e1)*_t10;
  const double _t1617 = -_t1616;
  const double _t1618 = (0.1e1 / 0.6e1)*_t174;
  const double _t1619 = _t1615*(_t1617 + _t1618);
  const double _t1620 = _t176*_t575;
  const double _t1621 = _t170*_t50;
  const double _t1622 = _t1620*_t1621;
  const double _t1623 = _t173*(-0.1e1 / 0.6e1*na + (0.1e1 / 0.6e1)*nb);
  const double _t1624 = (0.1e1 / (_t114 * POW_1_3(_t114)));
  const double _t1625 = _t1624*_t589;
  const double _t1626 = _t1625*(_t1616 + _t1623);
  const double _t1627 = _t593*_t88;
  const double _t1628 = _t590*_t604;
  const double _t1629 = _t112*_t597;
  const double _t1630 = _t1606*_t1629;
  const double _t1631 = 0.12e2*_t1598;
  const double _t1632 = _t1631*nb;
  const double _t1633 = (_t214 * _t214 * _t214);
  const double _t1635 = _t20*_t623;
  const double _t1636 = (0.2e1 / 0.3e1)*_t208;
  const double _t1637 = (0.1e1 / 0.2e1)*_t211;
  const double _t1638 = _t16*_t784;
  const double _t1639 = _t1638*_t25;
  const double _t1640 = (0.5e1 / 0.27e2)*_t1639;
  const double _t1641 = my_piecewise3(_t24, 0, _t1640);
  const double _t1642 = (0.14e2 / 0.27e2)*_t3*_t343;
  const double _t1643 = _t20*_t26;
  const double _t1644 = -_t1642*_t1643;
  const double _t1646 = _t20*_t7;
  const double _t1647 = (0.4e1 / 0.9e1)*_t623;
  const double _t1648 = _t1643*_t1647;
  const double _t1649 = -_t1636*_t211 + _t1646*_t622 + _t1648;
  const double _t1668 = (_t208 * _t208 * _t208);
  const double _t1669 = _t48*gbb;
  const double _t1670 = (0.1e1 / 0.16e2)*_t643;
  const double _t1671 = _t1669*_t1670*_t88;
  const double _t1672 = _t219*gbb;
  const double _t1673 = _t1672*_t622;
  const double _t1674 = (0.1e1 / 0.96e2)*_t216;
  const double _t1675 = _t220*gbb;
  const double _t1676 = _t225*_t88;
  const double _t1677 = _t1676*_t638;
  const double _t1678 = _t216*_t862;
  const double _t1679 = (0.1e1 / 0.144e3)*_t663;
  const double _t1680 = _t641*gbb;
  const double _t1681 = _t1676*_t208;
  const double _t1684 = (0.1e1 / 0.384e3)*_t222;
  const double _t1687 = (0.1e1 / 0.128e3)*_t222;
  const double _t1688 = _t638*_t643;
  const double _t1691 = (0.1e1 / 0.1152e4)*_t666;
  const double _t1695 = _t64*_t98;
  const double _t1699 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t1700 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1701 = _t1699*_t1700/pow(_t34, 0.13e2);
  const double _t1702 = (0.1e1 / 0.256e3)*_t1701;
  const double _t1706 = _t222*_t98;
  const double _t1707 = (0.1e1 / 0.2304e4)*_t666;
  const double _t1713 = _t1684*_t98;
  const double _t1716 = (0.1e1 / 0.768e3)*_t1706;
  const double _t1720 = (0.1e1 / 0.128e3)*_t64;
  const double _t1721 = _t227*_t94;
  const double _t1722 = (0.1e1 / 0.192e3)*_t222;
  const double _t1723 = _t226*_t622;
  const double _t1726 = (0.1e1 / 0.256e3)*_t1721;
  const double _t1727 = _t1726*_t64;
  const double _t1734 = (0.1e1 / 0.768e3)*_t1695;
  const double _t1737 = _t1688*_t95;
  const double _t1738 = (0.5e1 / 0.1296e4)*_t47*_t784;
  const double _t1739 = (0.1e1 / 0.5184e4)*_t1*_t127;
  const double _t1743 = pow(_t34, -0.9e1);
  const double _t1744 = pow(M_PI, 0.8e1);
  const double _t1745 = _t1699*_t1744;
  const double _t1746 = _t1743*_t1745;
  const double _t1754 = -0.12e2*_t564;
  const double _t1755 = _t1631*na;
  const double _t1756 = (_t273 * _t273 * _t273);
  const double _t1758 = _t19*_t20;
  const double _t1759 = -_t1642*_t1758;
  const double _t1760 = (0.2e1 / 0.3e1)*_t272;
  const double _t1761 = (0.14e2 / 0.27e2)*_t269;
  const double _t1762 = _t130*_t699;
  const double _t1763 = _t268*_t313;
  const double _t1764 = _t15*_t1638;
  const double _t1765 = (0.5e1 / 0.27e2)*_t1764;
  const double _t1766 = my_piecewise3(_t13, 0, -_t1555*_t1761 + (0.2e1 / 0.9e1)*_t1762 + (0.1e1 / 0.9e1)*_t1763 + _t1765);
  const double _t1768 = _t1647*_t1758;
  const double _t1769 = _t1646*_t703 - _t1760*_t211 + _t1768;
  const double _t1788 = (0.77e2 / 0.162e3)*_t48;
  const double _t1789 = (0.1e1 / 0.54e2)*_t663;
  const double _t1790 = _t276*gaa;
  const double _t1791 = (0.11e2 / 0.108e3)*_t216;
  const double _t1792 = _t51*_t580*gaa;
  const double _t1793 = _t48*gaa;
  const double _t1794 = _t1793*_t180;
  const double _t1795 = _t1794*_t285;
  const double _t1796 = (_t272 * _t272 * _t272);
  const double _t1797 = (0.1e1 / 0.16e2)*_t1793;
  const double _t1798 = _t1797*_t50*_t725;
  const double _t1799 = _t62*_t703;
  const double _t1800 = _t1799*_t50;
  const double _t1801 = _t216*gaa;
  const double _t1802 = (0.1e1 / 0.96e2)*_t1801;
  const double _t1803 = _t397*gaa;
  const double _t1804 = _t180*_t1801*_t282;
  const double _t1805 = _t285*_t50;
  const double _t1806 = _t1805*_t717;
  const double _t1807 = _t216*_t861;
  const double _t1808 = _t719*gaa;
  const double _t1809 = _t1805*_t272;
  const double _t1811 = (0.19e2 / 0.432e3)*_t222;
  const double _t1814 = _t717*_t725;
  const double _t1818 = _t222*_t61;
  const double _t1822 = (0.1e1 / 0.36e2)*_t222;
  const double _t1823 = _t286*_t703;
  const double _t1825 = _t703*_t725;
  const double _t1828 = _t280*_t61;
  const double _t1829 = _t1818*_t62;
  const double _t1831 = (0.1e1 / 0.72e2)*_t279;
  const double _t1844 = _t1829*_t955;
  const double _t1850 = (0.1e1 / 0.384e3)*_t1829;
  const double _t1858 = (0.1e1 / 0.192e3)*_t1818;
  const double _t1872 = _t66*_t955;
  const double _t1876 = _t1814*_t64;
  const double _t1881 = 0.6e1*_t1746;
  const double _t1899 = _t126*_t818;
  const double _t1900 = _t1899*_t822;
  const double _t1901 = (0.80e2 / 0.27e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t1902 = _t1901*_t786;
  const double _t1903 = -_t1902;
  const double _t1904 = my_piecewise3(_t24, 0, _t1903);
  const double _t1905 = _t1034*_t1901;
  const double _t1906 = -_t1905;
  const double _t1907 = my_piecewise3(_t13, 0, (0.8e1 / 0.27e2)*_t1762 + (0.4e1 / 0.9e1)*_t1763 + (0.20e2 / 0.9e1)*_t1764 + _t1906);
  const double _t1908 = _t823*_t826;
  const double _t1909 = _t126*_t320;
  const double _t1910 = _t809*_t817;
  const double _t1911 = _t1909*_t1910;
  const double _t1912 = _t343*_t827;
  const double _t1913 = _t1909*_t1912;
  const double _t1914 = _t1913*_t334;
  const double _t1915 = _t334*_t828;
  const double _t1916 = (0.1e1 / 0.24e2)*_t126;
  const double _t1917 = _t826*_t829;
  const double _t1918 = _t127*_t136*_t321;
  const double _t1919 = _t1918*_t320*_t826;
  const double _t1926 = _t140*_t150;
  const double _t1935 = (0.3e1 / 0.2e1)*_t1904 + (0.3e1 / 0.2e1)*_t1907;
  const double _t1938 = _t793*_t795;
  const double _t1939 = _t334*_t335;
  const double _t1944 = 0.6e1*_t564;
  const double _t1945 = 0.6e1*_t1599;
  const double _t1946 = _t1*_t1647;
  const double _t1947 = _t1*_t624;
  const double _t1962 = (0.1e1 / 0.256e3)*_t142;
  const double _t1965 = _t804*_t835;
  const double _t1972 = pow(_t132, -0.7e1);
  const double _t1976 = _t149*_t852;
  const double _t1977 = (0.455e3 / 0.648e3)*_t126*_t137/(_t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4));
  const double _t2002 = _t1570*_t543;
  const double _t2003 = 0.2e1*_t924;
  const double _t2004 = _t191*_t894;
  const double _t2005 = _t201*_t898;
  const double _t2006 = _t554*_t901;
  const double _t2007 = _t192*_t2006;
  const double _t2008 = (0.160e3 / 0.3e1)*_t115*_t88*tb - _t1574*_t899 - 0.32e2*_t193*_t386;
  const double _t2009 = _t169*_t550;
  const double _t2010 = _t185*_t908;
  const double _t2011 = _t1582*_t911;
  const double _t2012 = 1.0600000000000001*_t923;
  const double _t2013 = _t122*_t915;
  const double _t2014 = _t921*tb;
  const double _t2015 = _t188*_t196;
  const double _t2016 = _t598*_t905;
  const double _t2017 = _t116*_t917;
  const double _t2018 = (0.160e3 / 0.9e1)*_t912;
  const double _t2019 = _t376*gaa;
  const double _t2020 = -_t1600 + _t565;
  const double _t2021 = -_t1603 - _t565;
  const double _t2022 = (0.4e1 / 0.3e1)*_t912;
  const double _t2023 = _t1605*_t905;
  const double _t2024 = _t1582*_t378;
  const double _t2025 = _t1615*(_t1616 + _t1618);
  const double _t2026 = _t1617 + _t1623;
  const double _t2027 = _t1625*_t2026;
  const double _t2028 = _t912*ta;
  const double _t2029 = (0.80e2 / 0.3e1)*_t912;
  const double _t2030 = 0.095625000000000002*_t611;
  const double _t2031 = 0.2e1*_t203;
  const double _t2032 = -0.4e1*_t564;
  const double _t2033 = _t422*_t616;
  const double _t2037 = _t1141 + _t1646*_t979 + _t1648 + _t619;
  const double _t2039 = _t313*_t420;
  const double _t2040 = my_piecewise3(_t24, 0, _t1640 + (0.1e1 / 0.27e2)*_t2039);
  const double _t2041 = _t1647*_t20;
  const double _t2042 = _t1644 - _t618*_t979;
  const double _t2054 = _t424*gbb;
  const double _t2055 = _t2054*_t663;
  const double _t2056 = (0.1e1 / 0.18e2)*_t48;
  const double _t2057 = _t225*_t378;
  const double _t2058 = _t378*_t96;
  const double _t2059 = _t622*gbb;
  const double _t2060 = _t640*gbb;
  const double _t2061 = (0.1e1 / 0.216e3)*_t663;
  const double _t2062 = _t990*gbb;
  const double _t2063 = _t421*_t638;
  const double _t2064 = (0.1e1 / 0.24e2)*gbb;
  const double _t2065 = _t2064*_t48*_t979;
  const double _t2066 = _t1676*_t48*_t862;
  const double _t2067 = _t421*_t622;
  const double _t2071 = (0.1e1 / 0.1728e4)*_t666;
  const double _t2072 = (0.1e1 / 0.3456e4)*_t666;
  const double _t2073 = (0.1e1 / 0.128e3)*_t979;
  const double _t2075 = _t1153*_t94;
  const double _t2076 = _t223*_t98;
  const double _t2078 = _t1293*_t94;
  const double _t2080 = (0.1e1 / 0.384e3)*_t226;
  const double _t2081 = _t2080*_t979;
  const double _t2083 = _t1721*_t660;
  const double _t2084 = _t1155*_t94;
  const double _t2085 = _t94*_t997;
  const double _t2088 = _t208*_t225;
  const double _t2089 = _t2088*_t426;
  const double _t2093 = _t431*_t94;
  const double _t2094 = _t2093*_t64;
  const double _t2095 = _t1721*_t64;
  const double _t2102 = _t208*_t421*_t643;
  const double _t2103 = _t1720*_t2102*_t95;
  const double _t2106 = _t2058*_t216;
  const double _t2107 = (0.1e1 / 0.54e2)*_t2106;
  const double _t2108 = _t1676*_t421;
  const double _t2109 = (0.1e1 / 0.108e3)*_t222;
  const double _t2112 = _t427*_t722;
  const double _t2113 = _t431*_t644;
  const double _t2126 = -0.8e1*_t564;
  const double _t2127 = _t394*_t695;
  const double _t2131 = _t1116 + _t1646*_t936 + _t1768 + _t698;
  const double _t2133 = my_piecewise3(_t13, 0, (0.2e1 / 0.27e2)*_t1762 + (0.2e1 / 0.27e2)*_t1763 + _t1765);
  const double _t2134 = _t1759 - _t618*_t936;
  const double _t2145 = _t1790*_t663;
  const double _t2146 = (0.11e2 / 0.324e3)*_t216;
  const double _t2147 = (0.11e2 / 0.108e3)*_t48;
  const double _t2148 = _t217*gaa;
  const double _t2149 = _t180*_t2056;
  const double _t2150 = _t640*gaa;
  const double _t2151 = _t946*gaa;
  const double _t2152 = _t272*_t393;
  const double _t2153 = _t393*_t717;
  const double _t2154 = (0.1e1 / 0.24e2)*gaa;
  const double _t2155 = _t2154*_t48*_t936;
  const double _t2156 = _t48*_t861;
  const double _t2157 = _t1805*_t393;
  const double _t2158 = (0.19e2 / 0.1296e4)*_t222;
  const double _t2160 = _t286*_t936;
  const double _t2161 = _t2152*_t725;
  const double _t2162 = (0.1e1 / 0.128e3)*_t725*_t936;
  const double _t2166 = _t279*_t62*_t722;
  const double _t2170 = _t62*_t950;
  const double _t2188 = _t1720*_t2161;
  const double _t2191 = _t50*_t62;
  const double _t2192 = _t285*_t393;
  const double _t2194 = _t2192*_t644;
  const double _t2210 = (0.7e1 / 0.72e2)*_t1057*_t1899;
  const double _t2211 = my_piecewise3(_t24, 0, (0.20e2 / 0.27e2)*_t16*_t25*_t784 - _t1902);
  const double _t2212 = my_piecewise3(_t13, 0, (0.4e1 / 0.27e2)*_t1763 + (0.40e2 / 0.27e2)*_t1764 + _t1906);
  const double _t2213 = _t126*_t446;
  const double _t2214 = _t1910*_t2213;
  const double _t2215 = (0.7e1 / 0.72e2)*_t1913*_t452;
  const double _t2216 = _t334*_t447;
  const double _t2223 = (0.3e1 / 0.2e1)*_t2211 + (0.3e1 / 0.2e1)*_t2212;
  const double _t2224 = 0.2e1*_t1039;
  const double _t2225 = _t447*_t793;
  const double _t2227 = 0.2e1*_t334;
  const double _t2228 = 0.2e1*_t1939;
  const double _t2239 = _t1063*_t804;
  const double _t2247 = -0.3e1*_t443 - 0.3e1*_t444;
  const double _t2250 = _t1065*_t149;
  const double _t2251 = _t2250*_t322;
  const double _t2260 = (0.1e1 / 0.2e1)*_t443 + (0.1e1 / 0.2e1)*_t444;
  const double _t2269 = 0.095625000000000002*_t1110;
  const double _t2270 = _t541*_t61;
  const double _t2271 = _t539*_t94;
  const double _t2273 = _t1089*_t82;
  const double _t2274 = _t1088*_t2273;
  const double _t2275 = 0.53000000000000003*_t895;
  const double _t2276 = _t384*_t894;
  const double _t2277 = _t2006*_t896;
  const double _t2278 = _t200*_t901;
  const double _t2279 = _t1576*_t2008;
  const double _t2280 = _t1097*gbb;
  const double _t2281 = _t1099*_t547;
  const double _t2282 = _t381*gbb;
  const double _t2283 = _t2282*_t911;
  const double _t2284 = _t1094*_t890 + _t2019*_t906 + (0.88e2 / 0.9e1)*_t2280 + _t2281 + _t2283 - _t381*_t909;
  const double _t2285 = _t1237*_t894;
  const double _t2286 = _t1103*_t122;
  const double _t2287 = _t1585*_t901;
  const double _t2288 = _t379*tb;
  const double _t2289 = _t1094*ta;
  const double _t2290 = _t1099*tb;
  const double _t2291 = _t2017*_t899;
  const double _t2292 = 0.80e2*_t187*_t381*_t88*tb - 0.24e2*_t2016*_t386 - 0.320e3 / 0.3e1*_t2288 - _t2289*_t556 - _t2290*_t558 - 0.24e2*_t2291;
  const double _t2293 = (0.10e2 / 0.3e1)*_t564;
  const double _t2294 = 0.10e2*_t1599;
  const double _t2295 = _t903*gaa;
  const double _t2296 = _t1096*_t187;
  const double _t2297 = (0.20e2 / 0.3e1)*_t912;
  const double _t2298 = _t1607 + _t1609;
  const double _t2299 = _t1608 + _t1612;
  const double _t2300 = _t2025*_t905;
  const double _t2301 = _t1624*_t2026*_t910;
  const double _t2302 = _t197*_t564;
  const double _t2303 = 0.16e2*_t2300;
  const double _t2304 = (0.1e1 / 0.2e1)*_t1113;
  const double _t2305 = _t1114*_t273;
  const double _t2309 = my_piecewise3(_t13, 0, (0.1e1 / 0.27e2)*_t1763 + _t1765);
  const double _t2321 = _t1117*_t2191;
  const double _t2322 = _t1122*_t1805;
  const double _t2323 = _t1122*_t272;
  const double _t2324 = _t1122*_t725;
  const double _t2325 = _t1117*_t286;
  const double _t2327 = _t1117*_t725;
  const double _t2342 = _t2324*_t64;
  const double _t2348 = (0.1e1 / 0.2e1)*_t1138;
  const double _t2349 = _t1139*_t214;
  const double _t2353 = _t1142*_t130;
  const double _t2354 = my_piecewise3(_t24, 0, _t1640 + (0.2e1 / 0.27e2)*_t2039 + (0.2e1 / 0.27e2)*_t2353);
  const double _t2365 = _t1096*_t89*gbb;
  const double _t2366 = _t1096*_t96;
  const double _t2367 = _t1143*_t1672;
  const double _t2368 = _t979*gbb;
  const double _t2369 = _t1149*_t1676;
  const double _t2370 = _t1669*_t421;
  const double _t2371 = _t1149*_t208;
  const double _t2372 = _t1143*_t208;
  const double _t2373 = _t1152*_t96;
  const double _t2377 = _t225*_t421;
  const double _t2378 = _t1149*_t643;
  const double _t2384 = _t94*_t994;
  const double _t2385 = _t1143*_t226;
  const double _t2387 = (0.1e1 / 0.768e3)*_t2095;
  const double _t2389 = _t1734*_t980;
  const double _t2390 = _t2377*_t426;
  const double _t2392 = _t2378*_t95;
  const double _t2407 = _t1184*_t1899;
  const double _t2408 = my_piecewise3(_t13, 0, (0.20e2 / 0.27e2)*_t15*_t16*_t784 - _t1905);
  const double _t2409 = my_piecewise3(_t24, 0, (0.40e2 / 0.27e2)*_t1639 + _t1903 + (0.4e1 / 0.27e2)*_t2039);
  const double _t2410 = _t1912*_t2213*_t452;
  const double _t2413 = -0.5e1 / 0.2e1*_t1172 - 0.5e1 / 0.2e1*_t1173;
  const double _t2418 = _t1189*_t804;
  const double _t2421 = _t2250*_t447;
  const double _t2425 = (0.3e1 / 0.2e1)*_t2408 + (0.3e1 / 0.2e1)*_t2409;
  const double _t2437 = _t2260*_t445;
  const double _t2446 = 0.43031249999999999*_t94;
  const double _t2447 = pow(nb, -0.5e1);
  const double _t2448 = 0.57374999999999998*_t94;
  const double _t2449 = 1.5900000000000001*_t389;
  const double _t2450 = _t201*_t2276;
  const double _t2451 = _t389*_t901;
  const double _t2452 = _t201*_t2286;
  const double _t2453 = _t389*_t555;
  const double _t2454 = gbb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t2455 = -_t1597 - _t1600;
  const double _t2456 = _t1597 + _t1598*_t1602;
  const double _t2457 = _t170*_t577;
  const double _t2458 = _t186*_t381;
  const double _t2459 = _t603*_t899;
  const double _t2460 = (_t394 * _t394 * _t394);
  const double _t2462 = (0.2e1 / 0.3e1)*_t393;
  const double _t2463 = my_piecewise3(_t13, 0, _t1765);
  const double _t2465 = _t1117*_t1646 + _t1768 - _t211*_t2462;
  const double _t2473 = (_t393 * _t393 * _t393);
  const double _t2484 = (_t422 * _t422 * _t422);
  const double _t2486 = (0.2e1 / 0.3e1)*_t421;
  const double _t2487 = my_piecewise3(_t24, 0, -_t1563*_t1761 + _t1640 + (0.1e1 / 0.9e1)*_t2039 + (0.2e1 / 0.9e1)*_t2353);
  const double _t2489 = _t1143*_t1646 + _t1648 - _t211*_t2486;
  const double _t2497 = (_t421 * _t421 * _t421);
  const double _t2501 = (0.1e1 / 0.256e3)*_t2094;
  const double _t2512 = my_piecewise3(_t13, 0, _t1906);
  const double _t2513 = my_piecewise3(_t24, 0, (0.20e2 / 0.9e1)*_t1639 + _t1903 + (0.4e1 / 0.9e1)*_t2039 + (0.8e1 / 0.27e2)*_t2353);
  const double _t2514 = _t446*_t826;
  const double _t2515 = _t447*_t452;
  const double _t2517 = (0.3e1 / 0.2e1)*_t2512 + (0.3e1 / 0.2e1)*_t2513;
  const double _t2527 = 0.2e1*_t178;
  const double _t2528 = 0.2e1*_t176;
  const double _t2529 = _t1213*_t122;
  const double _t2530 = _t120*_t191;
  const double _t2531 = _t120*_t169;
  const double _t2532 = _t1215*_t201;
  const double _t2533 = 1.0600000000000001*_t2532;
  const double _t2535 = 0.19125*gaa;
  const double _t2536 = _t2535*_t610;
  const double _t2537 = 0.28687499999999999*gaa;
  const double _t2547 = (0.1e1 / 0.288e3)*_t222;
  const double _t2549 = (0.1e1 / 0.192e3)*_t64;
  const double _t2556 = _t541*gaa;
  const double _t2564 = -_t820;
  const double _t2596 = _t1283 + _t549;
  const double _t2597 = _t1237*_t1279;
  const double _t2598 = (0.10e2 / 0.3e1)*_t173;
  const double _t2599 = 0.2e1*_t585;
  const double _t2600 = 0.2e1*_t185;
  const double _t2601 = _t1279*_t201;
  const double _t2602 = _t1288*_t1413;
  const double _t2603 = _t1282*ta;
  const double _t2604 = -_t2603*_t556 - _t559;
  const double _t2605 = _t1286*_t2604;
  const double _t2606 = _t121*_t554;
  const double _t2607 = _t1287*_t2606;
  const double _t2608 = _t1282*_t1596;
  const double _t2609 = -_t562 + _t564*_t583;
  const double _t2610 = 1.0600000000000001*_t890;
  const double _t2611 = -_t173*_t587;
  const double _t2612 = _t2611 + _t572;
  const double _t2613 = _t1282*_t2612;
  const double _t2614 = 1.0600000000000001*_t577*gaa;
  const double _t2615 = _t2603*_t599;
  const double _t2624 = _t1298*gbb;
  const double _t2625 = _t226*_t2549;
  const double _t2633 = _t539*gbb;
  const double _t2640 = _t23 + _t29;
  const double _t2652 = _t120*_t384;
  const double _t2653 = _t1215*_t2006;
  const double _t2659 = _t1221*_t393;
  const double _t2686 = -_t1182;
  const double _t2691 = _t1375 + _t893;
  const double _t2692 = _t382 - _t891;
  const double _t2693 = _t122*_t1373;
  const double _t2694 = _t1288*_t1434;
  const double _t2695 = _t1374*ta;
  const double _t2696 = -_t2695*_t556 - _t900;
  const double _t2697 = _t2607*_t2696;
  const double _t2698 = 1.7666666666666668*_t912;
  const double _t2699 = _t2611 + _t573;
  const double _t2700 = _t2614*_t2699;
  const double _t2707 = _t2080*_t64;
  const double _t2752 = _t562 + _t564*_t583;
  const double _t2753 = _t2695*_t2699;
  const double _t2754 = 0.19125*gbb;
  const double _t2755 = _t2754*_t927;
  const double _t2756 = 0.28687499999999999*gbb;
  const double _t2770 = 0.19125*_t1402;
  const double _t2771 = _t27*_t526;
  const double _t2772 = _t2771*_t61;
  const double _t2774 = _t113*_t529;
  const double _t2775 = _t113*_t1411;
  const double _t2776 = 25.440000000000001*_t554;
  const double _t2777 = _t113*_t192;
  const double _t2778 = _t123*_t1575;
  const double _t2779 = 16.960000000000001*_t2778;
  const double _t2780 = _t113*_t2779;
  const double _t2782 = _t533*_t81;
  const double _t2783 = _t2782*_t94;
  const double _t2785 = (0.80e2 / 0.3e1)*_t173;
  const double _t2786 = 0.16e2*_t585;
  const double _t2787 = _t185*_t603;
  const double _t2788 = 16.960000000000001*_t197;
  const double _t2789 = _t185*_t201;
  const double _t2790 = _t185*_t197;
  const double _t2791 = _t1404*_t2790;
  const double _t2792 = 8.4800000000000004*_t2791;
  const double _t2793 = 12.720000000000001*_t1286;
  const double _t2794 = _t1412*_t1413;
  const double _t2795 = _t1286*_t2776;
  const double _t2796 = _t117*_t1414;
  const double _t2797 = _t117*_t2779;
  const double _t2798 = 203.52000000000001*_t598;
  const double _t2801 = _t1402*_t526;
  const double _t2802 = 12.720000000000001*_t200;
  const double _t2803 = _t1404*_t1424;
  const double _t2804 = _t113*_t896;
  const double _t2805 = 12.720000000000001*_t554;
  const double _t2806 = _t1430*_t533;
  const double _t2807 = _t122*_t1434;
  const double _t2808 = 0.40e2*_t121 + _t197*(-0.20e2*_t10 - 0.24e2*_t184);
  const double _t2809 = _t117*_t2807;
  const double _t2810 = _t2696*_t2797;
  const double _t2811 = _t2457*_t2699;
  const double _t2814 = 1.0600000000000001*_t1433;
  const double _t2815 = _t1376*_t2776;
  const double _t2816 = _t1237*_t1440;
  const double _t2832 = _t1460*_t310;
  const double _t2872 = -0.88333333333333341*_t10;
  const double _t2873 = _t178*(_t1372 + _t173*_t584);
  const double _t2874 = 16.960000000000001*_t919;
  const double _t2875 = 28.266666666666669*_t111*_t50*ta - _t1282*_t2874 - _t196*_t2788;
  const double _t2876 = _t120*_t1288;
  const double _t2902 = (_t114 * _t114 * POW_1_3(_t114));
  const double _t2903 = _t1548*_t95;
  const double _t2915 = _t1527*_t262;
  const double _t2916 = (_t110 * _t110 * POW_1_3(_t110))*_t376;
  const double _t2939 = 28.266666666666669*_t115*_t88*tb - _t1374*_t2874 - _t2788*_t899;
  const double _t2955 = _t188*(_t1372 + _t173*_t583);
  const double _t2957 = _t1411*_t1534;
  const double _t2958 = _t1535*_t2776;
  const double _t2959 = _t1535*_t201;
  const double _t2961 = 45.226666666666667*_t111*_t180*gaa - 16.960000000000001*_t1283 - 16.960000000000001*_t548;
  const double _t2963 = _t117*_t2532;
  const double _t2967 = _t122*_t201;
  const double _t2968 = (0.40e2 / 0.3e1)*na - 0.40e2 / 0.3e1*nb;
  const double _t2969 = _t193*(-_t1432 + _t173*_t2968);
  const double _t2970 = _t113*_t1288;
  const double _t2971 = _t122*_t2970;
  const double _t2972 = _t122*_t1547;
  const double _t2973 = _t1511*_t2972;
  const double _t2974 = 16.960000000000001*_t1549;
  const double _t2976 = _t117*_t201;
  const double _t2977 = 16.960000000000001*_t122*_t1374;
  const double _t2978 = 45.226666666666667*_t115*_t378*gbb - 16.960000000000001*_t1375 - 16.960000000000001*_t892;
  const double _t2981 = _t197*(-_t1432 - _t173*_t2968);
  const double _t2982 = _t1439*_t1555;
  const double _t2983 = 203.52000000000001*_t554;
  const double _t2984 = _t2982*_t2983;
  const double _t2985 = 407.04000000000002*_t2982;
  const double _t2986 = _t2778*_t2985;
  const double _t2987 = _t1551*_t1553;
  const double _t2988 = _t1404*_t2982;
  const double _t2989 = 203.52000000000001*_t2988;
  const double _t2992 = -169.60000000000002*_t10;
  const double _t2993 = _t113*_t2983;
  const double _t2994 = 6512.6400000000003*_t919;
  const double _t2995 = 6512.6400000000003*_t197;
  const double _t2996 = _t2778*(10854.400000000001*_t111*_t50*ta - _t1282*_t2994 - _t196*_t2995);
  const double _t2997 = _t113*_t117;
  const double _t3000 = _t1404*_t1563;
  const double _t3001 = _t1511*_t1563;
  const double _t3002 = _t2983*_t3001;
  const double _t3003 = _t1559*_t1561;
  const double _t3004 = _t1511*_t3000;
  const double _t3006 = _t2778*(10854.400000000001*_t115*_t88*tb - _t1374*_t2994 - _t2995*_t899);
  const double _t3012 = 3.1800000000000002*_t119;
  const double _t3014 = _t1215*_t3012;
  const double _t3050 = _t125*_t4;
  const double _t3058 = _t1529*_t4;
  const double _t3063 = 3.1800000000000002*_t122*_t1284;
  const double _t3064 = pow(_t110, 0.5e1);
  const double _t3069 = 8.4800000000000004 - 8.4800000000000004*_t38;
  const double _t3073 = 16.960000000000001*_t2963;
  const double _t3076 = 16.960000000000001*_t2971;
  const double _t3077 = _t4*_t531;
  const double _t3079 = pow(_t114, 0.5e1);
  const double _t3082 = 203.52000000000001*_t3004;
  const double _t3083 = 6512.6400000000003*_t2778;
  double _hc0[10];
  f_pw(p, _t1*_t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[10];
  f_pw(p, _t19*_t21, 0.1e1, _hc2);
  double _hc3[10];
  f_pw(p, _t21*_t26, -0.1e1, _hc3);
  const double _t43 = xc_expm1(-_hc2[0]*_t42);
  const double _t44 = (0.1e1 / (_t43));
  const double _t57 = _hc1[0]*_t40*_t56;
  const double _t58 = _t55*_t57;
  const double _t59 = _t44*_t58;
  const double _t60 = _t54*_t59;
  const double _t68 = _t53*gaa + _t60*_t67;
  const double _t69 = _hc1[0]*_t41;
  const double _t70 = _t68*_t69;
  const double _t71 = _t44*_t70 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t70*_t72;
  const double _t77 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_t76*xc_log1p(_t73);
  const double _t78 = my_piecewise3(_t31, 0, _t32*_t77);
  const double _t79 = _t28*_t78;
  const double _t86 = xc_expm1(-_hc3[0]*_t42);
  const double _t87 = (0.1e1 / (_t86));
  const double _t92 = _t58*_t87;
  const double _t93 = _t64*_t92;
  const double _t100 = _t91*gbb + _t93*_t99;
  const double _t101 = _t100*_t69;
  const double _t102 = _t101*_t87 + 0.1e1;
  const double _t103 = (0.1e1 / (_t102));
  const double _t104 = _t101*_t103;
  const double _t105 = (0.1e1 / 0.2e1)*_hc3[0] + (0.1e1 / 0.2e1)*_t76*xc_log1p(_t104);
  const double _t106 = my_piecewise3(_t84, 0, _t105*_t85);
  const double _t107 = _t106*_t82;
  const double _t141 = _t140*_t57;
  const double _t146 = xc_expm1(-_hc0[0]*_t145);
  const double _t147 = (0.1e1 / (_t146));
  const double _t151 = _t147*_t150;
  const double _t152 = _t142*_t151;
  const double _t153 = (0.1e1 / 0.768e3)*_t152;
  const double _t154 = _t141*_t153;
  const double _t155 = _t126*_t139 + _t154;
  const double _t156 = _t147*_t155;
  const double _t157 = _t156*_t69 + 0.1e1;
  const double _t158 = (0.1e1 / (_t157));
  const double _t159 = _t158*_t69;
  const double _t160 = _t155*_t159;
  const double _t161 = xc_log1p(_t160);
  const double _t163 = _t161*_t162;
  const double _t164 = _hc0[0] + _t163;
  const double _t165 = _t107*_t108*_t81 - _t125*_t164 + _t27*_t79*_t80;
  const double _t167 = _t166*_t79;
  const double _t204 = _t164*_t203;
  const double _t215 = _hc3[4]*_t214;
  const double _t224 = _t92*_t98;
  const double _t228 = _t93*_t94;
  const double _t229 = (0.1e1 / 0.768e3)*_t228;
  const double _t231 = (0.1e1 / (_t86 * _t86));
  const double _t232 = _t86 + 0.1e1;
  const double _t233 = _t215*_t232;
  const double _t234 = _t231*_t233;
  const double _t239 = _hc1[0]*_t238;
  const double _t240 = _t235*_t239;
  const double _t241 = _t234*_t240;
  const double _t242 = _t218*gbb - _t221*gbb + _t223*_t224 - _t227*_t229 + _t230*_t241;
  const double _t243 = _t242*_t69;
  const double _t244 = _t103*_t243;
  const double _t247 = _hc1[0]*_t246;
  const double _t248 = _t100*_t231;
  const double _t249 = _t247*_t248;
  const double _t250 = _t233*_t249;
  const double _t251 = _t243*_t87;
  const double _t252 = -_t250 - _t251;
  const double _t253 = (0.1e1 / (_t102 * _t102));
  const double _t254 = _t101*_t253;
  const double _t255 = _t252*_t254;
  const double _t256 = _t244 + _t255;
  const double _t257 = _t104 + 0.1e1;
  const double _t258 = _t76/_t257;
  const double _t259 = _t215 + _t256*_t258;
  const double _t261 = my_piecewise3(_t84, 0, _t105*_t206 + _t259*_t260);
  const double _t274 = _hc2[4]*_t273;
  const double _t278 = _t59*_t61;
  const double _t288 = (0.1e1 / 0.768e3)*_t60;
  const double _t289 = _t288*_t61;
  const double _t290 = _t43 + 0.1e1;
  const double _t291 = (0.1e1 / (_t43 * _t43));
  const double _t292 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t61*_t62*_t63 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t56*_t6*_t61*_t62 + (0.1e1 / 0.288e3)*_t129*_t2*_t45*_t46*_t50*_t51*gaa - _t277*gaa - _t278*_t281 - _t284*gaa - _t287*_t289;
  const double _t293 = _t292*_t69;
  const double _t294 = _t293*_t72;
  const double _t295 = _t274*_t290;
  const double _t296 = _hc1[0]*_t68;
  const double _t297 = _t291*_t296;
  const double _t298 = _t246*_t295*_t297;
  const double _t299 = _t293*_t44;
  const double _t300 = -_t298 - _t299;
  const double _t301 = (0.1e1 / (_t71 * _t71));
  const double _t302 = _t301*_t70;
  const double _t303 = _t300*_t302;
  const double _t304 = _t294 + _t303;
  const double _t305 = _t73 + 0.1e1;
  const double _t306 = _t76/_t305;
  const double _t307 = _t274 + _t304*_t306;
  const double _t309 = my_piecewise3(_t31, 0, _t266*_t77 + _t307*_t308);
  const double _t325 = (0.1e1 / (_t146 * _t146));
  const double _t326 = _t146 + 0.1e1;
  const double _t329 = -_hc0[4]*_t328;
  const double _t332 = _hc0[1]*_t331 + _t329;
  const double _t336 = _hc0[0]*_t335;
  const double _t337 = _t334*_t336;
  const double _t338 = -_t145*_t332 - _t337;
  const double _t339 = _t326*_t338;
  const double _t340 = _t325*_t339;
  const double _t341 = _t141*_t340;
  const double _t342 = _t324*_t341;
  const double _t347 = _t346*_t57;
  const double _t348 = _t151*_t347;
  const double _t349 = (0.7e1 / 0.1152e4)*_t348;
  const double _t350 = _t140*_t349;
  const double _t351 = _t126*_t345 + _t350;
  const double _t352 = (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t321*_t322*_t40*_t56 + (0.1e1 / 0.48e2)*_t126*_t127*_t135*_t144*_t2*_t320 - _t342 - _t351;
  const double _t353 = _t159*_t352;
  const double _t354 = (0.1e1 / (_t157 * _t157));
  const double _t355 = _t354*_t69;
  const double _t356 = _t155*_t69;
  const double _t357 = _t340*_t356;
  const double _t358 = _t147*_t69;
  const double _t359 = _t352*_t358;
  const double _t360 = _t357 - _t359;
  const double _t361 = _t155*_t360;
  const double _t362 = _t355*_t361;
  const double _t363 = _t353 + _t362;
  const double _t364 = _t160 + 0.1e1;
  const double _t365 = (0.1e1 / (_t364));
  const double _t366 = _t162*_t365;
  const double _t368 = _t161*_t367;
  const double _t369 = _t333*_t368;
  const double _t370 = _t332 + _t363*_t366 + _t369;
  const double _t371 = _t125*_t370;
  const double _t372 = _t167*_t168 + _t204 - _t261*_t263 - _t309*_t311 + _t371;
  const double _t374 = _t107*_t373;
  const double _t391 = _t164*_t390;
  const double _t395 = _hc2[4]*_t394;
  const double _t399 = _t60*_t62;
  const double _t400 = _t399*_t61;
  const double _t402 = _t291*_t54;
  const double _t403 = _t402*_t67;
  const double _t404 = _t290*_t395;
  const double _t405 = _t235*_t404;
  const double _t406 = _t239*_t405;
  const double _t407 = _t223*_t400 - _t289*_t401 + _t396*gaa - _t398*gaa + _t403*_t406;
  const double _t408 = _t407*_t69;
  const double _t409 = _t408*_t72;
  const double _t410 = _t290*_t297;
  const double _t411 = _t246*_t410;
  const double _t412 = _t395*_t411;
  const double _t413 = _t408*_t44;
  const double _t414 = -_t412 - _t413;
  const double _t415 = _t302*_t414;
  const double _t416 = _t409 + _t415;
  const double _t417 = _t306*_t416 + _t395;
  const double _t418 = my_piecewise3(_t31, 0, _t308*_t417 + _t392*_t77);
  const double _t423 = _hc3[4]*_t422;
  const double _t428 = _t427*_t93;
  const double _t432 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t63*_t94*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[0]*_t1*_t40*_t55*_t56*_t6*_t87*_t94*_t95*_t96 + (0.1e1 / 0.288e3)*_t129*_t2*_t45*_t46*_t88*_t89*gbb - _t229*_t431 - _t425*gbb - _t428*_t429 - _t430*gbb;
  const double _t433 = _t432*_t69;
  const double _t434 = _t103*_t433;
  const double _t435 = _t232*_t249;
  const double _t436 = _t423*_t435;
  const double _t437 = _t433*_t87;
  const double _t438 = -_t436 - _t437;
  const double _t439 = _t254*_t438;
  const double _t440 = _t434 + _t439;
  const double _t441 = _t258*_t440 + _t423;
  const double _t442 = my_piecewise3(_t84, 0, _t105*_t419 + _t260*_t441);
  const double _t449 = _hc0[1]*_t448 + _t329;
  const double _t450 = _t145*_t449;
  const double _t453 = _t336*_t452;
  const double _t454 = -_t450 - _t453;
  const double _t455 = _t325*_t326;
  const double _t456 = _t454*_t455;
  const double _t457 = _t141*_t324;
  const double _t458 = _t456*_t457;
  const double _t459 = (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t321*_t40*_t447*_t56 + (0.1e1 / 0.48e2)*_t126*_t127*_t135*_t144*_t2*_t446 - _t351 - _t458;
  const double _t460 = _t159*_t459;
  const double _t461 = _t356*_t454;
  const double _t462 = _t455*_t461;
  const double _t463 = _t358*_t459;
  const double _t464 = _t462 - _t463;
  const double _t465 = _t155*_t355;
  const double _t466 = _t464*_t465;
  const double _t467 = _t460 + _t466;
  const double _t468 = _t368*_t451;
  const double _t469 = _t366*_t467 + _t449 + _t468;
  const double _t470 = _t125*_t469;
  const double _t471 = -_t263*_t442 - _t311*_t418 + _t374*_t375 + _t391 + _t470;
  const double _t473 = _t472*_t79;
  const double _t474 = _t473*gaa;
  const double _t477 = _t288*_t476 + _t53;
  const double _t478 = _t301*_t68;
  const double _t479 = ((_hc1[0]) * (_hc1[0]));
  const double _t480 = _t245*_t479;
  const double _t481 = _t44*_t480;
  const double _t482 = _t477*_t481;
  const double _t483 = _t478*_t482;
  const double _t484 = -_hc1[0]*_t37*_t40*_t477*_t72 + _t483;
  const double _t485 = -_t484;
  const double _t486 = _t306*_t485;
  const double _t487 = my_piecewise3(_t31, 0, _t308*_t486);
  const double _t488 = _t310*_t487;
  const double _t489 = _t488*_t80;
  const double _t491 = _t153*_t57;
  const double _t492 = _t139 + _t490*_t491;
  const double _t493 = -_hc1[0]*_t158*_t37*_t40*_t492;
  const double _t494 = _t354*_t480;
  const double _t495 = _t156*_t494;
  const double _t496 = _t492*_t495;
  const double _t497 = _t493 + _t496;
  const double _t498 = -_t497;
  const double _t499 = -_t125*_t143*_t365*_t39*_t498*_t74;
  const double _t503 = (0.1e1 / 0.24e2)*_t138 + _t491*_t502;
  const double _t504 = -_hc1[0]*_t158*_t37*_t40*_t503;
  const double _t505 = _t495*_t503;
  const double _t506 = _t504 + _t505;
  const double _t507 = -_t506;
  const double _t508 = _t366*_t507;
  const double _t509 = _t125*_t508;
  const double _t511 = _t107*_t510;
  const double _t512 = _t511*gbb;
  const double _t514 = _t93*gbb;
  const double _t515 = _t513*_t514 + _t91;
  const double _t516 = _t100*_t253;
  const double _t517 = _t480*_t87;
  const double _t518 = _t515*_t517;
  const double _t519 = _t516*_t518;
  const double _t520 = -_hc1[0]*_t103*_t37*_t40*_t515 + _t519;
  const double _t521 = -_t520;
  const double _t522 = _t258*_t521;
  const double _t523 = my_piecewise3(_t84, 0, _t260*_t522);
  const double _t524 = _t262*_t523;
  const double _t525 = _t108*_t524;
  const double _t527 = _t526*_t78;
  const double _t532 = -_t164*_t531 + _t527*_t528;
  const double _t534 = _t106*_t533;
  const double _t537 = _t534*_t535 + _t536*(-8.4800000000000004*_hc0[0] - 8.4800000000000004*_t163);
  const double _t538 = 0.095625000000000002*_t167;
  const double _t540 = _t261*_t539;
  const double _t542 = _t309*_t541;
  const double _t545 = _t544*_t79;
  const double _t608 = _t164*_t607;
  const double _t609 = 0.095625000000000002*_t309;
  const double _t612 = _t203*_t370;
  const double _t617 = _hc3[7]*_t616;
  const double _t628 = _hc3[4]*_t627;
  const double _t629 = -_t256;
  const double _t630 = _t76/(_t257 * _t257);
  const double _t631 = _t256*_t630;
  const double _t632 = _t252*_t253;
  const double _t633 = 0.2e1*_t243;
  const double _t634 = (0.1e1 / (_t102 * _t102 * _t102));
  const double _t635 = _t101*_t634;
  const double _t636 = -0.2e1*_t250 - 0.2e1*_t251;
  const double _t637 = _t252*_t636;
  const double _t645 = _t92*_t94;
  const double _t646 = _t227*_t645;
  const double _t647 = _t226*_t229;
  const double _t649 = ((_hc3[4]) * (_hc3[4]));
  const double _t652 = (0.1e1 / (_t86 * _t86 * _t86));
  const double _t653 = (_t232 * _t232);
  const double _t654 = _t231*_t232;
  const double _t655 = _t230*_t654;
  const double _t657 = _hc1[0]*_t651*_t656;
  const double _t658 = _t649*_t657;
  const double _t659 = _t616*_t658;
  const double _t661 = _t241*_t94;
  const double _t662 = _t227*_t661;
  const double _t668 = _t224*_t667 + _t665*gbb;
  const double _t669 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t6*_t94*_t95*_t96 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t627*_t63*_t94*_t95*_t96 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t231*_t232*_t235*_t236*_t237*_t616*_t63*_t94*_t95*_t96 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t40*_t55*_t56*_t63*_t638*_t643*_t87*_t94*_t95 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t616*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t94*_t95*_t96 + (0.1e1 / 0.48e2)*_t2*_t225*_t45*_t46*_t5*_t638*_t88*gbb - _t622*_t647 - _t639*gbb - _t642*gbb - _t644*_t646 - _t655*_t659 - _t660*_t662 - _t668;
  const double _t670 = _t103*_t69;
  const double _t671 = _t435*_t617;
  const double _t676 = _hc1[0]*_t675;
  const double _t677 = _t649*_t676;
  const double _t678 = _t616*_t677;
  const double _t679 = _t652*_t653;
  const double _t680 = _t678*_t679;
  const double _t681 = 0.2e1*_t100;
  const double _t682 = _t435*_t628;
  const double _t683 = _t231*_t247;
  const double _t684 = _t233*_t683;
  const double _t685 = _t242*_t684;
  const double _t686 = _t69*_t87;
  const double _t687 = _t669*_t686;
  const double _t688 = _hc1[0]*_t100*_t231*_t232*_t616*_t649*_t650*_t672*_t673 - _t671 - _t680*_t681 - _t682 - 0.2e1*_t685 - _t687;
  const double _t689 = _t254*_t688 + _t632*_t633 + _t635*_t637 + _t669*_t670;
  const double _t690 = _t258*_t689 + _t617 + _t628 + _t629*_t631;
  const double _t691 = my_piecewise3(_t84, 0, _t105*_t615 + _t206*_t259 + _t260*_t690);
  const double _t696 = _hc2[7]*_t695;
  const double _t705 = _hc2[4]*_t704;
  const double _t706 = -_t304;
  const double _t707 = _t76/(_t305 * _t305);
  const double _t708 = _t304*_t707;
  const double _t709 = _t300*_t301;
  const double _t710 = 0.2e1*_t293;
  const double _t711 = (0.1e1 / (_t71 * _t71 * _t71));
  const double _t712 = _t70*_t711;
  const double _t713 = -0.2e1*_t298 - 0.2e1*_t299;
  const double _t714 = _t300*_t713;
  const double _t723 = _t278*_t279;
  const double _t724 = _t62*_t723;
  const double _t726 = _t60*_t61;
  const double _t728 = _t726*_t727;
  const double _t729 = _t286*_t289;
  const double _t730 = ((_hc2[4]) * (_hc2[4]));
  const double _t731 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t732 = (_t290 * _t290);
  const double _t733 = _t235*_t295;
  const double _t734 = _t239*_t733;
  const double _t735 = _t61*_t734;
  const double _t737 = _t291*_t736;
  const double _t738 = _t290*_t403;
  const double _t739 = _t695*_t730;
  const double _t740 = _t657*_t739;
  const double _t741 = (0.1e1 / 0.384e3)*_t402;
  const double _t742 = _t735*_t741;
  const double _t744 = _t400*_t667 + _t743*gaa;
  const double _t745 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t6*_t61*_t62 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t61*_t62*_t63*_t704 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t61*_t62*_t63*_t695 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t272*_t279*_t285*_t40*_t44*_t55*_t56*_t61*_t63 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t56*_t61*_t63*_t717*_t725 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t40*_t44*_t55*_t56*_t61*_t62*_t63*_t721 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t54*_t61*_t62*_t63*_t648*_t650*_t651*_t695*_t730*_t731*_t732 + (0.1e1 / 0.18e2)*_t180*_t2*_t272*_t45*_t46*_t5*_t62*gaa + (0.1e1 / 0.48e2)*_t2*_t285*_t45*_t46*_t5*_t50*_t717*gaa + (0.11e2 / 0.108e3)*_t2*_t45*_t46*_t5*_t51*_t580*gaa - _t287*_t742 - _t644*_t728 - _t703*_t729 - _t716*gaa - _t718*gaa - _t720*gaa - _t722*_t724 - _t735*_t737 - _t738*_t740 - _t744;
  const double _t746 = _t69*_t72;
  const double _t747 = _t411*_t696;
  const double _t748 = _t731*_t732;
  const double _t749 = _t296*_t675*_t748;
  const double _t750 = 0.2e1*_t749;
  const double _t751 = _t411*_t705;
  const double _t752 = _t247*_t291;
  const double _t753 = _t292*_t752;
  const double _t754 = _t295*_t753;
  const double _t755 = _t44*_t69;
  const double _t756 = _t745*_t755;
  const double _t757 = _hc1[0]*_t290*_t291*_t650*_t672*_t673*_t68*_t695*_t730 - _t739*_t750 - _t747 - _t751 - 0.2e1*_t754 - _t756;
  const double _t758 = _t302*_t757 + _t709*_t710 + _t712*_t714 + _t745*_t746;
  const double _t759 = _t306*_t758 + _t696 + _t705 + _t706*_t708;
  const double _t760 = my_piecewise3(_t31, 0, _t266*_t307 + _t308*_t759 + _t694*_t77);
  const double _t761 = _t355*_t360;
  const double _t762 = 0.2e1*_t761;
  const double _t763 = (0.1e1 / (_t157 * _t157 * _t157));
  const double _t764 = 0.2e1*_t357;
  const double _t765 = -0.2e1*_t359 + _t764;
  const double _t766 = _t763*_t765;
  const double _t767 = _t361*_t69;
  const double _t768 = _hc0[4]*_t1;
  const double _t769 = _t624*_t768;
  const double _t775 = -_hc0[7]*_t328;
  const double _t776 = _hc0[5]*_t331 + _t775;
  const double _t777 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t778 = -_t327*_t777;
  const double _t779 = _hc0[2]*_t331 + _t778;
  const double _t780 = _hc0[1]*_t774 - _t328*_t776 + _t331*_t779 + _t769;
  const double _t781 = _t145*_t780;
  const double _t782 = _t332*_t335;
  const double _t783 = _t334*_t782;
  const double _t792 = _t336*_t791;
  const double _t794 = _hc0[0]*_t793;
  const double _t796 = _t794*_t795;
  const double _t797 = _t792 + _t796;
  const double _t798 = -_t781 - 0.2e1*_t783 - _t797;
  const double _t799 = _t455*_t457;
  const double _t800 = (0.7e1 / 0.576e3)*_t347;
  const double _t801 = _t150*_t340;
  const double _t802 = _t140*_t801;
  const double _t803 = _t800*_t802;
  const double _t807 = _t341*_t806;
  const double _t808 = _t805*_t807;
  const double _t812 = _t141*_t151;
  const double _t815 = _t812*_t814;
  const double _t816 = _t126*_t811 + _t815;
  const double _t831 = _t147*_t149;
  const double _t832 = _t321*_t831;
  const double _t833 = _t322*_t832;
  const double _t834 = _t140*_t833;
  const double _t837 = _t141*_t836;
  const double _t838 = _t832*_t837;
  const double _t839 = (_t338 * _t338);
  const double _t840 = _t799*_t839;
  const double _t841 = (_t326 * _t326);
  const double _t842 = (0.1e1 / (_t146 * _t146 * _t146));
  const double _t843 = _t841*_t842;
  const double _t844 = _t839*_t843;
  const double _t846 = _t141*_t845;
  const double _t847 = _t844*_t846;
  const double _t848 = _t831*_t837;
  const double _t853 = -_t126*_t820 + _t126*_t825 - _t800*_t834 + _t826*_t830 + _t835*_t838 - _t840 + _t847 + _t848*_t852;
  const double _t854 = -_t798*_t799 + _t803 - _t808 + _t816 + _t853;
  const double _t855 = _t358*_t854;
  const double _t856 = _t356*_t455;
  const double _t857 = _t798*_t856;
  const double _t858 = _t340*_t69;
  const double _t859 = _t352*_t858;
  const double _t860 = 0.2e1*_t859;
  const double _t863 = _t138*(_t861 + _t862 + (0.1e1 / 0.24e2)*gab) + _t154;
  const double _t864 = _t455*_t69;
  const double _t865 = _t863*_t864;
  const double _t866 = _t839*_t865;
  const double _t867 = _t69*_t863;
  const double _t868 = _t839*_t867;
  const double _t869 = 0.2e1*_t843;
  const double _t870 = _t868*_t869;
  const double _t871 = _t866 - _t870;
  const double _t872 = -_t855 + _t857 + _t860 + _t871;
  const double _t873 = _t159*_t854 + _t352*_t762 + _t465*_t872 + _t766*_t767;
  const double _t874 = -_t363;
  const double _t875 = (0.1e1 / (_t364 * _t364));
  const double _t876 = _t162*_t875;
  const double _t877 = _t363*_t876;
  const double _t878 = _t365*_t367;
  const double _t879 = _t333*_t878;
  const double _t880 = 0.2e1*_t363;
  const double _t881 = _t368*_t790;
  const double _t882 = _t161*_t75;
  const double _t883 = _t132*_t882;
  const double _t884 = _t333*_t883;
  const double _t885 = _t319*_t884;
  const double _t886 = _t881 + _t885;
  const double _t887 = _t366*_t873 + _t780 + _t874*_t877 + _t879*_t880 + _t886;
  const double _t888 = _t125*_t887;
  const double _t889 = -_t263*_t691 - _t311*_t760 - _t543*_t545 + _t608 + _t609*_t611 + 0.2e1*_t612 + _t888;
  const double _t925 = _t164*_t924;
  const double _t929 = _t370*_t390;
  const double _t930 = _t203*_t469;
  const double _t932 = (0.1e1 / 0.2e1)*_t417;
  const double _t934 = _hc2[7]*_t273;
  const double _t935 = _t394*_t934;
  const double _t938 = _hc2[4]*_t937;
  const double _t939 = -_t416;
  const double _t940 = _t301*_t414;
  const double _t941 = -0.2e1*_t412 - 0.2e1*_t413;
  const double _t942 = _t712*_t941;
  const double _t951 = _t285*_t726;
  const double _t952 = _t393*_t951;
  const double _t953 = _t406*_t61;
  const double _t954 = _t291*_t953;
  const double _t956 = _t954*_t955;
  const double _t957 = _t291*_t735;
  const double _t959 = _t273*_t730;
  const double _t960 = _t394*_t959;
  const double _t961 = _t657*_t960;
  const double _t962 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t6*_t61*_t62 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t394*_t54*_t6*_t61*_t62 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t61*_t62*_t63*_t937 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t394*_t54*_t61*_t62*_t63 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t272*_t393*_t40*_t44*_t54*_t55*_t56*_t61*_t63*_t725 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t273*_t394*_t54*_t61*_t62*_t63*_t648*_t650*_t651*_t730*_t731*_t732 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t279*_t285*_t393*_t40*_t44*_t55*_t56*_t61*_t63 + (0.1e1 / 0.36e2)*_t180*_t2*_t393*_t45*_t46*_t5*_t62*gaa + (0.1e1 / 0.48e2)*_t2*_t272*_t285*_t393*_t45*_t46*_t5*_t50*gaa - _t281*_t954 - _t287*_t956 - _t724*_t949 - _t728*_t950 - _t729*_t936 - _t738*_t961 - _t744 - _t943*gaa - _t944*gaa - _t947*gaa - _t948*gaa - _t950*_t952 - _t957*_t958;
  const double _t963 = _t411*_t935;
  const double _t964 = _t411*_t938;
  const double _t965 = _t295*_t752;
  const double _t966 = _t407*_t965;
  const double _t967 = _t404*_t753;
  const double _t968 = _t755*_t962;
  const double _t969 = _hc1[0]*_t273*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t730 - _t750*_t960 - _t963 - _t964 - _t966 - _t967 - _t968;
  const double _t970 = _t293*_t940 + _t300*_t942 + _t302*_t969 + _t408*_t709 + _t746*_t962;
  const double _t971 = _t306*_t970 + _t708*_t939 + _t935 + _t938;
  const double _t972 = my_piecewise3(_t31, 0, _t266*_t932 + _t307*_t933 + _t308*_t971 + _t77*_t931);
  const double _t975 = (0.1e1 / 0.2e1)*_t441;
  const double _t976 = _hc3[7]*_t214;
  const double _t977 = _t422*_t976;
  const double _t981 = _hc3[4]*_t980;
  const double _t982 = -_t440;
  const double _t983 = _t253*_t438;
  const double _t984 = -0.2e1*_t436 - 0.2e1*_t437;
  const double _t985 = _t635*_t984;
  const double _t992 = _t427*_t645;
  const double _t993 = _t431*_t645;
  const double _t996 = _t64*_t661;
  const double _t998 = _t423*_t654;
  const double _t999 = _t240*_t998;
  const double _t1000 = _t94*_t999;
  const double _t1001 = _t1000*_t64;
  const double _t1002 = (0.1e1 / 0.768e3)*_t1001;
  const double _t1003 = _t214*_t658;
  const double _t1004 = _t1003*_t422;
  const double _t1005 = (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t6*_t94*_t95*_t96 + (0.1e1 / 0.2304e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t6*_t94*_t95*_t96 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t63*_t94*_t95*_t96*_t980 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t422*_t63*_t94*_t95*_t96 + (0.1e1 / 0.144e3)*_hc1[0]*_t1*_t208*_t225*_t40*_t426*_t55*_t56*_t63*_t87*_t94 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t208*_t40*_t421*_t55*_t56*_t63*_t643*_t87*_t94*_t95 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t214*_t422*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t94*_t95*_t96 - _t1002*_t227 - _t1004*_t655 + (0.1e1 / 0.48e2)*_t2*_t208*_t225*_t421*_t45*_t46*_t5*_t88*gbb + (0.1e1 / 0.36e2)*_t2*_t208*_t378*_t45*_t46*_t5*_t96*gbb - _t241*_t995 - _t646*_t950 - _t647*_t979 - _t668 - _t949*_t992 - _t950*_t993 - _t987*gbb - _t988*gbb - _t989*gbb - _t991*gbb - _t996*_t997;
  const double _t1006 = _t435*_t977;
  const double _t1007 = _t214*_t677;
  const double _t1008 = _t1007*_t422;
  const double _t1009 = _t679*_t681;
  const double _t1010 = _t435*_t981;
  const double _t1011 = _t232*_t683;
  const double _t1012 = _t1011*_t423;
  const double _t1013 = _t1012*_t242;
  const double _t1014 = _t432*_t684;
  const double _t1015 = _t1005*_t686;
  const double _t1016 = _hc1[0]*_t100*_t214*_t231*_t232*_t422*_t649*_t650*_t672*_t673 - _t1006 - _t1008*_t1009 - _t1010 - _t1013 - _t1014 - _t1015;
  const double _t1017 = _t1005*_t670 + _t1016*_t254 + _t243*_t983 + _t252*_t985 + _t433*_t632;
  const double _t1018 = _t1017*_t258 + _t631*_t982 + _t977 + _t981;
  const double _t1019 = my_piecewise3(_t84, 0, _t1018*_t260 + _t105*_t973 + _t206*_t975 + _t259*_t974);
  const double _t1020 = _t355*_t464;
  const double _t1021 = 0.2e1*_t462;
  const double _t1022 = _t1021 - 0.2e1*_t463;
  const double _t1023 = _t1022*_t763;
  const double _t1024 = _hc0[2]*_t448 + _t778;
  const double _t1025 = _hc0[1]*_t773;
  const double _t1026 = _hc0[5]*_t448 + _t775;
  const double _t1027 = -_t1026*_t328 + _t769;
  const double _t1028 = _t1024*_t331 + _t1025 + _t1027;
  const double _t1029 = _t1028*_t145;
  const double _t1031 = _t1030*_t332;
  const double _t1032 = _t335*_t449;
  const double _t1033 = _t1032*_t334;
  const double _t1040 = _t1039*_t336;
  const double _t1041 = _t447*_t794;
  const double _t1042 = _t1041*_t334;
  const double _t1043 = _t1040 + _t1042;
  const double _t1044 = -_t1029 - _t1031 - _t1033 - _t1043;
  const double _t1045 = (0.7e1 / 0.1152e4)*_t347;
  const double _t1046 = _t150*_t456;
  const double _t1047 = _t1046*_t140;
  const double _t1049 = _t1048*_t837;
  const double _t1050 = _t456*_t837;
  const double _t1051 = _t338*_t454;
  const double _t1052 = _t843*_t846;
  const double _t1061 = _t447*_t832;
  const double _t1062 = _t1061*_t140;
  const double _t1066 = _t1065*_t848;
  const double _t1067 = -_t1045*_t1062 - _t1045*_t834 - _t1054*_t126 - _t1055*_t126 + _t1059*_t126 + _t1060*_t826 + _t1063*_t838 + _t1066*_t322;
  const double _t1068 = -_t1044*_t799 + _t1045*_t1047 + _t1045*_t802 - _t1049*_t340 - _t1050*_t805 + _t1051*_t1052 + _t1067 - _t342*_t454 + _t816;
  const double _t1069 = _t338*_t869;
  const double _t1070 = _t1069*_t461;
  const double _t1071 = _t1044*_t856;
  const double _t1072 = _t454*_t864;
  const double _t1073 = _t1072*_t352;
  const double _t1074 = _t459*_t858;
  const double _t1075 = _t1068*_t358;
  const double _t1076 = -_t1070 + _t1071 + _t1073 + _t1074 - _t1075 + _t357*_t454;
  const double _t1077 = _t1020*_t352 + _t1023*_t767 + _t1068*_t159 + _t1076*_t465 + _t459*_t761;
  const double _t1078 = _t451*_t878;
  const double _t1079 = -_t467;
  const double _t1080 = _t1038*_t368;
  const double _t1081 = _t445*_t884;
  const double _t1082 = _t1080 + _t1081;
  const double _t1083 = _t1028 + _t1077*_t366 + _t1078*_t363 + _t1079*_t877 + _t1082 + _t467*_t879;
  const double _t1084 = _t1083*_t125;
  const double _t1085 = 0.095625000000000002*_t374;
  const double _t1086 = _t418*_t541;
  const double _t1087 = _t442*_t539;
  const double _t1090 = _t107*_t1089;
  const double _t1109 = _t1108*_t164;
  const double _t1111 = 0.095625000000000002*_t442;
  const double _t1115 = _hc2[7]*_t1114;
  const double _t1119 = _hc2[4]*_t1118;
  const double _t1120 = _t416*_t707;
  const double _t1121 = 0.2e1*_t408;
  const double _t1125 = _t1114*_t730;
  const double _t1126 = _t1125*_t657;
  const double _t1127 = _t741*_t953;
  const double _t1128 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[4]*_t1*_t1118*_t235*_t236*_t237*_t290*_t291*_t54*_t61*_t62*_t63 + (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t394*_t54*_t6*_t61*_t62 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc2[7]*_t1*_t1114*_t235*_t236*_t237*_t290*_t291*_t54*_t61*_t62*_t63 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t1114*_t54*_t61*_t62*_t63*_t648*_t650*_t651*_t730*_t731*_t732 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t1122*_t40*_t44*_t54*_t55*_t56*_t61*_t63*_t725 - _t1117*_t729 + (0.1e1 / 0.48e2)*_t1122*_t2*_t285*_t45*_t46*_t5*_t50*gaa - _t1123*gaa - _t1124*gaa - _t1126*_t738 - _t1127*_t401 - _t644*_t952 - _t744;
  const double _t1129 = _t1115*_t411;
  const double _t1130 = _t1119*_t411;
  const double _t1131 = _t404*_t752;
  const double _t1132 = 0.2e1*_t407;
  const double _t1133 = _t1128*_t755;
  const double _t1134 = _hc1[0]*_t1114*_t290*_t291*_t650*_t672*_t673*_t68*_t730 - _t1125*_t750 - _t1129 - _t1130 - _t1131*_t1132 - _t1133;
  const double _t1135 = _t1121*_t940 + _t1128*_t746 + _t1134*_t302 + _t414*_t942;
  const double _t1136 = _t1115 + _t1119 + _t1120*_t939 + _t1135*_t306;
  const double _t1137 = my_piecewise3(_t31, 0, _t1113*_t77 + _t1136*_t308 + _t392*_t417);
  const double _t1140 = _hc3[7]*_t1139;
  const double _t1145 = _hc3[4]*_t1144;
  const double _t1146 = _t440*_t630;
  const double _t1147 = 0.2e1*_t433;
  const double _t1154 = _t1139*_t658;
  const double _t1156 = (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[4]*_t1*_t1144*_t231*_t232*_t235*_t236*_t237*_t63*_t94*_t95*_t96 + (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t6*_t94*_t95*_t96 + (0.1e1 / 0.1536e4)*_hc1[0]*_hc3[7]*_t1*_t1139*_t231*_t232*_t235*_t236*_t237*_t63*_t94*_t95*_t96 + (0.1e1 / 0.768e3)*_hc1[0]*_t1*_t1139*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t94*_t95*_t96 + (0.1e1 / 0.256e3)*_hc1[0]*_t1*_t1149*_t40*_t55*_t56*_t63*_t643*_t87*_t94*_t95 + (0.19e2 / 0.864e3)*_hc1[0]*_t1*_t1152*_t40*_t55*_t56*_t63*_t87*_t94*_t96 + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t225*_t40*_t421*_t426*_t55*_t56*_t63*_t87*_t94 - _t1000*_t1153 - _t1000*_t1155 + (0.11e2 / 0.108e3)*_t1096*_t2*_t45*_t46*_t5*_t89*gbb - _t1143*_t647 - _t1148*gbb + (0.1e1 / 0.48e2)*_t1149*_t2*_t225*_t45*_t46*_t5*_t88*gbb - _t1150*gbb - _t1151*gbb - _t1154*_t655 + (0.1e1 / 0.18e2)*_t2*_t378*_t421*_t45*_t46*_t5*_t96*gbb - _t644*_t993 - _t668 - _t722*_t992;
  const double _t1157 = _t1140*_t435;
  const double _t1158 = _t1139*_t677*_t679;
  const double _t1159 = _t1145*_t435;
  const double _t1160 = _t1012*_t432;
  const double _t1161 = _t1156*_t686;
  const double _t1162 = _hc1[0]*_t100*_t1139*_t231*_t232*_t649*_t650*_t672*_t673 - _t1157 - _t1158*_t681 - _t1159 - 0.2e1*_t1160 - _t1161;
  const double _t1163 = _t1147*_t983 + _t1156*_t670 + _t1162*_t254 + _t438*_t985;
  const double _t1164 = _t1140 + _t1145 + _t1146*_t982 + _t1163*_t258;
  const double _t1165 = my_piecewise3(_t84, 0, _t105*_t1138 + _t1164*_t260 + _t419*_t441);
  const double _t1166 = 0.2e1*_t1020;
  const double _t1167 = _t1023*_t356;
  const double _t1169 = _hc0[1]*_t1168 + _t1024*_t448 + _t1027;
  const double _t1170 = _t1169*_t145;
  const double _t1176 = _t1175*_t336;
  const double _t1177 = _t1041*_t452;
  const double _t1178 = _t1176 + _t1177;
  const double _t1179 = -_t1170 - _t1171*_t449 - _t1178;
  const double _t1180 = _t141*_t806;
  const double _t1181 = _t1048*_t1180;
  const double _t1190 = (_t454 * _t454);
  const double _t1191 = _t1052*_t1190;
  const double _t1192 = -_t1062*_t800 + _t1066*_t447 - _t1182*_t126 + _t1186*_t126 + _t1188*_t826 + _t1189*_t838 - _t1190*_t799 + _t1191;
  const double _t1193 = _t1047*_t800 - _t1179*_t799 - _t1181*_t456 + _t1192 + _t816;
  const double _t1194 = _t1193*_t358;
  const double _t1195 = _t1179*_t856;
  const double _t1196 = 0.2e1*_t459;
  const double _t1197 = _t1190*_t865;
  const double _t1198 = _t867*_t869;
  const double _t1199 = _t1190*_t1198;
  const double _t1200 = _t1197 - _t1199;
  const double _t1201 = _t1072*_t1196 - _t1194 + _t1195 + _t1200;
  const double _t1202 = _t1166*_t459 + _t1167*_t464 + _t1193*_t159 + _t1201*_t465;
  const double _t1203 = _t467*_t876;
  const double _t1204 = 0.2e1*_t1078;
  const double _t1205 = _t1174*_t368;
  const double _t1206 = _t445*_t883;
  const double _t1207 = _t1206*_t451;
  const double _t1208 = _t1205 + _t1207;
  const double _t1209 = _t1079*_t1203 + _t1169 + _t1202*_t366 + _t1204*_t467 + _t1208;
  const double _t1210 = _t1209*_t125;
  const double _t1211 = -_t1088*_t1090 + _t1109 + _t1110*_t1111 + _t1112*_t469 - _t1137*_t311 - _t1165*_t263 + _t1210;
  const double _t1217 = _t1216*_t164;
  const double _t1219 = _t279*_t59;
  const double _t1223 = (0.1e1 / 0.384e3)*_t60;
  const double _t1224 = _t1223*_t64;
  const double _t1225 = (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t62*_t63*gaa + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t56*_t6*_t62*gaa - _t1219*_t1220 - _t1222*_t1224 + (0.1e1 / 0.288e3)*_t129*_t2*_t45*_t46*_t50*_t51 - _t277 - _t284;
  const double _t1226 = _t301*_t482;
  const double _t1227 = _t477*_t965;
  const double _t1228 = _t1225*_t755;
  const double _t1229 = -_t1227 - _t1228;
  const double _t1230 = _t477*_t69;
  const double _t1231 = _t300*_t711;
  const double _t1232 = _t482*_t68;
  const double _t1233 = 0.2e1*_t1232;
  const double _t1234 = _t1225*_t746 - _t1226*_t292 + _t1229*_t302 + _t1230*_t709 - _t1231*_t1233;
  const double _t1235 = _t1234*_t306 + _t484*_t708;
  const double _t1236 = my_piecewise3(_t31, 0, _t1218*_t486 + _t1235*_t308);
  const double _t1240 = _t490*_t57;
  const double _t1241 = _t324*_t340;
  const double _t1242 = _t1240*_t1241;
  const double _t1243 = _t345 + _t349*_t490;
  const double _t1244 = -0.1e1 / 0.768e3*_hc1[0]*_t142*_t147*_t149*_t321*_t322*_t40*_t490*_t56 + _t1243;
  const double _t1245 = -_t1242 - _t1244 + (0.1e1 / 0.48e2)*_t127*_t135*_t144*_t2*_t320;
  const double _t1246 = _t147*_t494;
  const double _t1247 = _t352*_t492;
  const double _t1248 = _t492*_t858;
  const double _t1249 = _t1245*_t358;
  const double _t1250 = _t1248 - _t1249;
  const double _t1251 = 0.2e1*_t156;
  const double _t1252 = _t480*_t763;
  const double _t1253 = _t1252*_t360;
  const double _t1254 = _t1253*_t492;
  const double _t1255 = _t1245*_t159 - _t1246*_t1247 + _t1250*_t465 - _t1251*_t1254 + _t492*_t761;
  const double _t1256 = _t1255*_t366 + _t497*_t877 + _t498*_t879;
  const double _t1257 = _t125*_t1256;
  const double _t1258 = _t366*_t498;
  const double _t1259 = _t1257 + _t1258*_t203;
  const double _t1260 = _t1217 - _t1236*_t311 + _t1239*_t370 + _t1259 + _t487*_t926 + _t538*gaa - _t542*gaa;
  const double _t1261 = _t1237*_t164;
  const double _t1262 = _t125*_t1258;
  const double _t1263 = _t1215*_t1261 + _t1262 - _t474 - _t489;
  const double _t1264 = _t502*_t57;
  const double _t1265 = _t1241*_t1264;
  const double _t1266 = (0.7e1 / 0.72e2)*_t344 + _t349*_t502;
  const double _t1267 = -0.1e1 / 0.768e3*_hc1[0]*_t142*_t147*_t149*_t321*_t322*_t40*_t502*_t56 + _t1266;
  const double _t1268 = -_t1265 - _t1267 + (0.1e1 / 0.24e2)*_t127*_t135*_t144*_t2*_t320;
  const double _t1269 = _t1246*_t503;
  const double _t1270 = _t503*_t858;
  const double _t1271 = _t1268*_t358;
  const double _t1272 = _t1270 - _t1271;
  const double _t1273 = _t1251*_t503;
  const double _t1274 = -_t1253*_t1273 + _t1268*_t159 - _t1269*_t352 + _t1272*_t465 + _t503*_t761;
  const double _t1275 = _t1274*_t366 + _t506*_t877 + _t507*_t879;
  const double _t1276 = _t125*_t1275;
  const double _t1277 = _t1276 + _t203*_t508;
  const double _t1291 = _t1290*_t164;
  const double _t1294 = _t1293*_t92;
  const double _t1296 = (0.1e1 / 0.384e3)*_t93;
  const double _t1297 = _t1296*_t226;
  const double _t1300 = _t1299*_t239;
  const double _t1301 = _t1300*_t234;
  const double _t1302 = _t1294*gbb - _t1295*_t1297 + _t1301*gbb + _t218 - _t221;
  const double _t1303 = _t253*_t518;
  const double _t1304 = _t515*_t684;
  const double _t1305 = _t1302*_t686;
  const double _t1306 = -_t1304 - _t1305;
  const double _t1307 = _t515*_t69;
  const double _t1308 = _t252*_t634;
  const double _t1309 = _t100*_t518;
  const double _t1310 = 0.2e1*_t1309;
  const double _t1311 = _t1302*_t670 - _t1303*_t242 + _t1306*_t254 + _t1307*_t632 - _t1308*_t1310;
  const double _t1312 = _t1311*_t258 + _t520*_t631;
  const double _t1313 = my_piecewise3(_t84, 0, _t1292*_t522 + _t1312*_t260);
  const double _t1314 = _t141*_t833;
  const double _t1317 = _hc0[1]*_t1316;
  const double _t1318 = _t1317 + _t329;
  const double _t1319 = -_t1318*_t144*_t37*_t40 - _t337;
  const double _t1320 = _t344*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t350;
  const double _t1321 = (0.1e1 / 0.48e2)*_t126*_t320*_t823 + _t1314*_t836 - _t1319*_t799 + _t1320;
  const double _t1322 = _t1319*_t865;
  const double _t1323 = _t1321*_t358;
  const double _t1324 = _t1322 - _t1323;
  const double _t1325 = _t355*_t863;
  const double _t1326 = _t1321*_t159 + _t1324*_t1325;
  const double _t1327 = _t1326*_t366;
  const double _t1328 = _t1318 + _t1327 + _t369;
  const double _t1330 = _t1259 + _t1291 - _t1313*_t263 + _t1328*_t1329 - _t540*gbb;
  const double _t1331 = _t1262 + _t1329*_t164 - _t512 - _t525;
  const double _t1335 = _t1334*_t164;
  const double _t1336 = _t475*_t60;
  const double _t1337 = _t1221*_t1224;
  const double _t1339 = _t291*_t406;
  const double _t1340 = _t1336*_t950 - _t1337*_t393 + _t1338*_t1339 + _t396 - _t398;
  const double _t1341 = _t1131*_t477;
  const double _t1342 = _t1340*_t755;
  const double _t1343 = -_t1341 - _t1342;
  const double _t1344 = _t414*_t711;
  const double _t1345 = -_t1226*_t407 + _t1230*_t940 - _t1233*_t1344 + _t1340*_t746 + _t1343*_t302;
  const double _t1346 = _t1120*_t484 + _t1345*_t306;
  const double _t1347 = my_piecewise3(_t31, 0, _t1346*_t308 + _t486*_t933);
  const double _t1348 = _t324*_t456;
  const double _t1349 = -0.1e1 / 0.768e3*_hc1[0]*_t142*_t147*_t149*_t321*_t40*_t447*_t490*_t56 + _t1243;
  const double _t1350 = -_t1240*_t1348 + (0.1e1 / 0.48e2)*_t127*_t135*_t144*_t2*_t446 - _t1349;
  const double _t1351 = _t1246*_t492;
  const double _t1352 = _t1072*_t492;
  const double _t1353 = _t1350*_t358;
  const double _t1354 = _t1352 - _t1353;
  const double _t1355 = _t1252*_t464;
  const double _t1356 = _t1251*_t492;
  const double _t1357 = _t1020*_t492 + _t1350*_t159 - _t1351*_t459 + _t1354*_t465 - _t1355*_t1356;
  const double _t1358 = _t1078*_t498 + _t1203*_t497 + _t1357*_t366;
  const double _t1359 = _t125*_t1358;
  const double _t1360 = _t1258*_t390 + _t1359;
  const double _t1361 = -_t1086*gaa + _t1239*_t469 + _t1335 - _t1347*_t311 + _t1360;
  const double _t1362 = -0.1e1 / 0.768e3*_hc1[0]*_t142*_t147*_t149*_t321*_t40*_t447*_t502*_t56 + _t1266;
  const double _t1363 = -_t1264*_t1348 + (0.1e1 / 0.24e2)*_t127*_t135*_t144*_t2*_t446 - _t1362;
  const double _t1364 = _t1072*_t503;
  const double _t1365 = _t1363*_t358;
  const double _t1366 = _t1364 - _t1365;
  const double _t1367 = _t1020*_t503 - _t1269*_t459 - _t1273*_t1355 + _t1363*_t159 + _t1366*_t465;
  const double _t1368 = _t1078*_t507 + _t1203*_t506 + _t1367*_t366;
  const double _t1369 = _t125*_t1368;
  const double _t1370 = _t1369 + _t390*_t508;
  const double _t1378 = _t1377*_t164;
  const double _t1379 = (0.1e1 / 0.144e3)*_t428;
  const double _t1381 = (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t63*_t95*_t96*gbb + (0.1e1 / 0.1152e4)*_hc1[0]*_t1*_t40*_t55*_t56*_t6*_t87*_t95*_t96*gbb + (0.1e1 / 0.288e3)*_t129*_t2*_t45*_t46*_t88*_t89 - _t1297*_t1380 - _t1379*gbb - _t425 - _t430;
  const double _t1382 = _t1012*_t515;
  const double _t1383 = _t1381*_t686;
  const double _t1384 = -_t1382 - _t1383;
  const double _t1385 = _t438*_t634;
  const double _t1386 = -_t1303*_t432 + _t1307*_t983 - _t1310*_t1385 + _t1381*_t670 + _t1384*_t254;
  const double _t1387 = _t1146*_t520 + _t1386*_t258;
  const double _t1388 = my_piecewise3(_t84, 0, _t1387*_t260 + _t522*_t974);
  const double _t1390 = _hc0[1]*_t1389;
  const double _t1391 = _t1390 + _t329;
  const double _t1392 = -_t1391*_t144*_t37*_t40 - _t453;
  const double _t1393 = _t1061*_t837 + (0.1e1 / 0.48e2)*_t126*_t446*_t823 + _t1320 - _t1392*_t799;
  const double _t1394 = _t1392*_t865;
  const double _t1395 = _t1393*_t358;
  const double _t1396 = _t1394 - _t1395;
  const double _t1397 = _t1325*_t1396 + _t1393*_t159;
  const double _t1398 = _t1397*_t366;
  const double _t1399 = _t1391 + _t1398 + _t468;
  const double _t1400 = _t1085*gbb - _t1087*gbb + _t1329*_t1399 + _t1360 + _t1378 - _t1388*_t263 + _t523*_t928;
  const double _t1401 = 0.095625000000000002*_t527;
  const double _t1408 = _t1407*_t164;
  const double _t1410 = -_t1401*_t1402 + _t1408 + _t1409*_t309 - _t370*_t531;
  const double _t1420 = _t1419*_t164;
  const double _t1422 = -1.4133333333333333*_hc0[4]*_t1*_t209*_t3;
  const double _t1423 = _t1420 + _t1421*_t261 + _t536*(-8.4800000000000004*_t1317 - 8.4800000000000004*_t1327 - _t1422 - 8.4800000000000004*_t369);
  const double _t1427 = _t1426*_t164;
  const double _t1428 = _t1409*_t418 + _t1427 - _t469*_t531;
  const double _t1429 = 0.095625000000000002*_t534;
  const double _t1437 = _t1436*_t164;
  const double _t1438 = _t1421*_t442 - _t1429*_t1430 + _t1437 + _t536*(-8.4800000000000004*_t1390 - 8.4800000000000004*_t1398 - _t1422 - 8.4800000000000004*_t468);
  const double _t1441 = _t238*_t479;
  const double _t1442 = _t1441*_t55;
  const double _t1444 = _t1442*_t1443*_t44;
  const double _t1445 = (_t477 * _t477);
  const double _t1446 = 0.2e1*_t1445;
  const double _t1447 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1448 = _t1447*_t656;
  const double _t1449 = _t1448*_t55;
  const double _t1450 = _t1443*_t291;
  const double _t1451 = _t1449*_t1450;
  const double _t1452 = _t1447*_t674;
  const double _t1453 = _t291*_t711;
  const double _t1454 = _t1446*_t1452*_t1453;
  const double _t1455 = _t1444*_t72 - _t1446*_t301*_t481 - _t1451*_t478 + _t1454*_t68;
  const double _t1456 = _t1455*_t306;
  const double _t1457 = _t484*_t707;
  const double _t1458 = _t1457*_t485;
  const double _t1459 = my_piecewise3(_t31, 0, _t1456*_t308 + _t1458*_t308);
  const double _t1463 = _t325*_t763;
  const double _t1464 = _t1452*_t1463;
  const double _t1465 = 0.2e1*_t1464;
  const double _t1466 = (_t492 * _t492);
  const double _t1467 = _t1466*_t155;
  const double _t1468 = _t325*_t354;
  const double _t1469 = _t1448*_t1468*_t845;
  const double _t1470 = 0.2e1*_t1246;
  const double _t1471 = (0.1e1 / 0.384e3)*_t152;
  const double _t1472 = _t1441*_t158;
  const double _t1473 = -_t1466*_t1470 + _t1471*_t1472;
  const double _t1474 = _t1465*_t1467 - _t1469*_t155 + _t1473;
  const double _t1475 = _t125*_t366;
  const double _t1476 = _t497*_t876;
  const double _t1477 = _t125*_t498;
  const double _t1478 = _t1474*_t1475 + _t1476*_t1477;
  const double _t1479 = _t1258*_t1462 + _t1261*_t1440 - _t1459*_t311 - _t1460*_t488 + _t1478 - _t473;
  const double _t1480 = _t506*_t876;
  const double _t1481 = _t492*_t503;
  const double _t1482 = _t1465*_t1481;
  const double _t1483 = _t1448*_t323;
  const double _t1484 = _t1468*_t1483;
  const double _t1485 = _t1484*_t155;
  const double _t1486 = 0.2e1*_t1269;
  const double _t1487 = _t1472*_t152;
  const double _t1488 = -_t1486*_t492 + (0.1e1 / 0.192e3)*_t1487;
  const double _t1489 = _t1482*_t155 - 0.1e1 / 0.192e3*_t1485 + _t1488;
  const double _t1490 = _t1475*_t1489;
  const double _t1491 = _t1239*_t508 + _t1477*_t1480 + _t1490;
  const double _t1492 = 1.0600000000000001*_hc0[0] + 1.0600000000000001*_t163;
  const double _t1494 = _t1351*_t863 + _t493;
  const double _t1495 = -_t1494;
  const double _t1496 = _t1495*_t366;
  const double _t1497 = _t1239*_t1258 + _t1329*_t1496 + _t1478 + _t1492*_t1493;
  const double _t1498 = (_t503 * _t503);
  const double _t1499 = _t1465*_t1498;
  const double _t1500 = -_t1470*_t1498 + (0.1e1 / 0.96e2)*_t1487;
  const double _t1501 = -0.1e1 / 0.96e2*_t1485 + _t1499*_t155 + _t1500;
  const double _t1502 = _t1475*_t1501;
  const double _t1503 = _t1480*_t507;
  const double _t1504 = _t125*_t1503;
  const double _t1505 = _t1269*_t863 + _t504;
  const double _t1506 = -_t1505;
  const double _t1507 = _t1506*_t366;
  const double _t1508 = _t1329*_t1507;
  const double _t1509 = _t1476*_t507;
  const double _t1510 = _t125*_t1509;
  const double _t1514 = _t1298*_t1442*_t87;
  const double _t1515 = (_t515 * _t515);
  const double _t1516 = 0.2e1*_t1515;
  const double _t1517 = _t1449*_t231;
  const double _t1518 = _t1298*_t1517;
  const double _t1519 = _t231*_t634;
  const double _t1520 = _t100*_t1519;
  const double _t1521 = _t1452*_t1516;
  const double _t1522 = _t103*_t1514 - _t1516*_t253*_t517 - _t1518*_t516 + _t1520*_t1521;
  const double _t1523 = _t1522*_t258;
  const double _t1524 = _t520*_t630;
  const double _t1525 = _t1524*_t521;
  const double _t1526 = my_piecewise3(_t84, 0, _t1523*_t260 + _t1525*_t260);
  const double _t1530 = _t1478 + _t1492*_t1513 + _t1496*_t1529 - _t1526*_t263 - _t1527*_t524 - _t511;
  const double _t1531 = 16.960000000000001*_t164;
  const double _t1532 = _t1531*_t201;
  const double _t1536 = _t1258*_t531;
  const double _t1537 = _t1401*_t27*gaa + _t1409*_t487 - _t1532*_t1535 - _t1536;
  const double _t1540 = _t1496*_t1539;
  const double _t1541 = _t1532*_t1538 + _t1540;
  const double _t1542 = _t508*_t531;
  const double _t1543 = _t1507*_t1539;
  const double _t1545 = _t1532*_t1544 + _t1536;
  const double _t1546 = _t1429*_t81;
  const double _t1550 = _t1421*_t523 - _t1531*_t1549 - _t1540 + _t1546*gbb;
  const double _t1552 = _t1551*_t78;
  const double _t1554 = _t1552*_t1553;
  const double _t1556 = 203.52000000000001*_t164;
  const double _t1560 = _t106*_t1559;
  const double _t1562 = _t1560*_t1561;
  const double _t1564 = 203.52000000000001*_hc0[0] + 203.52000000000001*_t163;
  const double _t1634 = _hc3[9]*_t1633;
  const double _t1645 = _hc3[4]*(_t1635*_t1636 - _t1637*_t622 + _t1641*_t21 + _t1644);
  const double _t1650 = _t1649*_t976;
  const double _t1651 = _t627*_t976;
  const double _t1652 = _t76/(_t257 * _t257 * _t257);
  const double _t1653 = _t1652*_t256;
  const double _t1654 = _t1653*_t629;
  const double _t1655 = _t629*_t630;
  const double _t1656 = 0.3e1*_t243;
  const double _t1657 = _t634*_t637;
  const double _t1658 = (0.1e1 / (_t102 * _t102 * _t102 * _t102));
  const double _t1659 = _t101*_t1658;
  const double _t1660 = _t1659*_t637;
  const double _t1661 = _t632*_t69;
  const double _t1662 = 0.3e1*_t669;
  const double _t1663 = _t253*_t688;
  const double _t1664 = _t635*_t636;
  const double _t1665 = 0.2e1*_t688;
  const double _t1666 = 0.4e1*_t100;
  const double _t1667 = _t252*_t635;
  const double _t1682 = _t228*_t95;
  const double _t1683 = (0.1e1 / 0.64e2)*_t1682/pow(_t26, 0.5e1);
  const double _t1685 = _t226*_t645;
  const double _t1686 = _t1685*_t622;
  const double _t1689 = _t645*_t95;
  const double _t1690 = _t1688*_t1689;
  const double _t1692 = _t1682*_t643;
  const double _t1693 = _t1692*_t208;
  const double _t1694 = _t1633*_t679;
  const double _t1696 = _t1694*_t1695;
  const double _t1697 = ((_hc3[4]) * (_hc3[4]) * (_hc3[4]));
  const double _t1698 = _hc1[0]*_t1697;
  const double _t1703 = _t1698*_t1702;
  const double _t1704 = _t654*_t659;
  const double _t1705 = (0.1e1 / 0.768e3)*_t1704;
  const double _t1708 = _t241*_t98;
  const double _t1709 = (_t232 * _t232 * _t232)/(_t86 * _t86 * _t86 * _t86);
  const double _t1710 = _t1633*_t1709;
  const double _t1711 = _t1695*_t1703;
  const double _t1712 = _t659*_t679;
  const double _t1714 = _t240*_t654;
  const double _t1715 = _t1714*_t628;
  const double _t1717 = _t1714*_t617;
  const double _t1718 = _t230*_t240*_t654;
  const double _t1719 = _t1698*_t1701*_t655;
  const double _t1724 = (0.1e1 / 0.256e3)*_t996;
  const double _t1725 = _t1715*_t64;
  const double _t1728 = _hc3[4]*_hc3[7];
  const double _t1729 = _t1728*_t657;
  const double _t1730 = _t1695*_t1729;
  const double _t1731 = (0.1e1 / 0.512e3)*_t654;
  const double _t1732 = _t1730*_t1731;
  const double _t1733 = _t1003*_t655;
  const double _t1735 = _t1734*_t679;
  const double _t1736 = _t1003*_t1735;
  const double _t1740 = _t1738*_t90*gbb + _t1739*_t224;
  const double _t1741 = _t1633*_t1719 - _t1633*_t1732 + _t1634*_t1718 - _t1641*_t1675 - _t1641*_t647 + _t1645*_t1718 - _t1649*_t1733 + _t1649*_t1736 + _t1650*_t1718 + _t1651*_t1718 - _t1668*_t1671 - _t1668*_t1683 + (0.1e1 / 0.16e2)*_t1669*_t1681*_t622 - _t1673*_t1674 + _t1677*_t1678 + _t1679*_t1680 - _t1684*_t1686 + _t1687*_t1690 + _t1691*_t646 + (0.3e1 / 0.256e3)*_t1693*_t622 - _t1696*_t1703 + (0.1e1 / 0.256e3)*_t1696*_t1729 + _t1704*_t1727 - _t1705*_t1706 - _t1707*_t1708 + _t1710*_t1711 + _t1712*_t1713 - _t1712*_t1720*_t1721 + _t1715*_t1716 + _t1716*_t1717 - _t1717*_t1727 - _t1722*_t662 - _t1723*_t1724 - _t1725*_t1726 - _t1733*_t627 + _t1736*_t627 + (0.3e1 / 0.256e3)*_t1737*_t996 + _t1740;
  const double _t1742 = _t232*_t248;
  const double _t1747 = _t1698*_t1746;
  const double _t1748 = 0.6e1*_t100;
  const double _t1749 = _t1728*_t1748*_t676;
  const double _t1750 = _t1747*_t1748;
  const double _t1751 = _t1007*_t1009;
  const double _t1752 = _t1011*_t242;
  const double _t1753 = 0.3e1*_t1752;
  const double _t1757 = _hc2[9]*_t1756;
  const double _t1767 = _hc2[4]*(_t1635*_t1760 - _t1637*_t703 + _t1759 + _t1766*_t21);
  const double _t1770 = _t1769*_t934;
  const double _t1771 = _t704*_t934;
  const double _t1772 = _t76/(_t305 * _t305 * _t305);
  const double _t1773 = _t1772*_t304;
  const double _t1774 = _t1773*_t706;
  const double _t1775 = _t707*_t758;
  const double _t1776 = 0.3e1*_t293;
  const double _t1777 = _t711*_t714;
  const double _t1778 = (0.1e1 / (_t71 * _t71 * _t71 * _t71));
  const double _t1779 = _t1778*_t70;
  const double _t1780 = _t1779*_t714;
  const double _t1781 = _t69*_t709;
  const double _t1782 = 0.3e1*_t745;
  const double _t1783 = _t301*_t757;
  const double _t1784 = _t712*_t713;
  const double _t1785 = 0.2e1*_t757;
  const double _t1786 = 0.4e1*_t749;
  const double _t1787 = _t300*_t712;
  const double _t1810 = _t666*_t724;
  const double _t1812 = _t278*_t721;
  const double _t1813 = _t1812*_t62;
  const double _t1815 = _t64*_t723;
  const double _t1816 = _t64*_t726;
  const double _t1817 = (0.1e1 / 0.64e2)*_t1816/pow(_t19, 0.5e1);
  const double _t1819 = _t1223*_t1818;
  const double _t1820 = _t1819*_t285;
  const double _t1821 = _t723*_t727;
  const double _t1824 = _t1687*_t726;
  const double _t1826 = _t1816*_t272;
  const double _t1827 = _t740*_t748;
  const double _t1830 = _t291*_t734;
  const double _t1832 = _t1830*_t1831;
  const double _t1833 = (0.1e1 / 0.96e2)*_t240;
  const double _t1834 = _t290*_t291;
  const double _t1835 = _t1828*_t1834;
  const double _t1836 = _t1833*_t1835;
  const double _t1837 = _t54*_t748;
  const double _t1838 = _t1837*_t66;
  const double _t1839 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]));
  const double _t1840 = _t1756*_t1839;
  const double _t1841 = _hc1[0]*_t1840;
  const double _t1842 = _t1702*_t1841;
  const double _t1843 = _t1834*_t740;
  const double _t1845 = _t402*_t62;
  const double _t1846 = _t1845*_t735;
  const double _t1847 = (_t290 * _t290 * _t290)/(_t43 * _t43 * _t43 * _t43);
  const double _t1848 = _t1847*_t54*_t66;
  const double _t1849 = _t1827*_t54;
  const double _t1851 = _t240*_t705;
  const double _t1852 = _t1834*_t1844;
  const double _t1853 = _t240*_t696;
  const double _t1854 = _t240*_t738;
  const double _t1855 = _t1701*_t738;
  const double _t1856 = _t1849*_t61;
  const double _t1857 = _t402*_t727;
  const double _t1859 = (0.1e1 / 0.256e3)*_t402;
  const double _t1860 = _t1859*_t735;
  const double _t1861 = _t290*_t61;
  const double _t1862 = _t1861*_t287;
  const double _t1863 = _t1859*_t1862;
  const double _t1864 = _hc2[4]*_hc2[7];
  const double _t1865 = _t1756*_t1864;
  const double _t1866 = _t1865*_t657;
  const double _t1867 = (0.1e1 / 0.512e3)*_t402*_t66;
  const double _t1868 = _t1867*_t290;
  const double _t1869 = _t657*_t959;
  const double _t1870 = _t1869*_t738;
  const double _t1871 = (0.1e1 / 0.256e3)*_t1838;
  const double _t1873 = _t1872*_t748;
  const double _t1874 = _t1869*_t1873;
  const double _t1875 = _t402*_t735;
  const double _t1877 = _t1738*_t52*gaa + _t1739*_t400;
  const double _t1878 = -_t1594*_t1788*_t51 + _t1679*_t1808 + _t1691*_t728 - _t1707*_t1846 + _t1757*_t1854 - _t1766*_t1803 - _t1766*_t729 + _t1767*_t1854 - _t1769*_t1870 + _t1769*_t1874 + _t1770*_t1854 + _t1771*_t1854 + _t1789*_t1790 + _t1791*_t1792 - 0.11e2 / 0.36e2*_t1793*_t282*_t580 + (0.1e1 / 0.12e2)*_t1794*_t1799 - 0.1e1 / 0.6e1*_t1795*_t717 - _t1796*_t1798 - _t1796*_t1817 + _t1797*_t1809*_t703 - _t1800*_t1802 + (0.1e1 / 0.18e2)*_t1804 + _t1806*_t1807 + (0.1e1 / 0.432e3)*_t1810 + _t1811*_t1813 - 0.19e2 / 0.144e3*_t1812*_t287 - 0.1e1 / 0.16e2*_t1814*_t1815 + _t1814*_t1824 - _t1820*_t703 + _t1821*_t1822 - _t1823*_t1860 + (0.1e1 / 0.48e2)*_t1823*_t723 + (0.3e1 / 0.256e3)*_t1825*_t1826 - 0.1e1 / 0.48e2*_t1827*_t1828 - _t1829*_t1832 + (0.19e2 / 0.288e3)*_t1830*_t66*_t721 + (0.1e1 / 0.96e2)*_t1835*_t740 - _t1836*_t696 - _t1836*_t705 - _t1838*_t1842 + _t1841*_t1855 + _t1842*_t1848 - _t1843*_t1844 + _t1849*_t1850 + _t1851*_t1852 - _t1851*_t1863 + _t1852*_t1853 - _t1853*_t1863 - 0.1e1 / 0.128e3*_t1856*_t287 - _t1857*_t1858*_t734 + _t1863*_t740 - _t1866*_t1868 + _t1866*_t1871 - _t1870*_t704 + _t1874*_t704 + (0.3e1 / 0.256e3)*_t1875*_t1876 + _t1877 + (0.1e1 / 0.24e2)*_t279*_t287*_t957 - 0.209e3 / 0.1296e4*_t59*_t66/(na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t1879 = _t1746*_t410;
  const double _t1880 = 0.6e1*_t749;
  const double _t1882 = _t1847*_t296;
  const double _t1883 = _t750*_t959;
  const double _t1884 = _t290*_t753;
  const double _t1885 = 0.3e1*_t1884;
  const double _t1886 = _t676*_t739*_t748;
  const double _t1887 = 0.3e1*_t352;
  const double _t1888 = _t360*_t69;
  const double _t1889 = _t1888*_t766;
  const double _t1890 = (0.1e1 / (_t157 * _t157 * _t157 * _t157));
  const double _t1891 = _t1890*_t767;
  const double _t1892 = _t1891*_t765;
  const double _t1893 = 0.3e1*_t854;
  const double _t1894 = _t355*_t872;
  const double _t1895 = 0.4e1*_t843;
  const double _t1896 = _t763*_t767;
  const double _t1897 = _t356*_t766;
  const double _t1898 = 0.2e1*_t872;
  const double _t1920 = _t140*_t832;
  const double _t1921 = _t1920*_t835;
  const double _t1922 = (0.7e1 / 0.384e3)*_t347;
  const double _t1923 = _t1314*_t813;
  const double _t1924 = _t141*_t813;
  const double _t1925 = _t1924*_t801;
  const double _t1927 = _t1926*_t844;
  const double _t1928 = (0.7e1 / 0.192e3)*_t347;
  const double _t1929 = _t140*_t831;
  const double _t1930 = _t1929*_t852;
  const double _t1931 = (_t338 * _t338 * _t338);
  const double _t1932 = (_t326 * _t326 * _t326)/(_t146 * _t146 * _t146 * _t146);
  const double _t1933 = (0.1e1 / 0.128e3)*_t141;
  const double _t1934 = _t1932*_t1933*_t323;
  const double _t1936 = _t334*_t794;
  const double _t1937 = _t322*_t794;
  const double _t1940 = _hc0[0]*_t41;
  const double _t1941 = _t1940*_t795;
  const double _t1942 = _t1642*_t768;
  const double _t1943 = -_t1942;
  const double _t1948 = _hc0[7]*_t1947;
  const double _t1949 = -_hc0[9]*_t328;
  const double _t1950 = -_hc0[8]*_t328;
  const double _t1951 = _hc0[6]*_t331 + _t1950;
  const double _t1952 = _hc0[5]*_t1947;
  const double _t1953 = -_hc0[6]*_t328;
  const double _t1954 = _hc0[1]*(_t1944 - _t1945) + _t1943 + _t1946*_t776 - _t328*(_hc0[5]*_t774 + _t1948 + _t1951*_t331 - _t328*(_hc0[8]*_t331 + _t1949)) + _t331*(_hc0[2]*_t774 - _t1951*_t328 + _t1952 + _t331*(_hc0[3]*_t331 + _t1953)) + 0.2e1*_t774*_t779;
  const double _t1955 = -_t145*_t1954 + _t1935*_t336 - _t1936*_t835 - 0.2e1*_t1937*_t791 - 0.3e1*_t1938*_t332 - 0.3e1*_t1939*_t780 - _t1941*_t851 - 0.3e1*_t782*_t791;
  const double _t1956 = _t1180*_t831;
  const double _t1957 = _t848*_t849;
  const double _t1958 = _t1957*_t322;
  const double _t1959 = _t1926*_t455;
  const double _t1960 = _t1922*_t1959;
  const double _t1961 = _t455*_t805;
  const double _t1963 = _t141*_t1962;
  const double _t1964 = _t1961*_t1963;
  const double _t1966 = _t1962*_t341;
  const double _t1967 = -0.2e1*_t781 - 0.4e1*_t783 - 0.2e1*_t792 - 0.2e1*_t796;
  const double _t1968 = _t142*_t1933;
  const double _t1969 = -0.1e1 / 0.3e1*_hc0[4]*_t1*_t209*_t3;
  const double _t1970 = _t144*_t37*_t40*(-0.2e1*_t1317 - _t1969) - 0.2e1*_t337;
  const double _t1971 = _t1052*_t338;
  const double _t1973 = _t1972*_t848;
  const double _t1974 = _t1973*_t322*_t850;
  const double _t1975 = _t140*_t340;
  const double _t1978 = (0.595e3 / 0.2592e4)*_t812/(_t4 * _t4 * _t4 * _t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t1979 = -_t1977 - _t1978;
  const double _t1980 = _t1052*_t1931 - 0.7e1 / 0.48e2*_t1900 + _t1908*(-_t1904 - _t1907) + (0.35e2 / 0.72e2)*_t1911 - 0.7e1 / 0.48e2*_t1914 + _t1915*_t1916*_t822 + _t1917*_t791 + _t1919*_t795 - _t1921*_t1922 - _t1922*_t1930 + (0.119e3 / 0.1152e4)*_t1923 - 0.119e3 / 0.1152e4*_t1925 - _t1927*_t1928 + _t1928*_t1975*_t805 - _t1931*_t1934 - _t1931*_t799 - _t1955*_t799 + _t1956*_t835*_t851 + _t1958*(-0.5e1 / 0.2e1*_t788 - 0.5e1 / 0.2e1*_t789) + _t1960*_t798 + _t1960*_t839 - _t1964*_t798 - _t1964*_t839 - _t1965*_t1966 - _t1966*_t1976 + _t1967*_t1971 - _t1967*_t342 + _t1968*_t805*_t844 + _t1970*_t847 + _t1971*_t798 + _t1974*(-0.3e1*_t316 - 0.3e1*_t318) + _t1979 - _t342*_t798 + _t838*(-0.2e1*_t1904 - 0.2e1*_t1907);
  const double _t1981 = 0.6e1*_t1932;
  const double _t1982 = _t1981*_t867;
  const double _t1983 = _t1069*_t356;
  const double _t1984 = _t839*_t864;
  const double _t1985 = _t69*_t843;
  const double _t1986 = _t1985*_t839;
  const double _t1987 = _t798*_t864;
  const double _t1988 = _t333*_t882;
  const double _t1989 = _t1988*_t319;
  const double _t1990 = _t873*_t876;
  const double _t1991 = _t319*_t883;
  const double _t1992 = _t790*_t878;
  const double _t1993 = 0.3e1*_t363;
  const double _t1994 = _t363*_t874;
  const double _t1995 = _t162/(_t364 * _t364 * _t364);
  const double _t1996 = _t1994*_t1995;
  const double _t1997 = _t132*_t365*_t75;
  const double _t1998 = _t1997*_t319;
  const double _t1999 = _t1998*_t333;
  const double _t2000 = _t367*_t875;
  const double _t2001 = _t2000*_t333;
  const double _t2034 = _hc3[9]*_t2033;
  const double _t2035 = _hc3[7]*_t422;
  const double _t2036 = _t2035*_t627;
  const double _t2038 = _t2037*_t976;
  const double _t2043 = _hc3[4]*(_t2040*_t21 + _t2041*_t208 + _t2042 - _t212*_t622 + _t421*_t625);
  const double _t2044 = -0.2e1*_t434 - 0.2e1*_t439;
  const double _t2045 = _t630*_t689;
  const double _t2046 = _t634*_t984;
  const double _t2047 = _t2046*_t252;
  const double _t2048 = -0.3e1*_t436 - 0.3e1*_t437;
  const double _t2049 = _t69*_t983;
  const double _t2050 = 0.2e1*_t1005;
  const double _t2051 = _t243*_t253;
  const double _t2052 = 0.2e1*_t1016;
  const double _t2053 = _t1008*_t679;
  const double _t2068 = _t666*_t992;
  const double _t2069 = _t228*_t426;
  const double _t2070 = _t2069*_t225;
  const double _t2074 = (0.1e1 / 0.256e3)*_t1682*_t643;
  const double _t2077 = _t98*_t999;
  const double _t2079 = _t1711*_t679;
  const double _t2082 = _t1714*_t981;
  const double _t2086 = _t422*_t658;
  const double _t2087 = _t2086*_t627;
  const double _t2090 = (0.1e1 / 0.72e2)*_t996;
  const double _t2091 = (0.1e1 / 0.256e3)*_t1001;
  const double _t2092 = _t1709*_t1711;
  const double _t2096 = _t1004*_t679;
  const double _t2097 = (0.1e1 / 0.192e3)*_t2096;
  const double _t2098 = _t1714*_t977;
  const double _t2099 = _t423*_t617;
  const double _t2100 = _t1695*_t657;
  const double _t2101 = _t2099*_t2100;
  const double _t2104 = (0.1e1 / 0.256e3)*_t679;
  const double _t2105 = _t1004*_t654;
  const double _t2110 = _t426*_t645;
  const double _t2111 = _t2109*_t2110;
  const double _t2114 = -_t1000*_t227*_t644 + _t1295*_t2107 + (0.1e1 / 0.72e2)*_t1295*_t2108*_t216 - _t1672*_t640*_t979 - _t1685*_t644*_t979 + _t1689*_t1722*_t2102 + _t1740 + _t2078*_t2082 + _t2078*_t2098 - _t2078*_t2105 + _t2088*_t2111 + _t2096*_t644*_t98 - _t2112*_t661 - _t2113*_t661;
  const double _t2115 = -_t1002*_t1723 - _t1671*_t2063 - _t1673*_t217 - _t1675*_t2040 + _t1677*_t2060 + _t1680*_t2061 + _t1681*_t2065 - _t1683*_t2063 + _t1684*_t1690 - _t1686*_t950 - 0.1e1 / 0.48e2*_t1688*_t2069 + _t1693*_t2073 - _t1704*_t2076 + _t1704*_t995 + _t1705*_t2094 - _t1708*_t2072 - _t1712*_t2075 + _t1712*_t2078 - _t1712*_t2084 + _t1715*_t2076 - _t1715*_t995 + _t1717*_t2076 - _t1717*_t2085*_t64 - _t1717*_t995 + _t1718*_t2034 + _t1718*_t2036 + _t1718*_t2038 + _t1718*_t2043 + _t1719*_t2033 - _t1725*_t2085 - _t1731*_t2101 - _t1733*_t2037 + _t1735*_t2087 + _t1736*_t2037 + _t1737*_t2091 - _t2033*_t2079 + _t2033*_t2092 - _t2040*_t647 + (0.1e1 / 0.162e3)*_t2055 - _t2056*_t2057*_t638*gbb + _t2058*_t2059*_t275 + _t2062*_t664 + _t2066*_t2067 + _t2067*_t2074 + (0.1e1 / 0.1296e4)*_t2068 + (0.1e1 / 0.144e3)*_t2070*_t622 + _t2071*_t646 + _t2072*_t993 - _t2077*_t667 - _t2081*_t996 - _t2082*_t2083 - _t2083*_t2098 + _t2083*_t2105 - _t2087*_t655 + _t2089*_t2090 - _t2095*_t2097 + _t2101*_t2104 + _t2103*_t661 + _t2114 - _t644*_t662;
  const double _t2116 = _t1742*_t1747;
  const double _t2117 = _t1748*_t679;
  const double _t2118 = _t1709*_t1750;
  const double _t2119 = _t422*_t677;
  const double _t2120 = _t1009*_t2119;
  const double _t2121 = 0.2e1*_t977;
  const double _t2122 = 0.4e1*_t2053;
  const double _t2123 = 0.2e1*_t981;
  const double _t2124 = _t1011*_t432;
  const double _t2125 = 0.2e1*_t679;
  const double _t2128 = _hc2[9]*_t2127;
  const double _t2129 = _hc2[7]*_t394;
  const double _t2130 = _t2129*_t704;
  const double _t2132 = _t2131*_t934;
  const double _t2135 = _hc2[4]*(_t2041*_t272 + _t21*_t2133 - _t212*_t703 + _t2134 + _t393*_t625);
  const double _t2136 = -0.2e1*_t409 - 0.2e1*_t415;
  const double _t2137 = _t706*_t707;
  const double _t2138 = _t711*_t941;
  const double _t2139 = _t2138*_t300;
  const double _t2140 = -0.3e1*_t412 - 0.3e1*_t413;
  const double _t2141 = _t69*_t940;
  const double _t2142 = 0.2e1*_t962;
  const double _t2143 = _t293*_t301;
  const double _t2144 = 0.2e1*_t969;
  const double _t2159 = _t950*_t951;
  const double _t2163 = (0.1e1 / 0.256e3)*_t1816;
  const double _t2164 = _t240*_t938;
  const double _t2165 = _t1861*_t737;
  const double _t2167 = _t1845*_t1861;
  const double _t2168 = _t2167*_t223;
  const double _t2169 = _t1845*_t953;
  const double _t2171 = _t240*_t935;
  const double _t2172 = _hc1[0]*_t1839;
  const double _t2173 = _t2127*_t2172;
  const double _t2174 = _t1702*_t2173;
  const double _t2175 = _t2164*_t741;
  const double _t2176 = _t1857*_t644;
  const double _t2177 = _t1834*_t61;
  const double _t2178 = _t2177*_t958;
  const double _t2179 = _t394*_t730;
  const double _t2180 = _t2179*_t657;
  const double _t2181 = _t2180*_t704;
  const double _t2182 = _t1831*_t954;
  const double _t2183 = _t1859*_t953;
  const double _t2184 = _t1837*_t61*_t961;
  const double _t2185 = (0.1e1 / 0.192e3)*_t2184;
  const double _t2186 = _t1862*_t741;
  const double _t2187 = _t1867*_t657;
  const double _t2189 = _t395*_t696;
  const double _t2190 = _t1871*_t657;
  const double _t2193 = _t2167*_t950;
  const double _t2195 = _t1722*_t2161*_t726 + (0.1e1 / 0.54e2)*_t180*_t1801*_t945 + (0.1e1 / 0.72e2)*_t1801*_t1809*_t393 - _t1875*_t2194 + _t1877 + _t2109*_t2192*_t723 - _t2150*_t2191*_t936 + _t2164*_t2193 - _t2166*_t954 + _t2171*_t2193 - _t2176*_t953 + _t2184*_t62*_t644 - _t2193*_t961 - _t644*_t936*_t951;
  const double _t2196 = (0.19e2 / 0.864e3)*_t1339*_t66*_t721 + _t1792*_t2146 - 0.1e1 / 0.9e1*_t1795*_t2152 - _t1798*_t2153 - _t1800*_t2148 - _t1803*_t2133 + (0.1e1 / 0.54e2)*_t1804 + _t1806*_t2150 + _t1808*_t2061 + _t1809*_t2155 + (0.1e1 / 0.648e3)*_t1810 - 0.19e2 / 0.432e3*_t1812*_t401 + _t1813*_t2158 + _t1814*_t1819 - 0.1e1 / 0.24e2*_t1815*_t2161 - _t1817*_t2153 + _t1821*_t2109 - _t1823*_t956 + _t1825*_t2163*_t393 + _t1826*_t2162 - 0.1e1 / 0.72e2*_t1828*_t748*_t961 + _t1831*_t401*_t957 - _t1838*_t2174 + _t1843*_t61*_t958 - _t1846*_t2072 + _t1848*_t2174 + _t1851*_t2168 - _t1851*_t2178 + _t1853*_t2168 - _t1853*_t2178 + _t1854*_t2128 + _t1854*_t2130 + _t1854*_t2132 + _t1854*_t2135 + _t1855*_t2173 + _t1856*_t2170 - 0.1e1 / 0.384e3*_t1856*_t401 - _t1862*_t2175 - _t1870*_t2131 + _t1873*_t2181 + _t1874*_t2131 + _t1875*_t2188 + _t1876*_t2183 + _t2071*_t728 + _t2072*_t952 - _t2133*_t729 + (0.1e1 / 0.81e2)*_t2145 - _t2147*_t580*_t945*gaa + _t2149*_t475*_t936 + _t2151*_t664 + _t2156*_t2157*_t703 - _t2159*_t703 + (0.1e1 / 0.72e2)*_t2160*_t723 - _t2160*_t742 - _t2164*_t2165 - _t2165*_t2171 + _t2165*_t961 - _t2166*_t957 - _t2168*_t740 - _t2169*_t667 - _t2171*_t2186 - _t2176*_t735 - _t2181*_t738 + _t2182*_t287 - _t2185*_t287 + _t2186*_t961 - _t2187*_t404*_t696 + _t2189*_t2190 + _t2195;
  const double _t2197 = _t1839*_t1879;
  const double _t2198 = _t1839*_t1881;
  const double _t2199 = _t2179*_t750;
  const double _t2200 = _t290*_t407*_t752;
  const double _t2201 = 0.2e1*_t935;
  const double _t2202 = _t676*_t748*_t960;
  const double _t2203 = 0.2e1*_t938;
  const double _t2204 = _t1023*_t352;
  const double _t2205 = 0.3e1*_t462 - 0.3e1*_t463;
  const double _t2206 = _t352*_t355;
  const double _t2207 = 0.2e1*_t2206;
  const double _t2208 = _t1895*_t461;
  const double _t2209 = 0.2e1*_t1074;
  const double _t2217 = _t1063*_t1920*_t800;
  const double _t2218 = _t1061*_t141;
  const double _t2219 = _t141*_t814;
  const double _t2220 = _t1065*_t1929;
  const double _t2221 = _t322*_t800;
  const double _t2222 = _t2220*_t2221;
  const double _t2226 = _t2225*_t332;
  const double _t2229 = _hc0[6]*_t448 + _t1950;
  const double _t2230 = _t1948 - _t328*(_hc0[8]*_t448 + _t1949);
  const double _t2231 = _hc0[3]*_t448 + _t1953;
  const double _t2232 = _t1952 - _t2229*_t328;
  const double _t2233 = _hc0[1]*(-_t1945 + 0.2e1*_t564) + _t1024*_t774 + _t1026*_t1947 + _t1943 + _t1947*_t776 - _t328*(_hc0[5]*_t773 + _t2229*_t331 + _t2230) + _t331*(_hc0[2]*_t773 + _t2231*_t331 + _t2232) + _t773*_t779;
  const double _t2234 = -_t1028*_t2228 - _t1030*_t780 - _t1032*_t791 - _t1039*_t1937 - _t1041*_t791 - _t1063*_t1936 - _t1065*_t1941 - _t145*_t2233 - _t1938*_t449 + _t2223*_t336 - _t2224*_t782 - _t2226*_t2227;
  const double _t2235 = _t1959*_t800;
  const double _t2236 = _t1045*_t1959;
  const double _t2237 = _t1051*_t843;
  const double _t2238 = (0.7e1 / 0.288e3)*_t1926*_t2237*_t347;
  const double _t2240 = _t1180*_t1961;
  const double _t2241 = _t1049*_t455;
  const double _t2242 = -0.2e1*_t1029 - 0.2e1*_t1031 - 0.2e1*_t1033 - 0.2e1*_t1040 - 0.2e1*_t1042;
  const double _t2243 = 0.2e1*_t453;
  const double _t2244 = _t144*_t37*_t40*(-0.2e1*_t1390 - _t1969) - _t2243;
  const double _t2245 = _t454*_t845;
  const double _t2246 = _t141*_t2245*_t843;
  const double _t2248 = _t2221*_t804;
  const double _t2249 = _t140*_t456;
  const double _t2252 = _t1039*_t1917 + _t1044*_t2235 - _t1044*_t2240 - _t1045*_t1921 - _t1045*_t1930 - _t1046*_t2219 + _t1048*_t1975*_t800 - _t1050*_t1965 - _t1050*_t1976 + _t1057*_t1915*_t826 + _t1063*_t848*_t851 + _t1066*_t835 + _t1181*_t844 + _t1187*_t822*_t826 - _t1392*_t1934*_t839 - _t1392*_t840 + _t1392*_t847 + (0.1e1 / 0.192e3)*_t141*_t142*_t2237*_t805 - 0.7e1 / 0.144e3*_t1900 + _t1908*(-_t2211 - _t2212) + (0.35e2 / 0.108e3)*_t1911 - 0.7e1 / 0.144e3*_t1914 + _t1919*_t2216 + (0.119e3 / 0.1728e4)*_t1923 - 0.119e3 / 0.1728e4*_t1925 - _t1927*_t800 + _t1958*(-0.5e1 / 0.2e1*_t1036 - 0.5e1 / 0.2e1*_t1037) + _t1971*_t2242 + _t1974*_t2247 + _t1975*_t2248 + _t1979 - _t2210 + (0.35e2 / 0.216e3)*_t2214 - _t2215 - _t2217 + _t2218*_t814 - _t2222 - _t2234*_t799 + _t2236*_t798 + _t2236*_t839 - _t2238 - _t2239*_t807 - _t2241*_t798 - _t2241*_t839 - _t2242*_t342 + _t2244*_t847 + _t2246*_t798 + _t2248*_t2249 - _t2251*_t807 + _t454*_t803 - _t454*_t808 - _t458*_t798 + _t838*(-0.2e1*_t2211 - 0.2e1*_t2212);
  const double _t2253 = _t461*_t869;
  const double _t2254 = 0.2e1*_t1393;
  const double _t2255 = _t1051*_t1985;
  const double _t2256 = _t1044*_t864;
  const double _t2257 = 0.2e1*_t352;
  const double _t2258 = 0.2e1*_t1068;
  const double _t2259 = _t874*_t876;
  const double _t2261 = _t1038*_t878;
  const double _t2262 = 0.2e1*_t879;
  const double _t2263 = _t333*_t467;
  const double _t2264 = -0.2e1*_t460 - 0.2e1*_t466;
  const double _t2265 = _t2000*_t451;
  const double _t2266 = _t1997*_t445;
  const double _t2267 = _t2266*_t333;
  const double _t2268 = _t1079*_t880;
  const double _t2272 = -_t1019*_t2271 + 0.2e1*_t1084 + _t2030*_t418 + _t2269*_t261 - _t2270*_t972 + 0.2e1*_t925 + 0.2e1*_t929 + 0.2e1*_t930;
  const double _t2306 = _hc2[9]*_t2305;
  const double _t2307 = _t1118*_t934;
  const double _t2308 = 0.2e1*_t2129*_t937;
  const double _t2310 = _hc2[4]*(-_t1117*_t212 + _t2041*_t393 + _t21*_t2309 + _t2134 + _t272*_t625);
  const double _t2311 = _t2136*_t939;
  const double _t2312 = -_t1135;
  const double _t2313 = _t707*_t939;
  const double _t2314 = 0.2e1*_t2313;
  const double _t2315 = _t2138*_t414;
  const double _t2316 = _t300*_t941;
  const double _t2317 = _t1779*_t2140;
  const double _t2318 = 0.4e1*_t407;
  const double _t2319 = 0.2e1*_hc1[0]*_t1114*_t290*_t291*_t650*_t672*_t673*_t68*_t730 - _t1125*_t1786 - 0.2e1*_t1129 - 0.2e1*_t1130 - _t1131*_t2318 - 0.2e1*_t1133;
  const double _t2320 = _t301*_t408;
  const double _t2326 = _t1816*_t393;
  const double _t2328 = _t1126*_t748;
  const double _t2329 = _t2328*_t61;
  const double _t2330 = _t1119*_t240;
  const double _t2331 = _t2177*_t281;
  const double _t2332 = _t1115*_t240;
  const double _t2333 = _t2329*_t54;
  const double _t2334 = _t2172*_t2305;
  const double _t2335 = _t1702*_t2334;
  const double _t2336 = _t1861*_t401;
  const double _t2337 = _t402*_t953;
  const double _t2338 = _t2177*_t287*_t955;
  const double _t2339 = _t2179*_t937;
  const double _t2340 = _t2339*_t657;
  const double _t2341 = _t1834*_t1872;
  const double _t2343 = _t2336*_t741;
  const double _t2344 = _t1115*_t274;
  const double _t2345 = -_t1115*_t2187*_t295 + _t1117*_t180*_t275*_t475 + _t1117*_t1809*_t2156 - _t1117*_t2159 - _t1118*_t1870 + _t1118*_t1874 - _t1122*_t1221*_t2149 - _t1126*_t2168 + _t1126*_t2331 + _t1126*_t2338 - _t1127*_t2160 - _t1798*_t2323 - _t1803*_t2309 + _t1808*_t664 + (0.1e1 / 0.1296e4)*_t1810 - 0.1e1 / 0.48e2*_t1815*_t2324 - _t1817*_t2323 + _t1819*_t2324 - _t1838*_t2335 + (0.1e1 / 0.384e3)*_t1838*_t2340 - _t1846*_t667 + _t1848*_t2335 + _t1854*_t2306 + _t1854*_t2307 + _t1854*_t2310 + _t1855*_t2334 + _t1860*_t2342 + _t2061*_t2151 + _t2071*_t952 - _t2072*_t2169 + _t2072*_t728 + _t2129*_t2341*_t240*_t937 + (0.1e1 / 0.162e3)*_t2145 - _t2148*_t2321 + _t2150*_t2322 + _t2155*_t2157 + _t2162*_t2326 + _t2163*_t2327*_t272 + _t2168*_t2330 + _t2168*_t2332 + _t2170*_t2333 - _t2171*_t2343 - _t2175*_t2336 + _t2182*_t401 - _t2185*_t401 + _t2188*_t2337 + _t2190*_t2344 - _t2194*_t2337 + _t2195 - _t2309*_t729 + (0.1e1 / 0.144e3)*_t2325*_t723 - _t2325*_t955*_t957 - _t2329*_t736 - _t2330*_t2331 - _t2330*_t2338 - _t2331*_t2332 - _t2332*_t2338 - 0.1e1 / 0.384e3*_t2333*_t287 - _t2340*_t2341 + _t2343*_t961;
  const double _t2346 = _t1125*_t676*_t748;
  const double _t2347 = 0.2e1*_t2346;
  const double _t2350 = _hc3[9]*_t2349;
  const double _t2351 = _t1144*_t976;
  const double _t2352 = 0.2e1*_t2035*_t980;
  const double _t2355 = _hc3[4]*(-_t1143*_t212 + _t2041*_t421 + _t2042 + _t208*_t625 + _t21*_t2354);
  const double _t2356 = _t2044*_t982;
  const double _t2357 = -_t1163;
  const double _t2358 = _t630*_t982;
  const double _t2359 = 0.2e1*_t2358;
  const double _t2360 = _t2046*_t438;
  const double _t2361 = _t252*_t984;
  const double _t2362 = _t1659*_t2048;
  const double _t2363 = 0.2e1*_hc1[0]*_t100*_t1139*_t231*_t232*_t649*_t650*_t672*_t673 - 0.2e1*_t1157 - _t1158*_t1666 - 0.2e1*_t1159 - 0.4e1*_t1160 - 0.2e1*_t1161;
  const double _t2364 = _t253*_t433;
  const double _t2374 = _t2373*_t645;
  const double _t2375 = _t1152*_t228;
  const double _t2376 = _t1143*_t1685;
  const double _t2379 = _t1689*_t2378;
  const double _t2380 = _t1692*_t421;
  const double _t2381 = _t1154*_t654;
  const double _t2382 = _t1154*_t679;
  const double _t2383 = _t1714*_t2076;
  const double _t2386 = _t1145*_t1714;
  const double _t2388 = _t1140*_t1714;
  const double _t2391 = (0.1e1 / 0.72e2)*_t1000;
  const double _t2393 = _t679*_t980;
  const double _t2394 = _t1140*_t2100;
  const double _t2395 = _t1000*_t2103 - _t1000*_t2112 - _t1000*_t2113 - _t1001*_t2081 + _t1140*_t2383 - _t1144*_t1733 + _t1144*_t1736 + _t1145*_t2383 - _t1295*_t2147*_t2366 + _t1380*_t2107 - _t1671*_t2371 - _t1675*_t2354 + _t1680*_t664 - _t1683*_t2371 + _t1684*_t2379 - _t1708*_t667 + _t1714*_t2035*_t2389 + _t1718*_t2350 + _t1718*_t2351 + _t1718*_t2355 + _t1719*_t2349 + _t1724*_t2392 + (0.1e1 / 0.81e2)*_t2055 + _t2056*_t2058*_t2368 - 0.1e1 / 0.9e1*_t2057*_t208*_t2370 + _t2060*_t2369 + _t2061*_t2062 + _t2065*_t2108 + _t2066*_t2372 + (0.1e1 / 0.648e3)*_t2068 - 0.1e1 / 0.24e2*_t2069*_t2102 + (0.1e1 / 0.72e2)*_t2070*_t979 + _t2071*_t993 - _t2072*_t2077 + _t2072*_t646 + _t2073*_t2380 + _t2074*_t2372 - _t2075*_t2082 - _t2075*_t2098 + _t2075*_t2105 - _t2076*_t2381 + _t2078*_t2382 - _t2079*_t2349 - _t2082*_t2084 - _t2083*_t2382 - _t2084*_t2098 + _t2084*_t2105 - _t2086*_t2389*_t654 + _t2086*_t2393*_t660*_t98 - 0.19e2 / 0.432e3*_t2088*_t2375 + _t2089*_t2391*_t64 + _t2090*_t2390 + _t2092*_t2349 - _t2094*_t2097 - 0.1e1 / 0.72e2*_t2096*_t2384 + _t2104*_t215*_t2394 + _t2111*_t2377 + _t2114 + _t2146*_t2365 + _t2158*_t2374 - _t217*_t2367 - 0.1e1 / 0.512e3*_t234*_t2394 - _t2354*_t647 + (0.19e2 / 0.864e3)*_t2373*_t996 - _t2376*_t950 + _t2381*_t2387 - 0.1e1 / 0.768e3*_t2385*_t996 - _t2386*_t2387 - _t2387*_t2388;
  const double _t2396 = 0.2e1*_t1158;
  const double _t2397 = _hc0[2]*_t1168 + _t2231*_t448 + _t2232;
  const double _t2398 = _hc0[1]*_t772;
  const double _t2399 = _hc0[1]*_t1945;
  const double _t2400 = _t1023*_t1888;
  const double _t2401 = _t464*_t69;
  const double _t2402 = _t1022*_t2205;
  const double _t2403 = 0.4e1*_t459;
  const double _t2404 = _t1072*_t2403 - _t1190*_t1895*_t867 - 0.2e1*_t1194 + 0.2e1*_t1195 + 0.2e1*_t1197;
  const double _t2405 = _t1076*_t355;
  const double _t2406 = 0.2e1*_t1167;
  const double _t2411 = _t1189*_t1920;
  const double _t2412 = _t2220*_t447;
  const double _t2414 = _t1046*_t1924;
  const double _t2415 = _t1190*_t843;
  const double _t2416 = _t1926*_t2415;
  const double _t2417 = _t1961*_t837;
  const double _t2419 = _t340*_t837;
  const double _t2420 = _t1180*_t456;
  const double _t2422 = _t1190*_t1319;
  const double _t2423 = -_t2243 - 0.2e1*_t450;
  const double _t2424 = _t1181*_t455;
  const double _t2426 = _t2225*_t449;
  const double _t2427 = _t1065*_t1940;
  const double _t2428 = _t328*(_hc0[5]*_t1168 + _t2229*_t448 + _t2230);
  const double _t2429 = -_t1028*_t1171 - _t1032*_t2224 - _t1041*_t2224 - _t1169*_t1939 - _t1175*_t782 - _t1189*_t1936 - _t145*((0.4e1 / 0.9e1)*_t1*_t1026*_t127*_t3 + 0.4e1*_t1024*_t564*_t9 - _t1942 + _t2397*_t331 - _t2398 - _t2399 - _t2428) - _t2216*_t2427 - _t2226*_t452 - _t2227*_t2426 + _t2425*_t336;
  const double _t2430 = (0.1e1 / 0.192e3)*_hc1[0]*_t1044*_t140*_t142*_t148*_t149*_t40*_t454*_t56*_t841*_t842 + (0.7e1 / 0.576e3)*_hc1[0]*_t1044*_t140*_t148*_t149*_t325*_t326*_t346*_t40*_t56 + (0.1e1 / 0.384e3)*_hc1[0]*_t1063*_t1064*_t140*_t142*_t147*_t149*_t40*_t56*_t849 + (0.1e1 / 0.768e3)*_hc1[0]*_t1064*_t140*_t142*_t147*_t149*_t1972*_t2247*_t322*_t40*_t56 + (0.1e1 / 0.384e3)*_hc1[0]*_t1179*_t140*_t142*_t148*_t149*_t338*_t40*_t56*_t841*_t842 + (0.7e1 / 0.1152e4)*_hc1[0]*_t1179*_t140*_t148*_t149*_t325*_t326*_t346*_t40*_t56 + (0.1e1 / 0.384e3)*_hc1[0]*_t1190*_t1319*_t140*_t142*_t148*_t149*_t40*_t56*_t841*_t842 + (0.1e1 / 0.384e3)*_hc1[0]*_t1190*_t140*_t142*_t149*_t321*_t322*_t40*_t56*_t841*_t842 + (0.7e1 / 0.1152e4)*_hc1[0]*_t1190*_t140*_t148*_t149*_t325*_t326*_t346*_t40*_t56 + (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t2413*_t322*_t40*_t56*_t849 + (0.1e1 / 0.768e3)*_hc1[0]*_t140*_t142*_t147*_t149*_t321*_t40*_t56*(-0.2e1*_t2408 - 0.2e1*_t2409) + (0.1e1 / 0.384e3)*_hc1[0]*_t140*_t142*_t148*_t149*_t2423*_t338*_t40*_t454*_t56*_t841*_t842 + (0.1e1 / 0.192e3)*_hc1[0]*_t140*_t142*_t149*_t321*_t338*_t40*_t447*_t454*_t56*_t841*_t842 + (0.119e3 / 0.3456e4)*_hc1[0]*_t140*_t147*_t149*_t321*_t322*_t40*_t56*_t813 + (0.119e3 / 0.1728e4)*_hc1[0]*_t140*_t147*_t149*_t321*_t40*_t447*_t56*_t813 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t148*_t149*_t325*_t326*_t338*_t346*_t40*_t454*_t56 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t321*_t322*_t325*_t326*_t346*_t40*_t454*_t56 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t321*_t325*_t326*_t338*_t346*_t40*_t447*_t56 + (0.7e1 / 0.576e3)*_hc1[0]*_t140*_t149*_t321*_t325*_t326*_t346*_t40*_t447*_t454*_t56 - _t1044*_t2424 - _t1044*_t456*_t846 - _t1045*_t2411 - _t1045*_t2412 - _t1048*_t454*_t807 + (0.1e1 / 0.24e2)*_t1057*_t126*_t127*_t135*_t148*_t2*_t452 + (0.1e1 / 0.48e2)*_t1175*_t126*_t127*_t135*_t148*_t2*_t320 - _t1179*_t2417 - _t1179*_t342 - _t1190*_t2417 + (0.1e1 / 0.48e2)*_t126*_t127*_t135*_t144*_t2*(-_t2408 - _t2409) + (0.1e1 / 0.48e2)*_t126*_t127*_t135*_t2*_t320*_t321*_t447*_t452 + (0.35e2 / 0.216e3)*_t126*_t135*_t144*_t2*_t320*_t809 + (0.35e2 / 0.108e3)*_t126*_t135*_t144*_t2*_t446*_t809 - _t1934*_t2422 - _t1977 - _t1978 - _t2210 - _t2215 - _t2217 - _t2219*_t801 - _t2222 - _t2238 - _t2239*_t2420 - _t2251*_t2420 - 0.7e1 / 0.144e3*_t2407 - 0.7e1 / 0.144e3*_t2410 - 0.119e3 / 0.1728e4*_t2414 - _t2416*_t800 - _t2418*_t2419 - _t2419*_t2421 - _t2422*_t799 - _t2429*_t799;
  const double _t2431 = _t1321*_t864;
  const double _t2432 = 0.2e1*_t1321;
  const double _t2433 = _t1190*_t1985;
  const double _t2434 = _t1179*_t864;
  const double _t2435 = _t1174*_t878;
  const double _t2436 = -_t1202;
  const double _t2438 = 0.2e1*_t467;
  const double _t2439 = _t1077*_t876;
  const double _t2440 = 0.2e1*_t1206;
  const double _t2441 = _t2266*_t451;
  const double _t2442 = _t1079*_t1995;
  const double _t2443 = _t2264*_t2442;
  const double _t2444 = _t2000*_t2263;
  const double _t2445 = _t1026*_t1946 + _t1943 - _t2428;
  const double _t2461 = _hc2[9]*_t2460;
  const double _t2464 = _hc2[4]*(-_t1117*_t1637 + _t1635*_t2462 + _t1759 + _t21*_t2463);
  const double _t2466 = _t2129*_t2465;
  const double _t2467 = _t1118*_t2129;
  const double _t2468 = _t1772*_t416;
  const double _t2469 = _t414*_t941;
  const double _t2470 = 0.3e1*_t1128;
  const double _t2471 = 0.2e1*_t1134;
  const double _t2472 = _t414*_t712;
  const double _t2474 = _t2172*_t2460;
  const double _t2475 = _t1702*_t2474;
  const double _t2476 = _t402*_t406;
  const double _t2477 = _t1859*_t2336;
  const double _t2478 = _t1864*_t2460;
  const double _t2479 = _t2478*_t657;
  const double _t2480 = _t2180*_t738;
  const double _t2481 = _t1873*_t2180;
  const double _t2482 = _t1117*_t1797*_t2157 - _t1117*_t1820 - _t1118*_t2480 + _t1118*_t2481 - _t1126*_t1852 + _t1126*_t2477 + _t1679*_t2151 + _t1691*_t952 - _t1707*_t2169 - _t1798*_t2473 - _t1802*_t2321 - _t1803*_t2463 + _t1807*_t2322 - _t1817*_t2473 + _t1824*_t2324 - _t1838*_t2475 + _t1848*_t2475 + _t1850*_t2328*_t54 + _t1852*_t2330 + _t1852*_t2332 + _t1854*_t2461 + _t1854*_t2464 + _t1854*_t2466 + _t1854*_t2467 + _t1855*_t2474 - _t1858*_t2192*_t2476 - _t1868*_t2479 + _t1871*_t2479 + _t1877 - _t2183*_t2325 + (0.3e1 / 0.256e3)*_t2326*_t2327 - _t2330*_t2477 - _t2332*_t2477 - 0.1e1 / 0.128e3*_t2333*_t401 + (0.3e1 / 0.256e3)*_t2337*_t2342 - _t2463*_t729 - _t2465*_t2480 + _t2465*_t2481;
  const double _t2483 = 0.3e1*_t2200;
  const double _t2485 = _hc3[9]*_t2484;
  const double _t2488 = _hc3[4]*(-_t1143*_t1637 + _t1635*_t2486 + _t1644 + _t21*_t2487);
  const double _t2490 = _t2035*_t2489;
  const double _t2491 = _t1144*_t2035;
  const double _t2492 = _t1652*_t440;
  const double _t2493 = _t438*_t984;
  const double _t2494 = 0.3e1*_t1156;
  const double _t2495 = 0.2e1*_t1162;
  const double _t2496 = _t438*_t635;
  const double _t2498 = _t1833*_t2384;
  const double _t2499 = _t2484*_t679;
  const double _t2500 = _t1714*_t1716;
  const double _t2502 = _t2086*_t655;
  const double _t2503 = _t1735*_t2086;
  const double _t2504 = -_t1000*_t1722*_t431 + (0.19e2 / 0.288e3)*_t1001*_t2373 + (0.1e1 / 0.24e2)*_t1001*_t2390 + (0.3e1 / 0.256e3)*_t1001*_t2392 - _t1140*_t2498*_t654 + _t1140*_t2500 + (0.1e1 / 0.12e2)*_t1143*_t1669*_t2058 + (0.1e1 / 0.16e2)*_t1143*_t1676*_t2370 + (0.1e1 / 0.48e2)*_t1143*_t2070 + (0.3e1 / 0.256e3)*_t1143*_t2380 - _t1144*_t2502 + _t1144*_t2503 - _t1145*_t2498*_t654 + _t1145*_t2500 - 0.1e1 / 0.6e1*_t1149*_t1669*_t2057 - _t1149*_t1670*_t2069 + (0.1e1 / 0.18e2)*_t1380*_t2106 - _t1671*_t2497 - _t1674*_t2367 - _t1675*_t2487 + _t1678*_t2369 + _t1679*_t2062 - _t1683*_t2497 - _t1684*_t2376 + _t1687*_t2379 + _t1691*_t993 - _t1707*_t2077 - _t1711*_t2499 + _t1713*_t2382 - _t1716*_t2381 + _t1718*_t2485 + _t1718*_t2488 + _t1718*_t2490 + _t1718*_t2491 + _t1719*_t2484 - _t1720*_t2093*_t2382 + (0.1e1 / 0.256e3)*_t1730*_t2499 - _t1732*_t2484 + _t1740 - _t1788*_t2454*_t89 + _t1789*_t2054 + _t1791*_t2365 + _t1811*_t2374 + _t1822*_t2110*_t2377 + (0.1e1 / 0.432e3)*_t2068 - _t2091*_t2385 + _t2092*_t2484 - _t222*_t2391*_t427 - 0.209e3 / 0.1296e4*_t228*_t96/(nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - 0.11e2 / 0.36e2*_t2366*_t2370 - 0.19e2 / 0.144e3*_t2375*_t2377 + (0.1e1 / 0.96e2)*_t2381*_t2384 + _t2381*_t2501 - 0.1e1 / 0.48e2*_t2382*_t2384 - _t2386*_t2501 - _t2388*_t2501 - _t2487*_t647 - _t2489*_t2502 + _t2489*_t2503;
  const double _t2505 = 0.3e1*_t2124;
  const double _t2506 = _t1023*_t2401;
  const double _t2507 = 0.3e1*_t459;
  const double _t2508 = _t356*_t464;
  const double _t2509 = 0.3e1*_t1193;
  const double _t2510 = _t355*_t459;
  const double _t2511 = _t2508*_t763;
  const double _t2516 = (_t454 * _t454 * _t454);
  const double _t2518 = _hc0[1]*(-_t1944 - _t1945) + 0.2e1*_t1024*_t1168 + _t2397*_t448 + _t2445;
  const double _t2519 = -0.3e1*_t1030*_t1169 - 0.3e1*_t1032*_t1175 - 0.2e1*_t1041*_t1175 - _t1189*_t452*_t794 - _t145*_t2518 - 0.3e1*_t2426*_t452 - _t2427*_t2515 + _t2517*_t336;
  const double _t2520 = _t1048*_t1963*_t455;
  const double _t2521 = _t1963*_t456;
  const double _t2522 = -0.4e1*_t1030*_t449 - 0.2e1*_t1170 - 0.2e1*_t1176 - 0.2e1*_t1177;
  const double _t2523 = _t1048*_t1928*_t2249 + _t1048*_t1968*_t2415 + _t1052*_t2516 + _t1064*_t1973*_t2247*_t447 + _t1065*_t1189*_t1956 + _t1175*_t2514*_t828 + _t1179*_t1960 + _t1179*_t2246 - _t1179*_t2520 - _t1179*_t458 + _t1184*_t1187*_t1916 + _t1190*_t1960 - _t1190*_t2520 + _t1191*_t2244 + _t1908*(-_t2512 - _t2513) + _t1918*_t2514*_t2515 - _t1922*_t2411 - _t1922*_t2412 - _t1928*_t2416 - _t1934*_t2516 + _t1957*_t2413*_t447 + _t1979 + (0.35e2 / 0.72e2)*_t2214 + (0.119e3 / 0.1152e4)*_t2218*_t813 + _t2246*_t2522 - 0.7e1 / 0.48e2*_t2407 - 0.7e1 / 0.48e2*_t2410 - 0.119e3 / 0.1152e4*_t2414 - _t2418*_t2521 - _t2421*_t2521 - _t2516*_t799 - _t2519*_t799 - _t2522*_t458 + _t838*(-0.2e1*_t2512 - 0.2e1*_t2513);
  const double _t2524 = _t1190*_t864;
  const double _t2525 = _t1079*_t876;
  const double _t2526 = 0.3e1*_t467;
  const double _t2534 = 0.2e1*_t370;
  const double _t2538 = (0.1e1 / 0.2e1)*_t486;
  const double _t2539 = -0.2e1*_t477*_t746 + 0.2e1*_t483;
  const double _t2540 = 0.2e1*_t1229;
  const double _t2541 = 0.2e1*_t1225;
  const double _t2542 = 0.4e1*_t1231;
  const double _t2543 = _t292*_t482;
  const double _t2544 = _t1778*_t68;
  const double _t2545 = 0.3e1*_t2544*_t482;
  const double _t2546 = _t1219*_t475;
  const double _t2548 = _t1222*_t60;
  const double _t2550 = _t402*_t734;
  const double _t2551 = _t1336*_t2072 + _t743;
  const double _t2552 = (0.1e1 / 0.576e3)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t6*_t62*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t62*_t63*_t704*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t62*_t63*_t695*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t1*_t272*_t279*_t285*_t40*_t44*_t55*_t56*_t63*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t40*_t44*_t54*_t55*_t56*_t63*_t717*_t725*gaa + (0.19e2 / 0.432e3)*_hc1[0]*_t1*_t40*_t44*_t55*_t56*_t62*_t63*_t721*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t54*_t62*_t63*_t648*_t650*_t651*_t695*_t730*_t731*_t732*gaa - _t1222*_t2549*_t2550 - _t1337*_t703 - _t1338*_t1843 + (0.1e1 / 0.18e2)*_t180*_t2*_t272*_t45*_t46*_t5*_t62 - _t1832*_t476 + (0.1e1 / 0.48e2)*_t2*_t285*_t45*_t46*_t5*_t50*_t717 + (0.11e2 / 0.108e3)*_t2*_t45*_t46*_t5*_t51*_t580 - _t2109*_t2546 - _t2547*_t2548 - _t2551 - _t716 - _t718 - _t720;
  const double _t2553 = _t290*_t477*_t752;
  const double _t2554 = 0.2e1*_t477;
  const double _t2555 = _t1232*_t711;
  const double _t2557 = -0.2e1*_t159*_t492 + 0.2e1*_t496;
  const double _t2558 = 0.4e1*_t147;
  const double _t2559 = _t1253*_t2558;
  const double _t2560 = 0.3e1*_t156*_t480;
  const double _t2561 = _t2560*_t360;
  const double _t2562 = _t2561*_t765;
  const double _t2563 = _t1890*_t492;
  const double _t2565 = _t800*_t833;
  const double _t2566 = _t832*_t836;
  const double _t2567 = _t2566*_t835;
  const double _t2568 = _t324*_t455;
  const double _t2569 = _t1240*_t2568;
  const double _t2570 = _t844*_t845;
  const double _t2571 = _t831*_t836;
  const double _t2572 = _t2571*_t852;
  const double _t2573 = _t800*_t801;
  const double _t2574 = _t340*_t806;
  const double _t2575 = _t1240*_t322;
  const double _t2576 = _t2575*_t804;
  const double _t2577 = _t151*_t814;
  const double _t2578 = _t1240*_t2577 + _t811;
  const double _t2579 = _t1240*_t2567 + _t1240*_t2570 + _t1240*_t2572 + _t2564 - _t2565*_t490 - _t2569*_t798 - _t2569*_t839 + _t2573*_t490 - _t2574*_t2576 + _t2578 + _t825 + (0.1e1 / 0.48e2)*_t830;
  const double _t2580 = _t69*_t869;
  const double _t2581 = _t2580*_t839;
  const double _t2582 = 0.2e1*_t858;
  const double _t2583 = _t1252*_t492;
  const double _t2584 = _t156*_t1898;
  const double _t2585 = _t125*(_t1255*_t2259 + _t1255*_t2262 - _t1255*_t877 + _t1990*_t497 + _t1992*_t498 + _t1996*_t2557 + _t1999*_t498 + _t2001*_t497*_t880 + _t366*(_t1245*_t762 - _t1247*_t2559 + _t1250*_t1897 + _t1250*_t2207 - _t1351*_t854 + _t159*_t2579 + _t1889*_t492 + _t1894*_t492 + _t1896*(0.2e1*_t1248 - 0.2e1*_t1249) - _t2562*_t2563 - _t2583*_t2584 + _t465*(_t1245*_t2582 + _t1984*_t492 + _t1987*_t492 - _t2579*_t358 - _t2581*_t492))) + _t1256*_t2031 + _t1258*_t607;
  const double _t2586 = _t609*gaa;
  const double _t2587 = 0.2e1*_t1257 + _t1258*_t2031;
  const double _t2588 = _t2001*_t506;
  const double _t2589 = -0.2e1*_t159*_t503 + 0.2e1*_t505;
  const double _t2590 = _t1890*_t503;
  const double _t2591 = _t1264*_t2568;
  const double _t2592 = _t1264*_t805;
  const double _t2593 = _t1264*_t2577 + (0.35e2 / 0.108e3)*_t810;
  const double _t2594 = _t1264*_t2567 + _t1264*_t2570 + _t1264*_t2572 - _t2565*_t502 + _t2573*_t502 - _t2574*_t2592 - _t2591*_t798 - _t2591*_t839 + _t2593 - 0.7e1 / 0.36e2*_t819 + (0.1e1 / 0.24e2)*_t824 + (0.1e1 / 0.24e2)*_t830;
  const double _t2595 = _t1252*_t503;
  const double _t2616 = (0.1e1 / 0.2e1)*_t522;
  const double _t2617 = -0.2e1*_t515*_t670 + 0.2e1*_t519;
  const double _t2618 = 0.2e1*_t1306;
  const double _t2619 = 0.2e1*_t1302;
  const double _t2620 = 0.4e1*_t1308;
  const double _t2621 = _t242*_t518;
  const double _t2622 = _t226*_t92;
  const double _t2623 = _t1295*_t2622;
  const double _t2626 = _t92*gbb;
  const double _t2627 = _t2072*_t2626*_t97 + _t665;
  const double _t2628 = (0.1e1 / 0.576e3)*_hc1[0]*_hc3[4]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t6*_t95*_t96*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t627*_t63*_t95*_t96*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t231*_t232*_t235*_t236*_t237*_t616*_t63*_t95*_t96*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t40*_t55*_t56*_t63*_t638*_t643*_t87*_t95*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t616*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t95*_t96*gbb - _t1295*_t241*_t2625 - _t1297*_t2059 - _t1704*_t2624 + (0.1e1 / 0.48e2)*_t2*_t225*_t45*_t46*_t5*_t638*_t88 - _t2547*_t2623 - _t2627 - _t639 - _t642;
  const double _t2629 = _t100*_t1658;
  const double _t2630 = 0.3e1*_t2629*_t518;
  const double _t2631 = _t1011*_t515;
  const double _t2632 = _t1309*_t634;
  const double _t2634 = -0.1e1 / 0.36e2*_hc0[7]*_t1*_t209*_t3;
  const double _t2635 = _t1316*_t777 + _t2634;
  const double _t2636 = -_t2635*_t327;
  const double _t2637 = _t1324*_t355;
  const double _t2638 = _t763*_t867;
  const double _t2639 = _t1324*_t2638;
  const double _t2641 = _hc0[1]*(_t2640*_t564 - _t770);
  const double _t2642 = _t1316*(_hc0[2]*_t1316 + _t778);
  const double _t2643 = _t2641 + _t2642 + _t769;
  const double _t2644 = -_t1318*_t2228 + _t144*_t37*_t40*(_t1*_t209*_t2635*_t3 - _t2643) - _t797;
  const double _t2645 = _t810*((0.35e2 / 0.216e3)*gaa + (0.35e2 / 0.108e3)*gab + (0.35e2 / 0.216e3)*gbb) + _t815;
  const double _t2646 = _t1319*_t2235 - _t1319*_t2240 - _t2644*_t799 + _t2645 + _t853;
  const double _t2647 = _t366*(_t1325*(0.2e1*_t1319*_t2431 + _t2644*_t865 - _t2646*_t358 + _t871) + _t159*_t2646 + _t2432*_t2637 + _t2639*(0.2e1*_t1322 - 0.2e1*_t1323));
  const double _t2648 = _t143*_t74*_t875;
  const double _t2649 = -_t2648*_t39;
  const double _t2650 = (_t1326 * _t1326)*_t2649;
  const double _t2651 = _t1527*_t261;
  const double _t2654 = _t1460*_t418;
  const double _t2655 = _t2539*_t939;
  const double _t2656 = -_t1345;
  const double _t2657 = _t407*_t482;
  const double _t2658 = -0.2e1*_t1341 - 0.2e1*_t1342;
  const double _t2660 = _t2659*_t60;
  const double _t2661 = _t1338*_t1834;
  const double _t2662 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t54*_t6*_t62*gaa + (0.1e1 / 0.1152e4)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t394*_t54*_t6*_t62*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t54*_t62*_t63*_t937*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t235*_t236*_t237*_t273*_t290*_t291*_t394*_t54*_t62*_t63*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t272*_t393*_t40*_t44*_t54*_t55*_t56*_t63*_t725*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t273*_t394*_t54*_t62*_t63*_t648*_t650*_t651*_t730*_t731*_t732*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t279*_t285*_t393*_t40*_t44*_t55*_t56*_t63*gaa - _t1220*_t1339*_t279 - _t1222*_t2476*_t660 - _t1337*_t936 + (0.1e1 / 0.36e2)*_t180*_t2*_t393*_t45*_t46*_t5*_t62 + (0.1e1 / 0.48e2)*_t2*_t272*_t285*_t393*_t45*_t46*_t5*_t50 - _t2546*_t722 - _t2548*_t644 - _t2550*_t2659*_t660 - _t2551 - _t2660*_t644 - _t2661*_t961 - _t943 - _t944 - _t947 - _t948;
  const double _t2663 = _t1230*_t301;
  const double _t2664 = _t2265*_t363;
  const double _t2665 = _t2442*_t363;
  const double _t2666 = -_t1357;
  const double _t2667 = _t1196*_t147;
  const double _t2668 = _t1355*_t147;
  const double _t2669 = 0.2e1*_t1352 - 0.2e1*_t1353;
  const double _t2670 = _t1022*_t2561;
  const double _t2671 = _t1045*_t490;
  const double _t2672 = _t1063*_t2566;
  const double _t2673 = _t1065*_t2571;
  const double _t2674 = _t340*_t836;
  const double _t2675 = _t1240*_t447;
  const double _t2676 = _t2675*_t804;
  const double _t2677 = _t456*_t836;
  const double _t2678 = _t2237*_t845;
  const double _t2679 = -_t1044*_t2569 + _t1046*_t2671 - _t1054 - _t1055 + _t1059 + (0.1e1 / 0.48e2)*_t1060 - _t1061*_t2671 + _t1240*_t2672 + _t1240*_t2678 - _t1242*_t454 + _t2575*_t2673 - _t2576*_t2677 + _t2578 + _t2671*_t801 - _t2671*_t833 - _t2674*_t2676;
  const double _t2680 = _t1051*_t2580;
  const double _t2681 = _t1076*_t1252;
  const double _t2682 = _t125*(_t1078*_t1255 + _t1255*_t2525 + _t1357*_t879 + _t2261*_t498 + _t2267*_t498 + _t2439*_t497 + _t2444*_t497 + _t2557*_t2665 + _t2664*_t497 + _t2666*_t877 + _t366*(_t1020*_t1245 - _t1068*_t1351 + _t1167*_t1250 - 0.2e1*_t1247*_t2668 + _t1250*_t2510 - _t1254*_t2667 + _t1350*_t761 + _t1354*_t2206 - _t1356*_t2681 + _t159*_t2679 + _t1896*_t2669 + _t2400*_t492 + _t2405*_t492 - _t2563*_t2670 + _t465*(_t1072*_t1245 + _t1248*_t454 + _t1350*_t858 + _t2256*_t492 - _t2679*_t358 - _t2680*_t492))) + _t1256*_t390 + _t1258*_t924 + _t1358*_t203;
  const double _t2683 = -_t1367;
  const double _t2684 = _t2668*_t503;
  const double _t2685 = 0.2e1*_t1364 - 0.2e1*_t1365;
  const double _t2687 = _t1045*_t502;
  const double _t2688 = _t1264*_t2673;
  const double _t2689 = _t1048*_t1264;
  const double _t2690 = -_t1044*_t2591 + _t1046*_t2687 + (0.1e1 / 0.24e2)*_t1058 + (0.1e1 / 0.24e2)*_t1060 - _t1061*_t2687 + _t1264*_t2672 + _t1264*_t2678 - _t1265*_t454 + _t2564 - _t2592*_t2677 + _t2593 - _t2674*_t2689 + _t2686 + _t2687*_t801 - _t2687*_t833 + _t2688*_t322;
  const double _t2701 = _t2617*_t982;
  const double _t2702 = -_t1386;
  const double _t2703 = _t432*_t518;
  const double _t2704 = -0.2e1*_t1382 - 0.2e1*_t1383;
  const double _t2705 = _t2626*_t427;
  const double _t2706 = _t1380*_t2622;
  const double _t2708 = (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t6*_t95*_t96*gbb + (0.1e1 / 0.1152e4)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t6*_t95*_t96*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t63*_t95*_t96*_t980*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t214*_t231*_t232*_t235*_t236*_t237*_t422*_t63*_t95*_t96*gbb + (0.1e1 / 0.72e2)*_hc1[0]*_t1*_t208*_t225*_t40*_t426*_t55*_t56*_t63*_t87*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t208*_t40*_t421*_t55*_t56*_t63*_t643*_t87*_t95*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t214*_t422*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t95*_t96*gbb - _t1153*_t241*gbb - _t1295*_t2707*_t999 - _t1297*_t2368 - _t1380*_t241*_t2707 + (0.1e1 / 0.48e2)*_t2*_t208*_t225*_t421*_t45*_t46*_t5*_t88 + (0.1e1 / 0.36e2)*_t2*_t208*_t378*_t45*_t46*_t5*_t96 - _t2105*_t2624 - _t2623*_t644 - _t2627 - _t2705*_t722 - _t2706*_t644 - _t987 - _t988 - _t989 - _t991;
  const double _t2709 = _t1307*_t253;
  const double _t2710 = _t1396*_t355;
  const double _t2711 = 0.2e1*_t1394 - 0.2e1*_t1395;
  const double _t2712 = _t1389*_t777 + _t2634;
  const double _t2713 = -_t1*_t209*_t2712*_t3 + _t769;
  const double _t2714 = _hc0[2]*_t1389 + _t778;
  const double _t2715 = _t1316*_t2714;
  const double _t2716 = _t1025 + _t2715;
  const double _t2717 = -_t1030*_t1318 - _t1043 - _t1391*_t1939 + _t144*_t37*_t40*(-_t2713 - _t2716);
  const double _t2718 = _t1319*_t1392;
  const double _t2719 = _t1052*_t2718 + _t1067 + _t1319*_t2236 - _t1319*_t2241 + _t1392*_t2236 - _t1392*_t2417 + _t2645 - _t2717*_t799 - _t2718*_t799;
  const double _t2720 = _t1319*_t864;
  const double _t2721 = _t366*(_t1321*_t2710 + _t1325*(-_t1198*_t2718 + _t1322*_t1392 + _t1392*_t2431 + _t1393*_t2720 + _t2717*_t865 - _t2719*_t358) + _t1393*_t2637 + _t159*_t2719 + _t2639*_t2711);
  const double _t2722 = _t1078*_t1326;
  const double _t2723 = _t1397*_t879;
  const double _t2724 = -_t1397;
  const double _t2725 = _t1326*_t876;
  const double _t2726 = _t2724*_t2725;
  const double _t2727 = -_t2712*_t327;
  const double _t2728 = _t2727 + _t769;
  const double _t2729 = 0.2e1*_t469;
  const double _t2730 = 0.2e1*_t1343;
  const double _t2731 = 0.2e1*_t1340;
  const double _t2732 = 0.4e1*_t1344;
  const double _t2733 = (0.1e1 / 0.768e3)*_hc1[0]*_hc2[4]*_t1*_t1118*_t235*_t236*_t237*_t290*_t291*_t54*_t62*_t63*gaa + (0.1e1 / 0.576e3)*_hc1[0]*_hc2[4]*_t1*_t235*_t236*_t237*_t290*_t291*_t394*_t54*_t6*_t62*gaa + (0.1e1 / 0.768e3)*_hc1[0]*_hc2[7]*_t1*_t1114*_t235*_t236*_t237*_t290*_t291*_t54*_t62*_t63*gaa + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t1114*_t54*_t62*_t63*_t648*_t650*_t651*_t730*_t731*_t732*gaa + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t1122*_t40*_t44*_t54*_t55*_t56*_t63*_t725*gaa - _t1117*_t1337 + (0.1e1 / 0.48e2)*_t1122*_t2*_t285*_t45*_t46*_t5*_t50 - _t1123 - _t1124 - _t1126*_t2661 - _t2476*_t2549*_t2659 - _t2547*_t2660 - _t2551;
  const double _t2734 = _t2442*_t467;
  const double _t2735 = _t1202*_t876;
  const double _t2736 = 0.2e1*_t2510;
  const double _t2737 = _t1022*_t2560*_t464;
  const double _t2738 = _t1061*_t800;
  const double _t2739 = _t1189*_t2566;
  const double _t2740 = _t2415*_t845;
  const double _t2741 = _t1046*_t800;
  const double _t2742 = _t456*_t806;
  const double _t2743 = -_t1179*_t2569 + _t1186 + (0.1e1 / 0.48e2)*_t1188 - _t1190*_t2569 + _t1240*_t2739 + _t1240*_t2740 + _t2578 + _t2673*_t2675 - _t2676*_t2742 + _t2686 - _t2738*_t490 + _t2741*_t490;
  const double _t2744 = _t1190*_t2580;
  const double _t2745 = 0.2e1*_t1072;
  const double _t2746 = _t1201*_t355;
  const double _t2747 = _t1201*_t1252;
  const double _t2748 = _t1108*_t1258 + _t1112*_t1358 + _t125*(_t1203*_t2666 + _t1204*_t1357 + _t1357*_t2525 + _t2265*_t2438*_t497 + _t2435*_t498 + _t2441*_t498 + _t2557*_t2734 + _t2735*_t497 + _t366*(_t1166*_t1350 + _t1167*_t1354 - _t1193*_t1351 + _t1354*_t2736 - _t1356*_t2747 + _t159*_t2743 - _t2403*_t2668*_t492 + _t2506*_t492 + _t2511*_t2669 - _t2563*_t2737 + _t2746*_t492 + _t465*(_t1350*_t2745 + _t2434*_t492 + _t2524*_t492 - _t2743*_t358 - _t2744*_t492)));
  const double _t2749 = _t1112*_t1258 + 0.2e1*_t1359;
  const double _t2750 = _t2265*_t506;
  const double _t2751 = -0.7e1 / 0.36e2*_t1053 - _t1179*_t2591 + (0.1e1 / 0.24e2)*_t1185 + (0.1e1 / 0.24e2)*_t1188 - _t1190*_t2591 + _t1264*_t2739 + _t1264*_t2740 + _t2593 + _t2688*_t447 - _t2689*_t2742 - _t2738*_t502 + _t2741*_t502;
  const double _t2757 = 0.2e1*_t1384;
  const double _t2758 = 0.2e1*_t1381;
  const double _t2759 = 0.4e1*_t1385;
  const double _t2760 = (0.1e1 / 0.768e3)*_hc1[0]*_hc3[4]*_t1*_t1144*_t231*_t232*_t235*_t236*_t237*_t63*_t95*_t96*gbb + (0.1e1 / 0.576e3)*_hc1[0]*_hc3[4]*_t1*_t231*_t232*_t235*_t236*_t237*_t422*_t6*_t95*_t96*gbb + (0.1e1 / 0.768e3)*_hc1[0]*_hc3[7]*_t1*_t1139*_t231*_t232*_t235*_t236*_t237*_t63*_t95*_t96*gbb + (0.1e1 / 0.384e3)*_hc1[0]*_t1*_t1139*_t63*_t648*_t649*_t650*_t651*_t652*_t653*_t95*_t96*gbb + (0.1e1 / 0.128e3)*_hc1[0]*_t1*_t1149*_t40*_t55*_t56*_t63*_t643*_t87*_t95*gbb + (0.19e2 / 0.432e3)*_hc1[0]*_t1*_t1152*_t40*_t55*_t56*_t63*_t87*_t96*gbb + (0.1e1 / 0.36e2)*_hc1[0]*_t1*_t225*_t40*_t421*_t426*_t55*_t56*_t63*_t87*gbb + (0.11e2 / 0.108e3)*_t1096*_t2*_t45*_t46*_t5*_t89 - _t1143*_t2080*_t514 - _t1148 + (0.1e1 / 0.48e2)*_t1149*_t2*_t225*_t45*_t46*_t5*_t88 - _t1150 - _t1151 - _t1380*_t2625*_t999 + (0.1e1 / 0.18e2)*_t2*_t378*_t421*_t45*_t46*_t5*_t96 - _t2109*_t2705 - _t2381*_t2624 - _t2547*_t2706 - _t2627 - 0.1e1 / 0.72e2*_t994*_t999*gbb;
  const double _t2761 = _hc0[1]*(_t2640*_t564 + _t770);
  const double _t2762 = _t1389*_t2714;
  const double _t2763 = _t2761 + _t2762;
  const double _t2764 = -_t1171*_t1391 - _t1178 + _t144*_t37*_t40*(-_t2713 - _t2763);
  const double _t2765 = _t1192 + _t1392*_t2235 - _t1392*_t2424 + _t2645 - _t2764*_t799;
  const double _t2766 = _t1392*_t864;
  const double _t2767 = _t366*(_t1325*(_t1200 + _t2254*_t2766 + _t2764*_t865 - _t2765*_t358) + _t1396*_t2638*_t2711 + _t159*_t2765 + _t2254*_t2710);
  const double _t2768 = _t2649*(_t2724 * _t2724);
  const double _t2769 = _t1111*gbb;
  const double _t2773 = 16.960000000000001*_t370;
  const double _t2781 = 0.095625000000000002*_t261;
  const double _t2784 = -2.8266666666666667*_hc0[4]*_t1*_t209*_t3;
  const double _t2799 = 1.8844444444444444*_t623*_t768;
  const double _t2800 = 0.095625000000000002*_t418;
  const double _t2812 = 8.4800000000000004*_t2727 + _t2799;
  const double _t2813 = 16.960000000000001*_t469;
  const double _t2817 = -_t1455;
  const double _t2818 = _t2539*_t484;
  const double _t2819 = 0.2e1*_t1457;
  const double _t2820 = _t399*_t950;
  const double _t2821 = _t1450*_t239;
  const double _t2822 = -_t1223*_t287 + _t2820 + _t2821*_t733 - _t59*_t736;
  const double _t2823 = _t1451*_t301;
  const double _t2824 = _t479*_t656;
  const double _t2825 = _t1443*_t2824*_t731;
  const double _t2826 = _t1445*_t481;
  const double _t2827 = _t1449*_t65;
  const double _t2828 = (0.1e1 / 0.384e3)*_t1453*_t2827*_t54*_t68;
  const double _t2829 = 0.4e1*_t2555;
  const double _t2830 = 0.6e1*_t1452;
  const double _t2831 = _t1445*_t2544*_t2830*_t291;
  const double _t2833 = _t1216*_t1258;
  const double _t2834 = _t497*_t498;
  const double _t2835 = -_t1474;
  const double _t2836 = _t1995*_t363;
  const double _t2837 = _t2836*_t497;
  const double _t2838 = 0.2e1*_t1476;
  const double _t2839 = _t151*_t800;
  const double _t2840 = _t57*_t806;
  const double _t2841 = (0.1e1 / 0.384e3)*_hc1[0]*_t142*_t147*_t149*_t321*_t322*_t40*_t56 - _t2839 - _t2840*_t801;
  const double _t2842 = 0.2e1*_t1351;
  const double _t2843 = _t1441*_t842;
  const double _t2844 = _t2843*_t339;
  const double _t2845 = _t1441*_t354;
  const double _t2846 = _t2845*_t360;
  const double _t2847 = _t355*_t492;
  const double _t2848 = 0.2e1*_t2847;
  const double _t2849 = _t1463*_t1483;
  const double _t2850 = _t2849*_t361;
  const double _t2851 = 0.4e1*_t156;
  const double _t2852 = _t2583*_t2851;
  const double _t2853 = _t2830*_t325;
  const double _t2854 = _t1890*_t2853;
  const double _t2855 = _t2854*_t361;
  const double _t2856 = _t203*_t366;
  const double _t2857 = _t203*_t498;
  const double _t2858 = _t125*(_t1255*_t2838 + _t1474*_t879 + _t2001*_t2834 + _t2557*_t2837 + _t2835*_t877 + _t366*(-_t1245*_t2842 + _t1250*_t2848 - _t1250*_t2852 + _t1465*_t1466*_t352 - _t1466*_t2559 + _t1466*_t2855 - _t1469*_t352 + _t1471*_t2846 + _t159*_t2841 - 0.1e1 / 0.192e3*_t2850 + _t465*(-_t2841*_t358 + _t2844*_t845))) + _t1474*_t2856 + _t1476*_t2857;
  const double _t2859 = _t1489*_t2856;
  const double _t2860 = (0.7e1 / 0.288e3)*_t348;
  const double _t2861 = _t142*_t57;
  const double _t2862 = _t2861*_t801;
  const double _t2863 = (0.1e1 / 0.192e3)*_hc1[0]*_t142*_t147*_t149*_t321*_t322*_t40*_t56 - _t2860 - 0.1e1 / 0.192e3*_t2862;
  const double _t2864 = _t1484*_t352;
  const double _t2865 = _t2844*_t323;
  const double _t2866 = _t152*_t2846;
  const double _t2867 = _t355*_t503;
  const double _t2868 = _t1252*_t1273;
  const double _t2869 = _t1252*_t1356;
  const double _t2870 = -_t1489;
  const double _t2871 = _t1255*_t1480 + _t1274*_t1476 + _t1489*_t879 + _t2870*_t877 + _t366*(-_t1245*_t1269 + _t1247*_t1465*_t503 + _t1250*_t2867 - _t1250*_t2868 - _t1268*_t1351 + _t1272*_t2847 - _t1272*_t2869 - _t1481*_t2559 + _t1481*_t2855 + _t159*_t2863 - 0.1e1 / 0.96e2*_t2850 - 0.1e1 / 0.192e3*_t2864 + (0.1e1 / 0.192e3)*_t2866 + _t465*(-_t2863*_t358 + (0.1e1 / 0.192e3)*_t2865));
  const double _t2877 = _t1495*_t879;
  const double _t2878 = _t1494*_t2725;
  const double _t2879 = -_t1244 + _t127*_t135*_t144*_t2*(-0.1e1 / 0.48e2*_t316 - 0.1e1 / 0.48e2*_t318) - _t1319*_t2569;
  const double _t2880 = 0.2e1*_t147*_t863;
  const double _t2881 = _t1324*_t2880;
  const double _t2882 = _t366*(-_t1321*_t1351 + _t1325*(_t2720*_t492 - _t2879*_t358) + _t159*_t2879 - _t2583*_t2881 + _t2637*_t492);
  const double _t2883 = _t2877 + _t2878 + _t2882;
  const double _t2884 = _t1258*_t1290;
  const double _t2885 = _hc0[4]*_t327;
  const double _t2886 = -0.17666666666666667*_t2885;
  const double _t2887 = 1.0600000000000001*_t1317 + 1.0600000000000001*_t1327 + _t2886 + 1.0600000000000001*_t369;
  const double _t2888 = -_t1501;
  const double _t2889 = _t2836*_t506;
  const double _t2890 = 0.2e1*_t1480;
  const double _t2891 = (0.7e1 / 0.144e3)*_t348;
  const double _t2892 = (0.1e1 / 0.96e2)*_hc1[0]*_t142*_t147*_t149*_t321*_t322*_t40*_t56 - 0.1e1 / 0.96e2*_t2862 - _t2891;
  const double _t2893 = 0.2e1*_t2867;
  const double _t2894 = _t2595*_t2851;
  const double _t2895 = _t1502 + _t1504;
  const double _t2896 = _t1506*_t879;
  const double _t2897 = _t1505*_t2725;
  const double _t2898 = -_t1267 + _t127*_t135*_t144*_t2*(-0.1e1 / 0.24e2*_t316 - 0.1e1 / 0.24e2*_t318) - _t1319*_t2591;
  const double _t2899 = _t366*(-_t1269*_t1321 + _t1325*(_t2720*_t503 - _t2898*_t358) + _t159*_t2898 - _t2595*_t2881 + _t2637*_t503);
  const double _t2900 = _t497*_t507;
  const double _t2901 = _t1490 + _t1508 + _t1510;
  const double _t2904 = -_t1522;
  const double _t2905 = _t2617*_t520;
  const double _t2906 = 0.2e1*_t1524;
  const double _t2907 = _t1294 - _t1296*_t227 + _t1301;
  const double _t2908 = _t1518*_t253;
  const double _t2909 = _t1519*_t1521;
  const double _t2910 = _t1299*_t2824*_t652;
  const double _t2911 = _t1515*_t517;
  const double _t2912 = _t1449*_t1520*_t660*_t97;
  const double _t2913 = 0.4e1*_t2632;
  const double _t2914 = _t1515*_t231*_t2629*_t2830;
  const double _t2917 = -_t1223*_t401 + _t2820 + _t2821*_t405;
  const double _t2918 = _t1258*_t1334;
  const double _t2919 = _t1995*_t467;
  const double _t2920 = _t2919*_t497;
  const double _t2921 = (0.1e1 / 0.384e3)*_hc1[0]*_t142*_t147*_t149*_t321*_t40*_t447*_t56 - _t1046*_t2840 - _t2839;
  const double _t2922 = _t1196*_t1464;
  const double _t2923 = _t2843*_t326;
  const double _t2924 = _t2845*_t464;
  const double _t2925 = _t1355*_t2558;
  const double _t2926 = _t155*_t2849*_t464;
  const double _t2927 = _t366*_t390;
  const double _t2928 = _t390*_t498;
  const double _t2929 = _t125*(_t1078*_t1474 + _t1203*_t2835 + _t1357*_t2838 + _t2265*_t2834 + _t2557*_t2920 + _t366*(-_t1350*_t2842 + _t1354*_t2848 - _t1354*_t2852 + _t1466*_t2922 - _t1466*_t2925 + _t1467*_t2854*_t464 - _t1469*_t459 + _t1471*_t2924 + _t159*_t2921 - 0.1e1 / 0.192e3*_t2926 + _t465*(_t2245*_t2923 - _t2921*_t358))) + _t1474*_t2927 + _t1476*_t2928;
  const double _t2930 = _t1489*_t2927;
  const double _t2931 = _t1046*_t2861;
  const double _t2932 = (0.1e1 / 0.192e3)*_hc1[0]*_t142*_t147*_t149*_t321*_t40*_t447*_t56 - _t2860 - 0.1e1 / 0.192e3*_t2931;
  const double _t2933 = _t1484*_t459;
  const double _t2934 = _t2923*_t454;
  const double _t2935 = _t152*_t2924;
  const double _t2936 = _t155*_t1890;
  const double _t2937 = _t2853*_t2936*_t464;
  const double _t2938 = _t1078*_t1489 + _t1203*_t2870 + _t1357*_t1480 + _t1367*_t1476 + _t366*(-_t1269*_t1350 - _t1351*_t1363 + _t1354*_t2867 - _t1354*_t2868 + _t1366*_t2847 - _t1366*_t2869 + _t1481*_t2922 - _t1481*_t2925 + _t1481*_t2937 + _t159*_t2932 - 0.1e1 / 0.96e2*_t2926 - 0.1e1 / 0.192e3*_t2933 + (0.1e1 / 0.192e3)*_t2935 + _t465*(-_t2932*_t358 + (0.1e1 / 0.192e3)*_t2934*_t323));
  const double _t2940 = _t1078*_t1495;
  const double _t2941 = _t1397*_t876;
  const double _t2942 = _t1494*_t2941;
  const double _t2943 = _t127*_t135*_t144*_t2*(-0.1e1 / 0.48e2*_t443 - 0.1e1 / 0.48e2*_t444) - _t1349 - _t1392*_t2569;
  const double _t2944 = _t1396*_t2880;
  const double _t2945 = _t366*(_t1325*(_t2766*_t492 - _t2943*_t358) - _t1351*_t1393 + _t159*_t2943 - _t2583*_t2944 + _t2710*_t492);
  const double _t2946 = _t2940 + _t2942 + _t2945;
  const double _t2947 = _t1258*_t1377;
  const double _t2948 = 1.0600000000000001*_t1390 + 1.0600000000000001*_t1398 + _t2886 + 1.0600000000000001*_t468;
  const double _t2949 = _t2919*_t506;
  const double _t2950 = (0.1e1 / 0.96e2)*_hc1[0]*_t142*_t147*_t149*_t321*_t40*_t447*_t56 - _t2891 - 0.1e1 / 0.96e2*_t2931;
  const double _t2951 = _t1078*_t1506;
  const double _t2952 = _t1505*_t2941;
  const double _t2953 = _t127*_t135*_t144*_t2*(-0.1e1 / 0.24e2*_t443 - 0.1e1 / 0.24e2*_t444) - _t1362 - _t1392*_t2591;
  const double _t2954 = _t366*(-_t1269*_t1393 + _t1325*(_t2766*_t503 - _t2953*_t358) + _t159*_t2953 - _t2595*_t2944 + _t2710*_t503);
  const double _t2956 = _t1294 - _t1296*_t431 + _t1300*_t998 - _t1379;
  const double _t2960 = -_t1256*_t531 + _t1258*_t1407;
  const double _t2962 = 16.960000000000001*_t1328;
  const double _t2964 = _t1258*_t1419 + _t536*(-8.4800000000000004*_t2877 - 8.4800000000000004*_t2878 - 8.4800000000000004*_t2882);
  const double _t2965 = -_t1542;
  const double _t2966 = -_t1543;
  const double _t2975 = _t1258*_t1426 - _t1358*_t531;
  const double _t2979 = 16.960000000000001*_t1399;
  const double _t2980 = _t1258*_t1436 + _t536*(-8.4800000000000004*_t2940 - 8.4800000000000004*_t2942 - 8.4800000000000004*_t2945);
  const double _t2990 = -_t1554 + _t1556*_t2988;
  const double _t2991 = _t1557*_t1564;
  const double _t2998 = -33.920000000000002*_t2885;
  const double _t2999 = 203.52000000000001*_t1317 + 203.52000000000001*_t1327 + _t2998 + 203.52000000000001*_t369;
  const double _t3005 = -_t1562 + _t1564*_t3004;
  const double _t3007 = 203.52000000000001*_t1390 + 203.52000000000001*_t1398 + _t2998 + 203.52000000000001*_t468;
  const double _t3008 = (_t477 * _t477 * _t477);
  const double _t3009 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t3010 = _t1745*_t3009;
  const double _t3011 = _t308*_t485;
  const double _t3013 = _t1474*_t366;
  const double _t3015 = _t1476*_t498;
  const double _t3016 = (_t492 * _t492 * _t492);
  const double _t3017 = _t1484*_t492;
  const double _t3018 = 0.6e1*_t3010;
  const double _t3019 = _t3018*_t842;
  const double _t3020 = _t2936*_t3019;
  const double _t3021 = _t1477*_t876;
  const double _t3022 = _t125*_t1474;
  const double _t3023 = _t1477*_t1995;
  const double _t3024 = _t3023*_t497;
  const double _t3025 = _t1475*((0.1e1 / 0.64e2)*_t142*_t148*_t149*_t155*_t1699*_t1700*_t3009*_t492*_t763*_t842 + 0.6e1*_t1447*_t3016*_t325*_t650*_t672*_t763 - _t3016*_t3020 - 0.1e1 / 0.64e2*_t3017) + _t2557*_t3024 + _t2835*_t3021 + _t2838*_t3022;
  const double _t3026 = _t1489*_t366;
  const double _t3027 = _t1480*_t498;
  const double _t3028 = _t1484*_t503;
  const double _t3029 = -0.1e1 / 0.48e2*_t142*_t148*_t149*_t155*_t1699*_t1700*_t3009*_t492*_t763*_t842 + (0.1e1 / 0.48e2)*_t3017;
  const double _t3030 = _t1475*((0.1e1 / 0.192e3)*_t142*_t148*_t149*_t155*_t1699*_t1700*_t3009*_t503*_t763*_t842 + 0.6e1*_t1447*_t1466*_t325*_t503*_t650*_t672*_t763 - _t1467*_t2590*_t3019 - 0.1e1 / 0.192e3*_t3028 - _t3029);
  const double _t3031 = _t125*_t1489;
  const double _t3032 = _t1476*_t3031 + _t1480*_t3022 + _t2870*_t3021 + _t3030;
  const double _t3033 = _t1464*(_t138*(_t2064 + _t2154 + (0.1e1 / 0.12e2)*gab) + _t141*_t1471);
  const double _t3034 = _t141*_t152;
  const double _t3035 = _t1466*_t3033 + _t1473 + _t1484*(_t127*_t134*_t135*_t2*(-0.1e1 / 0.18432e5*gaa - 0.1e1 / 0.9216e4*gab - 0.1e1 / 0.18432e5*gbb) - 0.1e1 / 0.294912e6*_t3034);
  const double _t3036 = _t1329*_t366;
  const double _t3037 = (_t1494 * _t1494);
  const double _t3038 = _t3037*_t876;
  const double _t3039 = 2.1200000000000001*_t1493*_t1496 + _t3025;
  const double _t3040 = _t1501*_t366;
  const double _t3041 = _t3023*_t506;
  const double _t3042 = _t1475*((0.1e1 / 0.48e2)*_t142*_t148*_t149*_t155*_t1699*_t1700*_t3009*_t503*_t763*_t842 + 0.6e1*_t1447*_t1498*_t325*_t492*_t650*_t672*_t763 - _t1498*_t3020*_t492 - 0.1e1 / 0.48e2*_t3028 - _t3029);
  const double _t3043 = _t1482*_t863 + _t1484*(_t127*_t134*_t135*_t2*(-0.1e1 / 0.9216e4*gaa - 0.1e1 / 0.4608e4*gab - 0.1e1 / 0.9216e4*gbb) - 0.1e1 / 0.147456e6*_t3034) + _t1488;
  const double _t3044 = 1.0600000000000001*_t1507;
  const double _t3045 = _t1329*_t876;
  const double _t3046 = _t1495*_t1505;
  const double _t3047 = _t1496*_t1513;
  const double _t3048 = _t3035*_t366;
  const double _t3049 = (_t503 * _t503 * _t503);
  const double _t3051 = _t3050*_t507;
  const double _t3052 = _t3051*_t876;
  const double _t3053 = _t1501*_t3050;
  const double _t3054 = _t1995*_t3051*_t506;
  const double _t3055 = (_t1505 * _t1505);
  const double _t3056 = _t4*(_t1484*(_t127*_t134*_t135*_t2*(-0.1e1 / 0.4608e4*gaa - 0.1e1 / 0.2304e4*gab - 0.1e1 / 0.4608e4*gbb) - 0.1e1 / 0.73728e5*_t3034) + _t1498*_t3033 + _t1500);
  const double _t3057 = _t3031*_t4;
  const double _t3059 = _t1494*_t1506;
  const double _t3060 = _t3043*_t366;
  const double _t3061 = (_t515 * _t515 * _t515);
  const double _t3062 = _t260*_t521;
  const double _t3065 = _t1258*_t2959;
  const double _t3066 = _t3013*_t531 + _t3015*_t531;
  const double _t3067 = -16.960000000000001*_hc0[0] - 16.960000000000001*_t163;
  const double _t3068 = 33.920000000000002*_t1496;
  const double _t3070 = _t1539*_t3048;
  const double _t3071 = -_t115*_t116*_t123*_t143*_t201*_t3037*_t3069*_t74*_t875 + _t3070;
  const double _t3072 = _t3026*_t531;
  const double _t3074 = _t1539*_t876;
  const double _t3075 = _t1539*_t3060;
  const double _t3078 = _t1507*_t4;
  const double _t3080 = 407.04000000000002*_t164*_t554;
  const double _t3081 = 203.52000000000001*_t1496*_t1557;
  const double _t3084 = _t164*_t3083*_t4;

  const double zk = -_t165;
  const double dF_dna = -_t165 + _t372*_t4;
  const double dF_dnb = -_t165 + _t4*_t471;
  const double dF_dgaa = _t4*(1.0600000000000001*_t111*_t119*_t122*_t164*_t50 - _t474 - _t489 - _t499);
  const double dF_dgab = _t4*_t509;
  const double dF_dgbb = _t4*(1.0600000000000001*_t115*_t119*_t122*_t164*_t88 - _t499 - _t512 - _t525);
  const double dF_dta = _t4*_t532;
  const double dF_dtb = _t4*_t537;
  const double d2F_dna2 = 0.2e1*_t204 + 0.2e1*_t371 + _t4*_t889 + _t538*_t61 - _t540*_t94 - _t542*_t61;
  const double d2F_dna_dnb = _t372 + _t4*(-_t1019*_t263 + _t1084 + _t261*_t928 - _t311*_t972 + _t418*_t926 + _t925 + _t929 + _t930) + _t471;
  const double d2F_dnb2 = _t1085*_t94 - _t1086*_t61 - _t1087*_t94 + _t1211*_t4 + 0.2e1*_t391 + 0.2e1*_t470;
  const double d2F_dna_dgaa = _t1260*_t4 + _t1263;
  const double d2F_dna_dgab = _t1277*_t4 + _t509;
  const double d2F_dna_dgbb = _t1330*_t4 + _t1331;
  const double d2F_dnb_dgaa = _t1263 + _t1361*_t4;
  const double d2F_dnb_dgab = _t1370*_t4 + _t509;
  const double d2F_dnb_dgbb = _t1331 + _t1400*_t4;
  const double d2F_dna_dta = _t1410*_t4 + _t532;
  const double d2F_dna_dtb = _t1423*_t4 + _t537;
  const double d2F_dnb_dta = _t1428*_t4 + _t532;
  const double d2F_dnb_dtb = _t1438*_t4 + _t537;
  const double d2F_dgaa2 = _t1479*_t4;
  const double d2F_dgaa_dgab = _t1491*_t4;
  const double d2F_dgaa_dgbb = _t1497*_t4;
  const double d2F_dgab2 = _t1502*_t4 + _t1504*_t4;
  const double d2F_dgab_dgbb = _t1490*_t4 + _t1508*_t4 + _t1510*_t4;
  const double d2F_dgbb2 = _t1530*_t4;
  const double d2F_dgaa_dta = _t1537*_t4;
  const double d2F_dgaa_dtb = -_t1541*_t4;
  const double d2F_dgab_dta = -_t1542*_t4;
  const double d2F_dgab_dtb = -_t1543*_t4;
  const double d2F_dgbb_dta = -_t1545*_t4;
  const double d2F_dgbb_dtb = _t1550*_t4;
  const double d2F_dta2 = _t4*(203.52000000000001*_t123*_t1439*_t1555*_t164*_t554 - _t1554);
  const double d2F_dta_dtb = _t1556*_t1558;
  const double d2F_dtb2 = _t4*(_t123*_t1511*_t1563*_t1564*_t554 - _t1562);
  const double d3F_dna3 = -_t1565*_t545 - _t1566*_t691 - _t1567*_t760 + 0.28687499999999999*_t309*_t611 + _t4*(_t125*(_t1935*_t368 + _t1954 + _t1989*((0.1e1 / 0.2e1)*_t316 + (0.1e1 / 0.2e1)*_t318) + 0.2e1*_t1990*_t874 + 0.2e1*_t1991*_t790 + _t1992*_t1993 + _t1993*_t1999 + _t1993*_t2001*_t874 + _t1996*(-0.2e1*_t353 - 0.2e1*_t362) + _t366*(_t159*_t1980 + _t1887*_t1889 + _t1887*_t1894 + _t1892*(0.3e1*_t357 - 0.3e1*_t359) + _t1893*_t761 + _t1896*(-_t1895*_t868 - 0.2e1*_t855 + 0.2e1*_t857 + 0.4e1*_t859 + 0.2e1*_t866) + _t1897*_t1898 + _t465*(-_t1198*_t1931 + 0.3e1*_t1321*_t1984 - 0.6e1*_t1321*_t1986 + _t1887*_t1987 + _t1893*_t858 + _t1931*_t1982 + _t1931*_t865 + _t1955*_t856 - _t1967*_t1983 + _t1967*_t357 - _t1970*_t870 - _t1980*_t358 - _t1983*_t798 + _t357*_t798)) + _t821*_t884 - _t873*_t877 + 0.3e1*_t873*_t879) - _t1565*_t1570*_t309 + _t1568*_t1569*_t79 + _t164*(_t1237*_t550*_t595 + _t1571*_t1572 + _t1571*_t1584 + 1.5900000000000001*_t1573*_t192 + _t1577*((0.160e3 / 0.3e1)*_t111*_t50*ta - _t1574*_t196 - 0.32e2*_t176*_t919) + _t1585*_t560*_t606 + _t1593*(-0.320e3 / 0.3e1*_t1586 - _t1587*_t556 - _t1588*_t558 - _t1589*_t1590 - _t1591*_t1592 + 0.80e2*_t176*_t177*_t50*ta) + _t202*((0.7040e4 / 0.27e2)*_t111*_t580*ta - _t1285*_t1601 - 0.32e2*_t1587*_t1589 - 0.32e2*_t1588*_t1591 - _t1604*_t387 - _t1610*_t600 - _t1613*_t1628 - _t1619*_t1630 - _t1626*_t604 + 0.80e2*_t176*_t50*_t575*_t576*ta + 0.80e2*_t177*_t50*_t567*ta - 0.640e3 / 0.3e1*_t569*_t597) + _t385*(-0.2464e4 / 0.27e2*_t111*_t1594 + (0.176e3 / 0.3e1)*_t1579*_t1595 - _t1579*_t1605*_t1606 - 0.16e2*_t1596*_t567 + _t1601*_t568 + _t1604*_t189 + _t1610*_t1611 + _t1613*_t1614 + _t1619*_t1622 + _t1626*_t1627 + _t500*_t567*_t578 + _t501*_t586*_t592) + _t551*((0.88e2 / 0.9e1)*_t1578 - _t1579*_t903 + _t1580 + _t1581*_t575 + _t1583 + _t567*_t890) + 1.5900000000000001*_t552*_t606) + 0.3e1*_t203*_t887 - _t263*my_piecewise3(_t84, 0, _t105*my_piecewise3(_t24, 0, -_t1632) + (0.3e1 / 0.2e1)*_t206*_t690 + (0.3e1 / 0.2e1)*_t259*_t615 + _t260*(_t1634 + _t1645 + _t1650 + _t1651 + _t1654*(-0.2e1*_t244 - 0.2e1*_t255) + 0.2e1*_t1655*_t689 + _t258*(_t1656*_t1657 + _t1656*_t1663 + _t1660*(-0.3e1*_t250 - 0.3e1*_t251) + _t1661*_t1662 + _t1664*_t1665 + _t1667*(0.2e1*_hc1[0]*_t100*_t231*_t232*_t616*_t649*_t650*_t672*_t673 - _t1666*_t680 - 0.2e1*_t671 - 0.2e1*_t682 - 0.4e1*_t685 - 0.2e1*_t687) + _t1741*_t670 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t100*_t1633*_t231*_t232*_t650*_t672*_t673 + 0.6e1*_hc1[0]*_t100*_t1633*_t1697*_t1699*_t1743*_t1744*_t652*_t653 + _hc1[0]*_t100*_t1649*_t214*_t231*_t232*_t649*_t650*_t672*_t673 + _hc1[0]*_t100*_t214*_t231*_t232*_t627*_t649*_t650*_t672*_t673 + 0.3e1*_hc1[0]*_t231*_t232*_t242*_t616*_t649*_t650*_t672*_t673 - _t1633*_t1742*_t1747 - _t1634*_t435 - _t1645*_t435 - _t1649*_t1751 - _t1650*_t435 - _t1651*_t435 - _t1662*_t684 - _t1694*_t1749 - _t1710*_t1750 - _t1741*_t686 - _t1751*_t627 - _t1753*_t617 - _t1753*_t628 - 0.6e1*_t242*_t680)) - _t631*_t689)) - _t311*my_piecewise3(_t31, 0, (0.3e1 / 0.2e1)*_t266*_t759 + (0.3e1 / 0.2e1)*_t307*_t694 + _t308*(_t1757 + _t1767 + _t1770 + _t1771 + _t1774*(-0.2e1*_t294 - 0.2e1*_t303) + 0.2e1*_t1775*_t706 + _t306*(_t1776*_t1777 + _t1776*_t1783 + _t1780*(-0.3e1*_t298 - 0.3e1*_t299) + _t1781*_t1782 + _t1784*_t1785 + _t1787*(0.2e1*_hc1[0]*_t290*_t291*_t650*_t672*_t673*_t68*_t695*_t730 - _t1786*_t739 - 0.2e1*_t747 - 0.2e1*_t751 - 0.4e1*_t754 - 0.2e1*_t756) + _t1878*_t746 + _t302*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t1756*_t290*_t291*_t650*_t672*_t673*_t68 + 0.6e1*_hc1[0]*_t1699*_t1743*_t1744*_t1756*_t1839*_t68*_t731*_t732 + _hc1[0]*_t1769*_t273*_t290*_t291*_t650*_t672*_t673*_t68*_t730 + _hc1[0]*_t273*_t290*_t291*_t650*_t672*_t673*_t68*_t704*_t730 + 0.3e1*_hc1[0]*_t290*_t291*_t292*_t650*_t672*_t673*_t695*_t730 - _t1757*_t411 - _t1767*_t411 - _t1769*_t1883 - _t1770*_t411 - _t1771*_t411 - _t1782*_t965 - _t1840*_t1879 - _t1840*_t1881*_t1882 - _t1865*_t1880 - _t1878*_t755 - _t1883*_t704 - _t1885*_t696 - _t1885*_t705 - 0.6e1*_t1886*_t292)) - _t708*_t758) + _t77*my_piecewise3(_t13, 0, -_t1754 - _t1755)) + 0.3e1*_t370*_t607 + 0.1434375*_t611*_t760) + 0.3e1*_t608 + 0.6e1*_t612 + 0.3e1*_t888;
  const double d3F_dna2_dnb = _t2272 + _t4*(_t1083*_t2031 + _t125*(_t1038*_t1991 + _t1056*_t884 + _t1077*_t2259 + _t1077*_t2262 - _t1077*_t877 + _t1078*_t873 + _t1079*_t1990 + _t1206*_t790 + _t1989*_t2260 + _t1992*_t467 + _t1994*_t2265 + _t1996*_t2264 + _t1998*_t2263 + _t2001*_t2268 + _t2223*_t368 + _t2233 + _t2261*_t880 + _t2267*_t880 + _t366*(_t1020*_t854 + _t1068*_t762 + _t1076*_t1897 + _t1076*_t2207 + _t1167*_t872 + _t159*_t2252 + 0.2e1*_t1888*_t2204 + _t1889*_t459 + _t1892*_t2205 + _t1894*_t459 + _t1896*(0.2e1*_t1071 + 0.2e1*_t1073 - 0.2e1*_t1075 - _t2208*_t338 + _t2209 + _t454*_t764) + _t465*(_t1072*_t854 + _t1392*_t1981*_t868 + _t1392*_t866 - _t1392*_t870 + _t1393*_t1984 - _t1983*_t2242 - _t1986*_t2254 + _t1987*_t459 + _t2234*_t856 + _t2242*_t357 - _t2244*_t870 - _t2252*_t358 - _t2253*_t798 - 0.4e1*_t2255*_t352 + _t2256*_t2257 + _t2258*_t858 + _t454*_t860 + _t462*_t798))) + _t164*(_t1091*_t595 + _t1214*_t2004 + _t1214*_t2013 + _t1572*_t2005 + _t1573*_t897 + _t1577*_t2008 + _t1584*_t2005 + _t1593*(-_t1590*_t2016 - _t1592*_t2017 + 0.40e2*_t2014 + 0.40e2*_t2015 + 0.40e2*_t377*ta - 0.40e2*_t912*_t919) + _t2007*_t553 + _t2009*_t915 + _t201*_t606*_t897 + _t2012*_t552 + _t202*((0.32e2 / 0.3e1)*_t116*_t185*_t564*_t590*_t9*tb + (0.80e2 / 0.3e1)*_t116*_t564*_t589*_t590*_t9*tb - _t1285*_t2020 - _t1587*_t916 - _t1588*_t918 - _t1589*_t2029*ta - _t1630*_t2025 + (0.160e3 / 0.3e1)*_t176*_t50*_t576*_t905*ta + (0.800e3 / 0.9e1)*_t177*_t50*_t564*_t9*ta + (0.80e2 / 0.3e1)*_t185*_t589*_t590*_t88*tb + (0.80e2 / 0.3e1)*_t187*_t586*_t88*tb - _t2021*_t387 - _t2027*_t604 - _t2028*_t570*_t598 - 0.640e3 / 0.9e1*_t386*_t569) + _t385*(_t1581*_t2022 - _t1582*_t2022*_t591 + (0.176e3 / 0.9e1)*_t1595*_t2019 - _t1596*_t2018 + _t1622*_t2025 + _t1627*_t2027 + _t170*_t567*_t906 + _t186*_t586*_t911 + _t189*_t2021 + _t2020*_t568 - _t2023*_t570*gaa - 0.16e2 / 0.3e1*_t2024*_t602 + _t578*_t913*gaa - _t586*_t909 - _t592*_t913*gbb) + _t551*(_t1581*_t905 - 0.8e1 / 0.3e1*_t1596*_t376 - 0.8e1 / 0.3e1*_t2010 + _t2011 - _t547*_t566 + _t566*_t890) + _t555*_t560*_t923 + _t606*_t902) - _t2002*_t418 + _t2003*_t370 + _t2030*_t972 - _t263*my_piecewise3(_t84, 0, _t1018*_t206 + _t105*my_piecewise3(_t24, 0, -_t1632 - _t2032) + _t259*_t973 + _t260*(_t1017*_t1655 - _t1017*_t631 + _t1654*_t2044 + _t2034 + _t2036 + _t2038 + _t2043 + _t2045*_t982 + _t258*(_t1016*_t1664 + _t1657*_t433 + _t1660*_t2048 + _t1661*_t2050 + _t1663*_t433 + _t1667*(0.2e1*_hc1[0]*_t100*_t214*_t231*_t232*_t422*_t649*_t650*_t672*_t673 - 0.2e1*_t1006 - 0.2e1*_t1010 - 0.2e1*_t1013 - 0.2e1*_t1014 - 0.2e1*_t1015 - _t1666*_t2053) + _t2047*_t633 + _t2049*_t669 + _t2051*_t2052 + _t2115*_t670 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t100*_t231*_t232*_t422*_t616*_t650*_t672*_t673 + 0.6e1*_hc1[0]*_t100*_t1697*_t1699*_t1743*_t1744*_t422*_t616*_t652*_t653 + _hc1[0]*_t100*_t2037*_t214*_t231*_t232*_t649*_t650*_t672*_t673 + _hc1[0]*_t100*_t231*_t232*_t422*_t627*_t649*_t650*_t672*_t673 + 0.2e1*_hc1[0]*_t214*_t231*_t232*_t242*_t422*_t649*_t650*_t672*_t673 + _hc1[0]*_t231*_t232*_t432*_t616*_t649*_t650*_t672*_t673 - _t1012*_t669 - _t1751*_t2037 - _t1752*_t2121 - _t1752*_t2123 - _t2033*_t2116 - _t2033*_t2118 - _t2034*_t435 - _t2036*_t435 - _t2038*_t435 - _t2043*_t435 - _t2050*_t684 - _t2099*_t2117*_t676 - _t2115*_t686 - _t2120*_t627 - _t2122*_t242 - _t2124*_t617 - _t2124*_t628 - _t2125*_t432*_t678) + _t688*_t985)) + _t615*_t975 + _t690*_t974) - _t311*my_piecewise3(_t31, 0, _t266*_t971 + _t307*_t931 + _t308*(_t1774*_t2136 + _t1775*_t939 + _t2128 + _t2130 + _t2132 + _t2135 + _t2137*_t970 + _t306*(_t1777*_t408 + _t1780*_t2140 + _t1781*_t2142 + _t1783*_t408 + _t1784*_t969 + _t1787*(0.2e1*_hc1[0]*_t273*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t730 - _t1786*_t960 - 0.2e1*_t963 - 0.2e1*_t964 - 0.2e1*_t966 - 0.2e1*_t967 - 0.2e1*_t968) + _t2139*_t710 + _t2141*_t745 + _t2143*_t2144 + _t2196*_t746 + _t302*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t695 + 0.6e1*_hc1[0]*_t1699*_t1743*_t1744*_t1839*_t394*_t68*_t695*_t731*_t732 + _hc1[0]*_t2131*_t273*_t290*_t291*_t650*_t672*_t673*_t68*_t730 + 0.2e1*_hc1[0]*_t273*_t290*_t291*_t292*_t394*_t650*_t672*_t673*_t730 + _hc1[0]*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t704*_t730 + _hc1[0]*_t290*_t291*_t407*_t650*_t672*_t673*_t695*_t730 - _t1131*_t745 - _t1132*_t1886 - _t1880*_t2189 - _t1882*_t2127*_t2198 - _t1883*_t2131 - _t1884*_t2201 - _t1884*_t2203 - _t2127*_t2197 - _t2128*_t411 - _t2130*_t411 - _t2132*_t411 - _t2135*_t411 - _t2142*_t965 - _t2196*_t755 - _t2199*_t704 - _t2200*_t696 - _t2200*_t705 - 0.4e1*_t2202*_t292) + _t757*_t942) - _t708*_t970) + _t694*_t932 + _t759*_t933 + _t77*my_piecewise3(_t13, 0, -_t1755 - _t2126)) + _t390*_t887 + _t469*_t607 + _t691*_t928) + _t889;
  const double d3F_dna_dnb2 = _t1211 + _t2272 + _t4*(_t1019*_t2269 + _t1083*_t1112 + _t1108*_t370 + _t1137*_t926 + _t1209*_t203 + _t125*(_t1024*_t613*_t9 + _t1038*_t2440 + _t1077*_t1204 + 0.2e1*_t1079*_t2439 + _t1079*_t2444 + _t1183*_t884 + _t1202*_t879 + _t1988*_t2437 + _t2261*_t2438 + 0.2e1*_t2263*_t2266 + _t2265*_t2268 + _t2397*_t331 - _t2398 - _t2399 + _t2425*_t368 + _t2435*_t363 + _t2436*_t877 + _t2441*_t363 + _t2443*_t363 + _t2445 + _t366*(_t1068*_t1166 + _t1076*_t2406 + _t1193*_t761 + _t1196*_t2400 + _t1196*_t2405 + _t1201*_t2206 + _t159*_t2430 + _t1891*_t2402 + _t1896*_t2404 + _t2204*_t2401 + _t465*(_t1021*_t1044 - _t1044*_t2208 - _t1070*_t2423 + _t1072*_t2258 - _t1179*_t1983 + _t1179*_t357 + _t1190*_t2431 + _t1193*_t858 + _t1196*_t2256 + _t1197*_t1319 - _t1199*_t1319 + _t1982*_t2422 + _t2209*_t454 - _t2255*_t2403 + _t2429*_t856 - _t2430*_t358 - _t2432*_t2433 + _t2434*_t352))) + _t164*(_t1092*_t2012 + 0.53000000000000003*_t1107*_t552 + _t1333*_t2004 + _t1333*_t2013 + _t1593*_t2292 + _t2007*_t898 + _t202*((0.80e2 / 0.3e1)*_t1094*_t177*_t50*ta + 0.80e2*_t112*_t1598*_t177*_t9*ta + (0.80e2 / 0.3e1)*_t112*_t177*_t564*ta + (0.160e3 / 0.3e1)*_t116*_t564*_t590*_t9*_t910*tb - 0.80e2*_t1599*_t197*tb - _t1628*_t2299 - _t1629*_t2303 + (0.160e3 / 0.3e1)*_t185*_t590*_t88*_t910*tb - 0.800e3 / 0.9e1*_t188*_t912*tb - 0.640e3 / 0.9e1*_t196*_t907 - 0.160e3 / 0.3e1*_t2016*_t2028 - _t2298*_t600 - _t2301*_t604 - _t2302*_t920 + (0.80e2 / 0.3e1)*_t376*_t50*_t576*_t905*ta) + _t2275*_t2276 + _t2275*_t2286 + _t2277*_t553 + _t2278*_t2279 + _t2284*_t551 + _t2285*_t915 + _t2287*_t923 + _t385*(-_t1094*_t2295 + (0.176e3 / 0.9e1)*_t1582*_t2296 + _t1611*_t2298 + _t1614*_t2299 + _t1627*_t2301 + _t2018*_t908 - 0.16e2 / 0.3e1*_t2019*_t2023 - 0.32e2 / 0.3e1*_t2024*_t917 + _t2293*_t547 - _t2293*_t890 + _t2294*_t547 - _t2294*_t890 + _t2297*_t906*gaa - _t2297*_t911*gbb + _t2300*_t50*_t579)) + _t2003*_t469 - _t2274*_t261 - _t263*my_piecewise3(_t84, 0, _t1018*_t419 + _t105*my_piecewise3(_t24, 0, -_t1632 - _t2126) + _t1164*_t1292 + _t2348*_t259 + _t260*(_t1017*_t2359 + _t1653*_t2356 + _t2350 + _t2351 + _t2352 + _t2355 + _t2357*_t631 + _t258*(_t1147*_t2047 + _t1156*_t1661 + _t1162*_t2051 + _t1667*_t2363 + _t2049*_t2050 + _t2052*_t2364 + _t2052*_t985 + _t2360*_t243 + _t2361*_t2362 + _t2395*_t670 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t100*_t1139*_t214*_t231*_t232*_t650*_t672*_t673 + 0.6e1*_hc1[0]*_t100*_t1139*_t1697*_t1699*_t1743*_t1744*_t214*_t652*_t653 + _hc1[0]*_t100*_t1144*_t214*_t231*_t232*_t649*_t650*_t672*_t673 + 0.2e1*_hc1[0]*_t100*_t231*_t232*_t422*_t649*_t650*_t672*_t673*_t980 + _hc1[0]*_t1139*_t231*_t232*_t242*_t649*_t650*_t672*_t673 + 0.2e1*_hc1[0]*_t214*_t231*_t232*_t422*_t432*_t649*_t650*_t672*_t673 - _t1012*_t2050 - _t1140*_t1752 - _t1140*_t2117*_t215*_t676 - _t1144*_t1751 - _t1145*_t1752 - _t1156*_t684 - _t1666*_t2119*_t2393 - _t2116*_t2349 - _t2118*_t2349 - _t2121*_t2124 - _t2122*_t432 - _t2123*_t2124 - _t2350*_t435 - _t2351*_t435 - _t2352*_t435 - _t2355*_t435 - _t2395*_t686 - _t2396*_t242))) + _t441*_t973) - _t311*my_piecewise3(_t31, 0, _t1136*_t1218 + _t2304*_t307 + _t308*(_t1773*_t2311 + _t2306 + _t2307 + _t2308 + _t2310 + _t2312*_t708 + _t2314*_t970 + _t306*(_t1121*_t2139 + _t1128*_t1781 + _t1134*_t2143 + _t1787*_t2319 + _t2141*_t2142 + _t2144*_t2320 + _t2144*_t942 + _t2315*_t293 + _t2316*_t2317 + _t2345*_t746 + _t302*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t1114*_t273*_t290*_t291*_t650*_t672*_t673*_t68 + 0.6e1*_hc1[0]*_t1114*_t1699*_t1743*_t1744*_t1839*_t273*_t68*_t731*_t732 + _hc1[0]*_t1114*_t290*_t291*_t292*_t650*_t672*_t673*_t730 + _hc1[0]*_t1118*_t273*_t290*_t291*_t650*_t672*_t673*_t68*_t730 + 0.2e1*_hc1[0]*_t273*_t290*_t291*_t394*_t407*_t650*_t672*_t673*_t730 + 0.2e1*_hc1[0]*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t730*_t937 - _t1115*_t1884 - _t1118*_t1883 - _t1119*_t1884 - _t1128*_t965 - _t1131*_t2142 - _t1786*_t2339 - _t1880*_t2344 - _t1882*_t2198*_t2305 - _t2197*_t2305 - _t2200*_t2201 - _t2200*_t2203 - _t2202*_t2318 - _t2306*_t411 - _t2307*_t411 - _t2308*_t411 - _t2310*_t411 - _t2345*_t755 - _t2347*_t292))) + _t392*_t971 + _t417*_t931 + _t77*my_piecewise3(_t13, 0, -_t1755 - _t2032)));
  const double d3F_dnb3 = -_t1090*_t2446 + 0.3e1*_t1109 + 0.28687499999999999*_t1110*_t442 - _t1137*_t1567 - _t1165*_t1566 + 0.3e1*_t1210 + 0.6e1*_t390*_t469 + _t4*(_t107*_t2447*_t2448 + 0.3e1*_t1108*_t469 + 0.1434375*_t1110*_t1165 + 0.3e1*_t1209*_t390 + _t125*(0.3e1*_t1078*_t1202 + _t1079*_t2265*_t2526 + _t1174*_t2440 + _t1183*_t451*_t883 + 0.2e1*_t1202*_t2525 + _t1203*_t2436 + _t2435*_t2526 + _t2437*_t451*_t882 + _t2441*_t2526 + _t2443*_t467 + _t2517*_t368 + _t2518 + _t366*(_t1020*_t2509 + _t1201*_t2406 + 0.3e1*_t1201*_t2510 + _t159*_t2523 + _t1890*_t2402*_t2508 + _t2404*_t2511 + _t2506*_t2507 + _t465*(_t1072*_t2509 - _t1179*_t2253 + _t1179*_t462 - _t1198*_t2516 - _t1199*_t2244 - 0.6e1*_t1393*_t2433 + 0.3e1*_t1393*_t2524 + _t1982*_t2516 - _t2253*_t2522 + _t2434*_t2507 + _t2516*_t865 + _t2519*_t856 + _t2522*_t462 - _t2523*_t358))) + _t164*(1.5900000000000001*_t1092*_t1107 + _t1103*_t2285 + _t1107*_t2287 + _t1332*_t2284 + _t202*((0.7040e4 / 0.27e2)*_t1096*_t115*tb + 0.80e2*_t1099*_t187*_t88*tb - _t112*_t2303*_t386 - _t1285*_t2455 - 0.32e2*_t2016*_t2289 - 0.32e2*_t2017*_t2290 - _t2298*_t386*_t599 - _t2299*_t2459*_t590 - _t2301*_t2459 - _t2456*_t387 + 0.80e2*_t381*_t590*_t88*_t910*tb - 0.640e3 / 0.3e1*_t899*_t907) + _t2277*_t2449 + _t2279*_t2451 + _t2292*_t2453 + _t2449*_t2450 + _t2449*_t2452 + _t385*(_t1094*_t500*_t906 + _t1099*_t501*_t911 - 0.16e2*_t1099*_t908 - 0.2464e4 / 0.27e2*_t115*_t2454 + _t1621*_t2300*_t376 + _t189*_t2456 + (0.176e3 / 0.3e1)*_t2282*_t2296 - 0.16e2*_t2282*_t378*_t917 + _t2298*_t2457*_t376 + _t2299*_t2458*_t591 + _t2301*_t2458*_t88 + _t2455*_t568)) - _t2273*_t2446*_t442 - _t263*my_piecewise3(_t84, 0, _t105*my_piecewise3(_t24, 0, -_t1632 - _t1754) + (0.3e1 / 0.2e1)*_t1138*_t441 + (0.3e1 / 0.2e1)*_t1164*_t419 + _t260*(_t1146*_t2357 + _t1163*_t2359 + _t2356*_t2492 + _t2485 + _t2488 + _t2490 + _t2491 + _t258*(0.3e1*_t1162*_t2364 + _t2049*_t2494 + 0.3e1*_t2360*_t433 + _t2362*_t2493 + _t2363*_t2496 + _t2495*_t985 + _t2504*_t670 + _t254*(0.3e1*_hc1[0]*_hc3[4]*_hc3[7]*_t100*_t231*_t232*_t2484*_t650*_t672*_t673 + _hc1[0]*_t100*_t1144*_t231*_t232*_t422*_t649*_t650*_t672*_t673 + 0.6e1*_hc1[0]*_t100*_t1697*_t1699*_t1743*_t1744*_t2484*_t652*_t653 + _hc1[0]*_t100*_t231*_t232*_t2489*_t422*_t649*_t650*_t672*_t673 + 0.3e1*_hc1[0]*_t1139*_t231*_t232*_t432*_t649*_t650*_t672*_t673 - _t1012*_t2494 - _t1140*_t2505 - _t1144*_t2120 - _t1145*_t2505 - 0.6e1*_t1158*_t432 - _t1749*_t2499 - _t2116*_t2484 - _t2118*_t2484 - _t2120*_t2489 - _t2485*_t435 - _t2488*_t435 - _t2490*_t435 - _t2491*_t435 - _t2504*_t686)))) - _t311*my_piecewise3(_t31, 0, (0.3e1 / 0.2e1)*_t1113*_t417 + (0.3e1 / 0.2e1)*_t1136*_t392 + _t308*(_t1120*_t2312 + _t1135*_t2314 + _t2311*_t2468 + _t2461 + _t2464 + _t2466 + _t2467 + _t306*(0.3e1*_t1134*_t2320 + _t2141*_t2470 + 0.3e1*_t2315*_t408 + _t2317*_t2469 + _t2319*_t2472 + _t2471*_t942 + _t2482*_t746 + _t302*(0.3e1*_hc1[0]*_hc2[4]*_hc2[7]*_t2460*_t290*_t291*_t650*_t672*_t673*_t68 + 0.3e1*_hc1[0]*_t1114*_t290*_t291*_t407*_t650*_t672*_t673*_t730 + _hc1[0]*_t1118*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t730 + 0.6e1*_hc1[0]*_t1699*_t1743*_t1744*_t1839*_t2460*_t68*_t731*_t732 + _hc1[0]*_t2465*_t290*_t291*_t394*_t650*_t672*_t673*_t68*_t730 - _t1115*_t2483 - _t1118*_t2199 - _t1119*_t2483 - _t1131*_t2470 - _t1880*_t2478 - _t1882*_t2198*_t2460 - _t2197*_t2460 - _t2199*_t2465 - 0.6e1*_t2346*_t407 - _t2461*_t411 - _t2464*_t411 - _t2466*_t411 - _t2467*_t411 - _t2482*_t755))) + _t77*my_piecewise3(_t13, 0, -_t1755)));
  const double d3F_dna2_dgaa = 0.2e1*_t1217 - _t1236*_t2270 + _t1462*_t370 + _t167*_t2535 + _t2030*_t487 - _t2586*_t310 + _t2587 + _t4*(_t1216*_t2534 + _t1236*_t2030 + _t1239*_t887 + _t164*(_t1213*_t2009 + _t1214*_t2529 + _t1214*_t2530 + 1.0600000000000001*_t1215*_t1573 + _t2531*_t595 + _t2533*_t606 + _t385*(_t2527*_t567 + _t2528*_t578 - _t571 + _t582) + _t551*(_t179 - _t546)) - _t2002*_t487 + _t2536*_t309 - _t2537*_t545 - _t2556*_t760 + _t2585 - _t311*my_piecewise3(_t31, 0, _t1235*_t266 + _t2538*_t694 + _t308*(_t1234*_t2137 - _t1234*_t708 + _t1774*_t2539 + _t1775*_t484 + _t306*(-_t1226*_t745 + _t1229*_t1784 + _t1230*_t1777 + _t1230*_t1783 + _t1781*_t2541 - _t1785*_t2555 + _t1787*(-0.2e1*_t1227 - 0.2e1*_t1228) + _t2143*_t2540 - _t2542*_t2543 - _t2545*_t714 + _t2552*_t746 + _t302*(_hc1[0]*_t290*_t291*_t477*_t650*_t672*_t673*_t695*_t730 - _t1886*_t2554 - _t2541*_t965 - _t2552*_t755 - _t2553*_t696 - _t2553*_t705)))));
  const double d3F_dna2_dgab = 0.2e1*_t1276 + _t2031*_t508 + _t4*(_t125*(_t1274*_t2259 + _t1274*_t2262 - _t1274*_t877 + _t1990*_t506 + _t1992*_t507 + _t1996*_t2589 + _t1999*_t507 + _t2588*_t880 + _t366*(_t1268*_t762 - _t1269*_t854 + _t1272*_t1897 + _t1272*_t2207 + _t159*_t2594 + _t1889*_t503 + _t1894*_t503 + _t1896*(0.2e1*_t1270 - 0.2e1*_t1271) - _t2559*_t352*_t503 - _t2562*_t2590 - _t2584*_t2595 + _t465*(_t1268*_t2582 + _t1984*_t503 + _t1987*_t503 - _t2581*_t503 - _t2594*_t358))) + _t1275*_t2031 + _t508*_t607);
  const double d3F_dna2_dgbb = 0.2e1*_t1291 - _t1313*_t2271 + _t1328*_t1529 + _t2587 - _t262*_t2651 + _t4*(_t1290*_t2534 + _t1329*(_t1326*_t2262 + _t2636 + _t2643 + _t2647 + _t2650 + _t886) + _t164*(_t1279*_t1413*_t169 + _t1284*(10.364444444444446*_t1578 + 1.0600000000000001*_t1580 + 1.0600000000000001*_t1583 - 5.6533333333333333*_t2608 + _t2609*_t2610 + _t2613*_t2614) + _t1286*_t1528*_t2601 + 1.0600000000000001*_t1286*_t2602 + _t1289*((0.160e3 / 0.3e1)*_t1282*_t177*_t50*ta - _t1285*_t2609 - _t2612*_t2615 - _t605) + _t2596*_t2597 + _t2605*_t2607 + _t385*(_t188*(_t2598 + _t2599) + _t2600*_t592)) + _t2585 - _t263*my_piecewise3(_t84, 0, _t1312*_t206 + _t260*(_t1311*_t1655 - _t1311*_t631 + _t1654*_t2617 + _t2045*_t520 + _t258*(-_t1303*_t669 + _t1306*_t1664 + _t1307*_t1657 + _t1307*_t1663 + _t1661*_t2619 - _t1665*_t2632 + _t1667*(-0.2e1*_t1304 - 0.2e1*_t1305) + _t2051*_t2618 + _t254*(_hc1[0]*_t231*_t232*_t515*_t616*_t649*_t650*_t672*_t673 - _t2619*_t684 - _t2628*_t686 - _t2631*_t617 - _t2631*_t628 - 0.2e1*_t515*_t680) - _t2620*_t2621 + _t2628*_t670 - _t2630*_t637)) + _t2616*_t615) - _t2633*_t691);
  const double d3F_dna_dnb_dgaa = _t1260 + _t1361 + _t4*(_t1083*_t1239 + _t1216*_t469 + _t1334*_t370 + _t1347*_t926 + _t164*(_t1091*_t1213 + _t1214*_t122*_t377 + _t2005*_t2529 + _t2005*_t2530 + _t2012*_t2532 + _t2275*_t2652 + _t2531*_t915 + _t2653*_t553 + _t377*_t551 + _t385*(_t178*_t913 + _t2528*_t906 - _t904)) - _t2556*_t972 + _t2654*_t610 + _t2682 - _t311*my_piecewise3(_t31, 0, _t1218*_t1346 + _t1235*_t933 + _t2538*_t931 + _t308*(_t1234*_t2313 + _t1457*_t970 + _t1773*_t2655 + _t2656*_t708 + _t306*(_t1225*_t2141 - _t1226*_t962 + _t1229*_t2320 + _t1229*_t942 + _t1230*_t2139 - 0.2e1*_t1231*_t2657 + _t1340*_t1781 + _t1343*_t2143 - 0.2e1*_t1344*_t2543 + _t1787*_t2658 - _t2144*_t2555 - _t2316*_t2545 + _t2662*_t746 + _t2663*_t969 + _t302*(_hc1[0]*_t273*_t290*_t291*_t394*_t477*_t650*_t672*_t673*_t730 - _t1131*_t1225 - _t1340*_t965 - _t2202*_t2554 - _t2553*_t935 - _t2553*_t938 - _t2662*_t755)))));
  const double d3F_dna_dnb_dgab = _t1277 + _t1370 + _t4*(_t125*(_t1078*_t1274 + _t1274*_t2525 + _t1367*_t879 + _t2261*_t507 + _t2267*_t507 + _t2439*_t506 + _t2444*_t506 + _t2589*_t2665 + _t2664*_t506 + _t2683*_t877 + _t366*(_t1020*_t1268 - _t1068*_t1269 + _t1167*_t1272 - _t1253*_t2667*_t503 + _t1272*_t2510 - _t1273*_t2681 + _t1363*_t761 + _t1366*_t2206 + _t159*_t2690 + _t1896*_t2685 - _t2257*_t2684 + _t2400*_t503 + _t2405*_t503 - _t2590*_t2670 + _t465*(_t1072*_t1268 + _t1270*_t454 + _t1363*_t858 + _t2256*_t503 - _t2680*_t503 - _t2690*_t358))) + _t1275*_t390 + _t1368*_t203 + _t508*_t924);
  const double d3F_dna_dnb_dgbb = _t1330 + _t1400 + _t4*(-_t1019*_t2633 + _t1290*_t469 + _t1313*_t928 + _t1329*(_t1082 + _t2716 + _t2721 + _t2722 + _t2723 + _t2726 + _t2728) + _t1377*_t370 + _t164*(_t1284*(_t1282*_t2700 - 2.8266666666666667*_t1374*_t1596 - 2.8266666666666667*_t2010 + 1.0600000000000001*_t2011 - _t2698*_t547 + _t2698*_t890) + 0.53000000000000003*_t1286*_t2694 + _t1286*_t2697 + _t1287*_t1376*_t2601 + _t1289*((0.80e2 / 0.3e1)*_t178*_t2695 - _t2615*_t2699 + _t922) + 0.53000000000000003*_t1376*_t2602 + _t2275*_t2693 + _t2597*_t2691 + _t2692*_t551 + _t385*(_t188*_t564*(-0.10e2 / 0.3e1*na + (0.10e2 / 0.3e1)*nb) + _t2600*_t911 + _t907*((0.40e2 / 0.9e1)*_t10 - 0.16e2 / 0.3e1*_t184))) - _t263*my_piecewise3(_t84, 0, _t1292*_t1387 + _t1312*_t974 + _t260*(_t1017*_t1524 + _t1311*_t2358 + _t1653*_t2701 + _t258*(-_t1005*_t1303 + _t1016*_t2709 + _t1302*_t2049 + _t1306*_t2364 + _t1306*_t985 + _t1307*_t2047 - 0.2e1*_t1308*_t2703 + _t1381*_t1661 + _t1384*_t2051 - 0.2e1*_t1385*_t2621 + _t1667*_t2704 - _t2052*_t2632 - _t2361*_t2630 + _t254*(_hc1[0]*_t214*_t231*_t232*_t422*_t515*_t649*_t650*_t672*_t673 - _t1008*_t2125*_t515 - _t1012*_t1302 - _t1381*_t684 - _t2631*_t977 - _t2631*_t981 - _t2708*_t686) + _t2708*_t670) + _t2702*_t631) + _t2616*_t973) + _t2651*_t927 + _t2682);
  const double d3F_dnb2_dgaa = 0.2e1*_t1335 - _t1347*_t2270 + _t1462*_t469 - _t2654*_t310 + _t2749 + _t4*(-_t1137*_t2556 + _t1209*_t1239 + _t1334*_t2729 + _t164*(_t1093*_t2653 + _t1103*_t2531 + _t1107*_t2533 + _t1332*_t377 + _t1333*_t2652 + _t1528*_t201*_t377*_t389 + _t2285*_t377 + _t385*(_t1094*_t2527 + 0.2e1*_t1095)) + _t2748 - _t311*my_piecewise3(_t31, 0, _t1346*_t392 + _t2304*_t486 + _t308*(_t1120*_t2656 + _t1135*_t1457 + _t1345*_t2313 + _t2468*_t2655 + _t306*(-_t1128*_t1226 + _t1134*_t2663 + _t1230*_t2315 + _t1343*_t942 + _t2141*_t2731 + _t2320*_t2730 - _t2469*_t2545 - _t2471*_t2555 + _t2472*_t2658 - _t2657*_t2732 + _t2733*_t746 + _t302*(_hc1[0]*_t1114*_t290*_t291*_t477*_t650*_t672*_t673*_t730 - _t1115*_t2553 - _t1119*_t2553 - _t1131*_t2731 - _t2347*_t477 - _t2733*_t755)))));
  const double d3F_dnb2_dgab = _t1112*_t508 + 0.2e1*_t1369 + _t4*(_t1108*_t508 + _t1112*_t1368 + _t125*(_t1203*_t2683 + _t1204*_t1367 + _t1367*_t2525 + _t2435*_t507 + _t2438*_t2750 + _t2441*_t507 + _t2589*_t2734 + _t2735*_t506 + _t366*(_t1166*_t1363 + _t1167*_t1366 - _t1193*_t1269 - _t1273*_t2747 + _t1366*_t2736 + _t159*_t2751 - _t2403*_t2684 + _t2506*_t503 + _t2511*_t2685 - _t2590*_t2737 + _t2746*_t503 + _t465*(_t1363*_t2745 + _t2434*_t503 + _t2524*_t503 - _t2744*_t503 - _t2751*_t358))));
  const double d3F_dnb2_dgbb = 0.2e1*_t1378 - _t1388*_t2271 + _t1399*_t1529 + _t2269*_t523 - _t262*_t2769 + _t2749 + _t2754*_t374 + _t4*(-_t1090*_t2756 - _t1165*_t2633 + _t1329*(_t1204*_t1397 + _t1208 + _t2728 + _t2763 + _t2767 + _t2768) + _t1377*_t2729 + _t1388*_t2269 + _t164*(_t1091*_t1373 + _t1284*(-5.6533333333333333*_t1100 + _t1374*_t2700 + 10.364444444444446*_t2280 + 1.0600000000000001*_t2281 + 1.0600000000000001*_t2283 + _t2610*_t2752) + _t1289*(-_t1106 - _t1285*_t2752 - _t2753*_t599) + _t1332*_t2692 + _t1333*_t2693 + 1.0600000000000001*_t1376*_t2694 + _t1376*_t2697 + _t385*(_t1098 + 0.2e1*_t1101 + _t188*(-_t2598 + _t2599) + _t907*(-0.80e2 / 0.9e1*_t10 - 0.32e2 / 0.3e1*_t184))) - _t2274*_t523 - _t263*my_piecewise3(_t84, 0, _t1387*_t419 + _t2348*_t522 + _t260*(_t1146*_t2702 + _t1163*_t1524 + _t1386*_t2358 + _t2492*_t2701 + _t258*(-_t1156*_t1303 + _t1162*_t2709 + _t1307*_t2360 + _t1384*_t985 + _t2049*_t2758 + _t2364*_t2757 - _t2493*_t2630 - _t2495*_t2632 + _t2496*_t2704 + _t254*(_hc1[0]*_t1139*_t231*_t232*_t515*_t649*_t650*_t672*_t673 - _t1012*_t2758 - _t1140*_t2631 - _t1145*_t2631 - _t2396*_t515 - _t2760*_t686) - _t2703*_t2759 + _t2760*_t670))) + _t2748 + _t2755*_t442);
  const double d3F_dna2_dta = 0.2e1*_t1408 - _t2770*_t527 + _t2772*_t609 - _t2773*_t2774 + _t4*(_t1407*_t2534 + _t1409*_t760 + _t164*(1.0600000000000001*_t122*_t1403*_t191*_t201 + 0.53000000000000003*_t123*_t1403*_t554*_t560 + 0.53000000000000003*_t123*_t200*_t554*(0.40e2*_t111*_t50 - _t557) + 0.53000000000000003*_t123*_t201*(-_t1620*_t599 + (0.160e3 / 0.3e1)*_t176*_t177*_t50 - _t596 - _t601) - _t1406*_t606 - _t1572*_t2775 - _t1584*_t2775 - _t200*_t2776*_t2777 - _t2780*_t561) - _t2770*_t309*_t526 + 0.28687499999999999*_t527*_t544*_t61 - _t531*_t887);
  const double d3F_dna2_dtb = 0.2e1*_t1420 + _t2781*_t2783 + _t4*(_t1419*_t2534 + _t1421*_t691 + _t164*(_t115*_t116*_t123*_t554*(_t1416*_t2609 + _t1417*_t1588 + 904.53333333333342*_t1586 + 203.52000000000001*_t1591*_t196 - 678.40000000000009*_t178*_t2603 + _t2603*_t2612*_t2798) + 0.53000000000000003*_t123*_t201*(_t197*(-_t2785 - _t2786) - _t2787*_t602) - _t1414*_t2788*_t2789 - _t1435*(_t2457*_t2613 - 0.32e2 / 0.3e1*_t2608 + _t2609*_t568 + _t594) - _t2596*_t2794 - _t2604*_t2792 - _t2605*_t2797 - _t2791*_t2793 - _t2795*_t2796) + _t536*(-16.960000000000001*_t1326*_t879 - 8.4800000000000004*_t2636 - 8.4800000000000004*_t2641 - 8.4800000000000004*_t2642 - 8.4800000000000004*_t2647 - 8.4800000000000004*_t2650 - _t2799 - 8.4800000000000004*_t881 - 8.4800000000000004*_t885)) + _t536*(-16.960000000000001*_t1317 - 16.960000000000001*_t1327 - _t2784 - 16.960000000000001*_t369);
  const double d3F_dna_dnb_dta = _t1410 + _t1428 + _t4*(-_t1083*_t531 + _t1407*_t469 + _t1409*_t972 + _t1426*_t370 + _t164*(0.53000000000000003*_t122*_t1403*_t201*_t384 + 0.53000000000000003*_t123*_t1403*_t554*_t901 + 0.53000000000000003*_t123*_t201*(-_t176*_t916 + (0.80e2 / 0.3e1)*_t177*_t376*_t50 - _t193*_t2029) - _t1406*_t923 - _t1425*_t552 - _t2004*_t2775 - _t2013*_t2775 - _t2278*_t2780 - _t2777*_t2805*_t389 - _t2802*_t2803 - _t2802*_t2804*_t554) - _t2800*_t2801);
  const double d3F_dna_dnb_dtb = _t1423 + _t1438 + _t4*(_t1019*_t1421 + _t1419*_t469 + _t1436*_t370 + _t164*(_t115*_t116*_t123*_t554*(203.52000000000001*_t112*_t1282*_t2699*_t576*ta + 339.20000000000005*_t112*_t177*_t564*_t9*ta + 203.52000000000001*_t116*_t185*_t590*_t910*tb - 339.20000000000005*_t178*_t2695 - 339.20000000000005*_t2014 - 339.20000000000005*_t2015) + 0.53000000000000003*_t122*_t1433*_t191*_t201 + 0.53000000000000003*_t123*_t200*_t2808*_t554 + 0.53000000000000003*_t123*_t201*(_t188*(-0.200e3 / 0.9e1*_t10 + (0.80e2 / 0.3e1)*_t184) + _t2302*((0.80e2 / 0.3e1)*na - 0.80e2 / 0.3e1*nb) - _t2787*_t917) - _t1286*_t2810 - _t1376*_t2796*_t2805 - _t1411*_t2790*_t2807 - _t1435*(_t1282*_t2811 - _t1374*_t2295 + _t914) - _t2691*_t2794 - _t2696*_t2792 - _t2793*_t2809*_t554) - _t2781*_t2806 + _t536*(-16.960000000000001*_hc0[1]*_t912 - 8.4800000000000004*_t1080 - 8.4800000000000004*_t1081 - 8.4800000000000004*_t2715 - 8.4800000000000004*_t2721 - 8.4800000000000004*_t2722 - 8.4800000000000004*_t2723 - 8.4800000000000004*_t2726 - _t2812));
  const double d3F_dnb2_dta = 0.2e1*_t1427 + _t2772*_t2800 - _t2774*_t2813 + _t4*(_t1137*_t1409 - _t1209*_t531 + _t1426*_t2729 + _t164*(-16.960000000000001*_t1092*_t1424 - _t1107*_t1406 + 0.53000000000000003*_t123*_t201*(-_t1104 - _t376*_t916) - _t1404*_t1425*_t901 - _t2450*_t530 - _t2451*_t2780 - _t2452*_t530 - _t2776*_t2804*_t389 - 12.720000000000001*_t2803*_t389));
  const double d3F_dnb2_dtb = _t1111*_t2783 - 0.19125*_t1430*_t534 + 0.2e1*_t1437 + _t4*(0.28687499999999999*_t1089*_t534*_t94 + _t1165*_t1421 + _t1436*_t2729 + _t164*(_t1092*_t2814 - _t1376*_t2810 - _t1412*_t1434*_t2691 + _t1418*(_t1416*_t2752 + _t1417*_t2290 + 904.53333333333342*_t2288 + 203.52000000000001*_t2291 + _t2753*_t2798 - 678.40000000000009*_t382*tb) + _t1433*_t902 - _t1435*(_t1102 + _t1374*_t2811 + _t2752*_t568) + _t202*(-_t1105 + _t188*((0.400e3 / 0.9e1)*_t10 + (0.160e3 / 0.3e1)*_t184) + _t197*(_t2785 - _t2786) - _t381*_t918) + _t2453*_t2808 - _t2809*_t2815) - 0.19125*_t2806*_t442 + _t536*(-16.960000000000001*_t1078*_t1397 - 8.4800000000000004*_t1205 - 8.4800000000000004*_t1207 - 8.4800000000000004*_t2761 - 8.4800000000000004*_t2762 - 8.4800000000000004*_t2767 - 8.4800000000000004*_t2768 - _t2812)) + _t536*(-16.960000000000001*_t1390 - 16.960000000000001*_t1398 - _t2784 - 16.960000000000001*_t468);
  const double d3F_dna_dgaa2 = _t1479 + _t4*(-_t1236*_t2832 + _t1256*_t1462 + _t1459*_t926 + _t164*(_t1213*_t1238 + _t1214*_t1440) + _t2536*_t487 + _t2816*_t370 + 0.2e1*_t2833 + _t2858 - _t311*my_piecewise3(_t31, 0, _t1218*_t1456 + _t1218*_t1458 + _t308*(_t1234*_t2819 + _t1773*_t2818 + _t2817*_t708 + _t306*(-_t1226*_t2541 - _t1229*_t2829 + _t1444*_t709 + _t1454*_t292 + _t2540*_t2663 - _t2542*_t2826 + _t2822*_t746 - _t2823*_t292 - _t2828*_t300 + _t2831*_t300 + _t302*(-_t2822*_t755 - _t2825*_t733)))) + _t538 - _t542);
  const double d3F_dna_dgaa_dgab = _t1491 + _t4*(_t1216*_t508 + _t1239*_t1275 + _t125*(_t2588*_t498 + _t2589*_t2837 + _t2871) + _t1480*_t2857 + _t2859);
  const double d3F_dna_dgaa_dgbb = _t1497 + _t4*(_t1239*_t1256 + _t1329*_t2883 + _t1493*_t2887 + _t164*(_t119*_t120*_t188*(1.0600000000000001*_t184 + _t2872) + _t1284*(-_t1280 + 0.53000000000000003*_t2873) + _t2875*_t2876) + _t2833 + _t2858 + _t2884);
  const double d3F_dna_dgab2 = _t2895 + _t4*(_t125*(_t1274*_t2890 + _t1501*_t879 + _t2588*_t507 + _t2589*_t2889 + _t2888*_t877 + _t366*(-_t1268*_t1486 + _t1272*_t2893 - _t1272*_t2894 - _t1498*_t2559 + _t1498*_t2855 + _t1499*_t352 + _t159*_t2892 - 0.1e1 / 0.48e2*_t2850 - 0.1e1 / 0.96e2*_t2864 + (0.1e1 / 0.96e2)*_t2866 + _t465*((0.1e1 / 0.96e2)*_t2865 - _t2892*_t358))) + _t1501*_t2856 + _t1503*_t203);
  const double d3F_dna_dgab_dgbb = _t2901 + _t4*(_t125*(_t2001*_t2900 + _t2557*_t2889 + _t2871) + _t1290*_t508 + _t1329*(_t2896 + _t2897 + _t2899) + _t1509*_t203 + _t2859);
  const double d3F_dna_dgbb2 = _t1530 + _t4*(-_t1313*_t2915 + _t1513*_t2887 + _t1529*_t2883 + _t164*(_t1512*_t2902*(-1.7666666666666668*_t10 + 2.1200000000000001*_t184) + _t2875*_t2903) - _t263*my_piecewise3(_t84, 0, _t1292*_t1523 + _t1292*_t1525 + _t260*(_t1311*_t2906 + _t1653*_t2905 + _t258*(-_t1303*_t2619 - _t1306*_t2913 + _t1514*_t632 - _t242*_t2908 + _t242*_t2909 - _t252*_t2912 + _t252*_t2914 + _t254*(-_t233*_t2910 - _t2907*_t686) + _t2618*_t2709 - _t2620*_t2911 + _t2907*_t670) + _t2904*_t631)) + _t2858 + 0.2e1*_t2884 - _t540);
  const double d3F_dnb_dgaa2 = _t1479 + _t4*(-_t1086 - _t1347*_t2832 + _t1358*_t1462 + _t164*(_t1333*_t1440 + _t1461*_t2916*_t54) + _t2816*_t469 + 0.2e1*_t2918 + _t2929 - _t311*my_piecewise3(_t31, 0, _t1456*_t933 + _t1458*_t933 + _t308*(_t1120*_t2817 + _t1345*_t2819 + _t2468*_t2818 + _t306*(-_t1226*_t2731 - _t1343*_t2829 + _t1444*_t940 + _t1454*_t407 + _t2663*_t2730 - _t2732*_t2826 - _t2823*_t407 - _t2828*_t414 + _t2831*_t414 + _t2917*_t746 + _t302*(-_t2825*_t405 - _t2917*_t755)))));
  const double d3F_dnb_dgaa_dgab = _t1491 + _t4*(_t1239*_t1368 + _t125*(_t2589*_t2920 + _t2750*_t498 + _t2938) + _t1334*_t508 + _t1480*_t2928 + _t2930);
  const double d3F_dnb_dgaa_dgbb = _t1497 + _t4*(_t1239*_t1358 + _t1329*_t2946 + _t1493*_t2948 + _t164*(_t1284*_t178*(1.0600000000000001*_t1281 + _t2872) + _t1373*_t2531 + _t2876*_t2939) + _t2918 + _t2929 + _t2947);
  const double d3F_dnb_dgab2 = _t2895 + _t4*(_t125*(_t1078*_t1501 + _t1203*_t2888 + _t1367*_t2890 + _t2589*_t2949 + _t2750*_t507 + _t366*(-_t1363*_t1486 + _t1366*_t2893 - _t1366*_t2894 + _t1498*_t2922 - _t1498*_t2925 + _t1498*_t2937 + _t159*_t2950 - 0.1e1 / 0.48e2*_t2926 - 0.1e1 / 0.96e2*_t2933 + (0.1e1 / 0.96e2)*_t2935 + _t465*((0.1e1 / 0.96e2)*_t2934*_t323 - _t2950*_t358))) + _t1501*_t2927 + _t1503*_t390);
  const double d3F_dnb_dgab_dgbb = _t2901 + _t4*(_t125*(_t2265*_t2900 + _t2557*_t2949 + _t2938) + _t1329*(_t2951 + _t2952 + _t2954) + _t1377*_t508 + _t1509*_t390 + _t2930);
  const double d3F_dnb_dgbb2 = _t1530 + _t4*(_t1085 - _t1087 - _t1388*_t2915 + _t1513*_t2948 + _t1526*_t928 + _t1529*_t2946 + _t164*(_t1284*(1.0600000000000001*_t2955 - 5.6533333333333333*_t379) + _t2903*_t2939) - _t263*my_piecewise3(_t84, 0, _t1523*_t974 + _t1525*_t974 + _t260*(_t1146*_t2904 + _t1386*_t2906 + _t2492*_t2905 + _t258*(-_t1303*_t2758 - _t1384*_t2913 + _t1514*_t983 + _t254*(-_t232*_t2910*_t423 - _t2956*_t686) + _t2709*_t2757 - _t2759*_t2911 - _t2908*_t432 + _t2909*_t432 - _t2912*_t438 + _t2914*_t438 + _t2956*_t670))) + _t2755*_t523 + _t2929 + 0.2e1*_t2947);
  const double d3F_dna_dgaa_dta = _t1537 + _t4*(_t1236*_t1409 + _t164*(1.0600000000000001*_t111*_t122*_t1403*_t201*_t50 - _t191*_t2957 - _t200*_t2958 - _t2529*_t2775) - _t166*_t2535*_t527 + _t2586*_t2771 - _t2773*_t2959 - 0.095625000000000002*_t2801*_t487 + _t2960);
  const double d3F_dna_dgaa_dtb = -_t1541 + _t4*(_t164*(_t111*_t115*_t116*_t201*_t2961*_t50 - _t1435*(_t1212 + _t2873) - _t1538*_t2795 - _t185*_t2532*_t2788) - _t2962*_t2963 + _t2964);
  const double d3F_dna_dgab_dta = _t2965 + _t4*(-_t1275*_t531 + _t1407*_t508);
  const double d3F_dna_dgab_dtb = _t2966 + _t4*(_t1419*_t508 + _t536*(-8.4800000000000004*_t2896 - 8.4800000000000004*_t2897 - 8.4800000000000004*_t2899));
  const double d3F_dna_dgbb_dta = -_t1545 + _t4*(_t164*(-16.960000000000001*_t113*_t1279*_t2967 + _t1289*((0.80e2 / 0.3e1)*_t120 + _t2969) - _t1544*_t2795 + _t2961*_t2970) + _t2960 - _t2962*_t2971);
  const double d3F_dna_dgbb_dtb = _t1550 + _t4*(_t1313*_t1421 - _t1328*_t2974 + _t164*(_t1511*_t1547*_t201*_t2961 - 33.920000000000002*_t2789*_t2902*_t2972 - _t2795*_t2973) + _t2651*_t2782 + _t2964);
  const double d3F_dnb_dgaa_dta = _t1537 + _t4*(_t1347*_t1409 + _t164*(-33.920000000000002*_t1533*_t2916*_t2967 - _t2957*_t384 - _t2958*_t389) + _t2654*_t2771 - _t2813*_t2959 + _t2975);
  const double d3F_dnb_dgaa_dtb = -_t1541 + _t4*(_t164*(_t120*_t2976*_t2978 - _t1538*_t2815 - _t178*_t2976*_t2977 + _t2532*_t2814) - _t2963*_t2979 + _t2980);
  const double d3F_dnb_dgab_dta = _t2965 + _t4*(-_t1368*_t531 + _t1426*_t508);
  const double d3F_dnb_dgab_dtb = _t2966 + _t4*(_t1436*_t508 + _t536*(-8.4800000000000004*_t2951 - 8.4800000000000004*_t2952 - 8.4800000000000004*_t2954));
  const double d3F_dnb_dgbb_dta = -_t1545 + _t4*(_t164*(_t111*_t112*_t115*_t201*_t2978*_t88 - _t1288*_t193*_t2977 - _t1544*_t2815 - _t2693*_t2775) - _t2971*_t2979 + _t2975);
  const double d3F_dnb_dgbb_dtb = _t1550 + _t4*(_t1388*_t1421 - _t1399*_t2974 + _t164*(1.0600000000000001*_t115*_t122*_t201*_t88*(_t1431 + _t2981) - _t1435*(_t1371 + _t2955) + _t1511*_t1547*_t201*_t2978 - _t2815*_t2973) - _t2754*_t373*_t534 + _t2769*_t2782 - 0.095625000000000002*_t2806*_t523 + _t2980);
  const double d3F_dna_dta2 = _t2990 + _t4*(0.28687499999999999*_t1402*_t1552 + _t164*(-25.440000000000001*_t1403*_t1405 + _t192*_t2984 + _t200*_t2986) - _t2987*_t309 + _t2989*_t370);
  const double d3F_dna_dta_dtb = _t2991 + _t4*(_t1557*_t2999 + _t164*(_t1405*_t197*(203.52000000000001*_t184 + _t2992) + _t1418*(-_t1415 - 12.720000000000001*_t2969) + _t2796*_t2993 + _t2996*_t2997));
  const double d3F_dna_dtb2 = _t3005 + _t4*(_t164*(_t1414*_t3002 + _t2902*_t3000*(-339.20000000000005*_t10 + 407.04000000000002*_t184) + _t2996*_t3001) - _t261*_t3003 + _t2999*_t3004);
  const double d3F_dnb_dta2 = _t2990 + _t4*(_t164*(407.04000000000002*_t1404*_t1555*_t2916 + _t2984*_t896 + _t2986*_t389) - _t2987*_t418 + _t2989*_t469);
  const double d3F_dnb_dta_dtb = _t2991 + _t4*(_t1557*_t3007 + _t164*(-_t1406*_t1433 + _t1418*_t193*(203.52000000000001*_t1281 + _t2992) + _t2809*_t2993 + _t2997*_t3006));
  const double d3F_dnb_dtb2 = _t3005 + _t4*(0.28687499999999999*_t1430*_t1560 + _t164*(_t1418*(-678.40000000000009*_t121 - 25.440000000000001*_t2981) + _t2807*_t3002 + _t3001*_t3006) - _t3003*_t442 + _t3004*_t3007);
  const double d3F_dgaa3 = _t4*(_t1258*_t1440*_t3012 - 0.1434375*_t1459*_t310*gaa + _t3013*_t3014 + _t3014*_t3015 + _t3025 - _t311*my_piecewise3(_t31, 0, _t1455*_t1457*_t32 + _t1772*_t2818*_t3011 + _t2817*_t3011*_t707 + _t306*_t308*((0.1e1 / 0.128e3)*_t1*_t1699*_t1700*_t3009*_t477*_t54*_t55*_t62*_t63*_t68*_t711*_t731 + 0.6e1*_t1447*_t291*_t3008*_t650*_t672*_t711 - 0.6e1*_t2544*_t3008*_t3010*_t731 - 0.1e1 / 0.128e3*_t2827*_t301*_t402*_t477)) - 0.1434375*_t488);
  const double d3F_dgaa2_dgab = _t4*(_t1462*_t3026 + _t1462*_t3027 + _t2589*_t3024 + _t2816*_t508 + _t3032);
  const double d3F_dgaa2_dgbb = _t4*(_t1258*_t2816 - _t1329*_t3038 + _t1462*_t3013 + _t1462*_t3015 + _t3035*_t3036 + _t3039);
  const double d3F_dgaa_dgab2 = _t4*(_t1239*_t1503 + _t1239*_t3040 + _t2589*_t3041 + _t2888*_t3021 + _t2890*_t3031 + _t3042);
  const double d3F_dgaa_dgab_dgbb = _t4*(_t1239*_t1509 + _t1239*_t3026 + _t1493*_t3044 + _t2557*_t3041 + _t3032 + _t3036*_t3043 + _t3045*_t3046);
  const double d3F_dgaa_dgbb2 = _t4*(_t1239*_t3013 + _t1239*_t3015 - _t1529*_t3038 + _t1529*_t3048 + _t3039 + 1.0600000000000001*_t3047);
  const double d3F_dgab3 = _t1475*_t4*((0.1e1 / 0.16e2)*_t142*_t148*_t149*_t155*_t1699*_t1700*_t3009*_t503*_t763*_t842 + 0.6e1*_t1447*_t3049*_t325*_t650*_t672*_t763 - _t3020*_t3049 - 0.1e1 / 0.16e2*_t3028) + _t2589*_t3054 + _t2888*_t3052 + _t2890*_t3053;
  const double d3F_dgab2_dgbb = _t1476*_t3053 + _t1480*_t3057 + _t2557*_t3054 + _t2870*_t3052 + _t3036*_t3056 + _t3042*_t4 - _t3045*_t3055*_t4;
  const double d3F_dgab_dgbb2 = _t1513*_t3044*_t4 + _t1995*_t2557*_t2900*_t3050 + _t2835*_t3052 + _t2838*_t3057 + _t3030*_t4 + _t3058*_t3059*_t876 + _t3058*_t3060;
  const double d3F_dgbb3 = _t4*(-0.1434375*_t1526*_t262*gbb - _t263*my_piecewise3(_t84, 0, _t1522*_t1524*_t85 + _t1652*_t2905*_t3062 + _t258*_t260*((0.1e1 / 0.128e3)*_t1*_t100*_t1699*_t1700*_t3009*_t515*_t55*_t63*_t634*_t652*_t95*_t96 + 0.6e1*_t1447*_t231*_t3061*_t634*_t650*_t672 - _t1517*_t1720*_t253*_t515*_t97 - _t2629*_t3018*_t3061*_t652) + _t2904*_t3062*_t630) + _t3025 - _t3038*_t3063 + 3.1800000000000002*_t3047 + _t3048*_t3063 - 0.1434375*_t524);
  const double d3F_dgaa2_dta = _t4*(0.047812500000000001*_t1459*_t27*_t526*_t61 - _t1532*_t3064/pow(na, 0.7e1) + 0.19125*_t27*_t487*_t526*gaa + 0.095625000000000002*_t27*_t526*_t78 - 33.920000000000002*_t3065 - _t3066);
  const double d3F_dgaa2_dtb = _t4*(_t115*_t116*_t1439*_t201*_t3067*_t54 - _t2963*_t3068 - _t3071);
  const double d3F_dgaa_dgab_dta = _t4*(-16.960000000000001*_t2959*_t508 - _t3027*_t531 - _t3072);
  const double d3F_dgaa_dgab_dtb = _t4*(-_t1507*_t3073 - _t3046*_t3074 - _t3075);
  const double d3F_dgaa_dgbb_dta = _t4*(_t115*_t1439*_t1533*_t201*_t3067*_t88 - _t1496*_t3076 - 16.960000000000001*_t3065 - _t3066);
  const double d3F_dgaa_dgbb_dtb = _t4*(_t111*_t1511*_t1547*_t201*_t3067*_t50 - _t1496*_t2974 - _t1496*_t3073 - _t3071);
  const double d3F_dgab2_dta = -_t1503*_t3077 - _t3040*_t3077;
  const double d3F_dgab2_dtb = 8.4800000000000004*_t115*_t116*_t123*_t143*_t201*_t3055*_t39*_t4*_t74*_t875 - _t1539*_t3056*_t366;
  const double d3F_dgab_dgbb_dta = -_t1509*_t3077 - _t3072*_t4 - _t3076*_t3078;
  const double d3F_dgab_dgbb_dtb = -_t2974*_t3078 - _t3059*_t3074*_t4 - _t3075*_t4;
  const double d3F_dgbb2_dta = _t4*(_t111*_t112*_t1511*_t201*_t3067*_t95 - _t2971*_t3068 - _t3066);
  const double d3F_dgbb2_dtb = _t4*(_t1421*_t1526 + _t1546 - _t1549*_t3068 + _t201*_t3067*_t3079/pow(nb, 0.7e1) + _t2648*_t3037*_t3069*_t536 + _t2754*_t2782*_t523 - _t3070);
  const double d3F_dgaa_dta2 = _t4*(407.04000000000002*_t122*_t164*_t3064*_t554/pow(na, 0.6e1) + 203.52000000000001*_t123*_t143*_t1439*_t1555*_t365*_t39*_t498*_t554*_t74 - _t1552*_t2537*_t27 - _t2987*_t487);
  const double d3F_dgaa_dta_dtb = _t4*(_t117*_t1535*_t3080 + _t3081);
  const double d3F_dgaa_dtb2 = _t4*(_t1215*_t3001*_t3080 + _t1496*_t3082);
  const double d3F_dgab_dta2 = _t2989*_t4*_t508;
  const double d3F_dgab_dta_dtb = 203.52000000000001*_t1507*_t1558;
  const double d3F_dgab_dtb2 = _t3078*_t3082;
  const double d3F_dgbb_dta2 = _t4*(_t122*_t164*_t2606*_t2985 + _t1258*_t2989);
  const double d3F_dgbb_dta_dtb = _t4*(_t113*_t2973*_t3080 + _t3081);
  const double d3F_dgbb_dtb2 = _t4*(407.04000000000002*_t122*_t164*_t3079*_t554/pow(nb, 0.6e1) + 203.52000000000001*_t123*_t143*_t1495*_t1511*_t1563*_t365*_t39*_t554*_t74 - _t1560*_t2756*_t81 - _t3003*_t523);
  const double d3F_dta3 = _t4*(-_t1568*_t164*_t3064*_t3083 + _t1569*_t27*_t78/pow(ta, 0.5e1));
  const double d3F_dta2_dtb = -_t117*_t2982*_t3084;
  const double d3F_dta_dtb2 = -_t113*_t3001*_t3084;
  const double d3F_dtb3 = _t4*(_t106*_t2448*_t81/pow(tb, 0.5e1) + _t2447*_t2778*_t3079*(-6512.6400000000003*_hc0[0] - 6512.6400000000003*_t163));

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
