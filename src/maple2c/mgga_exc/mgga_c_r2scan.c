/*
  Generated from python/mgga_exc/mgga_c_r2scan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_r2scan
*/

#ifndef _MGGA_C_R2SCAN_KERNEL_BODY
#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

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
  const double _t11 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t12 = _t5 + 0.1e1;
  const double _t13 = _t10*_t11/_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t10*(_t11 * _t11)/(_t12 * _t12);
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t10*_t6);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t10*(_t6 * _t6));
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t13*n);
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t13*_t7 + _t13);
  out[4] = d2f_dz_dn;
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t14*(n * n) - _t14*n);
  out[5] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_reg(const xc_func_type *p, double z, double xt, double ts0, double ts1, double eta, double *out) {

  double _hc0[6];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t5 = (0.3e1 / 0.20e2)*_t4;
  const double _t6 = _t3 + _t5*(_hc0[0] + _hc1[0] + 0.2e1);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = M_CBRT2;
  const double _t9 = _hc0[0] + 0.1e1;
  const double _t10 = _t9*ts0;
  const double _t11 = _hc1[0] + 0.1e1;
  const double _t12 = _t11*ts1;
  const double _t13 = -_t2 + (0.1e1 / 0.4e1)*_t8*(_t10 + _t12);
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / (_t6 * _t6));
  const double _t15 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t17 = _t13*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*_t7;
  const double _t19 = _t18*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t11*_t8;
  const double _t21 = (0.1e1 / 0.32e2)*_t14;
  const double _t22 = _t1*_t21;
  const double _t23 = _t22*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = (0.1e1 / 0.4e1)*_t15;
  const double _t25 = _t24*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (xt * xt * xt);
  const double _t27 = (0.1e1 / 0.16e2)*eta;
  const double _t28 = _t14*xt;
  const double _t29 = _t27*_t28;
  const double _t30 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _hc0[3]*ts0 - _hc1[3]*ts1;
  const double _t32 = _hc0[3] - _hc1[3];
  const double _t33 = _t15*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t32*_t4;
  const double _t35 = (0.3e1 / 0.80e2)*_t34;
  const double _t36 = _t14*_t35;
  const double _t37 = (0.3e1 / 0.40e2)*_t34;
#endif

  const double f = _t13*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t15*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = (0.1e1 / 0.32e2)*_t17*(xt * xt * xt * xt);
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t11*_t19;
  out[3] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = -_t20*_t22;
  out[4] = d2f_dts1_deta;
  const double d2f_dts12 = 0;
  out[5] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t19*_t9;
  out[6] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = -_t23*_t9;
  out[7] = d2f_dts0_deta;
  const double d2f_dts0_dts1 = 0;
  out[8] = d2f_dts0_dts1;
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t18*xt - _t25*eta;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = _t17*_t26*_t27 + _t21*_t26 - _t25;
  out[11] = d2f_dxt_deta;
  const double d2f_dxt_dts1 = -_t20*_t29;
  out[12] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = -_t30*_t9;
  out[13] = d2f_dxt_dts0;
  const double d2f_dxt2 = _t14*_t3 + _t17*_t2*(eta * eta) - _t18 - _t24*eta;
  out[14] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_t31*_t7*_t8 - _t32*_t33;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_deta = _t1*_t17*_t35 - _t23*_t31;
  out[16] = d2f_dz_deta;
  const double d2f_dz_dts1 = -_hc1[3]*_t19 - _t20*_t36;
  out[17] = d2f_dz_dts1;
  const double d2f_dz_dts0 = _hc0[3]*_t19 - _t36*_t8*_t9;
  out[18] = d2f_dz_dts0;
  const double d2f_dz_dxt = _t17*_t37*eta*xt + _t28*_t35 - _t30*_t31;
  out[19] = d2f_dz_dxt;
  const double d2f_dz2 = -_t14*_t31*_t37*_t8 + M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t16*(_t32 * _t32)*(-0.27e2 / 0.1600e4*_t1 + (0.27e2 / 0.200e3)*_t8*((0.1e1 / 0.4e1)*_t10 + (0.1e1 / 0.4e1)*_t12)) + _t19*(_hc0[5]*ts0 + _hc1[5]*ts1) - _t33*(_hc0[5] + _hc1[5]);
  out[20] = d2f_dz2;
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

GPU_DEVICE_FUNCTION static inline void mbeta(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[6];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[10];
  f_pw(p, rs, z, _hc2);
  const double _t1 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t2 = 0.1e1 - M_LN2;
  const double _t3 = (M_PI * M_PI)/_t2;
  const double _t4 = _t3/(_t1 * _t1 * _t1);
  const double _t5 = xc_expm1(-_hc2[0]*_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t5 + 0.1e1;
  const double _t7 = -0.3e1 / 0.2e1*_hc0[3] + (0.3e1 / 0.2e1)*_hc1[3];
  const double _t8 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t9 = _hc2[0]*_t3*_t8;
  const double _t10 = -_hc2[1]*_t4 - _t7*_t9;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t3*_t7;
  const double _t13 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t4*_t6;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (_t10 * _t10)*_t6 + _t6*(-_hc2[0]*_t12*(-0.2e1*_hc0[3] + 0.2e1*_hc1[3])/pow(_t1, 0.5e1) - 0.2e1*_hc2[1]*_t13 - _hc2[2]*_t4 - _t9*(-0.3e1 / 0.2e1*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5]));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc2[4]*_t14;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc2[4]*_t11*_t4 - _hc2[4]*_t13*_t6 - _hc2[5]*_t14;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = (M_PI * M_PI * M_PI * M_PI)*((_hc2[4]) * (_hc2[4]))*_t6/(pow(_t1, 0.6e1)*(_t2 * _t2)) - _hc2[7]*_t14;
  out[5] = d2f_drs2;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_y(const xc_func_type *p, double rs, double z, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_elsda1(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_elsda0(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_delsda0(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_d(const xc_func_type *p, double z, double *out) {

  double _hc0[6];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[3] - 0.1e1 / 0.2e1*_hc1[3];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  out[2] = d2f_dz2;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_delsda1(const xc_func_type *p, double rs, double z, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_dy(const xc_func_type *p, double rs, double z, double s, double *out) {
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  double _hc0[6];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[3];
  r2scan_d(p, z, _hc2);
  double _hc3[6];
  w1(p, rs, z, _hc3);
  double _hc4[10];
  r2scan_elsda1(p, rs, z, _hc4);
  double _hc5[10];
  r2scan_elsda0(p, rs, z, _hc5);
  double _hc6[6];
  r2scan_delsda1(p, rs, z, _hc6);
  double _hc7[6];
  r2scan_delsda0(p, rs, z, _hc7);
  const double _t1 = (M_PI * M_PI);
  const double _t2 = (0.1e1 / ((_hc3[0])));
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t5 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t6 = (s * s * s * s);
  const double _t7 = exp(-58.880459747221551*_t6);
  const double _t8 = _t1*_t2*_t3*_t5*_t7;
  const double _t9 = (0.1e1 / ((_hc2[0])));
  const double _t10 = 0.45e2*params->eta;
  const double _t11 = -_t10*(-_hc4[0] + _hc5[0]) + 0.20e2*rs*(-_hc6[0] + _hc7[0]);
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = (s * s);
  const double _t15 = 0.026348234603296234*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = 0.052696469206592468*_t8;
  const double _t17 = _t12*_t16;
  const double _t18 = 6.2055846678789353*pow(s, 0.5e1);
  const double _t19 = -_t10*(-_hc4[1] + _hc5[1]) + 0.20e2*rs*(-_hc6[1] + _hc7[1]);
  const double _t20 = _t19*_t9;
  const double _t21 = _t15*_t8;
  const double _t22 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t23 = (0.1e1 / ((_hc3[0]) * (_hc3[0])));
  const double _t24 = _t1*_t3*_t7;
  const double _t25 = _t12*_t24;
  const double _t26 = _t15*_t25;
  const double _t27 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t28 = -0.3e1 / 0.2e1*_hc0[3] + (0.3e1 / 0.2e1)*_hc1[3];
  const double _t29 = _t27*_t28;
  const double _t30 = _t2*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t16*s;
  const double _t32 = _hc2[1]*_t22;
  const double _t33 = _t11*_t32;
  const double _t34 = _t23*_t5;
  const double _t35 = _hc3[1]*_t34;
  const double _t36 = 0.052696469206592468*_t35;
  const double _t37 = _t25*s;
  const double _t38 = _t18*_t8;
  const double _t39 = _t18*_t25;
  const double _t40 = 0.052696469206592468*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _t21*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = _t24*_t33;
  const double _t43 = 0.052696469206592468*_t14*_t25*_t5/((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t44 = _t20*_t24;
  const double _t45 = _t2*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t46 = -0.20e2*_hc6[0] + 0.20e2*_hc7[0] - _t10*(-_hc4[4] + _hc5[4]) + 0.20e2*rs*(-_hc6[3] + _hc7[3]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc3[3]*_t34;
  const double _t48 = _t46*_t9;
  const double _t49 = _t15*_t47;
  const double _t50 = _t15*_t24*_t48;
#endif

  const double f = -_t13*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t13*_t18 - _t17*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 43.439092675152544*_t1*_t11*_t2*_t3*_t5*_t6*_t7*_t9 - 1461.5507129800835*_t13*pow(s, 0.8e1) - _t17;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.026348234603296234*_hc2[1]*_t1*_t11*_t14*_t2*_t22*_t3*_t5*_t7 + 0.026348234603296234*_hc3[1]*_t1*_t11*_t14*_t23*_t3*_t5*_t7*_t9 - _t20*_t21 - _t26*_t30;
  out[3] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = -_t20*_t31 + _t20*_t38 + _t30*_t39 + _t31*_t33 - _t33*_t38 - _t35*_t39 + _t36*_t37 - _t37*_t40;
  out[4] = d2f_dz_ds;
  const double d2f_dz2 = 0.052696469206592468*_hc2[1]*_t1*_t11*_t14*_t2*_t22*_t27*_t28*_t3*_t7 + 0.052696469206592468*_hc2[1]*_t1*_t14*_t19*_t2*_t22*_t3*_t5*_t7 + 0.026348234603296234*_hc2[2]*_t1*_t11*_t14*_t2*_t22*_t3*_t5*_t7 - ((_hc3[1]) * (_hc3[1]))*_t43 + 0.052696469206592468*_hc3[1]*_t1*_t11*_t14*_t23*_t27*_t28*_t3*_t7*_t9 + 0.052696469206592468*_hc3[1]*_t1*_t14*_t19*_t23*_t3*_t5*_t7*_t9 + 0.026348234603296234*_hc3[2]*_t1*_t11*_t14*_t23*_t3*_t5*_t7*_t9 - _t14*_t36*_t42 - _t14*_t40*_t44 - _t27*_t45*(-0.3e1 / 0.2e1*_hc0[5] - 0.3e1 / 0.2e1*_hc1[5]) - _t28*_t45*(-0.2e1*_hc0[3] + 0.2e1*_hc1[3])/pow(_t4, 0.5e1) - _t41*(-_t10*(-_hc4[2] + _hc5[2]) + 0.20e2*rs*(-_hc6[2] + _hc7[2])) - ((_hc2[1]) * (_hc2[1]))*_t11*_t14*_t16/((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  out[5] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.026348234603296234*_hc3[3]*_t1*_t11*_t14*_t23*_t3*_t5*_t7*_t9 - _t41*_t46;
  out[6] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t31*_t48 + 0.052696469206592468*_t37*_t47 + _t38*_t48 - _t39*_t47;
  out[7] = d2f_drs_ds;
  const double d2f_drs_dz = -_hc3[1]*_hc3[3]*_t43 + _hc3[3]*_t23*_t26*_t29 + _hc3[4]*_t26*_t34 + _t21*_t32*_t46 - _t30*_t50 + _t35*_t50 - _t41*(-0.20e2*_hc6[1] + 0.20e2*_hc7[1] - _t10*(-_hc4[5] + _hc5[5]) + 0.20e2*rs*(-_hc6[4] + _hc7[4])) - _t42*_t49 + _t44*_t49;
  out[8] = d2f_drs_dz;
  const double d2f_drs2 = -((_hc3[3]) * (_hc3[3]))*_t43 + 0.052696469206592468*_hc3[3]*_t1*_t14*_t23*_t3*_t46*_t5*_t7*_t9 + 0.026348234603296234*_hc3[5]*_t1*_t11*_t14*_t23*_t3*_t5*_t7*_t9 - _t41*(-0.40e2*_hc6[3] + 0.40e2*_hc7[3] - _t10*(-_hc4[7] + _hc5[7]) + 0.20e2*rs*(-_hc6[5] + _hc7[5]));
  out[9] = d2f_drs2;
#endif
}

GPU_DEVICE_FUNCTION static inline void r2scan_one_minus_g(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void fH(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

  double _hc0[6];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  r2scan_one_minus_g(p, rs, z, s, t, _hc2);
  double _hc3[6];
  w1(p, rs, z, _hc3);
  const double _t1 = _hc2[0]*_hc3[0];
  const double _t2 = xc_log1p(_t1);
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = _t5*_t6;
  const double _t8 = _t4*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t1 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _hc3[0]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t8/(_t9 * _t9);
  const double _t14 = ((_hc3[0]) * (_hc3[0]))*_t13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.3e1 / 0.2e1)*_hc0[3] - 0.3e1 / 0.2e1*_hc1[3];
  const double _t16 = (_t3 * _t3);
  const double _t17 = _t16*_t2*_t7;
  const double _t18 = _hc2[0]*_hc3[1] + _hc2[6]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t15*_t7;
  const double _t20 = _t10*_t16*_t19;
  const double _t21 = _hc2[1]*_hc3[0];
  const double _t22 = _t13*_t18;
  const double _t23 = _hc2[3]*_hc3[0];
  const double _t24 = -_t13*_t18;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = _hc2[0]*_hc3[3] + _hc2[10]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t13*_t25;
#endif

  const double f = _t2*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -((_hc2[1]) * (_hc2[1]))*_t14 + _hc2[2]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc2[3]*_t12;
  out[3] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds_dt = -_hc2[1]*_hc2[3]*_t14 + _hc2[4]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[4] = d2f_ds_dt;
  const double d2f_ds2 = -((_hc2[3]) * (_hc2[3]))*_t14 + _hc2[5]*_hc3[0]*_t10*_t4*_t5*_t6;
  out[5] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t18 + _t15*_t17;
  out[6] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t11*(_hc2[1]*_hc3[1] + _hc2[7]*_hc3[0]) + _t20*_t21 - _t21*_t22;
  out[7] = d2f_dz_dt;
  const double d2f_dz_ds = _t11*(_hc2[3]*_hc3[1] + _hc2[8]*_hc3[0]) + _t20*_t23 - _t22*_t23;
  out[8] = d2f_dz_ds;
  const double d2f_dz2 = _t11*(_hc2[0]*_hc3[2] + 0.2e1*_hc2[6]*_hc3[1] + _hc2[9]*_hc3[0]) + _t17*((0.3e1 / 0.2e1)*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5]) + 0.2e1*_t18*_t20 + _t18*_t24 + _t19*_t2*_t3*(_hc0[3] - _hc1[3]);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*_t25;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t10*_t4*_t5*_t6*(_hc2[1]*_hc3[3] + _hc2[11]*_hc3[0]) - _t21*_t26;
  out[11] = d2f_drs_dt;
  const double d2f_drs_ds = _t10*_t4*_t5*_t6*(_hc2[12]*_hc3[0] + _hc2[3]*_hc3[3]) - _t23*_t26;
  out[12] = d2f_drs_ds;
  const double d2f_drs_dz = _t11*(_hc2[0]*_hc3[4] + _hc2[10]*_hc3[1] + _hc2[13]*_hc3[0] + _hc2[6]*_hc3[3]) + _t20*_t25 + _t24*_t25;
  out[13] = d2f_drs_dz;
  const double d2f_drs2 = _t11*(_hc2[0]*_hc3[5] + 0.2e1*_hc2[10]*_hc3[3] + _hc2[14]*_hc3[0]) - _t25*_t26;
  out[14] = d2f_drs2;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_f_alpha_neg(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_ec1(const xc_func_type *p, double rs, double z, double s, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_ec0(const xc_func_type *p, double rs, double z, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);

  double _hc0[3];
  gga_s_total(p, xt, _hc0);
  double _hc1[6];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[6];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc2);
  const double _t1 = (0.1e1 / 0.8e1)/sqrt(rs);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0] + 0.1e1;
  const double _t4 = _t2/_t3;
  const double _t5 = _t4*xt;
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _t1*_t4;
  const double _t61 = (0.1e1 / (_t3 * _t3));
  const double _t62 = -0.1e1 / 0.2e1*_hc1[3] + (0.1e1 / 0.2e1)*_hc2[3];
  const double _t63 = _t2*_t61*_t62;
  const double _t64 = _t1*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = _t64*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t81 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t88 = _t5*_t81;
#endif
  double _hc3[15];
  r2scan_ec1(p, rs, z, _hc0[0], _t1*_t5, _hc3);
  double _hc4[10];
  r2scan_ec0(p, rs, z, _hc0[0], _hc4);
  double _hc5[21];
  mgga_alpha_total_reg(p, z, xt, ts0, ts1, params->eta, _hc5);
  const double _t6 = _hc5[0] > 0;
  const double _t7 = _hc5[0] > 2.5;
  const double _t8 = -_hc3[0] + _hc4[0];
  const double _t9 = _hc5[0] <= 0;
  const double _t10 = _hc5[0] <= 2.5;
  const double _t11 = my_piecewise3(_t7, 2.5, _hc5[0]);
  const double _t12 = (_t11 * _t11);
  const double _t13 = (_t11 * _t11 * _t11);
  const double _t14 = (_t11 * _t11 * _t11 * _t11);
  const double _t15 = pow(_t11, 0.5e1);
  const double _t16 = pow(_t11, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t6, 0, _hc5[3]);
  const double _t19 = my_piecewise3(_t7, 0, _hc5[3]);
  const double _t20 = 0.87039999999999995*_t11;
  const double _t21 = 4.6070568136469996*_t12;
  const double _t22 = 9.578551181029999*_t14;
  const double _t23 = 0.36294215854400003*_t16;
  const double _t24 = my_piecewise3(_t7, _hc5[3], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (_t19 * _t19);
  const double _t27 = 9.2141136272939992*_t11;
  const double _t28 = 38.314204724119996*_t13;
  const double _t29 = 2.1776529512640002*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = my_piecewise3(_t6, 0, _hc5[6]);
  const double _t31 = my_piecewise3(_t7, 0, _hc5[6]);
  const double _t32 = my_piecewise3(_t7, _hc5[6], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = 0.87039999999999995*_t19;
  const double _t36 = _t19*_t31;
  const double _t38 = (_t31 * _t31);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = my_piecewise3(_t6, 0, _hc5[10]);
  const double _t40 = my_piecewise3(_t7, 0, _hc5[10]);
  const double _t41 = my_piecewise3(_t7, _hc5[10], 0);
  const double _t44 = _hc0[1]*_hc3[3] + _hc3[1]*_t43;
  const double _t45 = _hc0[1]*_hc4[1] - _t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = my_piecewise3(_t7, 0, _hc5[12]);
  const double _t47 = _t19*_t40;
  const double _t49 = my_piecewise3(_t7, 0, _hc5[13]);
  const double _t50 = 0.87039999999999995*_t31;
  const double _t51 = _t31*_t40;
  const double _t53 = my_piecewise3(_t7, 0, _hc5[14]);
  const double _t54 = (_t40 * _t40);
  const double _t55 = _hc0[1]*_hc3[4] + _hc3[2]*_t43;
  const double _t56 = _hc0[1]*(_hc0[1]*_hc3[5] + _hc3[4]*_t43) + _t43*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t57 = my_piecewise3(_t6, 0, _hc5[15]);
  const double _t58 = my_piecewise3(_t7, 0, _hc5[15]);
  const double _t59 = my_piecewise3(_t7, _hc5[15], 0);
  const double _t65 = _hc3[1]*_t64;
  const double _t66 = _hc3[6] + _t65*xt;
  const double _t67 = _hc4[3] - _t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = my_piecewise3(_t7, 0, _hc5[17]);
  const double _t69 = _t19*_t58;
  const double _t70 = my_piecewise3(_t7, 0, _hc5[18]);
  const double _t71 = _t31*_t58;
  const double _t72 = my_piecewise3(_t7, 0, _hc5[19]);
  const double _t73 = _t40*_t58;
  const double _t75 = _hc0[1]*_hc3[8] + _hc3[7]*_t43 + _t55*_t74 + _t65;
  const double _t76 = my_piecewise3(_t7, 0, _hc5[20]);
  const double _t77 = (_t58 * _t58);
  const double _t78 = _hc3[1]*_t1*_t2*xt;
  const double _t79 = _hc3[2]*_t74 + _hc3[7];
  const double _t80 = _hc3[7]*_t74 + _hc3[9] + _t61*_t78*(-0.1e1 / 0.2e1*_hc1[5] - 0.1e1 / 0.2e1*_hc2[5]) + _t74*_t79 + _t62*_t78*(-_hc1[3] + _hc2[3])/(_t3 * _t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _hc3[1]*_t81;
  const double _t83 = _t5*_t82;
  const double _t84 = -_hc3[10] + _hc4[6] + _t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _hc0[1]*_hc3[12];
  const double _t86 = _t4*_t82;
  const double _t87 = _hc3[11]*_t43;
  const double _t89 = _t55*_t88;
  const double _t90 = _t63*_t82*xt;
  const double _t91 = _hc3[11]*_t74;
  const double _t92 = _t79*_t88;
  const double _t93 = (0.3e1 / 0.32e2)*_hc3[1]*_t5/pow(rs, 0.5e1 / 0.2e1);
  const double _t94 = _hc3[11]*_t88;
  const double _t95 = _t88*(_hc3[11] - _hc3[2]*_t88);
#endif
  double _hc6[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t6, 0, _hc5[0]), _hc6);
  double _hc7[3];
  rscan_f_alpha_large(p, my_piecewise3(_t7, _hc5[0], 2.5), _hc7);
  const double _t17 = my_piecewise5(_t9, _hc6[0], _t10, -0.051848879792000001*pow(_t11, 0.7e1) - 0.64000000000000001*_t11 - 0.43519999999999998*_t12 - 1.5356856045489999*_t13 + 3.0615602521750001*_t14 - 1.9157102362059999*_t15 + 0.51688446837199997*_t16 + 0.1e1, _hc7[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = my_piecewise5(_t9, _hc6[1]*_t18, _t10, 12.2462410087*_t13*_t19 + 3.1013068102319998*_t15*_t19 - _t19*_t20 - _t19*_t21 - _t19*_t22 - _t19*_t23 - 0.64000000000000001*_t19, _hc7[1]*_t24);
  const double _t33 = my_piecewise5(_t9, _hc6[1]*_t30, _t10, 12.2462410087*_t13*_t31 + 3.1013068102319998*_t15*_t31 - _t20*_t31 - _t21*_t31 - _t22*_t31 - _t23*_t31 - 0.64000000000000001*_t31, _hc7[1]*_t32);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc6[2]*_t18;
  const double _t37 = _hc7[2]*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = my_piecewise5(_t9, _hc6[1]*_t39, _t10, 12.2462410087*_t13*_t40 + 3.1013068102319998*_t15*_t40 - _t20*_t40 - _t21*_t40 - _t22*_t40 - _t23*_t40 - 0.64000000000000001*_t40, _hc7[1]*_t41);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t48 = _hc6[2]*_t30;
  const double _t52 = _hc7[2]*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t60 = my_piecewise5(_t9, _hc6[1]*_t57, _t10, 12.2462410087*_t13*_t58 + 3.1013068102319998*_t15*_t58 - _t20*_t58 - _t21*_t58 - _t22*_t58 - _t23*_t58 - 0.64000000000000001*_t58, _hc7[1]*_t59);
#endif

  const double f = _hc3[0] + _t17*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t25*_t8;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t8*my_piecewise5(_t9, _hc6[2]*(_t18 * _t18), _t10, 36.738723026100004*_t12*_t26 + 15.506534051159999*_t14*_t26 - _t26*_t27 - _t26*_t28 - _t26*_t29 - 0.87039999999999995*_t26, _hc7[2]*(_t24 * _t24));
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t33*_t8;
  out[3] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t8*my_piecewise5(_t9, _t30*_t34, _t10, 36.738723026100004*_t12*_t19*_t31 + 15.506534051159999*_t14*_t19*_t31 - _t27*_t36 - _t28*_t36 - _t29*_t36 - _t31*_t35, _t32*_t37);
  out[4] = d2f_dts0_dts1;
  const double d2f_dts02 = _t8*my_piecewise5(_t9, _hc6[2]*(_t30 * _t30), _t10, 36.738723026100004*_t12*_t38 + 15.506534051159999*_t14*_t38 - _t27*_t38 - _t28*_t38 - _t29*_t38 - 0.87039999999999995*_t38, _hc7[2]*(_t32 * _t32));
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
  const double df_dxt = _t17*_t45 + _t42*_t8 + _t44;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t25*_t45 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[12]) + _t34*_t39, _t10, 36.738723026100004*_t12*_t19*_t40 + 12.2462410087*_t13*_t46 + 15.506534051159999*_t14*_t19*_t40 + 3.1013068102319998*_t15*_t46 - _t20*_t46 - _t21*_t46 - _t22*_t46 - _t23*_t46 - _t27*_t47 - _t28*_t47 - _t29*_t47 - _t35*_t40 - 0.64000000000000001*_t46, _hc7[1]*my_piecewise3(_t7, _hc5[12], 0) + _t37*_t41);
  out[16] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = _t33*_t45 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[13]) + _t39*_t48, _t10, 36.738723026100004*_t12*_t31*_t40 + 12.2462410087*_t13*_t49 + 15.506534051159999*_t14*_t31*_t40 + 3.1013068102319998*_t15*_t49 - _t20*_t49 - _t21*_t49 - _t22*_t49 - _t23*_t49 - _t27*_t51 - _t28*_t51 - _t29*_t51 - _t40*_t50 - 0.64000000000000001*_t49, _hc7[1]*my_piecewise3(_t7, _hc5[13], 0) + _t41*_t52);
  out[17] = d2f_dxt_dts0;
  const double d2f_dxt_dxs1 = 0;
  out[18] = d2f_dxt_dxs1;
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
  const double d2f_dxt2 = _t17*(((_hc0[1]) * (_hc0[1]))*_hc4[2] - _t56) + 0.2e1*_t42*_t45 + _t56 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[14]) + _hc6[2]*(_t39 * _t39), _t10, 36.738723026100004*_t12*_t54 + 12.2462410087*_t13*_t53 + 15.506534051159999*_t14*_t54 + 3.1013068102319998*_t15*_t53 - _t20*_t53 - _t21*_t53 - _t22*_t53 - _t23*_t53 - _t27*_t54 - _t28*_t54 - _t29*_t54 - 0.64000000000000001*_t53 - 0.87039999999999995*_t54, _hc7[1]*my_piecewise3(_t7, _hc5[14], 0) + _hc7[2]*(_t41 * _t41));
  out[20] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t67 + _t60*_t8 + _t66;
  out[21] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t25*_t67 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[17]) + _t34*_t57, _t10, 36.738723026100004*_t12*_t19*_t58 + 12.2462410087*_t13*_t68 + 15.506534051159999*_t14*_t19*_t58 + 3.1013068102319998*_t15*_t68 - _t20*_t68 - _t21*_t68 - _t22*_t68 - _t23*_t68 - _t27*_t69 - _t28*_t69 - _t29*_t69 - _t35*_t58 - 0.64000000000000001*_t68, _hc7[1]*my_piecewise3(_t7, _hc5[17], 0) + _t37*_t59);
  out[22] = d2f_dz_dts1;
  const double d2f_dz_dts0 = _t33*_t67 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[18]) + _t48*_t57, _t10, 36.738723026100004*_t12*_t31*_t58 + 12.2462410087*_t13*_t70 + 15.506534051159999*_t14*_t31*_t58 + 3.1013068102319998*_t15*_t70 - _t20*_t70 - _t21*_t70 - _t22*_t70 - _t23*_t70 - _t27*_t71 - _t28*_t71 - _t29*_t71 - _t50*_t58 - 0.64000000000000001*_t70, _hc7[1]*my_piecewise3(_t7, _hc5[18], 0) + _t52*_t59);
  out[23] = d2f_dz_dts0;
  const double d2f_dz_dxs1 = 0;
  out[24] = d2f_dz_dxs1;
  const double d2f_dz_dxs0 = 0;
  out[25] = d2f_dz_dxs0;
  const double d2f_dz_dxt = _t17*(_hc0[1]*_hc4[4] - _t75) + _t42*_t67 + _t45*_t60 + _t75 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[19]) + _hc6[2]*_t39*_t57, _t10, 36.738723026100004*_t12*_t40*_t58 + 12.2462410087*_t13*_t72 + 15.506534051159999*_t14*_t40*_t58 + 3.1013068102319998*_t15*_t72 - _t20*_t72 - _t21*_t72 - _t22*_t72 - _t23*_t72 - _t27*_t73 - _t28*_t73 - _t29*_t73 - 0.64000000000000001*_t72 - 0.87039999999999995*_t73, _hc7[1]*my_piecewise3(_t7, _hc5[19], 0) + _hc7[2]*_t41*_t59);
  out[26] = d2f_dz_dxt;
  const double d2f_dz2 = _t17*(_hc4[5] - _t80) + 0.2e1*_t60*_t67 + _t8*my_piecewise5(_t9, _hc6[1]*my_piecewise3(_t6, 0, _hc5[20]) + _hc6[2]*(_t57 * _t57), _t10, 36.738723026100004*_t12*_t77 + 12.2462410087*_t13*_t76 + 15.506534051159999*_t14*_t77 + 3.1013068102319998*_t15*_t76 - _t20*_t76 - _t21*_t76 - _t22*_t76 - _t23*_t76 - _t27*_t77 - _t28*_t77 - _t29*_t77 - 0.64000000000000001*_t76 - 0.87039999999999995*_t77, _hc7[1]*my_piecewise3(_t7, _hc5[20], 0) + _hc7[2]*(_t59 * _t59)) + _t80;
  out[27] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[10] + _t17*_t84 - _t83;
  out[28] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t25*_t84;
  out[29] = d2f_drs_dts1;
  const double d2f_drs_dts0 = _t33*_t84;
  out[30] = d2f_drs_dts0;
  const double d2f_drs_dxs1 = 0;
  out[31] = d2f_drs_dxs1;
  const double d2f_drs_dxs0 = 0;
  out[32] = d2f_drs_dxs0;
  const double d2f_drs_dxt = _t17*(_hc0[1]*_hc4[7] - _t85 + _t86 - _t87 + _t89) + _t42*_t84 + _t85 - _t86 + _t87 - _t89;
  out[33] = d2f_drs_dxt;
  const double d2f_drs_dz = _hc3[13] + _t17*(-_hc3[13] + _hc4[8] + _t90 - _t91 + _t92) + _t60*_t84 - _t90 + _t91 - _t92;
  out[34] = d2f_drs_dz;
  const double d2f_drs2 = _hc3[14] + _t17*(-_hc3[14] + _hc4[9] - _t93 + _t94 + _t95) + _t93 - _t94 - _t95;
  out[35] = d2f_drs2;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_elsda1_z0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void r2scan_delsda1_z0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total_reg_z0(const xc_func_type *p, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(0));
  const double _t5 = _t3 + (0.3e1 / 0.20e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI)*(0.2e1*_t4 + 0.2e1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT2;
  const double _t8 = _t4 + 0.1e1;
  const double _t9 = -_t2 + (0.1e1 / 0.4e1)*_t7*(_t8*ts0 + _t8*ts1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = _t10*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t9/(_t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = (0.1e1 / 0.4e1)*_t6;
  const double _t14 = _t7*_t8;
  const double _t15 = _t13*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = (0.1e1 / 0.32e2)*_t10;
  const double _t17 = -_t1*_t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*_t11;
  const double _t19 = _t18*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (xt * xt * xt);
  const double _t21 = (0.1e1 / 0.16e2)*eta;
  const double _t22 = -_t10*_t14*_t21*xt;
#endif

  const double f = _t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t11*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = (0.1e1 / 0.32e2)*_t12*(xt * xt * xt * xt);
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t15;
  out[3] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = _t17;
  out[4] = d2f_dts1_deta;
  const double d2f_dts12 = 0;
  out[5] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t15;
  out[6] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = _t17;
  out[7] = d2f_dts0_deta;
  const double d2f_dts0_dts1 = 0;
  out[8] = d2f_dts0_dts1;
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t13*xt - _t19*eta;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = _t12*_t20*_t21 + _t16*_t20 - _t19;
  out[11] = d2f_dxt_deta;
  const double d2f_dxt_dts1 = _t22;
  out[12] = d2f_dxt_dts1;
  const double d2f_dxt_dts0 = _t22;
  out[13] = d2f_dxt_dts0;
  const double d2f_dxt2 = _t10*_t3 + _t12*_t2*(eta * eta) - _t13 - _t18*eta;
  out[14] = d2f_dxt2;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_C_R2SCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_r2scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_r2scan_params *params = (const mgga_c_r2scan_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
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
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t10*ta;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.8e1)*_t13;
  const double _t15 = _t14*gaa;
  const double _t16 = xc_log1p(0);
  const double _t17 = xc_expm1((0.5e1 / 0.3e1)*_t16);
  const double _t18 = _t17 + 0.1e1;
  const double _t19 = _t10*_t18*ta - _t15;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = (M_PI * M_CBRTPI);
  const double _t22 = _t15*params->eta + (0.3e1 / 0.20e2)*_t20*_t21*(0.2e1*_t17 + 0.2e1);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = _t19*_t23;
  const double _t28 = xc_expm1((0.2e1 / 0.3e1)*_t16) + 0.1e1;
  const double _t29 = (_t28 * _t28 * _t28);
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = (M_PI * M_PI);
  const double _t32 = M_LN2;
  const double _t33 = 0.1e1 - _t32;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t31*_t34;
  const double _t36 = _t30*_t35;
  const double _t38 = (0.1e1 / 0.12e2)*gaa;
  const double _t39 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t40 = _t34*_t39;
  const double _t46 = 0.45e2*params->eta;
  const double _t51 = (0.1e1 / (_t18));
  const double _t61 = (0.1e1 / (_t31));
  const double _t62 = _t29*_t61;
  const double _t63 = _t33*_t62;
  double _hc0[3];
  f_pw_zeta0(p, _t6, _hc0);
  double _hc1[3];
  mbeta(p, _t6, _hc1);
  double _hc2[3];
  gga_s_total(p, _t9, _hc2);
  double _hc3[3];
  r2scan_elsda1_z0(p, _t6, _hc3);
  double _hc4[4];
  scan_eclda0(p, _t6, _hc4);
  double _hc5[3];
  r2scan_delsda1_z0(p, _t6, _hc5);
  double _hc6[6];
  scan_H0(p, _t6, _hc2[0], _hc6);
  double _hc7[15];
  mgga_alpha_total_reg_z0(p, _t9, _t11, _t11, params->eta, _hc7);
  const double _t12 = _hc7[0] > 0;
  const double _t25 = 1.0*_hc7[0] - 2.5;
  const double _t26 = _t25 > 0;
  const double _t27 = -_hc4[0];
  const double _t37 = xc_expm1(-_hc0[0]*_t36);
  const double _t41 = (0.1e1 / (_t37));
  const double _t42 = _t41/(_t28 * _t28);
  const double _t43 = (M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t20*_t42;
  const double _t44 = _t40*_t43;
  const double _t45 = -_hc3[0] - _t27;
  const double _t47 = _t45*_t46;
  const double _t48 = _hc4[1] - _hc5[0];
  const double _t49 = 0.10e2*_t1*_t2*_t3*_t48 - _t47;
  const double _t50 = ((_hc2[0]) * (_hc2[0]));
  const double _t52 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t53 = exp(-58.880459747221551*_t52);
  const double _t54 = _t51*_t53;
  const double _t55 = _t50*_t54;
  const double _t56 = _t36*_t41;
  const double _t57 = _t55*_t56;
  const double _t58 = _t38*_t44 + 0.10539293841318494*_t49*_t57;
  const double _t59 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t58));
  const double _t60 = _t37*_t59;
  const double _t64 = _hc0[0] + _t63*xc_log1p(-_t60);
  const double _t65 = _hc6[0] - _t27 - _t64;
  const double _t66 = _hc7[0] <= 0;
  const double _t67 = _t25 <= 0;
  const double _t68 = my_piecewise3(_t26, 2.5, _t24);
  const double _t69 = (_t68 * _t68);
  const double _t70 = (_t68 * _t68 * _t68);
  const double _t71 = (_t68 * _t68 * _t68 * _t68);
  const double _t72 = pow(_t68, 0.5e1);
  const double _t73 = pow(_t68, 0.6e1);
  double _hc8[3];
  r2scan_f_alpha_neg(p, my_piecewise3(_t12, 0, _t24), _hc8);
  double _hc9[3];
  rscan_f_alpha_large(p, my_piecewise3(_t26, _t24, 2.5), _hc9);
  const double _t74 = my_piecewise5(_t66, _hc8[0], _t67, -0.051848879792000001*pow(_t68, 0.7e1) - 0.64000000000000001*_t68 - 0.43519999999999998*_t69 - 1.5356856045489999*_t70 + 3.0615602521750001*_t71 - 1.9157102362059999*_t72 + 0.51688446837199997*_t73 + 0.1e1, _hc9[0]);
  const double _t75 = _t64 + _t65*_t74;
  const double zk = _t75;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t76 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = (0.1e1 / 0.3e1)*_t76*gaa;
  const double _t78 = (0.5e1 / 0.3e1)*_t13;
  const double _t79 = -_t18*_t78*ta + _t77;
  const double _t80 = (0.1e1 / (_t22 * _t22));
  const double _t81 = _t80*params->eta;
  const double _t82 = _t19*_t81;
  const double _t83 = _t23*_t79 + _t77*_t82;
  const double _t93 = _t4*_t8;
  const double _t94 = (0.1e1 / 0.6e1)*_t93;
  const double _t97 = (0.4e1 / 0.3e1)*_t39;
  const double _t101 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t102 = _t101*_t34;
  const double _t111 = 4.7426822285933223*params->eta;
  const double _t123 = (0.1e1 / (_t33 * _t33));
  const double _t124 = _t123/pow(_t28, 0.6e1);
  const double _t125 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t132 = M_CBRT2;
  const double _t133 = (0.1e1 / 0.24e2)*_t132*_t76;
  const double _t136 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t140 = pow(_t28, -0.5e1);
  const double _t155 = (0.1e1 / (_t7));
  const double _t167 = _t14*_t81;
  const double _t168 = -_t14*_t23 - _t167*_t19;
  const double _t174 = _t18*_t23;
  const double _t175 = _t10*_t174;
  const double _t84 = my_piecewise3(_t12, 0, _t83);
  const double _t85 = my_piecewise3(_t26, 0, _t83);
  const double _t86 = 0.87039999999999995*_t68;
  const double _t87 = 4.6070568136469996*_t69;
  const double _t88 = 9.578551181029999*_t71;
  const double _t89 = 0.36294215854400003*_t73;
  const double _t90 = my_piecewise3(_t26, _t83, 0);
  const double _t95 = _hc4[1]*_t94;
  const double _t98 = _t37 + 0.1e1;
  const double _t99 = _t59*_t98;
  const double _t100 = _t30*_t99;
  const double _t103 = _hc0[1]*_t2;
  const double _t104 = _t103*_t8;
  const double _t105 = _t102*_t104;
  const double _t106 = _t58 + 0.1e1;
  const double _t107 = (0.1e1 / (_t106));
  const double _t108 = _t59 + 0.1e1;
  const double _t109 = 0.35130979471061646*_hc4[1] - 0.35130979471061646*_hc5[0];
  const double _t110 = _hc3[1]*_t94 - _t95;
  const double _t112 = _t110*_t111;
  const double _t113 = 0.17565489735530823*_hc4[2]*_t93 - 0.17565489735530823*_hc5[1]*_t2*_t3*_t8;
  const double _t114 = _t1*_t2*_t3*(0.10e2*_hc4[1] - 0.10e2*_hc5[0]) - _t47;
  const double _t115 = _t54*_t56;
  const double _t116 = _t114*_t115;
  const double _t117 = _hc2[0]*_t116;
  const double _t121 = pow(_hc2[0], 0.5e1);
  const double _t122 = _t116*_t121;
  const double _t126 = (_t37 * _t37);
  const double _t127 = _t98/_t126;
  const double _t128 = _t125*_t127;
  const double _t129 = _t114*_t124*_t128;
  const double _t130 = _t129*_t55;
  const double _t131 = 0.01756548973553082*_t104;
  const double _t134 = _hc1[1]*_t35*_t42;
  const double _t135 = _t133*_t134;
  const double _t137 = _t34*_t43;
  const double _t138 = (0.7e1 / 0.36e2)*_t136*_t137;
  const double _t139 = _hc1[0]*_t127;
  const double _t141 = _hc0[1]*_t123*_t140;
  const double _t142 = (M_PI * M_PI * M_PI * M_PI)*_t139*_t141;
  const double _t143 = _t133*_t142;
  const double _t144 = _t135*gaa + _t138*gaa + _t143*gaa;
  const double _t148 = 0.1e1 - _t60;
  const double _t149 = _t63/_t148;
  const double _t154 = (0.1e1 / 0.12e2)*_t44;
  const double _t161 = _t108*_t37;
  const double _t162 = (0.1e1 / 0.4e1)*_t107*_t161;
  const double _t163 = _t149*_t162;
  const double _t169 = my_piecewise3(_t12, 0, _t168);
  const double _t170 = my_piecewise3(_t26, 0, _t168);
  const double _t171 = my_piecewise3(_t26, _t168, 0);
  const double _t176 = my_piecewise3(_t12, 0, _t175);
  const double _t177 = my_piecewise3(_t26, 0, _t175);
  const double _t178 = my_piecewise3(_t26, _t175, 0);
  double _hc10[3];
  gga_s_total(p, 0, _hc10);
  const double _t91 = my_piecewise5(_t66, _hc8[1]*_t84, _t67, 12.2462410087*_t70*_t85 + 3.1013068102319998*_t72*_t85 - _t85*_t86 - _t85*_t87 - _t85*_t88 - _t85*_t89 - 0.64000000000000001*_t85, _hc9[1]*_t90);
  const double _t92 = _t65*_t91;
  const double _t96 = _hc10[1]*_hc6[1];
  const double _t118 = _hc10[1]*_t7;
  const double _t119 = _t118*_t39;
  const double _t120 = 0.28104783576849313*_t119;
  const double _t145 = _t117*_t120 - 33.096451562020988*_t119*_t122 + _t130*_t131 + _t144;
  const double _t146 = -_t145 + _t30*_t31*_t34*_t41*_t50*_t51*_t53*(-_t109*_t93 - _t112 - _t113*_t5);
  const double _t147 = -0.1e1 / 0.6e1*_t100*_t105 + (0.1e1 / 0.4e1)*_t107*_t108*_t146*_t37;
  const double _t150 = _t147*_t149;
  const double _t151 = -_hc0[1]*_t94 + _t150;
  const double _t152 = -_hc6[3]*_t94 - _t151 - _t7*_t96*_t97 - _t95;
  const double _t153 = _t152*_t74;
  const double _t156 = _hc10[1]*_t155;
  const double _t157 = _t156*_t8;
  const double _t158 = 0.10539293841318494*_t157;
  const double _t159 = 12.411169335757871*_t157;
  const double _t160 = _t117*_t158 - _t122*_t159 + _t154;
  const double _t164 = _t160*_t163;
  const double _t165 = _t155*_t96;
  const double _t166 = -_t164 + (0.1e1 / 0.2e1)*_t165*_t8;
  const double _t172 = my_piecewise5(_t66, _hc8[1]*_t169, _t67, 12.2462410087*_t170*_t70 + 3.1013068102319998*_t170*_t72 - _t170*_t86 - _t170*_t87 - _t170*_t88 - _t170*_t89 - 0.64000000000000001*_t170, _hc9[1]*_t171);
  const double _t173 = _t164 + _t166*_t74 + _t172*_t65;
  const double _t179 = my_piecewise5(_t66, _hc8[1]*_t176, _t67, 12.2462410087*_t177*_t70 + 3.1013068102319998*_t177*_t72 - _t177*_t86 - _t177*_t87 - _t177*_t88 - _t177*_t89 - 0.64000000000000001*_t177, _hc9[1]*_t178);
  const double _t180 = _t179*_t65;
  const double dF_dna = _t75 + na*(_t151 + _t153 + _t92);
  const double dF_dgaa = _t173*na;
  const double dF_dta = _t180*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t181 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t182 = (0.11e2 / 0.9e1)*_t181;
  const double _t183 = (0.2e1 / 0.3e1)*_t76;
  const double _t184 = _t81*gaa;
  const double _t185 = _t19*((params->eta) * (params->eta))/(_t22 * _t22 * _t22);
  const double _t186 = -_t182*_t82 + _t183*_t184*_t79 + (0.2e1 / 0.9e1)*_t185*(gaa * gaa)/(na * na * na * na * na * na * na * POW_1_3(na)) + _t23*((0.40e2 / 0.9e1)*_t18*_t76*ta - _t182);
  const double _t195 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t196 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t198 = _t13*_t195;
  const double _t199 = _t196*_t198;
  const double _t200 = (0.1e1 / 0.36e2)*_t199;
  const double _t201 = _t39*_t4;
  const double _t202 = (0.2e1 / 0.9e1)*_t201;
  const double _t203 = (0.1e1 / 0.36e2)*_t198;
  const double _t205 = (M_PI * M_PI * M_PI * M_CBRTPI)*_t124;
  const double _t217 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t218 = (0.1e1 / 0.144e3)*_t217;
  const double _t219 = (0.1e1 / 0.4e1)*_t132*_t181;
  const double _t220 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t221 = (0.1e1 / 0.72e2)*_t217;
  const double _t242 = 0.11710326490353883*_t93;
  const double _t243 = 0.23420652980707765*_t201;
  const double _t244 = 0.029275816225884706*_t199;
  const double _t247 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t248 = -_t167*_t79 - 0.1e1 / 0.24e2*_t184*_t247 - _t185*_t247*_t38 + (0.1e1 / 0.3e1)*_t19*_t76*_t80*params->eta + (0.1e1 / 0.3e1)*_t23*_t76;
  const double _t258 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t259 = -_t174*_t78 + (0.1e1 / 0.3e1)*_t18*_t184*_t258;
  const double _t265 = 0.1e1 / 0.16e2 - 0.1e1 / 0.16e2*_t32;
  const double _t267 = _t13/gaa;
  const double _t269 = _t8/pow(gaa, 0.3e1 / 0.2e1);
  const double _t272 = (0.1e1 / 0.32e2)*_t258;
  const double _t273 = _t185*_t272 + _t272*_t81;
  const double _t276 = -0.1e1 / 0.8e1*_t18*_t220*_t81;
  const double _t187 = (_t85 * _t85);
  const double _t188 = 9.2141136272939992*_t68;
  const double _t189 = 38.314204724119996*_t70;
  const double _t190 = 2.1776529512640002*_t72;
  const double _t191 = my_piecewise3(_t26, 0, _t186);
  const double _t193 = (0.1e1 / (_t148 * _t148));
  const double _t197 = -0.2e1 / 0.9e1*_hc4[1]*_t2*_t3*_t39 - 0.1e1 / 0.36e2*_hc4[2]*_t13*_t195*_t196;
  const double _t204 = ((_hc0[1]) * (_hc0[1]));
  const double _t206 = _t110*_t46;
  const double _t207 = _t115*_t49;
  const double _t208 = _hc2[0]*_t207;
  const double _t209 = _t124*_t128*_t55;
  const double _t210 = (0.1e1 / (_t106 * _t106));
  const double _t211 = (0.1e1 / 0.16e2)*_t210;
  const double _t212 = _t161*_t211;
  const double _t213 = _t105*_t107*_t108*_t30*_t98;
  const double _t215 = (0.1e1 / 0.4e1)*_t210;
  const double _t222 = _t139*_t218;
  const double _t223 = _t204/(_t33 * _t33 * _t33);
  const double _t224 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t223/pow(_t28, 0.8e1);
  const double _t225 = (_t98 * _t98)/(_t37 * _t37 * _t37);
  const double _t230 = pow(_hc2[0], 0.8e1);
  const double _t231 = _t198*_t55;
  const double _t232 = 0.0029275816225884698*_t114*_t127;
  const double _t233 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t223*_t231/pow(_t28, 0.9e1);
  const double _t234 = _t45*params->eta;
  const double _t235 = _t103*_t129*_t54;
  const double _t236 = _hc2[0]*_t235;
  const double _t238 = _t121*_t235;
  const double _t239 = -_t206 + _t5*(-0.5e1 / 0.3e1*_hc4[2]*_t93 + (0.5e1 / 0.3e1)*_hc5[1]*_t2*_t3*_t8) + _t93*(-0.10e2 / 0.3e1*_hc4[1] + (0.10e2 / 0.3e1)*_hc5[0]);
  const double _t240 = _t115*_t239;
  const double _t249 = 0.87039999999999995*_t85;
  const double _t250 = my_piecewise3(_t26, 0, _t248);
  const double _t251 = _t170*_t85;
  const double _t260 = my_piecewise3(_t26, 0, _t259);
  const double _t261 = _t177*_t85;
  const double _t274 = (_t170 * _t170);
  const double _t275 = my_piecewise3(_t26, 0, _t273);
  const double _t277 = my_piecewise3(_t26, 0, _t276);
  const double _t278 = _t170*_t177;
  const double _t279 = (_t177 * _t177);
  const double _t192 = _t118*_t97;
  const double _t194 = (_t147 * _t147);
  const double _t214 = _t146*_t161;
  const double _t216 = _t214*_t215;
  const double _t226 = ((_hc10[1]) * (_hc10[1]));
  const double _t227 = _t115*_t226;
  const double _t228 = _t114*_t181*_t227;
  const double _t229 = _t118*_t136;
  const double _t237 = _t118*_t76;
  const double _t241 = _t119*_t240;
  const double _t245 = _hc0[1]*_t202 + _hc0[2]*_t200 + _t149*(_hc0[2]*_t100*_t203*_t21*_t34 + (0.2e1 / 0.9e1)*_t100*_t101*_t103*_t40 + (0.1e1 / 0.12e2)*_t146*_t213 + _t162*(_hc0[2]*_t123*_t125*_t140*_t222 + _hc0[2]*_t205*_t231*_t232 + _hc1[0]*_t221*_t224*_t225 + _hc1[1]*_t128*_t141*_t221 + _hc1[2]*_t102*_t218*_t42 - 0.56209567153698625*_hc2[0]*_t241 + 0.023420652980707758*_t103*_t130*_t39 - 0.035130979471061641*_t104*_t209*_t239 + 0.65577828345981737*_t117*_t229 + 66.192903124041976*_t121*_t241 - 77.225053644715643*_t122*_t229 + _t134*_t219 + (0.35e2 / 0.54e2)*_t137*_t220*gaa + _t142*_t219 - _t222*_t224 + _t225*_t233*(_t1*_t2*_t3*(0.058551632451769392*_hc4[1] - 0.058551632451769392*_hc5[0]) - 0.26348234603296228*_t234) + 10393.249514525038*_t228*_t230 - 308.90021457886257*_t228*_t52 + 0.37473044769132413*_t228 - _t232*_t233 + 0.093682611922831033*_t236*_t237 - 11.03215052067366*_t237*_t238 + _t57*(-_t111*(-_hc3[1]*_t202 - _hc3[2]*_t200 - _t197) + _t201*(0.4684130596141553*_hc4[1] - 0.4684130596141553*_hc5[0]) + _t5*(_hc4[2]*_t243 + _hc4[3]*_t244 - _hc5[1]*_t243 - _hc5[2]*_t244) + _t93*(_hc4[2]*_t242 - _hc5[1]*_t242))) - _t203*_t204*_t205*_t99 - _t212*((33.096451562020988*_hc10[1]*_t121*_t30*_t31*_t34*_t39*_t41*_t49*_t51*_t53*_t7 - _t120*_t208 - _t131*_t209*_t49 - _t144 + 0.10539293841318494*_t30*_t31*_t34*_t41*_t50*_t51*_t53*(0.10e2*_t1*_t2*_t3*(-_hc4[2]*_t94 + (0.1e1 / 0.6e1)*_hc5[1]*_t2*_t3*_t8) - _t206 - 0.10e2 / 0.3e1*_t48*_t93)) * (33.096451562020988*_hc10[1]*_t121*_t30*_t31*_t34*_t39*_t41*_t49*_t51*_t53*_t7 - _t120*_t208 - _t131*_t209*_t49 - _t144 + 0.10539293841318494*_t30*_t31*_t34*_t41*_t50*_t51*_t53*(0.10e2*_t1*_t2*_t3*(-_hc4[2]*_t94 + (0.1e1 / 0.6e1)*_hc5[1]*_t2*_t3*_t8) - _t206 - 0.10e2 / 0.3e1*_t48*_t93))) + _t216*(_t145 + _t57*(_t109*_t93 + _t112 + _t113*_t5)));
  const double _t246 = _hc8[2]*_t84;
  const double _t252 = _hc9[2]*_t90;
  const double _t253 = _hc6[2]*_t226;
  const double _t254 = _t13*_t156;
  const double _t255 = _t227*_t76;
  const double _t256 = _t156*_t39;
  const double _t257 = -_t147*_t160*_t162*_t193*_t63 + _t149*(-_t160*_t211*_t214 + (0.1e1 / 0.24e2)*_t160*_t213 - _t160*_t216 + _t162*(_hc2[0]*_t158*_t240 - 0.14052391788424656*_t117*_t256 - _t121*_t159*_t240 + 16.548225781010494*_t122*_t256 - _t135 - _t138 - _t143 + _t230*_t255*(175386.08555761003*_t234 + _t5*(-38974.685679468894*_hc4[1] + 38974.685679468894*_hc5[0])) - 0.01756548973553082*_t236*_t254 + 2.0685282226263118*_t238*_t254 + _t255*_t52*(_t1*_t2*_t3*(1158.3758046707346*_hc4[1] - 1158.3758046707346*_hc5[0]) - 5212.6911210183061*_t234) + _t255*(6.3235763047910956*_t234 + _t5*(-1.4052391788424656*_hc4[1] + 1.4052391788424656*_hc5[0]))));
  const double _t262 = ((-_t121*_t159*_t207 + _t154 + _t158*_t208) * (-_t121*_t159*_t207 + _t154 + _t158*_t208));
  const double _t263 = _t149*_t212*_t262;
  const double _t264 = _t149*(_t160 * _t160)*_t161*_t215;
  const double _t266 = (_t108 * _t108)*_t126*_t193*_t210*_t262*_t62;
  const double _t268 = _t227*_t267;
  const double _t270 = _hc10[1]*_t269;
  const double _t271 = _t163*(-0.052696469206592468*_t117*_t270 + 6.2055846678789353*_t122*_t270 + _t230*_t268*(_t1*_t2*_t3*(14615.507129800835*_hc4[1] - 14615.507129800835*_hc5[0]) - 65769.782084103761*_t234) + _t268*_t52*(1954.7591703818646*_t234 + _t5*(-434.39092675152546*_hc4[1] + 434.39092675152546*_hc5[0])) + _t268*(_t1*_t2*_t3*(0.52696469206592467*_hc4[1] - 0.52696469206592467*_hc5[0]) - 2.3713411142966612*_t234));
  const double d2F_dna2 = -0.1e1 / 0.3e1*_hc0[1]*_t93 + 0.2e1*_t150 + 0.2e1*_t153 + 0.2e1*_t92 + na*(0.2e1*_t152*_t91 - _t193*_t194*_t33*_t62 + _t245 + _t65*my_piecewise5(_t66, _hc8[1]*my_piecewise3(_t12, 0, _t186) + _hc8[2]*(_t84 * _t84), _t67, -_t187*_t188 - _t187*_t189 - _t187*_t190 + 36.738723026100004*_t187*_t69 + 15.506534051159999*_t187*_t71 - 0.87039999999999995*_t187 + 12.2462410087*_t191*_t70 + 3.1013068102319998*_t191*_t72 - _t191*_t86 - _t191*_t87 - _t191*_t88 - _t191*_t89 - 0.64000000000000001*_t191, _hc9[1]*my_piecewise3(_t26, _t186, 0) + _hc9[2]*(_t90 * _t90)) + _t74*((0.28e2 / 0.9e1)*_hc10[1]*_hc6[1]*_t136*_t7 + (0.2e1 / 0.9e1)*_hc6[3]*_t2*_t3*_t39 - _t192*(-_hc6[2]*_t192 - _hc6[4]*_t94) + _t193*_t194*_t29*_t33*_t61 - _t197 - _t245 - _t94*(-_hc6[4]*_t192 - _hc6[5]*_t94)));
  const double d2F_dna_dgaa = _t173 + na*(_t152*_t172 + _t166*_t91 + _t257 + _t65*my_piecewise5(_t66, _hc8[1]*my_piecewise3(_t12, 0, _t248) + _t169*_t246, _t67, -_t170*_t249 + 36.738723026100004*_t170*_t69*_t85 + 15.506534051159999*_t170*_t71*_t85 - _t188*_t251 - _t189*_t251 - _t190*_t251 + 12.2462410087*_t250*_t70 + 3.1013068102319998*_t250*_t72 - _t250*_t86 - _t250*_t87 - _t250*_t88 - _t250*_t89 - 0.64000000000000001*_t250, _hc9[1]*my_piecewise3(_t26, _t248, 0) + _t171*_t252) + _t74*(-0.1e1 / 0.12e2*_hc6[4]*_t254*_t4 - 0.2e1 / 0.3e1*_t165*_t39 - _t183*_t253 - _t257));
  const double d2F_dna_dta = _t180 + na*(_t152*_t179 + _t65*my_piecewise5(_t66, _hc8[1]*my_piecewise3(_t12, 0, _t259) + _t176*_t246, _t67, -_t177*_t249 + 36.738723026100004*_t177*_t69*_t85 + 15.506534051159999*_t177*_t71*_t85 - _t188*_t261 - _t189*_t261 - _t190*_t261 + 12.2462410087*_t260*_t70 + 3.1013068102319998*_t260*_t72 - _t260*_t86 - _t260*_t87 - _t260*_t88 - _t260*_t89 - 0.64000000000000001*_t260, _hc9[1]*my_piecewise3(_t26, _t259, 0) + _t178*_t252));
  const double d2F_dgaa2 = na*(0.2e1*_t166*_t172 - _t263 - _t264 - _t265*_t266 + _t271 + _t65*my_piecewise5(_t66, _hc8[1]*my_piecewise3(_t12, 0, _t273) + _hc8[2]*(_t169 * _t169), _t67, -_t188*_t274 - _t189*_t274 - _t190*_t274 + 36.738723026100004*_t274*_t69 + 15.506534051159999*_t274*_t71 - 0.87039999999999995*_t274 + 12.2462410087*_t275*_t70 + 3.1013068102319998*_t275*_t72 - _t275*_t86 - _t275*_t87 - _t275*_t88 - _t275*_t89 - 0.64000000000000001*_t275, _hc9[1]*my_piecewise3(_t26, _t273, 0) + _hc9[2]*(_t171 * _t171)) + _t74*((0.1e1 / 0.4e1)*_t253*_t267 + _t263 + _t264 + _t265*_t266 - 0.1e1 / 0.4e1*_t269*_t96 - _t271));
  const double d2F_dgaa_dta = na*(_t166*_t179 + _t65*my_piecewise5(_t66, _hc8[1]*my_piecewise3(_t12, 0, _t276) + _hc8[2]*_t169*_t176, _t67, 36.738723026100004*_t170*_t177*_t69 + 15.506534051159999*_t170*_t177*_t71 - _t188*_t278 - _t189*_t278 - _t190*_t278 + 12.2462410087*_t277*_t70 + 3.1013068102319998*_t277*_t72 - _t277*_t86 - _t277*_t87 - _t277*_t88 - _t277*_t89 - 0.64000000000000001*_t277 - 0.87039999999999995*_t278, _hc9[1]*my_piecewise3(_t26, _t276, 0) + _hc9[2]*_t171*_t178));
  const double d2F_dta2 = _t65*na*my_piecewise5(_t66, _hc8[2]*(_t176 * _t176), _t67, -_t188*_t279 - _t189*_t279 - _t190*_t279 + 36.738723026100004*_t279*_t69 + 15.506534051159999*_t279*_t71 - 0.87039999999999995*_t279, _hc9[2]*(_t178 * _t178));
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#else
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
  double _hc0[36];
  r2scan_f(p, _t1*_t4, _t5*_t6, _t7*_t9, 0, 0, _t10*ta, _t11*tb, _hc0);
  const double zk = _hc0[0];
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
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
  const double dF_dna = _hc0[0] + _t2*(-_t17 - _t24);
  const double dF_dnb = _hc0[0] + _t2*(-_t17 - _t29);
  const double dF_dgaa = _t33;
  const double dF_dgab = _t32;
  const double dF_dgbb = _t33;
  const double dF_dta = _t2*_t34;
  const double dF_dtb = _t2*_t35;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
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
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#endif
}
#endif