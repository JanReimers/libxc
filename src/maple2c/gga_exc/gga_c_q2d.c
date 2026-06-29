/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_q2d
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

static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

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

static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.3e1 / 0.2e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.3e1 / 0.2e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[7] + (0.1e1 / 0.2e1)*_hc1[7];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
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

static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
  f_zeta_2d_m1(p, z, _hc0);
  const double _t1 = (z * z);

  const double f = _hc0[0] - 0.3e1 / 0.8e1*_t1 - 0.3e1 / 0.128e3*(z * z * z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] - 0.3e1 / 0.32e2*(z * z * z) - 0.3e1 / 0.4e1*z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] - 0.9e1 / 0.32e2*_t1 - 0.3e1 / 0.4e1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] - 0.9e1 / 0.16e2*z;
  out[3] = d3f_dz3;
#endif
}

static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

  const double _t1 = pow(z, 0.6e1);
  const double _t2 = pow(z, 0.8e1);
  const double _t3 = pow(z, 0.10e2);
  const double _t4 = pow(z, 0.12e2);
  const double _t5 = pow(z, 0.14e2);
  const double _t6 = pow(z, 0.16e2);
  const double _t7 = pow(z, 0.18e2);
  const double _t8 = pow(z, 0.20e2);
  const double _t9 = pow(z, 0.22e2);
  const double _t10 = pow(z, 0.24e2);
  const double _t11 = pow(z, 0.26e2);
  const double _t12 = pow(z, 0.28e2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = pow(z, 0.5e1);
  const double _t14 = pow(z, 0.7e1);
  const double _t15 = pow(z, 0.9e1);
  const double _t16 = pow(z, 0.11e2);
  const double _t17 = pow(z, 0.13e2);
  const double _t18 = pow(z, 0.15e2);
  const double _t19 = pow(z, 0.17e2);
  const double _t20 = pow(z, 0.19e2);
  const double _t21 = pow(z, 0.21e2);
  const double _t22 = pow(z, 0.23e2);
  const double _t23 = pow(z, 0.25e2);
  const double _t24 = pow(z, 0.27e2);
#endif

  const double f = (0.7e1 / 0.1024e4)*_t1 + (0.11435320455e11 / 0.70368744177664e14)*_t10 + (0.74417546961e11 / 0.562949953421312e15)*_t11 + (0.983965343151e12 / 0.9007199254740992e16)*_t12 + (0.99e2 / 0.32768e5)*_t2 + (0.429e3 / 0.262144e6)*_t3 + (0.4199e4 / 0.4194304e7)*_t4 + (0.22287e5 / 0.33554432e8)*_t5 + (0.1002915e7 / 0.2147483648e10)*_t6 + (0.5892945e7 / 0.17179869184e11)*_t7 + (0.71645805e8 / 0.274877906944e12)*_t8 + (0.447553665e9 / 0.2199023255552e13)*_t9 + (0.6593698793759e13 / 0.72057594037927936e17)*pow(z, 0.30e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.21e2 / 0.512e3)*_t13 + (0.99e2 / 0.4096e4)*_t14 + (0.2145e4 / 0.131072e6)*_t15 + (0.12597e5 / 0.1048576e7)*_t16 + (0.156009e6 / 0.16777216e8)*_t17 + (0.1002915e7 / 0.134217728e9)*_t18 + (0.53036505e8 / 0.8589934592e10)*_t19 + (0.358229025e9 / 0.68719476736e11)*_t20 + (0.4923090315e10 / 0.1099511627776e13)*_t21 + (0.34305961365e11 / 0.8796093022208e13)*_t22 + (0.967428110493e12 / 0.281474976710656e15)*_t23 + (0.6887757402057e13 / 0.2251799813685248e16)*_t24 + (0.98905481906385e14 / 0.36028797018963968e17)*pow(z, 0.29e2);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.693e3 / 0.4096e4)*_t1 + (0.24185702762325e14 / 0.281474976710656e15)*_t10 + (0.185969449855539e15 / 0.2251799813685248e16)*_t11 + (0.2868258975285165e16 / 0.36028797018963968e17)*_t12 + (0.19305e5 / 0.131072e6)*_t2 + (0.138567e6 / 0.1048576e7)*_t3 + (0.2028117e7 / 0.16777216e8)*_t4 + (0.15043725e8 / 0.134217728e9)*_t5 + (0.901620585e9 / 0.8589934592e10)*_t6 + (0.6806351475e10 / 0.68719476736e11)*_t7 + (0.103384896615e12 / 0.1099511627776e13)*_t8 + (0.789037111395e12 / 0.8796093022208e13)*_t9 + (0.105e3 / 0.512e3)*(z * z * z * z);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.2079e4 / 0.2048e4)*_t13 + (0.19305e5 / 0.16384e5)*_t14 + (0.692835e6 / 0.524288e6)*_t15 + (0.6084351e7 / 0.4194304e7)*_t16 + (0.105306075e9 / 0.67108864e8)*_t17 + (0.901620585e9 / 0.536870912e9)*_t18 + (0.61257163275e11 / 0.34359738368e11)*_t19 + (0.516924483075e12 / 0.274877906944e12)*_t20 + (0.8679408225345e13 / 0.4398046511104e13)*_t21 + (0.72557108286975e14 / 0.35184372088832e14)*_t22 + (0.2417602848122007e16 / 0.1125899906842624e16)*_t23 + (0.20077812826996155e17 / 0.9007199254740992e16)*_t24 + (0.105e3 / 0.128e3)*(z * z * z);
  out[3] = d3f_dz3;
#endif
}

static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
  amgb_ex6_residual_taylor(p, z, _hc0);
  double _hc1[4];
  amgb_ex6_residual_orig(p, z, _hc1);
  const double _t1 = my_piecewise3(z >= 0, z, -z) < 0.1e1 / 0.2e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_dz3;
#endif
}

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
  amgb_ex6_residual(p, z, _hc0);
  const double _t1 = M_SQRT2/M_PI;
  const double _t2 = (0.4e1 / 0.3e1)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.8e1 / 0.3e1)/(rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t1*_t6;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = 0.8e1*_t5/(rs * rs * rs * rs);
  out[9] = d3f_drs3;
#endif
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = xc_expm1(-1.3386*rs);
  const double _t2 = (z * z * z * z);
  const double _t3 = (rs * rs * rs);
  const double _t4 = 1.1630990000000001*_t3 + 1.424301*rs;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
  const double _t7 = (rs * rs);
  const double _t8 = 0.027238382861200002*_t3 - 0.016361799999999999*_t7 + 0.037093000000000001*rs;
  const double _t9 = -_t8;
  const double _t10 = _t6*_t9 + 0.0234188;
  const double _t11 = 0.0033629749999999998*_t3 + 0.057238400000000002*_t7 + 0.086313600000000004*rs;
  const double _t12 = pow(rs, 1.5);
  const double _t13 = -0.02069*_t12 + 0.017469999999999999*_t3 + 0.33996999999999999*_t7 + 1.0022*rs;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = xc_log1p(_t14);
  const double _t16 = (z * z);
  const double _t17 = 9.1506446900000012e-5*_t3 + 0.0076676499999999998*_t7 + 0.033939999999999998*rs;
  const double _t18 = -_t17;
  const double _t19 = 0.00077990000000000004*_t3 + 0.066846699999999995*_t7 + 0.4133*rs;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t18*_t21;
  const double _t23 = _t22 + 0.117331;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = 0.4e1*(z * z * z);
  const double _t25 = 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.12e2*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = -1.3386*_t1 - 1.3386;
  const double _t28 = 0.010088924999999999*_t7 + 0.1144768*rs + 0.086313600000000004;
  const double _t29 = _t14 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t30/(_t13 * _t13);
  const double _t32 = sqrt(rs);
  const double _t33 = 0.031035*_t32 - 0.052409999999999998*_t7 - 0.67993999999999999*rs - 1.0022;
  const double _t34 = _t11*_t33;
  const double _t35 = -0.081715148583600003*_t7 + 0.032723599999999999*rs - 0.037093000000000001;
  const double _t36 = _t5 + 0.1e1;
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (0.1e1 / (_t4 * _t4));
  const double _t39 = _t37*_t38;
  const double _t40 = -3.4892970000000005*_t7 - 1.424301;
  const double _t41 = _t40*_t9;
  const double _t42 = _t35*_t6 + _t39*_t41;
  const double _t43 = -0.00027451934070000004*_t7 - 0.0153353*rs - 0.033939999999999998;
  const double _t44 = _t21*_t43;
  const double _t45 = _t20 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t46/(_t19 * _t19);
  const double _t48 = -0.0023397000000000001*_t7 - 0.13369339999999999*rs - 0.4133;
  const double _t49 = _t18*_t48;
  const double _t50 = _t47*_t49;
  const double _t51 = _t44 + _t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 1.79184996*_t1 + 1.79184996;
  const double _t53 = 0.2e1*_t27;
  const double _t54 = 0.020177849999999997*rs + 0.1144768;
  const double _t55 = (0.1e1 / (_t32));
  const double _t56 = 0.0155175*_t55 - 0.10482*rs - 0.67993999999999999;
  const double _t57 = _t11*_t31;
  const double _t58 = _t31*_t33;
  const double _t59 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t60 = (0.1e1 / (_t29 * _t29));
  const double _t61 = (_t33 * _t33)*_t60;
  const double _t62 = _t59*_t61;
  const double _t63 = 0.06207*_t32 - 0.10482*_t7 - 1.35988*rs - 2.0044;
  const double _t64 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t65 = _t30*_t34*_t64;
  const double _t66 = 0.032723599999999999 - 0.16343029716720001*rs;
  const double _t67 = 6.9785940000000011*_t39*_t9;
  const double _t68 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t69 = (0.1e1 / (_t36 * _t36));
  const double _t70 = (_t40 * _t40);
  const double _t71 = _t69*_t70;
  const double _t72 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t73 = -6.9785940000000011*_t7 - 2.8486020000000001;
  const double _t74 = _t37*_t72*_t73;
  const double _t75 = 0.2e1*_t35*_t39*_t40 + _t41*_t74 + _t6*_t66 - _t67*rs + _t68*_t71*_t8;
  const double _t76 = -0.00054903868140000007*rs - 0.0153353;
  const double _t77 = -0.0046794000000000002*rs - 0.13369339999999999;
  const double _t78 = _t18*_t47;
  const double _t79 = _t47*_t48;
  const double _t80 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t81 = (0.1e1 / (_t45 * _t45));
  const double _t82 = (_t48 * _t48)*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = -0.0046794000000000002*_t7 - 0.26738679999999998*rs - 0.8266;
  const double _t85 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t86 = _t46*_t49*_t85;
  const double _t87 = _t17*_t83 + _t21*_t76 + 0.2e1*_t43*_t79 + _t77*_t78 + _t84*_t86;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = 0.3e1*_t28;
  const double _t89 = 0.031035*_t55 - 0.20963999999999999*rs - 1.35988;
  const double _t90 = _t34*_t59;
  const double _t91 = _t60*_t90;
  const double _t92 = _t11*_t63;
  const double _t93 = _t30*_t64;
  const double _t94 = _t61/pow(_t13, 0.5e1);
  const double _t95 = 13.957188000000002*rs;
  const double _t96 = _t71*_t9/pow(_t4, 0.5e1);
  const double _t97 = 0.3e1*_t43;
  const double _t98 = -0.0093588000000000005*rs - 0.26738679999999998;
  const double _t99 = _t49*_t80;
  const double _t100 = _t81*_t99;
  const double _t101 = _t18*_t84;
  const double _t102 = _t46*_t85;
  const double _t103 = _t82/pow(_t19, 0.5e1);
#endif

  const double f = _hc0[0]*_t1 + _t10*_t2 + _t11*_t15 + _t16*_t23 - 0.1925;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t1 + _t10*_t24 + _t23*_t25;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2]*_t1 + _t10*_t26 + 0.2e1*_t22 + 0.23466200000000001;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3]*_t1 + 0.24e2*_t10*z;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t27 + _hc0[4]*_t1 + _t15*_t28 + _t16*_t51 + _t2*_t42 + _t31*_t34;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t27 + _hc0[5]*_t1 + _t24*_t42 + _t25*_t51;
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t27 + _hc0[6]*_t1 + _t26*_t42 + 0.2e1*_t44 + 0.2e1*_t50;
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[0]*_t52 + _hc0[4]*_t53 + _hc0[7]*_t1 - _t11*_t62 + _t15*_t54 + _t16*_t87 + _t2*_t75 + 0.2e1*_t28*_t58 + _t56*_t57 + _t63*_t65;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[1]*_t52 + _hc0[5]*_t53 + _hc0[8]*_t1 + _t24*_t75 + _t25*_t87;
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[0]*(-2.3985703564560001*_t1 - 2.3985703564560001) + 0.3e1*_hc0[4]*_t52 + 0.3e1*_hc0[7]*_t27 + _hc0[9]*_t1 - _t11*_t94*(0.12414*_t32 - 0.20963999999999999*_t7 - 2.71976*rs - 4.0087999999999999) + 0.020177849999999997*_t15 + _t16*(-_t100*_t77 - _t100*_t98 + 0.2e1*_t101*_t102*_t77 - _t101*_t103 + _t102*_t48*_t84*_t97 - _t103*_t18*(-0.0093588000000000005*_t7 - 0.53477359999999996*rs - 1.6532) - 0.00054903868140000007*_t21 + _t46*_t84*_t99*(-0.0070191000000000003*_t7 - 0.4010802*rs - 1.2399) + _t47*_t77*_t97 + 0.3e1*_t76*_t79 - 0.0046794000000000002*_t78 + _t83*(0.00082355802210000006*_t7 + 0.046005900000000002*rs + 0.10181999999999999) + _t86*_t98 + (_t48 * _t48 * _t48)*(-0.00018301289380000002*_t3 - 0.0153353*_t7 - 0.067879999999999996*rs)/(pow(_t19, 0.6e1)*(_t45 * _t45 * _t45))) + _t2*(0.3e1*_t35*_t37*_t40*_t72*_t73 - 20.935782000000003*_t35*_t39*rs + 0.3e1*_t37*_t38*_t40*_t66 + _t37*_t40*_t68*_t73*_t9*(-10.467891000000002*_t7 - 4.2729030000000003) - _t37*_t41*_t72*_t95 + 20.935782000000003*_t40*_t68*_t69*_t9*rs - 0.16343029716720001*_t6 - _t67 + _t68*_t69*_t70*(0.2451454457508*_t7 - 0.098170800000000003*rs + 0.111279) - _t73*_t96 - _t74*_t9*_t95 - _t96*(-13.957188000000002*_t7 - 5.6972040000000002) + (_t40 * _t40 * _t40)*(-0.054476765722400004*_t3 + 0.032723599999999999*_t7 - 0.074186000000000002*rs)/((_t36 * _t36 * _t36)*pow(_t4, 0.6e1))) + _t30*_t63*_t90*(0.093104999999999993*_t32 - 0.15722999999999998*_t7 - 2.0398199999999997*rs - 3.0065999999999997) + _t31*_t56*_t88 + _t33*_t63*_t88*_t93 + 0.3e1*_t54*_t58 - _t56*_t91 + 0.2e1*_t56*_t92*_t93 + _t57*(-0.10482 - 0.00775875/_t12) + _t62*(-0.030266774999999996*_t7 - 0.34343040000000002*rs - 0.25894080000000003) + _t65*_t89 - _t89*_t91 - _t92*_t94 + (_t33 * _t33 * _t33)*(0.0067259499999999996*_t3 + 0.1144768*_t7 + 0.17262720000000001*rs)/(pow(_t13, 0.6e1)*(_t29 * _t29 * _t29));
  out[9] = d3f_drs3;
#endif
}

static inline void q2d_rs2D(const xc_func_type *p, double rs, double xt, double *out) {

  const double _t1 = sqrt(0.3e1);
  const double _t2 = sqrt(xt);
  const double _t3 = 0.56799999999999984*_t1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.28399999999999992*_t1/_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = 0.14199999999999996*_t1/pow(xt, 0.3e1 / 0.2e1);
#endif

  const double f = _t3*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t4*rs;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t5*rs;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0.21299999999999994*_t1*rs/pow(xt, 0.5e1 / 0.2e1);
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _t4;
  out[5] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t5;
  out[6] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[8] = d3f_drs2_dxt;
  const double d3f_drs3 = 0;
  out[9] = d3f_drs3;
#endif
}

static inline void q2d_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = pow(t, 0.6e1);
  const double _t2 = _t1 + 1000000.0;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (t * t * t * t);
  const double _t5 = _t1 + _t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = pow(t, 0.5e1);
  const double _t7 = 0.6e1*_t6;
  const double _t8 = (0.1e1 / (_t2 * _t2));
  const double _t9 = _t5*_t8;
  const double _t10 = (t * t * t);
  const double _t11 = 0.4e1*_t10 + _t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = 0.30e2*_t4;
  const double _t13 = _t12 + 0.12e2*(t * t);
  const double _t14 = pow(t, 0.10e2);
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t16 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.120e3*_t10;
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t3 - _t7*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t12*_t9 + _t13*_t3 + 0.72e2*_t14*_t15*_t5 - 0.12e2*_t16*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.216e3*_t11*_t14*_t15 - 0.18e2*_t13*_t6*_t8 + 0.1080e4*_t15*_t5*pow(t, 0.9e1) - 0.90e2*_t16*_t4 - _t17*_t9 + _t3*(_t17 + 0.24e2*t) - 0.1296e4*_t5*pow(t, 0.15e2)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_dt3;
#endif
}

static inline void q2d_one_minus_fac(const xc_func_type *p, double t, double *out) {

  const double _t1 = (t * t * t * t);
  const double _t2 = 1000000.0 - _t1;
  const double _t3 = pow(t, 0.6e1) + 1000000.0;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (t * t * t);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = _t2*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.4e1*_t4*_t5 - 0.6e1*_t7*pow(t, 0.5e1);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.30e2*_t1*_t7 + 0.72e2*_t2*_t8*pow(t, 0.10e2) - 0.12e2*_t4*(t * t) + 0.48e2*_t6*pow(t, 0.8e1);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.1080e4*_t2*_t8*pow(t, 0.9e1) - 0.1296e4*_t2*pow(t, 0.15e2)/(_t3 * _t3 * _t3 * _t3) - 0.24e2*_t4*t - 0.120e3*_t5*_t7 + 0.576e3*_t6*pow(t, 0.7e1) - 0.864e3*_t8*pow(t, 0.13e2);
  out[3] = d3f_dt3;
#endif
}

static inline void q2d_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[10];
  q2d_rs2D(p, rs, xt, _hc0);
  double _hc1[10];
  f_amgb(p, _hc0[0], z, _hc1);
  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t2*_t9;
  const double _t11 = _t1*_t10;
  const double _t12 = (0.1e1 / 0.8e1)*xt;
  const double _t13 = _t11*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / 0.8e1)*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = (0.1e1 / (_t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = M_CBRT2;
  const double _t23 = (0.1e1 / (rs));
  const double _t24 = _t22*_t23;
  const double _t25 = _t21*_t24;
  const double _t26 = (0.1e1 / 0.32e2)*_t25;
  const double _t30 = _hc0[1]*_hc1[4];
  const double _t34 = (0.1e1 / (_t8 * _t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (0.1e1 / 0.128e3)*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t36 = pow(rs, -0.3e1 / 0.2e1);
  const double _t37 = _hc1[0]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (0.3e1 / 0.32e2)*_t25;
  const double _t45 = _hc0[2]*_hc1[4];
  const double _t46 = _hc1[7]*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3));
  const double _t49 = my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t50 = -0.1e1 / 0.2e1*_t48 - 0.1e1 / 0.2e1*_t49;
  const double _t51 = _t2*_t21;
  const double _t52 = _t50*_t51;
  const double _t53 = _t12*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.1e1 / 0.8e1)*_t52;
  const double _t62 = _t34*xt;
  const double _t63 = _t24*_t50;
  const double _t64 = _t62*_t63;
  const double _t66 = (0.1e1 / 0.32e2)*_t64;
  const double _t69 = _t1*_t53;
  const double _t72 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t50*_t72;
  const double _t74 = _t73*xt;
  const double _t77 = (0.1e1 / 0.16e2)*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = (0.1e1 / 0.4e1)*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t62*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t1*_t79;
  const double _t83 = my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3)));
  const double _t84 = my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)));
  const double _t85 = -0.1e1 / 0.2e1*_t83 - 0.1e1 / 0.2e1*_t84;
  const double _t86 = _t51*_t85;
  const double _t87 = _t12*_t86;
  const double _t94 = (xt * xt);
  const double _t95 = (_t50 * _t50);
  const double _t96 = _t72*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = (0.1e1 / 0.32e2)*_t24;
  const double _t101 = _t34*_t50;
  const double _t102 = -_t48 - _t49;
  const double _t103 = _t102*_t2;
  const double _t104 = _t101*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _t97*_t98;
  const double _t111 = _t104*_t12;
  const double _t115 = _t62*_t85;
  const double _t119 = _t95/pow(_t8, 0.5e1);
  const double _t120 = _t119*_t94;
  const double _t122 = _hc0[1]*_hc1[5];
  const double _t124 = (0.1e1 / 0.16e2)*_t24*_t96;
  const double _t126 = _t63*_t72;
  const double _t127 = _t102*_t126;
  const double _t128 = _t51*(-0.1e1 / 0.2e1*my_piecewise3(_t4, 0, (0.8e1 / 0.27e2)/(_t3 * _t3 * POW_1_3(_t3))) - 0.1e1 / 0.2e1*my_piecewise3(_t7, 0, -(0.8e1 / 0.27e2)/(_t6 * _t6 * POW_1_3(_t6))));
  const double _t129 = _t86*xt;
  const double _t130 = (0.3e1 / 0.8e1)*_t1;
  const double _t132 = _hc1[2]*xt;
  const double _t136 = (xt * xt * xt);
  const double _t137 = _t136*(_t50 * _t50 * _t50)/pow(_t8, 0.6e1);
  const double _t138 = (0.3e1 / 0.32e2)*_t24*_t97;
  const double _t139 = -_t83 - _t84;
  const double _t140 = _t101*_t139*_t2;
  const double _t141 = (0.1e1 / 0.4e1)*_t103*_t115;
  const double _t142 = _t103*_t50*_t62;
  const double _t143 = _t126*_t139;
  const double _t145 = _t126*_t85;
  const double _t147 = -0.2e1*_t48 - 0.2e1*_t49;
  const double _t150 = -0.3e1 / 0.2e1*_t48 - 0.3e1 / 0.2e1*_t49;
  const double _t151 = _t103*_t150*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t152 = (0.1e1 / 0.16e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = (0.1e1 / (rs * rs));
  const double _t162 = _t21*_t22;
  const double _t163 = _t161*_t162;
  const double _t164 = (0.1e1 / 0.64e2)*_t163;
  const double _t165 = _t164*xt;
  const double _t170 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t171 = (0.1e1 / 0.256e3)*_t170;
  const double _t172 = _t171*_t62;
  const double _t174 = (0.1e1 / 0.32e2)*_t163;
  const double _t175 = (0.1e1 / 0.8e1)*_t36;
  const double _t178 = _t174*xt;
  const double _t179 = _t10*_t175;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t182 = (0.1e1 / 0.16e2)*_t52;
  const double _t187 = _t161*_t22;
  const double _t188 = _t187*_t50;
  const double _t189 = (0.1e1 / 0.64e2)*_t94;
  const double _t190 = _t188*_t189;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _t36*xt;
  const double _t193 = _t101*_t187;
  const double _t194 = _t189*_t193;
  const double _t196 = _t73*_t94;
  const double _t198 = (0.3e1 / 0.64e2)*_t188*_t62;
  const double _t199 = (0.1e1 / 0.16e2)*_t129;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t200 = _t12*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = _t200*_t52;
  const double _t204 = _t119*_t136;
  const double _t205 = _t187*_t189*_t85;
  const double _t206 = (0.1e1 / 0.32e2)*_t193;
  const double _t207 = _t206*_t94;
  const double _t209 = (0.1e1 / 0.64e2)*_t187;
  const double _t210 = (0.1e1 / 0.16e2)*_t142;
  const double _t211 = _t150*_t196*_t209;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t212 = ((_hc0[4]) * (_hc0[4]));
  const double _t214 = (0.3e1 / 0.32e2)*_t170;
  const double _t220 = _hc0[4]*_hc1[4];
  const double _t222 = _t10*_t200;
  const double _t223 = (0.1e1 / (rs * rs * rs));
  const double _t224 = _t162*_t223;
  const double _t225 = (0.1e1 / 0.128e3)*_t224;
  const double _t226 = _t225*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t231 = pow(rs, -0.7e1 / 0.2e1);
  const double _t232 = (0.1e1 / 0.512e3)*_t231;
  const double _t233 = _t232*_t94;
  const double _t235 = (0.5e1 / 0.128e3)*_t224;
  const double _t237 = _t214*xt;
  const double _t239 = _t10*_t237;
  const double _t241 = _hc1[7]*_t212;
  const double _t242 = _t136*_t232*_t73;
  const double _t243 = _t237*_t52;
  const double _t244 = _t22*_t223;
  const double _t245 = _t102*_t244*_t35;
  const double _t246 = (0.3e1 / 0.128e3)*_t244*_t50*_t94;
  const double _t248 = (0.1e1 / 0.1024e4)*_t136/pow(rs, 0.9e1 / 0.2e1);
  const double _t249 = (0.15e2 / 0.64e2)*_t231*xt;
  const double _t250 = (0.3e1 / 0.16e2)*_t191;
  const double _t251 = (0.9e1 / 0.256e3)*_t162/(rs * rs * rs * rs);
#endif
  double _hc2[4];
  q2d_fac(p, _t13, _hc2);
  double _hc3[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t13, _hc4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc1[4]*_hc2[0];
  const double _t16 = _hc1[0]*_hc2[1];
  const double _t17 = _hc4[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = _hc1[0]*_hc2[2];
  const double _t27 = _hc4[2]*_t26;
  const double _t28 = _hc4[1]*_t11;
  const double _t29 = (0.1e1 / 0.4e1)*_t28;
  const double _t31 = _hc2[1]*_t11;
  const double _t32 = (0.1e1 / 0.4e1)*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc1[9]*_hc2[0];
  const double _t38 = _hc2[3]*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _hc3[0]*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t40 = _hc4[3]*_t39;
  const double _t42 = _hc3[10]*_hc4[2];
  const double _t43 = _hc2[2]*_t30;
  const double _t44 = (0.3e1 / 0.8e1)*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = _t1*_t16;
  const double _t54 = _hc4[1]*_t1;
  const double _t55 = _hc3[0]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t53*_t54;
  const double _t57 = _hc1[5]*_hc2[0];
  const double _t58 = _hc2[1]*_t15;
  const double _t60 = _t54*_t59;
  const double _t61 = (0.1e1 / 0.32e2)*_t20;
  const double _t65 = _hc3[0]*_hc4[2];
  const double _t67 = _hc3[10]*_t54;
  const double _t68 = _hc2[1]*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc4[2]*_t66;
  const double _t71 = (0.1e1 / 0.128e3)*_t38;
  const double _t75 = (0.1e1 / 0.128e3)*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t76 = _t20*_t34;
  const double _t78 = _t34*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc2[1]*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _hc1[1]*_hc2[1];
  const double _t89 = _t81*_t88;
  const double _t90 = _t55*_t86;
  const double _t91 = _t54*_t79;
  const double _t92 = _hc3[20]*_t91;
  const double _t93 = _t24*_t61;
  const double _t99 = _t65*_t94;
  const double _t100 = _t96*_t99;
  const double _t105 = _t12*_t47;
  const double _t106 = _t104*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t54*_t87;
  const double _t108 = _t91*xt;
  const double _t110 = _hc3[1]*_hc4[2];
  const double _t112 = _t111*_t54;
  const double _t113 = _hc3[4]*_hc4[2];
  const double _t114 = (0.1e1 / 0.8e1)*_t47;
  const double _t116 = _hc1[1]*_hc2[2];
  const double _t117 = _t65*_t98;
  const double _t118 = _hc3[20]*_hc4[2];
  const double _t121 = _t1*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t123 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t125 = _t65*xt;
  const double _t131 = _t130*_t88;
  const double _t133 = _t12*_t55;
  const double _t134 = (0.3e1 / 0.8e1)*_t54;
  const double _t135 = _hc3[20]*_t134;
  const double _t144 = _t61*_t94;
  const double _t146 = (0.1e1 / 0.32e2)*_t99;
  const double _t148 = _t120*_t93;
  const double _t149 = _t117*_t120;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t153 = _hc2[1]*_t152;
  const double _t154 = _t153*_t37;
  const double _t155 = _hc4[1]*_t152;
  const double _t156 = _t155*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t157 = _t155*_t36;
  const double _t158 = _hc3[1]*_t157;
  const double _t159 = _t157*xt;
  const double _t160 = _hc3[4]*_t157;
  const double _t166 = _t153*_t36;
  const double _t167 = _t166*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc4[2]*_t165;
  const double _t169 = _hc1[0]*_hc2[3];
  const double _t173 = _hc3[0]*_hc4[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t176 = _hc4[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _hc3[10]*_t176;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t180 = _hc1[1]*_t166;
  const double _t181 = _hc3[20]*_t157;
  const double _t183 = _hc2[1]*_t37;
  const double _t184 = _t182*_t183;
  const double _t185 = _hc4[1]*_t182;
  const double _t186 = _t185*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t185*_t191;
  const double _t195 = _t169*_t171;
  const double _t197 = _t171*_t173;
  const double _t202 = _hc4[1]*_t39;
  const double _t203 = _hc4[1]*_t201;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t208 = _t20*_t94;
  const double _t213 = _hc2[0]*_t212;
  const double _t215 = _t10*_t16;
  const double _t216 = _t214*_t215;
  const double _t217 = _t176*_t214;
  const double _t218 = _hc3[0]*_t217;
  const double _t219 = _hc3[35]*_t176;
  const double _t221 = _hc2[1]*_t220;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t227 = _t217*xt;
  const double _t228 = _t176*_t200;
  const double _t229 = _hc4[2]*_t226;
  const double _t230 = _t169*_t34;
  const double _t234 = _t173*_t34;
  const double _t236 = _hc3[35]*_hc4[2];
  const double _t238 = _hc2[2]*_t220;
  const double _t240 = _hc2[1]*_t222;
  const double _t247 = _hc2[1]*_t241;
#endif

  const double f = _hc1[0]*_hc2[0] + _hc3[0]*_hc4[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc3[1]*_hc4[0];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc3[2]*_hc4[0];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc3[3]*_hc4[0];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc3[4]*_hc4[0];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc3[5]*_hc4[0];
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc3[6]*_hc4[0];
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc3[7]*_hc4[0];
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc3[8]*_hc4[0];
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc3[9]*_hc4[0];
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t14 + _hc3[0]*_t17 + _hc3[10]*_hc4[0] + _t15*_t16;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc3[1]*_t17 + _hc3[11]*_hc4[0];
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc3[12]*_hc4[0] + _hc3[2]*_t17;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc3[13]*_hc4[0] + _hc3[4]*_t17;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc3[14]*_hc4[0] + _hc3[5]*_t17;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc3[15]*_hc4[0] + _hc3[7]*_t17;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t14 + _hc1[7]*_t19 + _hc3[0]*_t27 + _hc3[10]*_t29 + _hc3[16]*_hc4[0] + _t20*_t26 + _t30*_t32;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc3[1]*_t27 + _hc3[11]*_t29 + _hc3[17]*_hc4[0];
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc3[13]*_t29 + _hc3[18]*_hc4[0] + _hc3[4]*_t27;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t33 + 0.3e1*_hc0[1]*_hc0[2]*_hc1[7]*_hc2[0] + _hc0[3]*_t14 + (0.3e1 / 0.8e1)*_hc3[16]*_t28 + _hc3[19]*_hc4[0] + _t35*_t38 + _t35*_t40 + _t41*_t42 + _t41*_t43 + _t44*_t45 + _t44*_t46;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_hc2[0] + _hc3[20]*_hc4[0] + _t47*_t53 + _t53*_t55;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc3[1]*_t56 + _hc3[21]*_hc4[0];
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc3[2]*_t56 + _hc3[22]*_hc4[0];
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc3[23]*_hc4[0] + _hc3[4]*_t56;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc3[24]*_hc4[0] + _hc3[5]*_t56;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc3[25]*_hc4[0] + _hc3[7]*_t56;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_t57 + _hc1[1]*_t58 + _hc3[0]*_t60 + _hc3[20]*_t17 + _hc3[26]*_hc4[0] + _t47*_t59 + _t53*_t67 + _t61*_t64 + _t65*_t66 + _t68*_t69;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc3[1]*_t60 + _hc3[1]*_t70 + _hc3[11]*_t56 + _hc3[21]*_t17 + _hc3[27]*_hc4[0];
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc3[13]*_t56 + _hc3[23]*_t17 + _hc3[28]*_hc4[0] + _hc3[4]*_t60 + _hc3[4]*_t70;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[1]*_hc1[5]*_t32 + _hc0[2]*_t57 + _hc1[1]*_hc2[2]*_t26 + _hc1[8]*_t19 + _hc3[16]*_t56 + _hc3[20]*_t27 + _hc3[26]*_t29 + _hc3[29]*_hc4[0] + _t42*_t80 + _t43*_t80 + _t45*_t82 + _t46*_t82 + _t67*_t79 + _t68*_t81 + _t71*_t74 + _t74*_t75 + _t76*_t77 + _t77*_t78;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_hc2[0] + _hc3[30]*_hc4[0] + _t100*_t98 + _t104*_t105 + _t106*_t12 + _t12*_t90 + _t47*_t87 + _t89*xt + _t92*xt + _t93*_t97;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc3[1]*_t107 + _hc3[1]*_t112 + _hc3[21]*_t108 + _hc3[31]*_hc4[0] + _t109*_t110;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc3[23]*_t108 + _hc3[32]*_hc4[0] + _hc3[4]*_t107 + _hc3[4]*_t112 + _t109*_t113;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[6]*_hc2[0] + _hc1[2]*_t58 + _hc2[1]*_t122*_t81*xt + _hc3[26]*_t108 + _hc3[30]*_t17 + _hc3[33]*_hc4[0] + _t104*_t114 + (0.1e1 / 0.8e1)*_t106 + _t109*_t42 + _t109*_t43 + _t111*_t121 + _t111*_t67 + _t114*_t86 + _t115*_t117 + _t115*_t93 + _t116*_t80 + _t118*_t80 + _t120*_t71 + _t120*_t75 + _t121*_t87 + _t123*_t124 + _t124*_t125 + (0.1e1 / 0.32e2)*_t125*_t127 + _t127*_t61*xt + _t67*_t87 + _t89 + (0.1e1 / 0.8e1)*_t90 + _t92;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc1[3]*_hc2[0] + _hc2[1]*_t130*_t132*_t52 + _hc3[30]*_t134*_t52*xt + _hc3[34]*_hc4[0] + _t102*_t148 + _t102*_t149 + _t105*_t128 + _t105*_t140 + _t105*_t151 + _t116*_t138 + _t118*_t138 + _t128*_t133 + _t129*_t131 + _t129*_t135 + _t131*_t142 + _t133*_t140 + _t133*_t151 + _t135*_t142 + _t137*_t71 + _t137*_t75 + _t141*_t47 + _t141*_t55 + _t143*_t144 + _t143*_t146 + _t144*_t145 + _t145*_t146 + _t147*_t148 + _t147*_t149;
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t14 + _hc3[35]*_hc4[0] - _t154*xt - _t156*xt;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc3[36]*_hc4[0] - _t158*xt;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc3[2]*_t159 + _hc3[37]*_hc4[0];
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc3[38]*_hc4[0] - _t160*xt;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc3[39]*_hc4[0] - _hc3[5]*_t159;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc3[40]*_hc4[0] - _hc3[7]*_t159;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc0[4]*_hc1[7]*_hc2[0] + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc2[1]*_t1*_t2*_t9 + _hc0[5]*_hc1[4]*_hc2[0] - _hc3[10]*_t159 + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t2*_t9 + _hc3[41]*_hc4[0] - _t123*_t164 - _t154 - _t156 - _t165*_t65 - _t167*_t30;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc3[1]*_t168 - _hc3[11]*_t159 + (0.1e1 / 0.8e1)*_hc3[36]*_hc4[1]*_t1*_t2*_t9 + _hc3[42]*_hc4[0] - _t158;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc3[13]*_t159 + (0.1e1 / 0.8e1)*_hc3[38]*_hc4[1]*_t1*_t2*_t9 - _hc3[4]*_t168 + _hc3[43]*_hc4[0] - _t160;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[4]*_hc1[7]*_hc2[1]*_t1*_t2*_t9 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[7]*_hc2[0] + _hc0[2]*_hc0[4]*_hc1[7]*_hc2[0] + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc2[2]*_t21*_t22*_t23 + _hc0[4]*_hc1[9]*_hc2[0]*_t18 + (0.1e1 / 0.4e1)*_hc0[5]*_hc1[4]*_hc2[1]*_t1*_t2*_t9 + _hc0[6]*_hc1[4]*_hc2[0] - _hc3[16]*_t159 + (0.1e1 / 0.32e2)*_hc3[35]*_hc4[2]*_t21*_t22*_t23 + (0.1e1 / 0.4e1)*_hc3[41]*_hc4[1]*_t1*_t2*_t9 + _hc3[44]*_hc4[0] - _t163*_t61 - _t167*_t45 - _t167*_t46 - _t169*_t172 - _t172*_t173 - _t174*_t65 - _t175*_t177 - _t178*_t42 - _t178*_t43 - _t179*_t68;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc2[1]*_t1*_t2*_t21*_t50*xt + _hc0[4]*_hc1[5]*_hc2[0] + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t2*_t21*_t50*xt + _hc3[45]*_hc4[0] - _t180*xt - _t181*xt - _t184*xt - _t186*xt - _t190*_t76 - _t190*_t78;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc3[1]*_t192 - _hc3[21]*_t159 + (0.1e1 / 0.8e1)*_hc3[36]*_hc4[1]*_t1*_t2*_t21*_t50*xt + _hc3[46]*_hc4[0] - _t110*_t194;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc3[23]*_t159 + (0.1e1 / 0.8e1)*_hc3[38]*_hc4[1]*_t1*_t2*_t21*_t50*xt - _hc3[4]*_t192 + _hc3[47]*_hc4[0] - _t113*_t194;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = (0.1e1 / 0.8e1)*_hc0[1]*_hc0[4]*_hc1[7]*_hc2[1]*_t1*_t2*_t21*_t50*xt + _hc0[1]*_hc0[4]*_hc1[8]*_hc2[0] + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc2[1]*_t1*_t2*_t21*_t50 + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc2[2]*_t22*_t23*_t34*_t50*xt + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[5]*_hc2[1]*_t1*_t2*_t9 + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[4]*_hc2[1]*_t1*_t2*_t21*_t50*xt + _hc0[5]*_hc1[5]*_hc2[0] - _hc3[10]*_t192 - _hc3[20]*_t168 - _hc3[26]*_t159 + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t2*_t21*_t50 + (0.1e1 / 0.32e2)*_hc3[35]*_hc4[2]*_t22*_t23*_t34*_t50*xt + (0.1e1 / 0.8e1)*_hc3[41]*_hc4[1]*_t1*_t2*_t21*_t50*xt + (0.1e1 / 0.8e1)*_hc3[45]*_hc4[1]*_t1*_t2*_t9 + _hc3[48]*_hc4[0] - _t116*_t165 - _t122*_t167 - _t180 - _t181 - _t182*_t191*_t68 - _t184 - _t186 - _t194*_t42 - _t194*_t43 - _t195*_t196 - _t196*_t197 - _t198*_t20 - _t198*_t65;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc2[1]*_t1*_t102*_t2*_t34*_t50*xt + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc2[1]*_t1*_t2*_t21*_t85*xt + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc2[2]*_t22*_t23*_t72*_t94*_t95 + (0.1e1 / 0.4e1)*_hc0[4]*_hc1[5]*_hc2[1]*_t1*_t2*_t21*_t50*xt + _hc0[4]*_hc1[6]*_hc2[0] - _hc3[20]*_t203 - _hc3[30]*_t159 + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t102*_t2*_t34*_t50*xt + (0.1e1 / 0.8e1)*_hc3[35]*_hc4[1]*_t1*_t2*_t21*_t85*xt + (0.1e1 / 0.32e2)*_hc3[35]*_hc4[2]*_t22*_t23*_t72*_t94*_t95 + (0.1e1 / 0.4e1)*_hc3[45]*_hc4[1]*_t1*_t2*_t21*_t50*xt + _hc3[49]*_hc4[0] - _t100*_t209 - _t116*_t207 - _t118*_t207 - _t132*_t166 - _t183*_t199 - _t183*_t210 - _t195*_t204 - _t197*_t204 - _t199*_t202 - _t20*_t211 - _t201*_t88 - _t202*_t210 - _t205*_t76 - _t205*_t78 - _t208*_t209*_t96 - _t211*_t65;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t213 + _hc3[50]*_hc4[0] - _t200*_t219 + _t208*_t225 + _t216*xt + _t218*xt - _t221*_t222 + _t226*_t65;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc3[1]*_t227 + _hc3[1]*_t229 - _hc3[36]*_t228 + _hc3[51]*_hc4[0];
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc3[38]*_t228 + _hc3[4]*_t227 + _hc3[4]*_t229 + _hc3[52]*_hc4[0];
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = -_hc0[1]*_hc0[4]*_hc1[7]*_t240 + _hc0[1]*_t212*_t33 + 0.2e1*_hc0[4]*_hc0[5]*_hc1[7]*_hc2[0] - _hc0[5]*_hc1[4]*_t240 - _hc3[41]*_t228 + _hc3[50]*_t17 + _hc3[53]*_hc4[0] + _t123*_t235 + _t125*_t235 - _t175*_t219 + _t177*_t237 - _t178*_t236 - _t178*_t238 - _t179*_t221 + _t216 + _t218 + _t226*_t42 + _t226*_t43 + _t230*_t233 + _t233*_t234 + _t239*_t68 + _t241*_t58;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = -_hc0[4]*_hc1[5]*_t240 + _hc1[8]*_t213 + _hc3[0]*_hc4[1]*_t243 + _hc3[20]*_t227 + _hc3[20]*_t229 - _hc3[35]*_t203 - _hc3[45]*_t228 + _hc3[50]*_t56 + _hc3[54]*_hc4[0] + _t116*_t226 + _t16*_t243 + _t169*_t242 + _t173*_t242 - _t201*_t221 - _t206*_t236*_t94 - _t207*_t238 + _t208*_t245 + _t239*_t88 + _t245*_t99 + _t246*_t76 + _t246*_t78 + _t247*_t69;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_hc1[9]*_hc2[0] + (0.9e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc2[1]*_t170*_t2*_t9*xt + (0.3e1 / 0.128e3)*_hc0[4]*_hc1[4]*_hc2[2]*_t21*_t22*_t223*_t94 - _hc3[0]*_t176*_t249 + (0.9e1 / 0.32e2)*_hc3[35]*_hc4[1]*_t170*_t2*_t9*xt + (0.3e1 / 0.128e3)*_hc3[35]*_hc4[2]*_t21*_t22*_t223*_t94 - _hc3[50]*_t176*_t250 + _hc3[55]*_hc4[0] - _t10*_t247*_t250 - _t208*_t251 - _t215*_t249 - _t230*_t248 - _t234*_t248 - _t251*_t99;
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

  const double _t1 = M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na));
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t3/pow(na, 0.7e1 / 0.6e1);
  const double _t7 = (M_PI * M_PI);
  const double _t8 = 0.1e1 - M_LN2;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  double _hc0[10];
  q2d_rs2D(p, _t2, _t3/(na * POW_1_3(na)), _hc0);
  double _hc1[4];
  q2d_fac(p, _t4, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t2, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t4, _hc4);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t11 = _hc3[0]/xc_expm1(-_hc2[0]*_t10);
  const double _t12 = _t10*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*gaa/(na * na * POW_1_3(na)) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t11*_t9*(gaa * gaa)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _hc1[0]*((0.086313600000000004*_hc0[0] + 0.057238400000000002*_t5 + 0.0033629749999999998*_t6)*xc_log1p((0.1e1 / ((1.0022*_hc0[0] - 0.02069*pow(_hc0[0], 1.5) + 0.33996999999999999*_t5 + 0.017469999999999999*_t6)))) - 0.1925) + _hc4[0]*(_hc2[0] + _t8*xc_log1p(_hc3[0]*_t12/(_t11*_t12 + 0.1e1))/_t7);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = _t10*_t11*_t6;
  const double _t13 = (0.1e1 / 0.12e2)*_t12*_t9;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t23 = (0.1e1 / 0.48e2)*_t21*_t22;
  const double _t24 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t25 = 0.1e1 - M_LN2;
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = (M_PI * M_PI);
  const double _t28 = _t26*_t27;
  const double _t31 = M_CBRT3;
  const double _t32 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = (0.1e1 / (_t27));
  const double _t43 = _t25*_t42;
  const double _t47 = (0.7e1 / 0.72e2)*_t12/pow(na, 0.13e2 / 0.6e1);
  const double _t58 = (0.1e1 / (_t25 * _t25));
  const double _t62 = (0.1e1 / (_t6));
  const double _t63 = (0.1e1 / 0.24e2)*_t10*_t11*_t62*_t9;
  double _hc0[10];
  q2d_rs2D(p, _t5, _t8, _hc0);
  double _hc1[4];
  q2d_fac(p, _t13, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t5, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t13, _hc4);
  double _hc5[10];
  q2d_rs2D(p, 0, _t8, _hc5);
  const double _t14 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = 0.086313600000000004*_hc0[0] + 0.057238400000000002*_t14 + 0.0033629749999999998*_t15;
  const double _t17 = 1.0022*_hc0[0] - 0.02069*pow(_hc0[0], 1.5) + 0.33996999999999999*_t14 + 0.017469999999999999*_t15;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = xc_log1p(_t18);
  const double _t20 = _t16*_t19 - 0.1925;
  const double _t29 = xc_expm1(-_hc2[0]*_t28);
  const double _t30 = (0.1e1 / (_t29));
  const double _t33 = _hc3[0]*(gaa * gaa);
  const double _t34 = _t26*_t30*_t31*_t32*_t33;
  const double _t35 = _t23*gaa + (0.1e1 / 0.768e3)*_t24*_t34;
  const double _t36 = _hc3[0]*_t28;
  const double _t37 = _t30*_t35;
  const double _t38 = _t36*_t37 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t36*_t39;
  const double _t41 = _t35*_t40;
  const double _t44 = _hc2[0] + _t43*xc_log1p(_t41);
  const double _t45 = _hc1[0]*_t20 + _hc4[0]*_t44;
  const double _t46 = _hc1[1]*_t20;
  const double _t48 = _hc4[1]*_t44;
  const double _t49 = _hc0[1]*_t21*_t6;
  const double _t50 = _hc5[4]*_t7;
  const double _t51 = _t3*_t50;
  const double _t52 = _hc0[0]*(-0.8e1 / 0.3e1*_t49 - 0.1e1 / 0.3e1*_t51);
  const double _t53 = _t14*(-_t4*_t50 - 0.4e1*_t49);
  const double _t54 = sqrt(_hc0[0]);
  const double _t55 = _t16/((_t17 * _t17)*(_t18 + 0.1e1));
  const double _t56 = (0.1e1 / 0.6e1)*_hc2[1]*_t7;
  const double _t57 = (0.1e1 / ((_t41 + 0.1e1)));
  const double _t59 = _t58*(_t29 + 0.1e1)/(_t29 * _t29);
  const double _t60 = -0.1e1 / 0.4608e4*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc2[1]*_t33*_t59/pow(na, 0.6e1) - 0.7e1 / 0.144e3*_t22*gaa/(na * na * na * POW_1_3(na)) - 0.7e1 / 0.1152e4*_t34/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t61 = (0.1e1 / (_t38 * _t38));
  const double _t64 = _hc0[1]*_t62*_t7;
  const double _t65 = _hc0[0]*_t64;
  const double _t66 = _t14*_t64;
  const double _t67 = (0.1e1 / 0.384e3)*_hc3[0]*_t24*_t26*_t30*_t31*_t32*gaa + _t23;

  const double zk = _t45;
  const double dF_dna = _t45 + na*(_hc1[0]*(_t19*(-0.1150848*_t49 - 0.0143856*_t51 + 0.057238400000000002*_t52 + 0.0033629749999999998*_t53) + _t55*(1.3362666666666665*_t49 + 0.16703333333333331*_t51 - 0.33996999999999999*_t52 - 0.017469999999999999*_t53 + 0.02069*_t54*(-2.0*_t49 - 0.25*_t51))) + _hc4[0]*(_t25*_t42*_t57*(_t35*_t36*_t61*((M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[0]*_t1*_t35*_t56*_t59 - _t30*_t36*_t60) + _t40*_t60) - _t3*_t56) - _t46*_t47 - _t47*_t48);
  const double dF_dgaa = na*(_hc1[0]*(_t19*(0.043156800000000002*_t64 + 0.057238400000000002*_t65 + 0.0050444624999999993*_t66) + _t55*(0.0155175*_hc0[1]*_t54*_t62*_t7 - 0.50109999999999999*_t64 - 0.33996999999999999*_t65 - 0.026204999999999999*_t66)) + _hc4[0]*_t43*_t57*(-(M_PI * M_PI * M_PI * M_PI)*((_hc3[0]) * (_hc3[0]))*_t37*_t58*_t61*_t67 + _hc3[0]*_t26*_t27*_t39*_t67) + _t46*_t63 + _t48*_t63);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t6;
  const double _t13 = pow(na, -0.7e1 / 0.6e1);
  const double _t14 = (0.1e1 / 0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t24 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t25 = _t23*_t24;
  const double _t26 = (0.1e1 / 0.48e2)*_t25;
  const double _t27 = (M_PI * M_PI);
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t27*_t29;
  const double _t33 = M_CBRT3;
  const double _t34 = _t33/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t37 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t29;
  const double _t46 = (0.1e1 / (_t27));
  const double _t47 = _t28*_t46;
  const double _t51 = pow(na, -0.13e2 / 0.6e1);
  const double _t52 = _t12*_t51;
  const double _t53 = (0.7e1 / 0.72e2)*_t52;
  const double _t55 = _t23*_t6;
  const double _t75 = (0.1e1 / 0.6e1)*_t7;
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t79 = _t24*_t78;
  const double _t80 = (0.7e1 / 0.144e3)*_t79;
  const double _t81 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.1e1 / (_t28 * _t28));
  const double _t94 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t106 = (0.1e1 / (_t6));
  const double _t107 = _t106*_t11;
  const double _t109 = (0.1e1 / 0.24e2)*_t13;
  const double _t124 = (M_PI * M_PI * M_PI * M_PI);
  const double _t133 = (0.7e1 / 0.36e2)*_t52;
  const double _t135 = _t24*gaa/(na * na * na * na * POW_1_3(na));
  const double _t136 = (0.49e2 / 0.1728e4)*_t135;
  const double _t137 = (0.91e2 / 0.432e3)*_t12/pow(na, 0.19e2 / 0.6e1);
  const double _t145 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t155 = (0.2e1 / 0.9e1)*_t23;
  const double _t156 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t157 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t158 = _t156*_t157;
  const double _t162 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t163 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t166 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t167 = pow(M_PI, 0.6e1)*_t166;
  const double _t168 = _t162*_t163*_t167;
  const double _t175 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t176 = (0.7e1 / 0.576e3)*_t79;
  const double _t177 = (0.7e1 / 0.144e3)*_t51;
  const double _t190 = (0.1e1 / (gaa));
  const double _t191 = (0.1e1 / 0.192e3)*_t190*_t25;
  const double _t192 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t193 = (0.1e1 / 0.48e2)*_t11*_t13*_t192;
  const double _t195 = _t156*_t190;
  double _hc0[10];
  q2d_rs2D(p, _t5, _t8, _hc0);
  double _hc1[4];
  q2d_fac(p, _t15, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t5, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t15, _hc4);
  double _hc5[10];
  q2d_rs2D(p, 0, _t8, _hc5);
  const double _t16 = ((_hc0[0]) * (_hc0[0]));
  const double _t17 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t18 = 0.086313600000000004*_hc0[0] + 0.057238400000000002*_t16 + 0.0033629749999999998*_t17;
  const double _t19 = 1.0022*_hc0[0] - 0.02069*pow(_hc0[0], 1.5) + 0.33996999999999999*_t16 + 0.017469999999999999*_t17;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = xc_log1p(_t20);
  const double _t22 = _t18*_t21 - 0.1925;
  const double _t31 = xc_expm1(-_hc2[0]*_t30);
  const double _t32 = (0.1e1 / (_t31));
  const double _t35 = _t32*_t34;
  const double _t36 = _hc3[0]*(gaa * gaa);
  const double _t38 = _t36*_t37;
  const double _t39 = _t26*gaa + (0.1e1 / 0.768e3)*_t35*_t38;
  const double _t40 = _hc3[0]*_t30;
  const double _t41 = _t32*_t39;
  const double _t42 = _t40*_t41 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t40*_t43;
  const double _t45 = _t39*_t44;
  const double _t48 = _hc2[0] + _t47*xc_log1p(_t45);
  const double _t49 = _hc1[0]*_t22 + _hc4[0]*_t48;
  const double _t50 = _hc1[1]*_t22;
  const double _t54 = _hc4[1]*_t48;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _hc5[4]*_t7;
  const double _t58 = _t3*_t57;
  const double _t59 = -0.8e1 / 0.3e1*_t56 - 0.1e1 / 0.3e1*_t58;
  const double _t60 = _hc0[0]*_t59;
  const double _t61 = -_t4*_t57 - 0.4e1*_t56;
  const double _t62 = _t16*_t61;
  const double _t63 = -0.1150848*_t56 - 0.0143856*_t58 + 0.057238400000000002*_t60 + 0.0033629749999999998*_t62;
  const double _t64 = _t20 + 0.1e1;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _t65/(_t19 * _t19);
  const double _t67 = -2.0*_t56 - 0.25*_t58;
  const double _t68 = sqrt(_hc0[0]);
  const double _t69 = 0.02069*_t68;
  const double _t70 = 1.3362666666666665*_t56 + 0.16703333333333331*_t58 - 0.33996999999999999*_t60 - 0.017469999999999999*_t62 + _t67*_t69;
  const double _t71 = _t18*_t70;
  const double _t72 = _t21*_t63 + _t66*_t71;
  const double _t73 = _hc1[0]*_t72;
  const double _t74 = _hc2[1]*_t3;
  const double _t76 = _t45 + 0.1e1;
  const double _t77 = (0.1e1 / (_t76));
  const double _t82 = _t32*_t33*_t38;
  const double _t83 = (0.1e1 / 0.4608e4)*_t36;
  const double _t85 = (0.1e1 / (_t31 * _t31));
  const double _t86 = _t31 + 0.1e1;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = _hc2[1]*_t88;
  const double _t90 = POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t89;
  const double _t91 = _t90/pow(na, 0.6e1);
  const double _t92 = -_t80*gaa - 0.7e1 / 0.1152e4*_t81*_t82 - _t83*_t91;
  const double _t93 = _hc3[0]*_t39;
  const double _t95 = _t1*_t89*_t94;
  const double _t96 = _t93*_t95;
  const double _t97 = _t32*_t40;
  const double _t98 = _t92*_t97;
  const double _t99 = _t75*_t96 - _t98;
  const double _t100 = (0.1e1 / (_t42 * _t42));
  const double _t101 = _t100*_t39;
  const double _t102 = _t101*_t40;
  const double _t103 = _t102*_t99 + _t44*_t92;
  const double _t104 = _t103*_t28*_t46*_t77 - _t74*_t75;
  const double _t105 = _hc4[0]*_t104;
  const double _t108 = _t107*_t50;
  const double _t110 = _hc0[1]*_t106;
  const double _t111 = _t110*_t7;
  const double _t112 = _hc0[0]*_t111;
  const double _t113 = _t111*_t16;
  const double _t114 = 0.043156800000000002*_t111 + 0.057238400000000002*_t112 + 0.0050444624999999993*_t113;
  const double _t115 = 0.0155175*_hc0[1]*_t106*_t68*_t7 - 0.50109999999999999*_t111 - 0.33996999999999999*_t112 - 0.026204999999999999*_t113;
  const double _t116 = _t18*_t66;
  const double _t117 = _t114*_t21 + _t115*_t116;
  const double _t118 = _t107*_t54;
  const double _t119 = (0.1e1 / 0.384e3)*_t35;
  const double _t120 = _hc3[0]*gaa;
  const double _t121 = _t120*_t37;
  const double _t122 = _t119*_t121 + _t26;
  const double _t123 = _t100*_t122;
  const double _t125 = ((_hc3[0]) * (_hc3[0]))*_t84;
  const double _t126 = _t124*_t125;
  const double _t127 = _t123*_t126;
  const double _t128 = -_hc3[0]*_t122*_t27*_t29*_t43 + _t127*_t41;
  const double _t129 = -_t128;
  const double _t130 = _t47*_t77;
  const double _t131 = _hc4[0]*_t130;
  const double _t132 = _hc1[0]*_t117 + _t108*_t109 + _t109*_t118 + _t129*_t131;
  const double _t134 = _hc1[2]*_t22;
  const double _t138 = _hc4[2]*_t48;
  const double _t139 = 0.1e1/((_t19 * _t19 * _t19 * _t19)*(_t64 * _t64));
  const double _t140 = _t66*_t70;
  const double _t141 = _t65/(_t19 * _t19 * _t19);
  const double _t142 = _t141*_t71;
  const double _t143 = _hc0[1]*_t6*_t78;
  const double _t144 = _hc5[4]*_t23*_t3;
  const double _t146 = _hc5[5]*_t3;
  const double _t147 = _t145*_t146*_t6;
  const double _t148 = -0.4e1 / 0.3e1*_hc0[2]*_t55 - _t146*_t75;
  const double _t149 = _t148*_t55;
  const double _t150 = _t59*(-0.4e1 / 0.3e1*_t56 - 0.1e1 / 0.6e1*_t58);
  const double _t151 = _t60*_t61;
  const double _t152 = _hc0[0]*((0.56e2 / 0.9e1)*_t143 + (0.4e1 / 0.9e1)*_t144 + (0.4e1 / 0.9e1)*_t147 - 0.8e1 / 0.3e1*_t149);
  const double _t153 = _t16*((0.28e2 / 0.3e1)*_t143 + (0.2e1 / 0.3e1)*_t144 + (0.2e1 / 0.3e1)*_t147 - 0.4e1*_t149);
  const double _t154 = (0.1e1 / (_t68));
  const double _t159 = (0.1e1 / 0.36e2)*_hc2[2]*_t158;
  const double _t160 = _t47/(_t76 * _t76);
  const double _t161 = _t103*_t160;
  const double _t164 = (0.1e1 / 0.9216e4)*_t36;
  const double _t165 = ((_hc2[1]) * (_hc2[1]));
  const double _t169 = _t165*(_t86 * _t86)/(_t31 * _t31 * _t31);
  const double _t170 = _hc2[2]*_t124*_t162*_t163*_t164*_t88 + (0.35e2 / 0.216e3)*_t135 - _t164*_t165*_t168*_t87 + _t168*_t169*_t83 + (0.1e1 / 0.432e3)*_t36*_t90/pow(na, 0.7e1) + (0.119e3 / 0.3456e4)*_t82/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t171 = _t40*_t99;
  const double _t172 = 0.2e1*_t100;
  const double _t173 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t174 = _t173*_t39;
  const double _t178 = _hc1[1]*_t117;
  const double _t179 = _hc4[1]*_t129*_t28*_t77*_t9/pow(M_PI, 0.11e2 / 0.6e1);
  const double _t180 = _t115*_t66;
  const double _t181 = _hc0[2]*_t145;
  const double _t182 = _t110*_t23;
  const double _t183 = _t106*_t146*_t156;
  const double _t184 = _t111*_t59;
  const double _t185 = _t112*_t61;
  const double _t186 = _hc0[0]*(-0.4e1 / 0.3e1*_t181 - 0.4e1 / 0.3e1*_t182 - 0.1e1 / 0.6e1*_t183);
  const double _t187 = _t16*(-0.2e1*_t181 - 0.2e1*_t182 - 0.1e1 / 0.4e1*_t183);
  const double _t188 = 0.031035*_hc0[1]*_t106*_t68*_t7 - 1.0022*_t111 - 0.67993999999999999*_t112 - 0.052409999999999998*_t113;
  const double _t189 = -0.1e1 / 0.2304e4*_t120*_t91 - 0.7e1 / 0.576e3*_t121*_t32*_t33*_t81 - _t80;
  const double _t194 = _hc0[1]*_t192*_t7;
  const double _t196 = _hc0[2]*_t195;
  const double _t197 = 0.028619200000000001*_hc0[0];
  const double _t198 = ((_hc0[1]) * (_hc0[1]));
  const double _t199 = _t195*_t198;
  const double _t200 = _hc0[0]*_t199;
  const double _t201 = 0.0025222312499999996*_t16;
  const double _t202 = (_t122 * _t122);
  const double _t203 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t85;

  const double zk = _t49;
  const double dF_dna = _t49 + na*(_t105 - _t50*_t53 - _t53*_t54 + _t73);
  const double dF_dgaa = _t132*na;
  const double d2F_dna2 = 0.2e1*_t105 - _t133*_t50 - _t133*_t54 + 0.2e1*_t73 + na*(_hc1[0]*(_t116*(-3.1179555555555551*_t143 - 0.22271111111111108*_t144 - 0.22271111111111108*_t147 + 1.3362666666666665*_t148*_t23*_t6 - 0.33996999999999999*_t150 - 0.017469999999999999*_t151 - 0.33996999999999999*_t152 - 0.017469999999999999*_t153 + 0.02069*_t154*_t67*(-0.66666666666666663*_t56 - 0.083333333333333329*_t58) + 0.02069*_t68*(4.666666666666667*_t143 + 0.33333333333333331*_t144 + 0.33333333333333331*_t147 - 2.0*_t149)) - _t139*_t18*(_t70 * _t70) + 0.2e1*_t140*_t63 + _t142*(2.672533333333333*_t56 + 0.33406666666666662*_t58 - 0.67993999999999999*_t60 - 0.034939999999999999*_t62 + 0.04138*_t67*_t68) + _t21*(0.26853120000000003*_t143 + 0.019180799999999998*_t144 + 0.019180799999999998*_t147 - 0.1150848*_t149 + 0.057238400000000002*_t150 + 0.0033629749999999998*_t151 + 0.057238400000000002*_t152 + 0.0033629749999999998*_t153)) - _hc1[1]*_t133*_t72 + _hc4[0]*(-_t103*_t161 + _t130*(_t102*((0.1e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t7*_t84*_t85*_t86*_t92*_t94 + (0.1e1 / 0.36e2)*_hc3[0]*_t156*_t157*_t165*_t166*_t175*_t39*_t85*_t86 - _t155*_t96 - 0.1e1 / 0.18e2*_t158*_t166*_t169*_t175*_t93 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t159*_t88*_t93 - _t170*_t97) + _t170*_t44 + _t171*_t172*_t92 + _t171*_t174*((0.1e1 / 0.3e1)*_t7*_t96 - 0.2e1*_t98)) + _t155*_t74 + _t159/(M_CBRTPI * M_CBRTPI)) - _hc4[1]*_t104*_t133 + _t134*_t136 + _t136*_t138 + _t137*_t50 + _t137*_t54);
  const double d2F_dna_dgaa = _t132 + na*(_hc1[0]*(_t114*_t140 - _t115*_t139*_t71 + _t116*(0.0051725*_t111*_t154*_t67 + 0.66813333333333325*_t181 + 0.66813333333333325*_t182 + 0.083516666666666656*_t183 - 0.169985*_t184 - 0.017469999999999999*_t185 - 0.33996999999999999*_t186 - 0.017469999999999999*_t187 + _t69*(-1.0*_t181 - 1.0*_t182 - 0.125*_t183)) + _t142*_t188 + _t180*_t63 + _t21*(-0.0575424*_t181 - 0.0575424*_t182 - 0.0071928000000000001*_t183 + 0.028619200000000001*_t184 + 0.0033629749999999998*_t185 + 0.057238400000000002*_t186 + 0.0033629749999999998*_t187)) + (0.1e1 / 0.24e2)*_hc1[1]*_t10*_t106*_t13*_t72*_t9 + _hc4[0]*(_t128*_t161 + _t130*(_t102*(_hc3[0]*_t122*_t75*_t95 - _t189*_t97) - 0.2e1*_t122*_t126*_t173*_t41*_t99 + _t123*_t171 - _t127*_t32*_t92 + _t189*_t44)) + (0.1e1 / 0.24e2)*_hc4[1]*_t10*_t104*_t106*_t13*_t9 - _t108*_t177 - _t118*_t177 - _t134*_t176 - _t138*_t176 - _t178*_t53 - 0.7e1 / 0.72e2*_t179*_t51*_t6);
  const double d2F_dgaa2 = na*(_hc1[0]*(0.2e1*_t114*_t180 - (_t115 * _t115)*_t139*_t18 + _t115*_t141*_t18*_t188 + _t116*(0.169985*_hc0[0]*_hc0[1]*_t192*_t7 - 0.169985*_hc0[0]*_t196 + 0.0131025*_hc0[1]*_t16*_t192*_t7 + 0.25054999999999999*_hc0[1]*_t192*_t7 + 0.00775875*_hc0[2]*_t156*_t190*_t68 + 0.003879375*_t154*_t156*_t190*_t198 - 0.0131025*_t16*_t196 - 0.00775875*_t194*_t68 - 0.25054999999999999*_t196 - 0.169985*_t199 - 0.026204999999999999*_t200) + _t21*(-_t194*_t197 - _t194*_t201 - 0.021578400000000001*_t194 + _t196*_t197 + _t196*_t201 + 0.021578400000000001*_t196 + 0.028619200000000001*_t199 + 0.0050444624999999993*_t200)) + _hc4[0]*_t128*_t129*_t160 + _t106*_t14*_t179 + _t107*_t14*_t178 + _t131*(-0.1e1 / 0.384e3*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t101*_t166*_t203*_t34 + (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t119*_t125*_t43 - _t126*_t172*_t202*_t32 + 0.2e1*_t167*_t174*_t202*_t203) + _t134*_t191 + _t138*_t191 - _t193*_t50 - _t193*_t54);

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
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(na);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t7;
  const double _t14 = pow(na, -0.7e1 / 0.6e1);
  const double _t15 = (0.1e1 / 0.12e2)*_t14;
  const double _t16 = _t13*_t15;
  const double _t25 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t27 = _t2*_t26;
  const double _t28 = _t25*_t27;
  const double _t29 = (0.1e1 / 0.48e2)*_t28;
  const double _t30 = (gaa * gaa);
  const double _t31 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = 0.1e1 - M_LN2;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (M_PI * M_PI);
  const double _t35 = _t33*_t34;
  const double _t38 = M_CBRT3;
  const double _t49 = (0.1e1 / (_t34));
  const double _t50 = _t32*_t49;
  const double _t54 = pow(na, -0.13e2 / 0.6e1);
  const double _t55 = _t13*_t54;
  const double _t56 = (0.7e1 / 0.72e2)*_t55;
  const double _t80 = (0.1e1 / 0.6e1)*_t8;
  const double _t83 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t84 = _t27*_t83;
  const double _t85 = (0.7e1 / 0.144e3)*_t84;
  const double _t87 = pow(na, -0.6e1);
  const double _t88 = (0.1e1 / 0.4608e4)*_t30;
  const double _t89 = POW_1_3(0.18e2);
  const double _t90 = (0.1e1 / (_t32 * _t32));
  const double _t103 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t104 = _t1*_t103;
  const double _t105 = _t104*_t80;
  const double _t116 = (0.1e1 / (_t7));
  const double _t117 = _t116*_t12;
  const double _t119 = (0.1e1 / 0.24e2)*_t14;
  const double _t131 = (M_PI * M_PI * M_PI * M_PI);
  const double _t142 = (0.7e1 / 0.36e2)*_t55;
  const double _t144 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t145 = _t144*_t27;
  const double _t146 = _t145*gaa;
  const double _t147 = (0.49e2 / 0.1728e4)*_t146;
  const double _t149 = pow(na, -0.19e2 / 0.6e1);
  const double _t150 = (0.91e2 / 0.432e3)*_t149;
  const double _t166 = _t7*_t83;
  const double _t168 = _t25*_t4;
  const double _t170 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t174 = _t25*_t7;
  const double _t175 = (0.4e1 / 0.3e1)*_t174;
  const double _t176 = _t4*_t80;
  const double _t184 = (0.2e1 / 0.3e1)*_t170;
  const double _t195 = (0.2e1 / 0.9e1)*_t25;
  const double _t197 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t198 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t199 = _t197*_t198;
  const double _t200 = (0.1e1 / 0.36e2)*_t199;
  const double _t205 = (0.35e2 / 0.216e3)*_t145;
  const double _t206 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t208 = pow(na, -0.7e1);
  const double _t210 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t211 = _t210*_t30;
  const double _t212 = (0.1e1 / 0.9216e4)*_t211;
  const double _t213 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t219 = pow(M_PI, 0.6e1);
  const double _t220 = (0.1e1 / (_t32 * _t32 * _t32));
  const double _t221 = _t219*_t220;
  const double _t222 = _t213*_t221;
  const double _t234 = (0.1e1 / 0.3e1)*_t8;
  const double _t239 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t240 = _t200*_t239;
  const double _t242 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t243 = (0.1e1 / 0.18e2)*_t199;
  const double _t253 = (0.7e1 / 0.576e3)*_t84;
  const double _t254 = (0.7e1 / 0.144e3)*_t54;
  const double _t256 = (0.7e1 / 0.72e2)*_t54;
  const double _t266 = _t116*_t197;
  const double _t285 = (0.1e1 / 0.2304e4)*_t87*_t89;
  const double _t297 = (0.1e1 / (gaa));
  const double _t299 = (0.1e1 / 0.192e3)*_t28;
  const double _t300 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t301 = (0.1e1 / (_t300));
  const double _t302 = _t12*_t301;
  const double _t303 = (0.1e1 / 0.48e2)*_t14;
  const double _t305 = _t302*_t303;
  const double _t310 = _t197*_t297;
  const double _t322 = (0.1e1 / 0.384e3)*_t31;
  const double _t337 = (0.49e2 / 0.576e3)*_t146;
  const double _t338 = (0.91e2 / 0.144e3)*_t149;
  const double _t339 = (0.7e1 / 0.12e2)*_t55;
  const double _t340 = _t27*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t341 = (0.637e3 / 0.3456e4)*_t340;
  const double _t342 = sqrt(0.3e1)*sqrt(M_PI);
  const double _t344 = (0.343e3 / 0.41472e5)*_t300/pow(na, 0.13e2 / 0.2e1);
  const double _t345 = (0.1729e4 / 0.2592e4)/pow(na, 0.25e2 / 0.6e1);
  const double _t347 = (0.7e1 / 0.24e2)*_t55;
  const double _t368 = (0.16e2 / 0.9e1)*_t31;
  const double _t369 = (0.28e2 / 0.9e1)*_t166;
  const double _t375 = _t170*_t7;
  const double _t386 = (0.1e1 / (na * na * na * na));
  const double _t387 = (0.1e1 / 0.36e2)*_t386;
  const double _t389 = (0.14e2 / 0.27e2)*_t83;
  const double _t390 = _t170*_t198;
  const double _t391 = (0.1e1 / 0.9e1)*_t390;
  const double _t398 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t399 = _t211*_t398;
  const double _t400 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t401 = _t38*_t400;
  const double _t402 = (0.1e1 / 0.27648e5)*_t30*_t401;
  const double _t403 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t404 = (0.1e1 / (_t32 * _t32 * _t32 * _t32));
  const double _t406 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t410 = _t401*_t88;
  const double _t413 = (0.1e1 / 0.2e1)*_t8;
  const double _t431 = (0.7e1 / 0.288e3)*_t84;
  const double _t432 = (0.7e1 / 0.128e3)*_t145;
  const double _t433 = (0.49e2 / 0.13824e5)*_t7/pow(na, 0.11e2 / 0.2e1);
  const double _t434 = (0.91e2 / 0.864e3)*_t149;
  const double _t436 = _t117*_t256;
  const double _t438 = _t117*_t119;
  const double _t452 = _t116*_t170;
  const double _t454 = _t116*_t25;
  const double _t455 = (0.2e1 / 0.3e1)*_t454;
  const double _t473 = (0.1e1 / 0.4608e4)*_t210*gaa;
  const double _t480 = (0.7e1 / 0.4608e4)*_t116/pow(na, 0.9e1 / 0.2e1);
  const double _t481 = (0.7e1 / 0.1152e4)*_t84;
  const double _t484 = _t256*_t7;
  const double _t495 = pow(na, -0.5e1);
  const double _t498 = _t297*_t386;
  const double _t512 = (0.1e1 / 0.1536e4)*_t301/pow(na, 0.7e1 / 0.2e1);
  const double _t513 = (0.1e1 / (_t30));
  const double _t514 = (0.1e1 / 0.128e3)*_t28*_t513;
  const double _t515 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t516 = (0.1e1 / 0.32e2)*_t12*_t14*_t515;
  const double _t517 = (0.1e1 / 0.64e2)*_t297;
  const double _t518 = (0.1e1 / 0.16e2)*_t14;
  const double _t519 = (0.1e1 / 0.8e1)*_t14;
  const double _t520 = _t116*_t519;
  const double _t525 = _t197*_t513;
  const double _t527 = _t301*_t386;
  double _hc0[10];
  q2d_rs2D(p, _t6, _t9, _hc0);
  double _hc1[4];
  q2d_fac(p, _t16, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t6, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t16, _hc4);
  double _hc5[10];
  q2d_rs2D(p, 0, _t9, _hc5);
  const double _t17 = ((_hc0[0]) * (_hc0[0]));
  const double _t18 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t19 = 0.086313600000000004*_hc0[0] + 0.057238400000000002*_t17 + 0.0033629749999999998*_t18;
  const double _t20 = pow(_hc0[0], 1.5);
  const double _t21 = 1.0022*_hc0[0] + 0.33996999999999999*_t17 + 0.017469999999999999*_t18 - 0.02069*_t20;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t19*_t23 - 0.1925;
  const double _t36 = xc_expm1(-_hc2[0]*_t35);
  const double _t37 = (0.1e1 / (_t36));
  const double _t39 = _t37*_t38;
  const double _t40 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[0]*_t33*_t39;
  const double _t41 = _t31*_t40;
  const double _t42 = _t29*gaa + (0.1e1 / 0.768e3)*_t30*_t41;
  const double _t43 = _hc3[0]*_t35;
  const double _t44 = _t37*_t42;
  const double _t45 = _t43*_t44 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t43*_t46;
  const double _t48 = _t42*_t47;
  const double _t51 = _hc2[0] + _t50*xc_log1p(_t48);
  const double _t52 = _hc1[0]*_t24 + _hc4[0]*_t51;
  const double _t53 = _hc1[1]*_t24;
  const double _t57 = _hc4[1]*_t51;
  const double _t58 = _hc0[1]*_t25;
  const double _t59 = _t58*_t7;
  const double _t60 = _hc5[4]*_t8;
  const double _t61 = -_t5*_t60 - 0.4e1*_t59;
  const double _t62 = _t17*_t61;
  const double _t63 = _t4*_t60;
  const double _t64 = -0.8e1 / 0.3e1*_t59 - 0.1e1 / 0.3e1*_t63;
  const double _t65 = _hc0[0]*_t64;
  const double _t66 = -0.1150848*_t59 - 0.0143856*_t63 + 0.057238400000000002*_t65;
  const double _t67 = 0.0033629749999999998*_t62 + _t66;
  const double _t68 = _t22 + 0.1e1;
  const double _t69 = (0.1e1 / (_t68));
  const double _t70 = _t69/(_t21 * _t21);
  const double _t71 = -2.0*_t59 - 0.25*_t63;
  const double _t72 = sqrt(_hc0[0]);
  const double _t73 = 0.02069*_t72;
  const double _t74 = 1.3362666666666665*_t59 + 0.16703333333333331*_t63 - 0.33996999999999999*_t65;
  const double _t75 = -0.017469999999999999*_t62 + _t71*_t73 + _t74;
  const double _t76 = _t19*_t75;
  const double _t77 = _t23*_t67 + _t70*_t76;
  const double _t78 = _hc1[0]*_t77;
  const double _t79 = _hc2[1]*_t4;
  const double _t81 = _t48 + 0.1e1;
  const double _t82 = (0.1e1 / (_t81));
  const double _t86 = _t40/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t91 = (0.1e1 / (_t36 * _t36));
  const double _t92 = _t36 + 0.1e1;
  const double _t93 = _t91*_t92;
  const double _t94 = _hc3[0]*_t93;
  const double _t95 = _t90*_t94;
  const double _t96 = _hc2[1]*_t95;
  const double _t97 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t96;
  const double _t98 = _t89*_t97;
  const double _t99 = -0.7e1 / 0.1152e4*_t30*_t86 - _t85*gaa - _t87*_t88*_t98;
  const double _t100 = _t47*_t99;
  const double _t101 = (0.1e1 / (_t45 * _t45));
  const double _t102 = _t101*_t43;
  const double _t106 = _t42*_t95;
  const double _t107 = _hc2[1]*_t106;
  const double _t108 = _t37*_t43;
  const double _t109 = _t108*_t99;
  const double _t110 = _t105*_t107 - _t109;
  const double _t111 = _t110*_t42;
  const double _t112 = _t102*_t111;
  const double _t113 = _t100 + _t112;
  const double _t114 = _t113*_t32*_t49*_t82 - _t79*_t80;
  const double _t115 = _hc4[0]*_t114;
  const double _t118 = _t117*_t53;
  const double _t120 = _hc0[1]*_t8;
  const double _t121 = _t116*_t120;
  const double _t122 = _hc0[0]*_t121;
  const double _t123 = _t121*_t17;
  const double _t124 = 0.043156800000000002*_t121 + 0.057238400000000002*_t122 + 0.0050444624999999993*_t123;
  const double _t125 = 0.0155175*_hc0[1]*_t116*_t72*_t8 - 0.50109999999999999*_t121 - 0.33996999999999999*_t122 - 0.026204999999999999*_t123;
  const double _t126 = _t19*_t70;
  const double _t127 = _t124*_t23 + _t125*_t126;
  const double _t128 = _t117*_t57;
  const double _t129 = _t29 + (0.1e1 / 0.384e3)*_t41*gaa;
  const double _t130 = _t101*_t129;
  const double _t132 = ((_hc3[0]) * (_hc3[0]));
  const double _t133 = _t132*_t90;
  const double _t134 = _t131*_t133;
  const double _t135 = _t130*_t134;
  const double _t136 = _t135*_t44;
  const double _t137 = -_hc3[0]*_t129*_t33*_t34*_t46 + _t136;
  const double _t138 = -_t137;
  const double _t139 = _t50*_t82;
  const double _t140 = _hc4[0]*_t139;
  const double _t141 = _hc1[0]*_t127 + _t118*_t119 + _t119*_t128 + _t138*_t140;
  const double _t143 = _hc1[2]*_t24;
  const double _t148 = _t13*_t53;
  const double _t151 = _hc4[2]*_t51;
  const double _t152 = _t13*_t57;
  const double _t153 = _hc1[1]*_t77;
  const double _t154 = _hc4[1]*_t114;
  const double _t155 = (0.1e1 / (_t68 * _t68));
  const double _t156 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t157 = _t155*_t156;
  const double _t158 = (_t75 * _t75);
  const double _t159 = _t158*_t19;
  const double _t160 = _t67*_t70;
  const double _t161 = 0.2e1*_t160;
  const double _t162 = _t69/(_t21 * _t21 * _t21);
  const double _t163 = 0.04138*_t72;
  const double _t164 = _t163*_t71 + 2.672533333333333*_t59 - 0.034939999999999999*_t62 + 0.33406666666666662*_t63 - 0.67993999999999999*_t65;
  const double _t165 = _t164*_t76;
  const double _t167 = _hc0[1]*_t166;
  const double _t169 = _hc5[4]*_t168;
  const double _t171 = _hc5[5]*_t4;
  const double _t172 = _t171*_t7;
  const double _t173 = _t170*_t172;
  const double _t177 = -_hc0[2]*_t175 - _hc5[5]*_t176;
  const double _t178 = _t174*_t177;
  const double _t179 = -0.4e1 / 0.3e1*_t59 - 0.1e1 / 0.6e1*_t63;
  const double _t180 = _t179*_t64;
  const double _t181 = _t61*_t65;
  const double _t182 = (0.56e2 / 0.9e1)*_t167 + (0.4e1 / 0.9e1)*_t169 + (0.4e1 / 0.9e1)*_t173 - 0.8e1 / 0.3e1*_t178;
  const double _t183 = _hc0[0]*_t182;
  const double _t185 = (0.28e2 / 0.3e1)*_t167 + (0.2e1 / 0.3e1)*_t169 + _t172*_t184 - 0.4e1*_t178;
  const double _t186 = _t17*_t185;
  const double _t187 = 0.26853120000000003*_t167 + 0.019180799999999998*_t169 + 0.019180799999999998*_t173 - 0.1150848*_t178 + 0.057238400000000002*_t180 + 0.0033629749999999998*_t181 + 0.057238400000000002*_t183 + 0.0033629749999999998*_t186;
  const double _t188 = (0.1e1 / (_t72));
  const double _t189 = 0.66666666666666663*_t59 + 0.083333333333333329*_t63;
  const double _t190 = -_t189;
  const double _t191 = 4.666666666666667*_t167 + 0.33333333333333331*_t169 + 0.33333333333333331*_t173 - 2.0*_t178;
  const double _t192 = -3.1179555555555551*_t167 - 0.22271111111111108*_t169 - 0.22271111111111108*_t173 + 1.3362666666666665*_t177*_t25*_t7 - 0.33996999999999999*_t180 - 0.017469999999999999*_t181 - 0.33996999999999999*_t183 - 0.017469999999999999*_t186 + 0.02069*_t188*_t190*_t71 + 0.02069*_t191*_t72;
  const double _t193 = _t126*_t192 - _t157*_t159 + _t161*_t75 + _t162*_t165 + _t187*_t23;
  const double _t194 = _hc1[0]*_t193;
  const double _t196 = _hc2[2]/(M_CBRTPI * M_CBRTPI);
  const double _t201 = -_t113;
  const double _t202 = (0.1e1 / (_t81 * _t81));
  const double _t203 = _t202*_t50;
  const double _t204 = _t113*_t203;
  const double _t207 = _t30*_t40;
  const double _t209 = _t30*_t98;
  const double _t214 = _hc2[2]*_t95;
  const double _t215 = _t131*_t214;
  const double _t216 = _t213*_t215;
  const double _t217 = ((_hc2[1]) * (_hc2[1]));
  const double _t218 = _t217*_t94;
  const double _t223 = _t218*_t222;
  const double _t224 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t225 = (_t92 * _t92);
  const double _t226 = _hc3[0]*_t225;
  const double _t227 = _t217*_t226;
  const double _t228 = _t224*_t227;
  const double _t229 = _t210*_t222*_t228;
  const double _t230 = _t205*gaa + (0.119e3 / 0.3456e4)*_t206*_t207 + (0.1e1 / 0.432e3)*_t208*_t209 + _t212*_t216 - _t212*_t223 + _t229*_t88;
  const double _t231 = _t102*_t110;
  const double _t232 = 0.2e1*_t99;
  const double _t233 = _t104*_t107;
  const double _t235 = -0.2e1*_t109 + _t233*_t234;
  const double _t236 = (0.1e1 / (_t45 * _t45 * _t45));
  const double _t237 = _t111*_t236;
  const double _t238 = _t237*_t43;
  const double _t241 = _hc2[2]*_t106;
  const double _t244 = _t220*_t42;
  const double _t245 = _t242*_t244;
  const double _t246 = _t228*_t245;
  const double _t247 = _t108*_t230;
  const double _t248 = (0.1e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t103*_t8*_t90*_t91*_t92*_t99 + (0.1e1 / 0.36e2)*_hc3[0]*_t197*_t198*_t217*_t220*_t242*_t42*_t91*_t92 - _t195*_t233 - _t240*_t241 - _t243*_t246 - _t247;
  const double _t249 = _t102*_t42;
  const double _t250 = _t230*_t47 + _t231*_t232 + _t235*_t238 + _t248*_t249;
  const double _t251 = _t139*_t250 + _t195*_t79 + _t196*_t200 + _t201*_t204;
  const double _t252 = _hc4[0]*_t251;
  const double _t255 = _hc1[1]*_t127;
  const double _t257 = _t32*_t82;
  const double _t258 = _t138*_t257;
  const double _t259 = _hc4[1]*_t10/pow(M_PI, 0.11e2 / 0.6e1);
  const double _t260 = _t258*_t259;
  const double _t261 = _t260*_t7;
  const double _t262 = _t125*_t70;
  const double _t263 = _t124*_t70;
  const double _t264 = _hc0[2]*_t170;
  const double _t265 = _t116*_t58;
  const double _t267 = _t171*_t266;
  const double _t268 = _t121*_t64;
  const double _t269 = 0.0033629749999999998*_t61;
  const double _t270 = -0.4e1 / 0.3e1*_t264 - 0.4e1 / 0.3e1*_t265 - 0.1e1 / 0.6e1*_t267;
  const double _t271 = _hc0[0]*_t270;
  const double _t272 = -0.2e1*_t264 - 0.2e1*_t265 - 0.1e1 / 0.4e1*_t267;
  const double _t273 = _t17*_t272;
  const double _t274 = _t122*_t269 - 0.0575424*_t264 - 0.0575424*_t265 - 0.0071928000000000001*_t267 + 0.028619200000000001*_t268 + 0.057238400000000002*_t271 + 0.0033629749999999998*_t273;
  const double _t275 = 0.031035*_hc0[1]*_t116*_t72*_t8 - 1.0022*_t121 - 0.67993999999999999*_t122 - 0.052409999999999998*_t123;
  const double _t276 = _t162*_t275;
  const double _t277 = _t157*_t76;
  const double _t278 = 0.017469999999999999*_t61;
  const double _t279 = _t188*_t71;
  const double _t280 = 0.0051725*_t121;
  const double _t281 = -1.0*_t264 - 1.0*_t265 - 0.125*_t267;
  const double _t282 = -_t122*_t278 + 0.66813333333333325*_t264 + 0.66813333333333325*_t265 + 0.083516666666666656*_t267 - 0.169985*_t268 - 0.33996999999999999*_t271 - 0.017469999999999999*_t273 + _t279*_t280 + _t281*_t73;
  const double _t283 = -_t125*_t277 + _t126*_t282 + _t23*_t274 + _t262*_t67 + _t263*_t75 + _t276*_t76;
  const double _t284 = (0.7e1 / 0.576e3)*_t86;
  const double _t286 = _t285*_t97;
  const double _t287 = -_t284*gaa - _t286*gaa - _t85;
  const double _t288 = _t135*_t37;
  const double _t289 = _t108*_t287;
  const double _t290 = _t105*_t129*_t96 - _t289;
  const double _t291 = _t102*_t129;
  const double _t292 = _t110*_t236;
  const double _t293 = _t129*_t292;
  const double _t294 = _t134*_t44;
  const double _t295 = _t110*_t291 + _t249*_t290 + _t287*_t47 - _t288*_t99 - 0.2e1*_t293*_t294;
  const double _t296 = _t137*_t204 + _t139*_t295;
  const double _t298 = _t143*_t297;
  const double _t304 = _t151*_t297;
  const double _t306 = _t116*_t260;
  const double _t307 = (_t125 * _t125);
  const double _t308 = _t157*_t307;
  const double _t309 = _t120*_t301;
  const double _t311 = _hc0[2]*_t310;
  const double _t312 = 0.028619200000000001*_hc0[0];
  const double _t313 = ((_hc0[1]) * (_hc0[1]));
  const double _t314 = _t310*_t313;
  const double _t315 = _hc0[0]*_t314;
  const double _t316 = 0.0025222312499999996*_t17;
  const double _t317 = -_t309*_t312 - _t309*_t316 - 0.021578400000000001*_t309 + _t311*_t312 + _t311*_t316 + 0.021578400000000001*_t311 + 0.028619200000000001*_t314 + 0.0050444624999999993*_t315;
  const double _t318 = 0.2e1*_t263;
  const double _t319 = _t19*_t276;
  const double _t320 = 0.169985*_hc0[0]*_hc0[1]*_t301*_t8 - 0.169985*_hc0[0]*_t311 + 0.0131025*_hc0[1]*_t17*_t301*_t8 + 0.25054999999999999*_hc0[1]*_t301*_t8 + 0.00775875*_hc0[2]*_t197*_t297*_t72 - 0.0131025*_t17*_t311 + 0.003879375*_t188*_t197*_t297*_t313 - 0.00775875*_t309*_t72 - 0.25054999999999999*_t311 - 0.169985*_t314 - 0.026204999999999999*_t315;
  const double _t321 = _t125*_t318 + _t125*_t319 + _t126*_t320 - _t19*_t308 + _t23*_t317;
  const double _t323 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t133*_t322*_t39;
  const double _t324 = (_t129 * _t129);
  const double _t325 = 0.2e1*_t324;
  const double _t326 = _t134*_t37;
  const double _t327 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t328 = _t327*_t91;
  const double _t329 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t328*_t38;
  const double _t330 = _t101*_t322*_t329;
  const double _t331 = _t236*_t42;
  const double _t332 = _t221*_t328;
  const double _t333 = -_t101*_t325*_t326 - _t244*_t330 + _t323*_t46 + _t325*_t331*_t332;
  const double _t334 = _t137*_t203;
  const double _t335 = _hc4[0]*_t138;
  const double _t336 = _hc1[0]*_t321 + _t117*_t15*_t255 + _t140*_t333 + _t15*_t306 + _t298*_t299 + _t299*_t304 - _t302*_t303*_t53 - _t305*_t57 + _t334*_t335;
  const double _t343 = _hc1[3]*_t24*_t342;
  const double _t346 = _hc4[3]*_t342*_t51;
  const double _t348 = _hc1[1]*_t193;
  const double _t349 = _hc4[1]*_t251;
  const double _t350 = 0.1e1/(pow(_t21, 0.6e1)*(_t68 * _t68 * _t68));
  const double _t351 = 0.2e1*_t19;
  const double _t352 = _t350*_t351;
  const double _t353 = _t157*_t158;
  const double _t354 = 0.3e1*_t67;
  const double _t355 = _t155/pow(_t21, 0.5e1);
  const double _t356 = _t159*_t355;
  const double _t357 = _t71*_t72;
  const double _t358 = _t162*_t164;
  const double _t359 = _t358*_t75;
  const double _t360 = _t156*_t69;
  const double _t361 = _t165*_t360;
  const double _t362 = _t70*_t75;
  const double _t363 = -6.2359111111111103*_t167 - 0.44542222222222216*_t169 - 0.44542222222222216*_t173 + 2.672533333333333*_t177*_t25*_t7 - 0.67993999999999999*_t180 - 0.034939999999999999*_t181 - 0.67993999999999999*_t183 - 0.034939999999999999*_t186 + 0.04138*_t188*_t190*_t71 + 0.04138*_t191*_t72;
  const double _t364 = _t162*_t76;
  const double _t365 = _hc0[1]*_t144*_t7;
  const double _t366 = _hc5[4]*_t4*_t83;
  const double _t367 = _t172*_t31;
  const double _t370 = _t8*(_hc5[5]*_t369 + _hc5[6]*_t368*gaa);
  const double _t371 = _t370*_t4;
  const double _t372 = _t166*_t177;
  const double _t373 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t374 = _hc5[6]*_t4;
  const double _t376 = _t174*(_hc0[2]*_t369 + _t168*_t373 - _t175*(-_hc0[3]*_t175 - _hc5[6]*_t176) + (0.2e1 / 0.9e1)*_t374*_t375);
  const double _t377 = _t373*_t4;
  const double _t378 = _t64*((0.28e2 / 0.9e1)*_t167 + (0.2e1 / 0.9e1)*_t169 - _t175*_t177 + _t375*_t377);
  const double _t379 = _t179*_t182;
  const double _t380 = _t185*_t65;
  const double _t381 = _hc0[0]*((0.112e3 / 0.9e1)*_t177*_t7*_t83 - 0.560e3 / 0.27e2*_t365 - 0.28e2 / 0.27e2*_t366 - 0.32e2 / 0.27e2*_t367 - 0.1e1 / 0.3e1*_t371 - 0.8e1 / 0.3e1*_t376);
  const double _t382 = _t17*(-_t172*_t368 + (0.56e2 / 0.3e1)*_t177*_t7*_t83 - 0.280e3 / 0.9e1*_t365 - 0.14e2 / 0.9e1*_t366 - _t370*_t5 - 0.4e1*_t376);
  const double _t383 = 0.02069*_t71;
  const double _t384 = (0.1e1 / (_t20));
  const double _t385 = _t190*_t384;
  const double _t388 = _hc2[3]*_t387;
  const double _t392 = _t50/(_t81 * _t81 * _t81);
  const double _t393 = _t113*_t392;
  const double _t394 = _t201*_t393;
  const double _t395 = _t201*_t203;
  const double _t396 = 0.3e1*_t99;
  const double _t397 = _t235*_t43;
  const double _t405 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t407 = _t404*_t405*_t406;
  const double _t408 = _t220*_t224;
  const double _t409 = _hc2[1]*_t408;
  const double _t411 = (_t92 * _t92 * _t92)/(_t36 * _t36 * _t36 * _t36);
  const double _t412 = (0.1e1 / 0.9216e4)*_hc2[1]*_hc2[2]*_hc3[0]*_t220*_t30*_t38*_t400*_t403*_t91*_t92 - _hc2[2]*_t226*_t403*_t409*_t410 - _hc2[3]*_t103*_t402*_t95 + (0.1e1 / 0.512e3)*_hc3[0]*_t210*_t217*_t219*_t220*_t30*_t398*_t91*_t92 + (0.1e1 / 0.4608e4)*_hc3[0]*_t224*_t225*_t30*_t38*_t400*_t404*_t405*_t406 - _hc3[0]*_t407*_t410*_t411 - 0.595e3 / 0.2592e4*_t207/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.455e3 / 0.20736e5*_t209/pow(na, 0.8e1) - 0.1e1 / 0.512e3*_t215*_t399 - 0.1e1 / 0.256e3*_t221*_t228*_t399 - 0.455e3 / 0.648e3*_t340 - _t402*_t407*_t94;
  const double _t414 = (0.1e1 / (_t45 * _t45 * _t45 * _t45));
  const double _t415 = _t111*_t414;
  const double _t416 = _t239*_t241;
  const double _t417 = _t331*_t397;
  const double _t418 = 0.2e1*_t248;
  const double _t419 = _hc3[0]*_t386;
  const double _t420 = pow(M_PI, 0.5e1)*_hc2[1]*_hc2[2]*_t244;
  const double _t421 = _t404*_t42;
  const double _t422 = pow(M_PI, 0.7e1)*_t405;
  const double _t423 = _t421*_t422;
  const double _t424 = (0.1e1 / 0.6e1)*_t226;
  const double _t425 = _t386*_t424;
  const double _t426 = _t224*_t421;
  const double _t427 = _t104*_t96;
  const double _t428 = _t199*_t99;
  const double _t429 = _t220*_t99;
  const double _t430 = _t242*_t408;
  const double _t435 = _hc1[2]*_t127;
  const double _t437 = _hc4[2]*_t258*_t26/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t439 = 0.06207*_hc0[1]*_t116*_t72*_t8 - 2.0044*_t121 - 1.35988*_t122 - 0.10482*_t123;
  const double _t440 = _t125*_t67;
  const double _t441 = 0.2e1*_t75;
  const double _t442 = _t157*_t441;
  const double _t443 = _t276*_t441;
  const double _t444 = 0.046552499999999997*_hc0[1]*_t116*_t72*_t8 - 1.5032999999999999*_t121 - 1.0199099999999999*_t122 - 0.07861499999999999*_t123;
  const double _t445 = 0.2e1*_t274;
  const double _t446 = 0.034939999999999999*_t122;
  const double _t447 = 0.010345*_t121*_t279 + _t163*_t281 + 1.3362666666666665*_t264 + 1.3362666666666665*_t265 + 0.16703333333333331*_t267 - 0.33996999999999999*_t268 - 0.67993999999999999*_t271 - 0.034939999999999999*_t273 - _t446*_t61;
  const double _t448 = _t125*_t19;
  const double _t449 = _t157*_t448;
  const double _t450 = _hc0[2]*_t31;
  const double _t451 = _hc0[1]*_t116*_t83;
  const double _t453 = _t171*_t452;
  const double _t456 = -_hc5[5]*_t455 - _hc5[6]*_t184;
  const double _t457 = _t456*_t8;
  const double _t458 = _t4*_t457;
  const double _t459 = _t177*_t454;
  const double _t460 = (0.1e1 / 0.12e2)*_t374;
  const double _t461 = -_hc0[2]*_t455 - _hc0[3]*_t184 - _t266*_t460;
  const double _t462 = _t174*_t461;
  const double _t463 = _t268*_t61;
  const double _t464 = (0.2e1 / 0.3e1)*_t264;
  const double _t465 = _t64*(-0.2e1 / 0.3e1*_t265 - 0.1e1 / 0.12e2*_t267 - _t464);
  const double _t466 = _t179*_t270;
  const double _t467 = _t272*_t65;
  const double _t468 = _t121*_t182;
  const double _t469 = _t122*_t185;
  const double _t470 = _hc0[0]*(_t377*_t452 + (0.28e2 / 0.9e1)*_t450 + (0.28e2 / 0.9e1)*_t451 - 0.1e1 / 0.3e1*_t458 - 0.4e1 / 0.3e1*_t459 - 0.8e1 / 0.3e1*_t462);
  const double _t471 = _t17*((0.14e2 / 0.3e1)*_t450 + (0.14e2 / 0.3e1)*_t451 + (0.1e1 / 0.3e1)*_t453 - _t457*_t5 - 0.2e1*_t459 - 0.4e1*_t462);
  const double _t472 = -0.2e1*_t129*_t47 + 0.2e1*_t136;
  const double _t474 = _t205 + (0.119e3 / 0.1728e4)*_t206*_t40*gaa + (0.1e1 / 0.216e3)*_t208*_t98*gaa + _t216*_t473 - _t223*_t473 + (0.1e1 / 0.2304e4)*_t229*gaa;
  const double _t475 = 0.2e1*_t287;
  const double _t476 = 0.4e1*_t326;
  const double _t477 = _t129*_t427;
  const double _t478 = _t129*_t294;
  const double _t479 = _t236*_t478;
  const double _t482 = _hc1[1]*_t321;
  const double _t483 = _t257*_t259*_t333;
  const double _t485 = _t137*_t138*_t202*_t259*_t32;
  const double _t486 = _t124*_t125;
  const double _t487 = _t275*_t360*_t444;
  const double _t488 = _t275*_t355;
  const double _t489 = _t125*_t76;
  const double _t490 = _t355*_t439;
  const double _t491 = 0.33996999999999999*_hc0[0]*_hc0[1]*_t301*_t8 - 0.33996999999999999*_hc0[0]*_t311 + 0.026204999999999999*_hc0[1]*_t17*_t301*_t8 + 0.50109999999999999*_hc0[1]*_t301*_t8 + 0.0155175*_hc0[2]*_t197*_t297*_t72 - 0.026204999999999999*_t17*_t311 + 0.00775875*_t188*_t197*_t297*_t313 - 0.0155175*_t309*_t72 - 0.50109999999999999*_t311 - 0.33996999999999999*_t314 - 0.052409999999999998*_t315;
  const double _t492 = 0.2e1*_t319;
  const double _t493 = _t301*_t58;
  const double _t494 = _t264*_t297;
  const double _t496 = _hc0[3]*_t116*_t495;
  const double _t497 = _t171*_t197*_t301;
  const double _t499 = _t374*_t498;
  const double _t500 = 0.0143096*_t64;
  const double _t501 = _hc0[0]*_t61;
  const double _t502 = 0.0016814874999999999*_t501;
  const double _t503 = _t314*_t61;
  const double _t504 = _t121*_t270;
  const double _t505 = _hc0[0]*((0.2e1 / 0.3e1)*_hc0[1]*_t25*_t301 + (0.1e1 / 0.12e2)*_hc5[5]*_t1*_t197*_t3*_t301 - _t297*_t464 - _t460*_t498 - 0.2e1 / 0.3e1*_t496);
  const double _t506 = _t17*(_hc0[1]*_t25*_t301 + (0.1e1 / 0.8e1)*_hc5[5]*_t1*_t197*_t3*_t301 - _t494 - _t496 - 0.1e1 / 0.8e1*_t499);
  const double _t507 = -_t333;
  const double _t508 = _t137*_t472;
  const double _t509 = 0.2e1*_t334;
  const double _t510 = -_t284 - _t286;
  const double _t511 = _t220*_t329;
  const double _t521 = (_t129 * _t129 * _t129);
  const double _t522 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t523 = _t19*_t307;
  const double _t524 = _t120*_t515;
  const double _t526 = _hc0[2]*_t525;
  const double _t528 = _hc0[3]*_t527;
  const double _t529 = 0.042928800000000003*_hc0[0];
  const double _t530 = _hc0[0]*_t528;
  const double _t531 = _hc0[1]*_hc0[2]*_t527;
  const double _t532 = _t313*_t525;
  const double _t533 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t527;
  const double _t534 = _hc0[0]*_t531;
  const double _t535 = 0.0037833468749999995*_t17;
  const double _t536 = _t17*_t528;

  const double zk = _t52;
  const double dF_dna = _t52 + na*(_t115 - _t53*_t56 - _t56*_t57 + _t78);
  const double dF_dgaa = _t141*na;
  const double d2F_dna2 = 0.2e1*_t115 - _t142*_t53 - _t142*_t57 + 0.2e1*_t78 + na*(-_t142*_t153 - _t142*_t154 + _t143*_t147 + _t147*_t151 + _t148*_t150 + _t150*_t152 + _t194 + _t252);
  const double d2F_dna_dgaa = _t141 + na*(_hc1[0]*_t283 + (0.1e1 / 0.24e2)*_hc1[1]*_t10*_t11*_t116*_t14*_t77 + _hc4[0]*_t296 + (0.1e1 / 0.24e2)*_hc4[1]*_t10*_t11*_t114*_t116*_t14 - _t118*_t254 - _t128*_t254 - _t143*_t253 - _t151*_t253 - _t255*_t56 - _t256*_t261);
  const double d2F_dgaa2 = _t336*na;
  const double d3F_dna3 = _t143*_t337 + _t148*_t338 + _t151*_t337 + _t152*_t338 - _t153*_t339 - _t154*_t339 + 0.3e1*_t194 + 0.3e1*_t252 + na*(_hc1[0]*(_t126*(-_t180*_t278 - _t183*_t278 + 0.04138*_t188*_t190*_t191 + _t188*_t383*(1.5555555555555556*_t167 + 0.1111111111111111*_t169 + 0.1111111111111111*_t173 - 0.66666666666666663*_t178) + _t189*_t383*_t385 + 10.393185185185184*_t365 + 0.51965925925925927*_t366 + 0.59389629629629614*_t367 + 0.16703333333333331*_t371 - 6.2359111111111103*_t372 + 1.3362666666666665*_t376 - 0.33996999999999999*_t378 - 0.67993999999999999*_t379 - 0.034939999999999999*_t380 - 0.33996999999999999*_t381 - 0.017469999999999999*_t382 + _t73*(9.3333333333333339*_t177*_t7*_t83 - 15.555555555555557*_t365 - 0.77777777777777779*_t366 - 0.88888888888888884*_t367 - 0.25*_t371 - 2.0*_t376)) + 0.3e1*_t160*_t192 - _t164*_t356 + 0.3e1*_t187*_t362 - _t192*_t277 + _t192*_t351*_t358 + _t23*(_t180*_t269 + _t183*_t269 - 0.89510400000000012*_t365 - 0.044755199999999995*_t366 - 0.051148799999999994*_t367 - 0.0143856*_t371 + 0.53706240000000005*_t372 - 0.1150848*_t376 + 0.057238400000000002*_t378 + 0.1144768*_t379 + 0.0067259499999999996*_t380 + 0.057238400000000002*_t381 + 0.0033629749999999998*_t382) - _t277*_t363 + _t352*(_t75 * _t75 * _t75) - _t353*_t354 + _t354*_t359 - _t356*(0.08276*_t357 + 5.345066666666666*_t59 - 0.069879999999999998*_t62 + 0.66813333333333325*_t63 - 1.35988*_t65) + _t361*(0.06207*_t357 + 4.008799999999999*_t59 - 0.052409999999999998*_t62 + 0.50109999999999988*_t63 - 1.0199099999999999*_t65) + _t363*_t364) + (0.91e2 / 0.144e3)*_hc1[1]*_t10*_t11*_t149*_t7*_t77 + (0.49e2 / 0.576e3)*_hc1[2]*_t144*_t2*_t26*_t77*gaa + _hc4[0]*(_t139*(_t102*_t248*_t396 + 0.3e1*_t230*_t231 + _t238*((0.2e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t103*_t8*_t90*_t91*_t92*_t99 + (0.1e1 / 0.18e2)*_hc3[0]*_t197*_t198*_t217*_t220*_t242*_t42*_t91*_t92 - 0.1e1 / 0.9e1*_t199*_t246 - 0.4e1 / 0.9e1*_t233*_t25 - _t243*_t416 - 0.2e1*_t247) + _t249*((M_PI * M_PI * M_PI)*_t106*_t388 - _t108*_t412 + (0.1e1 / 0.12e2)*_t199*_t218*_t242*_t429 - 0.1e1 / 0.12e2*_t214*_t239*_t428 - _t217*_t424*_t428*_t430 - _t218*_t245*_t391 + _t224*_t420*_t425 + _t230*_t413*_t427 + _t233*_t389 + (0.2e1 / 0.9e1)*_t246*_t390 - 0.2e1 / 0.3e1*_t25*_t427*_t99 + _t387*_t423*_t94 + _t391*_t416 + (0.1e1 / 0.6e1)*_t411*_t419*_t423 - 0.1e1 / 0.12e2*_t419*_t420*_t93 - _t422*_t425*_t426) + _t292*_t396*_t397 + _t397*_t415*(-0.3e1*_t109 + _t233*_t413) + _t412*_t47 + _t417*_t418) - _t196*_t391 - _t204*_t250 + 0.2e1*_t250*_t395 - _t388/M_PI - _t389*_t79 + _t394*(-0.2e1*_t100 - 0.2e1*_t112)) + (0.91e2 / 0.144e3)*_hc4[1]*_t10*_t11*_t114*_t149*_t7 + (0.49e2 / 0.576e3)*_hc4[2]*_t114*_t144*_t2*_t26*gaa - _t143*_t341 - _t148*_t345 - _t151*_t341 - _t152*_t345 - _t343*_t344 - _t344*_t346 - _t347*_t348 - _t347*_t349);
  const double d3F_dna2_dgaa = 0.2e1*_hc1[0]*_t283 + (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t11*_t116*_t14*_t77 + 0.2e1*_hc4[0]*_t296 + (0.1e1 / 0.12e2)*_hc4[1]*_t10*_t11*_t114*_t116*_t14 - _t118*_t256 - _t128*_t256 - _t142*_t255 - _t143*_t431 - _t151*_t431 - 0.7e1 / 0.36e2*_t261*_t54 + na*(_hc1[0]*(-_t124*_t353 + _t124*_t359 + 0.2e1*_t125*_t159*_t350 - _t125*_t165*_t355 + _t126*(0.0051725*_hc0[1]*_t116*_t188*_t191*_t8 + 0.16703333333333331*_t1*_t3*_t456*_t8 + 0.66813333333333325*_t116*_t177*_t25 + 0.02069*_t188*_t190*_t281 + 0.02069*_t188*_t71*(-0.33333333333333331*_t264 - 0.33333333333333331*_t265 - 0.041666666666666664*_t267) + 1.3362666666666665*_t25*_t461*_t7 - _t271*_t278 - _t280*_t385*_t71 - 1.5589777777777776*_t450 - 1.5589777777777776*_t451 - 0.11135555555555554*_t453 - 0.0087349999999999997*_t463 - 0.33996999999999999*_t465 - 0.33996999999999999*_t466 - 0.017469999999999999*_t467 - 0.169985*_t468 - 0.017469999999999999*_t469 - 0.33996999999999999*_t470 - 0.017469999999999999*_t471 + 0.02069*_t72*(2.3333333333333335*_t450 + 2.3333333333333335*_t451 + 0.16666666666666666*_t453 - 0.25*_t458 - 1.0*_t459 - 2.0*_t462)) + _t161*_t282 + _t187*_t262 + _t19*_t282*_t358 + _t192*_t263 + _t192*_t319 - _t192*_t449 + _t23*(_t269*_t271 + 0.13426560000000001*_t450 + 0.13426560000000001*_t451 + 0.0095903999999999989*_t453 - 0.0143856*_t458 - 0.0575424*_t459 - 0.1150848*_t462 + 0.0016814874999999999*_t463 + 0.057238400000000002*_t465 + 0.057238400000000002*_t466 + 0.0033629749999999998*_t467 + 0.028619200000000001*_t468 + 0.0033629749999999998*_t469 + 0.057238400000000002*_t470 + 0.0033629749999999998*_t471) - _t277*_t447 - _t356*_t439 + _t361*_t444 + _t362*_t445 + _t364*_t447 - _t440*_t442 + _t443*_t67) - _hc1[1]*_t142*_t283 - _hc1[2]*_t431*_t77 + _hc4[0]*(_t139*(_t102*_t232*_t290 - 0.3e1*_t110*_t235*_t414*_t478 - _t230*_t288 + _t231*_t475 + _t238*(_t234*_t477 - 0.2e1*_t289) + _t248*_t291 + _t249*((0.1e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t103*_t287*_t8*_t90*_t91*_t92 + (0.1e1 / 0.36e2)*_hc3[0]*_t129*_t197*_t198*_t217*_t220*_t242*_t91*_t92 - _t108*_t474 - _t129*_t214*_t240 - _t129*_t227*_t243*_t430 - _t195*_t477) + _t290*_t417 + _t293*_t397 - _t293*_t476*_t99 - _t418*_t479 + _t47*_t474) - _t204*_t295 + _t250*_t334 + _t295*_t395 + _t394*_t472) - _hc4[1]*_t142*_t296 - _hc4[2]*_t114*_t431 + _t118*_t434 + _t128*_t434 + _t13*_t150*_t255 + _t143*_t432 + (0.49e2 / 0.1728e4)*_t144*_t437*gaa + _t147*_t435 + _t150*_t261 + _t151*_t432 - _t153*_t436 - _t154*_t436 + _t343*_t433 + _t346*_t433 + _t348*_t438 + _t349*_t438);
  const double d3F_dna_dgaa2 = _t336 + na*(_hc1[0]*(_t124*_t443 - _t125*_t157*_t282*_t351 + _t126*(0.0087349999999999997*_hc0[0]*_hc0[1]*_t301*_t61*_t8 + 0.010345*_hc0[1]*_t116*_t188*_t281*_t8 + 0.084992499999999999*_hc0[1]*_t301*_t64*_t8 + 0.33406666666666662*_hc0[2]*_t170*_t297 + 0.00258625*_hc0[2]*_t188*_t197*_t297*_t71 + 0.33406666666666662*_hc0[3]*_t116*_t495 + 0.041758333333333328*_hc5[6]*_t1*_t297*_t3*_t386 - _t272*_t446 - 0.00258625*_t279*_t309 - 0.0087349999999999997*_t311*_t501 - 0.084992499999999999*_t311*_t64 - 0.001293125*_t314*_t384*_t71 - 0.33406666666666662*_t493 - 0.041758333333333328*_t497 - 0.0087349999999999997*_t503 - 0.33996999999999999*_t504 - 0.33996999999999999*_t505 - 0.017469999999999999*_t506 + 0.02069*_t72*(0.5*_hc0[1]*_t25*_t301 + 0.0625*_hc5[5]*_t1*_t197*_t3*_t301 - 0.5*_t494 - 0.5*_t496 - 0.0625*_t499)) + _t160*_t320 + _t23*(0.0067259499999999996*_t122*_t272 - _t309*_t500 - _t309*_t502 + _t311*_t500 + _t311*_t502 + 0.0287712*_t493 - 0.0287712*_t494 - 0.0287712*_t496 + 0.0035964*_t497 - 0.0035964*_t499 + 0.0016814874999999999*_t503 + 0.057238400000000002*_t504 + 0.057238400000000002*_t505 + 0.0033629749999999998*_t506) + _t262*_t445 + _t276*_t440 - _t277*_t320 + _t282*_t318 + _t282*_t492 + _t307*_t352*(_t17*(0.069879999999999998*_t59 + 0.0087349999999999997*_t63) + _t72*(-0.04138*_t59 - 0.0051725*_t63) + _t74) + _t308*(-_t17*(-0.013451899999999999*_t59 - 0.0016814874999999999*_t63) - _t66) + _t317*_t362 + _t364*_t491 - _t442*_t486 + _t487*_t76 - _t488*_t489 - _t489*_t490) + (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t11*_t116*_t14*_t283 + (0.7e1 / 0.288e3)*_hc1[1]*_t10*_t11*_t24*_t301*_t54 + (0.1e1 / 0.192e3)*_hc1[2]*_t2*_t25*_t26*_t297*_t77 + _hc4[0]*(_t139*(_t101*_t110*_t323 + _t232*_t236*_t324*_t332 - 0.1e1 / 0.192e3*_t237*_t31*_t511 + _t249*(-_t108*_t510 + (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t132*_t285*_t409*_t92) - _t288*_t475 + 0.2e1*_t290*_t291 - 0.4e1*_t290*_t479 - _t292*_t324*_t476 + 0.6e1*_t324*_t332*_t415 - _t330*_t429 + _t47*_t510) + _t204*_t507 + _t295*_t509 + _t393*_t508) + (0.1e1 / 0.12e2)*_hc4[1]*_t10*_t11*_t116*_t14*_t296 + (0.7e1 / 0.288e3)*_hc4[1]*_t10*_t11*_t301*_t51*_t54 + (0.1e1 / 0.192e3)*_hc4[2]*_t114*_t2*_t25*_t26*_t297 - _t153*_t305 - _t154*_t305 - _t255*_t436 - _t256*_t306 - _t298*_t481 - _t304*_t481 - _t343*_t480 - _t346*_t480 - _t431*_t435 - 0.7e1 / 0.288e3*_t437*_t83 - _t482*_t56 - _t483*_t484 - _t484*_t485);
  const double d3F_dgaa3 = na*(_hc1[0]*((_t125 * _t125 * _t125)*_t350*(0.17262720000000001*_hc0[0] + 0.1144768*_t17 + 0.0067259499999999996*_t18) + _t126*(0.25497749999999997*_hc0[0]*_hc0[2]*_t197*_t513 + 0.039307499999999995*_hc0[0]*_t197*_t313*_t513 - 0.25497749999999997*_hc0[0]*_t524 + 0.0058190624999999996*_hc0[1]*_hc0[2]*_t188*_t301*_t386 + 0.011638124999999999*_hc0[1]*_t515*_t72*_t8 + 0.019653749999999998*_hc0[2]*_t17*_t197*_t513 + 0.37582499999999996*_hc0[2]*_t197*_t513 + 0.003879375*_hc0[3]*_t301*_t386*_t72 - 0.019653749999999998*_t17*_t524 - 0.0058190624999999996*_t188*_t532 + 0.25497749999999997*_t197*_t313*_t513 - 0.00096984375*_t384*_t533 - 0.37582499999999996*_t524 - 0.011638124999999999*_t526*_t72 - 0.125275*_t528 - 0.084992499999999999*_t530 - 0.25497749999999997*_t531 - 0.0131025*_t533 - 0.039307499999999995*_t534 - 0.0065512499999999998*_t536) + _t162*_t448*_t491 + _t23*(-0.0075666937499999989*_hc0[0]*_t532 + _t524*_t529 + _t524*_t535 + 0.032367600000000003*_t524 - _t526*_t529 - _t526*_t535 - 0.032367600000000003*_t526 + 0.010789200000000001*_t528 + 0.0143096*_t530 + 0.042928800000000003*_t531 - 0.042928800000000003*_t532 + 0.0025222312499999996*_t533 + 0.0075666937499999989*_t534 + 0.0012611156249999998*_t536) + 0.3e1*_t262*_t317 + 0.3e1*_t263*_t320 + 0.3e1*_t276*_t486 + _t308*(-0.12947040000000001*_t121 - 0.17171520000000001*_t122 - 0.015133387499999998*_t123) - _t320*_t449 + _t320*_t492 + _t448*_t487 - _t449*_t491 - _t488*_t523 - _t490*_t523) + _hc4[0]*_t333*_t509 + _t117*_t482*_t519 + _t140*((0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t129*_t224*_t236*_t31*_t38*_t404*_t42*_t522 - 0.1e1 / 0.64e2*_t130*_t31*_t511 + 0.6e1*_t219*_t220*_t236*_t327*_t521*_t91 - 0.6e1*pow(M_PI, 0.8e1)*_t414*_t426*_t521*_t522) - _t143*_t514 - _t151*_t514 + _t203*_t335*_t507 + _t25*_t437*_t517 - _t255*_t302*_t518 - _t260*_t301*_t518 + _t28*_t435*_t517 + _t335*_t392*_t508 + _t343*_t512 + _t346*_t512 + _t483*_t520 + _t485*_t520 + _t516*_t53 + _t516*_t57);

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
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t2));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t5*(-_t9 + 0.2e1*na);
  const double _t11 = _t10 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t14 = _t5*(-_t9 + 0.2e1*nb);
  const double _t15 = _t14 <= 0;
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t12, _t13*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*_t8/(_t16*pow(_t2, 0.7e1 / 0.6e1));
  const double _t20 = (_t4 * _t4 * _t4 * _t4)/(_t2 * _t2 * _t2 * _t2);
  const double _t21 = (_t4 * _t4)/(_t2 * _t2);
  const double _t22 = _t5*na - _t5*nb;
  const double _t23 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t24 = p->zeta_threshold - 0.1e1;
  const double _t25 = (M_PI * M_PI);
  const double _t26 = 0.1e1 - M_LN2;
  const double _t27 = (_t16 * _t16 * _t16);
  const double _t28 = (0.1e1 / (_t26));
  const double _t29 = _t25*_t28;
  double _hc0[10];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  q2d_one_minus_fac(p, _t17, _hc2);
  double _hc3[10];
  q2d_rs2D(p, _t3, _t8/(_t2 * POW_1_3(_t2)), _hc3);
  double _hc4[4];
  amgb_ex6_residual_taylor(p, _t6, _hc4);
  double _hc5[4];
  q2d_fac(p, _t17, _hc5);
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t30 = _hc1[0]/xc_expm1(-_hc0[0]*_t29/_t27);
  const double _t31 = _t29*((0.1e1 / 0.48e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t1*_t7/((_t16 * _t16)*(_t2 * _t2 * POW_1_3(_t2))) + (0.1e1 / 0.768e3)*M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t28*_t30*(_t7 * _t7)/((_t16 * _t16 * _t16 * _t16)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  const double zk = _hc2[0]*(_hc0[0] + _t26*_t27*xc_log1p(_hc1[0]*_t31/(_t30*_t31 + 0.1e1))/_t25) + _hc5[0]*(_t20*((-0.037093000000000001*_hc3[0] + 0.016361799999999999*_t18 - 0.027238382861200002*_t19)*xc_log1p((0.1e1 / ((1.424301*_hc3[0] + 1.1630990000000001*_t19)))) + 0.0234188) + _t21*((-0.033939999999999998*_hc3[0] - 0.0076676499999999998*_t18 - 9.1506446900000012e-5*_t19)*xc_log1p((0.1e1 / ((0.4133*_hc3[0] + 0.066846699999999995*_t18 + 0.00077990000000000004*_t19)))) + 0.117331) + (0.086313600000000004*_hc3[0] + 0.057238400000000002*_t18 + 0.0033629749999999998*_t19)*xc_log1p((0.1e1 / ((1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t18 + 0.017469999999999999*_t19)))) - 0.1925 - 0.4e1 / 0.3e1*M_SQRT2*xc_expm1(-1.3386*_hc3[0])*my_piecewise3(my_piecewise3(_t22 >= 0, _t22, -_t22) - 0.1e1 / 0.2e1 < 0, _hc4[0], -0.3e1 / 0.128e3*_t20 - 0.3e1 / 0.8e1*_t21 + (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t23, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t10 > 0, _t6, _t24)))) + (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t23, xc_expm1((0.3e1 / 0.2e1)*xc_log1p(my_piecewise3(_t14 > 0, -_t6, _t24)))))/(M_PI*_hc3[0]));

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t14 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t15 = 0.2e1*na;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t9*(_t15 - _t16);
  const double _t18 = _t17 <= 0;
  const double _t19 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(na) * POW_1_3(na));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = _t21*_t22;
  const double _t24 = -0.2e1*nb;
  const double _t25 = _t9*(-_t16 - _t24);
  const double _t26 = _t25 <= 0;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t19, _t20*_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, _t19, _t23*_t27);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t12*_t13*_t14*_t29;
  const double _t31 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t32 = (0.1e1 / 0.12e2)*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = _t12*_t34;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t48 = (_t8 * _t8 * _t8 * _t8);
  const double _t49 = _t47*_t48;
  const double _t55 = (0.1e1 / (_t1 * _t1));
  const double _t56 = (_t8 * _t8);
  const double _t57 = _t55*_t56;
  const double _t58 = M_SQRT2;
  const double _t59 = (0.1e1 / (M_PI));
  const double _t60 = _t9*na - _t9*nb;
  const double _t61 = my_piecewise3(_t60 >= 0, _t60, -_t60) - 0.1e1 / 0.2e1 < 0;
  const double _t62 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t63 = _t17 > 0;
  const double _t64 = p->zeta_threshold - 0.1e1;
  const double _t65 = my_piecewise3(_t63, _t10, _t64);
  const double _t66 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t65));
  const double _t67 = _t25 > 0;
  const double _t68 = my_piecewise3(_t67, -_t10, _t64);
  const double _t69 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t68));
  const double _t76 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t77 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t78 = (_t28 * _t28);
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t3*_t77*_t79;
  const double _t81 = _t76*_t80;
  const double _t82 = (0.1e1 / 0.48e2)*_t81;
  const double _t83 = 0.1e1 - M_LN2;
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = (_t28 * _t28 * _t28);
  const double _t86 = (0.1e1 / (_t85));
  const double _t87 = (M_PI * M_PI);
  const double _t88 = _t84*_t87;
  const double _t89 = _t86*_t88;
  const double _t92 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t93 = M_CBRT3;
  const double _t94 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t95 = (_t11 * _t11);
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t98 = (0.1e1 / 0.768e3)*_t97;
  const double _t107 = (0.1e1 / (_t87));
  const double _t108 = _t107*_t83*_t85;
  const double _t111 = -0.7e1 / 0.72e2*_t30/pow(_t1, 0.13e2 / 0.6e1);
  const double _t112 = (0.2e1 / 0.3e1)*_t21/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t113 = _t112*_t27;
  const double _t114 = my_piecewise3(_t26, 0, -_t113);
  const double _t115 = _t112*_t20;
  const double _t116 = my_piecewise3(_t18, 0, -_t115 + (0.2e1 / 0.3e1)*_t21*_t22/POW_1_3(na));
  const double _t117 = _t13*_t14;
  const double _t118 = _t117*_t32;
  const double _t119 = _t118*_t12*_t79;
  const double _t120 = _t111 + _t119*(-0.1e1 / 0.2e1*_t114 - 0.1e1 / 0.2e1*_t116);
  const double _t123 = _t47*(_t8 * _t8 * _t8);
  const double _t126 = _t48/pow(_t1, 0.5e1);
  const double _t128 = _t15 + _t24;
  const double _t129 = _t128*_t55;
  const double _t130 = _t56/(_t1 * _t1 * _t1);
  const double _t132 = _t34*_t5;
  const double _t145 = (0.1e1 / 0.6e1)*_t132;
  const double _t149 = _t58*_t59;
  const double _t155 = _t55*_t8;
  const double _t156 = _t155 - _t9;
  const double _t157 = -_t156;
  const double _t158 = (0.3e1 / 0.2e1)*(_t66 + 0.1e1)/(_t65 + 0.1e1);
  const double _t159 = (0.3e1 / 0.2e1)*(_t69 + 0.1e1)/(_t68 + 0.1e1);
  const double _t160 = (0.3e1 / 0.32e2)*_t123;
  const double _t161 = (0.3e1 / 0.32e2)*_t126 + (0.3e1 / 0.4e1)*_t130;
  const double _t163 = pow(_t28, -0.5e1);
  const double _t166 = (0.3e1 / 0.2e1)*_t114 + (0.3e1 / 0.2e1)*_t116;
  const double _t180 = my_piecewise3(_t18, 0, -_t115);
  const double _t181 = my_piecewise3(_t26, 0, -_t113 + (0.2e1 / 0.3e1)*_t21*_t22/POW_1_3(nb));
  const double _t182 = _t111 + _t119*(-0.1e1 / 0.2e1*_t180 - 0.1e1 / 0.2e1*_t181);
  const double _t183 = -_t128;
  const double _t184 = _t155 + _t9;
  const double _t185 = -_t184;
  const double _t187 = (0.3e1 / 0.2e1)*_t180 + (0.3e1 / 0.2e1)*_t181;
  const double _t190 = (0.1e1 / 0.24e2)*_t117*_t31;
  const double _t191 = (0.1e1 / (_t12));
  const double _t192 = _t191*_t29;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  q2d_one_minus_fac(p, _t33, _hc2);
  double _hc3[10];
  q2d_rs2D(p, _t7, _t35, _hc3);
  double _hc4[4];
  amgb_ex6_residual_taylor(p, _t10, _hc4);
  double _hc5[4];
  q2d_fac(p, _t33, _hc5);
  double _hc6[10];
  q2d_rs2D(p, 0, _t35, _hc6);
  const double _t36 = ((_hc3[0]) * (_hc3[0]));
  const double _t37 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t38 = 0.086313600000000004*_hc3[0] + 0.057238400000000002*_t36 + 0.0033629749999999998*_t37;
  const double _t39 = 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t36 + 0.017469999999999999*_t37;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = xc_log1p(_t40);
  const double _t42 = 1.424301*_hc3[0] + 1.1630990000000001*_t37;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = xc_log1p(_t43);
  const double _t45 = -0.037093000000000001*_hc3[0] + 0.016361799999999999*_t36 - 0.027238382861200002*_t37;
  const double _t46 = _t44*_t45 + 0.0234188;
  const double _t50 = -0.033939999999999998*_hc3[0] - 0.0076676499999999998*_t36 - 9.1506446900000012e-5*_t37;
  const double _t51 = 0.4133*_hc3[0] + 0.066846699999999995*_t36 + 0.00077990000000000004*_t37;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = xc_log1p(_t52);
  const double _t54 = _t50*_t53 + 0.117331;
  const double _t70 = my_piecewise3(_t61, _hc4[0], -0.3e1 / 0.128e3*_t49 - 0.3e1 / 0.8e1*_t57 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t62, _t66) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, _t62, _t69));
  const double _t71 = xc_expm1(-1.3386*_hc3[0]);
  const double _t72 = _t58*_t59*_t70*_t71;
  const double _t73 = (0.1e1 / ((_hc3[0])));
  const double _t74 = (0.4e1 / 0.3e1)*_t73;
  const double _t75 = _t38*_t41 + _t46*_t49 + _t54*_t57 - _t72*_t74 - 0.1925;
  const double _t90 = xc_expm1(-_hc0[0]*_t89);
  const double _t91 = (0.1e1 / (_t90));
  const double _t96 = _hc1[0]*_t84*_t91*_t92*_t93*_t94*_t95;
  const double _t99 = _t11*_t82 + _t96*_t98;
  const double _t100 = _hc1[0]*_t88;
  const double _t101 = _t91*_t99;
  const double _t102 = _t100*_t101 + 0.1e1;
  const double _t103 = (0.1e1 / (_t102));
  const double _t104 = _t100*_t103;
  const double _t105 = _t104*_t99;
  const double _t106 = xc_log1p(_t105);
  const double _t109 = _hc0[0] + _t106*_t108;
  const double _t110 = _hc2[0]*_t109 + _hc5[0]*_t75;
  const double _t121 = _hc5[1]*_t75;
  const double _t122 = _hc2[1]*_t109;
  const double _t124 = 0.4e1*_t46;
  const double _t125 = _t123*_t124;
  const double _t127 = _t124*_t126;
  const double _t131 = 0.2e1*_t130*_t54;
  const double _t133 = _hc6[4]*_t132;
  const double _t134 = _hc3[1]*_t12*_t76;
  const double _t135 = _hc3[0]*(-0.1e1 / 0.3e1*_t133 - 0.8e1 / 0.3e1*_t134);
  const double _t136 = _t36*(-_hc6[4]*_t34*_t6 - 0.4e1*_t134);
  const double _t137 = -0.0143856*_t133 - 0.1150848*_t134 + 0.057238400000000002*_t135 + 0.0033629749999999998*_t136;
  const double _t138 = sqrt(_hc3[0]);
  const double _t139 = 0.16703333333333331*_t133 + 1.3362666666666665*_t134 - 0.33996999999999999*_t135 - 0.017469999999999999*_t136 + 0.02069*_t138*(-0.25*_t133 - 2.0*_t134);
  const double _t140 = (0.1e1 / ((_t40 + 0.1e1)));
  const double _t141 = (0.1e1 / (_t39 * _t39));
  const double _t142 = _t140*_t141*_t38;
  const double _t143 = _t45/((_t42 * _t42)*(_t43 + 0.1e1));
  const double _t144 = _t143*(0.2373835*_t133 + 1.899068*_t134 - 1.1630990000000001*_t136) + _t44*(0.0061821666666666665*_t133 + 0.049457333333333332*_t134 + 0.016361799999999999*_t135 - 0.027238382861200002*_t136);
  const double _t146 = _t72/_t36;
  const double _t147 = (0.4e1 / 0.3e1)*_t146;
  const double _t148 = _t147*(_hc6[4]*_t145 + (0.4e1 / 0.3e1)*_t134);
  const double _t150 = _t149*_t74;
  const double _t151 = _t70*(_t71 + 0.1e1);
  const double _t152 = _t150*_t151*(0.22309999999999999*_t133 + 1.7847999999999999*_t134);
  const double _t153 = _t50/((_t51 * _t51)*(_t52 + 0.1e1));
  const double _t154 = _t153*(0.55106666666666659*_hc3[1]*_t12*_t76 + 0.068883333333333324*_hc6[4]*_t2*_t34*_t4 - 0.066846699999999995*_t135 - 0.00077990000000000004*_t136) + _t53*(0.045253333333333326*_hc3[1]*_t12*_t76 + 0.0056566666666666657*_hc6[4]*_t2*_t34*_t4 - 0.0076676499999999998*_t135 - 9.1506446900000012e-5*_t136);
  const double _t162 = _t150*_t71;
  const double _t164 = -_hc0[4]*_t145;
  const double _t165 = _hc0[1]*_t157 + _t164;
  const double _t167 = _hc0[0]*_t88*_t92;
  const double _t168 = -_t165*_t89 + _t166*_t167;
  const double _t169 = (_t90 + 0.1e1)/(_t90 * _t90);
  const double _t170 = _hc1[0]*_t169*_t84*_t92*_t93*_t94*_t95*_t98;
  const double _t171 = (0.7e1 / 0.144e3)*_t11*_t80/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.7e1 / 0.1152e4)*_t96/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t172 = (0.1e1 / 0.768e3)*_hc1[0]*_t163*_t84*_t91*_t93*_t94*_t95*_t97*(-0.2e1*_t114 - 0.2e1*_t116) + (0.1e1 / 0.48e2)*_t11*_t3*_t76*_t77*_t86*(-_t114 - _t116) - _t168*_t170 - _t171;
  const double _t173 = _t100*_t99;
  const double _t174 = _t169*_t173;
  const double _t175 = _t100*_t91;
  const double _t176 = (0.1e1 / (_t102 * _t102));
  const double _t177 = _t173*_t176;
  const double _t178 = _t108/(_t105 + 0.1e1);
  const double _t179 = _t106*_t107*_t78*_t83;
  const double _t186 = _hc0[1]*_t185 + _t164;
  const double _t188 = _t167*_t187 - _t186*_t89;
  const double _t189 = (0.1e1 / 0.768e3)*_hc1[0]*_t163*_t84*_t91*_t93*_t94*_t95*_t97*(-0.2e1*_t180 - 0.2e1*_t181) + (0.1e1 / 0.48e2)*_t11*_t3*_t76*_t77*_t86*(-_t180 - _t181) - _t170*_t188 - _t171;
  const double _t193 = _t121*_t192;
  const double _t194 = _t122*_t192;
  const double _t195 = _hc3[1]*_t191*_t34;
  const double _t196 = _hc3[0]*_t195;
  const double _t197 = _t195*_t36;
  const double _t198 = _t149*_t151*_t195*_t73;
  const double _t199 = _hc1[0]*_t84*_t91*_t92*_t93*_t94*_t98;
  const double _t200 = _t199*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb) + _t82;
  const double _t201 = (M_PI * M_PI * M_PI * M_PI)*((_hc1[0]) * (_hc1[0]))*_t101*_t176/(_t83 * _t83);
  const double _t202 = _hc2[0]*_t178;
  const double _t203 = _t1*(_hc5[0]*(_t142*(0.0155175*_hc3[1]*_t138*_t191*_t34 - 0.50109999999999999*_t195 - 0.33996999999999999*_t196 - 0.026204999999999999*_t197) + (0.2e1 / 0.3e1)*_t146*_t195 + 0.89239999999999997*_t198 + _t41*(0.043156800000000002*_t195 + 0.057238400000000002*_t196 + 0.0050444624999999993*_t197) + _t49*(_t143*(-0.71215050000000002*_t195 - 1.7446485000000003*_t197) + _t44*(0.016361799999999999*_hc3[0]*_hc3[1]*_t191*_t34 - 0.0185465*_t195 - 0.040857574291800001*_t197)) + _t57*(_t153*(-0.20665*_t195 - 0.066846699999999995*_t196 - 0.0011698500000000001*_t197) + _t53*(-0.016969999999999999*_t195 - 0.0076676499999999998*_t196 - 0.00013725967035000002*_t197))) + _t190*_t193 + _t190*_t194 + _t202*(_hc1[0]*_t103*_t200*_t84*_t87 - _t200*_t201));
  const double _t204 = _t199*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb) + (0.1e1 / 0.24e2)*_t81;

  const double zk = _t110;
  const double dF_dna = _t1*(_hc2[0]*(_t165 + _t166*_t179 + _t178*(_t104*_t172 + _t177*(_t168*_t174 - _t172*_t175))) + _hc5[0]*(_t125 - _t127 + _t129*_t54 - _t131 + _t137*_t41 + _t139*_t142 + _t144*_t49 - _t148 - _t152 + _t154*_t57 - _t162*my_piecewise3(_t61, _hc4[1]*_t157, -0.3e1 / 0.8e1*_t129 - _t160 + _t161 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t158*my_piecewise3(_t63, _t157, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t159*my_piecewise3(_t67, _t156, 0)))) + _t120*_t121 + _t120*_t122) + _t110;
  const double dF_dnb = _t1*(_hc2[0]*(_t178*(_t104*_t189 + _t177*(_t174*_t188 - _t175*_t189)) + _t179*_t187 + _t186) + _hc5[0]*(-_t125 - _t127 - _t131 + _t137*_t41 + _t139*_t140*_t141*_t38 + _t144*_t47*_t48 - _t148 - _t152 + _t154*_t55*_t56 - _t162*my_piecewise3(_t61, _hc4[1]*_t185, _t160 + _t161 - 0.3e1 / 0.8e1*_t183*_t55 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t158*my_piecewise3(_t63, _t185, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t159*my_piecewise3(_t67, _t184, 0))) + _t183*_t54*_t55) + _t121*_t182 + _t122*_t182) + _t110;
  const double dF_dgaa = _t203;
  const double dF_dgab = _t1*(_hc5[0]*(_t142*(0.031035*_hc3[1]*_t138*_t191*_t34 - 1.0022*_t195 - 0.67993999999999999*_t196 - 0.052409999999999998*_t197) + _t147*_t195 + 1.7847999999999999*_t198 + _t41*(0.086313600000000004*_t195 + 0.1144768*_t196 + 0.010088924999999999*_t197) + _t49*(_t143*(-1.424301*_t195 - 3.4892970000000005*_t197) + _t44*(0.032723599999999999*_hc3[0]*_hc3[1]*_t191*_t34 - 0.037093000000000001*_t195 - 0.081715148583600003*_t197)) + _t57*(_t153*(-0.4133*_t195 - 0.13369339999999999*_t196 - 0.0023397000000000001*_t197) + _t53*(-0.033939999999999998*_t195 - 0.0153353*_t196 - 0.00027451934070000004*_t197))) + _t118*_t193 + _t118*_t194 + _t202*(_hc1[0]*_t103*_t204*_t84*_t87 - _t201*_t204));
  const double dF_dgbb = _t203;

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
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t12 = _t11/pow(_t1, 0.7e1 / 0.6e1);
  const double _t13 = (0.1e1 / 0.12e2)*_t12;
  const double _t14 = gaa + 0.2e1*gab + gbb;
  const double _t15 = sqrt(_t14);
  const double _t16 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t17 = 0.2e1*na;
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t9*(_t17 - _t18);
  const double _t20 = _t19 <= 0;
  const double _t21 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t22 = (POW_1_3(na) * POW_1_3(na));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t24 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = _t23*_t24;
  const double _t26 = -0.2e1*nb;
  const double _t27 = _t9*(-_t18 - _t26);
  const double _t28 = _t27 <= 0;
  const double _t29 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t30 = (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t21, _t22*_t25) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, _t21, _t25*_t29);
  const double _t31 = _t16/_t30;
  const double _t32 = _t15*_t31;
  const double _t33 = _t13*_t32;
  const double _t34 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t35 = _t15*_t34;
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t49 = (_t8 * _t8 * _t8 * _t8);
  const double _t50 = _t48*_t49;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = (_t8 * _t8);
  const double _t59 = _t57*_t58;
  const double _t60 = M_SQRT2;
  const double _t61 = (0.1e1 / (M_PI));
  const double _t64 = _t9*na - _t9*nb;
  const double _t65 = my_piecewise3(_t64 >= 0, _t64, -_t64) - 0.1e1 / 0.2e1 < 0;
  const double _t66 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t67 = _t19 > 0;
  const double _t68 = p->zeta_threshold - 0.1e1;
  const double _t69 = my_piecewise3(_t67, _t10, _t68);
  const double _t70 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t69));
  const double _t71 = _t27 > 0;
  const double _t72 = my_piecewise3(_t71, -_t10, _t68);
  const double _t73 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t72));
  const double _t78 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t79 = (_t30 * _t30);
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t82 = _t3*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _t78*_t83;
  const double _t85 = (0.1e1 / 0.48e2)*_t84;
  const double _t86 = (_t30 * _t30 * _t30);
  const double _t87 = (0.1e1 / (_t86));
  const double _t88 = (M_PI * M_PI);
  const double _t89 = 0.1e1 - M_LN2;
  const double _t90 = (0.1e1 / (_t89));
  const double _t91 = _t88*_t90;
  const double _t92 = _t87*_t91;
  const double _t95 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t96 = M_CBRT3;
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t98 = _t95*_t96*_t97;
  const double _t100 = (_t14 * _t14);
  const double _t101 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t114 = _t89/_t88;
  const double _t115 = _t114*_t86;
  const double _t118 = _t11*_t32;
  const double _t119 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t120 = (0.7e1 / 0.72e2)*_t119;
  const double _t121 = -_t118*_t120;
  const double _t122 = _t23/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t123 = (0.2e1 / 0.3e1)*_t122;
  const double _t124 = _t123*_t29;
  const double _t125 = my_piecewise3(_t28, 0, -_t124);
  const double _t126 = (0.1e1 / (POW_1_3(na)));
  const double _t127 = _t123*_t22;
  const double _t128 = my_piecewise3(_t20, 0, (0.2e1 / 0.3e1)*_t126*_t23*_t24 - _t127);
  const double _t129 = -0.1e1 / 0.2e1*_t125 - 0.1e1 / 0.2e1*_t128;
  const double _t130 = _t16*_t80;
  const double _t131 = _t130*_t15;
  const double _t132 = _t13*_t131;
  const double _t133 = _t121 + _t129*_t132;
  const double _t138 = (_t8 * _t8 * _t8);
  const double _t139 = _t138*_t48;
  const double _t142 = pow(_t1, -0.5e1);
  const double _t143 = _t142*_t49;
  const double _t145 = _t17 + _t26;
  const double _t146 = _t145*_t57;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = 0.2e1*_t147;
  const double _t151 = _t34*_t5;
  const double _t153 = _t15*_t78;
  const double _t177 = (0.1e1 / 0.6e1)*_t151;
  const double _t195 = _t57*_t8;
  const double _t196 = _t195 - _t9;
  const double _t197 = -_t196;
  const double _t198 = _t70 + 0.1e1;
  const double _t199 = my_piecewise3(_t67, _t197, 0);
  const double _t200 = _t198*_t199;
  const double _t201 = _t69 + 0.1e1;
  const double _t202 = (0.3e1 / 0.2e1)/_t201;
  const double _t203 = _t73 + 0.1e1;
  const double _t204 = my_piecewise3(_t71, _t196, 0);
  const double _t205 = _t203*_t204;
  const double _t206 = _t72 + 0.1e1;
  const double _t207 = (0.3e1 / 0.2e1)/_t206;
  const double _t208 = (0.3e1 / 0.32e2)*_t139;
  const double _t209 = (0.3e1 / 0.4e1)*_t147;
  const double _t210 = (0.3e1 / 0.32e2)*_t143 + _t209*_t58;
  const double _t215 = _t125 + _t128;
  const double _t216 = -_t215;
  const double _t217 = pow(_t30, -0.5e1);
  const double _t218 = -0.2e1*_t125 - 0.2e1*_t128;
  const double _t221 = (0.3e1 / 0.2e1)*_t125 + (0.3e1 / 0.2e1)*_t128;
  const double _t222 = -_t221;
  const double _t223 = _t91*_t95;
  const double _t232 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t233 = _t232*_t83;
  const double _t234 = (0.7e1 / 0.144e3)*_t233;
  const double _t237 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t238 = (0.7e1 / 0.1152e4)*_t237;
  const double _t254 = _t114*_t79;
  const double _t259 = my_piecewise3(_t20, 0, -_t127);
  const double _t260 = (0.1e1 / (POW_1_3(nb)));
  const double _t261 = my_piecewise3(_t28, 0, -_t124 + (0.2e1 / 0.3e1)*_t23*_t24*_t260);
  const double _t262 = -0.1e1 / 0.2e1*_t259 - 0.1e1 / 0.2e1*_t261;
  const double _t263 = _t121 + _t132*_t262;
  const double _t266 = -_t145;
  const double _t267 = _t195 + _t9;
  const double _t268 = -_t267;
  const double _t269 = my_piecewise3(_t67, _t268, 0);
  const double _t270 = _t198*_t202;
  const double _t271 = my_piecewise3(_t71, _t267, 0);
  const double _t272 = _t203*_t207;
  const double _t273 = _t266*_t57;
  const double _t277 = _t259 + _t261;
  const double _t278 = -_t277;
  const double _t279 = -0.2e1*_t259 - 0.2e1*_t261;
  const double _t281 = (0.3e1 / 0.2e1)*_t259 + (0.3e1 / 0.2e1)*_t261;
  const double _t282 = -_t281;
  const double _t294 = (0.1e1 / (_t15));
  const double _t295 = _t294*_t31;
  const double _t296 = (0.1e1 / 0.24e2)*_t12;
  const double _t297 = _t295*_t296;
  const double _t319 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t323 = (M_PI * M_PI * M_PI * M_PI);
  const double _t332 = _t13*_t295;
  const double _t344 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t350 = (_t133 * _t133);
  const double _t353 = (0.91e2 / 0.432e3)*_t118/pow(_t1, 0.19e2 / 0.6e1);
  const double _t354 = _t129*_t131;
  const double _t355 = _t11*_t119;
  const double _t356 = (0.7e1 / 0.36e2)*_t355;
  const double _t357 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t358 = (0.10e2 / 0.9e1)*_t23*_t357;
  const double _t359 = _t29*_t358;
  const double _t360 = my_piecewise3(_t28, 0, _t359);
  const double _t361 = (0.2e1 / 0.9e1)*_t25;
  const double _t362 = _t122*_t126;
  const double _t363 = my_piecewise3(_t20, 0, (0.10e2 / 0.9e1)*_t22*_t23*_t357 - _t361/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t362);
  const double _t364 = _t13*_t15*_t16*_t87;
  const double _t365 = _t129*_t364;
  const double _t366 = _t132*(-0.1e1 / 0.2e1*_t360 - 0.1e1 / 0.2e1*_t363) + _t216*_t365 + _t353 - _t354*_t356;
  const double _t371 = 0.4e1*_t147;
  const double _t373 = _t138*_t142;
  const double _t375 = 0.2e1*_t57;
  const double _t376 = _t148*_t8;
  const double _t377 = -_t375 + _t376;
  const double _t378 = (0.3e1 / 0.4e1)*_t57;
  const double _t379 = _t48*_t58;
  const double _t380 = (0.81e2 / 0.32e2)*_t379;
  const double _t381 = (0.3e1 / 0.4e1)*_t373;
  const double _t382 = pow(_t1, -0.6e1);
  const double _t383 = (0.15e2 / 0.32e2)*_t382*_t49;
  const double _t384 = -_t383;
  const double _t385 = (0.3e1 / 0.4e1)/(_t201 * _t201);
  const double _t386 = _t198*_t385;
  const double _t387 = (0.3e1 / 0.4e1)/(_t206 * _t206);
  const double _t388 = _t203*_t387;
  const double _t394 = _t5*_t78;
  const double _t397 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t423 = (0.2e1 / 0.9e1)*_t394;
  const double _t435 = _t14*_t216;
  const double _t436 = _t82*_t87;
  const double _t437 = _t232*_t436;
  const double _t438 = _t435*_t437;
  const double _t439 = (0.1e1 / 0.48e2)*_t14;
  const double _t440 = _t436*_t439*_t78;
  const double _t441 = _t78*_t82*_t95;
  const double _t442 = (0.1e1 / 0.48e2)*_t435*_t441;
  const double _t443 = _t217*_t218;
  const double _t449 = (0.3e1 / 0.2e1)*_t360 + (0.3e1 / 0.2e1)*_t363;
  const double _t459 = (0.1e1 / 0.384e3)*_t98;
  const double _t463 = _t95*_t96;
  const double _t481 = _t133*_t263;
  const double _t482 = _t11*_t120;
  const double _t483 = _t131*_t262;
  const double _t484 = _t22*_t358;
  const double _t485 = my_piecewise3(_t20, 0, -0.4e1 / 0.9e1*_t362 + _t484);
  const double _t486 = _t122*_t260;
  const double _t487 = my_piecewise3(_t28, 0, _t359 - 0.4e1 / 0.9e1*_t486);
  const double _t488 = _t132*(-0.1e1 / 0.2e1*_t485 - 0.1e1 / 0.2e1*_t487) + _t278*_t365 + _t353 - _t354*_t482 - _t482*_t483;
  const double _t495 = _t14*_t278*_t437;
  const double _t496 = _t217*_t279;
  const double _t499 = (0.3e1 / 0.2e1)*_t485 + (0.3e1 / 0.2e1)*_t487;
  const double _t505 = -0.5e1 / 0.2e1*_t259 - 0.5e1 / 0.2e1*_t261;
  const double _t514 = (_t263 * _t263);
  const double _t515 = my_piecewise3(_t20, 0, _t484);
  const double _t516 = my_piecewise3(_t28, 0, (0.10e2 / 0.9e1)*_t23*_t29*_t357 - _t361/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t486);
  const double _t517 = _t132*(-0.1e1 / 0.2e1*_t515 - 0.1e1 / 0.2e1*_t516) + _t262*_t278*_t364 + _t353 - _t356*_t483;
  const double _t518 = _t375 + _t376;
  const double _t522 = (0.3e1 / 0.2e1)*_t515 + (0.3e1 / 0.2e1)*_t516;
  const double _t527 = -0.7e1 / 0.144e3*_t295*_t355;
  const double _t528 = _t130*_t294;
  const double _t529 = _t129*_t528;
  const double _t530 = _t296*_t529 + _t527;
  const double _t531 = _t133*_t297;
  const double _t543 = _t294*_t357;
  const double _t554 = _t148*_t58;
  const double _t565 = (0.1e1 / 0.768e3)*_t98;
  const double _t576 = -_t295*_t482;
  const double _t577 = _t13*_t529 + _t576;
  const double _t578 = _t133*_t332;
  const double _t590 = _t262*_t528;
  const double _t591 = _t296*_t590 + _t527;
  const double _t592 = _t263*_t297;
  const double _t602 = _t13*_t590 + _t576;
  const double _t603 = _t263*_t332;
  const double _t606 = pow(_t14, -0.3e1 / 0.2e1);
  const double _t608 = (0.1e1 / (_t14));
  const double _t609 = _t357*_t608;
  const double _t644 = _t31*_t606;
  const double _t646 = (0.1e1 / 0.48e2)*_t12;
  const double _t648 = _t608*_t84;
  const double _t649 = (0.1e1 / 0.192e3)*_t648;
  const double _t668 = (0.1e1 / 0.96e2)*_t648;
  const double _t671 = _t608*_t85;
  const double _t672 = (0.1e1 / 0.6e1)*_t12;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  q2d_one_minus_fac(p, _t33, _hc2);
  double _hc3[10];
  q2d_rs2D(p, _t7, _t35, _hc3);
  double _hc4[4];
  amgb_ex6_residual_taylor(p, _t10, _hc4);
  double _hc5[4];
  q2d_fac(p, _t33, _hc5);
  double _hc6[10];
  q2d_rs2D(p, 0, _t35, _hc6);
  const double _t36 = ((_hc3[0]) * (_hc3[0]));
  const double _t37 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t38 = 0.086313600000000004*_hc3[0] + 0.057238400000000002*_t36 + 0.0033629749999999998*_t37;
  const double _t39 = 1.0022*_hc3[0] - 0.02069*pow(_hc3[0], 1.5) + 0.33996999999999999*_t36 + 0.017469999999999999*_t37;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = xc_log1p(_t40);
  const double _t42 = 1.424301*_hc3[0] + 1.1630990000000001*_t37;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = xc_log1p(_t43);
  const double _t45 = 0.037093000000000001*_hc3[0] - 0.016361799999999999*_t36 + 0.027238382861200002*_t37;
  const double _t46 = -_t45;
  const double _t47 = _t44*_t46 + 0.0234188;
  const double _t51 = 0.033939999999999998*_hc3[0] + 0.0076676499999999998*_t36 + 9.1506446900000012e-5*_t37;
  const double _t52 = -_t51;
  const double _t53 = 0.4133*_hc3[0] + 0.066846699999999995*_t36 + 0.00077990000000000004*_t37;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = xc_log1p(_t54);
  const double _t56 = _t52*_t55 + 0.117331;
  const double _t62 = _t60*_t61/_hc3[0];
  const double _t63 = (0.4e1 / 0.3e1)*_t62;
  const double _t74 = my_piecewise3(_t65, _hc4[0], -0.3e1 / 0.128e3*_t50 - 0.3e1 / 0.8e1*_t59 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t66, _t70) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, _t66, _t73));
  const double _t75 = xc_expm1(-1.3386*_hc3[0]);
  const double _t76 = _t74*_t75;
  const double _t77 = _t38*_t41 + _t47*_t50 + _t56*_t59 - _t63*_t76 - 0.1925;
  const double _t93 = xc_expm1(-_hc0[0]*_t92);
  const double _t94 = (0.1e1 / (_t93));
  const double _t99 = _t94*_t98;
  const double _t102 = _hc1[0]*_t101*_t90;
  const double _t103 = _t100*_t102;
  const double _t104 = (0.1e1 / 0.768e3)*_t103;
  const double _t105 = _t104*_t99;
  const double _t106 = _t105 + _t14*_t85;
  const double _t107 = _hc1[0]*_t91;
  const double _t108 = _t106*_t94;
  const double _t109 = _t107*_t108 + 0.1e1;
  const double _t110 = (0.1e1 / (_t109));
  const double _t111 = _t107*_t110;
  const double _t112 = _t106*_t111;
  const double _t113 = xc_log1p(_t112);
  const double _t116 = _hc0[0] + _t113*_t115;
  const double _t117 = _hc2[0]*_t116 + _hc5[0]*_t77;
  const double _t134 = _hc5[1]*_t77;
  const double _t135 = _t133*_t134;
  const double _t136 = _hc2[1]*_t116;
  const double _t137 = _t133*_t136;
  const double _t140 = 0.4e1*_t47;
  const double _t141 = _t139*_t140;
  const double _t144 = _t140*_t143;
  const double _t149 = _t148*_t56;
  const double _t150 = _t149*_t58;
  const double _t152 = _hc6[4]*_t151;
  const double _t154 = _hc3[1]*_t153;
  const double _t155 = (0.1e1 / 0.3e1)*_t152 + (0.8e1 / 0.3e1)*_t154;
  const double _t156 = -_t155;
  const double _t157 = _hc3[0]*_t156;
  const double _t158 = -_hc6[4]*_t34*_t6 - 0.4e1*_t154;
  const double _t159 = _t158*_t36;
  const double _t160 = -0.0143856*_t152 - 0.1150848*_t154 + 0.057238400000000002*_t157 + 0.0033629749999999998*_t159;
  const double _t161 = _t40 + 0.1e1;
  const double _t162 = (0.1e1 / (_t161));
  const double _t163 = (0.1e1 / (_t39 * _t39));
  const double _t164 = _t162*_t163;
  const double _t165 = -0.25*_t152 - 2.0*_t154;
  const double _t166 = sqrt(_hc3[0]);
  const double _t167 = 0.02069*_t166;
  const double _t168 = 0.16703333333333331*_t152 + 1.3362666666666665*_t154 - 0.33996999999999999*_t157 - 0.017469999999999999*_t159 + _t165*_t167;
  const double _t169 = _t168*_t38;
  const double _t170 = _t43 + 0.1e1;
  const double _t171 = (0.1e1 / (_t170));
  const double _t172 = _t171/(_t42 * _t42);
  const double _t173 = 0.2373835*_t152 + 1.899068*_t154 - 1.1630990000000001*_t159;
  const double _t174 = _t173*_t46;
  const double _t175 = 0.0061821666666666665*_t152 + 0.049457333333333332*_t154 + 0.016361799999999999*_t157 - 0.027238382861200002*_t159;
  const double _t176 = _t172*_t174 + _t175*_t44;
  const double _t178 = _hc6[4]*_t177 + (0.4e1 / 0.3e1)*_t154;
  const double _t179 = _t60*_t61/_t36;
  const double _t180 = _t178*_t179;
  const double _t181 = (0.4e1 / 0.3e1)*_t76;
  const double _t182 = _t180*_t181;
  const double _t183 = _t75 + 0.1e1;
  const double _t184 = 0.22309999999999999*_t152 + 1.7847999999999999*_t154;
  const double _t185 = _t183*_t184;
  const double _t186 = _t63*_t74;
  const double _t187 = _t185*_t186;
  const double _t188 = 0.045253333333333326*_hc3[1]*_t15*_t78 + 0.0056566666666666657*_hc6[4]*_t2*_t34*_t4 - 0.0076676499999999998*_t157 - 9.1506446900000012e-5*_t159;
  const double _t189 = _t54 + 0.1e1;
  const double _t190 = (0.1e1 / (_t189));
  const double _t191 = _t190/(_t53 * _t53);
  const double _t192 = 0.55106666666666659*_hc3[1]*_t15*_t78 + 0.068883333333333324*_hc6[4]*_t2*_t34*_t4 - 0.066846699999999995*_t157 - 0.00077990000000000004*_t159;
  const double _t193 = _t192*_t52;
  const double _t194 = _t188*_t55 + _t191*_t193;
  const double _t211 = my_piecewise3(_t65, _hc4[1]*_t197, -0.3e1 / 0.8e1*_t146 - _t208 + _t210 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t200*_t202) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, 0, _t205*_t207));
  const double _t212 = _t63*_t75;
  const double _t213 = _t141 - _t144 + _t146*_t56 - _t150 + _t160*_t41 + _t164*_t169 + _t176*_t50 - _t182 - _t187 + _t194*_t59 - _t211*_t212;
  const double _t214 = _hc5[0]*_t213;
  const double _t219 = -_hc0[4]*_t177;
  const double _t220 = _hc0[1]*_t197 + _t219;
  const double _t224 = _hc0[0]*_t223;
  const double _t225 = -_t220*_t92 - _t222*_t224;
  const double _t226 = (0.1e1 / (_t93 * _t93));
  const double _t227 = _t93 + 0.1e1;
  const double _t228 = _t226*_t227;
  const double _t229 = _t225*_t228;
  const double _t230 = _t104*_t98;
  const double _t231 = _t229*_t230;
  const double _t235 = _t94*_t96;
  const double _t236 = _t103*_t235*_t95;
  const double _t239 = _t14*_t234 + _t236*_t238;
  const double _t240 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t101*_t217*_t218*_t90*_t94*_t96*_t97 + (0.1e1 / 0.48e2)*_t14*_t216*_t3*_t78*_t81*_t87 - _t231 - _t239;
  const double _t241 = _t106*_t107;
  const double _t242 = _t225*_t241;
  const double _t243 = _t228*_t242;
  const double _t244 = _t107*_t94;
  const double _t245 = _t240*_t244;
  const double _t246 = _t243 - _t245;
  const double _t247 = (0.1e1 / (_t109 * _t109));
  const double _t248 = _t107*_t247;
  const double _t249 = _t106*_t248;
  const double _t250 = _t111*_t240 + _t246*_t249;
  const double _t251 = _t112 + 0.1e1;
  const double _t252 = (0.1e1 / (_t251));
  const double _t253 = _t115*_t252;
  const double _t255 = _t113*_t254;
  const double _t256 = _t220 + _t221*_t255 + _t250*_t253;
  const double _t257 = _hc2[0]*_t256;
  const double _t258 = _t135 + _t137 + _t214 + _t257;
  const double _t264 = _t134*_t263;
  const double _t265 = _t136*_t263;
  const double _t274 = my_piecewise3(_t65, _hc4[1]*_t268, _t208 + _t210 - 0.3e1 / 0.8e1*_t273 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t269*_t270) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, 0, _t271*_t272));
  const double _t275 = -_t141 - _t144 - _t150 + _t160*_t41 + _t162*_t163*_t168*_t38 + _t176*_t48*_t49 - _t182 - _t187 + _t194*_t57*_t58 - _t212*_t274 + _t266*_t56*_t57;
  const double _t276 = _hc5[0]*_t275;
  const double _t280 = _hc0[1]*_t268 + _t219;
  const double _t283 = -_t224*_t282 - _t280*_t92;
  const double _t284 = _t228*_t230;
  const double _t285 = (0.1e1 / 0.768e3)*_hc1[0]*_t100*_t101*_t217*_t279*_t90*_t94*_t96*_t97 + (0.1e1 / 0.48e2)*_t14*_t278*_t3*_t78*_t81*_t87 - _t239 - _t283*_t284;
  const double _t286 = _t228*_t241;
  const double _t287 = _t283*_t286;
  const double _t288 = _t244*_t285;
  const double _t289 = _t287 - _t288;
  const double _t290 = _t111*_t285 + _t249*_t289;
  const double _t291 = _t253*_t290 + _t255*_t281 + _t280;
  const double _t292 = _hc2[0]*_t291;
  const double _t293 = _t264 + _t265 + _t276 + _t292;
  const double _t298 = _hc3[1]*_t294;
  const double _t299 = _t298*_t34;
  const double _t300 = _hc3[0]*_t299;
  const double _t301 = _t299*_t36;
  const double _t302 = 0.043156800000000002*_t299 + 0.057238400000000002*_t300 + 0.0050444624999999993*_t301;
  const double _t303 = 0.0155175*_hc3[1]*_t166*_t294*_t34 - 0.50109999999999999*_t299 - 0.33996999999999999*_t300 - 0.026204999999999999*_t301;
  const double _t304 = _t164*_t38;
  const double _t305 = 0.016361799999999999*_hc3[0]*_hc3[1]*_t294*_t34 - 0.0185465*_t299 - 0.040857574291800001*_t301;
  const double _t306 = -0.71215050000000002*_t299 - 1.7446485000000003*_t301;
  const double _t307 = _t172*_t46;
  const double _t308 = _t305*_t44 + _t306*_t307;
  const double _t309 = -0.016969999999999999*_t299 - 0.0076676499999999998*_t300 - 0.00013725967035000002*_t301;
  const double _t310 = -0.20665*_t299 - 0.066846699999999995*_t300 - 0.0011698500000000001*_t301;
  const double _t311 = _t191*_t52;
  const double _t312 = _t309*_t55 + _t310*_t311;
  const double _t313 = _t179*_t299;
  const double _t314 = (0.2e1 / 0.3e1)*_t76;
  const double _t315 = _t299*_t62;
  const double _t316 = _t183*_t74;
  const double _t317 = 0.89239999999999997*_t316;
  const double _t318 = _t302*_t41 + _t303*_t304 + _t308*_t50 + _t312*_t59 + _t313*_t314 + _t315*_t317;
  const double _t320 = _t102*_t319;
  const double _t321 = (0.1e1 / 0.768e3)*_t99;
  const double _t322 = _t320*_t321 + _t85;
  const double _t324 = ((_hc1[0]) * (_hc1[0]))/(_t89 * _t89);
  const double _t325 = _t247*_t323*_t324;
  const double _t326 = _t108*_t325;
  const double _t327 = -_hc1[0]*_t110*_t322*_t88*_t90 + _t322*_t326;
  const double _t328 = -_t327;
  const double _t329 = _hc2[0]*_t253;
  const double _t330 = _hc5[0]*_t318 + _t134*_t297 + _t136*_t297 + _t328*_t329;
  const double _t331 = _t1*_t330;
  const double _t333 = 0.086313600000000004*_t299 + 0.1144768*_t300 + 0.010088924999999999*_t301;
  const double _t334 = 0.031035*_hc3[1]*_t166*_t294*_t34 - 1.0022*_t299 - 0.67993999999999999*_t300 - 0.052409999999999998*_t301;
  const double _t335 = 0.032723599999999999*_hc3[0]*_hc3[1]*_t294*_t34 - 0.037093000000000001*_t299 - 0.081715148583600003*_t301;
  const double _t336 = -1.424301*_t299 - 3.4892970000000005*_t301;
  const double _t337 = _t307*_t336 + _t335*_t44;
  const double _t338 = -0.033939999999999998*_t299 - 0.0153353*_t300 - 0.00027451934070000004*_t301;
  const double _t339 = -0.4133*_t299 - 0.13369339999999999*_t300 - 0.0023397000000000001*_t301;
  const double _t340 = _t311*_t339 + _t338*_t55;
  const double _t341 = _t179*_t181;
  const double _t342 = 1.7847999999999999*_t315;
  const double _t343 = _t299*_t341 + _t304*_t334 + _t316*_t342 + _t333*_t41 + _t337*_t50 + _t340*_t59;
  const double _t345 = _t102*_t344;
  const double _t346 = _t321*_t345 + (0.1e1 / 0.24e2)*_t84;
  const double _t347 = -_hc1[0]*_t110*_t346*_t88*_t90 + _t326*_t346;
  const double _t348 = -_t347;
  const double _t349 = _hc5[0]*_t343 + _t134*_t332 + _t136*_t332 + _t329*_t348;
  const double _t351 = _hc5[2]*_t77;
  const double _t352 = _hc2[2]*_t116;
  const double _t367 = _hc5[1]*_t133;
  const double _t368 = _hc2[1]*_t256;
  const double _t369 = 0.8e1*_t176;
  const double _t370 = _t139*_t369;
  const double _t372 = _t371*_t56;
  const double _t374 = 0.32e2*_t373*_t47;
  const double _t389 = (0.8e1 / 0.3e1)*_t211;
  const double _t390 = _t185*_t62;
  const double _t391 = _t180*_t75;
  const double _t392 = _t375*_t56;
  const double _t393 = 0.12e2*_t379*_t47;
  const double _t395 = _hc6[4]*_t394;
  const double _t396 = _hc3[1]*_t15*_t232;
  const double _t398 = _hc6[5]*_t5;
  const double _t399 = _t15*_t397*_t398;
  const double _t400 = -0.4e1 / 0.3e1*_hc3[2]*_t153 - _hc6[5]*_t177;
  const double _t401 = _t153*_t400;
  const double _t402 = -_t178;
  const double _t403 = _t156*_t402;
  const double _t404 = _t157*_t158;
  const double _t405 = (0.4e1 / 0.9e1)*_t395 + (0.56e2 / 0.9e1)*_t396 + (0.4e1 / 0.9e1)*_t399 - 0.8e1 / 0.3e1*_t401;
  const double _t406 = _hc3[0]*_t405;
  const double _t407 = _t36*((0.2e1 / 0.3e1)*_t395 + (0.28e2 / 0.3e1)*_t396 + (0.2e1 / 0.3e1)*_t399 - 0.4e1*_t401);
  const double _t408 = 0.1e1/((_t170 * _t170)*(_t42 * _t42 * _t42 * _t42));
  const double _t409 = _t408*_t46;
  const double _t410 = _t171/(_t42 * _t42 * _t42);
  const double _t411 = _t174*_t410;
  const double _t412 = _t172*_t175;
  const double _t413 = 0.1e1/((_t189 * _t189)*(_t53 * _t53 * _t53 * _t53));
  const double _t414 = _t413*_t51;
  const double _t415 = _t188*_t191;
  const double _t416 = _t190/(_t53 * _t53 * _t53);
  const double _t417 = _t193*_t416;
  const double _t418 = 0.1e1/((_t161 * _t161)*(_t39 * _t39 * _t39 * _t39));
  const double _t419 = _t38*_t418;
  const double _t420 = (0.1e1 / (_t166));
  const double _t421 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t422 = _t183*_t186;
  const double _t424 = _t60*_t61/_t37;
  const double _t425 = _t181*_t424;
  const double _t426 = _t178*_t425;
  const double _t427 = _t185*_t74;
  const double _t428 = _t143*_t369 + _t155*_t426 - 0.2e1*_t160*_t162*_t163*_t168 - _t162*_t163*_t38*(1.3362666666666665*_t15*_t400*_t78 + 0.02069*_t165*_t420*(-0.083333333333333329*_t152 - 0.66666666666666663*_t154) + 0.02069*_t166*(0.33333333333333331*_t395 + 4.666666666666667*_t396 + 0.33333333333333331*_t399 - 2.0*_t401) - 0.22271111111111108*_t395 - 3.1179555555555551*_t396 - 0.22271111111111108*_t399 - 0.33996999999999999*_t403 - 0.017469999999999999*_t404 - 0.33996999999999999*_t406 - 0.017469999999999999*_t407) - _t162*_t168*_t38*_t421*(0.33406666666666662*_t152 + 2.672533333333333*_t154 - 0.67993999999999999*_t157 - 0.034939999999999999*_t159 + 0.04138*_t165*_t166) + (_t168 * _t168)*_t419 + (0.8e1 / 0.3e1)*_t180*_t427 + (_t184 * _t184)*_t422 + _t194*_t371*_t58 + _t341*(-_hc6[4]*_t423 + (0.4e1 / 0.3e1)*_t15*_t400*_t78 - 0.28e2 / 0.9e1*_t396 - 0.2e1 / 0.9e1*_t399) - 0.20e2*_t382*_t47*_t49 - _t41*(0.019180799999999998*_t395 + 0.26853120000000003*_t396 + 0.019180799999999998*_t399 - 0.1150848*_t401 + 0.057238400000000002*_t403 + 0.0033629749999999998*_t404 + 0.057238400000000002*_t406 + 0.0033629749999999998*_t407) + _t422*(1.7847999999999999*_t15*_t400*_t78 - 0.29746666666666666*_t395 - 4.1645333333333339*_t396 - 0.29746666666666666*_t399) - _t48*_t49*(-(_t173 * _t173)*_t409 + 0.2e1*_t173*_t412 + _t307*(1.899068*_t15*_t400*_t78 - 0.31651133333333331*_t395 - 4.4311586666666667*_t396 - 0.31651133333333331*_t399 - 1.1630990000000001*_t404 - 1.1630990000000001*_t407) + _t411*(0.47476699999999999*_t152 + 3.798136*_t154 - 2.3261980000000002*_t159) + _t44*(0.016361799999999999*_hc3[0]*_t405 + 0.049457333333333332*_t15*_t400*_t78 + 0.016361799999999999*_t156*_t402 - 0.0082428888888888881*_t395 - 0.11540044444444444*_t396 - 0.0082428888888888881*_t399 - 0.027238382861200002*_t404 - 0.027238382861200002*_t407)) - 0.6e1*_t48*_t56*_t58 - _t57*_t58*((_t192 * _t192)*_t414 + 0.2e1*_t192*_t415 + _t311*(0.55106666666666659*_t15*_t400*_t78 - 0.091844444444444423*_t395 - 1.2858222222222222*_t396 - 0.091844444444444423*_t399 - 0.066846699999999995*_t403 - 0.00077990000000000004*_t404 - 0.066846699999999995*_t406 - 0.00077990000000000004*_t407) + _t417*(1.1021333333333332*_hc3[1]*_t15*_t78 + 0.13776666666666665*_hc6[4]*_t2*_t34*_t4 - 0.13369339999999999*_t157 - 0.0015598000000000001*_t159) + _t55*(0.045253333333333326*_t15*_t400*_t78 - 0.007542222222222221*_t395 - 0.10559111111111109*_t396 - 0.007542222222222221*_t399 - 0.0076676499999999998*_t403 - 9.1506446900000012e-5*_t404 - 0.0076676499999999998*_t406 - 9.1506446900000012e-5*_t407));
  const double _t429 = -_t392 - _t393 + _t428;
  const double _t430 = _t246*_t248;
  const double _t431 = 0.2e1*_t240;
  const double _t432 = (0.1e1 / (_t109 * _t109 * _t109));
  const double _t433 = _t241*_t432;
  const double _t434 = _t246*_t433;
  const double _t444 = (0.7e1 / 0.576e3)*_t103*_t237;
  const double _t445 = _t104*_t97;
  const double _t446 = _t235*_t445;
  const double _t447 = _t217*_t446;
  const double _t448 = (_t225 * _t225);
  const double _t450 = _t220*_t223;
  const double _t451 = _hc0[4]*_t423;
  const double _t452 = -_hc0[7]*_t177;
  const double _t453 = -_hc0[5]*_t177;
  const double _t454 = _hc0[1]*_t377 - _t177*(_hc0[5]*_t197 + _t452) + _t197*(_hc0[2]*_t197 + _t453) + _t451;
  const double _t455 = _hc0[0]*_t91;
  const double _t456 = _t222*_t455;
  const double _t457 = -0.2e1*_t222*_t450 + _t224*_t449 - _t443*_t456 - _t454*_t92;
  const double _t458 = (_t227 * _t227)/(_t93 * _t93 * _t93);
  const double _t460 = _t103*_t458*_t459;
  const double _t461 = _t446/pow(_t30, 0.6e1);
  const double _t462 = _t218*_t461;
  const double _t464 = _t229*_t463;
  const double _t465 = _t229*_t96;
  const double _t466 = (0.1e1 / 0.384e3)*_t103*_t97;
  const double _t467 = (0.35e2 / 0.216e3)*_t14*_t83/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.119e3 / 0.3456e4)*_t236/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t468 = _t222*_t442 - _t235*_t443*_t444 - _t284*_t448 - _t284*_t457 - 0.7e1 / 0.72e2*_t438 + _t440*(-_t360 - _t363) - _t443*_t465*_t466 + _t444*_t464 + _t447*(-0.2e1*_t360 - 0.2e1*_t363) + _t448*_t460 + _t462*(-0.5e1 / 0.2e1*_t125 - 0.5e1 / 0.2e1*_t128) + _t467;
  const double _t469 = _t105 + _t84*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb);
  const double _t470 = _t107*_t228;
  const double _t471 = _t469*_t470;
  const double _t472 = 0.2e1*_t458;
  const double _t473 = _t107*_t469*_t472;
  const double _t474 = _t225*_t470;
  const double _t475 = _t115/(_t251 * _t251);
  const double _t476 = _t250*_t475;
  const double _t477 = _t113*_t114*_t30;
  const double _t478 = _t221*_t477;
  const double _t479 = _t252*_t254;
  const double _t480 = _t221*_t479;
  const double _t489 = _hc5[1]*_t263;
  const double _t490 = _hc2[1]*_t291;
  const double _t491 = _t185*_t63;
  const double _t492 = (0.4e1 / 0.3e1)*_t391;
  const double _t493 = _t248*_t289;
  const double _t494 = 0.2e1*_t287 - 0.2e1*_t288;
  const double _t497 = _t235*_t238;
  const double _t498 = _t103*_t497;
  const double _t500 = _t223*_t280;
  const double _t501 = _hc0[2]*_t268 + _t453;
  const double _t502 = -_t177*(_hc0[5]*_t268 + _t452) + _t451;
  const double _t503 = _hc0[1]*_t376 + _t197*_t501 + _t502;
  const double _t504 = -_t222*_t500 + _t224*_t499 - _t282*_t450 - _t456*_t496 - _t503*_t92;
  const double _t506 = _t103*_t238;
  const double _t507 = _t228*_t283;
  const double _t508 = _t463*_t507;
  const double _t509 = _t507*_t96;
  const double _t510 = _t225*_t283*_t460 - _t231*_t283 + _t282*_t442 - _t284*_t504 - 0.7e1 / 0.144e3*_t438 + _t440*(-_t485 - _t487) - _t443*_t445*_t509 - _t443*_t498 - _t445*_t465*_t496 + _t447*(-0.2e1*_t485 - 0.2e1*_t487) + _t462*_t505 + _t464*_t506 + _t467 - 0.7e1 / 0.144e3*_t495 - _t496*_t498 + _t506*_t508;
  const double _t511 = _t283*_t470;
  const double _t512 = _t281*_t479;
  const double _t513 = -_t290;
  const double _t519 = (0.8e1 / 0.3e1)*_t274;
  const double _t520 = 0.2e1*_t285;
  const double _t521 = (_t283 * _t283);
  const double _t523 = _hc0[1]*_t518 + _t268*_t501 + _t502;
  const double _t524 = _t224*_t522 - _t282*_t455*_t496 - 0.2e1*_t282*_t500 - _t523*_t92;
  const double _t525 = -_t235*_t444*_t496 + _t278*_t282*_t439*_t441 + _t279*_t461*_t505 - _t284*_t521 - _t284*_t524 + _t440*(-_t515 - _t516) + _t444*_t508 + _t447*(-0.2e1*_t515 - 0.2e1*_t516) + _t460*_t521 - _t466*_t496*_t509 + _t467 - 0.7e1 / 0.72e2*_t495;
  const double _t526 = _t290*_t475;
  const double _t532 = _hc5[1]*_t213;
  const double _t533 = _hc2[1]*_t253;
  const double _t534 = _t133*_t533;
  const double _t535 = 0.4e1*_t308;
  const double _t536 = _t139*_t535;
  const double _t537 = _t313*_t75;
  const double _t538 = _t211*_t537;
  const double _t539 = _t183*_t211;
  const double _t540 = 0.89239999999999997*_t315;
  const double _t541 = _hc3[2]*_t397;
  const double _t542 = _t298*_t78;
  const double _t544 = _t398*_t543;
  const double _t545 = _t156*_t299;
  const double _t546 = _t158*_t300;
  const double _t547 = (0.4e1 / 0.3e1)*_t541 + (0.4e1 / 0.3e1)*_t542 + (0.1e1 / 0.6e1)*_t544;
  const double _t548 = -_hc3[0]*_t547;
  const double _t549 = _t36*(-0.2e1*_t541 - 0.2e1*_t542 - 0.1e1 / 0.4e1*_t544);
  const double _t550 = _t174*_t408;
  const double _t551 = _t172*_t173;
  const double _t552 = _t191*_t192;
  const double _t553 = _t193*_t413;
  const double _t555 = _t165*_t299*_t420;
  const double _t556 = _t164*_t168;
  const double _t557 = _t160*_t164;
  const double _t558 = _t162*_t421;
  const double _t559 = _t169*_t558;
  const double _t560 = _t169*_t418;
  const double _t561 = _t313*_t427;
  const double _t562 = _t299*_t390*_t74;
  const double _t563 = _t180*_t299;
  const double _t564 = -_t143*_t535 + _t299*_t426 + _t302*_t556 + _t303*_t557 - _t303*_t560 + _t304*(_t167*(-1.0*_t541 - 1.0*_t542 - 0.125*_t544) + 0.66813333333333325*_t541 + 0.66813333333333325*_t542 + 0.083516666666666656*_t544 - 0.169985*_t545 - 0.017469999999999999*_t546 - 0.33996999999999999*_t548 - 0.017469999999999999*_t549 + 0.0051725*_t555) - _t312*_t554 + _t317*_t563 + _t334*_t559 - _t341*((0.2e1 / 0.3e1)*_t541 + (0.2e1 / 0.3e1)*_t542 + (0.1e1 / 0.12e2)*_t544) + _t41*(-0.0575424*_t541 - 0.0575424*_t542 - 0.0071928000000000001*_t544 + 0.028619200000000001*_t545 + 0.0033629749999999998*_t546 + 0.057238400000000002*_t548 + 0.0033629749999999998*_t549) - _t422*(0.89239999999999997*_t541 + 0.89239999999999997*_t542 + 0.11155*_t544) + _t50*(_t305*_t551 + _t306*_t412 - _t306*_t550 + _t307*(0.94953399999999999*_t541 + 0.94953399999999999*_t542 + 0.11869175*_t544 - 1.1630990000000001*_t546 - 1.1630990000000001*_t549) + _t336*_t411 + _t44*(0.024728666666666666*_t541 + 0.024728666666666666*_t542 + 0.0030910833333333333*_t544 + 0.0081808999999999996*_t545 - 0.027238382861200002*_t546 + 0.016361799999999999*_t548 - 0.027238382861200002*_t549)) + (0.2e1 / 0.3e1)*_t561 + 0.89239999999999997*_t562 + _t59*(_t309*_t552 + _t310*_t415 - _t310*_t553 + _t311*(0.2755333333333333*_hc3[1]*_t294*_t78 + 0.2755333333333333*_hc3[2]*_t397 + 0.034441666666666662*_hc6[5]*_t2*_t294*_t357*_t4 - 0.033423349999999998*_t545 - 0.00077990000000000004*_t546 - 0.066846699999999995*_t548 - 0.00077990000000000004*_t549) + _t339*_t417 + _t55*(0.022626666666666663*_hc3[1]*_t294*_t78 + 0.022626666666666663*_hc3[2]*_t397 + 0.0028283333333333329*_hc6[5]*_t2*_t294*_t357*_t4 - 0.0038338249999999999*_t545 - 9.1506446900000012e-5*_t546 - 0.0076676499999999998*_t548 - 9.1506446900000012e-5*_t549));
  const double _t566 = _t229*_t565;
  const double _t567 = _t497*_t95;
  const double _t568 = _t234 + _t320*_t567;
  const double _t569 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t217*_t218*_t319*_t90*_t94*_t96*_t97 + (0.1e1 / 0.48e2)*_t216*_t3*_t78*_t81*_t87 - _t320*_t566 - _t568;
  const double _t570 = _t325*_t94;
  const double _t571 = _t240*_t570;
  const double _t572 = 0.2e1*_t432;
  const double _t573 = _t108*_t323*_t324*_t572;
  const double _t574 = _t246*_t573;
  const double _t575 = _t1*(_hc2[0]*(_t253*(_t111*_t569 + _t249*(-_t244*_t569 + _t322*_t474) + _t322*_t430 - _t322*_t571 - _t322*_t574) + _t327*_t476 + _t328*_t480) + _hc5[0]*(_t146*_t312 + _t536 + (0.2e1 / 0.3e1)*_t538 + _t539*_t540 + _t564) + _t134*_t530 + _t136*_t530 + _t297*_t368 + _t297*_t532 + _t318*_t367 + _t328*_t534 + _t351*_t531 + _t352*_t531) + _t330;
  const double _t579 = 0.4e1*_t337;
  const double _t580 = _t139*_t579;
  const double _t581 = _hc3[0]*(-0.8e1 / 0.3e1*_t541 - 0.8e1 / 0.3e1*_t542 - 0.1e1 / 0.3e1*_t544);
  const double _t582 = _t36*(-_hc6[5]*_t543*_t6 - 0.4e1*_t541 - 0.4e1*_t542);
  const double _t583 = -2.8486020000000001*_t299 - 6.9785940000000011*_t301;
  const double _t584 = -0.8266*_t299 - 0.26738679999999998*_t300 - 0.0046794000000000002*_t301;
  const double _t585 = 0.06207*_hc3[1]*_t166*_t294*_t34 - 2.0044*_t299 - 1.35988*_t300 - 0.10482*_t301;
  const double _t586 = (0.8e1 / 0.3e1)*_t76;
  const double _t587 = -_t143*_t579 + _t178*_t299*_t424*_t586 + _t304*(_t167*(-2.0*_t541 - 2.0*_t542 - 0.25*_t544) + 1.3362666666666665*_t541 + 1.3362666666666665*_t542 + 0.16703333333333331*_t544 - 0.33996999999999999*_t545 - 0.034939999999999999*_t546 + 0.010345*_t555 - 0.33996999999999999*_t581 - 0.017469999999999999*_t582) + 1.7847999999999999*_t316*_t563 + _t333*_t556 + _t334*_t557 - _t334*_t560 - _t340*_t554 - _t341*_t547 + _t41*(-0.1150848*_t541 - 0.1150848*_t542 - 0.0143856*_t544 + 0.057238400000000002*_t545 + 0.0067259499999999996*_t546 + 0.057238400000000002*_t581 + 0.0033629749999999998*_t582) - _t422*(1.7847999999999999*_t541 + 1.7847999999999999*_t542 + 0.22309999999999999*_t544) + _t50*(_t307*(1.899068*_t541 + 1.899068*_t542 + 0.2373835*_t544 - 2.3261980000000002*_t546 - 1.1630990000000001*_t582) + _t335*_t551 + _t336*_t412 - _t336*_t550 + _t411*_t583 + _t44*(0.049457333333333332*_t541 + 0.049457333333333332*_t542 + 0.0061821666666666665*_t544 + 0.016361799999999999*_t545 - 0.054476765722400004*_t546 + 0.016361799999999999*_t581 - 0.027238382861200002*_t582)) + _t559*_t585 + (0.4e1 / 0.3e1)*_t561 + 1.7847999999999999*_t562 + _t59*(_t311*(0.55106666666666659*_hc3[1]*_t294*_t78 + 0.55106666666666659*_hc3[2]*_t397 + 0.068883333333333324*_hc6[5]*_t2*_t294*_t357*_t4 - 0.066846699999999995*_t545 - 0.0015598000000000001*_t546 - 0.066846699999999995*_t581 - 0.00077990000000000004*_t582) + _t338*_t552 + _t339*_t415 - _t339*_t553 + _t417*_t584 + _t55*(0.045253333333333326*_hc3[1]*_t294*_t78 + 0.045253333333333326*_hc3[2]*_t397 + 0.0056566666666666657*_hc6[5]*_t2*_t294*_t357*_t4 - 0.0076676499999999998*_t545 - 0.00018301289380000002*_t546 - 0.0076676499999999998*_t581 - 9.1506446900000012e-5*_t582));
  const double _t588 = (0.7e1 / 0.72e2)*_t233 + _t345*_t567;
  const double _t589 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t217*_t218*_t344*_t90*_t94*_t96*_t97 + (0.1e1 / 0.24e2)*_t216*_t3*_t78*_t81*_t87 - _t345*_t566 - _t588;
  const double _t593 = _hc5[1]*_t275;
  const double _t594 = _t263*_t533;
  const double _t595 = _t274*_t537;
  const double _t596 = _t183*_t274;
  const double _t597 = _t507*_t565;
  const double _t598 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t217*_t279*_t319*_t90*_t94*_t96*_t97 + (0.1e1 / 0.48e2)*_t278*_t3*_t78*_t81*_t87 - _t320*_t597 - _t568;
  const double _t599 = _t285*_t570;
  const double _t600 = _t289*_t573;
  const double _t601 = _t1*(_hc2[0]*(_t253*(_t111*_t598 + _t249*(-_t244*_t598 + _t322*_t511) + _t322*_t493 - _t322*_t599 - _t322*_t600) + _t327*_t526 + _t328*_t512) + _hc5[0]*(_t273*_t312 - _t536 + _t540*_t596 + _t564 + (0.2e1 / 0.3e1)*_t595) + _t134*_t591 + _t136*_t591 + _t297*_t490 + _t297*_t593 + _t318*_t489 + _t328*_t594 + _t351*_t592 + _t352*_t592) + _t330;
  const double _t604 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t217*_t279*_t344*_t90*_t94*_t96*_t97 + (0.1e1 / 0.24e2)*_t278*_t3*_t78*_t81*_t87 - _t345*_t597 - _t588;
  const double _t605 = -_t38*_t418;
  const double _t607 = _hc3[1]*_t34*_t606;
  const double _t610 = _hc3[2]*_t609;
  const double _t611 = 0.028619200000000001*_hc3[0];
  const double _t612 = ((_hc3[1]) * (_hc3[1]));
  const double _t613 = _t609*_t612;
  const double _t614 = _hc3[0]*_t613;
  const double _t615 = 0.0025222312499999996*_t36;
  const double _t616 = _t164*_t302;
  const double _t617 = _t38*_t558;
  const double _t618 = _t303*_t617;
  const double _t619 = _t179*_t607;
  const double _t620 = (0.1e1 / 0.3e1)*_t76;
  const double _t621 = _t179*_t610;
  const double _t622 = _t316*_t62;
  const double _t623 = 0.44619999999999999*_t622;
  const double _t624 = _t424*_t613;
  const double _t625 = _t179*_t613;
  const double _t626 = _t613*_t622;
  const double _t627 = _t408*_t45;
  const double _t628 = _t410*_t46;
  const double _t629 = _t306*_t628;
  const double _t630 = _t172*_t306;
  const double _t631 = 0.0081808999999999996*_hc3[0];
  const double _t632 = 0.020428787145900001*_t36;
  const double _t633 = _t191*_t310;
  const double _t634 = _t416*_t52;
  const double _t635 = _t310*_t634;
  const double _t636 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t110*_t324*_t99;
  const double _t637 = (_t322 * _t322);
  const double _t638 = 0.2e1*_t570;
  const double _t639 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t106*_t226/(_t89 * _t89 * _t89);
  const double _t640 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t247*_t639;
  const double _t641 = pow(M_PI, 0.6e1)*_t572*_t639;
  const double _t642 = _hc2[0]*_t475;
  const double _t643 = _t328*_t642;
  const double _t645 = _t136*_t644;
  const double _t647 = _t134*_t644;
  const double _t650 = _hc2[1]*_t252*_t294*_t79*_t89/pow(M_PI, 0.11e2 / 0.6e1);
  const double _t651 = _hc5[1]*_t318*_t332 + _t13*_t328*_t650;
  const double _t652 = _t1*(_hc5[0]*((_t303 * _t303)*_t605 + 0.2e1*_t303*_t616 + _t304*(0.169985*_hc3[0]*_hc3[1]*_t34*_t606 - 0.169985*_hc3[0]*_t610 + 0.0131025*_hc3[1]*_t34*_t36*_t606 + 0.25054999999999999*_hc3[1]*_t34*_t606 + 0.00775875*_hc3[2]*_t166*_t357*_t608 - 0.00775875*_t166*_t607 + 0.003879375*_t357*_t420*_t608*_t612 - 0.0131025*_t36*_t610 - 0.25054999999999999*_t610 - 0.169985*_t613 - 0.026204999999999999*_t614) - _t314*_t624 - _t317*_t625 + _t334*_t618 + _t41*(-_t607*_t611 - _t607*_t615 - 0.021578400000000001*_t607 + _t610*_t611 + _t610*_t615 + 0.021578400000000001*_t610 + 0.028619200000000001*_t613 + 0.0050444624999999993*_t614) + _t50*(0.2e1*_t305*_t630 + (_t306 * _t306)*_t627 + _t307*(0.87232425000000013*_hc3[1]*_t34*_t36*_t606 + 0.35607525000000001*_hc3[1]*_t34*_t606 - 0.87232425000000013*_t36*_t610 - 0.35607525000000001*_t610 - 1.7446485000000003*_t614) + _t336*_t629 + _t44*(-_t607*_t631 + _t607*_t632 + 0.0092732500000000002*_t607 + _t610*_t631 - _t610*_t632 - 0.0092732500000000002*_t610 + 0.0081808999999999996*_t613 - 0.040857574291800001*_t614)) + _t59*(0.2e1*_t309*_t633 + (_t310 * _t310)*_t414 + _t311*(0.033423349999999998*_hc3[0]*_hc3[1]*_t34*_t606 - 0.033423349999999998*_hc3[0]*_t610 + 0.00058492500000000003*_hc3[1]*_t34*_t36*_t606 + 0.103325*_hc3[1]*_t34*_t606 - 0.00058492500000000003*_t36*_t610 - 0.103325*_t610 - 0.033423349999999998*_t613 - 0.0011698500000000001*_t614) + _t339*_t635 + _t55*(0.0038338249999999999*_hc3[0]*_hc3[1]*_t34*_t606 - 0.0038338249999999999*_hc3[0]*_t610 + 6.8629835175000009e-5*_hc3[1]*_t34*_t36*_t606 + 0.0084849999999999995*_hc3[1]*_t34*_t606 - 6.8629835175000009e-5*_t36*_t610 - 0.0084849999999999995*_t610 - 0.0038338249999999999*_t613 - 0.00013725967035000002*_t614)) - _t607*_t623 + _t610*_t623 - _t619*_t620 + _t620*_t621 - 0.59728331999999995*_t626) + _t327*_t643 + _t329*(-_t459*_t640 + (0.1e1 / 0.384e3)*_t636 - _t637*_t638 + _t637*_t641) + _t351*_t649 + _t352*_t649 - _t645*_t646 - _t646*_t647 + _t651);
  const double _t653 = 0.016361799999999999*_hc3[0];
  const double _t654 = 0.040857574291800001*_t36;
  const double _t655 = _t172*_t336;
  const double _t656 = _t305*_t655 - _t306*_t336*_t409 + _t307*(1.7446485000000003*_hc3[1]*_t34*_t36*_t606 + 0.71215050000000002*_hc3[1]*_t34*_t606 - 1.7446485000000003*_t36*_t610 - 0.71215050000000002*_t610 - 3.4892970000000005*_t614) + _t335*_t630 + _t44*(-_t607*_t653 + _t607*_t654 + 0.0185465*_t607 + _t610*_t653 - _t610*_t654 - 0.0185465*_t610 + 0.016361799999999999*_t613 - 0.081715148583600003*_t614);
  const double _t657 = _t191*_t339;
  const double _t658 = _t309*_t657 - _t310*_t339*_t413*_t52 + _t311*(0.066846699999999995*_hc3[0]*_hc3[1]*_t34*_t606 - 0.066846699999999995*_hc3[0]*_t610 + 0.0011698500000000001*_hc3[1]*_t34*_t36*_t606 + 0.20665*_hc3[1]*_t34*_t606 - 0.0011698500000000001*_t36*_t610 - 0.20665*_t610 - 0.066846699999999995*_t613 - 0.0023397000000000001*_t614) + _t338*_t633 + _t55*(0.0076676499999999998*_hc3[0]*_hc3[1]*_t34*_t606 - 0.0076676499999999998*_hc3[0]*_t610 + 0.00013725967035000002*_hc3[1]*_t34*_t36*_t606 + 0.016969999999999999*_hc3[1]*_t34*_t606 - 0.00013725967035000002*_t36*_t610 - 0.016969999999999999*_t610 - 0.0076676499999999998*_t613 - 0.00027451934070000004*_t614);
  const double _t659 = 0.057238400000000002*_hc3[0];
  const double _t660 = 0.0050444624999999993*_t36;
  const double _t661 = _t164*_t333;
  const double _t662 = _t317*_t62;
  const double _t663 = _t316*_t625;
  const double _t664 = -_t303*_t334*_t419 + _t303*_t661 + _t304*(0.33996999999999999*_hc3[0]*_hc3[1]*_t34*_t606 - 0.33996999999999999*_hc3[0]*_t610 + 0.026204999999999999*_hc3[1]*_t34*_t36*_t606 + 0.50109999999999999*_hc3[1]*_t34*_t606 + 0.0155175*_hc3[2]*_t166*_t357*_t608 - 0.0155175*_t166*_t607 + 0.00775875*_t357*_t420*_t608*_t612 - 0.026204999999999999*_t36*_t610 - 0.50109999999999999*_t610 - 0.33996999999999999*_t613 - 0.052409999999999998*_t614) - _t314*_t619 + _t314*_t621 + _t334*_t616 + _t41*(-_t607*_t659 - _t607*_t660 - 0.043156800000000002*_t607 + _t610*_t659 + _t610*_t660 + 0.043156800000000002*_t610 + 0.057238400000000002*_t613 + 0.010088924999999999*_t614) - _t425*_t613 - _t607*_t662 + _t610*_t662 - 1.1945666399999999*_t626 - 1.7847999999999999*_t663;
  const double _t665 = _t640*_t98;
  const double _t666 = _t322*_t346;
  const double _t667 = _hc5[1]*_t343;
  const double _t669 = _t348*_t650;
  const double _t670 = -_t296*_t645 - _t296*_t647 + _t296*_t669 + _t297*_t667 + _t329*((0.1e1 / 0.192e3)*_t636 - _t638*_t666 + _t641*_t666 - 0.1e1 / 0.192e3*_t665) + _t351*_t668 + _t352*_t668 + _t651;
  const double _t673 = (_t334 * _t334);
  const double _t674 = 0.1144768*_hc3[0];
  const double _t675 = 0.010088924999999999*_t36;
  const double _t676 = 1.7847999999999999*_t622;
  const double _t677 = (_t336 * _t336);
  const double _t678 = 0.032723599999999999*_hc3[0];
  const double _t679 = 0.081715148583600003*_t36;
  const double _t680 = (_t339 * _t339);
  const double _t681 = (_t346 * _t346);
  const double _t682 = _t348*_t642;

  const double zk = _t117;
  const double dF_dna = _t1*_t258 + _t117;
  const double dF_dnb = _t1*_t293 + _t117;
  const double dF_dgaa = _t331;
  const double dF_dgab = _t1*_t349;
  const double dF_dgbb = _t331;
  const double d2F_dna2 = _t1*(_hc2[0]*(_t215*_t478 - _t250*_t476 + 0.2e1*_t250*_t480 + _t253*(_t111*_t468 + _t249*(-_t244*_t468 + _t286*_t457 + _t431*_t474 + _t448*_t471 - _t448*_t473) + _t430*_t431 + _t434*(0.2e1*_t243 - 0.2e1*_t245)) + _t255*_t449 + _t454) + _hc5[0]*(0.2e1*_t145*_t194*_t57 - _t145*_t372 - _t212*my_piecewise3(_t65, _hc4[1]*_t377 + _hc4[2]*(_t197 * _t197), (0.3e1 / 0.2e1)*_t145*_t147 - _t378 - _t380 + _t381 + _t384 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, (_t199 * _t199)*_t386 + _t270*my_piecewise3(_t67, _t377, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, 0, (_t204 * _t204)*_t388 + _t272*my_piecewise3(_t71, -_t377, 0))) + _t370 - _t374 - _t389*_t390 - _t389*_t391 - _t429) + 0.2e1*_t133*_t368 + _t134*_t366 + _t136*_t366 + 0.2e1*_t213*_t367 + _t350*_t351 + _t350*_t352) + 0.2e1*_t135 + 0.2e1*_t137 + 0.2e1*_t214 + 0.2e1*_t257;
  const double d2F_dna_dnb = _t1*(_hc2[0]*(_t250*_t512 + _t253*(_t111*_t510 + _t240*_t493 + _t249*(_t240*_t511 - _t242*_t283*_t472 + _t243*_t283 - _t244*_t510 + _t285*_t474 + _t286*_t504) + _t285*_t430 + _t434*_t494) + _t255*_t499 + _t277*_t478 + _t290*_t480 + _t476*_t513 + _t503) + _hc5[0]*(-_t145*_t149 + _t145*_t194*_t57 - _t149*_t266 + _t194*_t266*_t57 - _t211*_t491 - _t211*_t492 - _t212*my_piecewise3(_t65, _hc4[1]*_t376 + _hc4[2]*_t197*_t268, _t145*_t209 + _t209*_t266 + _t378 - 0.63e2 / 0.32e2*_t379 + _t384 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t200*_t269*_t385 + _t270*my_piecewise3(_t67, _t376, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, 0, _t205*_t271*_t387 + _t272*my_piecewise3(_t71, -_t376, 0))) - _t274*_t491 - _t274*_t492 - _t392 - _t393 - _t428) + _t133*_t490 + _t134*_t488 + _t136*_t488 + _t213*_t489 + _t263*_t368 + _t275*_t367 + _t351*_t481 + _t352*_t481) + _t258 + _t293;
  const double d2F_dnb2 = _t1*(_hc2[0]*(_t253*(_t111*_t525 + _t249*(-_t244*_t525 + _t286*_t524 + _t471*_t521 - _t473*_t521 + _t511*_t520) + _t289*_t433*_t494 + _t493*_t520) + _t255*_t522 + _t277*_t281*_t477 + 0.2e1*_t290*_t512 + _t513*_t526 + _t523) + _hc5[0]*(0.2e1*_t194*_t266*_t57 - _t212*my_piecewise3(_t65, _hc4[1]*_t518 + _hc4[2]*(_t268 * _t268), (0.3e1 / 0.2e1)*_t147*_t266 - _t378 - _t380 - _t381 - _t383 + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, (_t269 * _t269)*_t386 + _t270*my_piecewise3(_t67, _t518, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t28, 0, (_t271 * _t271)*_t388 + _t272*my_piecewise3(_t71, -_t518, 0))) - _t266*_t372 - _t370 + _t374 - _t390*_t519 - _t391*_t519 - _t429) + _t134*_t517 + _t136*_t517 + 0.2e1*_t263*_t490 + 0.2e1*_t275*_t489 + _t351*_t514 + _t352*_t514) + 0.2e1*_t264 + 0.2e1*_t265 + 0.2e1*_t276 + 0.2e1*_t292;
  const double d2F_dna_dgaa = _t575;
  const double d2F_dna_dgab = _t1*(_hc2[0]*(_t253*(_t111*_t589 + _t249*(-_t244*_t589 + _t346*_t474) + _t346*_t430 - _t346*_t571 - _t346*_t574) + _t347*_t476 + _t348*_t480) + _hc5[0]*(_t146*_t340 + _t342*_t539 + (0.4e1 / 0.3e1)*_t538 + _t580 + _t587) + _t134*_t577 + _t136*_t577 + _t332*_t368 + _t332*_t532 + _t343*_t367 + _t348*_t534 + _t351*_t578 + _t352*_t578) + _t349;
  const double d2F_dna_dgbb = _t575;
  const double d2F_dnb_dgaa = _t601;
  const double d2F_dnb_dgab = _t1*(_hc2[0]*(_t253*(_t111*_t604 + _t249*(-_t244*_t604 + _t346*_t511) + _t346*_t493 - _t346*_t599 - _t346*_t600) + _t347*_t526 + _t348*_t512) + _hc5[0]*(_t273*_t340 + _t342*_t596 - _t580 + _t587 + (0.4e1 / 0.3e1)*_t595) + _t134*_t602 + _t136*_t602 + _t332*_t490 + _t332*_t593 + _t343*_t489 + _t348*_t594 + _t351*_t603 + _t352*_t603) + _t349;
  const double d2F_dnb_dgbb = _t601;
  const double d2F_dgaa2 = _t652;
  const double d2F_dgaa_dgab = _t1*(_hc5[0]*(_t50*(_t583*_t629 + _t656) + _t585*_t618 + _t59*(_t584*_t635 + _t658) + _t664) + _t347*_t643 + _t670);
  const double d2F_dgaa_dgbb = _t652;
  const double d2F_dgab2 = _t1*(_hc5[0]*(_t304*(0.67993999999999999*_hc3[0]*_hc3[1]*_t34*_t606 - 0.67993999999999999*_hc3[0]*_t610 + 0.052409999999999998*_hc3[1]*_t34*_t36*_t606 + 1.0022*_hc3[1]*_t34*_t606 + 0.031035*_hc3[2]*_t166*_t357*_t608 - 0.031035*_t166*_t607 + 0.0155175*_t357*_t420*_t608*_t612 - 0.052409999999999998*_t36*_t610 - 1.0022*_t610 - 0.67993999999999999*_t613 - 0.10482*_t614) + _t334*_t585*_t617 + 0.2e1*_t334*_t661 - _t341*_t607 + _t341*_t610 + _t41*(-_t607*_t674 - _t607*_t675 - 0.086313600000000004*_t607 + _t610*_t674 + _t610*_t675 + 0.086313600000000004*_t610 + 0.1144768*_t613 + 0.020177849999999997*_t614) + _t50*(_t307*(3.4892970000000005*_hc3[1]*_t34*_t36*_t606 + 1.424301*_hc3[1]*_t34*_t606 - 3.4892970000000005*_t36*_t610 - 1.424301*_t610 - 6.9785940000000011*_t614) + 0.2e1*_t335*_t655 + _t336*_t583*_t628 + _t44*(-_t607*_t678 + _t607*_t679 + 0.037093000000000001*_t607 + _t610*_t678 - _t610*_t679 - 0.037093000000000001*_t610 + 0.032723599999999999*_t613 - 0.16343029716720001*_t614) + _t627*_t677) - _t586*_t624 + _t59*(_t311*(0.13369339999999999*_hc3[0]*_hc3[1]*_t34*_t606 - 0.13369339999999999*_hc3[0]*_t610 + 0.0023397000000000001*_hc3[1]*_t34*_t36*_t606 + 0.4133*_hc3[1]*_t34*_t606 - 0.0023397000000000001*_t36*_t610 - 0.4133*_t610 - 0.13369339999999999*_t613 - 0.0046794000000000002*_t614) + 0.2e1*_t338*_t657 + _t339*_t584*_t634 + _t414*_t680 + _t55*(0.0153353*_hc3[0]*_hc3[1]*_t34*_t606 - 0.0153353*_hc3[0]*_t610 + 0.00027451934070000004*_hc3[1]*_t34*_t36*_t606 + 0.033939999999999998*_hc3[1]*_t34*_t606 - 0.00027451934070000004*_t36*_t610 - 0.033939999999999998*_t610 - 0.0153353*_t613 - 0.00054903868140000007*_t614)) + _t605*_t673 - _t607*_t676 + _t610*_t676 - 2.3891332799999998*_t626 - 3.5695999999999999*_t663) - _t13*_t645 - _t13*_t647 + _t295*_t667*_t672 + _t329*((0.1e1 / 0.96e2)*_t636 - _t638*_t681 + _t641*_t681 - 0.1e1 / 0.96e2*_t665) + _t347*_t682 + _t351*_t671 + _t352*_t671 + _t669*_t672);
  const double d2F_dgab_dgbb = _t1*(_hc5[0]*(_t50*(_t628*_t677 + _t656) + _t59*(_t634*_t680 + _t658) + _t617*_t673 + _t664) + _t327*_t682 + _t670);
  const double d2F_dgbb2 = _t652;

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
  const double _t10 = _t8*_t9;
  const double _t11 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t12 = (0.1e1 / 0.12e2)*_t11;
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = 0.2e1*na;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t9*(_t15 - _t16);
  const double _t18 = _t17 <= 0;
  const double _t19 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t20 = (POW_1_3(na) * POW_1_3(na));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t22 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t23 = _t21*_t22;
  const double _t24 = -0.2e1*nb;
  const double _t25 = _t9*(-_t16 - _t24);
  const double _t26 = _t25 <= 0;
  const double _t27 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t28 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t19, _t20*_t23) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, _t19, _t23*_t27);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t31 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t32 = _t30*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = _t14*_t33;
  const double _t35 = _t12*_t34;
  const double _t36 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t37 = _t14*_t36;
  const double _t51 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t52 = (_t8 * _t8 * _t8 * _t8);
  const double _t53 = _t51*_t52;
  const double _t60 = (0.1e1 / (_t1 * _t1));
  const double _t61 = (_t8 * _t8);
  const double _t62 = _t60*_t61;
  const double _t63 = M_SQRT2/M_PI;
  const double _t66 = _t9*na - _t9*nb;
  const double _t67 = my_piecewise3(_t66 >= 0, _t66, -_t66) - 0.1e1 / 0.2e1 < 0;
  const double _t68 = pow(p->zeta_threshold, 0.3e1 / 0.2e1) - 0.1e1;
  const double _t69 = _t17 > 0;
  const double _t70 = p->zeta_threshold - 0.1e1;
  const double _t71 = my_piecewise3(_t69, _t10, _t70);
  const double _t72 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t71));
  const double _t73 = _t25 > 0;
  const double _t74 = my_piecewise3(_t73, -_t10, _t70);
  const double _t75 = xc_expm1((0.3e1 / 0.2e1)*xc_log1p(_t74));
  const double _t80 = (_t28 * _t28);
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = (0.1e1 / 0.48e2)*_t81;
  const double _t83 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t84 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t85 = _t3*_t84;
  const double _t86 = _t83*_t85;
  const double _t87 = _t82*_t86;
  const double _t88 = (_t13 * _t13);
  const double _t89 = 0.1e1 - M_LN2;
  const double _t90 = (0.1e1 / (_t89));
  const double _t91 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t94 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t95 = (_t28 * _t28 * _t28);
  const double _t96 = (0.1e1 / (_t95));
  const double _t97 = (M_PI * M_PI);
  const double _t98 = _t90*_t97;
  const double _t99 = _t96*_t98;
  const double _t102 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t103 = M_CBRT3;
  const double _t104 = _t102*_t103;
  const double _t117 = _t89/_t97;
  const double _t118 = _t117*_t95;
  const double _t121 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t122 = (0.7e1 / 0.72e2)*_t121;
  const double _t123 = -_t122*_t34;
  const double _t124 = _t32*_t81;
  const double _t125 = _t124*_t14;
  const double _t126 = _t21/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t127 = (0.2e1 / 0.3e1)*_t126;
  const double _t128 = _t127*_t27;
  const double _t129 = my_piecewise3(_t26, 0, -_t128);
  const double _t130 = (0.1e1 / (POW_1_3(na)));
  const double _t131 = _t127*_t20;
  const double _t132 = my_piecewise3(_t18, 0, (0.2e1 / 0.3e1)*_t130*_t21*_t22 - _t131);
  const double _t133 = (0.1e1 / 0.2e1)*_t129 + (0.1e1 / 0.2e1)*_t132;
  const double _t134 = -_t133;
  const double _t135 = _t12*_t134;
  const double _t136 = _t123 + _t125*_t135;
  const double _t141 = (_t8 * _t8 * _t8);
  const double _t142 = _t141*_t51;
  const double _t145 = pow(_t1, -0.5e1);
  const double _t146 = _t145*_t52;
  const double _t148 = _t15 + _t24;
  const double _t149 = _t148*_t60;
  const double _t150 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t151 = 0.2e1*_t150;
  const double _t154 = _t36*_t6;
  const double _t160 = _t36*_t5;
  const double _t186 = (0.1e1 / 0.6e1)*_t160;
  const double _t208 = -_t9;
  const double _t209 = _t60*_t8;
  const double _t210 = _t208 + _t209;
  const double _t211 = -_t210;
  const double _t212 = _t72 + 0.1e1;
  const double _t213 = my_piecewise3(_t69, _t211, 0);
  const double _t214 = _t212*_t213;
  const double _t215 = _t71 + 0.1e1;
  const double _t216 = (0.3e1 / 0.2e1)/_t215;
  const double _t217 = _t75 + 0.1e1;
  const double _t218 = my_piecewise3(_t73, _t210, 0);
  const double _t219 = _t217*_t218;
  const double _t220 = _t74 + 0.1e1;
  const double _t221 = (0.3e1 / 0.2e1)/_t220;
  const double _t222 = (0.3e1 / 0.32e2)*_t142;
  const double _t223 = (0.3e1 / 0.4e1)*_t150;
  const double _t224 = (0.3e1 / 0.32e2)*_t146 + _t223*_t61;
  const double _t229 = _t129 + _t132;
  const double _t230 = -_t229;
  const double _t231 = pow(_t28, -0.5e1);
  const double _t232 = -0.2e1*_t129 - 0.2e1*_t132;
  const double _t233 = (0.1e1 / 0.768e3)*_t94;
  const double _t239 = (0.3e1 / 0.2e1)*_t129 + (0.3e1 / 0.2e1)*_t132;
  const double _t240 = -_t239;
  const double _t241 = _t102*_t98;
  const double _t249 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t250 = _t81*_t85;
  const double _t251 = _t249*_t250;
  const double _t252 = (0.7e1 / 0.144e3)*_t251;
  const double _t253 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t274 = _t117*_t80;
  const double _t279 = my_piecewise3(_t18, 0, -_t131);
  const double _t280 = (0.1e1 / (POW_1_3(nb)));
  const double _t281 = my_piecewise3(_t26, 0, -_t128 + (0.2e1 / 0.3e1)*_t21*_t22*_t280);
  const double _t282 = (0.1e1 / 0.2e1)*_t279 + (0.1e1 / 0.2e1)*_t281;
  const double _t283 = -_t282;
  const double _t284 = _t12*_t125;
  const double _t285 = _t123 + _t283*_t284;
  const double _t288 = -_t148;
  const double _t289 = _t209 + _t9;
  const double _t290 = -_t289;
  const double _t291 = my_piecewise3(_t69, _t290, 0);
  const double _t292 = _t212*_t216;
  const double _t293 = my_piecewise3(_t73, _t289, 0);
  const double _t294 = _t217*_t221;
  const double _t295 = _t288*_t60;
  const double _t299 = _t279 + _t281;
  const double _t300 = -_t299;
  const double _t301 = -0.2e1*_t279 - 0.2e1*_t281;
  const double _t304 = (0.3e1 / 0.2e1)*_t279 + (0.3e1 / 0.2e1)*_t281;
  const double _t305 = -_t304;
  const double _t324 = (0.1e1 / 0.24e2)*_t11;
  const double _t325 = (0.1e1 / (_t14));
  const double _t326 = _t325*_t33;
  const double _t353 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t380 = _t81*_t86;
  const double _t381 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t388 = (_t136 * _t136);
  const double _t393 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t394 = _t34*_t393;
  const double _t395 = (0.91e2 / 0.432e3)*_t394;
  const double _t396 = _t125*_t134;
  const double _t397 = (0.7e1 / 0.36e2)*_t121;
  const double _t398 = -_t396*_t397;
  const double _t399 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t400 = (0.10e2 / 0.9e1)*_t399;
  const double _t401 = _t21*_t27;
  const double _t402 = _t400*_t401;
  const double _t403 = my_piecewise3(_t26, 0, _t402);
  const double _t404 = (0.1e1 / (na * POW_1_3(na)));
  const double _t405 = (0.2e1 / 0.9e1)*_t23;
  const double _t406 = _t126*_t130;
  const double _t407 = my_piecewise3(_t18, 0, (0.10e2 / 0.9e1)*_t20*_t21*_t399 - _t404*_t405 - 0.8e1 / 0.9e1*_t406);
  const double _t408 = -0.1e1 / 0.2e1*_t403 - 0.1e1 / 0.2e1*_t407;
  const double _t409 = _t32*_t96;
  const double _t410 = _t14*_t409;
  const double _t411 = _t135*_t410;
  const double _t412 = _t230*_t411 + _t284*_t408 + _t395 + _t398;
  const double _t423 = _t141*_t145;
  const double _t424 = 0.32e2*_t423;
  const double _t426 = 0.2e1*_t60;
  const double _t427 = _t151*_t8;
  const double _t428 = -_t426 + _t427;
  const double _t429 = (_t211 * _t211);
  const double _t430 = (0.3e1 / 0.4e1)*_t60;
  const double _t431 = _t51*_t61;
  const double _t432 = (0.81e2 / 0.32e2)*_t431;
  const double _t433 = (0.3e1 / 0.4e1)*_t423;
  const double _t434 = pow(_t1, -0.6e1);
  const double _t435 = _t434*_t52;
  const double _t436 = (0.15e2 / 0.32e2)*_t435;
  const double _t437 = -_t436;
  const double _t438 = (0.3e1 / 0.2e1)*_t150;
  const double _t439 = (0.1e1 / (_t215 * _t215));
  const double _t440 = (0.3e1 / 0.4e1)*_t439;
  const double _t441 = _t212*(_t213 * _t213);
  const double _t442 = my_piecewise3(_t69, _t428, 0);
  const double _t443 = my_piecewise3(_t73, -_t428, 0);
  const double _t444 = (0.1e1 / (_t220 * _t220));
  const double _t445 = (0.3e1 / 0.4e1)*_t444;
  const double _t446 = _t217*(_t218 * _t218);
  const double _t454 = _t5*_t83;
  const double _t456 = _t14*_t249;
  const double _t458 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t462 = _t14*_t83;
  const double _t471 = (0.2e1 / 0.3e1)*_t458;
  const double _t502 = 0.4e1*_t150;
  const double _t520 = (0.2e1 / 0.9e1)*_t454;
  const double _t539 = _t85*_t96;
  const double _t540 = _t249*_t539;
  const double _t541 = _t230*_t540;
  const double _t542 = (0.7e1 / 0.72e2)*_t541;
  const double _t543 = _t403 + _t407;
  const double _t544 = -_t543;
  const double _t545 = _t86*_t96;
  const double _t546 = _t544*_t545;
  const double _t547 = (0.1e1 / 0.48e2)*_t546;
  const double _t548 = (0.1e1 / 0.48e2)*_t13;
  const double _t549 = _t102*_t86;
  const double _t550 = _t230*_t549;
  const double _t551 = _t240*_t550;
  const double _t557 = -0.2e1*_t403 - 0.2e1*_t407;
  const double _t562 = (0.3e1 / 0.2e1)*_t403 + (0.3e1 / 0.2e1)*_t407;
  const double _t563 = -_t562;
  const double _t574 = _t231*_t98;
  const double _t576 = _t232*_t240;
  const double _t583 = (0.1e1 / 0.384e3)*_t94;
  const double _t584 = _t104*_t583;
  const double _t588 = pow(_t28, -0.6e1);
  const double _t589 = -0.5e1 / 0.2e1*_t129 - 0.5e1 / 0.2e1*_t132;
  const double _t590 = _t588*_t589;
  const double _t591 = _t232*_t590;
  const double _t594 = _t103*_t231;
  const double _t599 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t600 = _t250*_t599;
  const double _t601 = (0.35e2 / 0.216e3)*_t600;
  const double _t603 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t604 = (0.119e3 / 0.3456e4)*_t603;
  const double _t636 = _t136*_t285;
  const double _t638 = _t125*_t283;
  const double _t639 = _t20*_t21;
  const double _t640 = _t400*_t639;
  const double _t641 = my_piecewise3(_t18, 0, -0.4e1 / 0.9e1*_t406 + _t640);
  const double _t642 = _t126*_t280;
  const double _t643 = my_piecewise3(_t26, 0, _t402 - 0.4e1 / 0.9e1*_t642);
  const double _t644 = -0.1e1 / 0.2e1*_t641 - 0.1e1 / 0.2e1*_t643;
  const double _t645 = -_t122*_t396 - _t122*_t638 + _t284*_t644 + _t300*_t411 + _t395;
  const double _t657 = my_piecewise3(_t69, _t427, 0);
  const double _t658 = _t214*_t440;
  const double _t659 = my_piecewise3(_t73, -_t427, 0);
  const double _t660 = _t219*_t445;
  const double _t670 = _t300*_t540;
  const double _t671 = (0.7e1 / 0.144e3)*_t670;
  const double _t672 = (0.7e1 / 0.144e3)*_t541;
  const double _t673 = _t641 + _t643;
  const double _t674 = -_t673;
  const double _t675 = _t545*_t674;
  const double _t676 = (0.1e1 / 0.48e2)*_t675;
  const double _t677 = _t305*_t550;
  const double _t681 = -0.2e1*_t641 - 0.2e1*_t643;
  const double _t682 = (0.3e1 / 0.2e1)*_t641 + (0.3e1 / 0.2e1)*_t643;
  const double _t683 = -_t682;
  const double _t685 = _t241*_t305;
  const double _t697 = -0.5e1 / 0.2e1*_t279 - 0.5e1 / 0.2e1*_t281;
  const double _t698 = _t588*_t697;
  const double _t702 = _t232*_t594;
  const double _t721 = (_t285 * _t285);
  const double _t724 = -_t397*_t638;
  const double _t725 = my_piecewise3(_t18, 0, _t640);
  const double _t726 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t727 = my_piecewise3(_t26, 0, (0.10e2 / 0.9e1)*_t21*_t27*_t399 - _t405*_t726 - 0.8e1 / 0.9e1*_t642);
  const double _t728 = -0.1e1 / 0.2e1*_t725 - 0.1e1 / 0.2e1*_t727;
  const double _t729 = _t12*_t283;
  const double _t730 = _t300*_t410;
  const double _t731 = _t284*_t728 + _t395 + _t724 + _t729*_t730;
  const double _t736 = _t426 + _t427;
  const double _t737 = (_t290 * _t290);
  const double _t738 = my_piecewise3(_t69, _t736, 0);
  const double _t739 = (_t291 * _t291);
  const double _t740 = _t212*_t440;
  const double _t741 = (_t293 * _t293);
  const double _t742 = _t217*_t445;
  const double _t743 = my_piecewise3(_t73, -_t736, 0);
  const double _t750 = (0.7e1 / 0.72e2)*_t670;
  const double _t751 = _t725 + _t727;
  const double _t752 = -_t751;
  const double _t753 = _t545*_t752;
  const double _t754 = (0.1e1 / 0.48e2)*_t753;
  const double _t755 = _t305*_t549;
  const double _t756 = _t300*_t755;
  const double _t757 = -0.2e1*_t725 - 0.2e1*_t727;
  const double _t759 = (0.3e1 / 0.2e1)*_t725 + (0.3e1 / 0.2e1)*_t727;
  const double _t760 = -_t759;
  const double _t762 = 0.2e1*_t685;
  const double _t768 = _t301*_t594;
  const double _t785 = _t121*_t326;
  const double _t786 = -0.7e1 / 0.144e3*_t785;
  const double _t787 = _t11*_t134;
  const double _t788 = _t124*_t325;
  const double _t789 = (0.1e1 / 0.24e2)*_t788;
  const double _t790 = _t786 + _t787*_t789;
  const double _t793 = _t324*_t326;
  const double _t808 = _t325*_t399;
  const double _t834 = _t151*_t61;
  const double _t928 = -_t122*_t326;
  const double _t929 = _t135*_t788 + _t928;
  const double _t933 = _t12*_t326;
  const double _t936 = _t11*_t789;
  const double _t937 = _t283*_t936 + _t786;
  const double _t969 = _t12*_t788;
  const double _t970 = _t283*_t969 + _t928;
  const double _t978 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t980 = (0.1e1 / (_t13));
  const double _t981 = _t399*_t980;
  const double _t1035 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1037 = (0.1e1 / (_t89 * _t89 * _t89));
  const double _t1042 = pow(M_PI, 0.6e1);
  const double _t1049 = _t33*_t978;
  const double _t1051 = (0.1e1 / 0.48e2)*_t11;
  const double _t1053 = _t380*_t980;
  const double _t1054 = (0.1e1 / 0.192e3)*_t1053;
  const double _t1056 = pow(M_PI, -0.11e2 / 0.6e1);
  const double _t1101 = _t104*_t94;
  const double _t1108 = (0.1e1 / 0.96e2)*_t1053;
  const double _t1113 = _t87*_t980;
  const double _t1114 = (0.1e1 / 0.6e1)*_t11;
  const double _t1115 = _t1114*_t326;
  const double _t1161 = (_t136 * _t136 * _t136);
  const double _t1164 = (0.91e2 / 0.216e3)*_t394;
  const double _t1165 = (0.7e1 / 0.18e2)*_t121;
  const double _t1166 = _t125*_t408;
  const double _t1167 = (0.1e1 / 0.6e1)*_t787;
  const double _t1168 = _t230*_t410;
  const double _t1169 = _t1114*_t1166 + _t1164 - _t1165*_t396 + _t1167*_t1168;
  const double _t1172 = -0.1729e4 / 0.2592e4*_t34/pow(_t1, 0.25e2 / 0.6e1);
  const double _t1173 = _t393*_t396;
  const double _t1174 = (0.7e1 / 0.24e2)*_t121;
  const double _t1175 = (0.80e2 / 0.27e2)*_t458;
  const double _t1176 = _t1175*_t401;
  const double _t1177 = -_t1176;
  const double _t1178 = my_piecewise3(_t26, 0, _t1177);
  const double _t1179 = (0.8e1 / 0.27e2)*_t23;
  const double _t1180 = _t126*_t404;
  const double _t1181 = _t21*_t399;
  const double _t1182 = _t1181*_t130;
  const double _t1183 = _t1175*_t639;
  const double _t1184 = -_t1183;
  const double _t1185 = my_piecewise3(_t18, 0, _t1179/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t1180 + (0.20e2 / 0.9e1)*_t1182 + _t1184);
  const double _t1186 = _t1168*_t134;
  const double _t1187 = _t102*_t240;
  const double _t1188 = _t14*_t32;
  const double _t1189 = _t1188*_t135;
  const double _t1190 = _t1189*_t230;
  const double _t1191 = _t1114*_t1168*_t408 - _t1166*_t1174 + _t1172 + (0.91e2 / 0.144e3)*_t1173 - _t1174*_t1186 + _t1187*_t1190 + _t284*(-0.1e1 / 0.2e1*_t1178 - 0.1e1 / 0.2e1*_t1185) + _t411*_t544;
  const double _t1194 = _t141*_t434;
  const double _t1202 = 0.6e1*_t150;
  const double _t1203 = 0.6e1*_t51*_t8;
  const double _t1204 = -_t1202 + _t1203;
  const double _t1205 = -_t1204;
  const double _t1206 = 0.4e1*_t60;
  const double _t1207 = _t502*_t8;
  const double _t1208 = (0.3e1 / 0.8e1)/(_t215 * _t215 * _t215);
  const double _t1209 = _t1208*_t212;
  const double _t1210 = _t214*_t439;
  const double _t1211 = (0.3e1 / 0.8e1)/(_t220 * _t220 * _t220);
  const double _t1212 = _t1211*_t217;
  const double _t1213 = _t219*_t444;
  const double _t1214 = _t148*_t51;
  const double _t1215 = (0.45e2 / 0.8e1)*_t1194;
  const double _t1216 = pow(_t1, -0.7e1);
  const double _t1217 = _t1216*_t52;
  const double _t1218 = (0.45e2 / 0.16e2)*_t1217;
  const double _t1219 = _t145*_t61;
  const double _t1220 = _t1218 + (0.99e2 / 0.8e1)*_t1219 + (0.9e1 / 0.2e1)*_t150;
  const double _t1228 = _t249*_t5;
  const double _t1232 = (0.16e2 / 0.9e1)*_t94;
  const double _t1233 = (0.28e2 / 0.9e1)*_t456;
  const double _t1238 = (0.2e1 / 0.9e1)*_t458;
  const double _t1239 = (0.4e1 / 0.3e1)*_t462;
  const double _t1245 = (0.1e1 / 0.3e1)*_t160;
  const double _t1287 = (0.14e2 / 0.27e2)*_t1228;
  const double _t1307 = _t13*_t540;
  const double _t1308 = _t1307*_t544;
  const double _t1309 = _t545*_t548;
  const double _t1310 = _t13*_t230;
  const double _t1311 = _t539*_t599;
  const double _t1312 = _t1310*_t1311;
  const double _t1313 = _t249*_t85;
  const double _t1314 = _t1310*_t1313;
  const double _t1315 = _t1187*_t1314;
  const double _t1316 = _t240*_t549;
  const double _t1317 = (0.1e1 / 0.24e2)*_t13;
  const double _t1318 = _t548*_t550;
  const double _t1319 = _t231*_t86;
  const double _t1320 = _t1319*_t230*_t548;
  const double _t1328 = _t104*_t88;
  const double _t1337 = (0.3e1 / 0.2e1)*_t1178 + (0.3e1 / 0.2e1)*_t1185;
  const double _t1340 = _t574*_t576;
  const double _t1341 = _t240*_t241;
  const double _t1346 = (0.4e1 / 0.9e1)*_t454;
  const double _t1360 = _t702*_t94;
  const double _t1367 = -_t60*_t8;
  const double _t1368 = _t1367 + _t9;
  const double _t1371 = pow(_t28, -0.7e1);
  const double _t1377 = (0.455e3 / 0.648e3)*_t13*_t250/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1406 = _t285*_t388;
  const double _t1407 = _t285*_t412;
  const double _t1408 = _t125*_t644;
  const double _t1409 = _t1114*_t1408 + _t1164 + _t1167*_t730 + _t398 + _t724;
  const double _t1412 = 0.2e1*_t645;
  const double _t1413 = my_piecewise3(_t26, 0, -_t1176 + (0.20e2 / 0.27e2)*_t21*_t280*_t399);
  const double _t1414 = my_piecewise3(_t18, 0, (0.4e1 / 0.27e2)*_t1180 + (0.40e2 / 0.27e2)*_t1182 + _t1184);
  const double _t1415 = _t393*_t638;
  const double _t1416 = _t102*_t305;
  const double _t1417 = _t1172 - _t134*_t397*_t730 - _t1408*_t397;
  const double _t1418 = -_t1166*_t122 + _t1168*_t12*_t644 + (0.91e2 / 0.216e3)*_t1173 - _t1186*_t122 + _t1190*_t1416 + _t12*_t408*_t730 + (0.91e2 / 0.432e3)*_t1415 + _t1417 + _t284*(-0.1e1 / 0.2e1*_t1413 - 0.1e1 / 0.2e1*_t1414) + _t411*_t674;
  const double _t1422 = _t288*_t51;
  const double _t1426 = 0.4e1*_t142;
  const double _t1429 = _t1203 - _t151;
  const double _t1430 = -_t1429;
  const double _t1431 = _t1367 + _t208;
  const double _t1433 = (0.15e2 / 0.8e1)*_t1194;
  const double _t1434 = (0.3e1 / 0.2e1)*_t657;
  const double _t1435 = (0.3e1 / 0.2e1)*_t659;
  const double _t1449 = (0.7e1 / 0.72e2)*_t1307*_t674;
  const double _t1450 = _t13*_t300;
  const double _t1451 = _t1311*_t1450;
  const double _t1452 = (0.7e1 / 0.72e2)*_t1314*_t1416;
  const double _t1453 = _t240*_t301;
  const double _t1462 = (0.3e1 / 0.2e1)*_t1413 + (0.3e1 / 0.2e1)*_t1414;
  const double _t1463 = 0.2e1*_t683;
  const double _t1464 = _t301*_t574;
  const double _t1466 = 0.2e1*_t240;
  const double _t1486 = -0.3e1*_t279 - 0.3e1*_t281;
  const double _t1508 = _t136*_t721;
  const double _t1510 = _t125*_t728;
  const double _t1511 = my_piecewise3(_t18, 0, -_t1183 + (0.20e2 / 0.27e2)*_t130*_t21*_t399);
  const double _t1512 = _t126*_t726;
  const double _t1513 = _t1181*_t280;
  const double _t1514 = my_piecewise3(_t26, 0, _t1177 + (0.4e1 / 0.27e2)*_t1512 + (0.40e2 / 0.27e2)*_t1513);
  const double _t1515 = _t283*_t730;
  const double _t1516 = _t1114*_t730;
  const double _t1517 = _t1416*_t300;
  const double _t1518 = (0.91e2 / 0.432e3)*_t1173 + _t1189*_t1517 - _t122*_t1510 - _t122*_t1515 + (0.91e2 / 0.216e3)*_t1415 + _t1417 + _t1516*_t644 + _t284*(-0.1e1 / 0.2e1*_t1511 - 0.1e1 / 0.2e1*_t1514) + _t411*_t752;
  const double _t1521 = _t1203 + _t151;
  const double _t1522 = _t212*_t291*_t439;
  const double _t1523 = _t217*_t293*_t444;
  const double _t1535 = _t1307*_t752;
  const double _t1536 = _t1313*_t1416*_t1450;
  const double _t1539 = -0.5e1 / 0.2e1*_t725 - 0.5e1 / 0.2e1*_t727;
  const double _t1550 = (0.3e1 / 0.2e1)*_t1511 + (0.3e1 / 0.2e1)*_t1514;
  const double _t1562 = _t282*_t299;
  const double _t1571 = (_t285 * _t285 * _t285);
  const double _t1572 = _t1114*_t1510 + _t1114*_t1515 + _t1164 - _t1165*_t638;
  const double _t1573 = my_piecewise3(_t18, 0, _t1184);
  const double _t1574 = my_piecewise3(_t26, 0, _t1177 + _t1179/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t1512 + (0.20e2 / 0.9e1)*_t1513);
  const double _t1575 = _t1172 - _t1174*_t1510 - _t1174*_t1515 + _t1188*_t1517*_t729 + (0.91e2 / 0.144e3)*_t1415 + _t1516*_t728 + _t284*(-0.1e1 / 0.2e1*_t1573 - 0.1e1 / 0.2e1*_t1574) + _t410*_t729*_t752;
  const double _t1576 = 0.3e1*_t731;
  const double _t1577 = _t1202 + _t1203;
  const double _t1578 = -_t1577;
  const double _t1587 = _t300*_t548;
  const double _t1588 = _t301*_t305;
  const double _t1590 = (0.3e1 / 0.2e1)*_t1573 + (0.3e1 / 0.2e1)*_t1574;
  const double _t1599 = _t388*_t793;
  const double _t1600 = _t326*_t393;
  const double _t1601 = (0.91e2 / 0.864e3)*_t1600;
  const double _t1602 = _t134*_t788;
  const double _t1603 = -_t122*_t1602;
  const double _t1604 = _t325*_t409;
  const double _t1605 = _t1604*_t230;
  const double _t1606 = (0.1e1 / 0.24e2)*_t787;
  const double _t1607 = _t1601 + _t1603 + _t1605*_t1606 + _t408*_t936;
  const double _t1608 = _t412*_t793;
  const double _t1609 = 0.2e1*_t790;
  const double _t1611 = _t136*_t933;
  const double _t1617 = _t148*_t502;
  const double _t1618 = _t148*_t426;
  const double _t1629 = 0.12e2*_t431;
  const double _t1635 = _t325*_t83;
  const double _t1636 = (0.2e1 / 0.3e1)*_t1635;
  const double _t1678 = _t502*_t61;
  const double _t1679 = 0.6e1*_t431;
  const double _t1680 = 0.20e2*_t435;
  const double _t1721 = -_t542;
  const double _t1739 = _t388*_t933;
  const double _t1740 = -0.7e1 / 0.36e2*_t785;
  const double _t1741 = _t1167*_t788 + _t1740;
  const double _t1742 = (0.91e2 / 0.432e3)*_t1600;
  const double _t1743 = _t135*_t1605 - _t1602*_t397 + _t1742 + _t408*_t969;
  const double _t1744 = _t412*_t933;
  const double _t1745 = 0.2e1*_t929;
  const double _t1746 = _t1115*_t136;
  const double _t1756 = (0.4e1 / 0.3e1)*_t458;
  const double _t1801 = _t636*_t793;
  const double _t1802 = (0.7e1 / 0.144e3)*_t121;
  const double _t1803 = _t283*_t788;
  const double _t1804 = _t1604*_t300;
  const double _t1805 = _t1601 - _t1602*_t1802 + _t1606*_t1804 - _t1802*_t1803 + _t644*_t936;
  const double _t1806 = _t645*_t793;
  const double _t1808 = _t285*_t793;
  const double _t1810 = _t136*_t793;
  const double _t1838 = _t636*_t933;
  const double _t1839 = -_t122*_t1803;
  const double _t1840 = _t135*_t1804 + _t1603 + _t1742 + _t1839 + _t644*_t969;
  const double _t1841 = _t645*_t933;
  const double _t1842 = _t285*_t933;
  const double _t1849 = -_t750;
  const double _t1853 = _t721*_t793;
  const double _t1854 = _t11*_t283;
  const double _t1855 = _t1601 + (0.1e1 / 0.24e2)*_t1804*_t1854 + _t1839 + _t728*_t936;
  const double _t1856 = _t731*_t793;
  const double _t1858 = 0.2e1*_t937;
  const double _t1861 = _t288*_t502;
  const double _t1862 = _t288*_t426;
  const double _t1881 = _t721*_t933;
  const double _t1882 = _t1114*_t1803 + _t1740;
  const double _t1883 = _t1742 - _t1803*_t397 + _t1804*_t729 + _t728*_t969;
  const double _t1884 = _t731*_t933;
  const double _t1885 = 0.2e1*_t970;
  const double _t1886 = _t1115*_t285;
  const double _t1908 = (0.1e1 / 0.192e3)*_t1101;
  const double _t1927 = _t51*_t980;
  const double _t1978 = 0.4e1*_t146;
  const double _t2009 = -0.7e1 / 0.288e3*_t121*_t29*_t30*_t31*_t978;
  const double _t2010 = _t787*_t978;
  const double _t2011 = _t32*_t82;
  const double _t2012 = -_t2009 - _t2010*_t2011;
  const double _t2014 = _t1049*_t1051;
  const double _t2016 = _t1054*_t136;
  const double _t2019 = _t790*_t933;
  const double _t2021 = _t1056*_t30*_t325*_t80;
  const double _t2080 = -0.7e1 / 0.144e3*_t121*_t29*_t30*_t31*_t978;
  const double _t2081 = (0.1e1 / 0.24e2)*_t124;
  const double _t2082 = -_t2010*_t2081 - _t2080;
  const double _t2084 = _t1049*_t324;
  const double _t2087 = _t793*_t929;
  const double _t2089 = _t1108*_t136;
  const double _t2094 = -0.7e1 / 0.72e2*_t121*_t29*_t30*_t31*_t978;
  const double _t2095 = _t124*_t978;
  const double _t2096 = -_t135*_t2095 - _t2094;
  const double _t2097 = _t1113*_t136;
  const double _t2098 = _t1115*_t929;
  const double _t2099 = _t1049*_t12;
  const double _t2168 = _t1854*_t978;
  const double _t2169 = -_t2009 - _t2011*_t2168;
  const double _t2171 = _t1054*_t285;
  const double _t2172 = _t933*_t937;
  const double _t2184 = -_t2080 - _t2081*_t2168;
  const double _t2187 = _t793*_t970;
  const double _t2188 = _t1108*_t285;
  const double _t2191 = -_t2094 - _t2095*_t729;
  const double _t2192 = _t1113*_t285;
  const double _t2193 = _t1115*_t970;
  const double _t2198 = sqrt(0.3e1)*sqrt(M_PI)*_t96*_t978/pow(_t1, 0.7e1 / 0.2e1);
  const double _t2199 = (0.1e1 / 0.1536e4)*_t2198;
  const double _t2200 = (0.1e1 / (_t88));
  const double _t2201 = _t2200*_t380;
  const double _t2202 = (0.1e1 / 0.128e3)*_t2201;
  const double _t2203 = (0.1e1 / 0.32e2)*_t11;
  const double _t2204 = pow(_t13, -0.5e1 / 0.2e1);
  const double _t2205 = _t2204*_t33;
  const double _t2208 = (0.1e1 / 0.16e2)*_t11;
  const double _t2212 = (0.1e1 / 0.8e1)*_t11;
  const double _t2223 = (0.1e1 / (_t89 * _t89 * _t89 * _t89));
  const double _t2225 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t2238 = _t2200*_t399;
  const double _t2241 = _t51*_t978;
  const double _t2364 = (0.1e1 / 0.64e2)*_t2201;
  const double _t2365 = (0.1e1 / 0.768e3)*_t2198;
  const double _t2401 = (0.1e1 / 0.32e2)*_t2201;
  const double _t2403 = (0.1e1 / 0.384e3)*_t2198;
  const double _t2411 = (0.1e1 / 0.192e3)*_t2198;
  const double _t2412 = (0.1e1 / 0.16e2)*_t2201;
  const double _t2413 = (0.1e1 / 0.4e1)*_t11;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  double _hc2[4];
  q2d_one_minus_fac(p, _t35, _hc2);
  double _hc3[10];
  q2d_rs2D(p, _t7, _t37, _hc3);
  double _hc4[4];
  amgb_ex6_residual_taylor(p, _t10, _hc4);
  double _hc5[4];
  q2d_fac(p, _t35, _hc5);
  double _hc6[10];
  q2d_rs2D(p, 0, _t37, _hc6);
  const double _t38 = ((_hc3[0]) * (_hc3[0]));
  const double _t39 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t40 = 0.086313600000000004*_hc3[0] + 0.057238400000000002*_t38 + 0.0033629749999999998*_t39;
  const double _t41 = pow(_hc3[0], 1.5);
  const double _t42 = 1.0022*_hc3[0] + 0.33996999999999999*_t38 + 0.017469999999999999*_t39 - 0.02069*_t41;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = xc_log1p(_t43);
  const double _t45 = 1.424301*_hc3[0] + 1.1630990000000001*_t39;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = xc_log1p(_t46);
  const double _t48 = 0.037093000000000001*_hc3[0] - 0.016361799999999999*_t38 + 0.027238382861200002*_t39;
  const double _t49 = -_t48;
  const double _t50 = _t47*_t49 + 0.0234188;
  const double _t54 = 0.033939999999999998*_hc3[0] + 0.0076676499999999998*_t38 + 9.1506446900000012e-5*_t39;
  const double _t55 = -_t54;
  const double _t56 = 0.4133*_hc3[0] + 0.066846699999999995*_t38 + 0.00077990000000000004*_t39;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = xc_log1p(_t57);
  const double _t59 = _t55*_t58 + 0.117331;
  const double _t64 = _t63/_hc3[0];
  const double _t65 = (0.4e1 / 0.3e1)*_t64;
  const double _t76 = my_piecewise3(_t67, _hc4[0], -0.3e1 / 0.128e3*_t53 - 0.3e1 / 0.8e1*_t62 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t68, _t72) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, _t68, _t75));
  const double _t77 = xc_expm1(-1.3386*_hc3[0]);
  const double _t78 = _t76*_t77;
  const double _t79 = _t40*_t44 + _t50*_t53 + _t59*_t62 - _t65*_t78 - 0.1925;
  const double _t92 = _hc1[0]*_t90*_t91;
  const double _t93 = _t88*_t92;
  const double _t100 = xc_expm1(-_hc0[0]*_t99);
  const double _t101 = (0.1e1 / (_t100));
  const double _t105 = _t101*_t104;
  const double _t106 = _t105*_t94;
  const double _t107 = (0.1e1 / 0.768e3)*_t106;
  const double _t108 = _t107*_t93;
  const double _t109 = _t108 + _t13*_t87;
  const double _t110 = _hc1[0]*_t98;
  const double _t111 = _t101*_t109;
  const double _t112 = _t110*_t111 + 0.1e1;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = _t110*_t113;
  const double _t115 = _t109*_t114;
  const double _t116 = xc_log1p(_t115);
  const double _t119 = _hc0[0] + _t116*_t118;
  const double _t120 = _hc2[0]*_t119 + _hc5[0]*_t79;
  const double _t137 = _hc5[1]*_t79;
  const double _t138 = _t136*_t137;
  const double _t139 = _hc2[1]*_t119;
  const double _t140 = _t136*_t139;
  const double _t143 = 0.4e1*_t50;
  const double _t144 = _t142*_t143;
  const double _t147 = _t143*_t146;
  const double _t152 = _t151*_t59;
  const double _t153 = _t152*_t61;
  const double _t155 = _hc3[1]*_t83;
  const double _t156 = _t14*_t155;
  const double _t157 = _hc6[4]*_t154 + 0.4e1*_t156;
  const double _t158 = -_t157;
  const double _t159 = _t158*_t38;
  const double _t161 = _hc6[4]*_t160;
  const double _t162 = (0.8e1 / 0.3e1)*_t156 + (0.1e1 / 0.3e1)*_t161;
  const double _t163 = -_t162;
  const double _t164 = _hc3[0]*_t163;
  const double _t165 = -0.1150848*_t156 - 0.0143856*_t161 + 0.057238400000000002*_t164;
  const double _t166 = 0.0033629749999999998*_t159 + _t165;
  const double _t167 = _t43 + 0.1e1;
  const double _t168 = (0.1e1 / (_t167));
  const double _t169 = (0.1e1 / (_t42 * _t42));
  const double _t170 = _t168*_t169;
  const double _t171 = -2.0*_t156 - 0.25*_t161;
  const double _t172 = sqrt(_hc3[0]);
  const double _t173 = 0.02069*_t172;
  const double _t174 = 1.3362666666666665*_t156 + 0.16703333333333331*_t161 - 0.33996999999999999*_t164;
  const double _t175 = -0.017469999999999999*_t159 + _t171*_t173 + _t174;
  const double _t176 = _t175*_t40;
  const double _t177 = _t46 + 0.1e1;
  const double _t178 = (0.1e1 / (_t177));
  const double _t179 = _t178/(_t45 * _t45);
  const double _t180 = 1.899068*_t156 + 0.2373835*_t161;
  const double _t181 = -1.1630990000000001*_t159 + _t180;
  const double _t182 = _t181*_t49;
  const double _t183 = 0.049457333333333332*_t156 + 0.0061821666666666665*_t161 + 0.016361799999999999*_t164;
  const double _t184 = -0.027238382861200002*_t159 + _t183;
  const double _t185 = _t179*_t182 + _t184*_t47;
  const double _t187 = _hc6[4]*_t186 + (0.4e1 / 0.3e1)*_t156;
  const double _t188 = _t63/_t38;
  const double _t189 = _t187*_t188;
  const double _t190 = (0.4e1 / 0.3e1)*_t78;
  const double _t191 = _t189*_t190;
  const double _t192 = _t77 + 0.1e1;
  const double _t193 = 1.7847999999999999*_t156 + 0.22309999999999999*_t161;
  const double _t194 = _t192*_t193;
  const double _t195 = _t65*_t76;
  const double _t196 = _t194*_t195;
  const double _t197 = 0.0056566666666666657*_t161;
  const double _t198 = 0.045253333333333326*_t156;
  const double _t199 = 0.0076676499999999998*_t164;
  const double _t200 = -9.1506446900000012e-5*_t159 + _t197 + _t198 - _t199;
  const double _t201 = _t57 + 0.1e1;
  const double _t202 = (0.1e1 / (_t201));
  const double _t203 = _t202/(_t56 * _t56);
  const double _t204 = 0.066846699999999995*_t164;
  const double _t205 = 0.55106666666666659*_hc3[1]*_t14*_t83 + 0.068883333333333324*_hc6[4]*_t2*_t36*_t4 - 0.00077990000000000004*_t159 - _t204;
  const double _t206 = _t205*_t55;
  const double _t207 = _t200*_t58 + _t203*_t206;
  const double _t225 = my_piecewise3(_t67, _hc4[1]*_t211, -0.3e1 / 0.8e1*_t149 - _t222 + _t224 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t214*_t216) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t219*_t221));
  const double _t226 = _t65*_t77;
  const double _t227 = _t144 - _t147 + _t149*_t59 - _t153 + _t166*_t44 + _t170*_t176 + _t185*_t53 - _t191 - _t196 + _t207*_t62 - _t225*_t226;
  const double _t228 = _hc5[0]*_t227;
  const double _t234 = _t233*_t93;
  const double _t235 = (0.1e1 / (_t100 * _t100));
  const double _t236 = _t100 + 0.1e1;
  const double _t237 = -_hc0[4]*_t186;
  const double _t238 = _hc0[1]*_t211 + _t237;
  const double _t242 = _hc0[0]*_t241;
  const double _t243 = _t240*_t242;
  const double _t244 = -_t238*_t99 - _t243;
  const double _t245 = _t236*_t244;
  const double _t246 = _t235*_t245;
  const double _t247 = _t104*_t246;
  const double _t248 = _t234*_t247;
  const double _t254 = _t253*_t92;
  const double _t255 = _t105*_t254;
  const double _t256 = (0.7e1 / 0.1152e4)*_t255;
  const double _t257 = _t256*_t88;
  const double _t258 = _t13*_t252 + _t257;
  const double _t259 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t232*_t88*_t90*_t91*_t94 + (0.1e1 / 0.48e2)*_t13*_t230*_t3*_t83*_t84*_t96 - _t248 - _t258;
  const double _t260 = _t114*_t259;
  const double _t261 = (0.1e1 / (_t112 * _t112));
  const double _t262 = _t110*_t261;
  const double _t263 = _t109*_t110;
  const double _t264 = _t246*_t263;
  const double _t265 = _t101*_t110;
  const double _t266 = _t259*_t265;
  const double _t267 = _t264 - _t266;
  const double _t268 = _t109*_t267;
  const double _t269 = _t262*_t268;
  const double _t270 = _t260 + _t269;
  const double _t271 = _t115 + 0.1e1;
  const double _t272 = (0.1e1 / (_t271));
  const double _t273 = _t118*_t272;
  const double _t275 = _t116*_t274;
  const double _t276 = _t238 + _t239*_t275 + _t270*_t273;
  const double _t277 = _hc2[0]*_t276;
  const double _t278 = _t138 + _t140 + _t228 + _t277;
  const double _t286 = _t137*_t285;
  const double _t287 = _t139*_t285;
  const double _t296 = my_piecewise3(_t67, _hc4[1]*_t290, _t222 + _t224 - 0.3e1 / 0.8e1*_t295 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t291*_t292) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t293*_t294));
  const double _t297 = -_t144 - _t147 - _t153 + _t166*_t44 + _t168*_t169*_t175*_t40 + _t185*_t51*_t52 - _t191 - _t196 + _t207*_t60*_t61 - _t226*_t296 + _t288*_t59*_t60;
  const double _t298 = _hc5[0]*_t297;
  const double _t302 = _hc0[1]*_t290 + _t237;
  const double _t303 = _t302*_t99;
  const double _t306 = _t242*_t305;
  const double _t307 = -_t303 - _t306;
  const double _t308 = _t235*_t236;
  const double _t309 = _t104*_t308;
  const double _t310 = _t307*_t309;
  const double _t311 = _t234*_t310;
  const double _t312 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t301*_t88*_t90*_t91*_t94 + (0.1e1 / 0.48e2)*_t13*_t3*_t300*_t83*_t84*_t96 - _t258 - _t311;
  const double _t313 = _t114*_t312;
  const double _t314 = _t263*_t307;
  const double _t315 = _t308*_t314;
  const double _t316 = _t265*_t312;
  const double _t317 = _t315 - _t316;
  const double _t318 = _t109*_t262;
  const double _t319 = _t317*_t318;
  const double _t320 = _t313 + _t319;
  const double _t321 = _t273*_t320 + _t275*_t304 + _t302;
  const double _t322 = _hc2[0]*_t321;
  const double _t323 = _t286 + _t287 + _t298 + _t322;
  const double _t327 = _t137*_t326;
  const double _t328 = _t139*_t326;
  const double _t329 = _hc3[1]*_t36;
  const double _t330 = _t325*_t329;
  const double _t331 = _hc3[0]*_t330;
  const double _t332 = _t330*_t38;
  const double _t333 = 0.043156800000000002*_t330 + 0.057238400000000002*_t331 + 0.0050444624999999993*_t332;
  const double _t334 = 0.0155175*_hc3[1]*_t172*_t325*_t36 - 0.50109999999999999*_t330 - 0.33996999999999999*_t331 - 0.026204999999999999*_t332;
  const double _t335 = _t170*_t40;
  const double _t336 = -0.016361799999999999*_hc3[0]*_hc3[1]*_t325*_t36 + 0.0185465*_t330 + 0.040857574291800001*_t332;
  const double _t337 = -_t336;
  const double _t338 = -0.71215050000000002*_t330 - 1.7446485000000003*_t332;
  const double _t339 = _t179*_t49;
  const double _t340 = _t337*_t47 + _t338*_t339;
  const double _t341 = 0.016969999999999999*_t330 + 0.0076676499999999998*_t331 + 0.00013725967035000002*_t332;
  const double _t342 = -_t341;
  const double _t343 = -0.20665*_t330 - 0.066846699999999995*_t331 - 0.0011698500000000001*_t332;
  const double _t344 = _t203*_t55;
  const double _t345 = _t342*_t58 + _t343*_t344;
  const double _t346 = _t188*_t78;
  const double _t347 = (0.2e1 / 0.3e1)*_t330;
  const double _t348 = _t192*_t64;
  const double _t349 = _t330*_t348;
  const double _t350 = 0.89239999999999997*_t76;
  const double _t351 = _t349*_t350;
  const double _t352 = _t333*_t44 + _t334*_t335 + _t340*_t53 + _t345*_t62 + _t346*_t347 + _t351;
  const double _t354 = _t107*_t92;
  const double _t355 = _t353*_t354 + _t87;
  const double _t356 = _t261*_t355;
  const double _t357 = ((_hc1[0]) * (_hc1[0]))/(_t89 * _t89);
  const double _t358 = (M_PI * M_PI * M_PI * M_PI)*_t357;
  const double _t359 = _t111*_t358;
  const double _t360 = _t356*_t359;
  const double _t361 = -_hc1[0]*_t113*_t355*_t90*_t97 + _t360;
  const double _t362 = -_t361;
  const double _t363 = _hc2[0]*_t273;
  const double _t364 = _hc5[0]*_t352 + _t324*_t327 + _t324*_t328 + _t362*_t363;
  const double _t365 = _t1*_t364;
  const double _t366 = 0.086313600000000004*_t330 + 0.1144768*_t331 + 0.010088924999999999*_t332;
  const double _t367 = 0.031035*_hc3[1]*_t172*_t325*_t36 - 1.0022*_t330 - 0.67993999999999999*_t331 - 0.052409999999999998*_t332;
  const double _t368 = -0.032723599999999999*_hc3[0]*_hc3[1]*_t325*_t36 + 0.037093000000000001*_t330 + 0.081715148583600003*_t332;
  const double _t369 = -_t368;
  const double _t370 = -1.424301*_t330 - 3.4892970000000005*_t332;
  const double _t371 = _t339*_t370 + _t369*_t47;
  const double _t372 = 0.033939999999999998*_t330 + 0.0153353*_t331 + 0.00027451934070000004*_t332;
  const double _t373 = -_t372;
  const double _t374 = -0.4133*_t330 - 0.13369339999999999*_t331 - 0.0023397000000000001*_t332;
  const double _t375 = _t344*_t374 + _t373*_t58;
  const double _t376 = _t188*_t190;
  const double _t377 = 1.7847999999999999*_t349;
  const double _t378 = _t377*_t76;
  const double _t379 = _t330*_t376 + _t335*_t367 + _t366*_t44 + _t371*_t53 + _t375*_t62 + _t378;
  const double _t382 = _t354*_t381 + (0.1e1 / 0.24e2)*_t380;
  const double _t383 = _t261*_t382;
  const double _t384 = _t359*_t383;
  const double _t385 = -_hc1[0]*_t113*_t382*_t90*_t97 + _t384;
  const double _t386 = -_t385;
  const double _t387 = _hc5[0]*_t379 + _t12*_t327 + _t12*_t328 + _t363*_t386;
  const double _t389 = _hc5[2]*_t79;
  const double _t390 = _t388*_t389;
  const double _t391 = _hc2[2]*_t119;
  const double _t392 = _t388*_t391;
  const double _t413 = _t137*_t412;
  const double _t414 = _t139*_t412;
  const double _t415 = _hc5[1]*_t136;
  const double _t416 = _t227*_t415;
  const double _t417 = _hc2[1]*_t136;
  const double _t418 = _t276*_t417;
  const double _t419 = 0.8e1*_t185;
  const double _t420 = _t142*_t419;
  const double _t421 = _t150*_t59;
  const double _t422 = 0.4e1*_t421;
  const double _t425 = _t424*_t50;
  const double _t447 = my_piecewise3(_t67, _hc4[1]*_t428 + _hc4[2]*_t429, _t148*_t438 - _t430 - _t432 + _t433 + _t437 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t292*_t442 + _t440*_t441) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t294*_t443 + _t445*_t446));
  const double _t448 = (0.8e1 / 0.3e1)*_t225;
  const double _t449 = _t194*_t64;
  const double _t450 = _t189*_t77;
  const double _t451 = _t426*_t59;
  const double _t452 = 0.12e2*_t50;
  const double _t453 = _t431*_t452;
  const double _t455 = _hc6[4]*_t454;
  const double _t457 = _hc3[1]*_t456;
  const double _t459 = _hc6[5]*_t5;
  const double _t460 = _t14*_t459;
  const double _t461 = _t458*_t460;
  const double _t463 = (0.4e1 / 0.3e1)*_hc3[2];
  const double _t464 = -_hc6[5]*_t186 - _t462*_t463;
  const double _t465 = _t462*_t464;
  const double _t466 = -_t187;
  const double _t467 = _t163*_t466;
  const double _t468 = _t158*_t164;
  const double _t469 = (0.4e1 / 0.9e1)*_t455 + (0.56e2 / 0.9e1)*_t457 + (0.4e1 / 0.9e1)*_t461 - 0.8e1 / 0.3e1*_t465;
  const double _t470 = _hc3[0]*_t469;
  const double _t472 = (0.2e1 / 0.3e1)*_t455 + (0.28e2 / 0.3e1)*_t457 + _t460*_t471 - 0.4e1*_t465;
  const double _t473 = _t38*_t472;
  const double _t474 = 0.019180799999999998*_t455 + 0.26853120000000003*_t457 + 0.019180799999999998*_t461 - 0.1150848*_t465 + 0.057238400000000002*_t467 + 0.0033629749999999998*_t468 + 0.057238400000000002*_t470 + 0.0033629749999999998*_t473;
  const double _t475 = (0.1e1 / (_t177 * _t177));
  const double _t476 = (0.1e1 / (_t45 * _t45 * _t45 * _t45));
  const double _t477 = _t475*_t476;
  const double _t478 = (_t181 * _t181);
  const double _t479 = _t478*_t49;
  const double _t480 = 3.798136*_t156 - 2.3261980000000002*_t159 + 0.47476699999999999*_t161;
  const double _t481 = _t178/(_t45 * _t45 * _t45);
  const double _t482 = _t182*_t481;
  const double _t483 = _t179*_t184;
  const double _t484 = 0.2e1*_t483;
  const double _t485 = 1.899068*_t14*_t464*_t83 - 0.31651133333333331*_t455 - 4.4311586666666667*_t457 - 0.31651133333333331*_t461 - 1.1630990000000001*_t468 - 1.1630990000000001*_t473;
  const double _t486 = 0.016361799999999999*_hc3[0]*_t469 + 0.049457333333333332*_t14*_t464*_t83 + 0.016361799999999999*_t163*_t466 - 0.0082428888888888881*_t455 - 0.11540044444444444*_t457 - 0.0082428888888888881*_t461 - 0.027238382861200002*_t468 - 0.027238382861200002*_t473;
  const double _t487 = _t181*_t484 + _t339*_t485 + _t47*_t486 - _t477*_t479 + _t480*_t482;
  const double _t488 = (_t205 * _t205);
  const double _t489 = (0.1e1 / (_t201 * _t201));
  const double _t490 = (0.1e1 / (_t56 * _t56 * _t56 * _t56));
  const double _t491 = _t489*_t490;
  const double _t492 = _t491*_t54;
  const double _t493 = _t200*_t203;
  const double _t494 = 0.2e1*_t493;
  const double _t495 = 0.13369339999999999*_t164;
  const double _t496 = 1.1021333333333332*_hc3[1]*_t14*_t83 + 0.13776666666666665*_hc6[4]*_t2*_t36*_t4 - 0.0015598000000000001*_t159 - _t495;
  const double _t497 = _t202/(_t56 * _t56 * _t56);
  const double _t498 = _t206*_t497;
  const double _t499 = 0.045253333333333326*_t14*_t464*_t83 - 0.007542222222222221*_t455 - 0.10559111111111109*_t457 - 0.007542222222222221*_t461 - 0.0076676499999999998*_t467 - 9.1506446900000012e-5*_t468 - 0.0076676499999999998*_t470 - 9.1506446900000012e-5*_t473;
  const double _t500 = 0.55106666666666659*_t14*_t464*_t83 - 0.091844444444444423*_t455 - 1.2858222222222222*_t457 - 0.091844444444444423*_t461 - 0.066846699999999995*_t467 - 0.00077990000000000004*_t468 - 0.066846699999999995*_t470 - 0.00077990000000000004*_t473;
  const double _t501 = _t205*_t494 + _t344*_t500 + _t488*_t492 + _t496*_t498 + _t499*_t58;
  const double _t503 = _t207*_t502;
  const double _t504 = (0.1e1 / (_t167 * _t167));
  const double _t505 = (0.1e1 / (_t42 * _t42 * _t42 * _t42));
  const double _t506 = _t504*_t505;
  const double _t507 = (_t175 * _t175);
  const double _t508 = _t40*_t507;
  const double _t509 = (0.1e1 / (_t172));
  const double _t510 = 0.66666666666666663*_t156 + 0.083333333333333329*_t161;
  const double _t511 = -_t510;
  const double _t512 = 0.33333333333333331*_t455 + 4.666666666666667*_t457 + 0.33333333333333331*_t461 - 2.0*_t465;
  const double _t513 = 1.3362666666666665*_t14*_t464*_t83 + 0.02069*_t171*_t509*_t511 + 0.02069*_t172*_t512 - 0.22271111111111108*_t455 - 3.1179555555555551*_t457 - 0.22271111111111108*_t461 - 0.33996999999999999*_t467 - 0.017469999999999999*_t468 - 0.33996999999999999*_t470 - 0.017469999999999999*_t473;
  const double _t514 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t515 = 0.04138*_t172;
  const double _t516 = 2.672533333333333*_t156 - 0.034939999999999999*_t159 + 0.33406666666666662*_t161 - 0.67993999999999999*_t164 + _t171*_t515;
  const double _t517 = (_t193 * _t193);
  const double _t518 = _t192*_t195;
  const double _t519 = 1.7847999999999999*_t14*_t464*_t83 - 0.29746666666666666*_t455 - 4.1645333333333339*_t457 - 0.29746666666666666*_t461;
  const double _t521 = _hc6[4]*_t520 - 0.4e1 / 0.3e1*_t14*_t464*_t83 + (0.28e2 / 0.9e1)*_t457 + (0.2e1 / 0.9e1)*_t461;
  const double _t522 = -_t521;
  const double _t523 = _t63/_t39;
  const double _t524 = _t162*_t523;
  const double _t525 = _t187*_t524;
  const double _t526 = _t189*_t194;
  const double _t527 = (0.8e1 / 0.3e1)*_t76;
  const double _t528 = _t146*_t419 - 0.2e1*_t166*_t168*_t169*_t175 - _t168*_t169*_t40*_t513 - _t168*_t175*_t40*_t514*_t516 + _t190*_t525 + _t376*_t522 - 0.20e2*_t434*_t50*_t52 - _t44*_t474 - _t487*_t51*_t52 - _t501*_t60*_t61 + _t503*_t61 + _t506*_t508 - 0.6e1*_t51*_t59*_t61 + _t517*_t518 + _t518*_t519 + _t526*_t527;
  const double _t529 = -_t451 - _t453 + _t528;
  const double _t530 = 0.2e1*_t148*_t207*_t60 - _t148*_t422 - _t226*_t447 + _t420 - _t425 - _t448*_t449 - _t448*_t450 - _t529;
  const double _t531 = _hc5[0]*_t530;
  const double _t532 = _t262*_t267;
  const double _t533 = 0.2e1*_t532;
  const double _t534 = (0.1e1 / (_t112 * _t112 * _t112));
  const double _t535 = 0.2e1*_t264;
  const double _t536 = -0.2e1*_t266 + _t535;
  const double _t537 = _t534*_t536;
  const double _t538 = _t110*_t268;
  const double _t552 = (0.7e1 / 0.576e3)*_t254;
  const double _t553 = _t101*_t103;
  const double _t554 = _t231*_t553;
  const double _t555 = _t232*_t554;
  const double _t556 = _t555*_t88;
  const double _t558 = _t234*_t554;
  const double _t559 = (_t244 * _t244);
  const double _t560 = _t234*_t309;
  const double _t561 = _t559*_t560;
  const double _t564 = _t242*_t563;
  const double _t565 = _t238*_t241;
  const double _t566 = _t240*_t565;
  const double _t567 = _hc0[4]*_t520;
  const double _t568 = -_hc0[7]*_t186;
  const double _t569 = _hc0[5]*_t211 + _t568;
  const double _t570 = -_hc0[5]*_t186;
  const double _t571 = _hc0[2]*_t211 + _t570;
  const double _t572 = _hc0[1]*_t428 - _t186*_t569 + _t211*_t571 + _t567;
  const double _t573 = _t572*_t99;
  const double _t575 = _hc0[0]*_t574;
  const double _t577 = _t575*_t576;
  const double _t578 = -_t564 - 0.2e1*_t566 - _t573 - _t577;
  const double _t579 = (_t236 * _t236);
  const double _t580 = (0.1e1 / (_t100 * _t100 * _t100));
  const double _t581 = _t579*_t580;
  const double _t582 = _t559*_t581;
  const double _t585 = _t584*_t93;
  const double _t586 = _t582*_t585;
  const double _t587 = _t234*_t553;
  const double _t592 = _t247*_t88;
  const double _t593 = _t552*_t592;
  const double _t595 = _t246*_t594;
  const double _t596 = _t583*_t93;
  const double _t597 = _t232*_t596;
  const double _t598 = _t595*_t597;
  const double _t602 = _t105*_t93;
  const double _t605 = _t13*_t601 + _t602*_t604;
  const double _t606 = -_t13*_t542 + _t13*_t547 + _t548*_t551 - _t552*_t556 + _t557*_t558 - _t560*_t578 - _t561 + _t586 + _t587*_t591 + _t593 - _t598 + _t605;
  const double _t607 = _t108 + _t380*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb);
  const double _t608 = _t110*_t308;
  const double _t609 = _t607*_t608;
  const double _t610 = _t559*_t609;
  const double _t611 = 0.2e1*_t581;
  const double _t612 = _t110*_t607;
  const double _t613 = _t559*_t612;
  const double _t614 = _t611*_t613;
  const double _t615 = _t263*_t308;
  const double _t616 = _t578*_t615;
  const double _t617 = _t110*_t246;
  const double _t618 = _t259*_t617;
  const double _t619 = 0.2e1*_t618;
  const double _t620 = _t265*_t606;
  const double _t621 = _t610 - _t614 + _t616 + _t619 - _t620;
  const double _t622 = _t114*_t606 + _t259*_t533 + _t318*_t621 + _t537*_t538;
  const double _t623 = -_t270;
  const double _t624 = (0.1e1 / (_t271 * _t271));
  const double _t625 = _t118*_t624;
  const double _t626 = _t270*_t625;
  const double _t627 = _t116*_t117;
  const double _t628 = _t28*_t627;
  const double _t629 = _t239*_t628;
  const double _t630 = _t272*_t274;
  const double _t631 = _t239*_t630;
  const double _t632 = 0.2e1*_t270;
  const double _t633 = _t229*_t629 + _t273*_t622 + _t275*_t562 + _t572 + _t623*_t626 + _t631*_t632;
  const double _t634 = _hc2[0]*_t633;
  const double _t635 = _t390 + _t392 + _t413 + _t414 + 0.2e1*_t416 + 0.2e1*_t418 + _t531 + _t634;
  const double _t637 = _t389*_t636;
  const double _t646 = _t137*_t645;
  const double _t647 = _t391*_t636;
  const double _t648 = _t139*_t645;
  const double _t649 = _hc5[1]*_t285;
  const double _t650 = _t227*_t649;
  const double _t651 = _t297*_t415;
  const double _t652 = _hc2[1]*_t285;
  const double _t653 = _t276*_t652;
  const double _t654 = _hc2[1]*_t321;
  const double _t655 = _t136*_t654;
  const double _t656 = _hc4[2]*_t211;
  const double _t661 = my_piecewise3(_t67, _hc4[1]*_t427 + _t290*_t656, _t148*_t223 + _t223*_t288 + _t430 - 0.63e2 / 0.32e2*_t431 + _t437 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t291*_t658 + _t292*_t657) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t293*_t660 + _t294*_t659));
  const double _t662 = _t194*_t65;
  const double _t663 = (0.4e1 / 0.3e1)*_t450;
  const double _t664 = -_t148*_t152 + _t148*_t207*_t60 - _t152*_t288 + _t207*_t288*_t60 - _t225*_t662 - _t225*_t663 - _t226*_t661 - _t296*_t662 - _t296*_t663 - _t451 - _t453 - _t528;
  const double _t665 = _hc5[0]*_t664;
  const double _t666 = _t262*_t317;
  const double _t667 = 0.2e1*_t315;
  const double _t668 = -0.2e1*_t316 + _t667;
  const double _t669 = _t534*_t668;
  const double _t678 = (0.7e1 / 0.1152e4)*_t254;
  const double _t679 = _t301*_t554;
  const double _t680 = _t679*_t88;
  const double _t684 = _t242*_t683;
  const double _t686 = _t238*_t685;
  const double _t687 = _t241*_t302;
  const double _t688 = _t240*_t687;
  const double _t689 = _hc0[2]*_t290 + _t570;
  const double _t690 = _hc0[5]*_t290 + _t568;
  const double _t691 = -_t186*_t690 + _t567;
  const double _t692 = _hc0[1]*_t427 + _t211*_t689 + _t691;
  const double _t693 = _t692*_t99;
  const double _t694 = _t301*_t575;
  const double _t695 = _t240*_t694;
  const double _t696 = -_t684 - _t686 - _t688 - _t693 - _t695;
  const double _t699 = _t587*_t698;
  const double _t700 = _t310*_t88;
  const double _t701 = _t234*_t301;
  const double _t703 = _t307*_t308;
  const double _t704 = _t234*_t703;
  const double _t705 = _t581*_t585;
  const double _t706 = _t244*_t705;
  const double _t707 = -_t13*_t671 - _t13*_t672 + _t13*_t676 + _t232*_t699 - _t248*_t307 + _t307*_t706 + _t548*_t677 - _t556*_t678 + _t558*_t681 - _t560*_t696 + _t592*_t678 - _t595*_t701 + _t605 - _t678*_t680 + _t678*_t700 - _t702*_t704;
  const double _t708 = _t244*_t611;
  const double _t709 = _t314*_t708;
  const double _t710 = _t615*_t696;
  const double _t711 = _t307*_t608;
  const double _t712 = _t259*_t711;
  const double _t713 = _t312*_t617;
  const double _t714 = _t265*_t707;
  const double _t715 = _t264*_t307 - _t709 + _t710 + _t712 + _t713 - _t714;
  const double _t716 = _t114*_t707 + _t259*_t666 + _t312*_t532 + _t318*_t715 + _t538*_t669;
  const double _t717 = _t304*_t630;
  const double _t718 = -_t320;
  const double _t719 = _t270*_t717 + _t273*_t716 + _t275*_t682 + _t299*_t629 + _t320*_t631 + _t626*_t718 + _t692;
  const double _t720 = _hc2[0]*_t719;
  const double _t722 = _t389*_t721;
  const double _t723 = _t391*_t721;
  const double _t732 = _t137*_t731;
  const double _t733 = _t139*_t731;
  const double _t734 = 0.2e1*_t649;
  const double _t735 = 0.2e1*_t652;
  const double _t744 = my_piecewise3(_t67, _hc4[1]*_t736 + _hc4[2]*_t737, (0.3e1 / 0.2e1)*_t150*_t288 - _t430 - _t432 - _t433 - _t436 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, _t292*_t738 + _t739*_t740) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, _t294*_t743 + _t741*_t742));
  const double _t745 = (0.8e1 / 0.3e1)*_t296;
  const double _t746 = 0.2e1*_t207*_t288*_t60 - _t226*_t744 - _t288*_t422 - _t420 + _t425 - _t449*_t745 - _t450*_t745 - _t529;
  const double _t747 = _hc5[0]*_t746;
  const double _t748 = 0.2e1*_t666;
  const double _t749 = _t263*_t669;
  const double _t758 = (_t307 * _t307);
  const double _t761 = _t242*_t760;
  const double _t763 = _hc0[1]*_t736 + _t290*_t689 + _t691;
  const double _t764 = _t763*_t99;
  const double _t765 = _t305*_t694;
  const double _t766 = -_t302*_t762 - _t761 - _t764 - _t765;
  const double _t767 = _t705*_t758;
  const double _t769 = _t596*_t768;
  const double _t770 = -_t13*_t750 + _t13*_t754 + _t301*_t699 + _t548*_t756 - _t552*_t680 + _t552*_t700 + _t558*_t757 - _t560*_t758 - _t560*_t766 + _t605 - _t703*_t769 + _t767;
  const double _t771 = _t609*_t758;
  const double _t772 = _t611*_t612;
  const double _t773 = _t758*_t772;
  const double _t774 = _t615*_t766;
  const double _t775 = 0.2e1*_t312;
  const double _t776 = _t265*_t770;
  const double _t777 = _t711*_t775 + _t771 - _t773 + _t774 - _t776;
  const double _t778 = _t114*_t770 + _t312*_t748 + _t317*_t749 + _t318*_t777;
  const double _t779 = _t320*_t625;
  const double _t780 = _t299*_t628;
  const double _t781 = 0.2e1*_t717;
  const double _t782 = _t273*_t778 + _t275*_t759 + _t304*_t780 + _t320*_t781 + _t718*_t779 + _t763;
  const double _t783 = _hc2[0]*_t782;
  const double _t784 = _t297*_t734 + _t321*_t735 + _t722 + _t723 + _t732 + _t733 + _t747 + _t783;
  const double _t791 = _t137*_t790;
  const double _t792 = _t136*_t389;
  const double _t794 = _t139*_t790;
  const double _t795 = _t136*_t391;
  const double _t796 = _t352*_t415;
  const double _t797 = _hc5[1]*_t227;
  const double _t798 = _t273*_t417;
  const double _t799 = _hc2[1]*_t276;
  const double _t800 = 0.4e1*_t340;
  const double _t801 = _t142*_t800;
  const double _t802 = _t188*_t77;
  const double _t803 = _t347*_t802;
  const double _t804 = 0.89239999999999997*_t349;
  const double _t805 = _hc3[2]*_t458;
  const double _t806 = 0.0575424*_t805;
  const double _t807 = _t155*_t325;
  const double _t809 = _t459*_t808;
  const double _t810 = _t163*_t330;
  const double _t811 = 0.0033629749999999998*_t158;
  const double _t812 = (0.4e1 / 0.3e1)*_t805;
  const double _t813 = (0.4e1 / 0.3e1)*_t807 + (0.1e1 / 0.6e1)*_t809 + _t812;
  const double _t814 = -_t813;
  const double _t815 = _hc3[0]*_t814;
  const double _t816 = 0.2e1*_t805;
  const double _t817 = -0.2e1*_t807 - 0.1e1 / 0.4e1*_t809 - _t816;
  const double _t818 = _t38*_t817;
  const double _t819 = _t331*_t811 - _t806 - 0.0575424*_t807 - 0.0071928000000000001*_t809 + 0.028619200000000001*_t810 + 0.057238400000000002*_t815 + 0.0033629749999999998*_t818;
  const double _t820 = _t182*_t477;
  const double _t821 = _t179*_t181;
  const double _t822 = 1.1630990000000001*_t158;
  const double _t823 = -_t331*_t822 + 0.94953399999999999*_t805 + 0.94953399999999999*_t807 + 0.11869175*_t809 - 1.1630990000000001*_t818;
  const double _t824 = 0.027238382861200002*_t158;
  const double _t825 = -_t331*_t824 + 0.024728666666666666*_t805 + 0.024728666666666666*_t807 + 0.0030910833333333333*_t809 + 0.0081808999999999996*_t810 + 0.016361799999999999*_t815 - 0.027238382861200002*_t818;
  const double _t826 = _t337*_t821 + _t338*_t483 - _t338*_t820 + _t339*_t823 + _t370*_t482 + _t47*_t825;
  const double _t827 = _t203*_t205;
  const double _t828 = _t206*_t491;
  const double _t829 = 9.1506446900000012e-5*_t158;
  const double _t830 = 0.022626666666666663*_hc3[1]*_t325*_t83 + 0.022626666666666663*_hc3[2]*_t458 + 0.0028283333333333329*_hc6[5]*_t2*_t325*_t399*_t4 - _t331*_t829 - 0.0038338249999999999*_t810 - 0.0076676499999999998*_t815 - 9.1506446900000012e-5*_t818;
  const double _t831 = 0.00077990000000000004*_t158;
  const double _t832 = 0.2755333333333333*_hc3[1]*_t325*_t83 + 0.2755333333333333*_hc3[2]*_t458 + 0.034441666666666662*_hc6[5]*_t2*_t325*_t399*_t4 - _t331*_t831 - 0.033423349999999998*_t810 - 0.066846699999999995*_t815 - 0.00077990000000000004*_t818;
  const double _t833 = _t342*_t827 + _t343*_t493 - _t343*_t828 + _t344*_t832 + _t374*_t498 + _t58*_t830;
  const double _t835 = 0.017469999999999999*_t158;
  const double _t836 = _t330*_t509;
  const double _t837 = 0.0051725*_t171;
  const double _t838 = 1.0*_t805;
  const double _t839 = -1.0*_t807 - 0.125*_t809 - _t838;
  const double _t840 = _t173*_t839 - _t331*_t835 + 0.66813333333333325*_t805 + 0.66813333333333325*_t807 + 0.083516666666666656*_t809 - 0.169985*_t810 - 0.33996999999999999*_t815 - 0.017469999999999999*_t818 + _t836*_t837;
  const double _t841 = _t170*_t175;
  const double _t842 = _t166*_t170;
  const double _t843 = _t168*_t514;
  const double _t844 = _t176*_t843;
  const double _t845 = _t176*_t506;
  const double _t846 = 0.89239999999999997*_t805;
  const double _t847 = 0.89239999999999997*_t807 + 0.11155*_t809 + _t846;
  const double _t848 = (0.2e1 / 0.3e1)*_t805;
  const double _t849 = (0.2e1 / 0.3e1)*_t807 + (0.1e1 / 0.12e2)*_t809 + _t848;
  const double _t850 = _t188*_t194;
  const double _t851 = _t76*_t850;
  const double _t852 = _t190*_t523;
  const double _t853 = _t187*_t852;
  const double _t854 = _t330*_t350;
  const double _t855 = _t189*_t192;
  const double _t856 = -_t146*_t800 + _t330*_t853 + _t333*_t841 + _t334*_t842 - _t334*_t845 + _t335*_t840 - _t345*_t834 + _t347*_t851 + _t367*_t844 - _t376*_t849 + _t44*_t819 + _t449*_t854 - _t518*_t847 + _t53*_t826 + _t62*_t833 + _t854*_t855;
  const double _t857 = _t149*_t345 + _t225*_t803 + _t225*_t804 + _t801 + _t856;
  const double _t858 = _hc5[0]*_t857;
  const double _t859 = _t353*_t92;
  const double _t860 = _t233*_t247;
  const double _t861 = _t859*_t860;
  const double _t862 = _t252 + _t256*_t353;
  const double _t863 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t232*_t353*_t90*_t91*_t94 + (0.1e1 / 0.48e2)*_t230*_t3*_t83*_t84*_t96 - _t861 - _t862;
  const double _t864 = _t101*_t358;
  const double _t865 = _t259*_t864;
  const double _t866 = _t355*_t617;
  const double _t867 = _t265*_t863;
  const double _t868 = _t866 - _t867;
  const double _t869 = 0.2e1*_t359;
  const double _t870 = _t267*_t534;
  const double _t871 = _t355*_t870;
  const double _t872 = _t114*_t863 + _t318*_t868 + _t355*_t532 - _t356*_t865 - _t869*_t871;
  const double _t873 = _t273*_t872 + _t361*_t626 + _t362*_t631;
  const double _t874 = _hc2[0]*_t873;
  const double _t875 = _t362*_t798 + _t791 + _t792*_t793 + _t793*_t795 + _t793*_t797 + _t793*_t799 + _t794 + _t796 + _t858 + _t874;
  const double _t876 = _t1*_t875 + _t364;
  const double _t877 = _t381*_t92;
  const double _t878 = _t860*_t877;
  const double _t879 = (0.7e1 / 0.72e2)*_t251 + _t256*_t381;
  const double _t880 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t232*_t381*_t90*_t91*_t94 + (0.1e1 / 0.24e2)*_t230*_t3*_t83*_t84*_t96 - _t878 - _t879;
  const double _t881 = _t382*_t617;
  const double _t882 = _t265*_t880;
  const double _t883 = _t881 - _t882;
  const double _t884 = _t382*_t869;
  const double _t885 = _t114*_t880 + _t318*_t883 + _t382*_t532 - _t383*_t865 - _t870*_t884;
  const double _t886 = _t273*_t885 + _t385*_t626 + _t386*_t631;
  const double _t887 = _hc2[0]*_t886;
  const double _t888 = 0.4e1*_t371;
  const double _t889 = _t142*_t888;
  const double _t890 = (0.4e1 / 0.3e1)*_t802;
  const double _t891 = _t330*_t890;
  const double _t892 = 0.1150848*_t805;
  const double _t893 = _t158*_t331;
  const double _t894 = (0.8e1 / 0.3e1)*_t805;
  const double _t895 = (0.8e1 / 0.3e1)*_t807 + (0.1e1 / 0.3e1)*_t809 + _t894;
  const double _t896 = -_t895;
  const double _t897 = _hc3[0]*_t896;
  const double _t898 = 0.4e1*_t805;
  const double _t899 = -_hc6[5]*_t6*_t808 - 0.4e1*_t807 - _t898;
  const double _t900 = _t38*_t899;
  const double _t901 = -0.1150848*_t807 - 0.0143856*_t809 + 0.057238400000000002*_t810 - _t892 + 0.0067259499999999996*_t893 + 0.057238400000000002*_t897 + 0.0033629749999999998*_t900;
  const double _t902 = -2.8486020000000001*_t330 - 6.9785940000000011*_t332;
  const double _t903 = 1.899068*_t805 + 1.899068*_t807 + 0.2373835*_t809 - 2.3261980000000002*_t893;
  const double _t904 = -1.1630990000000001*_t900 + _t903;
  const double _t905 = 0.049457333333333332*_t805 + 0.049457333333333332*_t807 + 0.0061821666666666665*_t809 + 0.016361799999999999*_t810 - 0.054476765722400004*_t893 + 0.016361799999999999*_t897 - 0.027238382861200002*_t900;
  const double _t906 = _t339*_t904 + _t369*_t821 + _t370*_t483 - _t370*_t820 + _t47*_t905 + _t482*_t902;
  const double _t907 = -0.8266*_t330 - 0.26738679999999998*_t331 - 0.0046794000000000002*_t332;
  const double _t908 = 0.045253333333333326*_hc3[1]*_t325*_t83 + 0.045253333333333326*_hc3[2]*_t458 + 0.0056566666666666657*_hc6[5]*_t2*_t325*_t399*_t4 - 0.0076676499999999998*_t810 - 0.00018301289380000002*_t893 - 0.0076676499999999998*_t897 - 9.1506446900000012e-5*_t900;
  const double _t909 = -0.55106666666666659*_hc3[1]*_t325*_t83 - 0.55106666666666659*_hc3[2]*_t458 - 0.068883333333333324*_hc6[5]*_t2*_t325*_t399*_t4 + 0.066846699999999995*_t810 + 0.0015598000000000001*_t893;
  const double _t910 = -0.066846699999999995*_t897 - 0.00077990000000000004*_t900 - _t909;
  const double _t911 = _t344*_t910 + _t373*_t827 + _t374*_t493 - _t374*_t828 + _t498*_t907 + _t58*_t908;
  const double _t912 = 2.0*_t805;
  const double _t913 = -2.0*_t807 - 0.25*_t809 - _t912;
  const double _t914 = 0.010345*_t171*_t836 + 1.3362666666666665*_t805 + 1.3362666666666665*_t807 + 0.16703333333333331*_t809 - 0.33996999999999999*_t810 - 0.034939999999999999*_t893;
  const double _t915 = _t173*_t913 - 0.33996999999999999*_t897 - 0.017469999999999999*_t900 + _t914;
  const double _t916 = 0.06207*_hc3[1]*_t172*_t325*_t36 - 2.0044*_t330 - 1.35988*_t331 - 0.10482*_t332;
  const double _t917 = 1.7847999999999999*_t805;
  const double _t918 = 1.7847999999999999*_t807 + 0.22309999999999999*_t809 + _t917;
  const double _t919 = (0.4e1 / 0.3e1)*_t330;
  const double _t920 = (0.8e1 / 0.3e1)*_t78;
  const double _t921 = _t330*_t523;
  const double _t922 = _t187*_t921;
  const double _t923 = 1.7847999999999999*_t76;
  const double _t924 = _t330*_t923;
  const double _t925 = -_t146*_t888 + _t335*_t915 + _t366*_t841 + _t367*_t842 - _t367*_t845 - _t375*_t834 - _t376*_t813 + _t44*_t901 + _t449*_t924 - _t518*_t918 + _t53*_t906 + _t62*_t911 + _t844*_t916 + _t851*_t919 + _t855*_t924 + _t920*_t922;
  const double _t926 = _t149*_t375 + _t225*_t377 + _t225*_t891 + _t889 + _t925;
  const double _t927 = _hc5[0]*_t926;
  const double _t930 = _t139*_t929;
  const double _t931 = _t379*_t415;
  const double _t932 = _t137*_t929;
  const double _t934 = _t792*_t933 + _t795*_t933 + _t797*_t933 + _t799*_t933;
  const double _t935 = _t386*_t798 + _t887 + _t927 + _t930 + _t931 + _t932 + _t934;
  const double _t938 = _t137*_t937;
  const double _t939 = _t285*_t389;
  const double _t940 = _t139*_t937;
  const double _t941 = _t285*_t391;
  const double _t942 = _t352*_t649;
  const double _t943 = _hc5[1]*_t297;
  const double _t944 = _t273*_t652;
  const double _t945 = _t295*_t345 + _t296*_t803 + _t296*_t804 - _t801 + _t856;
  const double _t946 = _hc5[0]*_t945;
  const double _t947 = _t233*_t310;
  const double _t948 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t301*_t353*_t90*_t91*_t94 + (0.1e1 / 0.48e2)*_t3*_t300*_t83*_t84*_t96 - _t859*_t947 - _t862;
  const double _t949 = _t312*_t864;
  const double _t950 = _t355*_t711;
  const double _t951 = _t265*_t948;
  const double _t952 = _t950 - _t951;
  const double _t953 = _t317*_t534;
  const double _t954 = _t355*_t953;
  const double _t955 = _t114*_t948 + _t318*_t952 + _t355*_t666 - _t356*_t949 - _t869*_t954;
  const double _t956 = _t273*_t955 + _t361*_t779 + _t362*_t717;
  const double _t957 = _hc2[0]*_t956;
  const double _t958 = _t362*_t944 + _t654*_t793 + _t793*_t939 + _t793*_t941 + _t793*_t943 + _t938 + _t940 + _t942 + _t946 + _t957;
  const double _t959 = _t1*_t958 + _t364;
  const double _t960 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t301*_t381*_t90*_t91*_t94 + (0.1e1 / 0.24e2)*_t3*_t300*_t83*_t84*_t96 - _t877*_t947 - _t879;
  const double _t961 = _t382*_t711;
  const double _t962 = _t265*_t960;
  const double _t963 = _t961 - _t962;
  const double _t964 = _t114*_t960 + _t318*_t963 + _t382*_t666 - _t383*_t949 - _t884*_t953;
  const double _t965 = _t273*_t964 + _t385*_t779 + _t386*_t717;
  const double _t966 = _hc2[0]*_t965;
  const double _t967 = _t295*_t375 + _t296*_t377 + _t296*_t891 - _t889 + _t925;
  const double _t968 = _hc5[0]*_t967;
  const double _t971 = _t139*_t970;
  const double _t972 = _t379*_t649;
  const double _t973 = _t137*_t970;
  const double _t974 = _t654*_t933 + _t933*_t939 + _t933*_t941 + _t933*_t943;
  const double _t975 = _t386*_t944 + _t966 + _t968 + _t971 + _t972 + _t973 + _t974;
  const double _t976 = (_t334 * _t334);
  const double _t977 = -_t40*_t506;
  const double _t979 = _t329*_t978;
  const double _t982 = _hc3[2]*_t981;
  const double _t983 = 0.028619200000000001*_hc3[0];
  const double _t984 = ((_hc3[1]) * (_hc3[1]));
  const double _t985 = _t981*_t984;
  const double _t986 = _hc3[0]*_t985;
  const double _t987 = 0.0025222312499999996*_t38;
  const double _t988 = -_t979*_t983 - _t979*_t987 - 0.021578400000000001*_t979 + _t982*_t983 + _t982*_t987 + 0.021578400000000001*_t982 + 0.028619200000000001*_t985 + 0.0050444624999999993*_t986;
  const double _t989 = _t170*_t333;
  const double _t990 = 0.2e1*_t989;
  const double _t991 = _t40*_t843;
  const double _t992 = _t334*_t367;
  const double _t993 = 0.169985*_hc3[0];
  const double _t994 = 0.0131025*_t38;
  const double _t995 = 0.169985*_hc3[0]*_hc3[1]*_t36*_t978 + 0.0131025*_hc3[1]*_t36*_t38*_t978 + 0.25054999999999999*_hc3[1]*_t36*_t978 + 0.00775875*_hc3[2]*_t172*_t399*_t980 - 0.00775875*_t172*_t979 + 0.003879375*_t399*_t509*_t980*_t984 - _t982*_t993 - _t982*_t994 - 0.25054999999999999*_t982 - 0.169985*_t985 - 0.026204999999999999*_t986;
  const double _t996 = (0.1e1 / 0.3e1)*_t346;
  const double _t997 = _t348*_t76;
  const double _t998 = 0.44619999999999999*_t997;
  const double _t999 = _t523*_t78;
  const double _t1000 = (0.2e1 / 0.3e1)*_t985;
  const double _t1001 = _t188*_t192;
  const double _t1002 = _t350*_t985;
  const double _t1003 = _t985*_t997;
  const double _t1004 = (_t338 * _t338);
  const double _t1005 = _t477*_t48;
  const double _t1006 = _t481*_t49;
  const double _t1007 = _t338*_t370;
  const double _t1008 = _t179*_t338;
  const double _t1009 = 0.2e1*_t1008;
  const double _t1010 = 0.87232425000000013*_t38;
  const double _t1011 = 0.87232425000000013*_hc3[1]*_t36*_t38*_t978 + 0.35607525000000001*_hc3[1]*_t36*_t978 - _t1010*_t982 - 0.35607525000000001*_t982 - 1.7446485000000003*_t986;
  const double _t1012 = 0.0081808999999999996*_hc3[0];
  const double _t1013 = 0.020428787145900001*_t38;
  const double _t1014 = -_t1012*_t979 + _t1012*_t982 + _t1013*_t979 - _t1013*_t982 + 0.0092732500000000002*_t979 - 0.0092732500000000002*_t982 + 0.0081808999999999996*_t985 - 0.040857574291800001*_t986;
  const double _t1015 = _t1004*_t1005 + _t1006*_t1007 + _t1009*_t337 + _t1011*_t339 + _t1014*_t47;
  const double _t1016 = (_t343 * _t343);
  const double _t1017 = _t203*_t343;
  const double _t1018 = 0.2e1*_t1017;
  const double _t1019 = _t497*_t55;
  const double _t1020 = _t343*_t374;
  const double _t1021 = 0.0038338249999999999*_hc3[0];
  const double _t1022 = 6.8629835175000009e-5*_t38;
  const double _t1023 = 0.0038338249999999999*_hc3[0]*_hc3[1]*_t36*_t978 + 6.8629835175000009e-5*_hc3[1]*_t36*_t38*_t978 + 0.0084849999999999995*_hc3[1]*_t36*_t978 - _t1021*_t982 - _t1022*_t982 - 0.0084849999999999995*_t982 - 0.0038338249999999999*_t985 - 0.00013725967035000002*_t986;
  const double _t1024 = 0.033423349999999998*_hc3[0];
  const double _t1025 = 0.00058492500000000003*_t38;
  const double _t1026 = 0.033423349999999998*_hc3[0]*_hc3[1]*_t36*_t978 + 0.00058492500000000003*_hc3[1]*_t36*_t38*_t978 + 0.103325*_hc3[1]*_t36*_t978 - _t1024*_t982 - _t1025*_t982 - 0.103325*_t982 - 0.033423349999999998*_t985 - 0.0011698500000000001*_t986;
  const double _t1027 = _t1016*_t492 + _t1018*_t342 + _t1019*_t1020 + _t1023*_t58 + _t1026*_t344;
  const double _t1028 = -_t1000*_t999 - _t1001*_t1002 - 0.59728331999999995*_t1003 + _t1015*_t53 + _t1027*_t62 + _t334*_t990 + _t335*_t995 + _t44*_t988 + _t976*_t977 - _t979*_t996 - _t979*_t998 + _t982*_t996 + _t982*_t998 + _t991*_t992;
  const double _t1029 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t357;
  const double _t1030 = (0.1e1 / 0.384e3)*_t1029;
  const double _t1031 = _t106*_t113;
  const double _t1032 = (_t355 * _t355);
  const double _t1033 = 0.2e1*_t1032;
  const double _t1034 = _t261*_t864;
  const double _t1036 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1038 = _t1036*_t1037*_t235;
  const double _t1039 = _t1035*_t1038;
  const double _t1040 = _t1039*_t261;
  const double _t1041 = _t1040*_t109;
  const double _t1043 = _t1038*_t534;
  const double _t1044 = _t1042*_t1043;
  const double _t1045 = _t1044*_t109;
  const double _t1046 = _t1030*_t1031 - _t1033*_t1034 + _t1033*_t1045 - _t1041*_t584;
  const double _t1047 = _t361*_t625;
  const double _t1048 = _hc2[0]*_t362;
  const double _t1050 = _t1049*_t139;
  const double _t1052 = _t1049*_t137;
  const double _t1055 = _hc5[1]*_t352;
  const double _t1057 = _hc2[1]*_t1056*_t272*_t30*_t80;
  const double _t1058 = _t1057*_t325;
  const double _t1059 = _t362*_t89;
  const double _t1060 = _t1059*_t12;
  const double _t1061 = _t1055*_t933 + _t1058*_t1060;
  const double _t1062 = _hc5[0]*_t1028 + _t1046*_t363 + _t1047*_t1048 - _t1050*_t1051 - _t1051*_t1052 + _t1054*_t389 + _t1054*_t391 + _t1061;
  const double _t1063 = _t1*_t1062;
  const double _t1064 = _t1006*_t902;
  const double _t1065 = 0.016361799999999999*_hc3[0];
  const double _t1066 = 0.040857574291800001*_t38;
  const double _t1067 = -_t1065*_t979 + _t1065*_t982 + _t1066*_t979 - _t1066*_t982 + 0.0185465*_t979 - 0.0185465*_t982 + 0.016361799999999999*_t985 - 0.081715148583600003*_t986;
  const double _t1068 = _t179*_t337;
  const double _t1069 = 1.7446485000000003*_t38;
  const double _t1070 = 1.7446485000000003*_hc3[1]*_t36*_t38*_t978 + 0.71215050000000002*_hc3[1]*_t36*_t978 - _t1069*_t982 - 0.71215050000000002*_t982 - 3.4892970000000005*_t986;
  const double _t1071 = _t477*_t49;
  const double _t1072 = -_t1007*_t1071 + _t1008*_t369 + _t1067*_t47 + _t1068*_t370 + _t1070*_t339;
  const double _t1073 = _t1064*_t338 + _t1072;
  const double _t1074 = _t1019*_t907;
  const double _t1075 = 0.0076676499999999998*_hc3[0];
  const double _t1076 = 0.00013725967035000002*_t38;
  const double _t1077 = 0.0076676499999999998*_hc3[0]*_hc3[1]*_t36*_t978 + 0.00013725967035000002*_hc3[1]*_t36*_t38*_t978 + 0.016969999999999999*_hc3[1]*_t36*_t978 - _t1075*_t982 - _t1076*_t982 - 0.016969999999999999*_t982 - 0.0076676499999999998*_t985 - 0.00027451934070000004*_t986;
  const double _t1078 = 0.066846699999999995*_hc3[0];
  const double _t1079 = 0.0011698500000000001*_t38;
  const double _t1080 = 0.066846699999999995*_hc3[0]*_hc3[1]*_t36*_t978 + 0.0011698500000000001*_hc3[1]*_t36*_t38*_t978 + 0.20665*_hc3[1]*_t36*_t978 - _t1078*_t982 - _t1079*_t982 - 0.20665*_t982 - 0.066846699999999995*_t985 - 0.0023397000000000001*_t986;
  const double _t1081 = _t203*_t342;
  const double _t1082 = _t491*_t55;
  const double _t1083 = _t1017*_t373 - _t1020*_t1082 + _t1077*_t58 + _t1080*_t344 + _t1081*_t374;
  const double _t1084 = _t1074*_t343 + _t1083;
  const double _t1085 = _t916*_t991;
  const double _t1086 = 0.057238400000000002*_hc3[0];
  const double _t1087 = 0.0050444624999999993*_t38;
  const double _t1088 = -_t1086*_t979 + _t1086*_t982 - _t1087*_t979 + _t1087*_t982 - 0.043156800000000002*_t979 + 0.043156800000000002*_t982 + 0.057238400000000002*_t985 + 0.010088924999999999*_t986;
  const double _t1089 = 0.33996999999999999*_hc3[0];
  const double _t1090 = 0.026204999999999999*_t38;
  const double _t1091 = 0.33996999999999999*_hc3[0]*_hc3[1]*_t36*_t978 + 0.026204999999999999*_hc3[1]*_t36*_t38*_t978 + 0.50109999999999999*_hc3[1]*_t36*_t978 + 0.0155175*_hc3[2]*_t172*_t399*_t980 - _t1089*_t982 - _t1090*_t982 - 0.0155175*_t172*_t979 + 0.00775875*_t399*_t509*_t980*_t984 - 0.50109999999999999*_t982 - 0.33996999999999999*_t985 - 0.052409999999999998*_t986;
  const double _t1092 = _t170*_t334;
  const double _t1093 = _t40*_t506;
  const double _t1094 = (0.2e1 / 0.3e1)*_t346;
  const double _t1095 = _t348*_t350;
  const double _t1096 = _t1001*_t985;
  const double _t1097 = -1.1945666399999999*_t1003 + _t1088*_t44 + _t1091*_t335 + _t1092*_t366 - _t1093*_t992 - _t1094*_t979 + _t1094*_t982 - _t1095*_t979 + _t1095*_t982 - _t1096*_t923 + _t367*_t989 - _t852*_t985;
  const double _t1098 = _t1073*_t53 + _t1084*_t62 + _t1085*_t334 + _t1097;
  const double _t1099 = _t385*_t625;
  const double _t1100 = _t1029*_t1031;
  const double _t1102 = _t1041*_t1101;
  const double _t1103 = _t356*_t864;
  const double _t1104 = 0.2e1*_t1103;
  const double _t1105 = 0.2e1*_t382;
  const double _t1106 = _t1045*_t1105*_t355 + (0.1e1 / 0.192e3)*_t1100 - 0.1e1 / 0.192e3*_t1102 - _t1104*_t382;
  const double _t1107 = _hc5[1]*_t379;
  const double _t1109 = _t1058*_t89;
  const double _t1110 = _t1109*_t386;
  const double _t1111 = -_t1050*_t324 - _t1052*_t324 + _t1061 + _t1106*_t363 + _t1107*_t793 + _t1108*_t389 + _t1108*_t391 + _t1110*_t324;
  const double _t1112 = _hc5[0]*_t1098 + _t1048*_t1099 + _t1111;
  const double _t1116 = (_t367 * _t367);
  const double _t1117 = 0.1144768*_hc3[0];
  const double _t1118 = 0.010088924999999999*_t38;
  const double _t1119 = -_t1117*_t979 + _t1117*_t982 - _t1118*_t979 + _t1118*_t982 - 0.086313600000000004*_t979 + 0.086313600000000004*_t982 + 0.1144768*_t985 + 0.020177849999999997*_t986;
  const double _t1120 = _t170*_t366;
  const double _t1121 = 0.2e1*_t1120;
  const double _t1122 = 0.67993999999999999*_hc3[0];
  const double _t1123 = 0.052409999999999998*_t38;
  const double _t1124 = 0.67993999999999999*_hc3[0]*_hc3[1]*_t36*_t978 + 0.052409999999999998*_hc3[1]*_t36*_t38*_t978 + 1.0022*_hc3[1]*_t36*_t978 + 0.031035*_hc3[2]*_t172*_t399*_t980 - _t1122*_t982 - _t1123*_t982 - 0.031035*_t172*_t979 + 0.0155175*_t399*_t509*_t980*_t984 - 1.0022*_t982 - 0.67993999999999999*_t985 - 0.10482*_t986;
  const double _t1125 = _t463*_t981;
  const double _t1126 = 1.7847999999999999*_t997;
  const double _t1127 = _t523*_t985;
  const double _t1128 = 3.5695999999999999*_t1096;
  const double _t1129 = (_t370 * _t370);
  const double _t1130 = _t179*_t370;
  const double _t1131 = 0.2e1*_t1130;
  const double _t1132 = 3.4892970000000005*_t38;
  const double _t1133 = 3.4892970000000005*_hc3[1]*_t36*_t38*_t978 + 1.424301*_hc3[1]*_t36*_t978 - _t1132*_t982 - 1.424301*_t982 - 6.9785940000000011*_t986;
  const double _t1134 = 0.032723599999999999*_hc3[0];
  const double _t1135 = 0.081715148583600003*_t38;
  const double _t1136 = -_t1134*_t979 + _t1134*_t982 + _t1135*_t979 - _t1135*_t982 + 0.037093000000000001*_t979 - 0.037093000000000001*_t982 + 0.032723599999999999*_t985 - 0.16343029716720001*_t986;
  const double _t1137 = _t1005*_t1129 + _t1064*_t370 + _t1131*_t369 + _t1133*_t339 + _t1136*_t47;
  const double _t1138 = (_t374 * _t374);
  const double _t1139 = _t203*_t374;
  const double _t1140 = 0.2e1*_t1139;
  const double _t1141 = 0.0153353*_hc3[0];
  const double _t1142 = 0.00027451934070000004*_t38;
  const double _t1143 = 0.0153353*_hc3[0]*_hc3[1]*_t36*_t978 + 0.00027451934070000004*_hc3[1]*_t36*_t38*_t978 + 0.033939999999999998*_hc3[1]*_t36*_t978 - _t1141*_t982 - _t1142*_t982 - 0.033939999999999998*_t982 - 0.0153353*_t985 - 0.00054903868140000007*_t986;
  const double _t1144 = 0.13369339999999999*_hc3[0];
  const double _t1145 = 0.0023397000000000001*_t38;
  const double _t1146 = 0.13369339999999999*_hc3[0]*_hc3[1]*_t36*_t978 + 0.0023397000000000001*_hc3[1]*_t36*_t38*_t978 + 0.4133*_hc3[1]*_t36*_t978 - _t1144*_t982 - _t1145*_t982 - 0.4133*_t982 - 0.13369339999999999*_t985 - 0.0046794000000000002*_t986;
  const double _t1147 = _t1074*_t374 + _t1138*_t492 + _t1140*_t373 + _t1143*_t58 + _t1146*_t344;
  const double _t1148 = -2.3891332799999998*_t1003 + _t1085*_t367 + _t1116*_t977 + _t1119*_t44 + _t1121*_t367 + _t1124*_t335 + _t1125*_t346 - _t1126*_t979 + _t1126*_t982 - _t1127*_t920 - _t1128*_t76 + _t1137*_t53 + _t1147*_t62 - _t376*_t979;
  const double _t1149 = (_t382 * _t382);
  const double _t1150 = 0.2e1*_t1149;
  const double _t1151 = -_t1034*_t1150 + _t1045*_t1150 + (0.1e1 / 0.96e2)*_t1100 - 0.1e1 / 0.96e2*_t1102;
  const double _t1152 = _hc2[0]*_t386;
  const double _t1153 = _hc5[0]*_t1148 - _t1050*_t12 - _t1052*_t12 + _t1099*_t1152 + _t1107*_t1115 + _t1110*_t1114 + _t1113*_t389 + _t1113*_t391 + _t1151*_t363;
  const double _t1154 = _t1129*_t49;
  const double _t1155 = _t1072 + _t1154*_t481;
  const double _t1156 = _t1138*_t55;
  const double _t1157 = _t1083 + _t1156*_t497;
  const double _t1158 = _t1116*_t40;
  const double _t1159 = _t1097 + _t1155*_t53 + _t1157*_t62 + _t1158*_t843;
  const double _t1160 = _hc5[0]*_t1159 + _t1047*_t1152 + _t1111;
  const double _t1162 = _hc5[3]*_t79;
  const double _t1163 = _hc2[3]*_t119;
  const double _t1170 = _hc5[2]*_t388;
  const double _t1171 = 0.3e1*_t227;
  const double _t1192 = _hc5[1]*_t412;
  const double _t1193 = _hc2[2]*_t388;
  const double _t1195 = _t1194*_t50;
  const double _t1196 = 0.240e3*_t1195;
  const double _t1197 = 0.12e2*_t487;
  const double _t1198 = _t1197*_t142;
  const double _t1199 = _t150*_t207;
  const double _t1200 = _t1199*_t148;
  const double _t1201 = 0.96e2*_t185*_t423;
  const double _t1221 = 0.4e1*_t225;
  const double _t1222 = _t348*_t517;
  const double _t1223 = 0.4e1*_t447;
  const double _t1224 = _t348*_t519;
  const double _t1225 = _t522*_t802;
  const double _t1226 = _t525*_t77;
  const double _t1227 = _t225*_t526;
  const double _t1229 = _hc6[4]*_t1228;
  const double _t1230 = _hc3[1]*_t14*_t599;
  const double _t1231 = _t460*_t94;
  const double _t1234 = _hc6[5]*_t1233 + _hc6[6]*_t1232*_t13;
  const double _t1235 = _t1234*_t160;
  const double _t1236 = _t456*_t464;
  const double _t1237 = _hc6[6]*_t5;
  const double _t1240 = _hc3[2]*_t1233 + _hc6[5]*_t520 + _t1237*_t1238*_t14 - _t1239*(-_hc3[3]*_t1239 - _hc6[6]*_t186);
  const double _t1241 = _t1240*_t462;
  const double _t1242 = _t163*_t521;
  const double _t1243 = _t466*_t469;
  const double _t1244 = _t164*_t472;
  const double _t1246 = _hc3[0]*(-0.28e2 / 0.27e2*_t1229 - 0.560e3 / 0.27e2*_t1230 - 0.32e2 / 0.27e2*_t1231 - _t1234*_t1245 - 0.8e1 / 0.3e1*_t1241 + (0.112e3 / 0.9e1)*_t14*_t249*_t464);
  const double _t1247 = _t38*(-0.14e2 / 0.9e1*_t1229 - 0.280e3 / 0.9e1*_t1230 - _t1232*_t460 - _t1234*_t154 - 0.4e1*_t1241 + (0.56e2 / 0.3e1)*_t14*_t249*_t464);
  const double _t1248 = 0.1e1/((_t177 * _t177 * _t177)*pow(_t45, 0.6e1));
  const double _t1249 = 0.2e1*_t1248;
  const double _t1250 = _t1249*_t49;
  const double _t1251 = _t475/pow(_t45, 0.5e1);
  const double _t1252 = _t1251*_t479;
  const double _t1253 = _t477*_t478;
  const double _t1254 = 0.3e1*_t184;
  const double _t1255 = _t178*_t476;
  const double _t1256 = _t182*_t480;
  const double _t1257 = _t1255*_t1256;
  const double _t1258 = _t181*_t481;
  const double _t1259 = _t1258*_t480;
  const double _t1260 = 3.798136*_t14*_t464*_t83 - 0.63302266666666662*_t455 - 8.8623173333333334*_t457 - 0.63302266666666662*_t461 - 2.3261980000000002*_t468 - 2.3261980000000002*_t473;
  const double _t1261 = _t1006*_t480;
  const double _t1262 = 0.1e1/((_t201 * _t201 * _t201)*pow(_t56, 0.6e1));
  const double _t1263 = _t1262*(-0.067879999999999996*_hc3[0] - 0.0153353*_t38 - 0.00018301289380000002*_t39);
  const double _t1264 = _t38*(0.00036602578760000005*_t156 + 4.5753223450000006e-5*_t161);
  const double _t1265 = _t488*_t491;
  const double _t1266 = _t489/pow(_t56, 0.5e1);
  const double _t1267 = _t488*_t55;
  const double _t1268 = _t1266*_t1267;
  const double _t1269 = _t205*_t497;
  const double _t1270 = _t1269*_t496;
  const double _t1271 = _t202*_t490;
  const double _t1272 = _t206*_t496;
  const double _t1273 = _t1271*_t1272;
  const double _t1274 = 1.1021333333333332*_t14*_t464*_t83 - 0.18368888888888885*_t455 - 2.5716444444444444*_t457 - 0.18368888888888885*_t461 - 0.13369339999999999*_t467 - 0.0015598000000000001*_t468 - 0.13369339999999999*_t470 - 0.0015598000000000001*_t473;
  const double _t1275 = _t1019*_t496;
  const double _t1276 = 0.02069*_t171;
  const double _t1277 = (0.1e1 / (_t41));
  const double _t1278 = _t1277*_t511;
  const double _t1279 = _t1276*_t509;
  const double _t1280 = pow(_t42, -0.6e1);
  const double _t1281 = (0.1e1 / (_t167 * _t167 * _t167));
  const double _t1282 = _t506*_t507;
  const double _t1283 = _t504/pow(_t42, 0.5e1);
  const double _t1284 = _t1283*_t508;
  const double _t1285 = _t171*_t172;
  const double _t1286 = 2.672533333333333*_t14*_t464*_t83 + 0.04138*_t171*_t509*_t511 + 0.04138*_t172*_t512 - 0.44542222222222216*_t455 - 6.2359111111111103*_t457 - 0.44542222222222216*_t461 - 0.67993999999999999*_t467 - 0.034939999999999999*_t468 - 0.67993999999999999*_t470 - 0.034939999999999999*_t473;
  const double _t1288 = 0.4e1*_t76;
  const double _t1289 = _t1288*_t855;
  const double _t1290 = _t522*_t920;
  const double _t1291 = _t63/((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t1292 = _t162*_t187;
  const double _t1293 = _t1197*_t146 + _t1202*_t501*_t61 + 0.120e3*_t1217*_t50 + 0.24e2*_t1219*_t59 - 0.2e1*_t1280*_t1281*(_t175 * _t175 * _t175)*_t40 + 0.3e1*_t1282*_t166 + _t1284*_t516 + _t1284*(0.08276*_t1285 + 5.345066666666666*_t156 - 0.069879999999999998*_t159 + 0.66813333333333325*_t161 - 1.35988*_t164) - _t1286*_t168*_t175*_t40*_t514 + _t1286*_t845 + _t1288*_t194*_t525 + _t1288*_t522*_t850 + _t1289*_t517 + _t1289*_t519 + _t1290*_t524 + _t1291*_t1292*_t157*_t190 - 0.3e1*_t166*_t168*_t169*_t513 - 0.3e1*_t166*_t168*_t175*_t514*_t516 - 0.3e1*_t168*_t169*_t175*_t474 - _t168*_t169*_t40*(0.51965925925925927*_t1229 + 10.393185185185184*_t1230 + 0.59389629629629614*_t1231 + 0.16703333333333331*_t1235 - 6.2359111111111103*_t1236 + 1.3362666666666665*_t1241 - 0.33996999999999999*_t1242 - 0.67993999999999999*_t1243 - 0.034939999999999999*_t1244 - 0.33996999999999999*_t1246 - 0.017469999999999999*_t1247 + _t1276*_t1278*_t510 + _t1279*(0.1111111111111111*_t455 + 1.5555555555555556*_t457 + 0.1111111111111111*_t461 - 0.66666666666666663*_t465) + _t173*(-0.77777777777777779*_t1229 - 15.555555555555557*_t1230 - 0.88888888888888884*_t1231 - 0.25*_t1235 - 2.0*_t1241 + 9.3333333333333339*_t14*_t249*_t464) - _t467*_t835 - _t470*_t835 + 0.04138*_t509*_t511*_t512) - _t168*_t175*_t40*_t505*_t516*(0.06207*_t1285 + 4.008799999999999*_t156 - 0.052409999999999998*_t159 + 0.50109999999999988*_t161 - 1.0199099999999999*_t164) - 0.2e1*_t168*_t40*_t513*_t514*_t516 - 0.60e2*_t185*_t434*_t52 + (_t193 * _t193 * _t193)*_t518 + _t196*_t519 + _t196*(3.5695999999999999*_t14*_t464*_t83 - 0.59493333333333331*_t455 - 8.3290666666666677*_t457 - 0.59493333333333331*_t461) - 0.18e2*_t207*_t51*_t61 + _t376*(_hc6[4]*_t1287 + (0.280e3 / 0.27e2)*_t1230 + (0.16e2 / 0.27e2)*_t1231 + _t1234*_t186 - 0.56e2 / 0.9e1*_t1236 + _t1239*_t1240) - _t44*(-0.044755199999999995*_t1229 - 0.89510400000000012*_t1230 - 0.051148799999999994*_t1231 - 0.0143856*_t1235 + 0.53706240000000005*_t1236 - 0.1150848*_t1241 + 0.057238400000000002*_t1242 + 0.1144768*_t1243 + 0.0067259499999999996*_t1244 + 0.057238400000000002*_t1246 + 0.0033629749999999998*_t1247 + _t467*_t811 + _t470*_t811) - _t469*_t853 - _t51*_t52*(_t1250*(_t181 * _t181 * _t181) - _t1252*_t480 - _t1252*(7.5962719999999999*_t156 - 4.6523960000000004*_t159 + 0.94953399999999999*_t161) - _t1253*_t1254 + _t1254*_t1259 + _t1257*(5.6972040000000002*_t156 - 3.4892970000000005*_t159 + 0.71215050000000002*_t161) + _t1260*_t482 - _t1260*_t820 + 0.2e1*_t1261*_t485 + _t339*(14.77052888888889*_hc3[1]*_t14*_t599 + 0.73852644444444449*_hc6[4]*_t2*_t249*_t4 + 0.84403022222222213*_hc6[5]*_t14*_t2*_t4*_t94 + 0.2373835*_t1234*_t2*_t36*_t4 - 8.8623173333333334*_t1236 + 1.899068*_t1240*_t14*_t83 - 2.3261980000000002*_t1244 - 1.1630990000000001*_t1247 - _t467*_t822 - _t470*_t822) + _t47*(0.019233407407407407*_t1229 + 0.38466814814814815*_t1230 + 0.021981037037037035*_t1231 + 0.0061821666666666665*_t1235 - 0.23080088888888889*_t1236 + 0.049457333333333332*_t1241 + 0.016361799999999999*_t1242 + 0.032723599999999999*_t1243 - 0.054476765722400004*_t1244 + 0.016361799999999999*_t1246 - 0.027238382861200002*_t1247 - _t467*_t824 - _t470*_t824) + 0.3e1*_t483*_t485 - _t485*_t820 + 0.3e1*_t486*_t821) + _t513*_t845 + _t518*(0.69408888888888887*_t1229 + 13.88177777777778*_t1230 + 0.79324444444444442*_t1231 + 0.22309999999999999*_t1235 - 8.3290666666666677*_t1236 + 1.7847999999999999*_t1241) - _t60*_t61*(_t1263*(_t205 * _t205 * _t205) + _t1265*(0.023002950000000001*_hc3[0]*_t163 - 0.3e1*_t1264 - 0.13575999999999999*_t156 - 0.016969999999999999*_t161) - _t1268*(1.1021333333333332*_t156 + 0.13776666666666665*_t161 + _t38*(0.0062392000000000003*_t156 + 0.00077990000000000004*_t161) - _t495) - _t1268*(2.2042666666666664*_t156 + 0.2755333333333333*_t161 - 0.26738679999999998*_t164 + _t38*(0.012478400000000001*_t156 + 0.0015598000000000001*_t161)) + 0.3e1*_t1270*_t200 + _t1273*(1.6531999999999998*_hc3[1]*_t14*_t83 + 0.20664999999999997*_hc6[4]*_t2*_t36*_t4 - 0.0023397000000000001*_t159 - 0.2005401*_t164) + _t1274*_t498 - _t1274*_t828 + 0.2e1*_t1275*_t500 + _t344*(4.2860740740740741*_hc3[1]*_t14*_t599 + 0.21430370370370366*_hc6[4]*_t2*_t249*_t4 + 0.24491851851851845*_hc6[5]*_t14*_t2*_t4*_t94 + 0.068883333333333324*_t1234*_t2*_t36*_t4 - 2.5716444444444444*_t1236 + 0.55106666666666659*_t1240*_t14*_t83 - 0.066846699999999995*_t1242 - 0.13369339999999999*_t1243 - 0.0015598000000000001*_t1244 - 0.066846699999999995*_t1246 - 0.00077990000000000004*_t1247 - _t467*_t831 - _t470*_t831) + 0.3e1*_t493*_t500 + 0.3e1*_t499*_t827 - _t500*_t828 + _t58*(0.35197037037037032*_hc3[1]*_t14*_t599 + 0.017598518518518517*_hc6[4]*_t2*_t249*_t4 + 0.020112592592592588*_hc6[5]*_t14*_t2*_t4*_t94 + 0.0056566666666666657*_t1234*_t2*_t36*_t4 - 0.21118222222222219*_t1236 + 0.045253333333333326*_t1240*_t14*_t83 - 0.0076676499999999998*_t1242 - 0.0153353*_t1243 - 0.00018301289380000002*_t1244 - 0.0076676499999999998*_t1246 - 9.1506446900000012e-5*_t1247 - _t467*_t829 - _t470*_t829));
  const double _t1294 = 0.144e3*_t1219*_t50 + _t1293 - 0.36e2*_t185*_t51*_t61 - 0.6e1*_t207*_t60 + 0.12e2*_t421;
  const double _t1295 = 0.3e1*_t259;
  const double _t1296 = _t110*_t267;
  const double _t1297 = _t1296*_t537;
  const double _t1298 = (0.1e1 / (_t112 * _t112 * _t112 * _t112));
  const double _t1299 = _t1298*_t538;
  const double _t1300 = _t1299*_t536;
  const double _t1301 = 0.3e1*_t606;
  const double _t1302 = _t262*_t621;
  const double _t1303 = 0.4e1*_t581;
  const double _t1304 = _t534*_t538;
  const double _t1305 = _t263*_t537;
  const double _t1306 = 0.2e1*_t621;
  const double _t1321 = _t554*_t88;
  const double _t1322 = _t1321*_t557;
  const double _t1323 = (0.7e1 / 0.384e3)*_t254;
  const double _t1324 = _t555*_t93;
  const double _t1325 = _t1324*_t603;
  const double _t1326 = _t603*_t93;
  const double _t1327 = _t1326*_t247;
  const double _t1329 = _t1328*_t582;
  const double _t1330 = (0.7e1 / 0.192e3)*_t254;
  const double _t1331 = _t1323*_t88;
  const double _t1332 = _t553*_t591;
  const double _t1333 = (_t244 * _t244 * _t244);
  const double _t1334 = (_t236 * _t236 * _t236)/(_t100 * _t100 * _t100 * _t100);
  const double _t1335 = (0.1e1 / 0.128e3)*_t93;
  const double _t1336 = _t1101*_t1334*_t1335;
  const double _t1338 = _t240*_t575;
  const double _t1339 = _t232*_t575;
  const double _t1342 = _hc0[0]*_t98;
  const double _t1343 = _t1342*_t576;
  const double _t1344 = _hc0[4]*_t1287;
  const double _t1345 = -_t1344;
  const double _t1347 = _hc0[7]*_t520;
  const double _t1348 = -_hc0[9]*_t186;
  const double _t1349 = -_hc0[8]*_t186;
  const double _t1350 = _hc0[6]*_t211 + _t1349;
  const double _t1351 = _hc0[5]*_t520;
  const double _t1352 = -_hc0[6]*_t186;
  const double _t1353 = _hc0[1]*_t1205 + _t1345 + _t1346*_t569 - _t186*(_hc0[5]*_t428 + _t1347 + _t1350*_t211 - _t186*(_hc0[8]*_t211 + _t1348)) + _t211*(_hc0[2]*_t428 - _t1350*_t186 + _t1351 + _t211*(_hc0[3]*_t211 + _t1352)) + 0.2e1*_t428*_t571;
  const double _t1354 = _t1337*_t242 - _t1338*_t557 - 0.2e1*_t1339*_t563 - 0.3e1*_t1340*_t238 - 0.3e1*_t1341*_t572 - _t1343*_t590 - _t1353*_t99 - 0.3e1*_t563*_t565;
  const double _t1355 = _t553*_t596;
  const double _t1356 = _t587*_t588;
  const double _t1357 = _t1356*_t232;
  const double _t1358 = _t1331*_t309;
  const double _t1359 = _t308*_t559;
  const double _t1361 = (0.1e1 / 0.256e3)*_t93;
  const double _t1362 = _t1360*_t1361;
  const double _t1363 = _t308*_t578;
  const double _t1364 = _t1361*_t94;
  const double _t1365 = -0.2e1*_t564 - 0.4e1*_t566 - 0.2e1*_t573 - 0.2e1*_t577;
  const double _t1366 = -0.1e1 / 0.3e1*_hc0[4]*_t2*_t36*_t4;
  const double _t1369 = _hc0[1]*_t1368;
  const double _t1370 = -0.2e1*_t243 + _t90*_t96*_t97*(-_t1366 - 0.2e1*_t1369);
  const double _t1372 = _t1371*_t587;
  const double _t1373 = _t1372*_t232*_t589;
  const double _t1374 = _t232*_t595;
  const double _t1375 = _t1330*_t88;
  const double _t1376 = _t103*_t246;
  const double _t1378 = (0.595e3 / 0.2592e4)*_t602/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1379 = -_t1377 - _t1378;
  const double _t1380 = -0.7e1 / 0.48e2*_t1308 + _t1309*(-_t1178 - _t1185) + (0.35e2 / 0.72e2)*_t1312 - 0.7e1 / 0.48e2*_t1315 + _t1316*_t1317*_t544 + _t1318*_t563 + _t1320*_t576 - _t1322*_t1323 + (0.119e3 / 0.1152e4)*_t1325 - 0.119e3 / 0.1152e4*_t1327 - _t1329*_t1330 - _t1331*_t1332 - _t1333*_t1336 - _t1333*_t560 + _t1333*_t705 + _t1335*_t1360*_t582 - _t1354*_t560 + _t1355*_t557*_t590 + _t1357*(-0.5e1 / 0.2e1*_t403 - 0.5e1 / 0.2e1*_t407) + _t1358*_t559 + _t1358*_t578 - _t1359*_t1362 - _t1362*_t1363 - _t1364*_t1376*_t591 - _t1364*_t557*_t595 - _t1365*_t248 + _t1365*_t706 + _t1370*_t586 + _t1373*(-0.3e1*_t129 - 0.3e1*_t132) + _t1374*_t1375 + _t1379 - _t248*_t578 + _t558*(-0.2e1*_t1178 - 0.2e1*_t1185) + _t578*_t706;
  const double _t1381 = 0.6e1*_t1334;
  const double _t1382 = _t1381*_t612;
  const double _t1383 = _t263*_t708;
  const double _t1384 = -_t243 + _t90*_t96*_t97*(-_t1369 - _t237);
  const double _t1385 = _t251*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t257;
  const double _t1386 = (0.1e1 / 0.48e2)*_t13*_t230*_t545 + _t1324*_t233 - _t1384*_t560 + _t1385;
  const double _t1387 = _t559*_t608;
  const double _t1388 = _t110*_t559;
  const double _t1389 = 0.6e1*_t581;
  const double _t1390 = _t578*_t608;
  const double _t1391 = _t239*_t627;
  const double _t1392 = _t1391*_t229;
  const double _t1393 = _t622*_t625;
  const double _t1394 = _t229*_t628;
  const double _t1395 = _t562*_t630;
  const double _t1396 = 0.3e1*_t270;
  const double _t1397 = _t270*_t623;
  const double _t1398 = _t118/(_t271 * _t271 * _t271);
  const double _t1399 = _t1397*_t1398;
  const double _t1400 = _t272*_t28;
  const double _t1401 = _t117*_t1400;
  const double _t1402 = _t1401*_t229;
  const double _t1403 = _t1402*_t239;
  const double _t1404 = _t274*_t624;
  const double _t1405 = _t1404*_t239;
  const double _t1410 = _hc5[2]*_t636;
  const double _t1411 = 0.2e1*_t1410;
  const double _t1419 = _hc2[2]*_t636;
  const double _t1420 = 0.2e1*_t1419;
  const double _t1421 = 0.2e1*_t415;
  const double _t1423 = _t1422*_t452;
  const double _t1424 = -_t1423;
  const double _t1425 = 0.80e2*_t1195;
  const double _t1427 = _t1426*_t487;
  const double _t1428 = _t185*_t424;
  const double _t1432 = _hc4[2]*_t290;
  const double _t1436 = _t192*_t65;
  const double _t1437 = _t1436*_t296;
  const double _t1438 = (0.4e1 / 0.3e1)*_t1225;
  const double _t1439 = (0.4e1 / 0.3e1)*_t1226;
  const double _t1440 = (0.8e1 / 0.3e1)*_t661;
  const double _t1441 = _t1293 + _t1440*_t449 + _t1440*_t450 - 0.48e2*_t145*_t50*_t61 - 0.4e1*_t150*_t59 + 0.12e2*_t185*_t431 + _t207*_t426;
  const double _t1442 = 0.2e1*_t417;
  const double _t1443 = _t259*_t669;
  const double _t1444 = 0.3e1*_t315 - 0.3e1*_t316;
  const double _t1445 = _t259*_t262;
  const double _t1446 = 0.2e1*_t1445;
  const double _t1447 = _t1303*_t244;
  const double _t1448 = 0.2e1*_t713;
  const double _t1454 = _t1321*_t552*_t681;
  const double _t1455 = _t679*_t93;
  const double _t1456 = _t604*_t93;
  const double _t1457 = _t552*_t88;
  const double _t1458 = _t553*_t698;
  const double _t1459 = _t1458*_t232;
  const double _t1460 = _t1457*_t1459;
  const double _t1461 = _t678*_t88;
  const double _t1465 = _t1464*_t238;
  const double _t1467 = _hc0[6]*_t290 + _t1349;
  const double _t1468 = _t1347 - _t186*(_hc0[8]*_t290 + _t1348);
  const double _t1469 = _hc0[3]*_t290 + _t1352;
  const double _t1470 = _t1351 - _t1467*_t186;
  const double _t1471 = _hc0[1]*_t1430 + _t1345 - _t186*(_hc0[5]*_t427 + _t1467*_t211 + _t1468) + _t211*(_hc0[2]*_t427 + _t1469*_t211 + _t1470) + _t427*_t571 + _t428*_t689 + _t520*_t569 + _t520*_t690;
  const double _t1472 = -_t1338*_t681 - _t1339*_t683 - _t1340*_t302 - 0.2e1*_t1341*_t692 - _t1343*_t698 + _t1462*_t242 - _t1463*_t565 - _t1465*_t1466 - _t1471*_t99 - _t563*_t687 - _t563*_t694 - _t572*_t685;
  const double _t1473 = _t309*_t696;
  const double _t1474 = _t1461*_t309;
  const double _t1475 = _t244*_t307*_t581;
  const double _t1476 = (0.7e1 / 0.288e3)*_t1328*_t1475*_t254;
  const double _t1477 = _hc0[1]*_t1431;
  const double _t1478 = -_t306 + _t90*_t96*_t97*(-_t1477 - _t237);
  const double _t1479 = _t596*_t681;
  const double _t1480 = _t308*_t696;
  const double _t1481 = _t594*_t701;
  const double _t1482 = -0.2e1*_t684 - 0.2e1*_t686 - 0.2e1*_t688 - 0.2e1*_t693 - 0.2e1*_t695;
  const double _t1483 = 0.2e1*_t306;
  const double _t1484 = -_t1483 + _t90*_t96*_t97*(-_t1366 - 0.2e1*_t1477);
  const double _t1485 = _t307*_t705;
  const double _t1487 = _t301*_t595;
  const double _t1488 = _t597*_t698;
  const double _t1489 = -_t103*_t591*_t704 - 0.7e1 / 0.144e3*_t1308 + _t1309*(-_t1413 - _t1414) + (0.35e2 / 0.108e3)*_t1312 - 0.7e1 / 0.144e3*_t1315 + _t1316*_t548*_t674 + _t1318*_t683 + _t1320*_t1453 - _t1322*_t678 + (0.119e3 / 0.1728e4)*_t1325 - 0.119e3 / 0.1728e4*_t1327 - _t1329*_t552 - _t1332*_t1461 - _t1336*_t1478*_t559 + _t1357*(-0.5e1 / 0.2e1*_t641 - 0.5e1 / 0.2e1*_t643) - _t1359*_t1481 + (0.1e1 / 0.192e3)*_t1360*_t1475*_t93 - _t1363*_t1481 + _t1373*_t1486 + _t1374*_t1457 - _t1376*_t1488 + _t1379 - _t1449 + (0.35e2 / 0.216e3)*_t1451 - _t1452 - _t1454 + _t1455*_t604 - _t1456*_t310 + _t1457*_t1473 + _t1457*_t1487 + _t1457*_t702*_t703 - _t1460 - _t1472*_t560 + _t1474*_t559 + _t1474*_t578 - _t1476 - _t1478*_t561 + _t1478*_t586 - _t1479*_t595 - _t1480*_t594*_t597 - _t1482*_t248 + _t1482*_t706 + _t1484*_t586 + _t1485*_t578 + _t307*_t593 - _t307*_t598 - _t311*_t578 + _t544*_t548*_t755 - _t557*_t594*_t704 + _t557*_t699 + _t558*(-0.2e1*_t1413 - 0.2e1*_t1414) + _t582*_t769 + _t587*_t590*_t681;
  const double _t1490 = _t314*_t611;
  const double _t1491 = (0.1e1 / 0.48e2)*_t13*_t300*_t545 + _t1385 - _t1478*_t560 + _t234*_t679;
  const double _t1492 = _t1388*_t611;
  const double _t1493 = _t110*_t307;
  const double _t1494 = _t1447*_t1493;
  const double _t1495 = _t608*_t696;
  const double _t1496 = 0.2e1*_t259;
  const double _t1497 = 0.2e1*_t707;
  const double _t1498 = _t623*_t625;
  const double _t1499 = _t630*_t682;
  const double _t1500 = 0.2e1*_t631;
  const double _t1501 = _t239*_t320;
  const double _t1502 = -0.2e1*_t313 - 0.2e1*_t319;
  const double _t1503 = _t1404*_t304;
  const double _t1504 = _t1401*_t299;
  const double _t1505 = _t1504*_t239;
  const double _t1506 = _t632*_t718;
  const double _t1507 = 0.2e1*_t637 + 0.2e1*_t646 + 0.2e1*_t647 + 0.2e1*_t648 + 0.2e1*_t650 + 0.2e1*_t651 + 0.2e1*_t653 + 0.2e1*_t655 + 0.2e1*_t665 + 0.2e1*_t720;
  const double _t1509 = _hc5[2]*_t721;
  const double _t1519 = _hc2[2]*_t721;
  const double _t1520 = _t1199*_t288;
  const double _t1524 = _t1436*_t225;
  const double _t1525 = _t296*_t526;
  const double _t1526 = _hc0[2]*_t736 + _t1469*_t290 + _t1470;
  const double _t1527 = _hc0[1]*_t151;
  const double _t1528 = _hc0[1]*_t1203;
  const double _t1529 = _t1296*_t669;
  const double _t1530 = _t110*_t317;
  const double _t1531 = _t1444*_t668;
  const double _t1532 = -_t1303*_t612*_t758 + 0.4e1*_t312*_t711 + 0.2e1*_t771 + 0.2e1*_t774 - 0.2e1*_t776;
  const double _t1533 = _t262*_t715;
  const double _t1534 = 0.2e1*_t749;
  const double _t1537 = _t1321*_t757;
  const double _t1538 = _t1458*_t301;
  const double _t1540 = _t1326*_t310;
  const double _t1541 = _t581*_t758;
  const double _t1542 = _t1328*_t1541;
  const double _t1543 = _t308*_t758;
  const double _t1544 = _t234*_t702;
  const double _t1545 = _t594*_t703;
  const double _t1546 = _t103*_t703;
  const double _t1547 = _t1384*_t758;
  const double _t1548 = -_t1483 - 0.2e1*_t303;
  const double _t1549 = _t308*_t766;
  const double _t1551 = _t1464*_t302;
  const double _t1552 = _t1342*_t698;
  const double _t1553 = _t186*(_hc0[5]*_t736 + _t1467*_t290 + _t1468);
  const double _t1554 = -_t1338*_t757 - _t1341*_t763 - _t1453*_t1552 - _t1463*_t687 - _t1463*_t694 - _t1465*_t305 - _t1466*_t1551 + _t1550*_t242 - _t565*_t760 - _t692*_t762 - _t99*(-_t1344 + 0.4e1*_t150*_t689*_t8 + _t1526*_t211 - _t1527 - _t1528 - _t1553 + (0.4e1 / 0.9e1)*_t2*_t4*_t690*_t83);
  const double _t1555 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t1371*_t1486*_t232*_t697*_t88*_t90*_t91*_t94 + (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t1539*_t232*_t588*_t88*_t90*_t91*_t94 + (0.119e3 / 0.3456e4)*_hc1[0]*_t101*_t103*_t231*_t232*_t603*_t88*_t90*_t91 + (0.119e3 / 0.1728e4)*_hc1[0]*_t101*_t103*_t231*_t301*_t603*_t88*_t90*_t91 + (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t103*_t231*_t88*_t90*_t91*_t94*(-0.2e1*_t1511 - 0.2e1*_t1514) + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t588*_t681*_t697*_t88*_t90*_t91*_t94 + (0.1e1 / 0.384e3)*_hc1[0]*_t102*_t103*_t1384*_t579*_t580*_t758*_t88*_t90*_t91*_t94 + (0.1e1 / 0.384e3)*_hc1[0]*_t102*_t103*_t1548*_t244*_t307*_t579*_t580*_t88*_t90*_t91*_t94 + (0.7e1 / 0.576e3)*_hc1[0]*_t102*_t103*_t235*_t236*_t244*_t253*_t307*_t88*_t90*_t91 + (0.7e1 / 0.576e3)*_hc1[0]*_t102*_t103*_t235*_t236*_t253*_t696*_t88*_t90*_t91 + (0.7e1 / 0.1152e4)*_hc1[0]*_t102*_t103*_t235*_t236*_t253*_t758*_t88*_t90*_t91 + (0.7e1 / 0.1152e4)*_hc1[0]*_t102*_t103*_t235*_t236*_t253*_t766*_t88*_t90*_t91 + (0.1e1 / 0.384e3)*_hc1[0]*_t102*_t103*_t244*_t579*_t580*_t766*_t88*_t90*_t91*_t94 + (0.1e1 / 0.192e3)*_hc1[0]*_t102*_t103*_t307*_t579*_t580*_t696*_t88*_t90*_t91*_t94 + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t231*_t232*_t235*_t236*_t253*_t307*_t88*_t90*_t91 + (0.1e1 / 0.384e3)*_hc1[0]*_t103*_t231*_t232*_t579*_t580*_t758*_t88*_t90*_t91*_t94 + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t231*_t235*_t236*_t244*_t253*_t301*_t88*_t90*_t91 + (0.7e1 / 0.576e3)*_hc1[0]*_t103*_t231*_t235*_t236*_t253*_t301*_t307*_t88*_t90*_t91 + (0.1e1 / 0.192e3)*_hc1[0]*_t103*_t231*_t244*_t301*_t307*_t579*_t580*_t88*_t90*_t91*_t94 + (0.1e1 / 0.48e2)*_t102*_t13*_t230*_t3*_t760*_t83*_t84 + (0.1e1 / 0.24e2)*_t102*_t13*_t3*_t305*_t674*_t83*_t84 + (0.1e1 / 0.48e2)*_t13*_t230*_t231*_t3*_t301*_t305*_t83*_t84 + (0.35e2 / 0.216e3)*_t13*_t230*_t3*_t599*_t84*_t96 + (0.35e2 / 0.108e3)*_t13*_t3*_t300*_t599*_t84*_t96 + (0.1e1 / 0.48e2)*_t13*_t3*_t83*_t84*_t96*(-_t1511 - _t1514) - _t1336*_t1547 - _t1376*_t698*_t701 - _t1377 - _t1378 - _t1449 - _t1452 - _t1454 - _t1456*_t247 - _t1460 - _t1461*_t1538 - _t1476 - _t1479*_t1545 - _t1480*_t769 - _t1487*_t307*_t596 - _t1488*_t1546 - 0.7e1 / 0.144e3*_t1535 - 0.7e1 / 0.144e3*_t1536 - _t1537*_t678 - 0.119e3 / 0.1728e4*_t1540 - _t1542*_t552 - _t1543*_t1544 - _t1544*_t1549 - _t1547*_t560 - _t1554*_t560 - _t234*_t595*_t757 - _t248*_t766 - _t585*_t696*_t703;
  const double _t1556 = _t608*_t758;
  const double _t1557 = _t110*_t758;
  const double _t1558 = _t1557*_t611;
  const double _t1559 = _t608*_t766;
  const double _t1560 = _t630*_t759;
  const double _t1561 = -_t778;
  const double _t1563 = 0.2e1*_t320;
  const double _t1564 = _t625*_t716;
  const double _t1565 = 0.2e1*_t780;
  const double _t1566 = _t1504*_t304;
  const double _t1567 = _t1398*_t718;
  const double _t1568 = _t1502*_t1567;
  const double _t1569 = _t1404*_t1501;
  const double _t1570 = _t1345 + _t1346*_t690 - _t1553;
  const double _t1579 = 0.4e1*_t296;
  const double _t1580 = 0.4e1*_t744;
  const double _t1581 = _t1530*_t669;
  const double _t1582 = 0.3e1*_t312;
  const double _t1583 = _t263*_t317;
  const double _t1584 = 0.3e1*_t770;
  const double _t1585 = _t262*_t312;
  const double _t1586 = _t1583*_t534;
  const double _t1589 = (_t307 * _t307 * _t307);
  const double _t1591 = _hc0[1]*_t1578 + _t1526*_t290 + _t1570 + 0.2e1*_t689*_t736;
  const double _t1592 = -0.3e1*_t1551*_t305 - _t1552*_t1588 + _t1590*_t242 - _t1591*_t99 - _t305*_t575*_t757 - 0.3e1*_t685*_t763 - 0.3e1*_t687*_t760 - 0.2e1*_t694*_t760;
  const double _t1593 = _t1364*_t768;
  const double _t1594 = -0.4e1*_t302*_t685 - 0.2e1*_t761 - 0.2e1*_t764 - 0.2e1*_t765;
  const double _t1595 = _t703*_t768;
  const double _t1596 = _t1309*(-_t1573 - _t1574) + _t1317*_t752*_t755 + _t1319*_t1587*_t1588 - _t1323*_t1537 - _t1330*_t1542 - _t1331*_t1538 + _t1335*_t1541*_t768*_t94 - _t1336*_t1589 + _t1355*_t698*_t757 + _t1356*_t1539*_t301 + _t1358*_t758 + _t1358*_t766 - _t1364*_t1545*_t757 - _t1364*_t1546*_t301*_t698 + _t1372*_t1486*_t301*_t697 + _t1375*_t1595 + _t1379 + (0.35e2 / 0.72e2)*_t1451 + (0.119e3 / 0.1152e4)*_t1455*_t603 + _t1484*_t767 + _t1485*_t1594 + _t1485*_t766 - 0.7e1 / 0.48e2*_t1535 - 0.7e1 / 0.48e2*_t1536 - 0.119e3 / 0.1152e4*_t1540 - _t1543*_t1593 - _t1549*_t1593 + _t1587*_t549*_t760 - _t1589*_t560 + _t1589*_t705 - _t1592*_t560 - _t1594*_t311 - _t311*_t766 + _t558*(-0.2e1*_t1573 - 0.2e1*_t1574);
  const double _t1597 = _t625*_t718;
  const double _t1598 = 0.3e1*_t320;
  const double _t1610 = _hc5[2]*_t227;
  const double _t1612 = _t273*_t362;
  const double _t1613 = _hc2[1]*_t412;
  const double _t1614 = _hc2[2]*_t276;
  const double _t1615 = _hc5[1]*_t530;
  const double _t1616 = _t340*_t424;
  const double _t1619 = 0.8e1*_t826;
  const double _t1620 = _t142*_t1619;
  const double _t1621 = _t348*_t448;
  const double _t1622 = _t448*_t802;
  const double _t1623 = _t225*_t850;
  const double _t1624 = _t77*_t922;
  const double _t1625 = _t225*_t330;
  const double _t1626 = 1.7847999999999999*_t1625;
  const double _t1627 = _t1623*_t919 + _t1624*_t448 + _t1626*_t449 + _t1626*_t855;
  const double _t1628 = _t345*_t426;
  const double _t1630 = _t1629*_t340;
  const double _t1631 = _hc3[2]*_t94;
  const double _t1632 = _hc3[1]*_t249*_t325;
  const double _t1633 = _t325*_t459;
  const double _t1634 = _t1633*_t458;
  const double _t1637 = -_hc6[5]*_t1636 - _hc6[6]*_t471;
  const double _t1638 = _t160*_t1637;
  const double _t1639 = _t1635*_t464;
  const double _t1640 = _t1237*_t808;
  const double _t1641 = -_hc3[2]*_t1636 - _hc3[3]*_t471 - 0.1e1 / 0.12e2*_t1640;
  const double _t1642 = _t1641*_t462;
  const double _t1643 = _t158*_t810;
  const double _t1644 = -_t849;
  const double _t1645 = _t163*_t1644;
  const double _t1646 = _t466*_t814;
  const double _t1647 = _t164*_t817;
  const double _t1648 = _t330*_t469;
  const double _t1649 = _t331*_t472;
  const double _t1650 = _t1238*_t1633 + (0.28e2 / 0.9e1)*_t1631 + (0.28e2 / 0.9e1)*_t1632 - 0.4e1 / 0.3e1*_t1639;
  const double _t1651 = -_t1245*_t1637 - 0.8e1 / 0.3e1*_t1642 + _t1650;
  const double _t1652 = _hc3[0]*_t1651;
  const double _t1653 = _t38*(-_t154*_t1637 + (0.14e2 / 0.3e1)*_t1631 + (0.14e2 / 0.3e1)*_t1632 + (0.1e1 / 0.3e1)*_t1634 - 0.2e1*_t1639 - 0.4e1*_t1642);
  const double _t1654 = _t1249*_t479;
  const double _t1655 = _t1255*(-2.1364515000000002*_t330 - 5.2339455000000008*_t332);
  const double _t1656 = _t1251*_t338;
  const double _t1657 = 0.2e1*_t338;
  const double _t1658 = _t184*_t477;
  const double _t1659 = _t1658*_t181;
  const double _t1660 = _t1258*_t370;
  const double _t1661 = 0.2e1*_t184;
  const double _t1662 = -2.3261980000000002*_t818 + _t903;
  const double _t1663 = 0.2e1*_t821;
  const double _t1664 = _t370*_t485;
  const double _t1665 = _t1071*_t338;
  const double _t1666 = 0.2e1*_t343;
  const double _t1667 = _t1262*_t1267;
  const double _t1668 = _t200*_t491;
  const double _t1669 = _t1668*_t205;
  const double _t1670 = _t1269*_t374;
  const double _t1671 = 0.2e1*_t200;
  const double _t1672 = _t1271*(-0.61995*_t330 - 0.2005401*_t331 - 0.0035095500000000002*_t332);
  const double _t1673 = _t1266*_t343;
  const double _t1674 = 0.2e1*_t827;
  const double _t1675 = -0.13369339999999999*_t815 - 0.0015598000000000001*_t818 - _t909;
  const double _t1676 = _t374*_t500;
  const double _t1677 = _t1082*_t343;
  const double _t1681 = _t1278*_t330;
  const double _t1682 = 0.2e1*_t842;
  const double _t1683 = 0.2e1*_t841;
  const double _t1684 = _t367*_t513;
  const double _t1685 = _t515*_t839 - 0.67993999999999999*_t815 - 0.034939999999999999*_t818 + _t914;
  const double _t1686 = _t516*_t991;
  const double _t1687 = _t175*_t843;
  const double _t1688 = _t1687*_t516;
  const double _t1689 = _t1093*_t334;
  const double _t1690 = _t175*_t506;
  const double _t1691 = _t1690*_t334;
  const double _t1692 = 0.2e1*_t166;
  const double _t1693 = _t1687*_t367;
  const double _t1694 = _t1280*_t1281;
  const double _t1695 = 0.2e1*_t1694;
  const double _t1696 = _t1695*_t508;
  const double _t1697 = _t168*_t505;
  const double _t1698 = _t1697*(0.046552499999999997*_hc3[1]*_t172*_t325*_t36 - 1.5032999999999999*_t330 - 1.0199099999999999*_t331 - 0.07861499999999999*_t332);
  const double _t1699 = _t176*_t516;
  const double _t1700 = _t1283*_t334;
  const double _t1701 = _t527*_t855;
  const double _t1702 = _t527*_t850;
  const double _t1703 = _t190*_t524;
  const double _t1704 = _t1001*_t76;
  const double _t1705 = _t1704*_t347;
  const double _t1706 = _t330*_t852;
  const double _t1707 = _t1001*_t522;
  const double _t1708 = _t1291*_t78;
  const double _t1709 = 0.2e1*_t1708;
  const double _t1710 = _t1292*_t330;
  const double _t1711 = _t194*_t527;
  const double _t1712 = _t192*_t525;
  const double _t1713 = _t1092*_t474 + _t1222*_t854 + _t1224*_t854 - _t1282*_t333 - _t1284*_t916 - _t146*_t1619 - _t1678*_t833 + _t1679*_t345 + _t1680*_t340 + _t1682*_t840 + _t1683*_t819 + _t1684*_t991 + _t1685*_t844 - _t1685*_t845 + _t1686*_t840 + _t1688*_t333 - _t1689*_t513 - _t1691*_t1692 + _t1692*_t1693 + _t1696*_t334 + _t1698*_t1699 - _t1699*_t1700 - _t1701*_t847 - _t1702*_t849 - _t1703*_t849 + _t1705*_t517 + _t1705*_t519 + _t1706*_t522 + _t1707*_t854 + _t1709*_t1710 + _t1711*_t922 + _t1712*_t854 - _t196*_t918 + _t335*(0.0051725*_hc3[1]*_t325*_t36*_t509*_t512 + 1.3362666666666665*_t14*_t1641*_t83 - 1.5589777777777776*_t1631 - 1.5589777777777776*_t1632 - 0.11135555555555554*_t1634 + 0.16703333333333331*_t1637*_t2*_t36*_t4 - 0.0087349999999999997*_t1643 - 0.33996999999999999*_t1645 - 0.33996999999999999*_t1646 - 0.017469999999999999*_t1647 - 0.169985*_t1648 - 0.017469999999999999*_t1649 - 0.33996999999999999*_t1652 - 0.017469999999999999*_t1653 - _t1681*_t837 + 0.02069*_t171*_t509*(-0.33333333333333331*_t805 - 0.33333333333333331*_t807 - 0.041666666666666664*_t809) + 0.02069*_t172*(2.3333333333333335*_t1631 + 2.3333333333333335*_t1632 + 0.16666666666666666*_t1634 - 0.25*_t1638 - 1.0*_t1639 - 2.0*_t1642) + 0.66813333333333325*_t325*_t464*_t83 + 0.02069*_t509*_t511*_t839 - _t815*_t835) - _t376*((0.4e1 / 0.3e1)*_t14*_t1641*_t83 - 0.14e2 / 0.9e1*_t1631 - 0.14e2 / 0.9e1*_t1632 - 0.1e1 / 0.9e1*_t1634 + (0.1e1 / 0.6e1)*_t1637*_t2*_t36*_t4 + (0.2e1 / 0.3e1)*_t325*_t464*_t83) + _t44*(0.13426560000000001*_t1631 + 0.13426560000000001*_t1632 + 0.0095903999999999989*_t1634 - 0.0143856*_t1638 - 0.0575424*_t1639 - 0.1150848*_t1642 + 0.0016814874999999999*_t1643 + 0.057238400000000002*_t1645 + 0.057238400000000002*_t1646 + 0.0033629749999999998*_t1647 + 0.028619200000000001*_t1648 + 0.0033629749999999998*_t1649 + 0.057238400000000002*_t1652 + 0.0033629749999999998*_t1653 + _t811*_t815) + _t513*_t989 - _t518*(1.7847999999999999*_t14*_t1641*_t83 - 2.0822666666666669*_t1631 - 2.0822666666666669*_t1632 - 0.14873333333333333*_t1634 + 0.22309999999999999*_t1637*_t2*_t36*_t4 + 0.89239999999999997*_t325*_t464*_t83) + _t526*_t924 + _t53*(_t1006*_t1664 + _t1008*_t486 + _t1068*_t485 - _t1252*_t902 - _t1253*_t337 + _t1256*_t1655 - _t1256*_t1656 + _t1259*_t337 + _t1261*_t823 + _t1654*_t338 - _t1657*_t1659 + _t1660*_t1661 + _t1662*_t482 - _t1662*_t820 + _t1663*_t825 - _t1665*_t485 + _t339*(1.899068*_t14*_t1641*_t83 - 2.2155793333333333*_t1631 - 2.2155793333333333*_t1632 - 0.15825566666666666*_t1634 + 0.2373835*_t1637*_t2*_t36*_t4 - 0.58154950000000005*_t1643 - 1.1630990000000001*_t1647 - 1.1630990000000001*_t1649 - 1.1630990000000001*_t1653 + 0.94953399999999999*_t325*_t464*_t83 - _t815*_t822) + _t47*(0.016361799999999999*_hc3[0]*_t1651 + 0.0081808999999999996*_hc3[1]*_t325*_t36*_t469 + 0.049457333333333332*_t14*_t1641*_t83 + 0.016361799999999999*_t163*_t1644 - 0.057700222222222222*_t1631 - 0.057700222222222222*_t1632 - 0.0041214444444444441*_t1634 + 0.0061821666666666665*_t1637*_t2*_t36*_t4 - 0.013619191430600001*_t1643 - 0.027238382861200002*_t1647 - 0.027238382861200002*_t1649 - 0.027238382861200002*_t1653 + 0.024728666666666666*_t325*_t464*_t83 + 0.016361799999999999*_t466*_t814 - _t815*_t824) + _t484*_t823) + _t62*(_t1017*_t499 + _t1019*_t1676 + _t1081*_t500 + _t1265*_t341 - _t1268*_t907 + _t1270*_t342 + _t1272*_t1672 - _t1272*_t1673 + _t1275*_t832 + _t1666*_t1667 - _t1666*_t1669 + _t1670*_t1671 + _t1674*_t830 + _t1675*_t498 - _t1675*_t828 - _t1677*_t500 + _t344*(0.55106666666666659*_t14*_t1641*_t83 - 0.6429111111111111*_t1631 - 0.6429111111111111*_t1632 - 0.045922222222222212*_t1634 + 0.068883333333333324*_t1637*_t2*_t36*_t4 - 0.00038995000000000002*_t1643 - 0.066846699999999995*_t1645 - 0.066846699999999995*_t1646 - 0.00077990000000000004*_t1647 - 0.033423349999999998*_t1648 - 0.00077990000000000004*_t1649 - 0.066846699999999995*_t1652 - 0.00077990000000000004*_t1653 + 0.2755333333333333*_t325*_t464*_t83 - _t815*_t831) + _t494*_t832 + _t58*(0.045253333333333326*_t14*_t1641*_t83 - 0.052795555555555547*_t1631 - 0.052795555555555547*_t1632 - 0.0037711111111111105*_t1634 + 0.0056566666666666657*_t1637*_t2*_t36*_t4 - 4.5753223450000006e-5*_t1643 - 0.0076676499999999998*_t1645 - 0.0076676499999999998*_t1646 - 9.1506446900000012e-5*_t1647 - 0.0038338249999999999*_t1648 - 9.1506446900000012e-5*_t1649 - 0.0076676499999999998*_t1652 - 9.1506446900000012e-5*_t1653 + 0.022626666666666663*_t325*_t464*_t83 - _t815*_t829)) - _t813*_t853;
  const double _t1714 = _t1628 + _t1630 + _t1713;
  const double _t1715 = _hc2[1]*_t633;
  const double _t1716 = -0.2e1*_t114*_t355 + 0.2e1*_t360;
  const double _t1717 = 0.4e1*_t865;
  const double _t1718 = 0.3e1*_t1298*_t359;
  const double _t1719 = _t1718*_t267;
  const double _t1720 = _t1719*_t536;
  const double _t1722 = _t552*_t555;
  const double _t1723 = _t233*_t554;
  const double _t1724 = _t1723*_t557;
  const double _t1725 = _t233*_t859;
  const double _t1726 = _t1725*_t309;
  const double _t1727 = _t582*_t584;
  const double _t1728 = _t247*_t552;
  const double _t1729 = _t1374*_t583;
  const double _t1730 = _t105*_t604;
  const double _t1731 = _t1730*_t859 + _t601;
  const double _t1732 = _t1332*_t1725 + _t1721 - _t1722*_t353 + _t1724*_t859 - _t1726*_t559 - _t1726*_t578 + _t1727*_t859 + _t1728*_t353 - _t1729*_t859 + _t1731 + _t547 + (0.1e1 / 0.48e2)*_t551;
  const double _t1733 = _t606*_t864;
  const double _t1734 = 0.2e1*_t617;
  const double _t1735 = _t355*_t534;
  const double _t1736 = _t1306*_t359;
  const double _t1737 = _t1*(_hc2[0]*(_t1393*_t361 + _t1395*_t362 + _t1399*_t1716 + _t1403*_t362 + _t1405*_t361*_t632 + _t1498*_t872 + _t1500*_t872 + _t273*(_t114*_t1732 + _t1297*_t355 + _t1302*_t355 + _t1304*(0.2e1*_t866 - 0.2e1*_t867) + _t1305*_t868 + _t1446*_t868 - _t1717*_t871 - _t1720*_t355 - _t1733*_t356 - _t1735*_t1736 + _t318*(_t1387*_t355 + _t1390*_t355 - _t1492*_t355 - _t1732*_t265 + _t1734*_t863) + _t533*_t863) - _t626*_t872) + _hc5[0]*(-_t1616 - _t1617*_t345 + _t1618*_t833 + _t1620 - _t1621*_t847 - _t1622*_t849 + _t1627 + _t1714 + _t447*_t803 + _t447*_t804) + _t1162*_t1599 + _t1163*_t1599 + _t1170*_t352 + _t1192*_t352 + _t1193*_t1612 + _t137*_t1607 + _t139*_t1607 + _t1421*_t857 + _t1442*_t873 + _t1608*_t389 + _t1608*_t391 + _t1609*_t797 + _t1609*_t799 + _t1610*_t1611 + _t1611*_t1614 + _t1612*_t1613 + _t1615*_t793 + _t1715*_t793 + _t792*_t929 + _t795*_t929) + _t1442*_t1612 + 0.2e1*_t791 + 0.2e1*_t794 + 0.2e1*_t796 + 0.2e1*_t858 + 0.2e1*_t874 + _t934;
  const double _t1738 = _t273*_t386;
  const double _t1747 = _t371*_t424;
  const double _t1748 = 0.8e1*_t906;
  const double _t1749 = _t142*_t1748;
  const double _t1750 = _t330*_t850;
  const double _t1751 = _t225*_t77;
  const double _t1752 = (0.16e2 / 0.3e1)*_t922;
  const double _t1753 = 3.5695999999999999*_t1625;
  const double _t1754 = _t375*_t426;
  const double _t1755 = _t1629*_t371;
  const double _t1757 = -0.4e1 / 0.3e1*_hc6[5]*_t1635 - _hc6[6]*_t1756;
  const double _t1758 = _t160*_t1757;
  const double _t1759 = -_hc3[3]*_t1756 - _t1635*_t463 - 0.1e1 / 0.6e1*_t1640;
  const double _t1760 = _t1759*_t462;
  const double _t1761 = _t163*_t814;
  const double _t1762 = _t466*_t896;
  const double _t1763 = _t164*_t899;
  const double _t1764 = -_t1245*_t1757 + (0.56e2 / 0.9e1)*_t1631 + (0.56e2 / 0.9e1)*_t1632 + (0.4e1 / 0.9e1)*_t1634 - 0.8e1 / 0.3e1*_t1639 - 0.8e1 / 0.3e1*_t1760;
  const double _t1765 = _hc3[0]*_t1764;
  const double _t1766 = _t38*(-_t154*_t1757 + (0.28e2 / 0.3e1)*_t1631 + (0.28e2 / 0.3e1)*_t1632 + _t1633*_t471 - 0.4e1*_t1639 - 0.4e1*_t1760);
  const double _t1767 = -5.6972040000000002*_t330 - 13.957188000000002*_t332;
  const double _t1768 = -4.2729030000000003*_t330 - 10.467891000000002*_t332;
  const double _t1769 = _t1251*_t370;
  const double _t1770 = 0.2e1*_t370;
  const double _t1771 = _t1258*_t902;
  const double _t1772 = 3.798136*_t805 + 3.798136*_t807 + 0.47476699999999999*_t809 - 4.6523960000000004*_t893 - 2.3261980000000002*_t900;
  const double _t1773 = _t179*_t369;
  const double _t1774 = 0.2e1*_t374;
  const double _t1775 = -1.6532*_t330 - 0.53477359999999996*_t331 - 0.0093588000000000005*_t332;
  const double _t1776 = _t1269*_t907;
  const double _t1777 = -1.2399*_t330 - 0.4010802*_t331 - 0.0070191000000000003*_t332;
  const double _t1778 = _t1266*_t374;
  const double _t1779 = 1.1021333333333332*_hc3[1]*_t325*_t83 + 1.1021333333333332*_hc3[2]*_t458 + 0.13776666666666665*_hc6[5]*_t2*_t325*_t399*_t4 - 0.13369339999999999*_t810 - 0.0031196000000000002*_t893 - 0.13369339999999999*_t897 - 0.0015598000000000001*_t900;
  const double _t1780 = _t203*_t373;
  const double _t1781 = 0.010345*_t171;
  const double _t1782 = _t170*_t367;
  const double _t1783 = _t1279*_t330 + _t515*_t913 + 2.672533333333333*_t805 + 2.672533333333333*_t807 + 0.33406666666666662*_t809 - 0.67993999999999999*_t810 - 0.069879999999999998*_t893 - 0.67993999999999999*_t897 - 0.034939999999999999*_t900;
  const double _t1784 = 0.12414*_hc3[1]*_t172*_t325*_t36 - 4.0087999999999999*_t330 - 2.71976*_t331 - 0.20963999999999999*_t332;
  const double _t1785 = _t1690*_t367;
  const double _t1786 = _t1687*_t916;
  const double _t1787 = 0.093104999999999993*_hc3[1]*_t172*_t325*_t36 - 3.0065999999999997*_t330 - 2.0398199999999997*_t331 - 0.15722999999999998*_t332;
  const double _t1788 = _t1283*_t367;
  const double _t1789 = _t1704*_t919;
  const double _t1790 = _t194*_t76;
  const double _t1791 = 3.5695999999999999*_t76;
  const double _t1792 = _t1085*_t513 - _t1093*_t1684 + _t1120*_t513 + _t1222*_t924 + _t1224*_t924 - _t1282*_t366 - _t1284*_t1784 + _t1290*_t921 - _t146*_t1748 - _t1678*_t911 + _t1679*_t375 + _t1680*_t371 + _t1682*_t915 + _t1683*_t901 + _t1686*_t915 + _t1688*_t366 - _t1692*_t1785 + _t1692*_t1786 + _t1696*_t367 + _t1697*_t1699*_t1787 - _t1699*_t1788 - _t1701*_t918 - _t1702*_t813 - _t1703*_t813 + _t1707*_t924 + 0.4e1*_t1708*_t1710 + _t1712*_t924 + _t1752*_t1790 + _t1782*_t474 + _t1783*_t844 - _t1783*_t845 + _t1789*_t517 + _t1789*_t519 + _t1791*_t330*_t526 - _t196*(3.5695999999999999*_t805 + 3.5695999999999999*_t807 + 0.44619999999999999*_t809) + _t335*(0.010345*_hc3[1]*_t325*_t36*_t509*_t512 + 1.3362666666666665*_t14*_t1759*_t83 - 3.1179555555555551*_t1631 - 3.1179555555555551*_t1632 - 0.22271111111111108*_t1634 - 0.33996999999999999*_t1648 - 0.034939999999999999*_t1649 - _t1681*_t1781 + 0.02069*_t171*_t509*(-0.66666666666666663*_t805 - 0.66666666666666663*_t807 - 0.083333333333333329*_t809) + 0.02069*_t172*(4.666666666666667*_t1631 + 4.666666666666667*_t1632 + 0.33333333333333331*_t1634 - 2.0*_t1639 - 0.25*_t1758 - 2.0*_t1760) + 0.16703333333333331*_t1757*_t2*_t36*_t4 - 0.33996999999999999*_t1761 - 0.33996999999999999*_t1762 - 0.017469999999999999*_t1763 - 0.33996999999999999*_t1765 - 0.017469999999999999*_t1766 + 1.3362666666666665*_t325*_t464*_t83 + 0.02069*_t509*_t511*_t913 - _t810*_t835 - _t835*_t897) - _t376*((0.4e1 / 0.3e1)*_t14*_t1759*_t83 - _t1650 + (0.1e1 / 0.6e1)*_t1757*_t2*_t36*_t4) + _t44*(0.26853120000000003*_t1631 + 0.26853120000000003*_t1632 + 0.019180799999999998*_t1634 - 0.1150848*_t1639 + 0.057238400000000002*_t1648 + 0.0067259499999999996*_t1649 - 0.0143856*_t1758 - 0.1150848*_t1760 + 0.057238400000000002*_t1761 + 0.057238400000000002*_t1762 + 0.0033629749999999998*_t1763 + 0.057238400000000002*_t1765 + 0.0033629749999999998*_t1766 + _t810*_t811 + _t811*_t897) - _t518*(1.7847999999999999*_t14*_t1759*_t83 - 4.1645333333333339*_t1631 - 4.1645333333333339*_t1632 - 0.29746666666666666*_t1634 + 0.22309999999999999*_t1757*_t2*_t36*_t4 + 1.7847999999999999*_t325*_t464*_t83) + _t53*(_t1064*_t485 - _t1071*_t1664 + _t1130*_t486 - _t1252*_t1767 - _t1253*_t369 - _t1256*_t1769 + _t1257*_t1768 + _t1259*_t369 + _t1261*_t904 + _t1654*_t370 - _t1659*_t1770 + _t1661*_t1771 + _t1663*_t905 + _t1772*_t482 - _t1772*_t820 + _t1773*_t485 + _t339*(1.899068*_t14*_t1759*_t83 - 4.4311586666666667*_t1631 - 4.4311586666666667*_t1632 - 0.31651133333333331*_t1634 - 2.3261980000000002*_t1649 + 0.2373835*_t1757*_t2*_t36*_t4 - 1.1630990000000001*_t1763 - 1.1630990000000001*_t1766 + 1.899068*_t325*_t464*_t83 - _t810*_t822 - _t822*_t897) + _t47*(0.016361799999999999*_hc3[0]*_t1764 + 0.016361799999999999*_hc3[1]*_t325*_t36*_t469 + 0.049457333333333332*_t14*_t1759*_t83 + 0.016361799999999999*_t163*_t814 - 0.11540044444444444*_t1631 - 0.11540044444444444*_t1632 - 0.0082428888888888881*_t1634 - 0.054476765722400004*_t1649 + 0.0061821666666666665*_t1757*_t2*_t36*_t4 - 0.027238382861200002*_t1763 - 0.027238382861200002*_t1766 + 0.049457333333333332*_t325*_t464*_t83 + 0.016361799999999999*_t466*_t896 - _t810*_t824 - _t824*_t897) + _t484*_t904) + _t62*(_t1074*_t500 - _t1082*_t1676 + _t1139*_t499 + _t1265*_t372 - _t1268*_t1775 + _t1270*_t373 - _t1272*_t1778 + _t1273*_t1777 + _t1275*_t910 + _t1667*_t1774 - _t1669*_t1774 + _t1671*_t1776 + _t1674*_t908 + _t1779*_t498 - _t1779*_t828 + _t1780*_t500 + _t344*(0.55106666666666659*_t14*_t1759*_t83 - 1.2858222222222222*_t1631 - 1.2858222222222222*_t1632 - 0.091844444444444423*_t1634 - 0.066846699999999995*_t1648 - 0.0015598000000000001*_t1649 + 0.068883333333333324*_t1757*_t2*_t36*_t4 - 0.066846699999999995*_t1761 - 0.066846699999999995*_t1762 - 0.00077990000000000004*_t1763 - 0.066846699999999995*_t1765 - 0.00077990000000000004*_t1766 + 0.55106666666666659*_t325*_t464*_t83 - _t810*_t831 - _t831*_t897) + _t494*_t910 + _t58*(0.045253333333333326*_t14*_t1759*_t83 - 0.10559111111111109*_t1631 - 0.10559111111111109*_t1632 - 0.007542222222222221*_t1634 - 0.0076676499999999998*_t1648 - 0.00018301289380000002*_t1649 + 0.0056566666666666657*_t1757*_t2*_t36*_t4 - 0.0076676499999999998*_t1761 - 0.0076676499999999998*_t1762 - 9.1506446900000012e-5*_t1763 - 0.0076676499999999998*_t1765 - 9.1506446900000012e-5*_t1766 + 0.045253333333333326*_t325*_t464*_t83 - _t810*_t829 - _t829*_t897)) - _t853*_t895;
  const double _t1793 = _t1754 + _t1755 + _t1792;
  const double _t1794 = _t1405*_t385;
  const double _t1795 = -0.2e1*_t114*_t382 + 0.2e1*_t384;
  const double _t1796 = _t233*_t877;
  const double _t1797 = _t1796*_t309;
  const double _t1798 = _t1730*_t877 + (0.35e2 / 0.108e3)*_t600;
  const double _t1799 = _t1332*_t1796 - _t1722*_t381 + _t1724*_t877 + _t1727*_t877 + _t1728*_t381 - _t1729*_t877 - _t1797*_t559 - _t1797*_t578 + _t1798 - 0.7e1 / 0.36e2*_t541 + (0.1e1 / 0.24e2)*_t546 + (0.1e1 / 0.24e2)*_t551;
  const double _t1800 = _t382*_t534;
  const double _t1807 = _hc5[1]*_t645;
  const double _t1809 = _hc5[2]*_t297;
  const double _t1811 = _hc2[1]*_t645;
  const double _t1812 = _hc2[2]*_t321;
  const double _t1813 = _hc5[1]*_t664;
  const double _t1814 = _t151*_t345;
  const double _t1815 = _t849*_t890;
  const double _t1816 = _t296*_t850;
  const double _t1817 = _t187*_t523;
  const double _t1818 = _t1817*_t919;
  const double _t1819 = _t296*_t77;
  const double _t1820 = 0.89239999999999997*_t449;
  const double _t1821 = _t296*_t330;
  const double _t1822 = 0.89239999999999997*_t855;
  const double _t1823 = _hc2[1]*_t719;
  const double _t1824 = _t1503*_t270;
  const double _t1825 = _t1567*_t270;
  const double _t1826 = -_t955;
  const double _t1827 = 0.2e1*_t950 - 0.2e1*_t951;
  const double _t1828 = _t1719*_t668;
  const double _t1829 = _t353*_t678;
  const double _t1830 = _t1723*_t681;
  const double _t1831 = _t702*_t703;
  const double _t1832 = _t1475*_t584;
  const double _t1833 = _t1459*_t1725 - _t1473*_t1725 - _t1487*_t1725 - _t1725*_t1831 + _t1731 + _t1829*_t247 + _t1829*_t310 - _t1829*_t555 - _t1829*_t679 + _t1830*_t859 + _t1832*_t859 - _t307*_t861 - _t671 - _t672 + _t676 + (0.1e1 / 0.48e2)*_t677;
  const double _t1834 = _t707*_t864;
  const double _t1835 = _t1493*_t708;
  const double _t1836 = _t1735*_t869;
  const double _t1837 = _t1*(_hc2[0]*(_t1499*_t362 + _t1505*_t362 + _t1564*_t361 + _t1569*_t361 + _t1597*_t872 + _t1716*_t1825 + _t1824*_t361 + _t1826*_t626 + _t273*(_t114*_t1833 + _t1304*_t1827 + _t1445*_t952 + _t1529*_t355 + _t1533*_t355 + _t1585*_t868 - _t1828*_t355 - _t1834*_t356 - _t1836*_t715 + _t318*(_t1495*_t355 - _t1833*_t265 - _t1835*_t355 + _t307*_t866 + _t617*_t948 + _t711*_t863) + _t532*_t948 + _t666*_t863 + _t749*_t868 - 0.2e1*_t865*_t954 - 0.2e1*_t871*_t949) + _t631*_t955 + _t717*_t872) + _hc5[0]*(-_t1437*_t847 - _t148*_t1814 + _t149*_t833 - _t1524*_t847 + _t1623*_t347 + _t1625*_t1820 + _t1625*_t1822 - _t1628 - _t1630 + _t1713 + _t1751*_t1818 - _t1814*_t288 - _t1815*_t225 - _t1815*_t296 + _t1816*_t347 + _t1818*_t1819 + _t1820*_t1821 + _t1821*_t1822 + _t295*_t833 + _t661*_t803 + _t661*_t804) + _t1162*_t1801 + _t1163*_t1801 + _t137*_t1805 + _t139*_t1805 + _t1410*_t352 + _t1419*_t1612 + _t1610*_t1808 + _t1612*_t1811 + _t1614*_t1808 + _t1806*_t389 + _t1806*_t391 + _t1807*_t352 + _t1809*_t1810 + _t1810*_t1812 + _t1813*_t793 + _t1823*_t793 + _t415*_t945 + _t417*_t956 + _t649*_t857 + _t652*_t873 + _t654*_t790 + _t790*_t939 + _t790*_t941 + _t790*_t943 + _t792*_t937 + _t795*_t937 + _t797*_t937 + _t799*_t937) + _t875 + _t958;
  const double _t1843 = _t151*_t375;
  const double _t1844 = _t813*_t890;
  const double _t1845 = 1.7847999999999999*_t1821;
  const double _t1846 = _t1624*_t745 + _t1816*_t919 + _t1845*_t449 + _t1845*_t855;
  const double _t1847 = -_t964;
  const double _t1848 = 0.2e1*_t961 - 0.2e1*_t962;
  const double _t1850 = _t381*_t678;
  const double _t1851 = _t1459*_t1796 - _t1473*_t1796 - _t1487*_t1796 + _t1721 - _t1796*_t1831 + _t1798 + _t1830*_t877 + _t1832*_t877 + _t1849 + _t1850*_t247 + _t1850*_t310 - _t1850*_t555 - _t1850*_t679 - _t307*_t878 + (0.1e1 / 0.24e2)*_t675 + (0.1e1 / 0.24e2)*_t677;
  const double _t1852 = _t534*_t884;
  const double _t1857 = _hc5[1]*_t731;
  const double _t1859 = _hc2[1]*_t731;
  const double _t1860 = _hc5[1]*_t746;
  const double _t1863 = _t348*_t745;
  const double _t1864 = _t745*_t802;
  const double _t1865 = _hc2[1]*_t782;
  const double _t1866 = _t1567*_t320;
  const double _t1867 = _t625*_t778;
  const double _t1868 = 0.2e1*_t1585;
  const double _t1869 = 0.4e1*_t949;
  const double _t1870 = _t1718*_t317*_t668;
  const double _t1871 = _t552*_t679;
  const double _t1872 = _t1723*_t757;
  const double _t1873 = _t1541*_t584;
  const double _t1874 = _t310*_t552;
  const double _t1875 = _t1595*_t583;
  const double _t1876 = _t1538*_t1725 - _t1726*_t758 - _t1726*_t766 + _t1731 + _t1849 - _t1871*_t353 + _t1872*_t859 + _t1873*_t859 + _t1874*_t353 - _t1875*_t859 + _t754 + (0.1e1 / 0.48e2)*_t756;
  const double _t1877 = _t770*_t864;
  const double _t1878 = 0.2e1*_t711;
  const double _t1879 = _t262*_t777;
  const double _t1880 = _t1*(_hc2[0]*(_t1503*_t1563*_t361 + _t1560*_t362 + _t1566*_t362 + _t1597*_t955 + _t1716*_t1866 + _t1826*_t779 + _t1867*_t361 + _t273*(_t114*_t1876 + _t1581*_t355 + _t1586*_t1827 - _t1836*_t777 + _t1868*_t952 - _t1869*_t954 - _t1870*_t355 - _t1877*_t356 + _t1879*_t355 + _t318*(_t1556*_t355 - _t1558*_t355 + _t1559*_t355 - _t1876*_t265 + _t1878*_t948) + _t748*_t948 + _t749*_t952) + _t781*_t955) + _hc5[0]*(_t1616 - _t1620 + _t1714 + _t1846 - _t1861*_t345 + _t1862*_t833 - _t1863*_t847 - _t1864*_t849 + _t744*_t803 + _t744*_t804) + _t1162*_t1853 + _t1163*_t1853 + _t137*_t1855 + _t139*_t1855 + _t1509*_t352 + _t1519*_t1612 + _t1612*_t1859 + _t1809*_t1842 + _t1812*_t1842 + _t1856*_t389 + _t1856*_t391 + _t1857*_t352 + _t1858*_t654 + _t1858*_t943 + _t1860*_t793 + _t1865*_t793 + _t734*_t945 + _t735*_t956 + _t939*_t970 + _t941*_t970) + _t1612*_t735 + 0.2e1*_t938 + 0.2e1*_t940 + 0.2e1*_t942 + 0.2e1*_t946 + 0.2e1*_t957 + _t974;
  const double _t1887 = 3.5695999999999999*_t1821;
  const double _t1888 = _t1503*_t385;
  const double _t1889 = _t1538*_t1796 - _t1797*_t758 - _t1797*_t766 + _t1798 - _t1871*_t381 + _t1872*_t877 + _t1873*_t877 + _t1874*_t381 - _t1875*_t877 - 0.7e1 / 0.36e2*_t670 + (0.1e1 / 0.24e2)*_t753 + (0.1e1 / 0.24e2)*_t756;
  const double _t1890 = _t361*_t362;
  const double _t1891 = -_t1046;
  const double _t1892 = _t1398*_t270;
  const double _t1893 = _t1892*_t361;
  const double _t1894 = 0.2e1*_t1047;
  const double _t1895 = _t105*_t552;
  const double _t1896 = _t583*_t92;
  const double _t1897 = (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t231*_t232*_t90*_t91*_t94 - _t1895 - _t1896*_t247;
  const double _t1898 = _t1040*_t259;
  const double _t1899 = _t1044*_t259;
  const double _t1900 = _t1101*_t580;
  const double _t1901 = _t1900*_t245;
  const double _t1902 = _t106*_t261;
  const double _t1903 = _t1902*_t267;
  const double _t1904 = _t262*_t355;
  const double _t1905 = 0.2e1*_t1904;
  const double _t1906 = 0.4e1*_t864;
  const double _t1907 = _t1906*_t870;
  const double _t1909 = _t1035*_t1043;
  const double _t1910 = _t1909*_t268;
  const double _t1911 = 0.4e1*_t359;
  const double _t1912 = _t1735*_t1911;
  const double _t1913 = 0.6e1*_t1038*_t1042;
  const double _t1914 = _t1032*_t1913;
  const double _t1915 = _t1298*_t268;
  const double _t1916 = _t1015*_t1426;
  const double _t1917 = _t1000*_t523;
  const double _t1918 = _t225*_t979;
  const double _t1919 = (0.1e1 / 0.3e1)*_t802;
  const double _t1920 = _t225*_t982;
  const double _t1921 = 0.44619999999999999*_t348;
  const double _t1922 = _t348*_t985;
  const double _t1923 = _t1922*_t225;
  const double _t1924 = _t1096*_t225;
  const double _t1925 = _t805*_t980;
  const double _t1926 = _hc3[3]*_t145*_t325;
  const double _t1928 = _t1237*_t1927;
  const double _t1929 = _t38*(_hc3[1]*_t83*_t978 + (0.1e1 / 0.8e1)*_hc6[5]*_t2*_t399*_t4*_t978 - _t1925 - _t1926 - 0.1e1 / 0.8e1*_t1928);
  const double _t1930 = -0.2e1 / 0.3e1*_hc3[1]*_t83*_t978 - 0.1e1 / 0.12e2*_hc6[5]*_t2*_t399*_t4*_t978 + (0.2e1 / 0.3e1)*_t1926 + (0.1e1 / 0.12e2)*_t1928 + _t848*_t980;
  const double _t1931 = -_t1930;
  const double _t1932 = _hc3[0]*_t1931;
  const double _t1933 = _t155*_t978;
  const double _t1934 = _t158*_t985;
  const double _t1935 = 0.0143096*_t163;
  const double _t1936 = _hc3[0]*_t158;
  const double _t1937 = 0.0016814874999999999*_t1936;
  const double _t1938 = _t399*_t459*_t978;
  const double _t1939 = _t330*_t814;
  const double _t1940 = _t331*_t817;
  const double _t1941 = 0.057238400000000002*_t1939 + 0.0067259499999999996*_t1940;
  const double _t1942 = _t180 + _t38*(4.6523960000000004*_t156 + 0.58154950000000005*_t161);
  const double _t1943 = _t1004*_t1250;
  const double _t1944 = _t183 + _t38*(0.10895353144480001*_t156 + 0.013619191430600001*_t161);
  const double _t1945 = -_t1944*_t477;
  const double _t1946 = _t182*_t370;
  const double _t1947 = _t1656*_t182;
  const double _t1948 = -_t1947*_t902;
  const double _t1949 = _t1007*_t1251;
  const double _t1950 = _t181*_t477;
  const double _t1951 = _t1950*_t337;
  const double _t1952 = 0.2e1*_t337;
  const double _t1953 = _t184*_t481;
  const double _t1954 = 0.2e1*_t823;
  const double _t1955 = _t1006*_t370;
  const double _t1956 = 0.2e1*_t1068;
  const double _t1957 = 2.3261980000000002*_t1940;
  const double _t1958 = -0.016361799999999999*_hc3[1]*_t325*_t36*_t814 + 0.054476765722400004*_t1940;
  const double _t1959 = _t1264 + _t197 + _t198 - _t199;
  const double _t1960 = -_t1959*_t491;
  const double _t1961 = _t1016*_t55;
  const double _t1962 = _t1262*_t1961;
  const double _t1963 = 0.55106666666666659*_t156 + 0.068883333333333324*_t161 - _t204 + _t38*(0.0031196000000000002*_t156 + 0.00038995000000000002*_t161);
  const double _t1964 = 0.2e1*_t1963;
  const double _t1965 = _t200*_t497;
  const double _t1966 = _t205*_t491;
  const double _t1967 = _t1966*_t342;
  const double _t1968 = 0.2e1*_t342;
  const double _t1969 = _t206*_t374;
  const double _t1970 = _t1673*_t206;
  const double _t1971 = -_t1970*_t907;
  const double _t1972 = _t1020*_t1266;
  const double _t1973 = 0.2e1*_t1081;
  const double _t1974 = 0.2e1*_t832;
  const double _t1975 = _t1019*_t374;
  const double _t1976 = 0.0076676499999999998*_t1939 + 0.00018301289380000002*_t1940;
  const double _t1977 = 0.066846699999999995*_t1939 + 0.0015598000000000001*_t1940;
  const double _t1979 = _t1277*_t985;
  const double _t1980 = 0.00258625*_t171;
  const double _t1981 = _t509*_t979;
  const double _t1982 = -0.010345*_hc3[1]*_t325*_t36*_t509*_t839 + 0.33996999999999999*_t1939 + 0.034939999999999999*_t1940;
  const double _t1983 = _t165 + _t38*(-0.013451899999999999*_t156 - 0.0016814874999999999*_t161);
  const double _t1984 = -_t1983*_t506;
  const double _t1985 = 0.2e1*_t1092;
  const double _t1986 = _t166*_t843;
  const double _t1987 = 0.2e1*_t840;
  const double _t1988 = 0.2e1*_t333;
  const double _t1989 = _t367*_t991;
  const double _t1990 = _t172*(-0.04138*_t156 - 0.0051725*_t161) + _t174 + _t38*(0.069879999999999998*_t156 + 0.0087349999999999997*_t161);
  const double _t1991 = _t1695*_t40*_t976;
  const double _t1992 = _t176*_t367;
  const double _t1993 = _t1283*_t992;
  const double _t1994 = _t187*_t985;
  const double _t1995 = (0.2e1 / 0.3e1)*_t979;
  const double _t1996 = _t187*_t999;
  const double _t1997 = (0.1e1 / 0.3e1)*_t851;
  const double _t1998 = (0.2e1 / 0.3e1)*_t982;
  const double _t1999 = _t449*_t76;
  const double _t2000 = 0.44619999999999999*_t982;
  const double _t2001 = _t76*_t855;
  const double _t2002 = 0.59728331999999995*_t985;
  const double _t2003 = 0.44619999999999999*_t979;
  const double _t2004 = _t1127*_t187*_t192;
  const double _t2005 = _t1700*_t176;
  const double _t2006 = _t1001*_t849*_t924 + _t1789*_t847 + _t378*_t847 + _t849*_t920*_t921;
  const double _t2007 = -_t2005*_t916 + _t2006;
  const double _t2008 = -_t1002*_t850 - _t1015*_t1978 - _t1027*_t834 + _t1091*_t844 - _t1689*_t1987 - _t1691*_t1988 + _t1693*_t1988 + _t1698*_t1992 - _t1709*_t1994 - _t176*_t1993 - _t1790*_t1917 + _t1984*_t976 + _t1985*_t819 + _t1986*_t992 + _t1987*_t1989 + _t1990*_t1991 - _t1995*_t1996 + _t1996*_t1998 - _t1997*_t979 + _t1997*_t982 + _t1999*_t2000 - _t1999*_t2002 - _t1999*_t2003 + _t2000*_t2001 - _t2001*_t2002 - _t2001*_t2003 - _t2004*_t923 + _t2007 + _t335*(0.0087349999999999997*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.084992499999999999*_hc3[1]*_t163*_t36*_t978 + 0.00258625*_hc3[2]*_t171*_t399*_t509*_t980 + 0.33406666666666662*_hc3[2]*_t458*_t980 + 0.33406666666666662*_hc3[3]*_t145*_t325 + 0.041758333333333328*_hc6[6]*_t2*_t4*_t51*_t980 - 0.084992499999999999*_t163*_t982 - 0.001293125*_t171*_t1979 + 0.02069*_t172*(0.5*_hc3[1]*_t83*_t978 + 0.0625*_hc6[5]*_t2*_t399*_t4*_t978 - 0.5*_t1925 - 0.5*_t1926 - 0.0625*_t1928) - 0.017469999999999999*_t1929 - 0.33996999999999999*_t1932 - 0.33406666666666662*_t1933 - 0.0087349999999999997*_t1934 - 0.0087349999999999997*_t1936*_t982 - 0.041758333333333328*_t1938 - _t1980*_t1981 - _t1982) - _t376*((0.1e1 / 0.3e1)*_t1925 + (0.1e1 / 0.3e1)*_t1926 + (0.1e1 / 0.24e2)*_t1928 - 0.1e1 / 0.3e1*_t1933 - 0.1e1 / 0.24e2*_t1938) + _t44*(-0.0287712*_t1925 - 0.0287712*_t1926 - 0.0035964*_t1928 + 0.0033629749999999998*_t1929 + 0.057238400000000002*_t1932 + 0.0287712*_t1933 + 0.0016814874999999999*_t1934 - _t1935*_t979 + _t1935*_t982 - _t1937*_t979 + _t1937*_t982 + 0.0035964*_t1938 + _t1941) - _t518*(0.44619999999999999*_t1925 + 0.44619999999999999*_t1926 + 0.055774999999999998*_t1928 - 0.44619999999999999*_t1933 - 0.055774999999999998*_t1938) + _t53*(_t1004*_t1945 + _t1007*_t1953 + _t1009*_t825 + _t1011*_t483 - _t1011*_t820 + _t1014*_t821 + _t1070*_t482 + _t1655*_t1946 - _t1657*_t1951 + _t1660*_t1952 - _t1665*_t1954 - _t182*_t1949 + _t1942*_t1943 + _t1948 + _t1954*_t1955 + _t1956*_t823 + _t339*(0.58154950000000005*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.47476699999999999*_hc3[2]*_t458*_t980 + 0.47476699999999999*_hc3[3]*_t145*_t325 + 0.059345874999999999*_hc6[6]*_t2*_t4*_t51*_t980 - 1.1630990000000001*_t1929 - 0.47476699999999999*_t1933 - 0.58154950000000005*_t1934 - 0.58154950000000005*_t1936*_t982 - 0.059345874999999999*_t1938 - _t1957) + _t47*(0.013619191430600001*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.016361799999999999*_hc3[0]*_t1931 + 0.0040904499999999998*_hc3[2]*_t163*_t399*_t980 + 0.012364333333333333*_hc3[2]*_t458*_t980 + 0.012364333333333333*_hc3[3]*_t145*_t325 + 0.0015455416666666666*_hc6[6]*_t2*_t4*_t51*_t980 - 0.0040904499999999998*_t163*_t979 - 0.027238382861200002*_t1929 - 0.012364333333333333*_t1933 - 0.013619191430600001*_t1934 - 0.013619191430600001*_t1936*_t982 - 0.0015455416666666666*_t1938 - _t1958)) + _t62*(_t1016*_t1960 + _t1018*_t830 + _t1020*_t1965 + _t1023*_t827 + _t1026*_t493 - _t1026*_t828 + _t1080*_t498 - _t1666*_t1967 + _t1670*_t1968 + _t1672*_t1969 - _t1677*_t1974 + _t1962*_t1964 + _t1971 - _t1972*_t206 + _t1973*_t832 + _t1974*_t1975 + _t344*(0.00038995000000000002*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.016711674999999999*_hc3[1]*_t163*_t36*_t978 + 0.13776666666666665*_hc3[2]*_t458*_t980 + 0.13776666666666665*_hc3[3]*_t145*_t325 + 0.017220833333333331*_hc6[6]*_t2*_t4*_t51*_t980 - 0.016711674999999999*_t163*_t982 - 0.00077990000000000004*_t1929 - 0.066846699999999995*_t1932 - 0.13776666666666665*_t1933 - 0.00038995000000000002*_t1934 - 0.00038995000000000002*_t1936*_t982 - 0.017220833333333331*_t1938 - _t1977) + _t58*(4.5753223450000006e-5*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.0019169125*_hc3[1]*_t163*_t36*_t978 + 0.011313333333333331*_hc3[2]*_t458*_t980 + 0.011313333333333331*_hc3[3]*_t145*_t325 + 0.0014141666666666664*_hc6[6]*_t2*_t4*_t51*_t980 - 0.0019169125*_t163*_t982 - 9.1506446900000012e-5*_t1929 - 0.0076676499999999998*_t1932 - 0.011313333333333331*_t1933 - 4.5753223450000006e-5*_t1934 - 4.5753223450000006e-5*_t1936*_t982 - 0.0014141666666666664*_t1938 - _t1976)) + _t840*_t990 + _t841*_t988 + _t842*_t995 - _t845*_t995;
  const double _t2013 = _hc2[1]*_t1612;
  const double _t2015 = _t362*_t417;
  const double _t2017 = _hc2[1]*_t933;
  const double _t2018 = _hc5[1]*_t933;
  const double _t2020 = _hc5[2]*_t352;
  const double _t2022 = _t1060*_t2021;
  const double _t2023 = _hc2[2]*_t272;
  const double _t2024 = _t136*_t2023;
  const double _t2025 = _t1611*_t2020 + _t2017*_t873 + _t2018*_t857 + _t2019*_t389 + _t2019*_t391 + _t2022*_t2024;
  const double _t2026 = _t1*(_hc2[0]*(_t1046*_t631 + _t1405*_t1890 + _t1716*_t1893 + _t1891*_t626 + _t1894*_t872 + _t273*(_t1030*_t1903 - _t1032*_t1907 + _t1033*_t1899 - _t1104*_t863 + _t114*_t1897 - _t1898*_t584 + _t1905*_t868 - _t1908*_t1910 - _t1912*_t868 + _t1914*_t1915 + _t318*(_t1030*_t1901 - _t1897*_t265))) + _hc5[0]*(_t1027*_t149 - _t1751*_t1917 + _t1916 - _t1918*_t1919 - _t1918*_t1921 + _t1919*_t1920 + _t1920*_t1921 - 0.59728331999999995*_t1923 - 0.89239999999999997*_t1924 + _t2008) + _t1028*_t415 + _t1046*_t798 + _t1047*_t2015 + _t1054*_t1610 + _t1054*_t1614 + _t1055*_t1609 + _t1162*_t2016 + _t1163*_t2016 + _t137*_t2012 + _t139*_t2012 + _t1609*_t2013 - _t2014*_t792 - _t2014*_t795 - _t2014*_t797 - _t2014*_t799 + _t2025) + _t1062;
  const double _t2027 = (0.7e1 / 0.288e3)*_t255;
  const double _t2028 = _t92*_t94;
  const double _t2029 = _t2028*_t247;
  const double _t2030 = (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t103*_t231*_t232*_t90*_t91*_t94 - _t2027 - 0.1e1 / 0.192e3*_t2029;
  const double _t2031 = _t1101*_t1898;
  const double _t2032 = _t383*_t864;
  const double _t2033 = _t355*_t382;
  const double _t2034 = _t1044*_t2033;
  const double _t2035 = (0.1e1 / 0.192e3)*_t1029;
  const double _t2036 = _t262*_t382;
  const double _t2037 = _t1101*_t1910;
  const double _t2038 = _t1913*_t2033;
  const double _t2039 = -_t1106;
  const double _t2040 = _t1047*_t885 + _t1099*_t872 + _t1106*_t631 + _t2039*_t626 + _t273*(-_t1103*_t880 + _t114*_t2030 + _t1496*_t2034 - _t1836*_t883 - _t1852*_t868 + _t1903*_t2035 + _t1904*_t883 - _t1907*_t2033 + _t1915*_t2038 - 0.1e1 / 0.192e3*_t2031 - _t2032*_t863 + _t2036*_t868 - 0.1e1 / 0.96e2*_t2037 + _t318*(_t1901*_t2035 - _t2030*_t265));
  const double _t2041 = _t1073*_t1426;
  const double _t2042 = (0.4e1 / 0.3e1)*_t1127;
  const double _t2043 = (0.2e1 / 0.3e1)*_t802;
  const double _t2044 = 0.89239999999999997*_t348;
  const double _t2045 = _t38*(0.2e1*_hc3[1]*_t83*_t978 + (0.1e1 / 0.4e1)*_hc6[5]*_t2*_t399*_t4*_t978 - 0.2e1*_t1926 - 0.1e1 / 0.4e1*_t1928 - _t816*_t980);
  const double _t2046 = -0.4e1 / 0.3e1*_hc3[1]*_t83*_t978 - 0.1e1 / 0.6e1*_hc6[5]*_t2*_t399*_t4*_t978 + (0.4e1 / 0.3e1)*_t1926 + (0.1e1 / 0.6e1)*_t1928 + _t812*_t980;
  const double _t2047 = -_t2046;
  const double _t2048 = _hc3[0]*_t2047;
  const double _t2049 = _t330*_t896;
  const double _t2050 = 0.028619200000000001*_t163;
  const double _t2051 = _t331*_t899;
  const double _t2052 = _hc3[0]*_t811;
  const double _t2053 = _t333*_t916;
  const double _t2054 = _t1093*_t367;
  const double _t2055 = _t506*_t992;
  const double _t2056 = _t1708*_t1994;
  const double _t2057 = _t350*_t982;
  const double _t2058 = 1.1945666399999999*_t985;
  const double _t2059 = _t350*_t979;
  const double _t2060 = _t1001*_t813*_t854 + _t1085*_t840 + _t1088*_t841 + _t1091*_t842 - _t1091*_t845 + _t1092*_t901 + _t1120*_t840 + _t1124*_t844 + _t1125*_t1996 - _t166*_t2055 + _t1687*_t2053 - _t1689*_t915 - _t1691*_t366 + _t1693*_t366 + _t1695*_t176*_t992 + _t1705*_t918 + _t1706*_t813 + _t1782*_t819 - _t1785*_t333 - _t1790*_t2042 - _t1791*_t2004 - _t1930*_t376 + _t1989*_t915 - _t1995*_t851 + _t1998*_t851 - _t1999*_t2058 - _t2001*_t2058 - _t2054*_t840 - 0.4e1*_t2056 + _t2057*_t449 + _t2057*_t855 - _t2059*_t449 - _t2059*_t855 + _t335*(0.017469999999999999*_hc3[0]*_hc3[1]*_t158*_t36*_t978 - _hc3[0]*_t835*_t982 + 0.169985*_hc3[1]*_t163*_t36*_t978 + 0.0051725*_hc3[1]*_t325*_t36*_t509*_t913 + 0.0051725*_hc3[2]*_t171*_t399*_t509*_t980 + 0.66813333333333325*_hc3[2]*_t458*_t980 + 0.66813333333333325*_hc3[3]*_t145*_t325 + 0.083516666666666656*_hc6[6]*_t2*_t4*_t51*_t980 - 0.169985*_t163*_t982 + 0.02069*_t172*(1.0*_hc3[1]*_t83*_t978 + 0.125*_hc6[5]*_t2*_t399*_t4*_t978 - 1.0*_t1926 - 0.125*_t1928 - _t838*_t980) - 0.66813333333333325*_t1933 - 0.083516666666666656*_t1938 - _t1979*_t1980 - _t1981*_t837 - _t1982 - 0.017469999999999999*_t2045 - 0.33996999999999999*_t2048 - 0.169985*_t2049 - 0.017469999999999999*_t2051 - _t835*_t985) + _t351*_t918 + _t44*(-0.0575424*_t1926 - 0.0071928000000000001*_t1928 + 0.0575424*_t1933 + 0.0071928000000000001*_t1938 + _t1941 + 0.0033629749999999998*_t2045 + 0.057238400000000002*_t2048 + 0.028619200000000001*_t2049 - _t2050*_t979 + _t2050*_t982 + 0.0033629749999999998*_t2051 - _t2052*_t979 + _t2052*_t982 - _t806*_t980 + _t811*_t985) - _t518*(0.89239999999999997*_t1926 + 0.11155*_t1928 - 0.89239999999999997*_t1933 - 0.11155*_t1938 + _t846*_t980) - _t850*_t923*_t985 - _t853*_t979 + _t915*_t989;
  const double _t2061 = -_t1751*_t2042 - _t1918*_t2043 - _t1918*_t2044 + _t1920*_t2043 + _t1920*_t2044 - 1.1945666399999999*_t1923 - 1.7847999999999999*_t1924 + _t2060;
  const double _t2062 = _t1953*_t902;
  const double _t2063 = _t1154*_t1251;
  const double _t2064 = _t1255*_t1768;
  const double _t2065 = _t337*_t902;
  const double _t2066 = _t338*_t369;
  const double _t2067 = _t1071*_t370;
  const double _t2068 = _t1007*_t1249*_t182 - _t1007*_t1658 + _t1008*_t905 + _t1064*_t823 + _t1067*_t821 + _t1068*_t904 + _t1070*_t483 - _t1070*_t820 + _t1130*_t825 + _t1133*_t482 + _t1258*_t2065 + _t1660*_t369 - _t1665*_t904 + _t1773*_t823 - _t1950*_t2066 - _t1951*_t370 + _t1955*_t904 - _t2067*_t823 + _t339*(1.1630990000000001*_hc3[0]*_hc3[1]*_t158*_t36*_t978 - _hc3[0]*_t822*_t982 + 0.94953399999999999*_hc3[2]*_t458*_t980 + 0.94953399999999999*_hc3[3]*_t145*_t325 + 0.11869175*_hc6[6]*_t2*_t4*_t51*_t980 - 0.94953399999999999*_t1933 - 0.11869175*_t1938 - _t1957 - 1.1630990000000001*_t2045 - 1.1630990000000001*_t2051 - _t822*_t985) + _t47*(0.027238382861200002*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.016361799999999999*_hc3[0]*_t2047 - _hc3[0]*_t824*_t982 + 0.0081808999999999996*_hc3[1]*_t325*_t36*_t896 + 0.0081808999999999996*_hc3[2]*_t163*_t399*_t980 + 0.024728666666666666*_hc3[2]*_t458*_t980 + 0.024728666666666666*_hc3[3]*_t145*_t325 + 0.0030910833333333333*_hc6[6]*_t2*_t4*_t51*_t980 - 0.0081808999999999996*_t163*_t979 - 0.024728666666666666*_t1933 - 0.0030910833333333333*_t1938 - _t1958 - 0.027238382861200002*_t2045 - 0.027238382861200002*_t2051 - _t824*_t985);
  const double _t2069 = _t1965*_t907;
  const double _t2070 = _t1156*_t1266;
  const double _t2071 = _t1271*_t1777;
  const double _t2072 = _t342*_t907;
  const double _t2073 = _t1082*_t374;
  const double _t2074 = _t343*_t373;
  const double _t2075 = _t1017*_t908 + 0.2e1*_t1020*_t1262*_t206 - _t1020*_t1668 + _t1074*_t832 + _t1077*_t827 + _t1080*_t493 - _t1080*_t828 + _t1081*_t910 + _t1139*_t830 + _t1146*_t498 + _t1269*_t2072 + _t1670*_t373 - _t1677*_t910 + _t1780*_t832 - _t1966*_t2074 - _t1967*_t374 + _t1975*_t910 - _t2073*_t832 + _t344*(0.00077990000000000004*_hc3[0]*_hc3[1]*_t158*_t36*_t978 - _hc3[0]*_t831*_t982 + 0.033423349999999998*_hc3[1]*_t163*_t36*_t978 + 0.2755333333333333*_hc3[2]*_t458*_t980 + 0.2755333333333333*_hc3[3]*_t145*_t325 + 0.034441666666666662*_hc6[6]*_t2*_t4*_t51*_t980 - 0.033423349999999998*_t163*_t982 - 0.2755333333333333*_t1933 - 0.034441666666666662*_t1938 - _t1977 - 0.00077990000000000004*_t2045 - 0.066846699999999995*_t2048 - 0.033423349999999998*_t2049 - 0.00077990000000000004*_t2051 - _t831*_t985) + _t58*(9.1506446900000012e-5*_hc3[0]*_hc3[1]*_t158*_t36*_t978 - _hc3[0]*_t829*_t982 + 0.0038338249999999999*_hc3[1]*_t163*_t36*_t978 + 0.022626666666666663*_hc3[2]*_t458*_t980 + 0.022626666666666663*_hc3[3]*_t145*_t325 + 0.0028283333333333329*_hc6[6]*_t2*_t4*_t51*_t980 - 0.0038338249999999999*_t163*_t982 - 0.022626666666666663*_t1933 - 0.0028283333333333329*_t1938 - _t1976 - 9.1506446900000012e-5*_t2045 - 0.0076676499999999998*_t2048 - 0.0038338249999999999*_t2049 - 9.1506446900000012e-5*_t2051 - _t829*_t985);
  const double _t2076 = _t1986*_t916;
  const double _t2077 = _t1158*_t1283;
  const double _t2078 = _t1697*_t1787;
  const double _t2079 = -_t1073*_t1978 - _t1084*_t834 - _t1784*_t2005 - _t1990*_t2077 + _t1992*_t2078 + _t2006 + _t2076*_t334 + _t53*(-_t1767*_t1947 - _t1942*_t2063 + _t1946*_t2064 + _t2062*_t338 + _t2068) + _t62*(-_t1775*_t1970 - _t1963*_t2070 + _t1969*_t2071 + _t2069*_t343 + _t2075);
  const double _t2083 = _hc2[1]*_t1738;
  const double _t2085 = _hc2[1]*_t886;
  const double _t2086 = _hc5[1]*_t926;
  const double _t2088 = _hc5[2]*_t379;
  const double _t2090 = _t386*_t89;
  const double _t2091 = _t2021*_t2090;
  const double _t2092 = _t2024*_t2091;
  const double _t2093 = _t1055*_t929 + _t1106*_t798 + _t1107*_t790 + _t1108*_t1610 + _t1108*_t1614 + _t1162*_t2089 + _t1163*_t2089 + _t137*_t2082 + _t139*_t2082 + _t1810*_t2088 + _t2013*_t929 + _t2025 + _t2083*_t790 - _t2084*_t792 - _t2084*_t795 - _t2084*_t797 - _t2084*_t799 + _t2085*_t793 + _t2086*_t793 + _t2087*_t389 + _t2087*_t391 + _t2092*_t324;
  const double _t2100 = _t386*_t417;
  const double _t2101 = _t1137*_t1426;
  const double _t2102 = _t1127*_t77;
  const double _t2103 = _t1125*_t802;
  const double _t2104 = 1.7847999999999999*_t348;
  const double _t2105 = 0.057238400000000002*_t163;
  const double _t2106 = 0.0067259499999999996*_t1936;
  const double _t2107 = (0.8e1 / 0.3e1)*_hc3[1]*_t83*_t978 + (0.1e1 / 0.3e1)*_hc6[5]*_t2*_t399*_t4*_t978 - 0.8e1 / 0.3e1*_t1926 - 0.1e1 / 0.3e1*_t1928 - _t894*_t980;
  const double _t2108 = _hc3[0]*_t2107;
  const double _t2109 = _t38*(0.4e1*_hc3[1]*_t83*_t978 + (0.1e1 / 0.2e1)*_hc6[5]*_t2*_t399*_t4*_t978 - _hc6[6]*_t1927*_t6 - 0.4e1*_t1926 - _t898*_t980);
  const double _t2110 = _t1154*_t1249;
  const double _t2111 = _t182*_t902;
  const double _t2112 = -_t1769*_t2111;
  const double _t2113 = 0.2e1*_t369;
  const double _t2114 = 6.9785940000000011*_hc3[1]*_t36*_t38*_t978 + 2.8486020000000001*_hc3[1]*_t36*_t978 - 6.9785940000000011*_t38*_t982 - 2.8486020000000001*_t982 - 13.957188000000002*_t986;
  const double _t2115 = 0.2e1*_t904;
  const double _t2116 = 0.2e1*_t1773;
  const double _t2117 = _t1156*_t1262;
  const double _t2118 = 0.2e1*_t373;
  const double _t2119 = _t206*_t907;
  const double _t2120 = -_t1778*_t2119;
  const double _t2121 = 0.26738679999999998*_hc3[0]*_hc3[1]*_t36*_t978 - 0.26738679999999998*_hc3[0]*_t982 + 0.0046794000000000002*_hc3[1]*_t36*_t38*_t978 + 0.8266*_hc3[1]*_t36*_t978 - 0.0046794000000000002*_t38*_t982 - 0.8266*_t982 - 0.26738679999999998*_t985 - 0.0093588000000000005*_t986;
  const double _t2122 = 0.2e1*_t1780;
  const double _t2123 = 0.2e1*_t910;
  const double _t2124 = 0.2e1*_t1782;
  const double _t2125 = 1.35988*_hc3[0]*_hc3[1]*_t36*_t978 - 1.35988*_hc3[0]*_t982 + 0.10482*_hc3[1]*_t36*_t38*_t978 + 2.0044*_hc3[1]*_t36*_t978 + 0.06207*_hc3[2]*_t172*_t399*_t980 - 0.06207*_t172*_t979 - 0.10482*_t38*_t982 + 0.031035*_t399*_t509*_t980*_t984 - 2.0044*_t982 - 1.35988*_t985 - 0.20963999999999999*_t986;
  const double _t2126 = 0.2e1*_t915;
  const double _t2127 = 0.2e1*_t366;
  const double _t2128 = _t1158*_t1695;
  const double _t2129 = _t176*_t916;
  const double _t2130 = -_t1788*_t2129;
  const double _t2131 = _t1817*_t920;
  const double _t2132 = _t330*_t813;
  const double _t2133 = _t923*_t982;
  const double _t2134 = 2.3891332799999998*_t985;
  const double _t2135 = _t923*_t979;
  const double _t2136 = _t1001*_t330*_t527*_t918 + _t1085*_t2126 + _t1116*_t1984 + _t1119*_t841 + _t1121*_t915 + _t1124*_t842 - _t1124*_t845 + _t1125*_t851 - _t1127*_t1711 - _t1137*_t1978 - _t1147*_t834 + 3.5695999999999999*_t1704*_t2132 - _t176*_t1784*_t1788 - _t1785*_t2127 + _t1786*_t2127 + _t1791*_t349*_t918 + _t1990*_t2128 - _t1999*_t2134 - _t2001*_t2134 - 7.1391999999999998*_t2004*_t76 - _t2046*_t376 - _t2054*_t2126 - 0.8e1*_t2056 + _t2076*_t367 + _t2078*_t2129 + _t2124*_t901 + _t2125*_t844 + _t2130 - _t2131*_t979 + _t2131*_t982 + (0.16e2 / 0.3e1)*_t2132*_t999 + _t2133*_t449 + _t2133*_t855 - _t2135*_t449 - _t2135*_t855 + _t335*(0.034939999999999999*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.33996999999999999*_hc3[1]*_t163*_t36*_t978 + 0.02069*_hc3[1]*_t325*_t36*_t509*_t913 + 0.010345*_hc3[2]*_t171*_t399*_t509*_t980 + 1.3362666666666665*_hc3[2]*_t458*_t980 + 1.3362666666666665*_hc3[3]*_t145*_t325 + 0.16703333333333331*_hc6[6]*_t2*_t4*_t51*_t980 - 0.33996999999999999*_t163*_t982 + 0.02069*_t172*(2.0*_hc3[1]*_t83*_t978 + 0.25*_hc6[5]*_t2*_t399*_t4*_t978 - 2.0*_t1926 - 0.25*_t1928 - _t912*_t980) - _t1781*_t1981 - 1.3362666666666665*_t1933 - 0.034939999999999999*_t1934 - 0.034939999999999999*_t1936*_t982 - 0.16703333333333331*_t1938 - _t1979*_t837 - 0.67993999999999999*_t2049 - 0.069879999999999998*_t2051 - 0.33996999999999999*_t2108 - 0.017469999999999999*_t2109) + _t44*(-0.1150848*_t1926 - 0.0143856*_t1928 + 0.1150848*_t1933 + 0.0067259499999999996*_t1934 + 0.0143856*_t1938 + 0.1144768*_t2049 + 0.013451899999999999*_t2051 - _t2105*_t979 + _t2105*_t982 - _t2106*_t979 + _t2106*_t982 + 0.057238400000000002*_t2108 + 0.0033629749999999998*_t2109 - _t892*_t980) - _t518*(1.7847999999999999*_t1926 + 0.22309999999999999*_t1928 - 1.7847999999999999*_t1933 - 0.22309999999999999*_t1938 + _t917*_t980) + _t53*(_t1064*_t2115 + _t1129*_t1945 + _t1131*_t905 + _t1133*_t483 - _t1133*_t820 + _t1136*_t821 - _t1767*_t1769*_t182 - _t1770*_t1950*_t369 + _t1771*_t2113 + _t1942*_t2110 + _t2062*_t370 + _t2064*_t2111 - _t2067*_t2115 + _t2112 + _t2114*_t482 + _t2116*_t904 + _t339*(2.3261980000000002*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 1.899068*_hc3[2]*_t458*_t980 + 1.899068*_hc3[3]*_t145*_t325 + 0.2373835*_hc6[6]*_t2*_t4*_t51*_t980 - 1.899068*_t1933 - 2.3261980000000002*_t1934 - 2.3261980000000002*_t1936*_t982 - 0.2373835*_t1938 - 4.6523960000000004*_t2051 - 1.1630990000000001*_t2109) + _t47*(0.054476765722400004*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.016361799999999999*_hc3[0]*_t2107 + 0.032723599999999999*_hc3[1]*_t325*_t36*_t896 + 0.016361799999999999*_hc3[2]*_t163*_t399*_t980 + 0.049457333333333332*_hc3[2]*_t458*_t980 + 0.049457333333333332*_hc3[3]*_t145*_t325 + 0.0061821666666666665*_hc6[6]*_t2*_t4*_t51*_t980 - 0.016361799999999999*_t163*_t979 - 0.049457333333333332*_t1933 - 0.054476765722400004*_t1934 - 0.054476765722400004*_t1936*_t982 - 0.0061821666666666665*_t1938 - 0.10895353144480001*_t2051 - 0.027238382861200002*_t2109)) + _t62*(_t1074*_t2123 + _t1138*_t1960 + _t1140*_t908 + _t1143*_t827 + _t1146*_t493 - _t1146*_t828 - _t1774*_t1966*_t373 - _t1775*_t1778*_t206 + _t1776*_t2118 + _t1964*_t2117 + _t2069*_t374 + _t2071*_t2119 - _t2073*_t2123 + _t2120 + _t2121*_t498 + _t2122*_t910 + _t344*(0.0015598000000000001*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.066846699999999995*_hc3[1]*_t163*_t36*_t978 + 0.55106666666666659*_hc3[2]*_t458*_t980 + 0.55106666666666659*_hc3[3]*_t145*_t325 + 0.068883333333333324*_hc6[6]*_t2*_t4*_t51*_t980 - 0.066846699999999995*_t163*_t982 - 0.55106666666666659*_t1933 - 0.0015598000000000001*_t1934 - 0.0015598000000000001*_t1936*_t982 - 0.068883333333333324*_t1938 - 0.13369339999999999*_t2049 - 0.0031196000000000002*_t2051 - 0.066846699999999995*_t2108 - 0.00077990000000000004*_t2109) + _t58*(0.00018301289380000002*_hc3[0]*_hc3[1]*_t158*_t36*_t978 + 0.0076676499999999998*_hc3[1]*_t163*_t36*_t978 + 0.045253333333333326*_hc3[2]*_t458*_t980 + 0.045253333333333326*_hc3[3]*_t145*_t325 + 0.0056566666666666657*_hc6[6]*_t2*_t4*_t51*_t980 - 0.0076676499999999998*_t163*_t982 - 0.045253333333333326*_t1933 - 0.00018301289380000002*_t1934 - 0.00018301289380000002*_t1936*_t982 - 0.0056566666666666657*_t1938 - 0.0153353*_t2049 - 0.00036602578760000005*_t2051 - 0.0076676499999999998*_t2108 - 9.1506446900000012e-5*_t2109)) - 0.4e1 / 0.3e1*_t851*_t979 - 3.5695999999999999*_t851*_t985;
  const double _t2137 = -_t1151;
  const double _t2138 = _t1892*_t385;
  const double _t2139 = 0.2e1*_t1099;
  const double _t2140 = (0.7e1 / 0.144e3)*_t255;
  const double _t2141 = (0.1e1 / 0.96e2)*_hc1[0]*_t101*_t103*_t231*_t232*_t90*_t91*_t94 - 0.1e1 / 0.96e2*_t2029 - _t2140;
  const double _t2142 = 0.2e1*_t2032;
  const double _t2143 = (0.1e1 / 0.96e2)*_t1029;
  const double _t2144 = 0.2e1*_t2036;
  const double _t2145 = _t1800*_t1911;
  const double _t2146 = _t1149*_t1913;
  const double _t2147 = _t361*_t386;
  const double _t2148 = _t1155*_t1426;
  const double _t2149 = _t1129*_t481;
  const double _t2150 = _t1138*_t497;
  const double _t2151 = _t1116*_t843;
  const double _t2152 = -_t1155*_t1978 - _t1157*_t834 + _t1698*_t2129 + _t1983*_t2151 + _t2007 + _t2130 + _t53*(_t1655*_t2111 + _t1944*_t2149 + _t1948 + _t2068 + _t2112) + _t62*(_t1672*_t2119 + _t1959*_t2150 + _t1971 + _t2075 + _t2120);
  const double _t2153 = _t1398*_t320;
  const double _t2154 = _t2153*_t361;
  const double _t2155 = (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t103*_t231*_t301*_t90*_t91*_t94 - _t1895 - _t1896*_t310;
  const double _t2156 = _t1040*_t312;
  const double _t2157 = _t1044*_t312;
  const double _t2158 = _t1900*_t236*_t307;
  const double _t2159 = _t1902*_t317;
  const double _t2160 = _t1906*_t953;
  const double _t2161 = _t1909*_t317;
  const double _t2162 = _t109*_t1298;
  const double _t2163 = _t2162*_t317;
  const double _t2164 = _t1919*_t296;
  const double _t2165 = _t1921*_t296;
  const double _t2166 = _t1922*_t296;
  const double _t2167 = _t1096*_t296;
  const double _t2170 = _t362*_t652;
  const double _t2173 = _t2023*_t285;
  const double _t2174 = _t1842*_t2020 + _t2017*_t956 + _t2018*_t945 + _t2022*_t2173 + _t2172*_t389 + _t2172*_t391;
  const double _t2175 = _t1*(_hc2[0]*(_t1046*_t717 + _t1503*_t1890 + _t1716*_t2154 + _t1891*_t779 + _t1894*_t955 + _t273*(_t1030*_t2159 - _t1032*_t2160 + _t1033*_t2157 - _t109*_t1908*_t2161 - _t1104*_t948 + _t114*_t2155 + _t1905*_t952 - _t1912*_t952 + _t1914*_t2163 - _t2156*_t584 + _t318*(_t1030*_t2158 - _t2155*_t265))) + _hc5[0]*(_t1027*_t295 - _t1819*_t1917 - _t1916 + _t2008 - _t2164*_t979 + _t2164*_t982 - _t2165*_t979 + _t2165*_t982 - 0.59728331999999995*_t2166 - 0.89239999999999997*_t2167) + _t1028*_t649 + _t1046*_t944 + _t1047*_t2170 + _t1054*_t1809 + _t1054*_t1812 + _t1055*_t1858 + _t1162*_t2171 + _t1163*_t2171 + _t137*_t2169 + _t139*_t2169 + _t1858*_t2013 - _t2014*_t654 - _t2014*_t939 - _t2014*_t941 - _t2014*_t943 + _t2174) + _t1062;
  const double _t2176 = _t2028*_t310;
  const double _t2177 = (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t103*_t231*_t301*_t90*_t91*_t94 - _t2027 - 0.1e1 / 0.192e3*_t2176;
  const double _t2178 = _t1101*_t2156;
  const double _t2179 = _t109*_t1101*_t2161;
  const double _t2180 = _t1047*_t964 + _t1099*_t955 + _t1106*_t717 + _t2039*_t779 + _t273*(-_t1103*_t960 + _t114*_t2177 - _t1836*_t963 - _t1852*_t952 + _t1904*_t963 - _t2032*_t948 - _t2033*_t2160 + _t2034*_t775 + _t2035*_t2159 + _t2036*_t952 + _t2038*_t2163 - 0.1e1 / 0.192e3*_t2178 - 0.1e1 / 0.96e2*_t2179 + _t318*(_t2035*_t2158 - _t2177*_t265));
  const double _t2181 = _t2043*_t296;
  const double _t2182 = _t2044*_t296;
  const double _t2183 = -_t1819*_t2042 + _t2060 - 1.1945666399999999*_t2166 - 1.7847999999999999*_t2167 - _t2181*_t979 + _t2181*_t982 - _t2182*_t979 + _t2182*_t982;
  const double _t2185 = _hc2[1]*_t965;
  const double _t2186 = _hc5[1]*_t967;
  const double _t2189 = _t2091*_t2173;
  const double _t2190 = _t1055*_t970 + _t1106*_t944 + _t1107*_t937 + _t1108*_t1809 + _t1108*_t1812 + _t1162*_t2188 + _t1163*_t2188 + _t137*_t2184 + _t139*_t2184 + _t1808*_t2088 + _t2013*_t970 + _t2083*_t937 - _t2084*_t654 - _t2084*_t939 - _t2084*_t941 - _t2084*_t943 + _t2174 + _t2185*_t793 + _t2186*_t793 + _t2187*_t389 + _t2187*_t391 + _t2189*_t324;
  const double _t2194 = _t386*_t652;
  const double _t2195 = _t296*_t979;
  const double _t2196 = _t2153*_t385;
  const double _t2197 = (0.1e1 / 0.96e2)*_hc1[0]*_t101*_t103*_t231*_t301*_t90*_t91*_t94 - _t2140 - 0.1e1 / 0.96e2*_t2176;
  const double _t2206 = _t137*_t2205;
  const double _t2207 = _t139*_t2205;
  const double _t2209 = _hc2[2]*_t1400*_t83*_t84*_t980/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t2210 = _t1059*_t2209;
  const double _t2211 = _t1057*_t978;
  const double _t2213 = _hc5[1]*_t326;
  const double _t2214 = _t1046*_t1109;
  const double _t2215 = _hc2[1]*_t624;
  const double _t2216 = _t2021*_t2215;
  const double _t2217 = _t2216*_t89;
  const double _t2218 = _t1890*_t2217;
  const double _t2219 = (_t355 * _t355 * _t355);
  const double _t2220 = _t1039*_t1101;
  const double _t2221 = _t2220*_t356;
  const double _t2222 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t2224 = pow(M_PI, 0.8e1)*_t2162*_t2222*_t2223*_t580;
  const double _t2226 = _t1048*_t625;
  const double _t2227 = _hc2[0]*_t1894;
  const double _t2228 = _t1048*_t1398;
  const double _t2229 = _t2228*_t361;
  const double _t2230 = _t1694*(0.17262720000000001*_hc3[0] + 0.1144768*_t38 + 0.0067259499999999996*_t39);
  const double _t2231 = _t506*_t976;
  const double _t2232 = _t40*_t976;
  const double _t2233 = _t1283*_t2232;
  const double _t2234 = -_t2233*_t916;
  const double _t2235 = _t843*_t992;
  const double _t2236 = _t2204*_t329;
  const double _t2237 = _t2236*_t346;
  const double _t2239 = _hc3[2]*_t2238;
  const double _t2240 = _t2239*_t346;
  const double _t2242 = _hc3[3]*_t2241;
  const double _t2243 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t2241;
  const double _t2244 = _t1708*_t2243;
  const double _t2245 = _t2238*_t984;
  const double _t2246 = _t2245*_t999;
  const double _t2247 = _hc3[1]*_hc3[2]*_t2241;
  const double _t2248 = _t2247*_t999;
  const double _t2249 = 0.66930000000000001*_t997;
  const double _t2250 = 1.3386*_t76;
  const double _t2251 = _t2247*_t997;
  const double _t2252 = _t192*_t2243*_t523;
  const double _t2253 = _t1001*_t2245;
  const double _t2254 = _t1704*_t2243;
  const double _t2255 = _t2245*_t997;
  const double _t2256 = _t2243*_t997;
  const double _t2257 = 0.042928800000000003*_hc3[0];
  const double _t2258 = _hc3[0]*_t2242;
  const double _t2259 = _hc3[0]*_t2247;
  const double _t2260 = _hc3[0]*_t2245;
  const double _t2261 = 0.0037833468749999995*_t38;
  const double _t2262 = _t2242*_t38;
  const double _t2263 = _t40*_t992;
  const double _t2264 = _t334*_t991;
  const double _t2265 = _t1091*_t1689;
  const double _t2266 = _t1277*_t2243;
  const double _t2267 = _t2245*_t509;
  const double _t2268 = _t1248*(-0.074186000000000002*_hc3[0] + 0.032723599999999999*_t38 - 0.054476765722400004*_t39);
  const double _t2269 = _t1004*_t49;
  const double _t2270 = _t1251*_t2269;
  const double _t2271 = -_t2270*_t902;
  const double _t2272 = _t1004*_t477;
  const double _t2273 = _t1007*_t49;
  const double _t2274 = _t1007*_t481;
  const double _t2275 = _t1006*_t338;
  const double _t2276 = _t1070*_t1665;
  const double _t2277 = _t1016*_t491;
  const double _t2278 = _t1266*_t1961;
  const double _t2279 = -_t2278*_t907;
  const double _t2280 = _t1020*_t497;
  const double _t2281 = _t1020*_t55;
  const double _t2282 = _t1019*_t343;
  const double _t2283 = _t1080*_t1677;
  const double _t2284 = _t1*(_hc5[0]*(-_t1001*_t2247*_t2250 + _t1091*_t2264 + 0.3e1*_t1092*_t988 - _t1689*_t995 + _t1698*_t2263 - _t1788*_t2232 + 0.2e1*_t1989*_t995 + _t2230*(_t334 * _t334 * _t334) + _t2231*(-0.12947040000000001*_t330 - 0.17171520000000001*_t331 - 0.015133387499999998*_t332) + _t2234 + 0.3e1*_t2235*_t333 + _t2236*_t2249 + (0.1e1 / 0.2e1)*_t2237 - _t2239*_t2249 - 0.1e1 / 0.2e1*_t2240 + (0.1e1 / 0.6e1)*_t2242*_t346 + 0.22309999999999999*_t2242*_t997 + _t2244 + _t2246 - _t2248 + _t2250*_t2252 + _t2250*_t2253 - 0.89592497999999998*_t2251 + 0.89592497999999998*_t2254 + 0.89592497999999998*_t2255 + 0.39976172607599997*_t2256 - _t2265 + _t335*(0.25497749999999997*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.039307499999999995*_hc3[0]*_t2200*_t399*_t984 - 0.25497749999999997*_hc3[0]*_t2236 + 0.0058190624999999996*_hc3[1]*_hc3[2]*_t509*_t51*_t978 + 0.011638124999999999*_hc3[1]*_t172*_t2204*_t36 + 0.019653749999999998*_hc3[2]*_t2200*_t38*_t399 + 0.37582499999999996*_hc3[2]*_t2200*_t399 + 0.003879375*_hc3[3]*_t172*_t51*_t978 - 0.011638124999999999*_t172*_t2239 + 0.25497749999999997*_t2200*_t399*_t984 - 0.019653749999999998*_t2236*_t38 - 0.37582499999999996*_t2236 - 0.125275*_t2242 - 0.0131025*_t2243 - 0.25497749999999997*_t2247 - 0.084992499999999999*_t2258 - 0.039307499999999995*_t2259 - 0.0065512499999999998*_t2262 - 0.00096984375*_t2266 - 0.0058190624999999996*_t2267) + _t44*(_t2236*_t2257 + _t2236*_t2261 + 0.032367600000000003*_t2236 - _t2239*_t2257 - _t2239*_t2261 - 0.032367600000000003*_t2239 + 0.010789200000000001*_t2242 + 0.0025222312499999996*_t2243 - 0.042928800000000003*_t2245 + 0.042928800000000003*_t2247 + 0.0143096*_t2258 + 0.0075666937499999989*_t2259 - 0.0075666937499999989*_t2260 + 0.0012611156249999998*_t2262) + _t53*(0.3e1*_t1008*_t1014 + 0.3e1*_t1011*_t1068 - _t1011*_t1665 + 0.2e1*_t1011*_t1955 + _t1070*_t2275 + _t1655*_t2273 - _t1769*_t2269 + _t2268*(_t338 * _t338 * _t338) + _t2271 + _t2272*(0.055639500000000001*_t330 - 0.049085400000000001*_t331 + 0.1225727228754*_t332) + 0.3e1*_t2274*_t337 - _t2276 + _t339*(2.6169727500000004*_hc3[0]*_t2200*_t399*_t984 + 1.3084863750000002*_hc3[2]*_t2200*_t38*_t399 + 0.53411287500000004*_hc3[2]*_t2200*_t399 - 1.3084863750000002*_t2236*_t38 - 0.53411287500000004*_t2236 - 0.178037625*_t2242 - 0.87232425000000013*_t2243 - 2.6169727500000004*_t2259 - 0.43616212500000007*_t2262) + _t47*(0.01227135*_hc3[0]*_hc3[1]*_t2204*_t36 + 0.0040904499999999998*_hc3[0]*_hc3[3]*_t51*_t978 + 0.061286361437699999*_hc3[0]*_t2200*_t399*_t984 - 0.01227135*_hc3[0]*_t2239 + 0.01227135*_hc3[1]*_hc3[2]*_t51*_t978 + 0.030643180718849999*_hc3[2]*_t2200*_t38*_t399 + 0.013909875*_hc3[2]*_t2200*_t399 - 0.030643180718849999*_t2236*_t38 - 0.013909875*_t2236 - 0.0046366250000000001*_t2242 - 0.020428787145900001*_t2243 - 0.01227135*_t2245 - 0.061286361437699999*_t2259 - 0.01021439357295*_t2262)) + _t62*(0.3e1*_t1017*_t1023 + 0.3e1*_t1026*_t1081 - _t1026*_t1677 + 0.2e1*_t1026*_t1975 + _t1080*_t2282 + _t1263*(_t343 * _t343 * _t343) + _t1672*_t2281 - _t1778*_t1961 + _t2277*(0.050909999999999997*_t330 + 0.023002950000000001*_t331 + 0.00041177901105000003*_t332) + _t2279 + 0.3e1*_t2280*_t342 - _t2283 + _t344*(0.050135025*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.0017547750000000001*_hc3[0]*_t2200*_t399*_t984 - 0.050135025*_hc3[0]*_t2236 + 0.00087738750000000004*_hc3[2]*_t2200*_t38*_t399 + 0.1549875*_hc3[2]*_t2200*_t399 + 0.050135025*_t2200*_t399*_t984 - 0.00087738750000000004*_t2236*_t38 - 0.1549875*_t2236 - 0.0516625*_t2242 - 0.00058492500000000003*_t2243 - 0.050135025*_t2247 - 0.016711674999999999*_t2258 - 0.0017547750000000001*_t2259 - 0.00029246250000000001*_t2262) + _t58*(0.0057507375000000003*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.00020588950552500001*_hc3[0]*_t2200*_t399*_t984 - 0.0057507375000000003*_hc3[0]*_t2236 + 0.00010294475276250001*_hc3[2]*_t2200*_t38*_t399 + 0.012727499999999999*_hc3[2]*_t2200*_t399 + 0.0057507375000000003*_t2200*_t399*_t984 - 0.00010294475276250001*_t2236*_t38 - 0.012727499999999999*_t2236 - 0.0042424999999999997*_t2242 - 6.8629835175000009e-5*_t2243 - 0.0057507375000000003*_t2247 - 0.0019169125*_t2258 - 0.00020588950552500001*_t2259 - 3.4314917587500005e-5*_t2262)) + 0.3e1*_t989*_t995) + _t1028*_t2212*_t2213 + _t1046*_t2227 - _t1049*_t1055*_t2208 + (0.1e1 / 0.64e2)*_t1053*_t2020 - _t1059*_t2208*_t2211 + _t1162*_t2199 + _t1163*_t2199 + _t1716*_t2229 + _t1891*_t2226 - _t2202*_t389 - _t2202*_t391 + _t2203*_t2206 + _t2203*_t2207 + (0.1e1 / 0.64e2)*_t2210 + _t2212*_t2214 + _t2212*_t2218 + _t363*((0.1e1 / 0.64e2)*_t102*_t103*_t109*_t2222*_t2223*_t2225*_t355*_t534*_t580*_t94 + 0.6e1*_t1036*_t1037*_t1042*_t2219*_t235*_t534 - 0.6e1*_t2219*_t2224 - 0.1e1 / 0.64e2*_t2221));
  const double _t2285 = -_t1124*_t1689;
  const double _t2286 = -_t1133*_t1665;
  const double _t2287 = _t2065*_t481;
  const double _t2288 = _t2287*_t338;
  const double _t2289 = _t47*(0.024542700000000001*_hc3[0]*_hc3[1]*_t2204*_t36 + 0.0081808999999999996*_hc3[0]*_hc3[3]*_t51*_t978 + 0.1225727228754*_hc3[0]*_t2200*_t399*_t984 - 0.024542700000000001*_hc3[0]*_t2239 + 0.024542700000000001*_hc3[1]*_hc3[2]*_t51*_t978 + 0.061286361437699999*_hc3[2]*_t2200*_t38*_t399 + 0.027819750000000001*_hc3[2]*_t2200*_t399 - _t1013*_t2242 - 0.061286361437699999*_t2236*_t38 - 0.027819750000000001*_t2236 - 0.0092732500000000002*_t2242 - 0.040857574291800001*_t2243 - 0.024542700000000001*_t2245 - 0.1225727228754*_t2259);
  const double _t2290 = _t1014*_t1130;
  const double _t2291 = _t339*(5.2339455000000008*_hc3[0]*_t2200*_t399*_t984 + 2.6169727500000004*_hc3[2]*_t2200*_t38*_t399 + 1.0682257500000001*_hc3[2]*_t2200*_t399 - _t1010*_t2242 - 2.6169727500000004*_t2236*_t38 - 1.0682257500000001*_t2236 - 0.35607525000000001*_t2242 - 1.7446485000000003*_t2243 - 5.2339455000000008*_t2259);
  const double _t2292 = _t1011*_t1773;
  const double _t2293 = _t2272*_t368;
  const double _t2294 = _t1009*_t1067;
  const double _t2295 = _t1070*_t1956;
  const double _t2296 = _t2274*_t369;
  const double _t2297 = _t1070*_t1955;
  const double _t2298 = -_t1011*_t2067;
  const double _t2299 = _t1007*_t477;
  const double _t2300 = -_t1952*_t2299;
  const double _t2301 = _t1943*_t370;
  const double _t2302 = -_t2063*_t338 + _t2289 + _t2290 + _t2291 + _t2292 + _t2293 + _t2294 + _t2295 + _t2296 + _t2297 + _t2298 + _t2300 + _t2301;
  const double _t2303 = _t1011*_t1064 + _t1133*_t2275;
  const double _t2304 = -_t1146*_t1677;
  const double _t2305 = _t2072*_t497;
  const double _t2306 = _t2305*_t343;
  const double _t2307 = _t58*(0.011501475000000001*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.00041177901105000003*_hc3[0]*_t2200*_t399*_t984 - 0.011501475000000001*_hc3[0]*_t2236 + 0.00020588950552500001*_hc3[2]*_t2200*_t38*_t399 + 0.025454999999999998*_hc3[2]*_t2200*_t399 - _t1021*_t2242 - _t1022*_t2242 + 0.011501475000000001*_t2200*_t399*_t984 - 0.00020588950552500001*_t2236*_t38 - 0.025454999999999998*_t2236 - 0.0084849999999999995*_t2242 - 0.00013725967035000002*_t2243 - 0.011501475000000001*_t2247 - 0.00041177901105000003*_t2259);
  const double _t2308 = _t344*(0.10027005*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.0035095500000000002*_hc3[0]*_t2200*_t399*_t984 - 0.10027005*_hc3[0]*_t2236 + 0.0017547750000000001*_hc3[2]*_t2200*_t38*_t399 + 0.309975*_hc3[2]*_t2200*_t399 - _t1024*_t2242 - _t1025*_t2242 + 0.10027005*_t2200*_t399*_t984 - 0.0017547750000000001*_t2236*_t38 - 0.309975*_t2236 - 0.103325*_t2242 - 0.0011698500000000001*_t2243 - 0.10027005*_t2247 - 0.0035095500000000002*_t2259);
  const double _t2309 = _t1023*_t1139;
  const double _t2310 = _t1026*_t1780;
  const double _t2311 = _t2277*_t372;
  const double _t2312 = _t1018*_t1077;
  const double _t2313 = _t1080*_t1973;
  const double _t2314 = _t1080*_t1975;
  const double _t2315 = _t2280*_t373;
  const double _t2316 = -_t1026*_t2073;
  const double _t2317 = _t1020*_t491;
  const double _t2318 = -_t1968*_t2317;
  const double _t2319 = _t1774*_t1962;
  const double _t2320 = -_t2070*_t343 + _t2307 + _t2308 + _t2309 + _t2310 + _t2311 + _t2312 + _t2313 + _t2314 + _t2315 + _t2316 + _t2318 + _t2319;
  const double _t2321 = _t1026*_t1074 + _t1146*_t2282;
  const double _t2322 = _t2053*_t843;
  const double _t2323 = _t2322*_t334;
  const double _t2324 = 0.085857600000000006*_hc3[0];
  const double _t2325 = 0.0075666937499999989*_t38;
  const double _t2326 = _t44*(_t2236*_t2324 + _t2236*_t2325 + 0.064735200000000007*_t2236 - _t2239*_t2324 - _t2239*_t2325 - 0.064735200000000007*_t2239 + _t2242*_t983 + _t2242*_t987 + 0.021578400000000001*_t2242 + 0.0050444624999999993*_t2243 - 0.085857600000000006*_t2245 + 0.085857600000000006*_t2247 + 0.015133387499999998*_t2259 - 0.015133387499999998*_t2260);
  const double _t2327 = _t335*(0.50995499999999994*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.07861499999999999*_hc3[0]*_t2200*_t399*_t984 - 0.50995499999999994*_hc3[0]*_t2236 + 0.011638124999999999*_hc3[1]*_hc3[2]*_t509*_t51*_t978 + 0.023276249999999998*_hc3[1]*_t172*_t2204*_t36 + 0.039307499999999995*_hc3[2]*_t2200*_t38*_t399 + 0.75164999999999993*_hc3[2]*_t2200*_t399 + 0.00775875*_hc3[3]*_t172*_t51*_t978 - 0.023276249999999998*_t172*_t2239 + 0.50995499999999994*_t2200*_t399*_t984 - 0.039307499999999995*_t2236*_t38 - 0.75164999999999993*_t2236 - _t2242*_t993 - _t2242*_t994 - 0.25054999999999999*_t2242 - 0.026204999999999999*_t2243 - 0.50995499999999994*_t2247 - 0.07861499999999999*_t2259 - 0.0019396875*_t2266 - 0.011638124999999999*_t2267);
  const double _t2328 = _t1120*_t995;
  const double _t2329 = _t1782*_t988;
  const double _t2330 = -_t2231*_t366;
  const double _t2331 = _t1091*_t990;
  const double _t2332 = _t1088*_t1985;
  const double _t2333 = _t1091*_t1989;
  const double _t2334 = _t2235*_t366;
  const double _t2335 = -_t2054*_t995;
  const double _t2336 = -_t1988*_t2055;
  const double _t2337 = _t1991*_t367;
  const double _t2338 = -_t2240;
  const double _t2339 = 0.2e1*_t2244;
  const double _t2340 = 0.2e1*_t2246;
  const double _t2341 = _t2242*_t996;
  const double _t2342 = 1.3386*_t997;
  const double _t2343 = _t2236*_t2342;
  const double _t2344 = 2.6772*_t76;
  const double _t2345 = _t2252*_t2344;
  const double _t2346 = _t2253*_t2344;
  const double _t2347 = 1.79184996*_t2255;
  const double _t2348 = 1.79184996*_t2254;
  const double _t2349 = 0.79952345215199994*_t2256;
  const double _t2350 = _t2242*_t998;
  const double _t2351 = -_t2239*_t2342;
  const double _t2352 = -0.2e1*_t2248;
  const double _t2353 = _t1704*_t2247;
  const double _t2354 = -2.6772*_t2353;
  const double _t2355 = -1.79184996*_t2251;
  const double _t2356 = -_t2077*_t334 + _t2237 + _t2326 + _t2327 + _t2328 + _t2329 + _t2330 + _t2331 + _t2332 + _t2333 + _t2334 + _t2335 + _t2336 + _t2337 + _t2338 + _t2339 + _t2340 + _t2341 + _t2343 + _t2345 + _t2346 + _t2347 + _t2348 + _t2349 + _t2350 + _t2351 + _t2352 + _t2354 + _t2355;
  const double _t2357 = _t1085*_t995 + _t1124*_t2264;
  const double _t2358 = _t2215*_t385;
  const double _t2359 = _hc2[0]*_t1099;
  const double _t2360 = _hc2[0]*_t1047;
  const double _t2361 = 0.6e1*_t2224;
  const double _t2362 = _t2220*_t383;
  const double _t2363 = -0.1e1 / 0.48e2*_t102*_t103*_t109*_t2222*_t2223*_t2225*_t355*_t534*_t580*_t94 + (0.1e1 / 0.48e2)*_t2221;
  const double _t2366 = _t2090*_t2211;
  const double _t2367 = _t1106*_t1109;
  const double _t2368 = _t2090*_t2209;
  const double _t2369 = -_t1055*_t2099 - _t1060*_t2211 + _t1113*_t2020 + (0.1e1 / 0.48e2)*_t2210;
  const double _t2370 = _t1028*_t2018 - _t1051*_t2366 + _t1054*_t2088 - _t1107*_t2014 + _t1162*_t2365 + _t1163*_t2365 + _t12*_t2214 + _t12*_t2218 + _t12*_t2367 + _t2206*_t2208 + _t2207*_t2208 - _t2364*_t389 - _t2364*_t391 + (0.1e1 / 0.192e3)*_t2368 + _t2369 + _t363*((0.1e1 / 0.192e3)*_t102*_t103*_t109*_t2222*_t2223*_t2225*_t382*_t534*_t580*_t94 + 0.6e1*_t1032*_t1036*_t1037*_t1042*_t235*_t382*_t534 - _t1032*_t2361*_t382 - 0.1e1 / 0.192e3*_t2362 - _t2363);
  const double _t2371 = _t1046*_t2359 + _t1106*_t2360 + _t2039*_t2226 + _t2370;
  const double _t2372 = _t481*_t902;
  const double _t2373 = _t1064*_t1070;
  const double _t2374 = _t49*_t902;
  const double _t2375 = _t2374*_t338;
  const double _t2376 = _t1129*_t477;
  const double _t2377 = -_t1949*_t2374;
  const double _t2378 = _t1008*_t1136 + _t1067*_t1131 + _t1068*_t1133 + _t1070*_t2116 + _t2110*_t338 - _t2113*_t2299 + _t2286 + _t2287*_t370 + _t2376*_t336 + _t2377 + _t339*(10.467891000000002*_hc3[0]*_t2200*_t399*_t984 + 5.2339455000000008*_hc3[2]*_t2200*_t38*_t399 + 2.1364515000000002*_hc3[2]*_t2200*_t399 - _t1069*_t2242 - 5.2339455000000008*_t2236*_t38 - 2.1364515000000002*_t2236 - 0.71215050000000002*_t2242 - 3.4892970000000005*_t2243 - 10.467891000000002*_t2259) + _t47*(0.049085400000000001*_hc3[0]*_hc3[1]*_t2204*_t36 + 0.016361799999999999*_hc3[0]*_hc3[3]*_t51*_t978 + 0.2451454457508*_hc3[0]*_t2200*_t399*_t984 - 0.049085400000000001*_hc3[0]*_t2239 + 0.049085400000000001*_hc3[1]*_hc3[2]*_t51*_t978 + 0.1225727228754*_hc3[2]*_t2200*_t38*_t399 + 0.055639500000000001*_hc3[2]*_t2200*_t399 - _t1066*_t2242 - 0.1225727228754*_t2236*_t38 - 0.055639500000000001*_t2236 - 0.0185465*_t2242 - 0.081715148583600003*_t2243 - 0.049085400000000001*_t2245 - 0.2451454457508*_t2259);
  const double _t2379 = _t1074*_t1080;
  const double _t2380 = _t497*_t907;
  const double _t2381 = _t55*_t907;
  const double _t2382 = _t2381*_t343;
  const double _t2383 = _t1138*_t491;
  const double _t2384 = -_t1972*_t2381;
  const double _t2385 = _t1017*_t1143 + _t1077*_t1140 + _t1080*_t2122 + _t1081*_t1146 + _t1666*_t2117 - _t2118*_t2317 + _t2304 + _t2305*_t374 + _t2383*_t341 + _t2384 + _t344*(0.2005401*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.0070191000000000003*_hc3[0]*_t2200*_t399*_t984 - 0.2005401*_hc3[0]*_t2236 + 0.0035095500000000002*_hc3[2]*_t2200*_t38*_t399 + 0.61995*_hc3[2]*_t2200*_t399 - _t1078*_t2242 - _t1079*_t2242 + 0.2005401*_t2200*_t399*_t984 - 0.0035095500000000002*_t2236*_t38 - 0.61995*_t2236 - 0.20665*_t2242 - 0.0023397000000000001*_t2243 - 0.2005401*_t2247 - 0.0070191000000000003*_t2259) + _t58*(0.023002950000000001*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.00082355802210000006*_hc3[0]*_t2200*_t399*_t984 - 0.023002950000000001*_hc3[0]*_t2236 + 0.00041177901105000003*_hc3[2]*_t2200*_t38*_t399 + 0.050909999999999997*_hc3[2]*_t2200*_t399 - _t1075*_t2242 - _t1076*_t2242 + 0.023002950000000001*_t2200*_t399*_t984 - 0.00041177901105000003*_t2236*_t38 - 0.050909999999999997*_t2236 - 0.016969999999999999*_t2242 - 0.00027451934070000004*_t2243 - 0.023002950000000001*_t2247 - 0.00082355802210000006*_t2259);
  const double _t2386 = _t1085*_t1091;
  const double _t2387 = _t334*_t916;
  const double _t2388 = _t2387*_t40;
  const double _t2389 = _t1993*_t40;
  const double _t2390 = 0.17171520000000001*_hc3[0];
  const double _t2391 = 0.015133387499999998*_t38;
  const double _t2392 = _t1116*_t506;
  const double _t2393 = -_t2389*_t916;
  const double _t2394 = 2.6772*_t997;
  const double _t2395 = 5.3544*_t76;
  const double _t2396 = _t1088*_t2124 + _t1091*_t1121 + _t1092*_t1119 + _t1094*_t2242 + _t1095*_t2242 + _t1124*_t989 - _t2055*_t2127 + _t2128*_t334 + _t2236*_t2394 + 0.2e1*_t2237 - _t2239*_t2394 - 0.2e1*_t2240 + 0.4e1*_t2244 + 0.4e1*_t2246 - 0.4e1*_t2248 - 3.5836999199999999*_t2251 + _t2252*_t2395 + _t2253*_t2395 + 3.5836999199999999*_t2254 + 3.5836999199999999*_t2255 + 1.5990469043039999*_t2256 + _t2285 + _t2322*_t367 - 5.3544*_t2353 - _t2392*_t333 + _t2393 + _t335*(1.0199099999999999*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.15722999999999998*_hc3[0]*_t2200*_t399*_t984 - 1.0199099999999999*_hc3[0]*_t2236 + 0.023276249999999998*_hc3[1]*_hc3[2]*_t509*_t51*_t978 + 0.046552499999999997*_hc3[1]*_t172*_t2204*_t36 + 0.07861499999999999*_hc3[2]*_t2200*_t38*_t399 + 1.5032999999999999*_hc3[2]*_t2200*_t399 + 0.0155175*_hc3[3]*_t172*_t51*_t978 - _t1089*_t2242 - _t1090*_t2242 - 0.046552499999999997*_t172*_t2239 + 1.0199099999999999*_t2200*_t399*_t984 - 0.07861499999999999*_t2236*_t38 - 1.5032999999999999*_t2236 - 0.50109999999999999*_t2242 - 0.052409999999999998*_t2243 - 1.0199099999999999*_t2247 - 0.15722999999999998*_t2259 - 0.003879375*_t2266 - 0.023276249999999998*_t2267) + _t44*(_t1086*_t2242 + _t1087*_t2242 + _t2236*_t2390 + _t2236*_t2391 + 0.12947040000000001*_t2236 - _t2239*_t2390 - _t2239*_t2391 - 0.12947040000000001*_t2239 + 0.043156800000000002*_t2242 + 0.010088924999999999*_t2243 - 0.17171520000000001*_t2245 + 0.17171520000000001*_t2247 + 0.030266774999999996*_t2259 - 0.030266774999999996*_t2260);
  const double _t2397 = _hc2[0]*_t2139;
  const double _t2398 = _hc5[1]*_t1098;
  const double _t2399 = _t2228*_t385;
  const double _t2400 = _t1059*_t2216*_t385;
  const double _t2402 = _hc5[1]*_t793;
  const double _t2404 = _t1109*_t1151;
  const double _t2405 = _t2091*_t2358;
  const double _t2406 = -_t1107*_t2099 + _t1113*_t2088 + _t1114*_t2367 + _t1148*_t2402 + _t1162*_t2403 + _t1163*_t2403 - _t12*_t2366 + _t2206*_t2212 + _t2207*_t2212 + (0.1e1 / 0.48e2)*_t2368 + _t2369 - _t2401*_t389 - _t2401*_t391 + _t2404*_t324 + _t2405*_t324 + _t363*((0.1e1 / 0.48e2)*_t102*_t103*_t109*_t2222*_t2223*_t2225*_t382*_t534*_t580*_t94 + 0.6e1*_t1036*_t1037*_t1042*_t1149*_t235*_t355*_t534 - _t1149*_t2361*_t355 - 0.1e1 / 0.48e2*_t2362 - _t2363);
  const double _t2407 = -0.2e1*_t2276 + _t2377;
  const double _t2408 = -0.2e1*_t2283 + _t2384;
  const double _t2409 = -0.2e1*_t2265 + _t2393;
  const double _t2410 = _t2147*_t2217;
  const double _t2414 = (_t382 * _t382 * _t382);
  const double _t2415 = _t1152*_t625;
  const double _t2416 = _t1152*_t1398;
  const double _t2417 = _t2416*_t385;
  const double _t2418 = 0.34343040000000002*_hc3[0];
  const double _t2419 = 0.030266774999999996*_t38;
  const double _t2420 = _t2374*_t370;
  const double _t2421 = -_t1133*_t2067 - _t2063*_t902;
  const double _t2422 = _t2381*_t374;
  const double _t2423 = -_t1146*_t2073 - _t2070*_t907;
  const double _t2424 = _t367*_t916;
  const double _t2425 = _t2424*_t40;
  const double _t2426 = 5.3544*_t997;
  const double _t2427 = 10.7088*_t76;
  const double _t2428 = -_t1124*_t2054 - _t2077*_t916;
  const double _t2429 = _t1133*_t1955;
  const double _t2430 = _t1146*_t1975;
  const double _t2431 = _t1124*_t1989;

  const double zk = _t120;
  const double dF_dna = _t1*_t278 + _t120;
  const double dF_dnb = _t1*_t323 + _t120;
  const double dF_dgaa = _t365;
  const double dF_dgab = _t1*_t387;
  const double dF_dgbb = _t365;
  const double d2F_dna2 = _t1*_t635 + 0.2e1*_t138 + 0.2e1*_t140 + 0.2e1*_t228 + 0.2e1*_t277;
  const double d2F_dna_dnb = _t1*(_t637 + _t646 + _t647 + _t648 + _t650 + _t651 + _t653 + _t655 + _t665 + _t720) + _t278 + _t323;
  const double d2F_dnb2 = _t1*_t784 + 0.2e1*_t286 + 0.2e1*_t287 + 0.2e1*_t298 + 0.2e1*_t322;
  const double d2F_dna_dgaa = _t876;
  const double d2F_dna_dgab = _t1*_t935 + _t387;
  const double d2F_dna_dgbb = _t876;
  const double d2F_dnb_dgaa = _t959;
  const double d2F_dnb_dgab = _t1*_t975 + _t387;
  const double d2F_dnb_dgbb = _t959;
  const double d2F_dgaa2 = _t1063;
  const double d2F_dgaa_dgab = _t1*_t1112;
  const double d2F_dgaa_dgbb = _t1063;
  const double d2F_dgab2 = _t1*_t1153;
  const double d2F_dgab_dgbb = _t1*_t1160;
  const double d2F_dgbb2 = _t1063;
  const double d3F_dna3 = _t1*(_hc2[0]*(_t133*_t1392 + _t1337*_t275 + _t1353 + 0.2e1*_t1393*_t623 + 0.2e1*_t1394*_t562 + _t1395*_t1396 + _t1396*_t1403 + _t1396*_t1405*_t623 + _t1399*(-0.2e1*_t260 - 0.2e1*_t269) + _t273*(_t114*_t1380 + _t1295*_t1297 + _t1295*_t1302 + _t1300*(0.3e1*_t264 - 0.3e1*_t266) + _t1301*_t532 + _t1304*(-_t1303*_t613 + 0.2e1*_t610 + 0.2e1*_t616 + 0.4e1*_t618 - 0.2e1*_t620) + _t1305*_t1306 + _t318*(_t1295*_t1390 + _t1301*_t617 + _t1333*_t1382 + _t1333*_t609 - _t1333*_t772 + _t1354*_t615 - _t1365*_t1383 + _t1365*_t264 - _t1370*_t614 - _t1380*_t265 - _t1383*_t578 + 0.3e1*_t1386*_t1387 - _t1386*_t1388*_t1389 + _t264*_t578)) + _t543*_t629 - _t622*_t626 + 0.3e1*_t622*_t631) + _hc5[0]*(_t1196 + _t1198 - 0.12e2*_t1200 - _t1201 - _t1221*_t1222 - _t1221*_t1224 - _t1221*_t1225 - _t1221*_t1226 - _t1223*_t449 - _t1223*_t450 - 0.8e1*_t1227 - _t1294 + 0.12e2*_t148*_t50*_t51 + 0.3e1*_t148*_t501*_t60 + 0.18e2*_t148*_t51*_t59 - _t226*my_piecewise3(_t67, _hc4[1]*_t1205 + _hc4[3]*(_t211 * _t211 * _t211) + _t428*_t656 + _t656*(-_t1206 + _t1207), -0.225e3 / 0.32e2*_t1214 - _t1215 + _t1220 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t1209*(_t213 * _t213 * _t213) + (0.9e1 / 0.4e1)*_t1210*_t442 + _t292*my_piecewise3(_t69, _t1205, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, -_t1212*(_t218 * _t218 * _t218) + (0.9e1 / 0.4e1)*_t1213*_t443 + _t294*my_piecewise3(_t73, _t1204, 0)))) + _t1161*_t1162 + _t1161*_t1163 + _t1169*_t792 + _t1169*_t795 + _t1170*_t1171 + _t1171*_t1192 + _t1191*_t137 + _t1191*_t139 + 0.3e1*_t1193*_t276 + _t412*_t792 + _t412*_t795 + 0.3e1*_t412*_t799 + 0.3e1*_t415*_t530 + 0.3e1*_t417*_t633) + 0.3e1*_t390 + 0.3e1*_t392 + 0.3e1*_t413 + 0.3e1*_t414 + 0.6e1*_t416 + 0.6e1*_t418 + 0.3e1*_t531 + 0.3e1*_t634;
  const double d3F_dna2_dnb = _t1*(_hc2[0]*(_t1392*_t282 + _t1393*_t718 + _t1394*_t682 + _t1395*_t320 + _t1397*_t1503 + _t1399*_t1502 + _t1402*_t1501 + _t1405*_t1506 + _t1462*_t275 + _t1471 + _t1498*_t716 + _t1499*_t632 + _t1500*_t716 + _t1505*_t632 + _t273*(_t114*_t1489 + 0.2e1*_t1296*_t1443 + _t1297*_t312 + _t1300*_t1444 + _t1302*_t312 + _t1304*(-_t1447*_t314 + _t1448 + _t307*_t535 + 0.2e1*_t710 + 0.2e1*_t712 - 0.2e1*_t714) + _t1305*_t715 + _t1446*_t715 + _t318*(_t1381*_t1478*_t613 - _t1383*_t1482 + _t1387*_t1491 + _t1390*_t312 + _t1472*_t615 + _t1478*_t610 - _t1478*_t614 + _t1482*_t264 - _t1484*_t614 - _t1489*_t265 - _t1490*_t578 - _t1491*_t1492 - _t1494*_t259 + _t1495*_t1496 + _t1497*_t617 + _t307*_t619 + _t315*_t578 + _t606*_t711) + _t533*_t707 + _t606*_t666 + _t621*_t749) + _t562*_t780 + _t622*_t717 - _t626*_t716 + _t629*_t673) + _hc5[0]*(-0.8e1*_t1200 - _t1222*_t448 - _t1224*_t448 - _t1225*_t448 - _t1226*_t448 - 0.16e2 / 0.3e1*_t1227 - _t1424 + _t1425 + _t1427 - _t1428 - _t1437*_t517 - _t1437*_t519 - _t1438*_t296 - _t1439*_t296 - _t1441 + 0.2e1*_t148*_t501*_t60 + 0.12e2*_t148*_t51*_t59 - _t226*my_piecewise3(_t67, _hc4[1]*_t1430 + _hc4[3]*_t1431*_t429 + _t1207*_t656 + _t1432*_t428, -0.9e1 / 0.2e1*_t1214 + (0.45e2 / 0.16e2)*_t1216*_t52 - 0.81e2 / 0.32e2*_t1422 - _t1433 + (0.63e2 / 0.8e1)*_t145*_t61 - _t438 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t1208*_t291*_t441 + _t1210*_t1434 + _t291*_t442*_t740 + _t292*my_piecewise3(_t69, _t1430, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, -_t1211*_t293*_t446 + _t1213*_t1435 + _t293*_t443*_t742 + _t294*my_piecewise3(_t73, _t1429, 0))) + _t288*_t501*_t60 - _t288*_t503 + 0.6e1*_t288*_t51*_t59 - _t447*_t662 - _t447*_t663 - _t526*_t745) + _t1162*_t1406 + _t1163*_t1406 + _t1170*_t297 + _t1192*_t297 + _t1193*_t321 + _t137*_t1418 + _t139*_t1418 + _t1407*_t389 + _t1407*_t391 + _t1409*_t792 + _t1409*_t795 + _t1411*_t227 + _t1412*_t797 + _t1412*_t799 + _t1420*_t276 + _t1421*_t664 + _t1442*_t719 + _t412*_t654 + _t530*_t649 + _t633*_t652) + _t1507 + _t635;
  const double d3F_dna_dnb2 = _t1*(_hc2[0]*(_t1207*_t689 + _t1391*_t1562 + _t1499*_t1563 + 0.2e1*_t1501*_t1504 + _t1503*_t1506 + _t1526*_t211 - _t1527 - _t1528 + _t1550*_t275 + _t1560*_t270 + _t1561*_t626 + 0.2e1*_t1564*_t718 + _t1565*_t682 + _t1566*_t270 + _t1568*_t270 + _t1569*_t718 + _t1570 + _t273*(_t114*_t1555 + _t1299*_t1531 + _t1304*_t1532 + _t1443*_t1530 + _t1445*_t777 + _t1529*_t775 + _t1533*_t775 + _t1534*_t715 + _t318*(-_t1303*_t314*_t696 + _t1382*_t1547 - _t1383*_t766 + _t1384*_t771 - _t1384*_t773 + _t1386*_t1556 - _t1386*_t1558 + _t1448*_t307 - _t1494*_t312 + _t1495*_t775 + _t1497*_t711 - _t1548*_t709 + _t1554*_t615 - _t1555*_t265 + _t1559*_t259 + _t264*_t766 + _t617*_t770 + _t667*_t696) + _t532*_t770 + _t707*_t748) + _t629*_t751 + _t631*_t778 + _t716*_t781) + _hc5[0]*(-_t1222*_t745 - _t1224*_t745 - _t1225*_t745 - _t1226*_t745 - _t1423 - _t1425 - _t1427 + _t1428 - _t1438*_t225 - _t1439*_t225 - _t1441 + _t148*_t501*_t60 - _t148*_t503 + 0.6e1*_t148*_t51*_t59 - 0.8e1*_t1520 - _t1524*_t517 - _t1524*_t519 - 0.16e2 / 0.3e1*_t1525 - _t226*my_piecewise3(_t67, -_hc4[1]*_t1203 - _hc4[1]*_t151 + _hc4[3]*_t1368*_t737 + _t1207*_t1432 + _t656*_t736, -0.9e1 / 0.4e1*_t1214 + _t1218 + (0.63e2 / 0.8e1)*_t1219 - 0.135e3 / 0.32e2*_t1422 + _t1433 - _t438 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t1208*_t214*_t739 + _t1434*_t1522 + _t292*my_piecewise3(_t69, -_t1521, 0) + _t658*_t738) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, -_t1211*_t219*_t741 + _t1435*_t1523 + _t294*my_piecewise3(_t73, _t1521, 0) + _t660*_t743)) + 0.2e1*_t288*_t501*_t60 + 0.12e2*_t288*_t51*_t59 - _t448*_t526 - _t662*_t744 - _t663*_t744) + _t1162*_t1508 + _t1163*_t1508 + _t137*_t1518 + _t139*_t1518 + _t1411*_t297 + _t1412*_t654 + _t1412*_t939 + _t1412*_t941 + _t1412*_t943 + _t1420*_t321 + _t1509*_t227 + _t1519*_t276 + _t415*_t746 + _t417*_t782 + _t664*_t734 + _t719*_t735 + _t731*_t792 + _t731*_t795 + _t731*_t797 + _t731*_t799) + _t1507 + _t784;
  const double d3F_dnb3 = _t1*(_hc2[0]*(_t1503*_t1598*_t718 + _t1560*_t1598 + _t1561*_t779 + _t1562*_t304*_t627 + _t1565*_t759 + _t1566*_t1598 + _t1568*_t320 + _t1590*_t275 + _t1591 + 0.2e1*_t1597*_t778 + _t273*(_t114*_t1596 + _t1298*_t1531*_t1583 + _t1532*_t1586 + _t1534*_t777 + _t1581*_t1582 + _t1584*_t666 + 0.3e1*_t1585*_t777 + _t318*(_t1382*_t1589 - _t1389*_t1491*_t1557 - _t1484*_t773 - _t1490*_t1594 - _t1490*_t766 + 0.3e1*_t1491*_t1556 + _t1559*_t1582 + _t1584*_t711 + _t1589*_t609 - _t1589*_t772 + _t1592*_t615 + _t1594*_t315 - _t1596*_t265 + _t315*_t766)) + _t304*_t628*_t751 + 0.3e1*_t717*_t778) + _hc5[0]*(-_t1196 - _t1198 + _t1201 - _t1222*_t1579 - _t1224*_t1579 - _t1225*_t1579 - _t1226*_t1579 - _t1294 - _t1424 - 0.12e2*_t1520 - 0.8e1*_t1525 - _t1580*_t449 - _t1580*_t450 - _t226*my_piecewise3(_t67, _hc4[1]*_t1578 + _hc4[3]*(_t290 * _t290 * _t290) + _t1432*_t736 + _t1432*(_t1206 + _t1207), _t1215 + _t1220 - 0.225e3 / 0.32e2*_t1422 + (0.1e1 / 0.2e1)*my_piecewise3(_t18, 0, -_t1209*(_t291 * _t291 * _t291) + (0.9e1 / 0.4e1)*_t1522*_t738 + _t292*my_piecewise3(_t69, _t1578, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t26, 0, -_t1212*(_t293 * _t293 * _t293) + (0.9e1 / 0.4e1)*_t1523*_t743 + _t294*my_piecewise3(_t73, _t1577, 0))) + 0.3e1*_t288*_t501*_t60 + 0.18e2*_t288*_t51*_t59) + _t1162*_t1571 + _t1163*_t1571 + _t137*_t1575 + _t139*_t1575 + 0.3e1*_t1509*_t297 + 0.3e1*_t1519*_t321 + _t1572*_t939 + _t1572*_t941 + _t1576*_t654 + _t1576*_t943 + 0.3e1*_t649*_t746 + 0.3e1*_t652*_t782 + _t731*_t939 + _t731*_t941) + 0.6e1*_t297*_t649 + 0.6e1*_t321*_t652 + 0.3e1*_t722 + 0.3e1*_t723 + 0.3e1*_t732 + 0.3e1*_t733 + 0.3e1*_t747 + 0.3e1*_t783;
  const double d3F_dna2_dgaa = _t1737;
  const double d3F_dna2_dgab = _t1*(_hc2[0]*(_t1393*_t385 + _t1395*_t386 + _t1399*_t1795 + _t1403*_t386 + _t1498*_t885 + _t1500*_t885 + _t1794*_t632 + _t273*(_t114*_t1799 + _t1297*_t382 + _t1302*_t382 + _t1304*(0.2e1*_t881 - 0.2e1*_t882) + _t1305*_t883 + _t1446*_t883 - _t1717*_t382*_t870 - _t1720*_t382 - _t1733*_t383 - _t1736*_t1800 + _t318*(_t1387*_t382 + _t1390*_t382 - _t1492*_t382 + _t1734*_t880 - _t1799*_t265) + _t533*_t880) - _t626*_t885) + _hc5[0]*(-_t1617*_t375 + _t1618*_t911 - _t1621*_t918 - _t1622*_t813 - _t1747 + _t1749 + _t1750*_t448 + _t1751*_t1752 + _t1753*_t449 + _t1753*_t855 + _t1793 + _t377*_t447 + _t447*_t891) + _t1162*_t1739 + _t1163*_t1739 + _t1170*_t379 + _t1192*_t379 + _t1193*_t1738 + _t137*_t1743 + _t139*_t1743 + _t1421*_t926 + _t1442*_t886 + _t1610*_t1746 + _t1613*_t1738 + _t1614*_t1746 + _t1615*_t933 + _t1715*_t933 + _t1741*_t792 + _t1741*_t795 + _t1744*_t389 + _t1744*_t391 + _t1745*_t797 + _t1745*_t799) + _t1115*_t792 + _t1115*_t795 + _t1115*_t797 + _t1115*_t799 + _t1442*_t1738 + 0.2e1*_t887 + 0.2e1*_t927 + 0.2e1*_t930 + 0.2e1*_t931 + 0.2e1*_t932;
  const double d3F_dna2_dgbb = _t1737;
  const double d3F_dna_dnb_dgaa = _t1837;
  const double d3F_dna_dnb_dgab = _t1*(_hc2[0]*(_t1499*_t386 + _t1505*_t386 + _t1564*_t385 + _t1569*_t385 + _t1597*_t885 + _t1795*_t1825 + _t1824*_t385 + _t1847*_t626 + _t273*(-_t1105*_t865*_t953 - _t1105*_t870*_t949 + _t114*_t1851 + _t1304*_t1848 + _t1445*_t963 + _t1529*_t382 + _t1533*_t382 + _t1585*_t883 - _t1828*_t382 - _t1834*_t383 - _t1852*_t715 + _t318*(_t1495*_t382 - _t1835*_t382 - _t1851*_t265 + _t307*_t881 + _t617*_t960 + _t711*_t880) + _t532*_t960 + _t666*_t880 + _t749*_t883) + _t631*_t964 + _t717*_t885) + _hc5[0]*(-_t1437*_t918 - _t148*_t1843 + _t149*_t911 - _t1524*_t918 + _t1627 - _t1754 - _t1755 + _t1792 - _t1843*_t288 - _t1844*_t225 - _t1844*_t296 + _t1846 + _t295*_t911 + _t377*_t661 + _t661*_t891) + _t1162*_t1838 + _t1163*_t1838 + _t137*_t1840 + _t139*_t1840 + _t1410*_t379 + _t1419*_t1738 + _t1610*_t1842 + _t1611*_t1809 + _t1611*_t1812 + _t1614*_t1842 + _t1738*_t1811 + _t1807*_t379 + _t1813*_t933 + _t1823*_t933 + _t1841*_t389 + _t1841*_t391 + _t415*_t967 + _t417*_t965 + _t649*_t926 + _t652*_t886 + _t654*_t929 + _t792*_t970 + _t795*_t970 + _t797*_t970 + _t799*_t970 + _t929*_t939 + _t929*_t941 + _t929*_t943) + _t935 + _t975;
  const double d3F_dna_dnb_dgbb = _t1837;
  const double d3F_dnb2_dgaa = _t1880;
  const double d3F_dnb2_dgab = _t1*(_hc2[0]*(_t1560*_t386 + _t1563*_t1888 + _t1566*_t386 + _t1597*_t964 + _t1795*_t1866 + _t1847*_t779 + _t1867*_t385 + _t273*(_t114*_t1889 + _t1581*_t382 + _t1586*_t1848 - _t1852*_t777 + _t1868*_t963 - _t1869*_t382*_t953 - _t1870*_t382 - _t1877*_t383 + _t1879*_t382 + _t318*(_t1556*_t382 - _t1558*_t382 + _t1559*_t382 + _t1878*_t960 - _t1889*_t265) + _t748*_t960 + _t749*_t963) + _t781*_t964) + _hc5[0]*(_t1747 - _t1749 + _t1750*_t745 + _t1752*_t1819 + _t1793 - _t1861*_t375 + _t1862*_t911 - _t1863*_t918 - _t1864*_t813 + _t1887*_t449 + _t1887*_t855 + _t377*_t744 + _t744*_t891) + _t1162*_t1881 + _t1163*_t1881 + _t137*_t1883 + _t139*_t1883 + _t1509*_t379 + _t1519*_t1738 + _t1738*_t1859 + _t1809*_t1886 + _t1812*_t1886 + _t1857*_t379 + _t1860*_t933 + _t1865*_t933 + _t1882*_t939 + _t1882*_t941 + _t1884*_t389 + _t1884*_t391 + _t1885*_t654 + _t1885*_t943 + _t734*_t967 + _t735*_t965) + _t1115*_t654 + _t1115*_t939 + _t1115*_t941 + _t1115*_t943 + _t1738*_t735 + 0.2e1*_t966 + 0.2e1*_t968 + 0.2e1*_t971 + 0.2e1*_t972 + 0.2e1*_t973;
  const double d3F_dnb2_dgbb = _t1880;
  const double d3F_dna_dgaa2 = _t2026;
  const double d3F_dna_dgaa_dgab = _t1*(_hc2[0]*(_t1794*_t362 + _t1795*_t1893 + _t2040) + _hc5[0]*(_t1084*_t149 + _t2041 + _t2061 + _t2079) + _t1098*_t415 + _t1099*_t2015 + _t2093) + _t1112;
  const double d3F_dna_dgaa_dgbb = _t2026;
  const double d3F_dna_dgab2 = _t1*(_hc2[0]*(_t1151*_t631 + _t1794*_t386 + _t1795*_t2138 + _t2137*_t626 + _t2139*_t885 + _t273*(_t114*_t2141 - _t1149*_t1907 + _t1150*_t1899 + _t1903*_t2143 + _t1915*_t2146 - 0.1e1 / 0.96e2*_t2031 - 0.1e1 / 0.48e2*_t2037 - _t2142*_t880 + _t2144*_t883 - _t2145*_t883 + _t318*(_t1901*_t2143 - _t2141*_t265))) + _hc5[0]*(-_t1128*_t225 + _t1147*_t149 - _t1918*_t2104 - _t1918*_t890 + _t1920*_t2104 - 2.3891332799999998*_t1923 + _t2101 - _t2102*_t448 + _t2103*_t225 + _t2136) + _t1099*_t2100 + _t1107*_t1745 + _t1113*_t1610 + _t1113*_t1614 + _t1114*_t2092 + _t1115*_t2085 + _t1115*_t2086 + _t1148*_t415 + _t1151*_t798 + _t1162*_t2097 + _t1163*_t2097 + _t137*_t2096 + _t139*_t2096 + _t1745*_t2083 + _t1746*_t2088 + _t2098*_t389 + _t2098*_t391 - _t2099*_t792 - _t2099*_t795 - _t2099*_t797 - _t2099*_t799) + _t1153;
  const double d3F_dna_dgab_dgbb = _t1*(_hc2[0]*(_t1405*_t2147 + _t1716*_t2138 + _t2040) + _hc5[0]*(_t1157*_t149 + _t2061 + _t2148 + _t2152) + _t1047*_t2100 + _t1159*_t415 + _t2093) + _t1160;
  const double d3F_dna_dgbb2 = _t2026;
  const double d3F_dnb_dgaa2 = _t2175;
  const double d3F_dnb_dgaa_dgab = _t1*(_hc2[0]*(_t1795*_t2154 + _t1888*_t362 + _t2180) + _hc5[0]*(_t1084*_t295 - _t2041 + _t2079 + _t2183) + _t1098*_t649 + _t1099*_t2170 + _t2190) + _t1112;
  const double d3F_dnb_dgaa_dgbb = _t2175;
  const double d3F_dnb_dgab2 = _t1*(_hc2[0]*(_t1151*_t717 + _t1795*_t2196 + _t1888*_t386 + _t2137*_t779 + _t2139*_t964 + _t273*(_t114*_t2197 - _t1149*_t2160 + _t1150*_t2157 - _t2142*_t960 + _t2143*_t2159 + _t2144*_t963 - _t2145*_t963 + _t2146*_t2163 - 0.1e1 / 0.96e2*_t2178 - 0.1e1 / 0.48e2*_t2179 + _t318*(_t2143*_t2158 - _t2197*_t265))) + _hc5[0]*(-_t1128*_t296 + _t1147*_t295 - _t2101 - _t2102*_t745 + _t2103*_t296 - _t2104*_t2195 + _t2104*_t296*_t982 + _t2136 - 2.3891332799999998*_t2166 - _t2195*_t890) + _t1099*_t2194 + _t1107*_t1885 + _t1113*_t1809 + _t1113*_t1812 + _t1114*_t2189 + _t1115*_t2185 + _t1115*_t2186 + _t1148*_t649 + _t1151*_t944 + _t1162*_t2192 + _t1163*_t2192 + _t137*_t2191 + _t139*_t2191 + _t1885*_t2083 + _t1886*_t2088 - _t2099*_t654 - _t2099*_t939 - _t2099*_t941 - _t2099*_t943 + _t2193*_t389 + _t2193*_t391) + _t1153;
  const double d3F_dnb_dgab_dgbb = _t1*(_hc2[0]*(_t1503*_t2147 + _t1716*_t2196 + _t2180) + _hc5[0]*(_t1157*_t295 - _t2148 + _t2152 + _t2183) + _t1047*_t2194 + _t1159*_t649 + _t2190) + _t1160;
  const double d3F_dnb_dgbb2 = _t2175;
  const double d3F_dgaa3 = _t2284;
  const double d3F_dgaa2_dgab = _t1*(_hc5[0]*(-_t1784*_t2233 + _t2078*_t2263 + _t2285 + 0.2e1*_t2323 + _t2356 + _t2357 + _t53*(-_t1767*_t2270 + _t2064*_t2273 + _t2286 + 0.2e1*_t2288 + _t2302 + _t2303) + _t62*(-_t1775*_t2278 + _t2071*_t2281 + _t2304 + 0.2e1*_t2306 + _t2320 + _t2321)) + _t1098*_t2018 + _t1795*_t2229 + _t2022*_t2358 + _t2371);
  const double d3F_dgaa2_dgbb = _t2284;
  const double d3F_dgaa_dgab2 = _t1*(_hc5[0]*(-0.2e1*_t1091*_t2054 - _t1784*_t2389 + _t2078*_t2388 + _t2125*_t2264 + _t2127*_t2387*_t843 + 0.2e1*_t2386 + _t2396 + _t53*(-0.2e1*_t1070*_t2067 - _t1767*_t1949*_t49 + _t2064*_t2375 + 0.2e1*_t2066*_t2372 + _t2114*_t2275 + 0.2e1*_t2373 + _t2378) + _t62*(-0.2e1*_t1080*_t2073 - _t1775*_t1972*_t55 + _t2071*_t2382 + 0.2e1*_t2074*_t2380 + _t2121*_t2282 + 0.2e1*_t2379 + _t2385)) + _t1106*_t2397 + _t1114*_t2400 + _t1115*_t2398 + _t1795*_t2399 + _t2137*_t2226 + _t2406);
  const double d3F_dgaa_dgab_dgbb = _t1*(_hc5[0]*(_t1698*_t2388 + _t2151*_t333 + _t2234 + _t2237 + _t2323 + _t2326 + _t2327 + _t2328 + _t2329 + _t2330 + _t2331 + _t2332 + _t2333 + _t2334 + _t2335 + _t2336 + _t2337 + _t2338 + _t2339 + _t2340 + _t2341 + _t2343 + _t2345 + _t2346 + _t2347 + _t2348 + _t2349 + _t2350 + _t2351 + _t2352 + _t2354 + _t2355 + _t2357 + _t2409 + _t53*(_t1655*_t2375 + _t2149*_t337 + _t2271 + _t2288 + _t2289 + _t2290 + _t2291 + _t2292 + _t2293 + _t2294 + _t2295 + _t2296 + _t2297 + _t2298 + _t2300 + _t2301 + _t2303 + _t2407) + _t62*(_t1672*_t2382 + _t2150*_t342 + _t2279 + _t2306 + _t2307 + _t2308 + _t2309 + _t2310 + _t2311 + _t2312 + _t2313 + _t2314 + _t2315 + _t2316 + _t2318 + _t2319 + _t2321 + _t2408)) + _t1159*_t2402 + _t1716*_t2399 + _t2371 + _t2398*_t793 + _t2400*_t324 + _t2410*_t324);
  const double d3F_dgaa_dgbb2 = _t2284;
  const double d3F_dgab3 = _t1*(_hc5[0]*(0.2e1*_t1085*_t1124 + 0.3e1*_t1119*_t1782 + 0.3e1*_t1120*_t1124 + _t1126*_t2242 - _t1784*_t2077 + _t1989*_t2125 - _t2054*_t2125 + _t2078*_t2425 + _t2230*(_t367 * _t367 * _t367) + _t2236*_t2426 + 0.4e1*_t2237 - _t2239*_t2426 - 0.4e1*_t2240 + _t2242*_t376 + 0.8e1*_t2244 + 0.8e1*_t2246 - 0.8e1*_t2248 - 7.1673998399999999*_t2251 + _t2252*_t2427 + _t2253*_t2427 + 7.1673998399999999*_t2254 + 7.1673998399999999*_t2255 + 3.1980938086079997*_t2256 - 10.7088*_t2353 + _t2392*(-0.25894080000000003*_t330 - 0.34343040000000002*_t331 - 0.030266774999999996*_t332) + 0.3e1*_t2424*_t366*_t843 + _t2428 + _t335*(2.0398199999999997*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.31445999999999996*_hc3[0]*_t2200*_t399*_t984 - 2.0398199999999997*_hc3[0]*_t2236 + 0.046552499999999997*_hc3[1]*_hc3[2]*_t509*_t51*_t978 + 0.093104999999999993*_hc3[1]*_t172*_t2204*_t36 + 0.15722999999999998*_hc3[2]*_t2200*_t38*_t399 + 3.0065999999999997*_hc3[2]*_t2200*_t399 + 0.031035*_hc3[3]*_t172*_t51*_t978 - _t1122*_t2242 - _t1123*_t2242 - 0.093104999999999993*_t172*_t2239 + 2.0398199999999997*_t2200*_t399*_t984 - 0.15722999999999998*_t2236*_t38 - 3.0065999999999997*_t2236 - 1.0022*_t2242 - 0.10482*_t2243 - 2.0398199999999997*_t2247 - 0.31445999999999996*_t2259 - 0.00775875*_t2266 - 0.046552499999999997*_t2267) + _t44*(_t1117*_t2242 + _t1118*_t2242 + _t2236*_t2418 + _t2236*_t2419 + 0.25894080000000003*_t2236 - _t2239*_t2418 - _t2239*_t2419 - 0.25894080000000003*_t2239 + 0.086313600000000004*_t2242 + 0.020177849999999997*_t2243 - 0.34343040000000002*_t2245 + 0.34343040000000002*_t2247 + 0.060533549999999992*_t2259 - 0.060533549999999992*_t2260) + _t53*(0.2e1*_t1064*_t1133 + 0.3e1*_t1130*_t1136 + 0.3e1*_t1133*_t1773 - _t1767*_t2063 + _t1955*_t2114 + _t2064*_t2420 - _t2067*_t2114 + _t2268*(_t370 * _t370 * _t370) + 0.3e1*_t2372*_t369*_t370 + _t2376*(0.111279*_t330 - 0.098170800000000003*_t331 + 0.2451454457508*_t332) + _t2421 + _t339*(20.935782000000003*_hc3[0]*_t2200*_t399*_t984 + 10.467891000000002*_hc3[2]*_t2200*_t38*_t399 + 4.2729030000000003*_hc3[2]*_t2200*_t399 - _t1132*_t2242 - 10.467891000000002*_t2236*_t38 - 4.2729030000000003*_t2236 - 1.424301*_t2242 - 6.9785940000000011*_t2243 - 20.935782000000003*_t2259) + _t47*(0.098170800000000003*_hc3[0]*_hc3[1]*_t2204*_t36 + 0.032723599999999999*_hc3[0]*_hc3[3]*_t51*_t978 + 0.49029089150159999*_hc3[0]*_t2200*_t399*_t984 - 0.098170800000000003*_hc3[0]*_t2239 + 0.098170800000000003*_hc3[1]*_hc3[2]*_t51*_t978 + 0.2451454457508*_hc3[2]*_t2200*_t38*_t399 + 0.111279*_hc3[2]*_t2200*_t399 - _t1135*_t2242 - 0.2451454457508*_t2236*_t38 - 0.111279*_t2236 - 0.037093000000000001*_t2242 - 0.16343029716720001*_t2243 - 0.098170800000000003*_t2245 - 0.49029089150159999*_t2259)) + _t62*(0.2e1*_t1074*_t1146 + 0.3e1*_t1139*_t1143 + 0.3e1*_t1146*_t1780 + _t1263*(_t374 * _t374 * _t374) - _t1775*_t2070 + _t1975*_t2121 + _t2071*_t2422 - _t2073*_t2121 + 0.3e1*_t2380*_t373*_t374 + _t2383*(0.10181999999999999*_t330 + 0.046005900000000002*_t331 + 0.00082355802210000006*_t332) + _t2423 + _t344*(0.4010802*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.014038200000000001*_hc3[0]*_t2200*_t399*_t984 - 0.4010802*_hc3[0]*_t2236 + 0.0070191000000000003*_hc3[2]*_t2200*_t38*_t399 + 1.2399*_hc3[2]*_t2200*_t399 - _t1144*_t2242 - _t1145*_t2242 + 0.4010802*_t2200*_t399*_t984 - 0.0070191000000000003*_t2236*_t38 - 1.2399*_t2236 - 0.4133*_t2242 - 0.0046794000000000002*_t2243 - 0.4010802*_t2247 - 0.014038200000000001*_t2259) + _t58*(0.046005900000000002*_hc3[0]*_hc3[2]*_t2200*_t399 + 0.0016471160442000001*_hc3[0]*_t2200*_t399*_t984 - 0.046005900000000002*_hc3[0]*_t2236 + 0.00082355802210000006*_hc3[2]*_t2200*_t38*_t399 + 0.10181999999999999*_hc3[2]*_t2200*_t399 - _t1141*_t2242 - _t1142*_t2242 + 0.046005900000000002*_t2200*_t399*_t984 - 0.00082355802210000006*_t2236*_t38 - 0.10181999999999999*_t2236 - 0.033939999999999998*_t2242 - 0.00054903868140000007*_t2243 - 0.046005900000000002*_t2247 - 0.0016471160442000001*_t2259))) - _t1049*_t1107*_t2413 + (0.1e1 / 0.16e2)*_t1053*_t2088 + _t1148*_t2213*_t2413 + _t1151*_t2397 + _t1162*_t2411 + _t1163*_t2411 + _t1795*_t2417 + _t2137*_t2415 + _t2206*_t2413 + _t2207*_t2413 - _t2366*_t2413 + (0.1e1 / 0.16e2)*_t2368 + _t2404*_t2413 + _t2405*_t2413 - _t2412*_t389 - _t2412*_t391 + _t363*((0.1e1 / 0.16e2)*_t102*_t103*_t109*_t2222*_t2223*_t2225*_t382*_t534*_t580*_t94 + 0.6e1*_t1036*_t1037*_t1042*_t235*_t2414*_t534 - _t2361*_t2414 - 0.1e1 / 0.16e2*_t2362));
  const double d3F_dgab2_dgbb = _t1*(_hc5[0]*(_t1698*_t2425 + _t2151*(0.17262720000000001*_t330 + 0.22895360000000001*_t331 + 0.020177849999999997*_t332) + _t2386 + _t2396 + _t2428 + 0.2e1*_t2431 + _t53*(_t1655*_t2420 + _t2149*(0.065447199999999997*_hc3[0]*_hc3[1]*_t325*_t36 - 0.074186000000000002*_t330 - 0.16343029716720001*_t332) + _t2373 + _t2378 + _t2421 + 0.2e1*_t2429) + _t62*(_t1672*_t2422 + _t2150*(-0.067879999999999996*_t330 - 0.030670599999999999*_t331 - 0.00054903868140000007*_t332) + _t2379 + _t2385 + _t2423 + 0.2e1*_t2430)) + _hc5[1]*_t1115*_t1159 + _t1106*_t2359 + _t1114*_t2410 + _t1151*_t2360 + _t1716*_t2417 + _t2039*_t2415 + _t2406);
  const double d3F_dgab_dgbb2 = _t1*(_hc5[0]*(_t1158*_t1698 + _t2151*_t366 + _t2356 + _t2409 + _t2431 + _t53*(_t1154*_t1655 + _t2149*_t369 + _t2302 + _t2407 + _t2429) + _t62*(_t1156*_t1672 + _t2150*_t373 + _t2320 + _t2408 + _t2430)) + _t1106*_t2227 + _t1159*_t2018 + _t12*_t2410 + _t1716*_t2416*_t361 + _t1891*_t2415 + _t2370);
  const double d3F_dgbb3 = _t2284;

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
