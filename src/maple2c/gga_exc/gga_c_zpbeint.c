/*
  Generated from python/gga_exc/gga_c_zpbeint.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zpbeint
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
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);


  const double f = params->beta;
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

static inline void ff(const xc_func_type *p, double z, double t, double *out) {
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (t * t * t);
  const double _t8 = _t7*params->alpha;
  const double _t9 = pow(_t6, _t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = log(_t6);
  const double _t11 = _t9*params->alpha;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.3e1*(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = 0.6e1*_t12;
  const double _t15 = (t * t * t * t);
  const double _t16 = (_t10 * _t10);
  const double _t17 = _t9*((params->alpha) * (params->alpha));
  const double _t18 = _t16*_t17;
  const double _t19 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _t9*((params->alpha) * (params->alpha) * (params->alpha));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / (_t6));
  const double _t22 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t23 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t24 = (0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _t11*_t25;
  const double _t28 = _t17*_t25;
  const double _t29 = pow(t, 0.5e1);
  const double _t30 = 0.3e1*_t10;
  const double _t31 = _t29*_t30;
  const double _t32 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t33 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t34 = (0.1e1 / 0.2e1)*_t32 + (0.1e1 / 0.2e1)*_t33;
  const double _t35 = _t21*_t26;
  const double _t36 = (_t24 * _t24);
  const double _t37 = (0.1e1 / (_t6 * _t6));
  const double _t38 = _t36*_t37;
  const double _t39 = _t17*_t38;
  const double _t40 = -_t24;
  const double _t41 = _t24*_t37;
  const double _t42 = _t26*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t11*_t13;
  const double _t44 = _t21*_t34;
  const double _t45 = _t40*_t41;
  const double _t46 = _t17*_t31;
  const double _t47 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t48 = _t17*_t19;
  const double _t49 = _t41*_t48;
  const double _t50 = _t26*_t40;
  const double _t51 = _t47*(-_t22 - _t23);
  const double _t52 = _t36*_t48;
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t14*t + 0.9e1*_t15*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.27e2*(_t10 * _t10 * _t10)*_t19*_t20 + _t14 + 0.54e2*_t18*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t25*_t26;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t13*_t27 + _t28*_t31;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.24e2*_t10*_t15*_t28 + 0.9e1*_t16*_t20*_t25*pow(t, 0.7e1) + 0.6e1*_t27*t;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t19*_t39 + _t34*_t35 + _t40*_t42;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t20*_t30*_t38*pow(t, 0.8e1) + 0.6e1*_t29*_t39 + _t43*_t44 + _t43*_t45 + _t44*_t46 + _t45*_t46;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _t20*(_t24 * _t24 * _t24)*_t47*pow(t, 0.9e1) + _t24*_t50*_t51 + 0.2e1*_t34*_t37*_t50 - _t34*_t42 + _t34*_t49 + _t35*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) + _t40*_t47*_t52 + _t49*(_t32 + _t33) + _t51*_t52;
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
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t6 = _hc1[0]/xc_expm1(-_hc0[0]*_t5);
  const double _t7 = _t5*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t4*_t6*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _hc0[0] + _t3*xc_log1p(_hc1[0]*_t7/(_t6*_t7 + 0.1e1))/_t2;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t5 = (0.1e1 / 0.48e2)*_t4/(na * na * POW_1_3(na));
  const double _t6 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (M_PI * M_PI);
  const double _t10 = _t8*_t9;
  const double _t13 = M_CBRT3;
  const double _t14 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = _t24*_t7;
  const double _t29 = (0.1e1 / (_t7 * _t7));
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t12 = (0.1e1 / (_t11));
  const double _t15 = _hc1[0]*(gaa * gaa);
  const double _t16 = _t12*_t13*_t14*_t15*_t8;
  const double _t17 = (0.1e1 / 0.768e3)*_t16*_t6 + _t5*gaa;
  const double _t18 = _hc1[0]*_t10;
  const double _t19 = _t12*_t17;
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t18*_t21;
  const double _t23 = _t17*_t22;
  const double _t26 = _hc0[0] + _t25*xc_log1p(_t23);
  const double _t27 = (0.1e1 / 0.6e1)*_hc0[1]/(na * POW_1_3(na));
  const double _t28 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t30 = _t29*(_t11 + 0.1e1)/(_t11 * _t11);
  const double _t31 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t15*_t30/pow(na, 0.6e1) - 0.7e1 / 0.1152e4*_t16/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t4*gaa/(na * na * na * POW_1_3(na));
  const double _t32 = (0.1e1 / (_t20 * _t20));
  const double _t33 = (0.1e1 / 0.384e3)*_hc1[0]*_t12*_t13*_t14*_t6*_t8*gaa + _t5;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t24*_t28*_t7*(_t17*_t18*_t32*((M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t1*_t17*_t27*_t30 - _t12*_t18*_t31) + _t22*_t31) - _t27*_t3);
  const double dF_dgaa = _t25*_t28*na*(-(M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t19*_t29*_t32*_t33 + _hc1[0]*_t21*_t33*_t8*_t9);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t6 = (0.1e1 / 0.48e2)*_t4*_t5;
  const double _t7 = (M_PI * M_PI);
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t13 = M_CBRT3;
  const double _t14 = _t13/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t9;
  const double _t26 = (0.1e1 / (_t7));
  const double _t27 = _t26*_t8;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = (0.7e1 / 0.144e3)*_t5/(na * na * na * POW_1_3(na));
  const double _t35 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = (0.1e1 / (_t8 * _t8));
  const double _t47 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t63 = (M_PI * M_PI * M_PI * M_PI);
  const double _t71 = (0.2e1 / 0.9e1)*_t4;
  const double _t72 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t74 = _t72*_t73;
  const double _t78 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t79 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t82 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t83 = pow(M_PI, 0.6e1)*_t82;
  const double _t84 = _t78*_t79*_t83;
  const double _t91 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t12 = (0.1e1 / (_t11));
  const double _t15 = _t12*_t14;
  const double _t16 = _hc1[0]*(gaa * gaa);
  const double _t18 = _t16*_t17;
  const double _t19 = (0.1e1 / 0.768e3)*_t15*_t18 + _t6*gaa;
  const double _t20 = _hc1[0]*_t10;
  const double _t21 = _t12*_t19;
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t20*_t23;
  const double _t25 = _t19*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t36 = _t12*_t13*_t18;
  const double _t37 = (0.1e1 / 0.4608e4)*_t16;
  const double _t39 = (0.1e1 / (_t11 * _t11));
  const double _t40 = _t11 + 0.1e1;
  const double _t41 = _t39*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t43;
  const double _t45 = _t44/pow(na, 0.6e1);
  const double _t46 = -_t34*gaa - 0.7e1 / 0.1152e4*_t35*_t36 - _t37*_t45;
  const double _t48 = _hc1[0]*_t19;
  const double _t49 = _t1*_t43*_t47*_t48;
  const double _t50 = _t29*_t49;
  const double _t51 = _t12*_t20;
  const double _t52 = _t46*_t51;
  const double _t53 = (0.1e1 / 0.6e1)*_t50 - _t52;
  const double _t54 = (0.1e1 / (_t22 * _t22));
  const double _t55 = _t19*_t54;
  const double _t56 = _t20*_t55;
  const double _t57 = _t24*_t46 + _t53*_t56;
  const double _t58 = (0.1e1 / 0.384e3)*_t15;
  const double _t59 = _hc1[0]*gaa;
  const double _t60 = _t17*_t59;
  const double _t61 = _t58*_t60 + _t6;
  const double _t62 = _t54*_t61;
  const double _t64 = ((_hc1[0]) * (_hc1[0]))*_t38;
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = -_hc1[0]*_t23*_t61*_t7*_t9 + _t21*_t66;
  const double _t68 = -_t67;
  const double _t69 = _t27*_t33;
  const double _t70 = _t68*_t69;
  const double _t75 = (0.1e1 / 0.36e2)*_hc0[2]*_t74;
  const double _t76 = _t27/(_t32 * _t32);
  const double _t77 = _t57*_t76;
  const double _t80 = (0.1e1 / 0.9216e4)*_t16;
  const double _t81 = ((_hc0[1]) * (_hc0[1]));
  const double _t85 = (_t40 * _t40)*_t81/(_t11 * _t11 * _t11);
  const double _t86 = _hc0[2]*_t42*_t63*_t78*_t79*_t80 + (0.1e1 / 0.432e3)*_t16*_t44/pow(na, 0.7e1) + (0.119e3 / 0.3456e4)*_t36/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t37*_t84*_t85 - _t41*_t80*_t81*_t84 + (0.35e2 / 0.216e3)*_t5*gaa/(na * na * na * na * POW_1_3(na));
  const double _t87 = _t20*_t53;
  const double _t88 = 0.2e1*_t54;
  const double _t89 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t90 = _t19*_t89;
  const double _t92 = -0.7e1 / 0.576e3*_t12*_t13*_t35*_t60 - _t34 - 0.1e1 / 0.2304e4*_t45*_t59;
  const double _t93 = (_t61 * _t61);
  const double _t94 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t39;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t26*_t33*_t57*_t8 - 0.1e1 / 0.6e1*_t31);
  const double dF_dgaa = _t70*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t31 + 0.2e1*_t57*_t69 + na*(_t30*_t71 - _t57*_t77 + _t69*(_t24*_t86 + _t46*_t87*_t88 + _t56*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t29*_t38*_t39*_t40*_t46*_t47 + (0.1e1 / 0.36e2)*_hc1[0]*_t19*_t39*_t40*_t72*_t73*_t81*_t82*_t91 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t42*_t48*_t75 - 0.1e1 / 0.18e2*_t48*_t74*_t82*_t85*_t91 - _t49*_t71 - _t51*_t86) + _t87*_t90*((0.1e1 / 0.3e1)*_t50 - 0.2e1*_t52)) + _t75/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = _t70 + na*(_t67*_t77 + _t69*(-_t12*_t46*_t66 - 0.2e1*_t21*_t53*_t61*_t65*_t89 + _t24*_t92 + _t56*((0.1e1 / 0.6e1)*_hc1[0]*_t1*_t29*_t43*_t47*_t61 - _t51*_t92) + _t62*_t87));
  const double d2F_dgaa2 = _t67*_t68*_t76*na + _t69*na*(-_t12*_t65*_t88*_t93 - 0.1e1 / 0.384e3*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t55*_t82*_t94 + (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t23*_t58*_t64 + 0.2e1*_t83*_t90*_t93*_t94);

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
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t6 = (0.1e1 / 0.48e2)*_t4*_t5;
  const double _t7 = (gaa * gaa);
  const double _t8 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (M_PI * M_PI);
  const double _t12 = _t10*_t11;
  const double _t15 = M_CBRT3;
  const double _t26 = (0.1e1 / (_t11));
  const double _t27 = _t26*_t9;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t34 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t35 = (0.7e1 / 0.144e3)*_t34*_t5;
  const double _t37 = pow(na, -0.6e1);
  const double _t38 = (0.1e1 / 0.4608e4)*_t7;
  const double _t39 = POW_1_3(0.18e2);
  const double _t40 = (0.1e1 / (_t9 * _t9));
  const double _t54 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t55;
  const double _t66 = (M_PI * M_PI * M_PI * M_PI);
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t78*_t79;
  const double _t81 = (0.1e1 / 0.36e2)*_t80;
  const double _t86 = (0.35e2 / 0.216e3)*_t5/(na * na * na * na * POW_1_3(na));
  const double _t87 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t89 = pow(na, -0.7e1);
  const double _t91 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t92 = _t7*_t91;
  const double _t93 = (0.1e1 / 0.9216e4)*_t92;
  const double _t94 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t100 = pow(M_PI, 0.6e1);
  const double _t101 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t94;
  const double _t116 = (0.1e1 / 0.3e1)*_t56;
  const double _t121 = _t4*_t55;
  const double _t122 = (0.2e1 / 0.9e1)*_t121;
  const double _t123 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t124 = _t123*_t81;
  const double _t126 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t127 = (0.1e1 / 0.18e2)*_t80;
  const double _t139 = (0.1e1 / 0.2304e4)*_t37*_t39;
  const double _t151 = (0.1e1 / 0.384e3)*_t8;
  const double _t166 = (0.1e1 / 0.12e2)*_t80;
  const double _t167 = (0.1e1 / (na * na * na * na));
  const double _t168 = (0.1e1 / 0.36e2)*_t167;
  const double _t170 = (0.14e2 / 0.27e2)*_t34;
  const double _t171 = _t78/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t172 = (0.1e1 / 0.9e1)*_t171;
  const double _t179 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t180 = _t179*_t92;
  const double _t181 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t182 = _t15*_t181;
  const double _t183 = (0.1e1 / 0.27648e5)*_t182*_t7;
  const double _t184 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t185 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t187 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t194 = (0.1e1 / 0.2e1)*_t56;
  const double _t210 = (0.1e1 / 0.4608e4)*_t91*gaa;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = (0.1e1 / (_t13));
  const double _t16 = _t14*_t15;
  const double _t17 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t10*_t16;
  const double _t18 = _t17*_t8;
  const double _t19 = (0.1e1 / 0.768e3)*_t18*_t7 + _t6*gaa;
  const double _t20 = _hc1[0]*_t12;
  const double _t21 = _t14*_t19;
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t20*_t23;
  const double _t25 = _t19*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t36 = _t17/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t41 = (0.1e1 / (_t13 * _t13));
  const double _t42 = _t13 + 0.1e1;
  const double _t43 = _hc1[0]*_t41*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = _hc0[1]*_t44;
  const double _t46 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t45;
  const double _t47 = _t39*_t46;
  const double _t48 = -_t35*gaa - 0.7e1 / 0.1152e4*_t36*_t7 - _t37*_t38*_t47;
  const double _t49 = _t24*_t48;
  const double _t50 = (0.1e1 / (_t22 * _t22));
  const double _t51 = _t20*_t50;
  const double _t52 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t53 = _hc0[1]*_t42;
  const double _t57 = _t40*_t41*_t52*_t53*_t56;
  const double _t58 = _t14*_t20;
  const double _t59 = _t48*_t58;
  const double _t60 = _t19*_t57 - _t59;
  const double _t61 = _t19*_t60;
  const double _t62 = _t51*_t61;
  const double _t63 = _t49 + _t62;
  const double _t64 = (0.1e1 / 0.384e3)*_t18*gaa + _t6;
  const double _t65 = _t50*_t64;
  const double _t67 = ((_hc1[0]) * (_hc1[0]));
  const double _t68 = _t40*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = _t65*_t69;
  const double _t71 = _t21*_t70;
  const double _t72 = -_hc1[0]*_t10*_t11*_t23*_t64 + _t71;
  const double _t73 = -_t72;
  const double _t74 = _t27*_t33;
  const double _t75 = _t73*_t74;
  const double _t76 = _t30*_t4;
  const double _t77 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t82 = -_t63;
  const double _t83 = _t27/(_t32 * _t32);
  const double _t84 = _t63*_t83;
  const double _t85 = _t82*_t84;
  const double _t88 = _t17*_t7;
  const double _t90 = _t47*_t7;
  const double _t95 = _hc0[2]*_t44;
  const double _t96 = _t66*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = ((_hc0[1]) * (_hc0[1]));
  const double _t99 = _t43*_t98;
  const double _t104 = _t103*_t99;
  const double _t105 = _hc1[0]*_t38;
  const double _t106 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t107 = (_t42 * _t42);
  const double _t108 = _t107*_t98;
  const double _t109 = _t106*_t108;
  const double _t110 = _t103*_t109*_t91;
  const double _t111 = -_t104*_t93 + _t105*_t110 + _t86*gaa + (0.119e3 / 0.3456e4)*_t87*_t88 + (0.1e1 / 0.432e3)*_t89*_t90 + _t93*_t97;
  const double _t112 = _t51*_t60;
  const double _t113 = 0.2e1*_t48;
  const double _t114 = _t19*_t44;
  const double _t115 = _hc0[1]*_t114;
  const double _t117 = _t115*_t116 - 0.2e1*_t59;
  const double _t118 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t119 = _t118*_t61;
  const double _t120 = _t119*_t20;
  const double _t125 = _hc0[2]*_t114;
  const double _t128 = _t101*_t19;
  const double _t129 = _t126*_t128;
  const double _t130 = _hc1[0]*_t109;
  const double _t131 = _t129*_t130;
  const double _t132 = _t111*_t58;
  const double _t133 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t29*_t40*_t41*_t42*_t48*_t54 + (0.1e1 / 0.36e2)*_hc1[0]*_t101*_t126*_t19*_t41*_t42*_t78*_t79*_t98 - _t115*_t122 - _t124*_t125 - _t127*_t131 - _t132;
  const double _t134 = _t19*_t51;
  const double _t135 = _t111*_t24 + _t112*_t113 + _t117*_t120 + _t133*_t134;
  const double _t136 = _t135*_t74;
  const double _t137 = _t72*_t84;
  const double _t138 = (0.7e1 / 0.576e3)*_t36;
  const double _t140 = _t139*_t46;
  const double _t141 = -_t138*gaa - _t140*gaa - _t35;
  const double _t142 = _t14*_t70;
  const double _t143 = _t141*_t58;
  const double _t144 = -_t143 + _t57*_t64;
  const double _t145 = _t51*_t64;
  const double _t146 = _t118*_t60;
  const double _t147 = _t146*_t64;
  const double _t148 = _t21*_t69;
  const double _t149 = _t134*_t144 + _t141*_t24 - _t142*_t48 + _t145*_t60 - 0.2e1*_t147*_t148;
  const double _t150 = _t149*_t74;
  const double _t152 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t151*_t16*_t68;
  const double _t153 = (_t64 * _t64);
  const double _t154 = 0.2e1*_t153;
  const double _t155 = _t14*_t69;
  const double _t156 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t157 = _t156*_t41;
  const double _t158 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t15*_t157;
  const double _t159 = _t151*_t158*_t50;
  const double _t160 = _t118*_t19;
  const double _t161 = _t102*_t157;
  const double _t162 = -_t128*_t159 + _t152*_t23 - _t154*_t155*_t50 + _t154*_t160*_t161;
  const double _t163 = _t162*_t74;
  const double _t164 = _t72*_t83;
  const double _t165 = _t164*_t73;
  const double _t169 = _hc0[3]*_t168;
  const double _t173 = _t27/(_t32 * _t32 * _t32);
  const double _t174 = _t173*_t63;
  const double _t175 = _t174*_t82;
  const double _t176 = _t82*_t83;
  const double _t177 = 0.3e1*_t48;
  const double _t178 = _t117*_t20;
  const double _t186 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t188 = _t185*_t186*_t187;
  const double _t189 = _t101*_t106;
  const double _t190 = _t105*_t182;
  const double _t191 = _hc0[1]*_hc0[2];
  const double _t192 = (_t42 * _t42 * _t42)/(_t13 * _t13 * _t13 * _t13);
  const double _t193 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t101*_t15*_t181*_t184*_t41*_t42*_t7 - _hc0[3]*_t183*_t44*_t54 + (0.1e1 / 0.512e3)*_hc1[0]*_t100*_t101*_t179*_t41*_t42*_t7*_t91*_t98 + (0.1e1 / 0.4608e4)*_hc1[0]*_t106*_t107*_t15*_t181*_t185*_t186*_t187*_t7 - 0.1e1 / 0.256e3*_t102*_t130*_t180 - _t107*_t184*_t189*_t190*_t191 - 0.1e1 / 0.512e3*_t180*_t96 - _t183*_t188*_t43 - _t188*_t190*_t192 - 0.455e3 / 0.648e3*_t5*gaa/(na * na * na * na * na * POW_1_3(na)) - 0.595e3 / 0.2592e4*_t88/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.455e3 / 0.20736e5*_t90/pow(na, 0.8e1);
  const double _t195 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t196 = _t195*_t61;
  const double _t197 = _t123*_t125;
  const double _t198 = _t160*_t178;
  const double _t199 = 0.2e1*_t133;
  const double _t200 = pow(M_PI, 0.5e1)*_t128;
  const double _t201 = _t185*_t19;
  const double _t202 = pow(M_PI, 0.7e1)*_t186;
  const double _t203 = _t201*_t202;
  const double _t204 = _t107*_t52;
  const double _t205 = _t167*_t204;
  const double _t206 = _t106*_t201;
  const double _t207 = _t101*_t48;
  const double _t208 = _t126*_t189;
  const double _t209 = -0.2e1*_t24*_t64 + 0.2e1*_t71;
  const double _t211 = (0.1e1 / 0.2304e4)*_hc1[0]*_t110*gaa - _t104*_t210 + (0.119e3 / 0.1728e4)*_t17*_t87*gaa + _t210*_t97 + (0.1e1 / 0.216e3)*_t47*_t89*gaa + _t86;
  const double _t212 = 0.2e1*_t141;
  const double _t213 = 0.4e1*_t155;
  const double _t214 = _t45*_t64;
  const double _t215 = _t148*_t64;
  const double _t216 = _t118*_t215;
  const double _t217 = -_t162;
  const double _t218 = _t209*_t72;
  const double _t219 = 0.2e1*_t164;
  const double _t220 = -_t138 - _t140;
  const double _t221 = _t101*_t158;
  const double _t222 = (_t64 * _t64 * _t64);
  const double _t223 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t224 = _t73*na;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t26*_t33*_t63*_t9 - 0.1e1 / 0.6e1*_t31);
  const double dF_dgaa = _t75*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t31 + 0.2e1*_t63*_t74 + na*(_t136 + (0.2e1 / 0.9e1)*_t76 + _t77*_t81 + _t85);
  const double d2F_dna_dgaa = _t75 + na*(_t137 + _t150);
  const double d2F_dgaa2 = _t163*na + _t165*na;
  const double d3F_dna3 = 0.3e1*_t136 + _t166*_t77 + (0.2e1 / 0.3e1)*_t76 + 0.3e1*_t85 + na*(0.2e1*_t135*_t176 - _t135*_t84 - _t169/M_PI - _t170*_t30 - _t172*_t77 + _t175*(-0.2e1*_t49 - 0.2e1*_t62) + _t74*(0.3e1*_t111*_t112 + _t120*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t29*_t40*_t41*_t42*_t48*_t54 + (0.1e1 / 0.18e2)*_hc1[0]*_t101*_t126*_t19*_t41*_t42*_t78*_t79*_t98 - 0.4e1 / 0.9e1*_t115*_t121 - _t127*_t197 - 0.1e1 / 0.9e1*_t131*_t80 - 0.2e1*_t132) + _t133*_t177*_t51 + _t134*(_t106*_t191*_t200*_t205 + _t111*_t194*_t45 + (M_PI * M_PI * M_PI)*_t114*_t169 + _t115*_t170*_t55 - 0.2e1 / 0.3e1*_t121*_t45*_t48 - _t123*_t166*_t48*_t95 + _t126*_t166*_t207*_t99 - _t129*_t172*_t99 + (0.2e1 / 0.9e1)*_t131*_t171 - 0.1e1 / 0.12e2*_t167*_t191*_t200*_t43 + _t167*_t192*_t203*_t52 + _t168*_t203*_t43 + _t172*_t197 - _t193*_t58 - _t202*_t205*_t206 - _t204*_t208*_t48*_t80*_t98) + _t146*_t177*_t178 + _t178*_t196*(_t115*_t194 - 0.3e1*_t59) + _t193*_t24 + _t198*_t199));
  const double d3F_dna2_dgaa = 0.2e1*_t137 + 0.2e1*_t150 + na*(_t135*_t164 + _t149*_t176 - _t149*_t84 + _t175*_t209 + _t74*(-_t111*_t142 + _t112*_t212 + _t113*_t144*_t51 - 0.3e1*_t117*_t195*_t215*_t60 + _t120*(_t116*_t214 - 0.2e1*_t143) + _t133*_t145 + _t134*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t141*_t29*_t40*_t41*_t42*_t54 + (0.1e1 / 0.36e2)*_hc1[0]*_t101*_t126*_t41*_t42*_t64*_t78*_t79*_t98 - _hc1[0]*_t108*_t127*_t208*_t64 - _t122*_t214 - _t124*_t64*_t95 - _t211*_t58) + _t144*_t198 + _t147*_t178 - _t147*_t213*_t48 - _t199*_t216 + _t211*_t24));
  const double d3F_dna_dgaa2 = _t163 + _t165 + na*(_t149*_t219 + _t174*_t218 + _t217*_t84 + _t74*(_t113*_t118*_t153*_t161 - 0.1e1 / 0.192e3*_t119*_t221*_t8 + _t134*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t139*_t189*_t53*_t67 - _t220*_t58) - _t142*_t212 + 0.2e1*_t144*_t145 - 0.4e1*_t144*_t216 - _t146*_t153*_t213 + _t152*_t50*_t60 + 0.6e1*_t153*_t161*_t196 - _t159*_t207 + _t220*_t24));
  const double d3F_dgaa3 = _t162*_t219*na + _t173*_t218*_t224 + _t217*_t224*_t83 + _t74*na*(0.6e1*_t100*_t101*_t118*_t156*_t222*_t41 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t106*_t118*_t15*_t185*_t19*_t223*_t64*_t8 - 0.6e1*pow(M_PI, 0.8e1)*_t195*_t206*_t222*_t223 - 0.1e1 / 0.64e2*_t221*_t65*_t8);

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
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t6 + 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t6 + 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (_t9 * _t9 * _t9);
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = (0.1e1 / (_t10));
  const double _t13 = (0.1e1 / (_t5));
  const double _t14 = _t13*_t4;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t15 = _hc1[0]/xc_expm1(-_hc0[0]*_t12*_t14);
  const double _t16 = _t14*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t11/((_t2 * _t2 * POW_1_3(_t2))*(_t9 * _t9)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t11 * _t11)*_t13*_t15/((_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))*(_t9 * _t9 * _t9 * _t9)));

  const double zk = _hc0[0] + _t10*_t5*pow(_t9, (0.1e1 / 0.192e3)*sqrt(0.3e1)*sqrt(M_PI)*pow(_t11, 0.3e1 / 0.2e1)*_t12*params->alpha/pow(_t2, 0.7e1 / 0.2e1))*xc_log1p(_hc1[0]*_t16/(_t15*_t16 + 0.1e1))/_t4;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = _t5*(-_t6 + 0.2e1*na) <= 0;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(na) * POW_1_3(na));
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t12 = _t10*_t11;
  const double _t13 = _t5*(-_t6 + 0.2e1*nb) <= 0;
  const double _t14 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t8, _t12*_t14) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t8, _t12*_t9);
  const double _t16 = (_t15 * _t15 * _t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = sqrt(M_PI);
  const double _t19 = gaa + 0.2e1*gab + gbb;
  const double _t20 = pow(_t19, 0.3e1 / 0.2e1);
  const double _t21 = _t17*_t18*_t20;
  const double _t22 = sqrt(0.3e1);
  const double _t23 = _t22*params->alpha/pow(_t1, 0.7e1 / 0.2e1);
  const double _t24 = (0.1e1 / 0.192e3)*_t23;
  const double _t25 = pow(_t15, _t21*_t24);
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t28 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t29 = (_t15 * _t15);
  const double _t30 = _t2*_t28/_t29;
  const double _t31 = _t27*_t30;
  const double _t32 = (0.1e1 / 0.48e2)*_t31;
  const double _t33 = (0.1e1 / (_t26));
  const double _t34 = (M_PI * M_PI);
  const double _t35 = _t33*_t34;
  const double _t36 = _t17*_t35;
  const double _t39 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t40 = M_CBRT3;
  const double _t41 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = (_t19 * _t19);
  const double _t44 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t45 = (0.1e1 / 0.768e3)*_t44;
  const double _t54 = (0.1e1 / (_t34));
  const double _t55 = _t16*_t54;
  const double _t58 = (0.2e1 / 0.3e1)*_t10/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t59 = _t14*_t58;
  const double _t60 = my_piecewise3(_t13, 0, -_t59);
  const double _t61 = _t58*_t9;
  const double _t62 = my_piecewise3(_t7, 0, (0.2e1 / 0.3e1)*_t10*_t11/POW_1_3(na) - _t61);
  const double _t63 = pow(_t15, -0.5e1);
  const double _t65 = _t4/(_t1 * _t1);
  const double _t67 = (0.3e1 / 0.2e1)*_t60 + (0.3e1 / 0.2e1)*_t62;
  const double _t68 = -_t39*_t67;
  const double _t82 = _t18*_t20*_t24;
  const double _t83 = _t39*_t82;
  const double _t84 = log(_t15);
  const double _t85 = -0.7e1 / 0.384e3*_t21*_t22*params->alpha/pow(_t1, 0.9e1 / 0.2e1);
  const double _t86 = my_piecewise3(_t7, 0, -_t61);
  const double _t87 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t10*_t11/POW_1_3(nb) - _t59);
  const double _t89 = (0.3e1 / 0.2e1)*_t86 + (0.3e1 / 0.2e1)*_t87;
  const double _t90 = -_t39*_t89;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t37 = xc_expm1(-_hc0[0]*_t36);
  const double _t38 = (0.1e1 / (_t37));
  const double _t43 = _hc1[0]*_t33*_t38*_t39*_t40*_t41*_t42;
  const double _t46 = _t19*_t32 + _t43*_t45;
  const double _t47 = _hc1[0]*_t35;
  const double _t48 = _t38*_t46;
  const double _t49 = _t47*_t48 + 0.1e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t47*_t50;
  const double _t52 = _t46*_t51;
  const double _t53 = _t25*_t26*xc_log1p(_t52);
  const double _t56 = _t53*_t55;
  const double _t57 = _hc0[0] + _t56;
  const double _t64 = -0.1e1 / 0.6e1*_hc0[4]*_t3/(_t1 * POW_1_3(_t1));
  const double _t66 = _hc0[1]*(_t5 - _t65) + _t64;
  const double _t69 = _hc0[0]*_t35;
  const double _t70 = -_t36*_t66 - _t68*_t69;
  const double _t71 = (_t37 + 0.1e1)/(_t37 * _t37);
  const double _t72 = _hc1[0]*_t33*_t39*_t40*_t41*_t42*_t45*_t71;
  const double _t73 = (0.7e1 / 0.144e3)*_t19*_t30/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.7e1 / 0.1152e4)*_t43/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t74 = (0.1e1 / 0.768e3)*_hc1[0]*_t33*_t38*_t40*_t41*_t42*_t44*_t63*(-0.2e1*_t60 - 0.2e1*_t62) + (0.1e1 / 0.48e2)*_t17*_t19*_t2*_t27*_t28*(-_t60 - _t62) - _t70*_t72 - _t73;
  const double _t75 = _t46*_t47;
  const double _t76 = _t71*_t75;
  const double _t77 = _t38*_t47;
  const double _t78 = (0.1e1 / (_t49 * _t49));
  const double _t79 = _t75*_t78;
  const double _t80 = _t25*_t26*_t55/(_t52 + 0.1e1);
  const double _t81 = _t29*_t53*_t54;
  const double _t88 = _hc0[1]*(-_t5 - _t65) + _t64;
  const double _t91 = -_t36*_t88 - _t69*_t90;
  const double _t92 = (0.1e1 / 0.768e3)*_hc1[0]*_t33*_t38*_t40*_t41*_t42*_t44*_t63*(-0.2e1*_t86 - 0.2e1*_t87) + (0.1e1 / 0.48e2)*_t17*_t19*_t2*_t27*_t28*(-_t86 - _t87) - _t72*_t91 - _t73;
  const double _t93 = sqrt(_t19)*_t23*_t53*_t84/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t94 = _hc1[0]*_t33*_t38*_t39*_t40*_t41*_t45;
  const double _t95 = _t32 + _t94*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb);
  const double _t96 = (M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t48*_t78/(_t26 * _t26);
  const double _t97 = _t1*(_t80*(_hc1[0]*_t33*_t34*_t50*_t95 - _t95*_t96) + (0.1e1 / 0.128e3)*_t93);
  const double _t98 = (0.1e1 / 0.24e2)*_t31 + _t94*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb);

  const double zk = _t57;
  const double dF_dna = _t1*(_t56*(_t83*((0.1e1 / 0.2e1)*_t60 + (0.1e1 / 0.2e1)*_t62) + _t84*(_t68*_t82 + _t85)) + _t66 + _t67*_t81 + _t80*(_t51*_t74 + _t79*(_t70*_t76 - _t74*_t77))) + _t57;
  const double dF_dnb = _t1*(_t56*(_t83*((0.1e1 / 0.2e1)*_t86 + (0.1e1 / 0.2e1)*_t87) + _t84*(_t82*_t90 + _t85)) + _t80*(_t51*_t92 + _t79*(_t76*_t91 - _t77*_t92)) + _t81*_t89 + _t88) + _t57;
  const double dF_dgaa = _t97;
  const double dF_dgab = _t1*(_t80*(_hc1[0]*_t33*_t34*_t50*_t98 - _t96*_t98) + (0.1e1 / 0.64e2)*_t93);
  const double dF_dgbb = _t97;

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
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = _t5*(-_t8 + 0.2e1*na) <= 0;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(na) * POW_1_3(na));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t14 = _t12*_t13;
  const double _t15 = _t5*(-_t8 + 0.2e1*nb) <= 0;
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t10, _t14*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, _t11*_t14);
  const double _t18 = (_t17 * _t17);
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = _t19*_t2;
  const double _t21 = _t20/_t18;
  const double _t22 = _t21*_t7;
  const double _t23 = (0.1e1 / 0.48e2)*_t22;
  const double _t24 = (_t17 * _t17 * _t17);
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (M_PI * M_PI);
  const double _t27 = 0.1e1 - M_LN2;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t30 = _t25*_t29;
  const double _t33 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t34 = M_CBRT3;
  const double _t35 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = _t33*_t34*_t35;
  const double _t38 = (_t6 * _t6);
  const double _t39 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t52 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t53 = sqrt(M_PI);
  const double _t54 = _t25*_t53;
  const double _t55 = _t52*_t54;
  const double _t56 = sqrt(0.3e1);
  const double _t57 = _t56*params->alpha/pow(_t1, 0.7e1 / 0.2e1);
  const double _t58 = (0.1e1 / 0.192e3)*_t57;
  const double _t59 = pow(_t17, _t55*_t58)*_t27;
  const double _t60 = _t59/_t26;
  const double _t61 = _t24*_t60;
  const double _t65 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t66 = (0.1e1 / 0.6e1)*_t65;
  const double _t68 = (0.1e1 / (_t1 * _t1));
  const double _t69 = _t4*_t68;
  const double _t70 = _t5 - _t69;
  const double _t73 = _t12/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t74 = (0.2e1 / 0.3e1)*_t73;
  const double _t75 = _t16*_t74;
  const double _t76 = my_piecewise3(_t15, 0, -_t75);
  const double _t77 = (0.1e1 / (POW_1_3(na)));
  const double _t78 = _t11*_t74;
  const double _t79 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t77 - _t78);
  const double _t80 = _t76 + _t79;
  const double _t81 = -_t80;
  const double _t82 = pow(_t17, -0.5e1);
  const double _t83 = -0.2e1*_t76 - 0.2e1*_t79;
  const double _t84 = (0.3e1 / 0.2e1)*_t76 + (0.3e1 / 0.2e1)*_t79;
  const double _t85 = -_t84;
  const double _t86 = _t29*_t33;
  const double _t95 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t96 = _t21*_t95;
  const double _t97 = (0.7e1 / 0.144e3)*_t96;
  const double _t100 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t101 = (0.7e1 / 0.1152e4)*_t100;
  const double _t118 = _t18*_t60;
  const double _t121 = (0.1e1 / 0.2e1)*_t76 + (0.1e1 / 0.2e1)*_t79;
  const double _t122 = _t52*_t53;
  const double _t123 = _t122*_t58;
  const double _t124 = _t123*_t33;
  const double _t125 = log(_t17);
  const double _t126 = _t55*_t56*params->alpha;
  const double _t127 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t128 = (0.7e1 / 0.384e3)*_t127;
  const double _t129 = -_t126*_t128;
  const double _t130 = _t33*_t85;
  const double _t131 = _t123*_t130 + _t129;
  const double _t132 = _t121*_t124 + _t125*_t131;
  const double _t135 = -_t5 - _t69;
  const double _t138 = my_piecewise3(_t9, 0, -_t78);
  const double _t139 = (0.1e1 / (POW_1_3(nb)));
  const double _t140 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t12*_t13*_t139 - _t75);
  const double _t141 = _t138 + _t140;
  const double _t142 = -_t141;
  const double _t143 = -0.2e1*_t138 - 0.2e1*_t140;
  const double _t144 = (0.3e1 / 0.2e1)*_t138 + (0.3e1 / 0.2e1)*_t140;
  const double _t145 = -_t144;
  const double _t157 = (0.1e1 / 0.2e1)*_t138 + (0.1e1 / 0.2e1)*_t140;
  const double _t158 = _t124*_t145 + _t129;
  const double _t159 = _t124*_t157 + _t125*_t158;
  const double _t162 = sqrt(_t6);
  const double _t163 = _t162*_t57;
  const double _t164 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t169 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t173 = (M_PI * M_PI * M_PI * M_PI);
  const double _t183 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t198 = _t6*_t81;
  const double _t199 = _t20*_t25;
  const double _t200 = _t199*_t95;
  const double _t201 = _t198*_t200;
  const double _t202 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t203 = (0.10e2 / 0.9e1)*_t12*_t202;
  const double _t204 = _t16*_t203;
  const double _t205 = my_piecewise3(_t15, 0, _t204);
  const double _t206 = (0.2e1 / 0.9e1)*_t14;
  const double _t207 = _t73*_t77;
  const double _t208 = my_piecewise3(_t9, 0, (0.10e2 / 0.9e1)*_t11*_t12*_t202 - _t206/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t207);
  const double _t209 = (0.1e1 / 0.48e2)*_t6;
  const double _t210 = _t199*_t209*_t7;
  const double _t211 = _t20*_t7;
  const double _t212 = (0.1e1 / 0.48e2)*_t198*_t211;
  const double _t213 = _t82*_t83;
  const double _t219 = (0.3e1 / 0.2e1)*_t205 + (0.3e1 / 0.2e1)*_t208;
  const double _t220 = -_t219;
  const double _t223 = 0.2e1*_t68;
  const double _t224 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t225 = _t3*_t66;
  const double _t230 = _t213*_t85;
  const double _t233 = (0.1e1 / 0.384e3)*_t36;
  const double _t237 = _t33*_t34;
  const double _t249 = _t56*params->alpha;
  const double _t250 = _t128*_t249;
  const double _t251 = _t122*_t33;
  const double _t252 = _t250*_t251;
  const double _t253 = -_t121*_t252;
  const double _t254 = _t121*_t123;
  const double _t255 = (0.1e1 / (_t17));
  const double _t256 = _t131*_t255;
  const double _t257 = (0.21e2 / 0.256e3)*_t126/pow(_t1, 0.11e2 / 0.2e1);
  const double _t258 = _t122*_t130;
  const double _t259 = _t127*_t249;
  const double _t260 = (0.7e1 / 0.192e3)*_t259;
  const double _t263 = _t17*_t60;
  const double _t269 = _t142*_t200*_t6;
  const double _t270 = _t11*_t203;
  const double _t271 = my_piecewise3(_t9, 0, -0.4e1 / 0.9e1*_t207 + _t270);
  const double _t272 = _t139*_t73;
  const double _t273 = my_piecewise3(_t15, 0, _t204 - 0.4e1 / 0.9e1*_t272);
  const double _t274 = _t145*_t33;
  const double _t275 = _t143*_t82;
  const double _t278 = (0.3e1 / 0.2e1)*_t271 + (0.3e1 / 0.2e1)*_t273;
  const double _t279 = -_t278;
  const double _t286 = -0.5e1 / 0.2e1*_t138 - 0.5e1 / 0.2e1*_t140;
  const double _t293 = _t123*_t275;
  const double _t299 = my_piecewise3(_t9, 0, _t270);
  const double _t300 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t12*_t16*_t202 - _t206/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t272);
  const double _t302 = (0.3e1 / 0.2e1)*_t299 + (0.3e1 / 0.2e1)*_t300;
  const double _t303 = -_t302;
  const double _t309 = _t125*_t163*_t164*_t59;
  const double _t310 = _t255*_t309;
  const double _t312 = _t163*_t53;
  const double _t313 = (0.1e1 / 0.128e3)*_t312;
  const double _t314 = _t121*_t33;
  const double _t315 = _t162*_t259*_t54;
  const double _t316 = -0.7e1 / 0.256e3*_t315;
  const double _t319 = (0.1e1 / 0.768e3)*_t36;
  const double _t330 = (0.1e1 / 0.64e2)*_t312;
  const double _t331 = -0.7e1 / 0.128e3*_t315;
  const double _t335 = _t157*_t33;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t31 = xc_expm1(-_hc0[0]*_t30);
  const double _t32 = (0.1e1 / (_t31));
  const double _t37 = _t32*_t36;
  const double _t40 = _hc1[0]*_t28*_t39;
  const double _t41 = _t38*_t40;
  const double _t42 = (0.1e1 / 0.768e3)*_t41;
  const double _t43 = _t37*_t42;
  const double _t44 = _t23*_t6 + _t43;
  const double _t45 = _hc1[0]*_t29;
  const double _t46 = _t32*_t44;
  const double _t47 = _t45*_t46 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t45*_t48;
  const double _t50 = _t44*_t49;
  const double _t51 = xc_log1p(_t50);
  const double _t62 = _t51*_t61;
  const double _t63 = _hc0[0] + _t62;
  const double _t64 = _hc0[4]*_t3;
  const double _t67 = -_t64*_t66;
  const double _t71 = _hc0[1]*_t70;
  const double _t72 = _t67 + _t71;
  const double _t87 = _hc0[0]*_t86;
  const double _t88 = -_t30*_t72 - _t85*_t87;
  const double _t89 = (0.1e1 / (_t31 * _t31));
  const double _t90 = _t31 + 0.1e1;
  const double _t91 = _t89*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = _t36*_t42;
  const double _t94 = _t92*_t93;
  const double _t98 = _t32*_t34;
  const double _t99 = _t33*_t41*_t98;
  const double _t102 = _t101*_t99 + _t6*_t97;
  const double _t103 = (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t32*_t34*_t35*_t38*_t39*_t82*_t83 - _t102 + (0.1e1 / 0.48e2)*_t19*_t2*_t25*_t6*_t7*_t81 - _t94;
  const double _t104 = _t44*_t45;
  const double _t105 = _t104*_t88;
  const double _t106 = _t105*_t91;
  const double _t107 = _t32*_t45;
  const double _t108 = _t103*_t107;
  const double _t109 = _t106 - _t108;
  const double _t110 = (0.1e1 / (_t47 * _t47));
  const double _t111 = _t110*_t45;
  const double _t112 = _t111*_t44;
  const double _t113 = _t103*_t49 + _t109*_t112;
  const double _t114 = _t50 + 0.1e1;
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = _t115*_t61;
  const double _t117 = _t113*_t116;
  const double _t119 = _t51*_t84;
  const double _t120 = _t118*_t119;
  const double _t133 = _t132*_t62;
  const double _t134 = _t117 + _t120 + _t133;
  const double _t136 = _hc0[1]*_t135;
  const double _t137 = _t136 + _t67;
  const double _t146 = -_t137*_t30 - _t145*_t87;
  const double _t147 = _t91*_t93;
  const double _t148 = (0.1e1 / 0.768e3)*_hc1[0]*_t143*_t28*_t32*_t34*_t35*_t38*_t39*_t82 - _t102 + (0.1e1 / 0.48e2)*_t142*_t19*_t2*_t25*_t6*_t7 - _t146*_t147;
  const double _t149 = _t104*_t91;
  const double _t150 = _t146*_t149;
  const double _t151 = _t107*_t148;
  const double _t152 = _t150 - _t151;
  const double _t153 = _t112*_t152 + _t148*_t49;
  const double _t154 = _t116*_t153;
  const double _t155 = _t118*_t51;
  const double _t156 = _t144*_t155;
  const double _t160 = _t159*_t62;
  const double _t161 = _t154 + _t156 + _t160;
  const double _t165 = _t51*_t59;
  const double _t166 = _t125*_t164*_t165;
  const double _t167 = _t163*_t166;
  const double _t168 = (0.1e1 / 0.128e3)*_t167;
  const double _t170 = _t169*_t40;
  const double _t171 = (0.1e1 / 0.768e3)*_t37;
  const double _t172 = _t170*_t171 + _t23;
  const double _t174 = ((_hc1[0]) * (_hc1[0]))/(_t27 * _t27);
  const double _t175 = _t110*_t173*_t174;
  const double _t176 = _t175*_t46;
  const double _t177 = -_hc1[0]*_t172*_t26*_t28*_t48 + _t172*_t176;
  const double _t178 = -_t177;
  const double _t179 = _t116*_t178;
  const double _t180 = _t168 + _t179;
  const double _t181 = _t1*_t180;
  const double _t182 = (0.1e1 / 0.64e2)*_t167;
  const double _t184 = _t183*_t40;
  const double _t185 = _t171*_t184 + (0.1e1 / 0.24e2)*_t22;
  const double _t186 = -_hc1[0]*_t185*_t26*_t28*_t48 + _t176*_t185;
  const double _t187 = -_t186;
  const double _t188 = _t116*_t187;
  const double _t189 = _t182 + _t188;
  const double _t190 = -0.1e1 / 0.3e1*_t64*_t65;
  const double _t191 = 0.2e1*_t120;
  const double _t192 = 0.2e1*_t117;
  const double _t193 = _t109*_t111;
  const double _t194 = 0.2e1*_t103;
  const double _t195 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t196 = _t104*_t195;
  const double _t197 = _t109*_t196;
  const double _t214 = (0.7e1 / 0.576e3)*_t100*_t41;
  const double _t215 = _t35*_t42;
  const double _t216 = _t215*_t98;
  const double _t217 = _t216*_t82;
  const double _t218 = (_t88 * _t88);
  const double _t221 = _t72*_t86;
  const double _t222 = (0.2e1 / 0.9e1)*_t64*_t7;
  const double _t226 = -_hc0[7]*_t225;
  const double _t227 = -_hc0[5]*_t225;
  const double _t228 = _hc0[1]*(-_t223 + _t224) + _t222 - _t225*(_hc0[5]*_t70 + _t226) + _t70*(_hc0[2]*_t70 + _t227);
  const double _t229 = _hc0[0]*_t29;
  const double _t231 = -_t220*_t87 - 0.2e1*_t221*_t85 - _t228*_t30 - _t229*_t230;
  const double _t232 = (_t90 * _t90)/(_t31 * _t31 * _t31);
  const double _t234 = _t232*_t233*_t41;
  const double _t235 = _t216/pow(_t17, 0.6e1);
  const double _t236 = _t235*_t83;
  const double _t238 = _t237*_t92;
  const double _t239 = _t34*_t92;
  const double _t240 = (0.1e1 / 0.384e3)*_t35*_t41;
  const double _t241 = (0.35e2 / 0.216e3)*_t21*_t6/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.119e3 / 0.3456e4)*_t99/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t242 = _t130*_t212 - _t147*_t218 - _t147*_t231 - 0.7e1 / 0.72e2*_t201 + _t210*(-_t205 - _t208) - _t213*_t214*_t98 - _t213*_t239*_t240 + _t214*_t238 + _t217*(-0.2e1*_t205 - 0.2e1*_t208) + _t218*_t234 + _t236*(-0.5e1 / 0.2e1*_t76 - 0.5e1 / 0.2e1*_t79) + _t241;
  const double _t243 = _t22*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t43;
  const double _t244 = _t45*_t91;
  const double _t245 = _t243*_t244;
  const double _t246 = 0.2e1*_t232;
  const double _t247 = _t243*_t246*_t45;
  const double _t248 = _t244*_t88;
  const double _t261 = _t61/(_t114 * _t114);
  const double _t262 = _t113*_t261;
  const double _t264 = _t119*_t263;
  const double _t265 = _t115*_t118;
  const double _t266 = _t265*_t84;
  const double _t267 = _t111*_t152;
  const double _t268 = 0.2e1*_t150 - 0.2e1*_t151;
  const double _t276 = _t101*_t98;
  const double _t277 = _t276*_t41;
  const double _t280 = _t137*_t86;
  const double _t281 = _hc0[2]*_t135 + _t227;
  const double _t282 = _t222 - _t225*(_hc0[5]*_t135 + _t226);
  const double _t283 = _hc0[1]*_t224 + _t281*_t70 + _t282;
  const double _t284 = _t229*_t275;
  const double _t285 = -_t145*_t221 - _t279*_t87 - _t280*_t85 - _t283*_t30 - _t284*_t85;
  const double _t287 = _t101*_t41;
  const double _t288 = _t146*_t91;
  const double _t289 = _t237*_t288;
  const double _t290 = _t288*_t34;
  const double _t291 = _t146*_t234*_t88 - _t146*_t94 - _t147*_t285 - 0.7e1 / 0.144e3*_t201 + _t210*(-_t271 - _t273) + _t212*_t274 - _t213*_t215*_t290 - _t213*_t277 - _t215*_t239*_t275 + _t217*(-0.2e1*_t271 - 0.2e1*_t273) + _t236*_t286 + _t238*_t287 + _t241 - 0.7e1 / 0.144e3*_t269 - _t275*_t277 + _t287*_t289;
  const double _t292 = _t146*_t244;
  const double _t294 = _t144*_t265;
  const double _t295 = -_t153;
  const double _t296 = 0.2e1*_t156;
  const double _t297 = 0.2e1*_t154;
  const double _t298 = 0.2e1*_t148;
  const double _t301 = (_t146 * _t146);
  const double _t304 = _hc0[1]*(_t223 + _t224) + _t135*_t281 + _t282;
  const double _t305 = -0.2e1*_t145*_t280 - _t145*_t284 - _t30*_t304 - _t303*_t87;
  const double _t306 = _t142*_t209*_t211*_t274 + _t143*_t235*_t286 - _t147*_t301 - _t147*_t305 + _t210*(-_t299 - _t300) - _t214*_t275*_t98 + _t214*_t289 + _t217*(-0.2e1*_t299 - 0.2e1*_t300) + _t234*_t301 - _t240*_t275*_t290 + _t241 - 0.7e1 / 0.72e2*_t269;
  const double _t307 = _t153*_t261;
  const double _t308 = _t144*_t51;
  const double _t311 = _t119*_t310;
  const double _t317 = _t115*_t309;
  const double _t318 = _t113*_t317;
  const double _t320 = _t319*_t92;
  const double _t321 = _t276*_t33;
  const double _t322 = _t170*_t321 + _t97;
  const double _t323 = (0.1e1 / 0.768e3)*_hc1[0]*_t169*_t28*_t32*_t34*_t35*_t39*_t82*_t83 - _t170*_t320 + (0.1e1 / 0.48e2)*_t19*_t2*_t25*_t7*_t81 - _t322;
  const double _t324 = _t175*_t32;
  const double _t325 = _t103*_t324;
  const double _t326 = 0.2e1*_t195;
  const double _t327 = _t173*_t174*_t326*_t46;
  const double _t328 = _t109*_t327;
  const double _t329 = _t1*(_t116*(_t112*(-_t107*_t323 + _t172*_t248) + _t172*_t193 - _t172*_t325 - _t172*_t328 + _t323*_t49) + _t132*_t168 + _t132*_t179 + _t177*_t262 + _t178*_t266 + (0.1e1 / 0.128e3)*_t311 + (0.1e1 / 0.128e3)*_t318 + _t62*(_t125*(_t130*_t313 + _t316) + _t313*_t314)) + _t180;
  const double _t332 = _t184*_t321 + (0.7e1 / 0.72e2)*_t96;
  const double _t333 = (0.1e1 / 0.768e3)*_hc1[0]*_t183*_t28*_t32*_t34*_t35*_t39*_t82*_t83 - _t184*_t320 + (0.1e1 / 0.24e2)*_t19*_t2*_t25*_t7*_t81 - _t332;
  const double _t334 = _t308*_t310;
  const double _t336 = _t153*_t317;
  const double _t337 = _t288*_t319;
  const double _t338 = (0.1e1 / 0.768e3)*_hc1[0]*_t143*_t169*_t28*_t32*_t34*_t35*_t39*_t82 + (0.1e1 / 0.48e2)*_t142*_t19*_t2*_t25*_t7 - _t170*_t337 - _t322;
  const double _t339 = _t148*_t324;
  const double _t340 = _t152*_t327;
  const double _t341 = _t1*(_t116*(_t112*(-_t107*_t338 + _t172*_t292) + _t172*_t267 - _t172*_t339 - _t172*_t340 + _t338*_t49) + _t159*_t168 + _t159*_t179 + _t177*_t307 + _t178*_t294 + (0.1e1 / 0.128e3)*_t334 + (0.1e1 / 0.128e3)*_t336 + _t62*(_t125*(_t274*_t313 + _t316) + _t313*_t335)) + _t180;
  const double _t342 = (0.1e1 / 0.768e3)*_hc1[0]*_t143*_t183*_t28*_t32*_t34*_t35*_t39*_t82 + (0.1e1 / 0.24e2)*_t142*_t19*_t2*_t25*_t7 - _t184*_t337 - _t332;
  const double _t343 = _t166*_t57/_t162;
  const double _t344 = (_t125 * _t125)*_t165*_t25*_t6*((params->alpha) * (params->alpha))/(M_PI*pow(_t1, 0.7e1));
  const double _t345 = (0.1e1 / 0.64e2)*_t178*_t317;
  const double _t346 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t174*_t37*_t48;
  const double _t347 = (_t172 * _t172);
  const double _t348 = 0.2e1*_t324;
  const double _t349 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t44*_t89/(_t27 * _t27 * _t27);
  const double _t350 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t110*_t349;
  const double _t351 = pow(M_PI, 0.6e1)*_t326*_t349;
  const double _t352 = _t178*_t261;
  const double _t353 = _t1*(_t116*(-_t233*_t350 + (0.1e1 / 0.384e3)*_t346 - _t347*_t348 + _t347*_t351) + _t177*_t352 + (0.1e1 / 0.256e3)*_t343 + (0.3e1 / 0.16384e5)*_t344 + _t345);
  const double _t354 = _t350*_t36;
  const double _t355 = _t172*_t185;
  const double _t356 = _t187*_t317;
  const double _t357 = _t116*((0.1e1 / 0.192e3)*_t346 - _t348*_t355 + _t351*_t355 - 0.1e1 / 0.192e3*_t354) + (0.1e1 / 0.128e3)*_t343 + (0.3e1 / 0.8192e4)*_t344 + _t345 + (0.1e1 / 0.128e3)*_t356;
  const double _t358 = (_t185 * _t185);
  const double _t359 = _t187*_t261;

  const double zk = _t63;
  const double dF_dna = _t1*(_t134 + _t72) + _t63;
  const double dF_dnb = _t1*(_t137 + _t161) + _t63;
  const double dF_dgaa = _t181;
  const double dF_dgab = _t1*_t189;
  const double dF_dgbb = _t181;
  const double d2F_dna2 = _t1*(-_t113*_t262 + 0.2e1*_t113*_t266 + _t116*(_t112*(-_t107*_t242 + _t149*_t231 + _t194*_t248 + _t218*_t245 - _t218*_t247) + _t193*_t194 + _t197*(0.2e1*_t106 - 0.2e1*_t108) + _t242*_t49) + (_t132 * _t132)*_t62 + _t132*_t191 + _t132*_t192 + _t155*_t219 + _t228 + _t264*_t80 + _t62*(_t121*_t256 + _t124*((0.1e1 / 0.2e1)*_t205 + (0.1e1 / 0.2e1)*_t208) + _t125*(_t123*_t230 + _t124*_t220 + _t257 - _t258*_t260) + _t213*_t254 + _t253)) + 0.2e1*_t133 + _t190 + _t191 + _t192 + 0.2e1*_t71;
  const double d2F_dna_dnb = _t1*(_t113*_t294 + _t116*(_t103*_t267 + _t112*(_t103*_t292 - _t105*_t146*_t246 + _t106*_t146 - _t107*_t291 + _t148*_t248 + _t149*_t285) + _t148*_t193 + _t197*_t268 + _t291*_t49) + _t117*_t159 + _t120*_t159 + _t132*_t154 + _t132*_t156 + _t133*_t159 + _t141*_t264 + _t153*_t266 + _t155*_t278 + _t262*_t295 + _t283 + _t62*(_t124*((0.1e1 / 0.2e1)*_t271 + (0.1e1 / 0.2e1)*_t273) + _t125*(_t124*_t279 - _t145*_t252 - _t250*_t258 + _t257 + _t293*_t85) + _t157*_t256 + _t253 + _t254*_t275)) + _t134 + _t136 + _t161 + _t190 + _t71;
  const double d2F_dnb2 = _t1*(_t116*(_t112*(-_t107*_t306 + _t149*_t305 + _t245*_t301 - _t247*_t301 + _t292*_t298) + _t152*_t196*_t268 + _t267*_t298 + _t306*_t49) + _t141*_t263*_t308 + 0.2e1*_t153*_t294 + _t155*_t302 + (_t159 * _t159)*_t62 + _t159*_t296 + _t159*_t297 + _t295*_t307 + _t304 + _t62*(_t124*((0.1e1 / 0.2e1)*_t299 + (0.1e1 / 0.2e1)*_t300) + _t125*(_t124*_t303 - _t145*_t251*_t260 + _t145*_t293 + _t257) + _t157*_t158*_t255 - _t157*_t252 + _t157*_t293)) + 0.2e1*_t136 + 0.2e1*_t160 + _t190 + _t296 + _t297;
  const double d2F_dna_dgaa = _t329;
  const double d2F_dna_dgab = _t1*(_t116*(_t112*(-_t107*_t333 + _t185*_t248) + _t185*_t193 - _t185*_t325 - _t185*_t328 + _t333*_t49) + _t132*_t182 + _t132*_t188 + _t186*_t262 + _t187*_t266 + (0.1e1 / 0.64e2)*_t311 + (0.1e1 / 0.64e2)*_t318 + _t62*(_t125*(_t130*_t330 + _t331) + _t314*_t330)) + _t189;
  const double d2F_dna_dgbb = _t329;
  const double d2F_dnb_dgaa = _t341;
  const double d2F_dnb_dgab = _t1*(_t116*(_t112*(-_t107*_t342 + _t185*_t292) + _t185*_t267 - _t185*_t339 - _t185*_t340 + _t342*_t49) + _t159*_t182 + _t159*_t188 + _t186*_t307 + _t187*_t294 + (0.1e1 / 0.64e2)*_t334 + (0.1e1 / 0.64e2)*_t336 + _t62*(_t125*(_t274*_t330 + _t331) + _t330*_t335)) + _t189;
  const double d2F_dnb_dgbb = _t341;
  const double d2F_dgaa2 = _t353;
  const double d2F_dgaa_dgab = _t1*(_t186*_t352 + _t357);
  const double d2F_dgaa_dgbb = _t353;
  const double d2F_dgab2 = _t1*(_t116*((0.1e1 / 0.96e2)*_t346 - _t348*_t358 + _t351*_t358 - 0.1e1 / 0.96e2*_t354) + _t186*_t359 + (0.1e1 / 0.64e2)*_t343 + (0.3e1 / 0.4096e4)*_t344 + (0.1e1 / 0.32e2)*_t356);
  const double d2F_dgab_dgbb = _t1*(_t177*_t359 + _t357);
  const double d2F_dgbb2 = _t353;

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
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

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
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t8*(-_t11 + 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t17 = _t15*_t16;
  const double _t18 = _t8*(-_t11 + 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t13, _t14*_t17) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t13, _t17*_t19);
  const double _t21 = (_t20 * _t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t24 = _t23*_t3;
  const double _t25 = _t22*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = (0.1e1 / 0.48e2)*_t26;
  const double _t28 = (_t9 * _t9);
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t34 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t35 = (_t20 * _t20 * _t20);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (M_PI * M_PI);
  const double _t38 = _t30*_t37;
  const double _t39 = _t36*_t38;
  const double _t42 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t43 = M_CBRT3;
  const double _t44 = _t42*_t43;
  const double _t57 = sqrt(0.3e1);
  const double _t58 = pow(_t9, 0.3e1 / 0.2e1);
  const double _t59 = _t57*_t58;
  const double _t60 = sqrt(M_PI);
  const double _t61 = _t60*params->alpha;
  const double _t62 = _t36*_t61;
  const double _t63 = _t59*_t62;
  const double _t64 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t65 = (0.1e1 / 0.192e3)*_t64;
  const double _t66 = pow(_t20, _t63*_t65)*_t29;
  const double _t67 = _t66/_t37;
  const double _t68 = _t35*_t67;
  const double _t72 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t73 = (0.1e1 / 0.6e1)*_t72;
  const double _t75 = -_t8;
  const double _t76 = (0.1e1 / (_t1 * _t1));
  const double _t77 = _t7*_t76;
  const double _t78 = -_t75 - _t77;
  const double _t81 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t82 = (0.2e1 / 0.3e1)*_t81;
  const double _t83 = _t19*_t82;
  const double _t84 = my_piecewise3(_t18, 0, -_t83);
  const double _t85 = (0.1e1 / (POW_1_3(na)));
  const double _t86 = _t14*_t82;
  const double _t87 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t85 - _t86);
  const double _t88 = _t84 + _t87;
  const double _t89 = -_t88;
  const double _t90 = pow(_t20, -0.5e1);
  const double _t91 = -0.2e1*_t84 - 0.2e1*_t87;
  const double _t92 = (0.1e1 / 0.768e3)*_t34;
  const double _t96 = (0.3e1 / 0.2e1)*_t84 + (0.3e1 / 0.2e1)*_t87;
  const double _t97 = -_t96;
  const double _t98 = _t38*_t42;
  const double _t106 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t107 = _t106*_t25;
  const double _t108 = (0.7e1 / 0.144e3)*_t107;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t131 = _t21*_t67;
  const double _t134 = (0.1e1 / 0.2e1)*_t84 + (0.1e1 / 0.2e1)*_t87;
  const double _t135 = _t59*_t61;
  const double _t136 = _t135*_t65;
  const double _t137 = _t136*_t42;
  const double _t138 = log(_t20);
  const double _t139 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t140 = (0.7e1 / 0.384e3)*_t139;
  const double _t141 = -_t140*_t63;
  const double _t142 = _t42*_t97;
  const double _t143 = _t136*_t142 + _t141;
  const double _t144 = _t134*_t137 + _t138*_t143;
  const double _t147 = -_t77 - _t8;
  const double _t150 = my_piecewise3(_t12, 0, -_t86);
  const double _t151 = (0.1e1 / (POW_1_3(nb)));
  const double _t152 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t15*_t151*_t16 - _t83);
  const double _t153 = _t150 + _t152;
  const double _t154 = -_t153;
  const double _t155 = -0.2e1*_t150 - 0.2e1*_t152;
  const double _t157 = (0.3e1 / 0.2e1)*_t150 + (0.3e1 / 0.2e1)*_t152;
  const double _t158 = -_t157;
  const double _t177 = (0.1e1 / 0.2e1)*_t150 + (0.1e1 / 0.2e1)*_t152;
  const double _t178 = _t158*_t42;
  const double _t179 = _t136*_t178 + _t141;
  const double _t180 = _t137*_t177 + _t138*_t179;
  const double _t183 = (0.1e1 / 0.128e3)*_t64;
  const double _t184 = sqrt(_t9);
  const double _t185 = _t184*_t57;
  const double _t187 = _t138*params->alpha/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t191 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t204 = (0.1e1 / 0.64e2)*_t64;
  const double _t206 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t214 = (0.1e1 / 0.3e1)*_t72;
  const double _t219 = (0.2e1 / 0.9e1)*_t10;
  const double _t221 = 0.2e1*_t76;
  const double _t222 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t223 = 0.2e1*_t222;
  const double _t224 = _t223*_t7;
  const double _t225 = -_t221 + _t224;
  const double _t227 = _t5*_t73;
  const double _t242 = _t24*_t36;
  const double _t243 = _t106*_t242;
  const double _t244 = _t243*_t89;
  const double _t245 = (0.7e1 / 0.72e2)*_t244;
  const double _t246 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t247 = (0.10e2 / 0.9e1)*_t246;
  const double _t248 = _t15*_t19;
  const double _t249 = _t247*_t248;
  const double _t250 = my_piecewise3(_t18, 0, _t249);
  const double _t251 = (0.1e1 / (na * POW_1_3(na)));
  const double _t252 = (0.2e1 / 0.9e1)*_t17;
  const double _t253 = _t81*_t85;
  const double _t254 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t246 - _t251*_t252 - 0.8e1 / 0.9e1*_t253);
  const double _t255 = _t250 + _t254;
  const double _t256 = -_t255;
  const double _t257 = _t10*_t242;
  const double _t258 = _t256*_t257;
  const double _t259 = (0.1e1 / 0.48e2)*_t258;
  const double _t260 = (0.1e1 / 0.48e2)*_t9;
  const double _t261 = _t10*_t24;
  const double _t262 = _t261*_t89;
  const double _t263 = _t142*_t262;
  const double _t265 = _t90*_t91;
  const double _t269 = -0.2e1*_t250 - 0.2e1*_t254;
  const double _t275 = (0.3e1 / 0.2e1)*_t250 + (0.3e1 / 0.2e1)*_t254;
  const double _t276 = -_t275;
  const double _t281 = _t91*_t97;
  const double _t282 = _t38*_t90;
  const double _t290 = (0.1e1 / 0.384e3)*_t34;
  const double _t291 = _t290*_t44;
  const double _t294 = pow(_t20, -0.6e1);
  const double _t295 = -0.5e1 / 0.2e1*_t84 - 0.5e1 / 0.2e1*_t87;
  const double _t296 = _t294*_t295;
  const double _t297 = _t296*_t91;
  const double _t305 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t306 = _t25*_t305;
  const double _t307 = (0.35e2 / 0.216e3)*_t306;
  const double _t309 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t310 = (0.119e3 / 0.3456e4)*_t309;
  const double _t331 = (_t144 * _t144);
  const double _t333 = _t135*_t140;
  const double _t334 = _t134*_t42;
  const double _t335 = -_t333*_t334;
  const double _t336 = (0.1e1 / 0.2e1)*_t250 + (0.1e1 / 0.2e1)*_t254;
  const double _t337 = _t136*_t90;
  const double _t338 = _t134*_t337;
  const double _t339 = (0.1e1 / (_t20));
  const double _t340 = _t143*_t339;
  const double _t341 = _t134*_t340;
  const double _t342 = pow(_t1, -0.11e2 / 0.2e1);
  const double _t343 = (0.21e2 / 0.256e3)*_t342;
  const double _t344 = _t343*_t63;
  const double _t345 = _t135*_t142;
  const double _t346 = (0.7e1 / 0.192e3)*_t139;
  const double _t347 = _t137*_t276 + _t281*_t337 + _t344 - _t345*_t346;
  const double _t348 = _t138*_t347;
  const double _t349 = _t137*_t336 + _t335 + _t338*_t91 + _t341 + _t348;
  const double _t356 = _t20*_t67;
  const double _t370 = _t154*_t243;
  const double _t371 = (0.7e1 / 0.144e3)*_t370;
  const double _t372 = (0.7e1 / 0.144e3)*_t244;
  const double _t373 = _t14*_t15;
  const double _t374 = _t247*_t373;
  const double _t375 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t253 + _t374);
  const double _t376 = _t151*_t81;
  const double _t377 = my_piecewise3(_t18, 0, _t249 - 0.4e1 / 0.9e1*_t376);
  const double _t378 = _t375 + _t377;
  const double _t379 = -_t378;
  const double _t380 = _t257*_t379;
  const double _t381 = (0.1e1 / 0.48e2)*_t380;
  const double _t382 = _t178*_t262;
  const double _t384 = _t155*_t90;
  const double _t387 = -0.2e1*_t375 - 0.2e1*_t377;
  const double _t388 = (0.3e1 / 0.2e1)*_t375 + (0.3e1 / 0.2e1)*_t377;
  const double _t389 = -_t388;
  const double _t391 = _t158*_t98;
  const double _t404 = -0.5e1 / 0.2e1*_t150 - 0.5e1 / 0.2e1*_t152;
  const double _t405 = _t294*_t404;
  const double _t409 = _t265*_t43;
  const double _t426 = (0.1e1 / 0.2e1)*_t375 + (0.1e1 / 0.2e1)*_t377;
  const double _t427 = _t177*_t340;
  const double _t428 = _t155*_t337;
  const double _t429 = _t137*_t389 - _t140*_t345 - _t178*_t333 + _t344 + _t428*_t97;
  const double _t430 = _t138*_t429;
  const double _t431 = _t137*_t426 + _t155*_t338 + _t335 + _t427 + _t430;
  const double _t440 = _t153*_t356;
  const double _t445 = _t221 + _t224;
  const double _t452 = (0.7e1 / 0.72e2)*_t370;
  const double _t453 = my_piecewise3(_t12, 0, _t374);
  const double _t454 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t455 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t15*_t19*_t246 - _t252*_t454 - 0.8e1 / 0.9e1*_t376);
  const double _t456 = _t453 + _t455;
  const double _t457 = -_t456;
  const double _t458 = _t257*_t457;
  const double _t459 = (0.1e1 / 0.48e2)*_t458;
  const double _t460 = _t178*_t261;
  const double _t461 = _t154*_t460;
  const double _t462 = -0.2e1*_t453 - 0.2e1*_t455;
  const double _t464 = (0.3e1 / 0.2e1)*_t453 + (0.3e1 / 0.2e1)*_t455;
  const double _t465 = -_t464;
  const double _t467 = 0.2e1*_t391;
  const double _t472 = _t384*_t43;
  const double _t485 = (_t180 * _t180);
  const double _t487 = _t177*_t42;
  const double _t488 = (0.1e1 / 0.2e1)*_t453 + (0.1e1 / 0.2e1)*_t455;
  const double _t489 = _t177*_t339;
  const double _t490 = _t179*_t489;
  const double _t491 = _t135*_t346;
  const double _t492 = _t137*_t465 + _t158*_t428 - _t178*_t491 + _t344;
  const double _t493 = _t138*_t492;
  const double _t494 = _t137*_t488 + _t177*_t428 - _t333*_t487 + _t490 + _t493;
  const double _t503 = _t185*_t187;
  const double _t504 = _t183*_t503;
  const double _t508 = _t185*_t61;
  const double _t509 = _t334*_t508;
  const double _t510 = _t185*_t62;
  const double _t511 = _t139*_t510;
  const double _t512 = -0.7e1 / 0.256e3*_t511;
  const double _t513 = _t142*_t508;
  const double _t514 = _t183*_t513 + _t512;
  const double _t515 = _t138*_t514;
  const double _t516 = _t183*_t509 + _t515;
  const double _t552 = _t204*_t509;
  const double _t553 = -0.7e1 / 0.128e3*_t511;
  const double _t554 = _t204*_t513 + _t553;
  const double _t555 = _t138*_t554;
  const double _t556 = _t552 + _t555;
  const double _t561 = _t204*_t503;
  const double _t571 = _t183*_t508;
  const double _t572 = _t178*_t571 + _t512;
  const double _t573 = _t138*_t572;
  const double _t574 = _t487*_t571 + _t573;
  const double _t599 = _t204*_t508;
  const double _t600 = _t487*_t599;
  const double _t601 = _t178*_t599 + _t553;
  const double _t602 = _t138*_t601;
  const double _t603 = _t600 + _t602;
  const double _t612 = (0.1e1 / 0.256e3)*_t64;
  const double _t613 = _t57/_t184;
  const double _t616 = (_t138 * _t138)*((params->alpha) * (params->alpha))/(M_PI*pow(_t1, 0.7e1));
  const double _t617 = _t36*_t616;
  const double _t629 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t631 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t636 = pow(M_PI, 0.6e1);
  const double _t648 = _t34*_t44;
  const double _t663 = (0.1e1 / 0.32e2)*_t64;
  const double _t664 = _t503*_t663;
  const double _t676 = _t6*_t72;
  const double _t679 = 0.6e1*_t144;
  const double _t695 = _t243*_t9;
  const double _t696 = _t256*_t695;
  const double _t697 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t698 = _t248*_t697;
  const double _t699 = -_t698;
  const double _t700 = my_piecewise3(_t18, 0, _t699);
  const double _t701 = (0.8e1 / 0.27e2)*_t17;
  const double _t702 = _t251*_t81;
  const double _t703 = _t15*_t246;
  const double _t704 = _t703*_t85;
  const double _t705 = _t373*_t697;
  const double _t706 = -_t705;
  const double _t707 = my_piecewise3(_t12, 0, _t701/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t702 + (0.20e2 / 0.9e1)*_t704 + _t706);
  const double _t708 = _t257*_t260;
  const double _t709 = _t89*_t9;
  const double _t710 = _t242*_t305;
  const double _t711 = _t709*_t710;
  const double _t712 = _t106*_t24;
  const double _t713 = _t709*_t712;
  const double _t714 = _t142*_t713;
  const double _t715 = _t142*_t261;
  const double _t716 = (0.1e1 / 0.24e2)*_t9;
  const double _t717 = _t276*_t42;
  const double _t718 = _t260*_t262;
  const double _t719 = _t281*_t90;
  const double _t727 = _t28*_t44;
  const double _t736 = (0.3e1 / 0.2e1)*_t700 + (0.3e1 / 0.2e1)*_t707;
  const double _t737 = -_t736;
  const double _t740 = _t281*_t282;
  const double _t741 = _t97*_t98;
  const double _t743 = _t281*_t296;
  const double _t746 = 0.6e1*_t222;
  const double _t747 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t748 = (0.4e1 / 0.9e1)*_t10*_t5;
  const double _t749 = _t219*_t5;
  const double _t763 = _t34*_t409;
  const double _t770 = -_t7*_t76;
  const double _t773 = pow(_t20, -0.7e1);
  const double _t777 = (0.455e3 / 0.648e3)*_t25*_t9/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t791 = _t135*_t343;
  const double _t792 = _t334*_t791;
  const double _t793 = _t336*_t42;
  const double _t794 = _t134*_t265;
  const double _t795 = (0.1e1 / 0.96e2)*_t135*_t64;
  const double _t796 = _t265*_t795;
  const double _t797 = _t134*_t136;
  const double _t798 = _t143*_t22;
  const double _t799 = _t134*_t798;
  const double _t800 = _t134*_t339;
  const double _t801 = -0.231e3 / 0.512e3*_t63/pow(_t1, 0.13e2 / 0.2e1);
  const double _t802 = _t342*_t345;
  const double _t803 = (0.7e1 / 0.128e3)*_t139;
  const double _t804 = _t135*_t803;
  const double _t805 = _t337*_t97;
  const double _t806 = -_t334*_t491;
  const double _t819 = _t356*_t88;
  const double _t829 = (0.7e1 / 0.72e2)*_t379*_t695;
  const double _t830 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t15*_t151*_t246 - _t698);
  const double _t831 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t702 + (0.40e2 / 0.27e2)*_t704 + _t706);
  const double _t832 = _t154*_t9;
  const double _t833 = _t710*_t832;
  const double _t834 = (0.7e1 / 0.72e2)*_t178*_t713;
  const double _t835 = _t389*_t42;
  const double _t836 = _t384*_t97;
  const double _t845 = (0.3e1 / 0.2e1)*_t830 + (0.3e1 / 0.2e1)*_t831;
  const double _t846 = -_t845;
  const double _t847 = 0.2e1*_t389;
  const double _t848 = _t155*_t282;
  const double _t850 = 0.2e1*_t97;
  const double _t867 = _t43*_t90;
  const double _t872 = -0.3e1*_t150 - 0.3e1*_t152;
  const double _t885 = _t42*_t426;
  const double _t886 = _t134*_t384;
  const double _t887 = _t337*_t91;
  const double _t888 = _t405*_t797;
  const double _t889 = -_t177;
  const double _t890 = _t136*_t405;
  const double _t891 = -_t491*_t835 - _t491*_t836 + _t801;
  const double _t910 = 0.4e1*_t222*_t7;
  const double _t923 = _t457*_t695;
  const double _t924 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t246*_t85 - _t705);
  const double _t925 = _t454*_t81;
  const double _t926 = _t151*_t703;
  const double _t927 = my_piecewise3(_t18, 0, _t699 + (0.4e1 / 0.27e2)*_t925 + (0.40e2 / 0.27e2)*_t926);
  const double _t928 = _t178*_t712*_t832;
  const double _t931 = -0.5e1 / 0.2e1*_t453 - 0.5e1 / 0.2e1*_t455;
  const double _t942 = (0.3e1 / 0.2e1)*_t924 + (0.3e1 / 0.2e1)*_t927;
  const double _t943 = -_t942;
  const double _t953 = _t384*_t795;
  const double _t954 = _t177*_t889;
  const double _t955 = 0.2e1*_t489;
  const double _t956 = _t42*_t465;
  const double _t957 = _t135*_t178*_t342;
  const double _t958 = _t158*_t384;
  const double _t959 = _t155*_t890;
  const double _t963 = _t177*_t67;
  const double _t979 = my_piecewise3(_t12, 0, _t706);
  const double _t980 = my_piecewise3(_t18, 0, _t699 + _t701/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t925 + (0.20e2 / 0.9e1)*_t926);
  const double _t981 = _t154*_t260*_t261;
  const double _t983 = (0.3e1 / 0.2e1)*_t979 + (0.3e1 / 0.2e1)*_t980;
  const double _t984 = -_t983;
  const double _t985 = _t158*_t462;
  const double _t992 = _t42*_t488;
  const double _t993 = _t177*_t384;
  const double _t1004 = 0.6e1*_t180;
  const double _t1005 = _t275*_t339;
  const double _t1006 = _t504*_t66;
  const double _t1008 = (0.7e1 / 0.256e3)*_t139;
  const double _t1009 = -_t1008*_t509;
  const double _t1010 = _t342*_t510;
  const double _t1011 = (0.63e2 / 0.512e3)*_t1010;
  const double _t1012 = -_t513*_t803;
  const double _t1027 = -_t245;
  const double _t1050 = _t561*_t66;
  const double _t1051 = -_t509*_t803;
  const double _t1052 = (0.63e2 / 0.256e3)*_t1010;
  const double _t1053 = (0.7e1 / 0.64e2)*_t139;
  const double _t1062 = _t339*_t388;
  const double _t1064 = _t178*_t508;
  const double _t1065 = _t157*_t339;
  const double _t1082 = -_t1064*_t803;
  const double _t1085 = -_t452;
  const double _t1089 = _t339*_t464;
  const double _t1091 = _t487*_t508;
  const double _t1133 = (0.1e1 / 0.192e3)*_t648;
  const double _t1141 = _t61*_t613;
  const double _t1142 = _t1141*_t334;
  const double _t1143 = _t139*_t613*_t62;
  const double _t1144 = -0.7e1 / 0.512e3*_t1143;
  const double _t1145 = _t1141*_t142;
  const double _t1153 = _t187*_t613;
  const double _t1155 = (0.3e1 / 0.16384e5)*_t9;
  const double _t1157 = _t42*_t616;
  const double _t1176 = -0.7e1 / 0.256e3*_t1143;
  const double _t1179 = (0.3e1 / 0.8192e4)*_t9;
  const double _t1183 = (0.3e1 / 0.4096e4)*_t9;
  const double _t1184 = -0.7e1 / 0.128e3*_t1143;
  const double _t1206 = _t1141*_t612;
  const double _t1221 = _t1141*_t183;
  const double _t1224 = _t1141*_t204;
  const double _t1232 = _t617*_t9;
  const double _t1240 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t1242 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1251 = _t1183*_t617;
  const double _t1261 = (0.3e1 / 0.64e2)*_t64;
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t32 = _hc1[0]*_t30*_t31;
  const double _t33 = _t28*_t32;
  const double _t40 = xc_expm1(-_hc0[0]*_t39);
  const double _t41 = (0.1e1 / (_t40));
  const double _t45 = _t41*_t44;
  const double _t46 = _t34*_t45;
  const double _t47 = (0.1e1 / 0.768e3)*_t46;
  const double _t48 = _t33*_t47;
  const double _t49 = _t27*_t9 + _t48;
  const double _t50 = _hc1[0]*_t38;
  const double _t51 = _t41*_t49;
  const double _t52 = _t50*_t51 + 0.1e1;
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = _t50*_t53;
  const double _t55 = _t49*_t54;
  const double _t56 = xc_log1p(_t55);
  const double _t69 = _t56*_t68;
  const double _t70 = _hc0[0] + _t69;
  const double _t71 = _hc0[4]*_t5;
  const double _t74 = -_t71*_t73;
  const double _t79 = _hc0[1]*_t78;
  const double _t80 = _t74 + _t79;
  const double _t93 = _t33*_t92;
  const double _t94 = (0.1e1 / (_t40 * _t40));
  const double _t95 = _t40 + 0.1e1;
  const double _t99 = _hc0[0]*_t98;
  const double _t100 = _t97*_t99;
  const double _t101 = -_t100 - _t39*_t80;
  const double _t102 = _t101*_t95;
  const double _t103 = _t102*_t94;
  const double _t104 = _t103*_t44;
  const double _t105 = _t104*_t93;
  const double _t110 = _t109*_t32;
  const double _t111 = _t110*_t45;
  const double _t112 = (0.7e1 / 0.1152e4)*_t111;
  const double _t113 = _t112*_t28;
  const double _t114 = _t108*_t9 + _t113;
  const double _t115 = (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t30*_t31*_t34*_t41*_t43*_t90*_t91 + (0.1e1 / 0.48e2)*_t10*_t23*_t3*_t36*_t89*_t9 - _t105 - _t114;
  const double _t116 = _t115*_t54;
  const double _t117 = (0.1e1 / (_t52 * _t52));
  const double _t118 = _t117*_t50;
  const double _t119 = _t49*_t50;
  const double _t120 = _t103*_t119;
  const double _t121 = _t41*_t50;
  const double _t122 = _t115*_t121;
  const double _t123 = _t120 - _t122;
  const double _t124 = _t123*_t49;
  const double _t125 = _t118*_t124;
  const double _t126 = _t116 + _t125;
  const double _t127 = _t55 + 0.1e1;
  const double _t128 = (0.1e1 / (_t127));
  const double _t129 = _t128*_t68;
  const double _t130 = _t126*_t129;
  const double _t132 = _t56*_t96;
  const double _t133 = _t131*_t132;
  const double _t145 = _t144*_t69;
  const double _t146 = _t130 + _t133 + _t145;
  const double _t148 = _hc0[1]*_t147;
  const double _t149 = _t148 + _t74;
  const double _t156 = _t149*_t39;
  const double _t159 = _t158*_t99;
  const double _t160 = -_t156 - _t159;
  const double _t161 = _t94*_t95;
  const double _t162 = _t161*_t44;
  const double _t163 = _t160*_t162;
  const double _t164 = _t163*_t93;
  const double _t165 = (0.1e1 / 0.768e3)*_hc1[0]*_t155*_t28*_t30*_t31*_t34*_t41*_t43*_t90 + (0.1e1 / 0.48e2)*_t10*_t154*_t23*_t3*_t36*_t9 - _t114 - _t164;
  const double _t166 = _t165*_t54;
  const double _t167 = _t119*_t160;
  const double _t168 = _t161*_t167;
  const double _t169 = _t121*_t165;
  const double _t170 = _t168 - _t169;
  const double _t171 = _t118*_t49;
  const double _t172 = _t170*_t171;
  const double _t173 = _t166 + _t172;
  const double _t174 = _t129*_t173;
  const double _t175 = _t131*_t56;
  const double _t176 = _t157*_t175;
  const double _t181 = _t180*_t69;
  const double _t182 = _t174 + _t176 + _t181;
  const double _t186 = _t56*_t66;
  const double _t188 = _t186*_t187;
  const double _t189 = _t185*_t188;
  const double _t190 = _t183*_t189;
  const double _t192 = _t32*_t47;
  const double _t193 = _t191*_t192 + _t27;
  const double _t194 = _t117*_t193;
  const double _t195 = ((_hc1[0]) * (_hc1[0]))/(_t29 * _t29);
  const double _t196 = (M_PI * M_PI * M_PI * M_PI)*_t195;
  const double _t197 = _t196*_t51;
  const double _t198 = _t194*_t197;
  const double _t199 = -_hc1[0]*_t193*_t30*_t37*_t53 + _t198;
  const double _t200 = -_t199;
  const double _t201 = _t129*_t200;
  const double _t202 = _t190 + _t201;
  const double _t203 = _t1*_t202;
  const double _t205 = _t189*_t204;
  const double _t207 = _t192*_t206 + (0.1e1 / 0.24e2)*_t26;
  const double _t208 = _t117*_t207;
  const double _t209 = _t197*_t208;
  const double _t210 = -_hc1[0]*_t207*_t30*_t37*_t53 + _t209;
  const double _t211 = -_t210;
  const double _t212 = _t129*_t211;
  const double _t213 = _t205 + _t212;
  const double _t215 = -_t214*_t71;
  const double _t216 = 0.2e1*_t133;
  const double _t217 = 0.2e1*_t145;
  const double _t218 = 0.2e1*_t130;
  const double _t220 = _t219*_t71;
  const double _t226 = _hc0[1]*_t225;
  const double _t228 = -_hc0[5]*_t227;
  const double _t229 = _hc0[2]*_t78 + _t228;
  const double _t230 = _t229*_t78;
  const double _t231 = -_hc0[7]*_t227;
  const double _t232 = _hc0[5]*_t78 + _t231;
  const double _t233 = _t226 - _t227*_t232 + _t230;
  const double _t234 = _t220 + _t233;
  const double _t235 = _t118*_t123;
  const double _t236 = 0.2e1*_t235;
  const double _t237 = (0.1e1 / (_t52 * _t52 * _t52));
  const double _t238 = 0.2e1*_t120;
  const double _t239 = -0.2e1*_t122 + _t238;
  const double _t240 = _t237*_t239;
  const double _t241 = _t124*_t50;
  const double _t264 = (0.7e1 / 0.576e3)*_t110;
  const double _t266 = _t41*_t43;
  const double _t267 = _t265*_t266;
  const double _t268 = _t267*_t28;
  const double _t270 = _t266*_t90;
  const double _t271 = _t270*_t93;
  const double _t272 = (_t101 * _t101);
  const double _t273 = _t162*_t93;
  const double _t274 = _t272*_t273;
  const double _t277 = _t276*_t99;
  const double _t278 = _t80*_t98;
  const double _t279 = _t278*_t97;
  const double _t280 = _t234*_t39;
  const double _t283 = _hc0[0]*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = -_t277 - 0.2e1*_t279 - _t280 - _t284;
  const double _t286 = (_t95 * _t95);
  const double _t287 = (0.1e1 / (_t40 * _t40 * _t40));
  const double _t288 = _t286*_t287;
  const double _t289 = _t272*_t288;
  const double _t292 = _t291*_t33;
  const double _t293 = _t289*_t292;
  const double _t298 = _t266*_t93;
  const double _t299 = _t104*_t28;
  const double _t300 = _t264*_t299;
  const double _t301 = _t290*_t33;
  const double _t302 = _t103*_t43;
  const double _t303 = _t265*_t302;
  const double _t304 = _t301*_t303;
  const double _t308 = _t33*_t45;
  const double _t311 = _t307*_t9 + _t308*_t310;
  const double _t312 = -_t245*_t9 + _t259*_t9 + _t260*_t263 - _t264*_t268 + _t269*_t271 - _t273*_t285 - _t274 + _t293 + _t297*_t298 + _t300 - _t304 + _t311;
  const double _t313 = _t26*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t48;
  const double _t314 = _t161*_t50;
  const double _t315 = _t313*_t314;
  const double _t316 = _t272*_t315;
  const double _t317 = 0.2e1*_t288;
  const double _t318 = _t313*_t50;
  const double _t319 = _t272*_t318;
  const double _t320 = _t317*_t319;
  const double _t321 = _t119*_t161;
  const double _t322 = _t285*_t321;
  const double _t323 = _t103*_t50;
  const double _t324 = _t115*_t323;
  const double _t325 = 0.2e1*_t324;
  const double _t326 = _t121*_t312;
  const double _t327 = _t316 - _t320 + _t322 + _t325 - _t326;
  const double _t328 = _t115*_t236 + _t171*_t327 + _t240*_t241 + _t312*_t54;
  const double _t329 = _t129*_t328;
  const double _t330 = _t175*_t275;
  const double _t332 = _t331*_t69;
  const double _t350 = _t349*_t69;
  const double _t351 = -_t126;
  const double _t352 = (0.1e1 / (_t127 * _t127));
  const double _t353 = _t352*_t68;
  const double _t354 = _t126*_t353;
  const double _t355 = _t351*_t354;
  const double _t357 = _t132*_t88;
  const double _t358 = _t356*_t357;
  const double _t359 = _t128*_t131;
  const double _t360 = _t359*_t96;
  const double _t361 = _t126*_t360;
  const double _t362 = 0.2e1*_t361;
  const double _t363 = _t144*_t218;
  const double _t364 = _t144*_t216;
  const double _t365 = _t329 + _t330 + _t332 + _t350 + _t355 + _t358 + _t362 + _t363 + _t364;
  const double _t366 = _t118*_t170;
  const double _t367 = 0.2e1*_t168;
  const double _t368 = -0.2e1*_t169 + _t367;
  const double _t369 = _t237*_t368;
  const double _t383 = (0.7e1 / 0.1152e4)*_t110;
  const double _t385 = _t266*_t384;
  const double _t386 = _t28*_t385;
  const double _t390 = _t389*_t99;
  const double _t392 = _t391*_t80;
  const double _t393 = _t149*_t98;
  const double _t394 = _t393*_t97;
  const double _t395 = _hc0[2]*_t147 + _t228;
  const double _t396 = _t395*_t78;
  const double _t397 = _hc0[5]*_t147 + _t231;
  const double _t398 = _t220 - _t227*_t397;
  const double _t399 = _hc0[1]*_t224 + _t396 + _t398;
  const double _t400 = _t39*_t399;
  const double _t401 = _t155*_t283;
  const double _t402 = _t401*_t97;
  const double _t403 = -_t390 - _t392 - _t394 - _t400 - _t402;
  const double _t406 = _t298*_t405;
  const double _t407 = _t163*_t28;
  const double _t408 = _t384*_t93;
  const double _t410 = _t160*_t161;
  const double _t411 = _t410*_t93;
  const double _t412 = _t288*_t292;
  const double _t413 = _t101*_t412;
  const double _t414 = -_t105*_t160 + _t160*_t413 + _t260*_t382 - _t268*_t383 + _t271*_t387 - _t273*_t403 + _t299*_t383 - _t302*_t408 + _t311 - _t371*_t9 - _t372*_t9 + _t381*_t9 - _t383*_t386 + _t383*_t407 + _t406*_t91 - _t409*_t411;
  const double _t415 = _t101*_t317;
  const double _t416 = _t167*_t415;
  const double _t417 = _t321*_t403;
  const double _t418 = _t160*_t314;
  const double _t419 = _t115*_t418;
  const double _t420 = _t165*_t323;
  const double _t421 = _t121*_t414;
  const double _t422 = _t120*_t160 - _t416 + _t417 + _t419 + _t420 - _t421;
  const double _t423 = _t115*_t366 + _t165*_t235 + _t171*_t422 + _t241*_t369 + _t414*_t54;
  const double _t424 = _t129*_t423;
  const double _t425 = _t175*_t388;
  const double _t432 = _t431*_t69;
  const double _t433 = _t157*_t359;
  const double _t434 = _t126*_t433;
  const double _t435 = _t173*_t360;
  const double _t436 = _t144*_t174;
  const double _t437 = -_t173;
  const double _t438 = _t354*_t437;
  const double _t439 = _t144*_t176;
  const double _t441 = _t132*_t440;
  const double _t442 = 0.2e1*_t176;
  const double _t443 = 0.2e1*_t181;
  const double _t444 = 0.2e1*_t174;
  const double _t446 = _hc0[1]*_t445;
  const double _t447 = _t147*_t395;
  const double _t448 = _t446 + _t447;
  const double _t449 = _t398 + _t448;
  const double _t450 = 0.2e1*_t366;
  const double _t451 = _t119*_t369;
  const double _t463 = (_t160 * _t160);
  const double _t466 = _t465*_t99;
  const double _t468 = _t39*_t449;
  const double _t469 = _t158*_t401;
  const double _t470 = -_t149*_t467 - _t466 - _t468 - _t469;
  const double _t471 = _t412*_t463;
  const double _t473 = _t301*_t472;
  const double _t474 = _t155*_t406 + _t260*_t461 - _t264*_t386 + _t264*_t407 + _t271*_t462 - _t273*_t463 - _t273*_t470 + _t311 - _t410*_t473 - _t452*_t9 + _t459*_t9 + _t471;
  const double _t475 = _t315*_t463;
  const double _t476 = _t317*_t318;
  const double _t477 = _t463*_t476;
  const double _t478 = _t321*_t470;
  const double _t479 = 0.2e1*_t165;
  const double _t480 = _t121*_t474;
  const double _t481 = _t418*_t479 + _t475 - _t477 + _t478 - _t480;
  const double _t482 = _t165*_t450 + _t170*_t451 + _t171*_t481 + _t474*_t54;
  const double _t483 = _t129*_t482;
  const double _t484 = _t175*_t464;
  const double _t486 = _t485*_t69;
  const double _t495 = _t494*_t69;
  const double _t496 = _t173*_t353;
  const double _t497 = _t437*_t496;
  const double _t498 = _t440*_t56;
  const double _t499 = _t157*_t498;
  const double _t500 = 0.2e1*_t433;
  const double _t501 = _t173*_t500;
  const double _t502 = _t180*_t442 + _t180*_t444 + _t483 + _t484 + _t486 + _t495 + _t497 + _t499 + _t501;
  const double _t505 = _t132*_t66;
  const double _t506 = _t339*_t505;
  const double _t507 = _t504*_t506;
  const double _t517 = _t516*_t69;
  const double _t518 = _t144*_t190;
  const double _t519 = _t200*_t360;
  const double _t520 = _t144*_t201;
  const double _t521 = _t128*_t66;
  const double _t522 = _t126*_t521;
  const double _t523 = _t504*_t522;
  const double _t524 = _t199*_t354;
  const double _t525 = _t191*_t32;
  const double _t526 = _t104*_t92;
  const double _t527 = _t525*_t526;
  const double _t528 = _t108 + _t112*_t191;
  const double _t529 = (0.1e1 / 0.768e3)*_hc1[0]*_t191*_t30*_t31*_t34*_t41*_t43*_t90*_t91 + (0.1e1 / 0.48e2)*_t10*_t23*_t3*_t36*_t89 - _t527 - _t528;
  const double _t530 = _t196*_t41;
  const double _t531 = _t115*_t530;
  const double _t532 = _t193*_t323;
  const double _t533 = _t121*_t529;
  const double _t534 = _t532 - _t533;
  const double _t535 = 0.2e1*_t197;
  const double _t536 = _t123*_t237;
  const double _t537 = _t193*_t536;
  const double _t538 = _t171*_t534 + _t193*_t235 - _t194*_t531 + _t529*_t54 - _t535*_t537;
  const double _t539 = _t129*_t538;
  const double _t540 = _t507 + _t517 + _t518 + _t519 + _t520 + _t523 + _t524 + _t539;
  const double _t541 = _t1*_t540 + _t202;
  const double _t542 = _t206*_t32;
  const double _t543 = _t526*_t542;
  const double _t544 = (0.7e1 / 0.72e2)*_t107 + _t112*_t206;
  const double _t545 = (0.1e1 / 0.768e3)*_hc1[0]*_t206*_t30*_t31*_t34*_t41*_t43*_t90*_t91 + (0.1e1 / 0.24e2)*_t10*_t23*_t3*_t36*_t89 - _t543 - _t544;
  const double _t546 = _t207*_t323;
  const double _t547 = _t121*_t545;
  const double _t548 = _t546 - _t547;
  const double _t549 = _t207*_t535;
  const double _t550 = _t171*_t548 + _t207*_t235 - _t208*_t531 - _t536*_t549 + _t54*_t545;
  const double _t551 = _t129*_t550;
  const double _t557 = _t556*_t69;
  const double _t558 = _t211*_t360;
  const double _t559 = _t144*_t212;
  const double _t560 = _t210*_t354;
  const double _t562 = _t522*_t561;
  const double _t563 = _t144*_t205;
  const double _t564 = _t506*_t561;
  const double _t565 = _t562 + _t563 + _t564;
  const double _t566 = _t551 + _t557 + _t558 + _t559 + _t560 + _t565;
  const double _t567 = _t157*_t56;
  const double _t568 = _t567*_t66;
  const double _t569 = _t339*_t568;
  const double _t570 = _t504*_t569;
  const double _t575 = _t574*_t69;
  const double _t576 = _t200*_t433;
  const double _t577 = _t180*_t201;
  const double _t578 = _t173*_t521;
  const double _t579 = _t504*_t578;
  const double _t580 = _t199*_t496;
  const double _t581 = _t163*_t92;
  const double _t582 = (0.1e1 / 0.768e3)*_hc1[0]*_t155*_t191*_t30*_t31*_t34*_t41*_t43*_t90 + (0.1e1 / 0.48e2)*_t10*_t154*_t23*_t3*_t36 - _t525*_t581 - _t528;
  const double _t583 = _t165*_t530;
  const double _t584 = _t193*_t418;
  const double _t585 = _t121*_t582;
  const double _t586 = _t584 - _t585;
  const double _t587 = _t170*_t237;
  const double _t588 = _t193*_t587;
  const double _t589 = _t171*_t586 + _t193*_t366 - _t194*_t583 - _t535*_t588 + _t54*_t582;
  const double _t590 = _t129*_t589;
  const double _t591 = _t180*_t190 + _t570 + _t575 + _t576 + _t577 + _t579 + _t580 + _t590;
  const double _t592 = _t1*_t591 + _t202;
  const double _t593 = (0.1e1 / 0.768e3)*_hc1[0]*_t155*_t206*_t30*_t31*_t34*_t41*_t43*_t90 + (0.1e1 / 0.24e2)*_t10*_t154*_t23*_t3*_t36 - _t542*_t581 - _t544;
  const double _t594 = _t207*_t418;
  const double _t595 = _t121*_t593;
  const double _t596 = _t594 - _t595;
  const double _t597 = _t171*_t596 + _t207*_t366 - _t208*_t583 + _t54*_t593 - _t549*_t587;
  const double _t598 = _t129*_t597;
  const double _t604 = _t603*_t69;
  const double _t605 = _t211*_t433;
  const double _t606 = _t180*_t212;
  const double _t607 = _t210*_t496;
  const double _t608 = _t561*_t578;
  const double _t609 = _t561*_t569;
  const double _t610 = _t180*_t205 + _t608 + _t609;
  const double _t611 = _t598 + _t604 + _t605 + _t606 + _t607 + _t610;
  const double _t614 = _t188*_t613;
  const double _t615 = _t612*_t614;
  const double _t618 = _t186*_t617;
  const double _t619 = _t618*_t9;
  const double _t620 = (0.3e1 / 0.16384e5)*_t619;
  const double _t621 = _t521*_t561;
  const double _t622 = _t200*_t621;
  const double _t623 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t195;
  const double _t624 = (0.1e1 / 0.384e3)*_t623;
  const double _t625 = _t46*_t53;
  const double _t626 = (_t193 * _t193);
  const double _t627 = 0.2e1*_t626;
  const double _t628 = _t117*_t530;
  const double _t630 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t632 = _t630*_t631*_t94;
  const double _t633 = _t629*_t632;
  const double _t634 = _t117*_t633;
  const double _t635 = _t49*_t634;
  const double _t637 = _t237*_t632;
  const double _t638 = _t636*_t637;
  const double _t639 = _t49*_t638;
  const double _t640 = -_t291*_t635 + _t624*_t625 - _t627*_t628 + _t627*_t639;
  const double _t641 = _t129*_t640;
  const double _t642 = _t200*_t353;
  const double _t643 = _t199*_t642;
  const double _t644 = _t615 + _t620 + _t622 + _t641 + _t643;
  const double _t645 = _t1*_t644;
  const double _t646 = _t210*_t642;
  const double _t647 = _t623*_t625;
  const double _t649 = _t635*_t648;
  const double _t650 = _t194*_t530;
  const double _t651 = 0.2e1*_t650;
  const double _t652 = 0.2e1*_t207;
  const double _t653 = _t193*_t639*_t652 - _t207*_t651 + (0.1e1 / 0.192e3)*_t647 - 0.1e1 / 0.192e3*_t649;
  const double _t654 = _t129*_t653;
  const double _t655 = _t183*_t614;
  const double _t656 = (0.3e1 / 0.8192e4)*_t619;
  const double _t657 = _t211*_t521;
  const double _t658 = _t504*_t657;
  const double _t659 = _t622 + _t654 + _t655 + _t656 + _t658;
  const double _t660 = _t646 + _t659;
  const double _t661 = _t204*_t614;
  const double _t662 = (0.3e1 / 0.4096e4)*_t619;
  const double _t665 = _t657*_t664;
  const double _t666 = (_t207 * _t207);
  const double _t667 = 0.2e1*_t666;
  const double _t668 = -_t628*_t667 + _t639*_t667 + (0.1e1 / 0.96e2)*_t647 - 0.1e1 / 0.96e2*_t649;
  const double _t669 = _t129*_t668;
  const double _t670 = _t211*_t353;
  const double _t671 = _t210*_t670;
  const double _t672 = _t661 + _t662 + _t665 + _t669 + _t671;
  const double _t673 = _t199*_t670;
  const double _t674 = _t659 + _t673;
  const double _t675 = (0.2e1 / 0.3e1)*_t10*_t71;
  const double _t677 = 0.3e1*_t330;
  const double _t678 = 0.3e1*_t358;
  const double _t680 = 0.6e1*_t361;
  const double _t681 = 0.3e1*_t355;
  const double _t682 = 0.3e1*_t329;
  const double _t683 = 0.3e1*_t115;
  const double _t684 = _t123*_t50;
  const double _t685 = _t240*_t684;
  const double _t686 = (0.1e1 / (_t52 * _t52 * _t52 * _t52));
  const double _t687 = _t241*_t686;
  const double _t688 = _t239*_t687;
  const double _t689 = 0.3e1*_t312;
  const double _t690 = _t118*_t327;
  const double _t691 = 0.4e1*_t288;
  const double _t692 = _t237*_t241;
  const double _t693 = _t119*_t240;
  const double _t694 = 0.2e1*_t327;
  const double _t720 = _t270*_t28;
  const double _t721 = _t269*_t720;
  const double _t722 = (0.7e1 / 0.384e3)*_t110;
  const double _t723 = _t267*_t33;
  const double _t724 = _t309*_t723;
  const double _t725 = _t309*_t33;
  const double _t726 = _t104*_t725;
  const double _t728 = _t289*_t727;
  const double _t729 = (0.7e1 / 0.192e3)*_t110;
  const double _t730 = _t28*_t722;
  const double _t731 = _t266*_t297;
  const double _t732 = (_t101 * _t101 * _t101);
  const double _t733 = (_t95 * _t95 * _t95)/(_t40 * _t40 * _t40 * _t40);
  const double _t734 = (0.1e1 / 0.128e3)*_t33;
  const double _t735 = _t648*_t733*_t734;
  const double _t738 = _t283*_t97;
  const double _t739 = _t283*_t91;
  const double _t742 = _hc0[0]*_t38;
  const double _t744 = (0.14e2 / 0.27e2)*_t106*_t71;
  const double _t745 = -_t744;
  const double _t750 = _hc0[7]*_t749;
  const double _t751 = -_hc0[9]*_t227;
  const double _t752 = -_hc0[8]*_t227;
  const double _t753 = _hc0[6]*_t78 + _t752;
  const double _t754 = _hc0[5]*_t749;
  const double _t755 = -_hc0[6]*_t227;
  const double _t756 = _hc0[1]*(_t746 - _t747) + 0.2e1*_t225*_t229 - _t227*(_hc0[5]*_t225 - _t227*(_hc0[8]*_t78 + _t751) + _t750 + _t753*_t78) + _t232*_t748 + _t745 + _t78*(_hc0[2]*_t225 - _t227*_t753 + _t754 + _t78*(_hc0[3]*_t78 + _t755));
  const double _t757 = -0.3e1*_t234*_t741 - _t269*_t738 - 0.3e1*_t276*_t278 - 0.2e1*_t276*_t739 - _t39*_t756 - _t737*_t99 - 0.3e1*_t740*_t80 - _t742*_t743;
  const double _t758 = _t266*_t301;
  const double _t759 = _t294*_t298;
  const double _t760 = _t759*_t91;
  const double _t761 = _t162*_t730;
  const double _t762 = _t161*_t272;
  const double _t764 = (0.1e1 / 0.256e3)*_t33;
  const double _t765 = _t763*_t764;
  const double _t766 = _t161*_t285;
  const double _t767 = _t302*_t90;
  const double _t768 = _t34*_t764;
  const double _t769 = -0.2e1*_t277 - 0.4e1*_t279 - 0.2e1*_t280 - 0.2e1*_t284;
  const double _t771 = _hc0[1]*(_t770 + _t8);
  const double _t772 = -0.2e1*_t100 + _t30*_t36*_t37*(-_t215 - 0.2e1*_t771);
  const double _t774 = _t298*_t773;
  const double _t775 = _t295*_t774*_t91;
  const double _t776 = _t28*_t729;
  const double _t778 = (0.595e3 / 0.2592e4)*_t308/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t779 = -_t777 - _t778;
  const double _t780 = -_t105*_t285 - _t105*_t769 + _t256*_t715*_t716 + _t269*_t296*_t758 - _t269*_t767*_t768 + _t271*(-0.2e1*_t700 - 0.2e1*_t707) + _t272*_t761 - _t273*_t732 - _t273*_t757 + _t285*_t413 + _t285*_t761 + _t289*_t734*_t763 + _t293*_t772 - _t297*_t302*_t768 + _t303*_t776 + _t412*_t732 + _t413*_t769 - 0.7e1 / 0.48e2*_t696 + _t708*(-_t700 - _t707) + (0.35e2 / 0.72e2)*_t711 - 0.7e1 / 0.48e2*_t714 + _t717*_t718 + _t718*_t719 - _t721*_t722 + (0.119e3 / 0.1152e4)*_t724 - 0.119e3 / 0.1152e4*_t726 - _t728*_t729 - _t730*_t731 - _t732*_t735 + _t760*(-0.5e1 / 0.2e1*_t250 - 0.5e1 / 0.2e1*_t254) - _t762*_t765 - _t765*_t766 + _t775*(-0.3e1*_t84 - 0.3e1*_t87) + _t779;
  const double _t781 = 0.6e1*_t733;
  const double _t782 = _t318*_t781;
  const double _t783 = _t119*_t415;
  const double _t784 = -_t100 + _t30*_t36*_t37*(-_t74 - _t771);
  const double _t785 = _t107*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t113;
  const double _t786 = (0.1e1 / 0.48e2)*_t257*_t89*_t9 - _t273*_t784 + _t723*_t92 + _t785;
  const double _t787 = _t272*_t314;
  const double _t788 = _t272*_t50;
  const double _t789 = 0.6e1*_t288;
  const double _t790 = _t285*_t314;
  const double _t807 = _t357*_t67;
  const double _t808 = _t132*_t356;
  const double _t809 = _t328*_t353;
  const double _t810 = _t356*_t56;
  const double _t811 = _t810*_t88;
  const double _t812 = _t275*_t359;
  const double _t813 = 0.3e1*_t126;
  const double _t814 = 0.3e1*_t130;
  const double _t815 = 0.3e1*_t133;
  const double _t816 = _t126*_t351;
  const double _t817 = _t68/(_t127 * _t127 * _t127);
  const double _t818 = _t816*_t817;
  const double _t820 = _t128*_t819;
  const double _t821 = _t813*_t96;
  const double _t822 = _t131*_t352;
  const double _t823 = _t115*_t369;
  const double _t824 = 0.3e1*_t168 - 0.3e1*_t169;
  const double _t825 = _t115*_t118;
  const double _t826 = 0.2e1*_t825;
  const double _t827 = _t101*_t691;
  const double _t828 = 0.2e1*_t420;
  const double _t837 = _t264*_t387*_t720;
  const double _t838 = _t33*_t385;
  const double _t839 = _t310*_t33;
  const double _t840 = _t264*_t28;
  const double _t841 = _t266*_t405;
  const double _t842 = _t841*_t91;
  const double _t843 = _t840*_t842;
  const double _t844 = _t28*_t383;
  const double _t849 = _t80*_t848;
  const double _t851 = _t405*_t742;
  const double _t852 = _hc0[6]*_t147 + _t752;
  const double _t853 = -_t227*(_hc0[8]*_t147 + _t751) + _t750;
  const double _t854 = _hc0[3]*_t147 + _t755;
  const double _t855 = -_t227*_t852 + _t754;
  const double _t856 = _hc0[1]*(0.2e1*_t222 - _t747) + _t224*_t229 + _t225*_t395 - _t227*(_hc0[5]*_t224 + _t78*_t852 + _t853) + _t232*_t749 + _t397*_t749 + _t745 + _t78*(_hc0[2]*_t224 + _t78*_t854 + _t855);
  const double _t857 = -_t149*_t740 - _t234*_t391 - _t276*_t393 - _t276*_t401 - _t278*_t847 - _t281*_t851 - _t387*_t738 - _t389*_t739 - _t39*_t856 - 0.2e1*_t399*_t741 - _t846*_t99 - _t849*_t850;
  const double _t858 = _t162*_t403;
  const double _t859 = _t162*_t844;
  const double _t860 = _t101*_t160*_t288;
  const double _t861 = (0.7e1 / 0.288e3)*_t110*_t727*_t860;
  const double _t862 = _hc0[1]*(_t75 + _t770);
  const double _t863 = -_t159 + _t30*_t36*_t37*(-_t74 - _t862);
  const double _t864 = _t301*_t387;
  const double _t865 = _t161*_t403;
  const double _t866 = _t408*_t43;
  const double _t868 = -0.2e1*_t390 - 0.2e1*_t392 - 0.2e1*_t394 - 0.2e1*_t400 - 0.2e1*_t402;
  const double _t869 = 0.2e1*_t159;
  const double _t870 = _t30*_t36*_t37*(-_t215 - 0.2e1*_t862) - _t869;
  const double _t871 = _t160*_t412;
  const double _t873 = _t302*_t384;
  const double _t874 = _t302*_t405;
  const double _t875 = _t301*_t91;
  const double _t876 = -_t105*_t868 + _t160*_t300 - _t160*_t304 - _t163*_t839 - _t164*_t285 + _t256*_t260*_t460 + _t260*_t379*_t715 - _t264*_t728 + _t269*_t406 - _t269*_t411*_t867 + _t271*(-0.2e1*_t830 - 0.2e1*_t831) - _t272*_t735*_t863 + _t272*_t859 - _t273*_t857 - _t274*_t863 + _t285*_t859 + _t285*_t871 + _t289*_t473 + _t293*_t863 + _t293*_t870 + _t296*_t298*_t387 - _t297*_t411*_t43 - _t301*_t409*_t865 + _t303*_t840 + _t310*_t838 + (0.1e1 / 0.192e3)*_t33*_t763*_t860 - _t383*_t721 + _t409*_t410*_t840 + _t413*_t868 - 0.7e1 / 0.144e3*_t696 + _t708*(-_t830 - _t831) + (0.35e2 / 0.108e3)*_t711 - 0.7e1 / 0.144e3*_t714 + _t718*_t835 + _t718*_t836 + (0.119e3 / 0.1728e4)*_t724 - 0.119e3 / 0.1728e4*_t726 - _t731*_t844 + _t760*(-0.5e1 / 0.2e1*_t375 - 0.5e1 / 0.2e1*_t377) - _t762*_t866 - _t766*_t866 - _t767*_t864 + _t775*_t872 + _t779 - _t829 + (0.35e2 / 0.216e3)*_t833 - _t834 - _t837 + _t840*_t858 + _t840*_t873 - _t843 - _t861 - _t874*_t875;
  const double _t877 = _t167*_t317;
  const double _t878 = (0.1e1 / 0.48e2)*_t154*_t257*_t9 - _t273*_t863 + _t385*_t93 + _t785;
  const double _t879 = _t317*_t788;
  const double _t880 = _t160*_t50;
  const double _t881 = _t827*_t880;
  const double _t882 = _t314*_t403;
  const double _t883 = 0.2e1*_t115;
  const double _t884 = 0.2e1*_t414;
  const double _t892 = _t351*_t353;
  const double _t893 = _t359*_t388;
  const double _t894 = 0.2e1*_t893;
  const double _t895 = 0.2e1*_t360;
  const double _t896 = 0.2e1*_t424;
  const double _t897 = 0.2e1*_t425;
  const double _t898 = _t173*_t96;
  const double _t899 = _t128*_t898;
  const double _t900 = -0.2e1*_t166 - 0.2e1*_t172;
  const double _t901 = _t157*_t822;
  const double _t902 = 0.2e1*_t434;
  const double _t903 = 0.2e1*_t435;
  const double _t904 = _t128*_t440;
  const double _t905 = _t126*_t96;
  const double _t906 = 0.2e1*_t905;
  const double _t907 = 0.2e1*_t437;
  const double _t908 = 0.2e1*_t438;
  const double _t909 = 0.2e1*_t441;
  const double _t911 = 0.2e1*_t436;
  const double _t912 = 0.2e1*_t439;
  const double _t913 = _hc0[1]*_t910 + _t180*_t216 + _t180*_t217 + _t180*_t218 + 0.2e1*_t396 + 0.2e1*_t432 + _t896 + _t897 + _t902 + _t903 + _t908 + _t909 + _t911 + _t912;
  const double _t914 = _hc0[2]*_t445 + _t147*_t854 + _t855;
  const double _t915 = _hc0[1]*_t223;
  const double _t916 = _hc0[1]*_t747;
  const double _t917 = _t369*_t684;
  const double _t918 = _t170*_t50;
  const double _t919 = _t368*_t824;
  const double _t920 = 0.4e1*_t165*_t418 - _t318*_t463*_t691 + 0.2e1*_t475 + 0.2e1*_t478 - 0.2e1*_t480;
  const double _t921 = _t118*_t422;
  const double _t922 = 0.2e1*_t451;
  const double _t929 = _t462*_t720;
  const double _t930 = _t155*_t841;
  const double _t932 = _t163*_t725;
  const double _t933 = _t288*_t463;
  const double _t934 = _t727*_t933;
  const double _t935 = _t161*_t463;
  const double _t936 = _t409*_t93;
  const double _t937 = _t410*_t867;
  const double _t938 = _t405*_t410*_t43;
  const double _t939 = _t463*_t784;
  const double _t940 = -0.2e1*_t156 - _t869;
  const double _t941 = _t161*_t470;
  const double _t944 = _t149*_t848;
  const double _t945 = _t155*_t851;
  const double _t946 = _t227*(_hc0[5]*_t445 + _t147*_t852 + _t853);
  const double _t947 = -_t158*_t849 - _t278*_t465 - _t39*((0.4e1 / 0.9e1)*_t10*_t2*_t397*_t4 + 0.4e1*_t222*_t395*_t7 - _t744 + _t78*_t914 - _t915 - _t916 - _t946) - _t393*_t847 - _t399*_t467 - _t401*_t847 - _t449*_t741 - _t462*_t738 - _t850*_t944 - _t943*_t99 - _t945*_t97;
  const double _t948 = (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t109*_t155*_t28*_t30*_t31*_t43*_t90*_t94*_t95 + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t109*_t160*_t28*_t30*_t31*_t42*_t43*_t94*_t95 + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t155*_t160*_t28*_t286*_t287*_t30*_t31*_t34*_t43*_t90 + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t160*_t28*_t286*_t287*_t30*_t31*_t34*_t42*_t43*_t940 + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t28*_t286*_t287*_t30*_t31*_t34*_t42*_t43*_t470 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t155*_t160*_t28*_t30*_t31*_t43*_t90*_t94*_t95 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t160*_t28*_t30*_t31*_t43*_t90*_t91*_t94*_t95 + (0.7e1 / 0.576e3)*_hc1[0]*_t109*_t28*_t30*_t31*_t403*_t42*_t43*_t94*_t95 + (0.7e1 / 0.1152e4)*_hc1[0]*_t109*_t28*_t30*_t31*_t42*_t43*_t463*_t94*_t95 + (0.7e1 / 0.1152e4)*_hc1[0]*_t109*_t28*_t30*_t31*_t42*_t43*_t470*_t94*_t95 + (0.119e3 / 0.1728e4)*_hc1[0]*_t155*_t28*_t30*_t309*_t31*_t41*_t43*_t90 + (0.1e1 / 0.192e3)*_hc1[0]*_t160*_t28*_t286*_t287*_t30*_t31*_t34*_t403*_t42*_t43 + (0.1e1 / 0.384e3)*_hc1[0]*_t28*_t286*_t287*_t30*_t31*_t34*_t42*_t43*_t463*_t784 + (0.1e1 / 0.384e3)*_hc1[0]*_t28*_t286*_t287*_t30*_t31*_t34*_t43*_t463*_t90*_t91 + (0.1e1 / 0.384e3)*_hc1[0]*_t28*_t294*_t30*_t31*_t34*_t387*_t404*_t41*_t43 + (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t294*_t30*_t31*_t34*_t41*_t43*_t91*_t931 + (0.119e3 / 0.3456e4)*_hc1[0]*_t28*_t30*_t309*_t31*_t41*_t43*_t90*_t91 + (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t30*_t31*_t34*_t404*_t41*_t43*_t773*_t872*_t91 + (0.1e1 / 0.768e3)*_hc1[0]*_t28*_t30*_t31*_t34*_t41*_t43*_t90*(-0.2e1*_t924 - 0.2e1*_t927) + (0.1e1 / 0.48e2)*_t10*_t155*_t158*_t23*_t3*_t89*_t9*_t90 + (0.1e1 / 0.24e2)*_t10*_t158*_t23*_t3*_t379*_t42*_t9 + (0.1e1 / 0.48e2)*_t10*_t23*_t3*_t36*_t9*(-_t924 - _t927) + (0.1e1 / 0.48e2)*_t10*_t23*_t3*_t42*_t465*_t89*_t9 - _t104*_t839 - _t105*_t470 + (0.35e2 / 0.108e3)*_t154*_t23*_t3*_t305*_t36*_t9 - _t155*_t874*_t93 - _t160*_t301*_t873 + (0.35e2 / 0.216e3)*_t23*_t3*_t305*_t36*_t89*_t9 - _t264*_t934 - _t273*_t939 - _t273*_t947 - _t292*_t403*_t410 - _t383*_t929 - _t462*_t767*_t93 - _t473*_t865 - _t735*_t939 - _t777 - _t778 - _t829 - _t834 - _t837 - _t843 - _t844*_t930 - _t861 - _t864*_t937 - _t875*_t938 - 0.7e1 / 0.144e3*_t923 - 0.7e1 / 0.144e3*_t928 - 0.119e3 / 0.1728e4*_t932 - _t935*_t936 - _t936*_t941;
  const double _t949 = _t314*_t463;
  const double _t950 = _t463*_t50;
  const double _t951 = _t317*_t950;
  const double _t952 = _t314*_t470;
  const double _t960 = _t359*_t464;
  const double _t961 = -_t482;
  const double _t962 = _t132*_t153;
  const double _t964 = _t353*_t423;
  const double _t965 = 0.2e1*_t498;
  const double _t966 = _t157*_t904;
  const double _t967 = _t437*_t817;
  const double _t968 = _t900*_t967;
  const double _t969 = _t822*_t898;
  const double _t970 = _t126*_t901;
  const double _t971 = _t397*_t748 + _t745 - _t946;
  const double _t972 = -_t397*_t676 + _t675;
  const double _t973 = _t369*_t918;
  const double _t974 = 0.3e1*_t165;
  const double _t975 = _t119*_t170;
  const double _t976 = 0.3e1*_t474;
  const double _t977 = _t118*_t165;
  const double _t978 = _t237*_t975;
  const double _t982 = (_t160 * _t160 * _t160);
  const double _t986 = _hc0[1]*(-_t746 - _t747) + _t147*_t914 + 0.2e1*_t395*_t445 + _t971;
  const double _t987 = -0.3e1*_t158*_t944 - _t158*_t945 - _t283*_t985 - _t39*_t986 - 0.3e1*_t391*_t449 - 0.3e1*_t393*_t465 - 0.2e1*_t401*_t465 - _t984*_t99;
  const double _t988 = _t472*_t768;
  const double _t989 = -0.4e1*_t149*_t391 - 0.2e1*_t466 - 0.2e1*_t468 - 0.2e1*_t469;
  const double _t990 = _t410*_t472;
  const double _t991 = _t155*_t404*_t774*_t872 + _t155*_t759*_t931 - _t155*_t768*_t938 - _t164*_t470 - _t164*_t989 + _t271*(-0.2e1*_t979 - 0.2e1*_t980) - _t273*_t982 - _t273*_t987 + (0.119e3 / 0.1152e4)*_t309*_t838 + _t34*_t472*_t734*_t933 + _t405*_t462*_t758 + _t412*_t982 + _t457*_t460*_t716 - _t462*_t768*_t937 + _t463*_t761 + _t470*_t761 + _t470*_t871 + _t471*_t870 + _t708*(-_t979 - _t980) - _t722*_t929 - _t729*_t934 - _t730*_t930 - _t735*_t982 + _t776*_t990 + _t779 + (0.35e2 / 0.72e2)*_t833 + _t871*_t989 - 0.7e1 / 0.48e2*_t923 - 0.7e1 / 0.48e2*_t928 - 0.119e3 / 0.1152e4*_t932 - _t935*_t988 - _t941*_t988 + _t956*_t981 + _t958*_t981;
  const double _t994 = _t153*_t567;
  const double _t995 = _t353*_t437;
  const double _t996 = 0.3e1*_t173;
  const double _t997 = 0.3e1*_t174;
  const double _t998 = 0.3e1*_t483;
  const double _t999 = 0.3e1*_t176;
  const double _t1000 = 0.3e1*_t484;
  const double _t1001 = 0.3e1*_t497;
  const double _t1002 = 0.3e1*_t499;
  const double _t1003 = 0.6e1*_t173*_t433;
  const double _t1007 = _t22*_t357;
  const double _t1013 = _t200*_t96;
  const double _t1014 = 0.2e1*_t519;
  const double _t1015 = _t339*_t905;
  const double _t1016 = _t822*_t906;
  const double _t1017 = 0.2e1*_t524;
  const double _t1018 = _t352*_t66;
  const double _t1019 = _t1018*_t816;
  const double _t1020 = -0.2e1*_t193*_t54 + 0.2e1*_t198;
  const double _t1021 = 0.2e1*_t539;
  const double _t1022 = _t504*_t521;
  const double _t1023 = 0.4e1*_t531;
  const double _t1024 = 0.3e1*_t197*_t686;
  const double _t1025 = _t1024*_t123;
  const double _t1026 = _t1025*_t239;
  const double _t1028 = _t264*_t267;
  const double _t1029 = _t270*_t92;
  const double _t1030 = _t1029*_t269;
  const double _t1031 = _t525*_t92;
  const double _t1032 = _t1031*_t162;
  const double _t1033 = _t289*_t291;
  const double _t1034 = _t104*_t264;
  const double _t1035 = _t290*_t303;
  const double _t1036 = _t310*_t45;
  const double _t1037 = _t1036*_t525 + _t307;
  const double _t1038 = _t1027 - _t1028*_t191 + _t1030*_t525 + _t1031*_t731 - _t1032*_t272 - _t1032*_t285 + _t1033*_t525 + _t1034*_t191 - _t1035*_t525 + _t1037 + _t259 + (0.1e1 / 0.48e2)*_t263;
  const double _t1039 = _t312*_t530;
  const double _t1040 = 0.2e1*_t323;
  const double _t1041 = _t193*_t237;
  const double _t1042 = _t197*_t694;
  const double _t1043 = _t1*(_t1005*_t190 + _t1006*_t1007 + _t1013*_t820 + _t1014*_t144 + _t1015*_t621 + _t1016*_t199 + _t1017*_t144 + _t1019*_t504 + _t1020*_t818 + _t1021*_t144 + _t1022*_t328 + _t129*(-_t1023*_t537 - _t1026*_t193 + _t1038*_t54 - _t1039*_t194 - _t1041*_t1042 + _t171*(-_t1038*_t121 + _t1040*_t529 + _t193*_t787 + _t193*_t790 - _t193*_t879) + _t193*_t685 + _t193*_t690 + _t236*_t529 + _t534*_t693 + _t534*_t826 + _t692*(0.2e1*_t532 - 0.2e1*_t533)) + _t144*_t562 + _t144*_t564 + _t145*(0.2e1*_t515 + _t552) + _t190*_t331 + _t190*_t349 + _t199*_t809 + _t200*_t812 + _t201*_t331 + _t201*_t349 + _t216*_t516 + _t218*_t516 - _t354*_t538 + _t538*_t892 + _t538*_t895 + _t69*(_t1009 + _t138*(_t1011 + _t1012 + _t571*_t717 + _t571*_t719) + _t514*_t800 + _t571*_t793 + _t571*_t794)) + _t1014 + _t1017 + _t1021 + 0.2e1*_t517 + 0.2e1*_t520 + _t565;
  const double _t1044 = _t506*_t664;
  const double _t1045 = _t189*_t663;
  const double _t1046 = 0.2e1*_t558;
  const double _t1047 = _t522*_t664;
  const double _t1048 = 0.2e1*_t560;
  const double _t1049 = 0.2e1*_t551;
  const double _t1054 = _t211*_t96;
  const double _t1055 = _t521*_t664;
  const double _t1056 = -0.2e1*_t207*_t54 + 0.2e1*_t209;
  const double _t1057 = _t542*_t92;
  const double _t1058 = _t1057*_t162;
  const double _t1059 = _t1036*_t542 + (0.35e2 / 0.108e3)*_t306;
  const double _t1060 = -_t1028*_t206 + _t1030*_t542 + _t1033*_t542 + _t1034*_t206 - _t1035*_t542 + _t1057*_t731 - _t1058*_t272 - _t1058*_t285 + _t1059 - 0.7e1 / 0.36e2*_t244 + (0.1e1 / 0.24e2)*_t258 + (0.1e1 / 0.24e2)*_t263;
  const double _t1061 = _t207*_t237;
  const double _t1063 = _t22*_t962;
  const double _t1066 = _t339*_t899;
  const double _t1067 = _t1018*_t437;
  const double _t1068 = _t1067*_t126;
  const double _t1069 = _t126*_t967;
  const double _t1070 = -_t589;
  const double _t1071 = 0.2e1*_t584 - 0.2e1*_t585;
  const double _t1072 = _t1025*_t368;
  const double _t1073 = _t191*_t383;
  const double _t1074 = _t1029*_t387;
  const double _t1075 = _t409*_t410;
  const double _t1076 = _t291*_t860;
  const double _t1077 = -_t1031*_t1075 + _t1031*_t842 - _t1031*_t858 - _t1031*_t873 + _t1037 + _t104*_t1073 + _t1073*_t163 - _t1073*_t267 - _t1073*_t385 + _t1074*_t525 + _t1076*_t525 - _t160*_t527 - _t371 - _t372 + _t381 + (0.1e1 / 0.48e2)*_t382;
  const double _t1078 = _t414*_t530;
  const double _t1079 = _t415*_t880;
  const double _t1080 = _t1041*_t535;
  const double _t1081 = _t1*(_t1006*_t1063 + _t1006*_t1066 + _t1013*_t904 + _t1020*_t1069 + _t1022*_t423 + _t1062*_t190 + _t1065*_t523 + _t1068*_t504 + _t1070*_t354 + _t129*(_t1071*_t692 - _t1072*_t193 + _t1077*_t54 - _t1078*_t194 - _t1080*_t422 + _t171*(-_t1077*_t121 - _t1079*_t193 + _t160*_t532 + _t193*_t882 + _t323*_t582 + _t418*_t529) + _t193*_t917 + _t193*_t921 + _t235*_t582 + _t366*_t529 + _t451*_t534 - 0.2e1*_t531*_t588 + _t534*_t977 - 0.2e1*_t537*_t583 + _t586*_t825) + _t130*_t574 + _t133*_t574 + _t144*_t570 + _t144*_t576 + _t144*_t579 + _t144*_t580 + _t144*_t590 + _t145*_t574 + _t174*_t516 + _t176*_t516 + _t180*_t507 + _t180*_t518 + _t180*_t519 + _t180*_t520 + _t180*_t523 + _t180*_t524 + _t180*_t539 + _t181*_t516 + _t190*_t431 + _t199*_t964 + _t199*_t969 + _t199*_t970 + _t200*_t893 + _t201*_t431 + _t360*_t589 + _t433*_t538 + _t538*_t995 + _t69*(_t1009 + _t138*(-_t1008*_t1064 - _t1008*_t513 + _t1011 + _t571*_t835 + _t571*_t836) + _t489*_t514 + _t571*_t885 + _t571*_t886)) + _t540 + _t591;
  const double _t1083 = -_t597;
  const double _t1084 = 0.2e1*_t594 - 0.2e1*_t595;
  const double _t1086 = _t206*_t383;
  const double _t1087 = _t1027 + _t104*_t1086 - _t1057*_t1075 + _t1057*_t842 - _t1057*_t858 - _t1057*_t873 + _t1059 + _t1074*_t542 + _t1076*_t542 + _t1085 + _t1086*_t163 - _t1086*_t267 - _t1086*_t385 - _t160*_t543 + (0.1e1 / 0.24e2)*_t380 + (0.1e1 / 0.24e2)*_t382;
  const double _t1088 = _t237*_t549;
  const double _t1090 = _t22*_t994;
  const double _t1092 = 0.2e1*_t576;
  const double _t1093 = _t173*_t199;
  const double _t1094 = 0.2e1*_t901;
  const double _t1095 = 0.2e1*_t580;
  const double _t1096 = _t1067*_t173;
  const double _t1097 = _t173*_t967;
  const double _t1098 = 0.2e1*_t590;
  const double _t1099 = _t353*_t482;
  const double _t1100 = 0.2e1*_t977;
  const double _t1101 = 0.4e1*_t583;
  const double _t1102 = _t1024*_t170*_t368;
  const double _t1103 = _t264*_t385;
  const double _t1104 = _t1029*_t462;
  const double _t1105 = _t291*_t933;
  const double _t1106 = _t163*_t264;
  const double _t1107 = _t290*_t990;
  const double _t1108 = _t1031*_t930 - _t1032*_t463 - _t1032*_t470 + _t1037 + _t1085 - _t1103*_t191 + _t1104*_t525 + _t1105*_t525 + _t1106*_t191 - _t1107*_t525 + _t459 + (0.1e1 / 0.48e2)*_t461;
  const double _t1109 = _t474*_t530;
  const double _t1110 = 0.2e1*_t418;
  const double _t1111 = _t118*_t481;
  const double _t1112 = _t1*(_t1006*_t1090 + _t1020*_t1097 + _t1022*_t482 + _t1065*_t608 + _t1070*_t496 + _t1089*_t190 + _t1092*_t180 + _t1093*_t1094 + _t1095*_t180 + _t1096*_t504 + _t1098*_t180 + _t1099*_t199 + _t129*(_t1071*_t978 - _t1080*_t481 + _t1100*_t586 - _t1101*_t588 - _t1102*_t193 + _t1108*_t54 - _t1109*_t194 + _t1111*_t193 + _t171*(-_t1108*_t121 + _t1110*_t582 + _t193*_t949 - _t193*_t951 + _t193*_t952) + _t193*_t973 + _t450*_t582 + _t451*_t586) + _t180*_t608 + _t180*_t609 + _t181*(0.2e1*_t573 + _t600) + _t190*_t485 + _t190*_t494 + _t200*_t960 + _t200*_t966 + _t201*_t485 + _t201*_t494 + _t442*_t574 + _t444*_t574 + _t500*_t589 + _t589*_t995 + _t69*(-_t1008*_t1091 + _t138*(_t1011 + _t1082 + _t571*_t956 + _t571*_t958) + _t489*_t572 + _t571*_t992 + _t571*_t993)) + _t1092 + _t1095 + _t1098 + 0.2e1*_t575 + 0.2e1*_t577 + _t610;
  const double _t1113 = _t569*_t664;
  const double _t1114 = 0.2e1*_t605;
  const double _t1115 = _t578*_t664;
  const double _t1116 = 0.2e1*_t607;
  const double _t1117 = 0.2e1*_t598;
  const double _t1118 = _t173*_t210;
  const double _t1119 = _t1057*_t930 - _t1058*_t463 - _t1058*_t470 + _t1059 - _t1103*_t206 + _t1104*_t542 + _t1105*_t542 + _t1106*_t206 - _t1107*_t542 - 0.7e1 / 0.36e2*_t370 + (0.1e1 / 0.24e2)*_t458 + (0.1e1 / 0.24e2)*_t461;
  const double _t1120 = _t264*_t45;
  const double _t1121 = _t290*_t32;
  const double _t1122 = (0.1e1 / 0.384e3)*_hc1[0]*_t30*_t31*_t34*_t41*_t43*_t90*_t91 - _t104*_t1121 - _t1120;
  const double _t1123 = _t115*_t634;
  const double _t1124 = _t115*_t638;
  const double _t1125 = _t287*_t648;
  const double _t1126 = _t102*_t1125;
  const double _t1127 = _t117*_t46;
  const double _t1128 = _t1127*_t123;
  const double _t1129 = _t118*_t193;
  const double _t1130 = 0.2e1*_t1129;
  const double _t1131 = 0.4e1*_t530;
  const double _t1132 = _t1131*_t536;
  const double _t1134 = _t629*_t637;
  const double _t1135 = _t1134*_t124;
  const double _t1136 = 0.4e1*_t197;
  const double _t1137 = _t1041*_t1136;
  const double _t1138 = 0.6e1*_t632*_t636;
  const double _t1139 = _t1138*_t626;
  const double _t1140 = _t124*_t686;
  const double _t1146 = -_t640;
  const double _t1147 = 0.2e1*_t201;
  const double _t1148 = _t199*_t353;
  const double _t1149 = 0.2e1*_t1148;
  const double _t1150 = _t126*_t817;
  const double _t1151 = _t1150*_t199;
  const double _t1152 = _t1013*_t822;
  const double _t1154 = _t1153*_t522;
  const double _t1156 = _t522*_t617;
  const double _t1158 = _t1157*_t505;
  const double _t1159 = _t1153*_t506;
  const double _t1160 = _t1018*_t126;
  const double _t1161 = _t199*_t561;
  const double _t1162 = _t1013*_t339*_t621 + _t1160*_t1161 + _t144*_t622 + _t205*_t516 + _t538*_t621;
  const double _t1163 = _t1*(_t1020*_t1151 + _t1146*_t354 + _t1147*_t516 + _t1149*_t538 + _t1152*_t199 + _t1154*_t612 + _t1155*_t1156 + _t1155*_t1158 + _t1159*_t612 + _t1162 + _t129*(_t1122*_t54 - _t1123*_t291 + _t1124*_t627 + _t1128*_t624 + _t1130*_t534 - _t1132*_t626 - _t1133*_t1135 - _t1137*_t534 + _t1139*_t1140 + _t171*(-_t1122*_t121 + _t1126*_t624) - _t529*_t651) + _t144*_t615 + _t144*_t620 + _t144*_t641 + _t144*_t643 + _t360*_t640 + _t69*(_t1142*_t612 + _t138*(_t1144 + _t1145*_t612))) + _t644;
  const double _t1164 = (0.7e1 / 0.288e3)*_t111;
  const double _t1165 = _t32*_t34;
  const double _t1166 = _t104*_t1165;
  const double _t1167 = (0.1e1 / 0.192e3)*_hc1[0]*_t30*_t31*_t34*_t41*_t43*_t90*_t91 - _t1164 - 0.1e1 / 0.192e3*_t1166;
  const double _t1168 = _t1123*_t648;
  const double _t1169 = _t208*_t530;
  const double _t1170 = _t193*_t207;
  const double _t1171 = _t1170*_t638;
  const double _t1172 = (0.1e1 / 0.192e3)*_t623;
  const double _t1173 = _t118*_t207;
  const double _t1174 = _t1135*_t648;
  const double _t1175 = _t1138*_t1170;
  const double _t1177 = -_t653;
  const double _t1178 = _t210*_t353;
  const double _t1180 = _t1160*_t210;
  const double _t1181 = _t1054*_t339;
  const double _t1182 = _t1022*_t1181 + _t1022*_t550 + _t1148*_t550 + _t1154*_t183 + _t1156*_t1179 + _t1158*_t1179 + _t1159*_t183 + _t1162 + _t1177*_t354 + _t1178*_t538 + _t1180*_t504 + _t129*(-_t1080*_t548 - _t1088*_t534 + _t1128*_t1172 + _t1129*_t548 - _t1132*_t1170 + _t1140*_t1175 + _t1167*_t54 - 0.1e1 / 0.192e3*_t1168 - _t1169*_t529 + _t1171*_t883 + _t1173*_t534 - 0.1e1 / 0.96e2*_t1174 + _t171*(_t1126*_t1172 - _t1167*_t121) - _t545*_t650) + _t144*_t654 + _t144*_t655 + _t144*_t656 + _t144*_t658 + _t190*_t556 + _t201*_t556 + _t212*_t516 + _t360*_t653 + _t69*(_t1142*_t183 + _t138*(_t1145*_t183 + _t1176));
  const double _t1185 = 0.2e1*_t212;
  const double _t1186 = _t1054*_t822;
  const double _t1187 = -_t668;
  const double _t1188 = _t1150*_t210;
  const double _t1189 = 0.2e1*_t1178;
  const double _t1190 = (0.7e1 / 0.144e3)*_t111;
  const double _t1191 = (0.1e1 / 0.96e2)*_hc1[0]*_t30*_t31*_t34*_t41*_t43*_t90*_t91 - 0.1e1 / 0.96e2*_t1166 - _t1190;
  const double _t1192 = 0.2e1*_t1169;
  const double _t1193 = (0.1e1 / 0.96e2)*_t623;
  const double _t1194 = 0.2e1*_t1173;
  const double _t1195 = _t1061*_t1136;
  const double _t1196 = _t1138*_t666;
  const double _t1197 = (0.1e1 / 0.384e3)*_hc1[0]*_t155*_t30*_t31*_t34*_t41*_t43*_t90 - _t1120 - _t1121*_t163;
  const double _t1198 = _t165*_t634;
  const double _t1199 = _t165*_t638;
  const double _t1200 = _t1125*_t160*_t95;
  const double _t1201 = _t1127*_t170;
  const double _t1202 = _t1131*_t587;
  const double _t1203 = _t1134*_t170;
  const double _t1204 = _t49*_t686;
  const double _t1205 = _t1204*_t170;
  const double _t1207 = _t173*_t817;
  const double _t1208 = _t1207*_t199;
  const double _t1209 = _t200*_t901;
  const double _t1210 = _t1153*_t578;
  const double _t1211 = _t578*_t617;
  const double _t1212 = _t1157*_t568;
  const double _t1213 = _t1153*_t569;
  const double _t1214 = _t1018*_t561;
  const double _t1215 = _t1065*_t622 + _t1093*_t1214 + _t180*_t622 + _t205*_t574 + _t589*_t621;
  const double _t1216 = _t1*(_t1020*_t1208 + _t1146*_t496 + _t1147*_t574 + _t1149*_t589 + _t1155*_t1211 + _t1155*_t1212 + _t1209*_t199 + _t1210*_t612 + _t1213*_t612 + _t1215 + _t129*(_t1130*_t586 - _t1133*_t1203*_t49 - _t1137*_t586 + _t1139*_t1205 + _t1197*_t54 - _t1198*_t291 + _t1199*_t627 + _t1201*_t624 - _t1202*_t626 + _t171*(-_t1197*_t121 + _t1200*_t624) - _t582*_t651) + _t180*_t615 + _t180*_t620 + _t180*_t641 + _t180*_t643 + _t433*_t640 + _t69*(_t1206*_t487 + _t138*(_t1144 + _t1206*_t178))) + _t644;
  const double _t1217 = _t1165*_t163;
  const double _t1218 = (0.1e1 / 0.192e3)*_hc1[0]*_t155*_t30*_t31*_t34*_t41*_t43*_t90 - _t1164 - 0.1e1 / 0.192e3*_t1217;
  const double _t1219 = _t1198*_t648;
  const double _t1220 = _t1203*_t49*_t648;
  const double _t1222 = _t1018*_t1118;
  const double _t1223 = _t1022*_t597 + _t1065*_t658 + _t1148*_t597 + _t1177*_t496 + _t1178*_t589 + _t1179*_t1211 + _t1179*_t1212 + _t1210*_t183 + _t1213*_t183 + _t1215 + _t1222*_t504 + _t129*(-_t1080*_t596 - _t1088*_t586 + _t1129*_t596 - _t1169*_t582 - _t1170*_t1202 + _t1171*_t479 + _t1172*_t1201 + _t1173*_t586 + _t1175*_t1205 + _t1218*_t54 - 0.1e1 / 0.192e3*_t1219 - 0.1e1 / 0.96e2*_t1220 + _t171*(_t1172*_t1200 - _t121*_t1218) - _t593*_t650) + _t180*_t654 + _t180*_t655 + _t180*_t656 + _t180*_t658 + _t190*_t603 + _t201*_t603 + _t212*_t574 + _t433*_t653 + _t69*(_t1221*_t487 + _t138*(_t1176 + _t1221*_t178));
  const double _t1225 = _t211*_t901;
  const double _t1226 = _t1207*_t210;
  const double _t1227 = (0.1e1 / 0.96e2)*_hc1[0]*_t155*_t30*_t31*_t34*_t41*_t43*_t90 - _t1190 - 0.1e1 / 0.96e2*_t1217;
  const double _t1228 = _t188*_t57/_t58;
  const double _t1229 = (_t138 * _t138 * _t138)*_t186*_t294*_t59*((params->alpha) * (params->alpha) * (params->alpha))/(pow(_t1, 0.21e2 / 0.2e1)*_t60);
  const double _t1230 = _t521*_t64;
  const double _t1231 = _t1153*_t200;
  const double _t1233 = _t200*_t521;
  const double _t1234 = _t1230*_t503;
  const double _t1235 = _t1018*_t200;
  const double _t1236 = (_t193 * _t193 * _t193);
  const double _t1237 = _t633*_t648;
  const double _t1238 = _t1237*_t194;
  const double _t1239 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1241 = pow(M_PI, 0.8e1)*_t1204*_t1239*_t1240*_t287;
  const double _t1243 = _t200*_t817;
  const double _t1244 = _t1243*_t199;
  const double _t1245 = _t1*(_t1020*_t1244 + _t1146*_t642 + _t1149*_t640 - 0.1e1 / 0.512e3*_t1228*_t64 + (0.3e1 / 0.2097152e7)*_t1229 + (0.3e1 / 0.256e3)*_t1230*_t1231 + (0.9e1 / 0.16384e5)*_t1232*_t1233 + (0.3e1 / 0.128e3)*_t1234*_t640 + (0.3e1 / 0.128e3)*_t1235*_t199*_t503*_t64 + _t129*(-0.6e1*_t1236*_t1241 + 0.6e1*_t1236*_t237*_t630*_t631*_t636*_t94 - 0.1e1 / 0.64e2*_t1238 + (0.1e1 / 0.64e2)*_t1239*_t1240*_t1242*_t193*_t237*_t287*_t34*_t42*_t43*_t49) + (0.9e1 / 0.32768e5)*_t618);
  const double _t1246 = _t1148*_t653;
  const double _t1247 = 0.6e1*_t1241;
  const double _t1248 = _t1237*_t208;
  const double _t1249 = (0.1e1 / 0.48e2)*_t1238 - 0.1e1 / 0.48e2*_t1239*_t1240*_t1242*_t193*_t237*_t287*_t34*_t42*_t43*_t49;
  const double _t1250 = _t1153*_t657;
  const double _t1252 = _t1231*_t204*_t521 + _t1233*_t1251;
  const double _t1253 = _t1155*_t617*_t657 + _t1161*_t1235 - _t1228*_t612 + (0.3e1 / 0.1048576e7)*_t1229 + _t1250*_t612 + _t1252 + _t129*((0.1e1 / 0.192e3)*_t1239*_t1240*_t1242*_t207*_t237*_t287*_t34*_t42*_t43*_t49 - _t1247*_t207*_t626 - 0.1e1 / 0.192e3*_t1248 - _t1249 + 0.6e1*_t207*_t237*_t626*_t630*_t631*_t636*_t94) + (0.9e1 / 0.16384e5)*_t618 + _t621*_t640 + _t621*_t653;
  const double _t1254 = _t1177*_t642 + _t1178*_t640 + _t1246 + _t1253;
  const double _t1255 = _t1178*_t653;
  const double _t1256 = _t1243*_t210;
  const double _t1257 = _t1235*_t210;
  const double _t1258 = _t1018*_t211;
  const double _t1259 = _t1258*_t504;
  const double _t1260 = _t1022*_t668 + _t1055*_t653 - _t1228*_t183 + (0.3e1 / 0.524288e6)*_t1229 + _t1250*_t204 + _t1251*_t657 + _t1252 + _t1259*_t210 + _t129*((0.1e1 / 0.48e2)*_t1239*_t1240*_t1242*_t207*_t237*_t287*_t34*_t42*_t43*_t49 - _t1247*_t193*_t666 - 0.1e1 / 0.48e2*_t1248 - _t1249 + 0.6e1*_t193*_t237*_t630*_t631*_t636*_t666*_t94) + (0.9e1 / 0.8192e4)*_t618;
  const double _t1262 = (_t207 * _t207 * _t207);
  const double _t1263 = _t211*_t817;
  const double _t1264 = _t1263*_t210;

  const double zk = _t70;
  const double dF_dna = _t1*(_t146 + _t80) + _t70;
  const double dF_dnb = _t1*(_t149 + _t182) + _t70;
  const double dF_dgaa = _t203;
  const double dF_dgab = _t1*_t213;
  const double dF_dgbb = _t203;
  const double d2F_dna2 = _t1*(_t234 + _t365) + _t215 + _t216 + _t217 + _t218 + 0.2e1*_t79;
  const double d2F_dna_dnb = _t1*(_t130*_t180 + _t133*_t180 + _t145*_t180 + _t399 + _t424 + _t425 + _t432 + _t434 + _t435 + _t436 + _t438 + _t439 + _t441) + _t146 + _t148 + _t182 + _t215 + _t79;
  const double d2F_dnb2 = _t1*(_t449 + _t502) + 0.2e1*_t148 + _t215 + _t442 + _t443 + _t444;
  const double d2F_dna_dgaa = _t541;
  const double d2F_dna_dgab = _t1*_t566 + _t213;
  const double d2F_dna_dgbb = _t541;
  const double d2F_dnb_dgaa = _t592;
  const double d2F_dnb_dgab = _t1*_t611 + _t213;
  const double d2F_dnb_dgbb = _t592;
  const double d2F_dgaa2 = _t645;
  const double d2F_dgaa_dgab = _t1*_t660;
  const double d2F_dgaa_dgbb = _t645;
  const double d2F_dgab2 = _t1*_t672;
  const double d2F_dgab_dgbb = _t1*_t674;
  const double d2F_dgbb2 = _t645;
  const double d3F_dna3 = _t1*(_t129*(_t171*(_t120*_t285 + _t120*_t769 - _t121*_t780 - _t285*_t783 + _t315*_t732 - _t320*_t772 + _t321*_t757 + _t323*_t689 - _t476*_t732 + _t683*_t790 + _t732*_t782 - _t769*_t783 + 0.3e1*_t786*_t787 - _t786*_t788*_t789) + _t235*_t689 + _t54*_t780 + _t683*_t685 + _t683*_t690 + _t688*(0.3e1*_t120 - 0.3e1*_t122) + _t692*(0.2e1*_t316 - _t319*_t691 + 0.2e1*_t322 + 0.4e1*_t324 - 0.2e1*_t326) + _t693*_t694) + _t134*_t807 + (_t144 * _t144 * _t144)*_t69 + _t144*_t677 + _t144*_t678 + _t144*_t680 + _t144*_t681 + _t144*_t682 + _t145*_t349 + _t145*(_t134*_t796 + 0.2e1*_t341 + 0.2e1*_t348 + _t793*_t795 + _t806) + _t175*_t736 + _t255*_t808 + 0.2e1*_t275*_t811 - _t328*_t354 + 0.3e1*_t328*_t360 + _t331*_t814 + _t331*_t815 + _t349*_t814 + _t349*_t815 + 0.2e1*_t351*_t809 + _t351*_t821*_t822 + _t69*(-_t134*_t799 + _t137*((0.1e1 / 0.2e1)*_t700 + (0.1e1 / 0.2e1)*_t707) + _t138*(_t136*_t743 + _t137*_t737 + _t269*_t805 + _t276*_t796 - _t717*_t804 - _t719*_t804 + _t801 + (0.63e2 / 0.256e3)*_t802) + _t269*_t338 + _t297*_t797 + _t336*_t340 + _t336*_t796 + 0.2e1*_t347*_t800 - _t491*_t793 - _t491*_t794 + _t792) + _t756 + _t812*_t813 + _t818*(-0.2e1*_t116 - 0.2e1*_t125) + _t820*_t821) + _t130*_t679 + _t133*_t679 + 0.3e1*_t226 + 0.3e1*_t230 - _t232*_t676 + 0.3e1*_t332 + 0.3e1*_t350 + _t675 + _t677 + _t678 + _t680 + _t681 + _t682;
  const double d3F_dna2_dnb = _t1*(_t126*_t894 + _t129*(_t165*_t685 + _t165*_t690 + _t171*(-_t115*_t881 + _t120*_t868 - _t121*_t876 + _t160*_t325 + _t165*_t790 + _t168*_t285 - _t285*_t877 + _t312*_t418 + _t316*_t863 + _t319*_t781*_t863 - _t320*_t863 - _t320*_t870 + _t321*_t857 + _t323*_t884 - _t783*_t868 + _t787*_t878 - _t878*_t879 + _t882*_t883) + _t236*_t414 + _t312*_t366 + _t327*_t451 + _t422*_t693 + _t422*_t826 + _t54*_t876 + 0.2e1*_t684*_t823 + _t688*_t824 + _t692*(_t160*_t238 - _t167*_t827 + 0.2e1*_t417 + 0.2e1*_t419 - 0.2e1*_t421 + _t828)) + _t144*_t896 + _t144*_t897 + _t144*_t902 + _t144*_t903 + _t144*_t908 + _t144*_t909 + _t145*(0.2e1*_t427 + 0.2e1*_t430 + _t795*_t885 + _t795*_t886 + _t806) + _t173*_t812 + _t174*_t331 + _t174*_t349 + _t175*_t845 + _t176*_t331 + _t176*_t349 + _t177*_t807 + _t180*_t329 + _t180*_t330 + _t180*_t355 + _t180*_t358 + _t180*_t362 + _t180*_t363 + _t180*_t364 + _t181*_t331 + _t181*_t349 + _t216*_t431 + _t218*_t431 + _t275*_t498 + _t328*_t433 - _t354*_t423 + _t378*_t808 + _t388*_t811 + _t423*_t892 + _t423*_t895 + _t437*_t809 + _t69*(_t137*((0.1e1 / 0.2e1)*_t830 + (0.1e1 / 0.2e1)*_t831) + _t138*(_t137*_t846 + _t178*_t791 + _t276*_t428 + _t281*_t890 - _t333*_t717 - _t333*_t719 + _t387*_t805 + _t389*_t887 + (0.21e2 / 0.128e3)*_t802 + _t891) - _t333*_t793 - _t333*_t794 - _t333*_t885 - _t333*_t886 + _t336*_t428 + _t338*_t387 + _t340*_t426 + _t347*_t489 + _t426*_t887 + _t429*_t800 + _t792 + _t799*_t889 + _t888*_t91) + _t816*_t901 + _t818*_t900 + _t819*_t899 + _t822*_t905*_t907 + _t856 + _t904*_t906) - _t214*_t397*_t5 + _t233 + _t365 + _t675 + _t913;
  const double d3F_dna_dnb2 = _t1*(_t126*_t960 + _t126*_t966 + _t126*_t968 + _t129*(_t171*(_t115*_t952 + _t120*_t470 - _t121*_t948 + _t160*_t828 - _t165*_t881 - _t167*_t403*_t691 + _t321*_t947 + _t323*_t474 + _t367*_t403 - _t416*_t940 + _t418*_t884 - _t470*_t783 + _t475*_t784 - _t477*_t784 + _t479*_t882 + _t782*_t939 + _t786*_t949 - _t786*_t951) + _t235*_t474 + _t414*_t450 + _t422*_t922 + _t479*_t917 + _t479*_t921 + _t481*_t825 + _t54*_t948 + _t687*_t919 + _t692*_t920 + _t823*_t918) + _t130*_t485 + _t130*_t494 + _t133*_t485 + _t133*_t494 + _t144*_t483 + _t144*_t484 + _t144*_t497 + _t144*_t499 + _t144*_t501 + _t145*_t485 + _t145*_t494 + _t173*_t894 + _t175*_t942 + _t180*_t896 + _t180*_t897 + _t180*_t902 + _t180*_t903 + _t180*_t908 + _t180*_t909 + _t180*_t911 + _t180*_t912 + _t354*_t961 + _t360*_t482 + _t388*_t965 + _t395*_t910 + _t423*_t500 + _t431*_t442 + _t431*_t443 + _t431*_t444 + _t437*_t969 + 0.2e1*_t440*_t899 + _t456*_t808 + _t69*(_t137*((0.1e1 / 0.2e1)*_t924 + (0.1e1 / 0.2e1)*_t927) + _t138*(_t137*_t943 - _t333*_t956 - _t333*_t958 + _t343*_t345 + _t389*_t953 + _t462*_t805 + _t891 + (0.21e2 / 0.128e3)*_t957 + _t959*_t97) + _t155*_t888 + _t338*_t462 + _t340*_t488 + _t426*_t953 + _t429*_t955 - _t491*_t885 - _t491*_t886 + _t792 + _t798*_t954) + _t78*_t914 + _t907*_t964 + _t907*_t970 - _t915 - _t916 + _t962*_t963 + _t971) + _t448 + _t502 + _t913 + _t972;
  const double d3F_dnb3 = _t1*(_t1000*_t180 + _t1001*_t180 + _t1002*_t180 + _t1003*_t180 + _t129*(_t171*(-_t121*_t991 + _t168*_t470 + _t168*_t989 + _t315*_t982 + _t321*_t987 + _t418*_t976 - _t470*_t877 - _t476*_t982 - _t477*_t870 + _t782*_t982 - _t789*_t878*_t950 - _t877*_t989 + 0.3e1*_t878*_t949 + _t952*_t974) + _t366*_t976 + _t481*_t922 + 0.3e1*_t481*_t977 + _t54*_t991 + _t686*_t919*_t975 + _t920*_t978 + _t973*_t974) + _t157*_t456*_t810 + _t173*_t968 + _t175*_t983 + (_t180 * _t180 * _t180)*_t69 + _t180*_t998 + _t181*_t494 + _t181*(_t177*_t953 - _t487*_t491 + 0.2e1*_t490 + 0.2e1*_t493 + _t795*_t992) + 0.3e1*_t433*_t482 + _t437*_t901*_t996 + _t464*_t965 + 0.2e1*_t482*_t995 + _t485*_t997 + _t485*_t999 + _t494*_t997 + _t494*_t999 + _t496*_t961 + _t69*(_t137*((0.1e1 / 0.2e1)*_t979 + (0.1e1 / 0.2e1)*_t980) + _t138*(_t137*_t984 + _t158*_t959 + _t337*_t985 + _t465*_t953 + _t801 - _t804*_t956 - _t804*_t958 + (0.63e2 / 0.256e3)*_t957) + _t177*_t337*_t462 + _t177*_t959 + _t179*_t22*_t954 + _t179*_t339*_t488 + _t487*_t791 + _t488*_t953 - _t491*_t992 - _t491*_t993 + _t492*_t955) + _t960*_t996 + _t963*_t994 + _t966*_t996 + _t986) + _t1000 + _t1001 + _t1002 + _t1003 + _t1004*_t174 + _t1004*_t176 + 0.3e1*_t446 + 0.3e1*_t447 + 0.3e1*_t486 + 0.3e1*_t495 + _t972 + _t998;
  const double d3F_dna2_dgaa = _t1043;
  const double d3F_dna2_dgab = _t1*(_t1005*_t205 + _t1007*_t1050 + _t1015*_t1055 + _t1016*_t210 + _t1019*_t561 + _t1044*_t144 + _t1046*_t144 + _t1047*_t144 + _t1048*_t144 + _t1049*_t144 + _t1054*_t820 + _t1056*_t818 + _t129*(-_t1023*_t207*_t536 - _t1026*_t207 - _t1039*_t208 - _t1042*_t1061 + _t1060*_t54 + _t171*(_t1040*_t545 - _t1060*_t121 + _t207*_t787 + _t207*_t790 - _t207*_t879) + _t207*_t685 + _t207*_t690 + _t236*_t545 + _t548*_t693 + _t548*_t826 + _t692*(0.2e1*_t546 - 0.2e1*_t547)) + _t145*(_t509*_t663 + 0.2e1*_t555) + _t205*_t331 + _t205*_t349 + _t210*_t809 + _t211*_t812 + _t212*_t331 + _t212*_t349 + _t216*_t556 + _t218*_t556 + _t328*_t621 - _t354*_t550 + _t550*_t892 + _t550*_t895 + _t69*(_t1051 + _t138*(_t1052 - _t1053*_t513 + _t599*_t717 + _t599*_t719) + _t554*_t800 + _t599*_t793 + _t599*_t794)) + _t1044 + _t1045*_t144 + _t1046 + _t1047 + _t1048 + _t1049 + 0.2e1*_t557 + 0.2e1*_t559;
  const double d3F_dna2_dgbb = _t1043;
  const double d3F_dna_dnb_dgaa = _t1081;
  const double d3F_dna_dnb_dgab = _t1*(_t1050*_t1063 + _t1050*_t1066 + _t1054*_t904 + _t1056*_t1069 + _t1062*_t205 + _t1065*_t562 + _t1068*_t561 + _t1083*_t354 + _t129*(-_t1072*_t207 - _t1078*_t208 + _t1084*_t692 + _t1087*_t54 - _t1088*_t422 + _t171*(-_t1079*_t207 - _t1087*_t121 + _t160*_t546 + _t207*_t882 + _t323*_t593 + _t418*_t545) + _t207*_t917 + _t207*_t921 + _t235*_t593 + _t366*_t545 + _t451*_t548 - _t531*_t587*_t652 - _t536*_t583*_t652 + _t548*_t977 + _t596*_t825) + _t130*_t603 + _t133*_t603 + _t144*_t598 + _t144*_t605 + _t144*_t607 + _t144*_t608 + _t144*_t609 + _t145*_t603 + _t174*_t556 + _t176*_t556 + _t180*_t551 + _t180*_t558 + _t180*_t559 + _t180*_t560 + _t180*_t562 + _t180*_t563 + _t180*_t564 + _t181*_t556 + _t205*_t431 + _t210*_t964 + _t210*_t969 + _t210*_t970 + _t211*_t893 + _t212*_t431 + _t360*_t597 + _t423*_t621 + _t433*_t550 + _t550*_t995 + _t69*(_t1051 + _t138*(_t1012 + _t1052 + _t1082 + _t599*_t835 + _t599*_t836) + _t489*_t554 + _t599*_t885 + _t599*_t886)) + _t566 + _t611;
  const double d3F_dna_dnb_dgbb = _t1081;
  const double d3F_dnb2_dgaa = _t1112;
  const double d3F_dnb2_dgab = _t1*(_t1050*_t1090 + _t1056*_t1097 + _t1065*_t1115 + _t1083*_t496 + _t1089*_t205 + _t1094*_t1118 + _t1096*_t561 + _t1099*_t210 + _t1113*_t180 + _t1114*_t180 + _t1115*_t180 + _t1116*_t180 + _t1117*_t180 + _t129*(_t1084*_t978 - _t1088*_t481 + _t1100*_t596 - _t1101*_t207*_t587 - _t1102*_t207 - _t1109*_t208 + _t1111*_t207 + _t1119*_t54 + _t171*(_t1110*_t593 - _t1119*_t121 + _t207*_t949 - _t207*_t951 + _t207*_t952) + _t207*_t973 + _t450*_t593 + _t451*_t596) + _t181*(_t1091*_t663 + 0.2e1*_t602) + _t205*_t485 + _t205*_t494 + _t211*_t960 + _t211*_t966 + _t212*_t485 + _t212*_t494 + _t442*_t603 + _t444*_t603 + _t482*_t621 + _t500*_t597 + _t597*_t995 + _t69*(-_t1091*_t803 + _t138*(_t1052 - _t1053*_t1064 + _t599*_t956 + _t599*_t958) + _t489*_t601 + _t599*_t992 + _t599*_t993)) + _t1045*_t180 + _t1113 + _t1114 + _t1115 + _t1116 + _t1117 + 0.2e1*_t604 + 0.2e1*_t606;
  const double d3F_dnb2_dgbb = _t1112;
  const double d3F_dna_dgaa2 = _t1163;
  const double d3F_dna_dgaa_dgab = _t1*(_t1056*_t1151 + _t1152*_t210 + _t1182 + _t144*_t646) + _t660;
  const double d3F_dna_dgaa_dgbb = _t1163;
  const double d3F_dna_dgab2 = _t1*(_t1045*_t556 + _t1055*_t1181 + _t1055*_t550 + _t1056*_t1188 + _t1154*_t204 + _t1156*_t1183 + _t1158*_t1183 + _t1159*_t204 + _t1180*_t664 + _t1185*_t556 + _t1186*_t210 + _t1187*_t354 + _t1189*_t550 + _t129*(_t1124*_t667 + _t1128*_t1193 - _t1132*_t666 + _t1140*_t1196 - 0.1e1 / 0.96e2*_t1168 - 0.1e1 / 0.48e2*_t1174 + _t1191*_t54 - _t1192*_t545 + _t1194*_t548 - _t1195*_t548 + _t171*(_t1126*_t1193 - _t1191*_t121)) + _t144*_t661 + _t144*_t662 + _t144*_t665 + _t144*_t669 + _t144*_t671 + _t360*_t668 + _t69*(_t1142*_t204 + _t138*(_t1145*_t204 + _t1184))) + _t672;
  const double d3F_dna_dgab_dgbb = _t1*(_t1020*_t1188 + _t1182 + _t1186*_t199 + _t144*_t673) + _t674;
  const double d3F_dna_dgbb2 = _t1163;
  const double d3F_dnb_dgaa2 = _t1216;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1056*_t1208 + _t1209*_t210 + _t1223 + _t180*_t646) + _t660;
  const double d3F_dnb_dgaa_dgbb = _t1216;
  const double d3F_dnb_dgab2 = _t1*(_t1045*_t603 + _t1055*_t597 + _t1056*_t1226 + _t1065*_t665 + _t1183*_t1211 + _t1183*_t1212 + _t1185*_t603 + _t1187*_t496 + _t1189*_t597 + _t1210*_t204 + _t1213*_t204 + _t1222*_t664 + _t1225*_t210 + _t129*(-_t1192*_t593 + _t1193*_t1201 + _t1194*_t596 - _t1195*_t596 + _t1196*_t1205 + _t1199*_t667 - _t1202*_t666 - 0.1e1 / 0.96e2*_t1219 - 0.1e1 / 0.48e2*_t1220 + _t1227*_t54 + _t171*(_t1193*_t1200 - _t121*_t1227)) + _t180*_t661 + _t180*_t662 + _t180*_t665 + _t180*_t669 + _t180*_t671 + _t433*_t668 + _t69*(_t1224*_t487 + _t138*(_t1184 + _t1224*_t178))) + _t672;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1020*_t1226 + _t1223 + _t1225*_t199 + _t180*_t673) + _t674;
  const double d3F_dnb_dgbb2 = _t1216;
  const double d3F_dgaa3 = _t1245;
  const double d3F_dgaa2_dgab = _t1*(_t1056*_t1244 + _t1214*_t200*_t210 + _t1254);
  const double d3F_dgaa2_dgbb = _t1245;
  const double d3F_dgaa_dgab2 = _t1*(_t1056*_t1256 + _t1187*_t642 + 0.2e1*_t1255 + _t1257*_t664 + _t1260);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1020*_t1256 + _t1254 + _t1257*_t504 + _t1259*_t199);
  const double d3F_dgaa_dgbb2 = _t1245;
  const double d3F_dgab3 = _t1*(_t1056*_t1264 + _t1187*_t670 + _t1189*_t668 - _t1228*_t204 + (0.3e1 / 0.262144e6)*_t1229 + (0.9e1 / 0.4096e4)*_t1232*_t657 + (0.3e1 / 0.64e2)*_t1234*_t668 + _t1250*_t1261 + _t1258*_t1261*_t210*_t503 + _t129*((0.1e1 / 0.16e2)*_t1239*_t1240*_t1242*_t207*_t237*_t287*_t34*_t42*_t43*_t49 - _t1247*_t1262 - 0.1e1 / 0.16e2*_t1248 + 0.6e1*_t1262*_t237*_t630*_t631*_t636*_t94) + (0.9e1 / 0.4096e4)*_t618);
  const double d3F_dgab2_dgbb = _t1*(_t1020*_t1264 + _t1148*_t668 + _t1177*_t670 + _t1255 + _t1258*_t199*_t664 + _t1260);
  const double d3F_dgab_dgbb2 = _t1*(_t1020*_t1263*_t199 + _t1146*_t670 + _t1161*_t1258 + 0.2e1*_t1246 + _t1253);
  const double d3F_dgbb3 = _t1245;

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
