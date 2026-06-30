/*
  Generated from python/mgga_exc/mgga_c_r2scan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_r2scan
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
}

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
}

static inline void mgga_alpha_total_reg(const xc_func_type *p, double z, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*z;
  const double _t4 = _t3 + 0.1e1 / 0.2e1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t5*ts0;
  const double _t7 = 0.1e1 / 0.2e1 - _t3;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t8*ts1;
  const double _t10 = -_t2 + _t6 + _t9;
  const double _t11 = _t2*eta;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = _t12*_t13;
  const double _t15 = (0.3e1 / 0.10e2)*_t14;
  const double _t16 = _t11 + _t15*(_t5 + _t8);
  const double _t17 = (0.1e1 / (_t16));
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t16 * _t16));
  const double _t19 = _t18*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t21 = _t10*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = (0.1e1 / 0.4e1)*_t17;
  const double _t23 = _t10*_t18;
  const double _t24 = (0.1e1 / 0.4e1)*_t23;
  const double _t25 = _t24*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (xt * xt * xt);
  const double _t27 = _t21*eta;
  const double _t28 = _t18*_t8;
  const double _t29 = (0.1e1 / 0.4e1)*eta*xt;
  const double _t30 = _t18*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t32 = (POW_1_3(_t7) * POW_1_3(_t7));
  const double _t33 = (0.5e1 / 0.6e1)*_t32;
  const double _t34 = (0.5e1 / 0.6e1)*_t31*ts0 - _t33*ts1;
  const double _t35 = (0.5e1 / 0.6e1)*_t31 - _t33;
  const double _t36 = _t15*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _t14*_t18*_t35;
  const double _t38 = (0.5e1 / 0.18e2)/POW_1_3(_t4);
  const double _t39 = (0.5e1 / 0.18e2)/POW_1_3(_t7);
#endif

  const double f = _t10*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t10*_t19;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = (0.1e1 / 0.32e2)*_t21*(xt * xt * xt * xt);
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t17*_t8;
  out[3] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = -_t19*_t8;
  out[4] = d2f_dts1_deta;
  const double d2f_dts12 = 0;
  out[5] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t17*_t5;
  out[6] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = -_t19*_t5;
  out[7] = d2f_dts0_deta;
  const double d2f_dts0_dts1 = 0;
  out[8] = d2f_dts0_dts1;
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t22*xt - _t25*eta;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = (0.1e1 / 0.32e2)*_t18*_t26 - _t25 + (0.1e1 / 0.16e2)*_t26*_t27;
  out[11] = d2f_dxt_deta;
  const double d2f_dxt_dts1 = -_t28*_t29;
  out[12] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = -_t30*_t5;
  out[13] = d2f_dxt_dts0;
  const double d2f_dxt2 = _t11*_t18 + _t2*_t21*(eta * eta) - _t22 - _t24*eta;
  out[14] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t34 - _t23*_t36;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_deta = (0.3e1 / 0.40e2)*_t1*_t10*_t12*_t13*_t20*_t35 - _t19*_t34;
  out[16] = d2f_dz_deta;
  const double d2f_dz_dts1 = _t14*_t28*(-0.1e1 / 0.4e1*_t31 + (0.1e1 / 0.4e1)*_t32) - _t17*_t33;
  out[17] = d2f_dz_dts1;
  const double d2f_dz_dts0 = (0.5e1 / 0.6e1)*_t17*_t31 - _t18*_t36*_t5;
  out[18] = d2f_dz_dts0;
  const double d2f_dz_dxt = (0.3e1 / 0.20e2)*_t14*_t27*_t35*xt - _t30*_t34 + (0.3e1 / 0.40e2)*_t37*xt;
  out[19] = d2f_dz_dxt;
  const double d2f_dz2 = -_t15*_t23*(_t38 + _t39) + _t17*(_t38*ts0 + _t39*ts1) + POW_1_3(0.6e1)*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t20*(_t35 * _t35)*(-0.27e2 / 0.200e3*_t1 + (0.27e2 / 0.25e2)*_t6 + (0.27e2 / 0.25e2)*_t9) - 0.3e1 / 0.5e1*_t34*_t37;
  out[20] = d2f_dz2;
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
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = _t17*_t24;
  const double _t35 = (zeta * zeta);
  const double _t36 = 0.12e2*_t35;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[3] - _hc1[3];
#endif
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
#ifndef XC_DONT_COMPILE_VXC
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
#ifndef XC_DONT_COMPILE_FXC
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
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dzeta2 = -_t15*_t33 + _t29*_t37 + _t31*_t32 + _t34*_t36;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dzeta3 = -_t15*_t16*_t38 + 0.36e2*_t24*_t27*_t35 + 0.12e2*_t29*_t33 + _t31*_t38 + 0.24e2*_t34*zeta;
  out[3] = d3f_dzeta3;
#endif
  const double df_drs = _t17*_t39 + _t17*_t57 - _t17*_t60 + _t55;
  out[4] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dzeta = _t27*_t39 + _t27*_t57 - _t27*_t60 + _t30*_t61;
  out[5] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dzeta2 = _t17*_t36*_t56 + _t33*_t39 + _t33*_t57 - _t33*_t60 + _t37*_t61;
  out[6] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _t1*_t70 + _t104*_t17 - _t17*_t74 + _t17*_t85 - _t17*_t90 - 0.026576330360000001*_t54 + _t66 + _t71*_t72 + _t80;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dzeta = _t103*_t28*_t30 + _t104*_t27 + _t27*_t58*_t72 - _t27*_t74 + _t27*_t85 - _t27*_t90;
  out[8] = d3f_drs2_dzeta;
  const double d3f_drs3 = _t107 + _t108 - _t109*_t110 - _t111 + _t113 - _t114*_t17 - _t116 - _t117 + _t118 - _t120 - _t121 - _t122*_t123*_t17 + _t124*_t17 + _t127*_t17 + _t128*_t17 - _t129*_t17 - _t131*_t17 + _t132 + _t134*_t17 + _t135*_t17 - _t136*_t17 + _t16*_t84*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) + _t17*_t18*(-_t100*_t141 + 0.2e1*_t101*_t140*_t92 + _t102*_t137 - 0.019165551108000001*_t102*_t99 - _t107 - _t108 + _t109*_t110 + _t111 - _t113 + _t114 + _t116 + _t117 - _t118 + _t120 + _t121 + _t122*(-0.0043947473534415708*rs - 0.039503346997227602) - _t124 - _t127 - _t128 + _t129 + _t131 - _t132 - _t134 - _t135 + _t136 - _t137*_t139 + _t138*_t140*(-0.47095881452999999*_t40 - 0.65844972634499999*_t41 - 0.11662183751399999*rs - 0.57807249417000006) - _t139*_t20*_t92 - _t141*_t20*(-0.62794508603999999*_t40 - 0.87793296846000002*_t41 - 0.15549578335199998*rs - 0.77076332556000005) + _t53*(-0.003045614655161265*_t62 + 0.0047071125292411226*_t63 - 0.0024438290613522061) + _t58*(0.00014698645997457172*_t62 - 0.00057647315034067185*_t63 + 0.00022117599961820228) + 0.0065921210301623562*_t84 + _t91*(0.0015043642049396347*_t62 - 0.0021032586470522852*_t63 + 0.00074504059572781287) + _t93*(0.039246567877499999*_t105 - 0.16461243158625*_t106) + 0.019165551108000001*_t97 + (_t42 * _t42 * _t42)*(-0.012777034071999999*rs - 0.062181399999999998)/(pow(_t21, 0.6e1)*(_t44 * _t44 * _t44))) - 0.039864495540000003*_t65 + 0.0065921210301623562*_t71*_t73;
  out[9] = d3f_drs3;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1/(_t2 * _t2 * _t2) - 0.0023727250194479866*_t4;
  out[2] = d2f_drs2;
#endif
}

static inline void w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (M_PI * M_PI)/_t7;
  const double _t9 = _t8/(_t6 * _t6 * _t6);
  const double _t10 = xc_expm1(-_hc0[0]*_t9);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10 + 0.1e1;
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t13 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t14 = -0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13;
  const double _t15 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t16 = _hc0[0]*_t15*_t8;
  const double _t17 = -_hc0[1]*_t9 - _t14*_t16;
  const double _t18 = _t11*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t14*_t8;
  const double _t20 = _t15*_t19;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = _t11*_t9;
#endif

  const double f = _t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t18;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t11*(_t17 * _t17) + _t11*(-_hc0[0]*_t19*(-0.2e1*_t12 - 0.2e1*_t13)/pow(_t6, 0.5e1) - 0.2e1*_hc0[1]*_t20 - _hc0[2]*_t9 - _t16*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)))));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[4]*_t21;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[4]*_t11*_t20 - _hc0[4]*_t18*_t9 - _hc0[5]*_t21;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = (M_PI * M_PI * M_PI * M_PI)*((_hc0[4]) * (_hc0[4]))*_t11/(pow(_t6, 0.6e1)*(_t7 * _t7)) - _hc0[7]*_t21;
  out[5] = d2f_drs2;
#endif
}

static inline void r2scan_y(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[6];
  w1(p, rs, z, _hc0);
  double _hc1[3];
  mbeta(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3/_hc0[0];
  const double _t5 = _hc1[0]*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _hc1[0]*_t1*_t2*_t3;
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t2*_t3*_t7;
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = 0.2e1*t;
  const double _t13 = _hc1[0]*_t12;
  const double _t14 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[3]*_t10;
  const double _t17 = _hc1[1]*_t1;
#endif

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t9;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t11*_t13;
  out[4] = d2f_dz_dt;
  const double d2f_dz2 = 0.2e1*((_hc0[1]) * (_hc0[1]))*_hc1[0]*_t1*_t14*_t2*_t3 - _hc0[2]*_t9;
  out[5] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[3]*_t9 + _hc1[1]*_t15;
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[1]*_t12*_t4 - _t13*_t16;
  out[7] = d2f_drs_dt;
  const double d2f_drs_dz = 0.2e1*_hc0[1]*_hc0[3]*_hc1[0]*_t1*_t14*_t2*_t3 - _hc0[4]*_t9 - _t11*_t17;
  out[8] = d2f_drs_dz;
  const double d2f_drs2 = 0.2e1*((_hc0[3]) * (_hc0[3]))*_t14*_t8 - _hc0[5]*_t9 + _hc1[2]*_t15 - 0.2e1*_t16*_t17;
  out[9] = d2f_drs2;
#endif
}

static inline void r2scan_d(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, (0.10e2 / 0.9e1)/POW_1_3(_t4));
  out[2] = d2f_dz2;
#endif
}

static inline void r2scan_elsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  f_pw(p, rs, z, _hc0);

  const double f = _hc0[0];
  out[0] = f;
  const double df_dz = _hc0[1];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = _hc0[3];
  out[3] = d3f_dz3;
#endif
  const double df_drs = _hc0[4];
  out[4] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[5];
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dz2 = _hc0[6];
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[7];
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dz = _hc0[8];
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[9];
  out[9] = d3f_drs3;
#endif
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[4];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[4];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = 0.3e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t7*(0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z) - 0.3e1*_t1*_t28*_t7 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t16*(_hc0[3] - _hc1[3]) - 0.3e1*_t2*_t24 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t21*_t23*_t29*_t6 - 0.6e1*_t25 - _t26*_t28*_t29;
  out[3] = d3f_dz3;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.0012702209800000001*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = -_t10*_t11 - _t11*_t5*_t8 + 0.00095266573499999999*_t3/pow(rs, 0.5e1 / 0.2e1) - _t6*_t9*(-0.13335000000000002*_t4 - 0.37662300000000004)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_drs3;
#endif
}

static inline void r2scan_elsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[4];
  scan_Gc(p, z, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
  const double df_dz = _hc0[1]*_hc1[0];
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = _hc0[2]*_hc1[0];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = _hc0[3]*_hc1[0];
  out[3] = d3f_dz3;
#endif
  const double df_drs = _hc0[0]*_hc1[1];
  out[4] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dz = _hc0[1]*_hc1[1];
  out[5] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dz2 = _hc0[2]*_hc1[1];
  out[6] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _hc0[0]*_hc1[2];
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dz = _hc0[1]*_hc1[2];
  out[8] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[0]*_hc1[3];
  out[9] = d3f_drs3;
#endif
}

static inline void r2scan_delsda0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  r2scan_elsda0(p, rs, z, _hc0);

  const double f = _hc0[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[6];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[7];
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[8];
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = _hc0[9];
  out[5] = d2f_drs2;
#endif
}

static inline void r2scan_delsda1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[10];
  r2scan_elsda1(p, rs, z, _hc0);

  const double f = _hc0[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[6];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[7];
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[8];
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = _hc0[9];
  out[5] = d2f_drs2;
#endif
}

static inline void r2scan_dy(const xc_func_type *p, double rs, double z, double s, double *out) {
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  double _hc0[3];
  r2scan_d(p, z, _hc0);
  double _hc1[6];
  w1(p, rs, z, _hc1);
  double _hc2[10];
  r2scan_elsda1(p, rs, z, _hc2);
  double _hc3[10];
  r2scan_elsda0(p, rs, z, _hc3);
  double _hc4[6];
  r2scan_delsda1(p, rs, z, _hc4);
  double _hc5[6];
  r2scan_delsda0(p, rs, z, _hc5);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = (0.1e1 / ((_hc1[0])));
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t6, (POW_1_3(_t4) * POW_1_3(_t4))) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t6, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t11 = (s * s * s * s);
  const double _t12 = exp(-58.880459747221551*_t11);
  const double _t13 = _t1*_t10*_t12*_t2*_t3;
  const double _t14 = (0.1e1 / ((_hc0[0])));
  const double _t15 = 0.45e2*params->eta;
  const double _t16 = -_t15*(-_hc2[0] + _hc3[0]) + 0.20e2*rs*(-_hc4[0] + _hc5[0]);
  const double _t17 = _t14*_t16;
  const double _t18 = _t13*_t17;
  const double _t19 = (s * s);
  const double _t20 = 0.026348234603296234*_t19;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = 0.052696469206592468*_t13;
  const double _t22 = _t17*_t21;
  const double _t23 = 6.2055846678789353*pow(s, 0.5e1);
  const double _t24 = -_t15*(-_hc2[1] + _hc3[1]) + 0.20e2*rs*(-_hc4[1] + _hc5[1]);
  const double _t25 = _t14*_t24;
  const double _t26 = _t13*_t20;
  const double _t27 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t28 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t29 = _t1*_t12*_t3;
  const double _t30 = _t17*_t29;
  const double _t31 = _t20*_t30;
  const double _t32 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t33 = my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t34 = my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7));
  const double _t35 = -0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t2*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t21*s;
  const double _t39 = _hc0[1]*_t27;
  const double _t40 = _t16*_t39;
  const double _t41 = _t10*_t28;
  const double _t42 = _hc1[1]*_t41;
  const double _t43 = 0.052696469206592468*_t42;
  const double _t44 = _t30*s;
  const double _t45 = _t13*_t23;
  const double _t46 = _t23*_t30;
  const double _t47 = 0.052696469206592468*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t14*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t29*_t40;
  const double _t50 = 0.052696469206592468*_t10*_t19*_t30/((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t51 = _t2*_t31;
  const double _t52 = _t25*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = -0.20e2*_hc4[0] + 0.20e2*_hc5[0] - _t15*(-_hc2[4] + _hc3[4]) + 0.20e2*rs*(-_hc4[3] + _hc5[3]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _hc1[3]*_t41;
  const double _t55 = _t14*_t53;
  const double _t56 = _t20*_t54;
  const double _t57 = _t20*_t29*_t55;
#endif

  const double f = -_t18*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t18*_t23 - _t22*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 43.439092675152544*_t1*_t10*_t11*_t12*_t14*_t16*_t2*_t3 - 1461.5507129800835*_t18*pow(s, 0.8e1) - _t22;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.026348234603296234*_hc0[1]*_t1*_t10*_t12*_t16*_t19*_t2*_t27*_t3 + 0.026348234603296234*_hc1[1]*_t1*_t10*_t12*_t14*_t16*_t19*_t28*_t3 - _t25*_t26 - _t31*_t37;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = -_t25*_t38 + _t25*_t45 + _t37*_t46 + _t38*_t40 - _t40*_t45 - _t42*_t46 + _t43*_t44 - _t44*_t47;
  out[4] = d2f_dz_ds;
  const double d2f_dz2 = 0.052696469206592468*_hc0[1]*_t1*_t10*_t12*_t19*_t2*_t24*_t27*_t3 + 0.052696469206592468*_hc0[1]*_t1*_t12*_t16*_t19*_t2*_t27*_t3*_t32*_t35 + 0.026348234603296234*_hc0[2]*_t1*_t10*_t12*_t16*_t19*_t2*_t27*_t3 - ((_hc1[1]) * (_hc1[1]))*_t50 + 0.052696469206592468*_hc1[1]*_t1*_t10*_t12*_t14*_t19*_t24*_t28*_t3 + 0.052696469206592468*_hc1[1]*_t1*_t12*_t14*_t16*_t19*_t28*_t3*_t32*_t35 + 0.026348234603296234*_hc1[2]*_t1*_t10*_t12*_t14*_t16*_t19*_t28*_t3 - _t19*_t43*_t49 - _t19*_t47*_t52 - _t32*_t51*(-0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4))) - 0.3e1 / 0.2e1*my_piecewise3(_t8, 0, -(0.2e1 / 0.9e1)/(_t7 * POW_1_3(_t7)))) - _t35*_t51*(-0.2e1*_t33 - 0.2e1*_t34)/pow(_t9, 0.5e1) - _t48*(-_t15*(-_hc2[2] + _hc3[2]) + 0.20e2*rs*(-_hc4[2] + _hc5[2])) - ((_hc0[1]) * (_hc0[1]))*_t16*_t19*_t21/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  out[5] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.026348234603296234*_hc1[3]*_t1*_t10*_t12*_t14*_t16*_t19*_t28*_t3 - _t48*_t53;
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t38*_t55 + 0.052696469206592468*_t44*_t54 + _t45*_t55 - _t46*_t54;
  out[7] = d2f_drs_ds;
  const double d2f_drs_dz = -_hc1[1]*_hc1[3]*_t50 + _hc1[3]*_t28*_t31*_t36 + _hc1[4]*_t31*_t41 + _t26*_t39*_t53 - _t37*_t57 + _t42*_t57 - _t48*(-0.20e2*_hc4[1] + 0.20e2*_hc5[1] - _t15*(-_hc2[5] + _hc3[5]) + 0.20e2*rs*(-_hc4[4] + _hc5[4])) - _t49*_t56 + _t52*_t56;
  out[8] = d2f_drs_dz;
  const double d2f_drs2 = -((_hc1[3]) * (_hc1[3]))*_t50 + 0.052696469206592468*_hc1[3]*_t1*_t10*_t12*_t14*_t19*_t28*_t3*_t53 + 0.026348234603296234*_hc1[5]*_t1*_t10*_t12*_t14*_t16*_t19*_t28*_t3 - _t48*(-0.40e2*_hc4[3] + 0.40e2*_hc5[3] - _t15*(-_hc2[7] + _hc3[7]) + 0.20e2*rs*(-_hc4[5] + _hc5[5]));
  out[9] = d2f_drs2;
#endif
}

static inline void r2scan_one_minus_g(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[10];
  r2scan_dy(p, rs, z, s, _hc0);
  double _hc1[10];
  r2scan_y(p, rs, z, t, _hc1);
  const double _t1 = 0.4e1*_hc0[0];
  const double _t2 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(0.4e1*_hc1[0] - _t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = 0.4e1*_hc1[0] - _t1 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2 + 0.1e1;
  const double _t6 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t3 * _t3));
  const double _t8 = _t5*_t7;
  const double _t9 = 0.5e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.4e1*_hc0[3] - 0.4e1*_hc1[3];
  const double _t11 = -_t10;
  const double _t12 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t11*_t8;
  const double _t14 = (0.5e1 / 0.4e1)*_t13;
  const double _t15 = _t7*(-0.1e1 / 0.16e2*_t2 - 0.1e1 / 0.16e2);
  const double _t16 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = 0.4e1*_hc0[6] - 0.4e1*_hc1[6];
  const double _t18 = -_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t18*_t8;
  const double _t20 = (0.5e1 / 0.4e1)*_t19;
#endif

  const double f = -_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1]*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -((_hc1[1]) * (_hc1[1]))*_t9 + _hc1[2]*_t4*_t5;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t6;
  out[3] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc0[1]*_hc1[1]*_t9;
  out[4] = d2f_ds_dt;
  const double d2f_ds2 = -((_hc0[1]) * (_hc0[1]))*_t9 - _hc0[2]*_t6;
  out[5] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t12;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc1[1]*_t14 + _hc1[4]*_t4*_t5;
  out[7] = d2f_dz_dt;
  const double d2f_dz_ds = _hc0[1]*_t14 - _hc0[4]*_t6;
  out[8] = d2f_dz_ds;
  const double d2f_dz2 = (_t11 * _t11)*_t15 + _t12*(-0.4e1*_hc0[5] + 0.4e1*_hc1[5]) + _t13*_t16;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*_t18;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc1[1]*_t20 + _hc1[7]*_t4*_t5;
  out[11] = d2f_drs_dt;
  const double d2f_drs_ds = _hc0[1]*_t20 - _hc0[7]*_t6;
  out[12] = d2f_drs_ds;
  const double d2f_drs_dz = _t12*(-0.4e1*_hc0[8] + 0.4e1*_hc1[8]) - 0.1e1 / 0.16e2*_t13*_t18 + _t16*_t19;
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = _t12*(-0.4e1*_hc0[9] + 0.4e1*_hc1[9]) + _t15*(_t18 * _t18) + (0.1e1 / 0.4e1)*_t17*_t19;
  out[14] = d2f_drs2;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[15];
  r2scan_one_minus_g(p, rs, z, s, t, _hc0);
  double _hc1[6];
  w1(p, rs, z, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = (_t8 * _t8 * _t8);
  const double _t10 = (0.1e1 / (M_PI * M_PI));
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t17 = _hc1[0]*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t13/(_t14 * _t14);
  const double _t19 = ((_hc1[0]) * (_hc1[0]))*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc0[0]*_hc1[1] + _hc0[6]*_hc1[0];
  const double _t21 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3));
  const double _t22 = my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t23 = (0.3e1 / 0.2e1)*_t21 + (0.3e1 / 0.2e1)*_t22;
  const double _t24 = (_t8 * _t8);
  const double _t25 = _t12*_t2*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _hc0[1]*_hc1[0];
  const double _t27 = _t18*_t20;
  const double _t28 = _t12*_t23;
  const double _t29 = _t15*_t24*_t28;
  const double _t30 = _hc0[3]*_hc1[0];
  const double _t31 = -_t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[0]*_hc1[3] + _hc0[10]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _t18*_t32;
#endif

  const double f = _t13*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t17;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -((_hc0[1]) * (_hc0[1]))*_t19 + _hc0[2]*_hc1[0]*_t10*_t11*_t15*_t9;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[3]*_t17;
  out[3] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = -_hc0[1]*_hc0[3]*_t19 + _hc0[4]*_hc1[0]*_t10*_t11*_t15*_t9;
  out[4] = d2f_ds_dt;
  const double d2f_ds2 = -((_hc0[3]) * (_hc0[3]))*_t19 + _hc0[5]*_hc1[0]*_t10*_t11*_t15*_t9;
  out[5] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t16*_t20 + _t23*_t25;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t16*(_hc0[1]*_hc1[1] + _hc0[7]*_hc1[0]) - _t26*_t27 + _t26*_t29;
  out[7] = d2f_dz_dt;
  const double d2f_dz_ds = _t16*(_hc0[3]*_hc1[1] + _hc0[8]*_hc1[0]) - _t27*_t30 + _t29*_t30;
  out[8] = d2f_dz_ds;
  const double d2f_dz2 = _t16*(_hc0[0]*_hc1[2] + 0.2e1*_hc0[6]*_hc1[1] + _hc0[9]*_hc1[0]) + _t2*_t28*_t8*(_t21 + _t22) + 0.2e1*_t20*_t29 + _t20*_t31 + _t25*((0.3e1 / 0.2e1)*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) + (0.3e1 / 0.2e1)*my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6))));
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t16*_t32;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t10*_t11*_t15*_t9*(_hc0[1]*_hc1[3] + _hc0[11]*_hc1[0]) - _t26*_t33;
  out[11] = d2f_drs_dt;
  const double d2f_drs_ds = _t10*_t11*_t15*_t9*(_hc0[12]*_hc1[0] + _hc0[3]*_hc1[3]) - _t30*_t33;
  out[12] = d2f_drs_ds;
  const double d2f_drs_dz = _t16*(_hc0[0]*_hc1[4] + _hc0[10]*_hc1[1] + _hc0[13]*_hc1[0] + _hc0[6]*_hc1[3]) + _t29*_t32 + _t31*_t32;
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = _t16*(_hc0[0]*_hc1[5] + 0.2e1*_hc0[10]*_hc1[3] + _hc0[14]*_hc1[0]) - _t32*_t33;
  out[14] = d2f_drs2;
#endif
}

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3 + 0.1e1;
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t6/(_t4 * _t4) + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[3];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t1 + 0.1e1;
  const double _t8 = 0.99999999999999989*_hc1[1]*_t7;
  const double _t9 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc1[1]) * (_hc1[1]));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.028576399999999998*_t1*_t5;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.028576399999999998*((_hc0[1]) * (_hc0[1]))*(_t1 * _t1)*_t6 + 0.028576399999999998*_hc0[2]*_t1*_t4;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t8*_t9;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[1]*_t2*_t6*_t8 - _t5*_t8;
  out[4] = d2f_drs_ds;
  const double d2f_drs2 = -34.993911059475643*((_hc0[0]) * (_hc0[0]))*_t10*_t6*(_t7 * _t7) + 34.993911059475643*_hc0[0]*_t10*_t4*_t7 - 0.99999999999999989*_hc1[2]*_t7*_t9;
  out[5] = d2f_drs2;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[6];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  double _hc2[4];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[3] + _hc1[1];
#endif

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[4] = d2f_dz_ds;
  const double d2f_dz2 = _hc2[2]*_t1;
  out[5] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[4]*_hc2[0];
  out[7] = d2f_drs_ds;
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[8] = d2f_drs_dz;
  const double d2f_drs2 = _hc2[0]*(_hc0[5] + _hc1[2]);
  out[9] = d2f_drs2;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -2.0999999999999996*_t2/(_t1 * _t1 * _t1) - 1.5749999999999997*_t2/(_t1 * _t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
}

static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = 0.64000000000000001/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 0.64000000000000001*_t4*a;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t3*_t5;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t3*(_t5 * _t5) + _t3*(-1.28*_t4 - 1.28*a/(_t1 * _t1 * _t1));
  out[2] = d2f_da2;
#endif
}

static inline void r2scan_ec1(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[15];
  fH(p, rs, z, s, t, _hc0);
  double _hc1[10];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[3];
  out[3] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = _hc0[4];
  out[4] = d2f_ds_dt;
  const double d2f_ds2 = _hc0[5];
  out[5] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[6] + _hc1[1];
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[7];
  out[7] = d2f_dz_dt;
  const double d2f_dz_ds = _hc0[8];
  out[8] = d2f_dz_ds;
  const double d2f_dz2 = _hc0[9] + _hc1[2];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10] + _hc1[4];
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[11];
  out[11] = d2f_drs_dt;
  const double d2f_drs_ds = _hc0[12];
  out[12] = d2f_drs_ds;
  const double d2f_drs_dz = _hc0[13] + _hc1[5];
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = _hc0[14] + _hc1[7];
  out[14] = d2f_drs2;
#endif
}

static inline void r2scan_ec0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_e0(p, rs, z, s, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[3];
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[4];
  out[4] = d2f_dz_ds;
  const double d2f_dz2 = _hc0[5];
  out[5] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[6];
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[7];
  out[7] = d2f_drs_ds;
  const double d2f_drs_dz = _hc0[8];
  out[8] = d2f_drs_dz;
  const double d2f_drs2 = _hc0[9];
  out[9] = d2f_drs2;
#endif
}

static inline void r2scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  double _hc0[3];
  gga_s_total(p, xt, _hc0);
  const double _t1 = (0.1e1 / 0.8e1)/sqrt(rs);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t6 = 0.1e1 - z;
  const double _t7 = _t6 <= p->zeta_threshold;
  const double _t8 = (0.1e1 / 0.2e1)*my_piecewise3(_t4, _t5, (POW_1_3(_t3) * POW_1_3(_t3))) + (0.1e1 / 0.2e1)*my_piecewise3(_t7, _t5, (POW_1_3(_t6) * POW_1_3(_t6)));
  const double _t9 = _t2/_t8;
  const double _t10 = _t9*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t48 = _t1*_t9;
  const double _t66 = (0.1e1 / (_t8 * _t8));
  const double _t67 = my_piecewise3(_t4, 0, (0.2e1 / 0.3e1)/POW_1_3(_t3));
  const double _t68 = my_piecewise3(_t7, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t6));
  const double _t69 = -0.1e1 / 0.2e1*_t67 - 0.1e1 / 0.2e1*_t68;
  const double _t70 = _t2*_t66*_t69;
  const double _t71 = _t1*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = _t71*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _t10*_t88;
#endif
  double _hc1[15];
  r2scan_ec1(p, rs, z, _hc0[0], _t1*_t10, _hc1);
  double _hc2[10];
  r2scan_ec0(p, rs, z, _hc0[0], _hc2);
  double _hc3[21];
  mgga_alpha_total_reg(p, z, xt, ts0, ts1, params->eta, _hc3);
  const double _t11 = _hc3[0] > 0;
  const double _t12 = _hc3[0] > 2.5;
  const double _t13 = -_hc1[0] + _hc2[0];
  const double _t14 = _hc3[0] <= 0;
  const double _t15 = _hc3[0] <= 2.5;
  const double _t16 = my_piecewise3(_t12, 2.5, _hc3[0]);
  const double _t17 = (_t16 * _t16);
  const double _t18 = (_t16 * _t16 * _t16);
  const double _t19 = (_t16 * _t16 * _t16 * _t16);
  const double _t20 = pow(_t16, 0.5e1);
  const double _t21 = pow(_t16, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t11, 0, _hc3[3]);
  const double _t24 = my_piecewise3(_t12, 0, _hc3[3]);
  const double _t25 = 0.87039999999999995*_t16;
  const double _t26 = 4.6070568136469996*_t17;
  const double _t27 = 9.578551181029999*_t19;
  const double _t28 = 0.36294215854400003*_t21;
  const double _t29 = my_piecewise3(_t12, _hc3[3], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (_t24 * _t24);
  const double _t32 = 9.2141136272939992*_t16;
  const double _t33 = 38.314204724119996*_t18;
  const double _t34 = 2.1776529512640002*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = my_piecewise3(_t11, 0, _hc3[6]);
  const double _t36 = my_piecewise3(_t12, 0, _hc3[6]);
  const double _t37 = my_piecewise3(_t12, _hc3[6], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = 0.87039999999999995*_t24;
  const double _t41 = _t24*_t36;
  const double _t43 = (_t36 * _t36);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = my_piecewise3(_t11, 0, _hc3[10]);
  const double _t45 = my_piecewise3(_t12, 0, _hc3[10]);
  const double _t46 = my_piecewise3(_t12, _hc3[10], 0);
  const double _t49 = _hc0[1]*_hc1[3] + _hc1[1]*_t48;
  const double _t50 = _hc0[1]*_hc2[1] - _t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = my_piecewise3(_t12, 0, _hc3[12]);
  const double _t52 = _t24*_t45;
  const double _t54 = my_piecewise3(_t12, 0, _hc3[13]);
  const double _t55 = 0.87039999999999995*_t36;
  const double _t56 = _t36*_t45;
  const double _t58 = my_piecewise3(_t12, 0, _hc3[14]);
  const double _t59 = (_t45 * _t45);
  const double _t60 = _hc0[1]*_hc1[4] + _hc1[2]*_t48;
  const double _t61 = _hc0[1]*(_hc0[1]*_hc1[5] + _hc1[4]*_t48) + _t48*_t60;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = my_piecewise3(_t11, 0, _hc3[15]);
  const double _t63 = my_piecewise3(_t12, 0, _hc3[15]);
  const double _t64 = my_piecewise3(_t12, _hc3[15], 0);
  const double _t72 = _hc1[1]*_t71;
  const double _t73 = _hc1[6] + _t72*xt;
  const double _t74 = _hc2[3] - _t73;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = my_piecewise3(_t12, 0, _hc3[17]);
  const double _t76 = _t24*_t63;
  const double _t77 = my_piecewise3(_t12, 0, _hc3[18]);
  const double _t78 = _t36*_t63;
  const double _t79 = my_piecewise3(_t12, 0, _hc3[19]);
  const double _t80 = _t45*_t63;
  const double _t82 = _hc0[1]*_hc1[8] + _hc1[7]*_t48 + _t60*_t81 + _t72;
  const double _t83 = my_piecewise3(_t12, 0, _hc3[20]);
  const double _t84 = (_t63 * _t63);
  const double _t85 = _hc1[1]*_t1*_t2*xt;
  const double _t86 = _hc1[2]*_t81 + _hc1[7];
  const double _t87 = _hc1[7]*_t81 + _hc1[9] + _t66*_t85*(-0.1e1 / 0.2e1*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3))) - 0.1e1 / 0.2e1*my_piecewise3(_t7, 0, -(0.2e1 / 0.9e1)/(_t6 * POW_1_3(_t6)))) + _t69*_t85*(-_t67 - _t68)/(_t8 * _t8 * _t8) + _t81*_t86;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _hc1[1]*_t88;
  const double _t90 = _t10*_t89;
  const double _t91 = -_hc1[10] + _hc2[6] + _t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = _hc0[1]*_hc1[12];
  const double _t93 = _t89*_t9;
  const double _t94 = _hc1[11]*_t48;
  const double _t96 = _t60*_t95;
  const double _t97 = _t70*_t89*xt;
  const double _t98 = _hc1[11]*_t81;
  const double _t99 = _t86*_t95;
  const double _t100 = (0.3e1 / 0.32e2)*_hc1[1]*_t10/pow(rs, 0.5e1 / 0.2e1);
  const double _t101 = _hc1[11]*_t95;
  const double _t102 = _t95*(_hc1[11] - _hc1[2]*_t95);
#endif
  double _hc4[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t11, 0, _hc3[0]), _hc4);
  double _hc5[3];
  rscan_f_alpha_large(p, my_piecewise3(_t12, _hc3[0], 2.5), _hc5);
  const double _t22 = my_piecewise5(_t14, _hc4[0], _t15, -0.051848879792000001*pow(_t16, 0.7e1) - 0.64000000000000001*_t16 - 0.43519999999999998*_t17 - 1.5356856045489999*_t18 + 3.0615602521750001*_t19 - 1.9157102362059999*_t20 + 0.51688446837199997*_t21 + 0.1e1, _hc5[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = my_piecewise5(_t14, _hc4[1]*_t23, _t15, 12.2462410087*_t18*_t24 + 3.1013068102319998*_t20*_t24 - _t24*_t25 - _t24*_t26 - _t24*_t27 - _t24*_t28 - 0.64000000000000001*_t24, _hc5[1]*_t29);
  const double _t38 = my_piecewise5(_t14, _hc4[1]*_t35, _t15, 12.2462410087*_t18*_t36 + 3.1013068102319998*_t20*_t36 - _t25*_t36 - _t26*_t36 - _t27*_t36 - _t28*_t36 - 0.64000000000000001*_t36, _hc5[1]*_t37);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc4[2]*_t23;
  const double _t42 = _hc5[2]*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = my_piecewise5(_t14, _hc4[1]*_t44, _t15, 12.2462410087*_t18*_t45 + 3.1013068102319998*_t20*_t45 - _t25*_t45 - _t26*_t45 - _t27*_t45 - _t28*_t45 - 0.64000000000000001*_t45, _hc5[1]*_t46);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc4[2]*_t35;
  const double _t57 = _hc5[2]*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t65 = my_piecewise5(_t14, _hc4[1]*_t62, _t15, 12.2462410087*_t18*_t63 + 3.1013068102319998*_t20*_t63 - _t25*_t63 - _t26*_t63 - _t27*_t63 - _t28*_t63 - 0.64000000000000001*_t63, _hc5[1]*_t64);
#endif

  const double f = _hc1[0] + _t13*_t22;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13*_t30;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t13*my_piecewise5(_t14, _hc4[2]*(_t23 * _t23), _t15, 36.738723026100004*_t17*_t31 + 15.506534051159999*_t19*_t31 - _t31*_t32 - _t31*_t33 - _t31*_t34 - 0.87039999999999995*_t31, _hc5[2]*(_t29 * _t29));
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t13*_t38;
  out[3] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t13*my_piecewise5(_t14, _t35*_t39, _t15, 36.738723026100004*_t17*_t24*_t36 + 15.506534051159999*_t19*_t24*_t36 - _t32*_t41 - _t33*_t41 - _t34*_t41 - _t36*_t40, _t37*_t42);
  out[4] = d2f_dts0_dts1;
  const double d2f_dts02 = _t13*my_piecewise5(_t14, _hc4[2]*(_t35 * _t35), _t15, 36.738723026100004*_t17*_t43 + 15.506534051159999*_t19*_t43 - _t32*_t43 - _t33*_t43 - _t34*_t43 - 0.87039999999999995*_t43, _hc5[2]*(_t37 * _t37));
  out[5] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[6] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[7] = d2f_dxs1_dts1;
  const double d2f_dxs1_dts0 = 0;
  out[8] = d2f_dxs1_dts0;
  const double d2f_dxs12 = 0;
  out[9] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[10] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[11] = d2f_dxs0_dts1;
  const double d2f_dxs0_dts0 = 0;
  out[12] = d2f_dxs0_dts0;
  const double d2f_dxs0_dxs1 = 0;
  out[13] = d2f_dxs0_dxs1;
  const double d2f_dxs02 = 0;
  out[14] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t13*_t47 + _t22*_t50 + _t49;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[12]) + _t39*_t44, _t15, 36.738723026100004*_t17*_t24*_t45 + 12.2462410087*_t18*_t51 + 15.506534051159999*_t19*_t24*_t45 + 3.1013068102319998*_t20*_t51 - _t25*_t51 - _t26*_t51 - _t27*_t51 - _t28*_t51 - _t32*_t52 - _t33*_t52 - _t34*_t52 - _t40*_t45 - 0.64000000000000001*_t51, _hc5[1]*my_piecewise3(_t12, _hc3[12], 0) + _t42*_t46) + _t30*_t50;
  out[16] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[13]) + _t44*_t53, _t15, 36.738723026100004*_t17*_t36*_t45 + 12.2462410087*_t18*_t54 + 15.506534051159999*_t19*_t36*_t45 + 3.1013068102319998*_t20*_t54 - _t25*_t54 - _t26*_t54 - _t27*_t54 - _t28*_t54 - _t32*_t56 - _t33*_t56 - _t34*_t56 - _t45*_t55 - 0.64000000000000001*_t54, _hc5[1]*my_piecewise3(_t12, _hc3[13], 0) + _t46*_t57) + _t38*_t50;
  out[17] = d2f_dxt_dts0;
  const double d2f_dxt_dxs1 = 0;
  out[18] = d2f_dxt_dxs1;
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
  const double d2f_dxt2 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[14]) + _hc4[2]*(_t44 * _t44), _t15, 36.738723026100004*_t17*_t59 + 12.2462410087*_t18*_t58 + 15.506534051159999*_t19*_t59 + 3.1013068102319998*_t20*_t58 - _t25*_t58 - _t26*_t58 - _t27*_t58 - _t28*_t58 - _t32*_t59 - _t33*_t59 - _t34*_t59 - 0.64000000000000001*_t58 - 0.87039999999999995*_t59, _hc5[1]*my_piecewise3(_t12, _hc3[14], 0) + _hc5[2]*(_t46 * _t46)) + _t22*(((_hc0[1]) * (_hc0[1]))*_hc2[2] - _t61) + 0.2e1*_t47*_t50 + _t61;
  out[20] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t13*_t65 + _t22*_t74 + _t73;
  out[21] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[17]) + _t39*_t62, _t15, 36.738723026100004*_t17*_t24*_t63 + 12.2462410087*_t18*_t75 + 15.506534051159999*_t19*_t24*_t63 + 3.1013068102319998*_t20*_t75 - _t25*_t75 - _t26*_t75 - _t27*_t75 - _t28*_t75 - _t32*_t76 - _t33*_t76 - _t34*_t76 - _t40*_t63 - 0.64000000000000001*_t75, _hc5[1]*my_piecewise3(_t12, _hc3[17], 0) + _t42*_t64) + _t30*_t74;
  out[22] = d2f_dz_dts1;
  const double d2f_dz_dts0 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[18]) + _t53*_t62, _t15, 36.738723026100004*_t17*_t36*_t63 + 12.2462410087*_t18*_t77 + 15.506534051159999*_t19*_t36*_t63 + 3.1013068102319998*_t20*_t77 - _t25*_t77 - _t26*_t77 - _t27*_t77 - _t28*_t77 - _t32*_t78 - _t33*_t78 - _t34*_t78 - _t55*_t63 - 0.64000000000000001*_t77, _hc5[1]*my_piecewise3(_t12, _hc3[18], 0) + _t57*_t64) + _t38*_t74;
  out[23] = d2f_dz_dts0;
  const double d2f_dz_dxs1 = 0;
  out[24] = d2f_dz_dxs1;
  const double d2f_dz_dxs0 = 0;
  out[25] = d2f_dz_dxs0;
  const double d2f_dz_dxt = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[19]) + _hc4[2]*_t44*_t62, _t15, 36.738723026100004*_t17*_t45*_t63 + 12.2462410087*_t18*_t79 + 15.506534051159999*_t19*_t45*_t63 + 3.1013068102319998*_t20*_t79 - _t25*_t79 - _t26*_t79 - _t27*_t79 - _t28*_t79 - _t32*_t80 - _t33*_t80 - _t34*_t80 - 0.64000000000000001*_t79 - 0.87039999999999995*_t80, _hc5[1]*my_piecewise3(_t12, _hc3[19], 0) + _hc5[2]*_t46*_t64) + _t22*(_hc0[1]*_hc2[4] - _t82) + _t47*_t74 + _t50*_t65 + _t82;
  out[26] = d2f_dz_dxt;
  const double d2f_dz2 = _t13*my_piecewise5(_t14, _hc4[1]*my_piecewise3(_t11, 0, _hc3[20]) + _hc4[2]*(_t62 * _t62), _t15, 36.738723026100004*_t17*_t84 + 12.2462410087*_t18*_t83 + 15.506534051159999*_t19*_t84 + 3.1013068102319998*_t20*_t83 - _t25*_t83 - _t26*_t83 - _t27*_t83 - _t28*_t83 - _t32*_t84 - _t33*_t84 - _t34*_t84 - 0.64000000000000001*_t83 - 0.87039999999999995*_t84, _hc5[1]*my_piecewise3(_t12, _hc3[20], 0) + _hc5[2]*(_t64 * _t64)) + _t22*(_hc2[5] - _t87) + 0.2e1*_t65*_t74 + _t87;
  out[27] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10] + _t22*_t91 - _t90;
  out[28] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t30*_t91;
  out[29] = d2f_drs_dts1;
  const double d2f_drs_dts0 = _t38*_t91;
  out[30] = d2f_drs_dts0;
  const double d2f_drs_dxs1 = 0;
  out[31] = d2f_drs_dxs1;
  const double d2f_drs_dxs0 = 0;
  out[32] = d2f_drs_dxs0;
  const double d2f_drs_dxt = _t22*(_hc0[1]*_hc2[7] - _t92 + _t93 - _t94 + _t96) + _t47*_t91 + _t92 - _t93 + _t94 - _t96;
  out[33] = d2f_drs_dxt;
  const double d2f_drs_dz = _hc1[13] + _t22*(-_hc1[13] + _hc2[8] + _t97 - _t98 + _t99) + _t65*_t91 - _t97 + _t98 - _t99;
  out[34] = d2f_drs_dz;
  const double d2f_drs2 = _hc1[14] + _t100 - _t101 - _t102 + _t22*(-_hc1[14] + _hc2[9] - _t100 + _t101 + _t102);
  out[35] = d2f_drs2;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = sqrt(rs);
  const double _t4 = 0.47231125997999995*_t3 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = sqrt(rs);
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = -0.15279835421999999*_t7 - 0.23615562998999998*_t8 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t5 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t12*_t2;
#endif

  const double f = _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t12*_t2*_t9 - 0.01328816518*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*(_t9 * _t9)/((_t11 * _t11)*(_t4 * _t4 * _t4 * _t4)) - 0.026576330360000001*_t10*_t12*_t9 + _t10*_t13*(-0.061303398631999996 + 0.11807781499499999/pow(rs, 0.3e1 / 0.2e1) - 0.076399177109999994/_t7) + _t13*_t9*(-0.30559670843999998*_t7 - 0.47231125997999995*_t8 - 0.12260679726399999*rs - 0.44616398128000001)/(_t4 * _t4 * _t4);
  out[2] = d2f_drs2;
#endif
}

static inline void r2scan_elsda1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[3];
  f_pw_zeta0(p, rs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[2] = d2f_drs2;
#endif
}

static inline void r2scan_delsda1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[10];
  r2scan_elsda1(p, rs, 0, _hc0);

  const double f = _hc0[4];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[7];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9];
  out[2] = d2f_drs2;
#endif
}

static inline void mgga_alpha_total_reg_z0(const xc_func_type *p, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = _t3 + (0.3e1 / 0.10e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = -_t2 + _t7*ts0 + _t7*ts1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t8/(_t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = (0.1e1 / 0.4e1)*_t5;
  const double _t13 = _t12*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / 0.32e2)*_t9;
  const double _t15 = -_t1*_t14*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.4e1)*_t10;
  const double _t17 = _t16*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (xt * xt * xt);
  const double _t19 = (0.1e1 / 0.16e2)*eta;
  const double _t20 = -_t19*_t6*_t9*xt;
#endif

  const double f = _t5*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t10*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = (0.1e1 / 0.32e2)*_t11*(xt * xt * xt * xt);
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13;
  out[3] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = _t15;
  out[4] = d2f_dts1_deta;
  const double d2f_dts12 = 0;
  out[5] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t13;
  out[6] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = _t15;
  out[7] = d2f_dts0_deta;
  const double d2f_dts0_dts1 = 0;
  out[8] = d2f_dts0_dts1;
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t12*xt - _t17*eta;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = _t11*_t18*_t19 + _t14*_t18 - _t17;
  out[11] = d2f_dxt_deta;
  const double d2f_dxt_dts1 = _t20;
  out[12] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = _t20;
  out[13] = d2f_dxt_dts0;
  const double d2f_dxt2 = _t11*_t2*(eta * eta) - _t12 - _t16*eta + _t3*_t9;
  out[14] = d2f_dxt2;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t1*_t2*_t3;
  const double _t5 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  double _hc0[3];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[3];
  gga_s_total(p, _t5, _hc1);
  double _hc2[3];
  r2scan_elsda1_z0(p, _t4, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t4, _hc3);
  double _hc4[3];
  r2scan_delsda1_z0(p, _t4, _hc4);
  double _hc5[3];
  mbeta(p, _t4, _hc5);
  double _hc6[6];
  scan_H0(p, _t4, _hc1[0], _hc6);
  double _hc7[15];
  mgga_alpha_total_reg_z0(p, _t5, _t6, _t6, params->eta, _hc7);
  double _hc8[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_hc7[0] > 0, 0, _hc7[0]), _hc8);
  const double _t7 = 1.0*_hc7[0] - 2.5;
  const double _t8 = _t7 > 0;
  const double _t9 = my_piecewise3(_t8, 2.5, _hc7[0]);
  const double _t10 = -_hc3[0];
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _hc0[0] + _t12*xc_log1p(-_t15*xc_expm1(-0.1e1 / 0.4e1*xc_log1p(0.10539293841318494*((_hc1[0]) * (_hc1[0]))*_t14*_t16*(0.10e2*_t1*_t2*_t3*(_hc3[1] - _hc4[0]) - 0.45e2*params->eta*(-_hc2[0] - _t10))*exp(-58.880459747221551*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))) + (0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*_t13*_t16*gaa/(na * na * POW_1_3(na)))))/_t11;
  double _hc9[3];
  rscan_f_alpha_large(p, my_piecewise3(_t8, _hc7[0], 2.5), _hc9);

  const double zk = _t17 + (_hc6[0] - _t10 - _t17)*my_piecewise5(_hc7[0] <= 0, _hc8[0], _t7 <= 0, -0.051848879792000001*pow(_t9, 0.7e1) + 0.51688446837199997*pow(_t9, 0.6e1) - 1.9157102362059999*pow(_t9, 0.5e1) + 3.0615602521750001*(_t9 * _t9 * _t9 * _t9) - 1.5356856045489999*(_t9 * _t9 * _t9) - 0.43519999999999998*(_t9 * _t9) - 0.64000000000000001*_t9 + 0.1e1, _hc9[0]);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t26 = (M_PI * M_PI);
  const double _t27 = 0.1e1 - M_LN2;
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = _t26*_t28;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t43 = _t27/_t26;
  const double _t47 = _t31*_t7;
  const double _t48 = (0.4e1 / 0.3e1)*_t47;
  const double _t49 = (0.5e1 / 0.3e1)*_t10*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t56 = _t4*_t8;
  const double _t57 = (0.1e1 / 0.6e1)*_t56;
  const double _t64 = (0.1e1 / 0.24e2)*M_CBRT2*gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t71 = _t8/_t7;
  const double _t72 = (0.1e1 / 0.2e1)*_t71;
  double _hc0[3];
  f_pw_zeta0(p, _t6, _hc0);
  double _hc1[3];
  gga_s_total(p, _t9, _hc1);
  double _hc2[3];
  r2scan_elsda1_z0(p, _t6, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t6, _hc3);
  double _hc4[3];
  r2scan_delsda1_z0(p, _t6, _hc4);
  double _hc5[3];
  mbeta(p, _t6, _hc5);
  double _hc6[6];
  scan_H0(p, _t6, _hc1[0], _hc6);
  double _hc7[15];
  mgga_alpha_total_reg_z0(p, _t9, _t12, _t12, params->eta, _hc7);
  const double _t13 = _hc7[0] > 0;
  const double _t14 = 1.0*_hc7[0] - 2.5;
  const double _t15 = _t14 > 0;
  const double _t16 = _hc7[0] <= 0;
  const double _t17 = _t14 <= 0;
  const double _t18 = my_piecewise3(_t15, 2.5, _hc7[0]);
  const double _t19 = (_t18 * _t18);
  const double _t20 = (_t18 * _t18 * _t18);
  const double _t21 = (_t18 * _t18 * _t18 * _t18);
  const double _t22 = pow(_t18, 0.5e1);
  const double _t23 = pow(_t18, 0.6e1);
  const double _t25 = -_hc3[0];
  const double _t30 = xc_expm1(-_hc0[0]*_t29);
  const double _t32 = (0.1e1 / (_t30));
  const double _t33 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*_t28*_t32;
  const double _t34 = (0.1e1 / 0.12e2)*_t31*_t33;
  const double _t35 = 0.45e2*params->eta*(-_hc2[0] - _t25);
  const double _t36 = _t29*_t32;
  const double _t37 = ((_hc1[0]) * (_hc1[0]));
  const double _t38 = exp(-58.880459747221551*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t39 = _t37*_t38;
  const double _t40 = _t34*gaa + 0.10539293841318494*_t36*_t39*(0.10e2*_t1*_t2*_t3*(_hc3[1] - _hc4[0]) - _t35);
  const double _t41 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t40));
  const double _t42 = _t30*_t41;
  const double _t44 = _hc0[0] + _t43*xc_log1p(-_t42);
  const double _t45 = _hc6[0] - _t25 - _t44;
  const double _t52 = 0.87039999999999995*_t18;
  const double _t53 = 4.6070568136469996*_t19;
  const double _t54 = 9.578551181029999*_t21;
  const double _t55 = 0.36294215854400003*_t23;
  const double _t58 = _hc3[1]*_t57;
  const double _t60 = _hc0[1]*(_t30 + 0.1e1);
  const double _t61 = _t2*_t60*_t8;
  const double _t62 = (0.1e1 / ((_t40 + 0.1e1)));
  const double _t63 = _t41 + 0.1e1;
  const double _t65 = 0.1e1/((_t27 * _t27)*(_t30 * _t30));
  const double _t66 = _t1*_t2*_t3*(0.10e2*_hc3[1] - 0.10e2*_hc4[0]) - _t35;
  const double _t68 = pow(_hc1[0], 0.5e1);
  const double _t69 = _t43/(0.1e1 - _t42);
  const double _t73 = _hc7[10]*_t72;
  const double _t74 = my_piecewise3(_t15, 0, _t73);
  double _hc8[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t13, 0, _hc7[0]), _hc8);
  double _hc9[3];
  rscan_f_alpha_large(p, my_piecewise3(_t15, _hc7[0], 2.5), _hc9);
  double _hc10[15];
  mgga_alpha_total_reg_z0(p, _t9, 0, 0, params->eta, _hc10);
  double _hc11[3];
  gga_s_total(p, 0, _hc11);
  const double _t24 = my_piecewise5(_t16, _hc8[0], _t17, -0.051848879792000001*pow(_t18, 0.7e1) - 0.64000000000000001*_t18 - 0.43519999999999998*_t19 - 1.5356856045489999*_t20 + 3.0615602521750001*_t21 - 1.9157102362059999*_t22 + 0.51688446837199997*_t23 + 0.1e1, _hc9[0]);
  const double _t46 = _t24*_t45 + _t44;
  const double _t50 = -_hc10[3]*_t49 - _hc10[6]*_t49 - _hc7[10]*_t48;
  const double _t51 = my_piecewise3(_t15, 0, _t50);
  const double _t59 = _hc11[1]*_hc6[1];
  const double _t67 = _hc11[1]*_t36*_t38*_t66;
  const double _t70 = -_hc0[1]*_t57 + _t69*(-0.1e1 / 0.6e1*(M_PI * M_CBRTPI * M_CBRTPI)*_t28*_t41*_t61 + (0.1e1 / 0.4e1)*_t30*_t62*_t63*(33.096451562020988*_hc11[1]*_t26*_t28*_t31*_t32*_t38*_t66*_t68*_t7 - 0.28104783576849313*_hc1[0]*_t47*_t67 - (M_PI * M_PI * M_PI * M_PI)*_hc5[0]*_t60*_t64*_t65 - _hc5[1]*_t36*_t64 + _t26*_t28*_t32*_t37*_t38*(_t5*(-0.17565489735530823*_hc3[2]*_t56 + 0.17565489735530823*_hc4[1]*_t2*_t3*_t8) + _t56*(-0.35130979471061646*_hc3[1] + 0.35130979471061646*_hc4[0]) - 4.7426822285933223*params->eta*(_hc2[1]*_t57 - _t58)) - 0.7e1 / 0.36e2*_t33*gaa/(na * na * na * POW_1_3(na)) - 0.01756548973553082*(M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t39*_t61*_t65*_t66));
  const double _t75 = _t67*_t71;
  const double _t76 = (0.1e1 / 0.4e1)*_t30*_t62*_t63*_t69*(0.10539293841318494*_hc1[0]*_t75 + _t34 - 12.411169335757871*_t68*_t75);
  const double _t77 = _hc10[3]*_t11 + _hc10[6]*_t11;
  const double _t78 = my_piecewise3(_t15, 0, _t77);

  const double zk = _t46;
  const double dF_dna = _t46 + na*(_t24*(-_hc6[3]*_t57 - _t48*_t59 - _t58 - _t70) + _t45*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t50), _t17, 12.2462410087*_t20*_t51 + 3.1013068102319998*_t22*_t51 - _t51*_t52 - _t51*_t53 - _t51*_t54 - _t51*_t55 - 0.64000000000000001*_t51, _hc9[1]*my_piecewise3(_t15, _t50, 0)) + _t70);
  const double dF_dgaa = na*(_t24*(_t59*_t72 - _t76) + _t45*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t73), _t17, 12.2462410087*_t20*_t74 + 3.1013068102319998*_t22*_t74 - _t52*_t74 - _t53*_t74 - _t54*_t74 - _t55*_t74 - 0.64000000000000001*_t74, _hc9[1]*my_piecewise3(_t15, _t73, 0)) + _t76);
  const double dF_dta = _t45*na*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t77), _t17, 12.2462410087*_t20*_t78 + 3.1013068102319998*_t22*_t78 - _t52*_t78 - _t53*_t78 - _t54*_t78 - _t55*_t78 - 0.64000000000000001*_t78, _hc9[1]*my_piecewise3(_t15, _t77, 0));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = _t7*_t8;
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t26 = (M_PI * M_PI);
  const double _t27 = M_LN2;
  const double _t28 = 0.1e1 - _t27;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t26*_t29;
  const double _t32 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = 0.45e2*params->eta;
  const double _t51 = (0.1e1 / (_t26));
  const double _t52 = _t28*_t51;
  const double _t57 = (0.4e1 / 0.3e1)*_t32;
  const double _t59 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t60 = (0.5e1 / 0.3e1)*_t59;
  const double _t62 = _t10*_t60;
  const double _t74 = _t4*_t8;
  const double _t75 = (0.1e1 / 0.6e1)*_t74;
  const double _t77 = _t57*_t7;
  const double _t81 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t91 = 4.7426822285933223*params->eta;
  const double _t103 = (0.1e1 / (_t28 * _t28));
  const double _t104 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t112 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t114 = M_CBRT2;
  const double _t117 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t134 = (0.1e1 / (_t7));
  const double _t136 = (0.1e1 / 0.2e1)*_t8;
  const double _t151 = _t134*_t136;
  const double _t160 = (0.40e2 / 0.9e1)*_t112*ta;
  const double _t161 = _t10*ta;
  const double _t163 = pow(na, -0.5e1);
  const double _t164 = (0.20e2 / 0.9e1)*_t163*_t7;
  const double _t166 = _t62*ta;
  const double _t176 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t177 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t180 = _t176*_t59;
  const double _t181 = (0.1e1 / 0.36e2)*_t180;
  const double _t183 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t103;
  const double _t195 = POW_1_3(0.12e2)*_t163*gaa;
  const double _t196 = (0.1e1 / 0.144e3)*_t195;
  const double _t197 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t199 = (0.1e1 / 0.72e2)*_t195;
  const double _t220 = _t32*_t4;
  const double _t221 = 0.11710326490353883*_t74;
  const double _t222 = _t177*_t180;
  const double _t223 = (0.1e1 / 0.36e2)*_t222;
  const double _t224 = (0.2e1 / 0.9e1)*_t220;
  const double _t225 = 0.23420652980707765*_t220;
  const double _t226 = 0.029275816225884706*_t222;
  const double _t228 = (0.2e1 / 0.3e1)*_t112;
  const double _t229 = (0.2e1 / 0.3e1)*_t32;
  const double _t230 = (0.5e1 / 0.6e1)*_t134/(na * na * na * na);
  const double _t249 = 0.1e1 / 0.16e2 - 0.1e1 / 0.16e2*_t27;
  const double _t251 = _t8/pow(gaa, 0.3e1 / 0.2e1);
  const double _t252 = (0.1e1 / 0.4e1)*_t251;
  const double _t253 = (0.1e1 / (gaa));
  const double _t257 = _t253*_t59;
  double _hc0[3];
  f_pw_zeta0(p, _t6, _hc0);
  double _hc1[3];
  gga_s_total(p, _t9, _hc1);
  double _hc2[3];
  r2scan_elsda1_z0(p, _t6, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t6, _hc3);
  double _hc4[3];
  r2scan_delsda1_z0(p, _t6, _hc4);
  double _hc5[3];
  mbeta(p, _t6, _hc5);
  double _hc6[6];
  scan_H0(p, _t6, _hc1[0], _hc6);
  double _hc7[15];
  mgga_alpha_total_reg_z0(p, _t9, _t12, _t12, params->eta, _hc7);
  const double _t13 = _hc7[0] > 0;
  const double _t14 = 1.0*_hc7[0] - 2.5;
  const double _t15 = _t14 > 0;
  const double _t16 = _hc7[0] <= 0;
  const double _t17 = _t14 <= 0;
  const double _t18 = my_piecewise3(_t15, 2.5, _hc7[0]);
  const double _t19 = (_t18 * _t18);
  const double _t20 = (_t18 * _t18 * _t18);
  const double _t21 = (_t18 * _t18 * _t18 * _t18);
  const double _t22 = pow(_t18, 0.5e1);
  const double _t23 = pow(_t18, 0.6e1);
  const double _t25 = -_hc3[0];
  const double _t31 = xc_expm1(-_hc0[0]*_t30);
  const double _t33 = (0.1e1 / (_t31));
  const double _t34 = _t29*_t33;
  const double _t35 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc5[0]*_t34;
  const double _t36 = (0.1e1 / 0.12e2)*_t32*_t35;
  const double _t37 = -_hc2[0] - _t25;
  const double _t39 = _t37*_t38;
  const double _t40 = _hc3[1] - _hc4[0];
  const double _t41 = 0.10e2*_t1*_t2*_t3*_t40 - _t39;
  const double _t42 = _t30*_t33;
  const double _t43 = ((_hc1[0]) * (_hc1[0]));
  const double _t44 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t45 = exp(-58.880459747221551*_t44);
  const double _t46 = _t43*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = _t36*gaa + 0.10539293841318494*_t41*_t47;
  const double _t49 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t48));
  const double _t50 = _t31*_t49;
  const double _t53 = _hc0[0] + _t52*xc_log1p(-_t50);
  const double _t54 = _hc6[0] - _t25 - _t53;
  const double _t56 = _hc7[10]*_t7;
  const double _t67 = 0.87039999999999995*_t18;
  const double _t68 = 4.6070568136469996*_t19;
  const double _t69 = 9.578551181029999*_t21;
  const double _t70 = 0.36294215854400003*_t23;
  const double _t76 = _hc3[1]*_t75;
  const double _t79 = _hc0[1]*_t2;
  const double _t80 = _t79*_t8;
  const double _t82 = _t31 + 0.1e1;
  const double _t83 = _t49*_t82;
  const double _t84 = _t29*_t83;
  const double _t85 = _t81*_t84;
  const double _t86 = _t48 + 0.1e1;
  const double _t87 = (0.1e1 / (_t86));
  const double _t88 = _t49 + 0.1e1;
  const double _t89 = 0.35130979471061646*_hc3[1] - 0.35130979471061646*_hc4[0];
  const double _t90 = _hc2[1]*_t75 - _t76;
  const double _t92 = _t90*_t91;
  const double _t93 = 0.17565489735530823*_hc3[2]*_t74 - 0.17565489735530823*_hc4[1]*_t2*_t3*_t8;
  const double _t94 = _t1*_t2*_t3*(0.10e2*_hc3[1] - 0.10e2*_hc4[0]) - _t39;
  const double _t95 = _t42*_t45;
  const double _t96 = _t94*_t95;
  const double _t97 = _hc1[0]*_t96;
  const double _t101 = pow(_hc1[0], 0.5e1);
  const double _t102 = _t101*_t96;
  const double _t105 = (_t31 * _t31);
  const double _t106 = (0.1e1 / (_t105));
  const double _t107 = _t106*_t82;
  const double _t108 = _t104*_t107;
  const double _t109 = _t103*_t108*_t94;
  const double _t110 = _t109*_t46;
  const double _t111 = 0.01756548973553082*_t80;
  const double _t113 = _t112*_t42;
  const double _t115 = _hc5[1]*_t114;
  const double _t116 = (0.1e1 / 0.24e2)*_t113*_t115;
  const double _t118 = (0.7e1 / 0.36e2)*_t117*_t35;
  const double _t119 = (0.1e1 / 0.24e2)*_t82;
  const double _t120 = _hc5[0]*_t106;
  const double _t121 = _hc0[1]*_t103;
  const double _t122 = (M_PI * M_PI * M_PI * M_PI)*_t114*_t120*_t121;
  const double _t123 = _t112*_t119*_t122;
  const double _t124 = _t116*gaa + _t118*gaa + _t123*gaa;
  const double _t128 = 0.1e1 - _t50;
  const double _t129 = _t52/_t128;
  const double _t135 = _hc7[10]*_t134;
  const double _t137 = _t135*_t136;
  const double _t138 = my_piecewise3(_t13, 0, _t137);
  const double _t139 = my_piecewise3(_t15, 0, _t137);
  const double _t140 = my_piecewise3(_t15, _t137, 0);
  const double _t147 = _t31*_t88;
  const double _t148 = (0.1e1 / 0.4e1)*_t147*_t87;
  const double _t149 = _t129*_t148;
  const double _t169 = 9.2141136272939992*_t18;
  const double _t170 = 38.314204724119996*_t20;
  const double _t171 = 2.1776529512640002*_t22;
  const double _t173 = (0.1e1 / (_t128 * _t128));
  const double _t178 = -0.2e1 / 0.9e1*_hc3[1]*_t2*_t3*_t32 - 0.1e1 / 0.36e2*_hc3[2]*_t176*_t177*_t59;
  const double _t179 = _t32*_t79;
  const double _t182 = ((_hc0[1]) * (_hc0[1]));
  const double _t184 = _t38*_t90;
  const double _t185 = _t41*_t95;
  const double _t186 = _hc1[0]*_t185;
  const double _t187 = _t103*_t108*_t46;
  const double _t188 = (0.1e1 / (_t86 * _t86));
  const double _t189 = (0.1e1 / 0.16e2)*_t188;
  const double _t190 = _t147*_t189;
  const double _t191 = _t29*_t80*_t81*_t87*_t88;
  const double _t193 = (0.1e1 / 0.4e1)*_t188;
  const double _t198 = _t197*_t42*gaa;
  const double _t200 = _t120*_t196*_t82;
  const double _t201 = _t182/(_t28 * _t28 * _t28);
  const double _t202 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t201;
  const double _t203 = (_t82 * _t82)/(_t31 * _t31 * _t31);
  const double _t208 = pow(_hc1[0], 0.8e1);
  const double _t209 = _t180*_t46;
  const double _t210 = 0.0029275816225884698*_t107*_t94;
  const double _t211 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t201*_t209;
  const double _t212 = _t37*params->eta;
  const double _t213 = _t109*_t45*_t79;
  const double _t214 = _hc1[0]*_t213;
  const double _t216 = _t101*_t213;
  const double _t217 = -_t184 + _t5*(-0.5e1 / 0.3e1*_hc3[2]*_t74 + (0.5e1 / 0.3e1)*_hc4[1]*_t2*_t3*_t8) + _t74*(-0.10e2 / 0.3e1*_hc3[1] + (0.10e2 / 0.3e1)*_hc4[0]);
  const double _t218 = _t217*_t95;
  const double _t254 = -_hc7[10]*_t252 + (0.1e1 / 0.4e1)*_hc7[14]*_t253*_t59;
  const double _t255 = (_t139 * _t139);
  const double _t256 = my_piecewise3(_t15, 0, _t254);
  double _hc8[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t13, 0, _hc7[0]), _hc8);
  double _hc9[3];
  rscan_f_alpha_large(p, my_piecewise3(_t15, _hc7[0], 2.5), _hc9);
  double _hc10[15];
  mgga_alpha_total_reg_z0(p, _t9, 0, 0, params->eta, _hc10);
  double _hc11[3];
  gga_s_total(p, 0, _hc11);
  const double _t24 = my_piecewise5(_t16, _hc8[0], _t17, -0.051848879792000001*pow(_t18, 0.7e1) - 0.64000000000000001*_t18 - 0.43519999999999998*_t19 - 1.5356856045489999*_t20 + 3.0615602521750001*_t21 - 1.9157102362059999*_t22 + 0.51688446837199997*_t23 + 0.1e1, _hc9[0]);
  const double _t55 = _t24*_t54 + _t53;
  const double _t58 = _hc10[3]*_t10;
  const double _t61 = _t58*_t60;
  const double _t63 = _hc10[6]*_t62;
  const double _t64 = -_t56*_t57 - _t61*ta - _t63*ta;
  const double _t65 = my_piecewise3(_t13, 0, _t64);
  const double _t66 = my_piecewise3(_t15, 0, _t64);
  const double _t71 = my_piecewise3(_t15, _t64, 0);
  const double _t72 = my_piecewise5(_t16, _hc8[1]*_t65, _t17, 12.2462410087*_t20*_t66 + 3.1013068102319998*_t22*_t66 - _t66*_t67 - _t66*_t68 - _t66*_t69 - _t66*_t70 - 0.64000000000000001*_t66, _hc9[1]*_t71);
  const double _t73 = _t54*_t72;
  const double _t78 = _hc11[1]*_hc6[1];
  const double _t98 = _hc11[1]*_t7;
  const double _t99 = _t32*_t98;
  const double _t100 = 0.28104783576849313*_t99;
  const double _t125 = _t100*_t97 - 33.096451562020988*_t102*_t99 + _t110*_t111 + _t124;
  const double _t126 = -_t125 + _t26*_t29*_t33*_t43*_t45*(-_t5*_t93 - _t74*_t89 - _t92);
  const double _t127 = (0.1e1 / 0.4e1)*_t126*_t31*_t87*_t88 - 0.1e1 / 0.6e1*_t80*_t85;
  const double _t130 = _t127*_t129;
  const double _t131 = -_hc0[1]*_t75 + _t130;
  const double _t132 = -_hc6[3]*_t75 - _t131 - _t76 - _t77*_t78;
  const double _t133 = _t132*_t24;
  const double _t141 = my_piecewise5(_t16, _hc8[1]*_t138, _t17, 12.2462410087*_t139*_t20 + 3.1013068102319998*_t139*_t22 - _t139*_t67 - _t139*_t68 - _t139*_t69 - _t139*_t70 - 0.64000000000000001*_t139, _hc9[1]*_t140);
  const double _t142 = _hc11[1]*_t134;
  const double _t143 = _t142*_t8;
  const double _t144 = 0.10539293841318494*_t143;
  const double _t145 = 12.411169335757871*_t143;
  const double _t146 = -_t102*_t145 + _t144*_t97 + _t36;
  const double _t150 = _t146*_t149;
  const double _t152 = -_t150 + _t151*_t78;
  const double _t153 = _t141*_t54 + _t150 + _t152*_t24;
  const double _t154 = _hc10[3]*_t11 + _hc10[6]*_t11;
  const double _t155 = my_piecewise3(_t13, 0, _t154);
  const double _t156 = my_piecewise3(_t15, 0, _t154);
  const double _t157 = my_piecewise3(_t15, _t154, 0);
  const double _t158 = my_piecewise5(_t16, _hc8[1]*_t155, _t17, 12.2462410087*_t156*_t20 + 3.1013068102319998*_t156*_t22 - _t156*_t67 - _t156*_t68 - _t156*_t69 - _t156*_t70 - 0.64000000000000001*_t156, _hc9[1]*_t157);
  const double _t159 = _t158*_t54;
  const double _t162 = _hc10[12]*_t161;
  const double _t165 = _hc10[13]*_t161;
  const double _t167 = _hc10[6]*_t10*_t160 + (0.28e2 / 0.9e1)*_t117*_t56 + _t160*_t58 + _t162*_t164 + _t164*_t165 - _t77*(-_hc10[12]*_t166 - _hc10[13]*_t166 - _hc7[14]*_t77);
  const double _t168 = (_t66 * _t66);
  const double _t172 = my_piecewise3(_t15, 0, _t167);
  const double _t174 = (_t127 * _t127);
  const double _t175 = _hc11[1]*_t77;
  const double _t192 = _t126*_t147;
  const double _t194 = _t192*_t193;
  const double _t204 = ((_hc11[1]) * (_hc11[1]));
  const double _t205 = _t204*_t45;
  const double _t206 = _t198*_t205*_t94;
  const double _t207 = _t117*_t98;
  const double _t215 = _t112*_t98;
  const double _t219 = _t218*_t99;
  const double _t227 = _hc0[1]*_t224 + _hc0[2]*_t223 + _t129*((M_PI * M_CBRTPI)*_hc0[2]*_t181*_t84 + (0.1e1 / 0.12e2)*_t126*_t191*_t82 + _t148*(_hc0[2]*_t103*_t104*_t200 + _hc0[2]*_t183*_t209*_t210 - 0.56209567153698625*_hc1[0]*_t219 + _hc5[0]*_t199*_t202*_t203 + _hc5[1]*_t108*_t121*_t199 + _hc5[2]*_t196*_t34*_t81 + 66.192903124041976*_t101*_t219 - 77.225053644715643*_t102*_t207 + 0.023420652980707758*_t110*_t179 + (0.1e1 / 0.4e1)*_t115*_t198 + (0.1e1 / 0.4e1)*_t122*_t197*_t82*gaa - 0.035130979471061641*_t187*_t217*_t80 - _t200*_t202 + _t203*_t211*(_t1*_t2*_t3*(0.058551632451769392*_hc3[1] - 0.058551632451769392*_hc4[0]) - 0.26348234603296228*_t212) + 10393.249514525038*_t206*_t208 - 308.90021457886257*_t206*_t44 + 0.37473044769132413*_t206 + 0.65577828345981737*_t207*_t97 - _t210*_t211 + 0.093682611922831033*_t214*_t215 - 11.03215052067366*_t215*_t216 + (0.35e2 / 0.54e2)*_t35*gaa/(na * na * na * na * POW_1_3(na)) + _t47*(_t220*(0.4684130596141553*_hc3[1] - 0.4684130596141553*_hc4[0]) + _t5*(_hc3[2]*_t225 + _hc3[3]*_t226 - _hc4[1]*_t225 - _hc4[2]*_t226) + _t74*(_hc3[2]*_t221 - _hc4[1]*_t221) - _t91*(-_hc2[1]*_t224 - _hc2[2]*_t223 - _t178))) + (0.2e1 / 0.9e1)*_t179*_t85 - _t181*_t182*_t183*_t83 - _t190*((33.096451562020988*_hc11[1]*_t101*_t26*_t29*_t32*_t33*_t41*_t45*_t7 - _t100*_t186 - _t111*_t187*_t41 - _t124 + 0.10539293841318494*_t26*_t29*_t33*_t43*_t45*(0.10e2*_t1*_t2*_t3*(-_hc3[2]*_t75 + (0.1e1 / 0.6e1)*_hc4[1]*_t2*_t3*_t8) - _t184 - 0.10e2 / 0.3e1*_t40*_t74)) * (33.096451562020988*_hc11[1]*_t101*_t26*_t29*_t32*_t33*_t41*_t45*_t7 - _t100*_t186 - _t111*_t187*_t41 - _t124 + 0.10539293841318494*_t26*_t29*_t33*_t43*_t45*(0.10e2*_t1*_t2*_t3*(-_hc3[2]*_t75 + (0.1e1 / 0.6e1)*_hc4[1]*_t2*_t3*_t8) - _t184 - 0.10e2 / 0.3e1*_t40*_t74))) + _t194*(_t125 + _t47*(_t5*_t93 + _t74*_t89 + _t92)));
  const double _t231 = -_hc7[14]*_t228 - _t135*_t229 - _t162*_t230 - _t165*_t230;
  const double _t232 = _hc8[2]*_t65;
  const double _t233 = my_piecewise3(_t15, 0, _t231);
  const double _t234 = 0.87039999999999995*_t66;
  const double _t235 = _t139*_t66;
  const double _t236 = _hc9[2]*_t71;
  const double _t237 = _hc6[2]*_t204;
  const double _t238 = _t142*_t59;
  const double _t239 = _t113*_t205;
  const double _t240 = _t142*_t32;
  const double _t241 = -_t127*_t146*_t148*_t173*_t52 + _t129*(_t119*_t146*_t191 - _t146*_t189*_t192 - _t146*_t194 + _t148*(_hc1[0]*_t144*_t218 - _t101*_t145*_t218 + 16.548225781010494*_t102*_t240 - _t116 - _t118 - _t123 + _t208*_t239*(175386.08555761003*_t212 + _t5*(-38974.685679468894*_hc3[1] + 38974.685679468894*_hc4[0])) - 0.01756548973553082*_t214*_t238 + 2.0685282226263118*_t216*_t238 + _t239*_t44*(_t1*_t2*_t3*(1158.3758046707346*_hc3[1] - 1158.3758046707346*_hc4[0]) - 5212.6911210183061*_t212) + _t239*(6.3235763047910956*_t212 + _t5*(-1.4052391788424656*_hc3[1] + 1.4052391788424656*_hc4[0])) - 0.14052391788424656*_t240*_t97));
  const double _t242 = _hc10[12]*_t11 + _hc10[13]*_t11;
  const double _t243 = -_t242*_t77 - _t61 - _t63;
  const double _t244 = my_piecewise3(_t15, 0, _t243);
  const double _t245 = _t156*_t66;
  const double _t246 = ((-_t101*_t145*_t185 + _t144*_t186 + _t36) * (-_t101*_t145*_t185 + _t144*_t186 + _t36));
  const double _t247 = _t129*_t190*_t246;
  const double _t248 = _t129*(_t146 * _t146)*_t147*_t193;
  const double _t250 = _t105*_t173*_t188*_t246*_t51*(_t88 * _t88);
  const double _t258 = _t205*_t257*_t42;
  const double _t259 = _hc11[1]*_t251;
  const double _t260 = _t149*(6.2055846678789353*_t102*_t259 + _t208*_t258*(_t1*_t2*_t3*(14615.507129800835*_hc3[1] - 14615.507129800835*_hc4[0]) - 65769.782084103761*_t212) + _t258*_t44*(1954.7591703818646*_t212 + _t5*(-434.39092675152546*_hc3[1] + 434.39092675152546*_hc4[0])) + _t258*(_t1*_t2*_t3*(0.52696469206592467*_hc3[1] - 0.52696469206592467*_hc4[0]) - 2.3713411142966612*_t212) - 0.052696469206592468*_t259*_t97);
  const double _t261 = _t151*_t242;
  const double _t262 = my_piecewise3(_t15, 0, _t261);
  const double _t263 = _t139*_t156;
  const double _t264 = (_t156 * _t156);

  const double zk = _t55;
  const double dF_dna = _t55 + na*(_t131 + _t133 + _t73);
  const double dF_dgaa = _t153*na;
  const double dF_dta = _t159*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_hc0[1]*_t74 + 0.2e1*_t130 + 0.2e1*_t133 + 0.2e1*_t73 + na*(0.2e1*_t132*_t72 - _t173*_t174*_t28*_t51 + _t227 + _t24*((0.28e2 / 0.9e1)*_hc11[1]*_hc6[1]*_t117*_t7 + (0.2e1 / 0.9e1)*_hc6[3]*_t2*_t3*_t32 + _t173*_t174*_t28*_t51 - _t175*(-_hc6[2]*_t175 - _hc6[4]*_t75) - _t178 - _t227 - _t75*(-_hc6[4]*_t175 - _hc6[5]*_t75)) + _t54*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t167) + _hc8[2]*(_t65 * _t65), _t17, -_t168*_t169 - _t168*_t170 - _t168*_t171 + 36.738723026100004*_t168*_t19 + 15.506534051159999*_t168*_t21 - 0.87039999999999995*_t168 + 12.2462410087*_t172*_t20 + 3.1013068102319998*_t172*_t22 - _t172*_t67 - _t172*_t68 - _t172*_t69 - _t172*_t70 - 0.64000000000000001*_t172, _hc9[1]*my_piecewise3(_t15, _t167, 0) + _hc9[2]*(_t71 * _t71)));
  const double d2F_dna_dgaa = _t153 + na*(_t132*_t141 + _t152*_t72 + _t24*(-0.1e1 / 0.12e2*_hc6[4]*_t238*_t4 - _t134*_t229*_t78 - _t228*_t237 - _t241) + _t241 + _t54*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t231) + _t138*_t232, _t17, 36.738723026100004*_t139*_t19*_t66 + 15.506534051159999*_t139*_t21*_t66 - _t139*_t234 - _t169*_t235 - _t170*_t235 - _t171*_t235 + 12.2462410087*_t20*_t233 + 3.1013068102319998*_t22*_t233 - _t233*_t67 - _t233*_t68 - _t233*_t69 - _t233*_t70 - 0.64000000000000001*_t233, _hc9[1]*my_piecewise3(_t15, _t231, 0) + _t140*_t236));
  const double d2F_dna_dta = _t159 + na*(_t132*_t158 + _t54*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t243) + _t155*_t232, _t17, 36.738723026100004*_t156*_t19*_t66 + 15.506534051159999*_t156*_t21*_t66 - _t156*_t234 - _t169*_t245 - _t170*_t245 - _t171*_t245 + 12.2462410087*_t20*_t244 + 3.1013068102319998*_t22*_t244 - _t244*_t67 - _t244*_t68 - _t244*_t69 - _t244*_t70 - 0.64000000000000001*_t244, _hc9[1]*my_piecewise3(_t15, _t243, 0) + _t157*_t236));
  const double d2F_dgaa2 = na*(0.2e1*_t141*_t152 + _t24*((0.1e1 / 0.4e1)*_t237*_t257 + _t247 + _t248 + _t249*_t250 - _t252*_t78 - _t260) - _t247 - _t248 - _t249*_t250 + _t260 + _t54*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t254) + _hc8[2]*(_t138 * _t138), _t17, -_t169*_t255 - _t170*_t255 - _t171*_t255 + 36.738723026100004*_t19*_t255 + 12.2462410087*_t20*_t256 + 15.506534051159999*_t21*_t255 + 3.1013068102319998*_t22*_t256 - 0.87039999999999995*_t255 - _t256*_t67 - _t256*_t68 - _t256*_t69 - _t256*_t70 - 0.64000000000000001*_t256, _hc9[1]*my_piecewise3(_t15, _t254, 0) + _hc9[2]*(_t140 * _t140)));
  const double d2F_dgaa_dta = na*(_t152*_t158 + _t54*my_piecewise5(_t16, _hc8[1]*my_piecewise3(_t13, 0, _t261) + _hc8[2]*_t138*_t155, _t17, 36.738723026100004*_t139*_t156*_t19 + 15.506534051159999*_t139*_t156*_t21 - _t169*_t263 - _t170*_t263 - _t171*_t263 + 12.2462410087*_t20*_t262 + 3.1013068102319998*_t22*_t262 - _t262*_t67 - _t262*_t68 - _t262*_t69 - _t262*_t70 - 0.64000000000000001*_t262 - 0.87039999999999995*_t263, _hc9[1]*my_piecewise3(_t15, _t261, 0) + _hc9[2]*_t140*_t157));
  const double d2F_dta2 = _t54*na*my_piecewise5(_t16, _hc8[2]*(_t155 * _t155), _t17, -_t169*_t264 - _t170*_t264 - _t171*_t264 + 36.738723026100004*_t19*_t264 + 15.506534051159999*_t21*_t264 - 0.87039999999999995*_t264, _hc9[2]*(_t157 * _t157));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[36];
  r2scan_f(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = _t4/(_t1 * _t1);
  double _hc0[36];
  r2scan_f(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t11 = (0.4e1 / 0.3e1)*_hc0[15]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + (0.1e1 / 0.6e1)*_hc0[28]*_t3*_t6;
  const double _t12 = _hc0[15]*_t2/_t7;
  const double _t13 = (0.1e1 / 0.2e1)*_t12;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[21]*(-_t10 + _t5) - 0.5e1 / 0.3e1*_hc0[3]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t11);
  const double dF_dnb = _hc0[0] + _t1*(-0.5e1 / 0.3e1*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[21]*(-_t10 - _t5) - _t11);
  const double dF_dgaa = _t13;
  const double dF_dgab = _t12;
  const double dF_dgbb = _t13;
  const double dF_dta = _hc0[3]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t14 = (0.4e1 / 0.3e1)*_t13;
  const double _t16 = (0.1e1 / 0.6e1)*_t7;
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = _t18*_t5;
  const double _t20 = -_t19 + _t6;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.5e1 / 0.3e1)*_t21;
  const double _t25 = -_t19 - _t6;
  const double _t26 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = (0.5e1 / 0.3e1)*_t26;
  const double _t30 = (0.1e1 / (_t9));
  const double _t36 = 0.2e1*_t18;
  const double _t37 = 0.2e1*_t5/(_t2 * _t2 * _t2);
  const double _t38 = _t22*ta;
  const double _t39 = _t14*_t9;
  const double _t40 = _t1*_t16;
  const double _t51 = _t27*tb;
  const double _t61 = _t30*_t7;
  const double _t62 = (0.5e1 / 0.6e1)*_t61;
  const double _t64 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t75 = (0.1e1 / (_t8));
  const double _t78 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t80 = _t30*_t4;
  const double _t84 = _t3*_t30;
  double _hc0[36];
  r2scan_f(p, _t1*_t4, _t5*_t6, _t7*_t9, 0, 0, _t10*ta, _t11*tb, _hc0);
  const double _t12 = _hc0[15]*_t9;
  const double _t15 = _hc0[28]*_t1;
  const double _t17 = _t12*_t14 + _t15*_t16;
  const double _t23 = _hc0[3]*_t22;
  const double _t24 = -_hc0[21]*_t20 + _t23*ta;
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = -_hc0[21]*_t25 + _t28*tb;
  const double _t31 = _hc0[15]*_t30;
  const double _t32 = _t3*_t31;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = _hc0[3]*_t10;
  const double _t35 = _hc0[1]*_t11;
  const double _t41 = _hc0[26]*_t39 + _hc0[34]*_t40;
  const double _t42 = _hc0[17]*_t39;
  const double _t43 = _hc0[30]*_t40;
  const double _t44 = _t42 + _t43;
  const double _t45 = _hc0[17]*_t38;
  const double _t46 = _hc0[20]*_t39 + _hc0[33]*_t40;
  const double _t47 = _hc0[3]*ta;
  const double _t48 = _hc0[33]*_t39 + _hc0[35]*_t40;
  const double _t49 = (0.28e2 / 0.9e1)*_t12/(_t2 * _t2 * _t2 * POW_1_3(_t2)) + (0.2e1 / 0.9e1)*_t13*_t15;
  const double _t50 = (0.8e1 / 0.3e1)*_t12*_t13 + (0.1e1 / 0.3e1)*_t15*_t7;
  const double _t52 = -_hc0[22]*_t51 + _hc0[27]*_t25 - _t41;
  const double _t53 = _hc0[4]*_t51;
  const double _t54 = _hc0[16]*_t51;
  const double _t55 = -_t39*(_hc0[26]*_t25 - _t46 - _t54) - _t40*(-_hc0[29]*_t51 + _hc0[34]*_t25 - _t48) + _t49;
  const double _t56 = _hc0[29]*_t40;
  const double _t57 = _hc0[16]*_t39;
  const double _t58 = _hc0[1]*tb;
  const double _t59 = _t31*_t7;
  const double _t60 = (0.1e1 / 0.2e1)*_t59;
  const double _t63 = _hc0[20]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t65 = _hc0[33]*_t1*_t30*_t64;
  const double _t66 = (0.2e1 / 0.3e1)*_t13*_t31 + (0.2e1 / 0.3e1)*_t63 + (0.1e1 / 0.12e2)*_t65;
  const double _t67 = _t2*(-_hc0[17]*_t21*_t62*ta + (0.1e1 / 0.2e1)*_hc0[26]*_t20*_t30*_t7 - _t66) + _t60;
  const double _t68 = _t14*_t31 + (0.4e1 / 0.3e1)*_t63 + (0.1e1 / 0.6e1)*_t65;
  const double _t69 = _t2*(-_hc0[16]*_t26*_t62*tb + (0.1e1 / 0.2e1)*_hc0[26]*_t25*_t30*_t7 - _t66) + _t60;
  const double _t70 = _t10*_t42 + _t10*_t43;
  const double _t71 = _hc0[4]*_t11;
  const double _t72 = _t11*_t56 + _t11*_t57;
  const double _t73 = _hc0[15]/pow(_t8, 0.3e1 / 0.2e1);
  const double _t74 = _t7*_t73;
  const double _t76 = _t2*((0.1e1 / 0.4e1)*_hc0[20]*_t64*_t75 - 0.1e1 / 0.4e1*_t74);
  const double _t77 = _t3*_t73;
  const double _t79 = _hc0[17]*_t10;
  const double _t81 = _t79*_t80;
  const double _t82 = _hc0[16]*_t11;
  const double _t83 = _t80*_t82;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t2*(-_t17 - _t24);
  const double dF_dnb = _hc0[0] + _t2*(-_t17 - _t29);
  const double dF_dgaa = _t33;
  const double dF_dgab = _t32;
  const double dF_dgbb = _t33;
  const double dF_dta = _t2*_t34;
  const double dF_dtb = _t2*_t35;
  const double d2F_dna2 = 0.2e1*_hc0[21]*_t20 + _t2*(_hc0[21]*(-_t36 + _t37) + _t20*(-_hc0[23]*_t38 + _hc0[27]*_t20 - _t41) - _t38*(_hc0[23]*_t20 - _hc0[5]*_t38 - _t44) - _t39*(_hc0[26]*_t20 - _t45 - _t46) - _t40*(-_hc0[30]*_t38 + _hc0[34]*_t20 - _t48) + (0.40e2 / 0.9e1)*_t47/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t49) - 0.10e2 / 0.3e1*_t21*_t47 - _t50;
  const double d2F_dna_dnb = _t2*(_hc0[21]*_t37 + _t20*_t52 - _t38*(_hc0[23]*_t25 - _t44 - _t53) + _t55) - _t24 - _t29 - _t50;
  const double d2F_dnb2 = 0.2e1*_hc0[21]*_t25 + _t2*(_hc0[21]*(_t36 + _t37) + _t25*_t52 - _t51*(-_hc0[2]*_t51 + _hc0[22]*_t25 - _t56 - _t57) + _t55 + (0.40e2 / 0.9e1)*_t58/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.10e2 / 0.3e1*_t26*_t58 - _t50;
  const double d2F_dna_dgaa = _t67;
  const double d2F_dna_dgab = _t2*(_hc0[26]*_t20*_t30*_t7 - _t45*_t61 - _t68) + _t59;
  const double d2F_dna_dgbb = _t67;
  const double d2F_dnb_dgaa = _t69;
  const double d2F_dnb_dgab = _t2*(_hc0[26]*_t25*_t30*_t7 - _t54*_t61 - _t68) + _t59;
  const double d2F_dnb_dgbb = _t69;
  const double d2F_dna_dta = _t2*(_hc0[23]*_t10*_t20 - 0.5e1 / 0.3e1*_hc0[5]*ta/(na * na * na * na * POW_1_3(na)) - _t23 - _t70) + _t34;
  const double d2F_dna_dtb = _t2*(_hc0[22]*_t11*_t20 - _t38*_t71 - _t72) + _t35;
  const double d2F_dnb_dta = _t2*(_hc0[23]*_t10*_t25 - _t10*_t53 - _t70) + _t34;
  const double d2F_dnb_dtb = _t2*(-0.5e1 / 0.3e1*_hc0[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) + _hc0[22]*_t11*_t25 - _t28 - _t72) + _t35;
  const double d2F_dgaa2 = _t76;
  const double d2F_dgaa_dgab = _t2*((0.1e1 / 0.2e1)*_hc0[20]*_t64*_t75 - 0.1e1 / 0.2e1*_t74);
  const double d2F_dgaa_dgbb = _t76;
  const double d2F_dgab2 = _hc0[20]*_t75*_t78 - _t77;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_hc0[20]*_t75*_t78 - 0.1e1 / 0.2e1*_t77;
  const double d2F_dgbb2 = _t76;
  const double d2F_dgaa_dta = _t81;
  const double d2F_dgaa_dtb = _t83;
  const double d2F_dgab_dta = _t79*_t84;
  const double d2F_dgab_dtb = _t82*_t84;
  const double d2F_dgbb_dta = _t81;
  const double d2F_dgbb_dtb = _t83;
  const double d2F_dta2 = _hc0[5]*_t2/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t10*_t2*_t71;
  const double d2F_dtb2 = _hc0[2]*_t2/(nb * nb * nb * POW_1_3(nb));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif
