/*
  Generated from python/gga_exc/gga_c_acgga.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acgga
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

static inline void bcgp_pt(const xc_func_type *p, double t, double *out) {

  const double _t1 = t + 4.5;
  const double _t2 = 1.4670000000000001*t;
  const double _t3 = _t2 + 4.5;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = sqrt(_t1*_t4);
  const double _t6 = _t5*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = (_t3 * _t3);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = -0.73350000000000004*_t1*_t9 + (0.1e1 / 0.2e1)*_t4;
  const double _t11 = _t10*_t7;
  const double _t12 = _t3*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t11*_t5;
  const double _t14 = (_t3 * _t3 * _t3);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t1*_t15;
  const double _t17 = 2.1520890000000001*_t16 - 1.4670000000000001*_t9;
  const double _t18 = _t17*_t7;
  const double _t19 = (0.1e1 / (_t1 * _t1));
  const double _t20 = _t10*_t19;
  const double _t21 = _t19*_t6;
  const double _t22 = (_t10 * _t10);
  const double _t23 = _t22*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t10*_t21;
  const double _t25 = 0.3e1*_t5;
  const double _t26 = _t25*_t3;
  const double _t27 = 0.2e1*_t12;
  const double _t28 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t29 = _t28*_t6;
  const double _t30 = _t24*_t8;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t12 + _t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t18 - _t12*_t20 + _t13*_t2 + 0.2e1*_t13*_t3 + _t21*_t23;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (_t10 * _t10 * _t10)*_t14*_t29 + _t10*_t27*_t28 + _t12*_t7*(-9.4713436889999993*_t1/(_t3 * _t3 * _t3 * _t3) + 6.4562670000000004*_t15) + 4.4009999999999998*_t13 - _t17*_t19*_t27 + _t17*_t30 + _t18*_t26 + 2.9340000000000002*_t18*_t6 + _t19*_t2*_t22*_t3*_t5 + _t19*_t23*_t25 - _t20*_t26 + _t21*_t22*(4.3041780000000003*t + 13.203000000000001) - 0.3e1*_t23*_t29 - 2.9340000000000002*_t24 + _t30*(4.3041780000000003*_t16 - 2.9340000000000002*_t9);
  out[3] = d3f_dt3;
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

  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, (POW_1_3(_t4) * POW_1_3(_t4))) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t6, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = _t3/_t9;
  const double _t11 = _t10*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (_t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / 0.32e2)*_t15;
  const double _t17 = (0.1e1 / (_t9 * _t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / 0.128e3)*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t22 = my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7));
  const double _t23 = -0.1e1 / 0.2e1*_t21 - 0.1e1 / 0.2e1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t17*_t23;
  const double _t30 = _t29*xt;
  const double _t32 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t32*xt;
  const double _t34 = _t23*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t37 = my_piecewise3(_t8, 0, -(0.2e1 / 0.9e1)/(_t7 * POW_1_3(_t7)));
  const double _t38 = -0.1e1 / 0.2e1*_t36 - 0.1e1 / 0.2e1*_t37;
  const double _t40 = (_t23 * _t23);
  const double _t41 = (xt * xt);
  const double _t42 = _t32*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = -_t21 - _t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = _t38*xt;
  const double _t48 = _t17*_t47;
  const double _t49 = _t40/pow(_t9, 0.5e1);
  const double _t50 = _t41*_t49;
  const double _t52 = (xt * xt * xt);
  const double _t53 = -_t36 - _t37;
  const double _t54 = _t23*_t42;
  const double _t56 = -0.3e1 / 0.2e1*_t21 - 0.3e1 / 0.2e1*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = (0.1e1 / 0.16e2)*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t15*xt;
  const double _t62 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (0.1e1 / 0.256e3)*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = (0.3e1 / 0.32e2)*_t62;
  const double _t69 = _t15*_t41;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = pow(rs, -0.7e1 / 0.2e1);
  const double _t73 = (0.1e1 / 0.512e3)*_t72;
#endif
  double _hc0[4];
  bcgp_pt(p, _t11*_t2, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = M_CBRT2*_hc0[2];
  const double _t14 = _t13/rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[3]*_t17;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1]*_t3;
  const double _t25 = _t15*_t24;
  const double _t26 = _t2*_t25;
  const double _t27 = _t23*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.32e2)*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _hc0[3]*_t20;
  const double _t35 = (0.1e1 / 0.16e2)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _t26*_t38;
  const double _t45 = _t24*_t44;
  const double _t46 = _t2*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t28*_t44;
  const double _t55 = _t28*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc0[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t13/(rs * rs);
  const double _t61 = (0.1e1 / 0.64e2)*_t60;
  const double _t64 = _t25*_t57;
  const double _t65 = _t23*_t64;
  const double _t66 = _t41*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc0[3]*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _t13/(rs * rs * rs);
  const double _t71 = (0.1e1 / 0.128e3)*_t70;
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t12*_t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t14*_t16;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t18*_t20;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t27*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t27 + _t28*_t30;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t29*_t35 + _t31*_t34;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t28*_t43 + _t30*_t46 + _t39*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t28*_t48 + _t29*_t46 + _t31*_t50 + _t33*_t35*_t40 + _t34*_t51 + _t39;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = (0.1e1 / 0.4e1)*_t1*_t45*_t48 + _t2*_t24*_t30*_t53 + (_t23 * _t23 * _t23)*_t31*_t52/pow(_t9, 0.6e1) + _t26*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t5, 0, (0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4))) - 0.1e1 / 0.2e1*my_piecewise3(_t8, 0, -(0.8e1 / 0.27e2)/(_t7 * _t7 * POW_1_3(_t7)))) + _t28*_t50*(-0.2e1*_t21 - 0.2e1*_t22) + _t34*_t46*_t56 + _t38*_t55 + _t50*_t51 + _t53*_t55;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t57*_t58;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t12*_t57 - _t59*_t61;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t16*_t60 - _t18*_t63*xt;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t29*_t66 - _t65*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -0.3e1 / 0.64e2*_t30*_t60 - _t54*_t67 - _t65;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t17*_t38*_t66 - _t30*_t45*_t57 - _t43*_t61 - _t47*_t64 - _t49*_t52*_t67 - _t54*_t56*_t61;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t58*_t68 + _t69*_t71;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t12*_t68 + _t18*_t41*_t73 + (0.5e1 / 0.128e3)*_t59*_t70;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[3]*_t23*_t32*_t52*_t73 + _t17*_t41*_t44*_t71 + _t23*_t25*_t68*xt + (0.3e1 / 0.128e3)*_t29*_t41*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.9e1 / 0.256e3*_t13*_t69/(rs * rs * rs * rs) - 0.1e1 / 0.1024e4*_t18*_t52/pow(rs, 0.9e1 / 0.2e1) - 0.15e2 / 0.64e2*_t58*_t72;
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
  const double d2f_dxt2 = _hc0[2]*_hc1[1] + _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3] + 0.3e1*_hc0[1]*_hc0[2]*_hc1[2] + _hc0[3]*_hc1[1];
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
  const double d3f_dz_dxt2 = _hc0[2]*_hc1[5] + _hc0[2]*_t2 + _hc0[6]*_hc1[1] + _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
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
  const double d3f_drs_dxt2 = _hc0[12]*_hc1[1] + _hc0[2]*_hc1[11] + _hc0[2]*_t14 + _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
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

  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0);
  double _hc1[4];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = _t1/_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = _t4/xc_expm1(-_hc0[0]*_t3);
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t5 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t2*xc_log1p(_t4*_t6/(_t5*_t6 + 0.1e1))/_t1;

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
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t4 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t5 = sqrt(gaa);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = pow(na, -0.7e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.12e2)*_t8;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t24 = (0.1e1 / (_t11));
  const double _t25 = _t12*_t24;
  const double _t29 = pow(na, -0.13e2 / 0.6e1);
  const double _t32 = (0.1e1 / (_t12 * _t12));
  const double _t36 = _t4/_t5;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(na), _hc0);
  double _hc1[4];
  bcgp_pt(p, _t7*_t9, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t10 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc2[0]*_t14;
  const double _t18 = _t16*_t17;
  const double _t19 = ((_hc1[0]) * (_hc1[0])) + _t10*_t18;
  const double _t20 = _t18*_t19 + 0.1e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = _t17*_t21;
  const double _t23 = _t19*_t22;
  const double _t26 = _hc0[0] + _t25*xc_log1p(_t23);
  const double _t27 = (0.1e1 / 0.6e1)*_hc0[1]/(na * POW_1_3(na));
  const double _t28 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t30 = _hc1[0]*_hc1[1];
  const double _t31 = pow(M_PI, 0.13e2 / 0.6e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_hc1[1]*_hc2[0]*_t13*_t16;
  const double _t33 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0]*_t1*_t27*_t32*(_t15 + 0.1e1)/(_t15 * _t15);
  const double _t34 = -_t10*_t33 - 0.7e1 / 0.36e2*_t29*_t30*_t7 - 0.7e1 / 0.18e2*_t29*_t31*_t6;
  const double _t35 = _t19/(_t20 * _t20);
  const double _t37 = _t3*_t30*_t36*_t9 + (0.1e1 / 0.6e1)*_t31*_t36*_t8;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_t12*_t24*_t28*(_t17*_t35*(-_t18*_t34 + _t19*_t33) + _t22*_t34) - _t2*_t27);
  const double dF_dgaa = _t25*_t28*na*(-(M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t16*_t32*_t35*_t37 + _hc2[0]*_t11*_t13*_t21*_t37);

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
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = pow(na, -0.7e1 / 0.6e1);
  const double _t9 = (0.1e1 / 0.12e2)*_t8;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t25 = (0.1e1 / (_t12));
  const double _t26 = _t13*_t25;
  const double _t28 = (0.1e1 / (na * POW_1_3(na)));
  const double _t35 = pow(na, -0.13e2 / 0.6e1);
  const double _t36 = (0.7e1 / 0.36e2)*_t35;
  const double _t45 = (0.1e1 / (_t13 * _t13));
  const double _t49 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t52 = (0.1e1 / 0.6e1)*_t28;
  const double _t63 = (0.1e1 / (_t4));
  const double _t76 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = (0.2e1 / 0.9e1)*_t76;
  const double _t78 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t79 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t80 = _t78*_t79;
  const double _t81 = (0.1e1 / 0.36e2)*_t80;
  const double _t87 = gaa/(na * na * na * na * POW_1_3(na));
  const double _t88 = (0.49e2 / 0.864e3)*_t87;
  const double _t89 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t90 = _t2*_t89;
  const double _t94 = pow(na, -0.19e2 / 0.6e1);
  const double _t100 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t102 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t113 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t114 = (0.7e1 / 0.288e3)*_t113;
  const double _t119 = _t76/gaa;
  const double _t120 = (0.1e1 / 0.96e2)*_t119;
  const double _t121 = pow(gaa, -0.3e1 / 0.2e1);
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[4];
  bcgp_pt(p, _t7*_t9, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t10 = ((_hc1[0]) * (_hc1[0]));
  const double _t11 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _hc2[0]*_t15;
  const double _t19 = _t17*_t18;
  const double _t20 = _t10 + _t11*_t19;
  const double _t21 = _t19*_t20 + 0.1e1;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t18*_t22;
  const double _t24 = _t20*_t23;
  const double _t27 = _hc0[0] + _t26*xc_log1p(_t24);
  const double _t29 = _hc0[1]*_t3;
  const double _t30 = _t28*_t29;
  const double _t31 = _t24 + 0.1e1;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _hc1[0]*_hc1[1];
  const double _t34 = _t33*_t7;
  const double _t37 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t38 = _hc1[1]*_t37;
  const double _t39 = (0.7e1 / 0.18e2)*_t38*_t4;
  const double _t40 = _hc2[0]*_t14*_t17;
  const double _t41 = pow(M_PI, 0.13e2 / 0.6e1)*_t40*_t5;
  const double _t42 = _t16 + 0.1e1;
  const double _t43 = _hc2[0]*_t11;
  const double _t44 = _t42*_t43;
  const double _t46 = (0.1e1 / (_t16 * _t16));
  const double _t47 = _t45*_t46;
  const double _t48 = _t44*_t47;
  const double _t50 = _hc0[1]*_t1*_t49;
  const double _t51 = _t48*_t50;
  const double _t53 = -_t34*_t36 - _t35*_t39*_t41 - _t51*_t52;
  const double _t54 = _hc2[0]*_t20;
  const double _t55 = _t42*_t47*_t54;
  const double _t56 = _t50*_t52;
  const double _t57 = _t19*_t53;
  const double _t58 = _t55*_t56 - _t57;
  const double _t59 = (0.1e1 / (_t21 * _t21));
  const double _t60 = _t20*_t59;
  const double _t61 = _t18*_t60;
  const double _t62 = _t23*_t53 + _t58*_t61;
  const double _t64 = _t33*_t6;
  const double _t65 = _t63*_t64;
  const double _t66 = _t38*_t41;
  const double _t67 = _t63*_t66;
  const double _t68 = _t65*_t9 + (0.1e1 / 0.6e1)*_t67*_t8;
  const double _t69 = _t45*_t68;
  const double _t70 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t17;
  const double _t71 = _t60*_t70;
  const double _t72 = -_hc2[0]*_t12*_t14*_t22*_t68 + _t69*_t71;
  const double _t73 = -_t72;
  const double _t74 = _t26*_t32;
  const double _t75 = _t73*_t74;
  const double _t82 = _hc0[2]*_t81;
  const double _t83 = _t26/(_t31 * _t31);
  const double _t84 = _t62*_t83;
  const double _t85 = _t18*_t58;
  const double _t86 = 0.2e1*_t59;
  const double _t91 = _hc1[0]*_hc1[2]*_t90;
  const double _t92 = ((_hc1[1]) * (_hc1[1]));
  const double _t93 = _t90*_t92;
  const double _t95 = _hc1[2]*_t37;
  const double _t96 = (M_PI * M_PI * M_CBRTPI)*_t40*_t89;
  const double _t97 = _t87*_t96;
  const double _t98 = _t10*_t92;
  const double _t99 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t82;
  const double _t101 = _t100*_t46;
  const double _t103 = ((_hc0[1]) * (_hc0[1]));
  const double _t104 = _t102*_t103;
  const double _t105 = (0.1e1 / 0.18e2)*_t100*_t104*(_t42 * _t42)*_t80/(_t16 * _t16 * _t16);
  const double _t106 = _hc2[0]*_t42;
  const double _t107 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.23e2 / 0.6e1)*_hc0[1]*_t106*_t47;
  const double _t108 = -_t101*_t104*_t44*_t81 + _t105*_t43 + _t107*_t39/pow(na, 0.7e1 / 0.2e1) + (0.91e2 / 0.216e3)*_t34*_t94 + (0.91e2 / 0.108e3)*_t4*_t66*_t94 + _t48*_t99 + _t51*_t77 + _t88*_t91 + _t88*_t93 + (0.49e2 / 0.432e3)*_t95*_t97 + (0.49e2 / 0.144e3)*_t97*_t98;
  const double _t109 = _t50*_t55;
  const double _t110 = _t20/(_t21 * _t21 * _t21);
  const double _t111 = _t59*_t68;
  const double _t112 = _t45*_t70;
  const double _t115 = _t113*_t96;
  const double _t116 = -0.1e1 / 0.12e2*_t107*_t38*_t63/pow(na, 0.5e1 / 0.2e1) - _t114*_t91 - _t114*_t93 - 0.7e1 / 0.144e3*_t115*_t95 - 0.7e1 / 0.48e2*_t115*_t98 - 0.7e1 / 0.72e2*_t35*_t65 - _t36*_t67;
  const double _t117 = 0.2e1*_t110;
  const double _t118 = (_t68 * _t68);
  const double _t122 = _t119*_t96;
  const double _t123 = _t120*_t91 + _t120*_t93 - 0.1e1 / 0.24e2*_t121*_t64*_t8 - _t121*_t66*_t9 + (0.1e1 / 0.48e2)*_t122*_t95 + (0.1e1 / 0.16e2)*_t122*_t98;

  const double zk = _t27;
  const double dF_dna = _t27 + na*(_t13*_t25*_t32*_t62 - 0.1e1 / 0.6e1*_t30);
  const double dF_dgaa = _t75*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t30 + 0.2e1*_t62*_t74 + na*(_t29*_t77 - _t62*_t84 + _t74*(_t108*_t23 + _t110*_t85*((0.1e1 / 0.3e1)*_t109*_t28 - 0.2e1*_t57) + _t53*_t85*_t86 + _t61*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t28*_t42*_t45*_t46*_t49*_t53 + (0.1e1 / 0.36e2)*_hc2[0]*_t100*_t102*_t103*_t20*_t42*_t46*_t78*_t79 - _t105*_t54 - _t108*_t19 - _t109*_t77 - _t55*_t99)) + _t82/(M_CBRTPI * M_CBRTPI));
  const double d2F_dna_dgaa = _t75 + na*(_t72*_t84 + _t74*(-_t111*_t112*_t53 + _t111*_t85 + _t116*_t23 - _t117*_t58*_t69*_t70 + _t61*(_t106*_t46*_t56*_t69 - _t116*_t19)));
  const double d2F_dgaa2 = _t72*_t73*_t83*na + _t74*na*(pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t101*_t117*_t118 - _t112*_t118*_t86 + _t123*_t23 - _t123*_t45*_t71);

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
  const double _t3 = _t1/_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t26 = (0.1e1 / (_t13));
  const double _t27 = _t14*_t26;
  const double _t29 = (0.1e1 / (na * POW_1_3(na)));
  const double _t36 = pow(na, -0.13e2 / 0.6e1);
  const double _t37 = (0.7e1 / 0.36e2)*_t36;
  const double _t40 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t47 = (0.1e1 / (_t14 * _t14));
  const double _t52 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t53 = _t1*_t52;
  const double _t54 = _t29*_t53;
  const double _t68 = (0.1e1 / (_t4));
  const double _t74 = (M_PI * M_PI * M_PI * M_PI);
  const double _t83 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t86 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t87 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = _t86*_t87;
  const double _t89 = (0.1e1 / 0.36e2)*_t88;
  const double _t96 = (0.49e2 / 0.864e3)*gaa;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t98 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t99 = _t2*_t98;
  const double _t106 = pow(na, -0.19e2 / 0.6e1);
  const double _t107 = (0.91e2 / 0.216e3)*_t106;
  const double _t118 = _t53*_t83;
  const double _t119 = (0.2e1 / 0.9e1)*_t118;
  const double _t122 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t126 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t129 = (0.1e1 / 0.18e2)*_t88;
  const double _t135 = pow(na, -0.7e1 / 0.2e1);
  const double _t136 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t137 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t138 = M_CBRT2;
  const double _t147 = (0.1e1 / 0.3e1)*_t54;
  const double _t162 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t163 = (0.7e1 / 0.288e3)*_t162;
  const double _t169 = pow(na, -0.5e1 / 0.2e1);
  const double _t186 = pow(M_PI, 0.6e1);
  const double _t189 = (0.1e1 / 0.96e2)*_t83;
  const double _t190 = (0.1e1 / (gaa));
  const double _t192 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t193 = (0.1e1 / (_t192));
  const double _t195 = _t190*_t83;
  const double _t202 = (0.1e1 / 0.12e2)*_t88;
  const double _t203 = (0.1e1 / (na * na * na * na));
  const double _t204 = (0.1e1 / 0.36e2)*_t203;
  const double _t206 = (0.14e2 / 0.27e2)*_t162;
  const double _t207 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t208 = _t207*_t86;
  const double _t209 = (0.1e1 / 0.9e1)*_t208;
  const double _t217 = (0.1e1 / 0.2e1)*_t54;
  const double _t221 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t222 = (0.637e3 / 0.1728e4)*_t221;
  const double _t223 = sqrt(0.3e1);
  const double _t224 = sqrt(M_PI)*_t223;
  const double _t225 = _t192/pow(na, 0.13e2 / 0.2e1);
  const double _t226 = _t224*_t225;
  const double _t229 = pow(na, -0.25e2 / 0.6e1);
  const double _t230 = pow(M_PI, 0.5e1 / 0.2e1)*_t223;
  const double _t231 = _t225*_t230;
  const double _t237 = pow(M_PI, 0.5e1);
  const double _t238 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t239 = pow(M_PI, 0.7e1);
  const double _t243 = _t206*_t53;
  const double _t251 = (0.2e1 / 0.9e1)*_t208;
  const double _t252 = pow(na, -0.9e1 / 0.2e1);
  const double _t253 = pow(na, -0.29e2 / 0.6e1);
  const double _t254 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t259 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t273 = _t4/pow(na, 0.11e2 / 0.2e1);
  const double _t276 = _t230*_t273;
  const double _t287 = _t252*_t68;
  const double _t288 = (0.7e1 / 0.576e3)*_t162;
  const double _t289 = _t230*_t287;
  const double _t295 = _t135*_t193;
  const double _t296 = _t83/(gaa * gaa);
  const double _t297 = (0.1e1 / 0.64e2)*_t296;
  const double _t298 = _t9/pow(gaa, 0.5e1 / 0.2e1);
  const double _t299 = _t230*_t295;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[4];
  bcgp_pt(p, _t10*_t8, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = ((_hc1[0]) * (_hc1[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _hc2[0]*_t16;
  const double _t20 = _t18*_t19;
  const double _t21 = _t11 + _t12*_t20;
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t19*_t23;
  const double _t25 = _t21*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t30 = _hc0[1]*_t3;
  const double _t31 = _t29*_t30;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = _hc1[0]*_hc1[1];
  const double _t35 = _t34*_t8;
  const double _t38 = _hc1[1]*_t4;
  const double _t39 = (0.7e1 / 0.18e2)*_t38;
  const double _t41 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t42 = _hc2[0]*_t15*_t18;
  const double _t43 = _t41*_t42;
  const double _t44 = _t40*_t43*_t5;
  const double _t45 = _hc2[0]*_t12;
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t48 = _hc0[1]*_t47;
  const double _t49 = (0.1e1 / (_t17 * _t17));
  const double _t50 = _t17 + 0.1e1;
  const double _t51 = _t49*_t50;
  const double _t55 = _t51*_t54;
  const double _t56 = _t48*_t55;
  const double _t57 = -_t35*_t37 - _t36*_t39*_t44 - _t46*_t56;
  const double _t58 = _t24*_t57;
  const double _t59 = (0.1e1 / (_t22 * _t22));
  const double _t60 = _t19*_t59;
  const double _t61 = _t21*_t47;
  const double _t62 = (0.1e1 / 0.6e1)*_hc2[0];
  const double _t63 = _t20*_t57;
  const double _t64 = _hc0[1]*_t55*_t61*_t62 - _t63;
  const double _t65 = _t21*_t64;
  const double _t66 = _t60*_t65;
  const double _t67 = _t58 + _t66;
  const double _t69 = _t34*_t7;
  const double _t70 = _t68*_t69;
  const double _t71 = _hc1[1]*_t44;
  const double _t72 = _t68*_t71;
  const double _t73 = _t10*_t70 + (0.1e1 / 0.6e1)*_t72*_t9;
  const double _t75 = ((_hc2[0]) * (_hc2[0]))*_t18*_t74;
  const double _t76 = _t59*_t75;
  const double _t77 = _t73*_t76;
  const double _t78 = _t61*_t77;
  const double _t79 = -_hc2[0]*_t13*_t15*_t23*_t73 + _t78;
  const double _t80 = -_t79;
  const double _t81 = _t27*_t33;
  const double _t82 = _t80*_t81;
  const double _t84 = _t30*_t83;
  const double _t85 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t90 = -_t67;
  const double _t91 = _t27/(_t32 * _t32);
  const double _t92 = _t67*_t91;
  const double _t93 = _t90*_t92;
  const double _t94 = _t60*_t64;
  const double _t95 = 0.2e1*_t94;
  const double _t100 = _hc1[0]*_t99;
  const double _t101 = _hc1[2]*_t100;
  const double _t102 = _t101*_t97;
  const double _t103 = ((_hc1[1]) * (_hc1[1]));
  const double _t104 = _t103*_t99;
  const double _t105 = _t104*_t97;
  const double _t108 = _hc1[2]*_t41;
  const double _t109 = (M_PI * M_PI * M_CBRTPI)*_t42*_t98;
  const double _t110 = _t109*_t97;
  const double _t111 = _t108*_t110;
  const double _t112 = _t103*_t11;
  const double _t113 = _t110*_t112;
  const double _t114 = _t38*_t44;
  const double _t115 = _t45*_t51;
  const double _t116 = _t115*_t47;
  const double _t117 = _hc0[1]*_t116;
  const double _t120 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[2];
  const double _t121 = _t120*_t89;
  const double _t123 = ((_hc0[1]) * (_hc0[1]));
  const double _t124 = _t122*_t123;
  const double _t125 = _t124*_t45;
  const double _t127 = _t126*_t49;
  const double _t128 = _t127*_t50;
  const double _t130 = (_t50 * _t50);
  const double _t131 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t132 = _t126*_t131;
  const double _t133 = _t130*_t132;
  const double _t134 = _t125*_t133;
  const double _t139 = _hc2[0]*_t51;
  const double _t140 = _t139*_t48;
  const double _t141 = _t138*_t140;
  const double _t142 = _t136*_t137*_t141*_t41;
  const double _t143 = _t135*_t142;
  const double _t144 = _t102*_t96 + _t105*_t96 + (0.91e2 / 0.108e3)*_t106*_t114 + _t107*_t35 + (0.49e2 / 0.432e3)*_t111*gaa + (0.49e2 / 0.144e3)*_t113*gaa + _t116*_t121 + _t117*_t119 - _t125*_t128*_t89 + _t129*_t134 + _t143*_t39;
  const double _t145 = _t139*_t61;
  const double _t146 = _hc0[1]*_t145;
  const double _t148 = _t146*_t147 - 0.2e1*_t63;
  const double _t149 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t150 = _t149*_t65;
  const double _t151 = _t150*_t19;
  const double _t152 = _t124*_t133;
  const double _t153 = _hc2[0]*_t21;
  const double _t154 = _t152*_t153;
  const double _t155 = _t144*_t20;
  const double _t156 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t47*_t49*_t50*_t52*_t57 + (0.1e1 / 0.36e2)*_hc2[0]*_t122*_t123*_t126*_t21*_t49*_t50*_t86*_t87 - _t119*_t146 - _t121*_t145 - _t129*_t154 - _t155;
  const double _t157 = _t21*_t60;
  const double _t158 = _t144*_t24 + _t148*_t151 + _t156*_t157 + _t57*_t95;
  const double _t159 = _t158*_t81;
  const double _t160 = _t79*_t92;
  const double _t161 = _t47*_t77;
  const double _t164 = _hc1[2]*_t163;
  const double _t165 = _t109*_t162;
  const double _t166 = (0.7e1 / 0.144e3)*_t108;
  const double _t167 = (0.7e1 / 0.48e2)*_t112;
  const double _t168 = _hc1[1]*_t68;
  const double _t170 = -_t100*_t164 - _t104*_t163 - 0.1e1 / 0.12e2*_t142*_t168*_t169 - _t165*_t166 - _t165*_t167 - 0.7e1 / 0.72e2*_t36*_t70 - _t37*_t72;
  const double _t171 = _t60*_t73;
  const double _t172 = _t47*_t75;
  const double _t173 = _t172*_t73;
  const double _t174 = 0.2e1*_t150;
  const double _t175 = _t56*_t62;
  const double _t176 = _t170*_t20;
  const double _t177 = _t175*_t73 - _t176;
  const double _t178 = _t157*_t177 - _t161*_t57 + _t170*_t24 + _t171*_t64 - _t173*_t174;
  const double _t179 = _t178*_t81;
  const double _t180 = _t79*_t91;
  const double _t181 = _t180*_t80;
  const double _t182 = _t47*_t76;
  const double _t183 = (_t73 * _t73);
  const double _t184 = 0.2e1*_t183;
  const double _t185 = _t149*_t21;
  const double _t187 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t188 = _t127*_t186*_t187;
  const double _t191 = _t101*_t190;
  const double _t194 = _t104*_t190;
  const double _t196 = _t108*_t109;
  const double _t197 = _t109*_t112;
  const double _t198 = -_t10*_t193*_t71 + _t189*_t191 + _t189*_t194 - 0.1e1 / 0.24e2*_t193*_t69*_t9 + (0.1e1 / 0.48e2)*_t195*_t196 + (0.1e1 / 0.16e2)*_t195*_t197;
  const double _t199 = _t61*_t76;
  const double _t200 = -_t182*_t184 + _t184*_t185*_t188 - _t198*_t199 + _t198*_t24;
  const double _t201 = _t200*_t81;
  const double _t205 = _hc0[3]*_t204;
  const double _t210 = _t27/(_t32 * _t32 * _t32);
  const double _t211 = _t210*_t67;
  const double _t212 = _t211*_t90;
  const double _t213 = _t90*_t91;
  const double _t214 = _t148*_t19;
  const double _t215 = _t149*_t64;
  const double _t216 = _t214*_t215;
  const double _t218 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t219 = _t218*_t65;
  const double _t220 = _t57*_t60;
  const double _t227 = _hc1[0]*_hc1[3];
  const double _t228 = _hc1[1]*_hc1[2];
  const double _t232 = _t231*_t42;
  const double _t233 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t234 = _hc1[3]*_t43;
  const double _t235 = _t11*_t228;
  const double _t236 = (M_PI * M_PI * M_PI)*_t205;
  const double _t240 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t241 = _t238*_t239*_t240;
  const double _t242 = _t204*_t241;
  const double _t244 = _t120*_t209;
  const double _t245 = _t203*_t46;
  const double _t246 = _hc0[1]*_hc0[2]*_t237;
  const double _t247 = _t132*_t246;
  const double _t248 = _t241*(_t50 * _t50 * _t50)/(_t17 * _t17 * _t17 * _t17);
  const double _t249 = _t141*_t74;
  const double _t250 = _t249*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t255 = _t223*_t254*_t41;
  const double _t256 = _t253*_t255*_t38;
  const double _t257 = _t139*_t47;
  const double _t258 = pow(M_PI, 0.7e1 / 0.2e1)*_hc0[2]*_t257;
  const double _t260 = _hc2[0]*_t123*_t259;
  const double _t261 = _t133*_t260;
  const double _t262 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t12*_t126*_t203*_t237*_t49*_t50 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t123*_t126*_t223*_t253*_t254*_t259*_t4*_t41*_t49*_t50 + (0.1e1 / 0.9e1)*_hc2[0]*_t12*_t122*_t123*_t126*_t207*_t49*_t50*_t86 + (0.1e1 / 0.6e1)*_hc2[0]*_t12*_t130*_t131*_t203*_t238*_t239*_t240 - _t101*_t222 - _t104*_t222 - 0.49e2 / 0.288e3*_t108*_t250 - 0.49e2 / 0.96e2*_t112*_t250 - 0.1729e4 / 0.648e3*_t114*_t229 - _t115*_t242 - _t116*_t236 - _t116*_t244 - _t117*_t243 - _t130*_t245*_t247 - _t134*_t251 - 0.49e2 / 0.24e2*_t142*_t252*_t38 - 0.637e3 / 0.864e3*_t196*_t221 - 0.637e3 / 0.288e3*_t197*_t221 - 0.343e3 / 0.20736e5*_t226*_t227 - 0.343e3 / 0.6912e4*_t226*_t228 - 0.1729e4 / 0.1296e4*_t229*_t35 - 0.343e3 / 0.10368e5*_t231*_t234 - 0.343e3 / 0.1728e4*_t232*_t233 - 0.343e3 / 0.1152e4*_t232*_t235 - _t245*_t248 - 0.7e1 / 0.72e2*_t256*_t258 - 0.7e1 / 0.36e2*_t256*_t261;
  const double _t263 = _t185*_t214;
  const double _t264 = 0.2e1*_t156;
  const double _t265 = _t203*_t62;
  const double _t266 = _t130*_t265;
  const double _t267 = _t131*_t21*_t238;
  const double _t268 = _t139*_t57;
  const double _t269 = -0.2e1*_t24*_t73 + 0.2e1*_t78;
  const double _t270 = 0.4e1*_t172*_t215;
  const double _t271 = 0.2e1*_t177;
  const double _t272 = _t140*_t73;
  const double _t274 = _t224*_t227;
  const double _t275 = _t224*_t228;
  const double _t277 = _t233*_t42;
  const double _t278 = _t235*_t42;
  const double _t279 = _t249/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t280 = _t168*_t255/pow(na, 0.23e2 / 0.6e1);
  const double _t281 = (0.1e1 / 0.72e2)*_t280;
  const double _t282 = (0.7e1 / 0.64e2)*_t102 + (0.7e1 / 0.64e2)*_t105 + (0.91e2 / 0.432e3)*_t106*_t70 + _t107*_t72 + (0.7e1 / 0.32e2)*_t111 + (0.21e2 / 0.32e2)*_t113 - _t128*_t260*_t281 + (0.11e2 / 0.36e2)*_t143*_t168 + _t166*_t279 + _t167*_t279 + (0.49e2 / 0.3456e4)*_t234*_t276 + _t258*_t281 + (0.1e1 / 0.36e2)*_t261*_t280 + (0.49e2 / 0.6912e4)*_t273*_t274 + (0.49e2 / 0.2304e4)*_t273*_t275 + (0.49e2 / 0.576e3)*_t276*_t277 + (0.49e2 / 0.384e3)*_t276*_t278;
  const double _t283 = _t149*_t61*_t73*_t75;
  const double _t284 = _t269*_t79;
  const double _t285 = -_t200;
  const double _t286 = 0.2e1*_t180;
  const double _t290 = _t112*_t190;
  const double _t291 = _t207*_t249;
  const double _t292 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t136*_t137*_t138*_t169*_t193*_t41*_t47*_t49*_t50 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t193*_t36*_t5*_t6 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t15*_t18*_t193*_t36*_t40*_t41*_t5 - 0.1e1 / 0.96e2*_t108*_t190*_t291 - _t109*_t164*_t190*_t41 - 0.7e1 / 0.96e2*_t165*_t290 - _t191*_t288 - _t194*_t288 - 0.7e1 / 0.1152e4*_t234*_t289 - 0.7e1 / 0.2304e4*_t274*_t287 - 0.7e1 / 0.768e3*_t275*_t287 - 0.7e1 / 0.192e3*_t277*_t289 - 0.7e1 / 0.128e3*_t278*_t289 - 0.1e1 / 0.32e2*_t290*_t291;
  const double _t293 = _t80*na;
  const double _t294 = (_t73 * _t73 * _t73);
  const double _t300 = -_t101*_t297 - _t104*_t297 - 0.1e1 / 0.32e2*_t196*_t296 - 0.3e1 / 0.32e2*_t197*_t296 + (0.1e1 / 0.384e3)*_t234*_t299 + (0.1e1 / 0.768e3)*_t274*_t295 + (0.1e1 / 0.256e3)*_t275*_t295 + (0.1e1 / 0.64e2)*_t277*_t299 + (0.3e1 / 0.128e3)*_t278*_t299 + (0.1e1 / 0.16e2)*_t298*_t69 + (0.1e1 / 0.8e1)*_t298*_t71;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t14*_t26*_t33*_t67 - 0.1e1 / 0.6e1*_t31);
  const double dF_dgaa = _t82*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t31 + 0.2e1*_t67*_t81 + na*(_t159 + (0.2e1 / 0.9e1)*_t84 + _t85*_t89 + _t93);
  const double d2F_dna_dgaa = _t82 + na*(_t160 + _t179);
  const double d2F_dgaa2 = _t181*na + _t201*na;
  const double d3F_dna3 = 0.3e1*_t159 + _t202*_t85 + (0.2e1 / 0.3e1)*_t84 + 0.3e1*_t93 + na*(0.2e1*_t158*_t213 - _t158*_t92 - _t205/M_PI - _t206*_t30 - _t209*_t85 + _t212*(-0.2e1*_t58 - 0.2e1*_t66) + _t81*(0.3e1*_t144*_t94 + _t151*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t29*_t47*_t49*_t50*_t52*_t57 + (0.1e1 / 0.18e2)*_hc2[0]*_t122*_t123*_t126*_t21*_t49*_t50*_t86*_t87 - 0.4e1 / 0.9e1*_t118*_t146 - _t120*_t129*_t145 - 0.1e1 / 0.9e1*_t154*_t88 - 0.2e1*_t155) + 0.3e1*_t156*_t220 + _t157*(_hc2[0]*_t124*_t128*_t202*_t57 - 0.2e1 / 0.3e1*_t118*_t268*_t48 - _t120*_t202*_t268*_t47 - _t124*_t128*_t153*_t209 - 0.1e1 / 0.12e2*_t128*_t153*_t203*_t246 + _t139*_t21*_t242 + _t140*_t144*_t217 + _t145*_t236 + _t145*_t244 + _t146*_t243 - _t152*_t57*_t62*_t88 + _t154*_t251 - _t20*_t262 + _t21*_t247*_t266 + _t21*_t248*_t265 - _t239*_t240*_t266*_t267) + _t214*_t219*(_t146*_t217 - 0.3e1*_t63) + 0.3e1*_t216*_t57 + _t24*_t262 + _t263*_t264));
  const double d3F_dna2_dgaa = 0.2e1*_t160 + 0.2e1*_t179 + na*(_t158*_t180 + _t178*_t213 - _t178*_t92 + _t212*_t269 + _t81*(-_t144*_t161 - 0.3e1*_t148*_t173*_t219 + _t151*(_t147*_t272 - 0.2e1*_t176) + _t156*_t171 + _t157*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t170*_t29*_t47*_t49*_t50*_t52 + (0.1e1 / 0.36e2)*_hc2[0]*_t122*_t123*_t126*_t49*_t50*_t73*_t86*_t87 - _hc2[0]*_t129*_t152*_t73 - _t119*_t272 - _t121*_t257*_t73 - _t20*_t282) + _t170*_t95 + _t177*_t263 + _t216*_t73 + _t220*_t271 + _t24*_t282 - _t264*_t283 - _t270*_t57*_t73));
  const double d3F_dna_dgaa2 = _t181 + _t201 + na*(_t178*_t286 + _t211*_t284 + _t285*_t92 + _t81*(_t149*_t184*_t188*_t57 + _t157*(_t175*_t198 - _t20*_t292) - 0.2e1*_t161*_t170 + _t171*_t271 - _t172*_t174*_t198 - 0.4e1*_t177*_t283 - _t182*_t198*_t57 + 0.6e1*_t183*_t188*_t219 - _t183*_t270 + _t198*_t94 + _t24*_t292));
  const double d3F_dgaa3 = _t200*_t286*na + _t210*_t284*_t293 + _t285*_t293*_t91 + _t81*na*(-0.6e1*pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t218*_t267*_t294 + _hc2[0]*_t13*_t15*_t23*_t300 + 0.6e1*_t126*_t149*_t186*_t187*_t198*_t21*_t49*_t73 + 0.6e1*_t126*_t149*_t186*_t187*_t294*_t49 - 0.6e1*_t161*_t198 - _t199*_t300);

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*na) <= 0, _t4, _t5*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t2*(-_t3 + 0.2e1*nb) <= 0, _t4, _t5*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t7 = (M_PI * M_PI);
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = (_t6 * _t6 * _t6);
  const double _t10 = _t7/_t8;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), _t2*(na - nb), _hc0);
  double _hc1[4];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*_t6), _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t11 = _hc2[0]*_t10;
  const double _t12 = _t11/xc_expm1(-_hc0[0]*_t10/_t9);
  const double _t13 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t12 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t8*_t9*xc_log1p(_t11*_t13/(_t12*_t13 + 0.1e1))/_t7;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = _t4*(-_t7 + 0.2e1*na) <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t13 = _t11*_t12;
  const double _t14 = _t4*(-_t7 + 0.2e1*nb) <= 0;
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t9, _t13*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, _t10*_t13);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t17*_t5*_t6;
  const double _t19 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t20 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t21 = _t19*_t20;
  const double _t22 = (0.1e1 / 0.12e2)*_t21;
  const double _t24 = (_t16 * _t16 * _t16);
  const double _t25 = (M_PI * M_PI);
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = _t25*_t27;
  const double _t29 = _t28/_t24;
  const double _t40 = (0.1e1 / (_t25));
  const double _t41 = _t24*_t26*_t40;
  const double _t43 = -0.7e1 / 0.72e2*_t17*_t21*_t5/pow(_t1, 0.13e2 / 0.6e1);
  const double _t44 = (0.2e1 / 0.3e1)*_t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t45 = _t15*_t44;
  const double _t46 = my_piecewise3(_t14, 0, -_t45);
  const double _t47 = _t10*_t44;
  const double _t48 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(na) - _t47);
  const double _t49 = (_t16 * _t16);
  const double _t50 = _t22*_t5*_t6/_t49;
  const double _t56 = _t3/(_t1 * _t1);
  const double _t58 = (0.3e1 / 0.2e1)*_t46 + (0.3e1 / 0.2e1)*_t48;
  const double _t69 = my_piecewise3(_t8, 0, -_t47);
  const double _t70 = my_piecewise3(_t14, 0, (0.2e1 / 0.3e1)*_t11*_t12/POW_1_3(nb) - _t45);
  const double _t73 = (0.3e1 / 0.2e1)*_t69 + (0.3e1 / 0.2e1)*_t70;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1), _t3*_t4, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t18*_t22, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t23 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t30 = xc_expm1(-_hc0[0]*_t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _hc2[0]*_t28;
  const double _t33 = _t31*_t32;
  const double _t34 = ((_hc1[0]) * (_hc1[0])) + _t23*_t33;
  const double _t35 = _t33*_t34 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t32*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = xc_log1p(_t38);
  const double _t42 = _hc0[0] + _t39*_t41;
  const double _t51 = _hc1[1]*(_t43 + _t50*(-0.1e1 / 0.2e1*_t46 - 0.1e1 / 0.2e1*_t48));
  const double _t52 = 0.2e1*_hc1[0];
  const double _t53 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t54 = 0.4e1*_t33*_t53;
  const double _t55 = -0.1e1 / 0.6e1*_hc0[4]*_t2/(_t1 * POW_1_3(_t1));
  const double _t57 = _hc0[1]*(_t4 - _t56) + _t55;
  const double _t59 = _hc0[0]*_t28/(_t16 * _t16 * _t16 * _t16);
  const double _t60 = (_t30 + 0.1e1)/(_t30 * _t30);
  const double _t61 = _t60*(-_t29*_t57 + _t58*_t59);
  const double _t62 = _t23*_t32;
  const double _t63 = _t51*_t52 + _t51*_t54 - _t61*_t62;
  const double _t64 = _t32*_t34;
  const double _t65 = (0.1e1 / (_t35 * _t35));
  const double _t66 = _t64*_t65;
  const double _t67 = _t41/(_t38 + 0.1e1);
  const double _t68 = _t26*_t39*_t40*_t49;
  const double _t71 = _hc1[1]*(_t43 + _t50*(-0.1e1 / 0.2e1*_t69 - 0.1e1 / 0.2e1*_t70));
  const double _t72 = _hc0[1]*(-_t4 - _t56) + _t55;
  const double _t74 = _t60*(-_t29*_t72 + _t59*_t73);
  const double _t75 = _t52*_t71 + _t54*_t71 - _t62*_t74;
  const double _t76 = _hc1[1]*_t18/_t20;
  const double _t77 = _hc1[0]*_t19*_t76;
  const double _t78 = pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t27*_t31*_t53*_t76;
  const double _t79 = (0.1e1 / 0.12e2)*_t77 + (0.1e1 / 0.6e1)*_t78;
  const double _t80 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t31*_t34*_t65/(_t26 * _t26);
  const double _t81 = _t1*_t67;
  const double _t82 = _t81*(_hc2[0]*_t25*_t27*_t36*_t79 - _t79*_t80);
  const double _t83 = (0.1e1 / 0.6e1)*_t77 + (0.1e1 / 0.3e1)*_t78;

  const double zk = _t42;
  const double dF_dna = _t1*(_t57 + _t58*_t68 + _t67*(_t37*_t63 + _t66*(-_t33*_t63 + _t61*_t64))) + _t42;
  const double dF_dnb = _t1*(_t67*(_t37*_t75 + _t66*(-_t33*_t75 + _t64*_t74)) + _t68*_t73 + _t72) + _t42;
  const double dF_dgaa = _t82;
  const double dF_dgab = _t81*(_hc2[0]*_t25*_t27*_t36*_t83 - _t80*_t83);
  const double dF_dgbb = _t82;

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
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6);
  const double _t8 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t9 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t5*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t5*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t20*_t8*_t9;
  const double _t22 = _t21*_t7;
  const double _t23 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t24 = (0.1e1 / 0.12e2)*_t23;
  const double _t27 = (_t19 * _t19 * _t19);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t29*_t31;
  const double _t33 = _t28*_t32;
  const double _t44 = _t30/_t29;
  const double _t45 = _t27*_t44;
  const double _t48 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t51 = (0.1e1 / (_t1 * _t1));
  const double _t52 = _t4*_t51;
  const double _t53 = _t5 - _t52;
  const double _t57 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t58 = (0.7e1 / 0.72e2)*_t57;
  const double _t59 = -_t22*_t58;
  const double _t60 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t61 = (0.2e1 / 0.3e1)*_t60;
  const double _t62 = _t18*_t61;
  const double _t63 = my_piecewise3(_t17, 0, -_t62);
  const double _t64 = (0.1e1 / (POW_1_3(na)));
  const double _t65 = _t13*_t61;
  const double _t66 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t64 - _t65);
  const double _t67 = -0.1e1 / 0.2e1*_t63 - 0.1e1 / 0.2e1*_t66;
  const double _t68 = _t24*_t8;
  const double _t69 = (_t19 * _t19);
  const double _t70 = (0.1e1 / (_t69));
  const double _t71 = _t70*_t9;
  const double _t72 = _t7*_t71;
  const double _t73 = _t68*_t72;
  const double _t74 = _t59 + _t67*_t73;
  const double _t82 = (0.3e1 / 0.2e1)*_t63 + (0.3e1 / 0.2e1)*_t66;
  const double _t83 = -_t82;
  const double _t84 = _t32/(_t19 * _t19 * _t19 * _t19);
  const double _t104 = _t44*_t69;
  const double _t108 = -_t5 - _t52;
  const double _t111 = my_piecewise3(_t11, 0, -_t65);
  const double _t112 = (0.1e1 / (POW_1_3(nb)));
  const double _t113 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t112*_t14*_t15 - _t62);
  const double _t114 = -0.1e1 / 0.2e1*_t111 - 0.1e1 / 0.2e1*_t113;
  const double _t115 = _t114*_t73 + _t59;
  const double _t119 = (0.3e1 / 0.2e1)*_t111 + (0.3e1 / 0.2e1)*_t113;
  const double _t120 = -_t119;
  const double _t132 = (0.1e1 / (_t7));
  const double _t133 = _t132*_t21;
  const double _t134 = _t133*_t24;
  const double _t136 = (0.1e1 / 0.6e1)*_t23;
  const double _t137 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t141 = _t132*_t8;
  const double _t151 = _t133*_t136;
  const double _t152 = (0.1e1 / 0.3e1)*_t23;
  const double _t164 = (_t74 * _t74);
  const double _t174 = (0.91e2 / 0.432e3)*_t22/pow(_t1, 0.19e2 / 0.6e1);
  const double _t175 = _t72*_t8;
  const double _t176 = _t175*_t67;
  const double _t177 = (0.7e1 / 0.36e2)*_t57;
  const double _t178 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t179 = (0.10e2 / 0.9e1)*_t14*_t178;
  const double _t180 = _t179*_t18;
  const double _t181 = my_piecewise3(_t17, 0, _t180);
  const double _t182 = (0.2e1 / 0.9e1)*_t16;
  const double _t183 = _t60*_t64;
  const double _t184 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t178 - _t182/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t183);
  const double _t185 = _t63 + _t66;
  const double _t186 = _t28*_t68*_t7*_t9;
  const double _t187 = _t186*_t67;
  const double _t188 = _t174 - _t176*_t177 - _t185*_t187 + _t73*(-0.1e1 / 0.2e1*_t181 - 0.1e1 / 0.2e1*_t184);
  const double _t190 = (0.3e1 / 0.2e1)*_t181 + (0.3e1 / 0.2e1)*_t184;
  const double _t192 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t194 = 0.2e1*_t51;
  const double _t195 = 0.2e1*_t4/(_t1 * _t1 * _t1);
  const double _t196 = _t3*_t49;
  const double _t213 = _t115*_t74;
  const double _t217 = _t114*_t175;
  const double _t218 = _t13*_t179;
  const double _t219 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t183 + _t218);
  const double _t220 = _t112*_t60;
  const double _t221 = my_piecewise3(_t17, 0, _t180 - 0.4e1 / 0.9e1*_t220);
  const double _t222 = _t111 + _t113;
  const double _t223 = -_t222;
  const double _t224 = _t174 - _t176*_t58 + _t187*_t223 - _t217*_t58 + _t73*(-0.1e1 / 0.2e1*_t219 - 0.1e1 / 0.2e1*_t221);
  const double _t225 = (0.3e1 / 0.2e1)*_t219 + (0.3e1 / 0.2e1)*_t221;
  const double _t230 = -0.2e1*_t111 - 0.2e1*_t113;
  const double _t237 = (_t115 * _t115);
  const double _t240 = my_piecewise3(_t11, 0, _t218);
  const double _t241 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t14*_t178*_t18 - _t182/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t220);
  const double _t242 = _t114*_t186*_t223 + _t174 - _t177*_t217 + _t73*(-0.1e1 / 0.2e1*_t240 - 0.1e1 / 0.2e1*_t241);
  const double _t243 = (0.3e1 / 0.2e1)*_t240 + (0.3e1 / 0.2e1)*_t241;
  const double _t252 = -0.7e1 / 0.144e3*_t133*_t57;
  const double _t253 = _t132*_t71;
  const double _t254 = _t253*_t67;
  const double _t255 = (0.1e1 / 0.24e2)*_t23;
  const double _t256 = _t255*_t8;
  const double _t257 = _t252 + _t254*_t256;
  const double _t261 = _t137*_t141*_t20;
  const double _t262 = _t261*_t74;
  const double _t272 = -_t133*_t58;
  const double _t273 = _t254*_t68 + _t272;
  const double _t275 = _t114*_t253;
  const double _t276 = _t252 + _t256*_t275;
  const double _t279 = _t115*_t261;
  const double _t285 = _t272 + _t275*_t68;
  const double _t293 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t192*_t70/_t6;
  const double _t294 = _t2*_t293;
  const double _t296 = pow(_t6, -0.3e1 / 0.2e1);
  const double _t299 = (M_PI * M_PI * M_CBRTPI)*_t293;
  double _hc0[10];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t4*_t5, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t22*_t24, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t25 = ((_hc1[0]) * (_hc1[0]));
  const double _t26 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _hc2[0]*_t32;
  const double _t37 = _t35*_t36;
  const double _t38 = _t25 + _t26*_t37;
  const double _t39 = _t37*_t38 + 0.1e1;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t36*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = xc_log1p(_t42);
  const double _t46 = _hc0[0] + _t43*_t45;
  const double _t47 = _hc0[4]*_t3;
  const double _t50 = -_t47*_t49;
  const double _t54 = _hc0[1]*_t53;
  const double _t55 = _t50 + _t54;
  const double _t56 = 0.2e1*_hc1[0];
  const double _t75 = _hc1[1]*_t74;
  const double _t76 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t77 = _t75*_t76;
  const double _t78 = 0.4e1*_t37;
  const double _t79 = (0.1e1 / (_t34 * _t34));
  const double _t80 = _t34 + 0.1e1;
  const double _t81 = _t79*_t80;
  const double _t85 = _hc0[0]*_t84;
  const double _t86 = -_t33*_t55 - _t83*_t85;
  const double _t87 = _t26*_t36;
  const double _t88 = _t86*_t87;
  const double _t89 = _t81*_t88;
  const double _t90 = _t56*_t75 + _t77*_t78 - _t89;
  const double _t91 = (0.1e1 / (_t39 * _t39));
  const double _t92 = _t36*_t91;
  const double _t93 = _t36*_t81;
  const double _t94 = _t38*_t93;
  const double _t95 = _t86*_t94;
  const double _t96 = _t37*_t90;
  const double _t97 = _t95 - _t96;
  const double _t98 = _t38*_t97;
  const double _t99 = _t41*_t90 + _t92*_t98;
  const double _t100 = _t42 + 0.1e1;
  const double _t101 = (0.1e1 / (_t100));
  const double _t102 = _t101*_t45;
  const double _t103 = _t102*_t99;
  const double _t105 = _t104*_t43;
  const double _t106 = _t105*_t82;
  const double _t107 = _t103 + _t106;
  const double _t109 = _hc0[1]*_t108;
  const double _t110 = _t109 + _t50;
  const double _t116 = _hc1[1]*_t56;
  const double _t117 = _t76*_t78;
  const double _t118 = _hc1[1]*_t117;
  const double _t121 = -_t110*_t33 - _t120*_t85;
  const double _t122 = _t81*_t87;
  const double _t123 = _t115*_t116 + _t115*_t118 - _t121*_t122;
  const double _t124 = _t121*_t94;
  const double _t125 = _t123*_t37;
  const double _t126 = _t124 - _t125;
  const double _t127 = _t38*_t92;
  const double _t128 = _t123*_t41 + _t126*_t127;
  const double _t129 = _t102*_t128;
  const double _t130 = _t105*_t119;
  const double _t131 = _t129 + _t130;
  const double _t135 = _hc1[0]*_hc1[1];
  const double _t138 = _hc1[1]*_t76;
  const double _t139 = _hc2[0]*_t31*_t35;
  const double _t140 = _t137*_t138*_t139*_t20;
  const double _t142 = _t140*_t141;
  const double _t143 = _t134*_t135 + _t136*_t142;
  const double _t144 = _t143*_t38;
  const double _t145 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t35/(_t30 * _t30);
  const double _t146 = _t145*_t91;
  const double _t147 = -_hc2[0]*_t143*_t29*_t31*_t40 + _t144*_t146;
  const double _t148 = -_t147;
  const double _t149 = _t102*_t148;
  const double _t150 = _t1*_t149;
  const double _t153 = _t135*_t151 + _t142*_t152;
  const double _t154 = _t146*_t153;
  const double _t155 = -_hc2[0]*_t153*_t29*_t31*_t40 + _t154*_t38;
  const double _t156 = -_t155;
  const double _t157 = _t102*_t156;
  const double _t158 = -0.1e1 / 0.3e1*_t47*_t48;
  const double _t159 = _t92*_t97;
  const double _t160 = 0.2e1*_t90;
  const double _t161 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t162 = _t161*_t36;
  const double _t163 = _t162*_t98;
  const double _t165 = _hc1[2]*_t56;
  const double _t166 = ((_hc1[1]) * (_hc1[1]));
  const double _t167 = 0.2e1*_t166;
  const double _t168 = _hc1[2]*_t117;
  const double _t169 = _t166*_t25;
  const double _t170 = 0.12e2*_t169*_t37;
  const double _t171 = (_t86 * _t86);
  const double _t172 = 0.2e1*(_t80 * _t80)/(_t34 * _t34 * _t34);
  const double _t173 = _t171*_t172;
  const double _t189 = _t86*_t93;
  const double _t191 = _t55*_t84;
  const double _t193 = (0.2e1 / 0.9e1)*_t192*_t47;
  const double _t197 = -_hc0[7]*_t196;
  const double _t198 = -_hc0[5]*_t196;
  const double _t199 = _hc0[1]*(-_t194 + _t195) + _t193 - _t196*(_hc0[5]*_t53 + _t197) + _t53*(_hc0[2]*_t53 + _t198);
  const double _t200 = _hc0[0]*_t32/pow(_t19, 0.5e1);
  const double _t201 = _t200*_t83;
  const double _t202 = _t190*_t85 - 0.2e1*_t191*_t83 - _t199*_t33 - _t201*(-0.2e1*_t63 - 0.2e1*_t66);
  const double _t203 = _t116*_t188 + _t118*_t188 - _t122*_t171 - _t122*_t202 + _t164*_t165 + _t164*_t167 + _t164*_t168 + _t164*_t170 + _t173*_t87 - 0.8e1*_t189*_t77;
  const double _t204 = _t36*_t38;
  const double _t205 = _t45/(_t100 * _t100);
  const double _t206 = _t205*_t99;
  const double _t207 = _t19*_t43*_t44;
  const double _t208 = _t207*_t82;
  const double _t209 = _t101*_t104;
  const double _t210 = _t209*_t82;
  const double _t211 = _t126*_t92;
  const double _t212 = 0.2e1*_t124 - 0.2e1*_t125;
  const double _t214 = _t115*_t138;
  const double _t215 = _t121*_t93;
  const double _t216 = _t121*_t172;
  const double _t226 = _t110*_t84;
  const double _t227 = _hc0[2]*_t108 + _t198;
  const double _t228 = _t193 - _t196*(_hc0[5]*_t108 + _t197);
  const double _t229 = _hc0[1]*_t195 + _t227*_t53 + _t228;
  const double _t231 = -_t120*_t191 - _t201*_t230 + _t225*_t85 - _t226*_t83 - _t229*_t33;
  const double _t232 = _t116*_t224 + _t118*_t224 - _t121*_t89 - _t122*_t231 + _t165*_t213 + _t167*_t213 + _t168*_t213 + _t170*_t213 - 0.4e1*_t189*_t214 - 0.4e1*_t215*_t77 + _t216*_t88;
  const double _t233 = _t119*_t209;
  const double _t234 = -_t128;
  const double _t235 = 0.2e1*_t123;
  const double _t236 = _t126*_t38;
  const double _t238 = (_t121 * _t121);
  const double _t239 = _t172*_t238;
  const double _t244 = _hc0[1]*(_t194 + _t195) + _t108*_t227 + _t228;
  const double _t245 = -_t120*_t200*_t230 - 0.2e1*_t120*_t226 + _t243*_t85 - _t244*_t33;
  const double _t246 = _t116*_t242 + _t118*_t242 - _t122*_t238 - _t122*_t245 + _t165*_t237 + _t167*_t237 + _t168*_t237 + _t170*_t237 - 0.8e1*_t214*_t215 + _t239*_t87;
  const double _t247 = _t128*_t205;
  const double _t248 = _t143*_t146;
  const double _t249 = 0.2e1*_t161;
  const double _t250 = _t145*_t249;
  const double _t251 = _t250*_t98;
  const double _t258 = _hc1[0]*_hc1[2];
  const double _t259 = _t258*_t74;
  const double _t260 = _t166*_t74;
  const double _t263 = _hc1[2]*_t139*_t76;
  const double _t264 = _t262*_t263;
  const double _t265 = _t139*_t169;
  const double _t266 = _t23*_t265;
  const double _t267 = _t262*_t266;
  const double _t268 = _hc2[0]*_t138*_t261*_t31*_t81;
  const double _t269 = _t268*_t86;
  const double _t270 = _t116*_t257 + _t118*_t257 + _t134*_t259 + _t134*_t260 + _t136*_t264 - _t136*_t269 + (0.1e1 / 0.2e1)*_t267;
  const double _t271 = _t1*(_t102*(_t127*(_t143*_t189 - _t270*_t37) + _t143*_t159 - _t143*_t251 - _t248*_t90 + _t270*_t41) + _t147*_t206 + _t148*_t210) + _t149;
  const double _t274 = _t116*_t273 + _t118*_t273 + _t151*_t259 + _t151*_t260 + _t152*_t264 - _t152*_t269 + _t267;
  const double _t277 = _t115*_t258;
  const double _t278 = _t115*_t166;
  const double _t280 = _t263*_t279;
  const double _t281 = _t266*_t279;
  const double _t282 = _t121*_t268;
  const double _t283 = _t116*_t276 + _t118*_t276 + _t134*_t277 + _t134*_t278 + _t136*_t280 - _t136*_t282 + (0.1e1 / 0.2e1)*_t281;
  const double _t284 = _t1*(_t102*(-_t123*_t248 - _t126*_t144*_t250 + _t127*(_t143*_t215 - _t283*_t37) + _t143*_t211 + _t283*_t41) + _t147*_t247 + _t148*_t233) + _t149;
  const double _t286 = _t116*_t285 + _t118*_t285 + _t151*_t277 + _t151*_t278 + _t152*_t280 - _t152*_t282 + _t281;
  const double _t287 = _t1*_t205;
  const double _t288 = _t148*_t287;
  const double _t289 = (_t143 * _t143);
  const double _t290 = 0.2e1*_t146;
  const double _t291 = pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t249*_t79/(_t30 * _t30 * _t30);
  const double _t292 = _t291*_t38;
  const double _t295 = _t258*_t294;
  const double _t297 = _t135*_t21*_t296;
  const double _t298 = _t166*_t294;
  const double _t300 = _t263*_t299;
  const double _t301 = _t140*_t296;
  const double _t302 = _t265*_t299;
  const double _t303 = -_t255*_t297 + (0.1e1 / 0.96e2)*_t295 + (0.1e1 / 0.96e2)*_t298 + (0.1e1 / 0.48e2)*_t300 - _t301*_t68 + (0.1e1 / 0.16e2)*_t302;
  const double _t304 = _t146*_t38;
  const double _t305 = _t1*_t102;
  const double _t306 = _t147*_t288 + _t305*(-_t289*_t290 + _t289*_t292 - _t303*_t304 + _t303*_t41);
  const double _t307 = _t301*_t8;
  const double _t308 = -_t136*_t307 - _t24*_t297 + (0.1e1 / 0.48e2)*_t295 + (0.1e1 / 0.48e2)*_t298 + (0.1e1 / 0.24e2)*_t300 + (0.1e1 / 0.8e1)*_t302;
  const double _t309 = _t305*(-0.2e1*_t143*_t154 + _t144*_t153*_t291 - _t304*_t308 + _t308*_t41);
  const double _t310 = _t156*_t287;
  const double _t311 = (_t153 * _t153);
  const double _t312 = -_t136*_t297 - _t152*_t307 + (0.1e1 / 0.24e2)*_t295 + (0.1e1 / 0.24e2)*_t298 + (0.1e1 / 0.12e2)*_t300 + (0.1e1 / 0.4e1)*_t302;

  const double zk = _t46;
  const double dF_dna = _t1*(_t107 + _t55) + _t46;
  const double dF_dnb = _t1*(_t110 + _t131) + _t46;
  const double dF_dgaa = _t150;
  const double dF_dgab = _t1*_t157;
  const double dF_dgbb = _t150;
  const double d2F_dna2 = _t1*(_t102*(_t127*(_t160*_t189 + _t171*_t94 - _t173*_t204 + _t202*_t94 - _t203*_t37) + _t159*_t160 + _t163*(0.2e1*_t95 - 0.2e1*_t96) + _t203*_t41) + _t105*_t190 + _t185*_t208 + _t199 - _t206*_t99 + 0.2e1*_t210*_t99) + 0.2e1*_t103 + 0.2e1*_t106 + _t158 + 0.2e1*_t54;
  const double d2F_dna_dnb = _t1*(_t102*(_t123*_t159 + _t127*(_t121*_t95 + _t123*_t189 - _t204*_t216*_t86 + _t215*_t90 + _t231*_t94 - _t232*_t37) + _t163*_t212 + _t211*_t90 + _t232*_t41) + _t105*_t225 + _t128*_t210 + _t206*_t234 + _t208*_t222 + _t229 + _t233*_t99) + _t107 + _t109 + _t131 + _t158 + _t54;
  const double d2F_dnb2 = _t1*(_t102*(_t127*(-_t204*_t239 + _t215*_t235 + _t238*_t94 + _t245*_t94 - _t246*_t37) + _t162*_t212*_t236 + _t211*_t235 + _t246*_t41) + _t105*_t243 + _t119*_t207*_t222 + 0.2e1*_t128*_t233 + _t234*_t247 + _t244) + 0.2e1*_t109 + 0.2e1*_t129 + 0.2e1*_t130 + _t158;
  const double d2F_dna_dgaa = _t271;
  const double d2F_dna_dgab = _t1*(_t102*(_t127*(_t153*_t189 - _t274*_t37) + _t153*_t159 - _t153*_t251 - _t154*_t90 + _t274*_t41) + _t155*_t206 + _t156*_t210) + _t157;
  const double d2F_dna_dgbb = _t271;
  const double d2F_dnb_dgaa = _t284;
  const double d2F_dnb_dgab = _t1*(_t102*(-_t123*_t154 + _t127*(_t153*_t215 - _t286*_t37) + _t153*_t211 - _t153*_t236*_t250 + _t286*_t41) + _t155*_t247 + _t156*_t233) + _t157;
  const double d2F_dnb_dgbb = _t284;
  const double d2F_dgaa2 = _t306;
  const double d2F_dgaa_dgab = _t155*_t288 + _t309;
  const double d2F_dgaa_dgbb = _t306;
  const double d2F_dgab2 = _t155*_t310 + _t305*(-_t290*_t311 + _t292*_t311 - _t304*_t312 + _t312*_t41);
  const double d2F_dgab_dgbb = _t147*_t310 + _t309;
  const double d2F_dgbb2 = _t306;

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
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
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
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t23 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t28 = (0.1e1 / 0.12e2)*_t27;
  const double _t31 = (_t20 * _t20 * _t20);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (M_PI * M_PI);
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = _t33*_t35;
  const double _t37 = _t32*_t36;
  const double _t48 = _t34/_t33;
  const double _t49 = _t31*_t48;
  const double _t52 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t53 = (0.1e1 / 0.6e1)*_t52;
  const double _t55 = -_t8;
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = _t56*_t7;
  const double _t58 = -_t55 - _t57;
  const double _t62 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t63 = (0.7e1 / 0.72e2)*_t62;
  const double _t64 = -_t26*_t63;
  const double _t65 = _t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t19*_t66;
  const double _t68 = my_piecewise3(_t18, 0, -_t67);
  const double _t69 = (0.1e1 / (POW_1_3(na)));
  const double _t70 = _t14*_t66;
  const double _t71 = my_piecewise3(_t12, 0, (0.2e1 / 0.3e1)*_t15*_t16*_t69 - _t70);
  const double _t72 = (0.1e1 / 0.2e1)*_t68 + (0.1e1 / 0.2e1)*_t71;
  const double _t73 = -_t72;
  const double _t74 = (_t20 * _t20);
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t24*_t75;
  const double _t77 = _t10*_t76;
  const double _t78 = _t28*_t77;
  const double _t79 = _t64 + _t73*_t78;
  const double _t87 = (0.3e1 / 0.2e1)*_t68 + (0.3e1 / 0.2e1)*_t71;
  const double _t88 = -_t87;
  const double _t89 = (0.1e1 / (_t20 * _t20 * _t20 * _t20));
  const double _t90 = _t36*_t89;
  const double _t113 = _t48*_t74;
  const double _t117 = -_t57 - _t8;
  const double _t120 = my_piecewise3(_t12, 0, -_t70);
  const double _t121 = (0.1e1 / (POW_1_3(nb)));
  const double _t122 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t121*_t15*_t16 - _t67);
  const double _t123 = (0.1e1 / 0.2e1)*_t120 + (0.1e1 / 0.2e1)*_t122;
  const double _t124 = -_t123;
  const double _t125 = _t124*_t78 + _t64;
  const double _t127 = 0.4e1*_t125;
  const double _t130 = (0.3e1 / 0.2e1)*_t120 + (0.3e1 / 0.2e1)*_t122;
  const double _t131 = -_t130;
  const double _t147 = (0.1e1 / (_t10));
  const double _t148 = _t147*_t25;
  const double _t149 = _t148*_t28;
  const double _t151 = (0.1e1 / 0.6e1)*_t27;
  const double _t155 = pow(M_PI, 0.13e2 / 0.6e1)*_t21*_t22;
  const double _t168 = _t148*_t151;
  const double _t169 = (0.1e1 / 0.3e1)*_t27;
  const double _t176 = (0.1e1 / 0.3e1)*_t52;
  const double _t178 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t179 = (0.2e1 / 0.9e1)*_t178;
  const double _t181 = 0.2e1*_t56;
  const double _t182 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t183 = 0.2e1*_t182;
  const double _t184 = _t183*_t7;
  const double _t185 = -_t181 + _t184;
  const double _t187 = _t5*_t53;
  const double _t202 = (_t79 * _t79);
  const double _t207 = 0.12e2*_t202;
  const double _t217 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t218 = _t217*_t26;
  const double _t219 = (0.91e2 / 0.432e3)*_t218;
  const double _t220 = _t73*_t77;
  const double _t221 = (0.7e1 / 0.36e2)*_t62;
  const double _t222 = -_t220*_t221;
  const double _t223 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t224 = (0.10e2 / 0.9e1)*_t223;
  const double _t225 = _t15*_t19;
  const double _t226 = _t224*_t225;
  const double _t227 = my_piecewise3(_t18, 0, _t226);
  const double _t228 = (0.1e1 / (na * POW_1_3(na)));
  const double _t229 = (0.2e1 / 0.9e1)*_t17;
  const double _t230 = _t65*_t69;
  const double _t231 = my_piecewise3(_t12, 0, (0.10e2 / 0.9e1)*_t14*_t15*_t223 - _t228*_t229 - 0.8e1 / 0.9e1*_t230);
  const double _t232 = -0.1e1 / 0.2e1*_t227 - 0.1e1 / 0.2e1*_t231;
  const double _t233 = _t24*_t32;
  const double _t234 = _t10*_t233;
  const double _t235 = _t234*_t28;
  const double _t236 = _t68 + _t71;
  const double _t237 = -_t236;
  const double _t238 = _t237*_t73;
  const double _t239 = _t219 + _t222 + _t232*_t78 + _t235*_t238;
  const double _t245 = (0.3e1 / 0.2e1)*_t227 + (0.3e1 / 0.2e1)*_t231;
  const double _t246 = -_t245;
  const double _t251 = -0.2e1*_t68 - 0.2e1*_t71;
  const double _t252 = _t36/pow(_t20, 0.5e1);
  const double _t298 = _t124*_t77;
  const double _t299 = _t14*_t15;
  const double _t300 = _t224*_t299;
  const double _t301 = my_piecewise3(_t12, 0, -0.4e1 / 0.9e1*_t230 + _t300);
  const double _t302 = _t121*_t65;
  const double _t303 = my_piecewise3(_t18, 0, _t226 - 0.4e1 / 0.9e1*_t302);
  const double _t304 = -0.1e1 / 0.2e1*_t301 - 0.1e1 / 0.2e1*_t303;
  const double _t305 = _t120 + _t122;
  const double _t306 = -_t305;
  const double _t307 = _t235*_t306;
  const double _t308 = _t219 - _t220*_t63 - _t298*_t63 + _t304*_t78 + _t307*_t73;
  const double _t309 = (0.3e1 / 0.2e1)*_t301 + (0.3e1 / 0.2e1)*_t303;
  const double _t310 = -_t309;
  const double _t312 = _t131*_t90;
  const double _t322 = -0.2e1*_t120 - 0.2e1*_t122;
  const double _t343 = _t181 + _t184;
  const double _t350 = (_t125 * _t125);
  const double _t355 = -_t221*_t298;
  const double _t356 = my_piecewise3(_t12, 0, _t300);
  const double _t357 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t358 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t15*_t19*_t223 - _t229*_t357 - 0.8e1 / 0.9e1*_t302);
  const double _t359 = -0.1e1 / 0.2e1*_t356 - 0.1e1 / 0.2e1*_t358;
  const double _t360 = _t124*_t307 + _t219 + _t355 + _t359*_t78;
  const double _t361 = 0.8e1*_t125;
  const double _t363 = (0.3e1 / 0.2e1)*_t356 + (0.3e1 / 0.2e1)*_t358;
  const double _t364 = -_t363;
  const double _t366 = 0.2e1*_t312;
  const double _t393 = _t148*_t62;
  const double _t394 = -0.7e1 / 0.144e3*_t393;
  const double _t395 = (0.1e1 / 0.24e2)*_t27;
  const double _t396 = _t147*_t76;
  const double _t397 = _t396*_t73;
  const double _t398 = _t394 + _t395*_t397;
  const double _t424 = -_t148*_t63;
  const double _t425 = _t28*_t397 + _t424;
  const double _t436 = _t124*_t396;
  const double _t437 = _t394 + _t395*_t436;
  const double _t456 = _t28*_t436 + _t424;
  const double _t468 = pow(M_PI, 0.6e1);
  const double _t470 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t473 = (0.1e1 / (_t9));
  const double _t474 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t178*_t75;
  const double _t475 = _t3*_t474;
  const double _t478 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t479 = _t25*_t478;
  const double _t483 = (M_PI * M_PI * M_CBRTPI)*_t474;
  const double _t484 = _t473*_t483;
  const double _t514 = _t52*_t6;
  const double _t528 = (_t79 * _t79 * _t79);
  const double _t544 = _t27*_t77;
  const double _t545 = _t544*(-0.1e1 / 0.24e2*_t68 - 0.1e1 / 0.24e2*_t71) + _t64;
  const double _t550 = -_t56*_t7;
  const double _t553 = (0.91e2 / 0.216e3)*_t218;
  const double _t554 = (0.7e1 / 0.18e2)*_t62;
  const double _t555 = (0.1e1 / 0.6e1)*_t544;
  const double _t556 = _t234*_t238;
  const double _t557 = _t151*_t556 - _t220*_t554 + _t232*_t555 + _t553;
  const double _t561 = -0.1729e4 / 0.2592e4*_t26/pow(_t1, 0.25e2 / 0.6e1);
  const double _t562 = _t217*_t220;
  const double _t563 = _t232*_t77;
  const double _t564 = (0.7e1 / 0.24e2)*_t62;
  const double _t565 = (0.80e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t566 = _t225*_t565;
  const double _t567 = -_t566;
  const double _t568 = my_piecewise3(_t18, 0, _t567);
  const double _t569 = (0.8e1 / 0.27e2)*_t17;
  const double _t570 = _t228*_t65;
  const double _t571 = _t15*_t223;
  const double _t572 = _t571*_t69;
  const double _t573 = _t299*_t565;
  const double _t574 = -_t573;
  const double _t575 = my_piecewise3(_t12, 0, _t569/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t570 + (0.20e2 / 0.9e1)*_t572 + _t574);
  const double _t576 = _t151*_t234;
  const double _t577 = _t227 + _t231;
  const double _t578 = _t235*_t73;
  const double _t579 = _t10*_t24*_t28*_t89;
  const double _t580 = _t238*_t579;
  const double _t581 = _t232*_t237*_t576 - _t556*_t564 + _t561 + (0.91e2 / 0.144e3)*_t562 - _t563*_t564 - _t577*_t578 + _t580*_t88 + _t78*(-0.1e1 / 0.2e1*_t568 - 0.1e1 / 0.2e1*_t575);
  const double _t582 = (0.3e1 / 0.2e1)*_t568 + (0.3e1 / 0.2e1)*_t575;
  const double _t584 = _t251*_t88;
  const double _t586 = _t88*_t90;
  const double _t591 = 0.6e1*_t182;
  const double _t592 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t593 = (0.4e1 / 0.9e1)*_t178*_t5;
  const double _t594 = _t179*_t5;
  const double _t630 = _t125*_t202;
  const double _t632 = _t544*(-0.1e1 / 0.24e2*_t120 - 0.1e1 / 0.24e2*_t122) + _t64;
  const double _t643 = _t361*_t79;
  const double _t644 = 0.24e2*_t125;
  const double _t650 = _t306*_t73;
  const double _t651 = _t222 + _t304*_t555 + _t355 + _t553 + _t576*_t650;
  const double _t658 = my_piecewise3(_t18, 0, (0.20e2 / 0.27e2)*_t121*_t15*_t223 - _t566);
  const double _t659 = my_piecewise3(_t12, 0, (0.4e1 / 0.27e2)*_t570 + (0.40e2 / 0.27e2)*_t572 + _t574);
  const double _t660 = _t217*_t298;
  const double _t661 = _t301 + _t303;
  const double _t662 = -_t221*_t234*_t650 - _t221*_t304*_t77 + _t561;
  const double _t663 = _t131*_t580 + _t232*_t307 + _t235*_t237*_t304 - _t556*_t63 + (0.91e2 / 0.216e3)*_t562 - _t563*_t63 - _t578*_t661 + (0.91e2 / 0.432e3)*_t660 + _t662 + _t78*(-0.1e1 / 0.2e1*_t658 - 0.1e1 / 0.2e1*_t659);
  const double _t664 = (0.3e1 / 0.2e1)*_t658 + (0.3e1 / 0.2e1)*_t659;
  const double _t665 = 0.2e1*_t310;
  const double _t666 = _t322*_t88;
  const double _t667 = 0.2e1*_t666;
  const double _t669 = -0.5e1 / 0.2e1*_t120 - 0.5e1 / 0.2e1*_t122;
  const double _t692 = 0.4e1*_t182*_t7;
  const double _t705 = _t350*_t79;
  const double _t709 = 0.12e2*_t350;
  const double _t722 = _t359*_t77;
  const double _t723 = my_piecewise3(_t12, 0, (0.20e2 / 0.27e2)*_t15*_t223*_t69 - _t573);
  const double _t724 = _t357*_t65;
  const double _t725 = _t121*_t571;
  const double _t726 = my_piecewise3(_t18, 0, _t567 + (0.4e1 / 0.27e2)*_t724 + (0.40e2 / 0.27e2)*_t725);
  const double _t727 = _t124*_t306;
  const double _t728 = _t234*_t727;
  const double _t729 = _t306*_t576;
  const double _t730 = _t356 + _t358;
  const double _t731 = -_t730;
  const double _t732 = _t131*_t579;
  const double _t733 = _t304*_t729 + (0.91e2 / 0.432e3)*_t562 + _t578*_t731 - _t63*_t722 - _t63*_t728 + _t650*_t732 + (0.91e2 / 0.216e3)*_t660 + _t662 + _t78*(-0.1e1 / 0.2e1*_t723 - 0.1e1 / 0.2e1*_t726);
  const double _t734 = (0.3e1 / 0.2e1)*_t723 + (0.3e1 / 0.2e1)*_t726;
  const double _t735 = -0.2e1*_t356 - 0.2e1*_t358;
  const double _t736 = _t131*_t322;
  const double _t744 = _t123*_t305;
  const double _t759 = (_t125 * _t125 * _t125);
  const double _t762 = -_t298*_t554 + _t359*_t555 + _t553 + _t576*_t727;
  const double _t765 = my_piecewise3(_t12, 0, _t574);
  const double _t766 = my_piecewise3(_t18, 0, _t567 + _t569/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t724 + (0.20e2 / 0.9e1)*_t725);
  const double _t767 = _t124*_t235*_t731 + _t359*_t729 + _t561 - _t564*_t722 - _t564*_t728 + (0.91e2 / 0.144e3)*_t660 + _t727*_t732 + _t78*(-0.1e1 / 0.2e1*_t765 - 0.1e1 / 0.2e1*_t766);
  const double _t768 = (0.3e1 / 0.2e1)*_t765 + (0.3e1 / 0.2e1)*_t766;
  const double _t785 = _t148*_t27;
  const double _t796 = _t148*_t217;
  const double _t797 = (0.91e2 / 0.864e3)*_t796;
  const double _t798 = -_t397*_t63;
  const double _t799 = _t232*_t396;
  const double _t800 = _t147*_t233;
  const double _t801 = _t238*_t800;
  const double _t802 = _t395*_t799 + _t395*_t801 + _t797 + _t798;
  const double _t805 = _t147*_t155;
  const double _t818 = -0.7e1 / 0.36e2*_t393;
  const double _t819 = _t151*_t397 + _t818;
  const double _t821 = (0.91e2 / 0.432e3)*_t796;
  const double _t822 = -_t221*_t397 + _t28*_t799 + _t28*_t801 + _t821;
  const double _t837 = _t125*_t79;
  const double _t839 = (0.1e1 / 0.4e1)*_t125;
  const double _t854 = (0.7e1 / 0.144e3)*_t62;
  const double _t855 = _t304*_t396;
  const double _t856 = _t650*_t800;
  const double _t857 = _t395*_t855 + _t395*_t856 - _t397*_t854 - _t436*_t854 + _t797;
  const double _t866 = (0.1e1 / 0.2e1)*_t125;
  const double _t867 = -_t436*_t63;
  const double _t868 = _t28*_t855 + _t28*_t856 + _t798 + _t821 + _t867;
  const double _t882 = _t359*_t396;
  const double _t883 = _t727*_t800;
  const double _t884 = _t395*_t882 + _t395*_t883 + _t797 + _t867;
  const double _t893 = _t151*_t436 + _t818;
  const double _t894 = -_t221*_t436 + _t28*_t882 + _t28*_t883 + _t821;
  const double _t910 = -0.7e1 / 0.288e3*_t21*_t22*_t23*_t478*_t62;
  const double _t911 = _t478*_t76;
  const double _t912 = _t73*_t911;
  const double _t913 = (0.1e1 / 0.48e2)*_t27;
  const double _t914 = -_t910 - _t912*_t913;
  const double _t917 = _t473*_t475;
  const double _t918 = (0.1e1 / 0.32e2)*_t917;
  const double _t926 = _t484*_t79;
  const double _t951 = -0.7e1 / 0.144e3*_t21*_t22*_t23*_t478*_t62;
  const double _t952 = -_t395*_t912 - _t951;
  const double _t967 = -0.7e1 / 0.72e2*_t21*_t22*_t23*_t478*_t62;
  const double _t968 = -_t28*_t912 - _t967;
  const double _t969 = (0.1e1 / 0.3e1)*_t785;
  const double _t982 = _t124*_t911;
  const double _t983 = -_t910 - _t913*_t982;
  const double _t990 = _t125*_t484;
  const double _t999 = -_t395*_t982 - _t951;
  const double _t1007 = -_t28*_t982 - _t967;
  const double _t1017 = sqrt(0.3e1)*_t32*_t478/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1018 = sqrt(M_PI)*_t1017;
  const double _t1021 = (0.1e1 / (_t9 * _t9));
  const double _t1023 = _t27/pow(_t9, 0.5e1 / 0.2e1);
  const double _t1026 = pow(M_PI, 0.5e1 / 0.2e1)*_t1017;
  const double _t1029 = _t1021*_t483;
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t7*_t8, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t26*_t28, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t38 = xc_expm1(-_hc0[0]*_t37);
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _hc2[0]*_t36;
  const double _t41 = _t39*_t40;
  const double _t42 = _t29 + _t30*_t41;
  const double _t43 = _t41*_t42 + 0.1e1;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t40*_t44;
  const double _t46 = _t42*_t45;
  const double _t47 = xc_log1p(_t46);
  const double _t50 = _hc0[0] + _t47*_t49;
  const double _t51 = _hc0[4]*_t5;
  const double _t54 = -_t51*_t53;
  const double _t59 = _hc0[1]*_t58;
  const double _t60 = _t54 + _t59;
  const double _t61 = 0.2e1*_hc1[0];
  const double _t80 = _hc1[1]*_t79;
  const double _t81 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t82 = _t41*_t81;
  const double _t83 = 0.4e1*_t82;
  const double _t84 = (0.1e1 / (_t38 * _t38));
  const double _t85 = _t38 + 0.1e1;
  const double _t86 = _t84*_t85;
  const double _t91 = _hc0[0]*_t90;
  const double _t92 = _t88*_t91;
  const double _t93 = -_t37*_t60 - _t92;
  const double _t94 = _t30*_t40;
  const double _t95 = _t93*_t94;
  const double _t96 = _t86*_t95;
  const double _t97 = _t61*_t80 + _t80*_t83 - _t96;
  const double _t98 = _t45*_t97;
  const double _t99 = (0.1e1 / (_t43 * _t43));
  const double _t100 = _t40*_t99;
  const double _t101 = _t40*_t86;
  const double _t102 = _t101*_t42;
  const double _t103 = _t102*_t93;
  const double _t104 = _t41*_t97;
  const double _t105 = _t103 - _t104;
  const double _t106 = _t105*_t42;
  const double _t107 = _t100*_t106;
  const double _t108 = _t107 + _t98;
  const double _t109 = _t46 + 0.1e1;
  const double _t110 = (0.1e1 / (_t109));
  const double _t111 = _t110*_t49;
  const double _t112 = _t108*_t111;
  const double _t114 = _t113*_t47;
  const double _t115 = _t114*_t87;
  const double _t116 = _t112 + _t115;
  const double _t118 = _hc0[1]*_t117;
  const double _t119 = _t118 + _t54;
  const double _t126 = _hc1[1]*_t61;
  const double _t128 = _t127*_t82;
  const double _t129 = _t119*_t37;
  const double _t132 = _t131*_t91;
  const double _t133 = -_t129 - _t132;
  const double _t134 = _t86*_t94;
  const double _t135 = _t133*_t134;
  const double _t136 = _hc1[1]*_t128 + _t125*_t126 - _t135;
  const double _t137 = _t136*_t45;
  const double _t138 = _t102*_t133;
  const double _t139 = _t136*_t41;
  const double _t140 = _t138 - _t139;
  const double _t141 = _t100*_t42;
  const double _t142 = _t140*_t141;
  const double _t143 = _t137 + _t142;
  const double _t144 = _t111*_t143;
  const double _t145 = _t114*_t130;
  const double _t146 = _t144 + _t145;
  const double _t150 = _hc1[0]*_hc1[1];
  const double _t152 = _hc1[1]*_t81;
  const double _t153 = _hc2[0]*_t35;
  const double _t154 = _t153*_t39;
  const double _t156 = _t154*_t155;
  const double _t157 = _t152*_t156;
  const double _t158 = _t147*_t157;
  const double _t159 = _t149*_t150 + _t151*_t158;
  const double _t160 = _t159*_t42;
  const double _t161 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t39/(_t34 * _t34);
  const double _t162 = _t161*_t99;
  const double _t163 = _t160*_t162;
  const double _t164 = -_hc2[0]*_t159*_t33*_t35*_t44 + _t163;
  const double _t165 = -_t164;
  const double _t166 = _t111*_t165;
  const double _t167 = _t1*_t166;
  const double _t170 = _t150*_t168 + _t158*_t169;
  const double _t171 = _t162*_t170;
  const double _t172 = _t171*_t42;
  const double _t173 = -_hc2[0]*_t170*_t33*_t35*_t44 + _t172;
  const double _t174 = -_t173;
  const double _t175 = _t111*_t174;
  const double _t177 = -_t176*_t51;
  const double _t180 = _t179*_t51;
  const double _t186 = _hc0[1]*_t185;
  const double _t188 = -_hc0[5]*_t187;
  const double _t189 = _hc0[2]*_t58 + _t188;
  const double _t190 = _t189*_t58;
  const double _t191 = -_hc0[7]*_t187;
  const double _t192 = _hc0[5]*_t58 + _t191;
  const double _t193 = _t186 - _t187*_t192 + _t190;
  const double _t194 = _t180 + _t193;
  const double _t195 = _t100*_t105;
  const double _t196 = 0.2e1*_t195;
  const double _t197 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t198 = _t197*_t40;
  const double _t199 = 0.2e1*_t103;
  const double _t200 = -0.2e1*_t104 + _t199;
  const double _t201 = _t106*_t200;
  const double _t203 = _hc1[2]*_t61;
  const double _t204 = ((_hc1[1]) * (_hc1[1]));
  const double _t205 = 0.2e1*_t204;
  const double _t206 = _hc1[2]*_t83;
  const double _t208 = _t29*_t41;
  const double _t209 = _t204*_t208;
  const double _t210 = (_t93 * _t93);
  const double _t211 = _t134*_t210;
  const double _t212 = _t210*_t94;
  const double _t213 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t214 = _t213*(_t85 * _t85);
  const double _t215 = 0.2e1*_t214;
  const double _t216 = _t212*_t215;
  const double _t240 = _t101*_t93;
  const double _t241 = _t240*_t81;
  const double _t242 = 0.8e1*_t241;
  const double _t243 = _t242*_t80;
  const double _t244 = _hc1[1]*_t83;
  const double _t247 = _t246*_t91;
  const double _t248 = _t60*_t90;
  const double _t249 = _t248*_t88;
  const double _t250 = _t194*_t37;
  const double _t253 = _hc0[0]*_t252;
  const double _t254 = _t253*_t88;
  const double _t255 = _t251*_t254;
  const double _t256 = -_t247 - 0.2e1*_t249 - _t250 - _t255;
  const double _t257 = _t126*_t239 - _t134*_t256 + _t202*_t203 + _t202*_t205 + _t202*_t206 + _t207*_t209 - _t211 + _t216 + _t239*_t244 - _t243;
  const double _t258 = _t102*_t210;
  const double _t259 = _t210*_t40;
  const double _t260 = _t215*_t42;
  const double _t261 = _t259*_t260;
  const double _t262 = _t102*_t256;
  const double _t263 = _t240*_t97;
  const double _t264 = 0.2e1*_t263;
  const double _t265 = _t257*_t41;
  const double _t266 = _t258 - _t261 + _t262 + _t264 - _t265;
  const double _t267 = _t141*_t266 + _t196*_t97 + _t198*_t201 + _t257*_t45;
  const double _t268 = _t111*_t267;
  const double _t269 = _t114*_t245;
  const double _t270 = -_t108;
  const double _t271 = (0.1e1 / (_t109 * _t109));
  const double _t272 = _t271*_t49;
  const double _t273 = _t108*_t272;
  const double _t274 = _t270*_t273;
  const double _t275 = _t47*_t48;
  const double _t276 = _t20*_t275;
  const double _t277 = _t276*_t87;
  const double _t278 = _t236*_t277;
  const double _t279 = _t110*_t113;
  const double _t280 = _t279*_t87;
  const double _t281 = _t108*_t280;
  const double _t282 = _t268 + _t269 + _t274 + _t278 + 0.2e1*_t281;
  const double _t283 = _t100*_t140;
  const double _t284 = 0.2e1*_t138;
  const double _t285 = -0.2e1*_t139 + _t284;
  const double _t286 = _t198*_t285;
  const double _t287 = _t203*_t79;
  const double _t288 = _t205*_t79;
  const double _t289 = _hc1[2]*_t128;
  const double _t290 = 0.12e2*_t209;
  const double _t291 = _t290*_t79;
  const double _t292 = _hc1[1]*_t241;
  const double _t293 = _t101*_t133;
  const double _t294 = _t293*_t81;
  const double _t295 = 0.4e1*_t294;
  const double _t296 = _t215*_t95;
  const double _t297 = _t133*_t296;
  const double _t311 = _t310*_t91;
  const double _t313 = _t312*_t60;
  const double _t314 = _t119*_t90;
  const double _t315 = _t314*_t88;
  const double _t316 = _hc0[2]*_t117 + _t188;
  const double _t317 = _t316*_t58;
  const double _t318 = _hc0[5]*_t117 + _t191;
  const double _t319 = _t180 - _t187*_t318;
  const double _t320 = _hc0[1]*_t184 + _t317 + _t319;
  const double _t321 = _t320*_t37;
  const double _t323 = _t254*_t322;
  const double _t324 = -_t311 - _t313 - _t315 - _t321 - _t323;
  const double _t325 = _t125*_t287 + _t125*_t288 + _t125*_t291 + _t126*_t308 - _t127*_t292 - _t133*_t96 - _t134*_t324 + _t244*_t308 + _t289*_t79 - _t295*_t80 + _t297;
  const double _t326 = _t260*_t40;
  const double _t327 = _t326*_t93;
  const double _t328 = _t133*_t327;
  const double _t329 = _t102*_t324;
  const double _t330 = _t293*_t97;
  const double _t331 = _t136*_t240;
  const double _t332 = _t325*_t41;
  const double _t333 = _t103*_t133 - _t328 + _t329 + _t330 + _t331 - _t332;
  const double _t334 = _t106*_t286 + _t136*_t195 + _t141*_t333 + _t283*_t97 + _t325*_t45;
  const double _t335 = _t111*_t334;
  const double _t336 = _t114*_t309;
  const double _t337 = _t130*_t279;
  const double _t338 = _t108*_t337;
  const double _t339 = _t143*_t280;
  const double _t340 = -_t143;
  const double _t341 = _t273*_t340;
  const double _t342 = _t277*_t305;
  const double _t344 = _hc0[1]*_t343;
  const double _t345 = _t117*_t316;
  const double _t346 = _t344 + _t345;
  const double _t347 = _t319 + _t346;
  const double _t348 = 0.2e1*_t283;
  const double _t349 = _t286*_t42;
  const double _t351 = (_t133 * _t133);
  const double _t352 = _t134*_t351;
  const double _t353 = _t215*_t94;
  const double _t354 = _t351*_t353;
  const double _t362 = _hc1[1]*_t294;
  const double _t365 = _t364*_t91;
  const double _t367 = _t347*_t37;
  const double _t368 = _t253*_t322;
  const double _t369 = _t131*_t368;
  const double _t370 = -_t119*_t366 - _t365 - _t367 - _t369;
  const double _t371 = _t126*_t360 - _t134*_t370 + _t203*_t350 + _t205*_t350 + _t206*_t350 + _t244*_t360 + _t290*_t350 - _t352 + _t354 - _t361*_t362;
  const double _t372 = _t102*_t351;
  const double _t373 = _t326*_t351;
  const double _t374 = _t102*_t370;
  const double _t375 = 0.2e1*_t293;
  const double _t376 = _t371*_t41;
  const double _t377 = _t136*_t375 + _t372 - _t373 + _t374 - _t376;
  const double _t378 = _t136*_t348 + _t140*_t349 + _t141*_t377 + _t371*_t45;
  const double _t379 = _t111*_t378;
  const double _t380 = _t114*_t363;
  const double _t381 = _t143*_t272;
  const double _t382 = _t340*_t381;
  const double _t383 = _t276*_t305;
  const double _t384 = _t130*_t383;
  const double _t385 = 0.2e1*_t337;
  const double _t386 = _t143*_t385 + _t379 + _t380 + _t382 + _t384;
  const double _t387 = _t165*_t280;
  const double _t388 = _t164*_t273;
  const double _t389 = _t159*_t162;
  const double _t390 = _t161*_t197;
  const double _t391 = 0.2e1*_t390;
  const double _t392 = _t106*_t159;
  const double _t399 = _hc1[0]*_hc1[2];
  const double _t400 = _t399*_t79;
  const double _t401 = _t204*_t79;
  const double _t402 = _t147*_t156;
  const double _t403 = _hc1[2]*_t81;
  const double _t404 = _t402*_t403;
  const double _t405 = _t404*_t79;
  const double _t406 = _t29*_t401;
  const double _t407 = _t27*_t402;
  const double _t408 = _t406*_t407;
  const double _t409 = _t153*_t86;
  const double _t410 = _t409*_t93;
  const double _t411 = _t147*_t152*_t155;
  const double _t412 = _t410*_t411;
  const double _t413 = _t126*_t398 + _t149*_t400 + _t149*_t401 + _t151*_t405 - _t151*_t412 + _t244*_t398 + (0.1e1 / 0.2e1)*_t408;
  const double _t414 = _t159*_t240;
  const double _t415 = _t41*_t413;
  const double _t416 = _t414 - _t415;
  const double _t417 = _t141*_t416 + _t159*_t195 - _t389*_t97 - _t391*_t392 + _t413*_t45;
  const double _t418 = _t111*_t417;
  const double _t419 = _t387 + _t388 + _t418;
  const double _t420 = _t1*_t419 + _t166;
  const double _t421 = _t174*_t280;
  const double _t422 = _t173*_t273;
  const double _t423 = _t170*_t391;
  const double _t426 = _t126*_t425 + _t168*_t400 + _t168*_t401 + _t169*_t405 - _t169*_t412 + _t244*_t425 + _t408;
  const double _t427 = _t170*_t240;
  const double _t428 = _t41*_t426;
  const double _t429 = _t427 - _t428;
  const double _t430 = -_t106*_t423 + _t141*_t429 + _t170*_t195 - _t171*_t97 + _t426*_t45;
  const double _t431 = _t111*_t430;
  const double _t432 = _t421 + _t422 + _t431;
  const double _t433 = _t165*_t337;
  const double _t434 = _t164*_t381;
  const double _t435 = _t160*_t391;
  const double _t438 = _t125*_t399;
  const double _t439 = _t125*_t204;
  const double _t440 = _t125*_t404;
  const double _t441 = _t29*_t407;
  const double _t442 = _t439*_t441;
  const double _t443 = _t409*_t411;
  const double _t444 = _t133*_t443;
  const double _t445 = _t126*_t437 + _t149*_t438 + _t149*_t439 + _t151*_t440 - _t151*_t444 + _t244*_t437 + (0.1e1 / 0.2e1)*_t442;
  const double _t446 = _t159*_t293;
  const double _t447 = _t41*_t445;
  const double _t448 = _t446 - _t447;
  const double _t449 = -_t136*_t389 - _t140*_t435 + _t141*_t448 + _t159*_t283 + _t445*_t45;
  const double _t450 = _t111*_t449;
  const double _t451 = _t433 + _t434 + _t450;
  const double _t452 = _t1*_t451 + _t166;
  const double _t453 = _t174*_t337;
  const double _t454 = _t173*_t381;
  const double _t455 = _t140*_t42;
  const double _t457 = _t126*_t456 + _t168*_t438 + _t168*_t439 + _t169*_t440 - _t169*_t444 + _t244*_t456 + _t442;
  const double _t458 = _t170*_t293;
  const double _t459 = _t41*_t457;
  const double _t460 = _t458 - _t459;
  const double _t461 = -_t136*_t171 + _t141*_t460 + _t170*_t283 - _t423*_t455 + _t45*_t457;
  const double _t462 = _t111*_t461;
  const double _t463 = _t453 + _t454 + _t462;
  const double _t464 = _t164*_t272;
  const double _t465 = _t165*_t464;
  const double _t466 = (_t159 * _t159);
  const double _t467 = 0.2e1*_t162;
  const double _t469 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t471 = 0.2e1*_t197*_t468*_t469*_t470*_t84;
  const double _t472 = _t42*_t466;
  const double _t476 = _t399*_t475;
  const double _t477 = _t473*_t476;
  const double _t480 = _t150*_t479;
  const double _t481 = _t204*_t475;
  const double _t482 = _t473*_t481;
  const double _t485 = _t154*_t81;
  const double _t486 = _hc1[2]*_t485;
  const double _t487 = _t484*_t486;
  const double _t488 = _t157*_t478;
  const double _t489 = (0.1e1 / 0.16e2)*_t154;
  const double _t490 = _t204*_t29;
  const double _t491 = _t484*_t490;
  const double _t492 = -_t28*_t488 - _t395*_t480 + (0.1e1 / 0.96e2)*_t477 + (0.1e1 / 0.96e2)*_t482 + (0.1e1 / 0.48e2)*_t487 + _t489*_t491;
  const double _t493 = _t162*_t42;
  const double _t494 = _t45*_t492 - _t466*_t467 + _t471*_t472 - _t492*_t493;
  const double _t495 = _t111*_t494;
  const double _t496 = _t1*_t465 + _t1*_t495;
  const double _t497 = _t173*_t272;
  const double _t498 = _t165*_t497;
  const double _t499 = 0.2e1*_t171;
  const double _t500 = _t170*_t471;
  const double _t501 = _t154*_t491;
  const double _t502 = -_t151*_t488 - _t28*_t480 + (0.1e1 / 0.48e2)*_t477 + (0.1e1 / 0.48e2)*_t482 + (0.1e1 / 0.24e2)*_t487 + (0.1e1 / 0.8e1)*_t501;
  const double _t503 = -_t159*_t499 + _t160*_t500 + _t45*_t502 - _t493*_t502;
  const double _t504 = _t111*_t503;
  const double _t505 = _t1*_t504;
  const double _t506 = _t174*_t497;
  const double _t507 = (_t170 * _t170);
  const double _t508 = _t471*_t507;
  const double _t509 = -_t151*_t480 - _t169*_t488 + (0.1e1 / 0.24e2)*_t477 + (0.1e1 / 0.24e2)*_t482 + (0.1e1 / 0.12e2)*_t487 + (0.1e1 / 0.4e1)*_t501;
  const double _t510 = _t42*_t508 + _t45*_t509 - _t467*_t507 - _t493*_t509;
  const double _t511 = _t111*_t510;
  const double _t512 = _t174*_t464;
  const double _t513 = (0.2e1 / 0.3e1)*_t178*_t51;
  const double _t515 = 0.3e1*_t97;
  const double _t516 = _t198*_t200;
  const double _t517 = _t105*_t516;
  const double _t518 = (0.1e1 / (_t43 * _t43 * _t43 * _t43));
  const double _t519 = _t40*_t518;
  const double _t520 = _t201*_t519;
  const double _t521 = 0.3e1*_t257;
  const double _t522 = _t100*_t266;
  const double _t523 = _t214*_t259;
  const double _t524 = 0.4e1*_t42;
  const double _t525 = _t106*_t198;
  const double _t526 = _t42*_t516;
  const double _t527 = 0.2e1*_t266;
  const double _t529 = _hc1[3]*_t61;
  const double _t530 = 0.6e1*_hc1[2];
  const double _t531 = _hc1[1]*_t530;
  const double _t532 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t533 = _hc1[0]*_t532;
  const double _t534 = 0.24e2*_t41*_t533;
  const double _t535 = _hc1[3]*_t83;
  const double _t536 = _hc1[1]*_hc1[2];
  const double _t537 = 0.36e2*_t208;
  const double _t538 = _t536*_t537;
  const double _t539 = (_t93 * _t93 * _t93);
  const double _t540 = 0.6e1*(_t85 * _t85 * _t85)/(_t38 * _t38 * _t38 * _t38);
  const double _t541 = _t539*_t540;
  const double _t542 = _t101*_t210;
  const double _t543 = 0.12e2*_t81;
  const double _t546 = _hc1[1]*_t545;
  const double _t547 = _hc1[2]*_t241;
  const double _t548 = _t523*_t81;
  const double _t549 = _t240*_t490;
  const double _t551 = _hc0[1]*(_t550 + _t8);
  const double _t552 = _t32*_t33*_t35*(-_t177 - 0.2e1*_t551) - 0.2e1*_t92;
  const double _t558 = _t206*_t79;
  const double _t559 = _t101*_t256;
  const double _t560 = -0.2e1*_t247 - 0.4e1*_t249 - 0.2e1*_t250 - 0.2e1*_t255;
  const double _t583 = _t251*_t253;
  const double _t585 = _t252*_t60;
  const double _t587 = _hc0[0]*_t36/pow(_t20, 0.6e1);
  const double _t588 = _t584*_t587;
  const double _t589 = (0.14e2 / 0.27e2)*_t51/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t590 = -_t589;
  const double _t595 = _hc0[7]*_t594;
  const double _t596 = -_hc0[9]*_t187;
  const double _t597 = -_hc0[8]*_t187;
  const double _t598 = _hc0[6]*_t58 + _t597;
  const double _t599 = _hc0[5]*_t594;
  const double _t600 = -_hc0[6]*_t187;
  const double _t601 = _hc0[1]*(_t591 - _t592) + 0.2e1*_t185*_t189 - _t187*(_hc0[5]*_t185 - _t187*(_hc0[8]*_t58 + _t596) + _t58*_t598 + _t595) + _t192*_t593 + _t58*(_hc0[2]*_t185 - _t187*_t598 + _t58*(_hc0[3]*_t58 + _t600) + _t599) + _t590;
  const double _t602 = -0.3e1*_t194*_t586 - 0.3e1*_t246*_t248 - 0.2e1*_t246*_t583 - _t254*(-0.2e1*_t227 - 0.2e1*_t231) - _t37*_t601 + _t582*_t91 - 0.3e1*_t584*_t585 - _t588*(-0.5e1 / 0.2e1*_t68 - 0.5e1 / 0.2e1*_t71);
  const double _t603 = _t126*_t581 - _t134*_t539 - _t134*_t602 - 0.36e2*_t202*_t549 - _t207*_t547 + _t216*_t552 + _t239*_t287 + _t239*_t288 + _t239*_t291 - 0.12e2*_t239*_t292 + _t239*_t558 + _t244*_t581 + _t256*_t296 - _t256*_t96 + _t287*_t557 + _t288*_t557 + _t291*_t557 + _t296*_t560 + _t353*_t539 + _t528*_t529 + _t528*_t531 + _t528*_t534 + _t528*_t535 + _t528*_t538 - _t541*_t94 - _t542*_t543*_t546 - _t543*_t559*_t80 + 0.24e2*_t546*_t548 + _t557*_t558 - _t560*_t96;
  const double _t604 = _t40*_t42;
  const double _t605 = _t32*_t33*_t35*(-_t54 - _t551) - _t92;
  const double _t606 = _t126*_t545 - _t134*_t605 + _t244*_t545;
  const double _t607 = _t275*_t87;
  const double _t608 = _t236*_t607;
  const double _t609 = _t267*_t272;
  const double _t610 = _t236*_t276;
  const double _t611 = _t245*_t279;
  const double _t612 = 0.3e1*_t108;
  const double _t613 = _t108*_t270;
  const double _t614 = _t49/(_t109 * _t109 * _t109);
  const double _t615 = _t613*_t614;
  const double _t616 = _t110*_t20*_t48;
  const double _t617 = _t236*_t616;
  const double _t618 = _t617*_t87;
  const double _t619 = _t113*_t271;
  const double _t620 = _t619*_t87;
  const double _t621 = _t105*_t286;
  const double _t622 = 0.2e1*_t97;
  const double _t623 = 0.3e1*_t138 - 0.3e1*_t139;
  const double _t624 = _t100*_t97;
  const double _t625 = 0.2e1*_t333;
  const double _t626 = 0.4e1*_t214;
  const double _t627 = _t133*_t626;
  const double _t628 = _t627*_t93;
  const double _t629 = 0.2e1*_t331;
  const double _t631 = _hc1[3]*_t202;
  const double _t633 = _t152*_t632;
  const double _t634 = _hc1[1]*_t632;
  const double _t635 = _t293*_t490;
  const double _t636 = _hc0[1]*(_t55 + _t550);
  const double _t637 = -_t132 + _t32*_t33*_t35*(-_t54 - _t636);
  const double _t638 = 0.2e1*_t132;
  const double _t639 = _t32*_t33*_t35*(-_t177 - 0.2e1*_t636) - _t638;
  const double _t640 = _t540*_t637;
  const double _t641 = _t125*_t203;
  const double _t642 = _t125*_t205;
  const double _t645 = _t406*_t644;
  const double _t646 = _t133*_t93;
  const double _t647 = _t40*_t646;
  const double _t648 = 0.16e2*_t214*_t647;
  const double _t649 = _t125*_t290;
  const double _t652 = _hc1[1]*_t295;
  const double _t653 = _t133*_t256;
  const double _t654 = _hc1[1]*_t242;
  const double _t655 = _t101*_t324;
  const double _t656 = _t655*_t81;
  const double _t657 = -0.2e1*_t311 - 0.2e1*_t313 - 0.2e1*_t315 - 0.2e1*_t321 - 0.2e1*_t323;
  const double _t668 = _t119*_t252;
  const double _t670 = _hc0[6]*_t117 + _t597;
  const double _t671 = -_t187*(_hc0[8]*_t117 + _t596) + _t595;
  const double _t672 = _hc0[3]*_t117 + _t600;
  const double _t673 = -_t187*_t670 + _t599;
  const double _t674 = _hc0[1]*(0.2e1*_t182 - _t592) + _t184*_t189 + _t185*_t316 - _t187*(_hc0[5]*_t184 + _t58*_t670 + _t671) + _t192*_t594 + _t318*_t594 + _t58*(_hc0[2]*_t184 + _t58*_t672 + _t673) + _t590;
  const double _t675 = -_t194*_t312 - _t246*_t314 - _t246*_t368 - _t248*_t665 - _t254*(-0.2e1*_t301 - 0.2e1*_t303) - _t310*_t583 - 0.2e1*_t320*_t586 - _t37*_t674 - _t584*_t668 - _t585*_t667 - _t588*_t669 + _t664*_t91;
  const double _t676 = -_hc1[2]*_t202*_t295 + _t126*_t663 - _t127*_t152*_t559 + _t128*_t631 - _t133*_t243 - _t134*_t675 - _t135*_t256 - _t207*_t635 - _t211*_t637 - _t212*_t640 + _t216*_t637 + _t216*_t639 + _t239*_t289 + _t239*_t641 + _t239*_t642 + _t239*_t649 - _t239*_t652 - _t240*_t645 + _t244*_t663 + _t287*_t651 + _t288*_t651 + _t291*_t651 + _t296*_t657 - _t308*_t654 + _t353*_t653 + _t529*_t630 + _t531*_t630 + _t534*_t630 + _t538*_t630 - 0.4e1*_t542*_t633 - _t547*_t643 + 0.8e1*_t548*_t634 + _t558*_t651 + _t648*_t80*_t81 - 0.8e1*_t656*_t80 - _t657*_t96;
  const double _t677 = _t126*_t632 - _t134*_t637 + _t244*_t632;
  const double _t678 = _t215*_t259;
  const double _t679 = _t40*_t628;
  const double _t680 = 0.2e1*_t240;
  const double _t681 = _t270*_t272;
  const double _t682 = _t279*_t309;
  const double _t683 = 0.2e1*_t682;
  const double _t684 = 0.2e1*_t280;
  const double _t685 = _t143*_t87;
  const double _t686 = -0.2e1*_t137 - 0.2e1*_t142;
  const double _t687 = _t130*_t619;
  const double _t688 = _t305*_t616;
  const double _t689 = _t688*_t87;
  const double _t690 = 0.2e1*_t108;
  const double _t691 = 0.2e1*_t340;
  const double _t693 = _hc0[1]*_t692 + 0.2e1*_t317 + 0.2e1*_t335 + 0.2e1*_t336 + 0.2e1*_t338 + 0.2e1*_t339 + 0.2e1*_t341 + 0.2e1*_t342;
  const double _t694 = _hc0[2]*_t343 + _t117*_t672 + _t673;
  const double _t695 = _hc0[1]*_t183;
  const double _t696 = _hc0[1]*_t592;
  const double _t697 = 0.2e1*_t136;
  const double _t698 = _t140*_t286;
  const double _t699 = _t106*_t285;
  const double _t700 = _t519*_t623;
  const double _t701 = _t351*_t604;
  const double _t702 = 0.4e1*_t136;
  const double _t703 = _t293*_t702 + 0.2e1*_t372 + 0.2e1*_t374 - 0.2e1*_t376 - _t626*_t701;
  const double _t704 = _t100*_t136;
  const double _t706 = _t350*_t80;
  const double _t707 = _t101*_t351;
  const double _t708 = 0.4e1*_t81;
  const double _t710 = _t351*_t40;
  const double _t711 = _t214*_t710;
  const double _t712 = _t540*_t605;
  const double _t713 = _hc1[2]*_t294;
  const double _t714 = -0.2e1*_t129 - _t638;
  const double _t715 = _t308*_t399;
  const double _t716 = _t204*_t308;
  const double _t717 = 0.4e1*_t292;
  const double _t718 = _hc1[2]*_t308;
  const double _t719 = _t101*_t370;
  const double _t720 = 0.8e1*_t362;
  const double _t721 = _t324*_t627;
  const double _t737 = _t587*_t669;
  const double _t738 = _t187*(_hc0[5]*_t343 + _t117*_t670 + _t671);
  const double _t739 = -_t248*_t364 - _t254*_t735 - _t314*_t665 - _t320*_t366 - _t347*_t586 - _t368*_t665 - _t37*((0.4e1 / 0.9e1)*_t178*_t2*_t318*_t4 + 0.4e1*_t182*_t316*_t7 + _t58*_t694 - _t589 - _t695 - _t696 - _t738) - _t585*_t736 - _t666*_t737 - _t667*_t668 + _t734*_t91;
  const double _t740 = -_hc1[1]*_t361*_t656 + _hc1[2]*_t537*_t706 + _t125*_t152*_t648 + _t126*_t733 + _t127*_t715 + _t127*_t716 - _t133*_t292*_t361 - _t134*_t739 - 0.2e1*_t135*_t324 + _t208*_t644*_t716 + _t244*_t733 + _t287*_t360 + _t288*_t360 + _t291*_t360 - _t293*_t645 + _t296*_t370 + _t297*_t714 - _t308*_t720 - 0.4e1*_t350*_t547 - _t351*_t712*_t94 - _t352*_t605 + _t354*_t605 + _t360*_t558 - _t360*_t717 + _t361*_t718*_t82 - _t370*_t96 + _t529*_t705 + _t530*_t706 + _t534*_t705 + _t535*_t705 - _t546*_t707*_t708 + 0.8e1*_t546*_t711*_t81 - _t549*_t709 - _t643*_t713 - _t708*_t719*_t80 + _t721*_t94;
  const double _t741 = _t215*_t710;
  const double _t742 = _t279*_t363;
  const double _t743 = -_t378;
  const double _t745 = _t272*_t334;
  const double _t746 = 0.2e1*_t383;
  const double _t747 = _t130*_t688;
  const double _t748 = _t340*_t614;
  const double _t749 = _t686*_t748;
  const double _t750 = _t619*_t685;
  const double _t751 = _t108*_t687;
  const double _t752 = _t318*_t593 + _t590 - _t738;
  const double _t753 = -_t318*_t514 + _t513;
  const double _t754 = 0.3e1*_t136;
  const double _t755 = _t285*_t455;
  const double _t756 = 0.3e1*_t371;
  const double _t757 = _t198*_t455;
  const double _t758 = 0.2e1*_t377;
  const double _t760 = (_t133 * _t133 * _t133);
  const double _t761 = _t540*_t760;
  const double _t763 = -0.4e1*_t119*_t312 - 0.2e1*_t365 - 0.2e1*_t367 - 0.2e1*_t369;
  const double _t764 = _t133*_t353;
  const double _t769 = _hc0[1]*(-_t591 - _t592) + _t117*_t694 + 0.2e1*_t316*_t343 + _t752;
  const double _t770 = -_t131*_t253*_t735 - 0.3e1*_t312*_t347 - 0.3e1*_t314*_t364 - 0.2e1*_t364*_t368 - _t37*_t769 - 0.3e1*_t668*_t736 - _t736*_t737 + _t768*_t91;
  const double _t771 = -_hc1[1]*_t125*_t543*_t719 + _t126*_t767 - _t134*_t760 - _t134*_t770 - _t135*_t370 - _t135*_t763 + _t244*_t767 + _t289*_t360 + _t289*_t762 - 0.36e2*_t350*_t635 + _t353*_t760 + _t354*_t639 - 0.12e2*_t360*_t362 + _t360*_t641 + _t360*_t642 + _t360*_t649 + _t370*_t764 + _t529*_t759 + _t531*_t759 + _t534*_t759 + _t535*_t759 + _t538*_t759 - _t543*_t634*_t707 + 0.24e2*_t633*_t711 + _t641*_t762 + _t642*_t762 + _t649*_t762 - _t709*_t713 - _t761*_t94 + _t763*_t764;
  const double _t772 = _t133*_t326;
  const double _t773 = _t272*_t340;
  const double _t774 = 0.3e1*_t143;
  const double _t775 = -0.2e1*_t159*_t45 + 0.2e1*_t163;
  const double _t776 = 0.4e1*_t390;
  const double _t777 = _t105*_t776;
  const double _t778 = _t777*_t97;
  const double _t779 = 0.3e1*_t161*_t518;
  const double _t780 = _t201*_t779;
  const double _t781 = 0.2e1*_t624;
  const double _t782 = _t390*_t527;
  const double _t783 = _hc1[0]*_hc1[3];
  const double _t784 = _t202*_t783;
  const double _t786 = _t536*_t785;
  const double _t787 = _t202*_t786;
  const double _t788 = _t407*_t533;
  const double _t789 = _t402*_t81;
  const double _t790 = _t631*_t789;
  const double _t791 = _t441*_t536;
  const double _t792 = _t202*_t791;
  const double _t793 = _t151*_t443;
  const double _t794 = _t169*_t210;
  const double _t795 = _t153*_t214*_t411;
  const double _t803 = _t239*_t399;
  const double _t804 = _t204*_t239;
  const double _t806 = _t410*_t805;
  const double _t807 = _t79*_t806;
  const double _t808 = _t169*_t403;
  const double _t809 = _t27*_t406;
  const double _t810 = _t239*_t404;
  const double _t811 = _t441*_t804;
  const double _t812 = _t126*_t802 + _t149*_t784 + _t149*_t803 + _t149*_t804 + _t151*_t790 + _t151*_t810 + _t202*_t788 - _t210*_t793 + _t244*_t802 - _t256*_t793 + _t287*_t425 + _t288*_t425 + _t291*_t425 - _t398*_t654 + _t425*_t558 + (0.1e1 / 0.4e1)*_t787 + (0.3e1 / 0.2e1)*_t792 + _t794*_t795 - _t806*_t809 - _t807*_t808 + (0.1e1 / 0.2e1)*_t811;
  const double _t813 = _t1*(_t111*(_t141*(_t159*_t542 + _t159*_t559 - _t159*_t678 - _t41*_t812 + _t413*_t680) + _t159*_t517 + _t159*_t522 - _t159*_t778 - _t159*_t780 - _t160*_t782 + _t196*_t413 - _t257*_t389 + _t416*_t526 + _t416*_t781 + _t45*_t812 + _t525*(0.2e1*_t414 - 0.2e1*_t415)) + _t164*_t609 + _t164*_t620*_t690 + _t165*_t611 + _t165*_t618 - _t273*_t417 + _t417*_t681 + _t417*_t684 + _t615*_t775) + 0.2e1*_t387 + 0.2e1*_t388 + 0.2e1*_t418;
  const double _t814 = _t173*_t620;
  const double _t815 = -0.2e1*_t170*_t45 + 0.2e1*_t172;
  const double _t816 = _t170*_t42;
  const double _t817 = _t407*_t532*_t61;
  const double _t820 = (0.2e1 / 0.3e1)*_t27*_t795;
  const double _t823 = (0.2e1 / 0.3e1)*_t403;
  const double _t824 = _t27*_t823;
  const double _t825 = _t27*_t29;
  const double _t826 = _t169*_t443;
  const double _t827 = _t126*_t822 + _t168*_t784 + _t168*_t803 + _t168*_t804 + _t169*_t790 + _t169*_t810 + _t202*_t817 + _t210*_t820 + _t244*_t822 - _t256*_t826 + _t287*_t819 - _t288*_t806*_t825 + _t288*_t819 + _t291*_t819 - _t425*_t654 - _t443*_t794 + _t558*_t819 + (0.1e1 / 0.2e1)*_t787 + 0.3e1*_t792 - _t807*_t824 + _t811;
  const double _t828 = _t108*_t748;
  const double _t829 = -_t449;
  const double _t830 = _t159*_t390;
  const double _t831 = _t105*_t697;
  const double _t832 = _t140*_t622;
  const double _t833 = _t699*_t779;
  const double _t834 = 0.2e1*_t446 - 0.2e1*_t447;
  const double _t835 = _t100*_t333;
  const double _t836 = _t390*_t625;
  const double _t838 = _t783*_t837;
  const double _t840 = _hc1[2]*_t80;
  const double _t841 = _t785*_t840;
  const double _t842 = _hc1[3]*_t789;
  const double _t843 = _t837*_t842;
  const double _t844 = _t125*_t441*_t840;
  const double _t845 = _t151*_t403;
  const double _t846 = _t125*_t806;
  const double _t847 = _t439*_t825;
  const double _t848 = _t806*_t847;
  const double _t849 = _t133*_t409;
  const double _t850 = _t805*_t849;
  const double _t851 = _t79*_t850;
  const double _t852 = _t809*_t850;
  const double _t853 = _t169*_t795;
  const double _t858 = _t718*_t789;
  const double _t859 = _t441*_t716;
  const double _t860 = _t126*_t857 + _t149*_t715 + _t149*_t716 + _t149*_t838 + _t151*_t843 + _t151*_t858 + _t244*_t857 + _t287*_t437 + _t288*_t437 + _t289*_t398 + _t291*_t437 - _t324*_t793 + _t398*_t641 + _t398*_t642 + _t398*_t649 - _t398*_t652 + _t437*_t558 - _t437*_t717 - _t646*_t793 + _t646*_t853 + _t788*_t837 + _t839*_t841 + (0.3e1 / 0.2e1)*_t844 - _t845*_t846 - _t845*_t851 - 0.1e1 / 0.2e1*_t848 - 0.1e1 / 0.2e1*_t852 + (0.1e1 / 0.2e1)*_t859;
  const double _t861 = _t215*_t647;
  const double _t862 = _t1*(_t111*(_t141*(_t133*_t414 + _t159*_t655 - _t159*_t861 + _t240*_t445 + _t293*_t413 - _t41*_t860) + _t159*_t621 - _t159*_t833 + _t159*_t835 - _t160*_t836 + _t195*_t445 + _t283*_t413 - _t325*_t389 + _t349*_t416 + _t416*_t704 + _t448*_t624 + _t45*_t860 + _t525*_t834 - _t830*_t831 - _t830*_t832) + _t164*_t745 + _t164*_t750 + _t164*_t751 + _t165*_t682 + _t165*_t689 + _t273*_t829 + _t280*_t449 + _t337*_t417 + _t417*_t773 + _t775*_t828) + _t419 + _t451;
  const double _t863 = -_t461;
  const double _t864 = _t170*_t390;
  const double _t865 = 0.2e1*_t458 - 0.2e1*_t459;
  const double _t869 = _t126*_t868 + _t168*_t715 + _t168*_t716 + _t168*_t838 + _t169*_t843 + _t169*_t858 + _t244*_t868 + _t287*_t456 + _t288*_t456 + _t289*_t425 + _t291*_t456 - _t324*_t826 + _t425*_t641 + _t425*_t642 + _t425*_t649 - _t425*_t652 + _t456*_t558 - _t456*_t717 + _t646*_t820 - _t646*_t826 - _t808*_t846 - _t808*_t851 + _t817*_t837 + _t841*_t866 + 0.3e1*_t844 - _t848 - _t852 + _t859;
  const double _t870 = 0.2e1*_t143;
  const double _t871 = _t143*_t748;
  const double _t872 = _t272*_t378;
  const double _t873 = _t140*_t702;
  const double _t874 = _t140*_t160;
  const double _t875 = 0.2e1*_t704;
  const double _t876 = _t100*_t377;
  const double _t877 = _t390*_t758;
  const double _t878 = _t350*_t783;
  const double _t879 = _t350*_t786;
  const double _t880 = _t350*_t842;
  const double _t881 = _t350*_t791;
  const double _t885 = _t360*_t399;
  const double _t886 = _t204*_t360;
  const double _t887 = _t125*_t850;
  const double _t888 = _t360*_t404;
  const double _t889 = _t441*_t886;
  const double _t890 = _t126*_t884 + _t149*_t878 + _t149*_t885 + _t149*_t886 + _t151*_t880 + _t151*_t888 + _t244*_t884 + _t289*_t456 + _t350*_t788 - _t351*_t793 + _t351*_t853 - _t370*_t793 - _t437*_t720 + _t456*_t641 + _t456*_t642 + _t456*_t649 - _t808*_t887 - _t847*_t850 + (0.1e1 / 0.4e1)*_t879 + (0.3e1 / 0.2e1)*_t881 + (0.1e1 / 0.2e1)*_t889;
  const double _t891 = _t1*(_t111*(_t141*(_t159*_t707 + _t159*_t719 - _t159*_t741 + _t375*_t445 - _t41*_t890) + _t159*_t698 + _t159*_t876 - _t160*_t877 - _t285*_t779*_t874 + _t348*_t445 + _t349*_t448 - _t371*_t389 + _t448*_t875 + _t45*_t890 + _t757*_t834 - _t830*_t873) + _t164*_t687*_t870 + _t164*_t872 + _t165*_t742 + _t165*_t747 + _t381*_t829 + _t385*_t449 + _t449*_t773 + _t775*_t871) + 0.2e1*_t433 + 0.2e1*_t434 + 0.2e1*_t450;
  const double _t892 = _t173*_t687;
  const double _t895 = _t126*_t894 + _t168*_t878 + _t168*_t885 + _t168*_t886 + _t169*_t880 + _t169*_t888 + _t244*_t894 + _t289*_t893 + _t350*_t817 + _t351*_t820 - _t351*_t826 - _t370*_t826 - _t456*_t720 + _t641*_t893 - _t642*_t825*_t850 + _t642*_t893 + _t649*_t893 - _t824*_t887 + (0.1e1 / 0.2e1)*_t879 + 0.3e1*_t881 + _t889;
  const double _t896 = _t164*_t165;
  const double _t897 = _t108*_t614;
  const double _t898 = _t164*_t897;
  const double _t899 = -_t494;
  const double _t900 = 0.2e1*_t464;
  const double _t901 = _t466*_t471;
  const double _t902 = _t162*_t97;
  const double _t903 = 0.6e1*_t468*_t469*_t470*_t518*_t84;
  const double _t904 = _t106*_t903;
  const double _t905 = _t106*_t391;
  const double _t906 = 0.2e1*_t389;
  const double _t907 = _t100*_t159;
  const double _t908 = 0.2e1*_t907;
  const double _t909 = _t160*_t776;
  const double _t915 = _t401*_t479;
  const double _t916 = _t400*_t479;
  const double _t919 = _t783*_t917;
  const double _t920 = _t79*_t919;
  const double _t921 = _t156*_t478;
  const double _t922 = _t809*_t921;
  const double _t923 = _t403*_t921;
  const double _t924 = _t79*_t923;
  const double _t925 = _t154*_t533;
  const double _t927 = _t925*_t926;
  const double _t928 = _hc1[3]*_t485;
  const double _t929 = _t926*_t928;
  const double _t930 = _t410*_t491;
  const double _t931 = _t403*_t484;
  const double _t932 = _t410*_t931;
  const double _t933 = _t152*_t155*_t478;
  const double _t934 = _t410*_t933;
  const double _t935 = _t154*_t29;
  const double _t936 = _t484*_t935;
  const double _t937 = _t840*_t936;
  const double _t938 = _t168*_t204;
  const double _t939 = _t168*_t399;
  const double _t940 = _t407*_t490;
  const double _t941 = _t169*_t404;
  const double _t942 = _t398*_t938 + _t398*_t939 + _t398*_t940 + _t398*_t941;
  const double _t943 = _t126*_t914 + _t244*_t914 - _t28*_t924 + _t28*_t934 - _t395*_t915 - _t395*_t916 + _t840*_t918 + (0.1e1 / 0.96e2)*_t920 - 0.1e1 / 0.4e1*_t922 + (0.1e1 / 0.8e1)*_t927 + (0.1e1 / 0.48e2)*_t929 - 0.1e1 / 0.16e2*_t930 - 0.1e1 / 0.48e2*_t932 + (0.3e1 / 0.16e2)*_t937 + _t942;
  const double _t944 = _t465 + _t495;
  const double _t945 = _t1*(_t111*(_t141*(_t240*_t492 - _t41*_t943) + _t195*_t492 - _t413*_t906 + _t416*_t908 - _t416*_t909 + _t45*_t943 - _t466*_t777 + _t466*_t904 - _t492*_t902 - _t492*_t905 + _t901*_t97) + _t273*_t899 + _t280*_t494 + _t417*_t900 + _t620*_t896 + _t775*_t898) + _t944;
  const double _t946 = _t159*_t500;
  const double _t947 = _t159*_t170;
  const double _t948 = _t170*_t903;
  const double _t949 = _t100*_t170;
  const double _t950 = _t42*_t423;
  const double _t953 = _t204*_t425;
  const double _t954 = _t399*_t425;
  const double _t955 = _t840*_t917;
  const double _t956 = (0.1e1 / 0.2e1)*_t441;
  const double _t957 = _t151*_t404;
  const double _t958 = _t126*_t952 + _t149*_t953 + _t149*_t954 - _t151*_t924 + _t151*_t934 + _t244*_t952 - _t28*_t915 - _t28*_t916 + _t425*_t957 + (0.1e1 / 0.48e2)*_t920 - 0.1e1 / 0.2e1*_t922 + (0.1e1 / 0.4e1)*_t927 + (0.1e1 / 0.24e2)*_t929 - 0.1e1 / 0.8e1*_t930 - 0.1e1 / 0.24e2*_t932 + (0.3e1 / 0.8e1)*_t937 + _t942 + _t953*_t956 + (0.1e1 / 0.16e2)*_t955;
  const double _t959 = -_t503;
  const double _t960 = _t111*(_t141*(_t240*_t502 - _t41*_t958) - _t171*_t413 + _t195*_t502 - _t389*_t426 + _t392*_t948 + _t416*_t949 - _t416*_t950 - _t429*_t435 + _t429*_t907 + _t45*_t958 - _t502*_t902 - _t502*_t905 - _t777*_t947 + _t946*_t97) + _t273*_t959 + _t280*_t503 + _t417*_t497 + _t430*_t464;
  const double _t961 = _t498 + _t504;
  const double _t962 = _t173*_t897;
  const double _t963 = -_t510;
  const double _t964 = 0.2e1*_t497;
  const double _t965 = 0.2e1*_t949;
  const double _t966 = _t524*_t864;
  const double _t970 = _t407*_t823;
  const double _t971 = _t205*_t441;
  const double _t972 = _t126*_t968 - _t151*_t915 - _t151*_t916 - _t169*_t924 + _t169*_t934 + _t244*_t968 + _t425*_t970 + _t425*_t971 + (0.1e1 / 0.24e2)*_t920 - _t922 + (0.1e1 / 0.2e1)*_t927 + (0.1e1 / 0.12e2)*_t929 - 0.1e1 / 0.4e1*_t930 - 0.1e1 / 0.12e2*_t932 + (0.3e1 / 0.4e1)*_t937 + _t953*_t969 + _t954*_t969 + (0.1e1 / 0.8e1)*_t955;
  const double _t973 = _t506 + _t511;
  const double _t974 = _t164*_t174;
  const double _t975 = _t504 + _t512;
  const double _t976 = _t143*_t614;
  const double _t977 = _t164*_t976;
  const double _t978 = _t136*_t162;
  const double _t979 = _t140*_t776;
  const double _t980 = _t455*_t903;
  const double _t981 = _t391*_t455;
  const double _t984 = _t439*_t479;
  const double _t985 = _t438*_t479;
  const double _t986 = _t125*_t536;
  const double _t987 = _t125*_t919;
  const double _t988 = _t847*_t921;
  const double _t989 = _t125*_t923;
  const double _t991 = _t928*_t990;
  const double _t992 = _t491*_t849;
  const double _t993 = _t849*_t931;
  const double _t994 = _t849*_t933;
  const double _t995 = _t936*_t986;
  const double _t996 = _t437*_t938 + _t437*_t939 + _t437*_t940 + _t437*_t941;
  const double _t997 = _t126*_t983 + _t244*_t983 - _t28*_t989 + _t28*_t994 - _t395*_t984 - _t395*_t985 + _t918*_t986 + (0.1e1 / 0.8e1)*_t925*_t990 + (0.1e1 / 0.96e2)*_t987 - 0.1e1 / 0.4e1*_t988 + (0.1e1 / 0.48e2)*_t991 - 0.1e1 / 0.16e2*_t992 - 0.1e1 / 0.48e2*_t993 + (0.3e1 / 0.16e2)*_t995 + _t996;
  const double _t998 = _t1*(_t111*(_t136*_t901 + _t141*(_t293*_t492 - _t41*_t997) + _t283*_t492 - _t445*_t906 + _t448*_t908 - _t448*_t909 + _t45*_t997 - _t466*_t979 + _t466*_t980 - _t492*_t978 - _t492*_t981) + _t337*_t494 + _t381*_t899 + _t449*_t900 + _t687*_t896 + _t775*_t977) + _t944;
  const double _t1000 = _t204*_t456;
  const double _t1001 = _t399*_t456;
  const double _t1002 = _t917*_t986;
  const double _t1003 = _t484*_t925;
  const double _t1004 = _t1000*_t149 + _t1000*_t956 + _t1001*_t149 + (0.1e1 / 0.16e2)*_t1002 + _t1003*_t839 + _t126*_t999 - _t151*_t989 + _t151*_t994 + _t244*_t999 - _t28*_t984 - _t28*_t985 + _t456*_t957 + (0.1e1 / 0.48e2)*_t987 - 0.1e1 / 0.2e1*_t988 + (0.1e1 / 0.24e2)*_t991 - 0.1e1 / 0.8e1*_t992 - 0.1e1 / 0.24e2*_t993 + (0.3e1 / 0.8e1)*_t995 + _t996;
  const double _t1005 = _t111*(_t1004*_t45 + _t136*_t946 + _t141*(-_t1004*_t41 + _t293*_t502) - _t171*_t445 + _t283*_t502 - _t389*_t457 - _t435*_t460 + _t448*_t949 - _t448*_t950 + _t460*_t907 - _t502*_t978 - _t502*_t981 + _t874*_t948 - _t947*_t979) + _t337*_t503 + _t381*_t959 + _t449*_t497 + _t461*_t464;
  const double _t1006 = _t173*_t976;
  const double _t1008 = _t1000*_t969 + _t1001*_t969 + (0.1e1 / 0.8e1)*_t1002 + _t1003*_t866 + _t1007*_t126 + _t1007*_t244 - _t151*_t984 - _t151*_t985 - _t169*_t989 + _t169*_t994 + _t456*_t970 + _t456*_t971 + (0.1e1 / 0.24e2)*_t987 - _t988 + (0.1e1 / 0.12e2)*_t991 - 0.1e1 / 0.4e1*_t992 - 0.1e1 / 0.12e2*_t993 + (0.3e1 / 0.4e1)*_t995;
  const double _t1009 = _t1*_t614;
  const double _t1010 = _t1009*_t896;
  const double _t1011 = _t1*_t272;
  const double _t1012 = _t1011*_t165;
  const double _t1013 = _t1*_t900;
  const double _t1014 = (_t159 * _t159 * _t159);
  const double _t1015 = pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t213*_t518/(_t34 * _t34 * _t34 * _t34);
  const double _t1016 = _t1015*_t42;
  const double _t1019 = _t1018*_t783;
  const double _t1020 = _t1018*_t536;
  const double _t1022 = _t1021*_t476;
  const double _t1024 = _t1023*_t150*_t25;
  const double _t1025 = _t1021*_t481;
  const double _t1027 = _t1026*_t925;
  const double _t1028 = _t1026*_t928;
  const double _t1030 = _t1029*_t486;
  const double _t1031 = _t1023*_t157;
  const double _t1032 = _t1026*_t536;
  const double _t1033 = _t1032*_t935;
  const double _t1034 = (0.3e1 / 0.32e2)*_t154;
  const double _t1035 = _t1029*_t490;
  const double _t1036 = (0.1e1 / 0.768e3)*_t1019 + (0.1e1 / 0.256e3)*_t1020 - 0.1e1 / 0.64e2*_t1022 + (0.1e1 / 0.16e2)*_t1024 - 0.1e1 / 0.64e2*_t1025 + (0.1e1 / 0.64e2)*_t1027 + (0.1e1 / 0.384e3)*_t1028 - 0.1e1 / 0.32e2*_t1030 + (0.1e1 / 0.8e1)*_t1031 + (0.3e1 / 0.128e3)*_t1033 - _t1034*_t1035;
  const double _t1037 = _t1*_t111;
  const double _t1038 = _t1010*_t775 + _t1012*_t899 + _t1013*_t494 + _t1037*(_hc2[0]*_t1036*_t33*_t35*_t44 - 0.6e1*_t1014*_t1016 + 0.6e1*_t1014*_t197*_t468*_t469*_t470*_t84 - _t1036*_t493 + 0.6e1*_t159*_t197*_t42*_t468*_t469*_t470*_t492*_t84 - 0.6e1*_t389*_t492);
  const double _t1039 = 0.6e1*_t1015;
  const double _t1040 = 0.4e1*_t502;
  const double _t1041 = _t1035*_t154;
  const double _t1042 = (0.1e1 / 0.384e3)*_t1019 + (0.1e1 / 0.128e3)*_t1020 - 0.1e1 / 0.32e2*_t1022 + (0.1e1 / 0.8e1)*_t1024 - 0.1e1 / 0.32e2*_t1025 + (0.1e1 / 0.32e2)*_t1027 + (0.1e1 / 0.192e3)*_t1028 - _t1029*_t403*_t489 + (0.1e1 / 0.4e1)*_t1031 + (0.3e1 / 0.64e2)*_t1033 - 0.3e1 / 0.16e2*_t1041;
  const double _t1043 = _t1037*(_hc2[0]*_t1042*_t33*_t35*_t44 - _t1039*_t170*_t472 - _t1040*_t389 - _t1042*_t493 + 0.4e1*_t159*_t197*_t42*_t468*_t469*_t470*_t502*_t84 + 0.2e1*_t170*_t197*_t42*_t468*_t469*_t470*_t492*_t84 + 0.6e1*_t170*_t197*_t466*_t468*_t469*_t470*_t84 - _t492*_t499);
  const double _t1044 = _t1*_t497;
  const double _t1045 = _t1*_t464;
  const double _t1046 = _t1012*_t959 + _t1043 + _t1044*_t494 + _t1045*_t503;
  const double _t1047 = _t1009*_t173;
  const double _t1048 = _t1047*_t165;
  const double _t1049 = _t1*_t964;
  const double _t1050 = (0.1e1 / 0.192e3)*_t1019 + (0.1e1 / 0.64e2)*_t1020 - 0.1e1 / 0.16e2*_t1022 + (0.1e1 / 0.4e1)*_t1024 - 0.1e1 / 0.16e2*_t1025 + _t1026*_t489*_t533 + (0.1e1 / 0.96e2)*_t1028 - 0.1e1 / 0.8e1*_t1030 + (0.1e1 / 0.2e1)*_t1031 + _t1032*_t1034*_t29 - 0.3e1 / 0.8e1*_t1041;
  const double _t1051 = _t1037*(_hc2[0]*_t1050*_t33*_t35*_t44 - _t1039*_t160*_t507 - _t1040*_t171 - _t1050*_t493 + 0.2e1*_t159*_t197*_t42*_t468*_t469*_t470*_t509*_t84 + 0.6e1*_t159*_t197*_t468*_t469*_t470*_t507*_t84 + 0.4e1*_t170*_t197*_t42*_t468*_t469*_t470*_t502*_t84 - _t509*_t906);
  const double _t1052 = _t1047*_t174;
  const double _t1053 = _t1011*_t174;
  const double _t1054 = (_t170 * _t170 * _t170);
  const double _t1055 = (0.1e1 / 0.96e2)*_t1019 + (0.1e1 / 0.32e2)*_t1020 - 0.1e1 / 0.8e1*_t1022 + (0.1e1 / 0.2e1)*_t1024 - 0.1e1 / 0.8e1*_t1025 + (0.1e1 / 0.8e1)*_t1027 + (0.1e1 / 0.48e2)*_t1028 - 0.1e1 / 0.4e1*_t1030 + _t1031 + (0.3e1 / 0.16e2)*_t1033 - 0.3e1 / 0.4e1*_t1041;

  const double zk = _t50;
  const double dF_dna = _t1*(_t116 + _t60) + _t50;
  const double dF_dnb = _t1*(_t119 + _t146) + _t50;
  const double dF_dgaa = _t167;
  const double dF_dgab = _t1*_t175;
  const double dF_dgbb = _t167;
  const double d2F_dna2 = _t1*(_t194 + _t282) + 0.2e1*_t112 + 0.2e1*_t115 + _t177 + 0.2e1*_t59;
  const double d2F_dna_dnb = _t1*(_t320 + _t335 + _t336 + _t338 + _t339 + _t341 + _t342) + _t116 + _t118 + _t146 + _t177 + _t59;
  const double d2F_dnb2 = _t1*(_t347 + _t386) + 0.2e1*_t118 + 0.2e1*_t144 + 0.2e1*_t145 + _t177;
  const double d2F_dna_dgaa = _t420;
  const double d2F_dna_dgab = _t1*_t432 + _t175;
  const double d2F_dna_dgbb = _t420;
  const double d2F_dnb_dgaa = _t452;
  const double d2F_dnb_dgab = _t1*_t463 + _t175;
  const double d2F_dnb_dgbb = _t452;
  const double d2F_dgaa2 = _t496;
  const double d2F_dgaa_dgab = _t1*_t498 + _t505;
  const double d2F_dgaa_dgbb = _t496;
  const double d2F_dgab2 = _t1*_t506 + _t1*_t511;
  const double d2F_dgab_dgbb = _t1*_t512 + _t505;
  const double d2F_dgbb2 = _t496;
  const double d3F_dna3 = _t1*(_t111*(_t141*(_t102*_t539 + _t102*_t602 + _t103*_t256 + _t103*_t560 + _t240*_t521 - _t256*_t327 - _t261*_t552 - _t326*_t539 - _t327*_t560 - _t41*_t603 + _t515*_t559 - 0.6e1*_t523*_t606 + _t541*_t604 + 0.3e1*_t542*_t606) + _t195*_t521 + _t45*_t603 + _t515*_t517 + _t515*_t522 + _t520*(0.3e1*_t103 - 0.3e1*_t104) + _t525*(0.2e1*_t258 + 0.2e1*_t262 + 0.4e1*_t263 - 0.2e1*_t265 - _t523*_t524) + _t526*_t527) + _t114*_t582 + 0.2e1*_t245*_t610 - _t267*_t273 + 0.3e1*_t267*_t280 + 0.2e1*_t270*_t609 + _t270*_t612*_t620 + _t277*_t577 + _t601 + _t608*_t72 + _t611*_t612 + _t612*_t618 + _t615*(-0.2e1*_t107 - 0.2e1*_t98)) + 0.3e1*_t186 + 0.3e1*_t190 - _t192*_t514 + 0.3e1*_t268 + 0.3e1*_t269 + 0.3e1*_t274 + 0.3e1*_t278 + 0.6e1*_t281 + _t513;
  const double d3F_dna2_dnb = _t1*(_t108*_t620*_t691 + _t108*_t683 + _t111*(_t136*_t517 + _t136*_t522 + _t141*(_t102*_t675 + _t103*_t657 + _t133*_t264 + _t136*_t559 + _t138*_t256 + _t257*_t293 + _t258*_t637 + _t259*_t42*_t640 - _t261*_t637 - _t261*_t639 + _t325*_t680 - _t326*_t653 - _t327*_t657 - _t41*_t676 + _t542*_t677 + _t622*_t655 - _t677*_t678 - _t679*_t97) + _t196*_t325 + _t257*_t283 + _t266*_t349 + _t333*_t526 + _t45*_t676 + _t520*_t623 + _t525*(_t133*_t199 + 0.2e1*_t329 + 0.2e1*_t330 - 0.2e1*_t332 - _t604*_t628 + _t629) + _t621*_t622 + _t624*_t625) + _t114*_t664 + _t123*_t608 + _t143*_t611 + _t245*_t383 + _t267*_t337 - _t273*_t334 + _t277*_t661 + _t309*_t610 + _t334*_t681 + _t334*_t684 + _t340*_t609 + _t613*_t687 + _t615*_t686 + _t617*_t685 + _t674 + _t689*_t690) - _t176*_t318*_t5 + _t193 + _t282 + _t513 + _t693;
  const double d3F_dna_dnb2 = _t1*(_t108*_t742 + _t108*_t747 + _t108*_t749 + _t111*(_t141*(_t102*_t739 + _t103*_t370 + _t133*_t629 - _t136*_t679 + _t240*_t371 + _t284*_t324 + _t325*_t375 - _t327*_t370 - _t328*_t714 + _t372*_t605 - _t373*_t605 - _t41*_t740 - _t604*_t721 + _t606*_t707 - _t606*_t741 + _t655*_t697 + _t701*_t712 + _t719*_t97) + _t195*_t371 + _t325*_t348 + _t349*_t625 + _t377*_t624 + _t45*_t740 + _t525*_t703 + _t621*_t697 + _t625*_t704 + _t698*_t97 + _t699*_t700) + _t114*_t734 + _t143*_t683 + _t273*_t743 + _t277*_t730 + _t280*_t378 + _t309*_t746 + _t316*_t692 + _t334*_t385 + _t340*_t750 + _t58*_t694 + _t607*_t744 + 0.2e1*_t685*_t688 + _t691*_t745 + _t691*_t751 - _t695 - _t696 + _t752) + _t346 + _t386 + _t693 + _t753;
  const double d3F_dnb3 = _t1*(_t111*(_t141*(_t102*_t760 + _t102*_t770 + _t138*_t370 + _t138*_t763 + _t293*_t756 - _t326*_t760 - _t370*_t772 - _t373*_t639 - _t41*_t771 + _t604*_t761 + 0.3e1*_t677*_t707 - 0.6e1*_t677*_t711 + _t719*_t754 - _t763*_t772) + _t283*_t756 + _t349*_t758 + 0.3e1*_t377*_t704 + _t45*_t771 + _t698*_t754 + _t700*_t755 + _t703*_t757) + _t114*_t768 + _t130*_t275*_t744 + _t130*_t276*_t730 + _t143*_t749 + 0.3e1*_t337*_t378 + _t340*_t687*_t774 + _t363*_t746 + 0.2e1*_t378*_t773 + _t381*_t743 + _t742*_t774 + _t747*_t774 + _t769) + 0.6e1*_t143*_t337 + 0.3e1*_t344 + 0.3e1*_t345 + 0.3e1*_t379 + 0.3e1*_t380 + 0.3e1*_t382 + 0.3e1*_t384 + _t753;
  const double d3F_dna2_dgaa = _t813;
  const double d3F_dna2_dgab = _t1*(_t111*(_t141*(_t170*_t542 + _t170*_t559 - _t170*_t678 - _t41*_t827 + _t426*_t680) + _t170*_t517 + _t170*_t522 - _t170*_t778 - _t170*_t780 - _t171*_t257 + _t196*_t426 + _t429*_t526 + _t429*_t781 + _t45*_t827 + _t525*(0.2e1*_t427 - 0.2e1*_t428) - _t782*_t816) + _t173*_t609 + _t174*_t611 + _t174*_t618 - _t273*_t430 + _t430*_t681 + _t430*_t684 + _t615*_t815 + _t690*_t814) + 0.2e1*_t421 + 0.2e1*_t422 + 0.2e1*_t431;
  const double d3F_dna2_dgbb = _t813;
  const double d3F_dna_dnb_dgaa = _t862;
  const double d3F_dna_dnb_dgab = _t1*(_t111*(_t141*(_t133*_t427 + _t170*_t655 - _t170*_t861 + _t240*_t457 + _t293*_t426 - _t41*_t869) + _t170*_t621 - _t170*_t833 + _t170*_t835 - _t171*_t325 + _t195*_t457 + _t283*_t426 + _t349*_t429 + _t429*_t704 + _t45*_t869 + _t460*_t624 + _t525*_t865 - _t816*_t836 - _t831*_t864 - _t832*_t864) + _t173*_t745 + _t173*_t750 + _t173*_t751 + _t174*_t682 + _t174*_t689 + _t273*_t863 + _t280*_t461 + _t337*_t430 + _t430*_t773 + _t815*_t828) + _t432 + _t463;
  const double d3F_dna_dnb_dgbb = _t862;
  const double d3F_dnb2_dgaa = _t891;
  const double d3F_dnb2_dgab = _t1*(_t111*(_t141*(_t170*_t707 + _t170*_t719 - _t170*_t741 + _t375*_t457 - _t41*_t895) + _t170*_t698 - _t170*_t755*_t779 + _t170*_t876 - _t171*_t371 + _t348*_t457 + _t349*_t460 + _t45*_t895 + _t460*_t875 + _t757*_t865 - _t816*_t877 - _t864*_t873) + _t173*_t872 + _t174*_t742 + _t174*_t747 + _t381*_t863 + _t385*_t461 + _t461*_t773 + _t815*_t871 + _t870*_t892) + 0.2e1*_t453 + 0.2e1*_t454 + 0.2e1*_t462;
  const double d3F_dnb2_dgbb = _t891;
  const double d3F_dna_dgaa2 = _t945;
  const double d3F_dna_dgaa_dgab = _t1*(_t165*_t814 + _t815*_t898 + _t960) + _t961;
  const double d3F_dna_dgaa_dgbb = _t945;
  const double d3F_dna_dgab2 = _t1*(_t111*(_t141*(_t240*_t509 - _t41*_t972) + _t195*_t509 - _t426*_t499 + _t429*_t965 - _t429*_t966 + _t45*_t972 - _t507*_t777 + _t507*_t904 + _t508*_t97 - _t509*_t902 - _t509*_t905) + _t174*_t814 + _t273*_t963 + _t280*_t510 + _t430*_t964 + _t815*_t962) + _t973;
  const double d3F_dna_dgab_dgbb = _t1*(_t620*_t974 + _t775*_t962 + _t960) + _t975;
  const double d3F_dna_dgbb2 = _t945;
  const double d3F_dnb_dgaa2 = _t998;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1005 + _t165*_t892 + _t815*_t977) + _t961;
  const double d3F_dnb_dgaa_dgbb = _t998;
  const double d3F_dnb_dgab2 = _t1*(_t1006*_t815 + _t111*(_t1008*_t45 + _t136*_t508 + _t141*(-_t1008*_t41 + _t293*_t509) + _t283*_t509 - _t457*_t499 + _t460*_t965 - _t460*_t966 - _t507*_t979 + _t507*_t980 - _t509*_t978 - _t509*_t981) + _t174*_t892 + _t337*_t510 + _t381*_t963 + _t461*_t964) + _t973;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1005 + _t1006*_t775 + _t687*_t974) + _t975;
  const double d3F_dnb_dgbb2 = _t998;
  const double d3F_dgaa3 = _t1038;
  const double d3F_dgaa2_dgab = _t1010*_t815 + _t1046;
  const double d3F_dgaa2_dgbb = _t1038;
  const double d3F_dgaa_dgab2 = _t1012*_t963 + _t1048*_t815 + _t1049*_t503 + _t1051;
  const double d3F_dgaa_dgab_dgbb = _t1046 + _t1048*_t775;
  const double d3F_dgaa_dgbb2 = _t1038;
  const double d3F_dgab3 = _t1037*(_hc2[0]*_t1055*_t33*_t35*_t44 - 0.6e1*_t1016*_t1054 + 0.6e1*_t1054*_t197*_t468*_t469*_t470*_t84 - _t1055*_t493 + 0.6e1*_t170*_t197*_t42*_t468*_t469*_t470*_t509*_t84 - 0.6e1*_t171*_t509) + _t1049*_t510 + _t1052*_t815 + _t1053*_t963;
  const double d3F_dgab2_dgbb = _t1044*_t503 + _t1045*_t510 + _t1051 + _t1052*_t775 + _t1053*_t959;
  const double d3F_dgab_dgbb2 = _t1009*_t775*_t974 + _t1013*_t503 + _t1043 + _t1053*_t899;
  const double d3F_dgbb3 = _t1038;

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
