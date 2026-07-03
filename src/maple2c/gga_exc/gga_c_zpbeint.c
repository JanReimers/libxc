/*
  Generated from python/gga_exc/gga_c_zpbeint.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_zpbeint
*/

#ifndef _GGA_C_ZPBEINT_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void ff(const xc_func_type *p, double z, double t, double *out) {
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (t * t * t);
  const double _t3 = _t2*params->alpha;
  const double _t4 = pow(_t1, _t3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(_t1);
  const double _t6 = _t4*params->alpha;
  const double _t7 = _t5*_t6;
  const double _t8 = 0.3e1*(t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.6e1*_t7;
  const double _t10 = (t * t * t * t);
  const double _t11 = (_t5 * _t5);
  const double _t12 = ((params->alpha) * (params->alpha));
  const double _t13 = _t12*_t4;
  const double _t14 = _t11*_t13;
  const double _t15 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = ((params->alpha) * (params->alpha) * (params->alpha));
  const double _t17 = _t16*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t1));
  const double _t19 = (0.1e1 / 0.2e1)*_hc0[4] - 0.1e1 / 0.2e1*_hc1[4];
  const double _t20 = _t18*_t19;
  const double _t21 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t6;
  const double _t23 = _t13*_t20;
  const double _t24 = pow(t, 0.5e1);
  const double _t25 = 0.3e1*_t5;
  const double _t26 = _t24*_t25;
  const double _t27 = _t12*_t15;
  const double _t28 = (_t19 * _t19);
  const double _t29 = pow(_t1, _t3 - 0.2e1)*_t28;
  const double _t30 = (0.1e1 / 0.2e1)*_hc0[7] + (0.1e1 / 0.2e1)*_hc1[7];
  const double _t31 = _t18*_t21;
  const double _t32 = -_t19;
  const double _t33 = (0.1e1 / (_t1 * _t1));
  const double _t34 = _t19*_t33;
  const double _t35 = _t21*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _t6*_t8;
  const double _t37 = _t18*_t30;
  const double _t38 = _t32*_t34;
  const double _t39 = _t13*_t26;
  const double _t40 = pow(_t1, _t3 - 0.3e1);
  const double _t41 = _t27*_t40;
  const double _t42 = -_hc0[4] + _hc1[4];
  const double _t43 = _t27*_t34*_t4;
  const double _t44 = _t21*_t32;
#endif

  const double f = _t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t7*_t8;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.9e1*_t10*_t14 + _t9*t;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.54e2*_t14*_t2 + 0.27e2*_t15*_t17*(_t5 * _t5 * _t5) + _t9;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t20*_t21;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t22*_t8 + _t23*_t26;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.24e2*_t10*_t23*_t5 + 0.9e1*_t11*_t17*_t20*pow(t, 0.7e1) + 0.6e1*_t22*t;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t27*_t29 + _t30*_t31 + _t32*_t35;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.6e1*_t12*_t24*_t29 + _t16*_t25*_t29*pow(t, 0.8e1) + _t36*_t37 + _t36*_t38 + _t37*_t39 + _t38*_t39;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _t16*(_t19 * _t19 * _t19)*_t40*pow(t, 0.9e1) + _t28*_t41*_t42 + 0.2e1*_t30*_t33*_t44 - _t30*_t35 + _t30*_t43 + _t31*((0.1e1 / 0.2e1)*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9]) + (_t32 * _t32 * _t32)*_t41 + _t43*(_hc0[7] + _hc1[7]) + _t19*_t42*_t44/(_t1 * _t1 * _t1);
  out[9] = d3f_dz3;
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

#define _GGA_C_ZPBEINT_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_zpbeint.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_zpbeint_params *params = (const gga_c_zpbeint_params *)(p->params);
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
  const double _t31 = sqrt(M_PI);
  const double _t32 = pow(na, -0.7e1 / 0.2e1);
  const double _t33 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t34 = sqrt(0.3e1);
  const double _t35 = _t34*params->alpha;
  const double _t36 = _t33*_t35;
  const double _t37 = pow(_t5, (0.1e1 / 0.192e3)*_t13*_t31*_t32*_t36);
  const double _t38 = _t10*_t37;
  const double _t40 = (0.1e1 / (_t14));
  const double _t41 = _t12*_t40;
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
  const double _t39 = _t38*xc_log1p(_t30);
  const double _t42 = _hc0[0] + _t39*_t41;
  const double zk = _t42;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t43 = (0.1e1 / (na * POW_1_3(na)));
  const double _t46 = pow(na, -0.9e1 / 0.2e1);
  const double _t47 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t48 = log(_t5);
  const double _t49 = _t47*_t48;
  const double _t55 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t56 = (0.7e1 / 0.144e3)*_t55*_t6;
  const double _t58 = pow(na, -0.6e1);
  const double _t59 = (0.1e1 / 0.4608e4)*_t8;
  const double _t60 = POW_1_3(0.18e2);
  const double _t61 = pow(_t5, -0.7e1);
  const double _t62 = (0.1e1 / (_t10 * _t10));
  const double _t76 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t86 = sqrt(gaa);
  const double _t89 = (0.1e1 / 0.128e3)*_t32;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI);
  const double _t100 = _t38*_t41;
  const double _t44 = _hc0[1]*_t3;
  const double _t45 = _t43*_t44;
  const double _t50 = _t39*_t49;
  const double _t51 = _t36*_t50;
  const double _t52 = _t46*_t51;
  const double _t53 = _t30 + 0.1e1;
  const double _t54 = (0.1e1 / (_t53));
  const double _t57 = _t22/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t63 = (0.1e1 / (_t16 * _t16));
  const double _t64 = _t16 + 0.1e1;
  const double _t65 = _hc1[0]*_t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t61*_t66;
  const double _t68 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t67;
  const double _t69 = _hc0[1]*_t60*_t68;
  const double _t70 = -_t56*gaa - 0.7e1 / 0.1152e4*_t57*_t8 - _t58*_t59*_t69;
  const double _t71 = _t29*_t70;
  const double _t72 = (0.1e1 / (_t27 * _t27));
  const double _t73 = _t25*_t72;
  const double _t74 = _t13*_t24;
  const double _t75 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t77 = _hc0[1]*_t1*_t76;
  const double _t78 = _t43*_t77;
  const double _t79 = _t62*_t63*_t64*_t75*_t78;
  const double _t80 = _t17*_t25;
  const double _t81 = _t70*_t80;
  const double _t82 = _t74*_t79 - _t81;
  const double _t83 = _t24*_t82;
  const double _t84 = _t73*_t83;
  const double _t85 = _t71 + _t84;
  const double _t87 = _t35*_t50;
  const double _t88 = _t86*_t87;
  const double _t90 = (0.1e1 / 0.384e3)*_t23*gaa + _t7;
  const double _t91 = _t72*_t90;
  const double _t93 = ((_hc1[0]) * (_hc1[0]));
  const double _t94 = _t62*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t91*_t95;
  const double _t97 = _t26*_t96;
  const double _t98 = -_hc1[0]*_t11*_t14*_t28*_t90 + _t97;
  const double _t99 = -_t98;
  const double _t101 = _t100*_t54;
  const double _t102 = _t101*_t99 + _t88*_t89;
  const double dF_dna = _t42 + na*(_t10*_t12*_t37*_t40*_t54*_t85 - 0.1e1 / 0.6e1*_t45 - 0.7e1 / 0.384e3*_t52);
  const double dF_dgaa = _t102*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t105 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t106 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t107 = _t105*_t106;
  const double _t108 = (0.1e1 / 0.36e2)*_t107;
  const double _t109 = pow(na, -0.11e2 / 0.2e1);
  const double _t111 = pow(na, -0.9e1);
  const double _t112 = (gaa * gaa * gaa);
  const double _t113 = (0.1e1 / (M_PI));
  const double _t114 = ((params->alpha) * (params->alpha));
  const double _t115 = (_t48 * _t48);
  const double _t116 = _t113*_t114*_t115*_t13;
  const double _t123 = _t36*_t46;
  const double _t124 = (0.7e1 / 0.192e3)*_t123;
  const double _t130 = (0.35e2 / 0.216e3)*_t6/(na * na * na * na * POW_1_3(na));
  const double _t131 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t133 = pow(na, -0.7e1);
  const double _t135 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t136 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t137 = _t136*_t8;
  const double _t138 = (0.1e1 / 0.9216e4)*_t135*_t137;
  const double _t142 = pow(_t5, -0.10e2);
  const double _t143 = pow(M_PI, 0.6e1);
  const double _t144 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t145 = _t143*_t144;
  const double _t146 = _t142*_t145;
  const double _t150 = _t135*_t136;
  const double _t168 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t169 = pow(_t5, -0.6e1);
  const double _t170 = (0.1e1 / 0.18e2)*_t107;
  const double _t182 = pow(na, -0.8e1);
  const double _t186 = (0.7e1 / 0.384e3)*_t123;
  const double _t199 = (0.1e1 / (_t86));
  const double _t201 = (0.1e1 / 0.256e3)*_t32;
  const double _t203 = (0.3e1 / 0.16384e5)*gaa;
  const double _t204 = (0.1e1 / 0.64e2)*_t32;
  const double _t205 = _t35*_t86;
  const double _t207 = (0.1e1 / 0.384e3)*_t9;
  const double _t103 = _t4*_t44;
  const double _t104 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t110 = _t109*_t51;
  const double _t117 = _t116*_t39;
  const double _t118 = _t112*_t117;
  const double _t119 = _t111*_t118;
  const double _t120 = _t38*_t54;
  const double _t121 = _t120*_t49;
  const double _t122 = _t121*_t85;
  const double _t125 = -_t85;
  const double _t126 = (0.1e1 / (_t53 * _t53));
  const double _t127 = _t100*_t126;
  const double _t128 = _t127*_t85;
  const double _t129 = _t125*_t128;
  const double _t132 = _t22*_t8;
  const double _t134 = _t69*_t8;
  const double _t139 = _hc0[2]*_t67*_t92;
  const double _t140 = ((_hc0[1]) * (_hc0[1]));
  const double _t141 = _t140*_t65;
  const double _t147 = _t141*_t146;
  const double _t148 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t149 = _hc1[0]*_t59;
  const double _t151 = (_t64 * _t64);
  const double _t152 = _t140*_t151;
  const double _t153 = _t146*_t152;
  const double _t154 = _t150*_t153;
  const double _t155 = _t130*gaa + (0.119e3 / 0.3456e4)*_t131*_t132 + (0.1e1 / 0.432e3)*_t133*_t134 + _t138*_t139 - _t138*_t147 + _t148*_t149*_t154;
  const double _t156 = _t73*_t82;
  const double _t157 = 0.2e1*_t70;
  const double _t158 = _t66*_t74;
  const double _t159 = (0.1e1 / 0.3e1)*_t78;
  const double _t160 = _t158*_t159 - 0.2e1*_t81;
  const double _t161 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t162 = _t161*_t83;
  const double _t163 = _t162*_t25;
  const double _t164 = _t4*_t77;
  const double _t165 = _t158*_t164;
  const double _t166 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[2];
  const double _t167 = _t158*_t166;
  const double _t171 = _t144*_t24;
  const double _t172 = _t169*_t171;
  const double _t173 = _t168*_t172;
  const double _t174 = _hc1[0]*_t148;
  const double _t175 = _t152*_t174;
  const double _t176 = _t155*_t80;
  const double _t177 = (0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t43*_t62*_t63*_t64*_t70*_t76 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t140*_t144*_t168*_t169*_t24*_t63*_t64 - _t108*_t167 - 0.2e1 / 0.9e1*_t165 - _t170*_t173*_t175 - _t176;
  const double _t178 = _t24*_t73;
  const double _t179 = _t155*_t29 + _t156*_t157 + _t160*_t163 + _t177*_t178;
  const double _t180 = _t101*_t179;
  const double _t181 = _t46*_t88;
  const double _t183 = _t117*_t8;
  const double _t184 = _t182*_t183;
  const double _t185 = _t121*_t99;
  const double _t187 = (0.7e1 / 0.576e3)*_t57;
  const double _t188 = (0.1e1 / 0.2304e4)*_hc0[1]*_t58*_t60;
  const double _t189 = _t188*_t68;
  const double _t190 = -_t187*gaa - _t189*gaa - _t56;
  const double _t191 = _t17*_t96;
  const double _t192 = _t190*_t80;
  const double _t193 = _t13*_t79*_t90 - _t192;
  const double _t194 = _t73*_t90;
  const double _t195 = _t161*_t82;
  const double _t196 = _t195*_t90;
  const double _t197 = _t26*_t95;
  const double _t198 = _t178*_t193 + _t190*_t29 - _t191*_t70 + _t194*_t82 - 0.2e1*_t196*_t197;
  const double _t200 = _t199*_t87;
  const double _t202 = _t117*_t133;
  const double _t206 = _t185*_t205;
  const double _t208 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t207*_t21*_t94;
  const double _t209 = (_t90 * _t90);
  const double _t210 = 0.2e1*_t209;
  const double _t211 = _t17*_t95;
  const double _t212 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t213 = _t212*_t63;
  const double _t214 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t20*_t213;
  const double _t215 = _t207*_t214*_t72;
  const double _t216 = _t161*_t24;
  const double _t217 = _t145*_t213;
  const double _t218 = -_t171*_t215 + _t208*_t28 - _t210*_t211*_t72 + _t210*_t216*_t217;
  const double _t219 = _t127*_t98;
  const double _t220 = _t101*_t218 + _t200*_t201 + _t202*_t203 + _t204*_t206 + _t219*_t99;
  const double d2F_dna2 = 0.2e1*_t10*_t12*_t37*_t40*_t54*_t85 - 0.1e1 / 0.3e1*_t45 - 0.7e1 / 0.192e3*_t52 + na*((0.2e1 / 0.9e1)*_t103 + _t104*_t108 + (0.21e2 / 0.256e3)*_t110 + (0.49e2 / 0.49152e5)*_t119 - _t122*_t124 + _t129 + _t180);
  const double d2F_dna_dgaa = _t102 + na*(_t10*_t12*_t126*_t37*_t40*_t85*_t98 + _t10*_t12*_t198*_t37*_t40*_t54 + (0.1e1 / 0.128e3)*_t10*_t32*_t34*_t37*_t47*_t48*_t54*_t85*_t86*params->alpha - 0.7e1 / 0.256e3*_t181 - 0.7e1 / 0.16384e5*_t184 - _t185*_t186);
  const double d2F_dgaa2 = _t220*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t221 = (0.1e1 / 0.12e2)*_t107;
  const double _t222 = (0.1e1 / (na * na * na * na));
  const double _t223 = (0.1e1 / 0.36e2)*_t222;
  const double _t225 = (0.14e2 / 0.27e2)*_t55;
  const double _t226 = _t105/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t227 = (0.1e1 / 0.9e1)*_t226;
  const double _t229 = (0.7e1 / 0.128e3)*_t123;
  const double _t237 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t238 = _t137*_t237;
  const double _t239 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = _t18*_t239;
  const double _t241 = (0.1e1 / 0.27648e5)*_t240*_t8;
  const double _t242 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t244 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t245 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t246 = pow(_t5, -0.13e2);
  const double _t261 = pow(M_PI, 0.7e1)/pow(_t5, 0.9e1);
  const double _t270 = _t168*_t169;
  const double _t275 = (0.7e1 / 0.128e3)*_t46;
  const double _t277 = (0.7e1 / 0.8192e4)*_t182*_t8;
  const double _t280 = _t205*_t89;
  const double _t284 = _t133*gaa;
  const double _t285 = (0.1e1 / 0.4608e4)*_t150*gaa;
  const double _t292 = _t199*_t35;
  const double _t296 = _t204*_t205;
  const double _t302 = (0.3e1 / 0.128e3)*_t205*_t32;
  const double _t224 = _hc0[3]*_t223;
  const double _t228 = _t169*_t34*_t39*(_t48 * _t48 * _t48)*((params->alpha) * (params->alpha) * (params->alpha))/_t31;
  const double _t230 = _t125*_t85;
  const double _t231 = _t126*_t38*_t49;
  const double _t232 = _t230*_t231;
  const double _t233 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t234 = _t121*_t179;
  const double _t235 = 0.3e1*_t70;
  const double _t236 = _t160*_t25;
  const double _t243 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t247 = _t243*_t244*_t245*_t246;
  const double _t248 = _t144*_t148;
  const double _t249 = _t149*_t240;
  const double _t250 = _hc0[1]*_hc0[2];
  const double _t251 = _t151*_t250;
  const double _t252 = (_t64 * _t64 * _t64)/(_t16 * _t16 * _t16 * _t16);
  const double _t253 = (0.1e1 / 0.9216e4)*_hc0[1]*_hc0[2]*_hc1[0]*_t142*_t144*_t18*_t239*_t242*_t63*_t64*_t8 - _hc0[3]*_t241*_t67*_t76 + (0.1e1 / 0.512e3)*_hc1[0]*_t136*_t140*_t142*_t143*_t144*_t237*_t63*_t64*_t8 + (0.1e1 / 0.4608e4)*_hc1[0]*_t148*_t151*_t18*_t239*_t243*_t244*_t245*_t246*_t8 - 0.595e3 / 0.2592e4*_t132/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.455e3 / 0.20736e5*_t134*_t182 - 0.1e1 / 0.512e3*_t139*_t238 - _t142*_t242*_t248*_t249*_t251 - 0.1e1 / 0.256e3*_t153*_t174*_t238 - _t241*_t247*_t65 - _t247*_t249*_t252 - 0.455e3 / 0.648e3*_t6*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t254 = (0.1e1 / 0.2e1)*_t78;
  const double _t255 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t256 = _t255*_t83;
  const double _t257 = _t173*_t175;
  const double _t258 = _t216*_t236;
  const double _t259 = 0.2e1*_t177;
  const double _t260 = pow(M_PI, 0.5e1)*_t172;
  const double _t262 = _t24*_t244;
  const double _t263 = _t243*_t262;
  const double _t264 = _t222*_t75;
  const double _t265 = _t148*_t262;
  const double _t266 = _t261*_t264;
  const double _t267 = _t13*_t66;
  const double _t268 = _t267*_t70;
  const double _t269 = _t144*_t70;
  const double _t271 = _t152*_t248*_t270;
  const double _t272 = _t122*_t205;
  const double _t273 = _t116*_t120;
  const double _t274 = _t273*_t99;
  const double _t276 = _t273*_t85;
  const double _t278 = _t85*_t98;
  const double _t279 = _t231*_t278;
  const double _t281 = -0.2e1*_t29*_t90 + 0.2e1*_t97;
  const double _t282 = _t100*_t233;
  const double _t283 = _t121*_t198;
  const double _t286 = _t130 + (0.119e3 / 0.1728e4)*_t131*_t22*gaa + _t139*_t285 - _t147*_t285 + (0.1e1 / 0.2304e4)*_t154*_t174*gaa + (0.1e1 / 0.216e3)*_t284*_t69;
  const double _t287 = 0.2e1*_t190;
  const double _t288 = 0.4e1*_t211;
  const double _t289 = _t267*_t90;
  const double _t290 = _t197*_t90;
  const double _t291 = _t161*_t290;
  const double _t293 = _t121*_t218;
  const double _t294 = _t98*_t99;
  const double _t295 = _t231*_t294;
  const double _t297 = -_t218;
  const double _t298 = _t281*_t282;
  const double _t299 = 0.2e1*_t219;
  const double _t300 = -_t187 - _t189;
  const double _t301 = _t144*_t214;
  const double _t303 = (_t90 * _t90 * _t90);
  const double _t304 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_t103 + _t104*_t221 + (0.63e2 / 0.256e3)*_t110 + (0.49e2 / 0.16384e5)*_t119 - 0.7e1 / 0.64e2*_t122*_t123 + 0.3e1*_t129 + 0.3e1*_t180 + na*((0.63e2 / 0.256e3)*_t10*_t109*_t33*_t34*_t37*_t47*_t48*_t54*_t85*params->alpha + (0.49e2 / 0.16384e5)*_t10*_t111*_t112*_t113*_t114*_t115*_t13*_t37*_t54*_t85 + 0.2e1*_t10*_t12*_t125*_t126*_t179*_t37*_t40 + _t10*_t12*_t125*_t233*_t37*_t40*_t85*(-0.2e1*_t71 - 0.2e1*_t84) - _t10*_t12*_t126*_t179*_t37*_t40*_t85 + _t10*_t12*_t37*_t40*_t54*(0.3e1*_t155*_t156 + _t163*((0.2e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t43*_t62*_t63*_t64*_t70*_t76 + (0.1e1 / 0.18e2)*_hc1[0]*_t105*_t106*_t140*_t144*_t168*_t169*_t24*_t63*_t64 - 0.1e1 / 0.9e1*_t107*_t257 - 0.4e1 / 0.9e1*_t165 - _t167*_t170 - 0.2e1*_t176) + _t177*_t235*_t73 + _t178*(-_t107*_t271*_t70*_t75 - _t141*_t173*_t227 + _t141*_t221*_t269*_t270 + _t148*_t251*_t260*_t264 - _t151*_t243*_t265*_t266 + _t155*_t254*_t267 + (M_PI * M_PI * M_PI)*_t158*_t224 + _t158*_t225*_t77 - 0.2e1 / 0.3e1*_t164*_t268 - _t166*_t221*_t268 + _t167*_t227 - 0.1e1 / 0.12e2*_t222*_t250*_t260*_t65 + _t223*_t261*_t263*_t65 + (0.2e1 / 0.9e1)*_t226*_t257 + _t252*_t263*_t266 - _t253*_t80) + _t195*_t235*_t236 + _t236*_t256*(_t158*_t254 - 0.3e1*_t81) + _t253*_t29 + _t258*_t259) - _t104*_t227 - _t113*_t224 - 0.441e3 / 0.32768e5*_t118/pow(na, 0.10e2) - _t225*_t44 - 0.343e3 / 0.18874368e8*_t228*pow(gaa, 0.9e1 / 0.2e1)/pow(na, 0.27e2 / 0.2e1) - _t229*_t232 - _t229*_t234 - 0.231e3 / 0.512e3*_t51/pow(na, 0.13e2 / 0.2e1));
  const double d3F_dna2_dgaa = 0.2e1*_t101*_t198 - _t124*_t185 + 0.2e1*_t128*_t98 - 0.7e1 / 0.128e3*_t181 - 0.7e1 / 0.8192e4*_t184 + _t204*_t272 + na*(_t101*(-_t155*_t191 + _t156*_t287 + _t157*_t193*_t73 - 0.3e1*_t160*_t255*_t290*_t82 + _t163*(_t159*_t289 - 0.2e1*_t192) + _t177*_t194 + _t178*((0.1e1 / 0.3e1)*_hc0[1]*_hc1[0]*_t1*_t13*_t190*_t43*_t62*_t63*_t64*_t76 + (0.1e1 / 0.36e2)*_hc1[0]*_t105*_t106*_t140*_t144*_t168*_t169*_t63*_t64*_t90 - _hc1[0]*_t170*_t271*_t90 - _t108*_t166*_t289 - 0.2e1 / 0.9e1*_t164*_t289 - _t286*_t80) + _t193*_t258 + _t196*_t236 - _t196*_t288*_t70 - _t259*_t291 + _t286*_t29) + (0.21e2 / 0.256e3)*_t109*_t185*_t36 + (0.63e2 / 0.512e3)*_t109*_t88 + (0.49e2 / 0.49152e5)*_t111*_t112*_t274 + (0.161e3 / 0.32768e5)*_t111*_t183 - _t124*_t279 - _t124*_t283 + _t125*_t127*_t198 - _t128*_t198 + _t179*_t219 + (0.49e2 / 0.6291456e7)*_t228*pow(gaa, 0.7e1 / 0.2e1)/pow(na, 0.25e2 / 0.2e1) + _t230*_t281*_t282 + _t232*_t280 + _t234*_t280 - _t272*_t275 - _t276*_t277);
  const double d3F_dna_dgaa2 = _t220 + na*(_t101*(_t157*_t161*_t209*_t217 - 0.1e1 / 0.192e3*_t162*_t301*_t9 + _t178*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t188*_t248*_t61*_t64*_t93 - _t300*_t80) - _t191*_t287 + 0.2e1*_t193*_t194 - 0.4e1*_t193*_t291 - _t195*_t209*_t288 + _t208*_t72*_t82 + 0.6e1*_t209*_t217*_t256 - _t215*_t269 + _t29*_t300) - 0.49e2 / 0.32768e5*_t117*_t182*gaa + _t122*_t201*_t292 + _t128*_t297 + _t133*_t203*_t276 - _t186*_t293 - _t186*_t295 + _t198*_t299 - 0.7e1 / 0.512e3*_t200*_t46 - _t206*_t275 - 0.7e1 / 0.2097152e7*_t228*pow(gaa, 0.5e1 / 0.2e1)/pow(na, 0.23e2 / 0.2e1) - _t274*_t277 + _t278*_t298 + _t279*_t296 + _t283*_t296);
  const double d3F_dgaa3 = na*(_t101*(0.6e1*_t143*_t144*_t161*_t212*_t303*_t63 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t148*_t161*_t18*_t19*_t24*_t244*_t304*_t9*_t90 - 0.6e1*pow(M_PI, 0.8e1)*_t255*_t265*_t303*_t304 - 0.1e1 / 0.64e2*_t301*_t9*_t91) + _t127*_t297*_t99 + (0.3e1 / 0.256e3)*_t185*_t292*_t32 + (0.9e1 / 0.32768e5)*_t202 + _t218*_t299 + (0.3e1 / 0.2097152e7)*_t228*_t33/pow(na, 0.21e2 / 0.2e1) + (0.9e1 / 0.16384e5)*_t274*_t284 + _t293*_t302 + _t294*_t298 + _t295*_t302 - 0.1e1 / 0.512e3*_t32*_t87/_t33);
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
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = _t8*(-_t12 + 0.2e1*na);
  const double _t14 = _t13 <= 0;
  const double _t15 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t16 = _t13 > 0;
  const double _t17 = p->zeta_threshold - 0.1e1;
  const double _t18 = my_piecewise3(_t16, _t9, _t17);
  const double _t19 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t18));
  const double _t20 = _t8*(-_t12 + 0.2e1*nb);
  const double _t21 = _t20 <= 0;
  const double _t22 = _t20 > 0;
  const double _t23 = my_piecewise3(_t22, -_t9, _t17);
  const double _t24 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t23));
  const double _t25 = (0.1e1 / 0.2e1)*my_piecewise3(_t14, _t15, _t19) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t15, _t24) + 0.1e1;
  const double _t26 = (_t25 * _t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t29 = _t28*_t3;
  const double _t30 = _t27*_t29;
  const double _t31 = _t11*_t30;
  const double _t32 = (0.1e1 / 0.48e2)*_t31;
  const double _t33 = (_t10 * _t10);
  const double _t34 = 0.1e1 - M_LN2;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = (_t25 * _t25 * _t25);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (M_PI * M_PI);
  const double _t43 = _t35*_t42;
  const double _t44 = _t41*_t43;
  const double _t47 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t48 = M_CBRT3;
  const double _t49 = _t47*_t48;
  const double _t62 = sqrt(0.3e1);
  const double _t63 = pow(_t10, 0.3e1 / 0.2e1);
  const double _t64 = _t62*_t63;
  const double _t65 = sqrt(M_PI);
  const double _t66 = _t65*params->alpha;
  const double _t67 = _t41*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = pow(_t1, -0.7e1 / 0.2e1);
  const double _t70 = (0.1e1 / 0.192e3)*_t69;
  const double _t71 = pow(_t25, _t68*_t70)*_t34;
  const double _t72 = _t71/_t42;
  const double _t73 = _t40*_t72;
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t9, _hc0);
  double _hc1[10];
  mbeta(p, 0, 0, _hc1);
  const double _t37 = _hc1[0]*_t35*_t36;
  const double _t38 = _t33*_t37;
  const double _t45 = xc_expm1(-_hc0[0]*_t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t50 = _t46*_t49;
  const double _t51 = _t39*_t50;
  const double _t52 = (0.1e1 / 0.768e3)*_t51;
  const double _t53 = _t38*_t52;
  const double _t54 = _t10*_t32 + _t53;
  const double _t55 = _hc1[0]*_t43;
  const double _t56 = _t46*_t54;
  const double _t57 = _t55*_t56 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t55*_t58;
  const double _t60 = _t54*_t59;
  const double _t61 = xc_log1p(_t60);
  const double _t74 = _t61*_t73;
  const double _t75 = _hc0[0] + _t74;
  const double zk = _t75;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t77 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t78 = (0.1e1 / 0.6e1)*_t77;
  const double _t80 = -_t8;
  const double _t81 = (0.1e1 / (_t1 * _t1));
  const double _t82 = _t7*_t81;
  const double _t83 = _t80 + _t82;
  const double _t84 = -_t83;
  const double _t87 = _t19 + 0.1e1;
  const double _t88 = my_piecewise3(_t16, _t84, 0);
  const double _t89 = _t87*_t88;
  const double _t90 = _t18 + 0.1e1;
  const double _t91 = (0.2e1 / 0.3e1)/_t90;
  const double _t92 = my_piecewise3(_t14, 0, _t89*_t91);
  const double _t93 = _t24 + 0.1e1;
  const double _t94 = my_piecewise3(_t22, _t83, 0);
  const double _t95 = _t93*_t94;
  const double _t96 = _t23 + 0.1e1;
  const double _t97 = (0.2e1 / 0.3e1)/_t96;
  const double _t98 = my_piecewise3(_t21, 0, _t95*_t97);
  const double _t99 = _t92 + _t98;
  const double _t100 = -_t99;
  const double _t101 = pow(_t25, -0.5e1);
  const double _t102 = -0.2e1*_t92 - 0.2e1*_t98;
  const double _t103 = (0.1e1 / 0.768e3)*_t39;
  const double _t107 = (0.3e1 / 0.2e1)*_t92 + (0.3e1 / 0.2e1)*_t98;
  const double _t108 = -_t107;
  const double _t109 = _t43*_t47;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t118 = _t117*_t30;
  const double _t119 = (0.7e1 / 0.144e3)*_t118;
  const double _t120 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t142 = _t26*_t72;
  const double _t145 = (0.1e1 / 0.2e1)*_t92 + (0.1e1 / 0.2e1)*_t98;
  const double _t146 = _t64*_t66;
  const double _t147 = _t146*_t70;
  const double _t148 = _t147*_t47;
  const double _t149 = log(_t25);
  const double _t150 = pow(_t1, -0.9e1 / 0.2e1);
  const double _t151 = (0.7e1 / 0.384e3)*_t150;
  const double _t152 = -_t151*_t68;
  const double _t153 = _t108*_t47;
  const double _t154 = _t147*_t153 + _t152;
  const double _t155 = _t145*_t148 + _t149*_t154;
  const double _t158 = _t8 + _t82;
  const double _t159 = -_t158;
  const double _t162 = my_piecewise3(_t22, _t158, 0);
  const double _t163 = _t93*_t97;
  const double _t164 = my_piecewise3(_t21, 0, _t162*_t163);
  const double _t165 = my_piecewise3(_t16, _t159, 0);
  const double _t166 = _t87*_t91;
  const double _t167 = my_piecewise3(_t14, 0, _t165*_t166);
  const double _t168 = _t164 + _t167;
  const double _t169 = -_t168;
  const double _t170 = -0.2e1*_t164 - 0.2e1*_t167;
  const double _t172 = (0.3e1 / 0.2e1)*_t164 + (0.3e1 / 0.2e1)*_t167;
  const double _t173 = -_t172;
  const double _t192 = (0.1e1 / 0.2e1)*_t164 + (0.1e1 / 0.2e1)*_t167;
  const double _t193 = _t173*_t47;
  const double _t194 = _t147*_t193 + _t152;
  const double _t195 = _t148*_t192 + _t149*_t194;
  const double _t198 = (0.1e1 / 0.128e3)*_t69;
  const double _t199 = sqrt(_t10);
  const double _t200 = _t199*_t62;
  const double _t202 = _t149*params->alpha/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t206 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t219 = (0.1e1 / 0.64e2)*_t69;
  const double _t221 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t76 = _hc0[4]*_t5;
  const double _t79 = -_t76*_t78;
  const double _t85 = _hc0[1]*_t84;
  const double _t86 = _t79 + _t85;
  const double _t104 = _t103*_t38;
  const double _t105 = (0.1e1 / (_t45 * _t45));
  const double _t106 = _t45 + 0.1e1;
  const double _t110 = _hc0[0]*_t109;
  const double _t111 = _t108*_t110;
  const double _t112 = -_t111 - _t44*_t86;
  const double _t113 = _t106*_t112;
  const double _t114 = _t105*_t113;
  const double _t115 = _t114*_t49;
  const double _t116 = _t104*_t115;
  const double _t121 = _t120*_t37;
  const double _t122 = _t121*_t50;
  const double _t123 = (0.7e1 / 0.1152e4)*_t122;
  const double _t124 = _t123*_t33;
  const double _t125 = _t10*_t119 + _t124;
  const double _t126 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t102*_t33*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.48e2)*_t10*_t100*_t11*_t28*_t3*_t41 - _t116 - _t125;
  const double _t127 = _t126*_t59;
  const double _t128 = (0.1e1 / (_t57 * _t57));
  const double _t129 = _t128*_t55;
  const double _t130 = _t54*_t55;
  const double _t131 = _t114*_t130;
  const double _t132 = _t46*_t55;
  const double _t133 = _t126*_t132;
  const double _t134 = _t131 - _t133;
  const double _t135 = _t134*_t54;
  const double _t136 = _t129*_t135;
  const double _t137 = _t127 + _t136;
  const double _t138 = _t60 + 0.1e1;
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t139*_t73;
  const double _t141 = _t137*_t140;
  const double _t143 = _t107*_t61;
  const double _t144 = _t142*_t143;
  const double _t156 = _t155*_t74;
  const double _t157 = _t141 + _t144 + _t156;
  const double _t160 = _hc0[1]*_t159;
  const double _t161 = _t160 + _t79;
  const double _t171 = _t161*_t44;
  const double _t174 = _t110*_t173;
  const double _t175 = -_t171 - _t174;
  const double _t176 = _t105*_t106;
  const double _t177 = _t176*_t49;
  const double _t178 = _t175*_t177;
  const double _t179 = _t104*_t178;
  const double _t180 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t170*_t33*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.48e2)*_t10*_t11*_t169*_t28*_t3*_t41 - _t125 - _t179;
  const double _t181 = _t180*_t59;
  const double _t182 = _t130*_t175;
  const double _t183 = _t176*_t182;
  const double _t184 = _t132*_t180;
  const double _t185 = _t183 - _t184;
  const double _t186 = _t129*_t54;
  const double _t187 = _t185*_t186;
  const double _t188 = _t181 + _t187;
  const double _t189 = _t140*_t188;
  const double _t190 = _t142*_t61;
  const double _t191 = _t172*_t190;
  const double _t196 = _t195*_t74;
  const double _t197 = _t189 + _t191 + _t196;
  const double _t201 = _t61*_t71;
  const double _t203 = _t201*_t202;
  const double _t204 = _t200*_t203;
  const double _t205 = _t198*_t204;
  const double _t207 = _t37*_t52;
  const double _t208 = _t206*_t207 + _t32;
  const double _t209 = _t128*_t208;
  const double _t210 = ((_hc1[0]) * (_hc1[0]))/(_t34 * _t34);
  const double _t211 = (M_PI * M_PI * M_PI * M_PI)*_t210;
  const double _t212 = _t211*_t56;
  const double _t213 = _t209*_t212;
  const double _t214 = -_hc1[0]*_t208*_t35*_t42*_t58 + _t213;
  const double _t215 = -_t214;
  const double _t216 = _t140*_t215;
  const double _t217 = _t205 + _t216;
  const double _t218 = _t1*_t217;
  const double _t220 = _t204*_t219;
  const double _t222 = _t207*_t221 + (0.1e1 / 0.24e2)*_t31;
  const double _t223 = _t128*_t222;
  const double _t224 = _t212*_t223;
  const double _t225 = -_hc1[0]*_t222*_t35*_t42*_t58 + _t224;
  const double _t226 = -_t225;
  const double _t227 = _t140*_t226;
  const double _t228 = _t220 + _t227;
  const double dF_dna = _t1*(_t157 + _t86) + _t75;
  const double dF_dnb = _t1*(_t161 + _t197) + _t75;
  const double dF_dgaa = _t218;
  const double dF_dgab = _t1*_t228;
  const double dF_dgbb = _t218;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t229 = (0.1e1 / 0.3e1)*_t77;
  const double _t234 = (0.2e1 / 0.9e1)*_t11;
  const double _t236 = 0.2e1*_t81;
  const double _t237 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t238 = 0.2e1*_t237;
  const double _t239 = _t238*_t7;
  const double _t240 = -_t236 + _t239;
  const double _t242 = _t5*_t78;
  const double _t257 = _t29*_t41;
  const double _t258 = _t117*_t257;
  const double _t259 = _t100*_t258;
  const double _t260 = (0.7e1 / 0.72e2)*_t259;
  const double _t261 = (0.1e1 / (_t90 * _t90));
  const double _t262 = (0.2e1 / 0.9e1)*_t261;
  const double _t263 = _t87*(_t88 * _t88);
  const double _t264 = my_piecewise3(_t16, _t240, 0);
  const double _t265 = my_piecewise3(_t14, 0, _t166*_t264 - _t262*_t263);
  const double _t266 = my_piecewise3(_t22, -_t240, 0);
  const double _t267 = (0.1e1 / (_t96 * _t96));
  const double _t268 = (0.2e1 / 0.9e1)*_t267;
  const double _t269 = _t93*(_t94 * _t94);
  const double _t270 = my_piecewise3(_t21, 0, _t163*_t266 - _t268*_t269);
  const double _t271 = _t265 + _t270;
  const double _t272 = -_t271;
  const double _t273 = _t11*_t257;
  const double _t274 = _t272*_t273;
  const double _t275 = (0.1e1 / 0.48e2)*_t274;
  const double _t276 = (0.1e1 / 0.48e2)*_t10;
  const double _t277 = _t11*_t29;
  const double _t278 = _t100*_t277;
  const double _t279 = _t153*_t278;
  const double _t281 = _t101*_t102;
  const double _t285 = -0.2e1*_t265 - 0.2e1*_t270;
  const double _t292 = _t108*_t109;
  const double _t294 = (0.3e1 / 0.2e1)*_t265 + (0.3e1 / 0.2e1)*_t270;
  const double _t295 = -_t294;
  const double _t297 = _t102*_t108;
  const double _t298 = _t101*_t43;
  const double _t306 = (0.1e1 / 0.384e3)*_t39;
  const double _t307 = _t306*_t49;
  const double _t310 = pow(_t25, -0.6e1);
  const double _t311 = -0.5e1 / 0.2e1*_t92 - 0.5e1 / 0.2e1*_t98;
  const double _t312 = _t310*_t311;
  const double _t313 = _t102*_t312;
  const double _t318 = _t281*_t48;
  const double _t321 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t322 = _t30*_t321;
  const double _t323 = (0.35e2 / 0.216e3)*_t322;
  const double _t325 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t326 = (0.119e3 / 0.3456e4)*_t325;
  const double _t346 = (_t155 * _t155);
  const double _t349 = _t146*_t151;
  const double _t350 = _t145*_t47;
  const double _t351 = -_t349*_t350;
  const double _t352 = (0.1e1 / 0.2e1)*_t265 + (0.1e1 / 0.2e1)*_t270;
  const double _t353 = _t101*_t147;
  const double _t354 = _t145*_t353;
  const double _t355 = (0.1e1 / (_t25));
  const double _t356 = _t154*_t355;
  const double _t357 = _t145*_t356;
  const double _t358 = pow(_t1, -0.11e2 / 0.2e1);
  const double _t359 = (0.21e2 / 0.256e3)*_t358;
  const double _t360 = _t359*_t68;
  const double _t361 = _t146*_t153;
  const double _t362 = (0.7e1 / 0.192e3)*_t150;
  const double _t363 = _t148*_t295 + _t297*_t353 + _t360 - _t361*_t362;
  const double _t364 = _t149*_t363;
  const double _t365 = _t102*_t354 + _t148*_t352 + _t351 + _t357 + _t364;
  const double _t372 = _t25*_t72;
  const double _t386 = (0.7e1 / 0.144e3)*_t259;
  const double _t387 = _t169*_t258;
  const double _t388 = (0.7e1 / 0.144e3)*_t387;
  const double _t389 = my_piecewise3(_t16, _t239, 0);
  const double _t390 = _t262*_t89;
  const double _t391 = my_piecewise3(_t14, 0, -_t165*_t390 + _t166*_t389);
  const double _t392 = my_piecewise3(_t22, -_t239, 0);
  const double _t393 = _t268*_t95;
  const double _t394 = my_piecewise3(_t21, 0, -_t162*_t393 + _t163*_t392);
  const double _t395 = _t391 + _t394;
  const double _t396 = -_t395;
  const double _t397 = _t273*_t396;
  const double _t398 = (0.1e1 / 0.48e2)*_t397;
  const double _t399 = _t193*_t278;
  const double _t401 = _t101*_t170;
  const double _t404 = -0.2e1*_t391 - 0.2e1*_t394;
  const double _t411 = _t109*_t173;
  const double _t417 = (0.3e1 / 0.2e1)*_t391 + (0.3e1 / 0.2e1)*_t394;
  const double _t418 = -_t417;
  const double _t421 = -0.5e1 / 0.2e1*_t164 - 0.5e1 / 0.2e1*_t167;
  const double _t422 = _t310*_t421;
  const double _t427 = _t401*_t48;
  const double _t443 = (0.1e1 / 0.2e1)*_t391 + (0.1e1 / 0.2e1)*_t394;
  const double _t444 = _t192*_t356;
  const double _t445 = _t170*_t353;
  const double _t446 = _t108*_t445 + _t148*_t418 - _t151*_t361 - _t193*_t349 + _t360;
  const double _t447 = _t149*_t446;
  const double _t448 = _t148*_t443 + _t170*_t354 + _t351 + _t444 + _t447;
  const double _t457 = _t168*_t372;
  const double _t462 = _t236 + _t239;
  const double _t469 = (0.7e1 / 0.72e2)*_t387;
  const double _t470 = my_piecewise3(_t16, _t462, 0);
  const double _t471 = (_t165 * _t165);
  const double _t472 = _t262*_t87;
  const double _t473 = my_piecewise3(_t14, 0, _t166*_t470 - _t471*_t472);
  const double _t474 = (_t162 * _t162);
  const double _t475 = _t268*_t93;
  const double _t476 = my_piecewise3(_t22, -_t462, 0);
  const double _t477 = my_piecewise3(_t21, 0, _t163*_t476 - _t474*_t475);
  const double _t478 = _t473 + _t477;
  const double _t479 = -_t478;
  const double _t480 = _t273*_t479;
  const double _t481 = (0.1e1 / 0.48e2)*_t480;
  const double _t482 = _t193*_t277;
  const double _t483 = _t169*_t482;
  const double _t484 = -0.2e1*_t473 - 0.2e1*_t477;
  const double _t488 = (0.3e1 / 0.2e1)*_t473 + (0.3e1 / 0.2e1)*_t477;
  const double _t489 = -_t488;
  const double _t505 = (_t195 * _t195);
  const double _t508 = _t192*_t47;
  const double _t509 = (0.1e1 / 0.2e1)*_t473 + (0.1e1 / 0.2e1)*_t477;
  const double _t510 = _t192*_t355;
  const double _t511 = _t194*_t510;
  const double _t512 = _t146*_t362;
  const double _t513 = _t148*_t489 + _t173*_t445 - _t193*_t512 + _t360;
  const double _t514 = _t149*_t513;
  const double _t515 = _t148*_t509 + _t192*_t445 - _t349*_t508 + _t511 + _t514;
  const double _t524 = _t200*_t202;
  const double _t525 = _t198*_t524;
  const double _t529 = _t200*_t66;
  const double _t530 = _t350*_t529;
  const double _t531 = _t200*_t67;
  const double _t532 = _t150*_t531;
  const double _t533 = -0.7e1 / 0.256e3*_t532;
  const double _t534 = _t153*_t529;
  const double _t535 = _t198*_t534 + _t533;
  const double _t536 = _t149*_t535;
  const double _t537 = _t198*_t530 + _t536;
  const double _t573 = _t219*_t530;
  const double _t574 = -0.7e1 / 0.128e3*_t532;
  const double _t575 = _t219*_t534 + _t574;
  const double _t576 = _t149*_t575;
  const double _t577 = _t573 + _t576;
  const double _t582 = _t219*_t524;
  const double _t592 = _t198*_t529;
  const double _t593 = _t193*_t592 + _t533;
  const double _t594 = _t149*_t593;
  const double _t595 = _t508*_t592 + _t594;
  const double _t620 = _t219*_t529;
  const double _t621 = _t508*_t620;
  const double _t622 = _t193*_t620 + _t574;
  const double _t623 = _t149*_t622;
  const double _t624 = _t621 + _t623;
  const double _t633 = (0.1e1 / 0.256e3)*_t69;
  const double _t634 = _t62/_t199;
  const double _t637 = (_t149 * _t149)*((params->alpha) * (params->alpha))/(M_PI*pow(_t1, 0.7e1));
  const double _t638 = _t41*_t637;
  const double _t650 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t652 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t657 = pow(M_PI, 0.6e1);
  const double _t669 = _t39*_t49;
  const double _t684 = (0.1e1 / 0.32e2)*_t69;
  const double _t685 = _t524*_t684;
  const double _t230 = -_t229*_t76;
  const double _t231 = 0.2e1*_t144;
  const double _t232 = 0.2e1*_t156;
  const double _t233 = 0.2e1*_t141;
  const double _t235 = _t234*_t76;
  const double _t241 = _hc0[1]*_t240;
  const double _t243 = -_hc0[5]*_t242;
  const double _t244 = _hc0[2]*_t84 + _t243;
  const double _t245 = _t244*_t84;
  const double _t246 = -_hc0[7]*_t242;
  const double _t247 = _hc0[5]*_t84 + _t246;
  const double _t248 = _t241 - _t242*_t247 + _t245;
  const double _t249 = _t235 + _t248;
  const double _t250 = _t129*_t134;
  const double _t251 = 0.2e1*_t250;
  const double _t252 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t253 = 0.2e1*_t131;
  const double _t254 = -0.2e1*_t133 + _t253;
  const double _t255 = _t252*_t254;
  const double _t256 = _t135*_t55;
  const double _t280 = (0.7e1 / 0.576e3)*_t121;
  const double _t282 = _t46*_t48;
  const double _t283 = _t281*_t282;
  const double _t284 = _t283*_t33;
  const double _t286 = _t101*_t282;
  const double _t287 = _t104*_t286;
  const double _t288 = (_t112 * _t112);
  const double _t289 = _t104*_t177;
  const double _t290 = _t288*_t289;
  const double _t291 = _t249*_t44;
  const double _t293 = _t292*_t86;
  const double _t296 = _t110*_t295;
  const double _t299 = _hc0[0]*_t298;
  const double _t300 = _t297*_t299;
  const double _t301 = -_t291 - 0.2e1*_t293 - _t296 - _t300;
  const double _t302 = (_t106 * _t106);
  const double _t303 = (0.1e1 / (_t45 * _t45 * _t45));
  const double _t304 = _t302*_t303;
  const double _t305 = _t288*_t304;
  const double _t308 = _t307*_t38;
  const double _t309 = _t305*_t308;
  const double _t314 = _t104*_t282;
  const double _t315 = _t115*_t33;
  const double _t316 = _t280*_t315;
  const double _t317 = _t306*_t38;
  const double _t319 = _t114*_t318;
  const double _t320 = _t317*_t319;
  const double _t324 = _t38*_t50;
  const double _t327 = _t10*_t323 + _t324*_t326;
  const double _t328 = -_t10*_t260 + _t10*_t275 + _t276*_t279 - _t280*_t284 + _t285*_t287 - _t289*_t301 - _t290 + _t309 + _t313*_t314 + _t316 - _t320 + _t327;
  const double _t329 = _t31*((0.1e1 / 0.48e2)*gaa + (0.1e1 / 0.24e2)*gab + (0.1e1 / 0.48e2)*gbb) + _t53;
  const double _t330 = _t176*_t55;
  const double _t331 = _t329*_t330;
  const double _t332 = _t288*_t331;
  const double _t333 = 0.2e1*_t304;
  const double _t334 = _t329*_t55;
  const double _t335 = _t288*_t334;
  const double _t336 = _t333*_t335;
  const double _t337 = _t130*_t176;
  const double _t338 = _t301*_t337;
  const double _t339 = _t114*_t55;
  const double _t340 = _t126*_t339;
  const double _t341 = 0.2e1*_t340;
  const double _t342 = _t132*_t328;
  const double _t343 = _t332 - _t336 + _t338 + _t341 - _t342;
  const double _t344 = _t126*_t251 + _t186*_t343 + _t255*_t256 + _t328*_t59;
  const double _t345 = _t140*_t344;
  const double _t347 = _t346*_t74;
  const double _t348 = _t190*_t294;
  const double _t366 = _t365*_t74;
  const double _t367 = -_t137;
  const double _t368 = (0.1e1 / (_t138 * _t138));
  const double _t369 = _t368*_t73;
  const double _t370 = _t137*_t369;
  const double _t371 = _t367*_t370;
  const double _t373 = _t143*_t99;
  const double _t374 = _t372*_t373;
  const double _t375 = _t139*_t142;
  const double _t376 = _t107*_t375;
  const double _t377 = _t137*_t376;
  const double _t378 = 0.2e1*_t377;
  const double _t379 = _t155*_t233;
  const double _t380 = _t155*_t231;
  const double _t381 = _t345 + _t347 + _t348 + _t366 + _t371 + _t374 + _t378 + _t379 + _t380;
  const double _t382 = _t129*_t185;
  const double _t383 = 0.2e1*_t183;
  const double _t384 = -0.2e1*_t184 + _t383;
  const double _t385 = _t252*_t384;
  const double _t400 = (0.7e1 / 0.1152e4)*_t121;
  const double _t402 = _t282*_t401;
  const double _t403 = _t33*_t402;
  const double _t405 = _hc0[2]*_t159 + _t243;
  const double _t406 = _t405*_t84;
  const double _t407 = _hc0[5]*_t159 + _t246;
  const double _t408 = _t235 - _t242*_t407;
  const double _t409 = _hc0[1]*_t239 + _t406 + _t408;
  const double _t410 = _t409*_t44;
  const double _t412 = _t411*_t86;
  const double _t413 = _t109*_t161;
  const double _t414 = _t108*_t413;
  const double _t415 = _t170*_t299;
  const double _t416 = _t108*_t415;
  const double _t419 = _t110*_t418;
  const double _t420 = -_t410 - _t412 - _t414 - _t416 - _t419;
  const double _t423 = _t314*_t422;
  const double _t424 = _t178*_t33;
  const double _t425 = _t175*_t176;
  const double _t426 = _t104*_t425;
  const double _t428 = _t104*_t427;
  const double _t429 = _t304*_t308;
  const double _t430 = _t112*_t429;
  const double _t431 = -_t10*_t386 - _t10*_t388 + _t10*_t398 + _t102*_t423 - _t114*_t428 - _t116*_t175 + _t175*_t430 + _t276*_t399 - _t284*_t400 + _t287*_t404 - _t289*_t420 + _t315*_t400 - _t318*_t426 + _t327 - _t400*_t403 + _t400*_t424;
  const double _t432 = _t112*_t333;
  const double _t433 = _t182*_t432;
  const double _t434 = _t337*_t420;
  const double _t435 = _t175*_t330;
  const double _t436 = _t126*_t435;
  const double _t437 = _t180*_t339;
  const double _t438 = _t132*_t431;
  const double _t439 = _t131*_t175 - _t433 + _t434 + _t436 + _t437 - _t438;
  const double _t440 = _t126*_t382 + _t180*_t250 + _t186*_t439 + _t256*_t385 + _t431*_t59;
  const double _t441 = _t140*_t440;
  const double _t442 = _t190*_t417;
  const double _t449 = _t448*_t74;
  const double _t450 = _t188*_t376;
  const double _t451 = _t172*_t375;
  const double _t452 = _t137*_t451;
  const double _t453 = _t155*_t189;
  const double _t454 = -_t188;
  const double _t455 = _t370*_t454;
  const double _t456 = _t155*_t191;
  const double _t458 = _t143*_t457;
  const double _t459 = 0.2e1*_t191;
  const double _t460 = 0.2e1*_t196;
  const double _t461 = 0.2e1*_t189;
  const double _t463 = _hc0[1]*_t462;
  const double _t464 = _t159*_t405;
  const double _t465 = _t463 + _t464;
  const double _t466 = _t408 + _t465;
  const double _t467 = 0.2e1*_t382;
  const double _t468 = _t130*_t385;
  const double _t485 = (_t175 * _t175);
  const double _t486 = _t44*_t466;
  const double _t487 = 0.2e1*_t413;
  const double _t490 = _t110*_t489;
  const double _t491 = _t173*_t415;
  const double _t492 = -_t173*_t487 - _t486 - _t490 - _t491;
  const double _t493 = _t429*_t485;
  const double _t494 = _t317*_t427;
  const double _t495 = -_t10*_t469 + _t10*_t481 + _t170*_t423 + _t276*_t483 - _t280*_t403 + _t280*_t424 + _t287*_t484 - _t289*_t485 - _t289*_t492 + _t327 - _t425*_t494 + _t493;
  const double _t496 = _t331*_t485;
  const double _t497 = _t333*_t334;
  const double _t498 = _t485*_t497;
  const double _t499 = _t337*_t492;
  const double _t500 = 0.2e1*_t180;
  const double _t501 = _t132*_t495;
  const double _t502 = _t435*_t500 + _t496 - _t498 + _t499 - _t501;
  const double _t503 = _t180*_t467 + _t185*_t468 + _t186*_t502 + _t495*_t59;
  const double _t504 = _t140*_t503;
  const double _t506 = _t505*_t74;
  const double _t507 = _t190*_t488;
  const double _t516 = _t515*_t74;
  const double _t517 = _t188*_t369;
  const double _t518 = _t454*_t517;
  const double _t519 = _t457*_t61;
  const double _t520 = _t172*_t519;
  const double _t521 = 0.2e1*_t451;
  const double _t522 = _t188*_t521;
  const double _t523 = _t195*_t459 + _t195*_t461 + _t504 + _t506 + _t507 + _t516 + _t518 + _t520 + _t522;
  const double _t526 = _t143*_t71;
  const double _t527 = _t355*_t526;
  const double _t528 = _t525*_t527;
  const double _t538 = _t537*_t74;
  const double _t539 = _t155*_t205;
  const double _t540 = _t215*_t376;
  const double _t541 = _t155*_t216;
  const double _t542 = _t139*_t71;
  const double _t543 = _t137*_t542;
  const double _t544 = _t525*_t543;
  const double _t545 = _t214*_t370;
  const double _t546 = _t206*_t37;
  const double _t547 = _t103*_t115;
  const double _t548 = _t546*_t547;
  const double _t549 = _t119 + _t123*_t206;
  const double _t550 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t102*_t206*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.48e2)*_t100*_t11*_t28*_t3*_t41 - _t548 - _t549;
  const double _t551 = _t211*_t46;
  const double _t552 = _t126*_t551;
  const double _t553 = _t208*_t339;
  const double _t554 = _t132*_t550;
  const double _t555 = _t553 - _t554;
  const double _t556 = 0.2e1*_t212;
  const double _t557 = _t134*_t252;
  const double _t558 = _t208*_t557;
  const double _t559 = _t186*_t555 + _t208*_t250 - _t209*_t552 + _t550*_t59 - _t556*_t558;
  const double _t560 = _t140*_t559;
  const double _t561 = _t528 + _t538 + _t539 + _t540 + _t541 + _t544 + _t545 + _t560;
  const double _t562 = _t1*_t561 + _t217;
  const double _t563 = _t221*_t37;
  const double _t564 = _t547*_t563;
  const double _t565 = (0.7e1 / 0.72e2)*_t118 + _t123*_t221;
  const double _t566 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t102*_t221*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.24e2)*_t100*_t11*_t28*_t3*_t41 - _t564 - _t565;
  const double _t567 = _t222*_t339;
  const double _t568 = _t132*_t566;
  const double _t569 = _t567 - _t568;
  const double _t570 = _t222*_t556;
  const double _t571 = _t186*_t569 + _t222*_t250 - _t223*_t552 - _t557*_t570 + _t566*_t59;
  const double _t572 = _t140*_t571;
  const double _t578 = _t577*_t74;
  const double _t579 = _t226*_t376;
  const double _t580 = _t155*_t227;
  const double _t581 = _t225*_t370;
  const double _t583 = _t543*_t582;
  const double _t584 = _t155*_t220;
  const double _t585 = _t527*_t582;
  const double _t586 = _t583 + _t584 + _t585;
  const double _t587 = _t572 + _t578 + _t579 + _t580 + _t581 + _t586;
  const double _t588 = _t172*_t61;
  const double _t589 = _t588*_t71;
  const double _t590 = _t355*_t589;
  const double _t591 = _t525*_t590;
  const double _t596 = _t595*_t74;
  const double _t597 = _t215*_t451;
  const double _t598 = _t195*_t216;
  const double _t599 = _t188*_t542;
  const double _t600 = _t525*_t599;
  const double _t601 = _t214*_t517;
  const double _t602 = _t103*_t178;
  const double _t603 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t170*_t206*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.48e2)*_t11*_t169*_t28*_t3*_t41 - _t546*_t602 - _t549;
  const double _t604 = _t180*_t551;
  const double _t605 = _t208*_t435;
  const double _t606 = _t132*_t603;
  const double _t607 = _t605 - _t606;
  const double _t608 = _t185*_t252;
  const double _t609 = _t208*_t608;
  const double _t610 = _t186*_t607 + _t208*_t382 - _t209*_t604 - _t556*_t609 + _t59*_t603;
  const double _t611 = _t140*_t610;
  const double _t612 = _t195*_t205 + _t591 + _t596 + _t597 + _t598 + _t600 + _t601 + _t611;
  const double _t613 = _t1*_t612 + _t217;
  const double _t614 = (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t170*_t221*_t35*_t36*_t39*_t46*_t48 + (0.1e1 / 0.24e2)*_t11*_t169*_t28*_t3*_t41 - _t563*_t602 - _t565;
  const double _t615 = _t222*_t435;
  const double _t616 = _t132*_t614;
  const double _t617 = _t615 - _t616;
  const double _t618 = _t186*_t617 + _t222*_t382 - _t223*_t604 - _t570*_t608 + _t59*_t614;
  const double _t619 = _t140*_t618;
  const double _t625 = _t624*_t74;
  const double _t626 = _t226*_t451;
  const double _t627 = _t195*_t227;
  const double _t628 = _t225*_t517;
  const double _t629 = _t582*_t599;
  const double _t630 = _t582*_t590;
  const double _t631 = _t195*_t220 + _t629 + _t630;
  const double _t632 = _t619 + _t625 + _t626 + _t627 + _t628 + _t631;
  const double _t635 = _t203*_t634;
  const double _t636 = _t633*_t635;
  const double _t639 = _t201*_t638;
  const double _t640 = _t10*_t639;
  const double _t641 = (0.3e1 / 0.16384e5)*_t640;
  const double _t642 = _t542*_t582;
  const double _t643 = _t215*_t642;
  const double _t644 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t210;
  const double _t645 = (0.1e1 / 0.384e3)*_t644;
  const double _t646 = _t51*_t58;
  const double _t647 = (_t208 * _t208);
  const double _t648 = 0.2e1*_t647;
  const double _t649 = _t128*_t551;
  const double _t651 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t653 = _t105*_t651*_t652;
  const double _t654 = _t650*_t653;
  const double _t655 = _t128*_t654;
  const double _t656 = _t54*_t655;
  const double _t658 = _t252*_t653;
  const double _t659 = _t657*_t658;
  const double _t660 = _t54*_t659;
  const double _t661 = -_t307*_t656 + _t645*_t646 - _t648*_t649 + _t648*_t660;
  const double _t662 = _t140*_t661;
  const double _t663 = _t215*_t369;
  const double _t664 = _t214*_t663;
  const double _t665 = _t636 + _t641 + _t643 + _t662 + _t664;
  const double _t666 = _t1*_t665;
  const double _t667 = _t225*_t663;
  const double _t668 = _t644*_t646;
  const double _t670 = _t656*_t669;
  const double _t671 = _t209*_t551;
  const double _t672 = 0.2e1*_t671;
  const double _t673 = 0.2e1*_t222;
  const double _t674 = _t208*_t660*_t673 - _t222*_t672 + (0.1e1 / 0.192e3)*_t668 - 0.1e1 / 0.192e3*_t670;
  const double _t675 = _t140*_t674;
  const double _t676 = _t198*_t635;
  const double _t677 = (0.3e1 / 0.8192e4)*_t640;
  const double _t678 = _t226*_t542;
  const double _t679 = _t525*_t678;
  const double _t680 = _t643 + _t675 + _t676 + _t677 + _t679;
  const double _t681 = _t667 + _t680;
  const double _t682 = _t219*_t635;
  const double _t683 = (0.3e1 / 0.4096e4)*_t640;
  const double _t686 = _t678*_t685;
  const double _t687 = (_t222 * _t222);
  const double _t688 = 0.2e1*_t687;
  const double _t689 = -_t649*_t688 + _t660*_t688 + (0.1e1 / 0.96e2)*_t668 - 0.1e1 / 0.96e2*_t670;
  const double _t690 = _t140*_t689;
  const double _t691 = _t226*_t369;
  const double _t692 = _t225*_t691;
  const double _t693 = _t682 + _t683 + _t686 + _t690 + _t692;
  const double _t694 = _t214*_t691;
  const double _t695 = _t680 + _t694;
  const double d2F_dna2 = _t1*(_t249 + _t381) + _t230 + _t231 + _t232 + _t233 + 0.2e1*_t85;
  const double d2F_dna_dnb = _t1*(_t141*_t195 + _t144*_t195 + _t156*_t195 + _t409 + _t441 + _t442 + _t449 + _t450 + _t452 + _t453 + _t455 + _t456 + _t458) + _t157 + _t160 + _t197 + _t230 + _t85;
  const double d2F_dnb2 = _t1*(_t466 + _t523) + 0.2e1*_t160 + _t230 + _t459 + _t460 + _t461;
  const double d2F_dna_dgaa = _t562;
  const double d2F_dna_dgab = _t1*_t587 + _t228;
  const double d2F_dna_dgbb = _t562;
  const double d2F_dnb_dgaa = _t613;
  const double d2F_dnb_dgab = _t1*_t632 + _t228;
  const double d2F_dnb_dgbb = _t613;
  const double d2F_dgaa2 = _t666;
  const double d2F_dgaa_dgab = _t1*_t681;
  const double d2F_dgaa_dgbb = _t666;
  const double d2F_dgab2 = _t1*_t693;
  const double d2F_dgab_dgbb = _t1*_t695;
  const double d2F_dgbb2 = _t666;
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
  const double _t697 = _t6*_t77;
  const double _t700 = 0.6e1*_t155;
  const double _t716 = _t10*_t258;
  const double _t717 = _t272*_t716;
  const double _t718 = (0.8e1 / 0.27e2)/(_t90 * _t90 * _t90);
  const double _t719 = _t718*_t87;
  const double _t720 = 0.6e1*_t237;
  const double _t721 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t722 = -_t720 + _t721;
  const double _t723 = -_t722;
  const double _t724 = _t261*_t89;
  const double _t725 = my_piecewise3(_t14, 0, _t166*my_piecewise3(_t16, _t723, 0) - 0.2e1 / 0.3e1*_t264*_t724 + _t719*(_t88 * _t88 * _t88));
  const double _t726 = (0.8e1 / 0.27e2)/(_t96 * _t96 * _t96);
  const double _t727 = _t726*_t93;
  const double _t728 = _t267*_t95;
  const double _t729 = my_piecewise3(_t21, 0, _t163*my_piecewise3(_t22, _t722, 0) - 0.2e1 / 0.3e1*_t266*_t728 + _t727*(_t94 * _t94 * _t94));
  const double _t730 = _t273*_t276;
  const double _t731 = _t10*_t100;
  const double _t732 = _t257*_t321;
  const double _t733 = _t731*_t732;
  const double _t734 = _t117*_t29;
  const double _t735 = _t731*_t734;
  const double _t736 = _t153*_t735;
  const double _t737 = _t153*_t277;
  const double _t738 = (0.1e1 / 0.24e2)*_t10;
  const double _t739 = _t295*_t47;
  const double _t740 = _t276*_t278;
  const double _t741 = _t101*_t297;
  const double _t749 = _t33*_t49;
  const double _t760 = (0.4e1 / 0.9e1)*_t11*_t5;
  const double _t761 = _t234*_t5;
  const double _t770 = _t297*_t298;
  const double _t773 = (0.3e1 / 0.2e1)*_t725 + (0.3e1 / 0.2e1)*_t729;
  const double _t774 = -_t773;
  const double _t776 = _t297*_t312;
  const double _t783 = _t318*_t39;
  const double _t788 = _t101*_t48;
  const double _t791 = -_t7*_t81;
  const double _t794 = pow(_t25, -0.7e1);
  const double _t799 = (0.455e3 / 0.648e3)*_t10*_t30/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t813 = _t146*_t359;
  const double _t814 = _t350*_t813;
  const double _t815 = _t352*_t47;
  const double _t816 = _t145*_t281;
  const double _t817 = (0.1e1 / 0.96e2)*_t146*_t69;
  const double _t818 = _t281*_t817;
  const double _t819 = _t145*_t147;
  const double _t820 = _t154*_t27;
  const double _t821 = _t145*_t820;
  const double _t822 = _t145*_t355;
  const double _t823 = -0.231e3 / 0.512e3*_t68/pow(_t1, 0.13e2 / 0.2e1);
  const double _t824 = _t358*_t361;
  const double _t825 = (0.7e1 / 0.128e3)*_t150;
  const double _t826 = _t146*_t825;
  const double _t827 = _t108*_t353;
  const double _t828 = -_t350*_t512;
  const double _t841 = _t372*_t99;
  const double _t851 = (0.7e1 / 0.72e2)*_t396*_t716;
  const double _t852 = -_t238 + _t721;
  const double _t853 = -_t852;
  const double _t854 = (0.4e1 / 0.9e1)*_t389;
  const double _t855 = my_piecewise3(_t14, 0, _t165*_t263*_t718 - _t165*_t264*_t472 + _t166*my_piecewise3(_t16, _t853, 0) - _t724*_t854);
  const double _t856 = (0.4e1 / 0.9e1)*_t392;
  const double _t857 = my_piecewise3(_t21, 0, -_t162*_t266*_t475 + _t162*_t269*_t726 + _t163*my_piecewise3(_t22, _t852, 0) - _t728*_t856);
  const double _t858 = _t10*_t169;
  const double _t859 = _t732*_t858;
  const double _t860 = (0.7e1 / 0.72e2)*_t193*_t735;
  const double _t861 = _t418*_t47;
  const double _t862 = _t108*_t401;
  const double _t877 = _t170*_t298;
  const double _t879 = 0.2e1*_t108;
  const double _t880 = 0.2e1*_t418;
  const double _t882 = (0.3e1 / 0.2e1)*_t855 + (0.3e1 / 0.2e1)*_t857;
  const double _t883 = -_t882;
  const double _t897 = -0.3e1*_t164 - 0.3e1*_t167;
  const double _t910 = _t145*_t401;
  const double _t911 = _t443*_t47;
  const double _t912 = _t422*_t819;
  const double _t913 = _t102*_t353;
  const double _t914 = -_t192;
  const double _t915 = _t147*_t422;
  const double _t916 = -_t512*_t861 - _t512*_t862 + _t823;
  const double _t935 = 0.4e1*_t237*_t7;
  const double _t948 = _t479*_t716;
  const double _t949 = _t193*_t734*_t858;
  const double _t955 = -0.5e1 / 0.2e1*_t473 - 0.5e1 / 0.2e1*_t477;
  const double _t958 = _t238 + _t721;
  const double _t959 = _t165*_t261*_t87;
  const double _t960 = my_piecewise3(_t14, 0, _t166*my_piecewise3(_t16, -_t958, 0) - _t390*_t470 + _t471*_t718*_t89 - _t854*_t959);
  const double _t961 = _t162*_t267*_t93;
  const double _t962 = my_piecewise3(_t21, 0, _t163*my_piecewise3(_t22, _t958, 0) - _t393*_t476 + _t474*_t726*_t95 - _t856*_t961);
  const double _t971 = (0.3e1 / 0.2e1)*_t960 + (0.3e1 / 0.2e1)*_t962;
  const double _t972 = -_t971;
  const double _t979 = _t401*_t817;
  const double _t980 = _t192*_t914;
  const double _t981 = 0.2e1*_t510;
  const double _t982 = _t47*_t489;
  const double _t983 = _t146*_t193*_t358;
  const double _t984 = _t173*_t401;
  const double _t985 = _t170*_t915;
  const double _t989 = _t192*_t72;
  const double _t1005 = _t720 + _t721;
  const double _t1006 = -_t1005;
  const double _t1007 = my_piecewise3(_t14, 0, (_t165 * _t165 * _t165)*_t719 + _t166*my_piecewise3(_t16, _t1006, 0) - 0.2e1 / 0.3e1*_t470*_t959);
  const double _t1008 = my_piecewise3(_t21, 0, (_t162 * _t162 * _t162)*_t727 + _t163*my_piecewise3(_t22, _t1005, 0) - 0.2e1 / 0.3e1*_t476*_t961);
  const double _t1009 = _t169*_t276*_t277;
  const double _t1012 = _t173*_t484;
  const double _t1013 = (0.3e1 / 0.2e1)*_t1007 + (0.3e1 / 0.2e1)*_t1008;
  const double _t1014 = -_t1013;
  const double _t1020 = _t47*_t509;
  const double _t1021 = _t192*_t401;
  const double _t1032 = 0.6e1*_t195;
  const double _t1033 = _t294*_t355;
  const double _t1034 = _t525*_t71;
  const double _t1038 = (0.7e1 / 0.256e3)*_t150;
  const double _t1039 = -_t1038*_t530;
  const double _t1040 = _t358*_t531;
  const double _t1041 = (0.63e2 / 0.512e3)*_t1040;
  const double _t1042 = -_t534*_t825;
  const double _t1055 = -_t260;
  const double _t1078 = _t582*_t71;
  const double _t1080 = -_t530*_t825;
  const double _t1081 = (0.63e2 / 0.256e3)*_t1040;
  const double _t1082 = (0.7e1 / 0.64e2)*_t150;
  const double _t1091 = _t355*_t417;
  const double _t1092 = _t193*_t529;
  const double _t1093 = _t172*_t355;
  const double _t1110 = -_t1092*_t825;
  const double _t1113 = -_t469;
  const double _t1117 = _t355*_t488;
  const double _t1120 = _t508*_t529;
  const double _t1161 = (0.1e1 / 0.192e3)*_t669;
  const double _t1169 = _t634*_t66;
  const double _t1170 = _t1169*_t350;
  const double _t1171 = _t150*_t634*_t67;
  const double _t1172 = -0.7e1 / 0.512e3*_t1171;
  const double _t1173 = _t1169*_t153;
  const double _t1181 = _t202*_t634;
  const double _t1183 = (0.3e1 / 0.16384e5)*_t10;
  const double _t1185 = _t47*_t637;
  const double _t1204 = -0.7e1 / 0.256e3*_t1171;
  const double _t1207 = (0.3e1 / 0.8192e4)*_t10;
  const double _t1211 = (0.3e1 / 0.4096e4)*_t10;
  const double _t1212 = -0.7e1 / 0.128e3*_t1171;
  const double _t1234 = _t1169*_t633;
  const double _t1249 = _t1169*_t198;
  const double _t1252 = _t1169*_t219;
  const double _t1260 = _t10*_t638;
  const double _t1268 = (0.1e1 / (_t34 * _t34 * _t34 * _t34));
  const double _t1270 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1279 = _t1211*_t638;
  const double _t1289 = (0.3e1 / 0.64e2)*_t69;
  const double _t696 = (0.2e1 / 0.3e1)*_t11*_t76;
  const double _t698 = 0.3e1*_t348;
  const double _t699 = 0.3e1*_t374;
  const double _t701 = 0.6e1*_t377;
  const double _t702 = 0.3e1*_t371;
  const double _t703 = 0.3e1*_t345;
  const double _t704 = 0.3e1*_t126;
  const double _t705 = _t134*_t55;
  const double _t706 = _t255*_t705;
  const double _t707 = (0.1e1 / (_t57 * _t57 * _t57 * _t57));
  const double _t708 = _t256*_t707;
  const double _t709 = _t254*_t708;
  const double _t710 = 0.3e1*_t328;
  const double _t711 = _t129*_t343;
  const double _t712 = 0.4e1*_t304;
  const double _t713 = _t252*_t256;
  const double _t714 = _t130*_t255;
  const double _t715 = 0.2e1*_t343;
  const double _t742 = _t286*_t33;
  const double _t743 = _t285*_t742;
  const double _t744 = (0.7e1 / 0.384e3)*_t121;
  const double _t745 = _t283*_t38;
  const double _t746 = _t325*_t745;
  const double _t747 = _t325*_t38;
  const double _t748 = _t115*_t747;
  const double _t750 = _t305*_t749;
  const double _t751 = (0.7e1 / 0.192e3)*_t121;
  const double _t752 = _t33*_t744;
  const double _t753 = _t282*_t313;
  const double _t754 = (_t112 * _t112 * _t112);
  const double _t755 = (_t106 * _t106 * _t106)/(_t45 * _t45 * _t45 * _t45);
  const double _t756 = (0.1e1 / 0.128e3)*_t38;
  const double _t757 = _t669*_t755*_t756;
  const double _t758 = (0.14e2 / 0.27e2)*_t117*_t76;
  const double _t759 = -_t758;
  const double _t762 = _hc0[7]*_t761;
  const double _t763 = -_hc0[9]*_t242;
  const double _t764 = -_hc0[8]*_t242;
  const double _t765 = _hc0[6]*_t84 + _t764;
  const double _t766 = _hc0[5]*_t761;
  const double _t767 = -_hc0[6]*_t242;
  const double _t768 = _hc0[1]*_t723 + 0.2e1*_t240*_t244 - _t242*(_hc0[5]*_t240 - _t242*(_hc0[8]*_t84 + _t763) + _t762 + _t765*_t84) + _t247*_t760 + _t759 + _t84*(_hc0[2]*_t240 - _t242*_t765 + _t766 + _t84*(_hc0[3]*_t84 + _t767));
  const double _t769 = _t109*_t86;
  const double _t771 = _t108*_t299;
  const double _t772 = _t102*_t299;
  const double _t775 = _hc0[0]*_t43;
  const double _t777 = -_t110*_t774 - 0.3e1*_t249*_t292 - _t285*_t771 - 0.3e1*_t295*_t769 - 0.2e1*_t295*_t772 - _t44*_t768 - 0.3e1*_t770*_t86 - _t775*_t776;
  const double _t778 = _t282*_t317;
  const double _t779 = _t310*_t314;
  const double _t780 = _t102*_t779;
  const double _t781 = _t177*_t752;
  const double _t782 = _t176*_t288;
  const double _t784 = (0.1e1 / 0.256e3)*_t38;
  const double _t785 = _t783*_t784;
  const double _t786 = _t176*_t301;
  const double _t787 = _t39*_t784;
  const double _t789 = _t114*_t788;
  const double _t790 = -0.2e1*_t291 - 0.4e1*_t293 - 0.2e1*_t296 - 0.2e1*_t300;
  const double _t792 = _hc0[1]*(_t791 + _t8);
  const double _t793 = -0.2e1*_t111 + _t35*_t41*_t42*(-_t230 - 0.2e1*_t792);
  const double _t795 = _t314*_t794;
  const double _t796 = _t102*_t311*_t795;
  const double _t797 = _t33*_t751;
  const double _t798 = _t114*_t48;
  const double _t800 = (0.595e3 / 0.2592e4)*_t324/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t801 = -_t799 - _t800;
  const double _t802 = -_t116*_t301 - _t116*_t790 + _t272*_t737*_t738 + _t285*_t312*_t778 - _t285*_t787*_t789 + _t287*(-0.2e1*_t725 - 0.2e1*_t729) + _t288*_t781 - _t289*_t754 - _t289*_t777 + _t301*_t430 + _t301*_t781 + _t305*_t756*_t783 + _t309*_t793 - _t313*_t787*_t798 + _t319*_t797 + _t429*_t754 + _t430*_t790 - 0.7e1 / 0.48e2*_t717 + _t730*(-_t725 - _t729) + (0.35e2 / 0.72e2)*_t733 - 0.7e1 / 0.48e2*_t736 + _t739*_t740 + _t740*_t741 - _t743*_t744 + (0.119e3 / 0.1152e4)*_t746 - 0.119e3 / 0.1152e4*_t748 - _t750*_t751 - _t752*_t753 - _t754*_t757 + _t780*(-0.5e1 / 0.2e1*_t265 - 0.5e1 / 0.2e1*_t270) - _t782*_t785 - _t785*_t786 + _t796*(-0.3e1*_t92 - 0.3e1*_t98) + _t801;
  const double _t803 = 0.6e1*_t755;
  const double _t804 = _t334*_t803;
  const double _t805 = -_t111 + _t35*_t41*_t42*(-_t79 - _t792);
  const double _t806 = _t118*(-0.7e1 / 0.144e3*gaa - 0.7e1 / 0.72e2*gab - 0.7e1 / 0.144e3*gbb) - _t124;
  const double _t807 = (0.1e1 / 0.48e2)*_t10*_t100*_t273 + _t103*_t745 - _t289*_t805 + _t806;
  const double _t808 = _t288*_t330;
  const double _t809 = _t288*_t55;
  const double _t810 = 0.6e1*_t304;
  const double _t811 = _t130*_t432;
  const double _t812 = _t301*_t330;
  const double _t829 = _t373*_t72;
  const double _t830 = _t143*_t372;
  const double _t831 = _t367*_t369;
  const double _t832 = _t372*_t61;
  const double _t833 = _t832*_t99;
  const double _t834 = 0.3e1*_t141;
  const double _t835 = _t294*_t375;
  const double _t836 = 0.3e1*_t137;
  const double _t837 = 0.3e1*_t144;
  const double _t838 = _t137*_t367;
  const double _t839 = _t73/(_t138 * _t138 * _t138);
  const double _t840 = _t838*_t839;
  const double _t842 = _t139*_t841;
  const double _t843 = _t107*_t836;
  const double _t844 = _t142*_t368;
  const double _t845 = _t126*_t385;
  const double _t846 = 0.3e1*_t183 - 0.3e1*_t184;
  const double _t847 = _t126*_t129;
  const double _t848 = 0.2e1*_t847;
  const double _t849 = _t112*_t712;
  const double _t850 = 0.2e1*_t437;
  const double _t863 = _t280*_t404*_t742;
  const double _t864 = _t38*_t402;
  const double _t865 = _t326*_t38;
  const double _t866 = _t280*_t33;
  const double _t867 = _t282*_t422;
  const double _t868 = _t102*_t867;
  const double _t869 = _t866*_t868;
  const double _t870 = _t33*_t400;
  const double _t871 = 0.2e1*_t409;
  const double _t872 = _hc0[6]*_t159 + _t764;
  const double _t873 = -_t242*(_hc0[8]*_t159 + _t763) + _t762;
  const double _t874 = _hc0[3]*_t159 + _t767;
  const double _t875 = -_t242*_t872 + _t766;
  const double _t876 = _hc0[1]*_t853 + _t239*_t244 + _t240*_t405 - _t242*(_hc0[5]*_t239 + _t84*_t872 + _t873) + _t247*_t761 + _t407*_t761 + _t759 + _t84*(_hc0[2]*_t239 + _t84*_t874 + _t875);
  const double _t878 = _t86*_t877;
  const double _t881 = _t422*_t775;
  const double _t884 = -_t110*_t883 - _t161*_t770 - _t249*_t411 - _t292*_t871 - _t295*_t413 - _t295*_t415 - _t297*_t881 - _t404*_t771 - _t418*_t772 - _t44*_t876 - _t769*_t880 - _t878*_t879;
  const double _t885 = _t177*_t420;
  const double _t886 = _t177*_t870;
  const double _t887 = _t112*_t175*_t304;
  const double _t888 = (0.7e1 / 0.288e3)*_t121*_t749*_t887;
  const double _t889 = _hc0[1]*(_t791 + _t80);
  const double _t890 = -_t174 + _t35*_t41*_t42*(-_t79 - _t889);
  const double _t891 = _t176*_t420;
  const double _t892 = _t317*_t404;
  const double _t893 = -0.2e1*_t410 - 0.2e1*_t412 - 0.2e1*_t414 - 0.2e1*_t416 - 0.2e1*_t419;
  const double _t894 = 0.2e1*_t174;
  const double _t895 = _t35*_t41*_t42*(-_t230 - 0.2e1*_t889) - _t894;
  const double _t896 = _t175*_t429;
  const double _t898 = _t114*_t427;
  const double _t899 = _t422*_t798;
  const double _t900 = _t102*_t317;
  const double _t901 = -_t116*_t893 + _t175*_t316 - _t175*_t320 - _t178*_t865 - _t179*_t301 + _t272*_t276*_t482 + _t276*_t396*_t737 - _t280*_t750 + _t285*_t423 - _t285*_t426*_t788 + _t287*(-0.2e1*_t855 - 0.2e1*_t857) - _t288*_t757*_t890 + _t288*_t886 - _t289*_t884 - _t290*_t890 + _t301*_t886 + _t301*_t896 + _t305*_t494 + _t309*_t890 + _t309*_t895 + _t312*_t314*_t404 - _t313*_t426*_t48 - _t317*_t318*_t891 + _t318*_t425*_t866 + _t319*_t866 + _t326*_t864 + (0.1e1 / 0.192e3)*_t38*_t783*_t887 - _t400*_t743 - _t428*_t782 - _t428*_t786 + _t430*_t893 - 0.7e1 / 0.144e3*_t717 + _t730*(-_t855 - _t857) + (0.35e2 / 0.108e3)*_t733 - 0.7e1 / 0.144e3*_t736 + _t740*_t861 + _t740*_t862 + (0.119e3 / 0.1728e4)*_t746 - 0.119e3 / 0.1728e4*_t748 - _t753*_t870 + _t780*(-0.5e1 / 0.2e1*_t391 - 0.5e1 / 0.2e1*_t394) - _t789*_t892 + _t796*_t897 + _t801 - _t851 + (0.35e2 / 0.216e3)*_t859 - _t860 - _t863 + _t866*_t885 + _t866*_t898 - _t869 - _t888 - _t899*_t900;
  const double _t902 = (0.1e1 / 0.48e2)*_t10*_t169*_t273 + _t104*_t402 - _t289*_t890 + _t806;
  const double _t903 = _t333*_t809;
  const double _t904 = _t182*_t333;
  const double _t905 = _t175*_t55;
  const double _t906 = _t849*_t905;
  const double _t907 = _t330*_t420;
  const double _t908 = 0.2e1*_t126;
  const double _t909 = 0.2e1*_t431;
  const double _t917 = _t344*_t369;
  const double _t918 = 0.2e1*_t376;
  const double _t919 = _t375*_t417;
  const double _t920 = 0.2e1*_t919;
  const double _t921 = 0.2e1*_t441;
  const double _t922 = 0.2e1*_t442;
  const double _t923 = _t107*_t188;
  const double _t924 = _t139*_t923;
  const double _t925 = -0.2e1*_t181 - 0.2e1*_t187;
  const double _t926 = _t172*_t844;
  const double _t927 = 0.2e1*_t450;
  const double _t928 = 0.2e1*_t452;
  const double _t929 = _t139*_t457;
  const double _t930 = _t107*_t137;
  const double _t931 = 0.2e1*_t930;
  const double _t932 = 0.2e1*_t454;
  const double _t933 = 0.2e1*_t455;
  const double _t934 = 0.2e1*_t458;
  const double _t936 = 0.2e1*_t453;
  const double _t937 = 0.2e1*_t456;
  const double _t938 = _hc0[1]*_t935 + _t195*_t231 + _t195*_t232 + _t195*_t233 + 0.2e1*_t406 + 0.2e1*_t449 + _t921 + _t922 + _t927 + _t928 + _t933 + _t934 + _t936 + _t937;
  const double _t939 = _hc0[2]*_t462 + _t159*_t874 + _t875;
  const double _t940 = _hc0[1]*_t238;
  const double _t941 = _hc0[1]*_t721;
  const double _t942 = _t385*_t705;
  const double _t943 = _t185*_t55;
  const double _t944 = _t384*_t846;
  const double _t945 = 0.4e1*_t180*_t435 - _t334*_t485*_t712 + 0.2e1*_t496 + 0.2e1*_t499 - 0.2e1*_t501;
  const double _t946 = _t129*_t439;
  const double _t947 = 0.2e1*_t468;
  const double _t950 = _t484*_t742;
  const double _t951 = _t170*_t867;
  const double _t952 = _t178*_t747;
  const double _t953 = _t304*_t485;
  const double _t954 = _t749*_t953;
  const double _t956 = _t176*_t485;
  const double _t957 = _t104*_t318;
  const double _t963 = _t422*_t425*_t48;
  const double _t964 = _t425*_t788;
  const double _t965 = _t485*_t805;
  const double _t966 = -0.2e1*_t171 - _t894;
  const double _t967 = _t176*_t492;
  const double _t968 = _t242*(_hc0[5]*_t462 + _t159*_t872 + _t873);
  const double _t969 = _t161*_t877;
  const double _t970 = _t170*_t881;
  const double _t973 = -_t108*_t970 - _t110*_t972 - _t173*_t878 - _t292*_t466 - _t411*_t871 - _t415*_t880 - _t418*_t487 - _t44*((0.4e1 / 0.9e1)*_t11*_t2*_t4*_t407 + 0.4e1*_t237*_t405*_t7 - _t758 + _t84*_t939 - _t940 - _t941 - _t968) - _t484*_t771 - _t489*_t769 - _t879*_t969;
  const double _t974 = (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t102*_t105*_t106*_t120*_t175*_t33*_t35*_t36*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t102*_t302*_t303*_t33*_t35*_t36*_t39*_t48*_t485 + (0.119e3 / 0.3456e4)*_hc1[0]*_t101*_t102*_t325*_t33*_t35*_t36*_t46*_t48 + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t105*_t106*_t112*_t120*_t170*_t33*_t35*_t36*_t48 + (0.7e1 / 0.576e3)*_hc1[0]*_t101*_t105*_t106*_t120*_t170*_t175*_t33*_t35*_t36*_t48 + (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t112*_t170*_t175*_t302*_t303*_t33*_t35*_t36*_t39*_t48 + (0.119e3 / 0.1728e4)*_hc1[0]*_t101*_t170*_t325*_t33*_t35*_t36*_t46*_t48 + (0.1e1 / 0.768e3)*_hc1[0]*_t101*_t33*_t35*_t36*_t39*_t46*_t48*(-0.2e1*_t960 - 0.2e1*_t962) + (0.1e1 / 0.768e3)*_hc1[0]*_t102*_t310*_t33*_t35*_t36*_t39*_t46*_t48*_t955 + (0.1e1 / 0.768e3)*_hc1[0]*_t102*_t33*_t35*_t36*_t39*_t421*_t46*_t48*_t794*_t897 + (0.7e1 / 0.576e3)*_hc1[0]*_t105*_t106*_t112*_t120*_t175*_t33*_t35*_t36*_t47*_t48 + (0.7e1 / 0.576e3)*_hc1[0]*_t105*_t106*_t120*_t33*_t35*_t36*_t420*_t47*_t48 + (0.7e1 / 0.1152e4)*_hc1[0]*_t105*_t106*_t120*_t33*_t35*_t36*_t47*_t48*_t485 + (0.7e1 / 0.1152e4)*_hc1[0]*_t105*_t106*_t120*_t33*_t35*_t36*_t47*_t48*_t492 + (0.1e1 / 0.384e3)*_hc1[0]*_t112*_t175*_t302*_t303*_t33*_t35*_t36*_t39*_t47*_t48*_t966 + (0.1e1 / 0.384e3)*_hc1[0]*_t112*_t302*_t303*_t33*_t35*_t36*_t39*_t47*_t48*_t492 + (0.1e1 / 0.192e3)*_hc1[0]*_t175*_t302*_t303*_t33*_t35*_t36*_t39*_t420*_t47*_t48 + (0.1e1 / 0.384e3)*_hc1[0]*_t302*_t303*_t33*_t35*_t36*_t39*_t47*_t48*_t485*_t805 + (0.1e1 / 0.384e3)*_hc1[0]*_t310*_t33*_t35*_t36*_t39*_t404*_t421*_t46*_t48 + (0.1e1 / 0.48e2)*_t10*_t100*_t101*_t11*_t170*_t173*_t28*_t3 + (0.1e1 / 0.48e2)*_t10*_t100*_t11*_t28*_t3*_t47*_t489 + (0.35e2 / 0.216e3)*_t10*_t100*_t28*_t3*_t321*_t41 + (0.1e1 / 0.24e2)*_t10*_t11*_t173*_t28*_t3*_t396*_t47 + (0.1e1 / 0.48e2)*_t10*_t11*_t28*_t3*_t41*(-_t960 - _t962) + (0.35e2 / 0.108e3)*_t10*_t169*_t28*_t3*_t321*_t41 - _t104*_t170*_t899 - _t104*_t484*_t789 - _t114*_t175*_t494 - _t115*_t865 - _t116*_t492 - _t280*_t954 - _t289*_t965 - _t289*_t973 - _t308*_t420*_t425 - _t400*_t950 - _t494*_t891 - _t757*_t965 - _t799 - _t800 - _t851 - _t860 - _t863 - _t869 - _t870*_t951 - _t888 - _t892*_t964 - _t900*_t963 - 0.7e1 / 0.144e3*_t948 - 0.7e1 / 0.144e3*_t949 - 0.119e3 / 0.1728e4*_t952 - _t956*_t957 - _t957*_t967;
  const double _t975 = _t330*_t485;
  const double _t976 = _t485*_t55;
  const double _t977 = _t333*_t976;
  const double _t978 = _t330*_t492;
  const double _t986 = _t375*_t488;
  const double _t987 = -_t503;
  const double _t988 = _t143*_t168;
  const double _t990 = _t369*_t440;
  const double _t991 = 0.2e1*_t519;
  const double _t992 = _t172*_t929;
  const double _t993 = _t454*_t839;
  const double _t994 = _t925*_t993;
  const double _t995 = _t844*_t923;
  const double _t996 = _t137*_t926;
  const double _t997 = _t407*_t760 + _t759 - _t968;
  const double _t998 = -_t407*_t697 + _t696;
  const double _t999 = _t385*_t943;
  const double _t1000 = 0.3e1*_t180;
  const double _t1001 = _t130*_t185;
  const double _t1002 = 0.3e1*_t495;
  const double _t1003 = _t129*_t180;
  const double _t1004 = _t1001*_t252;
  const double _t1010 = (_t175 * _t175 * _t175);
  const double _t1011 = _hc0[1]*_t1006 + _t159*_t939 + 0.2e1*_t405*_t462 + _t997;
  const double _t1015 = -_t1011*_t44 - _t1012*_t299 - _t1014*_t110 - 0.3e1*_t173*_t969 - _t173*_t970 - 0.3e1*_t411*_t466 - 0.3e1*_t413*_t489 - 0.2e1*_t415*_t489;
  const double _t1016 = _t427*_t787;
  const double _t1017 = -0.4e1*_t173*_t413 - 0.2e1*_t486 - 0.2e1*_t490 - 0.2e1*_t491;
  const double _t1018 = _t425*_t427;
  const double _t1019 = _t1009*_t982 + _t1009*_t984 - _t1010*_t289 + _t1010*_t429 - _t1010*_t757 - _t1015*_t289 - _t1016*_t956 - _t1016*_t967 - _t1017*_t179 + _t1017*_t896 + _t1018*_t797 + _t170*_t421*_t795*_t897 + _t170*_t779*_t955 - _t170*_t787*_t963 - _t179*_t492 + _t287*(-0.2e1*_t1007 - 0.2e1*_t1008) + (0.119e3 / 0.1152e4)*_t325*_t864 + _t39*_t427*_t756*_t953 + _t422*_t484*_t778 + _t479*_t482*_t738 - _t484*_t787*_t964 + _t485*_t781 + _t492*_t781 + _t492*_t896 + _t493*_t895 + _t730*(-_t1007 - _t1008) - _t744*_t950 - _t751*_t954 - _t752*_t951 + _t801 + (0.35e2 / 0.72e2)*_t859 - 0.7e1 / 0.48e2*_t948 - 0.7e1 / 0.48e2*_t949 - 0.119e3 / 0.1152e4*_t952;
  const double _t1022 = _t168*_t588;
  const double _t1023 = _t369*_t454;
  const double _t1024 = 0.3e1*_t189;
  const double _t1025 = 0.3e1*_t188;
  const double _t1026 = 0.3e1*_t504;
  const double _t1027 = 0.3e1*_t191;
  const double _t1028 = 0.3e1*_t507;
  const double _t1029 = 0.3e1*_t518;
  const double _t1030 = 0.3e1*_t520;
  const double _t1031 = 0.6e1*_t188*_t451;
  const double _t1035 = _t27*_t373;
  const double _t1036 = _t107*_t215;
  const double _t1037 = 0.2e1*_t540;
  const double _t1043 = _t355*_t930;
  const double _t1044 = _t844*_t931;
  const double _t1045 = 0.2e1*_t545;
  const double _t1046 = _t368*_t71;
  const double _t1047 = _t1046*_t838;
  const double _t1048 = -0.2e1*_t208*_t59 + 0.2e1*_t213;
  const double _t1049 = 0.2e1*_t560;
  const double _t1050 = _t525*_t542;
  const double _t1051 = 0.4e1*_t552;
  const double _t1052 = 0.3e1*_t212*_t707;
  const double _t1053 = _t1052*_t134;
  const double _t1054 = _t1053*_t254;
  const double _t1056 = _t280*_t283;
  const double _t1057 = _t103*_t286;
  const double _t1058 = _t1057*_t285;
  const double _t1059 = _t103*_t546;
  const double _t1060 = _t1059*_t177;
  const double _t1061 = _t305*_t307;
  const double _t1062 = _t115*_t280;
  const double _t1063 = _t306*_t319;
  const double _t1064 = _t326*_t50;
  const double _t1065 = _t1064*_t546 + _t323;
  const double _t1066 = _t1055 - _t1056*_t206 + _t1058*_t546 + _t1059*_t753 - _t1060*_t288 - _t1060*_t301 + _t1061*_t546 + _t1062*_t206 - _t1063*_t546 + _t1065 + _t275 + (0.1e1 / 0.48e2)*_t279;
  const double _t1067 = _t328*_t551;
  const double _t1068 = 0.2e1*_t339;
  const double _t1069 = _t208*_t252;
  const double _t1070 = _t212*_t715;
  const double _t1071 = _t1*(_t1033*_t205 + _t1034*_t1035 + _t1036*_t842 + _t1037*_t155 + _t1043*_t642 + _t1044*_t214 + _t1045*_t155 + _t1047*_t525 + _t1048*_t840 + _t1049*_t155 + _t1050*_t344 + _t140*(-_t1051*_t558 - _t1054*_t208 + _t1066*_t59 - _t1067*_t209 - _t1069*_t1070 + _t186*(-_t1066*_t132 + _t1068*_t550 + _t208*_t808 + _t208*_t812 - _t208*_t903) + _t208*_t706 + _t208*_t711 + _t251*_t550 + _t555*_t714 + _t555*_t848 + _t713*(0.2e1*_t553 - 0.2e1*_t554)) + _t155*_t583 + _t155*_t585 + _t156*(0.2e1*_t536 + _t573) + _t205*_t346 + _t205*_t365 + _t214*_t917 + _t215*_t835 + _t216*_t346 + _t216*_t365 + _t231*_t537 + _t233*_t537 - _t370*_t559 + _t559*_t831 + _t559*_t918 + _t74*(_t1039 + _t149*(_t1041 + _t1042 + _t592*_t739 + _t592*_t741) + _t535*_t822 + _t592*_t815 + _t592*_t816)) + _t1037 + _t1045 + _t1049 + 0.2e1*_t538 + 0.2e1*_t541 + _t586;
  const double _t1072 = _t527*_t685;
  const double _t1073 = _t204*_t684;
  const double _t1074 = 0.2e1*_t579;
  const double _t1075 = _t543*_t685;
  const double _t1076 = 0.2e1*_t581;
  const double _t1077 = 0.2e1*_t572;
  const double _t1079 = _t107*_t226;
  const double _t1083 = _t542*_t685;
  const double _t1084 = -0.2e1*_t222*_t59 + 0.2e1*_t224;
  const double _t1085 = _t103*_t563;
  const double _t1086 = _t1085*_t177;
  const double _t1087 = _t1064*_t563 + (0.35e2 / 0.108e3)*_t322;
  const double _t1088 = -_t1056*_t221 + _t1058*_t563 + _t1061*_t563 + _t1062*_t221 - _t1063*_t563 + _t1085*_t753 - _t1086*_t288 - _t1086*_t301 + _t1087 - 0.7e1 / 0.36e2*_t259 + (0.1e1 / 0.24e2)*_t274 + (0.1e1 / 0.24e2)*_t279;
  const double _t1089 = _t222*_t252;
  const double _t1090 = _t27*_t988;
  const double _t1094 = _t355*_t924;
  const double _t1095 = _t1046*_t454;
  const double _t1096 = _t1095*_t137;
  const double _t1097 = _t137*_t993;
  const double _t1098 = -_t610;
  const double _t1099 = 0.2e1*_t605 - 0.2e1*_t606;
  const double _t1100 = _t1053*_t384;
  const double _t1101 = _t206*_t400;
  const double _t1102 = _t1057*_t404;
  const double _t1103 = _t318*_t425;
  const double _t1104 = _t307*_t887;
  const double _t1105 = -_t1059*_t1103 + _t1059*_t868 - _t1059*_t885 - _t1059*_t898 + _t1065 + _t1101*_t115 + _t1101*_t178 - _t1101*_t283 - _t1101*_t402 + _t1102*_t546 + _t1104*_t546 - _t175*_t548 - _t386 - _t388 + _t398 + (0.1e1 / 0.48e2)*_t399;
  const double _t1106 = _t431*_t551;
  const double _t1107 = _t432*_t905;
  const double _t1108 = _t1069*_t556;
  const double _t1109 = _t1*(_t1023*_t559 + _t1034*_t1090 + _t1034*_t1094 + _t1036*_t929 + _t1048*_t1097 + _t1050*_t440 + _t1091*_t205 + _t1093*_t544 + _t1096*_t525 + _t1098*_t370 + _t140*(_t1003*_t555 + _t1099*_t713 - _t1100*_t208 + _t1105*_t59 - _t1106*_t209 - _t1108*_t439 + _t186*(-_t1105*_t132 - _t1107*_t208 + _t175*_t553 + _t208*_t907 + _t339*_t603 + _t435*_t550) + _t208*_t942 + _t208*_t946 + _t250*_t603 + _t382*_t550 + _t468*_t555 - 0.2e1*_t552*_t609 - 0.2e1*_t558*_t604 + _t607*_t847) + _t141*_t595 + _t144*_t595 + _t155*_t591 + _t155*_t597 + _t155*_t600 + _t155*_t601 + _t155*_t611 + _t156*_t595 + _t189*_t537 + _t191*_t537 + _t195*_t528 + _t195*_t539 + _t195*_t540 + _t195*_t541 + _t195*_t544 + _t195*_t545 + _t195*_t560 + _t196*_t537 + _t205*_t448 + _t214*_t990 + _t214*_t995 + _t214*_t996 + _t215*_t919 + _t216*_t448 + _t376*_t610 + _t451*_t559 + _t74*(_t1039 + _t149*(-_t1038*_t1092 - _t1038*_t534 + _t1041 + _t592*_t861 + _t592*_t862) + _t510*_t535 + _t592*_t910 + _t592*_t911)) + _t561 + _t612;
  const double _t1111 = -_t618;
  const double _t1112 = 0.2e1*_t615 - 0.2e1*_t616;
  const double _t1114 = _t221*_t400;
  const double _t1115 = _t1055 - _t1085*_t1103 + _t1085*_t868 - _t1085*_t885 - _t1085*_t898 + _t1087 + _t1102*_t563 + _t1104*_t563 + _t1113 + _t1114*_t115 + _t1114*_t178 - _t1114*_t283 - _t1114*_t402 - _t175*_t564 + (0.1e1 / 0.24e2)*_t397 + (0.1e1 / 0.24e2)*_t399;
  const double _t1116 = _t252*_t570;
  const double _t1118 = _t1022*_t27;
  const double _t1119 = 0.2e1*_t597;
  const double _t1121 = _t188*_t214;
  const double _t1122 = 0.2e1*_t926;
  const double _t1123 = 0.2e1*_t601;
  const double _t1124 = _t1095*_t188;
  const double _t1125 = _t188*_t993;
  const double _t1126 = 0.2e1*_t611;
  const double _t1127 = _t369*_t503;
  const double _t1128 = 0.2e1*_t1003;
  const double _t1129 = 0.4e1*_t604;
  const double _t1130 = _t1052*_t185*_t384;
  const double _t1131 = _t280*_t402;
  const double _t1132 = _t1057*_t484;
  const double _t1133 = _t307*_t953;
  const double _t1134 = _t178*_t280;
  const double _t1135 = _t1018*_t306;
  const double _t1136 = _t1059*_t951 - _t1060*_t485 - _t1060*_t492 + _t1065 + _t1113 - _t1131*_t206 + _t1132*_t546 + _t1133*_t546 + _t1134*_t206 - _t1135*_t546 + _t481 + (0.1e1 / 0.48e2)*_t483;
  const double _t1137 = _t495*_t551;
  const double _t1138 = 0.2e1*_t435;
  const double _t1139 = _t129*_t502;
  const double _t1140 = _t1*(_t1023*_t610 + _t1034*_t1118 + _t1048*_t1125 + _t1050*_t503 + _t1093*_t629 + _t1098*_t517 + _t1117*_t205 + _t1119*_t195 + _t1121*_t1122 + _t1123*_t195 + _t1124*_t525 + _t1126*_t195 + _t1127*_t214 + _t140*(_t1004*_t1099 - _t1108*_t502 + _t1128*_t607 - _t1129*_t609 - _t1130*_t208 + _t1136*_t59 - _t1137*_t209 + _t1139*_t208 + _t186*(-_t1136*_t132 + _t1138*_t603 + _t208*_t975 - _t208*_t977 + _t208*_t978) + _t208*_t999 + _t467*_t603 + _t468*_t607) + _t195*_t629 + _t195*_t630 + _t196*(0.2e1*_t594 + _t621) + _t205*_t505 + _t205*_t515 + _t215*_t986 + _t215*_t992 + _t216*_t505 + _t216*_t515 + _t459*_t595 + _t461*_t595 + _t521*_t610 + _t74*(_t1020*_t592 + _t1021*_t592 - _t1038*_t1120 + _t149*(_t1041 + _t1110 + _t592*_t982 + _t592*_t984) + _t510*_t593)) + _t1119 + _t1123 + _t1126 + 0.2e1*_t596 + 0.2e1*_t598 + _t631;
  const double _t1141 = _t590*_t685;
  const double _t1142 = 0.2e1*_t626;
  const double _t1143 = _t599*_t685;
  const double _t1144 = 0.2e1*_t628;
  const double _t1145 = 0.2e1*_t619;
  const double _t1146 = _t188*_t225;
  const double _t1147 = _t1085*_t951 - _t1086*_t485 - _t1086*_t492 + _t1087 - _t1131*_t221 + _t1132*_t563 + _t1133*_t563 + _t1134*_t221 - _t1135*_t563 - 0.7e1 / 0.36e2*_t387 + (0.1e1 / 0.24e2)*_t480 + (0.1e1 / 0.24e2)*_t483;
  const double _t1148 = _t280*_t50;
  const double _t1149 = _t306*_t37;
  const double _t1150 = (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t102*_t35*_t36*_t39*_t46*_t48 - _t1148 - _t1149*_t115;
  const double _t1151 = _t126*_t655;
  const double _t1152 = _t126*_t659;
  const double _t1153 = _t303*_t669;
  const double _t1154 = _t113*_t1153;
  const double _t1155 = _t128*_t51;
  const double _t1156 = _t1155*_t134;
  const double _t1157 = _t129*_t208;
  const double _t1158 = 0.2e1*_t1157;
  const double _t1159 = 0.4e1*_t551;
  const double _t1160 = _t1159*_t557;
  const double _t1162 = _t650*_t658;
  const double _t1163 = _t1162*_t135;
  const double _t1164 = 0.4e1*_t212;
  const double _t1165 = _t1069*_t1164;
  const double _t1166 = 0.6e1*_t653*_t657;
  const double _t1167 = _t1166*_t647;
  const double _t1168 = _t135*_t707;
  const double _t1174 = -_t661;
  const double _t1175 = 0.2e1*_t216;
  const double _t1176 = _t214*_t369;
  const double _t1177 = 0.2e1*_t1176;
  const double _t1178 = _t137*_t839;
  const double _t1179 = _t1178*_t214;
  const double _t1180 = _t1036*_t844;
  const double _t1182 = _t1181*_t543;
  const double _t1184 = _t543*_t638;
  const double _t1186 = _t1185*_t526;
  const double _t1187 = _t1181*_t527;
  const double _t1188 = _t1046*_t137;
  const double _t1189 = _t214*_t582;
  const double _t1190 = _t1036*_t355*_t642 + _t1188*_t1189 + _t155*_t643 + _t220*_t537 + _t559*_t642;
  const double _t1191 = _t1*(_t1048*_t1179 + _t1174*_t370 + _t1175*_t537 + _t1177*_t559 + _t1180*_t214 + _t1182*_t633 + _t1183*_t1184 + _t1183*_t1186 + _t1187*_t633 + _t1190 + _t140*(_t1150*_t59 - _t1151*_t307 + _t1152*_t648 + _t1156*_t645 + _t1158*_t555 - _t1160*_t647 - _t1161*_t1163 - _t1165*_t555 + _t1167*_t1168 + _t186*(-_t1150*_t132 + _t1154*_t645) - _t550*_t672) + _t155*_t636 + _t155*_t641 + _t155*_t662 + _t155*_t664 + _t376*_t661 + _t74*(_t1170*_t633 + _t149*(_t1172 + _t1173*_t633))) + _t665;
  const double _t1192 = (0.7e1 / 0.288e3)*_t122;
  const double _t1193 = _t37*_t39;
  const double _t1194 = _t115*_t1193;
  const double _t1195 = (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t102*_t35*_t36*_t39*_t46*_t48 - _t1192 - 0.1e1 / 0.192e3*_t1194;
  const double _t1196 = _t1151*_t669;
  const double _t1197 = _t223*_t551;
  const double _t1198 = _t208*_t222;
  const double _t1199 = _t1198*_t659;
  const double _t1200 = (0.1e1 / 0.192e3)*_t644;
  const double _t1201 = _t129*_t222;
  const double _t1202 = _t1163*_t669;
  const double _t1203 = _t1166*_t1198;
  const double _t1205 = -_t674;
  const double _t1206 = _t225*_t369;
  const double _t1208 = _t1188*_t225;
  const double _t1209 = _t1079*_t355;
  const double _t1210 = _t1050*_t1209 + _t1050*_t571 + _t1176*_t571 + _t1182*_t198 + _t1184*_t1207 + _t1186*_t1207 + _t1187*_t198 + _t1190 + _t1205*_t370 + _t1206*_t559 + _t1208*_t525 + _t140*(-_t1108*_t569 - _t1116*_t555 + _t1156*_t1200 + _t1157*_t569 - _t1160*_t1198 + _t1168*_t1203 + _t1195*_t59 - 0.1e1 / 0.192e3*_t1196 - _t1197*_t550 + _t1199*_t908 + _t1201*_t555 - 0.1e1 / 0.96e2*_t1202 + _t186*(_t1154*_t1200 - _t1195*_t132) - _t566*_t671) + _t155*_t675 + _t155*_t676 + _t155*_t677 + _t155*_t679 + _t205*_t577 + _t216*_t577 + _t227*_t537 + _t376*_t674 + _t74*(_t1170*_t198 + _t149*(_t1173*_t198 + _t1204));
  const double _t1213 = 0.2e1*_t227;
  const double _t1214 = _t1079*_t844;
  const double _t1215 = -_t689;
  const double _t1216 = _t1178*_t225;
  const double _t1217 = 0.2e1*_t1206;
  const double _t1218 = (0.7e1 / 0.144e3)*_t122;
  const double _t1219 = (0.1e1 / 0.96e2)*_hc1[0]*_t101*_t102*_t35*_t36*_t39*_t46*_t48 - 0.1e1 / 0.96e2*_t1194 - _t1218;
  const double _t1220 = 0.2e1*_t1197;
  const double _t1221 = (0.1e1 / 0.96e2)*_t644;
  const double _t1222 = 0.2e1*_t1201;
  const double _t1223 = _t1089*_t1164;
  const double _t1224 = _t1166*_t687;
  const double _t1225 = (0.1e1 / 0.384e3)*_hc1[0]*_t101*_t170*_t35*_t36*_t39*_t46*_t48 - _t1148 - _t1149*_t178;
  const double _t1226 = _t180*_t655;
  const double _t1227 = _t180*_t659;
  const double _t1228 = _t106*_t1153*_t175;
  const double _t1229 = _t1155*_t185;
  const double _t1230 = _t1159*_t608;
  const double _t1231 = _t1162*_t185;
  const double _t1232 = _t54*_t707;
  const double _t1233 = _t1232*_t185;
  const double _t1235 = _t188*_t839;
  const double _t1236 = _t1235*_t214;
  const double _t1237 = _t215*_t926;
  const double _t1238 = _t1181*_t599;
  const double _t1239 = _t599*_t638;
  const double _t1240 = _t1185*_t589;
  const double _t1241 = _t1181*_t590;
  const double _t1242 = _t1046*_t582;
  const double _t1243 = _t1093*_t643 + _t1121*_t1242 + _t195*_t643 + _t220*_t595 + _t610*_t642;
  const double _t1244 = _t1*(_t1048*_t1236 + _t1174*_t517 + _t1175*_t595 + _t1177*_t610 + _t1183*_t1239 + _t1183*_t1240 + _t1237*_t214 + _t1238*_t633 + _t1241*_t633 + _t1243 + _t140*(_t1158*_t607 - _t1161*_t1231*_t54 - _t1165*_t607 + _t1167*_t1233 + _t1225*_t59 - _t1226*_t307 + _t1227*_t648 + _t1229*_t645 - _t1230*_t647 + _t186*(-_t1225*_t132 + _t1228*_t645) - _t603*_t672) + _t195*_t636 + _t195*_t641 + _t195*_t662 + _t195*_t664 + _t451*_t661 + _t74*(_t1234*_t508 + _t149*(_t1172 + _t1234*_t193))) + _t665;
  const double _t1245 = _t1193*_t178;
  const double _t1246 = (0.1e1 / 0.192e3)*_hc1[0]*_t101*_t170*_t35*_t36*_t39*_t46*_t48 - _t1192 - 0.1e1 / 0.192e3*_t1245;
  const double _t1247 = _t1226*_t669;
  const double _t1248 = _t1231*_t54*_t669;
  const double _t1250 = _t1046*_t1146;
  const double _t1251 = _t1050*_t618 + _t1093*_t679 + _t1176*_t618 + _t1205*_t517 + _t1206*_t610 + _t1207*_t1239 + _t1207*_t1240 + _t1238*_t198 + _t1241*_t198 + _t1243 + _t1250*_t525 + _t140*(-_t1108*_t617 - _t1116*_t607 + _t1157*_t617 - _t1197*_t603 - _t1198*_t1230 + _t1199*_t500 + _t1200*_t1229 + _t1201*_t607 + _t1203*_t1233 + _t1246*_t59 - 0.1e1 / 0.192e3*_t1247 - 0.1e1 / 0.96e2*_t1248 + _t186*(_t1200*_t1228 - _t1246*_t132) - _t614*_t671) + _t195*_t675 + _t195*_t676 + _t195*_t677 + _t195*_t679 + _t205*_t624 + _t216*_t624 + _t227*_t595 + _t451*_t674 + _t74*(_t1249*_t508 + _t149*(_t1204 + _t1249*_t193));
  const double _t1253 = _t226*_t926;
  const double _t1254 = _t1235*_t225;
  const double _t1255 = (0.1e1 / 0.96e2)*_hc1[0]*_t101*_t170*_t35*_t36*_t39*_t46*_t48 - _t1218 - 0.1e1 / 0.96e2*_t1245;
  const double _t1256 = _t203*_t62/_t63;
  const double _t1257 = (_t149 * _t149 * _t149)*_t201*_t310*_t64*((params->alpha) * (params->alpha) * (params->alpha))/(pow(_t1, 0.21e2 / 0.2e1)*_t65);
  const double _t1258 = _t542*_t69;
  const double _t1259 = _t1181*_t215;
  const double _t1261 = _t215*_t542;
  const double _t1262 = _t1258*_t524;
  const double _t1263 = _t1046*_t215;
  const double _t1264 = (_t208 * _t208 * _t208);
  const double _t1265 = _t654*_t669;
  const double _t1266 = _t1265*_t209;
  const double _t1267 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1269 = pow(M_PI, 0.8e1)*_t1232*_t1267*_t1268*_t303;
  const double _t1271 = _t215*_t839;
  const double _t1272 = _t1271*_t214;
  const double _t1273 = _t1*(_t1048*_t1272 + _t1174*_t663 + _t1177*_t661 - 0.1e1 / 0.512e3*_t1256*_t69 + (0.3e1 / 0.2097152e7)*_t1257 + (0.3e1 / 0.256e3)*_t1258*_t1259 + (0.9e1 / 0.16384e5)*_t1260*_t1261 + (0.3e1 / 0.128e3)*_t1262*_t661 + (0.3e1 / 0.128e3)*_t1263*_t214*_t524*_t69 + _t140*(0.6e1*_t105*_t1264*_t252*_t651*_t652*_t657 - 0.6e1*_t1264*_t1269 - 0.1e1 / 0.64e2*_t1266 + (0.1e1 / 0.64e2)*_t1267*_t1268*_t1270*_t208*_t252*_t303*_t39*_t47*_t48*_t54) + (0.9e1 / 0.32768e5)*_t639);
  const double _t1274 = _t1176*_t674;
  const double _t1275 = 0.6e1*_t1269;
  const double _t1276 = _t1265*_t223;
  const double _t1277 = (0.1e1 / 0.48e2)*_t1266 - 0.1e1 / 0.48e2*_t1267*_t1268*_t1270*_t208*_t252*_t303*_t39*_t47*_t48*_t54;
  const double _t1278 = _t1181*_t678;
  const double _t1280 = _t1259*_t219*_t542 + _t1261*_t1279;
  const double _t1281 = _t1183*_t638*_t678 + _t1189*_t1263 - _t1256*_t633 + (0.3e1 / 0.1048576e7)*_t1257 + _t1278*_t633 + _t1280 + _t140*(0.6e1*_t105*_t222*_t252*_t647*_t651*_t652*_t657 + (0.1e1 / 0.192e3)*_t1267*_t1268*_t1270*_t222*_t252*_t303*_t39*_t47*_t48*_t54 - _t1275*_t222*_t647 - 0.1e1 / 0.192e3*_t1276 - _t1277) + (0.9e1 / 0.16384e5)*_t639 + _t642*_t661 + _t642*_t674;
  const double _t1282 = _t1205*_t663 + _t1206*_t661 + _t1274 + _t1281;
  const double _t1283 = _t1206*_t674;
  const double _t1284 = _t1271*_t225;
  const double _t1285 = _t1263*_t225;
  const double _t1286 = _t1046*_t226;
  const double _t1287 = _t1286*_t525;
  const double _t1288 = _t1050*_t689 + _t1083*_t674 - _t1256*_t198 + (0.3e1 / 0.524288e6)*_t1257 + _t1278*_t219 + _t1279*_t678 + _t1280 + _t1287*_t225 + _t140*(0.6e1*_t105*_t208*_t252*_t651*_t652*_t657*_t687 + (0.1e1 / 0.48e2)*_t1267*_t1268*_t1270*_t222*_t252*_t303*_t39*_t47*_t48*_t54 - _t1275*_t208*_t687 - 0.1e1 / 0.48e2*_t1276 - _t1277) + (0.9e1 / 0.8192e4)*_t639;
  const double _t1290 = (_t222 * _t222 * _t222);
  const double _t1291 = _t226*_t839;
  const double _t1292 = _t1291*_t225;
  const double d3F_dna3 = _t1*(_t140*(_t186*(_t131*_t301 + _t131*_t790 - _t132*_t802 - _t301*_t811 + _t331*_t754 - _t336*_t793 + _t337*_t777 + _t339*_t710 - _t497*_t754 + _t704*_t812 + _t754*_t804 - _t790*_t811 + 0.3e1*_t807*_t808 - _t807*_t809*_t810) + _t250*_t710 + _t59*_t802 + _t704*_t706 + _t704*_t711 + _t709*(0.3e1*_t131 - 0.3e1*_t133) + _t713*(0.2e1*_t332 - _t335*_t712 + 0.2e1*_t338 + 0.4e1*_t340 - 0.2e1*_t342) + _t714*_t715) + _t145*_t829 + (_t155 * _t155 * _t155)*_t74 + _t155*_t698 + _t155*_t699 + _t155*_t701 + _t155*_t702 + _t155*_t703 + _t156*_t365 + _t156*(_t145*_t818 + 0.2e1*_t357 + 0.2e1*_t364 + _t815*_t817 + _t828) + _t190*_t773 + _t271*_t830 + 0.2e1*_t294*_t833 - _t344*_t370 + 0.3e1*_t344*_t376 + 0.2e1*_t344*_t831 + _t346*_t834 + _t346*_t837 + _t365*_t834 + _t365*_t837 + _t367*_t843*_t844 + _t74*(-_t145*_t821 + _t148*((0.1e1 / 0.2e1)*_t725 + (0.1e1 / 0.2e1)*_t729) + _t149*(_t147*_t776 + _t148*_t774 + _t285*_t827 + _t295*_t818 - _t739*_t826 - _t741*_t826 + _t823 + (0.63e2 / 0.256e3)*_t824) + _t285*_t354 + _t313*_t819 + _t352*_t356 + _t352*_t818 + 0.2e1*_t363*_t822 - _t512*_t815 - _t512*_t816 + _t814) + _t768 + _t835*_t836 + _t840*(-0.2e1*_t127 - 0.2e1*_t136) + _t842*_t843) + _t141*_t700 + _t144*_t700 + 0.3e1*_t241 + 0.3e1*_t245 - _t247*_t697 + 0.3e1*_t347 + 0.3e1*_t366 + _t696 + _t698 + _t699 + _t701 + _t702 + _t703;
  const double d3F_dna2_dnb = _t1*(_t137*_t920 + _t140*(_t180*_t706 + _t180*_t711 + _t186*(-_t126*_t906 + _t131*_t893 - _t132*_t901 + _t175*_t341 + _t180*_t812 + _t183*_t301 - _t301*_t904 + _t328*_t435 + _t332*_t890 + _t335*_t803*_t890 - _t336*_t890 - _t336*_t895 + _t337*_t884 + _t339*_t909 + _t808*_t902 - _t811*_t893 - _t902*_t903 + _t907*_t908) + _t251*_t431 + _t328*_t382 + _t343*_t468 + _t439*_t714 + _t439*_t848 + _t59*_t901 + 0.2e1*_t705*_t845 + _t709*_t846 + _t713*(_t175*_t253 - _t182*_t849 + 0.2e1*_t434 + 0.2e1*_t436 - 0.2e1*_t438 + _t850)) + _t155*_t921 + _t155*_t922 + _t155*_t927 + _t155*_t928 + _t155*_t933 + _t155*_t934 + _t156*(0.2e1*_t444 + 0.2e1*_t447 + _t817*_t910 + _t817*_t911 + _t828) + _t188*_t835 + _t189*_t346 + _t189*_t365 + _t190*_t882 + _t191*_t346 + _t191*_t365 + _t192*_t829 + _t195*_t345 + _t195*_t348 + _t195*_t371 + _t195*_t374 + _t195*_t378 + _t195*_t379 + _t195*_t380 + _t196*_t346 + _t196*_t365 + _t231*_t448 + _t233*_t448 + _t294*_t519 + _t344*_t451 - _t370*_t440 + _t395*_t830 + _t417*_t833 + _t440*_t831 + _t440*_t918 + _t454*_t917 + _t74*(_t102*_t912 + _t148*((0.1e1 / 0.2e1)*_t855 + (0.1e1 / 0.2e1)*_t857) + _t149*(_t148*_t883 + _t193*_t813 + _t295*_t445 + _t297*_t915 - _t349*_t739 - _t349*_t741 + _t404*_t827 + _t418*_t913 + (0.21e2 / 0.128e3)*_t824 + _t916) - _t349*_t815 - _t349*_t816 - _t349*_t910 - _t349*_t911 + _t352*_t445 + _t354*_t404 + _t356*_t443 + _t363*_t510 + _t443*_t913 + _t446*_t822 + _t814 + _t821*_t914) + _t838*_t926 + _t840*_t925 + _t841*_t924 + _t844*_t930*_t932 + _t876 + _t929*_t931) - _t229*_t407*_t5 + _t248 + _t381 + _t696 + _t938;
  const double d3F_dna_dnb2 = _t1*(_t137*_t986 + _t137*_t992 + _t137*_t994 + _t140*(_t186*(_t126*_t978 + _t131*_t492 - _t132*_t974 + _t175*_t850 - _t180*_t906 - _t182*_t420*_t712 + _t337*_t973 + _t339*_t495 + _t383*_t420 - _t433*_t966 + _t435*_t909 - _t492*_t811 + _t496*_t805 - _t498*_t805 + _t500*_t907 + _t804*_t965 + _t807*_t975 - _t807*_t977) + _t250*_t495 + _t431*_t467 + _t439*_t947 + _t500*_t942 + _t500*_t946 + _t502*_t847 + _t59*_t974 + _t708*_t944 + _t713*_t945 + _t845*_t943) + _t141*_t505 + _t141*_t515 + _t144*_t505 + _t144*_t515 + _t155*_t504 + _t155*_t507 + _t155*_t518 + _t155*_t520 + _t155*_t522 + _t156*_t505 + _t156*_t515 + _t188*_t920 + _t190*_t971 + _t195*_t921 + _t195*_t922 + _t195*_t927 + _t195*_t928 + _t195*_t933 + _t195*_t934 + _t195*_t936 + _t195*_t937 + _t370*_t987 + _t376*_t503 + _t405*_t935 + _t417*_t991 + _t440*_t521 + _t448*_t459 + _t448*_t460 + _t448*_t461 + _t454*_t995 + 0.2e1*_t457*_t924 + _t478*_t830 + _t74*(_t148*((0.1e1 / 0.2e1)*_t960 + (0.1e1 / 0.2e1)*_t962) + _t149*(_t108*_t985 + _t148*_t972 - _t349*_t982 - _t349*_t984 + _t359*_t361 + _t418*_t979 + _t484*_t827 + _t916 + (0.21e2 / 0.128e3)*_t983) + _t170*_t912 + _t354*_t484 + _t356*_t509 + _t443*_t979 + _t446*_t981 - _t512*_t910 - _t512*_t911 + _t814 + _t820*_t980) + _t84*_t939 + _t932*_t990 + _t932*_t996 - _t940 - _t941 + _t988*_t989 + _t997) + _t465 + _t523 + _t938 + _t998;
  const double d3F_dnb3 = _t1*(_t1011 + _t1013*_t190 + _t1022*_t989 + 0.2e1*_t1023*_t503 + _t1024*_t505 + _t1024*_t515 + _t1025*_t454*_t926 + _t1025*_t986 + _t1025*_t992 + _t1026*_t195 + _t1027*_t505 + _t1027*_t515 + _t1028*_t195 + _t1029*_t195 + _t1030*_t195 + _t1031*_t195 + _t140*(_t1000*_t999 + _t1001*_t707*_t944 + _t1002*_t382 + 0.3e1*_t1003*_t502 + _t1004*_t945 + _t1019*_t59 + _t186*(_t1000*_t978 + _t1002*_t435 + _t1010*_t331 - _t1010*_t497 + _t1010*_t804 + _t1015*_t337 + _t1017*_t183 - _t1017*_t904 - _t1019*_t132 + _t183*_t492 - _t492*_t904 - _t498*_t895 - _t810*_t902*_t976 + 0.3e1*_t902*_t975) + _t502*_t947) + _t172*_t478*_t832 + _t188*_t994 + (_t195 * _t195 * _t195)*_t74 + _t196*_t515 + _t196*(_t1020*_t817 + _t192*_t979 - _t508*_t512 + 0.2e1*_t511 + 0.2e1*_t514) + 0.3e1*_t451*_t503 + _t488*_t991 + _t517*_t987 + _t74*(-_t1020*_t512 - _t1021*_t512 + _t148*((0.1e1 / 0.2e1)*_t1007 + (0.1e1 / 0.2e1)*_t1008) + _t149*(_t1012*_t353 + _t1014*_t148 + _t173*_t985 + _t489*_t979 + _t823 - _t826*_t982 - _t826*_t984 + (0.63e2 / 0.256e3)*_t983) + _t192*_t353*_t484 + _t192*_t985 + _t194*_t27*_t980 + _t194*_t355*_t509 + _t508*_t813 + _t509*_t979 + _t513*_t981)) + _t1026 + _t1028 + _t1029 + _t1030 + _t1031 + _t1032*_t189 + _t1032*_t191 + 0.3e1*_t463 + 0.3e1*_t464 + 0.3e1*_t506 + 0.3e1*_t516 + _t998;
  const double d3F_dna2_dgaa = _t1071;
  const double d3F_dna2_dgab = _t1*(_t1033*_t220 + _t1035*_t1078 + _t1043*_t1083 + _t1044*_t225 + _t1047*_t582 + _t1072*_t155 + _t1074*_t155 + _t1075*_t155 + _t1076*_t155 + _t1077*_t155 + _t1079*_t842 + _t1084*_t840 + _t140*(-_t1051*_t222*_t557 - _t1054*_t222 - _t1067*_t223 - _t1070*_t1089 + _t1088*_t59 + _t186*(_t1068*_t566 - _t1088*_t132 + _t222*_t808 + _t222*_t812 - _t222*_t903) + _t222*_t706 + _t222*_t711 + _t251*_t566 + _t569*_t714 + _t569*_t848 + _t713*(0.2e1*_t567 - 0.2e1*_t568)) + _t156*(_t530*_t684 + 0.2e1*_t576) + _t220*_t346 + _t220*_t365 + _t225*_t917 + _t226*_t835 + _t227*_t346 + _t227*_t365 + _t231*_t577 + _t233*_t577 + _t344*_t642 - _t370*_t571 + _t571*_t831 + _t571*_t918 + _t74*(_t1080 + _t149*(_t1081 - _t1082*_t534 + _t620*_t739 + _t620*_t741) + _t575*_t822 + _t620*_t815 + _t620*_t816)) + _t1072 + _t1073*_t155 + _t1074 + _t1075 + _t1076 + _t1077 + 0.2e1*_t578 + 0.2e1*_t580;
  const double d3F_dna2_dgbb = _t1071;
  const double d3F_dna_dnb_dgaa = _t1109;
  const double d3F_dna_dnb_dgab = _t1*(_t1023*_t571 + _t1078*_t1090 + _t1078*_t1094 + _t1079*_t929 + _t1084*_t1097 + _t1091*_t220 + _t1093*_t583 + _t1096*_t582 + _t1111*_t370 + _t140*(_t1003*_t569 - _t1100*_t222 - _t1106*_t223 + _t1112*_t713 + _t1115*_t59 - _t1116*_t439 + _t186*(-_t1107*_t222 - _t1115*_t132 + _t175*_t567 + _t222*_t907 + _t339*_t614 + _t435*_t566) + _t222*_t942 + _t222*_t946 + _t250*_t614 + _t382*_t566 + _t468*_t569 - _t552*_t608*_t673 - _t557*_t604*_t673 + _t617*_t847) + _t141*_t624 + _t144*_t624 + _t155*_t619 + _t155*_t626 + _t155*_t628 + _t155*_t629 + _t155*_t630 + _t156*_t624 + _t189*_t577 + _t191*_t577 + _t195*_t572 + _t195*_t579 + _t195*_t580 + _t195*_t581 + _t195*_t583 + _t195*_t584 + _t195*_t585 + _t196*_t577 + _t220*_t448 + _t225*_t990 + _t225*_t995 + _t225*_t996 + _t226*_t919 + _t227*_t448 + _t376*_t618 + _t440*_t642 + _t451*_t571 + _t74*(_t1080 + _t149*(_t1042 + _t1081 + _t1110 + _t620*_t861 + _t620*_t862) + _t510*_t575 + _t620*_t910 + _t620*_t911)) + _t587 + _t632;
  const double d3F_dna_dnb_dgbb = _t1109;
  const double d3F_dnb2_dgaa = _t1140;
  const double d3F_dnb2_dgab = _t1*(_t1023*_t618 + _t1078*_t1118 + _t1084*_t1125 + _t1093*_t1143 + _t1111*_t517 + _t1117*_t220 + _t1122*_t1146 + _t1124*_t582 + _t1127*_t225 + _t1141*_t195 + _t1142*_t195 + _t1143*_t195 + _t1144*_t195 + _t1145*_t195 + _t140*(_t1004*_t1112 - _t1116*_t502 + _t1128*_t617 - _t1129*_t222*_t608 - _t1130*_t222 - _t1137*_t223 + _t1139*_t222 + _t1147*_t59 + _t186*(_t1138*_t614 - _t1147*_t132 + _t222*_t975 - _t222*_t977 + _t222*_t978) + _t222*_t999 + _t467*_t614 + _t468*_t617) + _t196*(_t1120*_t684 + 0.2e1*_t623) + _t220*_t505 + _t220*_t515 + _t226*_t986 + _t226*_t992 + _t227*_t505 + _t227*_t515 + _t459*_t624 + _t461*_t624 + _t503*_t642 + _t521*_t618 + _t74*(_t1020*_t620 + _t1021*_t620 - _t1120*_t825 + _t149*(_t1081 - _t1082*_t1092 + _t620*_t982 + _t620*_t984) + _t510*_t622)) + _t1073*_t195 + _t1141 + _t1142 + _t1143 + _t1144 + _t1145 + 0.2e1*_t625 + 0.2e1*_t627;
  const double d3F_dnb2_dgbb = _t1140;
  const double d3F_dna_dgaa2 = _t1191;
  const double d3F_dna_dgaa_dgab = _t1*(_t1084*_t1179 + _t1180*_t225 + _t1210 + _t155*_t667) + _t681;
  const double d3F_dna_dgaa_dgbb = _t1191;
  const double d3F_dna_dgab2 = _t1*(_t1073*_t577 + _t1083*_t1209 + _t1083*_t571 + _t1084*_t1216 + _t1182*_t219 + _t1184*_t1211 + _t1186*_t1211 + _t1187*_t219 + _t1208*_t685 + _t1213*_t577 + _t1214*_t225 + _t1215*_t370 + _t1217*_t571 + _t140*(_t1152*_t688 + _t1156*_t1221 - _t1160*_t687 + _t1168*_t1224 - 0.1e1 / 0.96e2*_t1196 - 0.1e1 / 0.48e2*_t1202 + _t1219*_t59 - _t1220*_t566 + _t1222*_t569 - _t1223*_t569 + _t186*(_t1154*_t1221 - _t1219*_t132)) + _t155*_t682 + _t155*_t683 + _t155*_t686 + _t155*_t690 + _t155*_t692 + _t376*_t689 + _t74*(_t1170*_t219 + _t149*(_t1173*_t219 + _t1212))) + _t693;
  const double d3F_dna_dgab_dgbb = _t1*(_t1048*_t1216 + _t1210 + _t1214*_t214 + _t155*_t694) + _t695;
  const double d3F_dna_dgbb2 = _t1191;
  const double d3F_dnb_dgaa2 = _t1244;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1084*_t1236 + _t1237*_t225 + _t1251 + _t195*_t667) + _t681;
  const double d3F_dnb_dgaa_dgbb = _t1244;
  const double d3F_dnb_dgab2 = _t1*(_t1073*_t624 + _t1083*_t618 + _t1084*_t1254 + _t1093*_t686 + _t1211*_t1239 + _t1211*_t1240 + _t1213*_t624 + _t1215*_t517 + _t1217*_t618 + _t1238*_t219 + _t1241*_t219 + _t1250*_t685 + _t1253*_t225 + _t140*(-_t1220*_t614 + _t1221*_t1229 + _t1222*_t617 - _t1223*_t617 + _t1224*_t1233 + _t1227*_t688 - _t1230*_t687 - 0.1e1 / 0.96e2*_t1247 - 0.1e1 / 0.48e2*_t1248 + _t1255*_t59 + _t186*(_t1221*_t1228 - _t1255*_t132)) + _t195*_t682 + _t195*_t683 + _t195*_t686 + _t195*_t690 + _t195*_t692 + _t451*_t689 + _t74*(_t1252*_t508 + _t149*(_t1212 + _t1252*_t193))) + _t693;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1048*_t1254 + _t1251 + _t1253*_t214 + _t195*_t694) + _t695;
  const double d3F_dnb_dgbb2 = _t1244;
  const double d3F_dgaa3 = _t1273;
  const double d3F_dgaa2_dgab = _t1*(_t1084*_t1272 + _t1242*_t215*_t225 + _t1282);
  const double d3F_dgaa2_dgbb = _t1273;
  const double d3F_dgaa_dgab2 = _t1*(_t1084*_t1284 + _t1215*_t663 + 0.2e1*_t1283 + _t1285*_t685 + _t1288);
  const double d3F_dgaa_dgab_dgbb = _t1*(_t1048*_t1284 + _t1282 + _t1285*_t525 + _t1287*_t214);
  const double d3F_dgaa_dgbb2 = _t1273;
  const double d3F_dgab3 = _t1*(_t1084*_t1292 + _t1215*_t691 + _t1217*_t689 - _t1256*_t219 + (0.3e1 / 0.262144e6)*_t1257 + (0.9e1 / 0.4096e4)*_t1260*_t678 + (0.3e1 / 0.64e2)*_t1262*_t689 + _t1278*_t1289 + _t1286*_t1289*_t225*_t524 + _t140*(0.6e1*_t105*_t1290*_t252*_t651*_t652*_t657 + (0.1e1 / 0.16e2)*_t1267*_t1268*_t1270*_t222*_t252*_t303*_t39*_t47*_t48*_t54 - _t1275*_t1290 - 0.1e1 / 0.16e2*_t1276) + (0.9e1 / 0.4096e4)*_t639);
  const double d3F_dgab2_dgbb = _t1*(_t1048*_t1292 + _t1176*_t689 + _t1205*_t691 + _t1283 + _t1286*_t214*_t685 + _t1288);
  const double d3F_dgab_dgbb2 = _t1*(_t1048*_t1291*_t214 + _t1174*_t691 + _t1189*_t1286 + 0.2e1*_t1274 + _t1281);
  const double d3F_dgbb3 = _t1273;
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