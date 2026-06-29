/*
  Generated from python/gga_exc/gga_c_acggap.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acggap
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

static inline void fbeta_modRasoltGeldart(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.16667000000000001*rs;
  const double _t2 = 0.5*rs;
  const double _t3 = _t2*(_t1 + 0.1e1) + 1.0;
  const double _t4 = 0.29632999999999998*rs;
  const double _t5 = _t2*(_t4 + 0.1e1) + 1.0;
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t1 + 0.5;
  const double _t8 = -_t4 - 0.5;
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t3*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t8*_t9;
  const double _t12 = -0.59265999999999996*rs - 1.0;
  const double _t13 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t14 = _t13*_t3*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t12*_t13;
#endif

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t8 + _t6*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.29632999999999998*_t10 + 0.2e1*_t11*_t7 + _t12*_t14 + 0.16667000000000001*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.50001000000000007*_t11 + _t12*_t3*_t8*(-0.88898999999999995*rs - 1.5)/(_t5 * _t5 * _t5 * _t5) - 0.59265999999999996*_t14 - 0.59265999999999996*_t15*_t3 + 0.3e1*_t15*_t7*_t8 - 0.88898999999999995*_t7*_t9;
  out[3] = d3f_drs3;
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

  double _hc0[4];
  fbeta_modRasoltGeldart(p, rs, _hc0);

  const double f = 0.06672455060314922*_hc0[0];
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
  const double df_drs = 0.06672455060314922*_hc0[1];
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
  const double d2f_drs2 = 0.06672455060314922*_hc0[2];
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = 0.06672455060314922*_hc0[3];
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
  mbeta(p, rs, 0, _hc2);
  const double _t1 = _hc0[0]*_hc1[0] + 0.1e1;
  const double _t2 = (M_PI * M_PI)/(0.1e1 - M_LN2);
  const double _t3 = _t2/_t1;
  const double _t4 = _hc2[0]*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t2/(_t1 * _t1);
  const double _t6 = _hc2[0]*_t5;
  const double _t7 = _hc0[0]*_hc1[1];
  const double _t8 = _hc0[1]*_hc1[0];
  const double _t9 = -_t7 - _t8;
  const double _t10 = _hc1[0]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[1]*_t6;
  const double _t12 = 0.2e1*_t11;
  const double _t13 = _hc0[0]*_hc1[2];
  const double _t14 = _hc0[2]*_hc1[0];
  const double _t15 = _hc0[1]*_hc1[1];
  const double _t16 = -_t13 - _t14 - 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = -0.2e1*_t7 - 0.2e1*_t8;
  const double _t19 = _t2/(_t1 * _t1 * _t1);
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = _t10*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.3e1*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = -0.2e1*_t13 - 0.2e1*_t14 - 0.4e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = _hc1[0]*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t27;
  const double _t29 = _t10*_t18;
  const double _t30 = _hc2[0]*_t2/(_t1 * _t1 * _t1 * _t1);
  const double _t31 = _t30*(-0.3e1*_t7 - 0.3e1*_t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[0]*_hc1[4];
  const double _t33 = _hc0[4]*_hc1[0];
  const double _t34 = -_t32 - _t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _t34*_t6;
  const double _t36 = _hc1[4]*_t6;
  const double _t37 = _hc0[0]*_hc1[5];
  const double _t38 = _hc0[1]*_hc1[4];
  const double _t39 = _hc0[4]*_hc1[1];
  const double _t40 = _hc0[5]*_hc1[0];
  const double _t41 = -_t37 - _t38 - _t39 - _t40;
  const double _t42 = _hc1[0]*_t34;
  const double _t43 = _t20*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = 0.2e1*_hc1[5];
  const double _t45 = _hc1[4]*_t9;
  const double _t46 = _hc1[1]*_t34;
  const double _t47 = 0.2e1*_hc0[5];
  const double _t48 = _t31*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = 0.2e1*_hc1[4];
  const double _t50 = _hc0[0]*_hc1[7];
  const double _t51 = _hc0[7]*_hc1[0];
  const double _t52 = _hc0[4]*_hc1[4];
  const double _t53 = -_t50 - _t51 - 0.2e1*_t52;
  const double _t54 = -0.2e1*_t32 - 0.2e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = 0.2e1*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _t20*_t54;
  const double _t57 = _hc1[0]*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = -0.2e1*_t37 - 0.2e1*_t38 - 0.2e1*_t39 - 0.2e1*_t40;
  const double _t59 = 0.3e1*_hc1[7];
  const double _t60 = 0.3e1*_hc1[4];
  const double _t61 = _t34*_t56;
  const double _t62 = -0.2e1*_t50 - 0.2e1*_t51 - 0.4e1*_t52;
  const double _t63 = _t30*(-0.3e1*_t32 - 0.3e1*_t33);
  const double _t64 = _t54*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = _hc2[4]*_t3;
  const double _t66 = _hc0[0]*_hc1[10];
  const double _t67 = _hc0[10]*_hc1[0];
  const double _t68 = -_t66 - _t67;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _hc2[4]*_t5;
  const double _t70 = _hc0[0]*_hc1[11];
  const double _t71 = _hc0[1]*_hc1[10];
  const double _t72 = _hc0[10]*_hc1[1];
  const double _t73 = _hc0[11]*_hc1[0];
  const double _t74 = -_t70 - _t71 - _t72 - _t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t6*_t68;
  const double _t76 = _t69*_t9;
  const double _t77 = 0.2e1*_hc1[1];
  const double _t78 = 0.2e1*_hc1[11];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _hc1[0]*_t69;
  const double _t80 = _hc1[10]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _hc2[4]*_t19;
  const double _t82 = _hc1[10]*_t25;
  const double _t83 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[0]*_t20;
  const double _t85 = _t68*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = 0.2e1*_hc0[11];
  const double _t87 = 0.2e1*_t74;
  const double _t88 = _hc1[0]*_t68;
  const double _t89 = _t31*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = _hc0[0]*_hc1[13];
  const double _t91 = _hc0[10]*_hc1[4];
  const double _t92 = _hc0[13]*_hc1[0];
  const double _t93 = _hc0[4]*_hc1[10];
  const double _t94 = -_t90 - _t91 - _t92 - _t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t95 = _t42*_t81;
  const double _t96 = _hc1[1]*_t68;
  const double _t97 = _hc1[4]*_t68;
  const double _t98 = 0.2e1*_hc1[13];
  const double _t99 = _t34*_t69;
  const double _t100 = _t56*_t68;
  const double _t101 = 0.2e1*_hc0[13];
  const double _t102 = 0.2e1*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc2[7]*_t3;
  const double _t104 = 0.2e1*_hc1[10];
  const double _t105 = 0.2e1*_t68;
  const double _t106 = _hc0[0]*_hc1[16];
  const double _t107 = _hc0[16]*_hc1[0];
  const double _t108 = _hc0[10]*_hc1[10];
  const double _t109 = -_t106 - _t107 - 0.2e1*_t108;
  const double _t110 = -0.2e1*_t66 - 0.2e1*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _hc2[7]*_t5;
  const double _t112 = _t68*_t69;
  const double _t113 = _t110*_t20;
  const double _t114 = _hc1[0]*_t105*_t81;
  const double _t115 = _t110*_t84;
  const double _t116 = _t110*_t88;
  const double _t117 = 0.3e1*_hc1[10];
  const double _t118 = 0.3e1*_hc1[16];
  const double _t119 = 0.3e1*_t88;
#endif

  const double f = _hc1[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t4 + _t10*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2]*_t4 + _t12*_t9 + _t16*_t17 + _t18*_t21;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3]*_t4 + _t16*_t24*_t6 + _t16*_t28 + _t17*(-_hc0[0]*_hc1[3] - _hc0[1]*_t22 - _hc0[2]*_t24 - _hc0[3]*_hc1[0]) + _t21*_t26 + _t22*_t23 + _t24*_t25*_t9 + _t29*_t31;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4]*_t4 + _t17*_t34;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[1]*_t35 + _hc1[5]*_t4 + _t17*_t41 + _t18*_t43 + _t36*_t9;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[2]*_t35 + _hc1[6]*_t4 + _t12*_t41 + _t16*_t36 + _t17*(-_hc0[0]*_hc1[6] - _hc0[1]*_t44 - _hc0[2]*_hc1[4] - _hc0[4]*_hc1[2] - _hc0[6]*_hc1[0] - _hc1[1]*_t47) + _t18*_t48 + _t23*_t44 + _t25*_t45 + 0.2e1*_t25*_t46 + _t26*_t43 + _t28*_t41;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7]*_t4 + _t17*_t53 + _t35*_t49 + _t43*_t54;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[7]*_t23 + _hc1[8]*_t4 + _t11*_t53 + _t17*(-_hc0[0]*_hc1[8] - _hc0[1]*_hc1[7] - _hc0[4]*_t44 - _hc0[7]*_hc1[1] - _hc0[8]*_hc1[0] - _hc1[4]*_t47) + _t25*_t34*_t49 + _t27*_t53 + _t35*_t44 + _t41*_t55 + _t41*_t57 + _t43*_t58 + _t46*_t56 + _t48*_t54;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = _hc1[9]*_t4 + _t17*(-_hc0[0]*_hc1[9] - _hc0[4]*_t59 - _hc0[7]*_t60 - _hc0[9]*_hc1[0]) + _t35*_t59 + _t42*_t64 + _t43*_t62 + 0.2e1*_t53*_t57 + _t53*_t6*_t60 + _t60*_t61;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t65 + _hc1[10]*_t4 + _t17*_t68;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t65 + _hc1[10]*_t23 + _hc1[11]*_t4 + _t10*_t69 + _t11*_t68 + _t17*_t74 + _t27*_t68;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[12]*_t4 + _hc1[2]*_t65 + _hc1[2]*_t75 + _t12*_t74 + _t16*_t79 + _t16*_t80 + _t17*(-_hc0[0]*_hc1[12] - _hc0[1]*_t78 - _hc0[10]*_hc1[2] - _hc0[12]*_hc1[0] - _hc0[2]*_hc1[10] - _hc1[1]*_t86) + _t18*_t89 + _t23*_t78 + _t26*_t85 + _t27*_t87 + _t29*_t81 + _t76*_t77 + _t77*_t83 + _t82*_t9;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[10]*_t35 + _hc1[13]*_t4 + _hc1[4]*_t65 + _t17*_t94 + _t34*_t79 + _t36*_t68 + _t57*_t68;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[11]*_t35 + _hc1[13]*_t23 + _hc1[14]*_t4 + _hc1[5]*_t65 + _hc1[5]*_t75 + _t11*_t94 + _t17*(-_hc0[0]*_hc1[14] - _hc0[1]*_hc1[13] - _hc0[10]*_hc1[5] - _hc0[11]*_hc1[4] - _hc0[13]*_hc1[1] - _hc0[14]*_hc1[0] - _hc0[4]*_hc1[11] - _hc0[5]*_hc1[10]) + _t18*_t95 + _t25*_t97 + _t27*_t94 + _t34*_t82 + _t36*_t74 + _t41*_t79 + _t41*_t80 + _t45*_t69 + _t46*_t69 + _t54*_t89 + _t56*_t96 + _t57*_t74 + _t58*_t85;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc1[10]*_t61 + _hc1[15]*_t4 + _hc1[7]*_t65 + _hc1[7]*_t75 + _t100*_t49 + _t102*_t57 + _t17*(-_hc0[0]*_hc1[15] - _hc0[10]*_hc1[7] - _hc0[15]*_hc1[0] - _hc0[4]*_t98 - _hc0[7]*_hc1[10] - _hc1[4]*_t101) + _t35*_t98 + _t49*_t99 + _t53*_t79 + _t53*_t80 + _t54*_t95 + _t55*_t94 + _t62*_t85 + _t64*_t88;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t103 + _hc1[16]*_t4 + _t104*_t65 + _t105*_t79 + _t105*_t80 + _t109*_t17 + _t110*_t85;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[1]*_t103 + _hc1[16]*_t23 + _hc1[17]*_t4 + _t10*_t111 + _t104*_t76 + _t104*_t83 + _t109*_t11 + _t109*_t27 + _t110*_t89 + _t112*_t77 + _t113*_t96 + _t114*_t18 + _t115*_t74 + _t17*(-_hc0[0]*_hc1[17] - _hc0[1]*_hc1[16] - _hc0[10]*_t78 - _hc0[16]*_hc1[1] - _hc0[17]*_hc1[0] - _hc1[10]*_t86) + _t65*_t78 + _t75*_t78 + _t79*_t87 + _t80*_t87 + _t85*(-0.2e1*_t70 - 0.2e1*_t71 - 0.2e1*_t72 - 0.2e1*_t73);
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc1[16]*_t35 + _hc1[18]*_t4 + _hc1[4]*_t103 + _t100*_t104 + _t102*_t79 + _t102*_t80 + _t104*_t99 + _t109*_t36 + _t109*_t57 + _t111*_t42 + _t112*_t49 + _t113*_t97 + _t114*_t54 + _t115*_t94 + _t116*_t63 + _t17*(-_hc0[0]*_hc1[18] - _hc0[10]*_t98 - _hc0[16]*_hc1[4] - _hc0[18]*_hc1[0] - _hc0[4]*_hc1[16] - _hc1[10]*_t101) + _t65*_t98 + _t75*_t98 + _t85*(-0.2e1*_t90 - 0.2e1*_t91 - 0.2e1*_t92 - 0.2e1*_t93);
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc1[0]*_hc2[9]*_t3 + 0.6e1*_hc1[10]*_t112 + _hc1[19]*_t4 + _t103*_t117 + 0.2e1*_t109*_t115 + _t109*_t117*_t6 + 0.3e1*_t109*_t79 + _t110*_t119*_t81 + _t111*_t119 + _t113*_t117*_t68 + _t116*_t30*(-0.3e1*_t66 - 0.3e1*_t67) + _t118*_t65 + _t118*_t75 + _t17*(-_hc0[0]*_hc1[19] - _hc0[10]*_t118 - _hc0[16]*_t117 - _hc0[19]*_hc1[0]) + _t85*(-0.2e1*_t106 - 0.2e1*_t107 - 0.4e1*_t108);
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

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = 0.1e1 - M_LN2;
  const double _t4 = _t2/_t3;
  double _hc0[4];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[4];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa)/pow(na, 0.7e1 / 0.6e1), _hc1);
  double _hc2[10];
  mbeta(p, _t1, 0, _hc2);
  const double _t5 = _hc2[0]*_t4;
  const double _t6 = _t5/xc_expm1(-_hc0[0]*_t4);
  const double _t7 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t6 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t3*xc_log1p(_t5*_t7/(_t6*_t7 + 0.1e1))/_t2;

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
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t5 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t6 = sqrt(gaa);
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t25 = (0.1e1 / (_t11));
  const double _t26 = _t12*_t25;
  const double _t28 = (0.1e1 / 0.6e1)/(na * POW_1_3(na));
  const double _t32 = pow(na, -0.13e2 / 0.6e1);
  const double _t35 = (0.1e1 / (_t12 * _t12));
  const double _t40 = _t5/_t6;
  double _hc0[4];
  f_pw_zeta0(p, _t3, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t10*_t8, _hc1);
  double _hc2[10];
  mbeta(p, _t3, 0, _hc2);
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc2[0]*_t14;
  const double _t18 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t19 = _t16*_t18;
  const double _t20 = ((_hc1[0]) * (_hc1[0])) + _t17*_t19;
  const double _t21 = _t17*_t20;
  const double _t22 = _t16*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t21*_t23;
  const double _t27 = _hc0[0] + _t26*xc_log1p(_t24);
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = (0.1e1 / ((_t24 + 0.1e1)));
  const double _t31 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc2[4]*_t1*_t13*_t28;
  const double _t33 = _hc1[0]*_hc1[1];
  const double _t34 = pow(M_PI, 0.13e2 / 0.6e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_hc1[1]*_hc2[0]*_t13*_t16;
  const double _t36 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0]*_t1*_t29*_t35*(_t15 + 0.1e1)/(_t15 * _t15);
  const double _t37 = _t17*(-_t18*_t36 - _t19*_t31 - 0.7e1 / 0.36e2*_t32*_t33*_t8 - 0.7e1 / 0.18e2*_t32*_t34*_t7);
  const double _t38 = (0.1e1 / (_t22 * _t22));
  const double _t39 = _t16*_t20;
  const double _t41 = _t10*_t33*_t4*_t40 + (0.1e1 / 0.6e1)*_t34*_t40*_t9;

  const double zk = _t27;
  const double dF_dna = _t27 + na*(_t12*_t25*_t30*(-_t20*_t23*_t31 + _t21*_t38*(-_t16*_t37 + _t20*_t36 + _t31*_t39) + _t23*_t37) - _t2*_t29);
  const double dF_dgaa = _t26*_t30*na*(-(M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t35*_t38*_t39*_t41 + _hc2[0]*_t11*_t13*_t23*_t41);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1)*_t6;
  const double _t8 = _t5*_t7;
  const double _t9 = pow(na, -0.7e1 / 0.6e1);
  const double _t10 = (0.1e1 / 0.12e2)*_t9;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t26 = (0.1e1 / (_t11));
  const double _t27 = _t12*_t26;
  const double _t30 = (0.1e1 / (na * POW_1_3(na)));
  const double _t31 = (0.1e1 / 0.6e1)*_t30;
  const double _t34 = _t1*_t31;
  const double _t35 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = pow(na, -0.13e2 / 0.6e1);
  const double _t43 = (0.7e1 / 0.36e2)*_t42;
  const double _t52 = (0.1e1 / (_t12 * _t12));
  const double _t55 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t56 = _t34*_t55;
  const double _t68 = (0.1e1 / (_t5));
  const double _t81 = (0.1e1 / 0.3e1)*_t30;
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t83 = (0.2e1 / 0.9e1)*_t82;
  const double _t84 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t85 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = _t84*_t85;
  const double _t87 = (0.1e1 / 0.36e2)*_t86;
  const double _t88 = _t87/(M_CBRTPI * M_CBRTPI);
  const double _t93 = _t1*_t81;
  const double _t96 = gaa/(na * na * na * na * POW_1_3(na));
  const double _t97 = (0.49e2 / 0.864e3)*_t96;
  const double _t98 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t99 = _t2*_t98;
  const double _t103 = pow(na, -0.19e2 / 0.6e1);
  const double _t108 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t114 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t115 = (0.1e1 / 0.18e2)*_t86;
  const double _t120 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t121 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t132 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t133 = (0.7e1 / 0.288e3)*_t132;
  const double _t139 = _t82/gaa;
  const double _t140 = (0.1e1 / 0.96e2)*_t139;
  const double _t141 = pow(gaa, -0.3e1 / 0.2e1);
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t10*_t8, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = ((_hc1[0]) * (_hc1[0]));
  const double _t18 = _hc2[0]*_t14;
  const double _t19 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t20 = _t16*_t19;
  const double _t21 = _t17 + _t18*_t20;
  const double _t22 = _t18*_t21;
  const double _t23 = _t16*_t22 + 0.1e1;
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t28 = _hc0[0] + _t27*xc_log1p(_t25);
  const double _t29 = _hc0[1]*_t3;
  const double _t32 = _t25 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t36 = _hc2[4]*_t13;
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = _t24*_t38;
  const double _t40 = _hc1[0]*_hc1[1];
  const double _t41 = _t40*_t8;
  const double _t44 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t45 = _hc1[1]*_t44;
  const double _t46 = (0.7e1 / 0.18e2)*_t45*_t5;
  const double _t47 = _hc2[0]*_t13*_t16;
  const double _t48 = pow(M_PI, 0.13e2 / 0.6e1)*_t47*_t6;
  const double _t49 = (0.1e1 / (_t15 * _t15));
  const double _t50 = _hc2[0]*_t19;
  const double _t51 = _t49*_t50;
  const double _t53 = _t15 + 0.1e1;
  const double _t54 = _hc0[1]*_t52*_t53;
  const double _t57 = _t54*_t56;
  const double _t58 = -_t20*_t38 - _t41*_t43 - _t42*_t46*_t48 - _t51*_t57;
  const double _t59 = _t18*_t58;
  const double _t60 = _t16*_t21;
  const double _t61 = _t21*_t49;
  const double _t62 = _hc2[0]*_t61;
  const double _t63 = _t16*_t59;
  const double _t64 = _t38*_t60 + _t57*_t62 - _t63;
  const double _t65 = (0.1e1 / (_t23 * _t23));
  const double _t66 = _t22*_t65;
  const double _t67 = -_t21*_t39 + _t24*_t59 + _t64*_t66;
  const double _t69 = _t40*_t7;
  const double _t70 = _t68*_t69;
  const double _t71 = _t45*_t48;
  const double _t72 = _t68*_t71;
  const double _t73 = _t10*_t70 + (0.1e1 / 0.6e1)*_t72*_t9;
  const double _t74 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t52;
  const double _t75 = _t65*_t73;
  const double _t76 = _t60*_t75;
  const double _t77 = -_hc2[0]*_t11*_t13*_t24*_t73 + _t74*_t76;
  const double _t78 = -_t77;
  const double _t79 = _t27*_t33;
  const double _t80 = _t78*_t79;
  const double _t89 = _t27/(_t32 * _t32);
  const double _t90 = _t67*_t89;
  const double _t91 = _t14*(_hc2[4]*_t3*_t83 + _hc2[7]*_t88);
  const double _t92 = _t21*_t91;
  const double _t94 = _t37*_t93;
  const double _t95 = 0.2e1*_t65;
  const double _t100 = _hc1[0]*_hc1[2]*_t99;
  const double _t101 = ((_hc1[1]) * (_hc1[1]));
  const double _t102 = _t101*_t99;
  const double _t104 = _hc1[2]*_t44;
  const double _t105 = (M_PI * M_PI * M_CBRTPI)*_t47*_t98;
  const double _t106 = _t105*_t96;
  const double _t107 = _t101*_t17;
  const double _t109 = _t108*_t46/pow(na, 0.7e1 / 0.2e1);
  const double _t110 = pow(M_PI, 0.11e2 / 0.6e1)*_t16*_t36;
  const double _t111 = _t54*_t55;
  const double _t112 = _t1*_t111*_t83;
  const double _t113 = _t49*_t54;
  const double _t116 = _hc2[4]*_t114*_t115;
  const double _t117 = _t53*_t87;
  const double _t118 = _t117*_t51;
  const double _t119 = _hc0[2]*_t114*_t52;
  const double _t122 = ((_hc0[1]) * (_hc0[1]));
  const double _t123 = _t120*_t121*_t122;
  const double _t124 = _t115*_t123*(_t53 * _t53)/(_t15 * _t15 * _t15);
  const double _t125 = pow(M_PI, 0.23e2 / 0.6e1)*_hc2[0]*_t113;
  const double _t126 = _t100*_t97 + _t102*_t97 + (0.91e2 / 0.216e3)*_t103*_t41 + (0.91e2 / 0.108e3)*_t103*_t5*_t71 + (0.49e2 / 0.432e3)*_t104*_t106 + (0.49e2 / 0.144e3)*_t106*_t107 + _t109*_t110 + _t109*_t125 + _t112*_t51 + _t113*_t116*_t19 + _t118*_t119 - _t118*_t123 + _t124*_t50 + _t20*_t91;
  const double _t127 = _t18*_t24;
  const double _t128 = (0.1e1 / (_t23 * _t23 * _t23));
  const double _t129 = _t128*_t64;
  const double _t130 = _t16*_t18;
  const double _t131 = _t16*_t74;
  const double _t134 = _t105*_t132;
  const double _t135 = (0.1e1 / 0.12e2)*_t108*_t45*_t68/pow(na, 0.5e1 / 0.2e1);
  const double _t136 = -_t100*_t133 - _t102*_t133 - 0.7e1 / 0.144e3*_t104*_t134 - 0.7e1 / 0.48e2*_t107*_t134 - _t110*_t135 - _t125*_t135 - 0.7e1 / 0.72e2*_t42*_t70 - _t43*_t72;
  const double _t137 = _t60*_t74;
  const double _t138 = (_t73 * _t73);
  const double _t142 = _t105*_t139;
  const double _t143 = -_t10*_t141*_t71 + _t100*_t140 + _t102*_t140 + (0.1e1 / 0.48e2)*_t104*_t142 + (0.1e1 / 0.16e2)*_t107*_t142 - 0.1e1 / 0.24e2*_t141*_t69*_t9;

  const double zk = _t28;
  const double dF_dna = _t28 + na*(_t12*_t26*_t33*_t67 - _t29*_t31);
  const double dF_dgaa = _t80*na;
  const double d2F_dna2 = -_t29*_t81 + 0.2e1*_t67*_t79 + na*(_hc0[2]*_t88 + _t29*_t83 - _t67*_t90 + _t79*(_t126*_t127 + _t129*_t22*(_t111*_t62*_t93 + _t60*_t94 - 0.2e1*_t63) - _t21*_t64*_t65*_t94 - _t24*_t58*_t94 + _t24*_t92 + _t59*_t64*_t95 + _t66*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t30*_t49*_t52*_t53*_t55*_t58 + (0.1e1 / 0.36e2)*_hc2[0]*_t120*_t121*_t122*_t21*_t49*_t53*_t84*_t85 - _hc2[0]*_t124*_t21 + (0.1e1 / 0.3e1)*_hc2[4]*_t1*_t13*_t16*_t30*_t35*_t58 - _t112*_t62 - _t116*_t54*_t61 - _t117*_t119*_t62 - _t126*_t130 - _t16*_t92)));
  const double d2F_dna_dgaa = _t80 + na*(_t77*_t90 + _t79*(_hc2[0]*_hc2[4]*_t52*_t56*_t76 + _t127*_t136 - 0.2e1*_t129*_t137*_t73 - _t131*_t58*_t75 + _t18*_t64*_t75 - _t39*_t73 + _t66*(_hc2[0]*_t49*_t57*_t73 - _t130*_t136 + _t16*_t38*_t73)));
  const double d2F_dgaa2 = _t77*_t78*_t89*na + _t79*na*(0.2e1*pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t120*_t128*_t138*_t61 + _t127*_t143 - _t131*_t138*_t95 - _t137*_t143*_t65);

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
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t8 = _t6*_t7;
  const double _t9 = _t5*_t8;
  const double _t10 = pow(na, -0.7e1 / 0.6e1);
  const double _t11 = (0.1e1 / 0.12e2)*_t10;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t27 = (0.1e1 / (_t12));
  const double _t28 = _t13*_t27;
  const double _t31 = (0.1e1 / (na * POW_1_3(na)));
  const double _t32 = (0.1e1 / 0.6e1)*_t31;
  const double _t35 = _t1*_t32;
  const double _t36 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t43 = pow(na, -0.13e2 / 0.6e1);
  const double _t44 = (0.7e1 / 0.36e2)*_t43;
  const double _t51 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t52 = _t51*_t6;
  const double _t55 = (0.1e1 / (_t13 * _t13));
  const double _t61 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t62 = _t35*_t61;
  const double _t75 = (0.1e1 / (_t5));
  const double _t80 = (0.1e1 / 0.6e1)*_t10;
  const double _t84 = (M_PI * M_PI * M_PI * M_PI)*_t55;
  const double _t92 = (0.1e1 / 0.3e1)*_t31;
  const double _t93 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t94 = (0.2e1 / 0.9e1)*_t93;
  const double _t95 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t96 = _t95/(M_CBRTPI * M_CBRTPI);
  const double _t97 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = (0.1e1 / 0.36e2)*_t97;
  const double _t99 = _t96*_t98;
  const double _t115 = (0.49e2 / 0.864e3)*gaa;
  const double _t116 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t117 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t118 = _t117*_t2;
  const double _t125 = pow(na, -0.19e2 / 0.6e1);
  const double _t126 = (0.91e2 / 0.216e3)*_t125;
  const double _t134 = pow(M_PI, 0.11e2 / 0.6e1);
  const double _t135 = M_CBRT2;
  const double _t138 = pow(na, -0.7e1 / 0.2e1);
  const double _t139 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t140 = _t138*_t139;
  const double _t142 = _t1*_t61;
  const double _t145 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t146 = _t145*_t95;
  const double _t147 = (0.1e1 / 0.18e2)*_t97;
  const double _t148 = _t146*_t147;
  const double _t151 = _t95*_t98;
  const double _t155 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t157 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t169 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t191 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t192 = (0.7e1 / 0.288e3)*_t191;
  const double _t197 = pow(na, -0.5e1 / 0.2e1);
  const double _t218 = pow(M_PI, 0.6e1);
  const double _t222 = (0.1e1 / 0.96e2)*_t93;
  const double _t223 = (0.1e1 / (gaa));
  const double _t225 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t226 = (0.1e1 / (_t225));
  const double _t228 = _t223*_t93;
  const double _t235 = (0.2e1 / 0.3e1)*_t93;
  const double _t237 = (0.1e1 / 0.12e2)*_t97;
  const double _t238 = (0.1e1 / (na * na * na * na));
  const double _t239 = (0.1e1 / 0.36e2)*_t238;
  const double _t241 = (0.14e2 / 0.27e2)*_t191;
  const double _t242 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t243 = (0.1e1 / 0.9e1)*_t242;
  const double _t257 = (0.1e1 / 0.2e1)*_t31;
  const double _t263 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t264 = (0.637e3 / 0.1728e4)*_t263;
  const double _t265 = sqrt(0.3e1);
  const double _t266 = sqrt(M_PI)*_t265;
  const double _t267 = _t225/pow(na, 0.13e2 / 0.2e1);
  const double _t268 = _t266*_t267;
  const double _t271 = pow(na, -0.25e2 / 0.6e1);
  const double _t274 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t275 = (0.49e2 / 0.288e3)*_t274;
  const double _t277 = (0.49e2 / 0.96e2)*_t274;
  const double _t278 = pow(M_PI, 0.5e1 / 0.2e1)*_t265;
  const double _t279 = _t267*_t278;
  const double _t284 = pow(na, -0.9e1 / 0.2e1);
  const double _t293 = pow(M_PI, 0.5e1);
  const double _t294 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t295 = pow(M_PI, 0.7e1);
  const double _t300 = _t146*_t243;
  const double _t314 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t315 = _t265*_t314;
  const double _t316 = pow(M_PI, 0.7e1 / 0.2e1)*_t315;
  const double _t318 = pow(na, -0.29e2 / 0.6e1);
  const double _t322 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t328 = (0.1e1 / 0.9e1)*_t97;
  const double _t341 = _t142*_t92;
  const double _t347 = _t5/pow(na, 0.11e2 / 0.2e1);
  const double _t350 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t353 = _t278*_t347;
  const double _t367 = _t284*_t75;
  const double _t368 = (0.7e1 / 0.576e3)*_t191;
  const double _t369 = _t223*_t242;
  const double _t370 = (0.1e1 / 0.96e2)*_t369;
  const double _t371 = _t278*_t367;
  const double _t377 = _t138*_t226;
  const double _t378 = _t93/(gaa * gaa);
  const double _t379 = (0.1e1 / 0.64e2)*_t378;
  const double _t380 = _t10/pow(gaa, 0.5e1 / 0.2e1);
  const double _t381 = _t278*_t377;
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t11*_t9, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = ((_hc1[0]) * (_hc1[0]));
  const double _t19 = _hc2[0]*_t15;
  const double _t20 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t21 = _t17*_t20;
  const double _t22 = _t18 + _t19*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t17*_t23 + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t23*_t25;
  const double _t29 = _hc0[0] + _t28*xc_log1p(_t26);
  const double _t30 = _hc0[1]*_t3;
  const double _t33 = _t26 + 0.1e1;
  const double _t34 = (0.1e1 / (_t33));
  const double _t37 = _hc2[4]*_t14;
  const double _t38 = _t36*_t37;
  const double _t39 = _t35*_t38;
  const double _t40 = _t25*_t39;
  const double _t41 = _hc1[0]*_hc1[1];
  const double _t42 = _t41*_t9;
  const double _t45 = _hc1[1]*_t5;
  const double _t46 = (0.7e1 / 0.18e2)*_t45;
  const double _t47 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t48 = _t14*_t17;
  const double _t49 = _hc2[0]*_t48;
  const double _t50 = _t47*_t49;
  const double _t53 = _t50*_t52;
  const double _t54 = _hc2[0]*_t20;
  const double _t56 = (0.1e1 / (_t16 * _t16));
  const double _t57 = _t16 + 0.1e1;
  const double _t58 = _t56*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = _hc0[1]*_t59;
  const double _t63 = _t60*_t62;
  const double _t64 = -_t21*_t39 - _t42*_t44 - _t43*_t46*_t53 - _t54*_t63;
  const double _t65 = _t19*_t64;
  const double _t66 = _t25*_t65;
  const double _t67 = _t17*_t22;
  const double _t68 = _hc2[0]*_t22;
  const double _t69 = _t17*_t65;
  const double _t70 = _t39*_t67 + _t63*_t68 - _t69;
  const double _t71 = (0.1e1 / (_t24 * _t24));
  const double _t72 = _t23*_t71;
  const double _t73 = _t70*_t72;
  const double _t74 = -_t22*_t40 + _t66 + _t73;
  const double _t76 = _t41*_t8;
  const double _t77 = _t75*_t76;
  const double _t78 = _hc1[1]*_t53;
  const double _t79 = _t75*_t78;
  const double _t81 = _t11*_t77 + _t79*_t80;
  const double _t82 = _t71*_t81;
  const double _t83 = ((_hc2[0]) * (_hc2[0]));
  const double _t85 = _t83*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _t67*_t86;
  const double _t88 = -_hc2[0]*_t12*_t14*_t25*_t81 + _t87;
  const double _t89 = -_t88;
  const double _t90 = _t28*_t34;
  const double _t91 = _t89*_t90;
  const double _t100 = -_t74;
  const double _t101 = _t28/(_t33 * _t33);
  const double _t102 = _t101*_t74;
  const double _t103 = _t100*_t102;
  const double _t104 = _hc2[4]*_t3;
  const double _t105 = _hc2[7]*_t96;
  const double _t106 = _t104*_t94 + _t105*_t98;
  const double _t107 = _t106*_t15;
  const double _t108 = _t107*_t22;
  const double _t109 = _t25*_t64;
  const double _t110 = _t1*_t38;
  const double _t111 = _t110*_t92;
  const double _t112 = _t70*_t71;
  const double _t113 = _t111*_t22;
  const double _t114 = 0.2e1*_t65;
  const double _t119 = _hc1[0]*_t118;
  const double _t120 = _hc1[2]*_t119;
  const double _t121 = _t116*_t120;
  const double _t122 = ((_hc1[1]) * (_hc1[1]));
  const double _t123 = _t118*_t122;
  const double _t124 = _t116*_t123;
  const double _t127 = _hc1[2]*_t47;
  const double _t128 = (M_PI * M_PI * M_CBRTPI)*_t117*_t49;
  const double _t129 = _t116*_t128;
  const double _t130 = _t127*_t129;
  const double _t131 = _t122*_t18;
  const double _t132 = _t129*_t131;
  const double _t133 = _t45*_t53;
  const double _t136 = _t135*_t17;
  const double _t137 = _t134*_t136*_t37;
  const double _t141 = _t140*_t46*_t47;
  const double _t143 = _t142*_t60;
  const double _t144 = _t143*_t94;
  const double _t149 = _t20*_t60;
  const double _t150 = _hc2[4]*_t149;
  const double _t152 = _t151*_t54;
  const double _t153 = _hc0[2]*_t59;
  const double _t154 = _t145*_t153;
  const double _t156 = ((_hc0[1]) * (_hc0[1]));
  const double _t158 = _t157*_t56;
  const double _t159 = _t158*_t57;
  const double _t160 = _t156*_t159;
  const double _t161 = _t155*_t160;
  const double _t162 = _t54*_t95;
  const double _t163 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t164 = (_t57 * _t57);
  const double _t165 = _t157*_t163*_t164;
  const double _t166 = _t156*_t165;
  const double _t167 = _t155*_t166;
  const double _t168 = _t147*_t167;
  const double _t170 = _hc2[0]*_t135*_t169*_t60;
  const double _t171 = _t107*_t21 + _t115*_t121 + _t115*_t124 + (0.91e2 / 0.108e3)*_t125*_t133 + _t126*_t42 + (0.49e2 / 0.432e3)*_t130*gaa + (0.49e2 / 0.144e3)*_t132*gaa + _t137*_t141 + _t141*_t170 + _t144*_t54 + _t148*_t150 + _t152*_t154 - _t152*_t161 + _t162*_t168;
  const double _t172 = _t19*_t25;
  const double _t173 = _t143*_t92;
  const double _t174 = _t111*_t67 + _t173*_t68 - 0.2e1*_t69;
  const double _t175 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t176 = _t175*_t70;
  const double _t177 = _t176*_t23;
  const double _t178 = _t108*_t17;
  const double _t179 = _hc2[4]*_t22;
  const double _t180 = _t179*_t60;
  const double _t181 = _t68*_t95;
  const double _t182 = _t17*_t19;
  const double _t183 = _t171*_t182;
  const double _t184 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t31*_t55*_t56*_t57*_t61*_t64 + (0.1e1 / 0.36e2)*_hc2[0]*_t155*_t156*_t157*_t22*_t56*_t57*_t95*_t97 + (0.1e1 / 0.3e1)*_hc2[4]*_t1*_t14*_t17*_t31*_t36*_t64 - _t144*_t68 - _t148*_t180 - _t151*_t154*_t68 - _t168*_t181 - _t178 - _t183;
  const double _t185 = _t108*_t25 - _t109*_t111 - _t112*_t113 + _t112*_t114 + _t171*_t172 + _t174*_t177 + _t184*_t72;
  const double _t186 = _t185*_t90;
  const double _t187 = _t102*_t88;
  const double _t188 = _t67*_t82;
  const double _t189 = _hc2[0]*_hc2[4]*_t55;
  const double _t190 = _t17*_t64;
  const double _t193 = _hc1[2]*_t192;
  const double _t194 = _t128*_t191;
  const double _t195 = (0.7e1 / 0.144e3)*_t127;
  const double _t196 = (0.7e1 / 0.48e2)*_t131;
  const double _t198 = _t137*_t139;
  const double _t199 = _hc1[1]*_t47*_t75;
  const double _t200 = (0.1e1 / 0.12e2)*_t199;
  const double _t201 = _t139*_t170;
  const double _t202 = -_t119*_t193 - _t123*_t192 - _t194*_t195 - _t194*_t196 - _t197*_t198*_t200 - _t197*_t200*_t201 - 0.7e1 / 0.72e2*_t43*_t77 - _t44*_t79;
  const double _t203 = _t19*_t82;
  const double _t204 = _t67*_t81;
  const double _t205 = _t176*_t85;
  const double _t206 = 0.2e1*_t205;
  const double _t207 = _t17*_t81;
  const double _t208 = _hc2[0]*_t81;
  const double _t209 = _t182*_t202;
  const double _t210 = _t207*_t39 + _t208*_t63 - _t209;
  const double _t211 = _t172*_t202 + _t188*_t189*_t62 - _t190*_t86 + _t203*_t70 - _t204*_t206 + _t210*_t72 - _t40*_t81;
  const double _t212 = _t211*_t90;
  const double _t213 = _t101*_t88;
  const double _t214 = _t213*_t89;
  const double _t215 = _t71*_t85;
  const double _t216 = (_t81 * _t81);
  const double _t217 = 0.2e1*_t216;
  const double _t219 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t220 = _t158*_t175;
  const double _t221 = _t217*_t218*_t219*_t220;
  const double _t224 = _t120*_t223;
  const double _t227 = _t123*_t223;
  const double _t229 = _t127*_t128;
  const double _t230 = _t128*_t131;
  const double _t231 = -0.1e1 / 0.24e2*_t10*_t226*_t76 - _t11*_t226*_t78 + _t222*_t224 + _t222*_t227 + (0.1e1 / 0.48e2)*_t228*_t229 + (0.1e1 / 0.16e2)*_t228*_t230;
  const double _t232 = _t215*_t231;
  const double _t233 = -_t17*_t215*_t217 + _t172*_t231 + _t22*_t221 - _t232*_t67;
  const double _t234 = _t233*_t90;
  const double _t236 = _hc0[2]*_t96;
  const double _t240 = _hc0[3]*_t239;
  const double _t244 = _t28/(_t33 * _t33 * _t33);
  const double _t245 = _t244*_t74;
  const double _t246 = _t100*_t245;
  const double _t247 = _t100*_t101;
  const double _t248 = -_t104*_t241 - 0.2e1 / 0.27e2*_t105*_t242 - _t3*_t32*(_hc2[7]*_t3*_t94 + _hc2[9]*_t99);
  const double _t249 = _t15*_t22*_t248;
  const double _t250 = 0.3e1*_t107;
  const double _t251 = _t110*_t31;
  const double _t252 = (0.1e1 / 0.2e1)*_t251;
  const double _t253 = _t174*_t176;
  const double _t254 = _t22*_t252;
  const double _t255 = 0.3e1*_t65;
  const double _t256 = _t112*_t19;
  const double _t258 = _t143*_t257;
  const double _t259 = _t174*_t23;
  const double _t260 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t261 = _t260*_t70;
  const double _t262 = _t184*_t71;
  const double _t269 = _hc1[0]*_hc1[3];
  const double _t270 = _hc1[1]*_hc1[2];
  const double _t272 = _hc2[4]*_t136*_t15;
  const double _t273 = _t127*_t272;
  const double _t276 = _t131*_t272;
  const double _t280 = _t279*_t49;
  const double _t281 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t282 = _hc1[3]*_t50;
  const double _t283 = _t18*_t270;
  const double _t285 = _t45*_t47;
  const double _t286 = _t284*_t285;
  const double _t287 = _t20*_t238;
  const double _t288 = _hc2[4]*_t287;
  const double _t289 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t290 = (M_PI * M_PI * M_PI)*_t59;
  const double _t291 = _t289*_t290;
  const double _t292 = _t240*_t290;
  const double _t296 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t297 = _t294*_t295*_t296;
  const double _t298 = _t239*_t297*_t58;
  const double _t299 = _t143*_t241;
  const double _t301 = _t153*_t300;
  const double _t302 = (0.1e1 / 0.6e1)*_hc2[0];
  const double _t303 = _t287*_t302;
  const double _t304 = _hc0[1]*_t293;
  const double _t305 = _hc0[2]*_t165*_t304;
  const double _t306 = _t156*_t293;
  const double _t307 = (0.1e1 / 0.6e1)*_t165;
  const double _t308 = _t297*(_t57 * _t57 * _t57)/(_t16 * _t16 * _t16 * _t16);
  const double _t309 = _hc2[0]*_t84;
  const double _t310 = _hc0[1]*_t135*_t309*_t58;
  const double _t311 = _t127*_t310;
  const double _t312 = (0.2e1 / 0.9e1)*_t167*_t242;
  const double _t313 = _hc2[4]*_t60;
  const double _t317 = _t313*_t316;
  const double _t319 = _t285*_t318;
  const double _t320 = (0.7e1 / 0.36e2)*_t319;
  const double _t321 = _hc2[0]*_t153*_t316;
  const double _t323 = _t106*_t48*_t52;
  const double _t324 = _hc2[0]*_t315*_t322;
  const double _t325 = _t166*_t324;
  const double _t326 = _t106*_t257;
  const double _t327 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t157*_t20*_t238*_t293*_t56*_t57 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t156*_t157*_t265*_t314*_t318*_t322*_t47*_t5*_t56*_t57 + (0.1e1 / 0.9e1)*_hc2[0]*_t155*_t156*_t157*_t20*_t242*_t56*_t57*_t95 + (0.1e1 / 0.6e1)*_hc2[0]*_t163*_t164*_t20*_t238*_t294*_t295*_t296 + (0.1e1 / 0.12e2)*_hc2[4]*_t156*_t157*_t20*_t238*_t293*_t56*_t57 + _t12*_t14*_t17*_t20*_t248 - _t120*_t264 - _t123*_t264 - _t131*_t277*_t310 - 0.1729e4 / 0.648e3*_t133*_t271 - _t142*_t149*_t326 - _t150*_t300 - _t162*_t312 - 0.91e2 / 0.72e2*_t198*_t286 - 0.49e2 / 0.24e2*_t201*_t286 - 0.637e3 / 0.864e3*_t229*_t263 - 0.637e3 / 0.288e3*_t230*_t263 - 0.343e3 / 0.20736e5*_t268*_t269 - 0.343e3 / 0.6912e4*_t268*_t270 - 0.1729e4 / 0.1296e4*_t271*_t42 - _t273*_t275 - _t275*_t311 - _t276*_t277 - 0.343e3 / 0.10368e5*_t279*_t282 - 0.343e3 / 0.1728e4*_t280*_t281 - 0.343e3 / 0.1152e4*_t280*_t283 - 0.7e1 / 0.6e1*_t285*_t323*_t43 - _t288*_t291 - _t288*_t306*_t307 - _t292*_t54 - _t298*_t54 - _t299*_t54 - _t301*_t54 - _t303*_t305 - _t303*_t308 - _t317*_t320 - 0.7e1 / 0.72e2*_t319*_t321 - _t320*_t325;
  const double _t329 = 0.2e1*_t175*_t184;
  const double _t330 = _t179*_t238;
  const double _t331 = _t306*_t330;
  const double _t332 = _t238*_t302;
  const double _t333 = _t22*_t332;
  const double _t334 = _t163*_t22*_t294;
  const double _t335 = _hc2[0]*_t64;
  const double _t336 = _t64*_t97;
  const double _t337 = _t237*_t335;
  const double _t338 = _t17*_t171;
  const double _t339 = -0.2e1*_t172*_t81 + 0.2e1*_t87;
  const double _t340 = _t107*_t81;
  const double _t342 = _t210*_t71;
  const double _t343 = 0.4e1*_t205;
  const double _t344 = 0.2e1*_t202;
  const double _t345 = _t204*_t85;
  const double _t346 = _t175*_t210;
  const double _t348 = _t266*_t269;
  const double _t349 = _t266*_t270;
  const double _t351 = _t195*_t350;
  const double _t352 = _t196*_t350;
  const double _t354 = _t281*_t49;
  const double _t355 = _t283*_t49;
  const double _t356 = _t140*_t199;
  const double _t357 = _t199/pow(na, 0.23e2 / 0.6e1);
  const double _t358 = (0.1e1 / 0.36e2)*_t357;
  const double _t359 = (0.1e1 / 0.72e2)*_t357;
  const double _t360 = (0.7e1 / 0.64e2)*_t121 + (0.7e1 / 0.64e2)*_t124 + (0.91e2 / 0.432e3)*_t125*_t77 + _t126*_t79 + (0.7e1 / 0.32e2)*_t130 + (0.21e2 / 0.32e2)*_t132 + (0.7e1 / 0.36e2)*_t137*_t356 - _t160*_t324*_t359 + (0.11e2 / 0.36e2)*_t170*_t356 + _t199*_t323*_t80 + _t272*_t351 + _t272*_t352 + (0.49e2 / 0.3456e4)*_t282*_t353 + _t310*_t351 + _t310*_t352 + _t317*_t358 + _t321*_t359 + _t325*_t358 + (0.49e2 / 0.6912e4)*_t347*_t348 + (0.49e2 / 0.2304e4)*_t347*_t349 + (0.49e2 / 0.576e3)*_t353*_t354 + (0.49e2 / 0.384e3)*_t353*_t355;
  const double _t361 = _t339*_t88;
  const double _t362 = -_t233;
  const double _t363 = 0.2e1*_t213;
  const double _t364 = _t17*_t216;
  const double _t365 = _t189*_t71;
  const double _t366 = _t231*_t67;
  const double _t372 = _t131*_t223;
  const double _t373 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t135*_t139*_t169*_t197*_t226*_t47*_t55*_t56*_t57 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t226*_t43*_t6*_t7 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t14*_t17*_t226*_t43*_t47*_t51*_t6 + (0.1e1 / 0.24e2)*_hc1[1]*_hc2[4]*_t134*_t135*_t139*_t14*_t17*_t197*_t226*_t47 - _t128*_t193*_t223*_t47 - 0.7e1 / 0.96e2*_t194*_t372 - _t224*_t368 - _t227*_t368 - 0.1e1 / 0.32e2*_t242*_t310*_t372 - _t273*_t370 - 0.1e1 / 0.32e2*_t276*_t369 - 0.7e1 / 0.1152e4*_t282*_t371 - _t311*_t370 - 0.7e1 / 0.2304e4*_t348*_t367 - 0.7e1 / 0.768e3*_t349*_t367 - 0.7e1 / 0.192e3*_t354*_t371 - 0.7e1 / 0.128e3*_t355*_t371;
  const double _t374 = _t17*_t231;
  const double _t375 = _t89*na;
  const double _t376 = (_t81 * _t81 * _t81);
  const double _t382 = -_t120*_t379 - _t123*_t379 - 0.1e1 / 0.32e2*_t229*_t378 - 0.3e1 / 0.32e2*_t230*_t378 + (0.1e1 / 0.384e3)*_t282*_t381 + (0.1e1 / 0.768e3)*_t348*_t377 + (0.1e1 / 0.256e3)*_t349*_t377 + (0.1e1 / 0.64e2)*_t354*_t381 + (0.3e1 / 0.128e3)*_t355*_t381 + (0.1e1 / 0.16e2)*_t380*_t76 + (0.1e1 / 0.8e1)*_t380*_t78;

  const double zk = _t29;
  const double dF_dna = _t29 + na*(_t13*_t27*_t34*_t74 - _t30*_t32);
  const double dF_dgaa = _t91*na;
  const double d2F_dna2 = -_t30*_t92 + 0.2e1*_t74*_t90 + na*(_hc0[2]*_t99 + _t103 + _t186 + _t30*_t94);
  const double d2F_dna_dgaa = _t91 + na*(_t187 + _t212);
  const double d2F_dgaa2 = _t214*na + _t234*na;
  const double d3F_dna3 = 0.3e1*_t103 + 0.3e1*_t186 + _t235*_t30 + _t236*_t237 + na*(-_t102*_t185 + 0.2e1*_t185*_t247 - _t236*_t243 - _t240/M_PI - _t241*_t30 + _t246*((0.1e1 / 0.3e1)*_hc2[4]*_t1*_t14*_t22*_t25*_t31*_t36 - 0.2e1*_t66 - 0.2e1*_t73) + _t90*(0.3e1*_t108*_t112 + _t109*_t250 - _t112*_t251*_t64 - _t171*_t25*_t252 + 0.3e1*_t171*_t256 + _t172*_t327 + _t177*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t31*_t55*_t56*_t57*_t61*_t64 + (0.1e1 / 0.18e2)*_hc2[0]*_t155*_t156*_t157*_t22*_t56*_t57*_t95*_t97 + (0.2e1 / 0.3e1)*_hc2[4]*_t1*_t14*_t17*_t31*_t36*_t64 - 0.4e1 / 0.9e1*_t143*_t68*_t93 - _t146*_t180*_t328 - _t148*_t153*_t68 - _t167*_t181*_t328 - 0.2e1*_t178 - 0.2e1*_t183) + _t249*_t25 - _t253*_t254 + _t253*_t255 - _t254*_t262 + _t255*_t262 + _t259*_t261*(_t252*_t67 + _t258*_t68 - 0.3e1*_t69) + _t259*_t329 + _t72*(_hc2[0]*_t171*_t258 + _t143*_t22*_t326 - _t143*_t235*_t335 - _t146*_t153*_t337 - 0.1e1 / 0.6e1*_t146*_t313*_t336 - _t159*_t238*_t289*_t304*_t68 - 0.1e1 / 0.12e2*_t159*_t331 - _t161*_t181*_t243 + _t161*_t337*_t95 - _t164*_t295*_t296*_t332*_t334 - _t167*_t302*_t336*_t95 - _t17*_t249 + _t180*_t300 + _t181*_t312 - _t182*_t327 - _t190*_t250 + _t252*_t338 + _t291*_t330 + _t292*_t68 + _t298*_t68 + _t299*_t68 + _t301*_t68 + _t305*_t333 + _t307*_t331 + _t308*_t333)));
  const double d3F_dna2_dgaa = 0.2e1*_t187 + 0.2e1*_t212 + na*(-_t102*_t211 + _t185*_t213 + _t211*_t247 + _t246*_t339 + _t90*(-_t106*_t188*_t309 - _t111*_t202*_t25 - _t111*_t70*_t82 - _t113*_t342 + _t114*_t342 + (0.2e1 / 0.3e1)*_t142*_t176*_t189*_t204*_t31 + _t172*_t360 - 0.3e1*_t174*_t261*_t345 + _t177*(_t111*_t207 + _t173*_t208 - 0.2e1*_t209) + _t184*_t203 + _t189*_t190*_t341*_t82 + _t19*_t253*_t81 - _t190*_t343*_t81 + _t25*_t340 + _t256*_t344 + _t259*_t346 - _t329*_t345 - _t338*_t86 + _t72*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t202*_t31*_t55*_t56*_t57*_t61 + (0.1e1 / 0.36e2)*_hc2[0]*_t155*_t156*_t157*_t56*_t57*_t81*_t95*_t97 + (0.1e1 / 0.3e1)*_hc2[4]*_t1*_t14*_t17*_t202*_t31*_t36 - _t144*_t208 - _t148*_t313*_t81 - _t151*_t154*_t208 - _t168*_t208*_t95 - _t17*_t340 - _t182*_t360)));
  const double d3F_dna_dgaa2 = _t214 + _t234 + na*(_t102*_t362 + _t211*_t363 + _t245*_t361 + _t90*(-(M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t179*_t216*_t220*_t83*_t92 + 0.6e1*_t158*_t216*_t218*_t219*_t22*_t261 - _t17*_t344*_t86 + _t172*_t373 - _t190*_t232 + 0.2e1*_t203*_t210 - _t206*_t366 + _t221*_t64 + _t231*_t256 - _t231*_t40 + _t341*_t364*_t365 - _t343*_t364 - 0.4e1*_t345*_t346 + _t365*_t366*_t62 + _t72*(_hc2[0]*_t231*_t63 - _t182*_t373 + _t374*_t39)));
  const double d3F_dgaa3 = _t101*_t362*_t375 + _t233*_t363*na + _t244*_t361*_t375 + _t90*na*(-0.6e1*pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t260*_t334*_t376 + _hc2[0]*_t12*_t14*_t25*_t382 + 0.6e1*_t157*_t175*_t218*_t219*_t22*_t231*_t56*_t81 + 0.6e1*_t157*_t175*_t218*_t219*_t376*_t56 - _t215*_t382*_t67 - 0.6e1*_t374*_t86);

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
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*na) <= 0, _t5, _t6*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t3*(-_t4 + 0.2e1*nb) <= 0, _t5, _t6*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (_t7 * _t7 * _t7);
  const double _t11 = _t8/_t9;
  double _hc0[10];
  f_pw(p, _t2, _t3*(na - nb), _hc0);
  double _hc1[4];
  bcgp_pt(p, (0.1e1 / 0.12e2)*pow(0.3e1, 0.5e1 / 0.6e1)*pow(M_PI, 0.1e1 / 0.6e1)*sqrt(gaa + 0.2e1*gab + gbb)/(pow(_t1, 0.7e1 / 0.6e1)*_t7), _hc1);
  double _hc2[10];
  mbeta(p, _t2, 0, _hc2);
  const double _t12 = _hc2[0]*_t11;
  const double _t13 = _t12/xc_expm1(-_hc0[0]*_t11/_t10);
  const double _t14 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t13 + ((_hc1[0]) * (_hc1[0]));

  const double zk = _hc0[0] + _t10*_t9*xc_log1p(_t12*_t14/(_t13*_t14 + 0.1e1))/_t8;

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
  const double _t3 = _t2/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t8 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t6*(-_t9 + 0.2e1*na) <= 0;
  const double _t11 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = _t13*_t14;
  const double _t16 = _t6*(-_t9 + 0.2e1*nb) <= 0;
  const double _t17 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / 0.2e1)*my_piecewise3(_t10, _t11, _t12*_t15) + (0.1e1 / 0.2e1)*my_piecewise3(_t16, _t11, _t15*_t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t19*_t7*_t8;
  const double _t21 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t22 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / 0.12e2)*_t23;
  const double _t25 = (_t18 * _t18 * _t18);
  const double _t26 = (M_PI * M_PI);
  const double _t27 = 0.1e1 - M_LN2;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t30 = _t29/_t25;
  const double _t42 = (0.1e1 / (_t26));
  const double _t43 = _t25*_t27*_t42;
  const double _t45 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t49 = -0.7e1 / 0.72e2*_t19*_t23*_t7/pow(_t1, 0.13e2 / 0.6e1);
  const double _t50 = (0.2e1 / 0.3e1)*_t13/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t51 = _t17*_t50;
  const double _t52 = my_piecewise3(_t16, 0, -_t51);
  const double _t53 = _t12*_t50;
  const double _t54 = my_piecewise3(_t10, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(na) - _t53);
  const double _t55 = (_t18 * _t18);
  const double _t56 = _t24*_t7*_t8/_t55;
  const double _t57 = _t49 + _t56*(-0.1e1 / 0.2e1*_t52 - 0.1e1 / 0.2e1*_t54);
  const double _t60 = _t5/(_t1 * _t1);
  const double _t62 = (0.3e1 / 0.2e1)*_t52 + (0.3e1 / 0.2e1)*_t54;
  const double _t74 = my_piecewise3(_t10, 0, -_t53);
  const double _t75 = my_piecewise3(_t16, 0, (0.2e1 / 0.3e1)*_t13*_t14/POW_1_3(nb) - _t51);
  const double _t76 = _t49 + _t56*(-0.1e1 / 0.2e1*_t74 - 0.1e1 / 0.2e1*_t75);
  const double _t78 = (0.3e1 / 0.2e1)*_t74 + (0.3e1 / 0.2e1)*_t75;
  double _hc0[10];
  f_pw(p, _t4, _t5*_t6, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t20*_t24, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t31 = xc_expm1(-_hc0[0]*_t30);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _hc2[0]*_t29;
  const double _t34 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t35 = _t32*_t34;
  const double _t36 = ((_hc1[0]) * (_hc1[0])) + _t33*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = _t32*_t37 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39;
  const double _t41 = xc_log1p(_t40);
  const double _t44 = _hc0[0] + _t41*_t43;
  const double _t46 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc2[4]*_t2*_t28*_t45;
  const double _t47 = -_t36*_t39*_t46;
  const double _t48 = _t35*_t46;
  const double _t58 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t59 = -_hc0[4]*_t3*_t45;
  const double _t61 = _hc0[1]*(_t6 - _t60) + _t59;
  const double _t63 = _hc0[0]*_t29/(_t18 * _t18 * _t18 * _t18);
  const double _t64 = (_t31 + 0.1e1)/(_t31 * _t31);
  const double _t65 = _t64*(-_t30*_t61 + _t62*_t63);
  const double _t66 = _t33*_t34;
  const double _t67 = _t33*(0.2e1*_hc1[0]*_hc1[1]*_t57 + 0.4e1*_hc1[1]*_hc2[0]*_t26*_t28*_t32*_t57*_t58 - _t48 - _t65*_t66);
  const double _t68 = _t32*_t36;
  const double _t69 = _t46*_t68;
  const double _t70 = (0.1e1 / (_t38 * _t38));
  const double _t71 = _t37*_t70;
  const double _t72 = _t43/(_t40 + 0.1e1);
  const double _t73 = _t27*_t41*_t42*_t55;
  const double _t77 = _hc0[1]*(-_t6 - _t60) + _t59;
  const double _t79 = _t64*(-_t30*_t77 + _t63*_t78);
  const double _t80 = _t33*(0.2e1*_hc1[0]*_hc1[1]*_t76 + 0.4e1*_hc1[1]*_hc2[0]*_t26*_t28*_t32*_t58*_t76 - _t48 - _t66*_t79);
  const double _t81 = _hc1[1]*_t20/_t22;
  const double _t82 = _hc1[0]*_t21*_t81;
  const double _t83 = pow(M_PI, 0.13e2 / 0.6e1)*_hc2[0]*_t28*_t32*_t58*_t81;
  const double _t84 = (0.1e1 / 0.12e2)*_t82 + (0.1e1 / 0.6e1)*_t83;
  const double _t85 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t68*_t70/(_t27 * _t27);
  const double _t86 = _t1*_t72;
  const double _t87 = _t86*(_hc2[0]*_t26*_t28*_t39*_t84 - _t84*_t85);
  const double _t88 = (0.1e1 / 0.6e1)*_t82 + (0.1e1 / 0.3e1)*_t83;

  const double zk = _t44;
  const double dF_dna = _t1*(_t61 + _t62*_t73 + _t72*(_t39*_t67 + _t47 + _t71*(-_t32*_t67 + _t37*_t65 + _t69))) + _t44;
  const double dF_dnb = _t1*(_t72*(_t39*_t80 + _t47 + _t71*(-_t32*_t80 + _t37*_t79 + _t69)) + _t73*_t78 + _t77) + _t44;
  const double dF_dgaa = _t87;
  const double dF_dgab = _t86*(_hc2[0]*_t26*_t28*_t39*_t88 - _t85*_t88);
  const double dF_dgbb = _t87;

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
  const double _t4 = _t2/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(_t1);
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t11 = pow(M_PI, 0.1e1 / 0.6e1)*_t10;
  const double _t12 = _t11*_t9;
  const double _t13 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = _t7*(-_t14 + 0.2e1*na) <= 0;
  const double _t16 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t17 = (POW_1_3(na) * POW_1_3(na));
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t19 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t20 = _t18*_t19;
  const double _t21 = _t7*(-_t14 + 0.2e1*nb) <= 0;
  const double _t22 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t23 = (0.1e1 / 0.2e1)*my_piecewise3(_t15, _t16, _t17*_t20) + (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t16, _t20*_t22);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = (0.1e1 / 0.12e2)*_t24;
  const double _t26 = _t13*_t25;
  const double _t27 = (_t23 * _t23 * _t23);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t29*_t31;
  const double _t33 = _t28*_t32;
  const double _t46 = _t30/_t29;
  const double _t47 = _t27*_t46;
  const double _t50 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = (0.1e1 / (_t1 * _t1));
  const double _t54 = _t53*_t6;
  const double _t55 = -_t54 + _t7;
  const double _t58 = _t2*_t51;
  const double _t59 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t66 = _t12*_t24;
  const double _t67 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t68 = (0.7e1 / 0.72e2)*_t67;
  const double _t69 = -_t66*_t68;
  const double _t70 = _t18/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t71 = (0.2e1 / 0.3e1)*_t70;
  const double _t72 = _t22*_t71;
  const double _t73 = my_piecewise3(_t21, 0, -_t72);
  const double _t74 = (0.1e1 / (POW_1_3(na)));
  const double _t75 = _t17*_t71;
  const double _t76 = my_piecewise3(_t15, 0, (0.2e1 / 0.3e1)*_t18*_t19*_t74 - _t75);
  const double _t77 = -0.1e1 / 0.2e1*_t73 - 0.1e1 / 0.2e1*_t76;
  const double _t78 = (_t23 * _t23);
  const double _t79 = (0.1e1 / (_t78));
  const double _t80 = _t12*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = (0.1e1 / 0.12e2)*_t13;
  const double _t83 = _t69 + _t81*_t82;
  const double _t86 = (0.3e1 / 0.2e1)*_t73 + (0.3e1 / 0.2e1)*_t76;
  const double _t87 = -_t86;
  const double _t88 = _t32/(_t23 * _t23 * _t23 * _t23);
  const double _t110 = _t46*_t78;
  const double _t114 = -_t54 - _t7;
  const double _t117 = my_piecewise3(_t15, 0, -_t75);
  const double _t118 = (0.1e1 / (POW_1_3(nb)));
  const double _t119 = my_piecewise3(_t21, 0, (0.2e1 / 0.3e1)*_t118*_t18*_t19 - _t72);
  const double _t120 = -0.1e1 / 0.2e1*_t117 - 0.1e1 / 0.2e1*_t119;
  const double _t121 = _t80*_t82;
  const double _t122 = _t120*_t121 + _t69;
  const double _t123 = (0.3e1 / 0.2e1)*_t117 + (0.3e1 / 0.2e1)*_t119;
  const double _t124 = -_t123;
  const double _t137 = (0.1e1 / (_t9));
  const double _t138 = _t11*_t137;
  const double _t139 = _t138*_t26;
  const double _t143 = (0.1e1 / 0.6e1)*_t13;
  const double _t144 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t150 = (0.1e1 / (_t30 * _t30));
  const double _t157 = _t138*_t24;
  const double _t158 = _t143*_t157;
  const double _t166 = (0.1e1 / 0.3e1)*_t50;
  const double _t168 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t169 = (0.2e1 / 0.9e1)*_t168;
  const double _t170 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t184 = (_t83 * _t83);
  const double _t202 = (0.91e2 / 0.432e3)*_t66/pow(_t1, 0.19e2 / 0.6e1);
  const double _t203 = (0.7e1 / 0.36e2)*_t67;
  const double _t204 = (0.10e2 / 0.9e1)*_t170*_t18;
  const double _t205 = _t204*_t22;
  const double _t206 = my_piecewise3(_t21, 0, _t205);
  const double _t207 = (0.2e1 / 0.9e1)*_t20;
  const double _t208 = _t70*_t74;
  const double _t209 = my_piecewise3(_t15, 0, (0.10e2 / 0.9e1)*_t17*_t170*_t18 - _t207/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t208);
  const double _t210 = _t73 + _t76;
  const double _t211 = _t12*_t28*_t82;
  const double _t212 = _t211*_t77;
  const double _t213 = _t121*(-0.1e1 / 0.2e1*_t206 - 0.1e1 / 0.2e1*_t209) + _t202 - _t203*_t81 - _t210*_t212;
  const double _t217 = (0.3e1 / 0.2e1)*_t206 + (0.3e1 / 0.2e1)*_t209;
  const double _t220 = 0.2e1*_t53;
  const double _t221 = 0.2e1*_t6/(_t1 * _t1 * _t1);
  const double _t222 = _t4*_t51;
  const double _t244 = _t122*_t83;
  const double _t247 = _t120*_t80;
  const double _t248 = _t17*_t204;
  const double _t249 = my_piecewise3(_t15, 0, -0.4e1 / 0.9e1*_t208 + _t248);
  const double _t250 = _t118*_t70;
  const double _t251 = my_piecewise3(_t21, 0, _t205 - 0.4e1 / 0.9e1*_t250);
  const double _t252 = _t117 + _t119;
  const double _t253 = -_t252;
  const double _t254 = _t121*(-0.1e1 / 0.2e1*_t249 - 0.1e1 / 0.2e1*_t251) + _t202 + _t212*_t253 - _t247*_t68 - _t68*_t81;
  const double _t255 = (0.3e1 / 0.2e1)*_t249 + (0.3e1 / 0.2e1)*_t251;
  const double _t260 = -0.2e1*_t117 - 0.2e1*_t119;
  const double _t267 = (_t122 * _t122);
  const double _t271 = my_piecewise3(_t15, 0, _t248);
  const double _t272 = my_piecewise3(_t21, 0, (0.10e2 / 0.9e1)*_t170*_t18*_t22 - _t207/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t250);
  const double _t273 = _t120*_t211*_t253 + _t121*(-0.1e1 / 0.2e1*_t271 - 0.1e1 / 0.2e1*_t272) + _t202 - _t203*_t247;
  const double _t274 = (0.3e1 / 0.2e1)*_t271 + (0.3e1 / 0.2e1)*_t272;
  const double _t281 = -0.7e1 / 0.144e3*_t157*_t67;
  const double _t282 = (0.1e1 / 0.24e2)*_t13;
  const double _t283 = _t138*_t79;
  const double _t284 = _t283*_t77;
  const double _t285 = _t281 + _t282*_t284;
  const double _t289 = _t137*_t24;
  const double _t290 = _t289*_t83;
  const double _t311 = -_t157*_t68;
  const double _t312 = _t284*_t82 + _t311;
  const double _t313 = (0.1e1 / 0.3e1)*_t13;
  const double _t318 = _t120*_t283;
  const double _t319 = _t281 + _t282*_t318;
  const double _t322 = _t122*_t289;
  const double _t332 = _t311 + _t318*_t82;
  const double _t339 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t168*_t79/_t8;
  const double _t340 = _t3*_t339;
  const double _t342 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t343 = _t24*_t342;
  const double _t349 = _t26*_t342;
  double _hc0[10];
  f_pw(p, _t5, _t6*_t7, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t12*_t26, _hc1);
  double _hc2[10];
  mbeta(p, _t5, 0, _hc2);
  const double _t34 = xc_expm1(-_hc0[0]*_t33);
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = ((_hc1[0]) * (_hc1[0]));
  const double _t37 = _hc2[0]*_t32;
  const double _t38 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t39 = _t35*_t38;
  const double _t40 = _t36 + _t37*_t39;
  const double _t41 = _t37*_t40;
  const double _t42 = _t35*_t41 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = _t41*_t43;
  const double _t45 = xc_log1p(_t44);
  const double _t48 = _hc0[0] + _t45*_t47;
  const double _t49 = _hc0[4]*_t4;
  const double _t52 = -_t49*_t51;
  const double _t56 = _hc0[1]*_t55;
  const double _t57 = _t52 + _t56;
  const double _t60 = _hc2[4]*_t31;
  const double _t61 = _t59*_t60;
  const double _t62 = _t58*_t61;
  const double _t63 = _t43*_t62;
  const double _t64 = -_t40*_t63;
  const double _t65 = _t39*_t62;
  const double _t84 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t85 = _t37*_t38;
  const double _t89 = _hc0[0]*_t88;
  const double _t90 = -_t33*_t57 - _t87*_t89;
  const double _t91 = (0.1e1 / (_t34 * _t34));
  const double _t92 = _t34 + 0.1e1;
  const double _t93 = _t91*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = _t85*_t94;
  const double _t96 = 0.2e1*_hc1[0]*_hc1[1]*_t83 + 0.4e1*_hc1[1]*_hc2[0]*_t29*_t31*_t35*_t83*_t84 - _t65 - _t95;
  const double _t97 = _t37*_t96;
  const double _t98 = _t35*_t40;
  const double _t99 = _t62*_t98;
  const double _t100 = _t41*_t94;
  const double _t101 = _t35*_t97;
  const double _t102 = _t100 - _t101 + _t99;
  const double _t103 = (0.1e1 / (_t42 * _t42));
  const double _t104 = _t103*_t41;
  const double _t105 = _t102*_t104 + _t43*_t97 + _t64;
  const double _t106 = _t44 + 0.1e1;
  const double _t107 = (0.1e1 / (_t106));
  const double _t108 = _t107*_t47;
  const double _t109 = _t105*_t108;
  const double _t111 = _t110*_t45;
  const double _t112 = _t111*_t86;
  const double _t113 = _t109 + _t112;
  const double _t115 = _hc0[1]*_t114;
  const double _t116 = _t115 + _t52;
  const double _t125 = -_t116*_t33 - _t124*_t89;
  const double _t126 = _t125*_t93;
  const double _t127 = 0.2e1*_hc1[0]*_hc1[1]*_t122 + 0.4e1*_hc1[1]*_hc2[0]*_t122*_t29*_t31*_t35*_t84 - _t126*_t85 - _t65;
  const double _t128 = _t127*_t37;
  const double _t129 = _t126*_t41;
  const double _t130 = _t128*_t35;
  const double _t131 = _t129 - _t130 + _t99;
  const double _t132 = _t104*_t131 + _t128*_t43 + _t64;
  const double _t133 = _t108*_t132;
  const double _t134 = _t111*_t123;
  const double _t135 = _t133 + _t134;
  const double _t136 = _hc1[0]*_hc1[1];
  const double _t140 = _hc1[1]*_t84;
  const double _t141 = _t137*_t140;
  const double _t142 = _t141*_t24;
  const double _t145 = _hc2[0]*_t31*_t35;
  const double _t146 = _t10*_t144*_t145;
  const double _t147 = _t143*_t146;
  const double _t148 = _t136*_t139 + _t142*_t147;
  const double _t149 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]));
  const double _t151 = _t103*_t150*_t98;
  const double _t152 = _t148*_t151;
  const double _t153 = -_hc2[0]*_t148*_t29*_t31*_t43 + _t149*_t152;
  const double _t154 = -_t153;
  const double _t155 = _t108*_t154;
  const double _t156 = _t1*_t155;
  const double _t159 = _t13*_t146;
  const double _t160 = (0.1e1 / 0.3e1)*_t159;
  const double _t161 = _t136*_t158 + _t142*_t160;
  const double _t162 = _t149*_t161;
  const double _t163 = -_hc2[0]*_t161*_t29*_t31*_t43 + _t151*_t162;
  const double _t164 = -_t163;
  const double _t165 = _t108*_t164;
  const double _t167 = -_t166*_t49;
  const double _t171 = _t32*(_hc2[4]*_t169*_t4 + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[7]*_t170/(M_CBRTPI * M_CBRTPI));
  const double _t172 = _t171*_t40;
  const double _t173 = _t172*_t43;
  const double _t174 = _t2*_t61;
  const double _t175 = _t166*_t174;
  const double _t176 = _t175*_t43;
  const double _t177 = _t102*_t103;
  const double _t178 = _t177*_t40;
  const double _t179 = _t175*_t98;
  const double _t180 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t181 = _t180*_t41;
  const double _t182 = _t102*_t181;
  const double _t183 = _t171*_t39;
  const double _t185 = 0.2e1*_hc1[0];
  const double _t186 = _hc1[2]*_t185;
  const double _t187 = ((_hc1[1]) * (_hc1[1]));
  const double _t188 = 0.2e1*_t187;
  const double _t189 = _t35*_t37;
  const double _t190 = 0.4e1*_t189*_t84;
  const double _t191 = _hc1[2]*_t190;
  const double _t192 = _t187*_t36;
  const double _t193 = 0.12e2*_t189*_t192;
  const double _t194 = _hc1[1]*_t83*_t84;
  const double _t195 = _t174*_t35*_t50;
  const double _t196 = _t194*_t195;
  const double _t197 = (_t90 * _t90);
  const double _t198 = _t85*_t93;
  const double _t199 = 0.2e1*(_t92 * _t92)/(_t34 * _t34 * _t34);
  const double _t200 = _t197*_t199;
  const double _t201 = _t175*_t94;
  const double _t214 = _hc1[1]*_t185;
  const double _t215 = _t37*_t94;
  const double _t216 = _hc1[1]*_t190;
  const double _t218 = _t57*_t88;
  const double _t219 = _t169*_t49;
  const double _t223 = -_hc0[7]*_t222;
  const double _t224 = -_hc0[5]*_t222;
  const double _t225 = _hc0[1]*(-_t220 + _t221) + _t219 - _t222*(_hc0[5]*_t55 + _t223) + _t55*(_hc0[2]*_t55 + _t224);
  const double _t226 = _hc0[0]*_t32/pow(_t23, 0.5e1);
  const double _t227 = _t226*_t87;
  const double _t228 = _t217*_t89 - 0.2e1*_t218*_t87 - _t225*_t33 - _t227*(-0.2e1*_t73 - 0.2e1*_t76);
  const double _t229 = _t183 + _t184*_t186 + _t184*_t188 + _t184*_t191 + _t184*_t193 - 0.8e1*_t194*_t215 - 0.4e1 / 0.3e1*_t196 - _t197*_t198 - _t198*_t228 + _t200*_t85 + _t201*_t38 + _t213*_t214 + _t213*_t216;
  const double _t230 = _t37*_t43;
  const double _t231 = _t172*_t35;
  const double _t232 = _t47/(_t106 * _t106);
  const double _t233 = _t105*_t232;
  const double _t234 = _t23*_t45*_t46;
  const double _t235 = _t234*_t86;
  const double _t236 = _t107*_t110;
  const double _t237 = _t236*_t86;
  const double _t238 = _t103*_t131;
  const double _t239 = _t238*_t40;
  const double _t240 = 0.2e1*_t129 - 0.2e1*_t130 + _t179;
  const double _t241 = _t122*_t140;
  const double _t242 = _t195*_t241;
  const double _t243 = _t38*_t62;
  const double _t245 = _t126*_t37;
  const double _t246 = _t125*_t199*_t90;
  const double _t256 = _t116*_t88;
  const double _t257 = _hc0[2]*_t114 + _t224;
  const double _t258 = _t219 - _t222*(_hc0[5]*_t114 + _t223);
  const double _t259 = _hc0[1]*_t221 + _t257*_t55 + _t258;
  const double _t261 = -_t124*_t218 - _t227*_t260 + _t255*_t89 - _t256*_t87 - _t259*_t33;
  const double _t262 = -_t125*_t95 + _t126*_t243 + _t183 + _t186*_t244 + _t188*_t244 + _t191*_t244 + _t193*_t244 - 0.4e1*_t194*_t245 - 0.2e1 / 0.3e1*_t196 - _t198*_t261 + _t214*_t254 - 0.4e1*_t215*_t241 + _t216*_t254 - 0.2e1 / 0.3e1*_t242 + _t243*_t94 + _t246*_t85;
  const double _t263 = _t40*_t62;
  const double _t264 = _t35*_t96;
  const double _t265 = _t123*_t236;
  const double _t266 = -_t132;
  const double _t268 = (_t125 * _t125);
  const double _t269 = _t199*_t268;
  const double _t270 = _t126*_t175;
  const double _t275 = _hc0[1]*(_t220 + _t221) + _t114*_t257 + _t258;
  const double _t276 = -_t124*_t226*_t260 - 0.2e1*_t124*_t256 + _t274*_t89 - _t275*_t33;
  const double _t277 = _t183 + _t186*_t267 + _t188*_t267 + _t191*_t267 + _t193*_t267 - _t198*_t268 - _t198*_t276 + _t214*_t273 + _t216*_t273 - 0.8e1*_t241*_t245 - 0.4e1 / 0.3e1*_t242 + _t269*_t85 + _t270*_t38;
  const double _t278 = _t132*_t232;
  const double _t279 = M_CBRT2*pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.11e2 / 0.6e1)*_t35*_t60/pow(_t1, 0.5e1 / 0.2e1);
  const double _t280 = -_t141*_t25*_t279;
  const double _t286 = _hc1[0]*_hc1[2];
  const double _t287 = _t286*_t83;
  const double _t288 = _t187*_t83;
  const double _t291 = _hc1[2]*_t84;
  const double _t292 = _t290*_t291;
  const double _t293 = _t159*_t192;
  const double _t294 = _t290*_t293;
  const double _t295 = _hc2[0]*_t10*_t142*_t144*_t31;
  const double _t296 = _t295*_t94;
  const double _t297 = _t139*_t287 + _t139*_t288 - _t143*_t296 + _t147*_t292 + _t214*_t285 + _t216*_t285 + _t280 + (0.1e1 / 0.2e1)*_t294;
  const double _t298 = _t35*_t62;
  const double _t299 = _t148*_t298;
  const double _t300 = _t177*_t37;
  const double _t301 = _t148*_t149;
  const double _t302 = _t103*_t150;
  const double _t303 = _t264*_t302;
  const double _t304 = _t150*_t180*_t98;
  const double _t305 = _t102*_t304;
  const double _t306 = 0.2e1*_t301;
  const double _t307 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_hc2[0]*_hc2[4]*_t58;
  const double _t308 = -_t148*_t63 + _t152*_t307;
  const double _t309 = _t1*(_t108*(_t104*(_t148*_t215 - _t189*_t297 + _t299) + _t148*_t300 + _t230*_t297 - _t301*_t303 - _t305*_t306 + _t308) + _t153*_t233 + _t154*_t237) + _t155;
  const double _t310 = -0.1e1 / 0.6e1*_t142*_t279;
  const double _t314 = _t158*_t287 + _t158*_t288 + _t160*_t292 + _t214*_t312 + _t216*_t312 + _t294 - _t296*_t313 + _t310;
  const double _t315 = _t161*_t298;
  const double _t316 = 0.2e1*_t162;
  const double _t317 = _t151*_t161*_t307 - _t161*_t63;
  const double _t320 = _t122*_t286;
  const double _t321 = _t122*_t187;
  const double _t323 = _t291*_t322;
  const double _t324 = _t293*_t322;
  const double _t325 = _t126*_t295;
  const double _t326 = _t139*_t320 + _t139*_t321 - _t143*_t325 + _t147*_t323 + _t214*_t319 + _t216*_t319 + _t280 + (0.1e1 / 0.2e1)*_t324;
  const double _t327 = _t238*_t37;
  const double _t328 = _t302*_t35;
  const double _t329 = _t127*_t328;
  const double _t330 = _t131*_t304;
  const double _t331 = _t1*(_t108*(_t104*(_t148*_t245 - _t189*_t326 + _t299) + _t148*_t327 + _t230*_t326 - _t301*_t329 - _t306*_t330 + _t308) + _t153*_t278 + _t154*_t265) + _t155;
  const double _t333 = _t158*_t320 + _t158*_t321 + _t160*_t323 + _t214*_t332 + _t216*_t332 + _t310 - _t313*_t325 + _t324;
  const double _t334 = _t1*_t232;
  const double _t335 = _t154*_t334;
  const double _t336 = 0.2e1*(_t148 * _t148);
  const double _t337 = _t149*_t328;
  const double _t338 = pow(M_PI, 0.6e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t180*_t40*_t91/(_t30 * _t30 * _t30);
  const double _t341 = _t286*_t340;
  const double _t344 = _t11*_t136;
  const double _t345 = _t343*_t344;
  const double _t346 = _t187*_t340;
  const double _t347 = (M_PI * M_PI * M_CBRTPI)*_t145*_t339;
  const double _t348 = _t291*_t347;
  const double _t350 = _t192*_t347;
  const double _t351 = -_t140*_t146*_t349 - _t282*_t345 + (0.1e1 / 0.96e2)*_t341 + (0.1e1 / 0.96e2)*_t346 + (0.1e1 / 0.48e2)*_t348 + (0.1e1 / 0.16e2)*_t350;
  const double _t352 = _t149*_t151;
  const double _t353 = _t1*_t108;
  const double _t354 = _t153*_t335 + _t353*(_t230*_t351 - _t336*_t337 + _t336*_t338 - _t351*_t352);
  const double _t355 = _t140*_t343;
  const double _t356 = -_t147*_t355 + (0.1e1 / 0.48e2)*_t341 - _t344*_t349 + (0.1e1 / 0.48e2)*_t346 + (0.1e1 / 0.24e2)*_t348 + (0.1e1 / 0.8e1)*_t350;
  const double _t357 = _t353*(0.2e1*_t148*_t161*_t338 - _t148*_t316*_t328 + _t230*_t356 - _t352*_t356);
  const double _t358 = _t164*_t334;
  const double _t359 = 0.2e1*(_t161 * _t161);
  const double _t360 = -_t143*_t345 - _t160*_t355 + (0.1e1 / 0.24e2)*_t341 + (0.1e1 / 0.24e2)*_t346 + (0.1e1 / 0.12e2)*_t348 + (0.1e1 / 0.4e1)*_t350;

  const double zk = _t48;
  const double dF_dna = _t1*(_t113 + _t57) + _t48;
  const double dF_dnb = _t1*(_t116 + _t135) + _t48;
  const double dF_dgaa = _t156;
  const double dF_dgab = _t1*_t165;
  const double dF_dgbb = _t156;
  const double d2F_dna2 = _t1*(-_t105*_t233 + 0.2e1*_t105*_t237 + _t108*(_t104*(_hc2[0]*_t197*_t29*_t31*_t40*_t91*_t92 + _hc2[0]*_t228*_t29*_t31*_t40*_t91*_t92 + 0.2e1*_hc2[0]*_t29*_t31*_t90*_t91*_t92*_t96 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t31*_t35*_t50*_t59*_t96 - _t189*_t229 - _t200*_t41 - _t201*_t40 - _t231) + _t173 - _t175*_t178 - _t176*_t96 + 0.2e1*_t177*_t97 + _t182*(0.2e1*_t100 - 0.2e1*_t101 + _t179) + _t229*_t230) + _t111*_t217 + _t210*_t235 + _t225) + 0.2e1*_t109 + 0.2e1*_t112 + _t167 + 0.2e1*_t56;
  const double d2F_dna_dnb = _t1*(_t105*_t265 + _t108*(_t104*(_t100*_t125 - _t126*_t263 + _t126*_t97 + _t127*_t35*_t62 + _t128*_t94 - _t189*_t262 - _t231 - _t246*_t41 + _t261*_t41*_t93 - _t263*_t94 + _t264*_t62) - _t127*_t63 + _t128*_t177 + _t173 - _t178*_t62 + _t182*_t240 + _t230*_t262 + _t238*_t97 - _t239*_t62 - _t63*_t96) + _t111*_t255 + _t132*_t237 + _t233*_t266 + _t235*_t252 + _t259) + _t113 + _t115 + _t135 + _t167 + _t56;
  const double d2F_dnb2 = _t1*(_t108*(_t104*(0.2e1*_hc2[0]*_t125*_t127*_t29*_t31*_t91*_t92 + _hc2[0]*_t268*_t29*_t31*_t40*_t91*_t92 + _hc2[0]*_t276*_t29*_t31*_t40*_t91*_t92 + (0.1e1 / 0.3e1)*_hc2[4]*_t127*_t2*_t31*_t35*_t50*_t59 - _t189*_t277 - _t231 - _t269*_t41 - _t270*_t40) - _t127*_t176 + 0.2e1*_t128*_t238 + _t131*_t181*_t240 + _t173 - _t175*_t239 + _t230*_t277) + _t111*_t274 + _t123*_t234*_t252 + 0.2e1*_t132*_t265 + _t266*_t278 + _t275) + 0.2e1*_t115 + 0.2e1*_t133 + 0.2e1*_t134 + _t167;
  const double d2F_dna_dgaa = _t309;
  const double d2F_dna_dgab = _t1*(_t108*(_t104*(_t161*_t215 - _t189*_t314 + _t315) + _t161*_t300 - _t162*_t303 + _t230*_t314 - _t305*_t316 + _t317) + _t163*_t233 + _t164*_t237) + _t165;
  const double d2F_dna_dgbb = _t309;
  const double d2F_dnb_dgaa = _t331;
  const double d2F_dnb_dgab = _t1*(_t108*(_t104*(_t161*_t245 - _t189*_t333 + _t315) + _t161*_t327 - _t162*_t329 + _t230*_t333 - _t316*_t330 + _t317) + _t163*_t278 + _t164*_t265) + _t165;
  const double d2F_dnb_dgbb = _t331;
  const double d2F_dgaa2 = _t354;
  const double d2F_dgaa_dgab = _t163*_t335 + _t357;
  const double d2F_dgaa_dgbb = _t354;
  const double d2F_dgab2 = _t163*_t358 + _t353*(_t230*_t360 - _t337*_t359 + _t338*_t359 - _t352*_t360);
  const double d2F_dgab_dgbb = _t153*_t358 + _t357;
  const double d2F_dgbb2 = _t354;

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
  const double _t10 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t11 = _t9*(-_t10 + 0.2e1*na) <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = (POW_1_3(na) * POW_1_3(na));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t15 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = _t14*_t15;
  const double _t17 = _t9*(-_t10 + 0.2e1*nb) <= 0;
  const double _t18 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t19 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t12, _t13*_t16) + (0.1e1 / 0.2e1)*my_piecewise3(_t17, _t12, _t16*_t18);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = (0.1e1 / 0.12e2)*_t20;
  const double _t22 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t23 = gaa + 0.2e1*gab + gbb;
  const double _t24 = sqrt(_t23);
  const double _t25 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t26 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t27 = _t25*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = _t22*_t28;
  const double _t30 = (_t19 * _t19 * _t19);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (M_PI * M_PI);
  const double _t33 = 0.1e1 - M_LN2;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t32*_t34;
  const double _t36 = _t31*_t35;
  const double _t49 = _t33/_t32;
  const double _t50 = _t30*_t49;
  const double _t53 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t56 = -_t9;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = _t57*_t8;
  const double _t59 = -_t56 - _t58;
  const double _t64 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t65 = _t34*_t64;
  const double _t70 = _t20*_t28;
  const double _t71 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t72 = (0.7e1 / 0.72e2)*_t71;
  const double _t73 = -_t70*_t72;
  const double _t74 = _t14/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = _t18*_t75;
  const double _t77 = my_piecewise3(_t17, 0, -_t76);
  const double _t78 = (0.1e1 / (POW_1_3(na)));
  const double _t79 = _t13*_t75;
  const double _t80 = my_piecewise3(_t11, 0, (0.2e1 / 0.3e1)*_t14*_t15*_t78 - _t79);
  const double _t81 = (0.1e1 / 0.2e1)*_t77 + (0.1e1 / 0.2e1)*_t80;
  const double _t82 = -_t81;
  const double _t83 = (_t19 * _t19);
  const double _t84 = (0.1e1 / (_t83));
  const double _t85 = _t29*_t84;
  const double _t86 = (0.1e1 / 0.12e2)*_t85;
  const double _t87 = _t73 + _t82*_t86;
  const double _t90 = (0.3e1 / 0.2e1)*_t77 + (0.3e1 / 0.2e1)*_t80;
  const double _t91 = -_t90;
  const double _t92 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t93 = _t35*_t92;
  const double _t118 = _t49*_t83;
  const double _t122 = -_t58 - _t9;
  const double _t125 = my_piecewise3(_t11, 0, -_t79);
  const double _t126 = (0.1e1 / (POW_1_3(nb)));
  const double _t127 = my_piecewise3(_t17, 0, (0.2e1 / 0.3e1)*_t126*_t14*_t15 - _t76);
  const double _t128 = (0.1e1 / 0.2e1)*_t125 + (0.1e1 / 0.2e1)*_t127;
  const double _t129 = -_t128;
  const double _t130 = _t129*_t86 + _t73;
  const double _t132 = (0.3e1 / 0.2e1)*_t125 + (0.3e1 / 0.2e1)*_t127;
  const double _t133 = -_t132;
  const double _t150 = (0.1e1 / (_t24));
  const double _t151 = _t22*_t27;
  const double _t152 = _t150*_t151;
  const double _t153 = _t152*_t21;
  const double _t158 = pow(M_PI, 0.13e2 / 0.6e1)*_t22*_t25;
  const double _t165 = (M_PI * M_PI * M_PI * M_PI);
  const double _t166 = (0.1e1 / (_t33 * _t33));
  const double _t176 = _t20*_t27;
  const double _t177 = _t150*_t176;
  const double _t178 = (0.1e1 / 0.6e1)*_t177;
  const double _t185 = (0.1e1 / 0.3e1)*_t53;
  const double _t187 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t188 = (0.2e1 / 0.9e1)*_t187;
  const double _t190 = 0.2e1*_t57;
  const double _t191 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t192 = 0.2e1*_t191;
  const double _t193 = _t192*_t8;
  const double _t194 = -_t190 + _t193;
  const double _t196 = _t5*_t54;
  const double _t204 = _t188*_t5;
  const double _t205 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t206 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t208 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t209 = (0.1e1 / 0.36e2)*_t208;
  const double _t227 = (_t87 * _t87);
  const double _t237 = 0.12e2*_t227;
  const double _t256 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t257 = _t256*_t70;
  const double _t258 = (0.91e2 / 0.432e3)*_t257;
  const double _t259 = _t28*_t84;
  const double _t260 = _t259*_t82;
  const double _t261 = (0.7e1 / 0.36e2)*_t71;
  const double _t262 = -_t260*_t261;
  const double _t263 = (0.10e2 / 0.9e1)*_t208;
  const double _t264 = _t14*_t18;
  const double _t265 = _t263*_t264;
  const double _t266 = my_piecewise3(_t17, 0, _t265);
  const double _t267 = (0.1e1 / (na * POW_1_3(na)));
  const double _t268 = (0.2e1 / 0.9e1)*_t16;
  const double _t269 = _t74*_t78;
  const double _t270 = my_piecewise3(_t11, 0, (0.10e2 / 0.9e1)*_t13*_t14*_t208 - _t267*_t268 - 0.8e1 / 0.9e1*_t269);
  const double _t271 = -0.1e1 / 0.2e1*_t266 - 0.1e1 / 0.2e1*_t270;
  const double _t272 = (0.1e1 / 0.12e2)*_t29;
  const double _t273 = _t77 + _t80;
  const double _t274 = -_t273;
  const double _t275 = _t31*_t82;
  const double _t276 = _t274*_t275;
  const double _t277 = _t258 + _t262 + _t271*_t86 + _t272*_t276;
  const double _t283 = (0.3e1 / 0.2e1)*_t266 + (0.3e1 / 0.2e1)*_t270;
  const double _t284 = -_t283;
  const double _t289 = -0.2e1*_t77 - 0.2e1*_t80;
  const double _t290 = _t35/pow(_t19, 0.5e1);
  const double _t329 = 0.4e1*_t130;
  const double _t341 = _t129*_t259;
  const double _t342 = _t13*_t14;
  const double _t343 = _t263*_t342;
  const double _t344 = my_piecewise3(_t11, 0, -0.4e1 / 0.9e1*_t269 + _t343);
  const double _t345 = _t126*_t74;
  const double _t346 = my_piecewise3(_t17, 0, _t265 - 0.4e1 / 0.9e1*_t345);
  const double _t347 = -0.1e1 / 0.2e1*_t344 - 0.1e1 / 0.2e1*_t346;
  const double _t348 = _t125 + _t127;
  const double _t349 = -_t348;
  const double _t350 = _t272*_t349;
  const double _t351 = _t258 - _t260*_t72 + _t275*_t350 - _t341*_t72 + _t347*_t86;
  const double _t352 = (0.3e1 / 0.2e1)*_t344 + (0.3e1 / 0.2e1)*_t346;
  const double _t353 = -_t352;
  const double _t355 = _t133*_t93;
  const double _t365 = -0.2e1*_t125 - 0.2e1*_t127;
  const double _t386 = _t190 + _t193;
  const double _t392 = (_t130 * _t130);
  const double _t398 = -_t261*_t341;
  const double _t399 = my_piecewise3(_t11, 0, _t343);
  const double _t400 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t401 = my_piecewise3(_t17, 0, (0.10e2 / 0.9e1)*_t14*_t18*_t208 - _t268*_t400 - 0.8e1 / 0.9e1*_t345);
  const double _t402 = -0.1e1 / 0.2e1*_t399 - 0.1e1 / 0.2e1*_t401;
  const double _t403 = _t31*_t350;
  const double _t404 = _t129*_t403 + _t258 + _t398 + _t402*_t86;
  const double _t405 = 0.8e1*_t130;
  const double _t407 = (0.3e1 / 0.2e1)*_t399 + (0.3e1 / 0.2e1)*_t401;
  const double _t408 = -_t407;
  const double _t410 = 0.2e1*_t355;
  const double _t438 = _t177*_t71;
  const double _t439 = -0.7e1 / 0.144e3*_t438;
  const double _t440 = (0.1e1 / 0.24e2)*_t84;
  const double _t441 = _t152*_t82;
  const double _t442 = _t439 + _t440*_t441;
  const double _t446 = _t150*_t20;
  const double _t453 = _t158*_t446;
  const double _t473 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t486 = -_t177*_t72;
  const double _t487 = (0.1e1 / 0.12e2)*_t84;
  const double _t488 = _t441*_t487 + _t486;
  const double _t489 = _t178*_t22;
  const double _t507 = _t129*_t152;
  const double _t508 = _t439 + _t440*_t507;
  const double _t532 = _t486 + _t487*_t507;
  const double _t548 = pow(M_PI, 0.6e1);
  const double _t550 = (0.1e1 / (_t33 * _t33 * _t33));
  const double _t554 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t187;
  const double _t555 = _t3*_t554;
  const double _t557 = (0.1e1 / (_t23));
  const double _t558 = _t557*_t84;
  const double _t559 = (0.1e1 / 0.96e2)*_t558;
  const double _t560 = pow(_t23, -0.3e1 / 0.2e1);
  const double _t561 = _t176*_t560;
  const double _t565 = (M_PI * M_PI * M_CBRTPI)*_t554;
  const double _t567 = (0.1e1 / 0.48e2)*_t558;
  const double _t583 = _t151*_t560;
  const double _t584 = _t21*_t583;
  const double _t585 = _t440*_t557;
  const double _t597 = _t487*_t557;
  const double _t603 = _t53*_t6;
  const double _t604 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t605 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t632 = (_t87 * _t87 * _t87);
  const double _t661 = _t73 + _t85*(-0.1e1 / 0.24e2*_t77 - 0.1e1 / 0.24e2*_t80);
  const double _t666 = -_t57*_t8;
  const double _t670 = (0.91e2 / 0.216e3)*_t257;
  const double _t671 = (0.7e1 / 0.18e2)*_t71;
  const double _t672 = (0.1e1 / 0.6e1)*_t85;
  const double _t673 = (0.1e1 / 0.6e1)*_t29;
  const double _t674 = -_t260*_t671 + _t271*_t672 + _t276*_t673 + _t670;
  const double _t681 = -0.1729e4 / 0.2592e4*_t70/pow(_t1, 0.25e2 / 0.6e1);
  const double _t682 = _t256*_t260;
  const double _t683 = _t259*_t271;
  const double _t684 = (0.7e1 / 0.24e2)*_t71;
  const double _t685 = (0.80e2 / 0.27e2)*_t605;
  const double _t686 = _t264*_t685;
  const double _t687 = -_t686;
  const double _t688 = my_piecewise3(_t17, 0, _t687);
  const double _t689 = (0.8e1 / 0.27e2)*_t16;
  const double _t690 = _t267*_t74;
  const double _t691 = _t14*_t208;
  const double _t692 = _t691*_t78;
  const double _t693 = _t342*_t685;
  const double _t694 = -_t693;
  const double _t695 = my_piecewise3(_t11, 0, _t689/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t690 + (0.20e2 / 0.9e1)*_t692 + _t694);
  const double _t696 = _t276*_t28;
  const double _t697 = _t274*_t31;
  const double _t698 = _t266 + _t270;
  const double _t699 = _t272*_t275;
  const double _t700 = _t82*_t92;
  const double _t701 = _t272*_t274*_t700;
  const double _t702 = _t271*_t673*_t697 + _t681 + (0.91e2 / 0.144e3)*_t682 - _t683*_t684 - _t684*_t696 - _t698*_t699 + _t701*_t91 + _t86*(-0.1e1 / 0.2e1*_t688 - 0.1e1 / 0.2e1*_t695);
  const double _t703 = (0.3e1 / 0.2e1)*_t688 + (0.3e1 / 0.2e1)*_t695;
  const double _t705 = _t289*_t91;
  const double _t707 = _t91*_t93;
  const double _t712 = 0.6e1*_t191;
  const double _t713 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t714 = (0.4e1 / 0.9e1)*_t187*_t5;
  const double _t745 = my_piecewise3(_t17, 0, (0.20e2 / 0.27e2)*_t126*_t14*_t208 - _t686);
  const double _t746 = my_piecewise3(_t11, 0, (0.4e1 / 0.27e2)*_t690 + (0.40e2 / 0.27e2)*_t692 + _t694);
  const double _t747 = _t256*_t341;
  const double _t748 = _t344 + _t346;
  const double _t749 = _t275*_t349;
  const double _t750 = -_t259*_t261*_t347 - _t261*_t28*_t749 + _t681;
  const double _t751 = _t133*_t701 + _t271*_t403 + _t272*_t347*_t697 + (0.91e2 / 0.216e3)*_t682 - _t683*_t72 - _t696*_t72 - _t699*_t748 + (0.91e2 / 0.432e3)*_t747 + _t750 + _t86*(-0.1e1 / 0.2e1*_t745 - 0.1e1 / 0.2e1*_t746);
  const double _t753 = _t262 + _t347*_t672 + _t398 + _t670 + _t673*_t749;
  const double _t755 = _t130*_t227;
  const double _t756 = (0.3e1 / 0.2e1)*_t745 + (0.3e1 / 0.2e1)*_t746;
  const double _t757 = 0.2e1*_t353;
  const double _t758 = _t365*_t91;
  const double _t759 = 0.2e1*_t758;
  const double _t761 = -0.5e1 / 0.2e1*_t125 - 0.5e1 / 0.2e1*_t127;
  const double _t783 = _t73 + _t85*(-0.1e1 / 0.24e2*_t125 - 0.1e1 / 0.24e2*_t127);
  const double _t789 = 0.24e2*_t130;
  const double _t832 = 0.4e1*_t191*_t8;
  const double _t837 = _t259*_t402;
  const double _t838 = my_piecewise3(_t11, 0, (0.20e2 / 0.27e2)*_t14*_t208*_t78 - _t693);
  const double _t839 = _t400*_t74;
  const double _t840 = _t126*_t691;
  const double _t841 = my_piecewise3(_t17, 0, _t687 + (0.4e1 / 0.27e2)*_t839 + (0.40e2 / 0.27e2)*_t840);
  const double _t842 = _t31*_t349;
  const double _t843 = _t129*_t842;
  const double _t844 = _t28*_t843;
  const double _t845 = _t673*_t842;
  const double _t846 = _t399 + _t401;
  const double _t847 = -_t846;
  const double _t848 = _t133*_t350;
  const double _t849 = _t347*_t845 + (0.91e2 / 0.432e3)*_t682 + _t699*_t847 + _t700*_t848 - _t72*_t837 - _t72*_t844 + (0.91e2 / 0.216e3)*_t747 + _t750 + _t86*(-0.1e1 / 0.2e1*_t838 - 0.1e1 / 0.2e1*_t841);
  const double _t851 = _t392*_t87;
  const double _t854 = (0.3e1 / 0.2e1)*_t838 + (0.3e1 / 0.2e1)*_t841;
  const double _t855 = -0.2e1*_t399 - 0.2e1*_t401;
  const double _t856 = _t133*_t365;
  const double _t863 = 0.12e2*_t392;
  const double _t887 = _t128*_t348;
  const double _t900 = (_t130 * _t130 * _t130);
  const double _t901 = 0.12e2*_t130;
  const double _t903 = -_t341*_t671 + _t402*_t672 + _t670 + _t673*_t843;
  const double _t906 = my_piecewise3(_t11, 0, _t694);
  const double _t907 = my_piecewise3(_t17, 0, _t687 + _t689/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t839 + (0.20e2 / 0.9e1)*_t840);
  const double _t908 = _t129*_t272*_t31*_t847 + _t129*_t848*_t92 + _t402*_t845 + _t681 - _t684*_t837 - _t684*_t844 + (0.91e2 / 0.144e3)*_t747 + _t86*(-0.1e1 / 0.2e1*_t906 - 0.1e1 / 0.2e1*_t907);
  const double _t909 = (0.3e1 / 0.2e1)*_t906 + (0.3e1 / 0.2e1)*_t907;
  const double _t917 = _t177*_t256;
  const double _t918 = (0.91e2 / 0.864e3)*_t917;
  const double _t919 = _t82*_t84;
  const double _t920 = _t150*_t27;
  const double _t921 = _t919*_t920;
  const double _t922 = -_t72*_t921;
  const double _t923 = _t152*_t271;
  const double _t924 = _t441*_t697;
  const double _t925 = _t440*_t923 + _t918 + _t922 + (0.1e1 / 0.24e2)*_t924;
  const double _t927 = _t177*_t22;
  const double _t988 = -0.7e1 / 0.36e2*_t438;
  const double _t989 = (0.1e1 / 0.6e1)*_t84;
  const double _t990 = _t441*_t989 + _t988;
  const double _t993 = (0.91e2 / 0.432e3)*_t917;
  const double _t994 = -_t261*_t921 + _t487*_t923 + (0.1e1 / 0.12e2)*_t924 + _t993;
  const double _t1023 = (0.7e1 / 0.144e3)*_t71;
  const double _t1024 = _t129*_t84;
  const double _t1025 = _t1024*_t920;
  const double _t1026 = _t152*_t347;
  const double _t1027 = _t441*_t842;
  const double _t1028 = -_t1023*_t1025 - _t1023*_t921 + _t1026*_t440 + (0.1e1 / 0.24e2)*_t1027 + _t918;
  const double _t1048 = -_t1025*_t72;
  const double _t1049 = _t1026*_t487 + (0.1e1 / 0.12e2)*_t1027 + _t1048 + _t922 + _t993;
  const double _t1064 = _t152*_t402;
  const double _t1065 = _t507*_t842;
  const double _t1066 = _t1048 + _t1064*_t440 + (0.1e1 / 0.24e2)*_t1065 + _t918;
  const double _t1089 = _t507*_t989 + _t988;
  const double _t1090 = -_t1025*_t261 + _t1064*_t487 + (0.1e1 / 0.12e2)*_t1065 + _t993;
  const double _t1098 = -0.7e1 / 0.288e3*_t20*_t25*_t26*_t560*_t71;
  const double _t1099 = (0.1e1 / 0.48e2)*_t583;
  const double _t1100 = -_t1098 - _t1099*_t919;
  const double _t1101 = _t22*_t561;
  const double _t1104 = _t555*_t558;
  const double _t1105 = (0.1e1 / 0.32e2)*_t1104;
  const double _t1117 = _t158*_t560;
  const double _t1152 = -0.7e1 / 0.144e3*_t20*_t25*_t26*_t560*_t71;
  const double _t1153 = _t583*_t82;
  const double _t1154 = -_t1152 - _t1153*_t440;
  const double _t1158 = _t1117*_t20;
  const double _t1181 = -0.7e1 / 0.72e2*_t20*_t25*_t26*_t560*_t71;
  const double _t1182 = -_t1153*_t487 - _t1181;
  const double _t1183 = (0.1e1 / 0.3e1)*_t927;
  const double _t1201 = -_t1024*_t1099 - _t1098;
  const double _t1221 = _t129*_t583;
  const double _t1222 = -_t1152 - _t1221*_t440;
  const double _t1234 = -_t1181 - _t1221*_t487;
  const double _t1243 = sqrt(0.3e1)*_t31*_t560/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1244 = sqrt(M_PI)*_t1243;
  const double _t1247 = _t84/(_t23 * _t23);
  const double _t1249 = pow(_t23, -0.5e1 / 0.2e1);
  const double _t1252 = pow(M_PI, 0.5e1 / 0.2e1);
  double _hc0[10];
  f_pw(p, _t7, _t8*_t9, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t21*_t29, _hc1);
  double _hc2[10];
  mbeta(p, _t7, 0, _hc2);
  const double _t37 = xc_expm1(-_hc0[0]*_t36);
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = ((_hc1[0]) * (_hc1[0]));
  const double _t40 = _hc2[0]*_t35;
  const double _t41 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t42 = _t38*_t41;
  const double _t43 = _t39 + _t40*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = _t38*_t44 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t44*_t46;
  const double _t48 = xc_log1p(_t47);
  const double _t51 = _hc0[0] + _t48*_t50;
  const double _t52 = _hc0[4]*_t5;
  const double _t55 = -_t52*_t54;
  const double _t60 = _hc0[1]*_t59;
  const double _t61 = _t55 + _t60;
  const double _t62 = _hc2[4]*_t2;
  const double _t63 = _t54*_t62;
  const double _t66 = _t63*_t65;
  const double _t67 = _t46*_t66;
  const double _t68 = -_t43*_t67;
  const double _t69 = _t42*_t66;
  const double _t88 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t89 = _t40*_t41;
  const double _t94 = _hc0[0]*_t93;
  const double _t95 = _t91*_t94;
  const double _t96 = -_t36*_t61 - _t95;
  const double _t97 = (0.1e1 / (_t37 * _t37));
  const double _t98 = _t37 + 0.1e1;
  const double _t99 = _t97*_t98;
  const double _t100 = _t96*_t99;
  const double _t101 = _t100*_t89;
  const double _t102 = 0.2e1*_hc1[0]*_hc1[1]*_t87 + 0.4e1*_hc1[1]*_hc2[0]*_t32*_t34*_t38*_t87*_t88 - _t101 - _t69;
  const double _t103 = _t102*_t40;
  const double _t104 = _t103*_t46;
  const double _t105 = _t38*_t43;
  const double _t106 = _t105*_t66;
  const double _t107 = _t100*_t44;
  const double _t108 = _t103*_t38;
  const double _t109 = _t106 + _t107 - _t108;
  const double _t110 = (0.1e1 / (_t45 * _t45));
  const double _t111 = _t110*_t44;
  const double _t112 = _t109*_t111;
  const double _t113 = _t104 + _t112 + _t68;
  const double _t114 = _t47 + 0.1e1;
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = _t115*_t50;
  const double _t117 = _t113*_t116;
  const double _t119 = _t118*_t48;
  const double _t120 = _t119*_t90;
  const double _t121 = _t117 + _t120;
  const double _t123 = _hc0[1]*_t122;
  const double _t124 = _t123 + _t55;
  const double _t131 = _t124*_t36;
  const double _t134 = _t133*_t94;
  const double _t135 = -_t131 - _t134;
  const double _t136 = _t135*_t99;
  const double _t137 = _t136*_t89;
  const double _t138 = 0.2e1*_hc1[0]*_hc1[1]*_t130 + 0.4e1*_hc1[1]*_hc2[0]*_t130*_t32*_t34*_t38*_t88 - _t137 - _t69;
  const double _t139 = _t138*_t40;
  const double _t140 = _t139*_t46;
  const double _t141 = _t136*_t44;
  const double _t142 = _t139*_t38;
  const double _t143 = _t106 + _t141 - _t142;
  const double _t144 = _t111*_t143;
  const double _t145 = _t140 + _t144 + _t68;
  const double _t146 = _t116*_t145;
  const double _t147 = _t119*_t132;
  const double _t148 = _t146 + _t147;
  const double _t149 = _hc1[0]*_hc1[1];
  const double _t154 = _hc1[1]*_t88;
  const double _t155 = _t154*_t20;
  const double _t156 = _hc2[0]*_t34;
  const double _t157 = _t156*_t38;
  const double _t159 = _t157*_t158;
  const double _t160 = _t155*_t159;
  const double _t161 = _t150*_t160;
  const double _t162 = _t149*_t153 + (0.1e1 / 0.6e1)*_t161;
  const double _t163 = ((_hc2[0]) * (_hc2[0]));
  const double _t164 = _t162*_t163;
  const double _t167 = _t110*_t166;
  const double _t168 = _t105*_t167;
  const double _t169 = _t165*_t168;
  const double _t170 = _t164*_t169;
  const double _t171 = -_hc2[0]*_t162*_t32*_t34*_t46 + _t170;
  const double _t172 = -_t171;
  const double _t173 = _t116*_t172;
  const double _t174 = _t1*_t173;
  const double _t175 = _t149*_t22;
  const double _t179 = (0.1e1 / 0.3e1)*_t161 + _t175*_t178;
  const double _t180 = _t163*_t179;
  const double _t181 = _t169*_t180;
  const double _t182 = -_hc2[0]*_t179*_t32*_t34*_t46 + _t181;
  const double _t183 = -_t182;
  const double _t184 = _t116*_t183;
  const double _t186 = -_t185*_t52;
  const double _t189 = _t188*_t52;
  const double _t195 = _hc0[1]*_t194;
  const double _t197 = -_hc0[5]*_t196;
  const double _t198 = _hc0[2]*_t59 + _t197;
  const double _t199 = _t198*_t59;
  const double _t200 = -_hc0[7]*_t196;
  const double _t201 = _hc0[5]*_t59 + _t200;
  const double _t202 = _t195 - _t196*_t201 + _t199;
  const double _t203 = _t189 + _t202;
  const double _t207 = _hc2[7]*_t205*_t206;
  const double _t210 = _hc2[4]*_t204 + _t207*_t209;
  const double _t211 = _t210*_t35;
  const double _t212 = _t211*_t43;
  const double _t213 = _t212*_t46;
  const double _t214 = _t62*_t65;
  const double _t215 = _t185*_t214;
  const double _t216 = _t215*_t46;
  const double _t217 = _t109*_t110;
  const double _t218 = _t217*_t43;
  const double _t219 = 0.2e1*_t103;
  const double _t220 = (0.1e1 / (_t45 * _t45 * _t45));
  const double _t221 = _t220*_t44;
  const double _t222 = _t105*_t215;
  const double _t223 = 0.2e1*_t107;
  const double _t224 = -0.2e1*_t108 + _t222 + _t223;
  const double _t225 = _t109*_t224;
  const double _t226 = _t211*_t42;
  const double _t228 = 0.2e1*_hc1[0];
  const double _t229 = _hc1[2]*_t228;
  const double _t230 = ((_hc1[1]) * (_hc1[1]));
  const double _t231 = 0.2e1*_t230;
  const double _t232 = _t227*_t231;
  const double _t233 = _t38*_t40;
  const double _t234 = _t233*_t88;
  const double _t235 = 0.4e1*_t234;
  const double _t236 = _hc1[2]*_t235;
  const double _t238 = _t233*_t39;
  const double _t239 = _t230*_t238;
  const double _t240 = _hc1[1]*_t87;
  const double _t241 = _t240*_t88;
  const double _t242 = _t241*_t38;
  const double _t243 = _t214*_t53;
  const double _t244 = (0.4e1 / 0.3e1)*_t243;
  const double _t245 = (_t96 * _t96);
  const double _t246 = _t89*_t99;
  const double _t247 = _t245*_t246;
  const double _t248 = _t245*_t89;
  const double _t249 = (_t98 * _t98);
  const double _t250 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t251 = _t249*_t250;
  const double _t252 = 0.2e1*_t251;
  const double _t253 = _t248*_t252;
  const double _t254 = _t100*_t215;
  const double _t255 = _t254*_t41;
  const double _t278 = _hc1[1]*_t228;
  const double _t279 = _t100*_t40;
  const double _t280 = 0.8e1*_t279;
  const double _t281 = _t241*_t280;
  const double _t282 = _hc1[1]*_t235;
  const double _t285 = _t284*_t94;
  const double _t286 = _t61*_t93;
  const double _t287 = _t286*_t91;
  const double _t288 = _t203*_t36;
  const double _t291 = _hc0[0]*_t290;
  const double _t292 = _t291*_t91;
  const double _t293 = _t289*_t292;
  const double _t294 = -_t285 - 0.2e1*_t287 - _t288 - _t293;
  const double _t295 = _t226 + _t227*_t229 + _t227*_t236 + _t232 + _t237*_t239 - _t242*_t244 - _t246*_t294 - _t247 + _t253 + _t255 + _t277*_t278 + _t277*_t282 - _t281;
  const double _t296 = _t40*_t46;
  const double _t297 = _t212*_t38;
  const double _t298 = _t252*_t44;
  const double _t299 = _t245*_t298;
  const double _t300 = _t254*_t43;
  const double _t301 = _t233*_t295;
  const double _t302 = 0.2e1*_hc2[0]*_t102*_t32*_t34*_t96*_t97*_t98 + _hc2[0]*_t245*_t32*_t34*_t43*_t97*_t98 + _hc2[0]*_t294*_t32*_t34*_t43*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t102*_t2*_t34*_t38*_t53*_t64 - _t297 - _t299 - _t300 - _t301;
  const double _t303 = -_t102*_t216 + _t111*_t302 + _t213 - _t215*_t218 + _t217*_t219 + _t221*_t225 + _t295*_t296;
  const double _t304 = _t116*_t303;
  const double _t305 = _t119*_t283;
  const double _t306 = -_t113;
  const double _t307 = (0.1e1 / (_t114 * _t114));
  const double _t308 = _t307*_t50;
  const double _t309 = _t113*_t308;
  const double _t310 = _t306*_t309;
  const double _t311 = _t48*_t49;
  const double _t312 = _t19*_t311;
  const double _t313 = _t312*_t90;
  const double _t314 = _t273*_t313;
  const double _t315 = _t115*_t118;
  const double _t316 = _t315*_t90;
  const double _t317 = _t113*_t316;
  const double _t318 = _t304 + _t305 + _t310 + _t314 + 0.2e1*_t317;
  const double _t319 = _t110*_t143;
  const double _t320 = _t319*_t43;
  const double _t321 = 0.2e1*_t141 - 0.2e1*_t142 + _t222;
  const double _t322 = _t221*_t321;
  const double _t323 = (0.2e1 / 0.3e1)*_t243;
  const double _t324 = _t130*_t38;
  const double _t325 = _t154*_t324;
  const double _t326 = _t41*_t66;
  const double _t327 = _t229*_t87;
  const double _t328 = _t231*_t87;
  const double _t330 = _t234*_t329;
  const double _t331 = _hc1[2]*_t87;
  const double _t332 = 0.12e2*_t239;
  const double _t333 = _t332*_t87;
  const double _t334 = _hc1[1]*_t329;
  const double _t335 = _t279*_t88;
  const double _t336 = _t136*_t40;
  const double _t337 = 0.4e1*_t336;
  const double _t338 = _t252*_t89;
  const double _t339 = _t135*_t96;
  const double _t340 = _t338*_t339;
  const double _t354 = _t353*_t94;
  const double _t356 = _t355*_t61;
  const double _t357 = _t124*_t93;
  const double _t358 = _t357*_t91;
  const double _t359 = _hc0[2]*_t122 + _t197;
  const double _t360 = _t359*_t59;
  const double _t361 = _hc0[5]*_t122 + _t200;
  const double _t362 = _t189 - _t196*_t361;
  const double _t363 = _hc0[1]*_t193 + _t360 + _t362;
  const double _t364 = _t36*_t363;
  const double _t366 = _t292*_t365;
  const double _t367 = -_t354 - _t356 - _t358 - _t364 - _t366;
  const double _t368 = _t100*_t326 - _t101*_t135 + _t130*_t327 + _t130*_t328 + _t130*_t333 + _t136*_t326 + _t226 - _t241*_t337 - _t242*_t323 - _t246*_t367 + _t278*_t351 + _t282*_t351 - _t323*_t325 + _t330*_t331 - _t334*_t335 + _t340;
  const double _t369 = _t43*_t66;
  const double _t370 = _t298*_t339;
  const double _t371 = _t367*_t44*_t99;
  const double _t372 = _t102*_t38;
  const double _t373 = _t138*_t38;
  const double _t374 = _t100*_t139;
  const double _t375 = _t233*_t368;
  const double _t376 = -_t100*_t369 + _t103*_t136 + _t107*_t135 - _t136*_t369 - _t297 - _t370 + _t371 + _t372*_t66 + _t373*_t66 + _t374 - _t375;
  const double _t377 = -_t102*_t67 + _t103*_t319 + _t109*_t322 + _t111*_t376 - _t138*_t67 + _t139*_t217 + _t213 - _t218*_t66 + _t296*_t368 - _t320*_t66;
  const double _t378 = _t116*_t377;
  const double _t379 = _t119*_t352;
  const double _t380 = _t132*_t315;
  const double _t381 = _t113*_t380;
  const double _t382 = _t145*_t316;
  const double _t383 = -_t145;
  const double _t384 = _t309*_t383;
  const double _t385 = _t313*_t348;
  const double _t387 = _hc0[1]*_t386;
  const double _t388 = _t122*_t359;
  const double _t389 = _t387 + _t388;
  const double _t390 = _t362 + _t389;
  const double _t391 = 0.2e1*_t139;
  const double _t393 = _t231*_t392;
  const double _t394 = (_t135 * _t135);
  const double _t395 = _t246*_t394;
  const double _t396 = _t338*_t394;
  const double _t397 = _t136*_t215;
  const double _t406 = _t154*_t336;
  const double _t409 = _t408*_t94;
  const double _t411 = _t36*_t390;
  const double _t412 = _t291*_t365;
  const double _t413 = _t133*_t412;
  const double _t414 = -_t124*_t410 - _t409 - _t411 - _t413;
  const double _t415 = _t226 + _t229*_t392 + _t236*_t392 - _t244*_t325 - _t246*_t414 + _t278*_t404 + _t282*_t404 + _t332*_t392 + _t393 - _t395 + _t396 + _t397*_t41 - _t405*_t406;
  const double _t416 = _t298*_t394;
  const double _t417 = _t397*_t43;
  const double _t418 = _t233*_t415;
  const double _t419 = 0.2e1*_hc2[0]*_t135*_t138*_t32*_t34*_t97*_t98 + _hc2[0]*_t32*_t34*_t394*_t43*_t97*_t98 + _hc2[0]*_t32*_t34*_t414*_t43*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t138*_t2*_t34*_t38*_t53*_t64 - _t297 - _t416 - _t417 - _t418;
  const double _t420 = _t111*_t419 - _t138*_t216 + _t143*_t322 + _t213 - _t215*_t320 + _t296*_t415 + _t319*_t391;
  const double _t421 = _t116*_t420;
  const double _t422 = _t119*_t407;
  const double _t423 = _t145*_t308;
  const double _t424 = _t383*_t423;
  const double _t425 = _t312*_t348;
  const double _t426 = _t132*_t425;
  const double _t427 = 0.2e1*_t380;
  const double _t428 = _t145*_t427 + _t421 + _t422 + _t424 + _t426;
  const double _t429 = _t172*_t316;
  const double _t430 = _t171*_t309;
  const double _t431 = _t154*_t21;
  const double _t432 = _t34*_t38;
  const double _t433 = _t150*_t432;
  const double _t434 = M_CBRT2*_hc2[4];
  const double _t435 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.11e2 / 0.6e1)*_t434/pow(_t1, 0.5e1 / 0.2e1);
  const double _t436 = _t433*_t435;
  const double _t437 = -_t431*_t436;
  const double _t443 = _hc1[0]*_hc1[2];
  const double _t444 = _t443*_t87;
  const double _t445 = _t230*_t87;
  const double _t447 = _t159*_t446;
  const double _t448 = _t331*_t88;
  const double _t449 = _t447*_t448;
  const double _t450 = _t39*_t445;
  const double _t451 = (0.1e1 / 0.2e1)*_t38;
  const double _t452 = _t156*_t451;
  const double _t454 = _t452*_t453;
  const double _t455 = _t155*_t158;
  const double _t456 = (0.1e1 / 0.6e1)*_t455;
  const double _t457 = _t150*_t156;
  const double _t458 = _t100*_t457;
  const double _t459 = _t456*_t458;
  const double _t460 = _t153*_t444 + _t153*_t445 + _t278*_t442 + _t282*_t442 + _t437 + (0.1e1 / 0.6e1)*_t449 + _t450*_t454 - _t459;
  const double _t461 = _t38*_t66;
  const double _t462 = _t162*_t461;
  const double _t463 = _t162*_t279;
  const double _t464 = _t233*_t460;
  const double _t465 = _t462 + _t463 - _t464;
  const double _t466 = _t217*_t40;
  const double _t467 = _t164*_t165;
  const double _t468 = _t167*_t372;
  const double _t469 = 0.2e1*_t105;
  const double _t470 = _t166*_t220;
  const double _t471 = _t109*_t470;
  const double _t472 = _t467*_t471;
  const double _t474 = _hc2[0]*_t162;
  const double _t475 = _t473*_t474;
  const double _t476 = _t168*_t63;
  const double _t477 = -_t162*_t67 + _t475*_t476;
  const double _t478 = _t111*_t465 + _t162*_t466 + _t296*_t460 - _t467*_t468 - _t469*_t472 + _t477;
  const double _t479 = _t116*_t478;
  const double _t480 = _t429 + _t430 + _t479;
  const double _t481 = _t1*_t480 + _t173;
  const double _t482 = _t183*_t316;
  const double _t483 = _t182*_t309;
  const double _t484 = (0.1e1 / 0.6e1)*_t155;
  const double _t485 = -_t436*_t484;
  const double _t490 = (0.1e1 / 0.3e1)*_t455;
  const double _t491 = _t458*_t490;
  const double _t492 = _t278*_t488 + _t282*_t488 + _t444*_t489 + _t445*_t489 + _t447*_t450 + (0.1e1 / 0.3e1)*_t449 + _t485 - _t491;
  const double _t493 = _t179*_t461;
  const double _t494 = _t179*_t279;
  const double _t495 = _t233*_t492;
  const double _t496 = _t493 + _t494 - _t495;
  const double _t497 = _t165*_t180;
  const double _t498 = _t469*_t497;
  const double _t499 = _hc2[0]*_t179;
  const double _t500 = _t473*_t499;
  const double _t501 = -_t179*_t67 + _t476*_t500;
  const double _t502 = _t111*_t496 + _t179*_t466 + _t296*_t492 - _t468*_t497 - _t471*_t498 + _t501;
  const double _t503 = _t116*_t502;
  const double _t504 = _t482 + _t483 + _t503;
  const double _t505 = _t172*_t380;
  const double _t506 = _t171*_t423;
  const double _t509 = _t130*_t443;
  const double _t510 = _t130*_t230;
  const double _t511 = _hc1[2]*_t88;
  const double _t512 = (0.1e1 / 0.6e1)*_t511;
  const double _t513 = _t156*_t324;
  const double _t514 = _t453*_t513;
  const double _t515 = _t39*_t510;
  const double _t516 = _t136*_t457;
  const double _t517 = _t153*_t509 + _t153*_t510 + _t278*_t508 + _t282*_t508 + _t437 + _t454*_t515 - _t456*_t516 + _t512*_t514;
  const double _t518 = _t162*_t336;
  const double _t519 = _t233*_t517;
  const double _t520 = _t462 + _t518 - _t519;
  const double _t521 = _t319*_t40;
  const double _t522 = _t167*_t38;
  const double _t523 = _t138*_t522;
  const double _t524 = _t143*_t470;
  const double _t525 = _t467*_t524;
  const double _t526 = _t111*_t520 + _t162*_t521 + _t296*_t517 - _t467*_t523 - _t469*_t525 + _t477;
  const double _t527 = _t116*_t526;
  const double _t528 = _t505 + _t506 + _t527;
  const double _t529 = _t1*_t528 + _t173;
  const double _t530 = _t183*_t380;
  const double _t531 = _t182*_t423;
  const double _t533 = (0.1e1 / 0.3e1)*_t511;
  const double _t534 = _t39*_t447;
  const double _t535 = _t278*_t532 + _t282*_t532 + _t485 + _t489*_t509 + _t489*_t510 - _t490*_t516 + _t510*_t534 + _t514*_t533;
  const double _t536 = _t179*_t336;
  const double _t537 = _t233*_t535;
  const double _t538 = _t493 + _t536 - _t537;
  const double _t539 = _t111*_t538 + _t179*_t521 + _t296*_t535 - _t497*_t523 - _t498*_t524 + _t501;
  const double _t540 = _t116*_t539;
  const double _t541 = _t530 + _t531 + _t540;
  const double _t542 = _t171*_t308;
  const double _t543 = _t172*_t542;
  const double _t544 = (_t162 * _t162);
  const double _t545 = 0.2e1*_t544;
  const double _t546 = _t163*_t165;
  const double _t547 = _t522*_t546;
  const double _t549 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t551 = _t220*_t550*_t97;
  const double _t552 = _t548*_t549*_t551;
  const double _t553 = _t43*_t552;
  const double _t556 = _t443*_t555;
  const double _t562 = _t175*_t561;
  const double _t563 = _t230*_t558;
  const double _t564 = _t555*_t563;
  const double _t566 = _t157*_t565;
  const double _t568 = _t511*_t567;
  const double _t569 = _t159*_t560;
  const double _t570 = _t39*_t563;
  const double _t571 = (0.1e1 / 0.16e2)*_t157;
  const double _t572 = _t565*_t571;
  const double _t573 = -_t431*_t569 + _t556*_t559 - 0.1e1 / 0.24e2*_t562 + (0.1e1 / 0.96e2)*_t564 + _t566*_t568 + _t570*_t572;
  const double _t574 = _t163*_t169;
  const double _t575 = _t296*_t573 - _t545*_t547 + _t545*_t553 - _t573*_t574;
  const double _t576 = _t116*_t575;
  const double _t577 = _t1*_t543 + _t1*_t576;
  const double _t578 = _t182*_t308;
  const double _t579 = _t172*_t578;
  const double _t580 = _t467*_t522;
  const double _t581 = 0.2e1*_t580;
  const double _t582 = 0.2e1*_t179;
  const double _t586 = _t511*_t566;
  const double _t587 = _t160*_t560;
  const double _t588 = _t566*_t570;
  const double _t589 = -_t149*_t584 + _t556*_t567 + (0.1e1 / 0.48e2)*_t564 + _t585*_t586 - 0.1e1 / 0.6e1*_t587 + (0.1e1 / 0.8e1)*_t588;
  const double _t590 = _t162*_t553*_t582 - _t179*_t581 + _t296*_t589 - _t574*_t589;
  const double _t591 = _t116*_t590;
  const double _t592 = _t1*_t591;
  const double _t593 = _t183*_t578;
  const double _t594 = (_t179 * _t179);
  const double _t595 = 0.2e1*_t594;
  const double _t596 = _t230*_t555;
  const double _t598 = _t556*_t585 - 0.1e1 / 0.6e1*_t562 + _t585*_t596 + _t586*_t597 - 0.1e1 / 0.3e1*_t587 + (0.1e1 / 0.4e1)*_t588;
  const double _t599 = _t296*_t598 - _t547*_t595 + _t553*_t595 - _t574*_t598;
  const double _t600 = _t116*_t599;
  const double _t601 = _t183*_t542;
  const double _t602 = (0.2e1 / 0.3e1)*_t187*_t52;
  const double _t606 = _t35*(-_hc2[4]*_t5*_t604 - _t196*(_hc2[7]*_t204 + _hc2[9]*_t205*_t206*_t209) - 0.2e1 / 0.27e2*_t207*_t605);
  const double _t607 = _t43*_t606;
  const double _t608 = _t46*_t607;
  const double _t609 = _t102*_t211;
  const double _t610 = _t46*_t609;
  const double _t611 = _t212*_t217;
  const double _t612 = _t102*_t243;
  const double _t613 = _t220*_t225;
  const double _t614 = (0.1e1 / 0.2e1)*_t243;
  const double _t615 = _t43*_t614;
  const double _t616 = 0.3e1*_t103;
  const double _t617 = _t105*_t614;
  const double _t618 = (0.1e1 / (_t45 * _t45 * _t45 * _t45));
  const double _t619 = _t44*_t618;
  const double _t620 = _t225*_t619;
  const double _t621 = (0.1e1 / 0.2e1)*_t46;
  const double _t622 = _t110*_t302;
  const double _t623 = _t43*_t622;
  const double _t624 = 0.2e1*_t297;
  const double _t625 = _t245*_t251;
  const double _t626 = 0.4e1*_t44;
  const double _t627 = _t323*_t43;
  const double _t628 = _t109*_t221;
  const double _t629 = _t221*_t224;
  const double _t630 = 0.2e1*_t302;
  const double _t631 = _t42*_t606;
  const double _t633 = _hc1[3]*_t228;
  const double _t634 = 0.6e1*_hc1[2];
  const double _t635 = _hc1[1]*_t634;
  const double _t636 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t637 = _hc1[0]*_t636;
  const double _t638 = 0.24e2*_t233*_t637;
  const double _t639 = _hc1[3]*_t235;
  const double _t640 = _hc1[1]*_hc1[2];
  const double _t641 = 0.36e2*_t238;
  const double _t642 = _t640*_t641;
  const double _t643 = _t243*_t38;
  const double _t644 = 0.2e1*_t643;
  const double _t645 = _t227*_t511;
  const double _t646 = _t230*_t39;
  const double _t647 = _t227*_t646;
  const double _t648 = 0.6e1*_t643;
  const double _t649 = _t211*_t38;
  const double _t650 = 0.12e2*_t241;
  const double _t651 = (_t96 * _t96 * _t96);
  const double _t652 = (_t98 * _t98 * _t98);
  const double _t653 = (0.1e1 / (_t37 * _t37 * _t37 * _t37));
  const double _t654 = 0.6e1*_t652*_t653;
  const double _t655 = _t41*_t614;
  const double _t656 = _t245*_t99;
  const double _t657 = _t211*_t41;
  const double _t658 = _t100*_t657;
  const double _t659 = _t40*_t99;
  const double _t660 = _t245*_t659;
  const double _t662 = _t154*_t661;
  const double _t663 = _hc1[2]*_t335;
  const double _t664 = _t40*_t625;
  const double _t665 = 0.4e1*_t241;
  const double _t667 = _hc0[1]*(_t666 + _t9);
  const double _t668 = _t31*_t32*_t34*(-_t186 - 0.2e1*_t667) - 0.2e1*_t95;
  const double _t669 = _t154*_t277;
  const double _t675 = _t294*_t99;
  const double _t676 = _t236*_t87;
  const double _t677 = _hc1[1]*_t335;
  const double _t678 = _t294*_t659;
  const double _t679 = -0.2e1*_t285 - 0.4e1*_t287 - 0.2e1*_t288 - 0.2e1*_t293;
  const double _t680 = _t338*_t96;
  const double _t704 = _t289*_t291;
  const double _t706 = _t290*_t61;
  const double _t708 = _hc0[0]*_t35/pow(_t19, 0.6e1);
  const double _t709 = _t705*_t708;
  const double _t710 = _t52*_t604;
  const double _t711 = -_t710;
  const double _t715 = _hc0[7]*_t204;
  const double _t716 = -_hc0[9]*_t196;
  const double _t717 = -_hc0[8]*_t196;
  const double _t718 = _hc0[6]*_t59 + _t717;
  const double _t719 = _hc0[5]*_t204;
  const double _t720 = -_hc0[6]*_t196;
  const double _t721 = _hc0[1]*(_t712 - _t713) + 0.2e1*_t194*_t198 - _t196*(_hc0[5]*_t194 - _t196*(_hc0[8]*_t59 + _t716) + _t59*_t718 + _t715) + _t201*_t714 + _t59*(_hc0[2]*_t194 - _t196*_t718 + _t59*(_hc0[3]*_t59 + _t720) + _t719) + _t711;
  const double _t722 = -0.3e1*_t203*_t707 - 0.3e1*_t284*_t286 - 0.2e1*_t284*_t704 - _t292*(-0.2e1*_t266 - 0.2e1*_t270) - _t36*_t721 + _t703*_t94 - 0.3e1*_t705*_t706 - _t709*(-0.5e1 / 0.2e1*_t77 - 0.5e1 / 0.2e1*_t80);
  const double _t723 = _t100*_t243*_t665 - _t101*_t294 - _t101*_t679 - _t237*_t663 - _t243*_t41*_t625 - _t246*_t651 - _t246*_t722 + _t253*_t668 + _t277*_t327 + _t277*_t328 + _t277*_t333 + _t277*_t676 - 0.12e2*_t277*_t677 + _t278*_t702 - 0.36e2*_t279*_t647 + _t282*_t702 + _t294*_t680 + _t327*_t674 + _t328*_t674 + _t333*_t674 + _t338*_t651 + _t631 + _t632*_t633 + _t632*_t635 + _t632*_t638 + _t632*_t639 + _t632*_t642 - _t644*_t645 - _t644*_t669 - _t647*_t648 + _t649*_t650 - _t650*_t678 - _t651*_t654*_t89 + _t655*_t656 + _t655*_t675 - 0.3e1*_t658 - 0.12e2*_t660*_t662 + 0.24e2*_t662*_t664 + _t674*_t676 + _t679*_t680;
  const double _t724 = _t38*_t607;
  const double _t725 = _t38*_t609;
  const double _t726 = _t298*_t96;
  const double _t727 = _t31*_t32*_t34*(-_t55 - _t667) - _t95;
  const double _t728 = 0.2e1*_hc1[0]*_hc1[1]*_t661 + 0.4e1*_hc1[1]*_hc2[0]*_t32*_t34*_t38*_t661*_t88 - _t246*_t727 - _t69;
  const double _t729 = _t40*_t728;
  const double _t730 = _t311*_t90;
  const double _t731 = _t273*_t730;
  const double _t732 = _t303*_t308;
  const double _t733 = _t273*_t312;
  const double _t734 = _t283*_t315;
  const double _t735 = 0.3e1*_t113;
  const double _t736 = -0.1e1 / 0.3e1*_hc2[4]*_t2*_t34*_t43*_t46*_t53*_t64;
  const double _t737 = _t113*_t306;
  const double _t738 = _t50/(_t114 * _t114 * _t114);
  const double _t739 = _t737*_t738;
  const double _t740 = _t115*_t19*_t49;
  const double _t741 = _t273*_t740;
  const double _t742 = _t741*_t90;
  const double _t743 = _t118*_t307;
  const double _t744 = _t743*_t90;
  const double _t752 = _t130*_t231;
  const double _t754 = _t130*_t229;
  const double _t760 = _t124*_t290;
  const double _t762 = _hc0[6]*_t122 + _t717;
  const double _t763 = -_t196*(_hc0[8]*_t122 + _t716) + _t715;
  const double _t764 = _hc0[3]*_t122 + _t720;
  const double _t765 = -_t196*_t762 + _t719;
  const double _t766 = _hc0[1]*(0.2e1*_t191 - _t713) + _t193*_t198 + _t194*_t359 - _t196*(_hc0[5]*_t193 + _t59*_t762 + _t763) + _t201*_t204 + _t204*_t361 + _t59*(_hc0[2]*_t193 + _t59*_t764 + _t765) + _t711;
  const double _t767 = -_t203*_t355 - _t284*_t357 - _t284*_t412 - _t286*_t757 - _t292*(-0.2e1*_t344 - 0.2e1*_t346) - _t353*_t704 - _t36*_t766 - 0.2e1*_t363*_t707 - _t705*_t760 - _t706*_t759 - _t709*_t761 + _t756*_t94;
  const double _t768 = _t136*_t657;
  const double _t769 = _t649*_t88;
  const double _t770 = _t241*_t649;
  const double _t771 = _hc0[1]*(_t56 + _t666);
  const double _t772 = -_t134 + _t31*_t32*_t34*(-_t55 - _t771);
  const double _t773 = -0.2e1*_t354 - 0.2e1*_t356 - 0.2e1*_t358 - 0.2e1*_t364 - 0.2e1*_t366;
  const double _t774 = 0.2e1*_t134;
  const double _t775 = _t31*_t32*_t34*(-_t186 - 0.2e1*_t771) - _t774;
  const double _t776 = _t135*_t294;
  const double _t777 = _hc1[2]*_t330;
  const double _t778 = _hc1[3]*_t227;
  const double _t779 = _t130*_t332;
  const double _t780 = _t336*_t646;
  const double _t781 = _t154*_t351;
  const double _t782 = _t367*_t659;
  const double _t784 = _t154*_t783;
  const double _t785 = _t334*_t88;
  const double _t786 = _t39*_t643;
  const double _t787 = _t323*_t38;
  const double _t788 = _t215*_t41;
  const double _t790 = _t450*_t789;
  const double _t791 = _t331*_t405;
  const double _t792 = _t251*_t339;
  const double _t793 = 0.16e2*_t40*_t792;
  const double _t794 = _t100*_t244;
  const double _t795 = _t244*_t38;
  const double _t796 = _t367*_t99;
  const double _t797 = _t130*_t154;
  const double _t798 = _t136*_t244;
  const double _t799 = _t135*_t255 + _t241*_t798 - _t244*_t324*_t448 - _t323*_t41*_t792 - _t329*_t445*_t786 + _t631 - _t781*_t795 + _t788*_t796 + _t794*_t797;
  const double _t800 = -_t101*_t773 - _t135*_t281 - _t137*_t294 - _t232*_t786 - _t237*_t780 - 0.8e1*_t241*_t782 + _t241*_t793 + _t241*_t794 - _t246*_t767 - _t247*_t772 - _t248*_t654*_t772 + _t253*_t772 + _t253*_t775 + _t277*_t752 + _t277*_t754 + _t277*_t777 + _t277*_t779 + _t278*_t751 - _t279*_t790 - _t280*_t781 + _t282*_t751 + _t326*_t656 + _t326*_t675 + _t327*_t753 + _t328*_t753 + _t330*_t778 + _t333*_t753 + _t334*_t769 - _t335*_t791 - _t337*_t645 - _t337*_t669 + _t338*_t776 - _t625*_t788 + _t633*_t755 + _t635*_t755 + _t638*_t755 + _t642*_t755 - _t645*_t787 - 0.2e1*_t658 - 0.4e1*_t660*_t784 + 0.8e1*_t664*_t784 - _t669*_t787 + _t676*_t753 - _t678*_t785 + _t680*_t773 - _t768 + 0.8e1*_t770 + _t799;
  const double _t801 = _t138*_t211;
  const double _t802 = _t46*_t801;
  const double _t803 = _t38*_t801;
  const double _t804 = 0.2e1*_hc1[0]*_hc1[1]*_t783 + 0.4e1*_hc1[1]*_hc2[0]*_t32*_t34*_t38*_t783*_t88 - _t246*_t772 - _t69;
  const double _t805 = _t40*_t804;
  const double _t806 = _t245*_t252;
  const double _t807 = _t102*_t215;
  const double _t808 = _t215*_t43;
  const double _t809 = -0.2e1 / 0.3e1*_hc2[4]*_t135*_t2*_t249*_t250*_t34*_t43*_t53*_t64*_t96 - 0.1e1 / 0.3e1*_hc2[4]*_t2*_t34*_t368*_t38*_t53*_t64 + _t135*_t300 + _t136*_t807 + _t138*_t254 + _t724 + _t796*_t808;
  const double _t810 = _t212*_t319;
  const double _t811 = 0.2e1*_t368;
  const double _t812 = _t103*_t110;
  const double _t813 = 0.2e1*_t376;
  const double _t814 = _t220*_t321;
  const double _t815 = _t109*_t814;
  const double _t816 = 0.3e1*_t141 - 0.3e1*_t142 + _t617;
  const double _t817 = _t110*_t43;
  const double _t818 = _t215*_t817;
  const double _t819 = _t215*_t217;
  const double _t820 = -_t138*_t819 - _t216*_t368 - _t319*_t807 - _t376*_t818 + _t608 - _t808*_t815;
  const double _t821 = _t306*_t308;
  const double _t822 = _t315*_t352;
  const double _t823 = 0.2e1*_t822;
  const double _t824 = 0.2e1*_t316;
  const double _t825 = _t145*_t90;
  const double _t826 = -0.2e1*_t140 - 0.2e1*_t144 - _t736;
  const double _t827 = _t132*_t743;
  const double _t828 = _t348*_t740;
  const double _t829 = _t828*_t90;
  const double _t830 = 0.2e1*_t113;
  const double _t831 = 0.2e1*_t383;
  const double _t833 = _hc0[1]*_t832 + 0.2e1*_t360 + 0.2e1*_t378 + 0.2e1*_t379 + 0.2e1*_t381 + 0.2e1*_t382 + 0.2e1*_t384 + 0.2e1*_t385;
  const double _t834 = _hc0[2]*_t386 + _t122*_t764 + _t765;
  const double _t835 = _hc0[1]*_t192;
  const double _t836 = _hc0[1]*_t713;
  const double _t850 = _t230*_t351;
  const double _t852 = _t351*_t443;
  const double _t853 = _t240*_t392;
  const double _t857 = _t708*_t761;
  const double _t858 = _t196*(_hc0[5]*_t386 + _t122*_t762 + _t763);
  const double _t859 = -_t286*_t408 - _t292*_t855 - _t357*_t757 - _t36*((0.4e1 / 0.9e1)*_t187*_t2*_t361*_t4 + 0.4e1*_t191*_t359*_t8 + _t59*_t834 - _t710 - _t835 - _t836 - _t858) - _t363*_t410 - _t390*_t707 - _t412*_t757 - _t706*_t856 - _t758*_t857 - _t759*_t760 + _t854*_t94;
  const double _t860 = _hc1[1]*_t769;
  const double _t861 = _t135*_t251*_t367;
  const double _t862 = _hc1[2]*_t351;
  const double _t864 = 0.8e1*_t406;
  const double _t865 = _t394*_t659;
  const double _t866 = 0.4e1*_t677;
  const double _t867 = _t414*_t659;
  const double _t868 = -0.2e1*_t131 - _t774;
  const double _t869 = _t251*_t394;
  const double _t870 = _t40*_t869;
  const double _t871 = _t154*_t404;
  const double _t872 = _t392*_t511;
  const double _t873 = _t394*_t99;
  const double _t874 = _t414*_t99;
  const double _t875 = _hc1[2]*_t641*_t853 - _t101*_t414 - _t135*_t405*_t677 - 0.2e1*_t137*_t367 - _t154*_t405*_t782 + _t234*_t405*_t862 + _t238*_t789*_t850 - _t246*_t859 + _t278*_t849 - _t279*_t646*_t863 + _t282*_t849 + _t326*_t873 + _t326*_t874 + _t327*_t404 + _t328*_t404 + _t329*_t850 + _t329*_t852 + _t333*_t404 - _t336*_t790 - _t336*_t791*_t88 + _t340*_t868 - _t351*_t864 - 0.4e1*_t392*_t663 - _t393*_t786 - _t394*_t654*_t727*_t89 - _t395*_t727 + _t396*_t727 + _t404*_t676 - _t404*_t866 + _t405*_t860 + _t414*_t680 + _t633*_t851 + _t634*_t853 + _t638*_t851 + _t639*_t851 - _t658 - 0.4e1*_t662*_t865 + 0.8e1*_t662*_t870 - _t665*_t867 - 0.2e1*_t768 + 0.4e1*_t770 - _t787*_t871 - _t787*_t872 - _t788*_t869 + _t793*_t797 + _t797*_t798 + _t799 + 0.4e1*_t861*_t89;
  const double _t876 = _t252*_t394;
  const double _t877 = _t136*_t138;
  const double _t878 = _t110*_t139;
  const double _t879 = 0.4e1*_hc2[0]*_t135*_t138*_t32*_t34*_t97*_t98 + 0.2e1*_hc2[0]*_t32*_t34*_t394*_t43*_t97*_t98 + 0.2e1*_hc2[0]*_t32*_t34*_t414*_t43*_t97*_t98 + (0.2e1 / 0.3e1)*_hc2[4]*_t138*_t2*_t34*_t38*_t53*_t64 - _t136*_t627 - 0.2e1*_t418 - _t624 - _t626*_t869;
  const double _t880 = _t143*_t814;
  const double _t881 = _t109*_t321;
  const double _t882 = _t619*_t816;
  const double _t883 = _t138*_t319;
  const double _t884 = _t419*_t817;
  const double _t885 = _t315*_t407;
  const double _t886 = -_t420;
  const double _t888 = _t308*_t377;
  const double _t889 = 0.2e1*_t425;
  const double _t890 = _t132*_t828;
  const double _t891 = _t383*_t738;
  const double _t892 = _t826*_t891;
  const double _t893 = _t743*_t825;
  const double _t894 = _t113*_t827;
  const double _t895 = _t361*_t714 + _t711 - _t858;
  const double _t896 = -_t361*_t603 + _t602;
  const double _t897 = _t143*_t321;
  const double _t898 = _t143*_t221;
  const double _t899 = 0.2e1*_t419;
  const double _t902 = (_t135 * _t135 * _t135);
  const double _t904 = -0.4e1*_t124*_t355 - 0.2e1*_t409 - 0.2e1*_t411 - 0.2e1*_t413;
  const double _t905 = _t135*_t338;
  const double _t910 = _hc0[1]*(-_t712 - _t713) + _t122*_t834 + 0.2e1*_t359*_t386 + _t895;
  const double _t911 = -_t133*_t291*_t855 - 0.3e1*_t355*_t390 - 0.3e1*_t357*_t408 - _t36*_t910 - 0.2e1*_t408*_t412 - 0.3e1*_t760*_t856 - _t856*_t857 + _t909*_t94;
  const double _t912 = _t136*_t243*_t785 - _t137*_t414 - _t137*_t904 - _t154*_t867*_t901 - _t243*_t41*_t869 - _t246*_t902 - _t246*_t911 + _t278*_t908 + _t282*_t908 - _t336*_t511*_t863 + _t338*_t902 - _t392*_t646*_t648 - 0.36e2*_t392*_t780 + _t396*_t775 - 0.12e2*_t404*_t406 + _t404*_t752 + _t404*_t754 + _t404*_t777 + _t404*_t779 + _t414*_t905 + _t631 + _t633*_t900 + _t635*_t900 + _t638*_t900 + _t639*_t900 + _t642*_t900 - _t644*_t871 - _t644*_t872 - _t654*_t89*_t902 + _t655*_t873 + _t655*_t874 + _t752*_t903 + _t754*_t903 - 0.3e1*_t768 + _t777*_t903 + _t779*_t903 - 0.12e2*_t784*_t865 + 0.24e2*_t784*_t870 + _t860*_t901 + _t904*_t905;
  const double _t913 = _t135*_t298;
  const double _t914 = _t308*_t383;
  const double _t915 = 0.3e1*_t145;
  const double _t916 = -0.2e1*_t162*_t296 + 0.2e1*_t170;
  const double _t926 = _t230*_t277;
  const double _t928 = _t640*_t927;
  const double _t929 = _t227*_t928;
  const double _t930 = _t277*_t443;
  const double _t931 = _hc1[0]*_hc1[3];
  const double _t932 = _t227*_t931;
  const double _t933 = _t154*_t442;
  const double _t934 = _t210*_t433;
  const double _t935 = _t456*_t934;
  const double _t936 = _t447*_t637;
  const double _t937 = _t39*_t454;
  const double _t938 = _t277*_t447;
  const double _t939 = _t447*_t88;
  const double _t940 = _t778*_t939;
  const double _t941 = _t456*_t457;
  const double _t942 = _t457*_t490;
  const double _t943 = _t534*_t640;
  const double _t944 = _t227*_t943;
  const double _t945 = _t156*_t453;
  const double _t946 = _t100*_t945;
  const double _t947 = _t448*_t946;
  const double _t948 = _t34*_t435;
  const double _t949 = _t446*_t948;
  const double _t950 = _t451*_t949;
  const double _t951 = _t432*_t435;
  const double _t952 = _t446*_t951;
  const double _t953 = _t448*_t952;
  const double _t954 = _t150*_t948;
  const double _t955 = _t100*_t954;
  const double _t956 = -_t450*_t950 + _t484*_t955 - 0.1e1 / 0.6e1*_t953;
  const double _t957 = _t153*_t926 + _t153*_t930 + _t153*_t932 + _t227*_t936 + _t278*_t925 - _t280*_t933 + _t282*_t925 + _t327*_t488 + _t328*_t488 + _t333*_t488 - _t450*_t946 + _t488*_t676 + _t512*_t938 + _t625*_t942 - _t656*_t941 - _t675*_t941 - _t795*_t933 + _t926*_t937 + (0.1e1 / 0.4e1)*_t929 + _t935 + (0.1e1 / 0.6e1)*_t940 + (0.3e1 / 0.2e1)*_t944 - 0.1e1 / 0.3e1*_t947 + _t956;
  const double _t958 = _t162*_t211;
  const double _t959 = _t38*_t958;
  const double _t960 = _t162*_t40;
  const double _t961 = _t40*_t622;
  const double _t962 = 0.2e1*_t466;
  const double _t963 = 0.2e1*_t812;
  const double _t964 = _t215*_t38;
  const double _t965 = _t162*_t964;
  const double _t966 = _t40*_t613;
  const double _t967 = _t295*_t522;
  const double _t968 = 0.4e1*_t372;
  const double _t969 = _t105*_t470;
  const double _t970 = _t630*_t969;
  const double _t971 = 0.3e1*_t105*_t166*_t618;
  const double _t972 = _t225*_t971;
  const double _t973 = _t185*_t62;
  const double _t974 = _t468*_t973;
  const double _t975 = _t105*_t471;
  const double _t976 = (0.2e1 / 0.3e1)*_t53*_t62;
  const double _t977 = _t975*_t976;
  const double _t978 = _t169*_t210;
  const double _t979 = _t46*_t958 - _t474*_t978;
  const double _t980 = _t1*(_t116*(_t111*(_hc2[0]*_t162*_t245*_t32*_t34*_t97*_t98 + _hc2[0]*_t162*_t294*_t32*_t34*_t97*_t98 + 0.2e1*_hc2[0]*_t32*_t34*_t460*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t34*_t38*_t460*_t53*_t64 - _t162*_t254 - _t233*_t957 - _t806*_t960 - _t959) - _t162*_t819 + _t162*_t961 + _t162*_t966 - _t216*_t460 + _t296*_t957 + _t460*_t962 + _t465*_t629 - _t465*_t818 + _t465*_t963 - _t467*_t967 - _t467*_t970 - _t467*_t972 - _t472*_t968 + _t475*_t974 + _t475*_t977 + _t628*(0.2e1*_t463 - 0.2e1*_t464 + _t965) + _t979) + _t171*_t732 + _t171*_t744*_t830 + _t172*_t734 + _t172*_t742 - _t309*_t478 + _t478*_t821 + _t478*_t824 + _t739*_t916) + 0.2e1*_t429 + 0.2e1*_t430 + 0.2e1*_t479;
  const double _t981 = _t182*_t744;
  const double _t982 = -0.2e1*_t179*_t296 + 0.2e1*_t181;
  const double _t983 = _t490*_t934;
  const double _t984 = _t154*_t488;
  const double _t985 = _t228*_t636;
  const double _t986 = _t447*_t985;
  const double _t987 = _t450*_t952;
  const double _t991 = (0.1e1 / 0.3e1)*_t155;
  const double _t992 = (0.2e1 / 0.3e1)*_t455*_t457;
  const double _t995 = _t227*_t986 + _t278*_t994 - _t280*_t984 + _t282*_t994 + _t327*_t990 - _t328*_t39*_t946 + _t328*_t990 + _t333*_t990 + _t489*_t926 + _t489*_t930 + _t489*_t932 + _t533*_t938 + _t534*_t926 + _t625*_t992 - _t656*_t942 - _t675*_t942 + _t676*_t990 - _t795*_t984 + (0.1e1 / 0.2e1)*_t929 + (0.1e1 / 0.3e1)*_t940 + 0.3e1*_t944 - 0.2e1 / 0.3e1*_t947 - 0.1e1 / 0.3e1*_t953 + _t955*_t991 + _t983 - _t987;
  const double _t996 = _t179*_t211;
  const double _t997 = _t38*_t996;
  const double _t998 = _t179*_t40;
  const double _t999 = _t179*_t964;
  const double _t1000 = _t471*_t497;
  const double _t1001 = _t46*_t996 - _t499*_t978;
  const double _t1002 = _t113*_t891;
  const double _t1003 = -_t526;
  const double _t1004 = _t154*_t787;
  const double _t1005 = _t21*_t511;
  const double _t1006 = _t21*_t448;
  const double _t1007 = _t515*_t952;
  const double _t1008 = _t136*_t954;
  const double _t1009 = _t130*_t87*_t931;
  const double _t1010 = _hc1[2]*_t240;
  const double _t1011 = _t1010*_t130*_t927;
  const double _t1012 = _t637*_t87;
  const double _t1013 = _hc1[3]*_t88;
  const double _t1014 = (0.1e1 / 0.6e1)*_t1013;
  const double _t1015 = _t514*_t87;
  const double _t1016 = _t1010*_t39;
  const double _t1017 = _t1016*_t514;
  const double _t1018 = _t130*_t946;
  const double _t1019 = _t515*_t946;
  const double _t1020 = _t136*_t945;
  const double _t1021 = _t1020*_t448;
  const double _t1022 = _t1020*_t450;
  const double _t1029 = _t862*_t939;
  const double _t1030 = -_t1004*_t508 - _t1005*_t324*_t954 - _t1006*_t436 - 0.1e1 / 0.4e1*_t1007 + _t1008*_t431 + _t1009*_t153 + (0.1e1 / 0.4e1)*_t1011 + _t1012*_t514 + _t1014*_t1015 + (0.3e1 / 0.2e1)*_t1017 - _t1018*_t512 - 0.1e1 / 0.2e1*_t1019 - 0.1e1 / 0.6e1*_t1021 - 0.1e1 / 0.2e1*_t1022 + _t1028*_t278 + _t1028*_t282 + (0.1e1 / 0.6e1)*_t1029 - _t135*_t459 + _t153*_t850 + _t153*_t852 + _t327*_t508 + _t328*_t508 + _t333*_t508 - _t337*_t933 + _t431*_t955 + _t442*_t752 + _t442*_t754 + _t442*_t777 + _t442*_t779 + _t508*_t676 - _t508*_t866 - _t787*_t933 + _t792*_t942 - _t796*_t941 + _t850*_t937 + _t935 - 0.1e1 / 0.4e1*_t987;
  const double _t1031 = _t162*_t66;
  const double _t1032 = _t252*_t339;
  const double _t1033 = _t110*_t40;
  const double _t1034 = _t162*_t376;
  const double _t1035 = 0.2e1*_t518 - 0.2e1*_t519 + _t965;
  const double _t1036 = _t368*_t522;
  const double _t1037 = _t470*_t546;
  const double _t1038 = _t1037*_t469;
  const double _t1039 = 0.2e1*_t372;
  const double _t1040 = 0.2e1*_t373;
  const double _t1041 = _t66*_t817;
  const double _t1042 = _t881*_t971;
  const double _t1043 = _t475*_t63;
  const double _t1044 = _t475*_t973;
  const double _t1045 = _t105*_t524;
  const double _t1046 = _t1*(_t1002*_t916 + _t1003*_t309 + _t116*(_t1030*_t296 - _t1031*_t217 - _t1031*_t319 + _t1033*_t1034 - _t1034*_t1038 + _t1035*_t628 - _t1036*_t467 - _t1039*_t525 - _t1040*_t472 - _t1041*_t465 - _t1041*_t520 - _t1042*_t467 + _t1043*_t468 + _t1043*_t523 + _t1044*_t1045 + _t1044*_t975 + _t111*(-_t100*_t1031 - _t1030*_t233 - _t1031*_t136 - _t1032*_t960 + _t135*_t463 + _t162*_t782 + _t279*_t517 + _t336*_t460 + _t460*_t461 + _t461*_t517 - _t959) + _t322*_t465 + _t460*_t521 - _t460*_t67 + _t465*_t878 + _t466*_t517 - _t517*_t67 + _t520*_t812 + _t815*_t960 + _t979) + _t171*_t888 + _t171*_t893 + _t171*_t894 + _t172*_t822 + _t172*_t829 + _t316*_t526 + _t380*_t478 + _t478*_t914) + _t480 + _t528;
  const double _t1047 = -_t539;
  const double _t1050 = (0.1e1 / 0.3e1)*_t1013;
  const double _t1051 = _t324*_t949;
  const double _t1052 = _t1008*_t484 - _t1051*_t512 - _t515*_t950;
  const double _t1053 = -_t1004*_t532 + _t1009*_t489 + (0.1e1 / 0.2e1)*_t1011 + _t1015*_t1050 + _t1015*_t985 + 0.3e1*_t1017 - _t1018*_t533 - _t1019 - 0.1e1 / 0.3e1*_t1021 - _t1022 + (0.1e1 / 0.3e1)*_t1029 + _t1049*_t278 + _t1049*_t282 + _t1052 - _t135*_t491 + _t327*_t532 + _t328*_t532 + _t333*_t532 - _t337*_t984 + _t488*_t752 + _t488*_t754 + _t488*_t777 + _t488*_t779 + _t489*_t850 + _t489*_t852 + _t532*_t676 - _t532*_t866 + _t534*_t850 - _t787*_t984 + _t792*_t992 - _t796*_t942 + _t956 + _t983;
  const double _t1054 = _t179*_t66;
  const double _t1055 = _t1033*_t179;
  const double _t1056 = 0.2e1*_t536 - 0.2e1*_t537 + _t999;
  const double _t1057 = _t497*_t969;
  const double _t1058 = _t497*_t524;
  const double _t1059 = _t500*_t63;
  const double _t1060 = _t500*_t973;
  const double _t1061 = 0.2e1*_t145;
  const double _t1062 = _t145*_t891;
  const double _t1063 = _t308*_t420;
  const double _t1067 = _t230*_t404;
  const double _t1068 = _t392*_t928;
  const double _t1069 = _t404*_t443;
  const double _t1070 = _t392*_t931;
  const double _t1071 = _t154*_t795;
  const double _t1072 = _t404*_t447;
  const double _t1073 = _t392*_t447;
  const double _t1074 = _t392*_t943;
  const double _t1075 = _t1020*_t130;
  const double _t1076 = _t1014*_t1073 - _t1020*_t515 + _t1052 + _t1066*_t278 + _t1066*_t282 + _t1067*_t153 + _t1067*_t937 + (0.1e1 / 0.4e1)*_t1068 + _t1069*_t153 + _t1070*_t153 - _t1071*_t508 + _t1072*_t512 + (0.3e1 / 0.2e1)*_t1074 - _t1075*_t533 + _t392*_t936 - _t508*_t864 + _t532*_t752 + _t532*_t754 + _t532*_t777 + _t532*_t779 + _t869*_t942 - _t873*_t941 - _t874*_t941 + _t935;
  const double _t1077 = _t1033*_t162;
  const double _t1078 = 0.2e1*_t521;
  const double _t1079 = 0.2e1*_t878;
  const double _t1080 = _t415*_t522;
  const double _t1081 = 0.4e1*_t373;
  const double _t1082 = _t467*_t969;
  const double _t1083 = _t215*_t319;
  const double _t1084 = _t897*_t971;
  const double _t1085 = _t523*_t973;
  const double _t1086 = _t1045*_t976;
  const double _t1087 = _t1*(_t1003*_t423 + _t1061*_t171*_t827 + _t1062*_t916 + _t1063*_t171 + _t116*(_t1035*_t898 + _t1076*_t296 + _t1077*_t419 + _t1078*_t517 + _t1079*_t520 - _t1080*_t467 - _t1081*_t525 - _t1082*_t899 - _t1083*_t162 - _t1084*_t467 + _t1085*_t475 + _t1086*_t475 + _t111*(0.2e1*_hc2[0]*_t135*_t32*_t34*_t517*_t97*_t98 + _hc2[0]*_t162*_t32*_t34*_t394*_t97*_t98 + _hc2[0]*_t162*_t32*_t34*_t414*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t34*_t38*_t517*_t53*_t64 - _t1076*_t233 - _t162*_t397 - _t876*_t960 - _t959) - _t216*_t517 + _t322*_t520 - _t520*_t818 + _t880*_t960 + _t979) + _t172*_t885 + _t172*_t890 + _t427*_t526 + _t526*_t914) + 0.2e1*_t505 + 0.2e1*_t506 + 0.2e1*_t527;
  const double _t1088 = _t182*_t827;
  const double _t1091 = (0.2e1 / 0.3e1)*_t511;
  const double _t1092 = -_t1007 + _t1008*_t991 - _t1020*_t39*_t752 + _t1050*_t1073 - _t1051*_t533 + _t1067*_t489 + _t1067*_t534 + (0.1e1 / 0.2e1)*_t1068 + _t1069*_t489 + _t1070*_t489 - _t1071*_t532 + _t1072*_t533 + 0.3e1*_t1074 - _t1075*_t1091 + _t1089*_t752 + _t1089*_t754 + _t1089*_t777 + _t1089*_t779 + _t1090*_t278 + _t1090*_t282 + _t392*_t986 - _t532*_t864 + _t869*_t992 - _t873*_t942 - _t874*_t942 + _t983;
  const double _t1093 = _t171*_t172;
  const double _t1094 = _t113*_t738;
  const double _t1095 = _t1094*_t171;
  const double _t1096 = -_t575;
  const double _t1097 = 0.2e1*_t542;
  const double _t1102 = _t1101*_t445;
  const double _t1103 = _t1101*_t444;
  const double _t1106 = _t555*_t931;
  const double _t1107 = _t1106*_t87;
  const double _t1108 = _t20*_t569;
  const double _t1109 = _t1108*_t450;
  const double _t1110 = _t1012*_t558;
  const double _t1111 = _t1110*_t566;
  const double _t1112 = _t1013*_t567;
  const double _t1113 = _t566*_t87;
  const double _t1114 = _t100*_t156;
  const double _t1115 = _t1114*_t565;
  const double _t1116 = _t1115*_t570;
  const double _t1118 = _t1117*_t431;
  const double _t1119 = _t558*_t566;
  const double _t1120 = _t1016*_t1119;
  const double _t1121 = _t35*_t38*_t434*_t605;
  const double _t1122 = _t1121*_t570;
  const double _t1123 = _t1121*_t511;
  const double _t1124 = _t560*_t951;
  const double _t1125 = -0.1e1 / 0.32e2*_t1122 - _t1123*_t559 + (0.1e1 / 0.24e2)*_t1124*_t155;
  const double _t1126 = _t230*_t489;
  const double _t1127 = _t443*_t489;
  const double _t1128 = _t447*_t646;
  const double _t1129 = _t447*_t533;
  const double _t1130 = _t1126*_t442 + _t1127*_t442 + _t1128*_t442 + _t1129*_t442;
  const double _t1131 = -_t1006*_t569 + _t1010*_t1105 + _t1100*_t278 + _t1100*_t282 - 0.1e1 / 0.24e2*_t1102 - 0.1e1 / 0.24e2*_t1103 + _t1107*_t559 - 0.1e1 / 0.4e1*_t1109 + (0.1e1 / 0.8e1)*_t1111 + _t1112*_t1113 + _t1114*_t1118 - _t1115*_t568 - 0.1e1 / 0.16e2*_t1116 + (0.3e1 / 0.16e2)*_t1120 + _t1125 + _t1130;
  const double _t1132 = _t461*_t573;
  const double _t1133 = 0.2e1*_t1077;
  const double _t1134 = _t468*_t546;
  const double _t1135 = _t109*_t544;
  const double _t1136 = 0.4e1*_t38;
  const double _t1137 = _t1037*_t1136;
  const double _t1138 = _t102*_t552;
  const double _t1139 = 0.4e1*_t1082;
  const double _t1140 = _t1038*_t109;
  const double _t1141 = _t43*_t618;
  const double _t1142 = 0.6e1*_t1141*_t548*_t549*_t550*_t97;
  const double _t1143 = _t544*_t973;
  const double _t1144 = _hc2[0]*_t473;
  const double _t1145 = _t1144*_t522;
  const double _t1146 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t551;
  const double _t1147 = _t1146*_t163*_t43;
  const double _t1148 = _t1144*_t476;
  const double _t1149 = _t1143*_t1145 - _t1143*_t1147 + _t1148*_t573 - _t573*_t67;
  const double _t1150 = _t543 + _t576;
  const double _t1151 = _t1*(_t1093*_t744 + _t1095*_t916 + _t1096*_t309 + _t1097*_t478 + _t116*(_t111*(-_t1131*_t233 + _t1132 + _t279*_t573) + _t1131*_t296 + _t1133*_t465 - _t1134*_t573 - _t1135*_t1137 + _t1135*_t1142 + _t1138*_t545 - _t1139*_t465 - _t1140*_t573 + _t1149 - _t460*_t581 + _t466*_t573) + _t316*_t575) + _t1150;
  const double _t1155 = _t230*_t488;
  const double _t1156 = _t443*_t488;
  const double _t1157 = _t1010*_t1104;
  const double _t1159 = _t1158*_t452;
  const double _t1160 = _t1108*_t448;
  const double _t1161 = _t447*_t488;
  const double _t1162 = _t1013*_t1113;
  const double _t1163 = _t1115*_t511;
  const double _t1164 = _t1114*_t560;
  const double _t1165 = -_t1121*_t568 - 0.1e1 / 0.16e2*_t1122 + _t1124*_t431;
  const double _t1166 = _t1107*_t567 + (0.1e1 / 0.4e1)*_t1111 - 0.1e1 / 0.8e1*_t1116 + (0.3e1 / 0.8e1)*_t1120 + _t1130 + _t1154*_t278 + _t1154*_t282 + _t1155*_t153 + _t1155*_t937 + _t1156*_t153 + (0.1e1 / 0.16e2)*_t1157 - _t1159*_t450 - 0.1e1 / 0.6e1*_t1160 + _t1161*_t512 + _t1162*_t585 - _t1163*_t585 + _t1164*_t456 + _t1165 - _t444*_t584 - _t445*_t584;
  const double _t1167 = _t461*_t589;
  const double _t1168 = _t497*_t522;
  const double _t1169 = _t1136*_t179;
  const double _t1170 = _t470*_t498;
  const double _t1171 = _t467*_t469*_t470;
  const double _t1172 = _t162*_t582;
  const double _t1173 = _t1142*_t162*_t179;
  const double _t1174 = _t1044*_t179*_t522 - _t1146*_t164*_t179*_t43*_t973 + _t1148*_t589 - _t589*_t67;
  const double _t1175 = -_t590;
  const double _t1176 = _t116*(_t1055*_t465 + _t1077*_t496 + _t109*_t1173 + _t111*(-_t1166*_t233 + _t1167 + _t279*_t589) - _t1134*_t589 + _t1138*_t1172 - _t1140*_t589 + _t1166*_t296 - _t1168*_t460 - _t1169*_t472 - _t1170*_t465 - _t1171*_t496 + _t1174 + _t466*_t589 - _t492*_t580) + _t1175*_t309 + _t316*_t590 + _t478*_t578 + _t502*_t542;
  const double _t1177 = _t579 + _t591;
  const double _t1178 = _t1094*_t182;
  const double _t1179 = -_t599;
  const double _t1180 = 0.2e1*_t578;
  const double _t1184 = _t452*_t565;
  const double _t1185 = _t231*_t534;
  const double _t1186 = -0.1e1 / 0.8e1*_t1122 - _t1123*_t585 + _t1124*_t484;
  const double _t1187 = _t1091*_t1161 - 0.1e1 / 0.6e1*_t1102 - 0.1e1 / 0.6e1*_t1103 + _t1107*_t585 - _t1109 + _t1110*_t1184 - 0.1e1 / 0.4e1*_t1116 + (0.3e1 / 0.4e1)*_t1120 + _t1155*_t1183 + _t1156*_t1183 + (0.1e1 / 0.8e1)*_t1157 - 0.1e1 / 0.3e1*_t1160 + _t1162*_t597 - _t1163*_t597 + _t1164*_t490 + _t1182*_t278 + _t1182*_t282 + _t1185*_t488 + _t1186;
  const double _t1188 = _t461*_t598;
  const double _t1189 = 0.2e1*_t1055;
  const double _t1190 = _t1137*_t594;
  const double _t1191 = 0.2e1*_t1168;
  const double _t1192 = 0.4e1*_t1057;
  const double _t1193 = _t1142*_t594;
  const double _t1194 = _t594*_t973;
  const double _t1195 = _t1145*_t1194 - _t1147*_t1194 + _t1148*_t598 - _t598*_t67;
  const double _t1196 = _t593 + _t600;
  const double _t1197 = _t171*_t183;
  const double _t1198 = _t591 + _t601;
  const double _t1199 = _t145*_t738;
  const double _t1200 = _t1199*_t171;
  const double _t1202 = _t1101*_t510;
  const double _t1203 = _t1101*_t509;
  const double _t1204 = _t130*_t640;
  const double _t1205 = _t1106*_t130;
  const double _t1206 = _t1108*_t515;
  const double _t1207 = _t513*_t565;
  const double _t1208 = _t558*_t637;
  const double _t1209 = _t1207*_t1208;
  const double _t1210 = _t136*_t156;
  const double _t1211 = _t1210*_t565;
  const double _t1212 = _t1211*_t570;
  const double _t1213 = _t1119*_t1204*_t39;
  const double _t1214 = _t1126*_t508 + _t1127*_t508 + _t1128*_t508 + _t1129*_t508;
  const double _t1215 = -_t1005*_t1117*_t513 + _t1105*_t1204 + _t1112*_t1207 + _t1118*_t1210 + _t1125 + _t1201*_t278 + _t1201*_t282 - 0.1e1 / 0.24e2*_t1202 - 0.1e1 / 0.24e2*_t1203 + _t1205*_t559 - 0.1e1 / 0.4e1*_t1206 + (0.1e1 / 0.8e1)*_t1209 - _t1211*_t568 - 0.1e1 / 0.16e2*_t1212 + (0.3e1 / 0.16e2)*_t1213 + _t1214;
  const double _t1216 = _t523*_t546;
  const double _t1217 = _t143*_t544;
  const double _t1218 = _t138*_t552;
  const double _t1219 = _t1038*_t143;
  const double _t1220 = _t1*(_t1093*_t827 + _t1096*_t423 + _t1097*_t526 + _t116*(_t111*(_t1132 - _t1215*_t233 + _t336*_t573) + _t1133*_t520 - _t1137*_t1217 - _t1139*_t520 + _t1142*_t1217 + _t1149 + _t1215*_t296 - _t1216*_t573 + _t1218*_t545 - _t1219*_t573 - _t517*_t581 + _t521*_t573) + _t1200*_t916 + _t380*_t575) + _t1150;
  const double _t1223 = _t230*_t532;
  const double _t1224 = _t443*_t532;
  const double _t1225 = _t1104*_t1204;
  const double _t1226 = _t1158*_t513;
  const double _t1227 = _t447*_t532;
  const double _t1228 = _t1013*_t1207;
  const double _t1229 = _t1211*_t511;
  const double _t1230 = _t1210*_t560;
  const double _t1231 = -_t1159*_t515 + _t1165 + _t1205*_t567 + (0.1e1 / 0.4e1)*_t1209 - 0.1e1 / 0.8e1*_t1212 + (0.3e1 / 0.8e1)*_t1213 + _t1214 + _t1222*_t278 + _t1222*_t282 + _t1223*_t153 + _t1223*_t937 + _t1224*_t153 + (0.1e1 / 0.16e2)*_t1225 - _t1226*_t512 + _t1227*_t512 + _t1228*_t585 - _t1229*_t585 + _t1230*_t456 - _t509*_t584 - _t510*_t584;
  const double _t1232 = _t116*(_t1055*_t520 + _t1077*_t538 + _t111*(_t1167 - _t1231*_t233 + _t336*_t589) - _t1168*_t517 - _t1169*_t525 - _t1170*_t520 - _t1171*_t538 + _t1172*_t1218 + _t1173*_t143 + _t1174 - _t1216*_t589 - _t1219*_t589 + _t1231*_t296 + _t521*_t589 - _t535*_t580) + _t1175*_t423 + _t380*_t590 + _t526*_t578 + _t539*_t542;
  const double _t1233 = _t1199*_t182;
  const double _t1235 = _t1091*_t1227 + _t1183*_t1223 + _t1183*_t1224 + _t1184*_t1208*_t130 + _t1185*_t532 + _t1186 - 0.1e1 / 0.6e1*_t1202 - 0.1e1 / 0.6e1*_t1203 + _t1205*_t585 - _t1206 - 0.1e1 / 0.4e1*_t1212 + (0.3e1 / 0.4e1)*_t1213 + (0.1e1 / 0.8e1)*_t1225 - _t1226*_t533 + _t1228*_t597 - _t1229*_t597 + _t1230*_t490 + _t1234*_t278 + _t1234*_t282;
  const double _t1236 = _t1*_t738;
  const double _t1237 = _t1093*_t1236;
  const double _t1238 = _t1*_t308;
  const double _t1239 = _t1238*_t172;
  const double _t1240 = _t1*_t1097;
  const double _t1241 = (_t162 * _t162 * _t162);
  const double _t1242 = pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t1141*_t250/(_t33 * _t33 * _t33 * _t33);
  const double _t1245 = _t1244*_t931;
  const double _t1246 = _t1244*_t640;
  const double _t1248 = _t1247*_t556;
  const double _t1250 = _t1249*_t175*_t176;
  const double _t1251 = _t1247*_t596;
  const double _t1253 = _t1243*_t1252*_t157;
  const double _t1254 = _t1253*_t637;
  const double _t1255 = _t1013*_t1253;
  const double _t1256 = _t1247*_t586;
  const double _t1257 = _t1249*_t160;
  const double _t1258 = _t1253*_t39*_t640;
  const double _t1259 = _t1247*_t566*_t646;
  const double _t1260 = (0.1e1 / 0.768e3)*_t1245 + (0.1e1 / 0.256e3)*_t1246 - 0.1e1 / 0.64e2*_t1248 + (0.1e1 / 0.16e2)*_t1250 - 0.1e1 / 0.64e2*_t1251 + (0.1e1 / 0.64e2)*_t1254 + (0.1e1 / 0.384e3)*_t1255 - 0.1e1 / 0.32e2*_t1256 + (0.1e1 / 0.8e1)*_t1257 + (0.3e1 / 0.128e3)*_t1258 - 0.3e1 / 0.32e2*_t1259;
  const double _t1261 = _t1*_t116;
  const double _t1262 = _t1096*_t1239 + _t1237*_t916 + _t1240*_t575 + _t1261*(_hc2[0]*_t1260*_t32*_t34*_t46 - 0.6e1*_t1241*_t1242 + 0.6e1*_t1241*_t220*_t548*_t549*_t550*_t97 - _t1260*_t574 + 0.6e1*_t162*_t220*_t43*_t548*_t549*_t550*_t573*_t97 - 0.6e1*_t573*_t580);
  const double _t1263 = 0.6e1*_t1242;
  const double _t1264 = 0.4e1*_t589;
  const double _t1265 = (0.1e1 / 0.384e3)*_t1245 + (0.1e1 / 0.128e3)*_t1246 - _t1247*_t511*_t572 - 0.1e1 / 0.32e2*_t1248 + (0.1e1 / 0.8e1)*_t1250 - 0.1e1 / 0.32e2*_t1251 + (0.1e1 / 0.32e2)*_t1254 + (0.1e1 / 0.192e3)*_t1255 + (0.1e1 / 0.4e1)*_t1257 + (0.3e1 / 0.64e2)*_t1258 - 0.3e1 / 0.16e2*_t1259;
  const double _t1266 = _t1261*(_hc2[0]*_t1265*_t32*_t34*_t46 - _t1191*_t573 - _t1263*_t179*_t544 - _t1264*_t580 - _t1265*_t574 + 0.4e1*_t162*_t220*_t43*_t548*_t549*_t550*_t589*_t97 + 0.2e1*_t179*_t220*_t43*_t548*_t549*_t550*_t573*_t97 + 0.6e1*_t179*_t220*_t544*_t548*_t549*_t550*_t97);
  const double _t1267 = _t1*_t578;
  const double _t1268 = _t1*_t542;
  const double _t1269 = _t1175*_t1239 + _t1266 + _t1267*_t575 + _t1268*_t590;
  const double _t1270 = _t1236*_t182;
  const double _t1271 = _t1270*_t172;
  const double _t1272 = _t1*_t1180;
  const double _t1273 = _t1243*_t1252*_t571*_t637 + (0.1e1 / 0.192e3)*_t1245 + (0.1e1 / 0.64e2)*_t1246 - 0.1e1 / 0.16e2*_t1248 + _t1249*_t452*_t455 + (0.1e1 / 0.4e1)*_t1250 - 0.1e1 / 0.16e2*_t1251 + (0.1e1 / 0.96e2)*_t1255 - 0.1e1 / 0.8e1*_t1256 + (0.3e1 / 0.32e2)*_t1258 - 0.3e1 / 0.8e1*_t1259;
  const double _t1274 = _t1261*(_hc2[0]*_t1273*_t32*_t34*_t46 - _t1168*_t1264 - _t1263*_t162*_t594 - _t1273*_t574 + 0.2e1*_t162*_t220*_t43*_t548*_t549*_t550*_t598*_t97 + 0.6e1*_t162*_t220*_t548*_t549*_t550*_t594*_t97 + 0.4e1*_t179*_t220*_t43*_t548*_t549*_t550*_t589*_t97 - _t581*_t598);
  const double _t1275 = _t1270*_t183;
  const double _t1276 = _t1238*_t183;
  const double _t1277 = (_t179 * _t179 * _t179);
  const double _t1278 = (0.1e1 / 0.96e2)*_t1245 + (0.1e1 / 0.32e2)*_t1246 - 0.1e1 / 0.8e1*_t1248 + (0.1e1 / 0.2e1)*_t1250 - 0.1e1 / 0.8e1*_t1251 + (0.1e1 / 0.8e1)*_t1254 + (0.1e1 / 0.48e2)*_t1255 - 0.1e1 / 0.4e1*_t1256 + _t1257 + (0.3e1 / 0.16e2)*_t1258 - 0.3e1 / 0.4e1*_t1259;

  const double zk = _t51;
  const double dF_dna = _t1*(_t121 + _t61) + _t51;
  const double dF_dnb = _t1*(_t124 + _t148) + _t51;
  const double dF_dgaa = _t174;
  const double dF_dgab = _t1*_t184;
  const double dF_dgbb = _t174;
  const double d2F_dna2 = _t1*(_t203 + _t318) + 0.2e1*_t117 + 0.2e1*_t120 + _t186 + 0.2e1*_t60;
  const double d2F_dna_dnb = _t1*(_t363 + _t378 + _t379 + _t381 + _t382 + _t384 + _t385) + _t121 + _t123 + _t148 + _t186 + _t60;
  const double d2F_dnb2 = _t1*(_t390 + _t428) + 0.2e1*_t123 + 0.2e1*_t146 + 0.2e1*_t147 + _t186;
  const double d2F_dna_dgaa = _t481;
  const double d2F_dna_dgab = _t1*_t504 + _t184;
  const double d2F_dna_dgbb = _t481;
  const double d2F_dnb_dgaa = _t529;
  const double d2F_dnb_dgab = _t1*_t541 + _t184;
  const double d2F_dnb_dgbb = _t529;
  const double d2F_dgaa2 = _t577;
  const double d2F_dgaa_dgab = _t1*_t579 + _t592;
  const double d2F_dgaa_dgbb = _t577;
  const double d2F_dgab2 = _t1*_t593 + _t1*_t600;
  const double d2F_dgab_dgbb = _t1*_t601 + _t592;
  const double d2F_dgbb2 = _t577;
  const double d3F_dna3 = _t1*(_t116*(_t111*(0.3e1*_hc2[0]*_t102*_t294*_t32*_t34*_t97*_t98 + 0.3e1*_hc2[0]*_t245*_t32*_t34*_t728*_t97*_t98 + _hc2[0]*_t294*_t32*_t34*_t43*_t96*_t97*_t98 + 0.3e1*_hc2[0]*_t295*_t32*_t34*_t96*_t97*_t98 + 0.6e1*_hc2[0]*_t32*_t34*_t43*_t651*_t652*_t653 + _hc2[0]*_t32*_t34*_t43*_t651*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t679*_t96*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t722*_t97*_t98 + _hc2[4]*_t2*_t245*_t249*_t250*_t34*_t43*_t53*_t64 + (0.1e1 / 0.2e1)*_hc2[4]*_t2*_t295*_t34*_t38*_t53*_t64 - _t100*_t612 + 0.3e1*_t210*_t32*_t34*_t43*_t96*_t97*_t98 - _t233*_t723 - _t294*_t726 - _t298*_t651 - _t299*_t668 - _t615*_t656 - _t615*_t675 - 0.6e1*_t625*_t729 - _t679*_t726 - _t724 - 0.3e1*_t725) - _t217*_t612 - _t243*_t295*_t621 + 0.3e1*_t295*_t466 + _t296*_t723 + _t608 + 0.3e1*_t610 + 0.3e1*_t611 - _t613*_t615 + _t613*_t616 - _t614*_t623 + _t616*_t622 + _t620*(0.3e1*_t107 - 0.3e1*_t108 + _t617) + _t628*(0.4e1*_hc2[0]*_t102*_t32*_t34*_t96*_t97*_t98 + 0.2e1*_hc2[0]*_t245*_t32*_t34*_t43*_t97*_t98 + 0.2e1*_hc2[0]*_t294*_t32*_t34*_t43*_t97*_t98 + (0.2e1 / 0.3e1)*_hc2[4]*_t102*_t2*_t34*_t38*_t53*_t64 - _t100*_t627 - 0.2e1*_t301 - _t624 - _t625*_t626) + _t629*_t630) + _t119*_t703 + 0.2e1*_t283*_t733 - _t303*_t309 + 0.3e1*_t303*_t316 + 0.2e1*_t306*_t732 + _t306*_t735*_t744 + _t313*_t698 + _t721 + _t731*_t81 + _t734*_t735 + _t735*_t742 + _t739*(-0.2e1*_t104 - 0.2e1*_t112 - _t736)) + 0.3e1*_t195 + 0.3e1*_t199 - _t201*_t603 + 0.3e1*_t304 + 0.3e1*_t305 + 0.3e1*_t310 + 0.3e1*_t314 + 0.6e1*_t317 + _t602;
  const double d3F_dna2_dnb = _t1*(_t113*_t744*_t831 + _t113*_t823 + _t116*(_t111*(0.2e1*_hc2[0]*_t102*_t135*_t32*_t34*_t96*_t97*_t98 + 0.2e1*_hc2[0]*_t102*_t32*_t34*_t367*_t97*_t98 + _hc2[0]*_t135*_t294*_t32*_t34*_t43*_t97*_t98 + _hc2[0]*_t135*_t295*_t32*_t34*_t97*_t98 + _hc2[0]*_t138*_t294*_t32*_t34*_t97*_t98 + 0.6e1*_hc2[0]*_t245*_t32*_t34*_t43*_t652*_t653*_t772 + _hc2[0]*_t245*_t32*_t34*_t43*_t772*_t97*_t98 + _hc2[0]*_t245*_t32*_t34*_t804*_t97*_t98 + 0.2e1*_hc2[0]*_t32*_t34*_t368*_t96*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t767*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t773*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t245*_t249*_t250*_t34*_t43*_t53*_t64 + (0.1e1 / 0.6e1)*_hc2[4]*_t2*_t295*_t34*_t38*_t53*_t64 - _t100*_t807 - 0.4e1*_t103*_t792 + _t135*_t210*_t32*_t34*_t43*_t97*_t98 + 0.2e1*_t210*_t32*_t34*_t43*_t96*_t97*_t98 - _t233*_t800 - _t298*_t776 - _t299*_t772 - _t299*_t775 - _t369*_t656 - _t369*_t675 - 0.2e1*_t725 - _t726*_t773 - _t803 - _t805*_t806 - _t809) + _t139*_t613 + _t139*_t622 - _t217*_t807 + _t219*_t815 + _t295*_t521 - _t295*_t67 + _t296*_t800 + _t302*_t322 - _t369*_t613 + _t376*_t629 + _t466*_t811 + 0.2e1*_t610 + 0.2e1*_t611 + _t620*_t816 - _t623*_t66 + _t628*(_t135*_t223 + _t136*_t219 + _t215*_t372 + _t215*_t373 - _t300 + 0.2e1*_t371 + 0.2e1*_t374 - 0.2e1*_t375 - _t417 - _t624 - _t626*_t792) + _t802 + _t810 + _t812*_t813 + _t820) + _t119*_t756 + _t128*_t731 + _t145*_t734 + _t283*_t425 + _t303*_t380 - _t309*_t377 + _t313*_t748 + _t352*_t733 + _t377*_t821 + _t377*_t824 + _t383*_t732 + _t737*_t827 + _t739*_t826 + _t741*_t825 + _t766 + _t829*_t830) - _t185*_t361*_t5 + _t202 + _t318 + _t602 + _t833;
  const double d3F_dna_dnb2 = _t1*(_t113*_t885 + _t113*_t890 + _t113*_t892 + _t116*(_t103*_t880 + _t111*(_hc2[0]*_t102*_t32*_t34*_t414*_t97*_t98 + 0.2e1*_hc2[0]*_t135*_t138*_t32*_t34*_t96*_t97*_t98 + 0.2e1*_hc2[0]*_t135*_t32*_t34*_t367*_t43*_t97*_t98 + 0.2e1*_hc2[0]*_t135*_t32*_t34*_t368*_t97*_t98 + 0.2e1*_hc2[0]*_t138*_t32*_t34*_t367*_t97*_t98 + 0.6e1*_hc2[0]*_t32*_t34*_t394*_t43*_t652*_t653*_t727 + _hc2[0]*_t32*_t34*_t394*_t43*_t727*_t97*_t98 + _hc2[0]*_t32*_t34*_t394*_t728*_t97*_t98 + _hc2[0]*_t32*_t34*_t414*_t43*_t96*_t97*_t98 + _hc2[0]*_t32*_t34*_t415*_t96*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t859*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t249*_t250*_t34*_t394*_t43*_t53*_t64 + (0.1e1 / 0.6e1)*_hc2[4]*_t2*_t34*_t38*_t415*_t53*_t64 + 0.2e1*_t135*_t210*_t32*_t34*_t43*_t97*_t98 - 0.4e1*_t139*_t792 + _t210*_t32*_t34*_t43*_t96*_t97*_t98 - _t215*_t877 - _t233*_t875 - _t369*_t873 - _t369*_t874 - _t370*_t868 - _t414*_t726 - _t416*_t727 - _t626*_t861 - _t725 - _t729*_t876 - 0.2e1*_t803 - _t809) - _t215*_t883 + _t296*_t875 + _t322*_t813 - _t369*_t880 + _t391*_t815 + _t415*_t466 - _t415*_t67 + _t419*_t812 + _t521*_t811 + _t610 + _t611 + _t628*_t879 - _t66*_t884 + 0.2e1*_t802 + 0.2e1*_t810 + _t813*_t878 + _t820 + _t881*_t882) + _t119*_t854 + _t145*_t823 + _t309*_t886 + _t313*_t846 + _t316*_t420 + _t352*_t889 + _t359*_t832 + _t377*_t427 + _t383*_t893 + _t59*_t834 + _t730*_t887 + 0.2e1*_t825*_t828 + _t831*_t888 + _t831*_t894 - _t835 - _t836 + _t895) + _t389 + _t428 + _t833 + _t896;
  const double d3F_dnb3 = _t1*(_t116*(_t111*(_hc2[0]*_t135*_t32*_t34*_t414*_t43*_t97*_t98 + 0.3e1*_hc2[0]*_t135*_t32*_t34*_t415*_t97*_t98 + _hc2[0]*_t135*_t32*_t34*_t43*_t904*_t97*_t98 + 0.3e1*_hc2[0]*_t138*_t32*_t34*_t414*_t97*_t98 + 0.3e1*_hc2[0]*_t32*_t34*_t394*_t804*_t97*_t98 + 0.6e1*_hc2[0]*_t32*_t34*_t43*_t652*_t653*_t902 + _hc2[0]*_t32*_t34*_t43*_t902*_t97*_t98 + _hc2[0]*_t32*_t34*_t43*_t911*_t97*_t98 + _hc2[4]*_t2*_t249*_t250*_t34*_t394*_t43*_t53*_t64 + (0.1e1 / 0.2e1)*_hc2[4]*_t2*_t34*_t38*_t415*_t53*_t64 + 0.3e1*_t135*_t210*_t32*_t34*_t43*_t97*_t98 - _t233*_t912 - _t243*_t877 - _t298*_t902 - _t414*_t913 - _t416*_t775 - _t615*_t873 - _t615*_t874 - _t724 - 0.3e1*_t803 - 0.6e1*_t805*_t869 - _t904*_t913) + 0.3e1*_t139*_t880 - _t243*_t415*_t621 - _t243*_t883 + _t296*_t912 + _t322*_t899 + 0.3e1*_t415*_t521 + 0.3e1*_t419*_t878 + _t608 - _t614*_t884 - _t615*_t880 + 0.3e1*_t802 + 0.3e1*_t810 + _t879*_t898 + _t882*_t897) + _t119*_t909 + _t132*_t311*_t887 + _t132*_t312*_t846 + _t145*_t892 + 0.3e1*_t380*_t420 + _t383*_t827*_t915 + _t407*_t889 + 0.2e1*_t420*_t914 + _t423*_t886 + _t885*_t915 + _t890*_t915 + _t910) + 0.6e1*_t145*_t380 + 0.3e1*_t387 + 0.3e1*_t388 + 0.3e1*_t421 + 0.3e1*_t422 + 0.3e1*_t424 + 0.3e1*_t426 + _t896;
  const double d3F_dna2_dgaa = _t980;
  const double d3F_dna2_dgab = _t1*(_t116*(-_t1000*_t968 + _t1001 + _t111*(_hc2[0]*_t179*_t245*_t32*_t34*_t97*_t98 + _hc2[0]*_t179*_t294*_t32*_t34*_t97*_t98 + 0.2e1*_hc2[0]*_t32*_t34*_t492*_t96*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t34*_t38*_t492*_t53*_t64 - _t179*_t254 - _t233*_t995 - _t806*_t998 - _t997) - _t179*_t819 + _t179*_t961 + _t179*_t966 - _t216*_t492 + _t296*_t995 + _t492*_t962 + _t496*_t629 - _t496*_t818 + _t496*_t963 - _t497*_t967 - _t497*_t970 - _t497*_t972 + _t500*_t974 + _t500*_t977 + _t628*(0.2e1*_t494 - 0.2e1*_t495 + _t999)) + _t182*_t732 + _t183*_t734 + _t183*_t742 - _t309*_t502 + _t502*_t821 + _t502*_t824 + _t739*_t982 + _t830*_t981) + 0.2e1*_t482 + 0.2e1*_t483 + 0.2e1*_t503;
  const double d3F_dna2_dgbb = _t980;
  const double d3F_dna_dnb_dgaa = _t1046;
  const double d3F_dna_dnb_dgab = _t1*(_t1002*_t982 + _t1047*_t309 + _t116*(-_t1000*_t1040 + _t1001 - _t1036*_t497 - _t1039*_t1058 - _t1041*_t496 - _t1041*_t538 - _t1042*_t497 + _t1045*_t1060 + _t1053*_t296 - _t1054*_t217 - _t1054*_t319 + _t1055*_t376 + _t1056*_t628 - _t1057*_t813 + _t1059*_t468 + _t1059*_t523 + _t1060*_t975 + _t111*(-_t100*_t1054 - _t1032*_t998 - _t1053*_t233 - _t1054*_t136 + _t135*_t494 + _t179*_t782 + _t279*_t535 + _t336*_t492 + _t461*_t492 + _t461*_t535 - _t997) + _t322*_t496 + _t466*_t535 + _t492*_t521 - _t492*_t67 + _t496*_t878 - _t535*_t67 + _t538*_t812 + _t815*_t998) + _t182*_t888 + _t182*_t893 + _t182*_t894 + _t183*_t822 + _t183*_t829 + _t316*_t539 + _t380*_t502 + _t502*_t914) + _t504 + _t541;
  const double d3F_dna_dnb_dgbb = _t1046;
  const double d3F_dnb2_dgaa = _t1087;
  const double d3F_dnb2_dgab = _t1*(_t1047*_t423 + _t1061*_t1088 + _t1062*_t982 + _t1063*_t182 + _t116*(_t1001 + _t1055*_t419 + _t1056*_t898 - _t1057*_t899 - _t1058*_t1081 + _t1078*_t535 + _t1079*_t538 - _t1080*_t497 - _t1083*_t179 - _t1084*_t497 + _t1085*_t500 + _t1086*_t500 + _t1092*_t296 + _t111*(0.2e1*_hc2[0]*_t135*_t32*_t34*_t535*_t97*_t98 + _hc2[0]*_t179*_t32*_t34*_t394*_t97*_t98 + _hc2[0]*_t179*_t32*_t34*_t414*_t97*_t98 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t34*_t38*_t53*_t535*_t64 - _t1092*_t233 - _t179*_t397 - _t876*_t998 - _t997) - _t216*_t535 + _t322*_t538 - _t538*_t818 + _t880*_t998) + _t183*_t885 + _t183*_t890 + _t427*_t539 + _t539*_t914) + 0.2e1*_t530 + 0.2e1*_t531 + 0.2e1*_t540;
  const double d3F_dnb2_dgbb = _t1087;
  const double d3F_dna_dgaa2 = _t1151;
  const double d3F_dna_dgaa_dgab = _t1*(_t1095*_t982 + _t1176 + _t172*_t981) + _t1177;
  const double d3F_dna_dgaa_dgbb = _t1151;
  const double d3F_dna_dgab2 = _t1*(_t116*(-_t109*_t1190 + _t109*_t1193 + _t111*(-_t1187*_t233 + _t1188 + _t279*_t598) - _t1134*_t598 + _t1138*_t595 - _t1140*_t598 + _t1187*_t296 + _t1189*_t496 - _t1191*_t492 - _t1192*_t496 + _t1195 + _t466*_t598) + _t1178*_t982 + _t1179*_t309 + _t1180*_t502 + _t183*_t981 + _t316*_t599) + _t1196;
  const double d3F_dna_dgab_dgbb = _t1*(_t1176 + _t1178*_t916 + _t1197*_t744) + _t1198;
  const double d3F_dna_dgbb2 = _t1151;
  const double d3F_dnb_dgaa2 = _t1220;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1088*_t172 + _t1200*_t982 + _t1232) + _t1177;
  const double d3F_dnb_dgaa_dgbb = _t1220;
  const double d3F_dnb_dgab2 = _t1*(_t1088*_t183 + _t116*(_t111*(_t1188 - _t1235*_t233 + _t336*_t598) + _t1189*_t538 - _t1190*_t143 - _t1191*_t535 - _t1192*_t538 + _t1193*_t143 + _t1195 - _t1216*_t598 + _t1218*_t595 - _t1219*_t598 + _t1235*_t296 + _t521*_t598) + _t1179*_t423 + _t1180*_t539 + _t1233*_t982 + _t380*_t599) + _t1196;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1197*_t827 + _t1232 + _t1233*_t916) + _t1198;
  const double d3F_dnb_dgbb2 = _t1220;
  const double d3F_dgaa3 = _t1262;
  const double d3F_dgaa2_dgab = _t1237*_t982 + _t1269;
  const double d3F_dgaa2_dgbb = _t1262;
  const double d3F_dgaa_dgab2 = _t1179*_t1239 + _t1271*_t982 + _t1272*_t590 + _t1274;
  const double d3F_dgaa_dgab_dgbb = _t1269 + _t1271*_t916;
  const double d3F_dgaa_dgbb2 = _t1262;
  const double d3F_dgab3 = _t1179*_t1276 + _t1261*(_hc2[0]*_t1278*_t32*_t34*_t46 - 0.6e1*_t1168*_t598 - _t1263*_t1277 + 0.6e1*_t1277*_t220*_t548*_t549*_t550*_t97 - _t1278*_t574 + 0.6e1*_t179*_t220*_t43*_t548*_t549*_t550*_t598*_t97) + _t1272*_t599 + _t1275*_t982;
  const double d3F_dgab2_dgbb = _t1175*_t1276 + _t1267*_t590 + _t1268*_t599 + _t1274 + _t1275*_t916;
  const double d3F_dgab_dgbb2 = _t1096*_t1276 + _t1197*_t1236*_t916 + _t1240*_t590 + _t1266;
  const double d3F_dgbb3 = _t1262;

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
