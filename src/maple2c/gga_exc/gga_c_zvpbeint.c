/*
  Generated from python/gga_exc/gga_c_zvpbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zvpbeint
*/

#ifndef _GGA_C_ZVPBEINT_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void zvpbeint_nu(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / (rs));
  const double _t2 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(_t1, 0.1e1 / 0.6e1);
  const double _t3 = _t2*((0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1);
  const double _t4 = _t3*t;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2*((0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4]);
  const double _t6 = _t5*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t2*((0.1e1 / 0.2e1)*_hc0[7] + (0.1e1 / 0.2e1)*_hc1[7]);
  const double _t8 = _t7*t;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / 0.6e1)*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.7e1 / 0.36e2)/(rs * rs);
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t3;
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
  const double df_dz = _t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t5;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t7;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _t2*t*((0.1e1 / 0.2e1)*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t4*_t9;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t3*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t6*_t9;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_t5*_t9;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_t8*_t9;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t4;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t10*_t3;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _t10*_t6;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.91e2 / 0.216e3*_t4/(rs * rs * rs);
  out[19] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void zvpbeint_ff(const xc_func_type *p, double rs, double z, double t, double *out) {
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

/* ---- top-level dispatch ---- */

#define _GGA_C_ZVPBEINT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_zvpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zvpbeint_params *params = (const gga_c_zvpbeint_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t5 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2/(_t5 * _t5);
  const double _t7 = (0.1e1 / 0.48e2)*_t4*_t6;
  const double _t8 = (gaa * gaa);
  const double _t9 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (_t5 * _t5 * _t5);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = (M_PI * M_PI);
  const double _t15 = _t11*_t14;
  const double _t18 = M_CBRT3;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = _t18*_t19;
  const double _t32 = (0.1e1 / (_t14));
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = (M_CBRTPI * M_CBRTPI);
  const double _t35 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t36 = pow(9.9999999999999995e-21, (0.1e1 / 0.2e1)*params->omega)*M_CBRT2*pow(0.3e1, 0.5e1 / 0.6e1)*params->alpha;
  const double _t37 = _t35*_t36;
  const double _t38 = exp(-0.1e1 / 0.192e3*_t33*_t34*_t37);
  const double _t39 = _t10*_t12*_t38;
  const double _t40 = _t32*_t39;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t16 = xc_expm1(-_hc0[0]*_t13*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t21 = _t17*_t20;
  const double _t22 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc1[0]*_t11*_t21;
  const double _t23 = _t22*_t9;
  const double _t24 = (0.1e1 / 0.768e3)*_t23*_t8 + _t7*gaa;
  const double _t25 = _hc1[0]*_t15;
  const double _t26 = _t17*_t24;
  const double _t27 = _t25*_t26 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t25*_t28;
  const double _t30 = _t24*_t29;
  const double _t31 = xc_log1p(_t30);
  const double _t41 = _hc0[0] + _t31*_t40;
  const double zk = _t41;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t42 = (0.1e1 / (na * POW_1_3(na)));
  const double _t45 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t46 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t51 = (0.7e1 / 0.144e3)*_t33*_t6;
  const double _t53 = pow(na, -0.6e1);
  const double _t54 = (0.1e1 / 0.4608e4)*_t8;
  const double _t55 = POW_1_3(0.18e2);
  const double _t56 = pow(_t5, -0.7e1);
  const double _t57 = (0.1e1 / (_t10 * _t10));
  const double _t71 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t85 = sqrt(gaa);
  const double _t88 = (0.1e1 / 0.128e3)*_t33;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI);
  const double _t43 = _hc0[1]*_t3;
  const double _t44 = _t42*_t43;
  const double _t47 = _t31*_t39;
  const double _t48 = _t46*_t47;
  const double _t49 = _t37*_t48;
  const double _t50 = _t45*_t49;
  const double _t52 = _t22/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t58 = (0.1e1 / (_t16 * _t16));
  const double _t59 = _t16 + 0.1e1;
  const double _t60 = _hc1[0]*_t58*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _t56*_t61;
  const double _t63 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t62;
  const double _t64 = _hc0[1]*_t55*_t63;
  const double _t65 = -_t51*gaa - 0.7e1 / 0.1152e4*_t52*_t8 - _t53*_t54*_t64;
  const double _t66 = _t29*_t65;
  const double _t67 = (0.1e1 / (_t27 * _t27));
  const double _t68 = _t25*_t67;
  const double _t69 = _t13*_t24;
  const double _t70 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t72 = _hc0[1]*_t1*_t71;
  const double _t73 = _t42*_t72;
  const double _t74 = _t57*_t58*_t59*_t70*_t73;
  const double _t75 = _t17*_t25;
  const double _t76 = _t65*_t75;
  const double _t77 = _t69*_t74 - _t76;
  const double _t78 = _t24*_t77;
  const double _t79 = _t68*_t78;
  const double _t80 = _t66 + _t79;
  const double _t81 = _t30 + 0.1e1;
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = _t40*_t82;
  const double _t84 = _t80*_t83;
  const double _t86 = _t36*_t48;
  const double _t87 = _t85*_t86;
  const double _t89 = _t87*_t88;
  const double _t90 = (0.1e1 / 0.384e3)*_t23*gaa + _t7;
  const double _t91 = _t67*_t90;
  const double _t93 = ((_hc1[0]) * (_hc1[0]));
  const double _t94 = _t57*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t91*_t95;
  const double _t97 = _t26*_t96;
  const double _t98 = -_hc1[0]*_t11*_t14*_t28*_t90 + _t97;
  const double _t99 = -_t98;
  const double dF_dna = _t41 + na*(-0.1e1 / 0.6e1*_t44 + (0.5e1 / 0.288e3)*_t50 + _t84);
  const double dF_dgaa = na*(_t10*_t12*_t32*_t38*_t82*_t99 - _t89);
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t101 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t102 = _t101/_t34;
  const double _t104 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = (0.1e1 / 0.36e2)*_t104;
  const double _t106 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t107 = (gaa * gaa * gaa);
  const double _t108 = pow(9.9999999999999995e-21, params->omega)*_t102*((params->alpha) * (params->alpha));
  const double _t112 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t117 = _t37*_t45;
  const double _t118 = (0.5e1 / 0.144e3)*_t117;
  const double _t124 = (0.35e2 / 0.216e3)*_t45*_t6;
  const double _t125 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t127 = pow(na, -0.7e1);
  const double _t129 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t130 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t131 = _t130*_t8;
  const double _t132 = (0.1e1 / 0.9216e4)*_t129*_t131;
  const double _t136 = pow(_t5, -0.10e2);
  const double _t137 = pow(M_PI, 0.6e1);
  const double _t138 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t139 = _t137*_t138;
  const double _t140 = _t136*_t139;
  const double _t144 = _t129*_t130;
  const double _t162 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t163 = pow(_t5, -0.6e1);
  const double _t164 = (0.1e1 / 0.18e2)*_t104;
  const double _t167 = _t101*_t162;
  const double _t176 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t181 = (0.5e1 / 0.288e3)*_t117;
  const double _t182 = _t36*_t85;
  const double _t183 = _t182*_t88;
  const double _t198 = _t125*gaa;
  const double _t199 = (0.3e1 / 0.16384e5)*_t198;
  const double _t200 = (0.1e1 / (_t85));
  const double _t202 = (0.1e1 / 0.256e3)*_t33;
  const double _t204 = (0.1e1 / 0.64e2)*_t33;
  const double _t205 = (0.1e1 / 0.384e3)*_t9;
  const double _t100 = _t4*_t43;
  const double _t103 = _hc0[2]*_t102;
  const double _t109 = _t108*_t47;
  const double _t110 = _t107*_t109;
  const double _t111 = _t106*_t110;
  const double _t113 = _t112*_t49;
  const double _t114 = _t39*_t82;
  const double _t115 = _t114*_t46;
  const double _t116 = _t115*_t80;
  const double _t119 = -_t80;
  const double _t120 = (0.1e1 / (_t81 * _t81));
  const double _t121 = _t120*_t40;
  const double _t122 = _t121*_t80;
  const double _t123 = _t119*_t122;
  const double _t126 = _t22*_t8;
  const double _t128 = _t64*_t8;
  const double _t133 = _hc0[2]*_t62*_t92;
  const double _t134 = ((_hc0[1]) * (_hc0[1]));
  const double _t135 = _t134*_t60;
  const double _t141 = _t135*_t140;
  const double _t142 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t143 = _hc1[0]*_t54;
  const double _t145 = (_t59 * _t59);
  const double _t146 = _t134*_t145;
  const double _t147 = _t140*_t146;
  const double _t148 = _t144*_t147;
  const double _t149 = _t124*gaa + (0.119e3 / 0.3456e4)*_t125*_t126 + (0.1e1 / 0.432e3)*_t127*_t128 + _t132*_t133 - _t132*_t141 + _t142*_t143*_t148;
  const double _t150 = _t68*_t77;
  const double _t151 = 0.2e1*_t65;
  const double _t152 = _t61*_t69;
  const double _t153 = (0.1e1 / 0.3e1)*_t73;
  const double _t154 = _t152*_t153 - 0.2e1*_t76;
  const double _t155 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t156 = _t155*_t78;
  const double _t157 = _t156*_t25;
  const double _t158 = _t4*_t72;
  const double _t159 = _t152*_t158;
  const double _t160 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[2]*_t101;
  const double _t161 = _t152*_t160;
  const double _t165 = _t138*_t24;
  const double _t166 = _t163*_t165;
  const double _t168 = _t166*_t167;
  const double _t169 = _hc1[0]*_t142;
  const double _t170 = _t146*_t169;
  const double _t171 = _t149*_t75;
  const double _t172 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t42*_t57*_t58*_t59*_t65*_t71 + (0.1e1 / 0.36e2)*_hc1[0]*_t101*_t104*_t134*_t138*_t162*_t163*_t24*_t58*_t59 - _t105*_t161 - 0.2e1 / 0.9e1*_t159 - _t164*_t168*_t170 - _t171;
  const double _t173 = _t24*_t68;
  const double _t174 = _t149*_t29 + _t150*_t151 + _t154*_t157 + _t172*_t173;
  const double _t175 = _t174*_t83;
  const double _t177 = _t109*_t8;
  const double _t178 = _t176*_t177;
  const double _t179 = _t45*_t87;
  const double _t180 = _t115*_t99;
  const double _t184 = _t122*_t98;
  const double _t185 = (0.7e1 / 0.576e3)*_t52;
  const double _t186 = (0.1e1 / 0.2304e4)*_hc0[1]*_t53*_t55;
  const double _t187 = _t186*_t63;
  const double _t188 = -_t185*gaa - _t187*gaa - _t51;
  const double _t189 = _t17*_t96;
  const double _t190 = _t188*_t75;
  const double _t191 = _t13*_t74*_t90 - _t190;
  const double _t192 = _t68*_t90;
  const double _t193 = _t155*_t77;
  const double _t194 = _t193*_t90;
  const double _t195 = _t26*_t95;
  const double _t196 = _t173*_t191 + _t188*_t29 - _t189*_t65 + _t192*_t77 - 0.2e1*_t194*_t195;
  const double _t197 = _t196*_t83;
  const double _t201 = _t200*_t86;
  const double _t203 = _t180*_t182;
  const double _t206 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t205*_t21*_t94;
  const double _t207 = (_t90 * _t90);
  const double _t208 = 0.2e1*_t207;
  const double _t209 = _t17*_t95;
  const double _t210 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t211 = _t210*_t58;
  const double _t212 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t20*_t211;
  const double _t213 = _t205*_t212*_t67;
  const double _t214 = _t155*_t24;
  const double _t215 = _t139*_t211;
  const double _t216 = -_t165*_t213 + _t206*_t28 - _t208*_t209*_t67 + _t208*_t214*_t215;
  const double _t217 = _t121*_t98;
  const double _t218 = _t109*_t199 - _t201*_t202 - _t203*_t204 + _t216*_t83 + _t217*_t99;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t44 + (0.5e1 / 0.144e3)*_t50 + 0.2e1*_t84 + na*((0.2e1 / 0.9e1)*_t100 + _t103*_t105 + (0.25e2 / 0.27648e5)*_t111 - 0.65e2 / 0.864e3*_t113 + _t116*_t118 + _t123 + _t175);
  const double d2F_dna_dgaa = _t83*_t99 - _t89 + na*(-_t116*_t183 - 0.5e1 / 0.12288e5*_t178 + (0.5e1 / 0.192e3)*_t179 + _t180*_t181 + _t184 + _t197);
  const double d2F_dgaa2 = _t218*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t219 = (0.1e1 / 0.12e2)*_t104;
  const double _t220 = (0.1e1 / (na * na * na * na));
  const double _t221 = (0.1e1 / 0.36e2)*_t220;
  const double _t223 = (0.14e2 / 0.27e2)*_t33;
  const double _t224 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t225 = (0.1e1 / 0.9e1)*_t224;
  const double _t229 = _t106*_t107;
  const double _t230 = _t112*_t37;
  const double _t231 = (0.5e1 / 0.96e2)*_t117;
  const double _t241 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t242 = _t131*_t241;
  const double _t243 = _t106*_t18;
  const double _t244 = (0.1e1 / 0.27648e5)*_t243*_t8;
  const double _t245 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t247 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t248 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t249 = pow(_t5, -0.13e2);
  const double _t264 = pow(M_PI, 0.7e1)/pow(_t5, 0.9e1);
  const double _t273 = _t163*_t167;
  const double _t277 = (0.5e1 / 0.6144e4)*_t176*_t8;
  const double _t278 = (0.5e1 / 0.96e2)*_t45;
  const double _t283 = (0.1e1 / 0.4608e4)*_t144*gaa;
  const double _t290 = _t200*_t36;
  const double _t294 = _t182*_t204;
  const double _t300 = (0.3e1 / 0.128e3)*_t182*_t33;
  const double _t222 = _hc0[3]*_t221;
  const double _t226 = pow(9.9999999999999995e-21, (0.3e1 / 0.2e1)*params->omega)*sqrt(0.3e1)*_t47*((params->alpha) * (params->alpha) * (params->alpha));
  const double _t227 = _t108*_t114;
  const double _t228 = _t227*_t80;
  const double _t232 = _t119*_t80;
  const double _t233 = _t120*_t39*_t46;
  const double _t234 = _t232*_t233;
  const double _t235 = _t40/(_t81 * _t81 * _t81);
  const double _t236 = _t232*_t235;
  const double _t237 = _t115*_t174;
  const double _t238 = _t119*_t121;
  const double _t239 = 0.3e1*_t65;
  const double _t240 = _t154*_t25;
  const double _t246 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t250 = _t246*_t247*_t248*_t249;
  const double _t251 = _t138*_t142;
  const double _t252 = _t143*_t243;
  const double _t253 = _hc0[1]*_hc0[2];
  const double _t254 = _t145*_t253;
  const double _t255 = (_t59 * _t59 * _t59)/(_t16 * _t16 * _t16 * _t16);
  const double _t256 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t106*_t136*_t138*_t18*_t245*_t58*_t59*_t8 - _hc0[3]*_t244*_t62*_t71 + (0.1e1 / 0.4608e4)*_hc1[0]*_t106*_t142*_t145*_t18*_t246*_t247*_t248*_t249*_t8 + (0.1e1 / 0.512e3)*_hc1[0]*_t130*_t134*_t136*_t137*_t138*_t241*_t58*_t59*_t8 - 0.455e3 / 0.648e3*_t112*_t6*gaa - 0.595e3 / 0.2592e4*_t126*_t176 - 0.455e3 / 0.20736e5*_t128/pow(na, 0.8e1) - 0.1e1 / 0.512e3*_t133*_t242 - _t136*_t245*_t251*_t252*_t254 - 0.1e1 / 0.256e3*_t147*_t169*_t242 - _t244*_t250*_t60 - _t250*_t252*_t255;
  const double _t257 = (0.1e1 / 0.2e1)*_t73;
  const double _t258 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t259 = _t258*_t78;
  const double _t260 = _t168*_t170;
  const double _t261 = _t214*_t240;
  const double _t262 = 0.2e1*_t172;
  const double _t263 = pow(M_PI, 0.5e1)*_t166;
  const double _t265 = _t24*_t247;
  const double _t266 = _t246*_t265;
  const double _t267 = _t220*_t70;
  const double _t268 = _t142*_t265;
  const double _t269 = _t264*_t267;
  const double _t270 = _t13*_t61;
  const double _t271 = _t270*_t65;
  const double _t272 = _t138*_t65;
  const double _t274 = _t146*_t251*_t273;
  const double _t275 = _t116*_t182;
  const double _t276 = _t227*_t99;
  const double _t279 = _t80*_t98;
  const double _t280 = _t233*_t279;
  const double _t281 = -0.2e1*_t29*_t90 + 0.2e1*_t97;
  const double _t282 = _t115*_t196;
  const double _t284 = _t124 + (0.1e1 / 0.216e3)*_t127*_t64*gaa + _t133*_t283 - _t141*_t283 + (0.1e1 / 0.2304e4)*_t148*_t169*gaa + (0.119e3 / 0.1728e4)*_t198*_t22;
  const double _t285 = 0.2e1*_t188;
  const double _t286 = 0.4e1*_t209;
  const double _t287 = _t270*_t90;
  const double _t288 = _t195*_t90;
  const double _t289 = _t155*_t288;
  const double _t291 = _t115*_t216;
  const double _t292 = _t98*_t99;
  const double _t293 = _t233*_t292;
  const double _t295 = -_t216;
  const double _t296 = _t235*_t281;
  const double _t297 = 0.2e1*_t217;
  const double _t298 = -_t185 - _t187;
  const double _t299 = _t138*_t212;
  const double _t301 = (_t90 * _t90 * _t90);
  const double _t302 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_t100 + _t103*_t219 + (0.25e2 / 0.9216e4)*_t111 - 0.65e2 / 0.288e3*_t113 + (0.5e1 / 0.48e2)*_t116*_t117 + 0.3e1*_t123 + 0.3e1*_t175 + na*(-_t103*_t225 - 0.325e3 / 0.27648e5*_t110/(na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.65e2 / 0.288e3*_t116*_t230 - _t122*_t174 + 0.2e1*_t174*_t238 - _t222/M_PI - _t223*_t43 + (0.125e3 / 0.1327104e7)*_t226*pow(gaa, 0.9e1 / 0.2e1)/pow(na, 0.13e2) + (0.25e2 / 0.9216e4)*_t228*_t229 + _t231*_t234 + _t231*_t237 + _t236*(-0.2e1*_t66 - 0.2e1*_t79) + (0.65e2 / 0.162e3)*_t49/(na * na * na * na * na * na * POW_1_3(na)) + _t83*(0.3e1*_t149*_t150 + _t157*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t42*_t57*_t58*_t59*_t65*_t71 + (0.1e1 / 0.18e2)*_hc1[0]*_t101*_t104*_t134*_t138*_t162*_t163*_t24*_t58*_t59 - 0.1e1 / 0.9e1*_t104*_t260 - 0.4e1 / 0.9e1*_t159 - _t161*_t164 - 0.2e1*_t171) + _t172*_t239*_t68 + _t173*(-_t104*_t274*_t65*_t70 - _t135*_t168*_t225 + _t135*_t219*_t272*_t273 + _t142*_t254*_t263*_t267 - _t145*_t246*_t268*_t269 + _t149*_t257*_t270 + (M_PI * M_PI * M_PI)*_t152*_t222 + _t152*_t223*_t72 - 0.2e1 / 0.3e1*_t158*_t271 - _t160*_t219*_t271 + _t161*_t225 - 0.1e1 / 0.12e2*_t220*_t253*_t263*_t60 + _t221*_t264*_t266*_t60 + (0.2e1 / 0.9e1)*_t224*_t260 + _t255*_t266*_t269 - _t256*_t75) + _t193*_t239*_t240 + _t240*_t259*(_t152*_t257 - 0.3e1*_t76) + _t256*_t29 + _t261*_t262));
  const double d3F_dna2_dgaa = _t118*_t180 - 0.5e1 / 0.6144e4*_t178 + (0.5e1 / 0.96e2)*_t179 + 0.2e1*_t184 + 0.2e1*_t197 - _t204*_t275 + na*((0.55e2 / 0.12288e5)*_t106*_t177 - 0.65e2 / 0.576e3*_t112*_t87 + _t118*_t280 + _t118*_t282 - _t122*_t196 + _t174*_t217 - 0.65e2 / 0.864e3*_t180*_t230 - _t183*_t234 - _t183*_t237 + _t196*_t238 - 0.25e2 / 0.589824e6*_t226*pow(gaa, 0.7e1 / 0.2e1)/pow(na, 0.12e2) - _t228*_t277 + (0.25e2 / 0.27648e5)*_t229*_t276 + _t236*_t281 + _t275*_t278 + _t83*(-_t149*_t189 + _t150*_t285 + _t151*_t191*_t68 - 0.3e1*_t154*_t258*_t288*_t77 + _t157*(_t153*_t287 - 0.2e1*_t190) + _t172*_t192 + _t173*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t188*_t42*_t57*_t58*_t59*_t71 + (0.1e1 / 0.36e2)*_hc1[0]*_t101*_t104*_t134*_t138*_t162*_t163*_t58*_t59*_t90 - _hc1[0]*_t164*_t274*_t90 - _t105*_t160*_t287 - 0.2e1 / 0.9e1*_t158*_t287 - _t284*_t75) + _t191*_t261 + _t194*_t240 - _t194*_t286*_t65 - _t262*_t289 + _t284*_t29));
  const double d3F_dna_dgaa2 = _t218 + na*(-0.35e2 / 0.24576e5*_t109*_t176*gaa - _t116*_t202*_t290 + _t122*_t295 + _t181*_t291 + _t181*_t293 + _t196*_t297 + _t199*_t228 + (0.5e1 / 0.384e3)*_t201*_t45 + _t203*_t278 + (0.5e1 / 0.262144e6)*_t226*pow(gaa, 0.5e1 / 0.2e1)/pow(na, 0.11e2) - _t276*_t277 + _t279*_t296 - _t280*_t294 - _t282*_t294 + _t83*(_t151*_t155*_t207*_t215 - 0.1e1 / 0.192e3*_t156*_t299*_t9 + _t173*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t186*_t251*_t56*_t59*_t93 - _t298*_t75) - _t189*_t285 + 0.2e1*_t191*_t192 - 0.4e1*_t191*_t289 - _t193*_t207*_t286 + _t206*_t67*_t77 + 0.6e1*_t207*_t215*_t259 - _t213*_t272 + _t29*_t298));
  const double d3F_dgaa3 = na*((0.9e1 / 0.32768e5)*_t109*_t125 + _t121*_t295*_t99 - 0.3e1 / 0.256e3*_t180*_t290*_t33 + (0.9e1 / 0.16384e5)*_t198*_t276 + _t216*_t297 - 0.9e1 / 0.1048576e7*_t226*_t35/pow(na, 0.10e2) - _t291*_t300 + _t292*_t296 - _t293*_t300 + (0.1e1 / 0.512e3)*_t33*_t86/_t35 + _t83*(0.6e1*_t137*_t138*_t155*_t210*_t301*_t58 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t142*_t155*_t18*_t19*_t24*_t247*_t302*_t9*_t90 - 0.6e1*pow(M_PI, 0.8e1)*_t258*_t268*_t301*_t302 - 0.1e1 / 0.64e2*_t299*_t9*_t91));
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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t12 = 0.2e1*na;
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = _t8*(_t12 - _t13);
  const double _t15 = _t14 <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t17 = _t14 > 0;
  const double _t18 = p->zeta_threshold - 0.1e1;
  const double _t19 = my_piecewise3(_t17, _t9, _t18);
  const double _t20 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t19));
  const double _t21 = -0.2e1*nb;
  const double _t22 = _t8*(-_t13 - _t21);
  const double _t23 = _t22 <= 0;
  const double _t24 = _t22 > 0;
  const double _t25 = my_piecewise3(_t24, -_t9, _t18);
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t25));
  const double _t27 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t16, _t26) + 0.1e1;
  const double _t28 = (_t27 * _t27);
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t30 = _t29*_t3;
  const double _t31 = _t30/_t28;
  const double _t32 = _t11*_t31;
  const double _t33 = (0.1e1 / 0.48e2)*_t32;
  const double _t34 = (_t10 * _t10);
  const double _t35 = 0.1e1 - M_LN2;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t40 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = (_t27 * _t27 * _t27);
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (M_PI * M_PI);
  const double _t44 = _t36*_t43;
  const double _t45 = _t42*_t44;
  const double _t48 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t49 = M_CBRT3;
  const double _t50 = _t48*_t49;
  const double _t63 = (0.1e1 / (_t43));
  const double _t64 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t65 = pow(_t10, 0.3e1 / 0.2e1);
  const double _t66 = M_CBRT2;
  const double _t67 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t68 = (M_CBRTPI * M_CBRTPI);
  const double _t69 = 2.0*na*nb;
  const double _t70 = 1.0*(na * na) + 1.0*(nb * nb);
  const double _t71 = (-_t69 + _t70)/(_t69 + _t70) > 0;
  const double _t72 = (0.1e1 / (_t1 * _t1));
  const double _t73 = (_t7 * _t7);
  const double _t74 = my_piecewise3(_t71, _t72*_t73, 9.9999999999999995e-21);
  const double _t75 = (0.1e1 / 0.2e1)*params->omega;
  const double _t76 = pow(_t74, _t75);
  const double _t77 = _t66*_t67*_t68*_t76*params->alpha;
  const double _t78 = _t65*_t77;
  const double _t79 = _t64*_t78;
  const double _t80 = (0.1e1 / 0.192e3)*_t79;
  const double _t81 = exp(-_t80);
  const double _t82 = _t35*_t81;
  const double _t83 = _t63*_t82;
  const double _t84 = _t41*_t83;
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t9, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t38 = _hc1[0]*_t36*_t37;
  const double _t39 = _t34*_t38;
  const double _t46 = xc_expm1(-_hc0[0]*_t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t51 = _t47*_t50;
  const double _t52 = _t40*_t51;
  const double _t53 = (0.1e1 / 0.768e3)*_t52;
  const double _t54 = _t39*_t53;
  const double _t55 = _t10*_t33 + _t54;
  const double _t56 = _hc1[0]*_t44;
  const double _t57 = _t47*_t55;
  const double _t58 = _t56*_t57 + 0.1e1;
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = _t56*_t59;
  const double _t61 = _t55*_t60;
  const double _t62 = xc_log1p(_t61);
  const double _t85 = _t62*_t84;
  const double _t86 = _hc0[0] + _t85;
  const double zk = _t86;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t88 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t89 = (0.1e1 / 0.6e1)*_t88;
  const double _t91 = -_t8;
  const double _t92 = _t7*_t72;
  const double _t93 = _t91 + _t92;
  const double _t94 = -_t93;
  const double _t97 = _t20 + 0.1e1;
  const double _t98 = my_piecewise3(_t17, _t94, 0);
  const double _t99 = _t97*_t98;
  const double _t100 = _t19 + 0.1e1;
  const double _t101 = (0.2e1 / 0.3e1)/_t100;
  const double _t102 = my_piecewise3(_t15, 0, _t101*_t99);
  const double _t103 = _t26 + 0.1e1;
  const double _t104 = my_piecewise3(_t24, _t93, 0);
  const double _t105 = _t103*_t104;
  const double _t106 = _t25 + 0.1e1;
  const double _t107 = (0.2e1 / 0.3e1)/_t106;
  const double _t108 = my_piecewise3(_t23, 0, _t105*_t107);
  const double _t109 = _t102 + _t108;
  const double _t110 = -_t109;
  const double _t111 = pow(_t27, -0.5e1);
  const double _t112 = -0.2e1*_t102 - 0.2e1*_t108;
  const double _t113 = (0.1e1 / 0.768e3)*_t40;
  const double _t117 = (0.3e1 / 0.2e1)*_t102 + (0.3e1 / 0.2e1)*_t108;
  const double _t118 = -_t117;
  const double _t119 = _t44*_t48;
  const double _t127 = _t31*_t64;
  const double _t128 = (0.7e1 / 0.144e3)*_t127;
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t151 = _t28*_t83;
  const double _t154 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t155 = -0.5e1 / 0.288e3*_t154*_t65*_t66*_t67*_t68*_t76*params->alpha;
  const double _t156 = (0.1e1 / 0.384e3)*params->omega;
  const double _t157 = _t156*_t79;
  const double _t158 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t159 = 0.2e1*_t158;
  const double _t160 = _t159*_t73;
  const double _t161 = _t12 + _t21;
  const double _t162 = my_piecewise3(_t71, -_t160 + _t161*_t72, 0);
  const double _t163 = (0.1e1 / (_t74));
  const double _t164 = _t162*_t163;
  const double _t165 = -_t155 - _t157*_t164;
  const double _t168 = _t8 + _t92;
  const double _t169 = -_t168;
  const double _t172 = my_piecewise3(_t24, _t168, 0);
  const double _t173 = _t103*_t107;
  const double _t174 = my_piecewise3(_t23, 0, _t172*_t173);
  const double _t175 = my_piecewise3(_t17, _t169, 0);
  const double _t176 = _t101*_t97;
  const double _t177 = my_piecewise3(_t15, 0, _t175*_t176);
  const double _t178 = _t174 + _t177;
  const double _t179 = -_t178;
  const double _t180 = -0.2e1*_t174 - 0.2e1*_t177;
  const double _t182 = (0.3e1 / 0.2e1)*_t174 + (0.3e1 / 0.2e1)*_t177;
  const double _t183 = -_t182;
  const double _t202 = -_t161;
  const double _t203 = my_piecewise3(_t71, -_t160 + _t202*_t72, 0);
  const double _t204 = _t157*_t163;
  const double _t205 = -_t155 - _t203*_t204;
  const double _t208 = (0.1e1 / 0.128e3)*_t64;
  const double _t209 = sqrt(_t10);
  const double _t210 = _t41*_t82;
  const double _t212 = _t66*_t67*params->alpha;
  const double _t213 = _t212*_t76/(M_PI * M_CBRTPI);
  const double _t217 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t229 = (0.1e1 / 0.64e2)*_t64;
  const double _t231 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t87 = _hc0[4]*_t5;
  const double _t90 = -_t87*_t89;
  const double _t95 = _hc0[1]*_t94;
  const double _t96 = _t90 + _t95;
  const double _t114 = _t113*_t39;
  const double _t115 = (0.1e1 / (_t46 * _t46));
  const double _t116 = _t46 + 0.1e1;
  const double _t120 = _hc0[0]*_t119;
  const double _t121 = _t118*_t120;
  const double _t122 = -_t121 - _t45*_t96;
  const double _t123 = _t116*_t122;
  const double _t124 = _t115*_t123;
  const double _t125 = _t124*_t50;
  const double _t126 = _t114*_t125;
  const double _t130 = _t129*_t38;
  const double _t131 = _t130*_t51;
  const double _t132 = (0.7e1 / 0.1152e4)*_t131;
  const double _t133 = _t132*_t34;
  const double _t134 = _t10*_t128 + _t133;
  const double _t135 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t112*_t34*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.48e2)*_t10*_t11*_t110*_t29*_t3*_t42 - _t126 - _t134;
  const double _t136 = _t135*_t60;
  const double _t137 = (0.1e1 / (_t58 * _t58));
  const double _t138 = _t137*_t56;
  const double _t139 = _t55*_t56;
  const double _t140 = _t124*_t139;
  const double _t141 = _t47*_t56;
  const double _t142 = _t135*_t141;
  const double _t143 = _t140 - _t142;
  const double _t144 = _t143*_t55;
  const double _t145 = _t138*_t144;
  const double _t146 = _t136 + _t145;
  const double _t147 = _t61 + 0.1e1;
  const double _t148 = (0.1e1 / (_t147));
  const double _t149 = _t148*_t84;
  const double _t150 = _t146*_t149;
  const double _t152 = _t117*_t62;
  const double _t153 = _t151*_t152;
  const double _t166 = _t165*_t85;
  const double _t167 = _t150 + _t153 + _t166;
  const double _t170 = _hc0[1]*_t169;
  const double _t171 = _t170 + _t90;
  const double _t181 = _t171*_t45;
  const double _t184 = _t120*_t183;
  const double _t185 = -_t181 - _t184;
  const double _t186 = _t115*_t116;
  const double _t187 = _t186*_t50;
  const double _t188 = _t185*_t187;
  const double _t189 = _t114*_t188;
  const double _t190 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t180*_t34*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.48e2)*_t10*_t11*_t179*_t29*_t3*_t42 - _t134 - _t189;
  const double _t191 = _t190*_t60;
  const double _t192 = _t139*_t185;
  const double _t193 = _t186*_t192;
  const double _t194 = _t141*_t190;
  const double _t195 = _t193 - _t194;
  const double _t196 = _t138*_t55;
  const double _t197 = _t195*_t196;
  const double _t198 = _t191 + _t197;
  const double _t199 = _t149*_t198;
  const double _t200 = _t151*_t62;
  const double _t201 = _t182*_t200;
  const double _t206 = _t205*_t85;
  const double _t207 = _t199 + _t201 + _t206;
  const double _t211 = _t210*_t62;
  const double _t214 = _t211*_t213;
  const double _t215 = _t209*_t214;
  const double _t216 = _t208*_t215;
  const double _t218 = _t38*_t53;
  const double _t219 = _t217*_t218 + _t33;
  const double _t220 = -_hc1[0]*_t219*_t36*_t43*_t59;
  const double _t221 = _t137*_t219;
  const double _t222 = ((_hc1[0]) * (_hc1[0]))/(_t35 * _t35);
  const double _t223 = (M_PI * M_PI * M_PI * M_PI)*_t222;
  const double _t224 = _t223*_t57;
  const double _t225 = _t221*_t224;
  const double _t226 = _t220 + _t225;
  const double _t227 = -_t226;
  const double _t228 = _t1*(_t148*_t227*_t35*_t41*_t63*_t81 - _t216);
  const double _t230 = _t215*_t229;
  const double _t232 = _t218*_t231 + (0.1e1 / 0.24e2)*_t32;
  const double _t233 = -_hc1[0]*_t232*_t36*_t43*_t59;
  const double _t234 = _t137*_t232;
  const double _t235 = _t224*_t234;
  const double _t236 = _t233 + _t235;
  const double _t237 = -_t236;
  const double dF_dna = _t1*(_t167 + _t96) + _t86;
  const double dF_dnb = _t1*(_t171 + _t207) + _t86;
  const double dF_dgaa = _t228;
  const double dF_dgab = _t1*(_t148*_t237*_t35*_t41*_t63*_t81 - _t230);
  const double dF_dgbb = _t228;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t238 = (0.1e1 / 0.3e1)*_t88;
  const double _t243 = (0.2e1 / 0.9e1)*_t11;
  const double _t245 = 0.2e1*_t72;
  const double _t246 = _t159*_t7;
  const double _t247 = -_t245 + _t246;
  const double _t249 = _t5*_t89;
  const double _t264 = _t30*_t42;
  const double _t265 = _t264*_t64;
  const double _t266 = _t110*_t265;
  const double _t267 = (0.7e1 / 0.72e2)*_t266;
  const double _t268 = (0.1e1 / (_t100 * _t100));
  const double _t269 = (0.2e1 / 0.9e1)*_t268;
  const double _t270 = _t97*(_t98 * _t98);
  const double _t271 = my_piecewise3(_t17, _t247, 0);
  const double _t272 = my_piecewise3(_t15, 0, _t176*_t271 - _t269*_t270);
  const double _t273 = my_piecewise3(_t24, -_t247, 0);
  const double _t274 = (0.1e1 / (_t106 * _t106));
  const double _t275 = (0.2e1 / 0.9e1)*_t274;
  const double _t276 = _t103*(_t104 * _t104);
  const double _t277 = my_piecewise3(_t23, 0, _t173*_t273 - _t275*_t276);
  const double _t278 = _t272 + _t277;
  const double _t279 = -_t278;
  const double _t280 = _t11*_t264;
  const double _t281 = _t279*_t280;
  const double _t282 = (0.1e1 / 0.48e2)*_t281;
  const double _t283 = (0.1e1 / 0.48e2)*_t10;
  const double _t284 = _t30*_t48;
  const double _t285 = _t11*_t284;
  const double _t286 = _t110*_t285;
  const double _t287 = _t118*_t286;
  const double _t293 = -0.2e1*_t272 - 0.2e1*_t277;
  const double _t299 = _t118*_t119;
  const double _t301 = (0.3e1 / 0.2e1)*_t272 + (0.3e1 / 0.2e1)*_t277;
  const double _t302 = -_t301;
  const double _t304 = _t111*_t44;
  const double _t306 = _t112*_t118;
  const double _t313 = (0.1e1 / 0.384e3)*_t40;
  const double _t314 = _t313*_t50;
  const double _t318 = pow(_t27, -0.6e1);
  const double _t319 = -0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t108;
  const double _t320 = _t318*_t319;
  const double _t321 = _t112*_t320;
  const double _t325 = _t111*_t49;
  const double _t326 = _t112*_t325;
  const double _t329 = _t154*_t31;
  const double _t330 = (0.35e2 / 0.216e3)*_t329;
  const double _t332 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t333 = (0.119e3 / 0.3456e4)*_t332;
  const double _t353 = (_t165 * _t165);
  const double _t356 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t357 = _t356*_t78;
  const double _t358 = (0.65e2 / 0.864e3)*_t357;
  const double _t359 = -0.5e1 / 0.288e3*_t154*_t162*_t163*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega;
  const double _t360 = (0.1e1 / (_t74 * _t74));
  const double _t361 = (_t162 * _t162);
  const double _t362 = _t360*_t361;
  const double _t363 = ((params->omega) * (params->omega));
  const double _t364 = _t363*_t79;
  const double _t365 = (0.1e1 / 0.768e3)*_t364;
  const double _t366 = 0.4e1*_t158;
  const double _t367 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t368 = 0.6e1*_t367;
  const double _t369 = _t245 + _t368*_t73;
  const double _t370 = my_piecewise3(_t71, -_t161*_t366 + _t369, 0);
  const double _t371 = -_t204*_t370 - _t358 - _t359 + (0.1e1 / 0.384e3)*_t360*_t361*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t362*_t365;
  const double _t378 = _t27*_t83;
  const double _t392 = (0.7e1 / 0.144e3)*_t266;
  const double _t393 = _t179*_t265;
  const double _t394 = (0.7e1 / 0.144e3)*_t393;
  const double _t395 = my_piecewise3(_t17, _t246, 0);
  const double _t396 = _t269*_t99;
  const double _t397 = my_piecewise3(_t15, 0, -_t175*_t396 + _t176*_t395);
  const double _t398 = my_piecewise3(_t24, -_t246, 0);
  const double _t399 = _t105*_t275;
  const double _t400 = my_piecewise3(_t23, 0, -_t172*_t399 + _t173*_t398);
  const double _t401 = _t397 + _t400;
  const double _t402 = -_t401;
  const double _t403 = _t280*_t402;
  const double _t404 = (0.1e1 / 0.48e2)*_t403;
  const double _t405 = _t183*_t286;
  const double _t409 = -0.2e1*_t397 - 0.2e1*_t400;
  const double _t416 = _t119*_t183;
  const double _t422 = (0.3e1 / 0.2e1)*_t397 + (0.3e1 / 0.2e1)*_t400;
  const double _t423 = -_t422;
  const double _t426 = -0.5e1 / 0.2e1*_t174 - 0.5e1 / 0.2e1*_t177;
  const double _t427 = _t318*_t426;
  const double _t432 = _t180*_t325;
  const double _t448 = my_piecewise3(_t71, -_t159*_t161 - _t159*_t202 - _t245 + 0.6e1*_t367*_t73, 0);
  const double _t449 = _t162*_t360;
  const double _t450 = _t203*_t449;
  const double _t451 = (0.5e1 / 0.576e3)*_t154*_t162*_t163*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.576e3)*_t154*_t163*_t203*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.384e3)*_t162*_t203*_t360*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t204*_t448 - _t358 - _t365*_t450;
  const double _t464 = _t245 + _t246;
  const double _t471 = (0.7e1 / 0.72e2)*_t393;
  const double _t472 = my_piecewise3(_t17, _t464, 0);
  const double _t473 = (_t175 * _t175);
  const double _t474 = _t269*_t97;
  const double _t475 = my_piecewise3(_t15, 0, _t176*_t472 - _t473*_t474);
  const double _t476 = (_t172 * _t172);
  const double _t477 = _t103*_t275;
  const double _t478 = my_piecewise3(_t24, -_t464, 0);
  const double _t479 = my_piecewise3(_t23, 0, _t173*_t478 - _t476*_t477);
  const double _t480 = _t475 + _t479;
  const double _t481 = -_t480;
  const double _t482 = _t280*_t481;
  const double _t483 = (0.1e1 / 0.48e2)*_t482;
  const double _t484 = _t183*_t285;
  const double _t485 = _t179*_t484;
  const double _t486 = -0.2e1*_t475 - 0.2e1*_t479;
  const double _t490 = (0.3e1 / 0.2e1)*_t475 + (0.3e1 / 0.2e1)*_t479;
  const double _t491 = -_t490;
  const double _t507 = (_t205 * _t205);
  const double _t510 = -0.5e1 / 0.288e3*_t154*_t163*_t203*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega;
  const double _t511 = (_t203 * _t203);
  const double _t512 = _t360*_t511;
  const double _t513 = my_piecewise3(_t71, -_t202*_t366 + _t369, 0);
  const double _t514 = -_t204*_t513 - _t358 + (0.1e1 / 0.384e3)*_t360*_t511*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t365*_t512 - _t510;
  const double _t524 = -0.5e1 / 0.192e3*_t154*_t209*_t66*_t67*_t68*_t76*params->alpha;
  const double _t525 = _t162*_t64;
  const double _t526 = _t209*_t77;
  const double _t527 = _t163*params->omega;
  const double _t528 = _t526*_t527;
  const double _t529 = _t525*_t528;
  const double _t530 = -_t524 - 0.1e1 / 0.256e3*_t529;
  const double _t533 = _t28*_t82;
  const double _t535 = _t209*_t213;
  const double _t536 = _t208*_t535;
  const double _t573 = -0.5e1 / 0.96e2*_t154*_t209*_t66*_t67*_t68*_t76*params->alpha;
  const double _t574 = -0.1e1 / 0.128e3*_t529 - _t573;
  const double _t580 = _t229*_t535;
  const double _t587 = _t203*_t64;
  const double _t588 = _t528*_t587;
  const double _t589 = -_t524 - 0.1e1 / 0.256e3*_t588;
  const double _t617 = -_t573 - 0.1e1 / 0.128e3*_t588;
  const double _t626 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t332*pow(_t74, params->omega)*((params->alpha) * (params->alpha))/_t68;
  const double _t630 = (0.1e1 / 0.256e3)*_t64;
  const double _t631 = (0.1e1 / (_t209));
  const double _t643 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t645 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t650 = pow(M_PI, 0.6e1);
  const double _t662 = _t40*_t50;
  const double _t677 = (0.1e1 / 0.32e2)*_t64;
  const double _t678 = _t535*_t677;
  const double _t239 = -_t238*_t87;
  const double _t240 = 0.2e1*_t166;
  const double _t241 = 0.2e1*_t153;
  const double _t242 = 0.2e1*_t150;
  const double _t244 = _t243*_t87;
  const double _t248 = _hc0[1]*_t247;
  const double _t250 = -_hc0[5]*_t249;
  const double _t251 = _hc0[2]*_t94 + _t250;
  const double _t252 = _t251*_t94;
  const double _t253 = -_hc0[7]*_t249;
  const double _t254 = _hc0[5]*_t94 + _t253;
  const double _t255 = _t248 - _t249*_t254 + _t252;
  const double _t256 = _t244 + _t255;
  const double _t257 = _t138*_t143;
  const double _t258 = 0.2e1*_t257;
  const double _t259 = (0.1e1 / (_t58 * _t58 * _t58));
  const double _t260 = 0.2e1*_t140;
  const double _t261 = -0.2e1*_t142 + _t260;
  const double _t262 = _t259*_t261;
  const double _t263 = _t144*_t56;
  const double _t288 = (0.7e1 / 0.576e3)*_t130;
  const double _t289 = _t47*_t49;
  const double _t290 = _t111*_t289;
  const double _t291 = _t112*_t290;
  const double _t292 = _t291*_t34;
  const double _t294 = _t114*_t290;
  const double _t295 = (_t122 * _t122);
  const double _t296 = _t114*_t187;
  const double _t297 = _t295*_t296;
  const double _t298 = _t256*_t45;
  const double _t300 = _t299*_t96;
  const double _t303 = _t120*_t302;
  const double _t305 = _hc0[0]*_t304;
  const double _t307 = _t305*_t306;
  const double _t308 = -_t298 - 0.2e1*_t300 - _t303 - _t307;
  const double _t309 = (_t116 * _t116);
  const double _t310 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t311 = _t309*_t310;
  const double _t312 = _t295*_t311;
  const double _t315 = _t314*_t39;
  const double _t316 = _t312*_t315;
  const double _t317 = _t114*_t289;
  const double _t322 = _t125*_t34;
  const double _t323 = _t288*_t322;
  const double _t324 = _t313*_t39;
  const double _t327 = _t124*_t326;
  const double _t328 = _t324*_t327;
  const double _t331 = _t39*_t51;
  const double _t334 = _t10*_t330 + _t331*_t333;
  const double _t335 = -_t10*_t267 + _t10*_t282 + _t283*_t287 - _t288*_t292 + _t293*_t294 - _t296*_t308 - _t297 + _t316 + _t317*_t321 + _t323 - _t328 + _t334;
  const double _t336 = _t32*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t54;
  const double _t337 = _t186*_t56;
  const double _t338 = _t336*_t337;
  const double _t339 = _t295*_t338;
  const double _t340 = 0.2e1*_t311;
  const double _t341 = _t336*_t56;
  const double _t342 = _t295*_t341;
  const double _t343 = _t340*_t342;
  const double _t344 = _t139*_t186;
  const double _t345 = _t308*_t344;
  const double _t346 = _t124*_t56;
  const double _t347 = _t135*_t346;
  const double _t348 = 0.2e1*_t347;
  const double _t349 = _t141*_t335;
  const double _t350 = _t339 - _t343 + _t345 + _t348 - _t349;
  const double _t351 = _t135*_t258 + _t196*_t350 + _t262*_t263 + _t335*_t60;
  const double _t352 = _t149*_t351;
  const double _t354 = _t353*_t85;
  const double _t355 = _t200*_t301;
  const double _t372 = _t371*_t85;
  const double _t373 = -_t146;
  const double _t374 = (0.1e1 / (_t147 * _t147));
  const double _t375 = _t374*_t84;
  const double _t376 = _t146*_t375;
  const double _t377 = _t373*_t376;
  const double _t379 = _t152*_t378;
  const double _t380 = _t109*_t379;
  const double _t381 = _t148*_t151;
  const double _t382 = _t117*_t381;
  const double _t383 = _t146*_t382;
  const double _t384 = 0.2e1*_t383;
  const double _t385 = _t165*_t242;
  const double _t386 = _t165*_t241;
  const double _t387 = _t352 + _t354 + _t355 + _t372 + _t377 + _t380 + _t384 + _t385 + _t386;
  const double _t388 = _t138*_t195;
  const double _t389 = 0.2e1*_t193;
  const double _t390 = -0.2e1*_t194 + _t389;
  const double _t391 = _t259*_t390;
  const double _t406 = (0.7e1 / 0.1152e4)*_t130;
  const double _t407 = _t180*_t290;
  const double _t408 = _t34*_t407;
  const double _t410 = _hc0[2]*_t169 + _t250;
  const double _t411 = _t410*_t94;
  const double _t412 = _hc0[5]*_t169 + _t253;
  const double _t413 = _t244 - _t249*_t412;
  const double _t414 = _hc0[1]*_t246 + _t411 + _t413;
  const double _t415 = _t414*_t45;
  const double _t417 = _t416*_t96;
  const double _t418 = _t119*_t171;
  const double _t419 = _t118*_t418;
  const double _t420 = _t180*_t305;
  const double _t421 = _t118*_t420;
  const double _t424 = _t120*_t423;
  const double _t425 = -_t415 - _t417 - _t419 - _t421 - _t424;
  const double _t428 = _t317*_t427;
  const double _t429 = _t188*_t34;
  const double _t430 = _t185*_t186;
  const double _t431 = _t114*_t430;
  const double _t433 = _t114*_t432;
  const double _t434 = _t311*_t315;
  const double _t435 = _t122*_t434;
  const double _t436 = -_t10*_t392 - _t10*_t394 + _t10*_t404 + _t112*_t428 - _t124*_t433 - _t126*_t185 + _t185*_t435 + _t283*_t405 - _t292*_t406 + _t294*_t409 - _t296*_t425 + _t322*_t406 - _t326*_t431 + _t334 - _t406*_t408 + _t406*_t429;
  const double _t437 = _t122*_t340;
  const double _t438 = _t192*_t437;
  const double _t439 = _t344*_t425;
  const double _t440 = _t185*_t337;
  const double _t441 = _t135*_t440;
  const double _t442 = _t190*_t346;
  const double _t443 = _t141*_t436;
  const double _t444 = _t140*_t185 - _t438 + _t439 + _t441 + _t442 - _t443;
  const double _t445 = _t135*_t388 + _t190*_t257 + _t196*_t444 + _t263*_t391 + _t436*_t60;
  const double _t446 = _t149*_t445;
  const double _t447 = _t200*_t422;
  const double _t452 = _t451*_t85;
  const double _t453 = _t198*_t382;
  const double _t454 = _t182*_t381;
  const double _t455 = _t146*_t454;
  const double _t456 = _t165*_t199;
  const double _t457 = -_t198;
  const double _t458 = _t376*_t457;
  const double _t459 = _t165*_t201;
  const double _t460 = _t178*_t379;
  const double _t461 = 0.2e1*_t206;
  const double _t462 = 0.2e1*_t201;
  const double _t463 = 0.2e1*_t199;
  const double _t465 = _hc0[1]*_t464;
  const double _t466 = _t169*_t410;
  const double _t467 = _t465 + _t466;
  const double _t468 = _t413 + _t467;
  const double _t469 = 0.2e1*_t388;
  const double _t470 = _t139*_t391;
  const double _t487 = (_t185 * _t185);
  const double _t488 = _t45*_t468;
  const double _t489 = 0.2e1*_t418;
  const double _t492 = _t120*_t491;
  const double _t493 = _t183*_t420;
  const double _t494 = -_t183*_t489 - _t488 - _t492 - _t493;
  const double _t495 = _t434*_t487;
  const double _t496 = _t324*_t432;
  const double _t497 = -_t10*_t471 + _t10*_t483 + _t180*_t428 + _t283*_t485 - _t288*_t408 + _t288*_t429 + _t294*_t486 - _t296*_t487 - _t296*_t494 + _t334 - _t430*_t496 + _t495;
  const double _t498 = _t338*_t487;
  const double _t499 = _t340*_t341;
  const double _t500 = _t487*_t499;
  const double _t501 = _t344*_t494;
  const double _t502 = 0.2e1*_t190;
  const double _t503 = _t141*_t497;
  const double _t504 = _t440*_t502 + _t498 - _t500 + _t501 - _t503;
  const double _t505 = _t190*_t469 + _t195*_t470 + _t196*_t504 + _t497*_t60;
  const double _t506 = _t149*_t505;
  const double _t508 = _t507*_t85;
  const double _t509 = _t200*_t490;
  const double _t515 = _t514*_t85;
  const double _t516 = _t198*_t375;
  const double _t517 = _t457*_t516;
  const double _t518 = _t378*_t62;
  const double _t519 = _t178*_t518;
  const double _t520 = _t182*_t519;
  const double _t521 = 0.2e1*_t454;
  const double _t522 = _t198*_t521;
  const double _t523 = _t205*_t462 + _t205*_t463 + _t506 + _t508 + _t509 + _t515 + _t517 + _t520 + _t522;
  const double _t531 = _t530*_t85;
  const double _t532 = _t165*_t216;
  const double _t534 = _t152*_t533;
  const double _t537 = _t534*_t536;
  const double _t538 = _t149*_t227;
  const double _t539 = _t165*_t538;
  const double _t540 = _t227*_t382;
  const double _t541 = _t148*_t210;
  const double _t542 = _t146*_t541;
  const double _t543 = _t536*_t542;
  const double _t544 = _t226*_t376;
  const double _t545 = _t217*_t38;
  const double _t546 = _t113*_t125;
  const double _t547 = _t545*_t546;
  const double _t548 = _t128 + _t132*_t217;
  const double _t549 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t112*_t217*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.48e2)*_t11*_t110*_t29*_t3*_t42 - _t547 - _t548;
  const double _t550 = _t223*_t47;
  const double _t551 = _t135*_t550;
  const double _t552 = _t219*_t346;
  const double _t553 = _t141*_t549;
  const double _t554 = _t552 - _t553;
  const double _t555 = 0.2e1*_t224;
  const double _t556 = _t143*_t259;
  const double _t557 = _t219*_t556;
  const double _t558 = _t196*_t554 + _t219*_t257 - _t221*_t551 + _t549*_t60 - _t555*_t557;
  const double _t559 = _t149*_t558;
  const double _t560 = _t531 - _t532 - _t537 + _t539 + _t540 - _t543 + _t544 + _t559;
  const double _t561 = -_t216 + _t538;
  const double _t562 = _t1*_t560 + _t561;
  const double _t563 = _t231*_t38;
  const double _t564 = _t546*_t563;
  const double _t565 = (0.7e1 / 0.72e2)*_t127 + _t132*_t231;
  const double _t566 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t112*_t231*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.24e2)*_t11*_t110*_t29*_t3*_t42 - _t564 - _t565;
  const double _t567 = _t232*_t346;
  const double _t568 = _t141*_t566;
  const double _t569 = _t567 - _t568;
  const double _t570 = _t232*_t555;
  const double _t571 = _t196*_t569 + _t232*_t257 - _t234*_t551 - _t556*_t570 + _t566*_t60;
  const double _t572 = _t149*_t571;
  const double _t575 = _t574*_t85;
  const double _t576 = _t237*_t382;
  const double _t577 = _t149*_t237;
  const double _t578 = _t165*_t577;
  const double _t579 = _t236*_t376;
  const double _t581 = _t542*_t580;
  const double _t582 = _t534*_t580;
  const double _t583 = _t165*_t230;
  const double _t584 = -_t581 - _t582 - _t583;
  const double _t585 = _t572 + _t575 + _t576 + _t578 + _t579 + _t584;
  const double _t586 = -_t230 + _t577;
  const double _t590 = _t589*_t85;
  const double _t591 = _t182*_t62;
  const double _t592 = _t533*_t591;
  const double _t593 = _t536*_t592;
  const double _t594 = _t205*_t538;
  const double _t595 = _t227*_t454;
  const double _t596 = _t198*_t541;
  const double _t597 = _t536*_t596;
  const double _t598 = _t226*_t516;
  const double _t599 = _t113*_t188;
  const double _t600 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t180*_t217*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.48e2)*_t11*_t179*_t29*_t3*_t42 - _t545*_t599 - _t548;
  const double _t601 = _t190*_t550;
  const double _t602 = _t219*_t440;
  const double _t603 = _t141*_t600;
  const double _t604 = _t602 - _t603;
  const double _t605 = _t195*_t259;
  const double _t606 = _t219*_t605;
  const double _t607 = _t196*_t604 + _t219*_t388 - _t221*_t601 - _t555*_t606 + _t60*_t600;
  const double _t608 = _t149*_t607;
  const double _t609 = -_t205*_t216 + _t590 - _t593 + _t594 + _t595 - _t597 + _t598 + _t608;
  const double _t610 = _t1*_t609 + _t561;
  const double _t611 = (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t180*_t231*_t36*_t37*_t40*_t47*_t49 + (0.1e1 / 0.24e2)*_t11*_t179*_t29*_t3*_t42 - _t563*_t599 - _t565;
  const double _t612 = _t232*_t440;
  const double _t613 = _t141*_t611;
  const double _t614 = _t612 - _t613;
  const double _t615 = _t196*_t614 + _t232*_t388 - _t234*_t601 - _t570*_t605 + _t60*_t611;
  const double _t616 = _t149*_t615;
  const double _t618 = _t617*_t85;
  const double _t619 = _t237*_t454;
  const double _t620 = _t205*_t577;
  const double _t621 = _t236*_t516;
  const double _t622 = _t580*_t596;
  const double _t623 = _t580*_t592;
  const double _t624 = -_t205*_t230 - _t622 - _t623;
  const double _t625 = _t616 + _t618 + _t619 + _t620 + _t621 + _t624;
  const double _t627 = _t211*_t626;
  const double _t628 = _t10*_t627;
  const double _t629 = (0.3e1 / 0.16384e5)*_t628;
  const double _t632 = _t214*_t631;
  const double _t633 = _t630*_t632;
  const double _t634 = _t227*_t541;
  const double _t635 = _t580*_t634;
  const double _t636 = -_t635;
  const double _t637 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t222;
  const double _t638 = (0.1e1 / 0.384e3)*_t637;
  const double _t639 = _t52*_t59;
  const double _t640 = (_t219 * _t219);
  const double _t641 = 0.2e1*_t640;
  const double _t642 = _t137*_t550;
  const double _t644 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t646 = _t115*_t644*_t645;
  const double _t647 = _t643*_t646;
  const double _t648 = _t137*_t647;
  const double _t649 = _t55*_t648;
  const double _t651 = _t259*_t646;
  const double _t652 = _t650*_t651;
  const double _t653 = _t55*_t652;
  const double _t654 = -_t314*_t649 + _t638*_t639 - _t641*_t642 + _t641*_t653;
  const double _t655 = _t149*_t654;
  const double _t656 = _t227*_t375;
  const double _t657 = _t226*_t656;
  const double _t658 = _t629 - _t633 + _t636 + _t655 + _t657;
  const double _t659 = _t1*_t658;
  const double _t660 = _t236*_t656;
  const double _t661 = _t637*_t639;
  const double _t663 = _t649*_t662;
  const double _t664 = _t221*_t550;
  const double _t665 = 0.2e1*_t664;
  const double _t666 = 0.2e1*_t232;
  const double _t667 = _t219*_t653*_t666 - _t232*_t665 + (0.1e1 / 0.192e3)*_t661 - 0.1e1 / 0.192e3*_t663;
  const double _t668 = _t149*_t667;
  const double _t669 = (0.3e1 / 0.8192e4)*_t628;
  const double _t670 = _t208*_t632;
  const double _t671 = _t237*_t541;
  const double _t672 = _t536*_t671;
  const double _t673 = _t636 + _t668 + _t669 - _t670 - _t672;
  const double _t674 = _t660 + _t673;
  const double _t675 = (0.3e1 / 0.4096e4)*_t628;
  const double _t676 = _t229*_t632;
  const double _t679 = _t671*_t678;
  const double _t680 = (_t232 * _t232);
  const double _t681 = 0.2e1*_t680;
  const double _t682 = -_t642*_t681 + _t653*_t681 + (0.1e1 / 0.96e2)*_t661 - 0.1e1 / 0.96e2*_t663;
  const double _t683 = _t149*_t682;
  const double _t684 = _t237*_t375;
  const double _t685 = _t236*_t684;
  const double _t686 = _t675 - _t676 - _t679 + _t683 + _t685;
  const double _t687 = _t226*_t684;
  const double _t688 = _t673 + _t687;
  const double d2F_dna2 = _t1*(_t256 + _t387) + _t239 + _t240 + _t241 + _t242 + 0.2e1*_t95;
  const double d2F_dna_dnb = _t1*(_t150*_t205 + _t153*_t205 + _t166*_t205 + _t414 + _t446 + _t447 + _t452 + _t453 + _t455 + _t456 + _t458 + _t459 + _t460) + _t167 + _t170 + _t207 + _t239 + _t95;
  const double d2F_dnb2 = _t1*(_t468 + _t523) + 0.2e1*_t170 + _t239 + _t461 + _t462 + _t463;
  const double d2F_dna_dgaa = _t562;
  const double d2F_dna_dgab = _t1*_t585 + _t586;
  const double d2F_dna_dgbb = _t562;
  const double d2F_dnb_dgaa = _t610;
  const double d2F_dnb_dgab = _t1*_t625 + _t586;
  const double d2F_dnb_dgbb = _t610;
  const double d2F_dgaa2 = _t659;
  const double d2F_dgaa_dgab = _t1*_t674;
  const double d2F_dgaa_dgbb = _t659;
  const double d2F_dgab2 = _t1*_t686;
  const double d2F_dgab_dgbb = _t1*_t688;
  const double d2F_dgbb2 = _t659;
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
  const double _t690 = _t6*_t88;
  const double _t692 = 0.6e1*_t165;
  const double _t709 = _t10*_t265;
  const double _t710 = _t279*_t709;
  const double _t711 = (0.8e1 / 0.27e2)/(_t100 * _t100 * _t100);
  const double _t712 = _t711*_t97;
  const double _t713 = 0.6e1*_t158;
  const double _t714 = _t368*_t7;
  const double _t715 = -_t713 + _t714;
  const double _t716 = -_t715;
  const double _t717 = _t268*_t99;
  const double _t718 = my_piecewise3(_t15, 0, _t176*my_piecewise3(_t17, _t716, 0) - 0.2e1 / 0.3e1*_t271*_t717 + _t712*(_t98 * _t98 * _t98));
  const double _t719 = (0.8e1 / 0.27e2)/(_t106 * _t106 * _t106);
  const double _t720 = _t103*_t719;
  const double _t721 = _t105*_t274;
  const double _t722 = my_piecewise3(_t23, 0, (_t104 * _t104 * _t104)*_t720 + _t173*my_piecewise3(_t24, _t715, 0) - 0.2e1 / 0.3e1*_t273*_t721);
  const double _t723 = _t280*_t283;
  const double _t724 = _t10*_t110;
  const double _t725 = _t154*_t264;
  const double _t726 = _t724*_t725;
  const double _t727 = _t284*_t64;
  const double _t728 = _t724*_t727;
  const double _t729 = _t118*_t728;
  const double _t730 = _t118*_t285;
  const double _t731 = (0.1e1 / 0.24e2)*_t10;
  const double _t732 = _t283*_t286;
  const double _t733 = _t11*_t111*_t30;
  const double _t734 = _t110*_t283*_t733;
  const double _t742 = _t34*_t50;
  const double _t753 = (0.4e1 / 0.9e1)*_t11*_t5;
  const double _t754 = _t243*_t5;
  const double _t763 = _t304*_t306;
  const double _t766 = (0.3e1 / 0.2e1)*_t718 + (0.3e1 / 0.2e1)*_t722;
  const double _t775 = _t326*_t40;
  const double _t782 = -_t7*_t72;
  const double _t785 = pow(_t27, -0.7e1);
  const double _t790 = (0.455e3 / 0.648e3)*_t10*_t31*_t356;
  const double _t804 = -0.65e2 / 0.162e3*_t65*_t66*_t67*_t68*_t76*params->alpha/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t805 = _t164*params->omega;
  const double _t806 = _t357*_t805;
  const double _t807 = _t154*_t78;
  const double _t808 = (0.5e1 / 0.192e3)*_t807;
  const double _t809 = _t362*params->omega;
  const double _t810 = (0.1e1 / (_t74 * _t74 * _t74));
  const double _t811 = (_t162 * _t162 * _t162);
  const double _t812 = _t810*_t811;
  const double _t813 = _t80*params->omega;
  const double _t814 = (0.1e1 / 0.1536e4)*_t79*((params->omega) * (params->omega) * (params->omega));
  const double _t815 = 0.24e2*_t73/pow(_t1, 0.5e1);
  const double _t816 = 0.12e2*_t158 + _t815;
  const double _t817 = (0.1e1 / 0.256e3)*_t364;
  const double _t818 = (0.65e2 / 0.432e3)*_t357;
  const double _t819 = (0.1e1 / 0.384e3)*_t364;
  const double _t829 = 0.3e1*_t371;
  const double _t844 = (0.7e1 / 0.72e2)*_t402*_t709;
  const double _t845 = -_t159 + _t714;
  const double _t846 = -_t845;
  const double _t847 = (0.4e1 / 0.9e1)*_t395;
  const double _t848 = my_piecewise3(_t15, 0, _t175*_t270*_t711 - _t175*_t271*_t474 + _t176*my_piecewise3(_t17, _t846, 0) - _t717*_t847);
  const double _t849 = (0.4e1 / 0.9e1)*_t398;
  const double _t850 = my_piecewise3(_t23, 0, -_t172*_t273*_t477 + _t172*_t276*_t719 + _t173*my_piecewise3(_t24, _t845, 0) - _t721*_t849);
  const double _t851 = _t10*_t179;
  const double _t852 = _t725*_t851;
  const double _t853 = (0.7e1 / 0.72e2)*_t183*_t728;
  const double _t854 = _t118*_t180;
  const double _t869 = _t180*_t304;
  const double _t871 = 0.2e1*_t118;
  const double _t872 = 0.2e1*_t423;
  const double _t873 = (0.3e1 / 0.2e1)*_t848 + (0.3e1 / 0.2e1)*_t850;
  const double _t887 = -0.3e1*_t174 - 0.3e1*_t177;
  const double _t900 = _t366 - _t815;
  const double _t901 = (0.5e1 / 0.576e3)*_t807;
  const double _t902 = _t203*_t527;
  const double _t903 = _t357*_t902;
  const double _t904 = _t810*_t813;
  const double _t905 = _t203*_t361;
  const double _t906 = _t203*_t360;
  const double _t907 = -0.5e1 / 0.576e3*_t154*_t162*_t203*_t360*_t363*_t65*_t66*_t67*_t68*_t76*params->alpha - 0.5e1 / 0.288e3*_t154*_t163*_t448*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.288e3)*_t450*_t807*params->omega + _t804;
  const double _t910 = _t156*_t212*_t65*_t68*pow(_t74, _t75 - 0.1e1);
  const double _t911 = (0.1e1 / 0.2e1)*_t174 + (0.1e1 / 0.2e1)*_t177;
  const double _t928 = _t366*_t7;
  const double _t941 = _t481*_t709;
  const double _t942 = _t183*_t727*_t851;
  const double _t948 = -0.5e1 / 0.2e1*_t475 - 0.5e1 / 0.2e1*_t479;
  const double _t951 = _t159 + _t714;
  const double _t952 = _t175*_t268*_t97;
  const double _t953 = my_piecewise3(_t15, 0, _t176*my_piecewise3(_t17, -_t951, 0) - _t396*_t472 + _t473*_t711*_t99 - _t847*_t952);
  const double _t954 = _t103*_t172*_t274;
  const double _t955 = my_piecewise3(_t23, 0, _t105*_t476*_t719 + _t173*my_piecewise3(_t24, _t951, 0) - _t399*_t478 - _t849*_t954);
  const double _t964 = (0.3e1 / 0.2e1)*_t953 + (0.3e1 / 0.2e1)*_t955;
  const double _t971 = _t512*params->omega;
  const double _t972 = _t162*_t511;
  const double _t976 = _t178*_t911;
  const double _t992 = _t713 + _t714;
  const double _t993 = -_t992;
  const double _t994 = my_piecewise3(_t15, 0, (_t175 * _t175 * _t175)*_t712 + _t176*my_piecewise3(_t17, _t993, 0) - 0.2e1 / 0.3e1*_t472*_t952);
  const double _t995 = my_piecewise3(_t23, 0, (_t172 * _t172 * _t172)*_t720 + _t173*my_piecewise3(_t24, _t992, 0) - 0.2e1 / 0.3e1*_t478*_t954);
  const double _t996 = _t179*_t283;
  const double _t997 = _t180*_t183;
  const double _t1000 = (0.3e1 / 0.2e1)*_t994 + (0.3e1 / 0.2e1)*_t995;
  const double _t1006 = (_t203 * _t203 * _t203);
  const double _t1007 = _t1006*_t810;
  const double _t1010 = 0.3e1*_t514;
  const double _t1017 = 0.6e1*_t205;
  const double _t1020 = _t27*_t82;
  const double _t1023 = _t356*_t526;
  const double _t1024 = (0.65e2 / 0.576e3)*_t1023;
  const double _t1025 = -0.5e1 / 0.192e3*_t154*_t162*_t163*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega;
  const double _t1026 = _t362*_t363;
  const double _t1027 = (0.1e1 / 0.512e3)*_t526*_t64;
  const double _t1028 = _t370*_t528;
  const double _t1044 = -_t267;
  const double _t1066 = -0.5e1 / 0.48e2*_t154*_t209*_t66*_t67*_t68*_t76*params->alpha;
  const double _t1067 = (0.65e2 / 0.288e3)*_t1023;
  const double _t1068 = _t526*_t630;
  const double _t1081 = _t448*_t528;
  const double _t1082 = _t363*_t449*_t526*_t587;
  const double _t1099 = -0.5e1 / 0.192e3*_t154*_t163*_t203*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega;
  const double _t1103 = -_t471;
  const double _t1109 = _t363*_t512;
  const double _t1110 = _t513*_t528;
  const double _t1153 = (0.1e1 / 0.192e3)*_t662;
  const double _t1161 = -0.5e1 / 0.384e3*_t154*_t631*_t66*_t67*_t68*_t76*params->alpha;
  const double _t1162 = _t527*_t631*_t77;
  const double _t1163 = _t1162*_t525;
  const double _t1171 = _t10*_t626;
  const double _t1172 = (0.3e1 / 0.16384e5)*_t1171;
  const double _t1173 = _t213*_t631;
  const double _t1174 = _t1173*_t630;
  const double _t1191 = -0.5e1 / 0.192e3*_t154*_t631*_t66*_t67*_t68*_t76*params->alpha;
  const double _t1194 = (0.3e1 / 0.8192e4)*_t1171;
  const double _t1196 = _t1173*_t208;
  const double _t1201 = -0.5e1 / 0.96e2*_t154*_t631*_t66*_t67*_t68*_t76*params->alpha;
  const double _t1202 = (0.3e1 / 0.4096e4)*_t1171;
  const double _t1203 = _t1173*_t229;
  const double _t1225 = _t1162*_t587;
  const double _t1242 = _t1173*_t64;
  const double _t1243 = _t535*_t64;
  const double _t1250 = (0.1e1 / (_t35 * _t35 * _t35 * _t35));
  const double _t1252 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t689 = (0.2e1 / 0.3e1)*_t11*_t87;
  const double _t691 = 0.3e1*_t355;
  const double _t693 = 0.3e1*_t380;
  const double _t694 = 0.6e1*_t383;
  const double _t695 = 0.3e1*_t377;
  const double _t696 = 0.3e1*_t352;
  const double _t697 = 0.3e1*_t135;
  const double _t698 = _t143*_t56;
  const double _t699 = _t262*_t698;
  const double _t700 = (0.1e1 / (_t58 * _t58 * _t58 * _t58));
  const double _t701 = _t263*_t700;
  const double _t702 = _t261*_t701;
  const double _t703 = 0.3e1*_t335;
  const double _t704 = _t138*_t350;
  const double _t705 = 0.4e1*_t311;
  const double _t706 = _t259*_t263;
  const double _t707 = _t139*_t262;
  const double _t708 = 0.2e1*_t350;
  const double _t735 = _t290*_t34;
  const double _t736 = _t293*_t735;
  const double _t737 = (0.7e1 / 0.384e3)*_t130;
  const double _t738 = _t291*_t39;
  const double _t739 = _t332*_t738;
  const double _t740 = _t332*_t39;
  const double _t741 = _t125*_t740;
  const double _t743 = _t312*_t742;
  const double _t744 = (0.7e1 / 0.192e3)*_t130;
  const double _t745 = _t34*_t737;
  const double _t746 = _t289*_t321;
  const double _t747 = (_t122 * _t122 * _t122);
  const double _t748 = (_t116 * _t116 * _t116)/(_t46 * _t46 * _t46 * _t46);
  const double _t749 = (0.1e1 / 0.128e3)*_t39;
  const double _t750 = _t662*_t748*_t749;
  const double _t751 = (0.14e2 / 0.27e2)*_t64*_t87;
  const double _t752 = -_t751;
  const double _t755 = _hc0[7]*_t754;
  const double _t756 = -_hc0[9]*_t249;
  const double _t757 = -_hc0[8]*_t249;
  const double _t758 = _hc0[6]*_t94 + _t757;
  const double _t759 = _hc0[5]*_t754;
  const double _t760 = -_hc0[6]*_t249;
  const double _t761 = _hc0[1]*_t716 + 0.2e1*_t247*_t251 - _t249*(_hc0[5]*_t247 - _t249*(_hc0[8]*_t94 + _t756) + _t755 + _t758*_t94) + _t254*_t753 + _t752 + _t94*(_hc0[2]*_t247 - _t249*_t758 + _t759 + _t94*(_hc0[3]*_t94 + _t760));
  const double _t762 = _t119*_t96;
  const double _t764 = _t118*_t305;
  const double _t765 = _t112*_t305;
  const double _t767 = _hc0[0]*_t44;
  const double _t768 = _t306*_t767;
  const double _t769 = _t120*_t766 - 0.3e1*_t256*_t299 - _t293*_t764 - 0.3e1*_t302*_t762 - 0.2e1*_t302*_t765 - _t320*_t768 - _t45*_t761 - 0.3e1*_t763*_t96;
  const double _t770 = _t289*_t324;
  const double _t771 = _t317*_t318;
  const double _t772 = _t112*_t771;
  const double _t773 = _t187*_t745;
  const double _t774 = _t186*_t295;
  const double _t776 = (0.1e1 / 0.256e3)*_t39;
  const double _t777 = _t775*_t776;
  const double _t778 = _t186*_t308;
  const double _t779 = _t124*_t325;
  const double _t780 = _t40*_t776;
  const double _t781 = -0.2e1*_t298 - 0.4e1*_t300 - 0.2e1*_t303 - 0.2e1*_t307;
  const double _t783 = _hc0[1]*(_t782 + _t8);
  const double _t784 = -0.2e1*_t121 + _t36*_t42*_t43*(-_t239 - 0.2e1*_t783);
  const double _t786 = _t317*_t785;
  const double _t787 = _t112*_t319*_t786;
  const double _t788 = _t34*_t744;
  const double _t789 = _t124*_t49;
  const double _t791 = (0.595e3 / 0.2592e4)*_t331/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t792 = -_t790 - _t791;
  const double _t793 = -_t126*_t308 - _t126*_t781 + _t279*_t730*_t731 + _t293*_t320*_t770 - _t293*_t779*_t780 + _t294*(-0.2e1*_t718 - 0.2e1*_t722) + _t295*_t773 - _t296*_t747 - _t296*_t769 + _t302*_t732 + _t306*_t734 + _t308*_t435 + _t308*_t773 + _t312*_t749*_t775 + _t316*_t784 - _t321*_t780*_t789 + _t327*_t788 + _t434*_t747 + _t435*_t781 - 0.7e1 / 0.48e2*_t710 + _t723*(-_t718 - _t722) + (0.35e2 / 0.72e2)*_t726 - 0.7e1 / 0.48e2*_t729 - _t736*_t737 + (0.119e3 / 0.1152e4)*_t739 - 0.119e3 / 0.1152e4*_t741 - _t743*_t744 - _t745*_t746 - _t747*_t750 + _t772*(-0.5e1 / 0.2e1*_t272 - 0.5e1 / 0.2e1*_t277) - _t774*_t777 - _t777*_t778 + _t787*(-0.3e1*_t102 - 0.3e1*_t108) + _t792;
  const double _t794 = 0.6e1*_t748;
  const double _t795 = _t341*_t794;
  const double _t796 = -_t121 + _t36*_t42*_t43*(-_t783 - _t90);
  const double _t797 = _t127*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t133;
  const double _t798 = (0.1e1 / 0.48e2)*_t10*_t110*_t280 + _t113*_t738 - _t296*_t796 + _t797;
  const double _t799 = _t295*_t337;
  const double _t800 = _t295*_t56;
  const double _t801 = 0.6e1*_t311;
  const double _t802 = _t139*_t437;
  const double _t803 = _t308*_t337;
  const double _t820 = _t152*_t83;
  const double _t821 = _t109*_t820;
  const double _t822 = _t373*_t375;
  const double _t823 = _t109*_t518;
  const double _t824 = _t138*_t336;
  const double _t825 = _t60*_t798 + _t824*(-_t141*_t798 + _t338*_t796);
  const double _t826 = _t149*_t353;
  const double _t827 = _t301*_t381;
  const double _t828 = 0.3e1*_t146;
  const double _t830 = _t146*_t373;
  const double _t831 = _t84/(_t147 * _t147 * _t147);
  const double _t832 = _t830*_t831;
  const double _t833 = _t148*_t378;
  const double _t834 = _t109*_t833;
  const double _t835 = _t117*_t834;
  const double _t836 = _t151*_t374;
  const double _t837 = _t117*_t836;
  const double _t838 = _t135*_t391;
  const double _t839 = 0.3e1*_t193 - 0.3e1*_t194;
  const double _t840 = _t135*_t138;
  const double _t841 = 0.2e1*_t840;
  const double _t842 = _t122*_t705;
  const double _t843 = 0.2e1*_t442;
  const double _t855 = _t288*_t409*_t735;
  const double _t856 = _t39*_t407;
  const double _t857 = _t333*_t39;
  const double _t858 = _t288*_t34;
  const double _t859 = _t289*_t427;
  const double _t860 = _t112*_t859;
  const double _t861 = _t858*_t860;
  const double _t862 = _t34*_t406;
  const double _t863 = 0.2e1*_t414;
  const double _t864 = _hc0[6]*_t169 + _t757;
  const double _t865 = -_t249*(_hc0[8]*_t169 + _t756) + _t755;
  const double _t866 = _hc0[3]*_t169 + _t760;
  const double _t867 = -_t249*_t864 + _t759;
  const double _t868 = _hc0[1]*_t846 + _t246*_t251 + _t247*_t410 - _t249*(_hc0[5]*_t246 + _t864*_t94 + _t865) + _t254*_t754 + _t412*_t754 + _t752 + _t94*(_hc0[2]*_t246 + _t866*_t94 + _t867);
  const double _t870 = _t869*_t96;
  const double _t874 = _t120*_t873 - _t171*_t763 - _t256*_t416 - _t299*_t863 - _t302*_t418 - _t302*_t420 - _t409*_t764 - _t423*_t765 - _t427*_t768 - _t45*_t868 - _t762*_t872 - _t870*_t871;
  const double _t875 = _t187*_t425;
  const double _t876 = _t187*_t862;
  const double _t877 = _t122*_t185*_t311;
  const double _t878 = (0.7e1 / 0.288e3)*_t130*_t742*_t877;
  const double _t879 = _hc0[1]*(_t782 + _t91);
  const double _t880 = -_t184 + _t36*_t42*_t43*(-_t879 - _t90);
  const double _t881 = _t186*_t425;
  const double _t882 = _t324*_t409;
  const double _t883 = -0.2e1*_t415 - 0.2e1*_t417 - 0.2e1*_t419 - 0.2e1*_t421 - 0.2e1*_t424;
  const double _t884 = 0.2e1*_t184;
  const double _t885 = _t36*_t42*_t43*(-_t239 - 0.2e1*_t879) - _t884;
  const double _t886 = _t185*_t434;
  const double _t888 = _t124*_t432;
  const double _t889 = _t427*_t789;
  const double _t890 = _t112*_t324;
  const double _t891 = -_t126*_t883 + _t185*_t323 - _t185*_t328 - _t188*_t857 - _t189*_t308 + _t279*_t283*_t484 + _t283*_t402*_t730 - _t288*_t743 - _t293*_t325*_t431 + _t293*_t428 + _t294*(-0.2e1*_t848 - 0.2e1*_t850) - _t295*_t750*_t880 + _t295*_t876 - _t296*_t874 - _t297*_t880 + _t308*_t876 + _t308*_t886 + _t312*_t496 + _t316*_t880 + _t316*_t885 + _t317*_t320*_t409 - _t321*_t431*_t49 - _t324*_t326*_t881 + _t326*_t430*_t858 + _t327*_t858 + _t333*_t856 + (0.1e1 / 0.192e3)*_t39*_t775*_t877 - _t406*_t736 + _t423*_t732 - _t433*_t774 - _t433*_t778 + _t435*_t883 - 0.7e1 / 0.144e3*_t710 + _t723*(-_t848 - _t850) + (0.35e2 / 0.108e3)*_t726 - 0.7e1 / 0.144e3*_t729 + _t734*_t854 + (0.119e3 / 0.1728e4)*_t739 - 0.119e3 / 0.1728e4*_t741 - _t746*_t862 + _t772*(-0.5e1 / 0.2e1*_t397 - 0.5e1 / 0.2e1*_t400) - _t779*_t882 + _t787*_t887 + _t792 - _t844 + (0.35e2 / 0.216e3)*_t852 - _t853 - _t855 + _t858*_t875 + _t858*_t888 - _t861 - _t878 - _t889*_t890;
  const double _t892 = (0.1e1 / 0.48e2)*_t10*_t179*_t280 + _t114*_t407 - _t296*_t880 + _t797;
  const double _t893 = _t340*_t800;
  const double _t894 = _t192*_t340;
  const double _t895 = _t185*_t56;
  const double _t896 = _t842*_t895;
  const double _t897 = _t337*_t425;
  const double _t898 = 0.2e1*_t135;
  const double _t899 = 0.2e1*_t436;
  const double _t908 = _t60*_t892 + _t824*(-_t141*_t892 + _t338*_t880);
  const double _t909 = _t351*_t375;
  const double _t912 = 0.2e1*_t382;
  const double _t913 = _t381*_t422;
  const double _t914 = 0.2e1*_t913;
  const double _t915 = 0.2e1*_t446;
  const double _t916 = 0.2e1*_t447;
  const double _t917 = _t117*_t198;
  const double _t918 = -0.2e1*_t191 - 0.2e1*_t197;
  const double _t919 = _t182*_t836;
  const double _t920 = 0.2e1*_t453;
  const double _t921 = 0.2e1*_t455;
  const double _t922 = _t178*_t833;
  const double _t923 = _t117*_t922;
  const double _t924 = 0.2e1*_t146;
  const double _t925 = 0.2e1*_t457;
  const double _t926 = 0.2e1*_t458;
  const double _t927 = 0.2e1*_t460;
  const double _t929 = 0.2e1*_t456;
  const double _t930 = 0.2e1*_t459;
  const double _t931 = _hc0[1]*_t928 + _t205*_t240 + _t205*_t241 + _t205*_t242 + 0.2e1*_t411 + 0.2e1*_t452 + _t915 + _t916 + _t920 + _t921 + _t926 + _t927 + _t929 + _t930;
  const double _t932 = _hc0[2]*_t464 + _t169*_t866 + _t867;
  const double _t933 = _hc0[1]*_t159;
  const double _t934 = _hc0[1]*_t714;
  const double _t935 = _t391*_t698;
  const double _t936 = _t195*_t56;
  const double _t937 = _t390*_t839;
  const double _t938 = 0.4e1*_t190*_t440 - _t341*_t487*_t705 + 0.2e1*_t498 + 0.2e1*_t501 - 0.2e1*_t503;
  const double _t939 = _t138*_t444;
  const double _t940 = 0.2e1*_t470;
  const double _t943 = _t486*_t735;
  const double _t944 = _t180*_t859;
  const double _t945 = _t188*_t740;
  const double _t946 = _t311*_t487;
  const double _t947 = _t742*_t946;
  const double _t949 = _t186*_t487;
  const double _t950 = _t114*_t326;
  const double _t956 = _t427*_t430*_t49;
  const double _t957 = _t325*_t430;
  const double _t958 = _t487*_t796;
  const double _t959 = -0.2e1*_t181 - _t884;
  const double _t960 = _t186*_t494;
  const double _t961 = _t249*(_hc0[5]*_t464 + _t169*_t864 + _t865);
  const double _t962 = _t171*_t869;
  const double _t963 = _t427*_t767;
  const double _t965 = _t120*_t964 - _t183*_t870 - _t299*_t468 - _t416*_t863 - _t420*_t872 - _t423*_t489 - _t45*((0.4e1 / 0.9e1)*_t11*_t2*_t4*_t412 + 0.4e1*_t158*_t410*_t7 - _t751 + _t932*_t94 - _t933 - _t934 - _t961) - _t486*_t764 - _t491*_t762 - _t854*_t963 - _t871*_t962;
  const double _t966 = (0.7e1 / 0.576e3)*_hc1[0]*_t111*_t112*_t115*_t116*_t129*_t185*_t34*_t36*_t37*_t49 + (0.1e1 / 0.384e3)*_hc1[0]*_t111*_t112*_t309*_t310*_t34*_t36*_t37*_t40*_t487*_t49 + (0.119e3 / 0.3456e4)*_hc1[0]*_t111*_t112*_t332*_t34*_t36*_t37*_t47*_t49 + (0.7e1 / 0.576e3)*_hc1[0]*_t111*_t115*_t116*_t122*_t129*_t180*_t34*_t36*_t37*_t49 + (0.7e1 / 0.576e3)*_hc1[0]*_t111*_t115*_t116*_t129*_t180*_t185*_t34*_t36*_t37*_t49 + (0.1e1 / 0.192e3)*_hc1[0]*_t111*_t122*_t180*_t185*_t309*_t310*_t34*_t36*_t37*_t40*_t49 + (0.119e3 / 0.1728e4)*_hc1[0]*_t111*_t180*_t332*_t34*_t36*_t37*_t47*_t49 + (0.1e1 / 0.768e3)*_hc1[0]*_t111*_t34*_t36*_t37*_t40*_t47*_t49*(-0.2e1*_t953 - 0.2e1*_t955) + (0.1e1 / 0.768e3)*_hc1[0]*_t112*_t318*_t34*_t36*_t37*_t40*_t47*_t49*_t948 + (0.1e1 / 0.768e3)*_hc1[0]*_t112*_t34*_t36*_t37*_t40*_t426*_t47*_t49*_t785*_t887 + (0.7e1 / 0.576e3)*_hc1[0]*_t115*_t116*_t122*_t129*_t185*_t34*_t36*_t37*_t48*_t49 + (0.7e1 / 0.576e3)*_hc1[0]*_t115*_t116*_t129*_t34*_t36*_t37*_t425*_t48*_t49 + (0.7e1 / 0.1152e4)*_hc1[0]*_t115*_t116*_t129*_t34*_t36*_t37*_t48*_t487*_t49 + (0.7e1 / 0.1152e4)*_hc1[0]*_t115*_t116*_t129*_t34*_t36*_t37*_t48*_t49*_t494 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t185*_t309*_t310*_t34*_t36*_t37*_t40*_t48*_t49*_t959 + (0.1e1 / 0.384e3)*_hc1[0]*_t122*_t309*_t310*_t34*_t36*_t37*_t40*_t48*_t49*_t494 + (0.1e1 / 0.192e3)*_hc1[0]*_t185*_t309*_t310*_t34*_t36*_t37*_t40*_t425*_t48*_t49 + (0.1e1 / 0.384e3)*_hc1[0]*_t309*_t310*_t34*_t36*_t37*_t40*_t48*_t487*_t49*_t796 + (0.1e1 / 0.384e3)*_hc1[0]*_t318*_t34*_t36*_t37*_t40*_t409*_t426*_t47*_t49 + (0.1e1 / 0.48e2)*_t10*_t11*_t110*_t111*_t180*_t183*_t29*_t3 + (0.1e1 / 0.48e2)*_t10*_t11*_t110*_t29*_t3*_t48*_t491 + (0.1e1 / 0.24e2)*_t10*_t11*_t183*_t29*_t3*_t402*_t48 + (0.1e1 / 0.48e2)*_t10*_t11*_t29*_t3*_t42*(-_t953 - _t955) + (0.35e2 / 0.216e3)*_t10*_t110*_t154*_t29*_t3*_t42 + (0.35e2 / 0.108e3)*_t10*_t154*_t179*_t29*_t3*_t42 - _t114*_t180*_t889 - _t114*_t486*_t779 - _t124*_t185*_t496 - _t125*_t857 - _t126*_t494 - _t288*_t947 - _t296*_t958 - _t296*_t965 - _t315*_t425*_t430 - _t406*_t943 - _t496*_t881 - _t750*_t958 - _t790 - _t791 - _t844 - _t853 - _t855 - _t861 - _t862*_t944 - _t878 - _t882*_t957 - _t890*_t956 - 0.7e1 / 0.144e3*_t941 - 0.7e1 / 0.144e3*_t942 - 0.119e3 / 0.1728e4*_t945 - _t949*_t950 - _t950*_t960;
  const double _t967 = _t337*_t487;
  const double _t968 = _t487*_t56;
  const double _t969 = _t340*_t968;
  const double _t970 = _t337*_t494;
  const double _t973 = _t149*_t507;
  const double _t974 = _t381*_t490;
  const double _t975 = -_t505;
  const double _t977 = _t375*_t445;
  const double _t978 = 0.2e1*_t519;
  const double _t979 = _t146*_t182;
  const double _t980 = _t457*_t831;
  const double _t981 = _t918*_t980;
  const double _t982 = _t836*_t917;
  const double _t983 = _t146*_t919;
  const double _t984 = _t412*_t753 + _t752 - _t961;
  const double _t985 = -_t412*_t690 + _t689;
  const double _t986 = _t391*_t936;
  const double _t987 = 0.3e1*_t190;
  const double _t988 = _t139*_t195;
  const double _t989 = 0.3e1*_t497;
  const double _t990 = _t138*_t190;
  const double _t991 = _t259*_t988;
  const double _t998 = (_t185 * _t185 * _t185);
  const double _t999 = _hc0[1]*_t993 + _t169*_t932 + 0.2e1*_t410*_t464 + _t984;
  const double _t1001 = _t1000*_t120 - _t183*_t305*_t486 - 0.3e1*_t183*_t962 - 0.3e1*_t416*_t468 - 0.3e1*_t418*_t491 - 0.2e1*_t420*_t491 - _t45*_t999 - _t963*_t997;
  const double _t1002 = _t432*_t780;
  const double _t1003 = -0.4e1*_t183*_t418 - 0.2e1*_t488 - 0.2e1*_t492 - 0.2e1*_t493;
  const double _t1004 = _t430*_t432;
  const double _t1005 = -_t1001*_t296 - _t1002*_t949 - _t1002*_t960 - _t1003*_t189 + _t1003*_t886 + _t1004*_t788 + _t180*_t426*_t786*_t887 + _t180*_t771*_t948 - _t180*_t780*_t956 - _t189*_t494 + _t285*_t491*_t996 + _t294*(-0.2e1*_t994 - 0.2e1*_t995) - _t296*_t998 + (0.119e3 / 0.1152e4)*_t332*_t856 + _t40*_t432*_t749*_t946 + _t427*_t486*_t770 + _t434*_t998 + _t481*_t484*_t731 - _t486*_t780*_t957 + _t487*_t773 + _t494*_t773 + _t494*_t886 + _t495*_t885 + _t723*(-_t994 - _t995) + _t733*_t996*_t997 - _t737*_t943 - _t744*_t947 - _t745*_t944 - _t750*_t998 + _t792 + (0.35e2 / 0.72e2)*_t852 - 0.7e1 / 0.48e2*_t941 - 0.7e1 / 0.48e2*_t942 - 0.119e3 / 0.1152e4*_t945;
  const double _t1008 = _t375*_t457;
  const double _t1009 = 0.3e1*_t198;
  const double _t1011 = 0.3e1*_t506;
  const double _t1012 = 0.3e1*_t509;
  const double _t1013 = _t182*_t922;
  const double _t1014 = 0.3e1*_t517;
  const double _t1015 = 0.3e1*_t520;
  const double _t1016 = 0.6e1*_t198*_t454;
  const double _t1018 = _t533*_t62;
  const double _t1019 = _t1018*_t301;
  const double _t1021 = _t1020*_t152;
  const double _t1022 = _t1021*_t109;
  const double _t1029 = -_t220 - _t336*_t664;
  const double _t1030 = 0.2e1*_t540;
  const double _t1031 = _t146*_t580;
  const double _t1032 = _t148*_t533;
  const double _t1033 = _t1032*_t117;
  const double _t1034 = 0.2e1*_t544;
  const double _t1035 = _t210*_t374;
  const double _t1036 = _t1035*_t830;
  const double _t1037 = -0.2e1*_t219*_t60 + 0.2e1*_t225;
  const double _t1038 = 0.2e1*_t559;
  const double _t1039 = _t351*_t541;
  const double _t1040 = 0.4e1*_t551;
  const double _t1041 = 0.3e1*_t224*_t700;
  const double _t1042 = _t1041*_t143;
  const double _t1043 = _t1042*_t261;
  const double _t1045 = _t288*_t291;
  const double _t1046 = _t113*_t290;
  const double _t1047 = _t1046*_t293;
  const double _t1048 = _t113*_t545;
  const double _t1049 = _t1048*_t187;
  const double _t1050 = _t312*_t314;
  const double _t1051 = _t125*_t288;
  const double _t1052 = _t313*_t327;
  const double _t1053 = _t333*_t51;
  const double _t1054 = _t1053*_t545 + _t330;
  const double _t1055 = _t1044 - _t1045*_t217 + _t1047*_t545 + _t1048*_t746 - _t1049*_t295 - _t1049*_t308 + _t1050*_t545 + _t1051*_t217 - _t1052*_t545 + _t1054 + _t282 + (0.1e1 / 0.48e2)*_t287;
  const double _t1056 = 0.2e1*_t346;
  const double _t1057 = _t219*_t259;
  const double _t1058 = _t224*_t708;
  const double _t1059 = _t1*(-_t1019*_t536 - _t1022*_t536 + _t1029*_t826 + _t1030*_t165 - _t1031*_t1033 + _t1034*_t165 - _t1036*_t536 + _t1037*_t832 + _t1038*_t165 - _t1039*_t536 + _t149*(-_t1040*_t557 - _t1043*_t219 + _t1055*_t60 - _t1057*_t1058 + _t196*(-_t1055*_t141 + _t1056*_t549 + _t219*_t799 + _t219*_t803 - _t219*_t893) + _t219*_t699 + _t219*_t704 + _t258*_t549 - _t335*_t664 + _t554*_t707 + _t554*_t841 + _t706*(0.2e1*_t552 - 0.2e1*_t553)) - _t165*_t581 - _t165*_t582 + _t166*_t574 - _t216*_t353 - _t216*_t371 + _t226*_t837*_t924 + _t226*_t909 + _t227*_t827 + _t227*_t835 + _t241*_t530 + _t242*_t530 + _t371*_t538 - _t376*_t558 + _t558*_t822 + _t558*_t912 + _t85*(-_t1024 - _t1025 - _t1026*_t1027 - _t1028*_t630 + (0.1e1 / 0.256e3)*_t209*_t360*_t361*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) + _t1030 + _t1034 + _t1038 + 0.2e1*_t531 + 0.2e1*_t539 + _t584;
  const double _t1060 = _t215*_t677;
  const double _t1061 = _t534*_t678;
  const double _t1062 = 0.2e1*_t576;
  const double _t1063 = _t542*_t678;
  const double _t1064 = 0.2e1*_t579;
  const double _t1065 = 0.2e1*_t572;
  const double _t1069 = _t234*_t550;
  const double _t1070 = -_t1069*_t336 - _t233;
  const double _t1071 = _t1033*_t678;
  const double _t1072 = _t236*_t837;
  const double _t1073 = -0.2e1*_t232*_t60 + 0.2e1*_t235;
  const double _t1074 = _t113*_t563;
  const double _t1075 = _t1074*_t187;
  const double _t1076 = _t1053*_t563 + (0.35e2 / 0.108e3)*_t329;
  const double _t1077 = -_t1045*_t231 + _t1047*_t563 + _t1050*_t563 + _t1051*_t231 - _t1052*_t563 + _t1074*_t746 - _t1075*_t295 - _t1075*_t308 + _t1076 - 0.7e1 / 0.36e2*_t266 + (0.1e1 / 0.24e2)*_t281 + (0.1e1 / 0.24e2)*_t287;
  const double _t1078 = _t232*_t259;
  const double _t1079 = _t1021*_t178;
  const double _t1080 = _t1018*_t422;
  const double _t1083 = _t1032*_t536;
  const double _t1084 = _t1035*_t457;
  const double _t1085 = _t1084*_t536;
  const double _t1086 = _t146*_t980;
  const double _t1087 = -_t607;
  const double _t1088 = _t445*_t541;
  const double _t1089 = 0.2e1*_t602 - 0.2e1*_t603;
  const double _t1090 = _t1042*_t390;
  const double _t1091 = _t217*_t406;
  const double _t1092 = _t1046*_t409;
  const double _t1093 = _t326*_t430;
  const double _t1094 = _t314*_t877;
  const double _t1095 = -_t1048*_t1093 + _t1048*_t860 - _t1048*_t875 - _t1048*_t888 + _t1054 + _t1091*_t125 + _t1091*_t188 - _t1091*_t291 - _t1091*_t407 + _t1092*_t545 + _t1094*_t545 - _t185*_t547 - _t392 - _t394 + _t404 + (0.1e1 / 0.48e2)*_t405;
  const double _t1096 = _t437*_t895;
  const double _t1097 = _t1057*_t555;
  const double _t1098 = _t1*(_t1008*_t558 + _t1037*_t1086 - _t1079*_t536 - _t1080*_t536 - _t1083*_t917 - _t1083*_t979 - _t1085*_t146 + _t1087*_t376 - _t1088*_t536 + _t149*(_t1089*_t706 - _t1090*_t219 + _t1095*_t60 - _t1097*_t444 + _t196*(-_t1095*_t141 - _t1096*_t219 + _t185*_t552 + _t219*_t897 + _t346*_t600 + _t440*_t549) + _t219*_t935 + _t219*_t939 + _t257*_t600 + _t388*_t549 - _t436*_t664 + _t470*_t554 - 0.2e1*_t551*_t606 + _t554*_t990 - 0.2e1*_t557*_t601 + _t604*_t840) + _t150*_t589 + _t153*_t589 - _t165*_t593 + _t165*_t595 - _t165*_t597 + _t165*_t598 + _t165*_t608 + _t166*_t589 + _t199*_t530 + _t201*_t530 - _t205*_t532 - _t205*_t537 + _t205*_t539 + _t205*_t540 - _t205*_t543 + _t205*_t544 + _t205*_t559 + _t206*_t530 - _t216*_t451 + _t226*_t977 + _t226*_t982 + _t226*_t983 + _t227*_t913 + _t227*_t923 + _t382*_t607 + _t451*_t538 + _t454*_t558 + _t85*(-_t1024 - _t1081*_t630 - 0.1e1 / 0.512e3*_t1082 + (0.5e1 / 0.384e3)*_t154*_t162*_t163*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t154*_t163*_t203*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t162*_t203*_t209*_t360*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) + _t560 + _t609;
  const double _t1100 = _t1032*_t580;
  const double _t1101 = -_t615;
  const double _t1102 = 0.2e1*_t612 - 0.2e1*_t613;
  const double _t1104 = _t231*_t406;
  const double _t1105 = _t1044 - _t1074*_t1093 + _t1074*_t860 - _t1074*_t875 - _t1074*_t888 + _t1076 + _t1092*_t563 + _t1094*_t563 + _t1103 + _t1104*_t125 + _t1104*_t188 - _t1104*_t291 - _t1104*_t407 - _t185*_t564 + (0.1e1 / 0.24e2)*_t403 + (0.1e1 / 0.24e2)*_t405;
  const double _t1106 = _t259*_t570;
  const double _t1107 = _t1018*_t490;
  const double _t1108 = _t1020*_t178*_t591;
  const double _t1111 = 0.2e1*_t595;
  const double _t1112 = _t182*_t198;
  const double _t1113 = 0.2e1*_t598;
  const double _t1114 = 0.2e1*_t198;
  const double _t1115 = _t198*_t980;
  const double _t1116 = 0.2e1*_t608;
  const double _t1117 = _t505*_t541;
  const double _t1118 = _t375*_t505;
  const double _t1119 = 0.2e1*_t990;
  const double _t1120 = 0.4e1*_t601;
  const double _t1121 = _t1041*_t195*_t390;
  const double _t1122 = _t288*_t407;
  const double _t1123 = _t1046*_t486;
  const double _t1124 = _t314*_t946;
  const double _t1125 = _t188*_t288;
  const double _t1126 = _t1004*_t313;
  const double _t1127 = _t1048*_t944 - _t1049*_t487 - _t1049*_t494 + _t1054 + _t1103 - _t1122*_t217 + _t1123*_t545 + _t1124*_t545 + _t1125*_t217 - _t1126*_t545 + _t483 + (0.1e1 / 0.48e2)*_t485;
  const double _t1128 = 0.2e1*_t440;
  const double _t1129 = _t138*_t504;
  const double _t1130 = _t1*(_t1008*_t607 + _t1013*_t227 + _t1029*_t973 + _t1037*_t1115 - _t1085*_t198 + _t1087*_t516 - _t1100*_t1112 - _t1107*_t536 - _t1108*_t536 + _t1111*_t205 + _t1113*_t205 + _t1114*_t226*_t919 + _t1116*_t205 - _t1117*_t536 + _t1118*_t226 + _t149*(_t1089*_t991 - _t1097*_t504 + _t1119*_t604 - _t1120*_t606 - _t1121*_t219 + _t1127*_t60 + _t1129*_t219 + _t196*(-_t1127*_t141 + _t1128*_t600 + _t219*_t967 - _t219*_t969 + _t219*_t970) + _t219*_t986 + _t469*_t600 + _t470*_t604 - _t497*_t664) - _t205*_t622 - _t205*_t623 + _t206*_t617 - _t216*_t507 - _t216*_t514 + _t227*_t974 + _t462*_t589 + _t463*_t589 + _t514*_t538 + _t521*_t607 + _t85*(-_t1024 - _t1027*_t1109 - _t1099 - _t1110*_t630 + (0.1e1 / 0.256e3)*_t209*_t360*_t511*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) + _t1111 + _t1113 + _t1116 + 0.2e1*_t590 + 0.2e1*_t594 + _t624;
  const double _t1131 = _t592*_t678;
  const double _t1132 = 0.2e1*_t619;
  const double _t1133 = _t596*_t678;
  const double _t1134 = 0.2e1*_t621;
  const double _t1135 = 0.2e1*_t616;
  const double _t1136 = _t1032*_t678;
  const double _t1137 = _t236*_t919;
  const double _t1138 = _t198*_t580;
  const double _t1139 = _t1074*_t944 - _t1075*_t487 - _t1075*_t494 + _t1076 - _t1122*_t231 + _t1123*_t563 + _t1124*_t563 + _t1125*_t231 - _t1126*_t563 - 0.7e1 / 0.36e2*_t393 + (0.1e1 / 0.24e2)*_t482 + (0.1e1 / 0.24e2)*_t485;
  const double _t1140 = _t288*_t51;
  const double _t1141 = _t313*_t38;
  const double _t1142 = (0.1e1 / 0.384e3)*_hc1[0]*_t111*_t112*_t36*_t37*_t40*_t47*_t49 - _t1140 - _t1141*_t125;
  const double _t1143 = _t135*_t648;
  const double _t1144 = _t135*_t652;
  const double _t1145 = _t310*_t662;
  const double _t1146 = _t1145*_t123;
  const double _t1147 = _t137*_t52;
  const double _t1148 = _t1147*_t143;
  const double _t1149 = _t138*_t219;
  const double _t1150 = 0.2e1*_t1149;
  const double _t1151 = 0.4e1*_t550;
  const double _t1152 = _t1151*_t556;
  const double _t1154 = _t643*_t651;
  const double _t1155 = _t1154*_t144;
  const double _t1156 = 0.4e1*_t224;
  const double _t1157 = _t1057*_t1156;
  const double _t1158 = 0.6e1*_t646*_t650;
  const double _t1159 = _t1158*_t640;
  const double _t1160 = _t144*_t700;
  const double _t1164 = -_t654;
  const double _t1165 = 0.2e1*_t538;
  const double _t1166 = _t226*_t375;
  const double _t1167 = 0.2e1*_t1166;
  const double _t1168 = _t146*_t831;
  const double _t1169 = _t1168*_t226;
  const double _t1170 = _t226*_t227;
  const double _t1175 = _t541*_t580;
  const double _t1176 = _t227*_t580;
  const double _t1177 = _t1035*_t226;
  const double _t1178 = -_t1031*_t1177 - _t1033*_t1176 - _t1175*_t558 - _t165*_t635 - _t230*_t530;
  const double _t1179 = _t1*(_t1037*_t1169 + _t1164*_t376 + _t1165*_t530 + _t1167*_t558 + _t1170*_t837 + _t1172*_t534 + _t1172*_t542 - _t1174*_t534 - _t1174*_t542 + _t1178 + _t149*(_t1142*_t60 - _t1143*_t314 + _t1144*_t641 + _t1148*_t638 + _t1150*_t554 - _t1152*_t640 - _t1153*_t1155 - _t1157*_t554 + _t1159*_t1160 + _t196*(-_t1142*_t141 + _t1146*_t638) - _t549*_t665) + _t165*_t629 - _t165*_t633 + _t165*_t655 + _t165*_t657 + _t382*_t654 + _t85*(-_t1161 - 0.1e1 / 0.512e3*_t1163)) + _t658;
  const double _t1180 = (0.7e1 / 0.288e3)*_t131;
  const double _t1181 = _t38*_t40;
  const double _t1182 = _t1181*_t125;
  const double _t1183 = (0.1e1 / 0.192e3)*_hc1[0]*_t111*_t112*_t36*_t37*_t40*_t47*_t49 - _t1180 - 0.1e1 / 0.192e3*_t1182;
  const double _t1184 = _t1143*_t662;
  const double _t1185 = _t219*_t232;
  const double _t1186 = _t1185*_t652;
  const double _t1187 = (0.1e1 / 0.192e3)*_t637;
  const double _t1188 = _t138*_t232;
  const double _t1189 = _t1155*_t662;
  const double _t1190 = _t1158*_t1185;
  const double _t1192 = -_t667;
  const double _t1193 = _t236*_t375;
  const double _t1195 = _t541*_t571;
  const double _t1197 = _t237*_t536;
  const double _t1198 = _t1035*_t236;
  const double _t1199 = _t1198*_t146;
  const double _t1200 = -_t1033*_t1197 + _t1166*_t571 + _t1178 + _t1192*_t376 + _t1193*_t558 + _t1194*_t534 + _t1194*_t542 - _t1195*_t536 - _t1196*_t534 - _t1196*_t542 - _t1199*_t536 + _t149*(-_t1069*_t549 - _t1097*_t569 - _t1106*_t554 + _t1148*_t1187 + _t1149*_t569 - _t1152*_t1185 + _t1160*_t1190 + _t1183*_t60 - 0.1e1 / 0.192e3*_t1184 + _t1186*_t898 + _t1188*_t554 - 0.1e1 / 0.96e2*_t1189 + _t196*(_t1146*_t1187 - _t1183*_t141) - _t566*_t664) + _t165*_t668 + _t165*_t669 - _t165*_t670 - _t165*_t672 - _t216*_t574 + _t382*_t667 + _t530*_t577 + _t538*_t574 + _t85*(-0.1e1 / 0.256e3*_t1163 - _t1191);
  const double _t1204 = 0.2e1*_t577;
  const double _t1205 = -_t682;
  const double _t1206 = _t1168*_t236;
  const double _t1207 = 0.2e1*_t1193;
  const double _t1208 = (0.7e1 / 0.144e3)*_t131;
  const double _t1209 = (0.1e1 / 0.96e2)*_hc1[0]*_t111*_t112*_t36*_t37*_t40*_t47*_t49 - 0.1e1 / 0.96e2*_t1182 - _t1208;
  const double _t1210 = 0.2e1*_t1069;
  const double _t1211 = (0.1e1 / 0.96e2)*_t637;
  const double _t1212 = 0.2e1*_t1188;
  const double _t1213 = _t1078*_t1156;
  const double _t1214 = _t1158*_t680;
  const double _t1215 = _t226*_t237;
  const double _t1216 = (0.1e1 / 0.384e3)*_hc1[0]*_t111*_t180*_t36*_t37*_t40*_t47*_t49 - _t1140 - _t1141*_t188;
  const double _t1217 = _t190*_t648;
  const double _t1218 = _t190*_t652;
  const double _t1219 = _t1145*_t116*_t185;
  const double _t1220 = _t1147*_t195;
  const double _t1221 = _t1151*_t605;
  const double _t1222 = _t1154*_t195;
  const double _t1223 = _t55*_t700;
  const double _t1224 = _t1223*_t195;
  const double _t1226 = _t198*_t831;
  const double _t1227 = _t1226*_t226;
  const double _t1228 = -_t1100*_t182*_t227 - _t1138*_t1177 - _t1175*_t607 - _t205*_t635 - _t230*_t589;
  const double _t1229 = _t1*(_t1037*_t1227 + _t1164*_t516 + _t1165*_t589 + _t1167*_t607 + _t1170*_t919 + _t1172*_t592 + _t1172*_t596 - _t1174*_t592 - _t1174*_t596 + _t1228 + _t149*(_t1150*_t604 - _t1153*_t1222*_t55 - _t1157*_t604 + _t1159*_t1224 + _t1216*_t60 - _t1217*_t314 + _t1218*_t641 + _t1220*_t638 - _t1221*_t640 + _t196*(-_t1216*_t141 + _t1219*_t638) - _t600*_t665) + _t205*_t629 - _t205*_t633 + _t205*_t655 + _t205*_t657 + _t454*_t654 + _t85*(-_t1161 - 0.1e1 / 0.512e3*_t1225)) + _t658;
  const double _t1230 = _t1181*_t188;
  const double _t1231 = (0.1e1 / 0.192e3)*_hc1[0]*_t111*_t180*_t36*_t37*_t40*_t47*_t49 - _t1180 - 0.1e1 / 0.192e3*_t1230;
  const double _t1232 = _t1217*_t662;
  const double _t1233 = _t1222*_t55*_t662;
  const double _t1234 = _t541*_t615;
  const double _t1235 = _t182*_t237;
  const double _t1236 = _t1198*_t198;
  const double _t1237 = -_t1083*_t1235 + _t1166*_t615 + _t1192*_t516 + _t1193*_t607 + _t1194*_t592 + _t1194*_t596 - _t1196*_t592 - _t1196*_t596 + _t1228 - _t1234*_t536 - _t1236*_t536 + _t149*(-_t1069*_t600 - _t1097*_t614 - _t1106*_t604 + _t1149*_t614 - _t1185*_t1221 + _t1186*_t502 + _t1187*_t1220 + _t1188*_t604 + _t1190*_t1224 + _t1231*_t60 - 0.1e1 / 0.192e3*_t1232 - 0.1e1 / 0.96e2*_t1233 + _t196*(_t1187*_t1219 - _t1231*_t141) - _t611*_t664) + _t205*_t668 + _t205*_t669 - _t205*_t670 - _t205*_t672 - _t216*_t617 + _t454*_t667 + _t538*_t617 + _t577*_t589 + _t85*(-_t1191 - 0.1e1 / 0.256e3*_t1225);
  const double _t1238 = _t1226*_t236;
  const double _t1239 = (0.1e1 / 0.96e2)*_hc1[0]*_t111*_t180*_t36*_t37*_t40*_t47*_t49 - _t1208 - 0.1e1 / 0.96e2*_t1230;
  const double _t1240 = sqrt(0.3e1)*_t211*_t65*pow(_t74, (0.3e1 / 0.2e1)*params->omega)*((params->alpha) * (params->alpha) * (params->alpha))/pow(_t1, 0.10e2);
  const double _t1241 = _t214/_t65;
  const double _t1244 = _t1243*_t541;
  const double _t1245 = _t1035*_t1170;
  const double _t1246 = (_t219 * _t219 * _t219);
  const double _t1247 = _t647*_t662;
  const double _t1248 = _t1247*_t221;
  const double _t1249 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1251 = pow(M_PI, 0.8e1)*_t1223*_t1249*_t1250*_t310;
  const double _t1253 = _t1170*_t831;
  const double _t1254 = _t1*(_t1037*_t1253 + _t1164*_t656 + _t1167*_t654 + (0.9e1 / 0.16384e5)*_t1171*_t634 - 0.9e1 / 0.1048576e7*_t1240 + (0.1e1 / 0.512e3)*_t1241*_t64 - 0.3e1 / 0.256e3*_t1242*_t634 - 0.3e1 / 0.128e3*_t1243*_t1245 - 0.3e1 / 0.128e3*_t1244*_t654 + _t149*(0.6e1*_t115*_t1246*_t259*_t644*_t645*_t650 - 0.6e1*_t1246*_t1251 - 0.1e1 / 0.64e2*_t1248 + (0.1e1 / 0.64e2)*_t1249*_t1250*_t1252*_t219*_t259*_t310*_t40*_t48*_t49*_t55) + (0.9e1 / 0.32768e5)*_t627);
  const double _t1255 = _t1166*_t667;
  const double _t1256 = 0.6e1*_t1251;
  const double _t1257 = _t1247*_t234;
  const double _t1258 = (0.1e1 / 0.48e2)*_t1248 - 0.1e1 / 0.48e2*_t1249*_t1250*_t1252*_t219*_t259*_t310*_t40*_t48*_t49*_t55;
  const double _t1259 = _t1202*_t634 - _t1203*_t634;
  const double _t1260 = _t1172*_t671 - _t1174*_t671 - _t1175*_t654 - _t1175*_t667 - 0.9e1 / 0.524288e6*_t1240 + _t1241*_t630 - _t1245*_t580 + _t1259 + _t149*(0.6e1*_t115*_t232*_t259*_t640*_t644*_t645*_t650 + (0.1e1 / 0.192e3)*_t1249*_t1250*_t1252*_t232*_t259*_t310*_t40*_t48*_t49*_t55 - _t1256*_t232*_t640 - 0.1e1 / 0.192e3*_t1257 - _t1258) + (0.9e1 / 0.16384e5)*_t627;
  const double _t1261 = _t1192*_t656 + _t1193*_t654 + _t1255 + _t1260;
  const double _t1262 = _t1193*_t667;
  const double _t1263 = _t236*_t831;
  const double _t1264 = _t1263*_t227;
  const double _t1265 = _t1198*_t227;
  const double _t1266 = -_t1197*_t1198 + _t1202*_t671 - _t1203*_t671 - 0.9e1 / 0.262144e6*_t1240 + _t1241*_t208 + _t1259 + _t149*(0.6e1*_t115*_t219*_t259*_t644*_t645*_t650*_t680 + (0.1e1 / 0.48e2)*_t1249*_t1250*_t1252*_t232*_t259*_t310*_t40*_t48*_t49*_t55 - _t1256*_t219*_t680 - 0.1e1 / 0.48e2*_t1257 - _t1258) - _t536*_t541*_t682 - _t541*_t667*_t678 + (0.9e1 / 0.8192e4)*_t627;
  const double _t1267 = _t1035*_t1215;
  const double _t1268 = (_t232 * _t232 * _t232);
  const double _t1269 = _t1263*_t237;
  const double d3F_dna3 = _t1*(_t149*(_t196*(_t140*_t308 + _t140*_t781 - _t141*_t793 - _t308*_t802 + _t338*_t747 - _t343*_t784 + _t344*_t769 + _t346*_t703 - _t499*_t747 + _t697*_t803 + _t747*_t795 - _t781*_t802 + 0.3e1*_t798*_t799 - _t798*_t800*_t801) + _t257*_t703 + _t60*_t793 + _t697*_t699 + _t697*_t704 + _t702*(0.3e1*_t140 - 0.3e1*_t142) + _t706*(0.2e1*_t339 - _t342*_t705 + 0.2e1*_t345 + 0.4e1*_t347 - 0.2e1*_t349) + _t707*_t708) + _t150*_t829 + 0.3e1*_t153*_t353 + _t153*_t829 + (_t165 * _t165 * _t165)*_t85 + _t165*_t691 + _t165*_t693 + _t165*_t694 + _t165*_t695 + _t165*_t696 + _t166*_t371 + _t166*((0.5e1 / 0.144e3)*_t154*_t162*_t163*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.192e3)*_t360*_t361*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t362*_t819 - _t370*_t527*_t80 - _t818) + _t200*_t766 + _t278*_t379 + 0.2e1*_t301*_t823 - _t351*_t376 + 0.3e1*_t351*_t382 + 0.2e1*_t351*_t822 + _t373*_t828*_t837 + _t761 + _t821*((0.1e1 / 0.2e1)*_t102 + (0.1e1 / 0.2e1)*_t108) + 0.3e1*_t825*_t826 + _t827*_t828 + _t828*_t835 + _t832*(-0.2e1*_t136 - 0.2e1*_t145) + _t85*((0.5e1 / 0.192e3)*_t154*_t163*_t370*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t154*_t360*_t361*_t363*_t65*_t66*_t67*_t68*_t76*params->alpha + (0.1e1 / 0.128e3)*_t162*_t360*_t370*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t204*my_piecewise3(_t71, 0.18e2*_t161*_t367 - _t816, 0) + (0.1e1 / 0.256e3)*_t363*_t64*_t65*_t66*_t67*_t68*_t76*_t810*_t811*params->alpha - _t370*_t449*_t817 - _t804 - 0.65e2 / 0.576e3*_t806 - _t808*_t809 - _t812*_t813 - _t812*_t814)) + _t150*_t692 + _t153*_t692 + 0.3e1*_t248 + 0.3e1*_t252 - _t254*_t690 + 0.3e1*_t354 + 0.3e1*_t372 + _t689 + _t691 + _t693 + _t694 + _t695 + _t696;
  const double d3F_dna2_dnb = _t1*(_t146*_t837*_t925 + _t146*_t914 + _t149*(_t190*_t699 + _t190*_t704 + _t196*(-_t135*_t896 + _t140*_t883 - _t141*_t891 + _t185*_t348 + _t190*_t803 + _t193*_t308 - _t308*_t894 + _t335*_t440 + _t339*_t880 + _t342*_t794*_t880 - _t343*_t880 - _t343*_t885 + _t344*_t874 + _t346*_t899 + _t799*_t892 - _t802*_t883 - _t892*_t893 + _t897*_t898) + _t258*_t436 + _t335*_t388 + _t350*_t470 + _t444*_t707 + _t444*_t841 + _t60*_t891 + 0.2e1*_t698*_t838 + _t702*_t839 + _t706*(_t185*_t260 - _t192*_t842 + 0.2e1*_t439 + 0.2e1*_t441 - 0.2e1*_t443 + _t843)) + _t165*_t915 + _t165*_t916 + _t165*_t920 + _t165*_t921 + _t165*_t926 + _t165*_t927 + _t166*((0.1e1 / 0.192e3)*_t162*_t203*_t360*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t359 - _t448*_t527*_t80 - _t450*_t819 - _t510 - _t818) + _t198*_t827 + _t199*_t371 + _t200*_t873 + _t201*_t353 + _t201*_t371 + _t205*_t352 + _t205*_t355 + _t205*_t377 + _t205*_t380 + _t205*_t384 + _t205*_t385 + _t205*_t386 + _t206*_t371 + _t241*_t451 + _t242*_t451 + _t301*_t519 + _t351*_t454 + _t354*(-_t155 - _t587*_t910) - _t376*_t445 + _t379*_t401 + _t422*_t823 + _t445*_t822 + _t445*_t912 + _t457*_t909 + _t821*_t911 + _t826*_t908 + _t830*_t919 + _t832*_t918 + _t834*_t917 + _t85*((0.5e1 / 0.576e3)*_t154*_t163*_t370*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.1152e4)*_t154*_t360*_t361*_t363*_t65*_t66*_t67*_t68*_t76*params->alpha + (0.1e1 / 0.192e3)*_t162*_t360*_t448*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.384e3)*_t203*_t360*_t370*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t203*_t361*_t363*_t64*_t65*_t66*_t67*_t68*_t76*_t810*params->alpha - _t204*my_piecewise3(_t71, 0.12e2*_t161*_t367 + _t202*_t368 + _t900, 0) - _t358*_t805 - _t365*_t370*_t906 - _t448*_t449*_t819 - _t809*_t901 - _t810*_t814*_t905 - 0.65e2 / 0.1728e4*_t903 - _t904*_t905 - _t907) + _t868 + _t923*_t924) - _t238*_t412*_t5 + _t255 + _t387 + _t689 + _t931;
  const double d3F_dna_dnb2 = _t1*(_t146*_t974 + _t146*_t981 + _t149*(_t196*(_t135*_t970 + _t140*_t494 - _t141*_t966 + _t185*_t843 - _t190*_t896 - _t192*_t425*_t705 + _t344*_t965 + _t346*_t497 + _t389*_t425 - _t438*_t959 + _t440*_t899 - _t494*_t802 + _t498*_t796 - _t500*_t796 + _t502*_t897 + _t795*_t958 + _t798*_t967 - _t798*_t969) + _t257*_t497 + _t436*_t469 + _t444*_t940 + _t502*_t935 + _t502*_t939 + _t504*_t840 + _t60*_t966 + _t701*_t937 + _t706*_t938 + _t838*_t936) + _t150*_t514 + _t153*_t507 + _t153*_t514 + _t165*_t506 + _t165*_t509 + _t165*_t517 + _t165*_t520 + _t165*_t522 + _t166*_t514 + _t198*_t914 + _t200*_t964 + _t205*_t915 + _t205*_t916 + _t205*_t920 + _t205*_t921 + _t205*_t926 + _t205*_t927 + _t205*_t929 + _t205*_t930 + _t376*_t975 + _t379*_t480 + _t382*_t505 + _t410*_t928 + _t422*_t978 + _t445*_t521 + _t451*_t461 + _t451*_t462 + _t451*_t463 + _t457*_t982 + _t508*(-_t155 - _t525*_t910) + _t820*_t976 + _t825*_t973 + _t85*((0.5e1 / 0.576e3)*_t154*_t163*_t513*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.1152e4)*_t154*_t360*_t363*_t511*_t65*_t66*_t67*_t68*_t76*params->alpha + (0.1e1 / 0.384e3)*_t162*_t360*_t513*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.256e3)*_t162*_t363*_t511*_t64*_t65*_t66*_t67*_t68*_t76*_t810*params->alpha + (0.1e1 / 0.192e3)*_t203*_t360*_t448*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t204*my_piecewise3(_t71, _t161*_t368 + 0.12e2*_t202*_t367 + _t900, 0) - _t358*_t902 - _t365*_t449*_t513 - _t448*_t819*_t906 - 0.65e2 / 0.1728e4*_t806 - _t810*_t814*_t972 - _t901*_t971 - _t904*_t972 - _t907) + 0.2e1*_t917*_t922 + _t922*_t979 + _t925*_t977 + _t925*_t983 + _t932*_t94 - _t933 - _t934 + _t984) + _t467 + _t523 + _t931 + _t985;
  const double d3F_dnb3 = _t1*(_t1000*_t200 + 0.2e1*_t1008*_t505 + _t1009*_t1013 + _t1009*_t457*_t919 + _t1009*_t974 + _t1010*_t199 + _t1010*_t201 + _t1011*_t205 + _t1012*_t205 + _t1014*_t205 + _t1015*_t205 + _t1016*_t205 + _t149*(_t1005*_t60 + _t196*(_t1001*_t344 + _t1003*_t193 - _t1003*_t894 - _t1005*_t141 + _t193*_t494 + _t338*_t998 + _t440*_t989 - _t494*_t894 - _t499*_t998 - _t500*_t885 + _t795*_t998 - _t801*_t892*_t968 + 0.3e1*_t892*_t967 + _t970*_t987) + _t388*_t989 + _t504*_t940 + 0.3e1*_t504*_t990 + _t700*_t937*_t988 + _t938*_t991 + _t986*_t987) + _t182*_t480*_t518 + _t198*_t981 + 0.3e1*_t201*_t507 + (_t205 * _t205 * _t205)*_t85 + _t206*_t514 + _t206*((0.5e1 / 0.144e3)*_t154*_t163*_t203*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.192e3)*_t360*_t511*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t512*_t819 - _t513*_t527*_t80 - _t818) + 0.3e1*_t454*_t505 + _t490*_t978 + _t516*_t975 + _t591*_t83*_t976 + _t85*((0.1e1 / 0.256e3)*_t1006*_t363*_t64*_t65*_t66*_t67*_t68*_t76*_t810*params->alpha - _t1007*_t813 - _t1007*_t814 + (0.5e1 / 0.192e3)*_t154*_t163*_t513*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.5e1 / 0.384e3)*_t154*_t360*_t363*_t511*_t65*_t66*_t67*_t68*_t76*params->alpha + (0.1e1 / 0.128e3)*_t203*_t360*_t513*_t64*_t65*_t66*_t67*_t68*_t76*params->alpha*params->omega - _t204*my_piecewise3(_t71, 0.18e2*_t202*_t367 - _t816, 0) - _t513*_t817*_t906 - _t804 - _t808*_t971 - 0.65e2 / 0.576e3*_t903) + 0.3e1*_t908*_t973 + _t999) + _t1011 + _t1012 + _t1014 + _t1015 + _t1016 + _t1017*_t199 + _t1017*_t201 + 0.3e1*_t465 + 0.3e1*_t466 + 0.3e1*_t508 + 0.3e1*_t515 + _t985;
  const double d3F_dna2_dgaa = _t1059;
  const double d3F_dna2_dgab = _t1*(-_t1019*_t580 - _t1022*_t580 - _t1036*_t580 - _t1039*_t580 - _t1061*_t165 + _t1062*_t165 - _t1063*_t165 + _t1064*_t165 + _t1065*_t165 + _t1070*_t826 - _t1071*_t146 + _t1072*_t924 + _t1073*_t832 + _t149*(-_t1040*_t232*_t556 - _t1043*_t232 - _t1058*_t1078 - _t1069*_t335 + _t1077*_t60 + _t196*(_t1056*_t566 - _t1077*_t141 + _t232*_t799 + _t232*_t803 - _t232*_t893) + _t232*_t699 + _t232*_t704 + _t258*_t566 + _t569*_t707 + _t569*_t841 + _t706*(0.2e1*_t567 - 0.2e1*_t568)) + _t166*(-_t1066 - 0.1e1 / 0.64e2*_t529) - _t230*_t353 - _t230*_t371 + _t236*_t909 + _t237*_t827 + _t237*_t835 + _t241*_t574 + _t242*_t574 + _t371*_t577 - _t376*_t571 + _t571*_t822 + _t571*_t912 + _t85*(-_t1026*_t1068 - _t1028*_t208 - _t1067 + (0.5e1 / 0.96e2)*_t154*_t162*_t163*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.128e3)*_t209*_t360*_t361*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) - _t1060*_t165 - _t1061 + _t1062 - _t1063 + _t1064 + _t1065 + 0.2e1*_t575 + 0.2e1*_t578;
  const double d3F_dna2_dgbb = _t1059;
  const double d3F_dna_dnb_dgaa = _t1098;
  const double d3F_dna_dnb_dgab = _t1*(_t1008*_t571 - _t1031*_t1084 + _t1073*_t1086 - _t1079*_t580 - _t1080*_t580 - _t1088*_t580 - _t1100*_t917 - _t1100*_t979 + _t1101*_t376 + _t149*(-_t1069*_t436 - _t1090*_t232 + _t1102*_t706 + _t1105*_t60 - _t1106*_t444 + _t196*(-_t1096*_t232 - _t1105*_t141 + _t185*_t567 + _t232*_t897 + _t346*_t611 + _t440*_t566) + _t232*_t935 + _t232*_t939 + _t257*_t611 + _t388*_t566 + _t470*_t569 - _t551*_t605*_t666 - _t556*_t601*_t666 + _t569*_t990 + _t614*_t840) + _t150*_t617 + _t153*_t617 + _t165*_t616 + _t165*_t619 + _t165*_t621 - _t165*_t622 - _t165*_t623 + _t166*_t617 + _t199*_t574 + _t201*_t574 + _t205*_t572 + _t205*_t576 + _t205*_t578 + _t205*_t579 - _t205*_t581 - _t205*_t582 - _t205*_t583 + _t206*_t574 - _t230*_t451 + _t236*_t977 + _t236*_t982 + _t236*_t983 + _t237*_t913 + _t237*_t923 + _t382*_t615 + _t451*_t577 + _t454*_t571 + _t85*(-_t1025 - _t1067 - _t1081*_t208 - 0.1e1 / 0.256e3*_t1082 - _t1099 + (0.1e1 / 0.128e3)*_t162*_t203*_t209*_t360*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) + _t585 + _t625;
  const double d3F_dna_dnb_dgbb = _t1098;
  const double d3F_dnb2_dgaa = _t1130;
  const double d3F_dnb2_dgab = _t1*(_t1008*_t615 + _t1013*_t237 + _t1070*_t973 + _t1073*_t1115 - _t1084*_t1138 + _t1101*_t516 - _t1107*_t580 - _t1108*_t580 - _t1112*_t1136 + _t1114*_t1137 - _t1117*_t580 + _t1118*_t236 - _t1131*_t205 + _t1132*_t205 - _t1133*_t205 + _t1134*_t205 + _t1135*_t205 + _t149*(-_t1069*_t497 + _t1102*_t991 - _t1106*_t504 + _t1119*_t614 - _t1120*_t232*_t605 - _t1121*_t232 + _t1129*_t232 + _t1139*_t60 + _t196*(_t1128*_t611 - _t1139*_t141 + _t232*_t967 - _t232*_t969 + _t232*_t970) + _t232*_t986 + _t469*_t611 + _t470*_t614) + _t206*(-_t1066 - 0.1e1 / 0.64e2*_t588) - _t230*_t507 - _t230*_t514 + _t237*_t974 + _t462*_t617 + _t463*_t617 + _t514*_t577 + _t521*_t615 + _t85*(-_t1067 - _t1068*_t1109 - _t1110*_t208 + (0.5e1 / 0.96e2)*_t154*_t163*_t203*_t209*_t66*_t67*_t68*_t76*params->alpha*params->omega + (0.1e1 / 0.128e3)*_t209*_t360*_t511*_t64*_t66*_t67*_t68*_t76*params->alpha*params->omega)) - _t1060*_t205 - _t1131 + _t1132 - _t1133 + _t1134 + _t1135 + 0.2e1*_t618 + 0.2e1*_t620;
  const double d3F_dnb2_dgbb = _t1130;
  const double d3F_dna_dgaa2 = _t1179;
  const double d3F_dna_dgaa_dgab = _t1*(_t1072*_t227 + _t1073*_t1169 + _t1200 + _t165*_t660) + _t674;
  const double d3F_dna_dgaa_dgbb = _t1179;
  const double d3F_dna_dgab2 = _t1*(-_t1060*_t574 - _t1071*_t237 + _t1072*_t237 + _t1073*_t1206 - _t1195*_t678 - _t1199*_t678 + _t1202*_t534 + _t1202*_t542 - _t1203*_t534 - _t1203*_t542 + _t1204*_t574 + _t1205*_t376 + _t1207*_t571 + _t149*(_t1144*_t681 + _t1148*_t1211 - _t1152*_t680 + _t1160*_t1214 - 0.1e1 / 0.96e2*_t1184 - 0.1e1 / 0.48e2*_t1189 + _t1209*_t60 - _t1210*_t566 + _t1212*_t569 - _t1213*_t569 + _t196*(_t1146*_t1211 - _t1209*_t141)) + _t165*_t675 - _t165*_t676 - _t165*_t679 + _t165*_t683 + _t165*_t685 + _t382*_t682 + _t85*(-0.1e1 / 0.128e3*_t1163 - _t1201)) + _t686;
  const double d3F_dna_dgab_dgbb = _t1*(_t1037*_t1206 + _t1200 + _t1215*_t837 + _t165*_t687) + _t688;
  const double d3F_dna_dgbb2 = _t1179;
  const double d3F_dnb_dgaa2 = _t1229;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1073*_t1227 + _t1137*_t227 + _t1237 + _t205*_t660) + _t674;
  const double d3F_dnb_dgaa_dgbb = _t1229;
  const double d3F_dnb_dgab2 = _t1*(-_t1060*_t617 + _t1073*_t1238 - _t1136*_t1235 + _t1137*_t237 + _t1202*_t592 + _t1202*_t596 - _t1203*_t592 - _t1203*_t596 + _t1204*_t617 + _t1205*_t516 + _t1207*_t615 - _t1234*_t678 - _t1236*_t678 + _t149*(-_t1210*_t611 + _t1211*_t1220 + _t1212*_t614 - _t1213*_t614 + _t1214*_t1224 + _t1218*_t681 - _t1221*_t680 - 0.1e1 / 0.96e2*_t1232 - 0.1e1 / 0.48e2*_t1233 + _t1239*_t60 + _t196*(_t1211*_t1219 - _t1239*_t141)) + _t205*_t675 - _t205*_t676 - _t205*_t679 + _t205*_t683 + _t205*_t685 + _t454*_t682 + _t85*(-_t1201 - 0.1e1 / 0.128e3*_t1225)) + _t686;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1037*_t1238 + _t1215*_t919 + _t1237 + _t205*_t687) + _t688;
  const double d3F_dnb_dgbb2 = _t1229;
  const double d3F_dgaa3 = _t1254;
  const double d3F_dgaa2_dgab = _t1*(_t1073*_t1253 - _t1176*_t1198 + _t1261);
  const double d3F_dgaa2_dgbb = _t1254;
  const double d3F_dgaa_dgab2 = _t1*(_t1073*_t1264 + _t1205*_t656 + 0.2e1*_t1262 - _t1265*_t678 + _t1266);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1037*_t1264 + _t1261 - _t1265*_t536 - _t1267*_t536);
  const double d3F_dgaa_dgbb2 = _t1254;
  const double d3F_dgab3 = _t1*(_t1073*_t1269 + (0.9e1 / 0.4096e4)*_t1171*_t671 - 0.3e1 / 0.64e2*_t1198*_t1243*_t237 + _t1205*_t684 + _t1207*_t682 - 0.9e1 / 0.131072e6*_t1240 + _t1241*_t229 - 0.3e1 / 0.64e2*_t1242*_t671 - 0.3e1 / 0.64e2*_t1244*_t682 + _t149*(0.6e1*_t115*_t1268*_t259*_t644*_t645*_t650 + (0.1e1 / 0.16e2)*_t1249*_t1250*_t1252*_t232*_t259*_t310*_t40*_t48*_t49*_t55 - _t1256*_t1268 - 0.1e1 / 0.16e2*_t1257) + (0.9e1 / 0.4096e4)*_t627);
  const double d3F_dgab2_dgbb = _t1*(_t1037*_t1269 + _t1166*_t682 + _t1192*_t684 + _t1262 + _t1266 - _t1267*_t678);
  const double d3F_dgab_dgbb2 = _t1*(_t1037*_t1215*_t831 + _t1164*_t684 + 0.2e1*_t1255 + _t1260 - _t1267*_t580);
  const double d3F_dgbb3 = _t1254;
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