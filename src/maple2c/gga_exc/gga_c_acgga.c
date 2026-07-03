/*
  Generated from python/gga_exc/gga_c_acgga.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_acgga
*/

#ifndef _GGA_C_ACGGA_KERNEL_BODY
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

#define _GGA_C_ACGGA_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_c_acgga.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_c_acgga.c"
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
  const double _t4 = sqrt(gaa);
  const double _t5 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t6 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t7 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0)) + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t6*_t8;
  const double _t10 = _t5*_t9;
  const double _t11 = _t10*_t4;
  const double _t12 = pow(na, -0.7e1 / 0.6e1);
  const double _t13 = (0.1e1 / 0.12e2)*_t12;
  const double _t16 = (_t7 * _t7 * _t7);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = (M_PI * M_PI);
  const double _t19 = 0.1e1 - M_LN2;
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t18*_t20;
  const double _t31 = (0.1e1 / (_t18));
  const double _t32 = _t16*_t19*_t31;
  double _hc0[4];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(na), _hc0);
  double _hc1[4];
  bcgp_pt(p, _t11*_t13, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t14 = ((_hc1[0]) * (_hc1[0]));
  const double _t15 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t22 = xc_expm1(-_hc0[0]*_t17*_t21);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _hc2[0]*_t21;
  const double _t25 = _t23*_t24;
  const double _t26 = _t14 + _t15*_t25;
  const double _t27 = _t25*_t26 + 0.1e1;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t24*_t28;
  const double _t30 = _t26*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(_t30);
  const double zk = _t33;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t34 = (0.1e1 / (na * POW_1_3(na)));
  const double _t41 = pow(na, -0.13e2 / 0.6e1);
  const double _t42 = (0.7e1 / 0.36e2)*_t41;
  const double _t45 = pow(M_PI, 0.13e2 / 0.6e1);
  const double _t55 = (0.1e1 / (_t19 * _t19));
  const double _t56 = _t17*_t55;
  const double _t58 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t73 = (0.1e1 / (_t4));
  const double _t80 = (M_PI * M_PI * M_PI * M_PI)*_t55;
  const double _t35 = _hc0[1]*_t3;
  const double _t36 = _t34*_t35;
  const double _t37 = _t30 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _hc1[0]*_hc1[1];
  const double _t40 = _t11*_t39;
  const double _t43 = _hc1[1]*_t4;
  const double _t44 = (0.7e1 / 0.18e2)*_t43;
  const double _t46 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t47 = _hc2[0]*_t20*_t23;
  const double _t48 = _t46*_t47;
  const double _t49 = _t45*_t48*_t9;
  const double _t50 = _hc2[0]*_t15;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t52 = (0.1e1 / (_t22 * _t22));
  const double _t53 = _t22 + 0.1e1;
  const double _t54 = _t52*_t53;
  const double _t57 = _t54*_t56;
  const double _t59 = _hc0[1]*_t1*_t58;
  const double _t60 = _t34*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = -_t40*_t42 - _t41*_t44*_t49 - _t51*_t61;
  const double _t63 = _t29*_t62;
  const double _t64 = (0.1e1 / (_t27 * _t27));
  const double _t65 = _t24*_t64;
  const double _t66 = (0.1e1 / 0.6e1)*_hc2[0];
  const double _t67 = _t61*_t66;
  const double _t68 = _t25*_t62;
  const double _t69 = _t26*_t67 - _t68;
  const double _t70 = _t26*_t69;
  const double _t71 = _t65*_t70;
  const double _t72 = _t63 + _t71;
  const double _t74 = _t10*_t39;
  const double _t75 = _t73*_t74;
  const double _t76 = _hc1[1]*_t49;
  const double _t77 = _t73*_t76;
  const double _t78 = (0.1e1 / 0.6e1)*_t12*_t77 + _t13*_t75;
  const double _t79 = _t26*_t78;
  const double _t81 = ((_hc2[0]) * (_hc2[0]))*_t23*_t80;
  const double _t82 = _t64*_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = -_hc2[0]*_t18*_t20*_t28*_t78 + _t83;
  const double _t85 = -_t84;
  const double _t86 = _t32*_t38;
  const double _t87 = _t85*_t86;
  const double dF_dna = _t33 + na*(_t16*_t19*_t31*_t38*_t72 - 0.1e1 / 0.6e1*_t36);
  const double dF_dgaa = _t87*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t88 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t91 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t92 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t93 = _t91*_t92;
  const double _t94 = (0.1e1 / 0.36e2)*_t93;
  const double _t101 = (0.49e2 / 0.864e3)*gaa;
  const double _t102 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t103 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(_t7 * _t7);
  const double _t104 = _t103*_t2;
  const double _t111 = pow(na, -0.19e2 / 0.6e1);
  const double _t112 = (0.91e2 / 0.216e3)*_t111;
  const double _t123 = (0.2e1 / 0.9e1)*_t88;
  const double _t126 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t128 = pow(_t7, -0.6e1);
  const double _t131 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t134 = (0.1e1 / 0.18e2)*_t93;
  const double _t140 = pow(na, -0.7e1 / 0.2e1);
  const double _t141 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t142 = pow(M_PI, 0.23e2 / 0.6e1);
  const double _t143 = M_CBRT2;
  const double _t146 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t168 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t169 = (0.7e1 / 0.288e3)*_t168;
  const double _t175 = pow(na, -0.5e1 / 0.2e1);
  const double _t189 = pow(M_PI, 0.6e1);
  const double _t192 = (0.1e1 / 0.96e2)*_t88;
  const double _t193 = (0.1e1 / (gaa));
  const double _t195 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t196 = (0.1e1 / (_t195));
  const double _t198 = _t193*_t88;
  const double _t89 = _t35*_t88;
  const double _t90 = _hc0[2]/(M_CBRTPI * M_CBRTPI);
  const double _t95 = -_t72;
  const double _t96 = _t32/(_t37 * _t37);
  const double _t97 = _t72*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t65*_t69;
  const double _t100 = 0.2e1*_t99;
  const double _t105 = _hc1[0]*_t104;
  const double _t106 = _hc1[2]*_t105;
  const double _t107 = _t102*_t106;
  const double _t108 = ((_hc1[1]) * (_hc1[1]));
  const double _t109 = _t104*_t108;
  const double _t110 = _t102*_t109;
  const double _t113 = _hc1[2]*_t46;
  const double _t114 = (M_PI * M_PI * M_CBRTPI)*_t103*_t47;
  const double _t115 = _t102*_t114;
  const double _t116 = _t113*_t115;
  const double _t117 = _t108*_t14;
  const double _t118 = _t115*_t117;
  const double _t119 = _t43*_t49;
  const double _t120 = _t50*_t54;
  const double _t121 = _t120*_t56;
  const double _t122 = _t121*_t59;
  const double _t124 = (M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[2];
  const double _t125 = _t124*_t94;
  const double _t127 = ((_hc0[1]) * (_hc0[1]));
  const double _t129 = _t126*_t127*_t128;
  const double _t130 = _t129*_t50;
  const double _t132 = _t131*_t52;
  const double _t133 = _t132*_t53;
  const double _t135 = (_t53 * _t53);
  const double _t136 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t137 = _t131*_t136;
  const double _t138 = _t135*_t137;
  const double _t139 = _t130*_t138;
  const double _t144 = _hc2[0]*_t54;
  const double _t145 = _hc0[1]*_t143*_t144;
  const double _t147 = _t146*_t46*_t55;
  const double _t148 = _t141*_t142*_t145*_t147;
  const double _t149 = _t140*_t148;
  const double _t150 = _t101*_t107 + _t101*_t110 + (0.91e2 / 0.108e3)*_t111*_t119 + _t112*_t40 + (0.49e2 / 0.432e3)*_t116*gaa + (0.49e2 / 0.144e3)*_t118*gaa + _t121*_t125 + _t122*_t123 - _t130*_t133*_t94 + _t134*_t139 + _t149*_t44;
  const double _t151 = _hc2[0]*_t26;
  const double _t152 = _t151*_t57;
  const double _t153 = _t152*_t60;
  const double _t154 = (0.1e1 / 0.3e1)*_t153 - 0.2e1*_t68;
  const double _t155 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t156 = _t155*_t70;
  const double _t157 = _t156*_t24;
  const double _t158 = _t152*_t59;
  const double _t159 = _t129*_t151;
  const double _t160 = _t138*_t159;
  const double _t161 = _t150*_t25;
  const double _t162 = (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t17*_t34*_t52*_t53*_t55*_t58*_t62 + (0.1e1 / 0.36e2)*_hc2[0]*_t126*_t127*_t128*_t131*_t26*_t52*_t53*_t91*_t92 - _t123*_t158 - _t125*_t152 - _t134*_t160 - _t161;
  const double _t163 = _t26*_t65;
  const double _t164 = _t100*_t62 + _t150*_t29 + _t154*_t157 + _t162*_t163;
  const double _t165 = _t164*_t86;
  const double _t166 = _t84*_t97;
  const double _t167 = _t78*_t82;
  const double _t170 = _hc1[2]*_t169;
  const double _t171 = _t114*_t168;
  const double _t172 = (0.7e1 / 0.144e3)*_t113;
  const double _t173 = (0.7e1 / 0.48e2)*_t117;
  const double _t174 = _hc1[1]*_t73;
  const double _t176 = -_t105*_t170 - _t109*_t169 - 0.1e1 / 0.12e2*_t148*_t174*_t175 - _t171*_t172 - _t171*_t173 - 0.7e1 / 0.72e2*_t41*_t75 - _t42*_t77;
  const double _t177 = _t65*_t78;
  const double _t178 = _t78*_t81;
  const double _t179 = 0.2e1*_t156;
  const double _t180 = _t176*_t25;
  const double _t181 = -_t180 + _t67*_t78;
  const double _t182 = _t163*_t181 - _t167*_t62 + _t176*_t29 + _t177*_t69 - _t178*_t179;
  const double _t183 = _t182*_t86;
  const double _t184 = _t84*_t96;
  const double _t185 = _t184*_t85;
  const double _t186 = (_t78 * _t78);
  const double _t187 = 0.2e1*_t186;
  const double _t188 = _t155*_t26;
  const double _t190 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t191 = _t132*_t189*_t190;
  const double _t194 = _t106*_t193;
  const double _t197 = _t109*_t193;
  const double _t199 = _t113*_t114;
  const double _t200 = _t114*_t117;
  const double _t201 = -0.1e1 / 0.24e2*_t12*_t196*_t74 - _t13*_t196*_t76 + _t192*_t194 + _t192*_t197 + (0.1e1 / 0.48e2)*_t198*_t199 + (0.1e1 / 0.16e2)*_t198*_t200;
  const double _t202 = _t201*_t82;
  const double _t203 = _t187*_t188*_t191 - _t187*_t82 + _t201*_t29 - _t202*_t26;
  const double _t204 = _t203*_t86;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t36 + 0.2e1*_t72*_t86 + na*(_t165 + (0.2e1 / 0.9e1)*_t89 + _t90*_t94 + _t98);
  const double d2F_dna_dgaa = _t87 + na*(_t166 + _t183);
  const double d2F_dgaa2 = _t185*na + _t204*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t205 = (0.1e1 / 0.12e2)*_t93;
  const double _t206 = (0.1e1 / (na * na * na * na));
  const double _t207 = (0.1e1 / 0.36e2)*_t206;
  const double _t209 = (0.14e2 / 0.27e2)*_t168;
  const double _t210 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t211 = _t210*_t91;
  const double _t212 = (0.1e1 / 0.9e1)*_t211;
  const double _t223 = gaa/(na * na * na * na * na * POW_1_3(na));
  const double _t224 = (0.637e3 / 0.1728e4)*_t223;
  const double _t225 = sqrt(0.3e1);
  const double _t226 = _t17*_t225;
  const double _t227 = sqrt(M_PI)*_t226;
  const double _t228 = _t195/pow(na, 0.13e2 / 0.2e1);
  const double _t229 = _t227*_t228;
  const double _t232 = pow(na, -0.25e2 / 0.6e1);
  const double _t233 = pow(M_PI, 0.5e1 / 0.2e1)*_t226;
  const double _t234 = _t228*_t233;
  const double _t240 = pow(M_PI, 0.5e1);
  const double _t241 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t242 = pow(M_PI, 0.7e1);
  const double _t244 = pow(_t7, -0.9e1);
  const double _t254 = (0.2e1 / 0.9e1)*_t211;
  const double _t255 = pow(na, -0.9e1 / 0.2e1);
  const double _t256 = pow(na, -0.29e2 / 0.6e1);
  const double _t257 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t258 = _t225*_t257;
  const double _t261 = pow(M_PI, 0.11e2 / 0.2e1);
  const double _t262 = pow(_t7, -0.7e1);
  const double _t279 = _t4/pow(na, 0.11e2 / 0.2e1);
  const double _t282 = _t233*_t279;
  const double _t295 = _t255*_t73;
  const double _t296 = (0.7e1 / 0.576e3)*_t168;
  const double _t297 = _t233*_t295;
  const double _t303 = _t140*_t196;
  const double _t304 = _t88/(gaa * gaa);
  const double _t305 = (0.1e1 / 0.64e2)*_t304;
  const double _t306 = _t12/pow(gaa, 0.5e1 / 0.2e1);
  const double _t307 = _t233*_t303;
  const double _t208 = _hc0[3]*_t207;
  const double _t213 = _t32/(_t37 * _t37 * _t37);
  const double _t214 = _t213*_t72;
  const double _t215 = _t214*_t95;
  const double _t216 = _t95*_t96;
  const double _t217 = _t154*_t24;
  const double _t218 = _t155*_t69;
  const double _t219 = _t217*_t218;
  const double _t220 = (0.1e1 / (_t27 * _t27 * _t27 * _t27));
  const double _t221 = _t220*_t70;
  const double _t222 = _t62*_t65;
  const double _t230 = _hc1[0]*_hc1[3];
  const double _t231 = _hc1[1]*_hc1[2];
  const double _t235 = _t234*_t47;
  const double _t236 = _hc1[0]*((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t237 = _hc1[3]*_t48;
  const double _t238 = _t14*_t231;
  const double _t239 = (M_PI * M_PI * M_PI)*_t208;
  const double _t243 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t245 = _t241*_t242*_t243*_t244;
  const double _t246 = _t207*_t245;
  const double _t247 = _t124*_t212;
  const double _t248 = _t206*_t51;
  const double _t249 = _hc0[1]*_hc0[2]*_t128*_t240;
  const double _t250 = _t137*_t249;
  const double _t251 = _t245*(_t53 * _t53 * _t53)/(_t22 * _t22 * _t22 * _t22);
  const double _t252 = _t145*_t80/pow(_t7, 0.5e1);
  const double _t253 = _t252*gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t259 = _t256*_t258*_t43;
  const double _t260 = pow(M_PI, 0.7e1 / 0.2e1)*_hc0[2]*_t144*_t147;
  const double _t263 = _hc2[0]*_t127*_t261*_t262*_t46;
  const double _t264 = _t138*_t263;
  const double _t265 = (0.1e1 / 0.12e2)*_hc0[1]*_hc0[2]*_hc2[0]*_t128*_t131*_t15*_t206*_t240*_t52*_t53 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t127*_t131*_t225*_t256*_t257*_t261*_t262*_t4*_t46*_t52*_t53 + (0.1e1 / 0.9e1)*_hc2[0]*_t126*_t127*_t128*_t131*_t15*_t210*_t52*_t53*_t91 + (0.1e1 / 0.6e1)*_hc2[0]*_t135*_t136*_t15*_t206*_t241*_t242*_t243*_t244 - _t106*_t224 - _t109*_t224 - 0.49e2 / 0.288e3*_t113*_t253 - 0.49e2 / 0.96e2*_t117*_t253 - 0.1729e4 / 0.648e3*_t119*_t232 - _t120*_t246 - _t121*_t239 - _t121*_t247 - _t122*_t209 - _t135*_t248*_t250 - _t139*_t254 - 0.49e2 / 0.24e2*_t148*_t255*_t43 - 0.637e3 / 0.864e3*_t199*_t223 - 0.637e3 / 0.288e3*_t200*_t223 - 0.343e3 / 0.20736e5*_t229*_t230 - 0.343e3 / 0.6912e4*_t229*_t231 - 0.1729e4 / 0.1296e4*_t232*_t40 - 0.343e3 / 0.10368e5*_t234*_t237 - 0.343e3 / 0.1728e4*_t235*_t236 - 0.343e3 / 0.1152e4*_t235*_t238 - _t248*_t251 - 0.7e1 / 0.72e2*_t259*_t260 - 0.7e1 / 0.36e2*_t259*_t264;
  const double _t266 = _t188*_t217;
  const double _t267 = 0.2e1*_t162;
  const double _t268 = _t206*_t66;
  const double _t269 = _t135*_t268;
  const double _t270 = _t136*_t241*_t26;
  const double _t271 = _hc2[0]*_t62;
  const double _t272 = _t271*_t57;
  const double _t273 = _t129*_t138;
  const double _t274 = _hc2[0]*_t61;
  const double _t275 = -0.2e1*_t29*_t78 + 0.2e1*_t83;
  const double _t276 = 0.4e1*_t81;
  const double _t277 = _t218*_t276;
  const double _t278 = 0.2e1*_t181;
  const double _t280 = _t227*_t230;
  const double _t281 = _t227*_t231;
  const double _t283 = _t236*_t47;
  const double _t284 = _t238*_t47;
  const double _t285 = _t252/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t286 = _t174*_t258/pow(na, 0.23e2 / 0.6e1);
  const double _t287 = (0.1e1 / 0.72e2)*_t286;
  const double _t288 = (0.7e1 / 0.64e2)*_t107 + (0.7e1 / 0.64e2)*_t110 + (0.91e2 / 0.432e3)*_t111*_t75 + _t112*_t77 + (0.7e1 / 0.32e2)*_t116 + (0.21e2 / 0.32e2)*_t118 - _t133*_t263*_t287 + (0.11e2 / 0.36e2)*_t149*_t174 + _t172*_t285 + _t173*_t285 + (0.49e2 / 0.3456e4)*_t237*_t282 + _t260*_t287 + (0.1e1 / 0.36e2)*_t264*_t286 + (0.49e2 / 0.6912e4)*_t279*_t280 + (0.49e2 / 0.2304e4)*_t279*_t281 + (0.49e2 / 0.576e3)*_t282*_t283 + (0.49e2 / 0.384e3)*_t282*_t284;
  const double _t289 = _t155*_t79;
  const double _t290 = _hc2[0]*_t78;
  const double _t291 = _t290*_t57;
  const double _t292 = _t275*_t84;
  const double _t293 = -_t203;
  const double _t294 = 0.2e1*_t184;
  const double _t298 = _t117*_t193;
  const double _t299 = _t210*_t252;
  const double _t300 = (0.1e1 / 0.24e2)*_hc0[1]*_hc1[1]*_hc2[0]*_t141*_t142*_t143*_t146*_t175*_t196*_t46*_t52*_t53*_t55 + (0.7e1 / 0.144e3)*_hc1[0]*_hc1[1]*_t196*_t41*_t5*_t6*_t8 + (0.7e1 / 0.72e2)*_hc1[1]*_hc2[0]*_t196*_t20*_t23*_t41*_t45*_t46*_t6*_t8 - 0.1e1 / 0.96e2*_t113*_t193*_t299 - _t114*_t170*_t193*_t46 - 0.7e1 / 0.96e2*_t171*_t298 - _t194*_t296 - _t197*_t296 - 0.7e1 / 0.1152e4*_t237*_t297 - 0.7e1 / 0.2304e4*_t280*_t295 - 0.7e1 / 0.768e3*_t281*_t295 - 0.7e1 / 0.192e3*_t283*_t297 - 0.7e1 / 0.128e3*_t284*_t297 - 0.1e1 / 0.32e2*_t298*_t299;
  const double _t301 = _t85*na;
  const double _t302 = (_t78 * _t78 * _t78);
  const double _t308 = -_t106*_t305 - _t109*_t305 - 0.1e1 / 0.32e2*_t199*_t304 - 0.3e1 / 0.32e2*_t200*_t304 + (0.1e1 / 0.384e3)*_t237*_t307 + (0.1e1 / 0.768e3)*_t280*_t303 + (0.1e1 / 0.256e3)*_t281*_t303 + (0.1e1 / 0.64e2)*_t283*_t307 + (0.3e1 / 0.128e3)*_t284*_t307 + (0.1e1 / 0.16e2)*_t306*_t74 + (0.1e1 / 0.8e1)*_t306*_t76;
  const double d3F_dna3 = 0.3e1*_t165 + _t205*_t90 + (0.2e1 / 0.3e1)*_t89 + 0.3e1*_t98 + na*(0.2e1*_t164*_t216 - _t164*_t97 - _t208/M_PI - _t209*_t35 - _t212*_t90 + _t215*(-0.2e1*_t63 - 0.2e1*_t71) + _t86*(0.3e1*_t150*_t99 + _t157*((0.2e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t17*_t34*_t52*_t53*_t55*_t58*_t62 + (0.1e1 / 0.18e2)*_hc2[0]*_t126*_t127*_t128*_t131*_t26*_t52*_t53*_t91*_t92 - _t124*_t134*_t152 - 0.4e1 / 0.9e1*_t158*_t88 - 0.1e1 / 0.9e1*_t160*_t93 - 0.2e1*_t161) + 0.3e1*_t162*_t222 + _t163*(-_t124*_t205*_t272 + _t129*_t133*_t205*_t271 - 0.1e1 / 0.12e2*_t133*_t151*_t206*_t249 - _t133*_t159*_t212 + (0.1e1 / 0.2e1)*_t150*_t274 + _t151*_t246*_t54 + _t152*_t239 + _t152*_t247 + _t158*_t209 + _t160*_t254 - _t242*_t243*_t244*_t269*_t270 - _t25*_t265 + _t250*_t26*_t269 + _t251*_t26*_t268 - 0.2e1 / 0.3e1*_t272*_t59*_t88 - _t273*_t62*_t66*_t93) + _t217*_t221*((0.1e1 / 0.2e1)*_t153 - 0.3e1*_t68) + 0.3e1*_t219*_t62 + _t265*_t29 + _t266*_t267));
  const double d3F_dna2_dgaa = 0.2e1*_t166 + 0.2e1*_t183 + na*(_t164*_t184 + _t182*_t216 - _t182*_t97 + _t215*_t275 + _t86*(_t100*_t176 - _t150*_t167 - 0.3e1*_t154*_t178*_t221 + _t157*(-0.2e1*_t180 + (0.1e1 / 0.3e1)*_t274*_t78) + _t162*_t177 + _t163*((0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t1*_t17*_t176*_t34*_t52*_t53*_t55*_t58 + (0.1e1 / 0.36e2)*_hc2[0]*_t126*_t127*_t128*_t131*_t52*_t53*_t78*_t91*_t92 - _t123*_t291*_t59 - _t125*_t291 - _t134*_t273*_t290 - _t25*_t288) + _t181*_t266 + _t219*_t78 + _t222*_t278 - _t267*_t289*_t81 - _t277*_t62*_t78 + _t288*_t29));
  const double d3F_dna_dgaa2 = _t185 + _t204 + na*(_t182*_t294 + _t214*_t292 + _t293*_t97 + _t86*(_t155*_t187*_t191*_t62 + _t163*(_t201*_t67 - _t25*_t300) - 0.2e1*_t167*_t176 + _t177*_t278 - _t179*_t201*_t81 - _t181*_t276*_t289 + 0.6e1*_t186*_t191*_t221 - _t186*_t277 + _t201*_t99 - _t202*_t62 + _t29*_t300));
  const double d3F_dgaa3 = _t203*_t294*na + _t213*_t292*_t301 + _t293*_t301*_t96 + _t86*na*(-0.6e1*pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t220*_t270*_t302 + _hc2[0]*_t18*_t20*_t28*_t308 + 0.6e1*_t131*_t155*_t189*_t190*_t201*_t26*_t52*_t78 + 0.6e1*_t131*_t155*_t189*_t190*_t302*_t52 - 0.6e1*_t167*_t201 - _t26*_t308*_t82);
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
  const double _t11 = sqrt(_t10);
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
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = pow(0.3e1, 0.5e1 / 0.6e1);
  const double _t28 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t29 = _t27*_t28;
  const double _t30 = _t26*_t29;
  const double _t31 = _t11*_t30;
  const double _t32 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t33 = (0.1e1 / 0.12e2)*_t32;
  const double _t36 = (_t25 * _t25 * _t25);
  const double _t37 = (0.1e1 / (_t36));
  const double _t38 = (M_PI * M_PI);
  const double _t39 = 0.1e1 - M_LN2;
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = _t38*_t40;
  const double _t42 = _t37*_t41;
  const double _t53 = _t39/_t38;
  const double _t54 = _t36*_t53;
  double _hc0[10];
  f_pw(p, _t6/POW_1_3(_t1), _t9, _hc0);
  double _hc1[4];
  bcgp_pt(p, _t31*_t33, _hc1);
  double _hc2[10];
  mbeta(p, 0, 0, _hc2);
  const double _t34 = ((_hc1[0]) * (_hc1[0]));
  const double _t35 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t43 = xc_expm1(-_hc0[0]*_t42);
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _hc2[0]*_t41;
  const double _t46 = _t44*_t45;
  const double _t47 = _t34 + _t35*_t46;
  const double _t48 = _t46*_t47 + 0.1e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t45*_t49;
  const double _t51 = _t47*_t50;
  const double _t52 = xc_log1p(_t51);
  const double _t55 = _hc0[0] + _t52*_t54;
  const double zk = _t55;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t57 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t58 = (0.1e1 / 0.6e1)*_t57;
  const double _t60 = -_t8;
  const double _t61 = (0.1e1 / (_t1 * _t1));
  const double _t62 = _t61*_t7;
  const double _t63 = _t60 + _t62;
  const double _t64 = -_t63;
  const double _t68 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t69 = (0.7e1 / 0.72e2)*_t68;
  const double _t70 = -_t31*_t69;
  const double _t71 = _t19 + 0.1e1;
  const double _t72 = my_piecewise3(_t16, _t64, 0);
  const double _t73 = _t71*_t72;
  const double _t74 = _t18 + 0.1e1;
  const double _t75 = (0.2e1 / 0.3e1)/_t74;
  const double _t76 = my_piecewise3(_t14, 0, _t73*_t75);
  const double _t77 = _t24 + 0.1e1;
  const double _t78 = my_piecewise3(_t22, _t63, 0);
  const double _t79 = _t77*_t78;
  const double _t80 = _t23 + 0.1e1;
  const double _t81 = (0.2e1 / 0.3e1)/_t80;
  const double _t82 = my_piecewise3(_t21, 0, _t79*_t81);
  const double _t83 = (0.1e1 / 0.2e1)*_t76 + (0.1e1 / 0.2e1)*_t82;
  const double _t84 = -_t83;
  const double _t85 = (_t25 * _t25);
  const double _t86 = (0.1e1 / (_t85));
  const double _t87 = _t29*_t86;
  const double _t88 = _t11*_t87;
  const double _t89 = _t33*_t88;
  const double _t90 = _t70 + _t84*_t89;
  const double _t98 = (0.3e1 / 0.2e1)*_t76 + (0.3e1 / 0.2e1)*_t82;
  const double _t99 = -_t98;
  const double _t100 = (0.1e1 / (_t25 * _t25 * _t25 * _t25));
  const double _t101 = _t100*_t41;
  const double _t124 = _t53*_t85;
  const double _t128 = _t62 + _t8;
  const double _t129 = -_t128;
  const double _t132 = my_piecewise3(_t22, _t128, 0);
  const double _t133 = _t77*_t81;
  const double _t134 = my_piecewise3(_t21, 0, _t132*_t133);
  const double _t135 = my_piecewise3(_t16, _t129, 0);
  const double _t136 = _t71*_t75;
  const double _t137 = my_piecewise3(_t14, 0, _t135*_t136);
  const double _t138 = (0.1e1 / 0.2e1)*_t134 + (0.1e1 / 0.2e1)*_t137;
  const double _t139 = -_t138;
  const double _t140 = _t139*_t89 + _t70;
  const double _t142 = 0.4e1*_t140;
  const double _t145 = (0.3e1 / 0.2e1)*_t134 + (0.3e1 / 0.2e1)*_t137;
  const double _t146 = -_t145;
  const double _t162 = (0.1e1 / (_t11));
  const double _t163 = _t162*_t30;
  const double _t164 = _t163*_t33;
  const double _t166 = (0.1e1 / 0.6e1)*_t32;
  const double _t170 = pow(M_PI, 0.13e2 / 0.6e1)*_t26*_t27;
  const double _t183 = _t163*_t166;
  const double _t184 = (0.1e1 / 0.3e1)*_t32;
  const double _t56 = _hc0[4]*_t5;
  const double _t59 = -_t56*_t58;
  const double _t65 = _hc0[1]*_t64;
  const double _t66 = _t59 + _t65;
  const double _t67 = 0.2e1*_hc1[0];
  const double _t91 = _hc1[1]*_t90;
  const double _t92 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t93 = _t46*_t92;
  const double _t94 = 0.4e1*_t93;
  const double _t95 = (0.1e1 / (_t43 * _t43));
  const double _t96 = _t43 + 0.1e1;
  const double _t97 = _t95*_t96;
  const double _t102 = _hc0[0]*_t101;
  const double _t103 = _t102*_t99;
  const double _t104 = -_t103 - _t42*_t66;
  const double _t105 = _t35*_t45;
  const double _t106 = _t104*_t105;
  const double _t107 = _t106*_t97;
  const double _t108 = -_t107 + _t67*_t91 + _t91*_t94;
  const double _t109 = _t108*_t50;
  const double _t110 = (0.1e1 / (_t48 * _t48));
  const double _t111 = _t110*_t45;
  const double _t112 = _t45*_t97;
  const double _t113 = _t112*_t47;
  const double _t114 = _t104*_t113;
  const double _t115 = _t108*_t46;
  const double _t116 = _t114 - _t115;
  const double _t117 = _t116*_t47;
  const double _t118 = _t111*_t117;
  const double _t119 = _t109 + _t118;
  const double _t120 = _t51 + 0.1e1;
  const double _t121 = (0.1e1 / (_t120));
  const double _t122 = _t121*_t54;
  const double _t123 = _t119*_t122;
  const double _t125 = _t124*_t52;
  const double _t126 = _t125*_t98;
  const double _t127 = _t123 + _t126;
  const double _t130 = _hc0[1]*_t129;
  const double _t131 = _t130 + _t59;
  const double _t141 = _hc1[1]*_t67;
  const double _t143 = _t142*_t93;
  const double _t144 = _t131*_t42;
  const double _t147 = _t102*_t146;
  const double _t148 = -_t144 - _t147;
  const double _t149 = _t105*_t97;
  const double _t150 = _t148*_t149;
  const double _t151 = _hc1[1]*_t143 + _t140*_t141 - _t150;
  const double _t152 = _t151*_t50;
  const double _t153 = _t113*_t148;
  const double _t154 = _t151*_t46;
  const double _t155 = _t153 - _t154;
  const double _t156 = _t111*_t47;
  const double _t157 = _t155*_t156;
  const double _t158 = _t152 + _t157;
  const double _t159 = _t122*_t158;
  const double _t160 = _t125*_t145;
  const double _t161 = _t159 + _t160;
  const double _t165 = _hc1[0]*_hc1[1];
  const double _t167 = _hc1[1]*_t92;
  const double _t168 = _hc2[0]*_t40;
  const double _t169 = _t168*_t44;
  const double _t171 = _t169*_t170;
  const double _t172 = _t167*_t171;
  const double _t173 = _t162*_t172;
  const double _t174 = _t164*_t165 + _t166*_t173;
  const double _t175 = _t174*_t47;
  const double _t176 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[0]) * (_hc2[0]))*_t44/(_t39 * _t39);
  const double _t177 = _t110*_t176;
  const double _t178 = _t175*_t177;
  const double _t179 = -_hc2[0]*_t174*_t38*_t40*_t49 + _t178;
  const double _t180 = -_t179;
  const double _t181 = _t122*_t180;
  const double _t182 = _t1*_t181;
  const double _t185 = _t165*_t183 + _t173*_t184;
  const double _t186 = _t177*_t185;
  const double _t187 = _t186*_t47;
  const double _t188 = -_hc2[0]*_t185*_t38*_t40*_t49 + _t187;
  const double _t189 = -_t188;
  const double _t190 = _t122*_t189;
  const double dF_dna = _t1*(_t127 + _t66) + _t55;
  const double dF_dnb = _t1*(_t131 + _t161) + _t55;
  const double dF_dgaa = _t182;
  const double dF_dgab = _t1*_t190;
  const double dF_dgbb = _t182;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t191 = (0.1e1 / 0.3e1)*_t57;
  const double _t193 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t194 = (0.2e1 / 0.9e1)*_t193;
  const double _t196 = 0.2e1*_t61;
  const double _t197 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t198 = 0.2e1*_t197;
  const double _t199 = _t198*_t7;
  const double _t200 = -_t196 + _t199;
  const double _t202 = _t5*_t58;
  const double _t217 = (_t90 * _t90);
  const double _t222 = 0.12e2*_t217;
  const double _t236 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t237 = _t236*_t31;
  const double _t238 = (0.91e2 / 0.432e3)*_t237;
  const double _t239 = _t84*_t88;
  const double _t240 = (0.7e1 / 0.36e2)*_t68;
  const double _t241 = -_t239*_t240;
  const double _t242 = (0.1e1 / (_t74 * _t74));
  const double _t243 = (0.2e1 / 0.9e1)*_t242;
  const double _t244 = _t71*(_t72 * _t72);
  const double _t245 = my_piecewise3(_t16, _t200, 0);
  const double _t246 = my_piecewise3(_t14, 0, _t136*_t245 - _t243*_t244);
  const double _t247 = my_piecewise3(_t22, -_t200, 0);
  const double _t248 = (0.1e1 / (_t80 * _t80));
  const double _t249 = (0.2e1 / 0.9e1)*_t248;
  const double _t250 = _t77*(_t78 * _t78);
  const double _t251 = my_piecewise3(_t21, 0, _t133*_t247 - _t249*_t250);
  const double _t252 = -0.1e1 / 0.2e1*_t246 - 0.1e1 / 0.2e1*_t251;
  const double _t253 = _t29*_t37;
  const double _t254 = _t11*_t253;
  const double _t255 = _t254*_t33;
  const double _t256 = _t76 + _t82;
  const double _t257 = -_t256;
  const double _t258 = _t257*_t84;
  const double _t259 = _t238 + _t241 + _t252*_t89 + _t255*_t258;
  const double _t262 = _t101*_t99;
  const double _t264 = (0.3e1 / 0.2e1)*_t246 + (0.3e1 / 0.2e1)*_t251;
  const double _t265 = -_t264;
  const double _t267 = -0.2e1*_t76 - 0.2e1*_t82;
  const double _t268 = _t41/pow(_t25, 0.5e1);
  const double _t314 = _t139*_t88;
  const double _t315 = _t134 + _t137;
  const double _t316 = -_t315;
  const double _t317 = _t255*_t316;
  const double _t318 = my_piecewise3(_t16, _t199, 0);
  const double _t319 = _t243*_t73;
  const double _t320 = my_piecewise3(_t14, 0, -_t135*_t319 + _t136*_t318);
  const double _t321 = my_piecewise3(_t22, -_t199, 0);
  const double _t322 = _t249*_t79;
  const double _t323 = my_piecewise3(_t21, 0, -_t132*_t322 + _t133*_t321);
  const double _t324 = -0.1e1 / 0.2e1*_t320 - 0.1e1 / 0.2e1*_t323;
  const double _t325 = _t238 - _t239*_t69 - _t314*_t69 + _t317*_t84 + _t324*_t89;
  const double _t332 = _t101*_t146;
  const double _t336 = -0.2e1*_t134 - 0.2e1*_t137;
  const double _t338 = (0.3e1 / 0.2e1)*_t320 + (0.3e1 / 0.2e1)*_t323;
  const double _t339 = -_t338;
  const double _t360 = _t196 + _t199;
  const double _t367 = (_t140 * _t140);
  const double _t372 = 0.8e1*_t140;
  const double _t374 = -_t240*_t314;
  const double _t375 = my_piecewise3(_t16, _t360, 0);
  const double _t376 = (_t135 * _t135);
  const double _t377 = _t243*_t71;
  const double _t378 = my_piecewise3(_t14, 0, _t136*_t375 - _t376*_t377);
  const double _t379 = (_t132 * _t132);
  const double _t380 = _t249*_t77;
  const double _t381 = my_piecewise3(_t22, -_t360, 0);
  const double _t382 = my_piecewise3(_t21, 0, _t133*_t381 - _t379*_t380);
  const double _t383 = -0.1e1 / 0.2e1*_t378 - 0.1e1 / 0.2e1*_t382;
  const double _t384 = _t139*_t317 + _t238 + _t374 + _t383*_t89;
  const double _t387 = (0.3e1 / 0.2e1)*_t378 + (0.3e1 / 0.2e1)*_t382;
  const double _t388 = -_t387;
  const double _t415 = _t163*_t68;
  const double _t416 = -0.7e1 / 0.144e3*_t415;
  const double _t417 = (0.1e1 / 0.24e2)*_t32;
  const double _t418 = _t162*_t87;
  const double _t419 = _t418*_t84;
  const double _t420 = _t416 + _t417*_t419;
  const double _t446 = -_t163*_t69;
  const double _t447 = _t33*_t419 + _t446;
  const double _t458 = _t139*_t418;
  const double _t459 = _t416 + _t417*_t458;
  const double _t478 = _t33*_t458 + _t446;
  const double _t490 = pow(M_PI, 0.6e1);
  const double _t492 = (0.1e1 / (_t39 * _t39 * _t39));
  const double _t495 = (0.1e1 / (_t10));
  const double _t496 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t193*_t86;
  const double _t497 = _t3*_t496;
  const double _t500 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t501 = _t30*_t500;
  const double _t505 = (M_PI * M_PI * M_CBRTPI)*_t496;
  const double _t506 = _t495*_t505;
  const double _t192 = -_t191*_t56;
  const double _t195 = _t194*_t56;
  const double _t201 = _hc0[1]*_t200;
  const double _t203 = -_hc0[5]*_t202;
  const double _t204 = _hc0[2]*_t64 + _t203;
  const double _t205 = _t204*_t64;
  const double _t206 = -_hc0[7]*_t202;
  const double _t207 = _hc0[5]*_t64 + _t206;
  const double _t208 = _t201 - _t202*_t207 + _t205;
  const double _t209 = _t195 + _t208;
  const double _t210 = _t111*_t116;
  const double _t211 = 0.2e1*_t210;
  const double _t212 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t213 = _t212*_t45;
  const double _t214 = 0.2e1*_t114;
  const double _t215 = -0.2e1*_t115 + _t214;
  const double _t216 = _t117*_t215;
  const double _t218 = _hc1[2]*_t67;
  const double _t219 = ((_hc1[1]) * (_hc1[1]));
  const double _t220 = 0.2e1*_t219;
  const double _t221 = _hc1[2]*_t94;
  const double _t223 = _t34*_t46;
  const double _t224 = _t219*_t223;
  const double _t225 = (_t104 * _t104);
  const double _t226 = _t149*_t225;
  const double _t227 = _t105*_t225;
  const double _t228 = (0.1e1 / (_t43 * _t43 * _t43));
  const double _t229 = _t228*(_t96 * _t96);
  const double _t230 = 0.2e1*_t229;
  const double _t231 = _t227*_t230;
  const double _t232 = _t104*_t112;
  const double _t233 = _t232*_t92;
  const double _t234 = 0.8e1*_t233;
  const double _t235 = _t234*_t91;
  const double _t260 = _hc1[1]*_t94;
  const double _t261 = _t209*_t42;
  const double _t263 = _t262*_t66;
  const double _t266 = _t102*_t265;
  const double _t269 = _hc0[0]*_t268;
  const double _t270 = _t269*_t99;
  const double _t271 = _t267*_t270;
  const double _t272 = -_t261 - 0.2e1*_t263 - _t266 - _t271;
  const double _t273 = _t141*_t259 - _t149*_t272 + _t217*_t218 + _t217*_t220 + _t217*_t221 + _t222*_t224 - _t226 + _t231 - _t235 + _t259*_t260;
  const double _t274 = _t113*_t225;
  const double _t275 = _t225*_t45;
  const double _t276 = _t230*_t47;
  const double _t277 = _t275*_t276;
  const double _t278 = _t113*_t272;
  const double _t279 = _t108*_t232;
  const double _t280 = 0.2e1*_t279;
  const double _t281 = _t273*_t46;
  const double _t282 = _t274 - _t277 + _t278 + _t280 - _t281;
  const double _t283 = _t108*_t211 + _t156*_t282 + _t213*_t216 + _t273*_t50;
  const double _t284 = _t122*_t283;
  const double _t285 = _t125*_t264;
  const double _t286 = -_t119;
  const double _t287 = (0.1e1 / (_t120 * _t120));
  const double _t288 = _t287*_t54;
  const double _t289 = _t119*_t288;
  const double _t290 = _t286*_t289;
  const double _t291 = _t52*_t53;
  const double _t292 = _t25*_t291;
  const double _t293 = _t292*_t98;
  const double _t294 = _t256*_t293;
  const double _t295 = _t121*_t124;
  const double _t296 = _t295*_t98;
  const double _t297 = _t119*_t296;
  const double _t298 = _t284 + _t285 + _t290 + _t294 + 0.2e1*_t297;
  const double _t299 = _t111*_t155;
  const double _t300 = 0.2e1*_t153;
  const double _t301 = -0.2e1*_t154 + _t300;
  const double _t302 = _t213*_t301;
  const double _t303 = _t218*_t90;
  const double _t304 = _t220*_t90;
  const double _t305 = _hc1[2]*_t143;
  const double _t306 = 0.12e2*_t224;
  const double _t307 = _t306*_t90;
  const double _t308 = _hc1[1]*_t233;
  const double _t309 = _t112*_t148;
  const double _t310 = _t309*_t92;
  const double _t311 = 0.4e1*_t310;
  const double _t312 = _t106*_t230;
  const double _t313 = _t148*_t312;
  const double _t326 = _hc0[2]*_t129 + _t203;
  const double _t327 = _t326*_t64;
  const double _t328 = _hc0[5]*_t129 + _t206;
  const double _t329 = _t195 - _t202*_t328;
  const double _t330 = _hc0[1]*_t199 + _t327 + _t329;
  const double _t331 = _t330*_t42;
  const double _t333 = _t332*_t66;
  const double _t334 = _t101*_t131;
  const double _t335 = _t334*_t99;
  const double _t337 = _t270*_t336;
  const double _t340 = _t102*_t339;
  const double _t341 = -_t331 - _t333 - _t335 - _t337 - _t340;
  const double _t342 = -_t107*_t148 + _t140*_t303 + _t140*_t304 + _t140*_t307 + _t141*_t325 - _t142*_t308 - _t149*_t341 + _t260*_t325 + _t305*_t90 - _t311*_t91 + _t313;
  const double _t343 = _t276*_t45;
  const double _t344 = _t104*_t343;
  const double _t345 = _t148*_t344;
  const double _t346 = _t113*_t341;
  const double _t347 = _t108*_t309;
  const double _t348 = _t151*_t232;
  const double _t349 = _t342*_t46;
  const double _t350 = _t114*_t148 - _t345 + _t346 + _t347 + _t348 - _t349;
  const double _t351 = _t108*_t299 + _t117*_t302 + _t151*_t210 + _t156*_t350 + _t342*_t50;
  const double _t352 = _t122*_t351;
  const double _t353 = _t125*_t338;
  const double _t354 = _t158*_t296;
  const double _t355 = _t145*_t295;
  const double _t356 = _t119*_t355;
  const double _t357 = -_t158;
  const double _t358 = _t289*_t357;
  const double _t359 = _t293*_t315;
  const double _t361 = _hc0[1]*_t360;
  const double _t362 = _t129*_t326;
  const double _t363 = _t361 + _t362;
  const double _t364 = _t329 + _t363;
  const double _t365 = 0.2e1*_t299;
  const double _t366 = _t302*_t47;
  const double _t368 = (_t148 * _t148);
  const double _t369 = _t149*_t368;
  const double _t370 = _t105*_t230;
  const double _t371 = _t368*_t370;
  const double _t373 = _hc1[1]*_t310;
  const double _t385 = _t364*_t42;
  const double _t386 = 0.2e1*_t334;
  const double _t389 = _t102*_t388;
  const double _t390 = _t269*_t336;
  const double _t391 = _t146*_t390;
  const double _t392 = -_t146*_t386 - _t385 - _t389 - _t391;
  const double _t393 = _t141*_t384 - _t149*_t392 + _t218*_t367 + _t220*_t367 + _t221*_t367 + _t260*_t384 + _t306*_t367 - _t369 + _t371 - _t372*_t373;
  const double _t394 = _t113*_t368;
  const double _t395 = _t343*_t368;
  const double _t396 = _t113*_t392;
  const double _t397 = 0.2e1*_t309;
  const double _t398 = _t393*_t46;
  const double _t399 = _t151*_t397 + _t394 - _t395 + _t396 - _t398;
  const double _t400 = _t151*_t365 + _t155*_t366 + _t156*_t399 + _t393*_t50;
  const double _t401 = _t122*_t400;
  const double _t402 = _t125*_t387;
  const double _t403 = _t158*_t288;
  const double _t404 = _t357*_t403;
  const double _t405 = _t292*_t315;
  const double _t406 = _t145*_t405;
  const double _t407 = 0.2e1*_t355;
  const double _t408 = _t158*_t407 + _t401 + _t402 + _t404 + _t406;
  const double _t409 = _t180*_t296;
  const double _t410 = _t179*_t289;
  const double _t411 = _t174*_t177;
  const double _t412 = _t176*_t212;
  const double _t413 = 0.2e1*_t412;
  const double _t414 = _t117*_t174;
  const double _t421 = _hc1[0]*_hc1[2];
  const double _t422 = _t421*_t90;
  const double _t423 = _t219*_t90;
  const double _t424 = _t162*_t171;
  const double _t425 = _hc1[2]*_t92;
  const double _t426 = _t424*_t425;
  const double _t427 = _t426*_t90;
  const double _t428 = _t34*_t423;
  const double _t429 = _t32*_t424;
  const double _t430 = _t428*_t429;
  const double _t431 = _t168*_t97;
  const double _t432 = _t104*_t431;
  const double _t433 = _t162*_t167*_t170;
  const double _t434 = _t432*_t433;
  const double _t435 = _t141*_t420 + _t164*_t422 + _t164*_t423 + _t166*_t427 - _t166*_t434 + _t260*_t420 + (0.1e1 / 0.2e1)*_t430;
  const double _t436 = _t174*_t232;
  const double _t437 = _t435*_t46;
  const double _t438 = _t436 - _t437;
  const double _t439 = -_t108*_t411 + _t156*_t438 + _t174*_t210 - _t413*_t414 + _t435*_t50;
  const double _t440 = _t122*_t439;
  const double _t441 = _t409 + _t410 + _t440;
  const double _t442 = _t1*_t441 + _t181;
  const double _t443 = _t189*_t296;
  const double _t444 = _t188*_t289;
  const double _t445 = _t185*_t413;
  const double _t448 = _t141*_t447 + _t183*_t422 + _t183*_t423 + _t184*_t427 - _t184*_t434 + _t260*_t447 + _t430;
  const double _t449 = _t185*_t232;
  const double _t450 = _t448*_t46;
  const double _t451 = _t449 - _t450;
  const double _t452 = -_t108*_t186 - _t117*_t445 + _t156*_t451 + _t185*_t210 + _t448*_t50;
  const double _t453 = _t122*_t452;
  const double _t454 = _t443 + _t444 + _t453;
  const double _t455 = _t180*_t355;
  const double _t456 = _t179*_t403;
  const double _t457 = _t175*_t413;
  const double _t460 = _t140*_t421;
  const double _t461 = _t140*_t219;
  const double _t462 = _t140*_t426;
  const double _t463 = _t34*_t429;
  const double _t464 = _t461*_t463;
  const double _t465 = _t431*_t433;
  const double _t466 = _t148*_t465;
  const double _t467 = _t141*_t459 + _t164*_t460 + _t164*_t461 + _t166*_t462 - _t166*_t466 + _t260*_t459 + (0.1e1 / 0.2e1)*_t464;
  const double _t468 = _t174*_t309;
  const double _t469 = _t46*_t467;
  const double _t470 = _t468 - _t469;
  const double _t471 = -_t151*_t411 - _t155*_t457 + _t156*_t470 + _t174*_t299 + _t467*_t50;
  const double _t472 = _t122*_t471;
  const double _t473 = _t455 + _t456 + _t472;
  const double _t474 = _t1*_t473 + _t181;
  const double _t475 = _t189*_t355;
  const double _t476 = _t188*_t403;
  const double _t477 = _t155*_t47;
  const double _t479 = _t141*_t478 + _t183*_t460 + _t183*_t461 + _t184*_t462 - _t184*_t466 + _t260*_t478 + _t464;
  const double _t480 = _t185*_t309;
  const double _t481 = _t46*_t479;
  const double _t482 = _t480 - _t481;
  const double _t483 = -_t151*_t186 + _t156*_t482 + _t185*_t299 - _t445*_t477 + _t479*_t50;
  const double _t484 = _t122*_t483;
  const double _t485 = _t475 + _t476 + _t484;
  const double _t486 = _t179*_t288;
  const double _t487 = _t180*_t486;
  const double _t488 = (_t174 * _t174);
  const double _t489 = 0.2e1*_t177;
  const double _t491 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t493 = 0.2e1*_t212*_t490*_t491*_t492*_t95;
  const double _t494 = _t47*_t488;
  const double _t498 = _t421*_t497;
  const double _t499 = _t495*_t498;
  const double _t502 = _t165*_t501;
  const double _t503 = _t219*_t497;
  const double _t504 = _t495*_t503;
  const double _t507 = _t169*_t92;
  const double _t508 = _hc1[2]*_t507;
  const double _t509 = _t506*_t508;
  const double _t510 = _t172*_t500;
  const double _t511 = (0.1e1 / 0.16e2)*_t169;
  const double _t512 = _t219*_t34;
  const double _t513 = _t506*_t512;
  const double _t514 = -_t33*_t510 - _t417*_t502 + (0.1e1 / 0.96e2)*_t499 + (0.1e1 / 0.96e2)*_t504 + (0.1e1 / 0.48e2)*_t509 + _t511*_t513;
  const double _t515 = _t177*_t47;
  const double _t516 = -_t488*_t489 + _t493*_t494 + _t50*_t514 - _t514*_t515;
  const double _t517 = _t122*_t516;
  const double _t518 = _t1*_t487 + _t1*_t517;
  const double _t519 = _t188*_t288;
  const double _t520 = _t180*_t519;
  const double _t521 = 0.2e1*_t186;
  const double _t522 = _t185*_t493;
  const double _t523 = _t169*_t513;
  const double _t524 = -_t166*_t510 - _t33*_t502 + (0.1e1 / 0.48e2)*_t499 + (0.1e1 / 0.48e2)*_t504 + (0.1e1 / 0.24e2)*_t509 + (0.1e1 / 0.8e1)*_t523;
  const double _t525 = -_t174*_t521 + _t175*_t522 + _t50*_t524 - _t515*_t524;
  const double _t526 = _t122*_t525;
  const double _t527 = _t1*_t526;
  const double _t528 = _t189*_t519;
  const double _t529 = (_t185 * _t185);
  const double _t530 = _t493*_t529;
  const double _t531 = -_t166*_t502 - _t184*_t510 + (0.1e1 / 0.24e2)*_t499 + (0.1e1 / 0.24e2)*_t504 + (0.1e1 / 0.12e2)*_t509 + (0.1e1 / 0.4e1)*_t523;
  const double _t532 = _t47*_t530 - _t489*_t529 + _t50*_t531 - _t515*_t531;
  const double _t533 = _t122*_t532;
  const double _t534 = _t189*_t486;
  const double d2F_dna2 = _t1*(_t209 + _t298) + 0.2e1*_t123 + 0.2e1*_t126 + _t192 + 0.2e1*_t65;
  const double d2F_dna_dnb = _t1*(_t330 + _t352 + _t353 + _t354 + _t356 + _t358 + _t359) + _t127 + _t130 + _t161 + _t192 + _t65;
  const double d2F_dnb2 = _t1*(_t364 + _t408) + 0.2e1*_t130 + 0.2e1*_t159 + 0.2e1*_t160 + _t192;
  const double d2F_dna_dgaa = _t442;
  const double d2F_dna_dgab = _t1*_t454 + _t190;
  const double d2F_dna_dgbb = _t442;
  const double d2F_dnb_dgaa = _t474;
  const double d2F_dnb_dgab = _t1*_t485 + _t190;
  const double d2F_dnb_dgbb = _t474;
  const double d2F_dgaa2 = _t518;
  const double d2F_dgaa_dgab = _t1*_t520 + _t527;
  const double d2F_dgaa_dgbb = _t518;
  const double d2F_dgab2 = _t1*_t528 + _t1*_t533;
  const double d2F_dgab_dgbb = _t1*_t534 + _t527;
  const double d2F_dgbb2 = _t518;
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
  const double _t536 = _t57*_t6;
  const double _t550 = (_t90 * _t90 * _t90);
  const double _t566 = _t32*_t88;
  const double _t567 = _t566*(-0.1e1 / 0.24e2*_t76 - 0.1e1 / 0.24e2*_t82) + _t70;
  const double _t572 = -_t61*_t7;
  const double _t575 = (0.91e2 / 0.216e3)*_t237;
  const double _t576 = (0.7e1 / 0.18e2)*_t68;
  const double _t577 = (0.1e1 / 0.6e1)*_t566;
  const double _t578 = _t254*_t258;
  const double _t579 = _t166*_t578 - _t239*_t576 + _t252*_t577 + _t575;
  const double _t583 = -0.1729e4 / 0.2592e4*_t31/pow(_t1, 0.25e2 / 0.6e1);
  const double _t584 = _t236*_t239;
  const double _t585 = _t252*_t88;
  const double _t586 = (0.7e1 / 0.24e2)*_t68;
  const double _t587 = _t166*_t254;
  const double _t588 = _t246 + _t251;
  const double _t589 = _t255*_t84;
  const double _t590 = (0.8e1 / 0.27e2)/(_t74 * _t74 * _t74);
  const double _t591 = _t590*_t71;
  const double _t592 = 0.6e1*_t197;
  const double _t593 = 0.6e1*_t7/(_t1 * _t1 * _t1 * _t1);
  const double _t594 = -_t592 + _t593;
  const double _t595 = -_t594;
  const double _t596 = _t242*_t73;
  const double _t597 = my_piecewise3(_t14, 0, _t136*my_piecewise3(_t16, _t595, 0) - 0.2e1 / 0.3e1*_t245*_t596 + _t591*(_t72 * _t72 * _t72));
  const double _t598 = (0.8e1 / 0.27e2)/(_t80 * _t80 * _t80);
  const double _t599 = _t598*_t77;
  const double _t600 = _t248*_t79;
  const double _t601 = my_piecewise3(_t21, 0, _t133*my_piecewise3(_t22, _t594, 0) - 0.2e1 / 0.3e1*_t247*_t600 + _t599*(_t78 * _t78 * _t78));
  const double _t602 = _t100*_t11*_t29*_t33;
  const double _t603 = _t258*_t602;
  const double _t604 = _t252*_t257*_t587 - _t578*_t586 + _t583 + (0.91e2 / 0.144e3)*_t584 - _t585*_t586 - _t588*_t589 + _t603*_t99 + _t89*(-0.1e1 / 0.2e1*_t597 - 0.1e1 / 0.2e1*_t601);
  const double _t607 = (0.4e1 / 0.9e1)*_t193*_t5;
  const double _t608 = _t194*_t5;
  const double _t617 = _t267*_t99;
  const double _t620 = (0.3e1 / 0.2e1)*_t597 + (0.3e1 / 0.2e1)*_t601;
  const double _t651 = _t140*_t217;
  const double _t653 = _t566*(-0.1e1 / 0.24e2*_t134 - 0.1e1 / 0.24e2*_t137) + _t70;
  const double _t662 = _t372*_t90;
  const double _t663 = 0.24e2*_t140;
  const double _t673 = _t316*_t84;
  const double _t674 = _t241 + _t324*_t577 + _t374 + _t575 + _t587*_t673;
  const double _t679 = -_t198 + _t593;
  const double _t680 = -_t679;
  const double _t681 = (0.4e1 / 0.9e1)*_t318;
  const double _t682 = my_piecewise3(_t14, 0, _t135*_t244*_t590 - _t135*_t245*_t377 + _t136*my_piecewise3(_t16, _t680, 0) - _t596*_t681);
  const double _t683 = (0.4e1 / 0.9e1)*_t321;
  const double _t684 = my_piecewise3(_t21, 0, -_t132*_t247*_t380 + _t132*_t250*_t598 + _t133*my_piecewise3(_t22, _t679, 0) - _t600*_t683);
  const double _t685 = _t236*_t314;
  const double _t686 = _t320 + _t323;
  const double _t687 = -_t240*_t254*_t673 - _t240*_t324*_t88 + _t583;
  const double _t688 = _t146*_t603 + _t252*_t317 + _t255*_t257*_t324 - _t578*_t69 + (0.91e2 / 0.216e3)*_t584 - _t585*_t69 - _t589*_t686 + (0.91e2 / 0.432e3)*_t685 + _t687 + _t89*(-0.1e1 / 0.2e1*_t682 - 0.1e1 / 0.2e1*_t684);
  const double _t695 = _t336*_t99;
  const double _t696 = 0.2e1*_t695;
  const double _t698 = 0.2e1*_t339;
  const double _t699 = -0.5e1 / 0.2e1*_t134 - 0.5e1 / 0.2e1*_t137;
  const double _t700 = (0.3e1 / 0.2e1)*_t682 + (0.3e1 / 0.2e1)*_t684;
  const double _t718 = 0.4e1*_t197*_t7;
  const double _t731 = _t367*_t90;
  const double _t735 = 0.12e2*_t367;
  const double _t748 = _t383*_t88;
  const double _t749 = _t198 + _t593;
  const double _t750 = _t135*_t242*_t71;
  const double _t751 = my_piecewise3(_t14, 0, _t136*my_piecewise3(_t16, -_t749, 0) - _t319*_t375 + _t376*_t590*_t73 - _t681*_t750);
  const double _t752 = _t132*_t248*_t77;
  const double _t753 = my_piecewise3(_t21, 0, _t133*my_piecewise3(_t22, _t749, 0) - _t322*_t381 + _t379*_t598*_t79 - _t683*_t752);
  const double _t754 = _t139*_t316;
  const double _t755 = _t254*_t754;
  const double _t756 = _t316*_t587;
  const double _t757 = _t378 + _t382;
  const double _t758 = -_t757;
  const double _t759 = _t146*_t602;
  const double _t760 = _t324*_t756 + (0.91e2 / 0.432e3)*_t584 + _t589*_t758 + _t673*_t759 + (0.91e2 / 0.216e3)*_t685 + _t687 - _t69*_t748 - _t69*_t755 + _t89*(-0.1e1 / 0.2e1*_t751 - 0.1e1 / 0.2e1*_t753);
  const double _t762 = _t146*_t336;
  const double _t763 = -0.2e1*_t378 - 0.2e1*_t382;
  const double _t765 = (0.3e1 / 0.2e1)*_t751 + (0.3e1 / 0.2e1)*_t753;
  const double _t771 = _t138*_t315;
  const double _t786 = (_t140 * _t140 * _t140);
  const double _t789 = -_t314*_t576 + _t383*_t577 + _t575 + _t587*_t754;
  const double _t792 = _t592 + _t593;
  const double _t793 = -_t792;
  const double _t794 = my_piecewise3(_t14, 0, (_t135 * _t135 * _t135)*_t591 + _t136*my_piecewise3(_t16, _t793, 0) - 0.2e1 / 0.3e1*_t375*_t750);
  const double _t795 = my_piecewise3(_t21, 0, (_t132 * _t132 * _t132)*_t599 + _t133*my_piecewise3(_t22, _t792, 0) - 0.2e1 / 0.3e1*_t381*_t752);
  const double _t796 = _t139*_t255*_t758 + _t383*_t756 + _t583 - _t586*_t748 - _t586*_t755 + (0.91e2 / 0.144e3)*_t685 + _t754*_t759 + _t89*(-0.1e1 / 0.2e1*_t794 - 0.1e1 / 0.2e1*_t795);
  const double _t798 = (0.3e1 / 0.2e1)*_t794 + (0.3e1 / 0.2e1)*_t795;
  const double _t814 = _t163*_t32;
  const double _t825 = _t162*_t170;
  const double _t830 = _t163*_t236;
  const double _t831 = (0.91e2 / 0.864e3)*_t830;
  const double _t832 = -_t419*_t69;
  const double _t833 = _t252*_t418;
  const double _t834 = _t162*_t253;
  const double _t835 = _t258*_t834;
  const double _t836 = _t417*_t833 + _t417*_t835 + _t831 + _t832;
  const double _t848 = -0.7e1 / 0.36e2*_t415;
  const double _t849 = _t166*_t419 + _t848;
  const double _t853 = (0.91e2 / 0.432e3)*_t830;
  const double _t854 = -_t240*_t419 + _t33*_t833 + _t33*_t835 + _t853;
  const double _t866 = _t140*_t90;
  const double _t868 = (0.1e1 / 0.4e1)*_t140;
  const double _t883 = (0.7e1 / 0.144e3)*_t68;
  const double _t884 = _t673*_t834;
  const double _t885 = _t324*_t418;
  const double _t886 = _t417*_t884 + _t417*_t885 - _t419*_t883 - _t458*_t883 + _t831;
  const double _t895 = (0.1e1 / 0.2e1)*_t140;
  const double _t896 = -_t458*_t69;
  const double _t897 = _t33*_t884 + _t33*_t885 + _t832 + _t853 + _t896;
  const double _t912 = _t383*_t418;
  const double _t913 = _t754*_t834;
  const double _t914 = _t417*_t912 + _t417*_t913 + _t831 + _t896;
  const double _t922 = _t166*_t458 + _t848;
  const double _t923 = -_t240*_t458 + _t33*_t912 + _t33*_t913 + _t853;
  const double _t939 = -0.7e1 / 0.288e3*_t26*_t27*_t28*_t500*_t68;
  const double _t940 = _t500*_t87;
  const double _t941 = _t84*_t940;
  const double _t942 = (0.1e1 / 0.48e2)*_t32;
  const double _t943 = -_t939 - _t941*_t942;
  const double _t946 = _t495*_t497;
  const double _t947 = (0.1e1 / 0.32e2)*_t946;
  const double _t955 = _t506*_t90;
  const double _t980 = -0.7e1 / 0.144e3*_t26*_t27*_t28*_t500*_t68;
  const double _t981 = -_t417*_t941 - _t980;
  const double _t996 = -0.7e1 / 0.72e2*_t26*_t27*_t28*_t500*_t68;
  const double _t997 = -_t33*_t941 - _t996;
  const double _t998 = (0.1e1 / 0.3e1)*_t814;
  const double _t1011 = _t139*_t940;
  const double _t1012 = -_t1011*_t942 - _t939;
  const double _t1019 = _t140*_t506;
  const double _t1028 = -_t1011*_t417 - _t980;
  const double _t1036 = -_t1011*_t33 - _t996;
  const double _t1046 = sqrt(0.3e1)*_t37*_t500/pow(_t1, 0.7e1 / 0.2e1);
  const double _t1047 = sqrt(M_PI)*_t1046;
  const double _t1050 = (0.1e1 / (_t10 * _t10));
  const double _t1052 = _t32/pow(_t10, 0.5e1 / 0.2e1);
  const double _t1055 = pow(M_PI, 0.5e1 / 0.2e1)*_t1046;
  const double _t1058 = _t1050*_t505;
  const double _t535 = (0.2e1 / 0.3e1)*_t193*_t56;
  const double _t537 = 0.3e1*_t108;
  const double _t538 = _t213*_t215;
  const double _t539 = _t116*_t538;
  const double _t540 = (0.1e1 / (_t48 * _t48 * _t48 * _t48));
  const double _t541 = _t45*_t540;
  const double _t542 = _t216*_t541;
  const double _t543 = 0.3e1*_t273;
  const double _t544 = _t111*_t282;
  const double _t545 = _t229*_t275;
  const double _t546 = 0.4e1*_t47;
  const double _t547 = _t117*_t213;
  const double _t548 = _t47*_t538;
  const double _t549 = 0.2e1*_t282;
  const double _t551 = _hc1[3]*_t67;
  const double _t552 = 0.6e1*_hc1[2];
  const double _t553 = _hc1[1]*_t552;
  const double _t554 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t555 = _hc1[0]*_t554;
  const double _t556 = 0.24e2*_t46*_t555;
  const double _t557 = _hc1[3]*_t94;
  const double _t558 = _hc1[1]*_hc1[2];
  const double _t559 = 0.36e2*_t223;
  const double _t560 = _t558*_t559;
  const double _t561 = (_t104 * _t104 * _t104);
  const double _t562 = 0.6e1*(_t96 * _t96 * _t96)/(_t43 * _t43 * _t43 * _t43);
  const double _t563 = _t561*_t562;
  const double _t564 = _t112*_t225;
  const double _t565 = 0.12e2*_t92;
  const double _t568 = _hc1[1]*_t567;
  const double _t569 = _hc1[2]*_t233;
  const double _t570 = _t545*_t92;
  const double _t571 = _t232*_t512;
  const double _t573 = _hc0[1]*(_t572 + _t8);
  const double _t574 = -0.2e1*_t103 + _t37*_t38*_t40*(-_t192 - 0.2e1*_t573);
  const double _t580 = _t221*_t90;
  const double _t581 = _t112*_t272;
  const double _t582 = -0.2e1*_t261 - 0.4e1*_t263 - 0.2e1*_t266 - 0.2e1*_t271;
  const double _t605 = (0.14e2 / 0.27e2)*_t56/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t606 = -_t605;
  const double _t609 = _hc0[7]*_t608;
  const double _t610 = -_hc0[9]*_t202;
  const double _t611 = -_hc0[8]*_t202;
  const double _t612 = _hc0[6]*_t64 + _t611;
  const double _t613 = _hc0[5]*_t608;
  const double _t614 = -_hc0[6]*_t202;
  const double _t615 = _hc0[1]*_t595 + 0.2e1*_t200*_t204 - _t202*(_hc0[5]*_t200 - _t202*(_hc0[8]*_t64 + _t610) + _t609 + _t612*_t64) + _t207*_t607 + _t606 + _t64*(_hc0[2]*_t200 - _t202*_t612 + _t613 + _t64*(_hc0[3]*_t64 + _t614));
  const double _t616 = _t101*_t66;
  const double _t618 = _t268*_t66;
  const double _t619 = _t267*_t269;
  const double _t621 = _hc0[0]*_t41/pow(_t25, 0.6e1);
  const double _t622 = _t617*_t621;
  const double _t623 = _t102*_t620 - 0.3e1*_t209*_t262 - 0.3e1*_t265*_t616 - 0.2e1*_t265*_t619 - _t270*(-0.2e1*_t246 - 0.2e1*_t251) - _t42*_t615 - 0.3e1*_t617*_t618 - _t622*(-0.5e1 / 0.2e1*_t76 - 0.5e1 / 0.2e1*_t82);
  const double _t624 = -_t105*_t563 - _t107*_t272 - _t107*_t582 + _t141*_t604 - _t149*_t561 - _t149*_t623 - 0.36e2*_t217*_t571 - _t222*_t569 + _t231*_t574 + _t259*_t303 + _t259*_t304 + _t259*_t307 - 0.12e2*_t259*_t308 + _t259*_t580 + _t260*_t604 + _t272*_t312 + _t303*_t579 + _t304*_t579 + _t307*_t579 + _t312*_t582 + _t370*_t561 + _t550*_t551 + _t550*_t553 + _t550*_t556 + _t550*_t557 + _t550*_t560 - _t564*_t565*_t568 - _t565*_t581*_t91 + 0.24e2*_t568*_t570 + _t579*_t580;
  const double _t625 = _t45*_t47;
  const double _t626 = -_t103 + _t37*_t38*_t40*(-_t573 - _t59);
  const double _t627 = _t141*_t567 - _t149*_t626 + _t260*_t567;
  const double _t628 = _t291*_t98;
  const double _t629 = _t256*_t628;
  const double _t630 = _t286*_t288;
  const double _t631 = _t256*_t292;
  const double _t632 = _t264*_t295;
  const double _t633 = 0.3e1*_t119;
  const double _t634 = _t119*_t286;
  const double _t635 = _t54/(_t120 * _t120 * _t120);
  const double _t636 = _t634*_t635;
  const double _t637 = _t121*_t25*_t53;
  const double _t638 = _t256*_t637;
  const double _t639 = _t638*_t98;
  const double _t640 = _t124*_t287;
  const double _t641 = _t640*_t98;
  const double _t642 = _t116*_t302;
  const double _t643 = 0.2e1*_t108;
  const double _t644 = 0.3e1*_t153 - 0.3e1*_t154;
  const double _t645 = _t108*_t111;
  const double _t646 = 0.2e1*_t350;
  const double _t647 = 0.4e1*_t229;
  const double _t648 = _t148*_t647;
  const double _t649 = _t104*_t648;
  const double _t650 = 0.2e1*_t348;
  const double _t652 = _hc1[3]*_t217;
  const double _t654 = _t167*_t653;
  const double _t655 = _hc1[1]*_t653;
  const double _t656 = _t309*_t512;
  const double _t657 = _hc0[1]*(_t572 + _t60);
  const double _t658 = -_t147 + _t37*_t38*_t40*(-_t59 - _t657);
  const double _t659 = 0.2e1*_t147;
  const double _t660 = _t37*_t38*_t40*(-_t192 - 0.2e1*_t657) - _t659;
  const double _t661 = _t562*_t658;
  const double _t664 = _t428*_t663;
  const double _t665 = _t104*_t148;
  const double _t666 = _t45*_t665;
  const double _t667 = 0.16e2*_t229*_t666;
  const double _t668 = _t140*_t218;
  const double _t669 = _t140*_t220;
  const double _t670 = _t140*_t306;
  const double _t671 = _hc1[1]*_t311;
  const double _t672 = _t148*_t272;
  const double _t675 = _hc1[1]*_t234;
  const double _t676 = _t112*_t341;
  const double _t677 = _t676*_t92;
  const double _t678 = -0.2e1*_t331 - 0.2e1*_t333 - 0.2e1*_t335 - 0.2e1*_t337 - 0.2e1*_t340;
  const double _t689 = 0.2e1*_t330;
  const double _t690 = _hc0[6]*_t129 + _t611;
  const double _t691 = -_t202*(_hc0[8]*_t129 + _t610) + _t609;
  const double _t692 = _hc0[3]*_t129 + _t614;
  const double _t693 = -_t202*_t690 + _t613;
  const double _t694 = _hc0[1]*_t680 + _t199*_t204 + _t200*_t326 - _t202*(_hc0[5]*_t199 + _t64*_t690 + _t691) + _t207*_t608 + _t328*_t608 + _t606 + _t64*(_hc0[2]*_t199 + _t64*_t692 + _t693);
  const double _t697 = _t131*_t268;
  const double _t701 = _t102*_t700 - _t209*_t332 - _t262*_t689 - _t265*_t334 - _t265*_t390 - _t270*(-0.2e1*_t320 - 0.2e1*_t323) - _t339*_t619 - _t42*_t694 - _t616*_t698 - _t617*_t697 - _t618*_t696 - _t622*_t699;
  const double _t702 = -_hc1[2]*_t217*_t311 - _t107*_t678 + _t141*_t688 - _t142*_t167*_t581 + _t143*_t652 - _t148*_t235 - _t149*_t701 - _t150*_t272 - _t222*_t656 - _t226*_t658 - _t227*_t661 + _t231*_t658 + _t231*_t660 - _t232*_t664 + _t259*_t305 + _t259*_t668 + _t259*_t669 + _t259*_t670 - _t259*_t671 + _t260*_t688 + _t303*_t674 + _t304*_t674 + _t307*_t674 + _t312*_t678 - _t325*_t675 + _t370*_t672 + _t551*_t651 + _t553*_t651 + _t556*_t651 + _t560*_t651 - 0.4e1*_t564*_t654 - _t569*_t662 + 0.8e1*_t570*_t655 + _t580*_t674 + _t667*_t91*_t92 - 0.8e1*_t677*_t91;
  const double _t703 = _t141*_t653 - _t149*_t658 + _t260*_t653;
  const double _t704 = _t230*_t275;
  const double _t705 = _t45*_t649;
  const double _t706 = 0.2e1*_t232;
  const double _t707 = _t283*_t288;
  const double _t708 = 0.2e1*_t296;
  const double _t709 = _t295*_t338;
  const double _t710 = 0.2e1*_t709;
  const double _t711 = _t158*_t98;
  const double _t712 = -0.2e1*_t152 - 0.2e1*_t157;
  const double _t713 = _t145*_t640;
  const double _t714 = _t315*_t637;
  const double _t715 = _t714*_t98;
  const double _t716 = 0.2e1*_t119;
  const double _t717 = 0.2e1*_t357;
  const double _t719 = _hc0[1]*_t718 + 0.2e1*_t327 + 0.2e1*_t352 + 0.2e1*_t353 + 0.2e1*_t354 + 0.2e1*_t356 + 0.2e1*_t358 + 0.2e1*_t359;
  const double _t720 = _hc0[2]*_t360 + _t129*_t692 + _t693;
  const double _t721 = _hc0[1]*_t198;
  const double _t722 = _hc0[1]*_t593;
  const double _t723 = 0.2e1*_t151;
  const double _t724 = _t155*_t302;
  const double _t725 = _t117*_t301;
  const double _t726 = _t541*_t644;
  const double _t727 = _t368*_t625;
  const double _t728 = 0.4e1*_t151;
  const double _t729 = _t309*_t728 + 0.2e1*_t394 + 0.2e1*_t396 - 0.2e1*_t398 - _t647*_t727;
  const double _t730 = _t111*_t151;
  const double _t732 = _t367*_t91;
  const double _t733 = _t112*_t368;
  const double _t734 = 0.4e1*_t92;
  const double _t736 = _t368*_t45;
  const double _t737 = _t229*_t736;
  const double _t738 = _t562*_t626;
  const double _t739 = _hc1[2]*_t310;
  const double _t740 = -0.2e1*_t144 - _t659;
  const double _t741 = 0.4e1*_t308;
  const double _t742 = _t112*_t392;
  const double _t743 = _t325*_t421;
  const double _t744 = _t219*_t325;
  const double _t745 = _hc1[2]*_t325;
  const double _t746 = 0.8e1*_t373;
  const double _t747 = _t341*_t648;
  const double _t761 = _t202*(_hc0[5]*_t360 + _t129*_t690 + _t691);
  const double _t764 = _t621*_t699;
  const double _t766 = _t102*_t765 - _t262*_t364 - _t270*_t763 - _t332*_t689 - _t339*_t386 - _t388*_t616 - _t390*_t698 - _t42*((0.4e1 / 0.9e1)*_t193*_t2*_t328*_t4 + 0.4e1*_t197*_t326*_t7 - _t605 + _t64*_t720 - _t721 - _t722 - _t761) - _t618*_t762 - _t695*_t764 - _t696*_t697;
  const double _t767 = -_hc1[1]*_t372*_t677 + _hc1[2]*_t559*_t732 - _t105*_t368*_t738 + _t105*_t747 - _t107*_t392 + _t140*_t167*_t667 + _t141*_t760 + _t142*_t743 + _t142*_t744 - _t148*_t308*_t372 - _t149*_t766 - 0.2e1*_t150*_t341 + _t223*_t663*_t744 + _t260*_t760 + _t303*_t384 + _t304*_t384 + _t307*_t384 - _t309*_t664 + _t312*_t392 + _t313*_t740 - _t325*_t746 - 0.4e1*_t367*_t569 - _t369*_t626 + _t371*_t626 + _t372*_t745*_t93 + _t384*_t580 - _t384*_t741 + _t551*_t731 + _t552*_t732 + _t556*_t731 + _t557*_t731 - _t568*_t733*_t734 + 0.8e1*_t568*_t737*_t92 - _t571*_t735 - _t662*_t739 - _t734*_t742*_t91;
  const double _t768 = _t230*_t736;
  const double _t769 = _t295*_t387;
  const double _t770 = -_t400;
  const double _t772 = _t288*_t351;
  const double _t773 = 0.2e1*_t405;
  const double _t774 = _t145*_t714;
  const double _t775 = _t357*_t635;
  const double _t776 = _t712*_t775;
  const double _t777 = _t640*_t711;
  const double _t778 = _t119*_t713;
  const double _t779 = _t328*_t607 + _t606 - _t761;
  const double _t780 = -_t328*_t536 + _t535;
  const double _t781 = 0.3e1*_t151;
  const double _t782 = _t301*_t477;
  const double _t783 = 0.3e1*_t393;
  const double _t784 = _t213*_t477;
  const double _t785 = 0.2e1*_t399;
  const double _t787 = (_t148 * _t148 * _t148);
  const double _t788 = _t562*_t787;
  const double _t790 = -0.4e1*_t146*_t334 - 0.2e1*_t385 - 0.2e1*_t389 - 0.2e1*_t391;
  const double _t791 = _t148*_t370;
  const double _t797 = _hc0[1]*_t793 + _t129*_t720 + 0.2e1*_t326*_t360 + _t779;
  const double _t799 = _t102*_t798 - _t146*_t269*_t763 - 0.3e1*_t332*_t364 - 0.3e1*_t334*_t388 - 0.2e1*_t388*_t390 - _t42*_t797 - 0.3e1*_t697*_t762 - _t762*_t764;
  const double _t800 = -_hc1[1]*_t140*_t565*_t742 - _t105*_t788 + _t141*_t796 - _t149*_t787 - _t149*_t799 - _t150*_t392 - _t150*_t790 + _t260*_t796 + _t305*_t384 + _t305*_t789 - 0.36e2*_t367*_t656 + _t370*_t787 + _t371*_t660 - 0.12e2*_t373*_t384 + _t384*_t668 + _t384*_t669 + _t384*_t670 + _t392*_t791 + _t551*_t786 + _t553*_t786 + _t556*_t786 + _t557*_t786 + _t560*_t786 - _t565*_t655*_t733 + 0.24e2*_t654*_t737 + _t668*_t789 + _t669*_t789 + _t670*_t789 - _t735*_t739 + _t790*_t791;
  const double _t801 = _t148*_t343;
  const double _t802 = _t288*_t357;
  const double _t803 = 0.3e1*_t158;
  const double _t804 = -0.2e1*_t174*_t50 + 0.2e1*_t178;
  const double _t805 = 0.4e1*_t412;
  const double _t806 = _t116*_t805;
  const double _t807 = _t108*_t806;
  const double _t808 = 0.3e1*_t176*_t540;
  const double _t809 = _t216*_t808;
  const double _t810 = 0.2e1*_t645;
  const double _t811 = _t412*_t549;
  const double _t812 = _hc1[0]*_hc1[3];
  const double _t813 = _t217*_t812;
  const double _t815 = _t558*_t814;
  const double _t816 = _t217*_t815;
  const double _t817 = _t429*_t555;
  const double _t818 = _t424*_t92;
  const double _t819 = _t652*_t818;
  const double _t820 = _t463*_t558;
  const double _t821 = _t217*_t820;
  const double _t822 = _t166*_t465;
  const double _t823 = _t184*_t225;
  const double _t824 = _t168*_t229*_t433;
  const double _t826 = _t432*_t825;
  const double _t827 = _t826*_t90;
  const double _t828 = _t184*_t425;
  const double _t829 = _t32*_t428;
  const double _t837 = _t259*_t421;
  const double _t838 = _t219*_t259;
  const double _t839 = _t259*_t426;
  const double _t840 = _t463*_t838;
  const double _t841 = _t141*_t836 + _t164*_t813 + _t164*_t837 + _t164*_t838 + _t166*_t819 + _t166*_t839 + _t217*_t817 - _t225*_t822 + _t260*_t836 - _t272*_t822 + _t303*_t447 + _t304*_t447 + _t307*_t447 - _t420*_t675 + _t447*_t580 + (0.1e1 / 0.4e1)*_t816 + (0.3e1 / 0.2e1)*_t821 + _t823*_t824 - _t826*_t829 - _t827*_t828 + (0.1e1 / 0.2e1)*_t840;
  const double _t842 = _t1*(_t122*(_t156*(_t174*_t564 + _t174*_t581 - _t174*_t704 + _t435*_t706 - _t46*_t841) + _t174*_t539 + _t174*_t544 - _t174*_t807 - _t174*_t809 - _t175*_t811 + _t211*_t435 - _t273*_t411 + _t438*_t548 + _t438*_t810 + _t50*_t841 + _t547*(0.2e1*_t436 - 0.2e1*_t437)) + _t179*_t641*_t716 + _t179*_t707 + _t180*_t632 + _t180*_t639 - _t289*_t439 + _t439*_t630 + _t439*_t708 + _t636*_t804) + 0.2e1*_t409 + 0.2e1*_t410 + 0.2e1*_t440;
  const double _t843 = _t188*_t641;
  const double _t844 = -0.2e1*_t185*_t50 + 0.2e1*_t187;
  const double _t845 = _t185*_t47;
  const double _t846 = _t429*_t554*_t67;
  const double _t847 = (0.2e1 / 0.3e1)*_t32*_t824;
  const double _t850 = (0.2e1 / 0.3e1)*_t425;
  const double _t851 = _t32*_t850;
  const double _t852 = _t32*_t34;
  const double _t855 = _t184*_t465;
  const double _t856 = _t141*_t854 + _t183*_t813 + _t183*_t837 + _t183*_t838 + _t184*_t819 + _t184*_t839 + _t217*_t846 + _t225*_t847 + _t260*_t854 - _t272*_t855 + _t303*_t849 - _t304*_t826*_t852 + _t304*_t849 + _t307*_t849 - _t447*_t675 - _t465*_t823 + _t580*_t849 + (0.1e1 / 0.2e1)*_t816 + 0.3e1*_t821 - _t827*_t851 + _t840;
  const double _t857 = _t119*_t775;
  const double _t858 = -_t471;
  const double _t859 = _t174*_t412;
  const double _t860 = _t116*_t723;
  const double _t861 = _t155*_t643;
  const double _t862 = _t725*_t808;
  const double _t863 = 0.2e1*_t468 - 0.2e1*_t469;
  const double _t864 = _t111*_t350;
  const double _t865 = _t412*_t646;
  const double _t867 = _t812*_t866;
  const double _t869 = _hc1[2]*_t91;
  const double _t870 = _t814*_t869;
  const double _t871 = _hc1[3]*_t818;
  const double _t872 = _t866*_t871;
  const double _t873 = _t140*_t463*_t869;
  const double _t874 = _t166*_t425;
  const double _t875 = _t140*_t826;
  const double _t876 = _t461*_t852;
  const double _t877 = _t826*_t876;
  const double _t878 = _t148*_t431;
  const double _t879 = _t825*_t878;
  const double _t880 = _t879*_t90;
  const double _t881 = _t829*_t879;
  const double _t882 = _t184*_t824;
  const double _t887 = _t745*_t818;
  const double _t888 = _t463*_t744;
  const double _t889 = _t141*_t886 + _t164*_t743 + _t164*_t744 + _t164*_t867 + _t166*_t872 + _t166*_t887 + _t260*_t886 + _t303*_t459 + _t304*_t459 + _t305*_t420 + _t307*_t459 - _t341*_t822 + _t420*_t668 + _t420*_t669 + _t420*_t670 - _t420*_t671 + _t459*_t580 - _t459*_t741 - _t665*_t822 + _t665*_t882 + _t817*_t866 + _t868*_t870 + (0.3e1 / 0.2e1)*_t873 - _t874*_t875 - _t874*_t880 - 0.1e1 / 0.2e1*_t877 - 0.1e1 / 0.2e1*_t881 + (0.1e1 / 0.2e1)*_t888;
  const double _t890 = _t230*_t666;
  const double _t891 = _t1*(_t122*(_t156*(_t148*_t436 + _t174*_t676 - _t174*_t890 + _t232*_t467 + _t309*_t435 - _t46*_t889) + _t174*_t642 - _t174*_t862 + _t174*_t864 - _t175*_t865 + _t210*_t467 + _t299*_t435 - _t342*_t411 + _t366*_t438 + _t438*_t730 + _t470*_t645 + _t50*_t889 + _t547*_t863 - _t859*_t860 - _t859*_t861) + _t179*_t772 + _t179*_t777 + _t179*_t778 + _t180*_t709 + _t180*_t715 + _t289*_t858 + _t296*_t471 + _t355*_t439 + _t439*_t802 + _t804*_t857) + _t441 + _t473;
  const double _t892 = -_t483;
  const double _t893 = _t185*_t412;
  const double _t894 = 0.2e1*_t480 - 0.2e1*_t481;
  const double _t898 = _t141*_t897 + _t183*_t743 + _t183*_t744 + _t183*_t867 + _t184*_t872 + _t184*_t887 + _t260*_t897 + _t303*_t478 + _t304*_t478 + _t305*_t447 + _t307*_t478 - _t341*_t855 + _t447*_t668 + _t447*_t669 + _t447*_t670 - _t447*_t671 + _t478*_t580 - _t478*_t741 + _t665*_t847 - _t665*_t855 - _t828*_t875 - _t828*_t880 + _t846*_t866 + _t870*_t895 + 0.3e1*_t873 - _t877 - _t881 + _t888;
  const double _t899 = 0.2e1*_t158;
  const double _t900 = _t158*_t775;
  const double _t901 = _t288*_t400;
  const double _t902 = _t155*_t728;
  const double _t903 = _t155*_t175;
  const double _t904 = 0.2e1*_t730;
  const double _t905 = _t111*_t399;
  const double _t906 = _t412*_t785;
  const double _t907 = _t367*_t812;
  const double _t908 = _t367*_t815;
  const double _t909 = _t367*_t871;
  const double _t910 = _t367*_t820;
  const double _t911 = _t140*_t879;
  const double _t915 = _t384*_t421;
  const double _t916 = _t219*_t384;
  const double _t917 = _t384*_t426;
  const double _t918 = _t463*_t916;
  const double _t919 = _t141*_t914 + _t164*_t907 + _t164*_t915 + _t164*_t916 + _t166*_t909 + _t166*_t917 + _t260*_t914 + _t305*_t478 + _t367*_t817 - _t368*_t822 + _t368*_t882 - _t392*_t822 - _t459*_t746 + _t478*_t668 + _t478*_t669 + _t478*_t670 - _t828*_t911 - _t876*_t879 + (0.1e1 / 0.4e1)*_t908 + (0.3e1 / 0.2e1)*_t910 + (0.1e1 / 0.2e1)*_t918;
  const double _t920 = _t1*(_t122*(_t156*(_t174*_t733 + _t174*_t742 - _t174*_t768 + _t397*_t467 - _t46*_t919) + _t174*_t724 + _t174*_t905 - _t175*_t906 - _t301*_t808*_t903 + _t365*_t467 + _t366*_t470 - _t393*_t411 + _t470*_t904 + _t50*_t919 + _t784*_t863 - _t859*_t902) + _t179*_t713*_t899 + _t179*_t901 + _t180*_t769 + _t180*_t774 + _t403*_t858 + _t407*_t471 + _t471*_t802 + _t804*_t900) + 0.2e1*_t455 + 0.2e1*_t456 + 0.2e1*_t472;
  const double _t921 = _t188*_t713;
  const double _t924 = _t141*_t923 + _t183*_t907 + _t183*_t915 + _t183*_t916 + _t184*_t909 + _t184*_t917 + _t260*_t923 + _t305*_t922 + _t367*_t846 + _t368*_t847 - _t368*_t855 - _t392*_t855 - _t478*_t746 + _t668*_t922 - _t669*_t852*_t879 + _t669*_t922 + _t670*_t922 - _t851*_t911 + (0.1e1 / 0.2e1)*_t908 + 0.3e1*_t910 + _t918;
  const double _t925 = _t179*_t180;
  const double _t926 = _t119*_t635;
  const double _t927 = _t179*_t926;
  const double _t928 = -_t516;
  const double _t929 = 0.2e1*_t486;
  const double _t930 = _t488*_t493;
  const double _t931 = _t108*_t177;
  const double _t932 = 0.6e1*_t490*_t491*_t492*_t540*_t95;
  const double _t933 = _t117*_t932;
  const double _t934 = _t117*_t413;
  const double _t935 = 0.2e1*_t411;
  const double _t936 = _t111*_t174;
  const double _t937 = 0.2e1*_t936;
  const double _t938 = _t175*_t805;
  const double _t944 = _t423*_t501;
  const double _t945 = _t422*_t501;
  const double _t948 = _t812*_t946;
  const double _t949 = _t90*_t948;
  const double _t950 = _t171*_t500;
  const double _t951 = _t829*_t950;
  const double _t952 = _t425*_t950;
  const double _t953 = _t90*_t952;
  const double _t954 = _t169*_t555;
  const double _t956 = _t954*_t955;
  const double _t957 = _hc1[3]*_t507;
  const double _t958 = _t955*_t957;
  const double _t959 = _t432*_t513;
  const double _t960 = _t425*_t506;
  const double _t961 = _t432*_t960;
  const double _t962 = _t167*_t170*_t500;
  const double _t963 = _t432*_t962;
  const double _t964 = _t169*_t34;
  const double _t965 = _t506*_t964;
  const double _t966 = _t869*_t965;
  const double _t967 = _t183*_t219;
  const double _t968 = _t183*_t421;
  const double _t969 = _t429*_t512;
  const double _t970 = _t184*_t426;
  const double _t971 = _t420*_t967 + _t420*_t968 + _t420*_t969 + _t420*_t970;
  const double _t972 = _t141*_t943 + _t260*_t943 - _t33*_t953 + _t33*_t963 - _t417*_t944 - _t417*_t945 + _t869*_t947 + (0.1e1 / 0.96e2)*_t949 - 0.1e1 / 0.4e1*_t951 + (0.1e1 / 0.8e1)*_t956 + (0.1e1 / 0.48e2)*_t958 - 0.1e1 / 0.16e2*_t959 - 0.1e1 / 0.48e2*_t961 + (0.3e1 / 0.16e2)*_t966 + _t971;
  const double _t973 = _t487 + _t517;
  const double _t974 = _t1*(_t122*(_t108*_t930 + _t156*(_t232*_t514 - _t46*_t972) + _t210*_t514 - _t435*_t935 + _t438*_t937 - _t438*_t938 - _t488*_t806 + _t488*_t933 + _t50*_t972 - _t514*_t931 - _t514*_t934) + _t289*_t928 + _t296*_t516 + _t439*_t929 + _t641*_t925 + _t804*_t927) + _t973;
  const double _t975 = _t174*_t522;
  const double _t976 = _t174*_t185;
  const double _t977 = _t185*_t932;
  const double _t978 = _t111*_t185;
  const double _t979 = _t445*_t47;
  const double _t982 = _t219*_t447;
  const double _t983 = _t421*_t447;
  const double _t984 = _t869*_t946;
  const double _t985 = (0.1e1 / 0.2e1)*_t463;
  const double _t986 = _t166*_t426;
  const double _t987 = _t141*_t981 + _t164*_t982 + _t164*_t983 - _t166*_t953 + _t166*_t963 + _t260*_t981 - _t33*_t944 - _t33*_t945 + _t447*_t986 + (0.1e1 / 0.48e2)*_t949 - 0.1e1 / 0.2e1*_t951 + (0.1e1 / 0.4e1)*_t956 + (0.1e1 / 0.24e2)*_t958 - 0.1e1 / 0.8e1*_t959 - 0.1e1 / 0.24e2*_t961 + (0.3e1 / 0.8e1)*_t966 + _t971 + _t982*_t985 + (0.1e1 / 0.16e2)*_t984;
  const double _t988 = -_t525;
  const double _t989 = _t122*(_t108*_t975 + _t156*(_t232*_t524 - _t46*_t987) - _t186*_t435 + _t210*_t524 - _t411*_t448 + _t414*_t977 + _t438*_t978 - _t438*_t979 - _t451*_t457 + _t451*_t936 + _t50*_t987 - _t524*_t931 - _t524*_t934 - _t806*_t976) + _t289*_t988 + _t296*_t525 + _t439*_t519 + _t452*_t486;
  const double _t990 = _t520 + _t526;
  const double _t991 = _t188*_t926;
  const double _t992 = -_t532;
  const double _t993 = 0.2e1*_t519;
  const double _t994 = 0.2e1*_t978;
  const double _t995 = _t546*_t893;
  const double _t999 = _t429*_t850;
  const double _t1000 = _t220*_t463;
  const double _t1001 = _t1000*_t447 + _t141*_t997 - _t166*_t944 - _t166*_t945 - _t184*_t953 + _t184*_t963 + _t260*_t997 + _t447*_t999 + (0.1e1 / 0.24e2)*_t949 - _t951 + (0.1e1 / 0.2e1)*_t956 + (0.1e1 / 0.12e2)*_t958 - 0.1e1 / 0.4e1*_t959 - 0.1e1 / 0.12e2*_t961 + (0.3e1 / 0.4e1)*_t966 + _t982*_t998 + _t983*_t998 + (0.1e1 / 0.8e1)*_t984;
  const double _t1002 = _t528 + _t533;
  const double _t1003 = _t179*_t189;
  const double _t1004 = _t526 + _t534;
  const double _t1005 = _t158*_t635;
  const double _t1006 = _t1005*_t179;
  const double _t1007 = _t151*_t177;
  const double _t1008 = _t155*_t805;
  const double _t1009 = _t477*_t932;
  const double _t1010 = _t413*_t477;
  const double _t1013 = _t461*_t501;
  const double _t1014 = _t460*_t501;
  const double _t1015 = _t140*_t558;
  const double _t1016 = _t140*_t948;
  const double _t1017 = _t876*_t950;
  const double _t1018 = _t140*_t952;
  const double _t1020 = _t1019*_t957;
  const double _t1021 = _t513*_t878;
  const double _t1022 = _t878*_t960;
  const double _t1023 = _t878*_t962;
  const double _t1024 = _t1015*_t965;
  const double _t1025 = _t459*_t967 + _t459*_t968 + _t459*_t969 + _t459*_t970;
  const double _t1026 = _t1012*_t141 + _t1012*_t260 - _t1013*_t417 - _t1014*_t417 + _t1015*_t947 + (0.1e1 / 0.96e2)*_t1016 - 0.1e1 / 0.4e1*_t1017 - _t1018*_t33 + (0.1e1 / 0.8e1)*_t1019*_t954 + (0.1e1 / 0.48e2)*_t1020 - 0.1e1 / 0.16e2*_t1021 - 0.1e1 / 0.48e2*_t1022 + _t1023*_t33 + (0.3e1 / 0.16e2)*_t1024 + _t1025;
  const double _t1027 = _t1*(_t1006*_t804 + _t122*(-_t1007*_t514 - _t1008*_t488 + _t1009*_t488 - _t1010*_t514 + _t1026*_t50 + _t151*_t930 + _t156*(-_t1026*_t46 + _t309*_t514) + _t299*_t514 - _t467*_t935 + _t470*_t937 - _t470*_t938) + _t355*_t516 + _t403*_t928 + _t471*_t929 + _t713*_t925) + _t973;
  const double _t1029 = _t219*_t478;
  const double _t1030 = _t421*_t478;
  const double _t1031 = _t1015*_t946;
  const double _t1032 = _t506*_t954;
  const double _t1033 = -_t1013*_t33 - _t1014*_t33 + (0.1e1 / 0.48e2)*_t1016 - 0.1e1 / 0.2e1*_t1017 - _t1018*_t166 + (0.1e1 / 0.24e2)*_t1020 - 0.1e1 / 0.8e1*_t1021 - 0.1e1 / 0.24e2*_t1022 + _t1023*_t166 + (0.3e1 / 0.8e1)*_t1024 + _t1025 + _t1028*_t141 + _t1028*_t260 + _t1029*_t164 + _t1029*_t985 + _t1030*_t164 + (0.1e1 / 0.16e2)*_t1031 + _t1032*_t868 + _t478*_t986;
  const double _t1034 = _t122*(-_t1007*_t524 - _t1008*_t976 - _t1010*_t524 + _t1033*_t50 + _t151*_t975 + _t156*(-_t1033*_t46 + _t309*_t524) - _t186*_t467 + _t299*_t524 - _t411*_t479 - _t457*_t482 + _t470*_t978 - _t470*_t979 + _t482*_t936 + _t903*_t977) + _t355*_t525 + _t403*_t988 + _t471*_t519 + _t483*_t486;
  const double _t1035 = _t1005*_t188;
  const double _t1037 = _t1000*_t478 - _t1013*_t166 - _t1014*_t166 + (0.1e1 / 0.24e2)*_t1016 - _t1017 - _t1018*_t184 + (0.1e1 / 0.12e2)*_t1020 - 0.1e1 / 0.4e1*_t1021 - 0.1e1 / 0.12e2*_t1022 + _t1023*_t184 + (0.3e1 / 0.4e1)*_t1024 + _t1029*_t998 + _t1030*_t998 + (0.1e1 / 0.8e1)*_t1031 + _t1032*_t895 + _t1036*_t141 + _t1036*_t260 + _t478*_t999;
  const double _t1038 = _t1*_t635;
  const double _t1039 = _t1038*_t925;
  const double _t1040 = _t1*_t288;
  const double _t1041 = _t1040*_t180;
  const double _t1042 = _t1*_t929;
  const double _t1043 = (_t174 * _t174 * _t174);
  const double _t1044 = pow(M_PI, 0.8e1)*((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]))*_t228*_t540/(_t39 * _t39 * _t39 * _t39);
  const double _t1045 = _t1044*_t47;
  const double _t1048 = _t1047*_t812;
  const double _t1049 = _t1047*_t558;
  const double _t1051 = _t1050*_t498;
  const double _t1053 = _t1052*_t165*_t30;
  const double _t1054 = _t1050*_t503;
  const double _t1056 = _t1055*_t954;
  const double _t1057 = _t1055*_t957;
  const double _t1059 = _t1058*_t508;
  const double _t1060 = _t1052*_t172;
  const double _t1061 = _t1055*_t558;
  const double _t1062 = _t1061*_t964;
  const double _t1063 = (0.3e1 / 0.32e2)*_t169;
  const double _t1064 = _t1058*_t512;
  const double _t1065 = (0.1e1 / 0.768e3)*_t1048 + (0.1e1 / 0.256e3)*_t1049 - 0.1e1 / 0.64e2*_t1051 + (0.1e1 / 0.16e2)*_t1053 - 0.1e1 / 0.64e2*_t1054 + (0.1e1 / 0.64e2)*_t1056 + (0.1e1 / 0.384e3)*_t1057 - 0.1e1 / 0.32e2*_t1059 + (0.1e1 / 0.8e1)*_t1060 + (0.3e1 / 0.128e3)*_t1062 - _t1063*_t1064;
  const double _t1066 = _t1*_t122;
  const double _t1067 = _t1039*_t804 + _t1041*_t928 + _t1042*_t516 + _t1066*(_hc2[0]*_t1065*_t38*_t40*_t49 - 0.6e1*_t1043*_t1045 + 0.6e1*_t1043*_t212*_t490*_t491*_t492*_t95 - _t1065*_t515 + 0.6e1*_t174*_t212*_t47*_t490*_t491*_t492*_t514*_t95 - 0.6e1*_t411*_t514);
  const double _t1068 = 0.6e1*_t1044;
  const double _t1069 = 0.4e1*_t524;
  const double _t1070 = _t1064*_t169;
  const double _t1071 = (0.1e1 / 0.384e3)*_t1048 + (0.1e1 / 0.128e3)*_t1049 - 0.1e1 / 0.32e2*_t1051 + (0.1e1 / 0.8e1)*_t1053 - 0.1e1 / 0.32e2*_t1054 + (0.1e1 / 0.32e2)*_t1056 + (0.1e1 / 0.192e3)*_t1057 - _t1058*_t425*_t511 + (0.1e1 / 0.4e1)*_t1060 + (0.3e1 / 0.64e2)*_t1062 - 0.3e1 / 0.16e2*_t1070;
  const double _t1072 = _t1066*(_hc2[0]*_t1071*_t38*_t40*_t49 - _t1068*_t185*_t494 - _t1069*_t411 - _t1071*_t515 + 0.4e1*_t174*_t212*_t47*_t490*_t491*_t492*_t524*_t95 + 0.2e1*_t185*_t212*_t47*_t490*_t491*_t492*_t514*_t95 + 0.6e1*_t185*_t212*_t488*_t490*_t491*_t492*_t95 - _t514*_t521);
  const double _t1073 = _t1*_t519;
  const double _t1074 = _t1*_t486;
  const double _t1075 = _t1041*_t988 + _t1072 + _t1073*_t516 + _t1074*_t525;
  const double _t1076 = _t1038*_t188;
  const double _t1077 = _t1076*_t180;
  const double _t1078 = _t1*_t993;
  const double _t1079 = (0.1e1 / 0.192e3)*_t1048 + (0.1e1 / 0.64e2)*_t1049 - 0.1e1 / 0.16e2*_t1051 + (0.1e1 / 0.4e1)*_t1053 - 0.1e1 / 0.16e2*_t1054 + _t1055*_t511*_t555 + (0.1e1 / 0.96e2)*_t1057 - 0.1e1 / 0.8e1*_t1059 + (0.1e1 / 0.2e1)*_t1060 + _t1061*_t1063*_t34 - 0.3e1 / 0.8e1*_t1070;
  const double _t1080 = _t1066*(_hc2[0]*_t1079*_t38*_t40*_t49 - _t1068*_t175*_t529 - _t1069*_t186 - _t1079*_t515 + 0.2e1*_t174*_t212*_t47*_t490*_t491*_t492*_t531*_t95 + 0.6e1*_t174*_t212*_t490*_t491*_t492*_t529*_t95 + 0.4e1*_t185*_t212*_t47*_t490*_t491*_t492*_t524*_t95 - _t531*_t935);
  const double _t1081 = _t1076*_t189;
  const double _t1082 = _t1040*_t189;
  const double _t1083 = (_t185 * _t185 * _t185);
  const double _t1084 = (0.1e1 / 0.96e2)*_t1048 + (0.1e1 / 0.32e2)*_t1049 - 0.1e1 / 0.8e1*_t1051 + (0.1e1 / 0.2e1)*_t1053 - 0.1e1 / 0.8e1*_t1054 + (0.1e1 / 0.8e1)*_t1056 + (0.1e1 / 0.48e2)*_t1057 - 0.1e1 / 0.4e1*_t1059 + _t1060 + (0.3e1 / 0.16e2)*_t1062 - 0.3e1 / 0.4e1*_t1070;
  const double d3F_dna3 = _t1*(_t122*(_t156*(_t113*_t561 + _t113*_t623 + _t114*_t272 + _t114*_t582 + _t232*_t543 - _t272*_t344 - _t277*_t574 - _t343*_t561 - _t344*_t582 - _t46*_t624 + _t537*_t581 - 0.6e1*_t545*_t627 + _t563*_t625 + 0.3e1*_t564*_t627) + _t210*_t543 + _t50*_t624 + _t537*_t539 + _t537*_t544 + _t542*(0.3e1*_t114 - 0.3e1*_t115) + _t547*(0.2e1*_t274 + 0.2e1*_t278 + 0.4e1*_t279 - 0.2e1*_t281 - _t545*_t546) + _t548*_t549) + _t125*_t620 + 0.2e1*_t264*_t631 - _t283*_t289 + 0.3e1*_t283*_t296 + 0.2e1*_t283*_t630 + _t286*_t633*_t641 + _t293*_t588 + _t615 + _t629*_t83 + _t632*_t633 + _t633*_t639 + _t636*(-0.2e1*_t109 - 0.2e1*_t118)) + 0.3e1*_t201 + 0.3e1*_t205 - _t207*_t536 + 0.3e1*_t284 + 0.3e1*_t285 + 0.3e1*_t290 + 0.3e1*_t294 + 0.6e1*_t297 + _t535;
  const double d3F_dna2_dnb = _t1*(_t119*_t641*_t717 + _t119*_t710 + _t122*(_t151*_t539 + _t151*_t544 + _t156*(-_t108*_t705 + _t113*_t701 + _t114*_t678 + _t148*_t280 + _t151*_t581 + _t153*_t272 + _t273*_t309 + _t274*_t658 + _t275*_t47*_t661 - _t277*_t658 - _t277*_t660 + _t342*_t706 - _t343*_t672 - _t344*_t678 - _t46*_t702 + _t564*_t703 + _t643*_t676 - _t703*_t704) + _t211*_t342 + _t273*_t299 + _t282*_t366 + _t350*_t548 + _t50*_t702 + _t542*_t644 + _t547*(_t148*_t214 + 0.2e1*_t346 + 0.2e1*_t347 - 0.2e1*_t349 - _t625*_t649 + _t650) + _t642*_t643 + _t645*_t646) + _t125*_t700 + _t138*_t629 + _t158*_t632 + _t264*_t405 + _t283*_t355 - _t289*_t351 + _t293*_t686 + _t338*_t631 + _t351*_t630 + _t351*_t708 + _t357*_t707 + _t634*_t713 + _t636*_t712 + _t638*_t711 + _t694 + _t715*_t716) - _t191*_t328*_t5 + _t208 + _t298 + _t535 + _t719;
  const double d3F_dna_dnb2 = _t1*(_t119*_t769 + _t119*_t774 + _t119*_t776 + _t122*(_t108*_t724 + _t156*(_t108*_t742 + _t113*_t766 + _t114*_t392 + _t148*_t650 - _t151*_t705 + _t232*_t393 + _t300*_t341 + _t342*_t397 - _t344*_t392 - _t345*_t740 + _t394*_t626 - _t395*_t626 - _t46*_t767 - _t625*_t747 + _t627*_t733 - _t627*_t768 + _t676*_t723 + _t727*_t738) + _t210*_t393 + _t342*_t365 + _t366*_t646 + _t399*_t645 + _t50*_t767 + _t547*_t729 + _t642*_t723 + _t646*_t730 + _t725*_t726) + _t125*_t765 + _t158*_t710 + _t289*_t770 + _t293*_t757 + _t296*_t400 + _t326*_t718 + _t338*_t773 + _t351*_t407 + _t357*_t777 + _t628*_t771 + _t64*_t720 + 0.2e1*_t711*_t714 + _t717*_t772 + _t717*_t778 - _t721 - _t722 + _t779) + _t363 + _t408 + _t719 + _t780;
  const double d3F_dnb3 = _t1*(_t122*(_t156*(_t113*_t787 + _t113*_t799 + _t153*_t392 + _t153*_t790 + _t309*_t783 - _t343*_t787 - _t392*_t801 - _t395*_t660 - _t46*_t800 + _t625*_t788 + 0.3e1*_t703*_t733 - 0.6e1*_t703*_t737 + _t742*_t781 - _t790*_t801) + _t299*_t783 + _t366*_t785 + 0.3e1*_t399*_t730 + _t50*_t800 + _t724*_t781 + _t726*_t782 + _t729*_t784) + _t125*_t798 + _t145*_t291*_t771 + _t145*_t292*_t757 + _t158*_t776 + 0.3e1*_t355*_t400 + _t357*_t713*_t803 + _t387*_t773 + 0.2e1*_t400*_t802 + _t403*_t770 + _t769*_t803 + _t774*_t803 + _t797) + 0.6e1*_t158*_t355 + 0.3e1*_t361 + 0.3e1*_t362 + 0.3e1*_t401 + 0.3e1*_t402 + 0.3e1*_t404 + 0.3e1*_t406 + _t780;
  const double d3F_dna2_dgaa = _t842;
  const double d3F_dna2_dgab = _t1*(_t122*(_t156*(_t185*_t564 + _t185*_t581 - _t185*_t704 + _t448*_t706 - _t46*_t856) + _t185*_t539 + _t185*_t544 - _t185*_t807 - _t185*_t809 - _t186*_t273 + _t211*_t448 + _t451*_t548 + _t451*_t810 + _t50*_t856 + _t547*(0.2e1*_t449 - 0.2e1*_t450) - _t811*_t845) + _t188*_t707 + _t189*_t632 + _t189*_t639 - _t289*_t452 + _t452*_t630 + _t452*_t708 + _t636*_t844 + _t716*_t843) + 0.2e1*_t443 + 0.2e1*_t444 + 0.2e1*_t453;
  const double d3F_dna2_dgbb = _t842;
  const double d3F_dna_dnb_dgaa = _t891;
  const double d3F_dna_dnb_dgab = _t1*(_t122*(_t156*(_t148*_t449 + _t185*_t676 - _t185*_t890 + _t232*_t479 + _t309*_t448 - _t46*_t898) + _t185*_t642 - _t185*_t862 + _t185*_t864 - _t186*_t342 + _t210*_t479 + _t299*_t448 + _t366*_t451 + _t451*_t730 + _t482*_t645 + _t50*_t898 + _t547*_t894 - _t845*_t865 - _t860*_t893 - _t861*_t893) + _t188*_t772 + _t188*_t777 + _t188*_t778 + _t189*_t709 + _t189*_t715 + _t289*_t892 + _t296*_t483 + _t355*_t452 + _t452*_t802 + _t844*_t857) + _t454 + _t485;
  const double d3F_dna_dnb_dgbb = _t891;
  const double d3F_dnb2_dgaa = _t920;
  const double d3F_dnb2_dgab = _t1*(_t122*(_t156*(_t185*_t733 + _t185*_t742 - _t185*_t768 + _t397*_t479 - _t46*_t924) + _t185*_t724 - _t185*_t782*_t808 + _t185*_t905 - _t186*_t393 + _t365*_t479 + _t366*_t482 + _t482*_t904 + _t50*_t924 + _t784*_t894 - _t845*_t906 - _t893*_t902) + _t188*_t901 + _t189*_t769 + _t189*_t774 + _t403*_t892 + _t407*_t483 + _t483*_t802 + _t844*_t900 + _t899*_t921) + 0.2e1*_t475 + 0.2e1*_t476 + 0.2e1*_t484;
  const double d3F_dnb2_dgbb = _t920;
  const double d3F_dna_dgaa2 = _t974;
  const double d3F_dna_dgaa_dgab = _t1*(_t180*_t843 + _t844*_t927 + _t989) + _t990;
  const double d3F_dna_dgaa_dgbb = _t974;
  const double d3F_dna_dgab2 = _t1*(_t122*(_t1001*_t50 + _t108*_t530 + _t156*(-_t1001*_t46 + _t232*_t531) + _t210*_t531 - _t448*_t521 + _t451*_t994 - _t451*_t995 - _t529*_t806 + _t529*_t933 - _t531*_t931 - _t531*_t934) + _t189*_t843 + _t289*_t992 + _t296*_t532 + _t452*_t993 + _t844*_t991) + _t1002;
  const double d3F_dna_dgab_dgbb = _t1*(_t1003*_t641 + _t804*_t991 + _t989) + _t1004;
  const double d3F_dna_dgbb2 = _t974;
  const double d3F_dnb_dgaa2 = _t1027;
  const double d3F_dnb_dgaa_dgab = _t1*(_t1006*_t844 + _t1034 + _t180*_t921) + _t990;
  const double d3F_dnb_dgaa_dgbb = _t1027;
  const double d3F_dnb_dgab2 = _t1*(_t1035*_t844 + _t122*(-_t1007*_t531 - _t1008*_t529 + _t1009*_t529 - _t1010*_t531 + _t1037*_t50 + _t151*_t530 + _t156*(-_t1037*_t46 + _t309*_t531) + _t299*_t531 - _t479*_t521 + _t482*_t994 - _t482*_t995) + _t189*_t921 + _t355*_t532 + _t403*_t992 + _t483*_t993) + _t1002;
  const double d3F_dnb_dgab_dgbb = _t1*(_t1003*_t713 + _t1034 + _t1035*_t804) + _t1004;
  const double d3F_dnb_dgbb2 = _t1027;
  const double d3F_dgaa3 = _t1067;
  const double d3F_dgaa2_dgab = _t1039*_t844 + _t1075;
  const double d3F_dgaa2_dgbb = _t1067;
  const double d3F_dgaa_dgab2 = _t1041*_t992 + _t1077*_t844 + _t1078*_t525 + _t1080;
  const double d3F_dgaa_dgab_dgbb = _t1075 + _t1077*_t804;
  const double d3F_dgaa_dgbb2 = _t1067;
  const double d3F_dgab3 = _t1066*(_hc2[0]*_t1084*_t38*_t40*_t49 - 0.6e1*_t1045*_t1083 + 0.6e1*_t1083*_t212*_t490*_t491*_t492*_t95 - _t1084*_t515 + 0.6e1*_t185*_t212*_t47*_t490*_t491*_t492*_t531*_t95 - 0.6e1*_t186*_t531) + _t1078*_t532 + _t1081*_t844 + _t1082*_t992;
  const double d3F_dgab2_dgbb = _t1073*_t525 + _t1074*_t532 + _t1080 + _t1081*_t804 + _t1082*_t988;
  const double d3F_dgab_dgbb2 = _t1003*_t1038*_t804 + _t1042*_t525 + _t1072 + _t1082*_t928;
  const double d3F_dgbb3 = _t1067;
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