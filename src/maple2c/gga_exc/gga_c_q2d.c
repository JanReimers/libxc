/*
  Generated from python/gga_exc/gga_c_q2d.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_q2d
*/

#ifndef _GGA_C_Q2D_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void f_zeta_2d_m1(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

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

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual_orig(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual_taylor(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void amgb_ex6_residual(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void q2d_rs2D(const xc_func_type *p, double rs, double xt, double *out) {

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

GPU_DEVICE_FUNCTION static inline void q2d_fac(const xc_func_type *p, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void q2d_one_minus_fac(const xc_func_type *p, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void q2d_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[10];
  q2d_rs2D(p, rs, xt, _hc0);
  double _hc1[10];
  f_amgb(p, _hc0[0], z, _hc1);
  double _hc2[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc2);
  double _hc3[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc3);
  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.2e1)*_hc2[0] + (0.1e1 / 0.2e1)*_hc3[0] + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / 0.8e1)*xt;
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / 0.8e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = M_CBRT2;
  const double _t18 = (0.1e1 / (rs));
  const double _t19 = _t17*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = (0.1e1 / 0.32e2)*_t20;
  const double _t25 = _hc0[1]*_hc1[4];
  const double _t29 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (0.1e1 / 0.128e3)*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = pow(rs, -0.3e1 / 0.2e1);
  const double _t32 = _hc1[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = (0.3e1 / 0.32e2)*_t20;
  const double _t40 = _hc0[2]*_hc1[4];
  const double _t41 = _hc1[7]*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = -0.1e1 / 0.2e1*_hc2[4] + (0.1e1 / 0.2e1)*_hc3[4];
  const double _t44 = _t16*_t2;
  const double _t45 = _t43*_t44;
  const double _t46 = _t45*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = (0.1e1 / 0.8e1)*_t45;
  const double _t55 = _t29*xt;
  const double _t56 = _t19*_t43;
  const double _t57 = _t55*_t56;
  const double _t59 = (0.1e1 / 0.32e2)*_t57;
  const double _t62 = _t1*_t46;
  const double _t65 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t43*_t65;
  const double _t67 = _t66*xt;
  const double _t70 = (0.1e1 / 0.16e2)*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = (0.1e1 / 0.4e1)*_t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t55*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t1*_t72;
  const double _t76 = -0.1e1 / 0.2e1*_hc2[7] - 0.1e1 / 0.2e1*_hc3[7];
  const double _t77 = _t44*_t76;
  const double _t78 = _t7*_t77;
  const double _t85 = (xt * xt);
  const double _t86 = (_t43 * _t43);
  const double _t87 = _t65*_t86;
  const double _t88 = _t85*_t87;
  const double _t89 = (0.1e1 / 0.32e2)*_t19;
  const double _t92 = _t29*_t43;
  const double _t93 = -_hc2[4] + _hc3[4];
  const double _t94 = _t2*_t93;
  const double _t95 = _t92*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _t88*_t89;
  const double _t102 = _t7*_t95;
  const double _t106 = _t55*_t76;
  const double _t110 = _t86/pow(_t3, 0.5e1);
  const double _t111 = _t110*_t85;
  const double _t113 = _hc0[1]*_hc1[5];
  const double _t115 = (0.1e1 / 0.16e2)*_t19*_t87;
  const double _t117 = _t56*_t65;
  const double _t118 = _t117*_t93;
  const double _t119 = _t44*(-0.1e1 / 0.2e1*_hc2[9] + (0.1e1 / 0.2e1)*_hc3[9]);
  const double _t120 = _t77*xt;
  const double _t121 = (0.3e1 / 0.8e1)*_t1;
  const double _t123 = _hc1[2]*xt;
  const double _t127 = (xt * xt * xt);
  const double _t128 = _t127*(_t43 * _t43 * _t43)/pow(_t3, 0.6e1);
  const double _t129 = (0.3e1 / 0.32e2)*_t19*_t88;
  const double _t130 = (0.1e1 / 0.4e1)*_t106*_t94;
  const double _t131 = _t43*_t55*_t94;
  const double _t132 = -_hc2[7] - _hc3[7];
  const double _t133 = _t132*_t2*_t92;
  const double _t135 = _t117*_t132;
  const double _t137 = _t117*_t76;
  const double _t140 = -0.2e1*_hc2[4] + 0.2e1*_hc3[4];
  const double _t141 = -0.3e1 / 0.2e1*_hc2[4] + (0.3e1 / 0.2e1)*_hc3[4];
  const double _t142 = _t141*_t66*_t94;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t143 = (0.1e1 / 0.16e2)*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = (0.1e1 / (rs * rs));
  const double _t153 = _t16*_t17;
  const double _t154 = _t152*_t153;
  const double _t155 = (0.1e1 / 0.64e2)*_t154;
  const double _t156 = _t155*xt;
  const double _t161 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = (0.1e1 / 0.256e3)*_t161;
  const double _t163 = _t162*_t55;
  const double _t165 = (0.1e1 / 0.32e2)*_t154;
  const double _t166 = (0.1e1 / 0.8e1)*_t31;
  const double _t169 = _t165*xt;
  const double _t170 = _t166*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t173 = (0.1e1 / 0.16e2)*_t45;
  const double _t178 = _t152*_t17;
  const double _t179 = _t178*_t43;
  const double _t180 = (0.1e1 / 0.64e2)*_t85;
  const double _t181 = _t179*_t180;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t182 = _t31*xt;
  const double _t184 = _t178*_t92;
  const double _t185 = _t180*_t184;
  const double _t187 = _t66*_t85;
  const double _t189 = (0.3e1 / 0.64e2)*_t179*_t55;
  const double _t190 = (0.1e1 / 0.16e2)*_t120;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t191 = _t31*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t191*_t45;
  const double _t195 = _t110*_t127;
  const double _t196 = _t178*_t180*_t76;
  const double _t197 = (0.1e1 / 0.32e2)*_t184;
  const double _t198 = _t197*_t85;
  const double _t200 = (0.1e1 / 0.64e2)*_t178;
  const double _t201 = (0.1e1 / 0.16e2)*_t131;
  const double _t202 = _t141*_t187*_t200;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t203 = ((_hc0[4]) * (_hc0[4]));
  const double _t205 = (0.3e1 / 0.32e2)*_t161;
  const double _t211 = _hc0[4]*_hc1[4];
  const double _t213 = _t191*_t5;
  const double _t214 = (0.1e1 / (rs * rs * rs));
  const double _t215 = _t153*_t214;
  const double _t216 = (0.1e1 / 0.128e3)*_t215;
  const double _t217 = _t216*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t222 = pow(rs, -0.7e1 / 0.2e1);
  const double _t223 = (0.1e1 / 0.512e3)*_t222;
  const double _t224 = _t223*_t85;
  const double _t226 = (0.5e1 / 0.128e3)*_t215;
  const double _t228 = _t205*xt;
  const double _t230 = _t228*_t5;
  const double _t232 = _hc1[7]*_t203;
  const double _t233 = _t127*_t223*_t66;
  const double _t234 = _t17*_t214;
  const double _t235 = _t234*_t30*_t93;
  const double _t236 = _t228*_t45;
  const double _t237 = (0.3e1 / 0.128e3)*_t234*_t43*_t85;
  const double _t239 = (0.1e1 / 0.1024e4)*_t127/pow(rs, 0.9e1 / 0.2e1);
  const double _t240 = (0.15e2 / 0.64e2)*_t222*xt;
  const double _t241 = (0.3e1 / 0.16e2)*_t182;
  const double _t242 = (0.9e1 / 0.256e3)*_t153/(rs * rs * rs * rs);
#endif
  double _hc4[4];
  q2d_fac(p, _t8, _hc4);
  double _hc5[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc5);
  double _hc6[4];
  q2d_one_minus_fac(p, _t8, _hc6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc1[4]*_hc4[0];
  const double _t11 = _hc1[0]*_hc4[1];
  const double _t12 = _hc6[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc4[0]*_t13;
  const double _t15 = _hc1[0]*_hc4[2];
  const double _t22 = _hc6[2]*_t21;
  const double _t23 = _hc6[1]*_t6;
  const double _t24 = (0.1e1 / 0.4e1)*_t23;
  const double _t26 = _hc4[1]*_t6;
  const double _t27 = (0.1e1 / 0.4e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc1[9]*_hc4[0];
  const double _t33 = _hc4[3]*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc5[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc6[3]*_t34;
  const double _t37 = _hc5[10]*_hc6[2];
  const double _t38 = _hc4[2]*_t25;
  const double _t39 = (0.3e1 / 0.8e1)*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = _t1*_t11;
  const double _t47 = _hc6[1]*_t1;
  const double _t48 = _hc5[0]*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t46*_t47;
  const double _t50 = _hc1[5]*_hc4[0];
  const double _t51 = _hc4[1]*_t10;
  const double _t53 = _t47*_t52;
  const double _t54 = (0.1e1 / 0.32e2)*_t15;
  const double _t58 = _hc5[0]*_hc6[2];
  const double _t60 = _hc5[10]*_t47;
  const double _t61 = _hc4[1]*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc6[2]*_t59;
  const double _t64 = (0.1e1 / 0.128e3)*_t33;
  const double _t68 = (0.1e1 / 0.128e3)*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _t15*_t29;
  const double _t71 = _t29*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc4[1]*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _hc1[1]*_hc4[1];
  const double _t80 = _t74*_t79;
  const double _t81 = _t48*_t77;
  const double _t82 = _t47*_t72;
  const double _t83 = _hc5[20]*_t82;
  const double _t84 = _t19*_t54;
  const double _t90 = _t58*_t85;
  const double _t91 = _t87*_t90;
  const double _t96 = _t42*_t7;
  const double _t97 = _t48*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = _t47*_t78;
  const double _t99 = _t82*xt;
  const double _t101 = _hc5[1]*_hc6[2];
  const double _t103 = _t102*_t47;
  const double _t104 = _hc5[4]*_hc6[2];
  const double _t105 = (0.1e1 / 0.8e1)*_t42;
  const double _t107 = _hc1[1]*_hc4[2];
  const double _t108 = _t58*_t89;
  const double _t109 = _hc5[20]*_hc6[2];
  const double _t112 = _t1*_t61;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _t15*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t58*xt;
  const double _t122 = _t121*_t79;
  const double _t124 = _t48*_t7;
  const double _t125 = (0.3e1 / 0.8e1)*_t47;
  const double _t126 = _hc5[20]*_t125;
  const double _t134 = _t111*_t84;
  const double _t136 = _t54*_t85;
  const double _t138 = _t108*_t111;
  const double _t139 = (0.1e1 / 0.32e2)*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t144 = _hc4[1]*_t143;
  const double _t145 = _t144*_t32;
  const double _t146 = _hc6[1]*_t143;
  const double _t147 = _t146*_t34;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _t146*_t31;
  const double _t149 = _hc5[1]*_t148;
  const double _t150 = _t148*xt;
  const double _t151 = _hc5[4]*_t148;
  const double _t157 = _t144*_t31;
  const double _t158 = _t157*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _hc6[2]*_t156;
  const double _t160 = _hc1[0]*_hc4[3];
  const double _t164 = _hc5[0]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t167 = _hc6[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc5[10]*_t167;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = _hc1[1]*_t157;
  const double _t172 = _hc5[20]*_t148;
  const double _t174 = _hc4[1]*_t32;
  const double _t175 = _t173*_t174;
  const double _t176 = _hc6[1]*_t173;
  const double _t177 = _t176*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t176*_t182;
  const double _t186 = _t160*_t162;
  const double _t188 = _t162*_t164;
  const double _t193 = _hc6[1]*_t34;
  const double _t194 = _hc6[1]*_t192;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t199 = _t15*_t85;
  const double _t204 = _hc4[0]*_t203;
  const double _t206 = _t11*_t5;
  const double _t207 = _t205*_t206;
  const double _t208 = _t167*_t205;
  const double _t209 = _hc5[0]*_t208;
  const double _t210 = _hc5[35]*_t167;
  const double _t212 = _hc4[1]*_t211;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t218 = _t208*xt;
  const double _t219 = _t167*_t191;
  const double _t220 = _hc6[2]*_t217;
  const double _t221 = _t160*_t29;
  const double _t225 = _t164*_t29;
  const double _t227 = _hc5[35]*_hc6[2];
  const double _t229 = _hc4[2]*_t211;
  const double _t231 = _hc4[1]*_t213;
  const double _t238 = _hc4[1]*_t232;
#endif

  const double f = _hc1[0]*_hc4[0] + _hc5[0]*_hc6[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc5[1]*_hc6[0];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc5[2]*_hc6[0];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc5[3]*_hc6[0];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc5[4]*_hc6[0];
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc5[5]*_hc6[0];
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc5[6]*_hc6[0];
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc5[7]*_hc6[0];
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc5[8]*_hc6[0];
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc5[9]*_hc6[0];
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t9 + _hc5[0]*_t12 + _hc5[10]*_hc6[0] + _t10*_t11;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc5[1]*_t12 + _hc5[11]*_hc6[0];
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = _hc5[12]*_hc6[0] + _hc5[2]*_t12;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc5[13]*_hc6[0] + _hc5[4]*_t12;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = _hc5[14]*_hc6[0] + _hc5[5]*_t12;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc5[15]*_hc6[0] + _hc5[7]*_t12;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[2]*_t9 + _hc1[7]*_t14 + _hc5[0]*_t22 + _hc5[10]*_t24 + _hc5[16]*_hc6[0] + _t15*_t21 + _t25*_t27;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = _hc5[1]*_t22 + _hc5[11]*_t24 + _hc5[17]*_hc6[0];
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc5[13]*_t24 + _hc5[18]*_hc6[0] + _hc5[4]*_t22;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28 + 0.3e1*_hc0[1]*_hc0[2]*_hc1[7]*_hc4[0] + _hc0[3]*_t9 + (0.3e1 / 0.8e1)*_hc5[16]*_t23 + _hc5[19]*_hc6[0] + _t30*_t33 + _t30*_t35 + _t36*_t37 + _t36*_t38 + _t39*_t40 + _t39*_t41;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_hc4[0] + _hc5[20]*_hc6[0] + _t42*_t46 + _t46*_t48;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc5[1]*_t49 + _hc5[21]*_hc6[0];
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc5[2]*_t49 + _hc5[22]*_hc6[0];
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc5[23]*_hc6[0] + _hc5[4]*_t49;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc5[24]*_hc6[0] + _hc5[5]*_t49;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc5[25]*_hc6[0] + _hc5[7]*_t49;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_t50 + _hc1[1]*_t51 + _hc5[0]*_t53 + _hc5[20]*_t12 + _hc5[26]*_hc6[0] + _t42*_t52 + _t46*_t60 + _t54*_t57 + _t58*_t59 + _t61*_t62;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = _hc5[1]*_t53 + _hc5[1]*_t63 + _hc5[11]*_t49 + _hc5[21]*_t12 + _hc5[27]*_hc6[0];
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc5[13]*_t49 + _hc5[23]*_t12 + _hc5[28]*_hc6[0] + _hc5[4]*_t53 + _hc5[4]*_t63;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[1]*_hc1[5]*_t27 + _hc0[2]*_t50 + _hc1[1]*_hc4[2]*_t21 + _hc1[8]*_t14 + _hc5[16]*_t49 + _hc5[20]*_t22 + _hc5[26]*_t24 + _hc5[29]*_hc6[0] + _t37*_t73 + _t38*_t73 + _t40*_t75 + _t41*_t75 + _t60*_t72 + _t61*_t74 + _t64*_t67 + _t67*_t68 + _t69*_t70 + _t70*_t71;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_hc4[0] + _hc5[30]*_hc6[0] + _t42*_t78 + _t7*_t81 + _t7*_t97 + _t80*xt + _t83*xt + _t84*_t88 + _t89*_t91 + _t95*_t96;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc5[1]*_t103 + _hc5[1]*_t98 + _hc5[21]*_t99 + _hc5[31]*_hc6[0] + _t100*_t101;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc5[23]*_t99 + _hc5[32]*_hc6[0] + _hc5[4]*_t103 + _hc5[4]*_t98 + _t100*_t104;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[6]*_hc4[0] + _hc1[2]*_t51 + _hc4[1]*_t113*_t74*xt + _hc5[26]*_t99 + _hc5[30]*_t12 + _hc5[33]*_hc6[0] + _t100*_t37 + _t100*_t38 + _t102*_t112 + _t102*_t60 + _t105*_t77 + _t105*_t95 + _t106*_t108 + _t106*_t84 + _t107*_t73 + _t109*_t73 + _t111*_t64 + _t111*_t68 + _t112*_t78 + _t114*_t115 + _t115*_t116 + (0.1e1 / 0.32e2)*_t116*_t118 + _t118*_t54*xt + _t60*_t78 + _t80 + (0.1e1 / 0.8e1)*_t81 + _t83 + (0.1e1 / 0.8e1)*_t97;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc1[3]*_hc4[0] + _hc4[1]*_t121*_t123*_t45 + _hc5[30]*_t125*_t45*xt + _hc5[34]*_hc6[0] + _t107*_t129 + _t109*_t129 + _t119*_t124 + _t119*_t96 + _t120*_t122 + _t120*_t126 + _t122*_t131 + _t124*_t133 + _t124*_t142 + _t126*_t131 + _t128*_t64 + _t128*_t68 + _t130*_t42 + _t130*_t48 + _t133*_t96 + _t134*_t140 + _t134*_t93 + _t135*_t136 + _t135*_t139 + _t136*_t137 + _t137*_t139 + _t138*_t140 + _t138*_t93 + _t142*_t96;
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[4]*_t9 + _hc5[35]*_hc6[0] - _t145*xt - _t147*xt;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc5[36]*_hc6[0] - _t149*xt;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc5[2]*_t150 + _hc5[37]*_hc6[0];
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc5[38]*_hc6[0] - _t151*xt;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc5[39]*_hc6[0] - _hc5[5]*_t150;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc5[40]*_hc6[0] - _hc5[7]*_t150;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc0[4]*_hc1[7]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc4[1]*_t1*_t2*_t4 + _hc0[5]*_hc1[4]*_hc4[0] - _hc5[10]*_t150 + (0.1e1 / 0.8e1)*_hc5[35]*_hc6[1]*_t1*_t2*_t4 + _hc5[41]*_hc6[0] - _t114*_t155 - _t145 - _t147 - _t156*_t58 - _t158*_t25;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = -_hc5[1]*_t159 - _hc5[11]*_t150 + (0.1e1 / 0.8e1)*_hc5[36]*_hc6[1]*_t1*_t2*_t4 + _hc5[42]*_hc6[0] - _t149;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc5[13]*_t150 + (0.1e1 / 0.8e1)*_hc5[38]*_hc6[1]*_t1*_t2*_t4 - _hc5[4]*_t159 + _hc5[43]*_hc6[0] - _t151;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = (0.1e1 / 0.4e1)*_hc0[1]*_hc0[4]*_hc1[7]*_hc4[1]*_t1*_t2*_t4 + 0.2e1*_hc0[1]*_hc0[5]*_hc1[7]*_hc4[0] + _hc0[2]*_hc0[4]*_hc1[7]*_hc4[0] + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc4[2]*_t16*_t17*_t18 + _hc0[4]*_hc1[9]*_hc4[0]*_t13 + (0.1e1 / 0.4e1)*_hc0[5]*_hc1[4]*_hc4[1]*_t1*_t2*_t4 + _hc0[6]*_hc1[4]*_hc4[0] - _hc5[16]*_t150 + (0.1e1 / 0.32e2)*_hc5[35]*_hc6[2]*_t16*_t17*_t18 + (0.1e1 / 0.4e1)*_hc5[41]*_hc6[1]*_t1*_t2*_t4 + _hc5[44]*_hc6[0] - _t154*_t54 - _t158*_t40 - _t158*_t41 - _t160*_t163 - _t163*_t164 - _t165*_t58 - _t166*_t168 - _t169*_t37 - _t169*_t38 - _t170*_t61;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc4[1]*_t1*_t16*_t2*_t43*xt + _hc0[4]*_hc1[5]*_hc4[0] + (0.1e1 / 0.8e1)*_hc5[35]*_hc6[1]*_t1*_t16*_t2*_t43*xt + _hc5[45]*_hc6[0] - _t171*xt - _t172*xt - _t175*xt - _t177*xt - _t181*_t69 - _t181*_t71;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc5[1]*_t183 - _hc5[21]*_t150 + (0.1e1 / 0.8e1)*_hc5[36]*_hc6[1]*_t1*_t16*_t2*_t43*xt + _hc5[46]*_hc6[0] - _t101*_t185;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc5[23]*_t150 + (0.1e1 / 0.8e1)*_hc5[38]*_hc6[1]*_t1*_t16*_t2*_t43*xt - _hc5[4]*_t183 + _hc5[47]*_hc6[0] - _t104*_t185;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = (0.1e1 / 0.8e1)*_hc0[1]*_hc0[4]*_hc1[7]*_hc4[1]*_t1*_t16*_t2*_t43*xt + _hc0[1]*_hc0[4]*_hc1[8]*_hc4[0] + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc4[1]*_t1*_t16*_t2*_t43 + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc4[2]*_t17*_t18*_t29*_t43*xt + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[5]*_hc4[1]*_t1*_t2*_t4 + (0.1e1 / 0.8e1)*_hc0[5]*_hc1[4]*_hc4[1]*_t1*_t16*_t2*_t43*xt + _hc0[5]*_hc1[5]*_hc4[0] - _hc5[10]*_t183 - _hc5[20]*_t159 - _hc5[26]*_t150 + (0.1e1 / 0.8e1)*_hc5[35]*_hc6[1]*_t1*_t16*_t2*_t43 + (0.1e1 / 0.32e2)*_hc5[35]*_hc6[2]*_t17*_t18*_t29*_t43*xt + (0.1e1 / 0.8e1)*_hc5[41]*_hc6[1]*_t1*_t16*_t2*_t43*xt + (0.1e1 / 0.8e1)*_hc5[45]*_hc6[1]*_t1*_t2*_t4 + _hc5[48]*_hc6[0] - _t107*_t156 - _t113*_t158 - _t15*_t189 - _t171 - _t172 - _t173*_t182*_t61 - _t175 - _t177 - _t185*_t37 - _t185*_t38 - _t186*_t187 - _t187*_t188 - _t189*_t58;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc4[1]*_t1*_t16*_t2*_t76*xt + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[4]*_hc4[1]*_t1*_t2*_t29*_t43*_t93*xt + (0.1e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc4[2]*_t17*_t18*_t65*_t85*_t86 + (0.1e1 / 0.4e1)*_hc0[4]*_hc1[5]*_hc4[1]*_t1*_t16*_t2*_t43*xt + _hc0[4]*_hc1[6]*_hc4[0] - _hc5[20]*_t194 - _hc5[30]*_t150 + (0.1e1 / 0.8e1)*_hc5[35]*_hc6[1]*_t1*_t16*_t2*_t76*xt + (0.1e1 / 0.8e1)*_hc5[35]*_hc6[1]*_t1*_t2*_t29*_t43*_t93*xt + (0.1e1 / 0.32e2)*_hc5[35]*_hc6[2]*_t17*_t18*_t65*_t85*_t86 + (0.1e1 / 0.4e1)*_hc5[45]*_hc6[1]*_t1*_t16*_t2*_t43*xt + _hc5[49]*_hc6[0] - _t107*_t198 - _t109*_t198 - _t123*_t157 - _t15*_t202 - _t174*_t190 - _t174*_t201 - _t186*_t195 - _t188*_t195 - _t190*_t193 - _t192*_t79 - _t193*_t201 - _t196*_t69 - _t196*_t71 - _t199*_t200*_t87 - _t200*_t91 - _t202*_t58;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[7]*_t204 + _hc5[50]*_hc6[0] - _t191*_t210 + _t199*_t216 + _t207*xt + _t209*xt - _t212*_t213 + _t217*_t58;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc5[1]*_t218 + _hc5[1]*_t220 - _hc5[36]*_t219 + _hc5[51]*_hc6[0];
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc5[38]*_t219 + _hc5[4]*_t218 + _hc5[4]*_t220 + _hc5[52]*_hc6[0];
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = -_hc0[1]*_hc0[4]*_hc1[7]*_t231 + _hc0[1]*_t203*_t28 + 0.2e1*_hc0[4]*_hc0[5]*_hc1[7]*_hc4[0] - _hc0[5]*_hc1[4]*_t231 - _hc5[41]*_t219 + _hc5[50]*_t12 + _hc5[53]*_hc6[0] + _t114*_t226 + _t116*_t226 - _t166*_t210 + _t168*_t228 - _t169*_t227 - _t169*_t229 - _t170*_t212 + _t207 + _t209 + _t217*_t37 + _t217*_t38 + _t221*_t224 + _t224*_t225 + _t230*_t61 + _t232*_t51;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = -_hc0[4]*_hc1[5]*_t231 + _hc1[8]*_t204 + _hc5[0]*_hc6[1]*_t236 + _hc5[20]*_t218 + _hc5[20]*_t220 - _hc5[35]*_t194 - _hc5[45]*_t219 + _hc5[50]*_t49 + _hc5[54]*_hc6[0] + _t107*_t217 + _t11*_t236 + _t160*_t233 + _t164*_t233 - _t192*_t212 - _t197*_t227*_t85 - _t198*_t229 + _t199*_t235 + _t230*_t79 + _t235*_t90 + _t237*_t69 + _t237*_t71 + _t238*_t62;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_hc1[9]*_hc4[0] + (0.9e1 / 0.32e2)*_hc0[4]*_hc1[4]*_hc4[1]*_t161*_t2*_t4*xt + (0.3e1 / 0.128e3)*_hc0[4]*_hc1[4]*_hc4[2]*_t16*_t17*_t214*_t85 - _hc5[0]*_t167*_t240 + (0.9e1 / 0.32e2)*_hc5[35]*_hc6[1]*_t161*_t2*_t4*xt + (0.3e1 / 0.128e3)*_hc5[35]*_hc6[2]*_t16*_t17*_t214*_t85 - _hc5[50]*_t167*_t241 + _hc5[55]*_hc6[0] - _t199*_t242 - _t206*_t240 - _t221*_t239 - _t225*_t239 - _t238*_t241*_t5 - _t242*_t90;
  out[55] = d3f_drs3;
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

#define _GGA_C_Q2D_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_q2d.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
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
  const double _t10 = pow(na, -0.7e1 / 0.6e1);
  const double _t11 = (0.1e1 / 0.12e2)*_t10;
  const double _t12 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t13 = _t12*_t7;
  const double _t14 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t15 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t18 = _t13*_t17;
  const double _t19 = _t11*_t18;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t30 = _t28*_t29;
  const double _t31 = (_t15 * _t15);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t2*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = (0.1e1 / 0.48e2)*_t34;
  const double _t36 = (gaa * gaa);
  const double _t37 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = 0.1e1 - M_LN2;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (_t15 * _t15 * _t15);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (M_PI * M_PI);
  const double _t43 = _t39*_t42;
  const double _t46 = M_CBRT3;
  const double _t47 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t48 = _t46*_t47;
  const double _t59 = (0.1e1 / (_t42));
  const double _t60 = _t38*_t40*_t59;
  double _hc0[10];
  q2d_rs2D(p, _t6, _t9, _hc0);
  double _hc1[4];
  q2d_fac(p, _t19, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t6, _hc2);
  double _hc3[10];
  mbeta(p, 0, 0, _hc3);
  double _hc4[4];
  q2d_one_minus_fac(p, _t19, _hc4);
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t22 = 0.086313600000000004*_hc0[0] + 0.057238400000000002*_t20 + 0.0033629749999999998*_t21;
  const double _t23 = pow(_hc0[0], 1.5);
  const double _t24 = 1.0022*_hc0[0] + 0.33996999999999999*_t20 + 0.017469999999999999*_t21 - 0.02069*_t23;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = xc_log1p(_t25);
  const double _t27 = _t22*_t26 - 0.1925;
  const double _t44 = xc_expm1(-_hc2[0]*_t41*_t43);
  const double _t45 = (0.1e1 / (_t44));
  const double _t49 = _t45*_t48;
  const double _t50 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc3[0]*_t39*_t49;
  const double _t51 = _t37*_t50;
  const double _t52 = _t35*gaa + (0.1e1 / 0.768e3)*_t36*_t51;
  const double _t53 = _hc3[0]*_t43;
  const double _t54 = _t45*_t52;
  const double _t55 = _t53*_t54 + 0.1e1;
  const double _t56 = (0.1e1 / (_t55));
  const double _t57 = _t53*_t56;
  const double _t58 = _t52*_t57;
  const double _t61 = _hc2[0] + _t60*xc_log1p(_t58);
  const double _t62 = _hc1[0]*_t27 + _hc4[0]*_t61;
  const double zk = _t62;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t64 = pow(na, -0.13e2 / 0.6e1);
  const double _t65 = _t18*_t64;
  const double _t66 = (0.7e1 / 0.72e2)*_t65;
  const double _t90 = (0.1e1 / 0.6e1)*_t8;
  const double _t93 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t94 = _t29*_t33;
  const double _t95 = _t93*_t94;
  const double _t96 = (0.7e1 / 0.144e3)*_t95;
  const double _t98 = pow(na, -0.6e1);
  const double _t99 = (0.1e1 / 0.4608e4)*_t36;
  const double _t100 = POW_1_3(0.18e2);
  const double _t101 = pow(_t15, -0.7e1);
  const double _t102 = (0.1e1 / (_t38 * _t38));
  const double _t117 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t128 = (0.1e1 / (_t7));
  const double _t129 = _t12*_t17;
  const double _t130 = _t128*_t129;
  const double _t132 = (0.1e1 / 0.24e2)*_t10;
  const double _t144 = (M_PI * M_PI * M_PI * M_PI);
  double _hc5[10];
  q2d_rs2D(p, 0, _t9, _hc5);
  const double _t63 = _hc1[1]*_t27;
  const double _t67 = _hc0[1]*_t28;
  const double _t68 = _t67*_t7;
  const double _t69 = _hc5[4]*_t8;
  const double _t70 = -_t5*_t69 - 0.4e1*_t68;
  const double _t71 = _t20*_t70;
  const double _t72 = _t4*_t69;
  const double _t73 = -0.8e1 / 0.3e1*_t68 - 0.1e1 / 0.3e1*_t72;
  const double _t74 = _hc0[0]*_t73;
  const double _t75 = -0.1150848*_t68 - 0.0143856*_t72 + 0.057238400000000002*_t74;
  const double _t76 = 0.0033629749999999998*_t71 + _t75;
  const double _t77 = _t25 + 0.1e1;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t78/(_t24 * _t24);
  const double _t80 = -2.0*_t68 - 0.25*_t72;
  const double _t81 = sqrt(_hc0[0]);
  const double _t82 = 0.02069*_t81;
  const double _t83 = 1.3362666666666665*_t68 + 0.16703333333333331*_t72 - 0.33996999999999999*_t74;
  const double _t84 = -0.017469999999999999*_t71 + _t80*_t82 + _t83;
  const double _t85 = _t22*_t84;
  const double _t86 = _t26*_t76 + _t79*_t85;
  const double _t87 = _hc1[0]*_t86;
  const double _t88 = _hc4[1]*_t61;
  const double _t89 = _hc2[1]*_t4;
  const double _t91 = _t58 + 0.1e1;
  const double _t92 = (0.1e1 / (_t91));
  const double _t97 = _t50/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t103 = (0.1e1 / (_t44 * _t44));
  const double _t104 = _t44 + 0.1e1;
  const double _t105 = _t103*_t104;
  const double _t106 = _hc3[0]*_t105;
  const double _t107 = _t102*_t106;
  const double _t108 = _t101*_t107;
  const double _t109 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t108;
  const double _t110 = _hc2[1]*_t100*_t109;
  const double _t111 = -_t110*_t98*_t99 - 0.7e1 / 0.1152e4*_t36*_t97 - _t96*gaa;
  const double _t112 = _t111*_t57;
  const double _t113 = (0.1e1 / (_t55 * _t55));
  const double _t114 = _t113*_t53;
  const double _t115 = _t107*_t41;
  const double _t116 = _t115*_t52;
  const double _t118 = _hc2[1]*_t1*_t117;
  const double _t119 = _t116*_t118;
  const double _t120 = _t45*_t53;
  const double _t121 = _t111*_t120;
  const double _t122 = _t119*_t90 - _t121;
  const double _t123 = _t122*_t52;
  const double _t124 = _t114*_t123;
  const double _t125 = _t112 + _t124;
  const double _t126 = _t125*_t38*_t40*_t59*_t92 - _t89*_t90;
  const double _t127 = _hc4[0]*_t126;
  const double _t131 = _t130*_t63;
  const double _t133 = _hc0[1]*_t8;
  const double _t134 = _t128*_t133;
  const double _t135 = _hc0[0]*_t134;
  const double _t136 = _t134*_t20;
  const double _t137 = 0.043156800000000002*_t134 + 0.057238400000000002*_t135 + 0.0050444624999999993*_t136;
  const double _t138 = 0.0155175*_hc0[1]*_t128*_t8*_t81 - 0.50109999999999999*_t134 - 0.33996999999999999*_t135 - 0.026204999999999999*_t136;
  const double _t139 = _t22*_t79;
  const double _t140 = _t137*_t26 + _t138*_t139;
  const double _t141 = _t130*_t88;
  const double _t142 = _t35 + (0.1e1 / 0.384e3)*_t51*gaa;
  const double _t143 = _t113*_t142;
  const double _t145 = ((_hc3[0]) * (_hc3[0]));
  const double _t146 = _t102*_t145;
  const double _t147 = _t144*_t146;
  const double _t148 = _t143*_t147;
  const double _t149 = _t148*_t54;
  const double _t150 = -_hc3[0]*_t142*_t39*_t42*_t56 + _t149;
  const double _t151 = -_t150;
  const double _t152 = _t60*_t92;
  const double _t153 = _hc4[0]*_t152;
  const double _t154 = _hc1[0]*_t140 + _t131*_t132 + _t132*_t141 + _t151*_t153;
  const double dF_dna = _t62 + na*(_t127 - _t63*_t66 - _t66*_t88 + _t87);
  const double dF_dgaa = _t154*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t155 = (0.7e1 / 0.36e2)*_t65;
  const double _t157 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t158 = _t157*_t94;
  const double _t159 = _t158*gaa;
  const double _t160 = (0.49e2 / 0.1728e4)*_t159;
  const double _t162 = pow(na, -0.19e2 / 0.6e1);
  const double _t163 = (0.91e2 / 0.432e3)*_t162;
  const double _t179 = _t7*_t93;
  const double _t181 = _t28*_t4;
  const double _t183 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t187 = _t28*_t7;
  const double _t188 = (0.4e1 / 0.3e1)*_t187;
  const double _t189 = _t4*_t90;
  const double _t197 = (0.2e1 / 0.3e1)*_t183;
  const double _t208 = (0.2e1 / 0.9e1)*_t28;
  const double _t210 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t211 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t212 = _t210*_t211;
  const double _t213 = (0.1e1 / 0.36e2)*_t212;
  const double _t218 = (0.35e2 / 0.216e3)*_t158;
  const double _t219 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t221 = pow(na, -0.7e1);
  const double _t223 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t224 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t225 = _t224*_t36;
  const double _t226 = (0.1e1 / 0.9216e4)*_t223*_t225;
  const double _t230 = pow(_t15, -0.10e2);
  const double _t231 = pow(M_PI, 0.6e1);
  const double _t232 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t233 = _t231*_t232;
  const double _t234 = _t230*_t233;
  const double _t237 = _t223*_t224;
  const double _t246 = (0.1e1 / 0.3e1)*_t8;
  const double _t253 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t254 = pow(_t15, -0.6e1);
  const double _t255 = (0.1e1 / 0.18e2)*_t212;
  const double _t266 = (0.7e1 / 0.576e3)*_t95;
  const double _t267 = (0.7e1 / 0.144e3)*_t64;
  const double _t269 = (0.7e1 / 0.72e2)*_t64;
  const double _t279 = _t128*_t210;
  const double _t312 = (0.1e1 / (gaa));
  const double _t314 = (0.1e1 / 0.192e3)*_t34;
  const double _t315 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t316 = (0.1e1 / (_t315));
  const double _t317 = _t129*_t316;
  const double _t318 = (0.1e1 / 0.48e2)*_t10;
  const double _t320 = _t317*_t318;
  const double _t324 = _t210*_t312;
  const double _t338 = (0.1e1 / 0.384e3)*_t37;
  const double _t156 = _hc1[2]*_t27;
  const double _t161 = _t18*_t63;
  const double _t164 = _hc4[2]*_t61;
  const double _t165 = _t18*_t88;
  const double _t166 = _hc1[1]*_t86;
  const double _t167 = _hc4[1]*_t126;
  const double _t168 = (0.1e1 / (_t77 * _t77));
  const double _t169 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t170 = _t168*_t169;
  const double _t171 = (_t84 * _t84);
  const double _t172 = _t171*_t22;
  const double _t173 = _t76*_t79;
  const double _t174 = 0.2e1*_t173;
  const double _t175 = _t78/(_t24 * _t24 * _t24);
  const double _t176 = 0.04138*_t81;
  const double _t177 = _t176*_t80 + 2.672533333333333*_t68 - 0.034939999999999999*_t71 + 0.33406666666666662*_t72 - 0.67993999999999999*_t74;
  const double _t178 = _t177*_t85;
  const double _t180 = _hc0[1]*_t179;
  const double _t182 = _hc5[4]*_t181;
  const double _t184 = _hc5[5]*_t4;
  const double _t185 = _t184*_t7;
  const double _t186 = _t183*_t185;
  const double _t190 = -_hc0[2]*_t188 - _hc5[5]*_t189;
  const double _t191 = _t187*_t190;
  const double _t192 = -0.4e1 / 0.3e1*_t68 - 0.1e1 / 0.6e1*_t72;
  const double _t193 = _t192*_t73;
  const double _t194 = _t70*_t74;
  const double _t195 = (0.56e2 / 0.9e1)*_t180 + (0.4e1 / 0.9e1)*_t182 + (0.4e1 / 0.9e1)*_t186 - 0.8e1 / 0.3e1*_t191;
  const double _t196 = _hc0[0]*_t195;
  const double _t198 = (0.28e2 / 0.3e1)*_t180 + (0.2e1 / 0.3e1)*_t182 + _t185*_t197 - 0.4e1*_t191;
  const double _t199 = _t198*_t20;
  const double _t200 = 0.26853120000000003*_t180 + 0.019180799999999998*_t182 + 0.019180799999999998*_t186 - 0.1150848*_t191 + 0.057238400000000002*_t193 + 0.0033629749999999998*_t194 + 0.057238400000000002*_t196 + 0.0033629749999999998*_t199;
  const double _t201 = (0.1e1 / (_t81));
  const double _t202 = 0.66666666666666663*_t68 + 0.083333333333333329*_t72;
  const double _t203 = -_t202;
  const double _t204 = 4.666666666666667*_t180 + 0.33333333333333331*_t182 + 0.33333333333333331*_t186 - 2.0*_t191;
  const double _t205 = -3.1179555555555551*_t180 - 0.22271111111111108*_t182 - 0.22271111111111108*_t186 + 1.3362666666666665*_t190*_t28*_t7 - 0.33996999999999999*_t193 - 0.017469999999999999*_t194 - 0.33996999999999999*_t196 - 0.017469999999999999*_t199 + 0.02069*_t201*_t203*_t80 + 0.02069*_t204*_t81;
  const double _t206 = _t139*_t205 - _t170*_t172 + _t174*_t84 + _t175*_t178 + _t200*_t26;
  const double _t207 = _hc1[0]*_t206;
  const double _t209 = _hc2[2]/(M_CBRTPI * M_CBRTPI);
  const double _t214 = -_t125;
  const double _t215 = (0.1e1 / (_t91 * _t91));
  const double _t216 = _t215*_t60;
  const double _t217 = _t125*_t216;
  const double _t220 = _t36*_t50;
  const double _t222 = _t110*_t36;
  const double _t227 = _hc2[2]*_t108*_t144;
  const double _t228 = ((_hc2[1]) * (_hc2[1]));
  const double _t229 = _t106*_t228;
  const double _t235 = _t229*_t234;
  const double _t236 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t238 = (_t104 * _t104);
  const double _t239 = _hc3[0]*_t238;
  const double _t240 = _t228*_t239;
  const double _t241 = _t234*_t240;
  const double _t242 = _t237*_t241;
  const double _t243 = _t218*gaa + (0.119e3 / 0.3456e4)*_t219*_t220 + (0.1e1 / 0.432e3)*_t221*_t222 + _t226*_t227 - _t226*_t235 + _t236*_t242*_t99;
  const double _t244 = _t114*_t122;
  const double _t245 = 0.2e1*_t111;
  const double _t247 = _t119*_t246 - 0.2e1*_t121;
  const double _t248 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t249 = _t123*_t248;
  const double _t250 = _t249*_t53;
  const double _t251 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc2[2];
  const double _t252 = _t116*_t251;
  const double _t256 = _t232*_t52;
  const double _t257 = _t254*_t256;
  const double _t258 = _t253*_t257;
  const double _t259 = _t236*_t240*_t258;
  const double _t260 = _t120*_t243;
  const double _t261 = (0.1e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t102*_t103*_t104*_t111*_t117*_t41*_t8 + (0.1e1 / 0.36e2)*_hc3[0]*_t103*_t104*_t210*_t211*_t228*_t232*_t253*_t254*_t52 - _t119*_t208 - _t213*_t252 - _t255*_t259 - _t260;
  const double _t262 = _t114*_t52;
  const double _t263 = _t243*_t57 + _t244*_t245 + _t247*_t250 + _t261*_t262;
  const double _t264 = _t152*_t263 + _t208*_t89 + _t209*_t213 + _t214*_t217;
  const double _t265 = _hc4[0]*_t264;
  const double _t268 = _hc1[1]*_t140;
  const double _t270 = _t38*_t92;
  const double _t271 = _t151*_t270;
  const double _t272 = _hc4[1]*_t31/pow(M_PI, 0.11e2 / 0.6e1);
  const double _t273 = _t271*_t272;
  const double _t274 = _t13*_t273;
  const double _t275 = _t138*_t79;
  const double _t276 = _t137*_t79;
  const double _t277 = _hc0[2]*_t183;
  const double _t278 = _t128*_t67;
  const double _t280 = _t184*_t279;
  const double _t281 = _t134*_t73;
  const double _t282 = 0.0033629749999999998*_t70;
  const double _t283 = -0.4e1 / 0.3e1*_t277 - 0.4e1 / 0.3e1*_t278 - 0.1e1 / 0.6e1*_t280;
  const double _t284 = _hc0[0]*_t283;
  const double _t285 = -0.2e1*_t277 - 0.2e1*_t278 - 0.1e1 / 0.4e1*_t280;
  const double _t286 = _t20*_t285;
  const double _t287 = _t135*_t282 - 0.0575424*_t277 - 0.0575424*_t278 - 0.0071928000000000001*_t280 + 0.028619200000000001*_t281 + 0.057238400000000002*_t284 + 0.0033629749999999998*_t286;
  const double _t288 = 0.031035*_hc0[1]*_t128*_t8*_t81 - 1.0022*_t134 - 0.67993999999999999*_t135 - 0.052409999999999998*_t136;
  const double _t289 = _t175*_t288;
  const double _t290 = _t170*_t85;
  const double _t291 = 0.017469999999999999*_t70;
  const double _t292 = _t201*_t80;
  const double _t293 = 0.0051725*_t134;
  const double _t294 = -1.0*_t277 - 1.0*_t278 - 0.125*_t280;
  const double _t295 = -_t135*_t291 + 0.66813333333333325*_t277 + 0.66813333333333325*_t278 + 0.083516666666666656*_t280 - 0.169985*_t281 - 0.33996999999999999*_t284 - 0.017469999999999999*_t286 + _t292*_t293 + _t294*_t82;
  const double _t296 = -_t138*_t290 + _t139*_t295 + _t26*_t287 + _t275*_t76 + _t276*_t84 + _t289*_t85;
  const double _t297 = (0.7e1 / 0.576e3)*_t97;
  const double _t298 = (0.1e1 / 0.2304e4)*_hc2[1]*_t100*_t98;
  const double _t299 = _t109*_t298;
  const double _t300 = -_t297*gaa - _t299*gaa - _t96;
  const double _t301 = _t148*_t45;
  const double _t302 = _t115*_t118;
  const double _t303 = _t142*_t302;
  const double _t304 = _t120*_t300;
  const double _t305 = _t303*_t90 - _t304;
  const double _t306 = _t114*_t142;
  const double _t307 = _t122*_t248;
  const double _t308 = _t142*_t307;
  const double _t309 = _t147*_t54;
  const double _t310 = -_t111*_t301 + _t122*_t306 + _t262*_t305 + _t300*_t57 - 0.2e1*_t308*_t309;
  const double _t311 = _t150*_t217 + _t152*_t310;
  const double _t313 = _t156*_t312;
  const double _t319 = _t164*_t312;
  const double _t321 = (_t138 * _t138);
  const double _t322 = _t170*_t321;
  const double _t323 = _t133*_t316;
  const double _t325 = _hc0[2]*_t324;
  const double _t326 = 0.028619200000000001*_hc0[0];
  const double _t327 = ((_hc0[1]) * (_hc0[1]));
  const double _t328 = _t324*_t327;
  const double _t329 = _hc0[0]*_t328;
  const double _t330 = 0.0025222312499999996*_t20;
  const double _t331 = -_t323*_t326 - _t323*_t330 - 0.021578400000000001*_t323 + _t325*_t326 + _t325*_t330 + 0.021578400000000001*_t325 + 0.028619200000000001*_t328 + 0.0050444624999999993*_t329;
  const double _t332 = 0.2e1*_t276;
  const double _t333 = _t22*_t289;
  const double _t334 = 0.169985*_hc0[0]*_hc0[1]*_t316*_t8 - 0.169985*_hc0[0]*_t325 + 0.0131025*_hc0[1]*_t20*_t316*_t8 + 0.25054999999999999*_hc0[1]*_t316*_t8 + 0.00775875*_hc0[2]*_t210*_t312*_t81 - 0.0131025*_t20*_t325 + 0.003879375*_t201*_t210*_t312*_t327 - 0.00775875*_t323*_t81 - 0.25054999999999999*_t325 - 0.169985*_t328 - 0.026204999999999999*_t329;
  const double _t335 = _t138*_t332 + _t138*_t333 + _t139*_t334 - _t22*_t322 + _t26*_t331;
  const double _t336 = _t12*_t273;
  const double _t337 = _t128*_t336;
  const double _t339 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t146*_t338*_t49;
  const double _t340 = (_t142 * _t142);
  const double _t341 = 0.2e1*_t340;
  const double _t342 = _t147*_t45;
  const double _t343 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t344 = _t103*_t343;
  const double _t345 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t344*_t48;
  const double _t346 = _t113*_t338*_t345;
  const double _t347 = _t248*_t52;
  const double _t348 = _t233*_t344;
  const double _t349 = -_t113*_t341*_t342 - _t256*_t346 + _t339*_t56 + _t341*_t347*_t348;
  const double _t350 = _t150*_t216;
  const double _t351 = _hc4[0]*_t151;
  const double _t352 = _hc1[0]*_t335 + _t11*_t130*_t268 + _t11*_t337 + _t153*_t349 + _t313*_t314 + _t314*_t319 - _t317*_t318*_t63 - _t320*_t88 + _t350*_t351;
  const double d2F_dna2 = 0.2e1*_t127 - _t155*_t63 - _t155*_t88 + 0.2e1*_t87 + na*(-_t155*_t166 - _t155*_t167 + _t156*_t160 + _t160*_t164 + _t161*_t163 + _t163*_t165 + _t207 + _t265);
  const double d2F_dna_dgaa = _t154 + na*(_hc1[0]*_t296 + (0.1e1 / 0.24e2)*_hc1[1]*_t10*_t12*_t128*_t14*_t16*_t86 + _hc4[0]*_t311 + (0.1e1 / 0.24e2)*_hc4[1]*_t10*_t12*_t126*_t128*_t14*_t16 - _t131*_t267 - _t141*_t267 - _t156*_t266 - _t164*_t266 - _t268*_t66 - _t269*_t274);
  const double d2F_dgaa2 = _t352*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t353 = (0.49e2 / 0.576e3)*_t159;
  const double _t354 = (0.91e2 / 0.144e3)*_t162;
  const double _t355 = (0.7e1 / 0.12e2)*_t65;
  const double _t356 = _t94*gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t357 = (0.637e3 / 0.3456e4)*_t356;
  const double _t358 = sqrt(0.3e1)*sqrt(M_PI)*_t41;
  const double _t360 = (0.343e3 / 0.41472e5)*_t315/pow(na, 0.13e2 / 0.2e1);
  const double _t361 = (0.1729e4 / 0.2592e4)/pow(na, 0.25e2 / 0.6e1);
  const double _t363 = (0.7e1 / 0.24e2)*_t65;
  const double _t384 = (0.16e2 / 0.9e1)*_t37;
  const double _t385 = (0.28e2 / 0.9e1)*_t179;
  const double _t391 = _t183*_t7;
  const double _t402 = (0.1e1 / (na * na * na * na));
  const double _t403 = (0.1e1 / 0.36e2)*_t402;
  const double _t405 = (0.14e2 / 0.27e2)*_t93;
  const double _t406 = _t183*_t211;
  const double _t407 = (0.1e1 / 0.9e1)*_t406;
  const double _t414 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t415 = _t225*_t414;
  const double _t416 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t417 = _t416*_t46;
  const double _t418 = (0.1e1 / 0.27648e5)*_t36*_t417;
  const double _t419 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t422 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t423 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t424 = pow(_t15, -0.13e2);
  const double _t427 = _t417*_t99;
  const double _t432 = (0.1e1 / 0.2e1)*_t8;
  const double _t438 = pow(M_PI, 0.7e1)/pow(_t15, 0.9e1);
  const double _t441 = (0.1e1 / 0.6e1)*_t402;
  const double _t443 = _t438*_t441;
  const double _t447 = _t253*_t254;
  const double _t449 = (0.7e1 / 0.288e3)*_t95;
  const double _t450 = (0.7e1 / 0.128e3)*_t158;
  const double _t451 = (0.49e2 / 0.13824e5)*_t7/pow(na, 0.11e2 / 0.2e1);
  const double _t452 = (0.91e2 / 0.864e3)*_t162;
  const double _t454 = _t130*_t269;
  const double _t457 = _t130*_t132;
  const double _t471 = _t128*_t183;
  const double _t473 = _t128*_t28;
  const double _t474 = (0.2e1 / 0.3e1)*_t473;
  const double _t492 = (0.1e1 / 0.4608e4)*_t237*gaa;
  const double _t498 = (0.7e1 / 0.4608e4)*_t128/pow(na, 0.9e1 / 0.2e1);
  const double _t499 = (0.7e1 / 0.1152e4)*_t95;
  const double _t502 = _t13*_t269;
  const double _t513 = pow(na, -0.5e1);
  const double _t516 = _t312*_t402;
  const double _t530 = (0.1e1 / 0.1536e4)*_t316/pow(na, 0.7e1 / 0.2e1);
  const double _t531 = (0.1e1 / (_t36));
  const double _t532 = (0.1e1 / 0.128e3)*_t34*_t531;
  const double _t533 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t534 = (0.1e1 / 0.32e2)*_t10*_t129*_t533;
  const double _t535 = (0.1e1 / 0.64e2)*_t312;
  const double _t536 = (0.1e1 / 0.16e2)*_t10;
  const double _t537 = (0.1e1 / 0.8e1)*_t10;
  const double _t538 = _t12*_t128*_t537;
  const double _t543 = _t210*_t531;
  const double _t545 = _t316*_t402;
  const double _t359 = _hc1[3]*_t27*_t358;
  const double _t362 = _hc4[3]*_t358*_t61;
  const double _t364 = _hc1[1]*_t206;
  const double _t365 = _hc4[1]*_t264;
  const double _t366 = 0.1e1/(pow(_t24, 0.6e1)*(_t77 * _t77 * _t77));
  const double _t367 = 0.2e1*_t22;
  const double _t368 = _t366*_t367;
  const double _t369 = _t170*_t171;
  const double _t370 = 0.3e1*_t76;
  const double _t371 = _t168/pow(_t24, 0.5e1);
  const double _t372 = _t172*_t371;
  const double _t373 = _t80*_t81;
  const double _t374 = _t175*_t177;
  const double _t375 = _t374*_t84;
  const double _t376 = _t169*_t78;
  const double _t377 = _t178*_t376;
  const double _t378 = _t79*_t84;
  const double _t379 = -6.2359111111111103*_t180 - 0.44542222222222216*_t182 - 0.44542222222222216*_t186 + 2.672533333333333*_t190*_t28*_t7 - 0.67993999999999999*_t193 - 0.034939999999999999*_t194 - 0.67993999999999999*_t196 - 0.034939999999999999*_t199 + 0.04138*_t201*_t203*_t80 + 0.04138*_t204*_t81;
  const double _t380 = _t175*_t85;
  const double _t381 = _hc0[1]*_t157*_t7;
  const double _t382 = _hc5[4]*_t4*_t93;
  const double _t383 = _t185*_t37;
  const double _t386 = _t8*(_hc5[5]*_t385 + _hc5[6]*_t384*gaa);
  const double _t387 = _t386*_t4;
  const double _t388 = _t179*_t190;
  const double _t389 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t390 = _hc5[6]*_t4;
  const double _t392 = _t187*(_hc0[2]*_t385 + _t181*_t389 - _t188*(-_hc0[3]*_t188 - _hc5[6]*_t189) + (0.2e1 / 0.9e1)*_t390*_t391);
  const double _t393 = _t389*_t4;
  const double _t394 = _t73*((0.28e2 / 0.9e1)*_t180 + (0.2e1 / 0.9e1)*_t182 - _t188*_t190 + _t391*_t393);
  const double _t395 = _t192*_t195;
  const double _t396 = _t198*_t74;
  const double _t397 = _hc0[0]*((0.112e3 / 0.9e1)*_t190*_t7*_t93 - 0.560e3 / 0.27e2*_t381 - 0.28e2 / 0.27e2*_t382 - 0.32e2 / 0.27e2*_t383 - 0.1e1 / 0.3e1*_t387 - 0.8e1 / 0.3e1*_t392);
  const double _t398 = _t20*(-_t185*_t384 + (0.56e2 / 0.3e1)*_t190*_t7*_t93 - 0.280e3 / 0.9e1*_t381 - 0.14e2 / 0.9e1*_t382 - _t386*_t5 - 0.4e1*_t392);
  const double _t399 = 0.02069*_t80;
  const double _t400 = (0.1e1 / (_t23));
  const double _t401 = _t203*_t400;
  const double _t404 = _hc2[3]*_t403;
  const double _t408 = _t60/(_t91 * _t91 * _t91);
  const double _t409 = _t125*_t408;
  const double _t410 = _t214*_t409;
  const double _t411 = _t214*_t216;
  const double _t412 = 0.3e1*_t111;
  const double _t413 = _t247*_t53;
  const double _t420 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t421 = _hc3[0]*_t420;
  const double _t425 = _t421*_t422*_t423*_t424;
  const double _t426 = _t232*_t236;
  const double _t428 = _hc2[1]*_hc2[2];
  const double _t429 = _t239*_t428;
  const double _t430 = (_t104 * _t104 * _t104)/(_t44 * _t44 * _t44 * _t44);
  const double _t431 = (0.1e1 / 0.9216e4)*_hc2[1]*_hc2[2]*_hc3[0]*_t103*_t104*_t230*_t232*_t36*_t416*_t419*_t46 - _hc2[3]*_t108*_t117*_t418 + (0.1e1 / 0.512e3)*_hc3[0]*_t103*_t104*_t224*_t228*_t230*_t231*_t232*_t36*_t414 + (0.1e1 / 0.4608e4)*_hc3[0]*_t236*_t238*_t36*_t416*_t420*_t422*_t423*_t424*_t46 - _t105*_t418*_t425 - 0.595e3 / 0.2592e4*_t220/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.455e3 / 0.20736e5*_t222/pow(na, 0.8e1) - 0.1e1 / 0.512e3*_t227*_t415 - _t230*_t419*_t426*_t427*_t429 - 0.1e1 / 0.256e3*_t236*_t241*_t415 - 0.455e3 / 0.648e3*_t356 - _t425*_t427*_t430;
  const double _t433 = (0.1e1 / (_t55 * _t55 * _t55 * _t55));
  const double _t434 = _t123*_t433;
  const double _t435 = _t347*_t413;
  const double _t436 = 0.2e1*_t261;
  const double _t437 = pow(M_PI, 0.5e1)*_t257;
  const double _t439 = _t422*_t52;
  const double _t440 = _t421*_t439;
  const double _t442 = _t236*_t439;
  const double _t444 = _t111*_t212;
  const double _t445 = _t115*_t251;
  const double _t446 = _t111*_t232;
  const double _t448 = _t240*_t426*_t447;
  const double _t453 = _hc1[2]*_t140;
  const double _t455 = _hc4[2]*_t15*_t271/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t456 = _t29*_t455;
  const double _t458 = 0.06207*_hc0[1]*_t128*_t8*_t81 - 2.0044*_t134 - 1.35988*_t135 - 0.10482*_t136;
  const double _t459 = _t138*_t76;
  const double _t460 = 0.2e1*_t84;
  const double _t461 = _t170*_t460;
  const double _t462 = _t289*_t460;
  const double _t463 = 0.046552499999999997*_hc0[1]*_t128*_t8*_t81 - 1.5032999999999999*_t134 - 1.0199099999999999*_t135 - 0.07861499999999999*_t136;
  const double _t464 = 0.2e1*_t287;
  const double _t465 = 0.034939999999999999*_t135;
  const double _t466 = 0.010345*_t134*_t292 + _t176*_t294 + 1.3362666666666665*_t277 + 1.3362666666666665*_t278 + 0.16703333333333331*_t280 - 0.33996999999999999*_t281 - 0.67993999999999999*_t284 - 0.034939999999999999*_t286 - _t465*_t70;
  const double _t467 = _t138*_t22;
  const double _t468 = _t170*_t467;
  const double _t469 = _hc0[2]*_t37;
  const double _t470 = _hc0[1]*_t128*_t93;
  const double _t472 = _t184*_t471;
  const double _t475 = -_hc5[5]*_t474 - _hc5[6]*_t197;
  const double _t476 = _t475*_t8;
  const double _t477 = _t4*_t476;
  const double _t478 = _t190*_t473;
  const double _t479 = (0.1e1 / 0.12e2)*_t390;
  const double _t480 = -_hc0[2]*_t474 - _hc0[3]*_t197 - _t279*_t479;
  const double _t481 = _t187*_t480;
  const double _t482 = _t281*_t70;
  const double _t483 = (0.2e1 / 0.3e1)*_t277;
  const double _t484 = _t73*(-0.2e1 / 0.3e1*_t278 - 0.1e1 / 0.12e2*_t280 - _t483);
  const double _t485 = _t192*_t283;
  const double _t486 = _t285*_t74;
  const double _t487 = _t134*_t195;
  const double _t488 = _t135*_t198;
  const double _t489 = _hc0[0]*(_t393*_t471 + (0.28e2 / 0.9e1)*_t469 + (0.28e2 / 0.9e1)*_t470 - 0.1e1 / 0.3e1*_t477 - 0.4e1 / 0.3e1*_t478 - 0.8e1 / 0.3e1*_t481);
  const double _t490 = _t20*((0.14e2 / 0.3e1)*_t469 + (0.14e2 / 0.3e1)*_t470 + (0.1e1 / 0.3e1)*_t472 - _t476*_t5 - 0.2e1*_t478 - 0.4e1*_t481);
  const double _t491 = -0.2e1*_t142*_t57 + 0.2e1*_t149;
  const double _t493 = (0.1e1 / 0.216e3)*_t110*_t221*gaa + _t218 + (0.119e3 / 0.1728e4)*_t219*_t50*gaa + _t227*_t492 - _t235*_t492 + (0.1e1 / 0.2304e4)*_t236*_t242*gaa;
  const double _t494 = 0.2e1*_t300;
  const double _t495 = 0.4e1*_t342;
  const double _t496 = _t142*_t309;
  const double _t497 = _t248*_t496;
  const double _t500 = _hc1[1]*_t335;
  const double _t501 = _t270*_t272*_t349;
  const double _t503 = _t150*_t151*_t215*_t272*_t38;
  const double _t504 = _t137*_t138;
  const double _t505 = _t288*_t376*_t463;
  const double _t506 = _t288*_t371;
  const double _t507 = _t138*_t85;
  const double _t508 = _t371*_t458;
  const double _t509 = 0.33996999999999999*_hc0[0]*_hc0[1]*_t316*_t8 - 0.33996999999999999*_hc0[0]*_t325 + 0.026204999999999999*_hc0[1]*_t20*_t316*_t8 + 0.50109999999999999*_hc0[1]*_t316*_t8 + 0.0155175*_hc0[2]*_t210*_t312*_t81 - 0.026204999999999999*_t20*_t325 + 0.00775875*_t201*_t210*_t312*_t327 - 0.0155175*_t323*_t81 - 0.50109999999999999*_t325 - 0.33996999999999999*_t328 - 0.052409999999999998*_t329;
  const double _t510 = 0.2e1*_t333;
  const double _t511 = _t316*_t67;
  const double _t512 = _t277*_t312;
  const double _t514 = _hc0[3]*_t128*_t513;
  const double _t515 = _t184*_t210*_t316;
  const double _t517 = _t390*_t516;
  const double _t518 = 0.0143096*_t73;
  const double _t519 = _hc0[0]*_t70;
  const double _t520 = 0.0016814874999999999*_t519;
  const double _t521 = _t328*_t70;
  const double _t522 = _t134*_t283;
  const double _t523 = _hc0[0]*((0.2e1 / 0.3e1)*_hc0[1]*_t28*_t316 + (0.1e1 / 0.12e2)*_hc5[5]*_t1*_t210*_t3*_t316 - _t312*_t483 - _t479*_t516 - 0.2e1 / 0.3e1*_t514);
  const double _t524 = _t20*(_hc0[1]*_t28*_t316 + (0.1e1 / 0.8e1)*_hc5[5]*_t1*_t210*_t3*_t316 - _t512 - _t514 - 0.1e1 / 0.8e1*_t517);
  const double _t525 = -_t349;
  const double _t526 = _t150*_t491;
  const double _t527 = 0.2e1*_t350;
  const double _t528 = -_t297 - _t299;
  const double _t529 = _t232*_t345;
  const double _t539 = (_t142 * _t142 * _t142);
  const double _t540 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t541 = _t22*_t321;
  const double _t542 = _t133*_t533;
  const double _t544 = _hc0[2]*_t543;
  const double _t546 = _hc0[3]*_t545;
  const double _t547 = 0.042928800000000003*_hc0[0];
  const double _t548 = _hc0[0]*_t546;
  const double _t549 = _hc0[1]*_hc0[2]*_t545;
  const double _t550 = _t327*_t543;
  const double _t551 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t545;
  const double _t552 = _hc0[0]*_t549;
  const double _t553 = 0.0037833468749999995*_t20;
  const double _t554 = _t20*_t546;
  const double d3F_dna3 = _t156*_t353 + _t161*_t354 + _t164*_t353 + _t165*_t354 - _t166*_t355 - _t167*_t355 + 0.3e1*_t207 + 0.3e1*_t265 + na*(_hc1[0]*(_t139*(-_t193*_t291 - _t196*_t291 + 0.04138*_t201*_t203*_t204 + _t201*_t399*(1.5555555555555556*_t180 + 0.1111111111111111*_t182 + 0.1111111111111111*_t186 - 0.66666666666666663*_t191) + _t202*_t399*_t401 + 10.393185185185184*_t381 + 0.51965925925925927*_t382 + 0.59389629629629614*_t383 + 0.16703333333333331*_t387 - 6.2359111111111103*_t388 + 1.3362666666666665*_t392 - 0.33996999999999999*_t394 - 0.67993999999999999*_t395 - 0.034939999999999999*_t396 - 0.33996999999999999*_t397 - 0.017469999999999999*_t398 + _t82*(9.3333333333333339*_t190*_t7*_t93 - 15.555555555555557*_t381 - 0.77777777777777779*_t382 - 0.88888888888888884*_t383 - 0.25*_t387 - 2.0*_t392)) + 0.3e1*_t173*_t205 - _t177*_t372 + 0.3e1*_t200*_t378 - _t205*_t290 + _t205*_t367*_t374 + _t26*(_t193*_t282 + _t196*_t282 - 0.89510400000000012*_t381 - 0.044755199999999995*_t382 - 0.051148799999999994*_t383 - 0.0143856*_t387 + 0.53706240000000005*_t388 - 0.1150848*_t392 + 0.057238400000000002*_t394 + 0.1144768*_t395 + 0.0067259499999999996*_t396 + 0.057238400000000002*_t397 + 0.0033629749999999998*_t398) - _t290*_t379 + _t368*(_t84 * _t84 * _t84) - _t369*_t370 + _t370*_t375 - _t372*(0.08276*_t373 + 5.345066666666666*_t68 - 0.069879999999999998*_t71 + 0.66813333333333325*_t72 - 1.35988*_t74) + _t377*(0.06207*_t373 + 4.008799999999999*_t68 - 0.052409999999999998*_t71 + 0.50109999999999988*_t72 - 1.0199099999999999*_t74) + _t379*_t380) + (0.91e2 / 0.144e3)*_hc1[1]*_t12*_t14*_t16*_t162*_t7*_t86 + (0.49e2 / 0.576e3)*_hc1[2]*_t157*_t2*_t29*_t32*_t86*gaa + _hc4[0]*(_t152*(_t114*_t261*_t412 + 0.3e1*_t243*_t244 + _t250*((0.2e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t102*_t103*_t104*_t111*_t117*_t41*_t8 + (0.1e1 / 0.18e2)*_hc3[0]*_t103*_t104*_t210*_t211*_t228*_t232*_t253*_t254*_t52 - 0.4e1 / 0.9e1*_t119*_t28 - 0.1e1 / 0.9e1*_t212*_t259 - _t252*_t255 - 0.2e1*_t260) + _t262*(_t105*_t403*_t438*_t440 - 0.1e1 / 0.12e2*_t106*_t402*_t428*_t437 - 0.2e1 / 0.3e1*_t111*_t28*_t302 + (M_PI * M_PI * M_PI)*_t116*_t404 + _t119*_t405 - _t120*_t431 + (0.1e1 / 0.12e2)*_t212*_t229*_t446*_t447 - _t229*_t258*_t407 + _t236*_t429*_t437*_t441 - _t239*_t420*_t442*_t443 + _t243*_t302*_t432 + _t252*_t407 + (0.2e1 / 0.9e1)*_t259*_t406 + _t430*_t440*_t443 - 0.1e1 / 0.12e2*_t444*_t445 - 0.1e1 / 0.6e1*_t444*_t448) + _t307*_t412*_t413 + _t413*_t434*(_t119*_t432 - 0.3e1*_t121) + _t431*_t57 + _t435*_t436) - _t209*_t407 - _t217*_t263 + 0.2e1*_t263*_t411 - _t404/M_PI - _t405*_t89 + _t410*(-0.2e1*_t112 - 0.2e1*_t124)) + (0.91e2 / 0.144e3)*_hc4[1]*_t12*_t126*_t14*_t16*_t162*_t7 + (0.49e2 / 0.576e3)*_hc4[2]*_t126*_t157*_t2*_t29*_t32*gaa - _t156*_t357 - _t161*_t361 - _t164*_t357 - _t165*_t361 - _t359*_t360 - _t360*_t362 - _t363*_t364 - _t363*_t365);
  const double d3F_dna2_dgaa = 0.2e1*_hc1[0]*_t296 + (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t12*_t128*_t14*_t16*_t86 + 0.2e1*_hc4[0]*_t311 + (0.1e1 / 0.12e2)*_hc4[1]*_t10*_t12*_t126*_t128*_t14*_t16 - _t131*_t269 - _t141*_t269 - _t155*_t268 - _t156*_t449 - _t164*_t449 - 0.7e1 / 0.36e2*_t274*_t64 + na*(_hc1[0]*(-_t137*_t369 + _t137*_t375 + 0.2e1*_t138*_t172*_t366 - _t138*_t178*_t371 + _t139*(0.0051725*_hc0[1]*_t128*_t201*_t204*_t8 + 0.16703333333333331*_t1*_t3*_t475*_t8 + 0.66813333333333325*_t128*_t190*_t28 + 0.02069*_t201*_t203*_t294 + 0.02069*_t201*_t80*(-0.33333333333333331*_t277 - 0.33333333333333331*_t278 - 0.041666666666666664*_t280) + 1.3362666666666665*_t28*_t480*_t7 - _t284*_t291 - _t293*_t401*_t80 - 1.5589777777777776*_t469 - 1.5589777777777776*_t470 - 0.11135555555555554*_t472 - 0.0087349999999999997*_t482 - 0.33996999999999999*_t484 - 0.33996999999999999*_t485 - 0.017469999999999999*_t486 - 0.169985*_t487 - 0.017469999999999999*_t488 - 0.33996999999999999*_t489 - 0.017469999999999999*_t490 + 0.02069*_t81*(2.3333333333333335*_t469 + 2.3333333333333335*_t470 + 0.16666666666666666*_t472 - 0.25*_t477 - 1.0*_t478 - 2.0*_t481)) + _t174*_t295 + _t200*_t275 + _t205*_t276 + _t205*_t333 - _t205*_t468 + _t22*_t295*_t374 + _t26*(_t282*_t284 + 0.13426560000000001*_t469 + 0.13426560000000001*_t470 + 0.0095903999999999989*_t472 - 0.0143856*_t477 - 0.0575424*_t478 - 0.1150848*_t481 + 0.0016814874999999999*_t482 + 0.057238400000000002*_t484 + 0.057238400000000002*_t485 + 0.0033629749999999998*_t486 + 0.028619200000000001*_t487 + 0.0033629749999999998*_t488 + 0.057238400000000002*_t489 + 0.0033629749999999998*_t490) - _t290*_t466 - _t372*_t458 + _t377*_t463 + _t378*_t464 + _t380*_t466 - _t459*_t461 + _t462*_t76) - _hc1[1]*_t155*_t296 - _hc1[2]*_t449*_t86 + _hc4[0]*(_t152*(-_t111*_t308*_t495 + _t114*_t245*_t305 - 0.3e1*_t122*_t247*_t433*_t496 - _t243*_t301 + _t244*_t494 + _t250*(_t246*_t303 - 0.2e1*_t304) + _t261*_t306 + _t262*((0.1e1 / 0.3e1)*_hc2[1]*_hc3[0]*_t1*_t102*_t103*_t104*_t117*_t300*_t41*_t8 + (0.1e1 / 0.36e2)*_hc3[0]*_t103*_t104*_t142*_t210*_t211*_t228*_t232*_t253*_t254 - _t120*_t493 - _t142*_t213*_t445 - _t142*_t255*_t448 - _t208*_t303) + _t305*_t435 + _t308*_t413 - _t436*_t497 + _t493*_t57) - _t217*_t310 + _t263*_t350 + _t310*_t411 + _t410*_t491) - _hc4[1]*_t155*_t311 - _hc4[2]*_t126*_t449 + _t131*_t452 + _t141*_t452 + _t156*_t450 + (0.49e2 / 0.1728e4)*_t157*_t456*gaa + _t160*_t453 + _t163*_t18*_t268 + _t163*_t274 + _t164*_t450 - _t166*_t454 - _t167*_t454 + _t359*_t451 + _t362*_t451 + _t364*_t457 + _t365*_t457);
  const double d3F_dna_dgaa2 = _t352 + na*(_hc1[0]*(_t137*_t462 - _t138*_t170*_t295*_t367 + _t139*(0.0087349999999999997*_hc0[0]*_hc0[1]*_t316*_t70*_t8 + 0.010345*_hc0[1]*_t128*_t201*_t294*_t8 + 0.084992499999999999*_hc0[1]*_t316*_t73*_t8 + 0.33406666666666662*_hc0[2]*_t183*_t312 + 0.00258625*_hc0[2]*_t201*_t210*_t312*_t80 + 0.33406666666666662*_hc0[3]*_t128*_t513 + 0.041758333333333328*_hc5[6]*_t1*_t3*_t312*_t402 - _t285*_t465 - 0.00258625*_t292*_t323 - 0.0087349999999999997*_t325*_t519 - 0.084992499999999999*_t325*_t73 - 0.001293125*_t328*_t400*_t80 - 0.33406666666666662*_t511 - 0.041758333333333328*_t515 - 0.0087349999999999997*_t521 - 0.33996999999999999*_t522 - 0.33996999999999999*_t523 - 0.017469999999999999*_t524 + 0.02069*_t81*(0.5*_hc0[1]*_t28*_t316 + 0.0625*_hc5[5]*_t1*_t210*_t3*_t316 - 0.5*_t512 - 0.5*_t514 - 0.0625*_t517)) + _t173*_t334 + _t26*(0.0067259499999999996*_t135*_t285 - _t323*_t518 - _t323*_t520 + _t325*_t518 + _t325*_t520 + 0.0287712*_t511 - 0.0287712*_t512 - 0.0287712*_t514 + 0.0035964*_t515 - 0.0035964*_t517 + 0.0016814874999999999*_t521 + 0.057238400000000002*_t522 + 0.057238400000000002*_t523 + 0.0033629749999999998*_t524) + _t275*_t464 + _t289*_t459 - _t290*_t334 + _t295*_t332 + _t295*_t510 + _t321*_t368*(_t20*(0.069879999999999998*_t68 + 0.0087349999999999997*_t72) + _t81*(-0.04138*_t68 - 0.0051725*_t72) + _t83) + _t322*(-_t20*(-0.013451899999999999*_t68 - 0.0016814874999999999*_t72) - _t75) + _t331*_t378 + _t380*_t509 - _t461*_t504 + _t505*_t85 - _t506*_t507 - _t507*_t508) + (0.1e1 / 0.12e2)*_hc1[1]*_t10*_t12*_t128*_t14*_t16*_t296 + (0.7e1 / 0.288e3)*_hc1[1]*_t12*_t14*_t16*_t27*_t316*_t64 + (0.1e1 / 0.192e3)*_hc1[2]*_t2*_t28*_t29*_t312*_t32*_t86 + _hc4[0]*(_t152*(_t113*_t122*_t339 + _t245*_t248*_t340*_t348 - 0.1e1 / 0.192e3*_t249*_t37*_t529 + _t262*((M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t101*_t104*_t145*_t298*_t426 - _t120*_t528) - _t301*_t494 + 0.2e1*_t305*_t306 - 0.4e1*_t305*_t497 - _t307*_t340*_t495 + 0.6e1*_t340*_t348*_t434 - _t346*_t446 + _t528*_t57) + _t217*_t525 + _t310*_t527 + _t409*_t526) + (0.1e1 / 0.12e2)*_hc4[1]*_t10*_t12*_t128*_t14*_t16*_t311 + (0.7e1 / 0.288e3)*_hc4[1]*_t12*_t14*_t16*_t316*_t61*_t64 + (0.1e1 / 0.192e3)*_hc4[2]*_t126*_t2*_t28*_t29*_t312*_t32 - _t166*_t320 - _t167*_t320 - _t268*_t454 - _t269*_t337 - _t313*_t499 - _t319*_t499 - _t359*_t498 - _t362*_t498 - _t449*_t453 - 0.7e1 / 0.288e3*_t456*_t93 - _t500*_t66 - _t501*_t502 - _t502*_t503);
  const double d3F_dgaa3 = na*(_hc1[0]*((_t138 * _t138 * _t138)*_t366*(0.17262720000000001*_hc0[0] + 0.1144768*_t20 + 0.0067259499999999996*_t21) + _t139*(0.25497749999999997*_hc0[0]*_hc0[2]*_t210*_t531 + 0.039307499999999995*_hc0[0]*_t210*_t327*_t531 - 0.25497749999999997*_hc0[0]*_t542 + 0.0058190624999999996*_hc0[1]*_hc0[2]*_t201*_t316*_t402 + 0.011638124999999999*_hc0[1]*_t533*_t8*_t81 + 0.019653749999999998*_hc0[2]*_t20*_t210*_t531 + 0.37582499999999996*_hc0[2]*_t210*_t531 + 0.003879375*_hc0[3]*_t316*_t402*_t81 - 0.019653749999999998*_t20*_t542 - 0.0058190624999999996*_t201*_t550 + 0.25497749999999997*_t210*_t327*_t531 - 0.00096984375*_t400*_t551 - 0.37582499999999996*_t542 - 0.011638124999999999*_t544*_t81 - 0.125275*_t546 - 0.084992499999999999*_t548 - 0.25497749999999997*_t549 - 0.0131025*_t551 - 0.039307499999999995*_t552 - 0.0065512499999999998*_t554) + _t175*_t467*_t509 + _t26*(-0.0075666937499999989*_hc0[0]*_t550 + _t542*_t547 + _t542*_t553 + 0.032367600000000003*_t542 - _t544*_t547 - _t544*_t553 - 0.032367600000000003*_t544 + 0.010789200000000001*_t546 + 0.0143096*_t548 + 0.042928800000000003*_t549 - 0.042928800000000003*_t550 + 0.0025222312499999996*_t551 + 0.0075666937499999989*_t552 + 0.0012611156249999998*_t554) + 0.3e1*_t275*_t331 + 0.3e1*_t276*_t334 + 0.3e1*_t289*_t504 + _t322*(-0.12947040000000001*_t134 - 0.17171520000000001*_t135 - 0.015133387499999998*_t136) - _t334*_t468 + _t334*_t510 + _t467*_t505 - _t468*_t509 - _t506*_t541 - _t508*_t541) + _hc4[0]*_t349*_t527 + _t130*_t500*_t537 + _t153*(0.6e1*_t103*_t231*_t232*_t248*_t343*_t539 + (0.1e1 / 0.64e2)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t142*_t236*_t248*_t37*_t422*_t46*_t47*_t52*_t540 - 0.1e1 / 0.64e2*_t143*_t37*_t529 - 0.6e1*pow(M_PI, 0.8e1)*_t433*_t442*_t539*_t540) - _t156*_t532 - _t164*_t532 + _t216*_t351*_t525 - _t268*_t317*_t536 + _t30*_t455*_t535 - _t316*_t336*_t536 + _t34*_t453*_t535 + _t351*_t408*_t526 + _t359*_t530 + _t362*_t530 + _t501*_t538 + _t503*_t538 + _t534*_t63 + _t534*_t88);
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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  double _hc0[56];
  q2d_f(p, _t2*_t6, _t7*_t8, _t11*_t9, 0, 0, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / (_t1 * _t1));
  const double _t13 = _t12*_t7;
  const double _t14 = -_t13 + _t8;
  const double _t16 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t19 = (0.1e1 / 0.6e1)*_t9;
  const double _t21 = -_t13 - _t8;
  const double _t22 = (0.1e1 / (_t11));
  const double _t15 = _hc0[10]*_t11;
  const double _t18 = _hc0[35]*_t5;
  const double _t20 = _t15*_t17 + _t18*_t19;
  const double _t23 = _hc0[10]*_t22;
  const double _t24 = _t2*_t23;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double dF_dna = _hc0[0] + _t1*(_hc0[20]*_t14 - _t20);
  const double dF_dnb = _hc0[0] + _t1*(_hc0[20]*_t21 - _t20);
  const double dF_dgaa = _t25;
  const double dF_dgab = _t24;
  const double dF_dgbb = _t25;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t26 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t27 = (0.28e2 / 0.9e1)*_t26;
  const double _t28 = (0.2e1 / 0.9e1)*_t16;
  const double _t30 = 0.2e1*_t12;
  const double _t31 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t32 = 0.2e1*_t31;
  const double _t33 = _t32*_t7;
  const double _t34 = -_t30 + _t33;
  const double _t36 = _t11*_t17;
  const double _t37 = _t19*_t5;
  const double _t46 = (0.8e1 / 0.3e1)*_t16;
  const double _t48 = (0.1e1 / 0.3e1)*_t9;
  const double _t56 = _t30 + _t33;
  const double _t63 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t66 = (0.2e1 / 0.3e1)*_t16;
  const double _t67 = (0.1e1 / 0.12e2)*_t5;
  const double _t68 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t75 = (0.1e1 / 0.6e1)*_t5;
  const double _t82 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t86 = (0.1e1 / (_t10));
  const double _t90 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t29 = _t15*_t27 + _t18*_t28;
  const double _t35 = _hc0[20]*_t34;
  const double _t38 = _hc0[26]*_t36 + _hc0[45]*_t37;
  const double _t39 = _hc0[30]*_t14 - _t38;
  const double _t40 = _t14*_t39;
  const double _t41 = _hc0[16]*_t36 + _hc0[41]*_t37;
  const double _t42 = _hc0[26]*_t14 - _t41;
  const double _t43 = _hc0[41]*_t36 + _hc0[50]*_t37;
  const double _t44 = _hc0[45]*_t14 - _t43;
  const double _t45 = _t35 - _t36*_t42 - _t37*_t44 + _t40;
  const double _t47 = _t15*_t46;
  const double _t49 = _t18*_t48;
  const double _t50 = _t47 + _t49;
  const double _t51 = _hc0[30]*_t21 - _t38;
  const double _t52 = _t14*_t51;
  const double _t53 = _hc0[26]*_t21 - _t41;
  const double _t54 = _hc0[45]*_t21 - _t43;
  const double _t55 = _t29 - _t36*_t53 - _t37*_t54;
  const double _t57 = _hc0[20]*_t56;
  const double _t58 = _t21*_t51;
  const double _t59 = _t57 + _t58;
  const double _t60 = _t23*_t9;
  const double _t61 = (0.1e1 / 0.2e1)*_t60;
  const double _t62 = -0.1e1 / 0.2e1*_hc0[26]*_t14*_t22*_t9;
  const double _t64 = _hc0[16]*_t63;
  const double _t65 = (0.2e1 / 0.3e1)*_t64;
  const double _t69 = _hc0[41]*_t22;
  const double _t70 = _t68*_t69;
  const double _t71 = _t23*_t66 + _t65 + _t67*_t70;
  const double _t72 = _t1*(-_t62 - _t71) + _t61;
  const double _t73 = -_hc0[26]*_t14*_t22*_t9;
  const double _t74 = (0.4e1 / 0.3e1)*_t64;
  const double _t76 = _t17*_t23 + _t70*_t75 + _t74;
  const double _t77 = _t73 + _t76;
  const double _t78 = -0.1e1 / 0.2e1*_hc0[26]*_t21*_t22*_t9;
  const double _t79 = _t1*(-_t71 - _t78) + _t61;
  const double _t80 = -_hc0[26]*_t21*_t22*_t9;
  const double _t81 = _t76 + _t80;
  const double _t83 = _hc0[10]*_t82;
  const double _t84 = _t83*_t9;
  const double _t85 = (0.1e1 / 0.4e1)*_t84;
  const double _t87 = _t1*((0.1e1 / 0.4e1)*_hc0[16]*_t68*_t86 - _t85);
  const double _t88 = (0.1e1 / 0.2e1)*_t84;
  const double _t89 = _t2*_t83;
  const double d2F_dna2 = 0.2e1*_hc0[20]*_t14 + _t1*(_t29 + _t45) - _t50;
  const double d2F_dna_dnb = _hc0[20]*_t14 + _hc0[20]*_t21 + _t1*(_hc0[20]*_t33 + _t52 + _t55) - _t47 - _t49;
  const double d2F_dnb2 = 0.2e1*_hc0[20]*_t21 + _t1*(_t55 + _t59) - _t50;
  const double d2F_dna_dgaa = _t72;
  const double d2F_dna_dgab = -_t1*_t77 + _t60;
  const double d2F_dna_dgbb = _t72;
  const double d2F_dnb_dgaa = _t79;
  const double d2F_dnb_dgab = -_t1*_t81 + _t60;
  const double d2F_dnb_dgbb = _t79;
  const double d2F_dgaa2 = _t87;
  const double d2F_dgaa_dgab = _t1*((0.1e1 / 0.2e1)*_hc0[16]*_t68*_t86 - _t88);
  const double d2F_dgaa_dgbb = _t87;
  const double d2F_dgab2 = _hc0[16]*_t86*_t90 - _t89;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[16]*_t86*_t90 - 0.1e1 / 0.2e1*_t89;
  const double d2F_dgbb2 = _t87;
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
  const double _t91 = 0.6e1*_t31;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t93 = 0.6e1*_t7*_t92;
  const double _t99 = _t11*_t27;
  const double _t100 = _t28*_t5;
  const double _t108 = (0.56e2 / 0.9e1)*_t26;
  const double _t111 = (0.4e1 / 0.9e1)*_t16*_t5;
  const double _t112 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t116 = 0.4e1*_t16;
  const double _t117 = _t6*_t9;
  const double _t133 = (0.2e1 / 0.3e1)*_t63;
  const double _t134 = _t22*_t66;
  const double _t135 = _t22*_t68;
  const double _t136 = _t135*_t67;
  const double _t139 = _t22*_t9;
  const double _t146 = (0.4e1 / 0.3e1)*_t63;
  const double _t147 = _t17*_t22;
  const double _t148 = _t135*_t75;
  const double _t162 = _t82*_t9;
  const double _t163 = (0.1e1 / 0.4e1)*_t162;
  const double _t171 = (0.1e1 / 0.2e1)*_t162;
  const double _t94 = _hc0[33]*_t36 + _hc0[49]*_t37;
  const double _t95 = _hc0[29]*_t36 + _hc0[48]*_t37;
  const double _t96 = _hc0[33]*_t14 - _t95;
  const double _t97 = _hc0[48]*_t36 + _hc0[54]*_t37;
  const double _t98 = _hc0[49]*_t14 - _t97;
  const double _t101 = _hc0[26]*_t99 + _hc0[45]*_t100;
  const double _t102 = _hc0[26]*_t34;
  const double _t103 = _hc0[19]*_t36 + _hc0[44]*_t37;
  const double _t104 = _hc0[44]*_t36 + _hc0[53]*_t37;
  const double _t105 = _hc0[48]*_t14 - _t104;
  const double _t106 = _hc0[16]*_t99 + _hc0[41]*_t100;
  const double _t107 = _t11*_t42;
  const double _t109 = _hc0[53]*_t36 + _hc0[55]*_t37;
  const double _t110 = _hc0[41]*_t99 + _hc0[50]*_t100;
  const double _t113 = (0.280e3 / 0.27e2)*_t112*_t15;
  const double _t114 = (0.14e2 / 0.27e2)*_t18*_t26;
  const double _t115 = -_t113 - _t114;
  const double _t118 = (0.28e2 / 0.3e1)*_t15*_t26 + _t18*_t66;
  const double _t119 = _hc0[34]*_t21 - _t94;
  const double _t120 = _hc0[33]*_t21 - _t95;
  const double _t121 = _hc0[49]*_t21 - _t97;
  const double _t122 = _t101 - _t120*_t36 - _t121*_t37;
  const double _t123 = _hc0[48]*_t21 - _t104;
  const double _t124 = _t106 - _t123*_t37 - _t36*(_hc0[29]*_t21 - _t103);
  const double _t125 = _t110 - _t123*_t36 - _t37*(_hc0[54]*_t21 - _t109);
  const double _t126 = _t11*_t53;
  const double _t127 = 0.4e1*_hc0[20]*_t31*_t7 + 0.2e1*_t52;
  const double _t128 = _t37*(_hc0[45]*_t56 + _t121*_t21 + _t125);
  const double _t129 = _hc0[26]*_t56;
  const double _t130 = _t36*(_t120*_t21 + _t124 + _t129);
  const double _t131 = _hc0[30]*_t56 + _t119*_t21 + _t122;
  const double _t132 = -_t116*_t126 - _t117*_t54 + _t118;
  const double _t137 = _hc0[26]*_t134 + _hc0[29]*_t133 + _hc0[48]*_t136;
  const double _t138 = _hc0[16]*_t134 + _hc0[19]*_t133 + _hc0[44]*_t136;
  const double _t140 = _t102*_t139;
  const double _t141 = _hc0[41]*_t134 + _hc0[44]*_t133 + _hc0[53]*_t136;
  const double _t142 = _hc0[16]/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t143 = _t5*_t63*_t69;
  const double _t144 = (0.14e2 / 0.9e1)*_t142 + (0.1e1 / 0.9e1)*_t143 + (0.14e2 / 0.9e1)*_t23*_t26;
  const double _t145 = _t1*(-_t134*_t42 + _t14*((0.1e1 / 0.2e1)*_hc0[33]*_t14*_t22*_t9 - _t137) + (0.1e1 / 0.2e1)*_t140 + _t144 - _t36*((0.1e1 / 0.2e1)*_hc0[29]*_t14*_t22*_t9 - _t138) - _t37*((0.1e1 / 0.2e1)*_hc0[48]*_t14*_t22*_t9 - _t141)) - _t77;
  const double _t149 = _hc0[26]*_t147 + _hc0[29]*_t146 + _hc0[48]*_t148;
  const double _t150 = _hc0[16]*_t147 + _hc0[19]*_t146 + _hc0[44]*_t148;
  const double _t151 = _hc0[41]*_t147 + _hc0[44]*_t146 + _hc0[53]*_t148;
  const double _t152 = (0.28e2 / 0.9e1)*_t142 + (0.2e1 / 0.9e1)*_t143 + _t23*_t27;
  const double _t153 = _t23*_t46 + (0.1e1 / 0.3e1)*_t5*_t70 + (0.8e1 / 0.3e1)*_t64;
  const double _t154 = (0.1e1 / 0.2e1)*_hc0[33]*_t21*_t22*_t9 - _t137;
  const double _t155 = _hc0[26]*_t112*_t22*_t7;
  const double _t156 = -_t134*_t53 + _t144 - _t36*((0.1e1 / 0.2e1)*_hc0[29]*_t21*_t22*_t9 - _t138) - _t37*((0.1e1 / 0.2e1)*_hc0[48]*_t21*_t22*_t9 - _t141);
  const double _t157 = _t1*(_t14*_t154 + _t155 + _t156) - _t62 - _t76 - _t78;
  const double _t158 = _hc0[33]*_t21*_t22*_t9 - _t149;
  const double _t159 = -_t147*_t53 + _t152 - _t36*(_hc0[29]*_t21*_t22*_t9 - _t150) - _t37*(_hc0[48]*_t21*_t22*_t9 - _t151);
  const double _t160 = _t129*_t139;
  const double _t161 = _t1*(_t154*_t21 + _t156 + (0.1e1 / 0.2e1)*_t160) - _t81;
  const double _t164 = -_hc0[26]*_t163 + (0.1e1 / 0.4e1)*_hc0[29]*_t68*_t86;
  const double _t165 = _t65*_t86;
  const double _t166 = -_hc0[16]*_t163 + (0.1e1 / 0.4e1)*_hc0[19]*_t68*_t86;
  const double _t167 = -0.1e1 / 0.3e1*_hc0[10]*_t16*_t82 + _t165 + _t166*_t36 + _t37*(-_hc0[41]*_t163 + (0.1e1 / 0.4e1)*_hc0[44]*_t68*_t86);
  const double _t168 = _hc0[16]*_t68*_t86;
  const double _t169 = (0.1e1 / 0.4e1)*_t168 - _t85;
  const double _t170 = _t1*(_t14*_t164 - _t167) + _t169;
  const double _t172 = -_hc0[26]*_t171 + (0.1e1 / 0.2e1)*_hc0[29]*_t68*_t86;
  const double _t173 = -0.2e1 / 0.3e1*_hc0[10]*_t16*_t82;
  const double _t174 = _t74*_t86;
  const double _t175 = -_hc0[16]*_t171 + (0.1e1 / 0.2e1)*_hc0[19]*_t68*_t86;
  const double _t176 = _t173 + _t174 + _t175*_t36 + _t37*(-_hc0[41]*_t171 + (0.1e1 / 0.2e1)*_hc0[44]*_t68*_t86);
  const double _t177 = (0.1e1 / 0.2e1)*_t168 - _t88;
  const double _t178 = _hc0[26]*_t14;
  const double _t179 = _hc0[19]*_t22/pow(_t1, 0.5e1);
  const double _t180 = _hc0[44]*_t86*_t92;
  const double _t181 = -0.4e1 / 0.3e1*_hc0[10]*_t16*_t82 - 0.1e1 / 0.6e1*_hc0[41]*_t3*_t4*_t68*_t82 + _t174 + (0.4e1 / 0.3e1)*_t179 + _t180*_t75;
  const double _t182 = _t168 - _t84;
  const double _t183 = -0.1e1 / 0.12e2*_hc0[41]*_t3*_t4*_t68*_t82 + _t165 + _t173 + (0.2e1 / 0.3e1)*_t179 + _t180*_t67;
  const double _t184 = _t1*(_t164*_t21 - _t167) + _t169;
  const double _t185 = _hc0[26]*_t21;
  const double _t186 = _hc0[10]/pow(_t10, 0.5e1 / 0.2e1);
  const double _t187 = _t186*_t9;
  const double _t188 = _hc0[16]/(_t10 * _t10);
  const double _t189 = _t188*_t68;
  const double _t190 = _t166*_t22;
  const double _t191 = _t1*((0.3e1 / 0.8e1)*_t187 - 0.1e1 / 0.4e1*_t189 + (0.1e1 / 0.2e1)*_t190*_t9);
  const double _t192 = (0.3e1 / 0.4e1)*_t187;
  const double _t193 = _hc0[19]*_t82;
  const double _t194 = _t193*_t92;
  const double _t195 = _t193*_t31;
  const double _t196 = _t186*_t2;
  const double _t197 = _t188*_t90;
  const double d3F_dna3 = _t1*(_hc0[20]*(_t91 - _t93) + _t107*_t108 + _t111*_t44 + _t115 + _t14*(_hc0[30]*_t34 + _t101 + _t14*(_hc0[34]*_t14 - _t94) - _t36*_t96 - _t37*_t98) + 0.2e1*_t34*_t39 - _t36*(_t102 - _t105*_t37 + _t106 + _t14*_t96 - _t36*(_hc0[29]*_t14 - _t103)) - _t37*(_hc0[45]*_t34 - _t105*_t36 + _t110 + _t14*_t98 - _t37*(_hc0[54]*_t14 - _t109))) - _t107*_t116 - _t117*_t44 + _t118 + 0.3e1*_t35 + 0.3e1*_t40;
  const double d3F_dna2_dnb = _t1*(_hc0[20]*(0.2e1*_t31 - _t93) + _t100*_t44 + _t100*_t54 + _t115 + _t14*(_hc0[30]*_t33 + _t119*_t14 + _t122) + _t33*_t39 + _t34*_t51 - _t36*(_hc0[26]*_t33 + _t120*_t14 + _t124) - _t37*(_hc0[45]*_t33 + _t121*_t14 + _t125) + _t42*_t99 + _t53*_t99) + _t118 - _t126*_t46 + _t127 + _t45 - _t48*_t5*_t54;
  const double d3F_dna_dnb2 = _t1*(-_hc0[20]*_t32 - _hc0[20]*_t93 + (0.56e2 / 0.9e1)*_t11*_t26*_t53 - _t113 - _t114 - _t128 - _t130 + _t131*_t14 + (0.4e1 / 0.9e1)*_t16*_t3*_t4*_t54 + 0.4e1*_t31*_t51*_t7) + _t127 + _t132 + _t59;
  const double d3F_dnb3 = _t1*(_hc0[20]*(-_t91 - _t93) + _t108*_t126 + _t111*_t54 + _t115 - _t128 - _t130 + _t131*_t21 + 0.2e1*_t51*_t56) + _t132 + 0.3e1*_t57 + 0.3e1*_t58;
  const double d3F_dna2_dgaa = _t145;
  const double d3F_dna2_dgab = 0.2e1*_hc0[26]*_t14*_t22*_t9 + _t1*(_t14*(_hc0[33]*_t14*_t22*_t9 - _t149) + _t140 - _t147*_t42 + _t152 - _t36*(_hc0[29]*_t14*_t22*_t9 - _t150) - _t37*(_hc0[48]*_t14*_t22*_t9 - _t151)) - _t153;
  const double d3F_dna2_dgbb = _t145;
  const double d3F_dna_dnb_dgaa = _t157;
  const double d3F_dna_dnb_dgab = _t1*(_t14*_t158 + 0.2e1*_t155 + _t159) - _t153 - _t73 - _t80;
  const double d3F_dna_dnb_dgbb = _t157;
  const double d3F_dnb2_dgaa = _t161;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[26]*_t21*_t22*_t9 + _t1*(_t158*_t21 + _t159 + _t160) - _t153;
  const double d3F_dnb2_dgbb = _t161;
  const double d3F_dna_dgaa2 = _t170;
  const double d3F_dna_dgaa_dgab = _t1*(_t14*_t172 - _t176) + _t177;
  const double d3F_dna_dgaa_dgbb = _t170;
  const double d3F_dna_dgab2 = _t1*(_hc0[29]*_t14*_t68*_t86 - _t162*_t178 - _t181) + _t182;
  const double d3F_dna_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[29]*_t14*_t68*_t86 - _t171*_t178 - _t183) + _t177;
  const double d3F_dna_dgbb2 = _t170;
  const double d3F_dnb_dgaa2 = _t184;
  const double d3F_dnb_dgaa_dgab = _t1*(_t172*_t21 - _t176) + _t177;
  const double d3F_dnb_dgaa_dgbb = _t184;
  const double d3F_dnb_dgab2 = _t1*(_hc0[29]*_t21*_t68*_t86 - _t162*_t185 - _t181) + _t182;
  const double d3F_dnb_dgab_dgbb = _t1*((0.1e1 / 0.2e1)*_hc0[29]*_t21*_t68*_t86 - _t171*_t185 - _t183) + _t177;
  const double d3F_dnb_dgbb2 = _t184;
  const double d3F_dgaa3 = _t191;
  const double d3F_dgaa2_dgab = _t1*((0.1e1 / 0.2e1)*_t139*_t175 - 0.1e1 / 0.2e1*_t189 + _t192);
  const double d3F_dgaa2_dgbb = _t191;
  const double d3F_dgaa_dgab2 = _t1*((0.3e1 / 0.2e1)*_t187 - 0.3e1 / 0.2e1*_t189 + (0.1e1 / 0.2e1)*_t194);
  const double d3F_dgaa_dgab_dgbb = _t1*(-0.3e1 / 0.4e1*_t189 + _t192 + (0.1e1 / 0.4e1)*_t194);
  const double d3F_dgaa_dgbb2 = _t191;
  const double d3F_dgab3 = _t195 + 0.3e1*_t196 - 0.3e1*_t197;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t195 + (0.3e1 / 0.2e1)*_t196 - 0.3e1 / 0.2e1*_t197;
  const double d3F_dgab_dgbb2 = _t190*_t2 + (0.3e1 / 0.4e1)*_t196 - 0.1e1 / 0.2e1*_t197;
  const double d3F_dgbb3 = _t191;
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