/*
  Generated from python/gga_exc/gga_c_acggap.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acggap
*/

#ifndef _GGA_C_ACGGAP_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void bcgp_pt(const xc_func_type *p, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void fbeta_modRasoltGeldart(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t4 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t5 = _t3/_t4;
  const double _t6 = _t5*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / 0.32e2)*_t10;
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = (0.1e1 / 0.128e3)*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t12*_t16;
  const double _t23 = _t22*xt;
  const double _t25 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _t25*xt;
  const double _t27 = _t16*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t31 = (_t16 * _t16);
  const double _t32 = (xt * xt);
  const double _t33 = _t25*_t32;
  const double _t34 = _t31*_t33;
  const double _t35 = -_hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t29*xt;
  const double _t39 = _t12*_t38;
  const double _t40 = _t31/pow(_t4, 0.5e1);
  const double _t41 = _t32*_t40;
  const double _t43 = (xt * xt * xt);
  const double _t44 = -_hc0[7] - _hc1[7];
  const double _t45 = _t16*_t33;
  const double _t47 = -0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = (0.1e1 / 0.16e2)*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t10*xt;
  const double _t53 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = (0.1e1 / 0.256e3)*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.3e1 / 0.32e2)*_t53;
  const double _t60 = _t10*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = pow(rs, -0.7e1 / 0.2e1);
  const double _t64 = (0.1e1 / 0.512e3)*_t63;
#endif
  double _hc2[4];
  bcgp_pt(p, _t2*_t6, _hc2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc2[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = M_CBRT2*_hc2[2];
  const double _t9 = _t8/rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _hc2[3]*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc2[1]*_t3;
  const double _t18 = _t10*_t17;
  const double _t19 = _t18*_t2;
  const double _t20 = _t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / 0.32e2)*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc2[3]*_t15;
  const double _t28 = (0.1e1 / 0.16e2)*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t19*_t29;
  const double _t36 = _t17*_t35;
  const double _t37 = _t2*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _t21*_t35;
  const double _t46 = _t21*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc2[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t8/(rs * rs);
  const double _t52 = (0.1e1 / 0.64e2)*_t51;
  const double _t55 = _t18*_t48;
  const double _t56 = _t16*_t55;
  const double _t57 = _t32*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc2[3]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _t8/(rs * rs * rs);
  const double _t62 = (0.1e1 / 0.128e3)*_t61;
#endif

  const double f = _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t2*_t7;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t11*_t9;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t13*_t15;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t20*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t20 + _t21*_t23;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t22*_t28 + _t24*_t27;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*_t34 + _t23*_t37 + _t30*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21*_t39 + _t22*_t37 + _t24*_t41 + _t26*_t28*_t31 + _t27*_t42 + _t30;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = (0.1e1 / 0.4e1)*_t1*_t36*_t39 + (_t16 * _t16 * _t16)*_t24*_t43/pow(_t4, 0.6e1) + _t17*_t2*_t23*_t44 + _t19*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]) + _t21*_t41*(-0.2e1*_hc0[4] + 0.2e1*_hc1[4]) + _t27*_t37*_t47 + _t29*_t46 + _t41*_t42 + _t44*_t46;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t48*_t49;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t48*_t7 - _t50*_t52;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_t11*_t51 - _t13*_t54*xt;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t22*_t57 - _t56*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -0.3e1 / 0.64e2*_t23*_t51 - _t45*_t58 - _t56;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t12*_t29*_t57 - _t23*_t36*_t48 - _t34*_t52 - _t38*_t55 - _t40*_t43*_t58 - _t45*_t47*_t52;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t49*_t59 + _t60*_t62;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t13*_t32*_t64 + (0.5e1 / 0.128e3)*_t50*_t61 + _t59*_t7;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc2[3]*_t16*_t25*_t43*_t64 + _t12*_t32*_t35*_t62 + _t16*_t18*_t59*xt + (0.3e1 / 0.128e3)*_t22*_t32*_t61;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.1e1 / 0.1024e4*_t13*_t43/pow(rs, 0.9e1 / 0.2e1) - 0.15e2 / 0.64e2*_t49*_t63 - 0.9e1 / 0.256e3*_t60*_t8/(rs * rs * rs * rs);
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
  mbeta(p, rs, 0, _hc3);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t3 = (M_PI * M_PI);
  const double _t4 = 0.1e1 - M_LN2;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = _t2*_t6;
  const double _t8 = xc_expm1(-_hc2[0]*_t7);
  const double _t9 = _t6/_t8;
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
  const double _t19 = _hc3[0]*_t6;
  const double _t20 = _t11*_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (_t18 * _t18);
  const double _t22 = _t11*_t19;
  const double _t23 = (0.1e1 / (_t8 * _t8 * _t8));
  const double _t24 = (_t10 * _t10);
  const double _t25 = _hc2[2]*_t7;
  const double _t26 = -0.3e1 / 0.2e1*_hc0[7] - 0.3e1 / 0.2e1*_hc1[7];
  const double _t27 = _t16*_t26;
  const double _t28 = _hc2[1]*_t15;
  const double _t29 = 0.2e1*_t13;
  const double _t30 = pow(_t1, -0.5e1);
  const double _t31 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t32 = _t13*_t30*_t31;
  const double _t33 = _hc2[0]*_t6;
  const double _t34 = -_t25 - _t27 - _t28*_t29 - _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = (_t18 * _t18 * _t18);
  const double _t36 = 0.6e1*(_t10 * _t10 * _t10)/(_t8 * _t8 * _t8 * _t8);
  const double _t37 = -0.2e1*_t12 - 0.2e1*_t17;
  const double _t38 = 0.4e1*_t13;
  const double _t39 = _t30*_t33;
  const double _t40 = _t31*_t39;
  const double _t41 = -0.2e1*_t25 - 0.2e1*_t27 - _t28*_t38 - _t29*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[0]*_t11;
  const double _t44 = _hc2[4]*_t43;
  const double _t45 = (M_PI * M_PI * M_PI * M_PI);
  const double _t46 = (0.1e1 / (_t4 * _t4));
  const double _t47 = _t2*_t45*_t46;
  const double _t48 = _t44*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t43*_t47;
  const double _t50 = _t14*_t45*_t46;
  const double _t51 = _t44*_t50;
  const double _t52 = _hc3[4]*_t6;
  const double _t53 = _t11*_t18;
  const double _t54 = _hc2[4]*_t47;
  const double _t55 = _hc3[0]*_t53;
  const double _t56 = _t23*_t24;
  const double _t57 = 0.2e1*_t56;
  const double _t58 = _hc3[0]*_t57;
  const double _t59 = _t54*_t58;
  const double _t60 = _t18*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t43*_t50;
  const double _t62 = _t11*_t52;
  const double _t63 = _t21*_t57;
  const double _t64 = _hc2[5]*_t47;
  const double _t65 = _hc3[0]*_t18;
  const double _t66 = 0.4e1*_t56;
  const double _t67 = _hc3[0]*_t54;
  const double _t68 = _hc2[4]*_t50;
  const double _t69 = _t29*_t68;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _hc3[4]*_t11;
  const double _t71 = 0.2e1*_t70;
  const double _t72 = ((_hc2[4]) * (_hc2[4]));
  const double _t73 = pow(M_PI, 0.6e1);
  const double _t74 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t75 = _t42*_t73*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = _t58*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc2[5]*_t75;
  const double _t79 = _hc2[4]*_hc3[0];
  const double _t80 = _t72*_t73*_t74*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/pow(_t1, 0.7e1);
  const double _t81 = _hc2[7]*_t47;
  const double _t82 = _hc3[4]*_t54;
  const double _t83 = 0.3e1*_t70;
  const double _t84 = pow(M_PI, 0.8e1)*((_hc2[4]) * (_hc2[4]) * (_hc2[4]))/(pow(_t1, 0.9e1)*(_t4 * _t4 * _t4 * _t4));
  const double _t85 = _hc2[7]*_t75;
  const double _t86 = 0.6e1*_t56;
  const double _t87 = _hc3[0]*_t84;
#endif

  const double f = _hc3[0]*_t9;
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
  const double df_dz = -_t20;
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
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t5 - _t21*_t22 - _t22*_t34;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t34*_t5 + 0.2e1*_hc3[0]*_t18*_t23*_t24*_t3*_t41*_t5 + 0.2e1*_hc3[0]*_t21*_t23*_t24*_t3*_t37*_t5 + 0.2e1*_hc3[0]*_t23*_t24*_t3*_t35*_t5 - _t19*_t35*_t36 - _t20*_t34 - _t20*_t41 - _t22*_t35 - _t22*(-0.3e1*_hc2[1]*_t32*_t6 - 0.3e1*_hc2[2]*_t13*_t15 - _hc2[3]*_t7 - _t13*_t31*_t33*_t42*(-0.5e1 / 0.2e1*_hc0[4] + (0.5e1 / 0.2e1)*_hc1[4]) - _t13*_t39*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) - _t16*(-0.3e1 / 0.2e1*_hc0[9] + (0.3e1 / 0.2e1)*_hc1[9]) - 0.3e1*_t26*_t28 - 0.2e1*_t26*_t40);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[4]*_t9 + _t48;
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
  const double d2f_drs_dz = _hc2[5]*_t49 + _t13*_t51 - _t52*_t53 + _t54*_t55 - _t60;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc2[5]*_t29*_t61 + _hc2[6]*_t49 + _t21*_t36*_t67 + _t21*_t48 - _t21*_t62 + _t26*_t51 + _t32*_t44*_t45*_t46 + _t34*_t48 - _t34*_t59 - _t34*_t62 - _t37*_t60 - _t38*_t56*_t65*_t68 + _t52*_t63 + 0.2e1*_t55*_t64 + _t55*_t69 - _t63*_t67 - _t64*_t65*_t66;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[7]*_t49 + _hc3[7]*_t9 - _t43*_t76 + _t54*_t71 + _t77;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc2[7]*_t13*_t61 + _hc2[8]*_t49 - _hc3[7]*_t53*_t6 - _t18*_t58*_t81 - _t18*_t66*_t82 + _t18*_t77 - _t36*_t65*_t76 + _t37*_t77 - _t43*_t80 - 0.2e1*_t44*_t78 + 0.2e1*_t53*_t82 - _t55*_t76 + _t55*_t81 + _t58*_t80 + _t64*_t71 + _t66*_t78*_t79 + _t69*_t70;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[9]*_t49 + _hc3[4]*_t76*_t86 + 0.3e1*_hc3[7]*_t11*_t54 + _hc3[9]*_t9 + _t36*_t87 + _t43*_t84 - 0.3e1*_t44*_t85 - _t76*_t83 + _t79*_t85*_t86 + _t81*_t83 - _t86*_t87;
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

#define _GGA_C_ACGGAP_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_acggap.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_acggap.c"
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
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t7 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t8 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = _t11*_t5;
  const double _t13 = pow(na, -0.7e1 / 0.6e1);
  const double _t14 = (0.1e1 / 0.12e2)*_t13;
  const double _t15 = (_t8 * _t8 * _t8);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = (M_PI * M_PI);
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t17*_t19;
  const double _t32 = (0.1e1 / (_t17));
  const double _t33 = _t15*_t18*_t32;
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t12*_t14, _hc1);
  double _hc2[10];
  mbeta(p, _t4, 0, _hc2);
  const double _t21 = xc_expm1(-_hc0[0]*_t16*_t20);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = ((_hc1[0]) * (_hc1[0]));
  const double _t24 = _hc2[0]*_t20;
  const double _t25 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t26 = _t22*_t25;
  const double _t27 = _t23 + _t24*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = _t22*_t28 + 0.1e1;
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t28*_t30;
  const double _t34 = _hc0[0] + _t33*xc_log1p(_t31);
  const double zk = _t34;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t36 = (0.1e1 / (na * POW_1_3(na)));
  const double _t37 = (0.1e1 / 0.6e1)*_t36;
  const double _t42 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t43 = _t19*_t42;
  const double _t48 = pow(na, -0.13e2 / 0.6e1);
  const double _t49 = (0.7e1 / 0.36e2)*_t48;
  const double _t56 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t57 = _t10*_t56;
  const double _t60 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t61 = (0.1e1 / (_t18 * _t18));
  const double _t82 = (0.1e1 / (_t5));
  const double _t87 = (0.1e1 / 0.6e1)*_t13;
  const double _t91 = (M_PI * M_PI * M_PI * M_PI);
  const double _t35 = _hc0[1]*_t3;
  const double _t38 = _t31 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _hc2[4]*_t1;
  const double _t41 = _t37*_t40;
  const double _t44 = _t41*_t43;
  const double _t45 = _t30*_t44;
  const double _t46 = _hc1[0]*_hc1[1];
  const double _t47 = _t12*_t46;
  const double _t50 = _hc1[1]*_t5;
  const double _t51 = (0.7e1 / 0.18e2)*_t50;
  const double _t52 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t53 = _t19*_t22;
  const double _t54 = _hc2[0]*_t53;
  const double _t55 = _t52*_t54;
  const double _t58 = _t55*_t57;
  const double _t59 = _hc2[0]*_t25;
  const double _t62 = (0.1e1 / (_t21 * _t21));
  const double _t63 = _t21 + 0.1e1;
  const double _t64 = _t62*_t63;
  const double _t65 = _t61*_t64;
  const double _t66 = _t16*_t65;
  const double _t67 = _hc0[1]*_t66;
  const double _t68 = _t1*_t67;
  const double _t69 = _t60*_t68;
  const double _t70 = _t37*_t69;
  const double _t71 = -_t26*_t44 - _t47*_t49 - _t48*_t51*_t58 - _t59*_t70;
  const double _t72 = _t24*_t71;
  const double _t73 = _t30*_t72;
  const double _t74 = _t22*_t27;
  const double _t75 = _hc2[0]*_t27;
  const double _t76 = _t22*_t72;
  const double _t77 = _t44*_t74 + _t70*_t75 - _t76;
  const double _t78 = (0.1e1 / (_t29 * _t29));
  const double _t79 = _t28*_t78;
  const double _t80 = _t77*_t79;
  const double _t81 = -_t27*_t45 + _t73 + _t80;
  const double _t83 = _t11*_t46;
  const double _t84 = _t82*_t83;
  const double _t85 = _hc1[1]*_t58;
  const double _t86 = _t82*_t85;
  const double _t88 = _t14*_t84 + _t86*_t87;
  const double _t89 = _t78*_t88;
  const double _t90 = _t61*_t89;
  const double _t92 = ((_hc2[0]) * (_hc2[0]));
  const double _t93 = _t91*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = _t74*_t94;
  const double _t96 = -_hc2[0]*_t17*_t19*_t30*_t88 + _t95;
  const double _t97 = -_t96;
  const double _t98 = _t33*_t39;
  const double _t99 = _t97*_t98;
  const double dF_dna = _t34 + na*(_t15*_t18*_t32*_t39*_t81 - _t35*_t37);
  const double dF_dgaa = _t99*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t100 = (0.1e1 / 0.3e1)*_t36;
  const double _t101 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t102 = (0.2e1 / 0.9e1)*_t101;
  const double _t103 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t104 = _t103/(M_CBRTPI * M_CBRTPI);
  const double _t106 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t107 = (0.1e1 / 0.36e2)*_t106;
  const double _t123 = (0.49e2 / 0.864e3)*gaa;
  const double _t124 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t125 = (0.1e1 / (_t8 * _t8));
  const double _t126 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t125;
  const double _t127 = _t126*_t2;
  const double _t134 = pow(na, -0.19e2 / 0.6e1);
  const double _t135 = (0.91e2 / 0.216e3)*_t134;
  const double _t144 = pow(na, -0.7e1 / 0.2e1);
  const double _t145 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t146 = _t144*_t145;
  const double _t148 = pow(M_PI, 0.11e2 / 0.6e1);
  const double _t149 = M_CBRT2;
  const double _t153 = (0.1e1 / 0.18e2)*_t106;
  const double _t154 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t155 = _t103*_t154;
  const double _t159 = _t103*_t107;
  const double _t163 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t166 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t168 = pow(_t8, -0.6e1);
  const double _t178 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t181 = (0.1e1 / (_t8 * _t8 * _t8 * _t8));
  const double _t186 = _t100*_t60;
  const double _t204 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t205 = (0.7e1 / 0.288e3)*_t204;
  const double _t211 = pow(na, -0.5e1 / 0.2e1);
  const double _t232 = pow(M_PI, 0.6e1);
  const double _t236 = (0.1e1 / 0.96e2)*_t101;
  const double _t237 = (0.1e1 / (gaa));
  const double _t239 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t240 = (0.1e1 / (_t239));
  const double _t242 = _t101*_t237;
  const double _t105 = _hc0[2]*_t104;
  const double _t108 = -_t81;
  const double _t109 = _t33/(_t38 * _t38);
  const double _t110 = _t109*_t81;
  const double _t111 = _t108*_t110;
  const double _t112 = _hc2[4]*_t3;
  const double _t113 = _hc2[7]*_t104;
  const double _t114 = _t102*_t112 + _t107*_t113;
  const double _t115 = _t114*_t20;
  const double _t116 = _t115*_t27;
  const double _t117 = _t30*_t71;
  const double _t118 = _t40*_t43;
  const double _t119 = _t100*_t118;
  const double _t120 = _t77*_t78;
  const double _t121 = _t119*_t27;
  const double _t122 = 0.2e1*_t72;
  const double _t128 = _hc1[0]*_t127;
  const double _t129 = _hc1[2]*_t128;
  const double _t130 = _t124*_t129;
  const double _t131 = ((_hc1[1]) * (_hc1[1]));
  const double _t132 = _t127*_t131;
  const double _t133 = _t124*_t132;
  const double _t136 = _hc1[2]*_t52;
  const double _t137 = (M_PI * M_PI * M_CBRTPI)*_t126*_t54;
  const double _t138 = _t124*_t137;
  const double _t139 = _t136*_t138;
  const double _t140 = _t131*_t23;
  const double _t141 = _t138*_t140;
  const double _t142 = _t50*_t58;
  const double _t143 = _t52*_t53;
  const double _t147 = _t146*_t51;
  const double _t150 = _hc2[4]*_t149;
  const double _t151 = _t148*_t150*_t9;
  const double _t152 = _t102*_t69;
  const double _t156 = _t155*_t67;
  const double _t157 = _t153*_t156;
  const double _t158 = _hc2[4]*_t25;
  const double _t160 = _t159*_t59;
  const double _t161 = _hc0[2]*_t66;
  const double _t162 = _t154*_t161;
  const double _t164 = _t163*_t62;
  const double _t165 = _t164*_t63;
  const double _t167 = ((_hc0[1]) * (_hc0[1]));
  const double _t169 = _t167*_t168;
  const double _t170 = _t166*_t169;
  const double _t171 = _t165*_t170;
  const double _t172 = _t103*_t59;
  const double _t173 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t174 = (_t63 * _t63);
  const double _t175 = _t163*_t173*_t174;
  const double _t176 = _t170*_t175;
  const double _t177 = _t153*_t176;
  const double _t179 = _hc0[1]*_t65;
  const double _t180 = _hc2[0]*_t149*_t179;
  const double _t182 = _t181*_t52;
  const double _t183 = _t178*_t180*_t182;
  const double _t184 = _t115*_t26 + _t123*_t130 + _t123*_t133 + (0.91e2 / 0.108e3)*_t134*_t142 + _t135*_t47 + (0.49e2 / 0.432e3)*_t139*gaa + (0.49e2 / 0.144e3)*_t141*gaa + _t143*_t147*_t151 + _t147*_t183 + _t152*_t59 + _t157*_t158 + _t160*_t162 - _t160*_t171 + _t172*_t177;
  const double _t185 = _t24*_t30;
  const double _t187 = _t119*_t74 + _t186*_t68*_t75 - 0.2e1*_t76;
  const double _t188 = (0.1e1 / (_t29 * _t29 * _t29));
  const double _t189 = _t188*_t77;
  const double _t190 = _t189*_t28;
  const double _t191 = _t116*_t22;
  const double _t192 = _hc2[4]*_t27;
  const double _t193 = _t103*_t75;
  const double _t194 = _t22*_t24;
  const double _t195 = _t184*_t194;
  const double _t196 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t16*_t36*_t60*_t61*_t62*_t63*_t71 + (0.1e1 / 0.36e2)*_hc2[0]*_t103*_t106*_t163*_t166*_t167*_t168*_t27*_t62*_t63 + (0.1e1 / 0.3e1)*_hc2[4]*_t1*_t19*_t22*_t36*_t42*_t71 - _t152*_t75 - _t157*_t192 - _t159*_t162*_t75 - _t177*_t193 - _t191 - _t195;
  const double _t197 = _t116*_t30 - _t117*_t119 - _t120*_t121 + _t120*_t122 + _t184*_t185 + _t187*_t190 + _t196*_t79;
  const double _t198 = _t197*_t98;
  const double _t199 = _t110*_t96;
  const double _t200 = _hc2[0]*_t90;
  const double _t201 = _t200*_t74;
  const double _t202 = _t41*_t60;
  const double _t203 = _t22*_t71;
  const double _t206 = _hc1[2]*_t205;
  const double _t207 = _t137*_t204;
  const double _t208 = (0.7e1 / 0.144e3)*_t136;
  const double _t209 = (0.7e1 / 0.48e2)*_t140;
  const double _t210 = _hc1[1]*_t143*_t82;
  const double _t212 = _t145*_t151;
  const double _t213 = _hc1[1]*_t82;
  const double _t214 = _t145*_t183;
  const double _t215 = -_t128*_t206 - _t132*_t205 - _t207*_t208 - _t207*_t209 - 0.1e1 / 0.12e2*_t210*_t211*_t212 - 0.1e1 / 0.12e2*_t211*_t213*_t214 - 0.7e1 / 0.72e2*_t48*_t84 - _t49*_t86;
  const double _t216 = _t24*_t89;
  const double _t217 = _t74*_t88;
  const double _t218 = _t61*_t93;
  const double _t219 = _t189*_t218;
  const double _t220 = 0.2e1*_t219;
  const double _t221 = _t22*_t88;
  const double _t222 = _hc2[0]*_t88;
  const double _t223 = _t194*_t215;
  const double _t224 = _t221*_t44 + _t222*_t70 - _t223;
  const double _t225 = _t185*_t215 + _t201*_t202 - _t203*_t94 + _t216*_t77 - _t217*_t220 + _t224*_t79 - _t45*_t88;
  const double _t226 = _t225*_t98;
  const double _t227 = _t109*_t96;
  const double _t228 = _t227*_t97;
  const double _t229 = (_t88 * _t88);
  const double _t230 = 0.2e1*_t229;
  const double _t231 = _t218*_t78;
  const double _t233 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t234 = _t164*_t188;
  const double _t235 = _t230*_t232*_t233*_t234;
  const double _t238 = _t129*_t237;
  const double _t241 = _t132*_t237;
  const double _t243 = _t136*_t137;
  const double _t244 = _t137*_t140;
  const double _t245 = -0.1e1 / 0.24e2*_t13*_t240*_t83 - _t14*_t240*_t85 + _t236*_t238 + _t236*_t241 + (0.1e1 / 0.48e2)*_t242*_t243 + (0.1e1 / 0.16e2)*_t242*_t244;
  const double _t246 = _t231*_t245;
  const double _t247 = _t185*_t245 - _t22*_t230*_t231 + _t235*_t27 - _t246*_t74;
  const double _t248 = _t247*_t98;
  const double d2F_dna2 = -_t100*_t35 + 0.2e1*_t81*_t98 + na*(_t102*_t35 + _t105*_t107 + _t111 + _t198);
  const double d2F_dna_dgaa = _t99 + na*(_t199 + _t226);
  const double d2F_dgaa2 = _t228*na + _t248*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t249 = (0.2e1 / 0.3e1)*_t101;
  const double _t250 = (0.1e1 / 0.12e2)*_t106;
  const double _t251 = (0.1e1 / (na * na * na * na));
  const double _t252 = (0.1e1 / 0.36e2)*_t251;
  const double _t254 = (0.14e2 / 0.27e2)*_t204;
  const double _t255 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t256 = (0.1e1 / 0.9e1)*_t255;
  const double _t275 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t276 = (0.637e3 / 0.1728e4)*_t275;
  const double _t277 = sqrt(0.3e1);
  const double _t278 = _t16*_t277;
  const double _t279 = sqrt(M_PI)*_t278;
  const double _t280 = _t239/pow(na, 0.13e2 / 0.2e1);
  const double _t281 = _t279*_t280;
  const double _t284 = pow(na, -0.25e2 / 0.6e1);
  const double _t287 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t288 = (0.49e2 / 0.288e3)*_t287;
  const double _t290 = (0.49e2 / 0.96e2)*_t287;
  const double _t291 = pow(M_PI, 0.5e1 / 0.2e1)*_t278;
  const double _t292 = _t280*_t291;
  const double _t297 = pow(na, -0.9e1 / 0.2e1);
  const double _t305 = pow(M_PI, 0.5e1);
  const double _t306 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t307 = pow(M_PI, 0.7e1);
  const double _t309 = pow(_t8, -0.9e1);
  const double _t327 = pow(na, -0.29e2 / 0.6e1);
  const double _t328 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t329 = _t277*_t328;
  const double _t335 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t336 = pow(_t8, -0.7e1);
  const double _t341 = (0.1e1 / 0.9e1)*_t106;
  const double _t360 = _t5/pow(na, 0.11e2 / 0.2e1);
  const double _t363 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t366 = _t291*_t360;
  const double _t379 = _t297*_t82;
  const double _t380 = (0.7e1 / 0.576e3)*_t204;
  const double _t381 = _t237*_t255;
  const double _t382 = (0.1e1 / 0.96e2)*_t381;
  const double _t383 = _t291*_t379;
  const double _t389 = _t144*_t240;
  const double _t390 = _t101/(gaa * gaa);
  const double _t391 = (0.1e1 / 0.64e2)*_t390;
  const double _t392 = _t13/pow(gaa, 0.5e1 / 0.2e1);
  const double _t393 = _t291*_t389;
  const double _t253 = _hc0[3]*_t252;
  const double _t257 = _t33/(_t38 * _t38 * _t38);
  const double _t258 = _t257*_t81;
  const double _t259 = _t108*_t258;
  const double _t260 = _t108*_t109;
  const double _t261 = -_t112*_t254 - 0.2e1 / 0.27e2*_t113*_t255 - _t3*_t37*(_hc2[7]*_t102*_t3 + _hc2[9]*_t104*_t107);
  const double _t262 = _t20*_t261*_t27;
  const double _t263 = 0.3e1*_t115;
  const double _t264 = _t118*_t36;
  const double _t265 = (0.1e1 / 0.2e1)*_t264;
  const double _t266 = _t187*_t189;
  const double _t267 = _t265*_t27;
  const double _t268 = 0.3e1*_t72;
  const double _t269 = _t120*_t24;
  const double _t270 = (0.1e1 / 0.2e1)*_t36*_t69;
  const double _t271 = _t187*_t28;
  const double _t272 = (0.1e1 / (_t29 * _t29 * _t29 * _t29));
  const double _t273 = _t272*_t77;
  const double _t274 = _t196*_t78;
  const double _t282 = _hc1[0]*_hc1[3];
  const double _t283 = _hc1[1]*_hc1[2];
  const double _t285 = _t125*_t150*_t20*_t22;
  const double _t286 = _t136*_t285;
  const double _t289 = _t140*_t285;
  const double _t293 = _t292*_t54;
  const double _t294 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t295 = _hc1[3]*_t55;
  const double _t296 = _t23*_t283;
  const double _t298 = _t143*_t50;
  const double _t299 = _t25*_t251;
  const double _t300 = _hc2[4]*_t299;
  const double _t301 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t302 = (M_PI * M_PI * M_PI)*_t66;
  const double _t303 = _t301*_t302;
  const double _t304 = _t253*_t302;
  const double _t308 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t310 = _t306*_t307*_t308*_t309;
  const double _t311 = _t252*_t310*_t64;
  const double _t312 = _t254*_t69;
  const double _t313 = _t156*_t256;
  const double _t314 = _t155*_t161;
  const double _t315 = _t256*_t314;
  const double _t316 = (0.1e1 / 0.6e1)*_hc2[0];
  const double _t317 = _t299*_t316;
  const double _t318 = _hc0[1]*_t168*_t305;
  const double _t319 = _hc0[2]*_t175*_t318;
  const double _t320 = _t169*_t305;
  const double _t321 = (0.1e1 / 0.6e1)*_t175;
  const double _t322 = _t310*(_t63 * _t63 * _t63)/(_t21 * _t21 * _t21 * _t21);
  const double _t323 = _t114*_t57;
  const double _t324 = _t180*_t91/pow(_t8, 0.5e1);
  const double _t325 = _t136*_t324;
  const double _t326 = (0.2e1 / 0.9e1)*_t176*_t255;
  const double _t330 = _t327*_t329*_t50;
  const double _t331 = (0.7e1 / 0.36e2)*_t330;
  const double _t332 = pow(M_PI, 0.7e1 / 0.2e1)*_t182;
  const double _t333 = _hc2[4]*_t179*_t332;
  const double _t334 = _hc0[2]*_hc2[0]*_t332*_t65;
  const double _t337 = _t167*_t335*_t336*_t52;
  const double _t338 = _hc2[0]*_t175*_t337;
  const double _t339 = _t114*_t270;
  const double _t340 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t163*_t168*_t25*_t251*_t305*_t62*_t63 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t163*_t167*_t277*_t327*_t328*_t335*_t336*_t5*_t52*_t62*_t63 + (0.1e1 / 0.9e1)*_hc2[0]*_t103*_t163*_t166*_t167*_t168*_t25*_t255*_t62*_t63 + (0.1e1 / 0.6e1)*_hc2[0]*_t173*_t174*_t25*_t251*_t306*_t307*_t308*_t309 + (0.1e1 / 0.12e2)*_hc2[4]*_t163*_t167*_t168*_t25*_t251*_t305*_t62*_t63 - _t129*_t276 - _t132*_t276 - _t140*_t290*_t324 - 0.1729e4 / 0.648e3*_t142*_t284 - _t158*_t313 + _t17*_t19*_t22*_t25*_t261 - _t172*_t326 - 0.91e2 / 0.72e2*_t212*_t297*_t298 - 0.49e2 / 0.24e2*_t214*_t297*_t50 - 0.637e3 / 0.864e3*_t243*_t275 - 0.637e3 / 0.288e3*_t244*_t275 - _t25*_t339 - 0.343e3 / 0.20736e5*_t281*_t282 - 0.343e3 / 0.6912e4*_t281*_t283 - 0.1729e4 / 0.1296e4*_t284*_t47 - _t286*_t288 - _t288*_t325 - _t289*_t290 - 0.343e3 / 0.10368e5*_t292*_t295 - 0.343e3 / 0.1728e4*_t293*_t294 - 0.343e3 / 0.1152e4*_t293*_t296 - 0.7e1 / 0.6e1*_t298*_t323*_t48 - _t300*_t303 - _t300*_t320*_t321 - _t304*_t59 - _t311*_t59 - _t312*_t59 - _t315*_t59 - _t317*_t319 - _t317*_t322 - 0.7e1 / 0.72e2*_t330*_t334 - _t331*_t333 - _t331*_t338;
  const double _t342 = 0.2e1*_t188*_t196;
  const double _t343 = _t192*_t251;
  const double _t344 = _t320*_t343;
  const double _t345 = _t251*_t316;
  const double _t346 = _t27*_t345;
  const double _t347 = _t173*_t27*_t306;
  const double _t348 = _hc2[0]*_t71;
  const double _t349 = _t106*_t71;
  const double _t350 = _t250*_t348;
  const double _t351 = _t184*_t22;
  const double _t352 = -0.2e1*_t185*_t88 + 0.2e1*_t95;
  const double _t353 = _t115*_t88;
  const double _t354 = _t224*_t78;
  const double _t355 = 0.4e1*_t219;
  const double _t356 = 0.2e1*_t215;
  const double _t357 = _t217*_t218;
  const double _t358 = _hc2[0]*_t186;
  const double _t359 = _t188*_t224;
  const double _t361 = _t279*_t282;
  const double _t362 = _t279*_t283;
  const double _t364 = _t208*_t363;
  const double _t365 = _t209*_t363;
  const double _t367 = _t294*_t54;
  const double _t368 = _t296*_t54;
  const double _t369 = _t213*_t329/pow(na, 0.23e2 / 0.6e1);
  const double _t370 = (0.1e1 / 0.36e2)*_t369;
  const double _t371 = (0.1e1 / 0.72e2)*_t369;
  const double _t372 = -_hc2[0]*_t165*_t337*_t371 + (0.7e1 / 0.64e2)*_t130 + (0.7e1 / 0.64e2)*_t133 + (0.91e2 / 0.432e3)*_t134*_t84 + _t135*_t86 + (0.7e1 / 0.32e2)*_t139 + (0.21e2 / 0.32e2)*_t141 + (0.7e1 / 0.36e2)*_t146*_t151*_t210 + (0.11e2 / 0.36e2)*_t146*_t183*_t213 + _t210*_t323*_t87 + _t285*_t364 + _t285*_t365 + (0.49e2 / 0.3456e4)*_t295*_t366 + _t324*_t364 + _t324*_t365 + _t333*_t370 + _t334*_t371 + _t338*_t370 + (0.49e2 / 0.6912e4)*_t360*_t361 + (0.49e2 / 0.2304e4)*_t360*_t362 + (0.49e2 / 0.576e3)*_t366*_t367 + (0.49e2 / 0.384e3)*_t366*_t368;
  const double _t373 = _t352*_t96;
  const double _t374 = -_t247;
  const double _t375 = 0.2e1*_t227;
  const double _t376 = _t22*_t229;
  const double _t377 = _t61*_t78;
  const double _t378 = _t245*_t74;
  const double _t384 = _t140*_t237;
  const double _t385 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t145*_t149*_t178*_t181*_t211*_t240*_t52*_t61*_t62*_t63 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t240*_t48*_t6*_t7*_t9 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t19*_t22*_t240*_t48*_t52*_t56*_t7*_t9 + (0.1e1 / 0.24e2)*_hc1[1]*_hc2[4]*_t145*_t148*_t149*_t19*_t211*_t22*_t240*_t52*_t9 - _t137*_t206*_t237*_t52 - 0.7e1 / 0.96e2*_t207*_t384 - _t238*_t380 - _t241*_t380 - 0.1e1 / 0.32e2*_t255*_t324*_t384 - _t286*_t382 - 0.1e1 / 0.32e2*_t289*_t381 - 0.7e1 / 0.1152e4*_t295*_t383 - _t325*_t382 - 0.7e1 / 0.2304e4*_t361*_t379 - 0.7e1 / 0.768e3*_t362*_t379 - 0.7e1 / 0.192e3*_t367*_t383 - 0.7e1 / 0.128e3*_t368*_t383;
  const double _t386 = _t22*_t245;
  const double _t387 = _t97*na;
  const double _t388 = (_t88 * _t88 * _t88);
  const double _t394 = -_t129*_t391 - _t132*_t391 - 0.1e1 / 0.32e2*_t243*_t390 - 0.3e1 / 0.32e2*_t244*_t390 + (0.1e1 / 0.384e3)*_t295*_t393 + (0.1e1 / 0.768e3)*_t361*_t389 + (0.1e1 / 0.256e3)*_t362*_t389 + (0.1e1 / 0.64e2)*_t367*_t393 + (0.3e1 / 0.128e3)*_t368*_t393 + (0.1e1 / 0.16e2)*_t392*_t83 + (0.1e1 / 0.8e1)*_t392*_t85;
  const double d3F_dna3 = _t105*_t250 + 0.3e1*_t111 + 0.3e1*_t198 + _t249*_t35 + na*(-_t105*_t256 - _t110*_t197 + 0.2e1*_t197*_t260 - _t253/M_PI - _t254*_t35 + _t259*((0.1e1 / 0.3e1)*_hc2[4]*_t1*_t19*_t27*_t30*_t36*_t42 - 0.2e1*_t73 - 0.2e1*_t80) + _t98*(0.3e1*_t116*_t120 + _t117*_t263 - _t120*_t264*_t71 - _t184*_t265*_t30 + 0.3e1*_t184*_t269 + _t185*_t340 + _t190*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t16*_t36*_t60*_t61*_t62*_t63*_t71 + (0.1e1 / 0.18e2)*_hc2[0]*_t103*_t106*_t163*_t166*_t167*_t168*_t27*_t62*_t63 + (0.2e1 / 0.3e1)*_hc2[4]*_t1*_t19*_t22*_t36*_t42*_t71 - 0.4e1 / 0.9e1*_t101*_t69*_t75 - _t153*_t314*_t75 - _t156*_t192*_t341 - _t176*_t193*_t341 - 0.2e1*_t191 - 0.2e1*_t195) + _t262*_t30 - _t266*_t267 + _t266*_t268 - _t267*_t274 + _t268*_t274 + _t271*_t273*(_t265*_t74 + _t270*_t75 - 0.3e1*_t76) + _t271*_t342 + _t79*(_hc2[0]*_t184*_t270 - 0.1e1 / 0.6e1*_hc2[4]*_t156*_t349 + _t103*_t171*_t350 - _t103*_t176*_t316*_t349 - _t165*_t251*_t301*_t318*_t75 - 0.1e1 / 0.12e2*_t165*_t344 - _t171*_t193*_t256 - _t174*_t307*_t308*_t309*_t345*_t347 + _t192*_t313 + _t193*_t326 - _t194*_t340 - _t203*_t263 - _t22*_t262 - _t249*_t348*_t69 + _t265*_t351 + _t27*_t339 + _t303*_t343 + _t304*_t75 + _t311*_t75 + _t312*_t75 - _t314*_t350 + _t315*_t75 + _t319*_t346 + _t321*_t344 + _t322*_t346)));
  const double d3F_dna2_dgaa = 0.2e1*_t199 + 0.2e1*_t226 + na*(-_t110*_t225 + _t197*_t227 + _t225*_t260 + _t259*_t352 + _t98*((0.2e1 / 0.3e1)*_hc2[0]*_t189*_t217*_t36*_t40*_t60*_t61 - _t114*_t201*_t91 - _t119*_t215*_t30 - _t119*_t77*_t89 - _t121*_t354 + _t122*_t354 + _t185*_t372 + _t186*_t200*_t203*_t40 - 0.3e1*_t187*_t273*_t357 + _t190*(_t119*_t221 - 0.2e1*_t223 + _t358*_t68*_t88) + _t196*_t216 - _t203*_t355*_t88 + _t24*_t266*_t88 + _t269*_t356 + _t271*_t359 + _t30*_t353 - _t342*_t357 - _t351*_t94 + _t79*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t16*_t215*_t36*_t60*_t61*_t62*_t63 + (0.1e1 / 0.36e2)*_hc2[0]*_t103*_t106*_t163*_t166*_t167*_t168*_t62*_t63*_t88 + (0.1e1 / 0.3e1)*_hc2[4]*_t1*_t19*_t215*_t22*_t36*_t42 - _hc2[4]*_t157*_t88 - _t103*_t177*_t222 - _t152*_t222 - _t159*_t162*_t222 - _t194*_t372 - _t22*_t353)));
  const double d3F_dna_dgaa2 = _t228 + _t248 + na*(_t110*_t374 + _t225*_t375 + _t258*_t373 + _t98*(_hc2[0]*_t202*_t377*_t378 - (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t100*_t229*_t234*_t27*_t40*_t92 + 0.6e1*_t164*_t229*_t232*_t233*_t27*_t273 + _t185*_t385 - _t203*_t246 + 0.2e1*_t216*_t224 - _t22*_t356*_t94 - _t220*_t378 + _t235*_t71 + _t245*_t269 - _t245*_t45 - _t355*_t376 - 0.4e1*_t357*_t359 + _t358*_t376*_t377*_t40 + _t79*(_hc2[0]*_t245*_t70 - _t194*_t385 + _t386*_t44)));
  const double d3F_dgaa3 = _t109*_t374*_t387 + _t247*_t375*na + _t257*_t373*_t387 + _t98*na*(-0.6e1*pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t272*_t347*_t388 + _hc2[0]*_t17*_t19*_t30*_t394 + 0.6e1*_t163*_t188*_t232*_t233*_t245*_t27*_t62*_t88 + 0.6e1*_t163*_t188*_t232*_t233*_t388*_t62 - _t231*_t394*_t74 - 0.6e1*_t386*_t94);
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
  const double _t7 = _t6/POW_1_3(_t1);
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = _t9*(-_t11 + 0.2e1*na);
  const double _t13 = _t12 <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t15 = _t12 > 0;
  const double _t16 = p->zeta_threshold - 0.1e1;
  const double _t17 = my_piecewise3(_t15, _t10, _t16);
  const double _t18 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t17));
  const double _t19 = _t9*(-_t11 + 0.2e1*nb);
  const double _t20 = _t19 <= 0;
  const double _t21 = _t19 > 0;
  const double _t22 = my_piecewise3(_t21, -_t10, _t16);
  const double _t23 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t22));
  const double _t24 = (0.1e1 / 0.2e1)*my_piecewise3(_t13, _t14, _t18) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t14, _t23) + 0.1e1;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = (0.1e1 / 0.12e2)*_t25;
  const double _t27 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t28 = gaa + 0.2e1*gab + gbb;
  const double _t29 = sqrt(_t28);
  const double _t30 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t31 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t32 = _t30*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = _t27*_t33;
  const double _t35 = (_t24 * _t24 * _t24);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (M_PI * M_PI);
  const double _t38 = 0.1e1 - M_LN2;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t37*_t39;
  const double _t41 = _t36*_t40;
  const double _t54 = _t38/_t37;
  const double _t55 = _t35*_t54;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t26*_t34, _hc1);
  double _hc2[10];
  mbeta(p, _t7, 0, _hc2);
  const double _t42 = xc_expm1(-_hc0[0]*_t41);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = ((_hc1[0]) * (_hc1[0]));
  const double _t45 = _hc2[0]*_t40;
  const double _t46 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t47 = _t43*_t46;
  const double _t48 = _t44 + _t45*_t47;
  const double _t49 = _t45*_t48;
  const double _t50 = _t43*_t49 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t49*_t51;
  const double _t53 = xc_log1p(_t52);
  const double _t56 = _hc0[0] + _t53*_t55;
  const double zk = _t56;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t58 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t59 = (0.1e1 / 0.6e1)*_t58;
  const double _t61 = -_t9;
  const double _t62 = (0.1e1 / (_t1 * _t1));
  const double _t63 = _t62*_t8;
  const double _t64 = _t61 + _t63;
  const double _t65 = -_t64;
  const double _t70 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t71 = _t39*_t70;
  const double _t76 = _t25*_t33;
  const double _t77 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t78 = (0.7e1 / 0.72e2)*_t77;
  const double _t79 = -_t76*_t78;
  const double _t80 = _t18 + 0.1e1;
  const double _t81 = my_piecewise3(_t15, _t65, 0);
  const double _t82 = _t80*_t81;
  const double _t83 = _t17 + 0.1e1;
  const double _t84 = (0.2e1 / 0.3e1)/_t83;
  const double _t85 = my_piecewise3(_t13, 0, _t82*_t84);
  const double _t86 = _t23 + 0.1e1;
  const double _t87 = my_piecewise3(_t21, _t64, 0);
  const double _t88 = _t86*_t87;
  const double _t89 = _t22 + 0.1e1;
  const double _t90 = (0.2e1 / 0.3e1)/_t89;
  const double _t91 = my_piecewise3(_t20, 0, _t88*_t90);
  const double _t92 = (0.1e1 / 0.2e1)*_t85 + (0.1e1 / 0.2e1)*_t91;
  const double _t93 = -_t92;
  const double _t94 = (_t24 * _t24);
  const double _t95 = (0.1e1 / (_t94));
  const double _t96 = _t34*_t95;
  const double _t97 = (0.1e1 / 0.12e2)*_t96;
  const double _t98 = _t79 + _t93*_t97;
  const double _t101 = (0.3e1 / 0.2e1)*_t85 + (0.3e1 / 0.2e1)*_t91;
  const double _t102 = -_t101;
  const double _t103 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t104 = _t103*_t40;
  const double _t129 = _t54*_t94;
  const double _t133 = _t63 + _t9;
  const double _t134 = -_t133;
  const double _t137 = my_piecewise3(_t21, _t133, 0);
  const double _t138 = _t86*_t90;
  const double _t139 = my_piecewise3(_t20, 0, _t137*_t138);
  const double _t140 = my_piecewise3(_t15, _t134, 0);
  const double _t141 = _t80*_t84;
  const double _t142 = my_piecewise3(_t13, 0, _t140*_t141);
  const double _t143 = (0.1e1 / 0.2e1)*_t139 + (0.1e1 / 0.2e1)*_t142;
  const double _t144 = -_t143;
  const double _t145 = _t144*_t97 + _t79;
  const double _t147 = (0.3e1 / 0.2e1)*_t139 + (0.3e1 / 0.2e1)*_t142;
  const double _t148 = -_t147;
  const double _t165 = (0.1e1 / (_t29));
  const double _t166 = _t27*_t32;
  const double _t167 = _t165*_t166;
  const double _t168 = _t167*_t26;
  const double _t173 = pow(M_PI, 0.13e2 / 0.6e1)*_t27*_t30;
  const double _t180 = (M_PI * M_PI * M_PI * M_PI);
  const double _t181 = (0.1e1 / (_t38 * _t38));
  const double _t191 = _t25*_t32;
  const double _t192 = _t165*_t191;
  const double _t193 = (0.1e1 / 0.6e1)*_t192;
  const double _t57 = _hc0[4]*_t5;
  const double _t60 = -_t57*_t59;
  const double _t66 = _hc0[1]*_t65;
  const double _t67 = _t60 + _t66;
  const double _t68 = _hc2[4]*_t2;
  const double _t69 = _t59*_t68;
  const double _t72 = _t69*_t71;
  const double _t73 = _t51*_t72;
  const double _t74 = -_t48*_t73;
  const double _t75 = _t47*_t72;
  const double _t99 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t100 = _t45*_t46;
  const double _t105 = _hc0[0]*_t104;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t106 - _t41*_t67;
  const double _t108 = (0.1e1 / (_t42 * _t42));
  const double _t109 = _t42 + 0.1e1;
  const double _t110 = _t108*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = _t100*_t111;
  const double _t113 = 0.2e1*_hc1[0]*_hc1[1]*_t98 + 0.4e1*_hc1[1]*_hc2[0]*_t37*_t39*_t43*_t98*_t99 - _t112 - _t75;
  const double _t114 = _t113*_t45;
  const double _t115 = _t114*_t51;
  const double _t116 = _t43*_t48;
  const double _t117 = _t116*_t72;
  const double _t118 = _t111*_t49;
  const double _t119 = _t114*_t43;
  const double _t120 = _t117 + _t118 - _t119;
  const double _t121 = (0.1e1 / (_t50 * _t50));
  const double _t122 = _t121*_t49;
  const double _t123 = _t120*_t122;
  const double _t124 = _t115 + _t123 + _t74;
  const double _t125 = _t52 + 0.1e1;
  const double _t126 = (0.1e1 / (_t125));
  const double _t127 = _t126*_t55;
  const double _t128 = _t124*_t127;
  const double _t130 = _t129*_t53;
  const double _t131 = _t101*_t130;
  const double _t132 = _t128 + _t131;
  const double _t135 = _hc0[1]*_t134;
  const double _t136 = _t135 + _t60;
  const double _t146 = _t136*_t41;
  const double _t149 = _t105*_t148;
  const double _t150 = -_t146 - _t149;
  const double _t151 = _t110*_t150;
  const double _t152 = _t100*_t151;
  const double _t153 = 0.2e1*_hc1[0]*_hc1[1]*_t145 + 0.4e1*_hc1[1]*_hc2[0]*_t145*_t37*_t39*_t43*_t99 - _t152 - _t75;
  const double _t154 = _t153*_t45;
  const double _t155 = _t154*_t51;
  const double _t156 = _t151*_t49;
  const double _t157 = _t154*_t43;
  const double _t158 = _t117 + _t156 - _t157;
  const double _t159 = _t122*_t158;
  const double _t160 = _t155 + _t159 + _t74;
  const double _t161 = _t127*_t160;
  const double _t162 = _t130*_t147;
  const double _t163 = _t161 + _t162;
  const double _t164 = _hc1[0]*_hc1[1];
  const double _t169 = _hc1[1]*_t99;
  const double _t170 = _t169*_t25;
  const double _t171 = _hc2[0]*_t39;
  const double _t172 = _t171*_t43;
  const double _t174 = _t172*_t173;
  const double _t175 = _t170*_t174;
  const double _t176 = _t165*_t175;
  const double _t177 = _t164*_t168 + (0.1e1 / 0.6e1)*_t176;
  const double _t178 = ((_hc2[0]) * (_hc2[0]));
  const double _t179 = _t177*_t178;
  const double _t182 = _t121*_t181;
  const double _t183 = _t116*_t182;
  const double _t184 = _t180*_t183;
  const double _t185 = _t179*_t184;
  const double _t186 = -_hc2[0]*_t177*_t37*_t39*_t51 + _t185;
  const double _t187 = -_t186;
  const double _t188 = _t127*_t187;
  const double _t189 = _t1*_t188;
  const double _t190 = _t164*_t27;
  const double _t194 = (0.1e1 / 0.3e1)*_t176 + _t190*_t193;
  const double _t195 = _t178*_t194;
  const double _t196 = _t184*_t195;
  const double _t197 = -_hc2[0]*_t194*_t37*_t39*_t51 + _t196;
  const double _t198 = -_t197;
  const double _t199 = _t127*_t198;
  const double dF_dna = _t1*(_t132 + _t67) + _t56;
  const double dF_dnb = _t1*(_t136 + _t163) + _t56;
  const double dF_dgaa = _t189;
  const double dF_dgab = _t1*_t199;
  const double dF_dgbb = _t189;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t200 = (0.1e1 / 0.3e1)*_t58;
  const double _t202 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t203 = (0.2e1 / 0.9e1)*_t202;
  const double _t205 = 0.2e1*_t62;
  const double _t206 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t207 = 0.2e1*_t206;
  const double _t208 = _t207*_t8;
  const double _t209 = -_t205 + _t208;
  const double _t211 = _t5*_t59;
  const double _t219 = _t203*_t5;
  const double _t220 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t221 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t223 = (0.1e1 / 0.36e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t241 = (_t98 * _t98);
  const double _t251 = 0.12e2*_t241;
  const double _t273 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t274 = _t273*_t76;
  const double _t275 = (0.91e2 / 0.432e3)*_t274;
  const double _t276 = _t33*_t95;
  const double _t277 = _t276*_t93;
  const double _t278 = (0.7e1 / 0.36e2)*_t77;
  const double _t279 = -_t277*_t278;
  const double _t280 = (0.1e1 / (_t83 * _t83));
  const double _t281 = (0.2e1 / 0.9e1)*_t280;
  const double _t282 = _t80*(_t81 * _t81);
  const double _t283 = my_piecewise3(_t15, _t209, 0);
  const double _t284 = my_piecewise3(_t13, 0, _t141*_t283 - _t281*_t282);
  const double _t285 = my_piecewise3(_t21, -_t209, 0);
  const double _t286 = (0.1e1 / (_t89 * _t89));
  const double _t287 = (0.2e1 / 0.9e1)*_t286;
  const double _t288 = _t86*(_t87 * _t87);
  const double _t289 = my_piecewise3(_t20, 0, _t138*_t285 - _t287*_t288);
  const double _t290 = -0.1e1 / 0.2e1*_t284 - 0.1e1 / 0.2e1*_t289;
  const double _t291 = (0.1e1 / 0.12e2)*_t34;
  const double _t292 = _t85 + _t91;
  const double _t293 = -_t292;
  const double _t294 = _t36*_t93;
  const double _t295 = _t293*_t294;
  const double _t296 = _t275 + _t279 + _t290*_t97 + _t291*_t295;
  const double _t300 = _t102*_t104;
  const double _t302 = (0.3e1 / 0.2e1)*_t284 + (0.3e1 / 0.2e1)*_t289;
  const double _t303 = -_t302;
  const double _t305 = -0.2e1*_t85 - 0.2e1*_t91;
  const double _t306 = _t40/pow(_t24, 0.5e1);
  const double _t345 = 0.4e1*_t145;
  const double _t357 = _t144*_t276;
  const double _t358 = _t139 + _t142;
  const double _t359 = -_t358;
  const double _t360 = _t291*_t359;
  const double _t361 = my_piecewise3(_t15, _t208, 0);
  const double _t362 = _t281*_t82;
  const double _t363 = my_piecewise3(_t13, 0, -_t140*_t362 + _t141*_t361);
  const double _t364 = my_piecewise3(_t21, -_t208, 0);
  const double _t365 = _t287*_t88;
  const double _t366 = my_piecewise3(_t20, 0, -_t137*_t365 + _t138*_t364);
  const double _t367 = -0.1e1 / 0.2e1*_t363 - 0.1e1 / 0.2e1*_t366;
  const double _t368 = _t275 - _t277*_t78 + _t294*_t360 - _t357*_t78 + _t367*_t97;
  const double _t375 = _t104*_t148;
  const double _t379 = -0.2e1*_t139 - 0.2e1*_t142;
  const double _t381 = (0.3e1 / 0.2e1)*_t363 + (0.3e1 / 0.2e1)*_t366;
  const double _t382 = -_t381;
  const double _t403 = _t205 + _t208;
  const double _t409 = (_t145 * _t145);
  const double _t415 = 0.8e1*_t145;
  const double _t417 = -_t278*_t357;
  const double _t418 = my_piecewise3(_t15, _t403, 0);
  const double _t419 = (_t140 * _t140);
  const double _t420 = _t281*_t80;
  const double _t421 = my_piecewise3(_t13, 0, _t141*_t418 - _t419*_t420);
  const double _t422 = (_t137 * _t137);
  const double _t423 = _t287*_t86;
  const double _t424 = my_piecewise3(_t21, -_t403, 0);
  const double _t425 = my_piecewise3(_t20, 0, _t138*_t424 - _t422*_t423);
  const double _t426 = -0.1e1 / 0.2e1*_t421 - 0.1e1 / 0.2e1*_t425;
  const double _t427 = _t36*_t360;
  const double _t428 = _t144*_t427 + _t275 + _t417 + _t426*_t97;
  const double _t431 = (0.3e1 / 0.2e1)*_t421 + (0.3e1 / 0.2e1)*_t425;
  const double _t432 = -_t431;
  const double _t460 = _t192*_t77;
  const double _t461 = -0.7e1 / 0.144e3*_t460;
  const double _t462 = (0.1e1 / 0.24e2)*_t95;
  const double _t463 = _t167*_t93;
  const double _t464 = _t461 + _t462*_t463;
  const double _t468 = _t165*_t25;
  const double _t475 = _t173*_t468;
  const double _t495 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t508 = -_t192*_t78;
  const double _t509 = (0.1e1 / 0.12e2)*_t95;
  const double _t510 = _t463*_t509 + _t508;
  const double _t511 = _t193*_t27;
  const double _t529 = _t144*_t167;
  const double _t530 = _t461 + _t462*_t529;
  const double _t554 = _t508 + _t509*_t529;
  const double _t570 = pow(M_PI, 0.6e1);
  const double _t572 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t576 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t202;
  const double _t577 = _t3*_t576;
  const double _t579 = (0.1e1 / (_t28));
  const double _t580 = _t579*_t95;
  const double _t581 = (0.1e1 / 0.96e2)*_t580;
  const double _t582 = pow(_t28, -0.3e1 / 0.2e1);
  const double _t583 = _t191*_t582;
  const double _t587 = (M_PI * M_PI * M_CBRTPI)*_t576;
  const double _t589 = (0.1e1 / 0.48e2)*_t580;
  const double _t605 = _t166*_t582;
  const double _t606 = _t26*_t605;
  const double _t607 = _t462*_t579;
  const double _t619 = _t509*_t579;
  const double _t201 = -_t200*_t57;
  const double _t204 = _t203*_t57;
  const double _t210 = _hc0[1]*_t209;
  const double _t212 = -_hc0[5]*_t211;
  const double _t213 = _hc0[2]*_t65 + _t212;
  const double _t214 = _t213*_t65;
  const double _t215 = -_hc0[7]*_t211;
  const double _t216 = _hc0[5]*_t65 + _t215;
  const double _t217 = _t210 - _t211*_t216 + _t214;
  const double _t218 = _t204 + _t217;
  const double _t222 = _hc2[7]*_t220*_t221;
  const double _t224 = _hc2[4]*_t219 + _t222*_t223;
  const double _t225 = _t224*_t40;
  const double _t226 = _t225*_t48;
  const double _t227 = _t226*_t51;
  const double _t228 = _t68*_t71;
  const double _t229 = _t200*_t228;
  const double _t230 = _t229*_t51;
  const double _t231 = _t120*_t121;
  const double _t232 = _t231*_t48;
  const double _t233 = 0.2e1*_t114;
  const double _t234 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t235 = _t234*_t49;
  const double _t236 = _t116*_t229;
  const double _t237 = 0.2e1*_t118;
  const double _t238 = -0.2e1*_t119 + _t236 + _t237;
  const double _t239 = _t120*_t238;
  const double _t240 = _t225*_t47;
  const double _t242 = 0.2e1*_hc1[0];
  const double _t243 = _hc1[2]*_t242;
  const double _t244 = ((_hc1[1]) * (_hc1[1]));
  const double _t245 = 0.2e1*_t244;
  const double _t246 = _t241*_t245;
  const double _t247 = _t43*_t45;
  const double _t248 = _t247*_t99;
  const double _t249 = 0.4e1*_t248;
  const double _t250 = _hc1[2]*_t249;
  const double _t252 = _t247*_t44;
  const double _t253 = _t244*_t252;
  const double _t254 = _hc1[1]*_t98;
  const double _t255 = _t254*_t99;
  const double _t256 = _t255*_t43;
  const double _t257 = _t228*_t58;
  const double _t258 = (0.4e1 / 0.3e1)*_t257;
  const double _t259 = (_t107 * _t107);
  const double _t260 = _t100*_t110;
  const double _t261 = _t259*_t260;
  const double _t262 = _t100*_t259;
  const double _t263 = (_t109 * _t109);
  const double _t264 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t265 = _t263*_t264;
  const double _t266 = 0.2e1*_t265;
  const double _t267 = _t262*_t266;
  const double _t268 = _t111*_t229;
  const double _t269 = _t268*_t46;
  const double _t270 = _t111*_t45;
  const double _t271 = 0.8e1*_t270;
  const double _t272 = _t255*_t271;
  const double _t297 = _hc1[1]*_t242;
  const double _t298 = _hc1[1]*_t249;
  const double _t299 = _t218*_t41;
  const double _t301 = _t300*_t67;
  const double _t304 = _t105*_t303;
  const double _t307 = _hc0[0]*_t306;
  const double _t308 = _t102*_t307;
  const double _t309 = _t305*_t308;
  const double _t310 = -_t299 - 0.2e1*_t301 - _t304 - _t309;
  const double _t311 = _t240 + _t241*_t243 + _t241*_t250 + _t246 + _t251*_t253 - _t256*_t258 - _t260*_t310 - _t261 + _t267 + _t269 - _t272 + _t296*_t297 + _t296*_t298;
  const double _t312 = _t45*_t51;
  const double _t313 = _t226*_t43;
  const double _t314 = _t266*_t49;
  const double _t315 = _t259*_t314;
  const double _t316 = _t268*_t48;
  const double _t317 = _t247*_t311;
  const double _t318 = 0.2e1*_hc2[0]*_t107*_t108*_t109*_t113*_t37*_t39 + _hc2[0]*_t108*_t109*_t259*_t37*_t39*_t48 + _hc2[0]*_t108*_t109*_t310*_t37*_t39*_t48 + (0.1e1 / 0.3e1)*_hc2[4]*_t113*_t2*_t39*_t43*_t58*_t70 - _t313 - _t315 - _t316 - _t317;
  const double _t319 = -_t113*_t230 + _t122*_t318 + _t227 - _t229*_t232 + _t231*_t233 + _t235*_t239 + _t311*_t312;
  const double _t320 = _t127*_t319;
  const double _t321 = _t130*_t302;
  const double _t322 = -_t124;
  const double _t323 = (0.1e1 / (_t125 * _t125));
  const double _t324 = _t323*_t55;
  const double _t325 = _t124*_t324;
  const double _t326 = _t322*_t325;
  const double _t327 = _t53*_t54;
  const double _t328 = _t24*_t327;
  const double _t329 = _t101*_t328;
  const double _t330 = _t292*_t329;
  const double _t331 = _t126*_t129;
  const double _t332 = _t101*_t331;
  const double _t333 = _t124*_t332;
  const double _t334 = _t320 + _t321 + _t326 + _t330 + 0.2e1*_t333;
  const double _t335 = _t121*_t158;
  const double _t336 = _t335*_t48;
  const double _t337 = 0.2e1*_t156 - 0.2e1*_t157 + _t236;
  const double _t338 = _t235*_t337;
  const double _t339 = (0.2e1 / 0.3e1)*_t257;
  const double _t340 = _t145*_t43;
  const double _t341 = _t169*_t340;
  const double _t342 = _t46*_t72;
  const double _t343 = _t243*_t98;
  const double _t344 = _t245*_t98;
  const double _t346 = _t248*_t345;
  const double _t347 = _hc1[2]*_t98;
  const double _t348 = 0.12e2*_t253;
  const double _t349 = _t348*_t98;
  const double _t350 = _hc1[1]*_t345;
  const double _t351 = _t270*_t99;
  const double _t352 = _t151*_t45;
  const double _t353 = 0.4e1*_t352;
  const double _t354 = _t100*_t266;
  const double _t355 = _t107*_t150;
  const double _t356 = _t354*_t355;
  const double _t369 = _hc0[2]*_t134 + _t212;
  const double _t370 = _t369*_t65;
  const double _t371 = _hc0[5]*_t134 + _t215;
  const double _t372 = _t204 - _t211*_t371;
  const double _t373 = _hc0[1]*_t208 + _t370 + _t372;
  const double _t374 = _t373*_t41;
  const double _t376 = _t375*_t67;
  const double _t377 = _t104*_t136;
  const double _t378 = _t102*_t377;
  const double _t380 = _t308*_t379;
  const double _t383 = _t105*_t382;
  const double _t384 = -_t374 - _t376 - _t378 - _t380 - _t383;
  const double _t385 = _t111*_t342 - _t112*_t150 + _t145*_t343 + _t145*_t344 + _t145*_t349 + _t151*_t342 + _t240 - _t255*_t353 - _t256*_t339 - _t260*_t384 + _t297*_t368 + _t298*_t368 - _t339*_t341 + _t346*_t347 - _t350*_t351 + _t356;
  const double _t386 = _t48*_t72;
  const double _t387 = _t314*_t355;
  const double _t388 = _t113*_t43;
  const double _t389 = _t153*_t43;
  const double _t390 = _t110*_t384*_t49;
  const double _t391 = _t111*_t154;
  const double _t392 = _t247*_t385;
  const double _t393 = -_t111*_t386 + _t114*_t151 + _t118*_t150 - _t151*_t386 - _t313 - _t387 + _t388*_t72 + _t389*_t72 + _t390 + _t391 - _t392;
  const double _t394 = -_t113*_t73 + _t114*_t335 + _t120*_t338 + _t122*_t393 - _t153*_t73 + _t154*_t231 + _t227 - _t232*_t72 + _t312*_t385 - _t336*_t72;
  const double _t395 = _t127*_t394;
  const double _t396 = _t130*_t381;
  const double _t397 = _t160*_t332;
  const double _t398 = _t147*_t331;
  const double _t399 = _t124*_t398;
  const double _t400 = -_t160;
  const double _t401 = _t325*_t400;
  const double _t402 = _t329*_t358;
  const double _t404 = _hc0[1]*_t403;
  const double _t405 = _t134*_t369;
  const double _t406 = _t404 + _t405;
  const double _t407 = _t372 + _t406;
  const double _t408 = 0.2e1*_t154;
  const double _t410 = _t245*_t409;
  const double _t411 = (_t150 * _t150);
  const double _t412 = _t260*_t411;
  const double _t413 = _t354*_t411;
  const double _t414 = _t151*_t229;
  const double _t416 = _t169*_t352;
  const double _t429 = _t407*_t41;
  const double _t430 = 0.2e1*_t377;
  const double _t433 = _t105*_t432;
  const double _t434 = _t307*_t379;
  const double _t435 = _t148*_t434;
  const double _t436 = -_t148*_t430 - _t429 - _t433 - _t435;
  const double _t437 = _t240 + _t243*_t409 + _t250*_t409 - _t258*_t341 - _t260*_t436 + _t297*_t428 + _t298*_t428 + _t348*_t409 + _t410 - _t412 + _t413 + _t414*_t46 - _t415*_t416;
  const double _t438 = _t314*_t411;
  const double _t439 = _t414*_t48;
  const double _t440 = _t247*_t437;
  const double _t441 = 0.2e1*_hc2[0]*_t108*_t109*_t150*_t153*_t37*_t39 + _hc2[0]*_t108*_t109*_t37*_t39*_t411*_t48 + _hc2[0]*_t108*_t109*_t37*_t39*_t436*_t48 + (0.1e1 / 0.3e1)*_hc2[4]*_t153*_t2*_t39*_t43*_t58*_t70 - _t313 - _t438 - _t439 - _t440;
  const double _t442 = _t122*_t441 - _t153*_t230 + _t158*_t338 + _t227 - _t229*_t336 + _t312*_t437 + _t335*_t408;
  const double _t443 = _t127*_t442;
  const double _t444 = _t130*_t431;
  const double _t445 = _t160*_t324;
  const double _t446 = _t400*_t445;
  const double _t447 = _t328*_t358;
  const double _t448 = _t147*_t447;
  const double _t449 = 0.2e1*_t398;
  const double _t450 = _t160*_t449 + _t443 + _t444 + _t446 + _t448;
  const double _t451 = _t187*_t332;
  const double _t452 = _t186*_t325;
  const double _t453 = _t169*_t26;
  const double _t454 = _t39*_t43;
  const double _t455 = _t165*_t454;
  const double _t456 = M_CBRT2*_hc2[4];
  const double _t457 = pow(0.3e1, 0.1e1 / 0.6e1)*pow(M_PI, 0.11e2 / 0.6e1)*_t456/pow(_t1, 0.5e1 / 0.2e1);
  const double _t458 = _t455*_t457;
  const double _t459 = -_t453*_t458;
  const double _t465 = _hc1[0]*_hc1[2];
  const double _t466 = _t465*_t98;
  const double _t467 = _t244*_t98;
  const double _t469 = _t174*_t468;
  const double _t470 = _t347*_t99;
  const double _t471 = _t469*_t470;
  const double _t472 = _t44*_t467;
  const double _t473 = (0.1e1 / 0.2e1)*_t43;
  const double _t474 = _t171*_t473;
  const double _t476 = _t474*_t475;
  const double _t477 = _t170*_t173;
  const double _t478 = (0.1e1 / 0.6e1)*_t477;
  const double _t479 = _t165*_t171;
  const double _t480 = _t111*_t479;
  const double _t481 = _t478*_t480;
  const double _t482 = _t168*_t466 + _t168*_t467 + _t297*_t464 + _t298*_t464 + _t459 + (0.1e1 / 0.6e1)*_t471 + _t472*_t476 - _t481;
  const double _t483 = _t43*_t72;
  const double _t484 = _t177*_t483;
  const double _t485 = _t177*_t270;
  const double _t486 = _t247*_t482;
  const double _t487 = _t484 + _t485 - _t486;
  const double _t488 = _t231*_t45;
  const double _t489 = _t179*_t180;
  const double _t490 = _t182*_t388;
  const double _t491 = 0.2e1*_t116;
  const double _t492 = _t181*_t234;
  const double _t493 = _t120*_t492;
  const double _t494 = _t489*_t493;
  const double _t496 = _hc2[0]*_t177;
  const double _t497 = _t495*_t496;
  const double _t498 = _t183*_t69;
  const double _t499 = -_t177*_t73 + _t497*_t498;
  const double _t500 = _t122*_t487 + _t177*_t488 + _t312*_t482 - _t489*_t490 - _t491*_t494 + _t499;
  const double _t501 = _t127*_t500;
  const double _t502 = _t451 + _t452 + _t501;
  const double _t503 = _t1*_t502 + _t188;
  const double _t504 = _t198*_t332;
  const double _t505 = _t197*_t325;
  const double _t506 = (0.1e1 / 0.6e1)*_t170;
  const double _t507 = -_t458*_t506;
  const double _t512 = (0.1e1 / 0.3e1)*_t477;
  const double _t513 = _t480*_t512;
  const double _t514 = _t297*_t510 + _t298*_t510 + _t466*_t511 + _t467*_t511 + _t469*_t472 + (0.1e1 / 0.3e1)*_t471 + _t507 - _t513;
  const double _t515 = _t194*_t483;
  const double _t516 = _t194*_t270;
  const double _t517 = _t247*_t514;
  const double _t518 = _t515 + _t516 - _t517;
  const double _t519 = _t180*_t195;
  const double _t520 = _t491*_t519;
  const double _t521 = _hc2[0]*_t194;
  const double _t522 = _t495*_t521;
  const double _t523 = -_t194*_t73 + _t498*_t522;
  const double _t524 = _t122*_t518 + _t194*_t488 + _t312*_t514 - _t490*_t519 - _t493*_t520 + _t523;
  const double _t525 = _t127*_t524;
  const double _t526 = _t504 + _t505 + _t525;
  const double _t527 = _t187*_t398;
  const double _t528 = _t186*_t445;
  const double _t531 = _t145*_t465;
  const double _t532 = _t145*_t244;
  const double _t533 = _hc1[2]*_t99;
  const double _t534 = (0.1e1 / 0.6e1)*_t533;
  const double _t535 = _t171*_t340;
  const double _t536 = _t475*_t535;
  const double _t537 = _t44*_t532;
  const double _t538 = _t151*_t479;
  const double _t539 = _t168*_t531 + _t168*_t532 + _t297*_t530 + _t298*_t530 + _t459 + _t476*_t537 - _t478*_t538 + _t534*_t536;
  const double _t540 = _t177*_t352;
  const double _t541 = _t247*_t539;
  const double _t542 = _t484 + _t540 - _t541;
  const double _t543 = _t335*_t45;
  const double _t544 = _t182*_t43;
  const double _t545 = _t153*_t544;
  const double _t546 = _t158*_t492;
  const double _t547 = _t489*_t546;
  const double _t548 = _t122*_t542 + _t177*_t543 + _t312*_t539 - _t489*_t545 - _t491*_t547 + _t499;
  const double _t549 = _t127*_t548;
  const double _t550 = _t527 + _t528 + _t549;
  const double _t551 = _t1*_t550 + _t188;
  const double _t552 = _t198*_t398;
  const double _t553 = _t197*_t445;
  const double _t555 = (0.1e1 / 0.3e1)*_t533;
  const double _t556 = _t44*_t469;
  const double _t557 = _t297*_t554 + _t298*_t554 + _t507 + _t511*_t531 + _t511*_t532 - _t512*_t538 + _t532*_t556 + _t536*_t555;
  const double _t558 = _t194*_t352;
  const double _t559 = _t247*_t557;
  const double _t560 = _t515 + _t558 - _t559;
  const double _t561 = _t122*_t560 + _t194*_t543 + _t312*_t557 - _t519*_t545 - _t520*_t546 + _t523;
  const double _t562 = _t127*_t561;
  const double _t563 = _t552 + _t553 + _t562;
  const double _t564 = _t186*_t324;
  const double _t565 = _t187*_t564;
  const double _t566 = (_t177 * _t177);
  const double _t567 = 0.2e1*_t566;
  const double _t568 = _t178*_t180;
  const double _t569 = _t544*_t568;
  const double _t571 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t573 = _t108*_t234*_t572;
  const double _t574 = _t570*_t571*_t573;
  const double _t575 = _t48*_t574;
  const double _t578 = _t465*_t577;
  const double _t584 = _t190*_t583;
  const double _t585 = _t244*_t580;
  const double _t586 = _t577*_t585;
  const double _t588 = _t172*_t587;
  const double _t590 = _t533*_t589;
  const double _t591 = _t174*_t582;
  const double _t592 = _t44*_t585;
  const double _t593 = (0.1e1 / 0.16e2)*_t172;
  const double _t594 = _t587*_t593;
  const double _t595 = -_t453*_t591 + _t578*_t581 - 0.1e1 / 0.24e2*_t584 + (0.1e1 / 0.96e2)*_t586 + _t588*_t590 + _t592*_t594;
  const double _t596 = _t178*_t184;
  const double _t597 = _t312*_t595 - _t567*_t569 + _t567*_t575 - _t595*_t596;
  const double _t598 = _t127*_t597;
  const double _t599 = _t1*_t565 + _t1*_t598;
  const double _t600 = _t197*_t324;
  const double _t601 = _t187*_t600;
  const double _t602 = _t489*_t544;
  const double _t603 = 0.2e1*_t602;
  const double _t604 = 0.2e1*_t194;
  const double _t608 = _t533*_t588;
  const double _t609 = _t175*_t582;
  const double _t610 = _t588*_t592;
  const double _t611 = -_t164*_t606 + _t578*_t589 + (0.1e1 / 0.48e2)*_t586 + _t607*_t608 - 0.1e1 / 0.6e1*_t609 + (0.1e1 / 0.8e1)*_t610;
  const double _t612 = _t177*_t575*_t604 - _t194*_t603 + _t312*_t611 - _t596*_t611;
  const double _t613 = _t127*_t612;
  const double _t614 = _t1*_t613;
  const double _t615 = _t198*_t600;
  const double _t616 = (_t194 * _t194);
  const double _t617 = 0.2e1*_t616;
  const double _t618 = _t244*_t577;
  const double _t620 = _t578*_t607 - 0.1e1 / 0.6e1*_t584 + _t607*_t618 + _t608*_t619 - 0.1e1 / 0.3e1*_t609 + (0.1e1 / 0.4e1)*_t610;
  const double _t621 = _t312*_t620 - _t569*_t617 + _t575*_t617 - _t596*_t620;
  const double _t622 = _t127*_t621;
  const double _t623 = _t198*_t564;
  const double d2F_dna2 = _t1*(_t218 + _t334) + 0.2e1*_t128 + 0.2e1*_t131 + _t201 + 0.2e1*_t66;
  const double d2F_dna_dnb = _t1*(_t373 + _t395 + _t396 + _t397 + _t399 + _t401 + _t402) + _t132 + _t135 + _t163 + _t201 + _t66;
  const double d2F_dnb2 = _t1*(_t407 + _t450) + 0.2e1*_t135 + 0.2e1*_t161 + 0.2e1*_t162 + _t201;
  const double d2F_dna_dgaa = _t503;
  const double d2F_dna_dgab = _t1*_t526 + _t199;
  const double d2F_dna_dgbb = _t503;
  const double d2F_dnb_dgaa = _t551;
  const double d2F_dnb_dgab = _t1*_t563 + _t199;
  const double d2F_dnb_dgbb = _t551;
  const double d2F_dgaa2 = _t599;
  const double d2F_dgaa_dgab = _t1*_t601 + _t614;
  const double d2F_dgaa_dgbb = _t599;
  const double d2F_dgab2 = _t1*_t615 + _t1*_t622;
  const double d2F_dgab_dgbb = _t1*_t623 + _t614;
  const double d2F_dgbb2 = _t599;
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
  const double _t625 = _t58*_t6;
  const double _t626 = (0.14e2 / 0.27e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t627 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t654 = (_t98 * _t98 * _t98);
  const double _t683 = _t79 + _t96*(-0.1e1 / 0.24e2*_t85 - 0.1e1 / 0.24e2*_t91);
  const double _t688 = -_t62*_t8;
  const double _t693 = (0.91e2 / 0.216e3)*_t274;
  const double _t694 = (0.7e1 / 0.18e2)*_t77;
  const double _t695 = (0.1e1 / 0.6e1)*_t96;
  const double _t696 = (0.1e1 / 0.6e1)*_t34;
  const double _t697 = -_t277*_t694 + _t290*_t695 + _t295*_t696 + _t693;
  const double _t703 = -0.1729e4 / 0.2592e4*_t76/pow(_t1, 0.25e2 / 0.6e1);
  const double _t704 = _t273*_t277;
  const double _t705 = _t276*_t290;
  const double _t706 = (0.7e1 / 0.24e2)*_t77;
  const double _t707 = _t295*_t33;
  const double _t708 = _t293*_t36;
  const double _t709 = _t284 + _t289;
  const double _t710 = _t291*_t294;
  const double _t711 = (0.8e1 / 0.27e2)/(_t83 * _t83 * _t83);
  const double _t712 = _t711*_t80;
  const double _t713 = 0.6e1*_t206;
  const double _t714 = 0.6e1*_t8/(_t1 * _t1 * _t1 * _t1);
  const double _t715 = -_t713 + _t714;
  const double _t716 = -_t715;
  const double _t717 = _t280*_t82;
  const double _t718 = my_piecewise3(_t13, 0, _t141*my_piecewise3(_t15, _t716, 0) - 0.2e1 / 0.3e1*_t283*_t717 + _t712*(_t81 * _t81 * _t81));
  const double _t719 = (0.8e1 / 0.27e2)/(_t89 * _t89 * _t89);
  const double _t720 = _t719*_t86;
  const double _t721 = _t286*_t88;
  const double _t722 = my_piecewise3(_t20, 0, _t138*my_piecewise3(_t21, _t715, 0) - 0.2e1 / 0.3e1*_t285*_t721 + _t720*(_t87 * _t87 * _t87));
  const double _t723 = _t103*_t93;
  const double _t724 = _t291*_t293*_t723;
  const double _t725 = _t102*_t724 + _t290*_t696*_t708 + _t703 + (0.91e2 / 0.144e3)*_t704 - _t705*_t706 - _t706*_t707 - _t709*_t710 + _t97*(-0.1e1 / 0.2e1*_t718 - 0.1e1 / 0.2e1*_t722);
  const double _t728 = (0.4e1 / 0.9e1)*_t202*_t5;
  const double _t737 = _t102*_t305;
  const double _t740 = (0.3e1 / 0.2e1)*_t718 + (0.3e1 / 0.2e1)*_t722;
  const double _t766 = -_t207 + _t714;
  const double _t767 = -_t766;
  const double _t768 = (0.4e1 / 0.9e1)*_t361;
  const double _t769 = my_piecewise3(_t13, 0, _t140*_t282*_t711 - _t140*_t283*_t420 + _t141*my_piecewise3(_t15, _t767, 0) - _t717*_t768);
  const double _t770 = (0.4e1 / 0.9e1)*_t364;
  const double _t771 = my_piecewise3(_t20, 0, -_t137*_t285*_t423 + _t137*_t288*_t719 + _t138*my_piecewise3(_t21, _t766, 0) - _t721*_t770);
  const double _t772 = _t273*_t357;
  const double _t773 = _t363 + _t366;
  const double _t774 = _t294*_t359;
  const double _t775 = -_t276*_t278*_t367 - _t278*_t33*_t774 + _t703;
  const double _t776 = _t148*_t724 + _t290*_t427 + _t291*_t367*_t708 + (0.91e2 / 0.216e3)*_t704 - _t705*_t78 - _t707*_t78 - _t710*_t773 + (0.91e2 / 0.432e3)*_t772 + _t775 + _t97*(-0.1e1 / 0.2e1*_t769 - 0.1e1 / 0.2e1*_t771);
  const double _t777 = _t279 + _t367*_t695 + _t417 + _t693 + _t696*_t774;
  const double _t780 = _t145*_t241;
  const double _t787 = _t102*_t379;
  const double _t788 = 0.2e1*_t787;
  const double _t790 = 0.2e1*_t382;
  const double _t791 = -0.5e1 / 0.2e1*_t139 - 0.5e1 / 0.2e1*_t142;
  const double _t792 = (0.3e1 / 0.2e1)*_t769 + (0.3e1 / 0.2e1)*_t771;
  const double _t809 = _t79 + _t96*(-0.1e1 / 0.24e2*_t139 - 0.1e1 / 0.24e2*_t142);
  const double _t815 = 0.24e2*_t145;
  const double _t858 = 0.4e1*_t206*_t8;
  const double _t863 = _t276*_t426;
  const double _t864 = _t207 + _t714;
  const double _t865 = _t140*_t280*_t80;
  const double _t866 = my_piecewise3(_t13, 0, _t141*my_piecewise3(_t15, -_t864, 0) - _t362*_t418 + _t419*_t711*_t82 - _t768*_t865);
  const double _t867 = _t137*_t286*_t86;
  const double _t868 = my_piecewise3(_t20, 0, _t138*my_piecewise3(_t21, _t864, 0) - _t365*_t424 + _t422*_t719*_t88 - _t770*_t867);
  const double _t869 = _t359*_t36;
  const double _t870 = _t144*_t869;
  const double _t871 = _t33*_t870;
  const double _t872 = _t696*_t869;
  const double _t873 = _t421 + _t425;
  const double _t874 = -_t873;
  const double _t875 = _t148*_t360;
  const double _t876 = _t367*_t872 + (0.91e2 / 0.432e3)*_t704 + _t710*_t874 + _t723*_t875 + (0.91e2 / 0.216e3)*_t772 + _t775 - _t78*_t863 - _t78*_t871 + _t97*(-0.1e1 / 0.2e1*_t866 - 0.1e1 / 0.2e1*_t868);
  const double _t878 = _t409*_t98;
  const double _t882 = _t148*_t379;
  const double _t883 = -0.2e1*_t421 - 0.2e1*_t425;
  const double _t885 = (0.3e1 / 0.2e1)*_t866 + (0.3e1 / 0.2e1)*_t868;
  const double _t890 = 0.12e2*_t409;
  const double _t914 = _t143*_t358;
  const double _t927 = (_t145 * _t145 * _t145);
  const double _t928 = 0.12e2*_t145;
  const double _t930 = -_t357*_t694 + _t426*_t695 + _t693 + _t696*_t870;
  const double _t933 = _t713 + _t714;
  const double _t934 = -_t933;
  const double _t935 = my_piecewise3(_t13, 0, (_t140 * _t140 * _t140)*_t712 + _t141*my_piecewise3(_t15, _t934, 0) - 0.2e1 / 0.3e1*_t418*_t865);
  const double _t936 = my_piecewise3(_t20, 0, (_t137 * _t137 * _t137)*_t720 + _t138*my_piecewise3(_t21, _t933, 0) - 0.2e1 / 0.3e1*_t424*_t867);
  const double _t937 = _t103*_t144*_t875 + _t144*_t291*_t36*_t874 + _t426*_t872 + _t703 - _t706*_t863 - _t706*_t871 + (0.91e2 / 0.144e3)*_t772 + _t97*(-0.1e1 / 0.2e1*_t935 - 0.1e1 / 0.2e1*_t936);
  const double _t939 = (0.3e1 / 0.2e1)*_t935 + (0.3e1 / 0.2e1)*_t936;
  const double _t946 = _t192*_t273;
  const double _t947 = (0.91e2 / 0.864e3)*_t946;
  const double _t948 = _t93*_t95;
  const double _t949 = _t165*_t32;
  const double _t950 = _t948*_t949;
  const double _t951 = -_t78*_t950;
  const double _t952 = _t167*_t290;
  const double _t953 = _t463*_t708;
  const double _t954 = _t462*_t952 + _t947 + _t951 + (0.1e1 / 0.24e2)*_t953;
  const double _t956 = _t192*_t27;
  const double _t1019 = -0.7e1 / 0.36e2*_t460;
  const double _t1020 = (0.1e1 / 0.6e1)*_t95;
  const double _t1021 = _t1019 + _t1020*_t463;
  const double _t1022 = (0.91e2 / 0.432e3)*_t946;
  const double _t1023 = _t1022 - _t278*_t950 + _t509*_t952 + (0.1e1 / 0.12e2)*_t953;
  const double _t1052 = (0.7e1 / 0.144e3)*_t77;
  const double _t1053 = _t144*_t95;
  const double _t1054 = _t1053*_t949;
  const double _t1055 = _t463*_t869;
  const double _t1056 = _t167*_t367;
  const double _t1057 = -_t1052*_t1054 - _t1052*_t950 + (0.1e1 / 0.24e2)*_t1055 + _t1056*_t462 + _t947;
  const double _t1077 = -_t1054*_t78;
  const double _t1078 = _t1022 + (0.1e1 / 0.12e2)*_t1055 + _t1056*_t509 + _t1077 + _t951;
  const double _t1093 = _t167*_t426;
  const double _t1094 = _t529*_t869;
  const double _t1095 = _t1077 + _t1093*_t462 + (0.1e1 / 0.24e2)*_t1094 + _t947;
  const double _t1117 = _t1019 + _t1020*_t529;
  const double _t1119 = _t1022 - _t1054*_t278 + _t1093*_t509 + (0.1e1 / 0.12e2)*_t1094;
  const double _t1126 = -0.7e1 / 0.288e3*_t25*_t30*_t31*_t582*_t77;
  const double _t1127 = (0.1e1 / 0.48e2)*_t605;
  const double _t1128 = -_t1126 - _t1127*_t948;
  const double _t1129 = _t27*_t583;
  const double _t1132 = _t577*_t580;
  const double _t1133 = (0.1e1 / 0.32e2)*_t1132;
  const double _t1145 = _t173*_t582;
  const double _t1180 = -0.7e1 / 0.144e3*_t25*_t30*_t31*_t582*_t77;
  const double _t1181 = _t605*_t93;
  const double _t1182 = -_t1180 - _t1181*_t462;
  const double _t1186 = _t1145*_t25;
  const double _t1209 = -0.7e1 / 0.72e2*_t25*_t30*_t31*_t582*_t77;
  const double _t1210 = -_t1181*_t509 - _t1209;
  const double _t1211 = (0.1e1 / 0.3e1)*_t956;
  const double _t1229 = -_t1053*_t1127 - _t1126;
  const double _t1249 = _t144*_t605;
  const double _t1250 = -_t1180 - _t1249*_t462;
  const double _t1262 = -_t1209 - _t1249*_t509;
  const double _t1271 = sqrt(0.3e1)*_t36*_t582/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1272 = sqrt(M_PI)*_t1271;
  const double _t1275 = _t95/(_t28 * _t28);
  const double _t1277 = pow(_t28, -0.5e1 / 0.2e1);
  const double _t1280 = pow(M_PI, 0.5e1 / 0.2e1);
  const double _t624 = (0.2e1 / 0.3e1)*_t202*_t57;
  const double _t628 = _t40*(-_hc2[4]*_t5*_t626 - _t211*(_hc2[7]*_t219 + _hc2[9]*_t220*_t221*_t223) - 0.2e1 / 0.27e2*_t222*_t627);
  const double _t629 = _t48*_t628;
  const double _t630 = _t51*_t629;
  const double _t631 = _t113*_t225;
  const double _t632 = _t51*_t631;
  const double _t633 = _t226*_t231;
  const double _t634 = _t113*_t257;
  const double _t635 = _t234*_t239;
  const double _t636 = (0.1e1 / 0.2e1)*_t257;
  const double _t637 = _t48*_t636;
  const double _t638 = 0.3e1*_t114;
  const double _t639 = _t116*_t636;
  const double _t640 = (0.1e1 / (_t50 * _t50 * _t50 * _t50));
  const double _t641 = _t49*_t640;
  const double _t642 = _t239*_t641;
  const double _t643 = (0.1e1 / 0.2e1)*_t51;
  const double _t644 = _t121*_t318;
  const double _t645 = _t48*_t644;
  const double _t646 = 0.2e1*_t313;
  const double _t647 = _t259*_t265;
  const double _t648 = 0.4e1*_t49;
  const double _t649 = _t339*_t48;
  const double _t650 = _t120*_t235;
  const double _t651 = _t235*_t238;
  const double _t652 = 0.2e1*_t318;
  const double _t653 = _t47*_t628;
  const double _t655 = _hc1[3]*_t242;
  const double _t656 = 0.6e1*_hc1[2];
  const double _t657 = _hc1[1]*_t656;
  const double _t658 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t659 = _hc1[0]*_t658;
  const double _t660 = 0.24e2*_t247*_t659;
  const double _t661 = _hc1[3]*_t249;
  const double _t662 = _hc1[1]*_hc1[2];
  const double _t663 = 0.36e2*_t252;
  const double _t664 = _t662*_t663;
  const double _t665 = _t257*_t43;
  const double _t666 = 0.2e1*_t665;
  const double _t667 = _t241*_t533;
  const double _t668 = _t244*_t44;
  const double _t669 = _t241*_t668;
  const double _t670 = 0.6e1*_t665;
  const double _t671 = _t225*_t43;
  const double _t672 = 0.12e2*_t255;
  const double _t673 = (_t107 * _t107 * _t107);
  const double _t674 = (_t109 * _t109 * _t109);
  const double _t675 = (0.1e1 / (_t42 * _t42 * _t42 * _t42));
  const double _t676 = 0.6e1*_t674*_t675;
  const double _t677 = _t46*_t636;
  const double _t678 = _t110*_t259;
  const double _t679 = _t225*_t46;
  const double _t680 = _t111*_t679;
  const double _t681 = _t110*_t45;
  const double _t682 = _t259*_t681;
  const double _t684 = _t169*_t683;
  const double _t685 = _hc1[2]*_t351;
  const double _t686 = _t45*_t647;
  const double _t687 = 0.4e1*_t255;
  const double _t689 = _hc0[1]*(_t688 + _t9);
  const double _t690 = -0.2e1*_t106 + _t36*_t37*_t39*(-_t201 - 0.2e1*_t689);
  const double _t691 = _t169*_t296;
  const double _t692 = _t110*_t310;
  const double _t698 = _t250*_t98;
  const double _t699 = _hc1[1]*_t351;
  const double _t700 = _t310*_t681;
  const double _t701 = -0.2e1*_t299 - 0.4e1*_t301 - 0.2e1*_t304 - 0.2e1*_t309;
  const double _t702 = _t107*_t354;
  const double _t726 = _t57*_t626;
  const double _t727 = -_t726;
  const double _t729 = _hc0[7]*_t219;
  const double _t730 = -_hc0[9]*_t211;
  const double _t731 = -_hc0[8]*_t211;
  const double _t732 = _hc0[6]*_t65 + _t731;
  const double _t733 = _hc0[5]*_t219;
  const double _t734 = -_hc0[6]*_t211;
  const double _t735 = _hc0[1]*_t716 + 0.2e1*_t209*_t213 - _t211*(_hc0[5]*_t209 - _t211*(_hc0[8]*_t65 + _t730) + _t65*_t732 + _t729) + _t216*_t728 + _t65*(_hc0[2]*_t209 - _t211*_t732 + _t65*(_hc0[3]*_t65 + _t734) + _t733) + _t727;
  const double _t736 = _t104*_t67;
  const double _t738 = _t306*_t67;
  const double _t739 = _t305*_t307;
  const double _t741 = _hc0[0]*_t40/pow(_t24, 0.6e1);
  const double _t742 = _t737*_t741;
  const double _t743 = _t105*_t740 - 0.3e1*_t218*_t300 - 0.3e1*_t303*_t736 - 0.2e1*_t303*_t739 - _t308*(-0.2e1*_t284 - 0.2e1*_t289) - _t41*_t735 - 0.3e1*_t737*_t738 - _t742*(-0.5e1 / 0.2e1*_t85 - 0.5e1 / 0.2e1*_t91);
  const double _t744 = -_t100*_t673*_t676 + _t111*_t257*_t687 - _t112*_t310 - _t112*_t701 - _t251*_t685 - _t257*_t46*_t647 - _t260*_t673 - _t260*_t743 + _t267*_t690 - 0.36e2*_t270*_t669 + _t296*_t343 + _t296*_t344 + _t296*_t349 + _t296*_t698 - 0.12e2*_t296*_t699 + _t297*_t725 + _t298*_t725 + _t310*_t702 + _t343*_t697 + _t344*_t697 + _t349*_t697 + _t354*_t673 + _t653 + _t654*_t655 + _t654*_t657 + _t654*_t660 + _t654*_t661 + _t654*_t664 - _t666*_t667 - _t666*_t691 - _t669*_t670 + _t671*_t672 - _t672*_t700 + _t677*_t678 + _t677*_t692 - 0.3e1*_t680 - 0.12e2*_t682*_t684 + 0.24e2*_t684*_t686 + _t697*_t698 + _t701*_t702;
  const double _t745 = _t43*_t629;
  const double _t746 = _t43*_t631;
  const double _t747 = _t107*_t314;
  const double _t748 = -_t106 + _t36*_t37*_t39*(-_t60 - _t689);
  const double _t749 = 0.2e1*_hc1[0]*_hc1[1]*_t683 + 0.4e1*_hc1[1]*_hc2[0]*_t37*_t39*_t43*_t683*_t99 - _t260*_t748 - _t75;
  const double _t750 = _t45*_t749;
  const double _t751 = _t101*_t327;
  const double _t752 = _t292*_t751;
  const double _t753 = _t322*_t324;
  const double _t754 = _t292*_t328;
  const double _t755 = _t302*_t331;
  const double _t756 = 0.3e1*_t124;
  const double _t757 = -0.1e1 / 0.3e1*_hc2[4]*_t2*_t39*_t48*_t51*_t58*_t70;
  const double _t758 = _t124*_t322;
  const double _t759 = _t55/(_t125 * _t125 * _t125);
  const double _t760 = _t758*_t759;
  const double _t761 = _t126*_t24*_t54;
  const double _t762 = _t292*_t761;
  const double _t763 = _t101*_t762;
  const double _t764 = _t129*_t323;
  const double _t765 = _t101*_t764;
  const double _t778 = _t145*_t245;
  const double _t779 = _t145*_t243;
  const double _t781 = 0.2e1*_t373;
  const double _t782 = _hc0[6]*_t134 + _t731;
  const double _t783 = -_t211*(_hc0[8]*_t134 + _t730) + _t729;
  const double _t784 = _hc0[3]*_t134 + _t734;
  const double _t785 = -_t211*_t782 + _t733;
  const double _t786 = _hc0[1]*_t767 + _t208*_t213 + _t209*_t369 - _t211*(_hc0[5]*_t208 + _t65*_t782 + _t783) + _t216*_t219 + _t219*_t371 + _t65*(_hc0[2]*_t208 + _t65*_t784 + _t785) + _t727;
  const double _t789 = _t136*_t306;
  const double _t793 = _t105*_t792 - _t218*_t375 - _t300*_t781 - _t303*_t377 - _t303*_t434 - _t308*(-0.2e1*_t363 - 0.2e1*_t366) - _t382*_t739 - _t41*_t786 - _t736*_t790 - _t737*_t789 - _t738*_t788 - _t742*_t791;
  const double _t794 = _t151*_t679;
  const double _t795 = _t671*_t99;
  const double _t796 = _t255*_t671;
  const double _t797 = _hc0[1]*(_t61 + _t688);
  const double _t798 = -_t149 + _t36*_t37*_t39*(-_t60 - _t797);
  const double _t799 = -0.2e1*_t374 - 0.2e1*_t376 - 0.2e1*_t378 - 0.2e1*_t380 - 0.2e1*_t383;
  const double _t800 = 0.2e1*_t149;
  const double _t801 = _t36*_t37*_t39*(-_t201 - 0.2e1*_t797) - _t800;
  const double _t802 = _t150*_t310;
  const double _t803 = _hc1[2]*_t346;
  const double _t804 = _hc1[3]*_t241;
  const double _t805 = _t145*_t348;
  const double _t806 = _t352*_t668;
  const double _t807 = _t169*_t368;
  const double _t808 = _t384*_t681;
  const double _t810 = _t169*_t809;
  const double _t811 = _t350*_t99;
  const double _t812 = _t44*_t665;
  const double _t813 = _t339*_t43;
  const double _t814 = _t229*_t46;
  const double _t816 = _t472*_t815;
  const double _t817 = _t347*_t415;
  const double _t818 = _t265*_t355;
  const double _t819 = 0.16e2*_t45*_t818;
  const double _t820 = _t111*_t258;
  const double _t821 = _t258*_t43;
  const double _t822 = _t110*_t384;
  const double _t823 = _t145*_t169;
  const double _t824 = _t151*_t258;
  const double _t825 = _t150*_t269 + _t255*_t824 - _t258*_t340*_t470 - _t339*_t46*_t818 - _t345*_t467*_t812 + _t653 - _t807*_t821 + _t814*_t822 + _t820*_t823;
  const double _t826 = -_t112*_t799 - _t150*_t272 - _t152*_t310 - _t246*_t812 - _t251*_t806 - 0.8e1*_t255*_t808 + _t255*_t819 + _t255*_t820 - _t260*_t793 - _t261*_t798 - _t262*_t676*_t798 + _t267*_t798 + _t267*_t801 - _t270*_t816 - _t271*_t807 + _t296*_t778 + _t296*_t779 + _t296*_t803 + _t296*_t805 + _t297*_t776 + _t298*_t776 + _t342*_t678 + _t342*_t692 + _t343*_t777 + _t344*_t777 + _t346*_t804 + _t349*_t777 + _t350*_t795 - _t351*_t817 - _t353*_t667 - _t353*_t691 + _t354*_t802 - _t647*_t814 + _t655*_t780 + _t657*_t780 + _t660*_t780 + _t664*_t780 - _t667*_t813 - 0.2e1*_t680 - 0.4e1*_t682*_t810 + 0.8e1*_t686*_t810 - _t691*_t813 + _t698*_t777 - _t700*_t811 + _t702*_t799 - _t794 + 0.8e1*_t796 + _t825;
  const double _t827 = _t153*_t225;
  const double _t828 = _t51*_t827;
  const double _t829 = _t43*_t827;
  const double _t830 = 0.2e1*_hc1[0]*_hc1[1]*_t809 + 0.4e1*_hc1[1]*_hc2[0]*_t37*_t39*_t43*_t809*_t99 - _t260*_t798 - _t75;
  const double _t831 = _t45*_t830;
  const double _t832 = _t259*_t266;
  const double _t833 = _t229*_t48;
  const double _t834 = -0.2e1 / 0.3e1*_hc2[4]*_t107*_t150*_t2*_t263*_t264*_t39*_t48*_t58*_t70 - 0.1e1 / 0.3e1*_hc2[4]*_t2*_t385*_t39*_t43*_t58*_t70 + _t113*_t414 + _t150*_t316 + _t153*_t268 + _t745 + _t822*_t833;
  const double _t835 = _t226*_t335;
  const double _t836 = 0.2e1*_t385;
  const double _t837 = _t114*_t121;
  const double _t838 = 0.2e1*_t393;
  const double _t839 = _t234*_t337;
  const double _t840 = _t120*_t839;
  const double _t841 = 0.3e1*_t156 - 0.3e1*_t157 + _t639;
  const double _t842 = _t229*_t231;
  const double _t843 = _t121*_t48;
  const double _t844 = _t229*_t843;
  const double _t845 = _t229*_t335;
  const double _t846 = -_t113*_t845 - _t153*_t842 - _t230*_t385 - _t393*_t844 + _t630 - _t833*_t840;
  const double _t847 = _t319*_t324;
  const double _t848 = 0.2e1*_t332;
  const double _t849 = _t331*_t381;
  const double _t850 = 0.2e1*_t849;
  const double _t851 = _t101*_t160;
  const double _t852 = -0.2e1*_t155 - 0.2e1*_t159 - _t757;
  const double _t853 = _t147*_t764;
  const double _t854 = _t358*_t761;
  const double _t855 = _t101*_t854;
  const double _t856 = 0.2e1*_t124;
  const double _t857 = 0.2e1*_t400;
  const double _t859 = _hc0[1]*_t858 + 0.2e1*_t370 + 0.2e1*_t395 + 0.2e1*_t396 + 0.2e1*_t397 + 0.2e1*_t399 + 0.2e1*_t401 + 0.2e1*_t402;
  const double _t860 = _hc0[2]*_t403 + _t134*_t784 + _t785;
  const double _t861 = _hc0[1]*_t207;
  const double _t862 = _hc0[1]*_t714;
  const double _t877 = _t244*_t368;
  const double _t879 = _t368*_t465;
  const double _t880 = _t254*_t409;
  const double _t881 = _t211*(_hc0[5]*_t403 + _t134*_t782 + _t783);
  const double _t884 = _t741*_t791;
  const double _t886 = _t105*_t885 - _t300*_t407 - _t308*_t883 - _t375*_t781 - _t382*_t430 - _t41*((0.4e1 / 0.9e1)*_t2*_t202*_t371*_t4 + 0.4e1*_t206*_t369*_t8 + _t65*_t860 - _t726 - _t861 - _t862 - _t881) - _t432*_t736 - _t434*_t790 - _t738*_t882 - _t787*_t884 - _t788*_t789;
  const double _t887 = _hc1[1]*_t795;
  const double _t888 = _t150*_t265*_t384;
  const double _t889 = _hc1[2]*_t368;
  const double _t891 = 0.8e1*_t416;
  const double _t892 = _t411*_t681;
  const double _t893 = 0.4e1*_t699;
  const double _t894 = _t436*_t681;
  const double _t895 = -0.2e1*_t146 - _t800;
  const double _t896 = _t265*_t411;
  const double _t897 = _t45*_t896;
  const double _t898 = _t169*_t428;
  const double _t899 = _t409*_t533;
  const double _t900 = _t110*_t411;
  const double _t901 = _t110*_t436;
  const double _t902 = _hc1[2]*_t663*_t880 - _t100*_t411*_t676*_t748 + 0.4e1*_t100*_t888 - _t112*_t436 - _t150*_t415*_t699 - 0.2e1*_t152*_t384 - _t169*_t415*_t808 + _t248*_t415*_t889 + _t252*_t815*_t877 - _t260*_t886 - _t270*_t668*_t890 + _t297*_t876 + _t298*_t876 + _t342*_t900 + _t342*_t901 + _t343*_t428 + _t344*_t428 + _t345*_t877 + _t345*_t879 + _t349*_t428 - _t352*_t816 - _t352*_t817*_t99 + _t356*_t895 - _t368*_t891 - 0.4e1*_t409*_t685 - _t410*_t812 - _t412*_t748 + _t413*_t748 + _t415*_t887 + _t428*_t698 - _t428*_t893 + _t436*_t702 + _t655*_t878 + _t656*_t880 + _t660*_t878 + _t661*_t878 - _t680 - 0.4e1*_t684*_t892 + 0.8e1*_t684*_t897 - _t687*_t894 - 0.2e1*_t794 + 0.4e1*_t796 - _t813*_t898 - _t813*_t899 - _t814*_t896 + _t819*_t823 + _t823*_t824 + _t825;
  const double _t903 = _t266*_t411;
  const double _t904 = _t151*_t153;
  const double _t905 = _t121*_t154;
  const double _t906 = 0.4e1*_hc2[0]*_t108*_t109*_t150*_t153*_t37*_t39 + 0.2e1*_hc2[0]*_t108*_t109*_t37*_t39*_t411*_t48 + 0.2e1*_hc2[0]*_t108*_t109*_t37*_t39*_t436*_t48 + (0.2e1 / 0.3e1)*_hc2[4]*_t153*_t2*_t39*_t43*_t58*_t70 - _t151*_t649 - 0.2e1*_t440 - _t646 - _t648*_t896;
  const double _t907 = _t158*_t839;
  const double _t908 = _t120*_t337;
  const double _t909 = _t641*_t841;
  const double _t910 = _t153*_t335;
  const double _t911 = _t441*_t843;
  const double _t912 = _t331*_t431;
  const double _t913 = -_t442;
  const double _t915 = _t324*_t394;
  const double _t916 = 0.2e1*_t447;
  const double _t917 = _t147*_t854;
  const double _t918 = _t400*_t759;
  const double _t919 = _t852*_t918;
  const double _t920 = _t764*_t851;
  const double _t921 = _t124*_t853;
  const double _t922 = _t371*_t728 + _t727 - _t881;
  const double _t923 = -_t371*_t625 + _t624;
  const double _t924 = _t158*_t337;
  const double _t925 = _t158*_t235;
  const double _t926 = 0.2e1*_t441;
  const double _t929 = (_t150 * _t150 * _t150);
  const double _t931 = -0.4e1*_t148*_t377 - 0.2e1*_t429 - 0.2e1*_t433 - 0.2e1*_t435;
  const double _t932 = _t150*_t354;
  const double _t938 = _hc0[1]*_t934 + _t134*_t860 + 0.2e1*_t369*_t403 + _t922;
  const double _t940 = _t105*_t939 - _t148*_t307*_t883 - 0.3e1*_t375*_t407 - 0.3e1*_t377*_t432 - _t41*_t938 - 0.2e1*_t432*_t434 - 0.3e1*_t789*_t882 - _t882*_t884;
  const double _t941 = -_t100*_t676*_t929 + _t151*_t257*_t811 - _t152*_t436 - _t152*_t931 - _t169*_t894*_t928 - _t257*_t46*_t896 - _t260*_t929 - _t260*_t940 + _t297*_t937 + _t298*_t937 - _t352*_t533*_t890 + _t354*_t929 - _t409*_t668*_t670 - 0.36e2*_t409*_t806 + _t413*_t801 - 0.12e2*_t416*_t428 + _t428*_t778 + _t428*_t779 + _t428*_t803 + _t428*_t805 + _t436*_t932 + _t653 + _t655*_t927 + _t657*_t927 + _t660*_t927 + _t661*_t927 + _t664*_t927 - _t666*_t898 - _t666*_t899 + _t677*_t900 + _t677*_t901 + _t778*_t930 + _t779*_t930 - 0.3e1*_t794 + _t803*_t930 + _t805*_t930 - 0.12e2*_t810*_t892 + 0.24e2*_t810*_t897 + _t887*_t928 + _t931*_t932;
  const double _t942 = _t150*_t314;
  const double _t943 = _t324*_t400;
  const double _t944 = 0.3e1*_t160;
  const double _t945 = -0.2e1*_t177*_t312 + 0.2e1*_t185;
  const double _t955 = _t244*_t296;
  const double _t957 = _t662*_t956;
  const double _t958 = _t241*_t957;
  const double _t959 = _t296*_t465;
  const double _t960 = _hc1[0]*_hc1[3];
  const double _t961 = _t241*_t960;
  const double _t962 = _t169*_t464;
  const double _t963 = _t224*_t455;
  const double _t964 = _t478*_t963;
  const double _t965 = _t469*_t659;
  const double _t966 = _t44*_t476;
  const double _t967 = _t296*_t469;
  const double _t968 = _t469*_t99;
  const double _t969 = _t804*_t968;
  const double _t970 = _t478*_t479;
  const double _t971 = _t479*_t512;
  const double _t972 = _t556*_t662;
  const double _t973 = _t241*_t972;
  const double _t974 = _t171*_t475;
  const double _t975 = _t111*_t974;
  const double _t976 = _t470*_t975;
  const double _t977 = _t39*_t457;
  const double _t978 = _t468*_t977;
  const double _t979 = _t473*_t978;
  const double _t980 = _t454*_t457;
  const double _t981 = _t468*_t980;
  const double _t982 = _t470*_t981;
  const double _t983 = _t165*_t977;
  const double _t984 = _t111*_t983;
  const double _t985 = -_t472*_t979 + _t506*_t984 - 0.1e1 / 0.6e1*_t982;
  const double _t986 = _t168*_t955 + _t168*_t959 + _t168*_t961 + _t241*_t965 - _t271*_t962 + _t297*_t954 + _t298*_t954 + _t343*_t510 + _t344*_t510 + _t349*_t510 - _t472*_t975 + _t510*_t698 + _t534*_t967 + _t647*_t971 - _t678*_t970 - _t692*_t970 - _t821*_t962 + _t955*_t966 + (0.1e1 / 0.4e1)*_t958 + _t964 + (0.1e1 / 0.6e1)*_t969 + (0.3e1 / 0.2e1)*_t973 - 0.1e1 / 0.3e1*_t976 + _t985;
  const double _t987 = _t177*_t225;
  const double _t988 = _t43*_t987;
  const double _t989 = _t177*_t45;
  const double _t990 = _t45*_t644;
  const double _t991 = 0.2e1*_t488;
  const double _t992 = 0.2e1*_t837;
  const double _t993 = _t229*_t43;
  const double _t994 = _t177*_t993;
  const double _t995 = _t45*_t635;
  const double _t996 = _t311*_t544;
  const double _t997 = 0.4e1*_t388;
  const double _t998 = _t116*_t492;
  const double _t999 = _t652*_t998;
  const double _t1000 = 0.3e1*_t116*_t181*_t640;
  const double _t1001 = _t1000*_t239;
  const double _t1002 = _t200*_t68;
  const double _t1003 = _t1002*_t490;
  const double _t1004 = _t116*_t493;
  const double _t1005 = (0.2e1 / 0.3e1)*_t58*_t68;
  const double _t1006 = _t1004*_t1005;
  const double _t1007 = _t184*_t224;
  const double _t1008 = -_t1007*_t496 + _t51*_t987;
  const double _t1009 = _t1*(_t127*(-_t1001*_t489 + _t1003*_t497 + _t1006*_t497 + _t1008 + _t122*(0.2e1*_hc2[0]*_t107*_t108*_t109*_t37*_t39*_t482 + _hc2[0]*_t108*_t109*_t177*_t259*_t37*_t39 + _hc2[0]*_t108*_t109*_t177*_t310*_t37*_t39 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t39*_t43*_t482*_t58*_t70 - _t177*_t268 - _t247*_t986 - _t832*_t989 - _t988) - _t177*_t842 + _t177*_t990 + _t177*_t995 - _t230*_t482 + _t312*_t986 + _t482*_t991 + _t487*_t651 - _t487*_t844 + _t487*_t992 - _t489*_t996 - _t489*_t999 - _t494*_t997 + _t650*(0.2e1*_t485 - 0.2e1*_t486 + _t994)) + _t186*_t765*_t856 + _t186*_t847 + _t187*_t755 + _t187*_t763 - _t325*_t500 + _t500*_t753 + _t500*_t848 + _t760*_t945) + 0.2e1*_t451 + 0.2e1*_t452 + 0.2e1*_t501;
  const double _t1010 = _t197*_t765;
  const double _t1011 = -0.2e1*_t194*_t312 + 0.2e1*_t196;
  const double _t1012 = _t512*_t963;
  const double _t1013 = _t169*_t510;
  const double _t1014 = _t242*_t658;
  const double _t1015 = _t1014*_t469;
  const double _t1016 = _t472*_t981;
  const double _t1017 = (0.1e1 / 0.3e1)*_t170;
  const double _t1018 = (0.2e1 / 0.3e1)*_t477*_t479;
  const double _t1024 = _t1012 - _t1013*_t271 - _t1013*_t821 + _t1015*_t241 - _t1016 + _t1017*_t984 + _t1018*_t647 + _t1021*_t343 + _t1021*_t344 + _t1021*_t349 + _t1021*_t698 + _t1023*_t297 + _t1023*_t298 - _t344*_t44*_t975 + _t511*_t955 + _t511*_t959 + _t511*_t961 + _t555*_t967 + _t556*_t955 - _t678*_t971 - _t692*_t971 + (0.1e1 / 0.2e1)*_t958 + (0.1e1 / 0.3e1)*_t969 + 0.3e1*_t973 - 0.2e1 / 0.3e1*_t976 - 0.1e1 / 0.3e1*_t982;
  const double _t1025 = _t194*_t225;
  const double _t1026 = _t1025*_t43;
  const double _t1027 = _t194*_t45;
  const double _t1028 = _t194*_t993;
  const double _t1029 = _t493*_t519;
  const double _t1030 = -_t1007*_t521 + _t1025*_t51;
  const double _t1031 = _t124*_t918;
  const double _t1032 = -_t548;
  const double _t1033 = _t169*_t813;
  const double _t1034 = _t26*_t533;
  const double _t1035 = _t26*_t470;
  const double _t1036 = _t537*_t981;
  const double _t1037 = _t151*_t983;
  const double _t1038 = _t145*_t960*_t98;
  const double _t1039 = _hc1[2]*_t254;
  const double _t1040 = _t1039*_t145*_t956;
  const double _t1041 = _t659*_t98;
  const double _t1042 = _hc1[3]*_t99;
  const double _t1043 = (0.1e1 / 0.6e1)*_t1042;
  const double _t1044 = _t536*_t98;
  const double _t1045 = _t1039*_t44;
  const double _t1046 = _t1045*_t536;
  const double _t1047 = _t145*_t975;
  const double _t1048 = _t537*_t975;
  const double _t1049 = _t151*_t974;
  const double _t1050 = _t1049*_t470;
  const double _t1051 = _t1049*_t472;
  const double _t1058 = _t889*_t968;
  const double _t1059 = -0.1e1 / 0.4e1*_t1016 - _t1033*_t530 - _t1034*_t340*_t983 - _t1035*_t458 - 0.1e1 / 0.4e1*_t1036 + _t1037*_t453 + _t1038*_t168 + (0.1e1 / 0.4e1)*_t1040 + _t1041*_t536 + _t1043*_t1044 + (0.3e1 / 0.2e1)*_t1046 - _t1047*_t534 - 0.1e1 / 0.2e1*_t1048 - 0.1e1 / 0.6e1*_t1050 - 0.1e1 / 0.2e1*_t1051 + _t1057*_t297 + _t1057*_t298 + (0.1e1 / 0.6e1)*_t1058 - _t150*_t481 + _t168*_t877 + _t168*_t879 + _t343*_t530 + _t344*_t530 + _t349*_t530 - _t353*_t962 + _t453*_t984 + _t464*_t778 + _t464*_t779 + _t464*_t803 + _t464*_t805 + _t530*_t698 - _t530*_t893 - _t813*_t962 + _t818*_t971 - _t822*_t970 + _t877*_t966 + _t964;
  const double _t1060 = _t177*_t72;
  const double _t1061 = _t266*_t355;
  const double _t1062 = _t121*_t45;
  const double _t1063 = _t177*_t393;
  const double _t1064 = 0.2e1*_t540 - 0.2e1*_t541 + _t994;
  const double _t1065 = _t385*_t544;
  const double _t1066 = _t492*_t568;
  const double _t1067 = _t1066*_t491;
  const double _t1068 = 0.2e1*_t389;
  const double _t1069 = 0.2e1*_t388;
  const double _t1070 = _t72*_t843;
  const double _t1071 = _t1000*_t908;
  const double _t1072 = _t497*_t69;
  const double _t1073 = _t1002*_t497;
  const double _t1074 = _t116*_t546;
  const double _t1075 = _t1*(_t1031*_t945 + _t1032*_t325 + _t127*(_t1004*_t1073 + _t1008 + _t1059*_t312 - _t1060*_t231 - _t1060*_t335 + _t1062*_t1063 - _t1063*_t1067 + _t1064*_t650 - _t1065*_t489 - _t1068*_t494 - _t1069*_t547 - _t1070*_t487 - _t1070*_t542 - _t1071*_t489 + _t1072*_t490 + _t1072*_t545 + _t1073*_t1074 + _t122*(-_t1059*_t247 - _t1060*_t111 - _t1060*_t151 - _t1061*_t989 + _t150*_t485 + _t177*_t808 + _t270*_t539 + _t352*_t482 + _t482*_t483 + _t483*_t539 - _t988) + _t338*_t487 + _t482*_t543 - _t482*_t73 + _t487*_t905 + _t488*_t539 - _t539*_t73 + _t542*_t837 + _t840*_t989) + _t186*_t915 + _t186*_t920 + _t186*_t921 + _t187*_t849 + _t187*_t855 + _t332*_t548 + _t398*_t500 + _t500*_t943) + _t502 + _t550;
  const double _t1076 = -_t561;
  const double _t1079 = (0.1e1 / 0.3e1)*_t1042;
  const double _t1080 = _t340*_t978;
  const double _t1081 = _t1037*_t506 - _t1080*_t534 - _t537*_t979;
  const double _t1082 = _t1012 - _t1013*_t353 - _t1013*_t813 + _t1014*_t1044 + _t1018*_t818 - _t1033*_t554 + _t1038*_t511 + (0.1e1 / 0.2e1)*_t1040 + _t1044*_t1079 + 0.3e1*_t1046 - _t1047*_t555 - _t1048 - 0.1e1 / 0.3e1*_t1050 - _t1051 + (0.1e1 / 0.3e1)*_t1058 + _t1078*_t297 + _t1078*_t298 + _t1081 - _t150*_t513 + _t343*_t554 + _t344*_t554 + _t349*_t554 + _t510*_t778 + _t510*_t779 + _t510*_t803 + _t510*_t805 + _t511*_t877 + _t511*_t879 + _t554*_t698 - _t554*_t893 + _t556*_t877 - _t822*_t971 + _t985;
  const double _t1083 = _t194*_t72;
  const double _t1084 = _t1062*_t194;
  const double _t1085 = _t1028 + 0.2e1*_t558 - 0.2e1*_t559;
  const double _t1086 = _t519*_t998;
  const double _t1087 = _t519*_t546;
  const double _t1088 = _t522*_t69;
  const double _t1089 = _t1002*_t522;
  const double _t1090 = 0.2e1*_t160;
  const double _t1091 = _t160*_t918;
  const double _t1092 = _t324*_t442;
  const double _t1096 = _t244*_t428;
  const double _t1097 = _t409*_t957;
  const double _t1098 = _t428*_t465;
  const double _t1099 = _t409*_t960;
  const double _t1100 = _t169*_t821;
  const double _t1101 = _t428*_t469;
  const double _t1102 = _t409*_t469;
  const double _t1103 = _t409*_t972;
  const double _t1104 = _t1049*_t145;
  const double _t1105 = _t1043*_t1102 - _t1049*_t537 + _t1081 + _t1095*_t297 + _t1095*_t298 + _t1096*_t168 + _t1096*_t966 + (0.1e1 / 0.4e1)*_t1097 + _t1098*_t168 + _t1099*_t168 - _t1100*_t530 + _t1101*_t534 + (0.3e1 / 0.2e1)*_t1103 - _t1104*_t555 + _t409*_t965 - _t530*_t891 + _t554*_t778 + _t554*_t779 + _t554*_t803 + _t554*_t805 + _t896*_t971 - _t900*_t970 - _t901*_t970 + _t964;
  const double _t1106 = _t1062*_t177;
  const double _t1107 = 0.2e1*_t543;
  const double _t1108 = 0.2e1*_t905;
  const double _t1109 = _t437*_t544;
  const double _t1110 = 0.4e1*_t389;
  const double _t1111 = _t489*_t998;
  const double _t1112 = _t1000*_t924;
  const double _t1113 = _t1002*_t545;
  const double _t1114 = _t1005*_t1074;
  const double _t1115 = _t1*(_t1032*_t445 + _t1090*_t186*_t853 + _t1091*_t945 + _t1092*_t186 + _t127*(_t1008 + _t1064*_t925 + _t1105*_t312 + _t1106*_t441 + _t1107*_t539 + _t1108*_t542 - _t1109*_t489 - _t1110*_t547 - _t1111*_t926 - _t1112*_t489 + _t1113*_t497 + _t1114*_t497 + _t122*(0.2e1*_hc2[0]*_t108*_t109*_t150*_t37*_t39*_t539 + _hc2[0]*_t108*_t109*_t177*_t37*_t39*_t411 + _hc2[0]*_t108*_t109*_t177*_t37*_t39*_t436 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t39*_t43*_t539*_t58*_t70 - _t1105*_t247 - _t177*_t414 - _t903*_t989 - _t988) - _t177*_t845 - _t230*_t539 + _t338*_t542 - _t542*_t844 + _t907*_t989) + _t187*_t912 + _t187*_t917 + _t449*_t548 + _t548*_t943) + 0.2e1*_t527 + 0.2e1*_t528 + 0.2e1*_t549;
  const double _t1116 = _t197*_t853;
  const double _t1118 = (0.2e1 / 0.3e1)*_t533;
  const double _t1120 = _t1012 + _t1015*_t409 + _t1017*_t1037 + _t1018*_t896 - _t1036 - _t1049*_t44*_t778 + _t1079*_t1102 - _t1080*_t555 + _t1096*_t511 + _t1096*_t556 + (0.1e1 / 0.2e1)*_t1097 + _t1098*_t511 + _t1099*_t511 - _t1100*_t554 + _t1101*_t555 + 0.3e1*_t1103 - _t1104*_t1118 + _t1117*_t778 + _t1117*_t779 + _t1117*_t803 + _t1117*_t805 + _t1119*_t297 + _t1119*_t298 - _t554*_t891 - _t900*_t971 - _t901*_t971;
  const double _t1121 = _t186*_t187;
  const double _t1122 = _t124*_t759;
  const double _t1123 = _t1122*_t186;
  const double _t1124 = -_t597;
  const double _t1125 = 0.2e1*_t564;
  const double _t1130 = _t1129*_t467;
  const double _t1131 = _t1129*_t466;
  const double _t1134 = _t577*_t960;
  const double _t1135 = _t1134*_t98;
  const double _t1136 = _t25*_t591;
  const double _t1137 = _t1136*_t472;
  const double _t1138 = _t1041*_t580;
  const double _t1139 = _t1138*_t588;
  const double _t1140 = _t1042*_t589;
  const double _t1141 = _t588*_t98;
  const double _t1142 = _t111*_t171;
  const double _t1143 = _t1142*_t587;
  const double _t1144 = _t1143*_t592;
  const double _t1146 = _t1145*_t453;
  const double _t1147 = _t580*_t588;
  const double _t1148 = _t1045*_t1147;
  const double _t1149 = _t40*_t43*_t456*_t627;
  const double _t1150 = _t1149*_t592;
  const double _t1151 = _t1149*_t533;
  const double _t1152 = _t582*_t980;
  const double _t1153 = -0.1e1 / 0.32e2*_t1150 - _t1151*_t581 + (0.1e1 / 0.24e2)*_t1152*_t170;
  const double _t1154 = _t244*_t511;
  const double _t1155 = _t465*_t511;
  const double _t1156 = _t469*_t668;
  const double _t1157 = _t469*_t555;
  const double _t1158 = _t1154*_t464 + _t1155*_t464 + _t1156*_t464 + _t1157*_t464;
  const double _t1159 = -_t1035*_t591 + _t1039*_t1133 + _t1128*_t297 + _t1128*_t298 - 0.1e1 / 0.24e2*_t1130 - 0.1e1 / 0.24e2*_t1131 + _t1135*_t581 - 0.1e1 / 0.4e1*_t1137 + (0.1e1 / 0.8e1)*_t1139 + _t1140*_t1141 + _t1142*_t1146 - _t1143*_t590 - 0.1e1 / 0.16e2*_t1144 + (0.3e1 / 0.16e2)*_t1148 + _t1153 + _t1158;
  const double _t1160 = _t483*_t595;
  const double _t1161 = 0.2e1*_t1106;
  const double _t1162 = _t490*_t568;
  const double _t1163 = _t120*_t566;
  const double _t1164 = 0.4e1*_t43;
  const double _t1165 = _t1066*_t1164;
  const double _t1166 = _t113*_t574;
  const double _t1167 = 0.4e1*_t1111;
  const double _t1168 = _t1067*_t120;
  const double _t1169 = _t48*_t640;
  const double _t1170 = 0.6e1*_t108*_t1169*_t570*_t571*_t572;
  const double _t1171 = _t1002*_t566;
  const double _t1172 = _hc2[0]*_t495;
  const double _t1173 = _t1172*_t544;
  const double _t1174 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t573;
  const double _t1175 = _t1174*_t178*_t48;
  const double _t1176 = _t1172*_t498;
  const double _t1177 = _t1171*_t1173 - _t1171*_t1175 + _t1176*_t595 - _t595*_t73;
  const double _t1178 = _t565 + _t598;
  const double _t1179 = _t1*(_t1121*_t765 + _t1123*_t945 + _t1124*_t325 + _t1125*_t500 + _t127*(_t1159*_t312 + _t1161*_t487 - _t1162*_t595 - _t1163*_t1165 + _t1163*_t1170 + _t1166*_t567 - _t1167*_t487 - _t1168*_t595 + _t1177 + _t122*(-_t1159*_t247 + _t1160 + _t270*_t595) - _t482*_t603 + _t488*_t595) + _t332*_t597) + _t1178;
  const double _t1183 = _t244*_t510;
  const double _t1184 = _t465*_t510;
  const double _t1185 = _t1039*_t1132;
  const double _t1187 = _t1186*_t474;
  const double _t1188 = _t1136*_t470;
  const double _t1189 = _t469*_t510;
  const double _t1190 = _t1042*_t1141;
  const double _t1191 = _t1143*_t533;
  const double _t1192 = _t1142*_t582;
  const double _t1193 = -_t1149*_t590 - 0.1e1 / 0.16e2*_t1150 + _t1152*_t453;
  const double _t1194 = _t1135*_t589 + (0.1e1 / 0.4e1)*_t1139 - 0.1e1 / 0.8e1*_t1144 + (0.3e1 / 0.8e1)*_t1148 + _t1158 + _t1182*_t297 + _t1182*_t298 + _t1183*_t168 + _t1183*_t966 + _t1184*_t168 + (0.1e1 / 0.16e2)*_t1185 - _t1187*_t472 - 0.1e1 / 0.6e1*_t1188 + _t1189*_t534 + _t1190*_t607 - _t1191*_t607 + _t1192*_t478 + _t1193 - _t466*_t606 - _t467*_t606;
  const double _t1195 = _t483*_t611;
  const double _t1196 = _t519*_t544;
  const double _t1197 = _t1164*_t194;
  const double _t1198 = _t492*_t520;
  const double _t1199 = _t489*_t491*_t492;
  const double _t1200 = _t177*_t604;
  const double _t1201 = _t1170*_t177*_t194;
  const double _t1202 = -_t1002*_t1174*_t179*_t194*_t48 + _t1073*_t194*_t544 + _t1176*_t611 - _t611*_t73;
  const double _t1203 = -_t612;
  const double _t1204 = _t1203*_t325 + _t127*(_t1084*_t487 + _t1106*_t518 - _t1162*_t611 + _t1166*_t1200 - _t1168*_t611 + _t1194*_t312 - _t1196*_t482 - _t1197*_t494 - _t1198*_t487 - _t1199*_t518 + _t120*_t1201 + _t1202 + _t122*(-_t1194*_t247 + _t1195 + _t270*_t611) + _t488*_t611 - _t514*_t602) + _t332*_t612 + _t500*_t600 + _t524*_t564;
  const double _t1205 = _t601 + _t613;
  const double _t1206 = _t1122*_t197;
  const double _t1207 = -_t621;
  const double _t1208 = 0.2e1*_t600;
  const double _t1212 = _t474*_t587;
  const double _t1213 = _t245*_t556;
  const double _t1214 = -0.1e1 / 0.8e1*_t1150 - _t1151*_t607 + _t1152*_t506;
  const double _t1215 = _t1118*_t1189 - 0.1e1 / 0.6e1*_t1130 - 0.1e1 / 0.6e1*_t1131 + _t1135*_t607 - _t1137 + _t1138*_t1212 - 0.1e1 / 0.4e1*_t1144 + (0.3e1 / 0.4e1)*_t1148 + _t1183*_t1211 + _t1184*_t1211 + (0.1e1 / 0.8e1)*_t1185 - 0.1e1 / 0.3e1*_t1188 + _t1190*_t619 - _t1191*_t619 + _t1192*_t512 + _t1210*_t297 + _t1210*_t298 + _t1213*_t510 + _t1214;
  const double _t1216 = _t483*_t620;
  const double _t1217 = 0.2e1*_t1084;
  const double _t1218 = _t1165*_t616;
  const double _t1219 = 0.2e1*_t1196;
  const double _t1220 = 0.4e1*_t1086;
  const double _t1221 = _t1170*_t616;
  const double _t1222 = _t1002*_t616;
  const double _t1223 = _t1173*_t1222 - _t1175*_t1222 + _t1176*_t620 - _t620*_t73;
  const double _t1224 = _t615 + _t622;
  const double _t1225 = _t186*_t198;
  const double _t1226 = _t613 + _t623;
  const double _t1227 = _t160*_t759;
  const double _t1228 = _t1227*_t186;
  const double _t1230 = _t1129*_t532;
  const double _t1231 = _t1129*_t531;
  const double _t1232 = _t145*_t662;
  const double _t1233 = _t1134*_t145;
  const double _t1234 = _t1136*_t537;
  const double _t1235 = _t535*_t587;
  const double _t1236 = _t580*_t659;
  const double _t1237 = _t1235*_t1236;
  const double _t1238 = _t151*_t171;
  const double _t1239 = _t1238*_t587;
  const double _t1240 = _t1239*_t592;
  const double _t1241 = _t1147*_t1232*_t44;
  const double _t1242 = _t1154*_t530 + _t1155*_t530 + _t1156*_t530 + _t1157*_t530;
  const double _t1243 = -_t1034*_t1145*_t535 + _t1133*_t1232 + _t1140*_t1235 + _t1146*_t1238 + _t1153 + _t1229*_t297 + _t1229*_t298 - 0.1e1 / 0.24e2*_t1230 - 0.1e1 / 0.24e2*_t1231 + _t1233*_t581 - 0.1e1 / 0.4e1*_t1234 + (0.1e1 / 0.8e1)*_t1237 - _t1239*_t590 - 0.1e1 / 0.16e2*_t1240 + (0.3e1 / 0.16e2)*_t1241 + _t1242;
  const double _t1244 = _t545*_t568;
  const double _t1245 = _t158*_t566;
  const double _t1246 = _t153*_t574;
  const double _t1247 = _t1067*_t158;
  const double _t1248 = _t1*(_t1121*_t853 + _t1124*_t445 + _t1125*_t548 + _t1228*_t945 + _t127*(_t1161*_t542 - _t1165*_t1245 - _t1167*_t542 + _t1170*_t1245 + _t1177 + _t122*(_t1160 - _t1243*_t247 + _t352*_t595) + _t1243*_t312 - _t1244*_t595 + _t1246*_t567 - _t1247*_t595 - _t539*_t603 + _t543*_t595) + _t398*_t597) + _t1178;
  const double _t1251 = _t244*_t554;
  const double _t1252 = _t465*_t554;
  const double _t1253 = _t1132*_t1232;
  const double _t1254 = _t1186*_t535;
  const double _t1255 = _t469*_t554;
  const double _t1256 = _t1042*_t1235;
  const double _t1257 = _t1239*_t533;
  const double _t1258 = _t1238*_t582;
  const double _t1259 = -_t1187*_t537 + _t1193 + _t1233*_t589 + (0.1e1 / 0.4e1)*_t1237 - 0.1e1 / 0.8e1*_t1240 + (0.3e1 / 0.8e1)*_t1241 + _t1242 + _t1250*_t297 + _t1250*_t298 + _t1251*_t168 + _t1251*_t966 + _t1252*_t168 + (0.1e1 / 0.16e2)*_t1253 - _t1254*_t534 + _t1255*_t534 + _t1256*_t607 - _t1257*_t607 + _t1258*_t478 - _t531*_t606 - _t532*_t606;
  const double _t1260 = _t1203*_t445 + _t127*(_t1084*_t542 + _t1106*_t560 - _t1196*_t539 - _t1197*_t547 - _t1198*_t542 - _t1199*_t560 + _t1200*_t1246 + _t1201*_t158 + _t1202 + _t122*(_t1195 - _t1259*_t247 + _t352*_t611) - _t1244*_t611 - _t1247*_t611 + _t1259*_t312 + _t543*_t611 - _t557*_t602) + _t398*_t612 + _t548*_t600 + _t561*_t564;
  const double _t1261 = _t1227*_t197;
  const double _t1263 = _t1118*_t1255 + _t1211*_t1251 + _t1211*_t1252 + _t1212*_t1236*_t145 + _t1213*_t554 + _t1214 - 0.1e1 / 0.6e1*_t1230 - 0.1e1 / 0.6e1*_t1231 + _t1233*_t607 - _t1234 - 0.1e1 / 0.4e1*_t1240 + (0.3e1 / 0.4e1)*_t1241 + (0.1e1 / 0.8e1)*_t1253 - _t1254*_t555 + _t1256*_t619 - _t1257*_t619 + _t1258*_t512 + _t1262*_t297 + _t1262*_t298;
  const double _t1264 = _t1*_t759;
  const double _t1265 = _t1121*_t1264;
  const double _t1266 = _t1*_t324;
  const double _t1267 = _t1266*_t187;
  const double _t1268 = _t1*_t1125;
  const double _t1269 = (_t177 * _t177 * _t177);
  const double _t1270 = pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t1169*_t264/(_t38 * _t38 * _t38 * _t38);
  const double _t1273 = _t1272*_t960;
  const double _t1274 = _t1272*_t662;
  const double _t1276 = _t1275*_t578;
  const double _t1278 = _t1277*_t190*_t191;
  const double _t1279 = _t1275*_t618;
  const double _t1281 = _t1271*_t1280*_t172;
  const double _t1282 = _t1281*_t659;
  const double _t1283 = _t1042*_t1281;
  const double _t1284 = _t1275*_t608;
  const double _t1285 = _t1277*_t175;
  const double _t1286 = _t1281*_t44*_t662;
  const double _t1287 = _t1275*_t588*_t668;
  const double _t1288 = (0.1e1 / 0.768e3)*_t1273 + (0.1e1 / 0.256e3)*_t1274 - 0.1e1 / 0.64e2*_t1276 + (0.1e1 / 0.16e2)*_t1278 - 0.1e1 / 0.64e2*_t1279 + (0.1e1 / 0.64e2)*_t1282 + (0.1e1 / 0.384e3)*_t1283 - 0.1e1 / 0.32e2*_t1284 + (0.1e1 / 0.8e1)*_t1285 + (0.3e1 / 0.128e3)*_t1286 - 0.3e1 / 0.32e2*_t1287;
  const double _t1289 = _t1*_t127;
  const double _t1290 = _t1124*_t1267 + _t1265*_t945 + _t1268*_t597 + _t1289*(_hc2[0]*_t1288*_t37*_t39*_t51 + 0.6e1*_t108*_t1269*_t234*_t570*_t571*_t572 + 0.6e1*_t108*_t177*_t234*_t48*_t570*_t571*_t572*_t595 - 0.6e1*_t1269*_t1270 - _t1288*_t596 - 0.6e1*_t595*_t602);
  const double _t1291 = 0.6e1*_t1270;
  const double _t1292 = 0.4e1*_t611;
  const double _t1293 = (0.1e1 / 0.384e3)*_t1273 + (0.1e1 / 0.128e3)*_t1274 - _t1275*_t533*_t594 - 0.1e1 / 0.32e2*_t1276 + (0.1e1 / 0.8e1)*_t1278 - 0.1e1 / 0.32e2*_t1279 + (0.1e1 / 0.32e2)*_t1282 + (0.1e1 / 0.192e3)*_t1283 + (0.1e1 / 0.4e1)*_t1285 + (0.3e1 / 0.64e2)*_t1286 - 0.3e1 / 0.16e2*_t1287;
  const double _t1294 = _t1289*(_hc2[0]*_t1293*_t37*_t39*_t51 + 0.4e1*_t108*_t177*_t234*_t48*_t570*_t571*_t572*_t611 + 0.2e1*_t108*_t194*_t234*_t48*_t570*_t571*_t572*_t595 + 0.6e1*_t108*_t194*_t234*_t566*_t570*_t571*_t572 - _t1219*_t595 - _t1291*_t194*_t566 - _t1292*_t602 - _t1293*_t596);
  const double _t1295 = _t1*_t600;
  const double _t1296 = _t1*_t564;
  const double _t1297 = _t1203*_t1267 + _t1294 + _t1295*_t597 + _t1296*_t612;
  const double _t1298 = _t1264*_t197;
  const double _t1299 = _t1298*_t187;
  const double _t1300 = _t1*_t1208;
  const double _t1301 = _t1271*_t1280*_t593*_t659 + (0.1e1 / 0.192e3)*_t1273 + (0.1e1 / 0.64e2)*_t1274 - 0.1e1 / 0.16e2*_t1276 + _t1277*_t474*_t477 + (0.1e1 / 0.4e1)*_t1278 - 0.1e1 / 0.16e2*_t1279 + (0.1e1 / 0.96e2)*_t1283 - 0.1e1 / 0.8e1*_t1284 + (0.3e1 / 0.32e2)*_t1286 - 0.3e1 / 0.8e1*_t1287;
  const double _t1302 = _t1289*(_hc2[0]*_t1301*_t37*_t39*_t51 + 0.2e1*_t108*_t177*_t234*_t48*_t570*_t571*_t572*_t620 + 0.6e1*_t108*_t177*_t234*_t570*_t571*_t572*_t616 + 0.4e1*_t108*_t194*_t234*_t48*_t570*_t571*_t572*_t611 - _t1196*_t1292 - _t1291*_t177*_t616 - _t1301*_t596 - _t603*_t620);
  const double _t1303 = _t1298*_t198;
  const double _t1304 = _t1266*_t198;
  const double _t1305 = (_t194 * _t194 * _t194);
  const double _t1306 = (0.1e1 / 0.96e2)*_t1273 + (0.1e1 / 0.32e2)*_t1274 - 0.1e1 / 0.8e1*_t1276 + (0.1e1 / 0.2e1)*_t1278 - 0.1e1 / 0.8e1*_t1279 + (0.1e1 / 0.8e1)*_t1282 + (0.1e1 / 0.48e2)*_t1283 - 0.1e1 / 0.4e1*_t1284 + _t1285 + (0.3e1 / 0.16e2)*_t1286 - 0.3e1 / 0.4e1*_t1287;
  const double d3F_dna3 = _t1*(_t127*(_t122*(_hc2[0]*_t107*_t108*_t109*_t310*_t37*_t39*_t48 + 0.3e1*_hc2[0]*_t107*_t108*_t109*_t311*_t37*_t39 + _hc2[0]*_t107*_t108*_t109*_t37*_t39*_t48*_t701 + 0.3e1*_hc2[0]*_t108*_t109*_t113*_t310*_t37*_t39 + 0.3e1*_hc2[0]*_t108*_t109*_t259*_t37*_t39*_t749 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t673 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t743 + 0.6e1*_hc2[0]*_t37*_t39*_t48*_t673*_t674*_t675 + _hc2[4]*_t2*_t259*_t263*_t264*_t39*_t48*_t58*_t70 + (0.1e1 / 0.2e1)*_hc2[4]*_t2*_t311*_t39*_t43*_t58*_t70 + 0.3e1*_t107*_t108*_t109*_t224*_t37*_t39*_t48 - _t111*_t634 - _t247*_t744 - _t310*_t747 - _t314*_t673 - _t315*_t690 - _t637*_t678 - _t637*_t692 - 0.6e1*_t647*_t750 - _t701*_t747 - _t745 - 0.3e1*_t746) - _t231*_t634 - _t257*_t311*_t643 + 0.3e1*_t311*_t488 + _t312*_t744 + _t630 + 0.3e1*_t632 + 0.3e1*_t633 - _t635*_t637 + _t635*_t638 - _t636*_t645 + _t638*_t644 + _t642*(0.3e1*_t118 - 0.3e1*_t119 + _t639) + _t650*(0.4e1*_hc2[0]*_t107*_t108*_t109*_t113*_t37*_t39 + 0.2e1*_hc2[0]*_t108*_t109*_t259*_t37*_t39*_t48 + 0.2e1*_hc2[0]*_t108*_t109*_t310*_t37*_t39*_t48 + (0.2e1 / 0.3e1)*_hc2[4]*_t113*_t2*_t39*_t43*_t58*_t70 - _t111*_t649 - 0.2e1*_t317 - _t646 - _t647*_t648) + _t651*_t652) + _t130*_t740 + 0.2e1*_t302*_t754 - _t319*_t325 + 0.3e1*_t319*_t332 + 0.2e1*_t319*_t753 + _t322*_t756*_t765 + _t329*_t709 + _t735 + _t752*_t92 + _t755*_t756 + _t756*_t763 + _t760*(-0.2e1*_t115 - 0.2e1*_t123 - _t757)) + 0.3e1*_t210 + 0.3e1*_t214 - _t216*_t625 + 0.3e1*_t320 + 0.3e1*_t321 + 0.3e1*_t326 + 0.3e1*_t330 + 0.6e1*_t333 + _t624;
  const double d3F_dna2_dnb = _t1*(_t124*_t765*_t857 + _t124*_t850 + _t127*(-_t113*_t842 + _t122*(0.2e1*_hc2[0]*_t107*_t108*_t109*_t113*_t150*_t37*_t39 + 0.2e1*_hc2[0]*_t107*_t108*_t109*_t37*_t385*_t39 + _hc2[0]*_t107*_t108*_t109*_t37*_t39*_t48*_t799 + 0.2e1*_hc2[0]*_t108*_t109*_t113*_t37*_t384*_t39 + _hc2[0]*_t108*_t109*_t150*_t310*_t37*_t39*_t48 + _hc2[0]*_t108*_t109*_t150*_t311*_t37*_t39 + _hc2[0]*_t108*_t109*_t153*_t310*_t37*_t39 + _hc2[0]*_t108*_t109*_t259*_t37*_t39*_t48*_t798 + _hc2[0]*_t108*_t109*_t259*_t37*_t39*_t830 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t793 + 0.6e1*_hc2[0]*_t259*_t37*_t39*_t48*_t674*_t675*_t798 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t259*_t263*_t264*_t39*_t48*_t58*_t70 + (0.1e1 / 0.6e1)*_hc2[4]*_t2*_t311*_t39*_t43*_t58*_t70 + 0.2e1*_t107*_t108*_t109*_t224*_t37*_t39*_t48 + _t108*_t109*_t150*_t224*_t37*_t39*_t48 - _t113*_t268 - 0.4e1*_t114*_t818 - _t247*_t826 - _t314*_t802 - _t315*_t798 - _t315*_t801 - _t386*_t678 - _t386*_t692 - 0.2e1*_t746 - _t747*_t799 - _t829 - _t831*_t832 - _t834) + _t154*_t635 + _t154*_t644 + _t233*_t840 + _t311*_t543 - _t311*_t73 + _t312*_t826 + _t318*_t338 - _t386*_t635 + _t393*_t651 + _t488*_t836 + 0.2e1*_t632 + 0.2e1*_t633 + _t642*_t841 - _t645*_t72 + _t650*(_t150*_t237 + _t151*_t233 + _t229*_t388 + _t229*_t389 - _t316 + 0.2e1*_t390 + 0.2e1*_t391 - 0.2e1*_t392 - _t439 - _t646 - _t648*_t818) + _t828 + _t835 + _t837*_t838 + _t846) + _t130*_t792 + _t143*_t752 + _t160*_t755 + _t302*_t447 + _t319*_t398 - _t325*_t394 + _t329*_t773 + _t381*_t754 + _t394*_t753 + _t394*_t848 + _t400*_t847 + _t758*_t853 + _t760*_t852 + _t762*_t851 + _t786 + _t855*_t856) - _t200*_t371*_t5 + _t217 + _t334 + _t624 + _t859;
  const double d3F_dna_dnb2 = _t1*(_t124*_t912 + _t124*_t917 + _t124*_t919 + _t127*(_t114*_t907 + _t122*(0.2e1*_hc2[0]*_t107*_t108*_t109*_t150*_t153*_t37*_t39 + _hc2[0]*_t107*_t108*_t109*_t37*_t39*_t436*_t48 + _hc2[0]*_t107*_t108*_t109*_t37*_t39*_t437 + _hc2[0]*_t108*_t109*_t113*_t37*_t39*_t436 + 0.2e1*_hc2[0]*_t108*_t109*_t150*_t37*_t384*_t39*_t48 + 0.2e1*_hc2[0]*_t108*_t109*_t150*_t37*_t385*_t39 + 0.2e1*_hc2[0]*_t108*_t109*_t153*_t37*_t384*_t39 + _hc2[0]*_t108*_t109*_t37*_t39*_t411*_t48*_t748 + _hc2[0]*_t108*_t109*_t37*_t39*_t411*_t749 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t886 + 0.6e1*_hc2[0]*_t37*_t39*_t411*_t48*_t674*_t675*_t748 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t263*_t264*_t39*_t411*_t48*_t58*_t70 + (0.1e1 / 0.6e1)*_hc2[4]*_t2*_t39*_t43*_t437*_t58*_t70 + _t107*_t108*_t109*_t224*_t37*_t39*_t48 + 0.2e1*_t108*_t109*_t150*_t224*_t37*_t39*_t48 - 0.4e1*_t154*_t818 - _t229*_t904 - _t247*_t902 - _t386*_t900 - _t386*_t901 - _t387*_t895 - _t436*_t747 - _t438*_t748 - _t648*_t888 - _t746 - _t750*_t903 - 0.2e1*_t829 - _t834) - _t229*_t910 + _t312*_t902 + _t338*_t838 - _t386*_t907 + _t408*_t840 + _t437*_t488 - _t437*_t73 + _t441*_t837 + _t543*_t836 + _t632 + _t633 + _t650*_t906 - _t72*_t911 + 0.2e1*_t828 + 0.2e1*_t835 + _t838*_t905 + _t846 + _t908*_t909) + _t130*_t885 + _t160*_t850 + _t325*_t913 + _t329*_t873 + _t332*_t442 + _t369*_t858 + _t381*_t916 + _t394*_t449 + _t400*_t920 + _t65*_t860 + _t751*_t914 + 0.2e1*_t851*_t854 + _t857*_t915 + _t857*_t921 - _t861 - _t862 + _t922) + _t406 + _t450 + _t859 + _t923;
  const double d3F_dnb3 = _t1*(_t127*(_t122*(_hc2[0]*_t108*_t109*_t150*_t37*_t39*_t436*_t48 + 0.3e1*_hc2[0]*_t108*_t109*_t150*_t37*_t39*_t437 + _hc2[0]*_t108*_t109*_t150*_t37*_t39*_t48*_t931 + 0.3e1*_hc2[0]*_t108*_t109*_t153*_t37*_t39*_t436 + 0.3e1*_hc2[0]*_t108*_t109*_t37*_t39*_t411*_t830 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t929 + _hc2[0]*_t108*_t109*_t37*_t39*_t48*_t940 + 0.6e1*_hc2[0]*_t37*_t39*_t48*_t674*_t675*_t929 + _hc2[4]*_t2*_t263*_t264*_t39*_t411*_t48*_t58*_t70 + (0.1e1 / 0.2e1)*_hc2[4]*_t2*_t39*_t43*_t437*_t58*_t70 + 0.3e1*_t108*_t109*_t150*_t224*_t37*_t39*_t48 - _t247*_t941 - _t257*_t904 - _t314*_t929 - _t436*_t942 - _t438*_t801 - _t637*_t900 - _t637*_t901 - _t745 - 0.3e1*_t829 - 0.6e1*_t831*_t896 - _t931*_t942) + 0.3e1*_t154*_t907 - _t257*_t437*_t643 - _t257*_t910 + _t312*_t941 + _t338*_t926 + 0.3e1*_t437*_t543 + 0.3e1*_t441*_t905 + _t630 - _t636*_t911 - _t637*_t907 + 0.3e1*_t828 + 0.3e1*_t835 + _t906*_t925 + _t909*_t924) + _t130*_t939 + _t147*_t327*_t914 + _t147*_t328*_t873 + _t160*_t919 + 0.3e1*_t398*_t442 + _t400*_t853*_t944 + _t431*_t916 + 0.2e1*_t442*_t943 + _t445*_t913 + _t912*_t944 + _t917*_t944 + _t938) + 0.6e1*_t160*_t398 + 0.3e1*_t404 + 0.3e1*_t405 + 0.3e1*_t443 + 0.3e1*_t444 + 0.3e1*_t446 + 0.3e1*_t448 + _t923;
  const double d3F_dna2_dgaa = _t1009;
  const double d3F_dna2_dgab = _t1*(_t1010*_t856 + _t1011*_t760 + _t127*(-_t1001*_t519 + _t1003*_t522 + _t1006*_t522 + _t1024*_t312 - _t1029*_t997 + _t1030 + _t122*(0.2e1*_hc2[0]*_t107*_t108*_t109*_t37*_t39*_t514 + _hc2[0]*_t108*_t109*_t194*_t259*_t37*_t39 + _hc2[0]*_t108*_t109*_t194*_t310*_t37*_t39 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t39*_t43*_t514*_t58*_t70 - _t1024*_t247 - _t1026 - _t1027*_t832 - _t194*_t268) - _t194*_t842 + _t194*_t990 + _t194*_t995 - _t230*_t514 + _t514*_t991 + _t518*_t651 - _t518*_t844 + _t518*_t992 - _t519*_t996 - _t519*_t999 + _t650*(_t1028 + 0.2e1*_t516 - 0.2e1*_t517)) + _t197*_t847 + _t198*_t755 + _t198*_t763 - _t325*_t524 + _t524*_t753 + _t524*_t848) + 0.2e1*_t504 + 0.2e1*_t505 + 0.2e1*_t525;
  const double d3F_dna2_dgbb = _t1009;
  const double d3F_dna_dnb_dgaa = _t1075;
  const double d3F_dna_dnb_dgab = _t1*(_t1011*_t1031 + _t1076*_t325 + _t127*(_t1004*_t1089 + _t1027*_t840 - _t1029*_t1068 + _t1030 - _t1065*_t519 - _t1069*_t1087 - _t1070*_t518 - _t1070*_t560 - _t1071*_t519 + _t1074*_t1089 + _t1082*_t312 - _t1083*_t231 - _t1083*_t335 + _t1084*_t393 + _t1085*_t650 - _t1086*_t838 + _t1088*_t490 + _t1088*_t545 + _t122*(-_t1026 - _t1027*_t1061 - _t1082*_t247 - _t1083*_t111 - _t1083*_t151 + _t150*_t516 + _t194*_t808 + _t270*_t557 + _t352*_t514 + _t483*_t514 + _t483*_t557) + _t338*_t518 + _t488*_t557 + _t514*_t543 - _t514*_t73 + _t518*_t905 - _t557*_t73 + _t560*_t837) + _t197*_t915 + _t197*_t920 + _t197*_t921 + _t198*_t849 + _t198*_t855 + _t332*_t561 + _t398*_t524 + _t524*_t943) + _t526 + _t563;
  const double d3F_dna_dnb_dgbb = _t1075;
  const double d3F_dnb2_dgaa = _t1115;
  const double d3F_dnb2_dgab = _t1*(_t1011*_t1091 + _t1076*_t445 + _t1090*_t1116 + _t1092*_t197 + _t127*(_t1027*_t907 + _t1030 + _t1084*_t441 + _t1085*_t925 - _t1086*_t926 - _t1087*_t1110 + _t1107*_t557 + _t1108*_t560 - _t1109*_t519 - _t1112*_t519 + _t1113*_t522 + _t1114*_t522 + _t1120*_t312 + _t122*(0.2e1*_hc2[0]*_t108*_t109*_t150*_t37*_t39*_t557 + _hc2[0]*_t108*_t109*_t194*_t37*_t39*_t411 + _hc2[0]*_t108*_t109*_t194*_t37*_t39*_t436 + (0.1e1 / 0.3e1)*_hc2[4]*_t2*_t39*_t43*_t557*_t58*_t70 - _t1026 - _t1027*_t903 - _t1120*_t247 - _t194*_t414) - _t194*_t845 - _t230*_t557 + _t338*_t560 - _t560*_t844) + _t198*_t912 + _t198*_t917 + _t449*_t561 + _t561*_t943) + 0.2e1*_t552 + 0.2e1*_t553 + 0.2e1*_t562;
  const double d3F_dnb2_dgbb = _t1115;
  const double d3F_dna_dgaa2 = _t1179;
  const double d3F_dna_dgaa_dgab = _t1*(_t1010*_t187 + _t1011*_t1123 + _t1204) + _t1205;
  const double d3F_dna_dgaa_dgbb = _t1179;
  const double d3F_dna_dgab2 = _t1*(_t1010*_t198 + _t1011*_t1206 + _t1207*_t325 + _t1208*_t524 + _t127*(-_t1162*_t620 + _t1166*_t617 - _t1168*_t620 - _t120*_t1218 + _t120*_t1221 + _t1215*_t312 + _t1217*_t518 - _t1219*_t514 + _t122*(-_t1215*_t247 + _t1216 + _t270*_t620) - _t1220*_t518 + _t1223 + _t488*_t620) + _t332*_t621) + _t1224;
  const double d3F_dna_dgab_dgbb = _t1*(_t1204 + _t1206*_t945 + _t1225*_t765) + _t1226;
  const double d3F_dna_dgbb2 = _t1179;
  const double d3F_dnb_dgaa2 = _t1248;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1011*_t1228 + _t1116*_t187 + _t1260) + _t1205;
  const double d3F_dnb_dgaa_dgbb = _t1248;
  const double d3F_dnb_dgab2 = _t1*(_t1011*_t1261 + _t1116*_t198 + _t1207*_t445 + _t1208*_t561 + _t127*(_t1217*_t560 - _t1218*_t158 - _t1219*_t557 + _t122*(_t1216 - _t1263*_t247 + _t352*_t620) - _t1220*_t560 + _t1221*_t158 + _t1223 - _t1244*_t620 + _t1246*_t617 - _t1247*_t620 + _t1263*_t312 + _t543*_t620) + _t398*_t621) + _t1224;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1225*_t853 + _t1260 + _t1261*_t945) + _t1226;
  const double d3F_dnb_dgbb2 = _t1248;
  const double d3F_dgaa3 = _t1290;
  const double d3F_dgaa2_dgab = _t1011*_t1265 + _t1297;
  const double d3F_dgaa2_dgbb = _t1290;
  const double d3F_dgaa_dgab2 = _t1011*_t1299 + _t1207*_t1267 + _t1300*_t612 + _t1302;
  const double d3F_dgaa_dgab_dgbb = _t1297 + _t1299*_t945;
  const double d3F_dgaa_dgbb2 = _t1290;
  const double d3F_dgab3 = _t1011*_t1303 + _t1207*_t1304 + _t1289*(_hc2[0]*_t1306*_t37*_t39*_t51 + 0.6e1*_t108*_t1305*_t234*_t570*_t571*_t572 + 0.6e1*_t108*_t194*_t234*_t48*_t570*_t571*_t572*_t620 - 0.6e1*_t1196*_t620 - _t1291*_t1305 - _t1306*_t596) + _t1300*_t621;
  const double d3F_dgab2_dgbb = _t1203*_t1304 + _t1295*_t612 + _t1296*_t621 + _t1302 + _t1303*_t945;
  const double d3F_dgab_dgbb2 = _t1124*_t1304 + _t1225*_t1264*_t945 + _t1268*_t612 + _t1294;
  const double d3F_dgbb3 = _t1290;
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