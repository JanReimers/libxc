/*
  Generated from python/gga_exc/gga_c_zvpbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeint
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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);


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

static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double t, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t6, 0.1e1 / 0.6e1);
  const double _t8 = _t7*((0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4))));
  const double _t9 = _t8*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t7*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4)));
  const double _t11 = _t10*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t7*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))));
  const double _t13 = _t12*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / 0.6e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.7e1 / 0.36e2)/(rs * rs);
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t8;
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
  const double df_dz = _t11;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t10;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t12;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _t7*t*((0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4))));
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t9;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t14*_t8;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t11*_t14;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t10*_t14;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_t13*_t14;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t15*_t9;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t15*_t8;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _t11*_t15;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.91e2 / 0.216e3*_t9/(rs * rs * rs);
  out[19] = d3f_drs3;
#endif
}

static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

  double _hc0[20];
  zvpbeint_nu(p, rs, z, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (z * z);
  const double _t3 = _t2 > 9.9999999999999995e-21;
  const double _t4 = my_piecewise3(_t3, _t2, 9.9999999999999995e-21);
  const double _t5 = (0.1e1 / 0.2e1)*params->omega;
  const double _t6 = pow(_t4, _t5);
  const double _t7 = _t6*params->alpha;
  const double _t8 = _t1*_t7;
  const double _t9 = exp(-_t8);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = 0.3e1*_t10;
  const double _t12 = _t11*_t7;
  const double _t13 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = 0.6e1*_t7;
  const double _t16 = _t15*_t9;
  const double _t17 = _t14*_t16;
  const double _t18 = _t14*_t9;
  const double _t19 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t20 = ((params->alpha) * (params->alpha));
  const double _t21 = pow(_t4, params->omega);
  const double _t22 = 0.9e1*_t19*_t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.3e1 / 0.2e1)*params->omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.27e2*pow(_hc0[0], 0.6e1)*pow(_t4, _t24)*((params->alpha) * (params->alpha) * (params->alpha));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[4]*_t7;
  const double _t27 = _t11*_t26;
  const double _t28 = _t5*_t8;
  const double _t29 = (0.1e1 / (_t4));
  const double _t30 = my_piecewise3(_t3, 0.2e1*z, 0);
  const double _t31 = _t29*_t30;
  const double _t32 = -_t27 - _t28*_t31;
  const double _t33 = _t32*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[1]*_t12;
  const double _t35 = _hc0[4]*_t15;
  const double _t36 = _hc0[0]*_hc0[1];
  const double _t37 = _t35*_t36;
  const double _t38 = _hc0[5]*_t12;
  const double _t39 = _t10*_t31;
  const double _t40 = _hc0[1]*_t7;
  const double _t41 = _t24*_t40;
  const double _t42 = -_t37 - _t38 - _t39*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = _t14*_t33;
  const double _t44 = _hc0[0]*_t15;
  const double _t45 = 0.12e2*_hc0[0];
  const double _t46 = _t45*_t7;
  const double _t47 = _hc0[1]*_t46;
  const double _t48 = _hc0[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t31*params->omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _t48*_t49;
  const double _t51 = 0.3e1*_t50;
  const double _t52 = _t42*_t9;
  const double _t53 = _t10*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = (_t32 * _t32)*_t9;
  const double _t55 = ((_hc0[4]) * (_hc0[4]));
  const double _t56 = _t15*_t55;
  const double _t57 = my_piecewise3(_t3, 0.2e1, 0);
  const double _t58 = _t29*_t57;
  const double _t59 = (0.1e1 / (_t4 * _t4));
  const double _t60 = (_t30 * _t30);
  const double _t61 = _t59*_t60;
  const double _t62 = ((params->omega) * (params->omega));
  const double _t63 = _t62*_t8;
  const double _t64 = _t61*_t63;
  const double _t65 = -_hc0[0]*_t56 - _hc0[7]*_t12 + (0.1e1 / 0.2e1)*_t1*_t59*_t6*_t60*params->alpha*params->omega - _t27*_t49 - _t28*_t58 - 0.1e1 / 0.4e1*_t64;
  const double _t66 = _t65*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t26*_t45;
  const double _t68 = _t15*_t36;
  const double _t69 = _t10*_t61*_t62;
  const double _t70 = (0.3e1 / 0.4e1)*_t69;
  const double _t71 = _t8*params->omega;
  const double _t72 = _hc0[0]*_hc0[7];
  const double _t73 = _t10*_t58;
  const double _t74 = (0.9e1 / 0.2e1)*params->omega;
  const double _t75 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t76 = (_t30 * _t30 * _t30);
  const double _t77 = _t75*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _t39*_t7;
  const double _t79 = _hc0[10]*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc0[11]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _hc0[0]*_t79;
  const double _t82 = _hc0[4]*_t81;
  const double _t83 = _hc0[13]*_t13;
  const double _t84 = _hc0[10]*_t9;
  const double _t85 = _t24*_t78;
  const double _t86 = _hc0[10]*_t12;
  const double _t87 = _t33*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _t16*_t36;
  const double _t89 = _hc0[0]*_hc0[4]*_t16;
  const double _t90 = _t7*_t84;
  const double _t91 = _hc0[10]*_t33;
  const double _t92 = _t12*_t33;
  const double _t93 = _hc0[13]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = ((_hc0[10]) * (_hc0[10]));
  const double _t95 = _t16*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc0[10]*_t46;
  const double _t97 = _t9*_t94;
  const double _t98 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
#endif

  const double f = _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[0]*_t17 + _t18*_t22;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.54e2*_t1*_t20*_t21*_t23*_t9 - _t16*_t23 - _t23*_t25*_t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t33;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t33*_t34 + _t42*_t9;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[1]*_t52*_t53 + _t22*_t43 - _t43*_t44 + _t9*(-_hc0[5]*_t47 - _t14*_t35 - _t14*_t51);
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t54 + _t66;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t32*_t9*(-_hc0[1]*_t67 - _hc0[5]*_t53 - _t34*_t49) - _t34*_t54 - _t34*_t66 + _t9*((0.3e1 / 0.2e1)*_hc0[1]*_t10*_t59*_t6*_t60*params->alpha*params->omega - _hc0[1]*_t56 - _hc0[5]*_t67 - _hc0[7]*_t68 - _hc0[8]*_t12 - _t10*_t41*_t58 - _t37*_t49 - _t38*_t49 - _t40*_t70);
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = (_t32 * _t32 * _t32)*_t9 + _t33*_t65 + _t33*(-_hc0[7]*_t53 + _t1*_t59*_t6*_t60*params->alpha*params->omega - _t35*_t39*params->omega - _t46*_t55 - _t58*_t71 - 0.1e1 / 0.2e1*_t64) + _t9*(-((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t15 + (0.9e1 / 0.2e1)*_hc0[4]*_t10*_t59*_t6*_t60*params->alpha*params->omega - _hc0[7]*_t74*_t78 - _hc0[9]*_t12 + (0.3e1 / 0.2e1)*_t1*_t30*_t57*_t59*_t6*params->alpha*params->omega + (0.3e1 / 0.4e1)*_t1*_t6*_t62*_t75*_t76*params->alpha - 0.9e1 / 0.4e1*_t26*_t69 - 0.18e2*_t26*_t72 - _t26*_t73*_t74 - 0.3e1 / 0.4e1*_t30*_t57*_t59*_t63 - 0.9e1*_t50*_t55 - _t71*_t77 - 0.1e1 / 0.8e1*_t77*_t8*((params->omega) * (params->omega) * (params->omega)));
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t13;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.9e1*_hc0[1]*_hc0[10]*_t19*_t20*_t21*_t9 - _hc0[11]*_t13 - _t36*_t79;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.18e2*_hc0[1]*_hc0[11]*_t19*_t20*_t21*_t9 + 0.54e2*_hc0[10]*_t1*_t14*_t20*_t21*_t9 - _hc0[10]*_t17 - _hc0[10]*_t18*_t25 - _t47*_t80;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t82 - _t83 - _t84*_t85 - _t87;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.18e2*_hc0[1]*_hc0[10]*_hc0[4]*_t1*_t20*_t21*_t9 + (0.9e1 / 0.2e1)*_hc0[1]*_hc0[10]*_t19*_t20*_t21*_t29*_t30*_t9*params->omega + 0.9e1*_hc0[1]*_hc0[10]*_t19*_t20*_t21*_t32*_t9 + 0.9e1*_hc0[1]*_hc0[13]*_t19*_t20*_t21*_t9 - _hc0[1]*_hc0[4]*_t79 - _hc0[11]*_t89 - _hc0[11]*_t92 - _hc0[13]*_t88 - _hc0[14]*_t13 - _hc0[5]*_t81 - 0.3e1*_t36*_t49*_t90 - _t52*_t86 - _t68*_t91 - _t80*_t85;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = (0.3e1 / 0.2e1)*_hc0[10]*_t10*_t59*_t6*_t60*_t9*params->alpha*params->omega - _hc0[13]*_t33*_t53 - _hc0[15]*_t13 - _t24*_t73*_t90 - _t49*_t82 - _t49*_t83 - _t49*_t87 - _t54*_t86 - _t55*_t79 - _t66*_t86 - _t67*_t91 - _t67*_t93 - _t70*_t90 - _t72*_t79;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t95 - _hc0[16]*_t13 + 0.9e1*_t19*_t20*_t21*_t9*_t94;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.9e1*_hc0[1]*_hc0[16]*_t19*_t20*_t21*_t9 + 0.54e2*_hc0[1]*_t1*_t20*_t21*_t9*_t94 - _hc0[1]*_t25*_t97 - _hc0[1]*_t95 + 0.18e2*_hc0[10]*_hc0[11]*_t19*_t20*_t21*_t9 - _hc0[16]*_t88 - _hc0[17]*_t13 - _t80*_t96;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.18e2*_hc0[10]*_hc0[13]*_t19*_t20*_t21*_t9 - _hc0[16]*_t85*_t9 - _hc0[16]*_t89 - _hc0[16]*_t92 - _hc0[18]*_t13 + 0.36e2*_hc0[4]*_t1*_t20*_t21*_t9*_t94 - _hc0[4]*_t95 + 0.9e1*_t19*_t20*_t21*_t29*_t30*_t9*_t94*params->omega + 0.9e1*_t19*_t20*_t21*_t32*_t9*_t94 - _t33*_t44*_t94 - _t51*_t97 - _t93*_t96;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = 0.27e2*_hc0[10]*_hc0[16]*_t19*_t20*_t21*_t9 - 0.18e2*_hc0[16]*_t48*_t84 - _hc0[19]*_t13 + 0.54e2*_t1*_t20*_t21*_t9*_t98 - _t16*_t98 - _t25*_t9*_t98;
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

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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

  const double zk = _hc0[0] + _t3*xc_log1p(_hc1[0]*_t7/(_t6*_t7 + 0.1e1))*exp(-0.1e1 / 0.192e3*pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*(M_CBRTPI * M_CBRTPI)*pow(gaa, 0.3e1 / 0.2e1)*params->alpha/(na * na * na * POW_1_3(na)))/_t2;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t25 = (0.1e1 / (_t9));
  const double _t26 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t27 = M_CBRT2;
  const double _t28 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t29 = pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega);
  const double _t30 = _t27*_t28*_t29*pow(gaa, 0.3e1 / 0.2e1)*params->alpha;
  const double _t31 = exp(-0.1e1 / 0.192e3*(M_CBRTPI * M_CBRTPI)*_t26*_t30);
  const double _t32 = _t25*_t31*_t7;
  const double _t36 = (0.1e1 / (_t7 * _t7));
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
  const double _t24 = xc_log1p(_t23);
  const double _t33 = _hc0[0] + _t24*_t32;
  const double _t34 = (0.1e1 / 0.6e1)*_hc0[1]/(na * POW_1_3(na));
  const double _t35 = _t24*_t31*_t7/(M_PI * M_CBRTPI);
  const double _t37 = _t36*(_t11 + 0.1e1)/(_t11 * _t11);
  const double _t38 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1]*_t15*_t37/pow(na, 0.6e1) - 0.7e1 / 0.1152e4*_t16/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.7e1 / 0.144e3*_t26*_t4*gaa;
  const double _t39 = (0.1e1 / (_t20 * _t20));
  const double _t40 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t41 = (0.1e1 / 0.384e3)*_hc1[0]*_t12*_t13*_t14*_t6*_t8*gaa + _t5;

  const double zk = _t33;
  const double dF_dna = _t33 + na*(-_t3*_t34 + (0.5e1 / 0.288e3)*_t30*_t35/(na * na * na * na * POW_1_3(na)) + _t32*_t40*(_t17*_t18*_t39*((M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t1*_t17*_t34*_t37 - _t12*_t18*_t38) + _t22*_t38));
  const double dF_dgaa = na*(_t25*_t31*_t40*_t7*(-(M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t19*_t36*_t39*_t41 + _hc1[0]*_t21*_t41*_t8*_t9) - 0.1e1 / 0.128e3*_t26*_t27*_t28*_t29*_t35*sqrt(gaa)*params->alpha);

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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t16 = (gaa * gaa);
  const double _t18 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t9;
  const double _t28 = (0.1e1 / (_t7));
  const double _t29 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t30 = (M_CBRTPI * M_CBRTPI);
  const double _t31 = pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*params->alpha;
  const double _t32 = _t31*pow(gaa, 0.3e1 / 0.2e1);
  const double _t33 = exp(-0.1e1 / 0.192e3*_t29*_t30*_t32);
  const double _t34 = _t33*_t8;
  const double _t35 = _t28*_t34;
  const double _t37 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t41 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t46 = (0.7e1 / 0.144e3)*_t29*_t5;
  const double _t47 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / (_t8 * _t8));
  const double _t59 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t74 = sqrt(gaa);
  const double _t76 = (0.1e1 / 0.128e3)*_t29;
  const double _t83 = (M_PI * M_PI * M_PI * M_PI);
  const double _t89 = (0.2e1 / 0.9e1)*_t4;
  const double _t90 = (0.1e1 / (_t30));
  const double _t91 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t92 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t93 = _t91*_t92;
  const double _t98 = _t32*_t40;
  const double _t101 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t102 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t103 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t106 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t107 = pow(M_PI, 0.6e1)*_t106;
  const double _t108 = _t102*_t103*_t107;
  const double _t115 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t118 = _t29*_t31;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t11 = xc_expm1(-_hc0[0]*_t10);
  const double _t12 = (0.1e1 / (_t11));
  const double _t15 = _t12*_t14;
  const double _t17 = _hc1[0]*_t16;
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / 0.768e3)*_t15*_t19 + _t6*gaa;
  const double _t21 = _hc1[0]*_t10;
  const double _t22 = _t12*_t20;
  const double _t23 = _t21*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t21*_t24;
  const double _t26 = _t20*_t25;
  const double _t27 = xc_log1p(_t26);
  const double _t36 = _hc0[0] + _t27*_t35;
  const double _t38 = _hc0[1]*_t3;
  const double _t39 = _t37*_t38;
  const double _t42 = _t27*_t34;
  const double _t43 = _t41*_t42;
  const double _t44 = _t32*_t43;
  const double _t45 = _t40*_t44;
  const double _t48 = _t12*_t13*_t19;
  const double _t49 = (0.1e1 / 0.4608e4)*_t17;
  const double _t51 = (0.1e1 / (_t11 * _t11));
  const double _t52 = _t11 + 0.1e1;
  const double _t53 = _t51*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = _hc0[1]*_t54;
  const double _t56 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t55;
  const double _t57 = _t56/pow(na, 0.6e1);
  const double _t58 = -_t46*gaa - 0.7e1 / 0.1152e4*_t47*_t48 - _t49*_t57;
  const double _t60 = _hc1[0]*_t20;
  const double _t61 = _t1*_t55*_t59*_t60;
  const double _t62 = _t37*_t61;
  const double _t63 = _t12*_t21;
  const double _t64 = _t58*_t63;
  const double _t65 = (0.1e1 / 0.6e1)*_t62 - _t64;
  const double _t66 = (0.1e1 / (_t23 * _t23));
  const double _t67 = _t20*_t66;
  const double _t68 = _t21*_t67;
  const double _t69 = _t25*_t58 + _t65*_t68;
  const double _t70 = _t26 + 0.1e1;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = _t35*_t71;
  const double _t73 = _t69*_t72;
  const double _t75 = _t31*_t43*_t74;
  const double _t77 = _t75*_t76;
  const double _t78 = (0.1e1 / 0.384e3)*_t15;
  const double _t79 = _hc1[0]*gaa;
  const double _t80 = _t18*_t79;
  const double _t81 = _t6 + _t78*_t80;
  const double _t82 = _t66*_t81;
  const double _t84 = ((_hc1[0]) * (_hc1[0]))*_t50;
  const double _t85 = _t83*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = -_hc1[0]*_t24*_t7*_t81*_t9 + _t22*_t86;
  const double _t88 = -_t87;
  const double _t94 = (0.1e1 / 0.36e2)*_hc0[2]*_t93;
  const double _t95 = pow(9.9999999999999995e-21, params->omega)*_t42*_t90*_t91*((params->alpha) * (params->alpha));
  const double _t96 = _t34*_t41*_t71;
  const double _t97 = _t69*_t96;
  const double _t99 = _t35/(_t70 * _t70);
  const double _t100 = _t69*_t99;
  const double _t104 = (0.1e1 / 0.9216e4)*_t17;
  const double _t105 = ((_hc0[1]) * (_hc0[1]));
  const double _t109 = _t105*(_t52 * _t52)/(_t11 * _t11 * _t11);
  const double _t110 = _hc0[2]*_t102*_t103*_t104*_t54*_t83 + (0.119e3 / 0.3456e4)*_t101*_t48 - _t104*_t105*_t108*_t53 + _t108*_t109*_t49 + (0.1e1 / 0.432e3)*_t17*_t56/pow(na, 0.7e1) + (0.35e2 / 0.216e3)*_t40*_t5*gaa;
  const double _t111 = _t21*_t65;
  const double _t112 = 0.2e1*_t66;
  const double _t113 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t114 = _t113*_t20;
  const double _t116 = _t88*_t96;
  const double _t117 = -0.7e1 / 0.576e3*_t12*_t13*_t47*_t80 - _t46 - 0.1e1 / 0.2304e4*_t57*_t79;
  const double _t119 = (_t81 * _t81);
  const double _t120 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t51;

  const double zk = _t36;
  const double dF_dna = _t36 + na*(-0.1e1 / 0.6e1*_t39 + (0.5e1 / 0.288e3)*_t45 + _t73);
  const double dF_dgaa = na*(_t28*_t33*_t71*_t8*_t88 - _t77);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t39 + (0.5e1 / 0.144e3)*_t45 + 0.2e1*_t73 + na*(-_t100*_t69 + _t38*_t89 - 0.65e2 / 0.864e3*_t44/(na * na * na * na * na * POW_1_3(na)) + _t72*(_t110*_t25 + _t111*_t112*_t58 + _t111*_t114*((0.1e1 / 0.3e1)*_t62 - 0.2e1*_t64) + _t68*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t37*_t50*_t51*_t52*_t58*_t59 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t115*_t20*_t51*_t52*_t91*_t92 - 0.1e1 / 0.18e2*_t106*_t109*_t115*_t60*_t93 - _t110*_t63 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t54*_t60*_t94 - _t61*_t89)) + _t90*_t94 + (0.25e2 / 0.27648e5)*_t95*(gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.5e1 / 0.144e3)*_t97*_t98);
  const double d2F_dna_dgaa = _t72*_t88 - _t77 + na*(_t100*_t87 + (0.5e1 / 0.288e3)*_t116*_t98 - 0.5e1 / 0.12288e5*_t16*_t95/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t31*_t74*_t76*_t97 + (0.5e1 / 0.192e3)*_t40*_t75 + _t72*(_t111*_t82 - 0.2e1*_t113*_t22*_t65*_t81*_t85 + _t117*_t25 - _t12*_t58*_t86 + _t68*((0.1e1 / 0.6e1)*_hc1[0]*_t1*_t37*_t55*_t59*_t81 - _t117*_t63)));
  const double d2F_dgaa2 = na*((0.3e1 / 0.16384e5)*_t101*_t95*gaa - 0.1e1 / 0.64e2*_t116*_t118*_t74 - 0.1e1 / 0.256e3*_t118*_t43/_t74 + _t72*(-0.1e1 / 0.384e3*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t106*_t120*_t14*_t67 + 0.2e1*_t107*_t114*_t119*_t120 - _t112*_t119*_t12*_t85 + (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t24*_t78*_t84) + _t87*_t88*_t99);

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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t27 = (0.1e1 / (_t11));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t29 = (M_CBRTPI * M_CBRTPI);
  const double _t30 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t31 = pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*params->alpha;
  const double _t32 = _t30*_t31;
  const double _t33 = exp(-0.1e1 / 0.192e3*_t28*_t29*_t32);
  const double _t34 = _t33*_t9;
  const double _t35 = _t27*_t34;
  const double _t37 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t41 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t46 = (0.7e1 / 0.144e3)*_t28*_t5;
  const double _t48 = pow(na, -0.6e1);
  const double _t49 = (0.1e1 / 0.4608e4)*_t7;
  const double _t50 = POW_1_3(0.18e2);
  const double _t51 = (0.1e1 / (_t9 * _t9));
  const double _t65 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t66 = _t1*_t65;
  const double _t67 = _t37*_t66;
  const double _t79 = sqrt(gaa);
  const double _t82 = (0.1e1 / 0.128e3)*_t28;
  const double _t86 = (M_PI * M_PI * M_PI * M_PI);
  const double _t95 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t96 = _t95/_t29;
  const double _t98 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t99 = (0.1e1 / 0.36e2)*_t98;
  const double _t100 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t101 = (gaa * gaa * gaa);
  const double _t102 = pow(9.9999999999999995e-21, params->omega)*_t96*((params->alpha) * (params->alpha));
  const double _t106 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t111 = _t32*_t40;
  const double _t112 = (0.5e1 / 0.144e3)*_t111;
  const double _t118 = (0.35e2 / 0.216e3)*_t40*_t5;
  const double _t119 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t121 = pow(na, -0.7e1);
  const double _t123 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t124 = _t123*_t7;
  const double _t125 = (0.1e1 / 0.9216e4)*_t124;
  const double _t126 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t132 = pow(M_PI, 0.6e1);
  const double _t133 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t134 = _t132*_t133;
  const double _t135 = _t126*_t134;
  const double _t148 = (0.1e1 / 0.3e1)*_t67;
  const double _t153 = _t4*_t66;
  const double _t154 = (0.2e1 / 0.9e1)*_t153;
  const double _t155 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t95;
  const double _t156 = _t155*_t99;
  const double _t158 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t159 = (0.1e1 / 0.18e2)*_t98;
  const double _t162 = _t158*_t95;
  const double _t170 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t175 = (0.5e1 / 0.288e3)*_t111;
  const double _t176 = _t31*_t79;
  const double _t177 = _t176*_t82;
  const double _t180 = (0.1e1 / 0.2304e4)*_t48*_t50;
  const double _t192 = _t119*gaa;
  const double _t193 = (0.3e1 / 0.16384e5)*_t192;
  const double _t194 = (0.1e1 / (_t79));
  const double _t196 = (0.1e1 / 0.256e3)*_t28;
  const double _t198 = (0.1e1 / 0.64e2)*_t28;
  const double _t199 = (0.1e1 / 0.384e3)*_t8;
  const double _t213 = (0.1e1 / 0.12e2)*_t98;
  const double _t214 = (0.1e1 / (na * na * na * na));
  const double _t215 = (0.1e1 / 0.36e2)*_t214;
  const double _t217 = (0.14e2 / 0.27e2)*_t28;
  const double _t218 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t219 = (0.1e1 / 0.9e1)*_t218;
  const double _t223 = _t100*_t101;
  const double _t224 = _t106*_t32;
  const double _t225 = (0.5e1 / 0.96e2)*_t111;
  const double _t235 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t236 = _t124*_t235;
  const double _t237 = _t100*_t15;
  const double _t238 = (0.1e1 / 0.27648e5)*_t237*_t7;
  const double _t239 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t240 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t242 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t249 = (0.1e1 / 0.2e1)*_t67;
  const double _t266 = (0.5e1 / 0.6144e4)*_t170*_t7;
  const double _t267 = (0.5e1 / 0.96e2)*_t40;
  const double _t272 = (0.1e1 / 0.4608e4)*_t123*gaa;
  const double _t279 = _t194*_t31;
  const double _t283 = _t176*_t198;
  const double _t289 = (0.3e1 / 0.128e3)*_t176*_t28;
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
  const double _t26 = xc_log1p(_t25);
  const double _t36 = _hc0[0] + _t26*_t35;
  const double _t38 = _hc0[1]*_t3;
  const double _t39 = _t37*_t38;
  const double _t42 = _t26*_t34;
  const double _t43 = _t41*_t42;
  const double _t44 = _t32*_t43;
  const double _t45 = _t40*_t44;
  const double _t47 = _t17/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t52 = (0.1e1 / (_t13 * _t13));
  const double _t53 = _t13 + 0.1e1;
  const double _t54 = _hc1[0]*_t52*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t56;
  const double _t58 = _t50*_t57;
  const double _t59 = -_t46*gaa - 0.7e1 / 0.1152e4*_t47*_t7 - _t48*_t49*_t58;
  const double _t60 = _t24*_t59;
  const double _t61 = (0.1e1 / (_t22 * _t22));
  const double _t62 = _t20*_t61;
  const double _t63 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t64 = _hc0[1]*_t53;
  const double _t68 = _t51*_t52*_t63*_t64*_t67;
  const double _t69 = _t14*_t20;
  const double _t70 = _t59*_t69;
  const double _t71 = _t19*_t68 - _t70;
  const double _t72 = _t19*_t71;
  const double _t73 = _t62*_t72;
  const double _t74 = _t60 + _t73;
  const double _t75 = _t25 + 0.1e1;
  const double _t76 = (0.1e1 / (_t75));
  const double _t77 = _t35*_t76;
  const double _t78 = _t74*_t77;
  const double _t80 = _t31*_t43;
  const double _t81 = _t79*_t80;
  const double _t83 = _t81*_t82;
  const double _t84 = (0.1e1 / 0.384e3)*_t18*gaa + _t6;
  const double _t85 = _t61*_t84;
  const double _t87 = ((_hc1[0]) * (_hc1[0]));
  const double _t88 = _t51*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t85*_t89;
  const double _t91 = _t21*_t90;
  const double _t92 = -_hc1[0]*_t10*_t11*_t23*_t84 + _t91;
  const double _t93 = -_t92;
  const double _t94 = _t38*_t4;
  const double _t97 = _hc0[2]*_t96;
  const double _t103 = _t102*_t42;
  const double _t104 = _t101*_t103;
  const double _t105 = _t100*_t104;
  const double _t107 = _t106*_t44;
  const double _t108 = _t34*_t76;
  const double _t109 = _t108*_t41;
  const double _t110 = _t109*_t74;
  const double _t113 = -_t74;
  const double _t114 = (0.1e1 / (_t75 * _t75));
  const double _t115 = _t114*_t35;
  const double _t116 = _t115*_t74;
  const double _t117 = _t113*_t116;
  const double _t120 = _t17*_t7;
  const double _t122 = _t58*_t7;
  const double _t127 = _hc0[2]*_t55;
  const double _t128 = _t127*_t86;
  const double _t129 = _t126*_t128;
  const double _t130 = ((_hc0[1]) * (_hc0[1]));
  const double _t131 = _t130*_t54;
  const double _t136 = _t131*_t135;
  const double _t137 = _hc1[0]*_t49;
  const double _t138 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t139 = (_t53 * _t53);
  const double _t140 = _t130*_t139;
  const double _t141 = _t138*_t140;
  const double _t142 = _t123*_t135*_t141;
  const double _t143 = _t118*gaa + (0.119e3 / 0.3456e4)*_t119*_t120 + (0.1e1 / 0.432e3)*_t121*_t122 + _t125*_t129 - _t125*_t136 + _t137*_t142;
  const double _t144 = _t62*_t71;
  const double _t145 = 0.2e1*_t59;
  const double _t146 = _t19*_t55;
  const double _t147 = _hc0[1]*_t146;
  const double _t149 = _t147*_t148 - 0.2e1*_t70;
  const double _t150 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t151 = _t150*_t72;
  const double _t152 = _t151*_t20;
  const double _t157 = _hc0[2]*_t146;
  const double _t160 = _hc1[0]*_t141;
  const double _t161 = _t133*_t19;
  const double _t163 = _t161*_t162;
  const double _t164 = _t160*_t163;
  const double _t165 = _t143*_t69;
  const double _t166 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t37*_t51*_t52*_t53*_t59*_t65 + (0.1e1 / 0.36e2)*_hc1[0]*_t130*_t133*_t158*_t19*_t52*_t53*_t95*_t98 - _t147*_t154 - _t156*_t157 - _t159*_t164 - _t165;
  const double _t167 = _t19*_t62;
  const double _t168 = _t143*_t24 + _t144*_t145 + _t149*_t152 + _t166*_t167;
  const double _t169 = _t168*_t77;
  const double _t171 = _t103*_t7;
  const double _t172 = _t170*_t171;
  const double _t173 = _t40*_t81;
  const double _t174 = _t109*_t93;
  const double _t178 = _t116*_t92;
  const double _t179 = (0.7e1 / 0.576e3)*_t47;
  const double _t181 = _t180*_t57;
  const double _t182 = -_t179*gaa - _t181*gaa - _t46;
  const double _t183 = _t14*_t90;
  const double _t184 = _t182*_t69;
  const double _t185 = -_t184 + _t68*_t84;
  const double _t186 = _t62*_t84;
  const double _t187 = _t150*_t71;
  const double _t188 = _t187*_t84;
  const double _t189 = _t21*_t89;
  const double _t190 = _t167*_t185 + _t182*_t24 - _t183*_t59 + _t186*_t71 - 0.2e1*_t188*_t189;
  const double _t191 = _t190*_t77;
  const double _t195 = _t194*_t80;
  const double _t197 = _t174*_t176;
  const double _t200 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t16*_t199*_t88;
  const double _t201 = (_t84 * _t84);
  const double _t202 = 0.2e1*_t201;
  const double _t203 = _t14*_t89;
  const double _t204 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t205 = _t204*_t52;
  const double _t206 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t15*_t205;
  const double _t207 = _t199*_t206*_t61;
  const double _t208 = _t150*_t19;
  const double _t209 = _t134*_t205;
  const double _t210 = -_t161*_t207 + _t200*_t23 - _t202*_t203*_t61 + _t202*_t208*_t209;
  const double _t211 = _t115*_t92;
  const double _t212 = _t103*_t193 - _t195*_t196 - _t197*_t198 + _t210*_t77 + _t211*_t93;
  const double _t216 = _hc0[3]*_t215;
  const double _t220 = pow(9.9999999999999995e-21, (0.3e1 / 0.2e1)*params->omega)*sqrt(0.3e1)*_t42*((params->alpha) * (params->alpha) * (params->alpha));
  const double _t221 = _t102*_t108;
  const double _t222 = _t221*_t74;
  const double _t226 = _t113*_t74;
  const double _t227 = _t114*_t34*_t41;
  const double _t228 = _t226*_t227;
  const double _t229 = _t35/(_t75 * _t75 * _t75);
  const double _t230 = _t226*_t229;
  const double _t231 = _t109*_t168;
  const double _t232 = _t113*_t115;
  const double _t233 = 0.3e1*_t59;
  const double _t234 = _t149*_t20;
  const double _t241 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t243 = _t240*_t241*_t242;
  const double _t244 = _t133*_t138;
  const double _t245 = _t137*_t237;
  const double _t246 = _hc0[1]*_hc0[2];
  const double _t247 = (_t53 * _t53 * _t53)/(_t13 * _t13 * _t13 * _t13);
  const double _t248 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t100*_t133*_t15*_t239*_t52*_t53*_t7 - _hc0[3]*_t238*_t55*_t65 + (0.1e1 / 0.4608e4)*_hc1[0]*_t100*_t138*_t139*_t15*_t240*_t241*_t242*_t7 + (0.1e1 / 0.512e3)*_hc1[0]*_t123*_t130*_t132*_t133*_t235*_t52*_t53*_t7 - 0.455e3 / 0.648e3*_t106*_t5*gaa - 0.595e3 / 0.2592e4*_t120*_t170 - 0.455e3 / 0.20736e5*_t122/pow(na, 0.8e1) - 0.1e1 / 0.512e3*_t128*_t236 - 0.1e1 / 0.256e3*_t134*_t160*_t236 - _t139*_t239*_t244*_t245*_t246 - _t238*_t243*_t54 - _t243*_t245*_t247;
  const double _t250 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t251 = _t250*_t72;
  const double _t252 = _t155*_t157;
  const double _t253 = _t208*_t234;
  const double _t254 = 0.2e1*_t166;
  const double _t255 = pow(M_PI, 0.5e1)*_t161;
  const double _t256 = _t19*_t240;
  const double _t257 = pow(M_PI, 0.7e1)*_t241;
  const double _t258 = _t256*_t257;
  const double _t259 = _t139*_t63;
  const double _t260 = _t214*_t259;
  const double _t261 = _t138*_t256;
  const double _t262 = _t133*_t59;
  const double _t263 = _t162*_t244;
  const double _t264 = _t110*_t176;
  const double _t265 = _t221*_t93;
  const double _t268 = _t74*_t92;
  const double _t269 = _t227*_t268;
  const double _t270 = -0.2e1*_t24*_t84 + 0.2e1*_t91;
  const double _t271 = _t109*_t190;
  const double _t273 = (0.1e1 / 0.2304e4)*_hc1[0]*_t142*gaa + _t118 + (0.1e1 / 0.216e3)*_t121*_t58*gaa + _t129*_t272 - _t136*_t272 + (0.119e3 / 0.1728e4)*_t17*_t192;
  const double _t274 = 0.2e1*_t182;
  const double _t275 = 0.4e1*_t203;
  const double _t276 = _t56*_t84;
  const double _t277 = _t189*_t84;
  const double _t278 = _t150*_t277;
  const double _t280 = _t109*_t210;
  const double _t281 = _t92*_t93;
  const double _t282 = _t227*_t281;
  const double _t284 = -_t210;
  const double _t285 = _t229*_t270;
  const double _t286 = 0.2e1*_t211;
  const double _t287 = -_t179 - _t181;
  const double _t288 = _t133*_t206;
  const double _t290 = (_t84 * _t84 * _t84);
  const double _t291 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));

  const double zk = _t36;
  const double dF_dna = _t36 + na*(-0.1e1 / 0.6e1*_t39 + (0.5e1 / 0.288e3)*_t45 + _t78);
  const double dF_dgaa = na*(_t27*_t33*_t76*_t9*_t93 - _t83);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t39 + (0.5e1 / 0.144e3)*_t45 + 0.2e1*_t78 + na*((0.25e2 / 0.27648e5)*_t105 - 0.65e2 / 0.864e3*_t107 + _t110*_t112 + _t117 + _t169 + (0.2e1 / 0.9e1)*_t94 + _t97*_t99);
  const double d2F_dna_dgaa = _t77*_t93 - _t83 + na*(-_t110*_t177 - 0.5e1 / 0.12288e5*_t172 + (0.5e1 / 0.192e3)*_t173 + _t174*_t175 + _t178 + _t191);
  const double d2F_dgaa2 = _t212*na;
  const double d3F_dna3 = (0.25e2 / 0.9216e4)*_t105 - 0.65e2 / 0.288e3*_t107 + (0.5e1 / 0.48e2)*_t110*_t111 + 0.3e1*_t117 + 0.3e1*_t169 + _t213*_t97 + (0.2e1 / 0.3e1)*_t94 + na*(-0.325e3 / 0.27648e5*_t104/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.65e2 / 0.288e3*_t110*_t224 - _t116*_t168 + 0.2e1*_t168*_t232 - _t216/M_PI - _t217*_t38 - _t219*_t97 + (0.125e3 / 0.1327104e7)*_t220*pow(gaa, 0.9e1 / 0.2e1)/pow(na, 0.13e2) + (0.25e2 / 0.9216e4)*_t222*_t223 + _t225*_t228 + _t225*_t231 + _t230*(-0.2e1*_t60 - 0.2e1*_t73) + (0.65e2 / 0.162e3)*_t44/(na * na * na * na * na * na * POW_1_3(na)) + _t77*(0.3e1*_t143*_t144 + _t152*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t37*_t51*_t52*_t53*_t59*_t65 + (0.1e1 / 0.18e2)*_hc1[0]*_t130*_t133*_t158*_t19*_t52*_t53*_t95*_t98 - 0.4e1 / 0.9e1*_t147*_t153 - _t159*_t252 - 0.1e1 / 0.9e1*_t164*_t98 - 0.2e1*_t165) + _t166*_t233*_t62 + _t167*(-_t127*_t155*_t213*_t59 - _t130*_t259*_t263*_t59*_t98 + _t131*_t162*_t213*_t262 - _t131*_t163*_t219 + _t138*_t246*_t255*_t260 + _t143*_t249*_t56 + (M_PI * M_PI * M_PI)*_t146*_t216 + _t147*_t217*_t66 - 0.2e1 / 0.3e1*_t153*_t56*_t59 + (0.2e1 / 0.9e1)*_t164*_t218 - 0.1e1 / 0.12e2*_t214*_t246*_t255*_t54 + _t214*_t247*_t258*_t63 + _t215*_t258*_t54 + _t219*_t252 - _t248*_t69 - _t257*_t260*_t261) + _t187*_t233*_t234 + _t234*_t251*(_t147*_t249 - 0.3e1*_t70) + _t24*_t248 + _t253*_t254));
  const double d3F_dna2_dgaa = _t112*_t174 - 0.5e1 / 0.6144e4*_t172 + (0.5e1 / 0.96e2)*_t173 + 0.2e1*_t178 + 0.2e1*_t191 - _t198*_t264 + na*((0.55e2 / 0.12288e5)*_t100*_t171 - 0.65e2 / 0.576e3*_t106*_t81 + _t112*_t269 + _t112*_t271 - _t116*_t190 + _t168*_t211 - 0.65e2 / 0.864e3*_t174*_t224 - _t177*_t228 - _t177*_t231 + _t190*_t232 - 0.25e2 / 0.589824e6*_t220*pow(gaa, 0.7e1 / 0.2e1)/pow(na, 0.12e2) - _t222*_t266 + (0.25e2 / 0.27648e5)*_t223*_t265 + _t230*_t270 + _t264*_t267 + _t77*(-_t143*_t183 + _t144*_t274 + _t145*_t185*_t62 - 0.3e1*_t149*_t250*_t277*_t71 + _t152*(_t148*_t276 - 0.2e1*_t184) + _t166*_t186 + _t167*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t182*_t37*_t51*_t52*_t53*_t65 + (0.1e1 / 0.36e2)*_hc1[0]*_t130*_t133*_t158*_t52*_t53*_t84*_t95*_t98 - _hc1[0]*_t140*_t159*_t263*_t84 - _t127*_t156*_t84 - _t154*_t276 - _t273*_t69) + _t185*_t253 + _t188*_t234 - _t188*_t275*_t59 + _t24*_t273 - _t254*_t278));
  const double d3F_dna_dgaa2 = _t212 + na*(-0.35e2 / 0.24576e5*_t103*_t170*gaa - _t110*_t196*_t279 + _t116*_t284 + _t175*_t280 + _t175*_t282 + _t190*_t286 + _t193*_t222 + (0.5e1 / 0.384e3)*_t195*_t40 + _t197*_t267 + (0.5e1 / 0.262144e6)*_t220*pow(gaa, 0.5e1 / 0.2e1)/pow(na, 0.11e2) - _t265*_t266 + _t268*_t285 - _t269*_t283 - _t271*_t283 + _t77*(_t145*_t150*_t201*_t209 - 0.1e1 / 0.192e3*_t151*_t288*_t8 + _t167*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t180*_t244*_t64*_t87 - _t287*_t69) - _t183*_t274 + 0.2e1*_t185*_t186 - 0.4e1*_t185*_t278 - _t187*_t201*_t275 + _t200*_t61*_t71 + 0.6e1*_t201*_t209*_t251 - _t207*_t262 + _t24*_t287));
  const double d3F_dgaa3 = na*((0.9e1 / 0.32768e5)*_t103*_t119 + _t115*_t284*_t93 - 0.3e1 / 0.256e3*_t174*_t279*_t28 + (0.9e1 / 0.16384e5)*_t192*_t265 + _t210*_t286 - 0.9e1 / 0.1048576e7*_t220*_t30/pow(na, 0.10e2) + (0.1e1 / 0.512e3)*_t28*_t80/_t30 - _t280*_t289 + _t281*_t285 - _t282*_t289 + _t77*(0.6e1*_t132*_t133*_t150*_t204*_t290*_t52 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t138*_t15*_t150*_t19*_t240*_t291*_t8*_t84 - 0.6e1*pow(M_PI, 0.8e1)*_t250*_t261*_t290*_t291 - 0.1e1 / 0.64e2*_t288*_t8*_t85));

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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = (M_PI * M_PI);
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = 2.0*na*nb;
  const double _t9 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t13 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t10 + 0.2e1*na) <= 0, _t11, _t12*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t10 + 0.2e1*nb) <= 0, _t11, _t12*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (_t6));
  const double _t16 = _t15*_t5;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*_t4, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t17 = _hc1[0]/xc_expm1(-_hc0[0]*_t16/_t14);
  const double _t18 = _t16*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t7/((_t13 * _t13)*(_t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t15*_t17*(_t7 * _t7)/((_t13 * _t13 * _t13 * _t13)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  const double zk = _hc0[0] + _t14*_t6*xc_log1p(_hc1[0]*_t18/(_t17*_t18 + 0.1e1))*exp(-0.1e1 / 0.192e3*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*(M_CBRTPI * M_CBRTPI)*pow(_t7, 0.3e1 / 0.2e1)*params->alpha*pow(my_piecewise3((-_t8 + _t9)/(_t8 + _t9) > 0, (_t3 * _t3)/(_t2 * _t2), 9.9999999999999995e-21), (0.1e1 / 0.2e1)*params->omega)/(_t2 * _t2 * _t2 * POW_1_3(_t2)))/_t5;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = 0.2e1*na;
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t5*(-_t10 + _t9) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = -0.2e1*nb;
  const double _t18 = _t5*(-_t10 - _t17) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t12, _t16*_t19);
  const double _t21 = (_t20 * _t20);
  const double _t22 = _t2*_t8/_t21;
  const double _t23 = _t22*_t7;
  const double _t24 = (0.1e1 / 0.48e2)*_t23;
  const double _t25 = 0.1e1 - M_LN2;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = (_t20 * _t20 * _t20);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = _t26*_t29;
  const double _t31 = _t28*_t30;
  const double _t34 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t35 = M_CBRT3;
  const double _t36 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t37 = (_t6 * _t6);
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (0.1e1 / 0.768e3)*_t39;
  const double _t49 = (0.1e1 / (_t29));
  const double _t50 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t51 = M_CBRT2;
  const double _t52 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t53 = 2.0*na*nb;
  const double _t54 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t55 = (-_t53 + _t54)/(_t53 + _t54) > 0;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = (_t4 * _t4);
  const double _t58 = my_piecewise3(_t55, _t56*_t57, 9.9999999999999995e-21);
  const double _t59 = pow(_t58, (0.1e1 / 0.2e1)*params->omega);
  const double _t60 = _t50*_t51*_t52*_t59*params->alpha;
  const double _t61 = (M_CBRTPI * M_CBRTPI);
  const double _t62 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t63 = _t60*_t61*_t62;
  const double _t64 = exp(-0.1e1 / 0.192e3*_t63);
  const double _t65 = _t25*_t27*_t49*_t64;
  const double _t68 = (0.2e1 / 0.3e1)*_t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t69 = _t19*_t68;
  const double _t70 = my_piecewise3(_t18, 0, -_t69);
  const double _t71 = _t13*_t68;
  const double _t72 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(na) - _t71);
  const double _t73 = pow(_t20, -0.5e1);
  const double _t75 = _t4*_t56;
  const double _t77 = (0.3e1 / 0.2e1)*_t70 + (0.3e1 / 0.2e1)*_t72;
  const double _t93 = -0.5e1 / 0.288e3*_t51*_t52*_t59*_t61*_t62*params->alpha/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t94 = 0.2e1*_t57/(_t1 * _t1 * _t1);
  const double _t95 = _t17 + _t9;
  const double _t96 = (0.1e1 / 0.384e3)*_t63*params->omega/_t58;
  const double _t97 = my_piecewise3(_t11, 0, -_t71);
  const double _t98 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t14*_t15/POW_1_3(nb) - _t69);
  const double _t100 = (0.3e1 / 0.2e1)*_t97 + (0.3e1 / 0.2e1)*_t98;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t32 = xc_expm1(-_hc0[0]*_t31);
  const double _t33 = (0.1e1 / (_t32));
  const double _t38 = _hc1[0]*_t26*_t33*_t34*_t35*_t36*_t37;
  const double _t41 = _t24*_t6 + _t38*_t40;
  const double _t42 = _hc1[0]*_t30;
  const double _t43 = _t33*_t41;
  const double _t44 = _t42*_t43 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t42*_t45;
  const double _t47 = _t41*_t46;
  const double _t48 = xc_log1p(_t47);
  const double _t66 = _t48*_t65;
  const double _t67 = _hc0[0] + _t66;
  const double _t74 = -0.1e1 / 0.6e1*_hc0[4]*_t3/(_t1 * POW_1_3(_t1));
  const double _t76 = _hc0[1]*(_t5 - _t75) + _t74;
  const double _t78 = _hc0[0]*_t30*_t34;
  const double _t79 = -_t31*_t76 + _t77*_t78;
  const double _t80 = (_t32 + 0.1e1)/(_t32 * _t32);
  const double _t81 = _hc1[0]*_t26*_t34*_t35*_t36*_t37*_t40*_t80;
  const double _t82 = (0.7e1 / 0.144e3)*_t22*_t50*_t6 + (0.7e1 / 0.1152e4)*_t38/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t83 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t33*_t35*_t36*_t37*_t39*_t73*(-0.2e1*_t70 - 0.2e1*_t72) + (0.1e1 / 0.48e2)*_t2*_t28*_t6*_t7*_t8*(-_t70 - _t72) - _t79*_t81 - _t82;
  const double _t84 = _t41*_t42;
  const double _t85 = _t80*_t84;
  const double _t86 = _t33*_t42;
  const double _t87 = (0.1e1 / (_t44 * _t44));
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / ((_t47 + 0.1e1)));
  const double _t90 = _t65*_t89;
  const double _t91 = _t25*_t48*_t64;
  const double _t92 = _t21*_t49*_t91;
  const double _t99 = _hc0[1]*(-_t5 - _t75) + _t74;
  const double _t101 = _t100*_t78 - _t31*_t99;
  const double _t102 = (0.1e1 / 0.768e3)*_hc1[0]*_t26*_t33*_t35*_t36*_t37*_t39*_t73*(-0.2e1*_t97 - 0.2e1*_t98) - _t101*_t81 + (0.1e1 / 0.48e2)*_t2*_t28*_t6*_t7*_t8*(-_t97 - _t98) - _t82;
  const double _t103 = _t27*sqrt(_t6)*_t60*_t91/(M_PI * M_CBRTPI);
  const double _t104 = _hc1[0]*_t26*_t33*_t34*_t35*_t36*_t40;
  const double _t105 = _t104*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb) + _t24;
  const double _t106 = (M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t43*_t87/(_t25 * _t25);
  const double _t107 = _t1*(-0.1e1 / 0.128e3*_t103 + _t25*_t27*_t49*_t64*_t89*(_hc1[0]*_t105*_t26*_t29*_t45 - _t105*_t106));
  const double _t108 = _t104*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) + (0.1e1 / 0.24e2)*_t23;

  const double zk = _t67;
  const double dF_dna = _t1*(_t66*(-_t93 - _t96*my_piecewise3(_t55, _t56*_t95 - _t94, 0)) + _t76 + _t77*_t92 + _t90*(_t46*_t83 + _t88*(_t79*_t85 - _t83*_t86))) + _t67;
  const double dF_dnb = _t1*(_t100*_t92 + _t66*(-_t93 - _t96*my_piecewise3(_t55, -_t56*_t95 - _t94, 0)) + _t90*(_t102*_t46 + _t88*(_t101*_t85 - _t102*_t86)) + _t99) + _t67;
  const double dF_dgaa = _t107;
  const double dF_dgab = _t1*(-0.1e1 / 0.64e2*_t103 + _t25*_t27*_t49*_t64*_t89*(_hc1[0]*_t108*_t26*_t29*_t45 - _t106*_t108));
  const double dF_dgbb = _t107;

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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t8 = 0.2e1*na;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t5*(_t8 - _t9) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = -0.2e1*nb;
  const double _t17 = _t5*(-_t16 - _t9) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t11, _t15*_t18);
  const double _t20 = (_t19 * _t19);
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = _t2*_t21;
  const double _t23 = _t22/_t20;
  const double _t24 = _t23*_t7;
  const double _t25 = (0.1e1 / 0.48e2)*_t24;
  const double _t26 = (_t19 * _t19 * _t19);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (M_PI * M_PI);
  const double _t29 = 0.1e1 - M_LN2;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30;
  const double _t32 = _t27*_t31;
  const double _t35 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t36 = M_CBRT3;
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t38 = _t35*_t36*_t37;
  const double _t40 = (_t6 * _t6);
  const double _t41 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t54 = (0.1e1 / (_t28));
  const double _t55 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t56 = pow(_t6, 0.3e1 / 0.2e1);
  const double _t57 = M_CBRT2;
  const double _t58 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t59 = (M_CBRTPI * M_CBRTPI);
  const double _t60 = 2.0*na*nb;
  const double _t61 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t62 = (-_t60 + _t61)/(_t60 + _t61) > 0;
  const double _t63 = (0.1e1 / (_t1 * _t1));
  const double _t64 = (_t4 * _t4);
  const double _t65 = my_piecewise3(_t62, _t63*_t64, 9.9999999999999995e-21);
  const double _t66 = pow(_t65, (0.1e1 / 0.2e1)*params->omega);
  const double _t67 = _t57*_t58*_t59*_t66*params->alpha;
  const double _t68 = _t56*_t67;
  const double _t69 = _t55*_t68;
  const double _t70 = exp(-0.1e1 / 0.192e3*_t69);
  const double _t71 = _t29*_t54*_t70;
  const double _t72 = _t26*_t71;
  const double _t76 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t77 = (0.1e1 / 0.6e1)*_t76;
  const double _t79 = _t4*_t63;
  const double _t80 = _t5 - _t79;
  const double _t83 = _t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t84 = (0.2e1 / 0.3e1)*_t83;
  const double _t85 = _t18*_t84;
  const double _t86 = my_piecewise3(_t17, 0, -_t85);
  const double _t87 = (0.1e1 / (POW_1_3(na)));
  const double _t88 = _t12*_t84;
  const double _t89 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14*_t87 - _t88);
  const double _t90 = _t86 + _t89;
  const double _t91 = -_t90;
  const double _t92 = pow(_t19, -0.5e1);
  const double _t93 = -0.2e1*_t86 - 0.2e1*_t89;
  const double _t94 = (0.3e1 / 0.2e1)*_t86 + (0.3e1 / 0.2e1)*_t89;
  const double _t95 = -_t94;
  const double _t96 = _t31*_t35;
  const double _t105 = _t23*_t55;
  const double _t106 = (0.7e1 / 0.144e3)*_t105;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t110 = (0.7e1 / 0.1152e4)*_t109;
  const double _t127 = _t20*_t71;
  const double _t130 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t131 = -0.5e1 / 0.288e3*_t130*_t56*_t57*_t58*_t59*_t66*params->alpha;
  const double _t132 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t133 = 0.2e1*_t132;
  const double _t134 = _t133*_t64;
  const double _t135 = _t16 + _t8;
  const double _t136 = my_piecewise3(_t62, -_t134 + _t135*_t63, 0);
  const double _t137 = _t136*_t69;
  const double _t138 = (0.1e1 / (_t65));
  const double _t139 = _t138*params->omega;
  const double _t140 = (0.1e1 / 0.384e3)*_t139;
  const double _t141 = -_t131 - _t137*_t140;
  const double _t144 = -_t5 - _t79;
  const double _t147 = my_piecewise3(_t10, 0, -_t88);
  const double _t148 = (0.1e1 / (POW_1_3(nb)));
  const double _t149 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t13*_t14*_t148 - _t85);
  const double _t150 = _t147 + _t149;
  const double _t151 = -_t150;
  const double _t152 = -0.2e1*_t147 - 0.2e1*_t149;
  const double _t153 = (0.3e1 / 0.2e1)*_t147 + (0.3e1 / 0.2e1)*_t149;
  const double _t154 = -_t153;
  const double _t165 = -_t135;
  const double _t166 = my_piecewise3(_t62, -_t134 + _t165*_t63, 0);
  const double _t167 = _t140*_t69;
  const double _t168 = -_t131 - _t166*_t167;
  const double _t171 = sqrt(_t6);
  const double _t172 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t173 = _t29*_t70;
  const double _t174 = _t173*_t26;
  const double _t179 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t183 = (M_PI * M_PI * M_PI * M_PI);
  const double _t191 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t204 = _t6*_t91;
  const double _t205 = _t22*_t27;
  const double _t206 = _t205*_t55;
  const double _t207 = _t204*_t206;
  const double _t208 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t209 = (0.10e2 / 0.9e1)*_t13*_t208;
  const double _t210 = _t18*_t209;
  const double _t211 = my_piecewise3(_t17, 0, _t210);
  const double _t212 = (0.2e1 / 0.9e1)*_t15;
  const double _t213 = _t83*_t87;
  const double _t214 = my_piecewise3(_t10, 0, (0.10e2 / 0.9e1)*_t12*_t13*_t208 - _t212/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t213);
  const double _t215 = (0.1e1 / 0.48e2)*_t6;
  const double _t216 = _t205*_t215*_t7;
  const double _t217 = _t22*_t35*_t7;
  const double _t218 = (0.1e1 / 0.48e2)*_t204*_t217;
  const double _t219 = _t92*_t93;
  const double _t225 = (0.3e1 / 0.2e1)*_t211 + (0.3e1 / 0.2e1)*_t214;
  const double _t228 = 0.2e1*_t63;
  const double _t229 = _t133*_t4;
  const double _t230 = _t3*_t77;
  const double _t238 = (0.1e1 / 0.384e3)*_t38;
  const double _t242 = _t35*_t36;
  const double _t246 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t255 = (0.65e2 / 0.864e3)*_t68/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t256 = (0.1e1 / (_t65 * _t65));
  const double _t257 = (_t136 * _t136);
  const double _t258 = _t256*_t69;
  const double _t259 = (0.1e1 / 0.768e3)*((params->omega) * (params->omega));
  const double _t260 = 0.4e1*_t132;
  const double _t261 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t262 = _t228 + 0.6e1*_t261*_t64;
  const double _t266 = _t19*_t71;
  const double _t272 = _t151*_t206*_t6;
  const double _t273 = _t12*_t209;
  const double _t274 = my_piecewise3(_t10, 0, -0.4e1 / 0.9e1*_t213 + _t273);
  const double _t275 = _t148*_t83;
  const double _t276 = my_piecewise3(_t17, 0, _t210 - 0.4e1 / 0.9e1*_t275);
  const double _t277 = _t152*_t92;
  const double _t280 = (0.3e1 / 0.2e1)*_t274 + (0.3e1 / 0.2e1)*_t276;
  const double _t286 = -0.5e1 / 0.2e1*_t147 - 0.5e1 / 0.2e1*_t149;
  const double _t298 = my_piecewise3(_t10, 0, _t273);
  const double _t299 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t13*_t18*_t208 - _t212/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t275);
  const double _t301 = (0.3e1 / 0.2e1)*_t298 + (0.3e1 / 0.2e1)*_t299;
  const double _t305 = (_t166 * _t166);
  const double _t308 = _t171*_t172*_t55*_t57*_t58*_t66*params->alpha;
  const double _t309 = (0.1e1 / 0.128e3)*_t308;
  const double _t310 = _t173*_t20;
  const double _t312 = -0.5e1 / 0.192e3*_t130*_t171*_t57*_t58*_t59*_t66*params->alpha;
  const double _t313 = _t171*_t55*_t67;
  const double _t314 = _t136*_t139*_t313;
  const double _t318 = (0.1e1 / 0.768e3)*_t38;
  const double _t330 = (0.1e1 / 0.64e2)*_t308;
  const double _t331 = -0.5e1 / 0.96e2*_t130*_t171*_t57*_t58*_t59*_t66*params->alpha;
  const double _t337 = _t139*_t166*_t313;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t33 = xc_expm1(-_hc0[0]*_t32);
  const double _t34 = (0.1e1 / (_t33));
  const double _t39 = _t34*_t38;
  const double _t42 = _hc1[0]*_t30*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = (0.1e1 / 0.768e3)*_t43;
  const double _t45 = _t39*_t44;
  const double _t46 = _t25*_t6 + _t45;
  const double _t47 = _hc1[0]*_t31;
  const double _t48 = _t34*_t46;
  const double _t49 = _t47*_t48 + 0.1e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t47*_t50;
  const double _t52 = _t46*_t51;
  const double _t53 = xc_log1p(_t52);
  const double _t73 = _t53*_t72;
  const double _t74 = _hc0[0] + _t73;
  const double _t75 = _hc0[4]*_t3;
  const double _t78 = -_t75*_t77;
  const double _t81 = _hc0[1]*_t80;
  const double _t82 = _t78 + _t81;
  const double _t97 = _hc0[0]*_t96;
  const double _t98 = -_t32*_t82 - _t95*_t97;
  const double _t99 = (0.1e1 / (_t33 * _t33));
  const double _t100 = _t33 + 0.1e1;
  const double _t101 = _t100*_t99;
  const double _t102 = _t101*_t98;
  const double _t103 = _t38*_t44;
  const double _t104 = _t102*_t103;
  const double _t107 = _t34*_t36;
  const double _t108 = _t107*_t35*_t43;
  const double _t111 = _t106*_t6 + _t108*_t110;
  const double _t112 = (0.1e1 / 0.768e3)*_hc1[0]*_t30*_t34*_t36*_t37*_t40*_t41*_t92*_t93 - _t104 - _t111 + (0.1e1 / 0.48e2)*_t2*_t21*_t27*_t6*_t7*_t91;
  const double _t113 = _t46*_t47;
  const double _t114 = _t113*_t98;
  const double _t115 = _t101*_t114;
  const double _t116 = _t34*_t47;
  const double _t117 = _t112*_t116;
  const double _t118 = _t115 - _t117;
  const double _t119 = (0.1e1 / (_t49 * _t49));
  const double _t120 = _t119*_t47;
  const double _t121 = _t120*_t46;
  const double _t122 = _t112*_t51 + _t118*_t121;
  const double _t123 = _t52 + 0.1e1;
  const double _t124 = (0.1e1 / (_t123));
  const double _t125 = _t124*_t72;
  const double _t126 = _t122*_t125;
  const double _t128 = _t127*_t53;
  const double _t129 = _t128*_t94;
  const double _t142 = _t141*_t73;
  const double _t143 = _t126 + _t129 + _t142;
  const double _t145 = _hc0[1]*_t144;
  const double _t146 = _t145 + _t78;
  const double _t155 = -_t146*_t32 - _t154*_t97;
  const double _t156 = _t101*_t103;
  const double _t157 = (0.1e1 / 0.768e3)*_hc1[0]*_t152*_t30*_t34*_t36*_t37*_t40*_t41*_t92 - _t111 + (0.1e1 / 0.48e2)*_t151*_t2*_t21*_t27*_t6*_t7 - _t155*_t156;
  const double _t158 = _t101*_t113;
  const double _t159 = _t155*_t158;
  const double _t160 = _t116*_t157;
  const double _t161 = _t159 - _t160;
  const double _t162 = _t121*_t161 + _t157*_t51;
  const double _t163 = _t125*_t162;
  const double _t164 = _t128*_t153;
  const double _t169 = _t168*_t73;
  const double _t170 = _t163 + _t164 + _t169;
  const double _t175 = _t174*_t53;
  const double _t176 = _t172*_t175*_t55*_t57*_t58*_t66*params->alpha;
  const double _t177 = _t171*_t176;
  const double _t178 = (0.1e1 / 0.128e3)*_t177;
  const double _t180 = _t179*_t42;
  const double _t181 = (0.1e1 / 0.768e3)*_t39;
  const double _t182 = _t180*_t181 + _t25;
  const double _t184 = ((_hc1[0]) * (_hc1[0]))/(_t29 * _t29);
  const double _t185 = _t119*_t183*_t184;
  const double _t186 = _t185*_t48;
  const double _t187 = -_hc1[0]*_t182*_t28*_t30*_t50 + _t182*_t186;
  const double _t188 = -_t187;
  const double _t189 = _t1*(_t124*_t188*_t26*_t29*_t54*_t70 - _t178);
  const double _t190 = (0.1e1 / 0.64e2)*_t177;
  const double _t192 = _t191*_t42;
  const double _t193 = _t181*_t192 + (0.1e1 / 0.24e2)*_t24;
  const double _t194 = -_hc1[0]*_t193*_t28*_t30*_t50 + _t186*_t193;
  const double _t195 = -_t194;
  const double _t196 = -0.1e1 / 0.3e1*_t75*_t76;
  const double _t197 = 0.2e1*_t129;
  const double _t198 = 0.2e1*_t126;
  const double _t199 = _t118*_t120;
  const double _t200 = 0.2e1*_t112;
  const double _t201 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t202 = _t113*_t201;
  const double _t203 = _t118*_t202;
  const double _t220 = (0.7e1 / 0.576e3)*_t109*_t43;
  const double _t221 = _t37*_t44;
  const double _t222 = _t107*_t221;
  const double _t223 = _t222*_t92;
  const double _t224 = (_t98 * _t98);
  const double _t226 = _t82*_t96;
  const double _t227 = (0.2e1 / 0.9e1)*_t7*_t75;
  const double _t231 = -_hc0[7]*_t230;
  const double _t232 = -_hc0[5]*_t230;
  const double _t233 = _hc0[1]*(-_t228 + _t229) + _t227 - _t230*(_hc0[5]*_t80 + _t231) + _t80*(_hc0[2]*_t80 + _t232);
  const double _t234 = _hc0[0]*_t31;
  const double _t235 = _t234*_t95;
  const double _t236 = -_t219*_t235 + _t225*_t97 - 0.2e1*_t226*_t95 - _t233*_t32;
  const double _t237 = (_t100 * _t100)/(_t33 * _t33 * _t33);
  const double _t239 = _t237*_t238*_t43;
  const double _t240 = _t222/pow(_t19, 0.6e1);
  const double _t241 = _t240*_t93;
  const double _t243 = _t102*_t242;
  const double _t244 = _t102*_t36;
  const double _t245 = (0.1e1 / 0.384e3)*_t37*_t43;
  const double _t247 = (0.119e3 / 0.3456e4)*_t108*_t246 + (0.35e2 / 0.216e3)*_t130*_t23*_t6;
  const double _t248 = -_t107*_t219*_t220 - _t156*_t224 - _t156*_t236 - 0.7e1 / 0.72e2*_t207 + _t216*(-_t211 - _t214) + _t218*_t95 - _t219*_t244*_t245 + _t220*_t243 + _t223*(-0.2e1*_t211 - 0.2e1*_t214) + _t224*_t239 + _t241*(-0.5e1 / 0.2e1*_t86 - 0.5e1 / 0.2e1*_t89) + _t247;
  const double _t249 = _t24*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t45;
  const double _t250 = _t101*_t47;
  const double _t251 = _t249*_t250;
  const double _t252 = 0.2e1*_t237;
  const double _t253 = _t249*_t252*_t47;
  const double _t254 = _t250*_t98;
  const double _t263 = _t72/(_t123 * _t123);
  const double _t264 = _t122*_t263;
  const double _t265 = _t53*_t94;
  const double _t267 = _t265*_t266;
  const double _t268 = _t124*_t127;
  const double _t269 = _t268*_t94;
  const double _t270 = _t120*_t161;
  const double _t271 = 0.2e1*_t159 - 0.2e1*_t160;
  const double _t278 = _t107*_t110;
  const double _t279 = _t278*_t43;
  const double _t281 = _t146*_t96;
  const double _t282 = _hc0[2]*_t144 + _t232;
  const double _t283 = _t227 - _t230*(_hc0[5]*_t144 + _t231);
  const double _t284 = _hc0[1]*_t229 + _t282*_t80 + _t283;
  const double _t285 = -_t154*_t226 - _t235*_t277 + _t280*_t97 - _t281*_t95 - _t284*_t32;
  const double _t287 = _t110*_t43;
  const double _t288 = _t101*_t155;
  const double _t289 = _t242*_t288;
  const double _t290 = _t288*_t36;
  const double _t291 = -_t104*_t155 + _t154*_t218 + _t155*_t239*_t98 - _t156*_t285 - 0.7e1 / 0.144e3*_t207 + _t216*(-_t274 - _t276) - _t219*_t221*_t290 - _t219*_t279 - _t221*_t244*_t277 + _t223*(-0.2e1*_t274 - 0.2e1*_t276) + _t241*_t286 + _t243*_t287 + _t247 - 0.7e1 / 0.144e3*_t272 - _t277*_t279 + _t287*_t289;
  const double _t292 = _t155*_t250;
  const double _t293 = _t153*_t268;
  const double _t294 = -_t162;
  const double _t295 = 0.2e1*_t164;
  const double _t296 = 0.2e1*_t163;
  const double _t297 = 0.2e1*_t157;
  const double _t300 = (_t155 * _t155);
  const double _t302 = _hc0[1]*(_t228 + _t229) + _t144*_t282 + _t283;
  const double _t303 = -_t154*_t234*_t277 - 0.2e1*_t154*_t281 + _t301*_t97 - _t302*_t32;
  const double _t304 = -_t107*_t220*_t277 + _t151*_t154*_t215*_t217 + _t152*_t240*_t286 - _t156*_t300 - _t156*_t303 + _t216*(-_t298 - _t299) + _t220*_t289 + _t223*(-0.2e1*_t298 - 0.2e1*_t299) + _t239*_t300 - _t245*_t277*_t290 + _t247 - 0.7e1 / 0.72e2*_t272;
  const double _t306 = _t162*_t263;
  const double _t307 = _t153*_t53;
  const double _t311 = _t265*_t310;
  const double _t315 = _t125*_t188;
  const double _t316 = _t124*_t174;
  const double _t317 = _t122*_t316;
  const double _t319 = _t102*_t318;
  const double _t320 = _t278*_t35;
  const double _t321 = _t106 + _t180*_t320;
  const double _t322 = (0.1e1 / 0.768e3)*_hc1[0]*_t179*_t30*_t34*_t36*_t37*_t41*_t92*_t93 - _t180*_t319 + (0.1e1 / 0.48e2)*_t2*_t21*_t27*_t7*_t91 - _t321;
  const double _t323 = _t185*_t34;
  const double _t324 = _t112*_t323;
  const double _t325 = 0.2e1*_t201;
  const double _t326 = _t183*_t184*_t325*_t48;
  const double _t327 = _t118*_t326;
  const double _t328 = -_t178 + _t315;
  const double _t329 = _t1*(_t125*(_t121*(-_t116*_t322 + _t182*_t254) + _t182*_t199 - _t182*_t324 - _t182*_t327 + _t322*_t51) - _t141*_t178 + _t141*_t315 + _t187*_t264 + _t188*_t269 - _t309*_t311 - _t309*_t317 + _t73*(-_t312 - 0.1e1 / 0.256e3*_t314)) + _t328;
  const double _t332 = _t125*_t195;
  const double _t333 = (0.7e1 / 0.72e2)*_t105 + _t192*_t320;
  const double _t334 = (0.1e1 / 0.768e3)*_hc1[0]*_t191*_t30*_t34*_t36*_t37*_t41*_t92*_t93 - _t192*_t319 + (0.1e1 / 0.24e2)*_t2*_t21*_t27*_t7*_t91 - _t333;
  const double _t335 = -_t190 + _t332;
  const double _t336 = _t307*_t310;
  const double _t338 = _t162*_t316;
  const double _t339 = _t288*_t318;
  const double _t340 = (0.1e1 / 0.768e3)*_hc1[0]*_t152*_t179*_t30*_t34*_t36*_t37*_t41*_t92 + (0.1e1 / 0.48e2)*_t151*_t2*_t21*_t27*_t7 - _t180*_t339 - _t321;
  const double _t341 = _t157*_t323;
  const double _t342 = _t161*_t326;
  const double _t343 = _t1*(_t125*(_t121*(-_t116*_t340 + _t182*_t292) + _t182*_t270 - _t182*_t341 - _t182*_t342 + _t340*_t51) - _t168*_t178 + _t168*_t315 + _t187*_t306 + _t188*_t293 - _t309*_t336 - _t309*_t338 + _t73*(-_t312 - 0.1e1 / 0.256e3*_t337)) + _t328;
  const double _t344 = (0.1e1 / 0.768e3)*_hc1[0]*_t152*_t191*_t30*_t34*_t36*_t37*_t41*_t92 + (0.1e1 / 0.24e2)*_t151*_t2*_t21*_t27*_t7 - _t192*_t339 - _t333;
  const double _t345 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t175*_t246*_t6*pow(_t65, params->omega)*((params->alpha) * (params->alpha))/_t59;
  const double _t346 = _t176/_t171;
  const double _t347 = -_t188*_t316*_t330;
  const double _t348 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t184*_t39*_t50;
  const double _t349 = (_t182 * _t182);
  const double _t350 = 0.2e1*_t323;
  const double _t351 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t46*_t99/(_t29 * _t29 * _t29);
  const double _t352 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t119*_t351;
  const double _t353 = pow(M_PI, 0.6e1)*_t325*_t351;
  const double _t354 = _t188*_t263;
  const double _t355 = _t1*(_t125*(-_t238*_t352 + (0.1e1 / 0.384e3)*_t348 - _t349*_t350 + _t349*_t353) + _t187*_t354 + (0.3e1 / 0.16384e5)*_t345 - 0.1e1 / 0.256e3*_t346 + _t347);
  const double _t356 = _t352*_t38;
  const double _t357 = _t182*_t193;
  const double _t358 = _t195*_t316;
  const double _t359 = _t125*((0.1e1 / 0.192e3)*_t348 - _t350*_t357 + _t353*_t357 - 0.1e1 / 0.192e3*_t356) - _t309*_t358 + (0.3e1 / 0.8192e4)*_t345 - 0.1e1 / 0.128e3*_t346 + _t347;
  const double _t360 = (_t193 * _t193);
  const double _t361 = _t195*_t263;

  const double zk = _t74;
  const double dF_dna = _t1*(_t143 + _t82) + _t74;
  const double dF_dnb = _t1*(_t146 + _t170) + _t74;
  const double dF_dgaa = _t189;
  const double dF_dgab = _t1*(_t124*_t195*_t26*_t29*_t54*_t70 - _t190);
  const double dF_dgbb = _t189;
  const double d2F_dna2 = _t1*(-_t122*_t264 + 0.2e1*_t122*_t269 + _t125*(_t121*(-_t116*_t248 + _t158*_t236 + _t200*_t254 + _t224*_t251 - _t224*_t253) + _t199*_t200 + _t203*(0.2e1*_t115 - 0.2e1*_t117) + _t248*_t51) + _t128*_t225 + (_t141 * _t141)*_t73 + _t141*_t197 + _t141*_t198 + _t233 + _t267*_t90 + _t73*((0.5e1 / 0.288e3)*_t130*_t136*_t138*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega - _t167*my_piecewise3(_t62, -_t135*_t260 + _t262, 0) - _t255 + (0.1e1 / 0.384e3)*_t256*_t257*_t55*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega - _t257*_t258*_t259)) + 0.2e1*_t142 + _t196 + _t197 + _t198 + 0.2e1*_t81;
  const double d2F_dna_dnb = _t1*(_t122*_t293 + _t125*(_t112*_t270 + _t121*(_t112*_t292 - _t114*_t155*_t252 + _t115*_t155 - _t116*_t291 + _t157*_t254 + _t158*_t285) + _t157*_t199 + _t203*_t271 + _t291*_t51) + _t126*_t168 + _t128*_t280 + _t129*_t168 + _t141*_t163 + _t141*_t164 + _t142*_t168 + _t150*_t267 + _t162*_t269 + _t264*_t294 + _t284 + _t73*((0.5e1 / 0.576e3)*_t130*_t136*_t138*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega + (0.5e1 / 0.576e3)*_t130*_t138*_t166*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega + (0.1e1 / 0.384e3)*_t136*_t166*_t256*_t55*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega - _t137*_t166*_t256*_t259 - _t167*my_piecewise3(_t62, -_t133*_t135 - _t133*_t165 - _t228 + 0.6e1*_t261*_t64, 0) - _t255)) + _t143 + _t145 + _t170 + _t196 + _t81;
  const double d2F_dnb2 = _t1*(_t125*(_t121*(-_t116*_t304 + _t158*_t303 + _t251*_t300 - _t253*_t300 + _t292*_t297) + _t161*_t202*_t271 + _t270*_t297 + _t304*_t51) + _t128*_t301 + _t150*_t266*_t307 + 0.2e1*_t162*_t293 + (_t168 * _t168)*_t73 + _t168*_t295 + _t168*_t296 + _t294*_t306 + _t302 + _t73*((0.5e1 / 0.288e3)*_t130*_t138*_t166*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega - _t167*my_piecewise3(_t62, -_t165*_t260 + _t262, 0) - _t255 + (0.1e1 / 0.384e3)*_t256*_t305*_t55*_t56*_t57*_t58*_t59*_t66*params->alpha*params->omega - _t258*_t259*_t305)) + 0.2e1*_t145 + 0.2e1*_t169 + _t196 + _t295 + _t296;
  const double d2F_dna_dgaa = _t329;
  const double d2F_dna_dgab = _t1*(_t125*(_t121*(-_t116*_t334 + _t193*_t254) + _t193*_t199 - _t193*_t324 - _t193*_t327 + _t334*_t51) - _t141*_t190 + _t141*_t332 + _t194*_t264 + _t195*_t269 - _t311*_t330 - _t317*_t330 + _t73*(-0.1e1 / 0.128e3*_t314 - _t331)) + _t335;
  const double d2F_dna_dgbb = _t329;
  const double d2F_dnb_dgaa = _t343;
  const double d2F_dnb_dgab = _t1*(_t125*(_t121*(-_t116*_t344 + _t193*_t292) + _t193*_t270 - _t193*_t341 - _t193*_t342 + _t344*_t51) - _t168*_t190 + _t168*_t332 + _t194*_t306 + _t195*_t293 - _t330*_t336 - _t330*_t338 + _t73*(-_t331 - 0.1e1 / 0.128e3*_t337)) + _t335;
  const double d2F_dnb_dgbb = _t343;
  const double d2F_dgaa2 = _t355;
  const double d2F_dgaa_dgab = _t1*(_t194*_t354 + _t359);
  const double d2F_dgaa_dgbb = _t355;
  const double d2F_dgab2 = _t1*(_t125*((0.1e1 / 0.96e2)*_t348 - _t350*_t360 + _t353*_t360 - 0.1e1 / 0.96e2*_t356) + _t194*_t361 - 0.1e1 / 0.32e2*_t308*_t358 + (0.3e1 / 0.4096e4)*_t345 - 0.1e1 / 0.64e2*_t346);
  const double d2F_dgab_dgbb = _t1*(_t187*_t361 + _t359);
  const double d2F_dgbb2 = _t355;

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
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);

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
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t8*(_t11 - _t12) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t18 = _t16*_t17;
  const double _t19 = -0.2e1*nb;
  const double _t20 = _t8*(-_t12 - _t19) <= 0;
  const double _t21 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t15*_t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t14, _t18*_t21);
  const double _t23 = (_t22 * _t22);
  const double _t24 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t25 = _t24*_t3;
  const double _t26 = _t25/_t23;
  const double _t27 = _t10*_t26;
  const double _t28 = (0.1e1 / 0.48e2)*_t27;
  const double _t29 = (_t9 * _t9);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t35 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = (_t22 * _t22 * _t22);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (M_PI * M_PI);
  const double _t39 = _t31*_t38;
  const double _t40 = _t37*_t39;
  const double _t43 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t44 = M_CBRT3;
  const double _t45 = _t43*_t44;
  const double _t58 = (0.1e1 / (_t38));
  const double _t59 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = pow(_t9, 0.3e1 / 0.2e1);
  const double _t61 = M_CBRT2;
  const double _t62 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t63 = (M_CBRTPI * M_CBRTPI);
  const double _t64 = 2.0*na*nb;
  const double _t65 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t66 = (-_t64 + _t65)/(_t64 + _t65) > 0;
  const double _t67 = (0.1e1 / (_t1 * _t1));
  const double _t68 = (_t7 * _t7);
  const double _t69 = my_piecewise3(_t66, _t67*_t68, 9.9999999999999995e-21);
  const double _t70 = (0.1e1 / 0.2e1)*params->omega;
  const double _t71 = pow(_t69, _t70);
  const double _t72 = _t61*_t62*_t63*_t71*params->alpha;
  const double _t73 = _t60*_t72;
  const double _t74 = _t59*_t73;
  const double _t75 = (0.1e1 / 0.192e3)*_t74;
  const double _t76 = exp(-_t75);
  const double _t77 = _t30*_t76;
  const double _t78 = _t58*_t77;
  const double _t79 = _t36*_t78;
  const double _t83 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t84 = (0.1e1 / 0.6e1)*_t83;
  const double _t86 = -_t8;
  const double _t87 = _t67*_t7;
  const double _t88 = -_t86 - _t87;
  const double _t91 = _t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t92 = (0.2e1 / 0.3e1)*_t91;
  const double _t93 = _t21*_t92;
  const double _t94 = my_piecewise3(_t20, 0, -_t93);
  const double _t95 = (0.1e1 / (POW_1_3(na)));
  const double _t96 = _t15*_t92;
  const double _t97 = my_piecewise3(_t13, 0, (0.2e1 / 0.3e1)*_t16*_t17*_t95 - _t96);
  const double _t98 = _t94 + _t97;
  const double _t99 = -_t98;
  const double _t100 = pow(_t22, -0.5e1);
  const double _t101 = -0.2e1*_t94 - 0.2e1*_t97;
  const double _t102 = (0.1e1 / 0.768e3)*_t35;
  const double _t106 = (0.3e1 / 0.2e1)*_t94 + (0.3e1 / 0.2e1)*_t97;
  const double _t107 = -_t106;
  const double _t108 = _t39*_t43;
  const double _t116 = _t26*_t59;
  const double _t117 = (0.7e1 / 0.144e3)*_t116;
  const double _t118 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t140 = _t23*_t78;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t144 = -0.5e1 / 0.288e3*_t143*_t60*_t61*_t62*_t63*_t71*params->alpha;
  const double _t145 = (0.1e1 / 0.384e3)*params->omega;
  const double _t146 = _t145*_t74;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = 0.2e1*_t147;
  const double _t149 = _t148*_t68;
  const double _t150 = _t11 + _t19;
  const double _t151 = my_piecewise3(_t66, -_t149 + _t150*_t67, 0);
  const double _t152 = (0.1e1 / (_t69));
  const double _t153 = _t151*_t152;
  const double _t154 = -_t144 - _t146*_t153;
  const double _t157 = -_t8 - _t87;
  const double _t160 = my_piecewise3(_t13, 0, -_t96);
  const double _t161 = (0.1e1 / (POW_1_3(nb)));
  const double _t162 = my_piecewise3(_t20, 0, (0.2e1 / 0.3e1)*_t16*_t161*_t17 - _t93);
  const double _t163 = _t160 + _t162;
  const double _t164 = -_t163;
  const double _t165 = -0.2e1*_t160 - 0.2e1*_t162;
  const double _t167 = (0.3e1 / 0.2e1)*_t160 + (0.3e1 / 0.2e1)*_t162;
  const double _t168 = -_t167;
  const double _t187 = -_t150;
  const double _t188 = my_piecewise3(_t66, -_t149 + _t187*_t67, 0);
  const double _t189 = _t146*_t152;
  const double _t190 = -_t144 - _t188*_t189;
  const double _t193 = (0.1e1 / 0.128e3)*_t59;
  const double _t194 = sqrt(_t9);
  const double _t195 = _t36*_t77;
  const double _t197 = _t61*_t62*params->alpha;
  const double _t198 = _t197*_t71/(M_PI * M_CBRTPI);
  const double _t202 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t214 = (0.1e1 / 0.64e2)*_t59;
  const double _t216 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t223 = (0.1e1 / 0.3e1)*_t83;
  const double _t228 = (0.2e1 / 0.9e1)*_t10;
  const double _t230 = 0.2e1*_t67;
  const double _t231 = _t148*_t7;
  const double _t232 = -_t230 + _t231;
  const double _t234 = _t5*_t84;
  const double _t249 = _t25*_t37;
  const double _t250 = _t249*_t59;
  const double _t251 = _t250*_t99;
  const double _t252 = (0.7e1 / 0.72e2)*_t251;
  const double _t253 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t254 = (0.10e2 / 0.9e1)*_t253;
  const double _t255 = _t16*_t21;
  const double _t256 = _t254*_t255;
  const double _t257 = my_piecewise3(_t20, 0, _t256);
  const double _t258 = (0.1e1 / (na * POW_1_3(na)));
  const double _t259 = (0.2e1 / 0.9e1)*_t18;
  const double _t260 = _t91*_t95;
  const double _t261 = my_piecewise3(_t13, 0, (0.10e2 / 0.9e1)*_t15*_t16*_t253 - _t258*_t259 - 0.8e1 / 0.9e1*_t260);
  const double _t262 = _t257 + _t261;
  const double _t263 = -_t262;
  const double _t264 = _t10*_t249;
  const double _t265 = _t263*_t264;
  const double _t266 = (0.1e1 / 0.48e2)*_t265;
  const double _t267 = (0.1e1 / 0.48e2)*_t9;
  const double _t268 = _t25*_t43;
  const double _t269 = _t10*_t268;
  const double _t270 = _t269*_t99;
  const double _t271 = _t107*_t270;
  const double _t277 = -0.2e1*_t257 - 0.2e1*_t261;
  const double _t282 = (0.3e1 / 0.2e1)*_t257 + (0.3e1 / 0.2e1)*_t261;
  const double _t283 = -_t282;
  const double _t288 = _t100*_t39;
  const double _t290 = _t101*_t107;
  const double _t297 = (0.1e1 / 0.384e3)*_t35;
  const double _t298 = _t297*_t45;
  const double _t302 = pow(_t22, -0.6e1);
  const double _t303 = -0.5e1 / 0.2e1*_t94 - 0.5e1 / 0.2e1*_t97;
  const double _t304 = _t302*_t303;
  const double _t305 = _t101*_t304;
  const double _t308 = _t100*_t44;
  const double _t313 = _t143*_t26;
  const double _t314 = (0.35e2 / 0.216e3)*_t313;
  const double _t316 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t317 = (0.119e3 / 0.3456e4)*_t316;
  const double _t338 = (_t154 * _t154);
  const double _t340 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t341 = _t340*_t73;
  const double _t342 = (0.65e2 / 0.864e3)*_t341;
  const double _t343 = -0.5e1 / 0.288e3*_t143*_t151*_t152*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega;
  const double _t344 = (0.1e1 / (_t69 * _t69));
  const double _t345 = (_t151 * _t151);
  const double _t346 = _t344*_t345;
  const double _t347 = ((params->omega) * (params->omega));
  const double _t348 = _t347*_t74;
  const double _t349 = (0.1e1 / 0.768e3)*_t348;
  const double _t350 = 0.4e1*_t147;
  const double _t351 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t352 = 0.6e1*_t351;
  const double _t353 = _t230 + _t352*_t68;
  const double _t354 = my_piecewise3(_t66, -_t150*_t350 + _t353, 0);
  const double _t355 = -_t189*_t354 - _t342 - _t343 + (0.1e1 / 0.384e3)*_t344*_t345*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t346*_t349;
  const double _t362 = _t22*_t78;
  const double _t376 = _t164*_t250;
  const double _t377 = (0.7e1 / 0.144e3)*_t376;
  const double _t378 = (0.7e1 / 0.144e3)*_t251;
  const double _t379 = _t15*_t16;
  const double _t380 = _t254*_t379;
  const double _t381 = my_piecewise3(_t13, 0, -0.4e1 / 0.9e1*_t260 + _t380);
  const double _t382 = _t161*_t91;
  const double _t383 = my_piecewise3(_t20, 0, _t256 - 0.4e1 / 0.9e1*_t382);
  const double _t384 = _t381 + _t383;
  const double _t385 = -_t384;
  const double _t386 = _t264*_t385;
  const double _t387 = (0.1e1 / 0.48e2)*_t386;
  const double _t388 = _t168*_t270;
  const double _t392 = -0.2e1*_t381 - 0.2e1*_t383;
  const double _t393 = (0.3e1 / 0.2e1)*_t381 + (0.3e1 / 0.2e1)*_t383;
  const double _t394 = -_t393;
  const double _t396 = _t108*_t168;
  const double _t409 = -0.5e1 / 0.2e1*_t160 - 0.5e1 / 0.2e1*_t162;
  const double _t410 = _t302*_t409;
  const double _t414 = _t101*_t308;
  const double _t431 = my_piecewise3(_t66, -_t148*_t150 - _t148*_t187 - _t230 + 0.6e1*_t351*_t68, 0);
  const double _t432 = _t151*_t344;
  const double _t433 = _t188*_t432;
  const double _t434 = (0.5e1 / 0.576e3)*_t143*_t151*_t152*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.576e3)*_t143*_t152*_t188*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.384e3)*_t151*_t188*_t344*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t189*_t431 - _t342 - _t349*_t433;
  const double _t447 = _t230 + _t231;
  const double _t454 = (0.7e1 / 0.72e2)*_t376;
  const double _t455 = my_piecewise3(_t13, 0, _t380);
  const double _t456 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t457 = my_piecewise3(_t20, 0, (0.10e2 / 0.9e1)*_t16*_t21*_t253 - _t259*_t456 - 0.8e1 / 0.9e1*_t382);
  const double _t458 = _t455 + _t457;
  const double _t459 = -_t458;
  const double _t460 = _t264*_t459;
  const double _t461 = (0.1e1 / 0.48e2)*_t460;
  const double _t462 = _t168*_t269;
  const double _t463 = _t164*_t462;
  const double _t464 = -0.2e1*_t455 - 0.2e1*_t457;
  const double _t466 = (0.3e1 / 0.2e1)*_t455 + (0.3e1 / 0.2e1)*_t457;
  const double _t467 = -_t466;
  const double _t469 = 0.2e1*_t396;
  const double _t474 = _t165*_t308;
  const double _t487 = (_t190 * _t190);
  const double _t489 = -0.5e1 / 0.288e3*_t143*_t152*_t188*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega;
  const double _t490 = (_t188 * _t188);
  const double _t491 = _t344*_t490;
  const double _t492 = my_piecewise3(_t66, -_t187*_t350 + _t353, 0);
  const double _t493 = -_t189*_t492 - _t342 + (0.1e1 / 0.384e3)*_t344*_t490*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t349*_t491 - _t489;
  const double _t503 = _t23*_t77;
  const double _t505 = _t194*_t198;
  const double _t506 = _t193*_t505;
  const double _t508 = -0.5e1 / 0.192e3*_t143*_t194*_t61*_t62*_t63*_t71*params->alpha;
  const double _t509 = _t151*_t59;
  const double _t510 = _t194*_t72;
  const double _t511 = _t152*params->omega;
  const double _t512 = _t510*_t511;
  const double _t513 = _t509*_t512;
  const double _t514 = -_t508 - 0.1e1 / 0.256e3*_t513;
  const double _t552 = -0.5e1 / 0.96e2*_t143*_t194*_t61*_t62*_t63*_t71*params->alpha;
  const double _t553 = -0.1e1 / 0.128e3*_t513 - _t552;
  const double _t559 = _t214*_t505;
  const double _t569 = _t188*_t59;
  const double _t570 = _t512*_t569;
  const double _t571 = -_t508 - 0.1e1 / 0.256e3*_t570;
  const double _t596 = -_t552 - 0.1e1 / 0.128e3*_t570;
  const double _t605 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t316*pow(_t69, params->omega)*((params->alpha) * (params->alpha))/_t63;
  const double _t609 = (0.1e1 / 0.256e3)*_t59;
  const double _t610 = (0.1e1 / (_t194));
  const double _t622 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t624 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t629 = pow(M_PI, 0.6e1);
  const double _t641 = _t35*_t45;
  const double _t656 = (0.1e1 / 0.32e2)*_t59;
  const double _t657 = _t505*_t656;
  const double _t669 = _t6*_t83;
  const double _t672 = 0.6e1*_t154;
  const double _t688 = _t250*_t9;
  const double _t689 = _t263*_t688;
  const double _t690 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t691 = _t255*_t690;
  const double _t692 = -_t691;
  const double _t693 = my_piecewise3(_t20, 0, _t692);
  const double _t694 = (0.8e1 / 0.27e2)*_t18;
  const double _t695 = _t258*_t91;
  const double _t696 = _t16*_t253;
  const double _t697 = _t696*_t95;
  const double _t698 = _t379*_t690;
  const double _t699 = -_t698;
  const double _t700 = my_piecewise3(_t13, 0, _t694/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t695 + (0.20e2 / 0.9e1)*_t697 + _t699);
  const double _t701 = _t264*_t267;
  const double _t702 = _t9*_t99;
  const double _t703 = _t143*_t249;
  const double _t704 = _t702*_t703;
  const double _t705 = _t268*_t59;
  const double _t706 = _t702*_t705;
  const double _t707 = _t107*_t706;
  const double _t708 = _t107*_t269;
  const double _t709 = (0.1e1 / 0.24e2)*_t9;
  const double _t710 = _t267*_t270;
  const double _t711 = _t10*_t100*_t25;
  const double _t712 = _t267*_t711*_t99;
  const double _t720 = _t29*_t45;
  const double _t729 = (0.3e1 / 0.2e1)*_t693 + (0.3e1 / 0.2e1)*_t700;
  const double _t732 = _t288*_t290;
  const double _t733 = _t107*_t108;
  const double _t738 = 0.6e1*_t147;
  const double _t739 = _t352*_t7;
  const double _t740 = (0.4e1 / 0.9e1)*_t10*_t5;
  const double _t741 = _t228*_t5;
  const double _t755 = _t35*_t414;
  const double _t761 = -_t67*_t7;
  const double _t764 = pow(_t22, -0.7e1);
  const double _t770 = (0.455e3 / 0.648e3)*_t26*_t340*_t9;
  const double _t784 = -0.65e2 / 0.162e3*_t60*_t61*_t62*_t63*_t71*params->alpha/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t785 = _t153*params->omega;
  const double _t786 = _t341*_t785;
  const double _t787 = _t143*_t73;
  const double _t788 = (0.5e1 / 0.192e3)*_t787;
  const double _t789 = _t346*params->omega;
  const double _t790 = (0.1e1 / (_t69 * _t69 * _t69));
  const double _t791 = (_t151 * _t151 * _t151);
  const double _t792 = _t790*_t791;
  const double _t793 = _t75*params->omega;
  const double _t794 = (0.1e1 / 0.1536e4)*_t74*((params->omega) * (params->omega) * (params->omega));
  const double _t795 = 0.24e2*_t68/pow(_t1, 0.5e1);
  const double _t796 = 0.12e2*_t147 + _t795;
  const double _t797 = (0.1e1 / 0.256e3)*_t348;
  const double _t798 = (0.65e2 / 0.432e3)*_t341;
  const double _t799 = (0.1e1 / 0.384e3)*_t348;
  const double _t809 = 0.3e1*_t355;
  const double _t824 = (0.7e1 / 0.72e2)*_t385*_t688;
  const double _t825 = my_piecewise3(_t20, 0, (0.20e2 / 0.27e2)*_t16*_t161*_t253 - _t691);
  const double _t826 = my_piecewise3(_t13, 0, (0.4e1 / 0.27e2)*_t695 + (0.40e2 / 0.27e2)*_t697 + _t699);
  const double _t827 = _t164*_t9;
  const double _t828 = _t703*_t827;
  const double _t829 = (0.7e1 / 0.72e2)*_t168*_t706;
  const double _t830 = _t107*_t165;
  const double _t839 = (0.3e1 / 0.2e1)*_t825 + (0.3e1 / 0.2e1)*_t826;
  const double _t840 = 0.2e1*_t394;
  const double _t841 = _t165*_t288;
  const double _t843 = 0.2e1*_t107;
  const double _t863 = -0.3e1*_t160 - 0.3e1*_t162;
  const double _t875 = _t350 - _t795;
  const double _t876 = (0.5e1 / 0.576e3)*_t787;
  const double _t877 = _t188*_t511;
  const double _t878 = _t341*_t877;
  const double _t879 = _t790*_t793;
  const double _t880 = _t188*_t345;
  const double _t881 = _t188*_t344;
  const double _t882 = -0.5e1 / 0.576e3*_t143*_t151*_t188*_t344*_t347*_t60*_t61*_t62*_t63*_t71*params->alpha - 0.5e1 / 0.288e3*_t143*_t152*_t431*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.288e3)*_t433*_t787*params->omega + _t784;
  const double _t885 = _t145*_t197*_t60*_t63*pow(_t69, _t70 - 0.1e1);
  const double _t886 = (0.1e1 / 0.2e1)*_t160 + (0.1e1 / 0.2e1)*_t162;
  const double _t903 = _t350*_t7;
  const double _t916 = _t459*_t688;
  const double _t917 = my_piecewise3(_t13, 0, (0.20e2 / 0.27e2)*_t16*_t253*_t95 - _t698);
  const double _t918 = _t456*_t91;
  const double _t919 = _t161*_t696;
  const double _t920 = my_piecewise3(_t20, 0, _t692 + (0.4e1 / 0.27e2)*_t918 + (0.40e2 / 0.27e2)*_t919);
  const double _t921 = _t168*_t705*_t827;
  const double _t924 = -0.5e1 / 0.2e1*_t455 - 0.5e1 / 0.2e1*_t457;
  const double _t935 = (0.3e1 / 0.2e1)*_t917 + (0.3e1 / 0.2e1)*_t920;
  const double _t945 = _t491*params->omega;
  const double _t946 = _t151*_t490;
  const double _t950 = _t163*_t886;
  const double _t966 = my_piecewise3(_t13, 0, _t699);
  const double _t967 = my_piecewise3(_t20, 0, _t692 + _t694/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t918 + (0.20e2 / 0.9e1)*_t919);
  const double _t968 = _t164*_t267;
  const double _t969 = _t165*_t168;
  const double _t971 = (0.3e1 / 0.2e1)*_t966 + (0.3e1 / 0.2e1)*_t967;
  const double _t978 = (_t188 * _t188 * _t188);
  const double _t979 = _t790*_t978;
  const double _t982 = 0.3e1*_t493;
  const double _t989 = 0.6e1*_t190;
  const double _t992 = _t22*_t77;
  const double _t995 = _t340*_t510;
  const double _t996 = (0.65e2 / 0.576e3)*_t995;
  const double _t997 = -0.5e1 / 0.192e3*_t143*_t151*_t152*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega;
  const double _t998 = _t346*_t347;
  const double _t999 = (0.1e1 / 0.512e3)*_t510*_t59;
  const double _t1000 = _t354*_t512;
  const double _t1016 = -_t252;
  const double _t1038 = -0.5e1 / 0.48e2*_t143*_t194*_t61*_t62*_t63*_t71*params->alpha;
  const double _t1039 = (0.65e2 / 0.288e3)*_t995;
  const double _t1040 = _t510*_t609;
  const double _t1053 = _t431*_t512;
  const double _t1054 = _t347*_t432*_t510*_t569;
  const double _t1071 = -0.5e1 / 0.192e3*_t143*_t152*_t188*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega;
  const double _t1075 = -_t454;
  const double _t1081 = _t347*_t491;
  const double _t1082 = _t492*_t512;
  const double _t1125 = (0.1e1 / 0.192e3)*_t641;
  const double _t1133 = -0.5e1 / 0.384e3*_t143*_t61*_t610*_t62*_t63*_t71*params->alpha;
  const double _t1134 = _t511*_t610*_t72;
  const double _t1135 = _t1134*_t509;
  const double _t1143 = _t605*_t9;
  const double _t1144 = (0.3e1 / 0.16384e5)*_t1143;
  const double _t1145 = _t198*_t610;
  const double _t1146 = _t1145*_t609;
  const double _t1163 = -0.5e1 / 0.192e3*_t143*_t61*_t610*_t62*_t63*_t71*params->alpha;
  const double _t1166 = (0.3e1 / 0.8192e4)*_t1143;
  const double _t1168 = _t1145*_t193;
  const double _t1173 = (0.3e1 / 0.4096e4)*_t1143;
  const double _t1174 = _t1145*_t214;
  const double _t1175 = -0.5e1 / 0.96e2*_t143*_t61*_t610*_t62*_t63*_t71*params->alpha;
  const double _t1197 = _t1134*_t569;
  const double _t1214 = _t1145*_t59;
  const double _t1215 = _t505*_t59;
  const double _t1222 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t1224 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t33 = _hc1[0]*_t31*_t32;
  const double _t34 = _t29*_t33;
  const double _t41 = xc_expm1(-_hc0[0]*_t40);
  const double _t42 = (0.1e1 / (_t41));
  const double _t46 = _t42*_t45;
  const double _t47 = _t35*_t46;
  const double _t48 = (0.1e1 / 0.768e3)*_t47;
  const double _t49 = _t34*_t48;
  const double _t50 = _t28*_t9 + _t49;
  const double _t51 = _hc1[0]*_t39;
  const double _t52 = _t42*_t50;
  const double _t53 = _t51*_t52 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t51*_t54;
  const double _t56 = _t50*_t55;
  const double _t57 = xc_log1p(_t56);
  const double _t80 = _t57*_t79;
  const double _t81 = _hc0[0] + _t80;
  const double _t82 = _hc0[4]*_t5;
  const double _t85 = -_t82*_t84;
  const double _t89 = _hc0[1]*_t88;
  const double _t90 = _t85 + _t89;
  const double _t103 = _t102*_t34;
  const double _t104 = (0.1e1 / (_t41 * _t41));
  const double _t105 = _t41 + 0.1e1;
  const double _t109 = _hc0[0]*_t108;
  const double _t110 = _t107*_t109;
  const double _t111 = -_t110 - _t40*_t90;
  const double _t112 = _t105*_t111;
  const double _t113 = _t104*_t112;
  const double _t114 = _t113*_t45;
  const double _t115 = _t103*_t114;
  const double _t119 = _t118*_t33;
  const double _t120 = _t119*_t46;
  const double _t121 = (0.7e1 / 0.1152e4)*_t120;
  const double _t122 = _t121*_t29;
  const double _t123 = _t117*_t9 + _t122;
  const double _t124 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t101*_t29*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.48e2)*_t10*_t24*_t3*_t37*_t9*_t99 - _t115 - _t123;
  const double _t125 = _t124*_t55;
  const double _t126 = (0.1e1 / (_t53 * _t53));
  const double _t127 = _t126*_t51;
  const double _t128 = _t50*_t51;
  const double _t129 = _t113*_t128;
  const double _t130 = _t42*_t51;
  const double _t131 = _t124*_t130;
  const double _t132 = _t129 - _t131;
  const double _t133 = _t132*_t50;
  const double _t134 = _t127*_t133;
  const double _t135 = _t125 + _t134;
  const double _t136 = _t56 + 0.1e1;
  const double _t137 = (0.1e1 / (_t136));
  const double _t138 = _t137*_t79;
  const double _t139 = _t135*_t138;
  const double _t141 = _t106*_t57;
  const double _t142 = _t140*_t141;
  const double _t155 = _t154*_t80;
  const double _t156 = _t139 + _t142 + _t155;
  const double _t158 = _hc0[1]*_t157;
  const double _t159 = _t158 + _t85;
  const double _t166 = _t159*_t40;
  const double _t169 = _t109*_t168;
  const double _t170 = -_t166 - _t169;
  const double _t171 = _t104*_t105;
  const double _t172 = _t171*_t45;
  const double _t173 = _t170*_t172;
  const double _t174 = _t103*_t173;
  const double _t175 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t165*_t29*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.48e2)*_t10*_t164*_t24*_t3*_t37*_t9 - _t123 - _t174;
  const double _t176 = _t175*_t55;
  const double _t177 = _t128*_t170;
  const double _t178 = _t171*_t177;
  const double _t179 = _t130*_t175;
  const double _t180 = _t178 - _t179;
  const double _t181 = _t127*_t50;
  const double _t182 = _t180*_t181;
  const double _t183 = _t176 + _t182;
  const double _t184 = _t138*_t183;
  const double _t185 = _t140*_t57;
  const double _t186 = _t167*_t185;
  const double _t191 = _t190*_t80;
  const double _t192 = _t184 + _t186 + _t191;
  const double _t196 = _t195*_t57;
  const double _t199 = _t196*_t198;
  const double _t200 = _t194*_t199;
  const double _t201 = _t193*_t200;
  const double _t203 = _t33*_t48;
  const double _t204 = _t202*_t203 + _t28;
  const double _t205 = -_hc1[0]*_t204*_t31*_t38*_t54;
  const double _t206 = _t126*_t204;
  const double _t207 = ((_hc1[0]) * (_hc1[0]))/(_t30 * _t30);
  const double _t208 = (M_PI * M_PI * M_PI * M_PI)*_t207;
  const double _t209 = _t208*_t52;
  const double _t210 = _t206*_t209;
  const double _t211 = _t205 + _t210;
  const double _t212 = -_t211;
  const double _t213 = _t1*(_t137*_t212*_t30*_t36*_t58*_t76 - _t201);
  const double _t215 = _t200*_t214;
  const double _t217 = _t203*_t216 + (0.1e1 / 0.24e2)*_t27;
  const double _t218 = -_hc1[0]*_t217*_t31*_t38*_t54;
  const double _t219 = _t126*_t217;
  const double _t220 = _t209*_t219;
  const double _t221 = _t218 + _t220;
  const double _t222 = -_t221;
  const double _t224 = -_t223*_t82;
  const double _t225 = 0.2e1*_t142;
  const double _t226 = 0.2e1*_t155;
  const double _t227 = 0.2e1*_t139;
  const double _t229 = _t228*_t82;
  const double _t233 = _hc0[1]*_t232;
  const double _t235 = -_hc0[5]*_t234;
  const double _t236 = _hc0[2]*_t88 + _t235;
  const double _t237 = _t236*_t88;
  const double _t238 = -_hc0[7]*_t234;
  const double _t239 = _hc0[5]*_t88 + _t238;
  const double _t240 = _t233 - _t234*_t239 + _t237;
  const double _t241 = _t229 + _t240;
  const double _t242 = _t127*_t132;
  const double _t243 = 0.2e1*_t242;
  const double _t244 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t245 = 0.2e1*_t129;
  const double _t246 = -0.2e1*_t131 + _t245;
  const double _t247 = _t244*_t246;
  const double _t248 = _t133*_t51;
  const double _t272 = (0.7e1 / 0.576e3)*_t119;
  const double _t273 = _t42*_t44;
  const double _t274 = _t100*_t273;
  const double _t275 = _t101*_t274;
  const double _t276 = _t275*_t29;
  const double _t278 = _t103*_t274;
  const double _t279 = (_t111 * _t111);
  const double _t280 = _t103*_t172;
  const double _t281 = _t279*_t280;
  const double _t284 = _t109*_t283;
  const double _t285 = _t108*_t90;
  const double _t286 = _t107*_t285;
  const double _t287 = _t241*_t40;
  const double _t289 = _hc0[0]*_t288;
  const double _t291 = _t289*_t290;
  const double _t292 = -_t284 - 0.2e1*_t286 - _t287 - _t291;
  const double _t293 = (_t105 * _t105);
  const double _t294 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t295 = _t293*_t294;
  const double _t296 = _t279*_t295;
  const double _t299 = _t298*_t34;
  const double _t300 = _t296*_t299;
  const double _t301 = _t103*_t273;
  const double _t306 = _t114*_t29;
  const double _t307 = _t272*_t306;
  const double _t309 = _t113*_t308;
  const double _t310 = _t297*_t34;
  const double _t311 = _t101*_t310;
  const double _t312 = _t309*_t311;
  const double _t315 = _t34*_t46;
  const double _t318 = _t314*_t9 + _t315*_t317;
  const double _t319 = -_t252*_t9 + _t266*_t9 + _t267*_t271 - _t272*_t276 + _t277*_t278 - _t280*_t292 - _t281 + _t300 + _t301*_t305 + _t307 - _t312 + _t318;
  const double _t320 = _t27*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t49;
  const double _t321 = _t171*_t51;
  const double _t322 = _t320*_t321;
  const double _t323 = _t279*_t322;
  const double _t324 = 0.2e1*_t295;
  const double _t325 = _t320*_t51;
  const double _t326 = _t279*_t325;
  const double _t327 = _t324*_t326;
  const double _t328 = _t128*_t171;
  const double _t329 = _t292*_t328;
  const double _t330 = _t113*_t51;
  const double _t331 = _t124*_t330;
  const double _t332 = 0.2e1*_t331;
  const double _t333 = _t130*_t319;
  const double _t334 = _t323 - _t327 + _t329 + _t332 - _t333;
  const double _t335 = _t124*_t243 + _t181*_t334 + _t247*_t248 + _t319*_t55;
  const double _t336 = _t138*_t335;
  const double _t337 = _t185*_t282;
  const double _t339 = _t338*_t80;
  const double _t356 = _t355*_t80;
  const double _t357 = -_t135;
  const double _t358 = (0.1e1 / (_t136 * _t136));
  const double _t359 = _t358*_t79;
  const double _t360 = _t135*_t359;
  const double _t361 = _t357*_t360;
  const double _t363 = _t141*_t362;
  const double _t364 = _t363*_t98;
  const double _t365 = _t137*_t140;
  const double _t366 = _t106*_t365;
  const double _t367 = _t135*_t366;
  const double _t368 = 0.2e1*_t367;
  const double _t369 = _t154*_t227;
  const double _t370 = _t154*_t225;
  const double _t371 = _t336 + _t337 + _t339 + _t356 + _t361 + _t364 + _t368 + _t369 + _t370;
  const double _t372 = _t127*_t180;
  const double _t373 = 0.2e1*_t178;
  const double _t374 = -0.2e1*_t179 + _t373;
  const double _t375 = _t244*_t374;
  const double _t389 = (0.7e1 / 0.1152e4)*_t119;
  const double _t390 = _t165*_t274;
  const double _t391 = _t29*_t390;
  const double _t395 = _t109*_t394;
  const double _t397 = _t396*_t90;
  const double _t398 = _t108*_t159;
  const double _t399 = _t107*_t398;
  const double _t400 = _hc0[2]*_t157 + _t235;
  const double _t401 = _t400*_t88;
  const double _t402 = _hc0[5]*_t157 + _t238;
  const double _t403 = _t229 - _t234*_t402;
  const double _t404 = _hc0[1]*_t231 + _t401 + _t403;
  const double _t405 = _t40*_t404;
  const double _t406 = _t165*_t289;
  const double _t407 = _t107*_t406;
  const double _t408 = -_t395 - _t397 - _t399 - _t405 - _t407;
  const double _t411 = _t301*_t410;
  const double _t412 = _t173*_t29;
  const double _t413 = _t103*_t165;
  const double _t415 = _t170*_t171;
  const double _t416 = _t103*_t415;
  const double _t417 = _t295*_t299;
  const double _t418 = _t111*_t417;
  const double _t419 = _t101*_t411 - _t115*_t170 + _t170*_t418 + _t267*_t388 - _t276*_t389 + _t278*_t392 - _t280*_t408 + _t306*_t389 - _t309*_t413 + _t318 - _t377*_t9 - _t378*_t9 + _t387*_t9 - _t389*_t391 + _t389*_t412 - _t414*_t416;
  const double _t420 = _t111*_t324;
  const double _t421 = _t177*_t420;
  const double _t422 = _t328*_t408;
  const double _t423 = _t170*_t321;
  const double _t424 = _t124*_t423;
  const double _t425 = _t175*_t330;
  const double _t426 = _t130*_t419;
  const double _t427 = _t129*_t170 - _t421 + _t422 + _t424 + _t425 - _t426;
  const double _t428 = _t124*_t372 + _t175*_t242 + _t181*_t427 + _t248*_t375 + _t419*_t55;
  const double _t429 = _t138*_t428;
  const double _t430 = _t185*_t393;
  const double _t435 = _t434*_t80;
  const double _t436 = _t167*_t365;
  const double _t437 = _t135*_t436;
  const double _t438 = _t183*_t366;
  const double _t439 = _t154*_t184;
  const double _t440 = -_t183;
  const double _t441 = _t360*_t440;
  const double _t442 = _t154*_t186;
  const double _t443 = _t163*_t363;
  const double _t444 = 0.2e1*_t186;
  const double _t445 = 0.2e1*_t191;
  const double _t446 = 0.2e1*_t184;
  const double _t448 = _hc0[1]*_t447;
  const double _t449 = _t157*_t400;
  const double _t450 = _t448 + _t449;
  const double _t451 = _t403 + _t450;
  const double _t452 = 0.2e1*_t372;
  const double _t453 = _t128*_t375;
  const double _t465 = (_t170 * _t170);
  const double _t468 = _t109*_t467;
  const double _t470 = _t40*_t451;
  const double _t471 = _t168*_t406;
  const double _t472 = -_t159*_t469 - _t468 - _t470 - _t471;
  const double _t473 = _t417*_t465;
  const double _t475 = _t310*_t474;
  const double _t476 = _t165*_t411 + _t267*_t463 - _t272*_t391 + _t272*_t412 + _t278*_t464 - _t280*_t465 - _t280*_t472 + _t318 - _t415*_t475 - _t454*_t9 + _t461*_t9 + _t473;
  const double _t477 = _t322*_t465;
  const double _t478 = _t324*_t325;
  const double _t479 = _t465*_t478;
  const double _t480 = _t328*_t472;
  const double _t481 = 0.2e1*_t175;
  const double _t482 = _t130*_t476;
  const double _t483 = _t423*_t481 + _t477 - _t479 + _t480 - _t482;
  const double _t484 = _t175*_t452 + _t180*_t453 + _t181*_t483 + _t476*_t55;
  const double _t485 = _t138*_t484;
  const double _t486 = _t185*_t466;
  const double _t488 = _t487*_t80;
  const double _t494 = _t493*_t80;
  const double _t495 = _t183*_t359;
  const double _t496 = _t440*_t495;
  const double _t497 = _t362*_t57;
  const double _t498 = _t163*_t497;
  const double _t499 = _t167*_t498;
  const double _t500 = 0.2e1*_t436;
  const double _t501 = _t183*_t500;
  const double _t502 = _t190*_t444 + _t190*_t446 + _t485 + _t486 + _t488 + _t494 + _t496 + _t499 + _t501;
  const double _t504 = _t141*_t503;
  const double _t507 = _t504*_t506;
  const double _t515 = _t514*_t80;
  const double _t516 = _t154*_t201;
  const double _t517 = _t212*_t366;
  const double _t518 = _t138*_t212;
  const double _t519 = _t154*_t518;
  const double _t520 = _t137*_t195;
  const double _t521 = _t135*_t520;
  const double _t522 = _t506*_t521;
  const double _t523 = _t211*_t360;
  const double _t524 = _t202*_t33;
  const double _t525 = _t102*_t114;
  const double _t526 = _t524*_t525;
  const double _t527 = _t117 + _t121*_t202;
  const double _t528 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t101*_t202*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.48e2)*_t10*_t24*_t3*_t37*_t99 - _t526 - _t527;
  const double _t529 = _t208*_t42;
  const double _t530 = _t124*_t529;
  const double _t531 = _t204*_t330;
  const double _t532 = _t130*_t528;
  const double _t533 = _t531 - _t532;
  const double _t534 = 0.2e1*_t209;
  const double _t535 = _t132*_t244;
  const double _t536 = _t204*_t535;
  const double _t537 = _t181*_t533 + _t204*_t242 - _t206*_t530 + _t528*_t55 - _t534*_t536;
  const double _t538 = _t138*_t537;
  const double _t539 = -_t507 + _t515 - _t516 + _t517 + _t519 - _t522 + _t523 + _t538;
  const double _t540 = -_t201 + _t518;
  const double _t541 = _t1*_t539 + _t540;
  const double _t542 = _t216*_t33;
  const double _t543 = _t525*_t542;
  const double _t544 = (0.7e1 / 0.72e2)*_t116 + _t121*_t216;
  const double _t545 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t101*_t216*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.24e2)*_t10*_t24*_t3*_t37*_t99 - _t543 - _t544;
  const double _t546 = _t217*_t330;
  const double _t547 = _t130*_t545;
  const double _t548 = _t546 - _t547;
  const double _t549 = _t217*_t534;
  const double _t550 = _t181*_t548 + _t217*_t242 - _t219*_t530 - _t535*_t549 + _t545*_t55;
  const double _t551 = _t138*_t550;
  const double _t554 = _t553*_t80;
  const double _t555 = _t222*_t366;
  const double _t556 = _t138*_t222;
  const double _t557 = _t154*_t556;
  const double _t558 = _t221*_t360;
  const double _t560 = _t521*_t559;
  const double _t561 = _t504*_t559;
  const double _t562 = _t154*_t215;
  const double _t563 = -_t560 - _t561 - _t562;
  const double _t564 = _t551 + _t554 + _t555 + _t557 + _t558 + _t563;
  const double _t565 = -_t215 + _t556;
  const double _t566 = _t167*_t57;
  const double _t567 = _t503*_t566;
  const double _t568 = _t506*_t567;
  const double _t572 = _t571*_t80;
  const double _t573 = _t212*_t436;
  const double _t574 = _t190*_t518;
  const double _t575 = _t183*_t520;
  const double _t576 = _t506*_t575;
  const double _t577 = _t211*_t495;
  const double _t578 = _t102*_t173;
  const double _t579 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t165*_t202*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.48e2)*_t10*_t164*_t24*_t3*_t37 - _t524*_t578 - _t527;
  const double _t580 = _t175*_t529;
  const double _t581 = _t204*_t423;
  const double _t582 = _t130*_t579;
  const double _t583 = _t581 - _t582;
  const double _t584 = _t180*_t244;
  const double _t585 = _t204*_t584;
  const double _t586 = _t181*_t583 + _t204*_t372 - _t206*_t580 - _t534*_t585 + _t55*_t579;
  const double _t587 = _t138*_t586;
  const double _t588 = -_t190*_t201 - _t568 + _t572 + _t573 + _t574 - _t576 + _t577 + _t587;
  const double _t589 = _t1*_t588 + _t540;
  const double _t590 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t165*_t216*_t31*_t32*_t35*_t42*_t44 + (0.1e1 / 0.24e2)*_t10*_t164*_t24*_t3*_t37 - _t542*_t578 - _t544;
  const double _t591 = _t217*_t423;
  const double _t592 = _t130*_t590;
  const double _t593 = _t591 - _t592;
  const double _t594 = _t181*_t593 + _t217*_t372 - _t219*_t580 - _t549*_t584 + _t55*_t590;
  const double _t595 = _t138*_t594;
  const double _t597 = _t596*_t80;
  const double _t598 = _t222*_t436;
  const double _t599 = _t190*_t556;
  const double _t600 = _t221*_t495;
  const double _t601 = _t559*_t575;
  const double _t602 = _t559*_t567;
  const double _t603 = -_t190*_t215 - _t601 - _t602;
  const double _t604 = _t595 + _t597 + _t598 + _t599 + _t600 + _t603;
  const double _t606 = _t196*_t605;
  const double _t607 = _t606*_t9;
  const double _t608 = (0.3e1 / 0.16384e5)*_t607;
  const double _t611 = _t199*_t610;
  const double _t612 = _t609*_t611;
  const double _t613 = _t212*_t520;
  const double _t614 = _t559*_t613;
  const double _t615 = -_t614;
  const double _t616 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t207;
  const double _t617 = (0.1e1 / 0.384e3)*_t616;
  const double _t618 = _t47*_t54;
  const double _t619 = (_t204 * _t204);
  const double _t620 = 0.2e1*_t619;
  const double _t621 = _t126*_t529;
  const double _t623 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t625 = _t104*_t623*_t624;
  const double _t626 = _t622*_t625;
  const double _t627 = _t126*_t626;
  const double _t628 = _t50*_t627;
  const double _t630 = _t244*_t625;
  const double _t631 = _t629*_t630;
  const double _t632 = _t50*_t631;
  const double _t633 = -_t298*_t628 + _t617*_t618 - _t620*_t621 + _t620*_t632;
  const double _t634 = _t138*_t633;
  const double _t635 = _t212*_t359;
  const double _t636 = _t211*_t635;
  const double _t637 = _t608 - _t612 + _t615 + _t634 + _t636;
  const double _t638 = _t1*_t637;
  const double _t639 = _t221*_t635;
  const double _t640 = _t616*_t618;
  const double _t642 = _t628*_t641;
  const double _t643 = _t206*_t529;
  const double _t644 = 0.2e1*_t643;
  const double _t645 = 0.2e1*_t217;
  const double _t646 = _t204*_t632*_t645 - _t217*_t644 + (0.1e1 / 0.192e3)*_t640 - 0.1e1 / 0.192e3*_t642;
  const double _t647 = _t138*_t646;
  const double _t648 = (0.3e1 / 0.8192e4)*_t607;
  const double _t649 = _t193*_t611;
  const double _t650 = _t222*_t520;
  const double _t651 = _t506*_t650;
  const double _t652 = _t615 + _t647 + _t648 - _t649 - _t651;
  const double _t653 = _t639 + _t652;
  const double _t654 = (0.3e1 / 0.4096e4)*_t607;
  const double _t655 = _t214*_t611;
  const double _t658 = _t650*_t657;
  const double _t659 = (_t217 * _t217);
  const double _t660 = 0.2e1*_t659;
  const double _t661 = -_t621*_t660 + _t632*_t660 + (0.1e1 / 0.96e2)*_t640 - 0.1e1 / 0.96e2*_t642;
  const double _t662 = _t138*_t661;
  const double _t663 = _t222*_t359;
  const double _t664 = _t221*_t663;
  const double _t665 = _t654 - _t655 - _t658 + _t662 + _t664;
  const double _t666 = _t211*_t663;
  const double _t667 = _t652 + _t666;
  const double _t668 = (0.2e1 / 0.3e1)*_t10*_t82;
  const double _t670 = 0.3e1*_t337;
  const double _t671 = 0.3e1*_t364;
  const double _t673 = 0.6e1*_t367;
  const double _t674 = 0.3e1*_t361;
  const double _t675 = 0.3e1*_t336;
  const double _t676 = 0.3e1*_t124;
  const double _t677 = _t132*_t51;
  const double _t678 = _t247*_t677;
  const double _t679 = (0.1e1 / (_t53 * _t53 * _t53 * _t53));
  const double _t680 = _t248*_t679;
  const double _t681 = _t246*_t680;
  const double _t682 = 0.3e1*_t319;
  const double _t683 = _t127*_t334;
  const double _t684 = 0.4e1*_t295;
  const double _t685 = _t244*_t248;
  const double _t686 = _t128*_t247;
  const double _t687 = 0.2e1*_t334;
  const double _t713 = _t274*_t29;
  const double _t714 = _t277*_t713;
  const double _t715 = (0.7e1 / 0.384e3)*_t119;
  const double _t716 = _t275*_t34;
  const double _t717 = _t316*_t716;
  const double _t718 = _t316*_t34;
  const double _t719 = _t114*_t718;
  const double _t721 = _t296*_t720;
  const double _t722 = (0.7e1 / 0.192e3)*_t119;
  const double _t723 = _t29*_t715;
  const double _t724 = _t273*_t305;
  const double _t725 = (_t111 * _t111 * _t111);
  const double _t726 = (_t105 * _t105 * _t105)/(_t41 * _t41 * _t41 * _t41);
  const double _t727 = (0.1e1 / 0.128e3)*_t34;
  const double _t728 = _t641*_t726*_t727;
  const double _t730 = _t107*_t289;
  const double _t731 = _t101*_t289;
  const double _t734 = _hc0[0]*_t39;
  const double _t735 = _t290*_t734;
  const double _t736 = (0.14e2 / 0.27e2)*_t59*_t82;
  const double _t737 = -_t736;
  const double _t742 = _hc0[7]*_t741;
  const double _t743 = -_hc0[9]*_t234;
  const double _t744 = -_hc0[8]*_t234;
  const double _t745 = _hc0[6]*_t88 + _t744;
  const double _t746 = _hc0[5]*_t741;
  const double _t747 = -_hc0[6]*_t234;
  const double _t748 = _hc0[1]*(_t738 - _t739) + 0.2e1*_t232*_t236 - _t234*(_hc0[5]*_t232 - _t234*(_hc0[8]*_t88 + _t743) + _t742 + _t745*_t88) + _t239*_t740 + _t737 + _t88*(_hc0[2]*_t232 - _t234*_t745 + _t746 + _t88*(_hc0[3]*_t88 + _t747));
  const double _t749 = _t109*_t729 - 0.3e1*_t241*_t733 - _t277*_t730 - 0.3e1*_t283*_t285 - 0.2e1*_t283*_t731 - _t304*_t735 - _t40*_t748 - 0.3e1*_t732*_t90;
  const double _t750 = _t273*_t310;
  const double _t751 = _t301*_t302;
  const double _t752 = _t101*_t751;
  const double _t753 = _t172*_t723;
  const double _t754 = _t171*_t279;
  const double _t756 = (0.1e1 / 0.256e3)*_t34;
  const double _t757 = _t755*_t756;
  const double _t758 = _t171*_t292;
  const double _t759 = _t35*_t756;
  const double _t760 = -0.2e1*_t284 - 0.4e1*_t286 - 0.2e1*_t287 - 0.2e1*_t291;
  const double _t762 = _hc0[1]*(_t761 + _t8);
  const double _t763 = -0.2e1*_t110 + _t31*_t37*_t38*(-_t224 - 0.2e1*_t762);
  const double _t765 = _t301*_t764;
  const double _t766 = _t101*_t303*_t765;
  const double _t767 = _t101*_t309;
  const double _t768 = _t29*_t722;
  const double _t769 = _t113*_t44;
  const double _t771 = (0.595e3 / 0.2592e4)*_t315/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t772 = -_t770 - _t771;
  const double _t773 = -_t115*_t292 - _t115*_t760 + _t263*_t708*_t709 + _t277*_t304*_t750 - _t277*_t309*_t759 + _t278*(-0.2e1*_t693 - 0.2e1*_t700) + _t279*_t753 - _t280*_t725 - _t280*_t749 + _t283*_t710 + _t290*_t712 + _t292*_t418 + _t292*_t753 + _t296*_t727*_t755 + _t300*_t763 - _t305*_t759*_t769 + _t417*_t725 + _t418*_t760 - 0.7e1 / 0.48e2*_t689 + _t701*(-_t693 - _t700) + (0.35e2 / 0.72e2)*_t704 - 0.7e1 / 0.48e2*_t707 - _t714*_t715 + (0.119e3 / 0.1152e4)*_t717 - 0.119e3 / 0.1152e4*_t719 - _t721*_t722 - _t723*_t724 - _t725*_t728 + _t752*(-0.5e1 / 0.2e1*_t257 - 0.5e1 / 0.2e1*_t261) - _t754*_t757 - _t757*_t758 + _t766*(-0.3e1*_t94 - 0.3e1*_t97) + _t767*_t768 + _t772;
  const double _t774 = 0.6e1*_t726;
  const double _t775 = _t325*_t774;
  const double _t776 = _t128*_t420;
  const double _t777 = -_t110 + _t31*_t37*_t38*(-_t762 - _t85);
  const double _t778 = _t116*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t122;
  const double _t779 = _t102*_t716 + (0.1e1 / 0.48e2)*_t264*_t9*_t99 - _t280*_t777 + _t778;
  const double _t780 = _t279*_t321;
  const double _t781 = _t279*_t51;
  const double _t782 = 0.6e1*_t295;
  const double _t783 = _t292*_t321;
  const double _t800 = _t141*_t78;
  const double _t801 = _t800*_t98;
  const double _t802 = _t335*_t359;
  const double _t803 = _t497*_t98;
  const double _t804 = _t282*_t365;
  const double _t805 = 0.3e1*_t135;
  const double _t806 = _t127*_t320;
  const double _t807 = _t55*_t779 + _t806*(-_t130*_t779 + _t322*_t777);
  const double _t808 = _t138*_t338;
  const double _t810 = _t135*_t357;
  const double _t811 = _t79/(_t136 * _t136 * _t136);
  const double _t812 = _t810*_t811;
  const double _t813 = _t137*_t362;
  const double _t814 = _t813*_t98;
  const double _t815 = _t106*_t814;
  const double _t816 = _t140*_t358;
  const double _t817 = _t106*_t816;
  const double _t818 = _t124*_t375;
  const double _t819 = 0.3e1*_t178 - 0.3e1*_t179;
  const double _t820 = _t124*_t127;
  const double _t821 = 0.2e1*_t820;
  const double _t822 = _t111*_t684;
  const double _t823 = 0.2e1*_t425;
  const double _t831 = _t272*_t392*_t713;
  const double _t832 = _t34*_t390;
  const double _t833 = _t317*_t34;
  const double _t834 = _t272*_t29;
  const double _t835 = _t273*_t410;
  const double _t836 = _t101*_t835;
  const double _t837 = _t834*_t836;
  const double _t838 = _t29*_t389;
  const double _t842 = _t841*_t90;
  const double _t844 = _hc0[6]*_t157 + _t744;
  const double _t845 = -_t234*(_hc0[8]*_t157 + _t743) + _t742;
  const double _t846 = _hc0[3]*_t157 + _t747;
  const double _t847 = -_t234*_t844 + _t746;
  const double _t848 = _hc0[1]*(0.2e1*_t147 - _t739) + _t231*_t236 + _t232*_t400 - _t234*(_hc0[5]*_t231 + _t844*_t88 + _t845) + _t239*_t741 + _t402*_t741 + _t737 + _t88*(_hc0[2]*_t231 + _t846*_t88 + _t847);
  const double _t849 = _t109*_t839 - _t159*_t732 - _t241*_t396 - _t283*_t398 - _t283*_t406 - _t285*_t840 - _t392*_t730 - _t394*_t731 - _t40*_t848 - 0.2e1*_t404*_t733 - _t410*_t735 - _t842*_t843;
  const double _t850 = _t172*_t408;
  const double _t851 = _t172*_t838;
  const double _t852 = _t111*_t170*_t295;
  const double _t853 = (0.7e1 / 0.288e3)*_t119*_t720*_t852;
  const double _t854 = _hc0[1]*(_t761 + _t86);
  const double _t855 = -_t169 + _t31*_t37*_t38*(-_t85 - _t854);
  const double _t856 = _t310*_t392;
  const double _t857 = _t171*_t408;
  const double _t858 = _t308*_t413;
  const double _t859 = -0.2e1*_t395 - 0.2e1*_t397 - 0.2e1*_t399 - 0.2e1*_t405 - 0.2e1*_t407;
  const double _t860 = 0.2e1*_t169;
  const double _t861 = _t31*_t37*_t38*(-_t224 - 0.2e1*_t854) - _t860;
  const double _t862 = _t170*_t417;
  const double _t864 = _t165*_t309;
  const double _t865 = _t311*_t410;
  const double _t866 = -_t115*_t859 + _t170*_t307 - _t170*_t312 - _t173*_t833 - _t174*_t292 + _t263*_t267*_t462 + _t267*_t385*_t708 - _t272*_t721 - _t277*_t308*_t416 + _t277*_t411 + _t278*(-0.2e1*_t825 - 0.2e1*_t826) - _t279*_t728*_t855 + _t279*_t851 - _t280*_t849 - _t281*_t855 + _t292*_t851 + _t292*_t862 + _t296*_t475 + _t300*_t855 + _t300*_t861 + _t301*_t304*_t392 - _t305*_t416*_t44 - _t308*_t311*_t857 - _t309*_t856 + _t317*_t832 + (0.1e1 / 0.192e3)*_t34*_t755*_t852 - _t389*_t714 + _t394*_t710 + _t414*_t415*_t834 + _t418*_t859 - 0.7e1 / 0.144e3*_t689 + _t701*(-_t825 - _t826) + (0.35e2 / 0.108e3)*_t704 - 0.7e1 / 0.144e3*_t707 + _t712*_t830 + (0.119e3 / 0.1728e4)*_t717 - 0.119e3 / 0.1728e4*_t719 - _t724*_t838 + _t752*(-0.5e1 / 0.2e1*_t381 - 0.5e1 / 0.2e1*_t383) - _t754*_t858 - _t758*_t858 + _t766*_t863 + _t767*_t834 - _t769*_t865 + _t772 - _t824 + (0.35e2 / 0.216e3)*_t828 - _t829 - _t831 + _t834*_t850 + _t834*_t864 - _t837 - _t853;
  const double _t867 = _t177*_t324;
  const double _t868 = _t103*_t390 + (0.1e1 / 0.48e2)*_t164*_t264*_t9 - _t280*_t855 + _t778;
  const double _t869 = _t324*_t781;
  const double _t870 = _t170*_t51;
  const double _t871 = _t822*_t870;
  const double _t872 = _t321*_t408;
  const double _t873 = 0.2e1*_t124;
  const double _t874 = 0.2e1*_t419;
  const double _t883 = _t55*_t868 + _t806*(-_t130*_t868 + _t322*_t855);
  const double _t884 = _t357*_t359;
  const double _t887 = _t365*_t393;
  const double _t888 = 0.2e1*_t887;
  const double _t889 = 0.2e1*_t366;
  const double _t890 = 0.2e1*_t429;
  const double _t891 = 0.2e1*_t430;
  const double _t892 = _t106*_t183;
  const double _t893 = -0.2e1*_t176 - 0.2e1*_t182;
  const double _t894 = _t167*_t816;
  const double _t895 = 0.2e1*_t437;
  const double _t896 = 0.2e1*_t438;
  const double _t897 = _t163*_t813;
  const double _t898 = _t106*_t897;
  const double _t899 = 0.2e1*_t135;
  const double _t900 = 0.2e1*_t440;
  const double _t901 = 0.2e1*_t441;
  const double _t902 = 0.2e1*_t443;
  const double _t904 = 0.2e1*_t439;
  const double _t905 = 0.2e1*_t442;
  const double _t906 = _hc0[1]*_t903 + _t190*_t225 + _t190*_t226 + _t190*_t227 + 0.2e1*_t401 + 0.2e1*_t435 + _t890 + _t891 + _t895 + _t896 + _t901 + _t902 + _t904 + _t905;
  const double _t907 = _hc0[2]*_t447 + _t157*_t846 + _t847;
  const double _t908 = _hc0[1]*_t148;
  const double _t909 = _hc0[1]*_t739;
  const double _t910 = _t375*_t677;
  const double _t911 = _t180*_t51;
  const double _t912 = _t374*_t819;
  const double _t913 = 0.4e1*_t175*_t423 - _t325*_t465*_t684 + 0.2e1*_t477 + 0.2e1*_t480 - 0.2e1*_t482;
  const double _t914 = _t127*_t427;
  const double _t915 = 0.2e1*_t453;
  const double _t922 = _t464*_t713;
  const double _t923 = _t165*_t835;
  const double _t925 = _t173*_t718;
  const double _t926 = _t295*_t465;
  const double _t927 = _t720*_t926;
  const double _t928 = _t171*_t465;
  const double _t929 = _t103*_t414;
  const double _t930 = _t308*_t415;
  const double _t931 = _t415*_t44;
  const double _t932 = _t465*_t777;
  const double _t933 = -0.2e1*_t166 - _t860;
  const double _t934 = _t171*_t472;
  const double _t936 = _t159*_t841;
  const double _t937 = _t410*_t734;
  const double _t938 = _t234*(_hc0[5]*_t447 + _t157*_t844 + _t845);
  const double _t939 = _t109*_t935 - _t168*_t842 - _t285*_t467 - _t398*_t840 - _t40*((0.4e1 / 0.9e1)*_t10*_t2*_t4*_t402 + 0.4e1*_t147*_t400*_t7 - _t736 + _t88*_t907 - _t908 - _t909 - _t938) - _t404*_t469 - _t406*_t840 - _t451*_t733 - _t464*_t730 - _t830*_t937 - _t843*_t936;
  const double _t940 = (0.7e1 / 0.576e3)*_hc1[0]*_t100*_t101*_t104*_t105*_t118*_t170*_t29*_t31*_t32*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t100*_t101*_t29*_t293*_t294*_t31*_t32*_t35*_t44*_t465 + (0.119e3 / 0.3456e4)*_hc1[0]*_t100*_t101*_t29*_t31*_t316*_t32*_t42*_t44 + (0.7e1 / 0.576e3)*_hc1[0]*_t100*_t104*_t105*_t111*_t118*_t165*_t29*_t31*_t32*_t44 + (0.7e1 / 0.576e3)*_hc1[0]*_t100*_t104*_t105*_t118*_t165*_t170*_t29*_t31*_t32*_t44 + (0.1e1 / 0.192e3)*_hc1[0]*_t100*_t111*_t165*_t170*_t29*_t293*_t294*_t31*_t32*_t35*_t44 + (0.119e3 / 0.1728e4)*_hc1[0]*_t100*_t165*_t29*_t31*_t316*_t32*_t42*_t44 + (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t29*_t31*_t32*_t35*_t42*_t44*(-0.2e1*_t917 - 0.2e1*_t920) + (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t29*_t302*_t31*_t32*_t35*_t42*_t44*_t924 + (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t29*_t31*_t32*_t35*_t409*_t42*_t44*_t764*_t863 + (0.7e1 / 0.576e3)*_hc1[0]*_t104*_t105*_t111*_t118*_t170*_t29*_t31*_t32*_t43*_t44 + (0.7e1 / 0.576e3)*_hc1[0]*_t104*_t105*_t118*_t29*_t31*_t32*_t408*_t43*_t44 + (0.7e1 / 0.1152e4)*_hc1[0]*_t104*_t105*_t118*_t29*_t31*_t32*_t43*_t44*_t465 + (0.7e1 / 0.1152e4)*_hc1[0]*_t104*_t105*_t118*_t29*_t31*_t32*_t43*_t44*_t472 + (0.1e1 / 0.384e3)*_hc1[0]*_t111*_t170*_t29*_t293*_t294*_t31*_t32*_t35*_t43*_t44*_t933 + (0.1e1 / 0.384e3)*_hc1[0]*_t111*_t29*_t293*_t294*_t31*_t32*_t35*_t43*_t44*_t472 + (0.1e1 / 0.192e3)*_hc1[0]*_t170*_t29*_t293*_t294*_t31*_t32*_t35*_t408*_t43*_t44 + (0.1e1 / 0.384e3)*_hc1[0]*_t29*_t293*_t294*_t31*_t32*_t35*_t43*_t44*_t465*_t777 + (0.1e1 / 0.384e3)*_hc1[0]*_t29*_t302*_t31*_t32*_t35*_t392*_t409*_t42*_t44 + (0.1e1 / 0.48e2)*_t10*_t100*_t165*_t168*_t24*_t3*_t9*_t99 + (0.1e1 / 0.24e2)*_t10*_t168*_t24*_t3*_t385*_t43*_t9 + (0.1e1 / 0.48e2)*_t10*_t24*_t3*_t37*_t9*(-_t917 - _t920) + (0.1e1 / 0.48e2)*_t10*_t24*_t3*_t43*_t467*_t9*_t99 - _t103*_t309*_t464 - _t114*_t833 - _t115*_t472 + (0.35e2 / 0.108e3)*_t143*_t164*_t24*_t3*_t37*_t9 + (0.35e2 / 0.216e3)*_t143*_t24*_t3*_t37*_t9*_t99 - _t170*_t310*_t864 - _t272*_t927 - _t280*_t932 - _t280*_t939 - _t299*_t408*_t415 - _t389*_t922 - _t410*_t413*_t769 - _t475*_t857 - _t728*_t932 - _t770 - _t771 - _t824 - _t829 - _t831 - _t837 - _t838*_t923 - _t853 - _t856*_t930 - _t865*_t931 - 0.7e1 / 0.144e3*_t916 - 0.7e1 / 0.144e3*_t921 - 0.119e3 / 0.1728e4*_t925 - _t928*_t929 - _t929*_t934;
  const double _t941 = _t321*_t465;
  const double _t942 = _t465*_t51;
  const double _t943 = _t324*_t942;
  const double _t944 = _t321*_t472;
  const double _t947 = _t365*_t466;
  const double _t948 = _t138*_t487;
  const double _t949 = -_t484;
  const double _t951 = _t359*_t428;
  const double _t952 = 0.2e1*_t498;
  const double _t953 = _t135*_t167;
  const double _t954 = _t440*_t811;
  const double _t955 = _t893*_t954;
  const double _t956 = _t816*_t892;
  const double _t957 = _t135*_t894;
  const double _t958 = _t402*_t740 + _t737 - _t938;
  const double _t959 = -_t402*_t669 + _t668;
  const double _t960 = _t375*_t911;
  const double _t961 = 0.3e1*_t175;
  const double _t962 = _t128*_t180;
  const double _t963 = 0.3e1*_t476;
  const double _t964 = _t127*_t175;
  const double _t965 = _t244*_t962;
  const double _t970 = (_t170 * _t170 * _t170);
  const double _t972 = _hc0[1]*(-_t738 - _t739) + _t157*_t907 + 0.2e1*_t400*_t447 + _t958;
  const double _t973 = _t109*_t971 - _t168*_t289*_t464 - 0.3e1*_t168*_t936 - 0.3e1*_t396*_t451 - 0.3e1*_t398*_t467 - _t40*_t972 - 0.2e1*_t406*_t467 - _t937*_t969;
  const double _t974 = _t474*_t759;
  const double _t975 = -0.4e1*_t159*_t396 - 0.2e1*_t468 - 0.2e1*_t470 - 0.2e1*_t471;
  const double _t976 = _t415*_t474;
  const double _t977 = _t165*_t409*_t765*_t863 - _t165*_t410*_t759*_t931 + _t165*_t751*_t924 - _t174*_t472 - _t174*_t975 + _t269*_t467*_t968 + _t278*(-0.2e1*_t966 - 0.2e1*_t967) - _t280*_t970 - _t280*_t973 + (0.119e3 / 0.1152e4)*_t316*_t832 + _t35*_t474*_t727*_t926 + _t410*_t464*_t750 + _t417*_t970 + _t459*_t462*_t709 - _t464*_t759*_t930 + _t465*_t753 + _t472*_t753 + _t472*_t862 + _t473*_t861 + _t701*(-_t966 - _t967) + _t711*_t968*_t969 - _t715*_t922 - _t722*_t927 - _t723*_t923 - _t728*_t970 + _t768*_t976 + _t772 + (0.35e2 / 0.72e2)*_t828 + _t862*_t975 - 0.7e1 / 0.48e2*_t916 - 0.7e1 / 0.48e2*_t921 - 0.119e3 / 0.1152e4*_t925 - _t928*_t974 - _t934*_t974;
  const double _t980 = _t359*_t440;
  const double _t981 = 0.3e1*_t183;
  const double _t983 = 0.3e1*_t485;
  const double _t984 = 0.3e1*_t486;
  const double _t985 = _t167*_t897;
  const double _t986 = 0.3e1*_t496;
  const double _t987 = 0.3e1*_t499;
  const double _t988 = 0.6e1*_t183*_t436;
  const double _t990 = _t503*_t57;
  const double _t991 = _t282*_t990;
  const double _t993 = _t141*_t992;
  const double _t994 = _t98*_t993;
  const double _t1001 = -_t205 - _t320*_t643;
  const double _t1002 = 0.2e1*_t517;
  const double _t1003 = _t135*_t559;
  const double _t1004 = _t137*_t503;
  const double _t1005 = _t1004*_t106;
  const double _t1006 = 0.2e1*_t523;
  const double _t1007 = _t195*_t358;
  const double _t1008 = _t1007*_t810;
  const double _t1009 = -0.2e1*_t204*_t55 + 0.2e1*_t210;
  const double _t1010 = 0.2e1*_t538;
  const double _t1011 = _t335*_t520;
  const double _t1012 = 0.4e1*_t530;
  const double _t1013 = 0.3e1*_t209*_t679;
  const double _t1014 = _t1013*_t132;
  const double _t1015 = _t1014*_t246;
  const double _t1017 = _t272*_t275;
  const double _t1018 = _t102*_t274;
  const double _t1019 = _t1018*_t277;
  const double _t1020 = _t102*_t524;
  const double _t1021 = _t1020*_t172;
  const double _t1022 = _t296*_t298;
  const double _t1023 = _t114*_t272;
  const double _t1024 = _t297*_t767;
  const double _t1025 = _t317*_t46;
  const double _t1026 = _t1025*_t524 + _t314;
  const double _t1027 = _t1016 - _t1017*_t202 + _t1019*_t524 + _t1020*_t724 - _t1021*_t279 - _t1021*_t292 + _t1022*_t524 + _t1023*_t202 - _t1024*_t524 + _t1026 + _t266 + (0.1e1 / 0.48e2)*_t271;
  const double _t1028 = 0.2e1*_t330;
  const double _t1029 = _t204*_t244;
  const double _t1030 = _t209*_t687;
  const double _t1031 = _t1*(_t1001*_t808 + _t1002*_t154 - _t1003*_t1005 + _t1006*_t154 - _t1008*_t506 + _t1009*_t812 + _t1010*_t154 - _t1011*_t506 + _t138*(-_t1012*_t536 - _t1015*_t204 + _t1027*_t55 - _t1029*_t1030 + _t181*(-_t1027*_t130 + _t1028*_t528 + _t204*_t780 + _t204*_t783 - _t204*_t869) + _t204*_t678 + _t204*_t683 + _t243*_t528 - _t319*_t643 + _t533*_t686 + _t533*_t821 + _t685*(0.2e1*_t531 - 0.2e1*_t532)) - _t154*_t560 - _t154*_t561 + _t155*_t553 - _t201*_t338 - _t201*_t355 + _t211*_t802 + _t211*_t817*_t899 + _t212*_t804 + _t212*_t815 + _t225*_t514 + _t227*_t514 + _t355*_t518 - _t360*_t537 - _t506*_t991 - _t506*_t994 + _t537*_t884 + _t537*_t889 + _t80*(-_t1000*_t609 + (0.1e1 / 0.256e3)*_t194*_t344*_t345*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t996 - _t997 - _t998*_t999)) + _t1002 + _t1006 + _t1010 + 0.2e1*_t515 + 0.2e1*_t519 + _t563;
  const double _t1032 = _t504*_t657;
  const double _t1033 = _t200*_t656;
  const double _t1034 = 0.2e1*_t555;
  const double _t1035 = _t521*_t657;
  const double _t1036 = 0.2e1*_t558;
  const double _t1037 = 0.2e1*_t551;
  const double _t1041 = _t219*_t529;
  const double _t1042 = -_t1041*_t320 - _t218;
  const double _t1043 = _t1005*_t657;
  const double _t1044 = _t221*_t817;
  const double _t1045 = -0.2e1*_t217*_t55 + 0.2e1*_t220;
  const double _t1046 = _t102*_t542;
  const double _t1047 = _t1046*_t172;
  const double _t1048 = _t1025*_t542 + (0.35e2 / 0.108e3)*_t313;
  const double _t1049 = -_t1017*_t216 + _t1019*_t542 + _t1022*_t542 + _t1023*_t216 - _t1024*_t542 + _t1046*_t724 - _t1047*_t279 - _t1047*_t292 + _t1048 - 0.7e1 / 0.36e2*_t251 + (0.1e1 / 0.24e2)*_t265 + (0.1e1 / 0.24e2)*_t271;
  const double _t1050 = _t217*_t244;
  const double _t1051 = _t393*_t990;
  const double _t1052 = _t163*_t993;
  const double _t1055 = _t1004*_t506;
  const double _t1056 = _t1007*_t440;
  const double _t1057 = _t1056*_t506;
  const double _t1058 = _t135*_t954;
  const double _t1059 = -_t586;
  const double _t1060 = _t428*_t520;
  const double _t1061 = 0.2e1*_t581 - 0.2e1*_t582;
  const double _t1062 = _t1014*_t374;
  const double _t1063 = _t202*_t389;
  const double _t1064 = _t1018*_t392;
  const double _t1065 = _t414*_t415;
  const double _t1066 = _t298*_t852;
  const double _t1067 = -_t1020*_t1065 + _t1020*_t836 - _t1020*_t850 - _t1020*_t864 + _t1026 + _t1063*_t114 + _t1063*_t173 - _t1063*_t275 - _t1063*_t390 + _t1064*_t524 + _t1066*_t524 - _t170*_t526 - _t377 - _t378 + _t387 + (0.1e1 / 0.48e2)*_t388;
  const double _t1068 = _t420*_t870;
  const double _t1069 = _t1029*_t534;
  const double _t1070 = _t1*(_t1009*_t1058 - _t1051*_t506 - _t1052*_t506 - _t1055*_t892 - _t1055*_t953 - _t1057*_t135 + _t1059*_t360 - _t1060*_t506 + _t138*(_t1061*_t685 - _t1062*_t204 + _t1067*_t55 - _t1069*_t427 + _t181*(-_t1067*_t130 - _t1068*_t204 + _t170*_t531 + _t204*_t872 + _t330*_t579 + _t423*_t528) + _t204*_t910 + _t204*_t914 + _t242*_t579 + _t372*_t528 - _t419*_t643 + _t453*_t533 - 0.2e1*_t530*_t585 + _t533*_t964 - 0.2e1*_t536*_t580 + _t583*_t820) + _t139*_t571 + _t142*_t571 - _t154*_t568 + _t154*_t573 - _t154*_t576 + _t154*_t577 + _t154*_t587 + _t155*_t571 + _t184*_t514 + _t186*_t514 - _t190*_t507 - _t190*_t516 + _t190*_t517 + _t190*_t519 - _t190*_t522 + _t190*_t523 + _t190*_t538 + _t191*_t514 - _t201*_t434 + _t211*_t951 + _t211*_t956 + _t211*_t957 + _t212*_t887 + _t212*_t898 + _t366*_t586 + _t434*_t518 + _t436*_t537 + _t537*_t980 + _t80*(-_t1053*_t609 - 0.1e1 / 0.512e3*_t1054 + (0.5e1 / 0.384e3)*_t143*_t151*_t152*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t143*_t152*_t188*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t151*_t188*_t194*_t344*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t996)) + _t539 + _t588;
  const double _t1072 = _t1004*_t559;
  const double _t1073 = -_t594;
  const double _t1074 = 0.2e1*_t591 - 0.2e1*_t592;
  const double _t1076 = _t216*_t389;
  const double _t1077 = _t1016 - _t1046*_t1065 + _t1046*_t836 - _t1046*_t850 - _t1046*_t864 + _t1048 + _t1064*_t542 + _t1066*_t542 + _t1075 + _t1076*_t114 + _t1076*_t173 - _t1076*_t275 - _t1076*_t390 - _t170*_t543 + (0.1e1 / 0.24e2)*_t386 + (0.1e1 / 0.24e2)*_t388;
  const double _t1078 = _t244*_t549;
  const double _t1079 = _t466*_t990;
  const double _t1080 = _t163*_t566*_t992;
  const double _t1083 = 0.2e1*_t573;
  const double _t1084 = _t167*_t183;
  const double _t1085 = 0.2e1*_t183;
  const double _t1086 = 0.2e1*_t577;
  const double _t1087 = _t183*_t954;
  const double _t1088 = 0.2e1*_t587;
  const double _t1089 = _t484*_t520;
  const double _t1090 = _t359*_t484;
  const double _t1091 = 0.2e1*_t964;
  const double _t1092 = 0.4e1*_t580;
  const double _t1093 = _t1013*_t180*_t374;
  const double _t1094 = _t272*_t390;
  const double _t1095 = _t1018*_t464;
  const double _t1096 = _t298*_t926;
  const double _t1097 = _t173*_t272;
  const double _t1098 = _t297*_t976;
  const double _t1099 = _t1020*_t923 - _t1021*_t465 - _t1021*_t472 + _t1026 + _t1075 - _t1094*_t202 + _t1095*_t524 + _t1096*_t524 + _t1097*_t202 - _t1098*_t524 + _t461 + (0.1e1 / 0.48e2)*_t463;
  const double _t1100 = 0.2e1*_t423;
  const double _t1101 = _t127*_t483;
  const double _t1102 = _t1*(_t1001*_t948 + _t1009*_t1087 - _t1057*_t183 + _t1059*_t495 - _t1072*_t1084 - _t1079*_t506 - _t1080*_t506 + _t1083*_t190 + _t1085*_t211*_t894 + _t1086*_t190 + _t1088*_t190 - _t1089*_t506 + _t1090*_t211 + _t138*(_t1061*_t965 - _t1069*_t483 + _t1091*_t583 - _t1092*_t585 - _t1093*_t204 + _t1099*_t55 + _t1101*_t204 + _t181*(-_t1099*_t130 + _t1100*_t579 + _t204*_t941 - _t204*_t943 + _t204*_t944) + _t204*_t960 + _t452*_t579 + _t453*_t583 - _t476*_t643) - _t190*_t601 - _t190*_t602 + _t191*_t596 - _t201*_t487 - _t201*_t493 + _t212*_t947 + _t212*_t985 + _t444*_t571 + _t446*_t571 + _t493*_t518 + _t500*_t586 + _t586*_t980 + _t80*(-_t1071 - _t1081*_t999 - _t1082*_t609 + (0.1e1 / 0.256e3)*_t194*_t344*_t490*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t996)) + _t1083 + _t1086 + _t1088 + 0.2e1*_t572 + 0.2e1*_t574 + _t603;
  const double _t1103 = _t567*_t657;
  const double _t1104 = 0.2e1*_t598;
  const double _t1105 = _t575*_t657;
  const double _t1106 = 0.2e1*_t600;
  const double _t1107 = 0.2e1*_t595;
  const double _t1108 = _t1004*_t657;
  const double _t1109 = _t221*_t894;
  const double _t1110 = _t183*_t559;
  const double _t1111 = _t1046*_t923 - _t1047*_t465 - _t1047*_t472 + _t1048 - _t1094*_t216 + _t1095*_t542 + _t1096*_t542 + _t1097*_t216 - _t1098*_t542 - 0.7e1 / 0.36e2*_t376 + (0.1e1 / 0.24e2)*_t460 + (0.1e1 / 0.24e2)*_t463;
  const double _t1112 = _t272*_t46;
  const double _t1113 = _t297*_t33;
  const double _t1114 = (0.1e1 / 0.384e3)*_hc1[0]*_t100*_t101*_t31*_t32*_t35*_t42*_t44 - _t1112 - _t1113*_t114;
  const double _t1115 = _t124*_t627;
  const double _t1116 = _t124*_t631;
  const double _t1117 = _t294*_t641;
  const double _t1118 = _t1117*_t112;
  const double _t1119 = _t126*_t47;
  const double _t1120 = _t1119*_t132;
  const double _t1121 = _t127*_t204;
  const double _t1122 = 0.2e1*_t1121;
  const double _t1123 = 0.4e1*_t529;
  const double _t1124 = _t1123*_t535;
  const double _t1126 = _t622*_t630;
  const double _t1127 = _t1126*_t133;
  const double _t1128 = 0.4e1*_t209;
  const double _t1129 = _t1029*_t1128;
  const double _t1130 = 0.6e1*_t625*_t629;
  const double _t1131 = _t1130*_t619;
  const double _t1132 = _t133*_t679;
  const double _t1136 = -_t633;
  const double _t1137 = 0.2e1*_t518;
  const double _t1138 = _t211*_t359;
  const double _t1139 = 0.2e1*_t1138;
  const double _t1140 = _t135*_t811;
  const double _t1141 = _t1140*_t211;
  const double _t1142 = _t211*_t212;
  const double _t1147 = _t520*_t559;
  const double _t1148 = _t212*_t559;
  const double _t1149 = _t1007*_t211;
  const double _t1150 = -_t1003*_t1149 - _t1005*_t1148 - _t1147*_t537 - _t154*_t614 - _t215*_t514;
  const double _t1151 = _t1*(_t1009*_t1141 + _t1136*_t360 + _t1137*_t514 + _t1139*_t537 + _t1142*_t817 + _t1144*_t504 + _t1144*_t521 - _t1146*_t504 - _t1146*_t521 + _t1150 + _t138*(_t1114*_t55 - _t1115*_t298 + _t1116*_t620 + _t1120*_t617 + _t1122*_t533 - _t1124*_t619 - _t1125*_t1127 - _t1129*_t533 + _t1131*_t1132 + _t181*(-_t1114*_t130 + _t1118*_t617) - _t528*_t644) + _t154*_t608 - _t154*_t612 + _t154*_t634 + _t154*_t636 + _t366*_t633 + _t80*(-_t1133 - 0.1e1 / 0.512e3*_t1135)) + _t637;
  const double _t1152 = (0.7e1 / 0.288e3)*_t120;
  const double _t1153 = _t33*_t35;
  const double _t1154 = _t114*_t1153;
  const double _t1155 = (0.1e1 / 0.192e3)*_hc1[0]*_t100*_t101*_t31*_t32*_t35*_t42*_t44 - _t1152 - 0.1e1 / 0.192e3*_t1154;
  const double _t1156 = _t1115*_t641;
  const double _t1157 = _t204*_t217;
  const double _t1158 = _t1157*_t631;
  const double _t1159 = (0.1e1 / 0.192e3)*_t616;
  const double _t1160 = _t127*_t217;
  const double _t1161 = _t1127*_t641;
  const double _t1162 = _t1130*_t1157;
  const double _t1164 = -_t646;
  const double _t1165 = _t221*_t359;
  const double _t1167 = _t520*_t550;
  const double _t1169 = _t222*_t506;
  const double _t1170 = _t1007*_t221;
  const double _t1171 = _t1170*_t135;
  const double _t1172 = -_t1005*_t1169 + _t1138*_t550 + _t1150 + _t1164*_t360 + _t1165*_t537 + _t1166*_t504 + _t1166*_t521 - _t1167*_t506 - _t1168*_t504 - _t1168*_t521 - _t1171*_t506 + _t138*(-_t1041*_t528 - _t1069*_t548 - _t1078*_t533 + _t1120*_t1159 + _t1121*_t548 - _t1124*_t1157 + _t1132*_t1162 + _t1155*_t55 - 0.1e1 / 0.192e3*_t1156 + _t1158*_t873 + _t1160*_t533 - 0.1e1 / 0.96e2*_t1161 + _t181*(_t1118*_t1159 - _t1155*_t130) - _t545*_t643) + _t154*_t647 + _t154*_t648 - _t154*_t649 - _t154*_t651 - _t201*_t553 + _t366*_t646 + _t514*_t556 + _t518*_t553 + _t80*(-0.1e1 / 0.256e3*_t1135 - _t1163);
  const double _t1176 = 0.2e1*_t556;
  const double _t1177 = -_t661;
  const double _t1178 = _t1140*_t221;
  const double _t1179 = 0.2e1*_t1165;
  const double _t1180 = (0.7e1 / 0.144e3)*_t120;
  const double _t1181 = (0.1e1 / 0.96e2)*_hc1[0]*_t100*_t101*_t31*_t32*_t35*_t42*_t44 - 0.1e1 / 0.96e2*_t1154 - _t1180;
  const double _t1182 = 0.2e1*_t1041;
  const double _t1183 = (0.1e1 / 0.96e2)*_t616;
  const double _t1184 = 0.2e1*_t1160;
  const double _t1185 = _t1050*_t1128;
  const double _t1186 = _t1130*_t659;
  const double _t1187 = _t211*_t222;
  const double _t1188 = (0.1e1 / 0.384e3)*_hc1[0]*_t100*_t165*_t31*_t32*_t35*_t42*_t44 - _t1112 - _t1113*_t173;
  const double _t1189 = _t175*_t627;
  const double _t1190 = _t175*_t631;
  const double _t1191 = _t105*_t1117*_t170;
  const double _t1192 = _t1119*_t180;
  const double _t1193 = _t1123*_t584;
  const double _t1194 = _t1126*_t180;
  const double _t1195 = _t50*_t679;
  const double _t1196 = _t1195*_t180;
  const double _t1198 = _t183*_t811;
  const double _t1199 = _t1198*_t211;
  const double _t1200 = -_t1072*_t167*_t212 - _t1110*_t1149 - _t1147*_t586 - _t190*_t614 - _t215*_t571;
  const double _t1201 = _t1*(_t1009*_t1199 + _t1136*_t495 + _t1137*_t571 + _t1139*_t586 + _t1142*_t894 + _t1144*_t567 + _t1144*_t575 - _t1146*_t567 - _t1146*_t575 + _t1200 + _t138*(_t1122*_t583 - _t1125*_t1194*_t50 - _t1129*_t583 + _t1131*_t1196 + _t1188*_t55 - _t1189*_t298 + _t1190*_t620 + _t1192*_t617 - _t1193*_t619 + _t181*(-_t1188*_t130 + _t1191*_t617) - _t579*_t644) + _t190*_t608 - _t190*_t612 + _t190*_t634 + _t190*_t636 + _t436*_t633 + _t80*(-_t1133 - 0.1e1 / 0.512e3*_t1197)) + _t637;
  const double _t1202 = _t1153*_t173;
  const double _t1203 = (0.1e1 / 0.192e3)*_hc1[0]*_t100*_t165*_t31*_t32*_t35*_t42*_t44 - _t1152 - 0.1e1 / 0.192e3*_t1202;
  const double _t1204 = _t1189*_t641;
  const double _t1205 = _t1194*_t50*_t641;
  const double _t1206 = _t520*_t594;
  const double _t1207 = _t167*_t222;
  const double _t1208 = _t1170*_t183;
  const double _t1209 = -_t1055*_t1207 + _t1138*_t594 + _t1164*_t495 + _t1165*_t586 + _t1166*_t567 + _t1166*_t575 - _t1168*_t567 - _t1168*_t575 + _t1200 - _t1206*_t506 - _t1208*_t506 + _t138*(-_t1041*_t579 - _t1069*_t593 - _t1078*_t583 + _t1121*_t593 - _t1157*_t1193 + _t1158*_t481 + _t1159*_t1192 + _t1160*_t583 + _t1162*_t1196 + _t1203*_t55 - 0.1e1 / 0.192e3*_t1204 - 0.1e1 / 0.96e2*_t1205 + _t181*(_t1159*_t1191 - _t1203*_t130) - _t590*_t643) + _t190*_t647 + _t190*_t648 - _t190*_t649 - _t190*_t651 - _t201*_t596 + _t436*_t646 + _t518*_t596 + _t556*_t571 + _t80*(-_t1163 - 0.1e1 / 0.256e3*_t1197);
  const double _t1210 = _t1198*_t221;
  const double _t1211 = (0.1e1 / 0.96e2)*_hc1[0]*_t100*_t165*_t31*_t32*_t35*_t42*_t44 - _t1180 - 0.1e1 / 0.96e2*_t1202;
  const double _t1212 = sqrt(0.3e1)*_t196*_t60*pow(_t69, (0.3e1 / 0.2e1)*params->omega)*((params->alpha) * (params->alpha) * (params->alpha))/pow(_t1, 0.10e2);
  const double _t1213 = _t199/_t60;
  const double _t1216 = _t1215*_t520;
  const double _t1217 = _t1007*_t1142;
  const double _t1218 = (_t204 * _t204 * _t204);
  const double _t1219 = _t626*_t641;
  const double _t1220 = _t1219*_t206;
  const double _t1221 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1223 = pow(M_PI, 0.8e1)*_t1195*_t1221*_t1222*_t294;
  const double _t1225 = _t1142*_t811;
  const double _t1226 = _t1*(_t1009*_t1225 + _t1136*_t635 + _t1139*_t633 + (0.9e1 / 0.16384e5)*_t1143*_t613 - 0.9e1 / 0.1048576e7*_t1212 + (0.1e1 / 0.512e3)*_t1213*_t59 - 0.3e1 / 0.256e3*_t1214*_t613 - 0.3e1 / 0.128e3*_t1215*_t1217 - 0.3e1 / 0.128e3*_t1216*_t633 + _t138*(0.6e1*_t104*_t1218*_t244*_t623*_t624*_t629 - 0.6e1*_t1218*_t1223 - 0.1e1 / 0.64e2*_t1220 + (0.1e1 / 0.64e2)*_t1221*_t1222*_t1224*_t204*_t244*_t294*_t35*_t43*_t44*_t50) + (0.9e1 / 0.32768e5)*_t606);
  const double _t1227 = _t1138*_t646;
  const double _t1228 = 0.6e1*_t1223;
  const double _t1229 = _t1219*_t219;
  const double _t1230 = (0.1e1 / 0.48e2)*_t1220 - 0.1e1 / 0.48e2*_t1221*_t1222*_t1224*_t204*_t244*_t294*_t35*_t43*_t44*_t50;
  const double _t1231 = _t1173*_t613 - _t1174*_t613;
  const double _t1232 = _t1144*_t650 - _t1146*_t650 - _t1147*_t633 - _t1147*_t646 - 0.9e1 / 0.524288e6*_t1212 + _t1213*_t609 - _t1217*_t559 + _t1231 + _t138*(0.6e1*_t104*_t217*_t244*_t619*_t623*_t624*_t629 + (0.1e1 / 0.192e3)*_t1221*_t1222*_t1224*_t217*_t244*_t294*_t35*_t43*_t44*_t50 - _t1228*_t217*_t619 - 0.1e1 / 0.192e3*_t1229 - _t1230) + (0.9e1 / 0.16384e5)*_t606;
  const double _t1233 = _t1164*_t635 + _t1165*_t633 + _t1227 + _t1232;
  const double _t1234 = _t1165*_t646;
  const double _t1235 = _t221*_t811;
  const double _t1236 = _t1235*_t212;
  const double _t1237 = _t1170*_t212;
  const double _t1238 = -_t1169*_t1170 + _t1173*_t650 - _t1174*_t650 - 0.9e1 / 0.262144e6*_t1212 + _t1213*_t193 + _t1231 + _t138*(0.6e1*_t104*_t204*_t244*_t623*_t624*_t629*_t659 + (0.1e1 / 0.48e2)*_t1221*_t1222*_t1224*_t217*_t244*_t294*_t35*_t43*_t44*_t50 - _t1228*_t204*_t659 - 0.1e1 / 0.48e2*_t1229 - _t1230) - _t506*_t520*_t661 - _t520*_t646*_t657 + (0.9e1 / 0.8192e4)*_t606;
  const double _t1239 = _t1007*_t1187;
  const double _t1240 = (_t217 * _t217 * _t217);
  const double _t1241 = _t1235*_t222;

  const double zk = _t81;
  const double dF_dna = _t1*(_t156 + _t90) + _t81;
  const double dF_dnb = _t1*(_t159 + _t192) + _t81;
  const double dF_dgaa = _t213;
  const double dF_dgab = _t1*(_t137*_t222*_t30*_t36*_t58*_t76 - _t215);
  const double dF_dgbb = _t213;
  const double d2F_dna2 = _t1*(_t241 + _t371) + _t224 + _t225 + _t226 + _t227 + 0.2e1*_t89;
  const double d2F_dna_dnb = _t1*(_t139*_t190 + _t142*_t190 + _t155*_t190 + _t404 + _t429 + _t430 + _t435 + _t437 + _t438 + _t439 + _t441 + _t442 + _t443) + _t156 + _t158 + _t192 + _t224 + _t89;
  const double d2F_dnb2 = _t1*(_t451 + _t502) + 0.2e1*_t158 + _t224 + _t444 + _t445 + _t446;
  const double d2F_dna_dgaa = _t541;
  const double d2F_dna_dgab = _t1*_t564 + _t565;
  const double d2F_dna_dgbb = _t541;
  const double d2F_dnb_dgaa = _t589;
  const double d2F_dnb_dgab = _t1*_t604 + _t565;
  const double d2F_dnb_dgbb = _t589;
  const double d2F_dgaa2 = _t638;
  const double d2F_dgaa_dgab = _t1*_t653;
  const double d2F_dgaa_dgbb = _t638;
  const double d2F_dgab2 = _t1*_t665;
  const double d2F_dgab_dgbb = _t1*_t667;
  const double d2F_dgbb2 = _t638;
  const double d3F_dna3 = _t1*(_t138*(_t181*(_t129*_t292 + _t129*_t760 - _t130*_t773 - _t292*_t776 + _t322*_t725 - _t327*_t763 + _t328*_t749 + _t330*_t682 - _t478*_t725 + _t676*_t783 + _t725*_t775 - _t760*_t776 + 0.3e1*_t779*_t780 - _t779*_t781*_t782) + _t242*_t682 + _t55*_t773 + _t676*_t678 + _t676*_t683 + _t681*(0.3e1*_t129 - 0.3e1*_t131) + _t685*(0.2e1*_t323 - _t326*_t684 + 0.2e1*_t329 + 0.4e1*_t331 - 0.2e1*_t333) + _t686*_t687) + _t139*_t809 + 0.3e1*_t142*_t338 + _t142*_t809 + (_t154 * _t154 * _t154)*_t80 + _t154*_t670 + _t154*_t671 + _t154*_t673 + _t154*_t674 + _t154*_t675 + _t155*_t355 + _t155*((0.5e1 / 0.144e3)*_t143*_t151*_t152*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.192e3)*_t344*_t345*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t346*_t799 - _t354*_t511*_t75 - _t798) + _t185*_t729 + _t262*_t363 + 0.2e1*_t282*_t803 - _t335*_t360 + 0.3e1*_t335*_t366 + 0.2e1*_t357*_t802 + _t357*_t805*_t817 + _t748 + _t80*((0.5e1 / 0.192e3)*_t143*_t152*_t354*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t143*_t344*_t345*_t347*_t60*_t61*_t62*_t63*_t71*params->alpha + (0.1e1 / 0.128e3)*_t151*_t344*_t354*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t189*my_piecewise3(_t66, 0.18e2*_t150*_t351 - _t796, 0) + (0.1e1 / 0.256e3)*_t347*_t59*_t60*_t61*_t62*_t63*_t71*_t790*_t791*params->alpha - _t354*_t432*_t797 - _t784 - 0.65e2 / 0.576e3*_t786 - _t788*_t789 - _t792*_t793 - _t792*_t794) + _t801*((0.1e1 / 0.2e1)*_t94 + (0.1e1 / 0.2e1)*_t97) + _t804*_t805 + _t805*_t815 + 0.3e1*_t807*_t808 + _t812*(-0.2e1*_t125 - 0.2e1*_t134)) + _t139*_t672 + _t142*_t672 + 0.3e1*_t233 + 0.3e1*_t237 - _t239*_t669 + 0.3e1*_t339 + 0.3e1*_t356 + _t668 + _t670 + _t671 + _t673 + _t674 + _t675;
  const double d3F_dna2_dnb = _t1*(_t135*_t817*_t900 + _t135*_t888 + _t138*(_t175*_t678 + _t175*_t683 + _t181*(-_t124*_t871 + _t129*_t859 - _t130*_t866 + _t170*_t332 + _t175*_t783 + _t178*_t292 - _t292*_t867 + _t319*_t423 + _t323*_t855 + _t326*_t774*_t855 - _t327*_t855 - _t327*_t861 + _t328*_t849 + _t330*_t874 - _t776*_t859 + _t780*_t868 - _t868*_t869 + _t872*_t873) + _t243*_t419 + _t319*_t372 + _t334*_t453 + _t427*_t686 + _t427*_t821 + _t55*_t866 + 0.2e1*_t677*_t818 + _t681*_t819 + _t685*(_t170*_t245 - _t177*_t822 + 0.2e1*_t422 + 0.2e1*_t424 - 0.2e1*_t426 + _t823)) + _t154*_t890 + _t154*_t891 + _t154*_t895 + _t154*_t896 + _t154*_t901 + _t154*_t902 + _t155*((0.1e1 / 0.192e3)*_t151*_t188*_t344*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t343 - _t431*_t511*_t75 - _t433*_t799 - _t489 - _t798) + _t183*_t804 + _t184*_t355 + _t185*_t839 + _t186*_t338 + _t186*_t355 + _t190*_t336 + _t190*_t337 + _t190*_t361 + _t190*_t364 + _t190*_t368 + _t190*_t369 + _t190*_t370 + _t191*_t355 + _t225*_t434 + _t227*_t434 + _t282*_t498 + _t335*_t436 + _t339*(-_t144 - _t569*_t885) - _t360*_t428 + _t363*_t384 + _t393*_t803 + _t428*_t884 + _t428*_t889 + _t440*_t802 + _t80*((0.5e1 / 0.576e3)*_t143*_t152*_t354*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.1152e4)*_t143*_t344*_t345*_t347*_t60*_t61*_t62*_t63*_t71*params->alpha + (0.1e1 / 0.192e3)*_t151*_t344*_t431*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.384e3)*_t188*_t344*_t354*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t188*_t345*_t347*_t59*_t60*_t61*_t62*_t63*_t71*_t790*params->alpha - _t189*my_piecewise3(_t66, 0.12e2*_t150*_t351 + _t187*_t352 + _t875, 0) - _t342*_t785 - _t349*_t354*_t881 - _t431*_t432*_t799 - _t789*_t876 - _t790*_t794*_t880 - 0.65e2 / 0.1728e4*_t878 - _t879*_t880 - _t882) + _t801*_t886 + _t808*_t883 + _t810*_t894 + _t812*_t893 + _t814*_t892 + _t848 + _t898*_t899) - _t223*_t402*_t5 + _t240 + _t371 + _t668 + _t906;
  const double d3F_dna_dnb2 = _t1*(_t135*_t947 + _t135*_t955 + _t138*(_t181*(_t124*_t944 + _t129*_t472 - _t130*_t940 + _t170*_t823 - _t175*_t871 - _t177*_t408*_t684 + _t328*_t939 + _t330*_t476 + _t373*_t408 - _t421*_t933 + _t423*_t874 - _t472*_t776 + _t477*_t777 - _t479*_t777 + _t481*_t872 + _t775*_t932 + _t779*_t941 - _t779*_t943) + _t242*_t476 + _t419*_t452 + _t427*_t915 + _t481*_t910 + _t481*_t914 + _t483*_t820 + _t55*_t940 + _t680*_t912 + _t685*_t913 + _t818*_t911) + _t139*_t493 + _t142*_t487 + _t142*_t493 + _t154*_t485 + _t154*_t486 + _t154*_t496 + _t154*_t499 + _t154*_t501 + _t155*_t493 + _t183*_t888 + _t185*_t935 + _t190*_t890 + _t190*_t891 + _t190*_t895 + _t190*_t896 + _t190*_t901 + _t190*_t902 + _t190*_t904 + _t190*_t905 + _t360*_t949 + _t363*_t458 + _t366*_t484 + _t393*_t952 + _t400*_t903 + _t428*_t500 + _t434*_t444 + _t434*_t445 + _t434*_t446 + _t440*_t956 + _t488*(-_t144 - _t509*_t885) + _t80*((0.5e1 / 0.576e3)*_t143*_t152*_t492*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.1152e4)*_t143*_t344*_t347*_t490*_t60*_t61*_t62*_t63*_t71*params->alpha + (0.1e1 / 0.384e3)*_t151*_t344*_t492*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t151*_t347*_t490*_t59*_t60*_t61*_t62*_t63*_t71*_t790*params->alpha + (0.1e1 / 0.192e3)*_t188*_t344*_t431*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t189*my_piecewise3(_t66, _t150*_t352 + 0.12e2*_t187*_t351 + _t875, 0) - _t342*_t877 - _t349*_t432*_t492 - _t431*_t799*_t881 - 0.65e2 / 0.1728e4*_t786 - _t790*_t794*_t946 - _t876*_t945 - _t879*_t946 - _t882) + _t800*_t950 + _t807*_t948 + _t88*_t907 + 0.2e1*_t892*_t897 + _t897*_t953 + _t900*_t951 + _t900*_t957 - _t908 - _t909 + _t958) + _t450 + _t502 + _t906 + _t959;
  const double d3F_dnb3 = _t1*(_t138*(_t181*(-_t130*_t977 + _t178*_t472 + _t178*_t975 + _t322*_t970 + _t328*_t973 + _t423*_t963 - _t472*_t867 - _t478*_t970 - _t479*_t861 + _t775*_t970 - _t782*_t868*_t942 - _t867*_t975 + 0.3e1*_t868*_t941 + _t944*_t961) + _t372*_t963 + _t483*_t915 + 0.3e1*_t483*_t964 + _t55*_t977 + _t679*_t912*_t962 + _t913*_t965 + _t960*_t961) + _t167*_t458*_t497 + _t183*_t955 + _t184*_t982 + _t185*_t971 + 0.3e1*_t186*_t487 + _t186*_t982 + (_t190 * _t190 * _t190)*_t80 + _t190*_t983 + _t190*_t984 + _t190*_t986 + _t190*_t987 + _t190*_t988 + _t191*_t493 + _t191*((0.5e1 / 0.144e3)*_t143*_t152*_t188*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.192e3)*_t344*_t490*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t491*_t799 - _t492*_t511*_t75 - _t798) + 0.3e1*_t436*_t484 + _t440*_t894*_t981 + _t466*_t952 + 0.2e1*_t484*_t980 + _t495*_t949 + _t566*_t78*_t950 + _t80*((0.5e1 / 0.192e3)*_t143*_t152*_t492*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t143*_t344*_t347*_t490*_t60*_t61*_t62*_t63*_t71*params->alpha + (0.1e1 / 0.128e3)*_t188*_t344*_t492*_t59*_t60*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t189*my_piecewise3(_t66, 0.18e2*_t187*_t351 - _t796, 0) + (0.1e1 / 0.256e3)*_t347*_t59*_t60*_t61*_t62*_t63*_t71*_t790*_t978*params->alpha - _t492*_t797*_t881 - _t784 - _t788*_t945 - _t793*_t979 - _t794*_t979 - 0.65e2 / 0.576e3*_t878) + 0.3e1*_t883*_t948 + _t947*_t981 + _t972 + _t981*_t985) + _t184*_t989 + _t186*_t989 + 0.3e1*_t448 + 0.3e1*_t449 + 0.3e1*_t488 + 0.3e1*_t494 + _t959 + _t983 + _t984 + _t986 + _t987 + _t988;
  const double d3F_dna2_dgaa = _t1031;
  const double d3F_dna2_dgab = _t1*(-_t1008*_t559 - _t1011*_t559 - _t1032*_t154 + _t1034*_t154 - _t1035*_t154 + _t1036*_t154 + _t1037*_t154 + _t1042*_t808 - _t1043*_t135 + _t1044*_t899 + _t1045*_t812 + _t138*(-_t1012*_t217*_t535 - _t1015*_t217 - _t1030*_t1050 - _t1041*_t319 + _t1049*_t55 + _t181*(_t1028*_t545 - _t1049*_t130 + _t217*_t780 + _t217*_t783 - _t217*_t869) + _t217*_t678 + _t217*_t683 + _t243*_t545 + _t548*_t686 + _t548*_t821 + _t685*(0.2e1*_t546 - 0.2e1*_t547)) + _t155*(-_t1038 - 0.1e1 / 0.64e2*_t513) - _t215*_t338 - _t215*_t355 + _t221*_t802 + _t222*_t804 + _t222*_t815 + _t225*_t553 + _t227*_t553 + _t355*_t556 - _t360*_t550 + _t550*_t884 + _t550*_t889 - _t559*_t991 - _t559*_t994 + _t80*(-_t1000*_t193 - _t1039 - _t1040*_t998 + (0.5e1 / 0.96e2)*_t143*_t151*_t152*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.128e3)*_t194*_t344*_t345*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega)) - _t1032 - _t1033*_t154 + _t1034 - _t1035 + _t1036 + _t1037 + 0.2e1*_t554 + 0.2e1*_t557;
  const double d3F_dna2_dgbb = _t1031;
  const double d3F_dna_dnb_dgaa = _t1070;
  const double d3F_dna_dnb_dgab = _t1*(-_t1003*_t1056 + _t1045*_t1058 - _t1051*_t559 - _t1052*_t559 - _t1060*_t559 - _t1072*_t892 - _t1072*_t953 + _t1073*_t360 + _t138*(-_t1041*_t419 - _t1062*_t217 + _t1074*_t685 + _t1077*_t55 - _t1078*_t427 + _t181*(-_t1068*_t217 - _t1077*_t130 + _t170*_t546 + _t217*_t872 + _t330*_t590 + _t423*_t545) + _t217*_t910 + _t217*_t914 + _t242*_t590 + _t372*_t545 + _t453*_t548 - _t530*_t584*_t645 - _t535*_t580*_t645 + _t548*_t964 + _t593*_t820) + _t139*_t596 + _t142*_t596 + _t154*_t595 + _t154*_t598 + _t154*_t600 - _t154*_t601 - _t154*_t602 + _t155*_t596 + _t184*_t553 + _t186*_t553 + _t190*_t551 + _t190*_t555 + _t190*_t557 + _t190*_t558 - _t190*_t560 - _t190*_t561 - _t190*_t562 + _t191*_t553 - _t215*_t434 + _t221*_t951 + _t221*_t956 + _t221*_t957 + _t222*_t887 + _t222*_t898 + _t366*_t594 + _t434*_t556 + _t436*_t550 + _t550*_t980 + _t80*(-_t1039 - _t1053*_t193 - 0.1e1 / 0.256e3*_t1054 - _t1071 + (0.1e1 / 0.128e3)*_t151*_t188*_t194*_t344*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega - _t997)) + _t564 + _t604;
  const double d3F_dna_dnb_dgbb = _t1070;
  const double d3F_dnb2_dgaa = _t1102;
  const double d3F_dnb2_dgab = _t1*(_t1042*_t948 + _t1045*_t1087 - _t1056*_t1110 + _t1073*_t495 - _t1079*_t559 - _t1080*_t559 - _t1084*_t1108 + _t1085*_t1109 - _t1089*_t559 + _t1090*_t221 - _t1103*_t190 + _t1104*_t190 - _t1105*_t190 + _t1106*_t190 + _t1107*_t190 + _t138*(-_t1041*_t476 + _t1074*_t965 - _t1078*_t483 + _t1091*_t593 - _t1092*_t217*_t584 - _t1093*_t217 + _t1101*_t217 + _t1111*_t55 + _t181*(_t1100*_t590 - _t1111*_t130 + _t217*_t941 - _t217*_t943 + _t217*_t944) + _t217*_t960 + _t452*_t590 + _t453*_t593) + _t191*(-_t1038 - 0.1e1 / 0.64e2*_t570) - _t215*_t487 - _t215*_t493 + _t222*_t947 + _t222*_t985 + _t444*_t596 + _t446*_t596 + _t493*_t556 + _t500*_t594 + _t594*_t980 + _t80*(-_t1039 - _t1040*_t1081 - _t1082*_t193 + (0.5e1 / 0.96e2)*_t143*_t152*_t188*_t194*_t61*_t62*_t63*_t71*params->alpha*params->omega + (0.1e1 / 0.128e3)*_t194*_t344*_t490*_t59*_t61*_t62*_t63*_t71*params->alpha*params->omega)) - _t1033*_t190 - _t1103 + _t1104 - _t1105 + _t1106 + _t1107 + 0.2e1*_t597 + 0.2e1*_t599;
  const double d3F_dnb2_dgbb = _t1102;
  const double d3F_dna_dgaa2 = _t1151;
  const double d3F_dna_dgaa_dgab = _t1*(_t1044*_t212 + _t1045*_t1141 + _t1172 + _t154*_t639) + _t653;
  const double d3F_dna_dgaa_dgbb = _t1151;
  const double d3F_dna_dgab2 = _t1*(-_t1033*_t553 - _t1043*_t222 + _t1044*_t222 + _t1045*_t1178 - _t1167*_t657 - _t1171*_t657 + _t1173*_t504 + _t1173*_t521 - _t1174*_t504 - _t1174*_t521 + _t1176*_t553 + _t1177*_t360 + _t1179*_t550 + _t138*(_t1116*_t660 + _t1120*_t1183 - _t1124*_t659 + _t1132*_t1186 - 0.1e1 / 0.96e2*_t1156 - 0.1e1 / 0.48e2*_t1161 + _t1181*_t55 - _t1182*_t545 + _t1184*_t548 - _t1185*_t548 + _t181*(_t1118*_t1183 - _t1181*_t130)) + _t154*_t654 - _t154*_t655 - _t154*_t658 + _t154*_t662 + _t154*_t664 + _t366*_t661 + _t80*(-0.1e1 / 0.128e3*_t1135 - _t1175)) + _t665;
  const double d3F_dna_dgab_dgbb = _t1*(_t1009*_t1178 + _t1172 + _t1187*_t817 + _t154*_t666) + _t667;
  const double d3F_dna_dgbb2 = _t1151;
  const double d3F_dnb_dgaa2 = _t1201;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1045*_t1199 + _t1109*_t212 + _t1209 + _t190*_t639) + _t653;
  const double d3F_dnb_dgaa_dgbb = _t1201;
  const double d3F_dnb_dgab2 = _t1*(-_t1033*_t596 + _t1045*_t1210 - _t1108*_t1207 + _t1109*_t222 + _t1173*_t567 + _t1173*_t575 - _t1174*_t567 - _t1174*_t575 + _t1176*_t596 + _t1177*_t495 + _t1179*_t594 - _t1206*_t657 - _t1208*_t657 + _t138*(-_t1182*_t590 + _t1183*_t1192 + _t1184*_t593 - _t1185*_t593 + _t1186*_t1196 + _t1190*_t660 - _t1193*_t659 - 0.1e1 / 0.96e2*_t1204 - 0.1e1 / 0.48e2*_t1205 + _t1211*_t55 + _t181*(_t1183*_t1191 - _t1211*_t130)) + _t190*_t654 - _t190*_t655 - _t190*_t658 + _t190*_t662 + _t190*_t664 + _t436*_t661 + _t80*(-_t1175 - 0.1e1 / 0.128e3*_t1197)) + _t665;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1009*_t1210 + _t1187*_t894 + _t1209 + _t190*_t666) + _t667;
  const double d3F_dnb_dgbb2 = _t1201;
  const double d3F_dgaa3 = _t1226;
  const double d3F_dgaa2_dgab = _t1*(_t1045*_t1225 - _t1148*_t1170 + _t1233);
  const double d3F_dgaa2_dgbb = _t1226;
  const double d3F_dgaa_dgab2 = _t1*(_t1045*_t1236 + _t1177*_t635 + 0.2e1*_t1234 - _t1237*_t657 + _t1238);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1009*_t1236 + _t1233 - _t1237*_t506 - _t1239*_t506);
  const double d3F_dgaa_dgbb2 = _t1226;
  const double d3F_dgab3 = _t1*(_t1045*_t1241 + (0.9e1 / 0.4096e4)*_t1143*_t650 - 0.3e1 / 0.64e2*_t1170*_t1215*_t222 + _t1177*_t663 + _t1179*_t661 - 0.9e1 / 0.131072e6*_t1212 + _t1213*_t214 - 0.3e1 / 0.64e2*_t1214*_t650 - 0.3e1 / 0.64e2*_t1216*_t661 + _t138*(0.6e1*_t104*_t1240*_t244*_t623*_t624*_t629 + (0.1e1 / 0.16e2)*_t1221*_t1222*_t1224*_t217*_t244*_t294*_t35*_t43*_t44*_t50 - _t1228*_t1240 - 0.1e1 / 0.16e2*_t1229) + (0.9e1 / 0.4096e4)*_t606);
  const double d3F_dgab2_dgbb = _t1*(_t1009*_t1241 + _t1138*_t661 + _t1164*_t663 + _t1234 + _t1238 - _t1239*_t657);
  const double d3F_dgab_dgbb2 = _t1*(_t1009*_t1187*_t811 + _t1136*_t663 + 0.2e1*_t1227 + _t1232 - _t1239*_t559);
  const double d3F_dgbb3 = _t1226;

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
