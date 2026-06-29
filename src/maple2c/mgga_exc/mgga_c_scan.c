/*
  Generated from python/mgga_exc/mgga_c_scan.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_scan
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
}

static inline void mgga_alpha_total(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 / 0.2e1 - _t1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t7 = _t3 + _t5;
  const double _t8 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t9 = _t8/_t7;
  const double _t10 = (0.5e1 / 0.9e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.5e1 / 0.36e2)*_t9;
  const double _t12 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t13 = (0.5e1 / 0.6e1)*_t12;
  const double _t14 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t15 = (0.5e1 / 0.6e1)*_t14;
  const double _t16 = _t13*ts0 - _t15*ts1;
  const double _t17 = -_t13 + _t15;
  const double _t18 = _t8/(_t7 * _t7);
  const double _t19 = _t17*_t18;
  const double _t20 = (0.5e1 / 0.9e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.25e2 / 0.54e2)*_t14;
  const double _t22 = (0.25e2 / 0.54e2)*_t12;
  const double _t23 = _t18*_t5;
  const double _t24 = (0.5e1 / 0.36e2)*_t19;
  const double _t25 = (0.1e1 / (POW_1_3(_t2)));
  const double _t26 = (0.5e1 / 0.18e2)*_t25;
  const double _t27 = (0.1e1 / (POW_1_3(_t4)));
  const double _t28 = (0.5e1 / 0.18e2)*_t27;
  const double _t29 = _t26*ts0 + _t28*ts1;
  const double _t30 = -_t26 - _t28;
  const double _t31 = _t18*_t30;
  const double _t32 = (0.5e1 / 0.9e1)*_t6;
  const double _t33 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t34 = -0.5e1 / 0.3e1*_t12 + (0.5e1 / 0.3e1)*_t14;
  const double _t35 = _t33*_t34*_t8;
  const double _t36 = _t17*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = (0.25e2 / 0.162e3)*_t27;
  const double _t38 = (0.25e2 / 0.162e3)*_t25;
  const double _t39 = (0.5e1 / 0.9e1)*_t3;
  const double _t40 = (0.5e1 / 0.36e2)*xt;
  const double _t41 = (0.5e1 / 0.108e3)/(_t2 * POW_1_3(_t2));
  const double _t42 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t43 = (0.5e1 / 0.3e1)*_t16;
  const double _t44 = _t17*_t32*_t8;
#endif

  const double f = _t10*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t10*_t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t10*_t3;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t11*xt;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t11;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = 0;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*_t16 + _t20*_t6;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_t21*_t9 + _t23*(_t21 - _t22);
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t20*_t3 + _t22*_t9;
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t24*xt;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = 0;
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = -_t24;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t29 + (0.10e2 / 0.9e1)*_t16*_t19 + _t31*_t32 + _t32*_t36;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t14*_t18*((0.125e3 / 0.162e3)*_t12 - 0.125e3 / 0.162e3*_t14) + _t23*(-_t37 - _t38) + (0.5e1 / 0.9e1)*_t36*_t5 + _t37*_t9;
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = (0.25e2 / 0.27e2)*_t12*_t19 + _t31*_t39 + _t36*_t39 + _t38*_t9;
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = -_t31*_t40 - _t36*_t40;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _t10*(-_t41*ts0 + (0.5e1 / 0.108e3)*_t42*ts1) + _t18*_t32*(_t41 - 0.5e1 / 0.108e3*_t42) + (0.5e1 / 0.3e1)*_t19*_t29 + (0.10e2 / 0.9e1)*_t30*_t35*_t6 + _t31*_t43 + _t33*_t44*(-0.5e1 / 0.9e1*_t25 - 0.5e1 / 0.9e1*_t27) + _t34*_t44*(-0.5e1 / 0.2e1*_t12 + (0.5e1 / 0.2e1)*_t14)/(_t7 * _t7 * _t7 * _t7) + _t36*_t43;
  out[34] = d3f_dz3;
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

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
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
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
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
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -0.033724577712000006*_t1/(_t2 * _t2 * _t2 * _t2) + 0.0012656115253735561*_t5;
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

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_t10;
  const double _t33 = _hc0[4]*_t32;
  const double _t34 = _hc0[4]*_t1;
  const double _t35 = _t13*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.4e1*t;
  const double _t37 = _t10*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t27*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t1*_t27;
  const double _t43 = (0.1e1 / 0.4e1)*_t16;
  const double _t44 = _t19*_t34;
  const double _t45 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[4]) * (_hc0[4]));
  const double _t47 = _t13*_t46;
  const double _t48 = (t * t * t * t);
  const double _t49 = 0.5e1*_t48;
  const double _t50 = _hc0[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t48*_t50;
  const double _t52 = 0.10e2*_t51;
  const double _t53 = 0.20e2*(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t49;
  const double _t57 = 0.45e2*_t21*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc0[10]*_t32;
  const double _t59 = _hc0[10]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t19*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[10]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[10]*_t13;
  const double _t63 = _t49*_t62;
  const double _t64 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[10]) * (_hc0[10]));
  const double _t66 = _t13*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t48*_t62;
  const double _t68 = 0.10e2*_t67;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t31;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t31 + _t18*_t34 - _t19*_t35 + _t33*t;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t38 - _hc0[4]*_t39 + _hc0[5]*_t37 + _hc0[5]*_t41 - _hc0[5]*_t42 + _hc0[6]*_t31 + _t25*_t34 + _t26*_t34 - _t29*_t44 + _t30*_t34 + _t33 - _t35*_t43 - _t44*_t45;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t1*_t8*_t9 - _t47*_t49;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[5]*_t52 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t46*_t48*_t6*_t9 - _t46*_t56 - _t47*_t53;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t57 - 0.15e2*_hc0[7]*_t51 + _hc0[9]*_t31;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t31;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t40 + _hc0[11]*_t31 - _t54*_t59 + _t58*t;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t38 - _hc0[10]*_t39 + _hc0[11]*_t37 + _hc0[11]*_t41 - _hc0[11]*_t42 + _hc0[12]*_t31 - _t13*_t43*_t59 + _t25*_t59 + _t26*_t59 - _t29*_t60 + _t30*_t59 - _t45*_t60 + _t58;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t1*_t8*_t9 - _t49*_t61;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[10]*_hc0[4]*_t20*_t48*_t6*_t9 - _hc0[10]*_hc0[4]*_t56 - _hc0[11]*_t64 + _hc0[13]*_t1*_t12*_t17*_t9 - _hc0[13]*_t55 + 0.2e1*_hc0[13]*_t8*_t9*t + _hc0[14]*_t1*_t8*_t9 - _hc0[5]*_t63 - _t53*_t61;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[10]*_t46*_t57 - _hc0[13]*_t52 + _hc0[15]*_t31 - _hc0[7]*_t63;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t1*_t8*_t9 - _t49*_t66;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[11]*_t68 + _hc0[16]*_t1*_t12*_t17*_t9 - _hc0[16]*_t55 + 0.2e1*_hc0[16]*_t8*_t9*t + _hc0[17]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t48*_t6*_t65*_t9 - _t53*_t66 - _t56*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[13]*_t68 - _hc0[16]*_t64 + _hc0[18]*_t31 + _hc0[4]*_t57*_t65;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t57 - 0.15e2*_hc0[16]*_t67 + _hc0[19]*_t31;
  out[19] = d3f_drs3;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[20];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[0]*_t4;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[4]*_t8;
  const double _t23 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t22;
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t23;
  const double _t29 = _t16*_t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc1[4]*_t7;
  const double _t32 = _hc0[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc2[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc0[1]*_t31;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = 0.2e1*_hc0[11];
  const double _t38 = _hc0[4]*_t31;
  const double _t39 = 0.2e1*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[7]*_t5;
  const double _t41 = 0.2e1*_t32;
  const double _t42 = 0.2e1*_hc0[10];
  const double _t43 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[7]*_t7;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _hc0[10]*_t31;
  const double _t47 = 0.2e1*_hc0[13];
  const double _t48 = 0.3e1*_hc2[16];
  const double _t49 = 0.3e1*_hc0[16];
  const double _t50 = 0.6e1*_t13;
  const double _t51 = _t43*_t50;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t12 - _hc2[1]*_t11 + _hc2[2]*_t6 + _t14*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[2]*_t19 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[4]*_t12 + _hc2[4]*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[1]*_t22 - _hc0[5]*_t12 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t23;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[2]*_t22 - _hc0[4]*_t25 - _hc0[6]*_t12 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[2]*_t23 - _hc2[5]*_t11 - _t19*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[4]*_t26 - _hc0[7]*_t12 + _hc2[7]*_t6 + _t14*_t17*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[7]*_t19 - _hc0[8]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[5]*_t28 - _hc2[7]*_t10 - _t22*_t24 - _t27*_t29;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + 0.6e1*_hc0[4]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[7]*_t22 - _hc0[9]*_t12 + 0.6e1*_hc1[0]*_hc2[4]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[9]*_t1*_t2*_t3 - 0.3e1*_hc2[7]*_t23;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t12 + _hc2[0]*_t30 + _hc2[10]*_t6;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t19 - _hc0[11]*_t12 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[10]*_t10 - _t31*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t25 - _hc0[12]*_t12 - _hc0[2]*_t33 - _hc0[2]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t15*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t36 - _hc2[11]*_t11 - _hc2[2]*_t32 - _t19*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t22 - _hc0[13]*_t12 - _hc0[4]*_t34 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + _hc1[4]*_hc2[4]*_t1*_t2*_t3 - _hc2[10]*_t23;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 - _hc0[10]*_hc0[4]*_t29 + 0.2e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[11]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[11]*_t22 - _hc0[13]*_t19 - _hc0[14]*_t12 - _hc0[5]*_t33 - _hc0[5]*_t34 + _hc1[0]*_hc2[14]*_t1*_t2*_t3 + _hc1[4]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t38 - _hc2[11]*_t23 - _hc2[13]*_t10 - _hc2[4]*_t35 - _hc2[5]*_t32;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t21*_t27 + 0.4e1*_hc0[13]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[13]*_t26 - _hc0[15]*_t12 - _hc0[7]*_t33 - _hc0[7]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[15]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t2*_t27*_t3 + _hc1[4]*_hc2[7]*_t1*_t2*_t3 - _hc2[13]*_t28 - _hc2[7]*_t32 - _t38*_t39;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[16]*_t12 + _hc2[0]*_t40 + 0.2e1*_hc2[10]*_t30 - _hc2[10]*_t41 + _hc2[16]*_t6 + _t14*_t17*_t43 - _t34*_t42;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[10]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t19 - _hc0[17]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t3*_t43 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[11]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t31*_t42 - _hc2[10]*_t36 - _hc2[11]*_t41 - _hc2[16]*_t10 - _t29*_t43 - _t33*_t37 - _t34*_t37 - _t44*_t9;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.4e1*_hc0[10]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t22 - _hc0[18]*_t12 - _hc0[4]*_t21*_t43 - _hc0[4]*_t45 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t2*_t3*_t43 + 0.2e1*_hc1[4]*_hc2[13]*_t1*_t2*_t3 + _hc1[7]*_hc2[4]*_t1*_t2*_t3 - 0.2e1*_hc2[10]*_t38 - _hc2[13]*_t41 - _hc2[16]*_t23 - _t33*_t47 - _t34*_t47 - _t39*_t46;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 + _hc0[10]*_hc0[16]*_t17*_t50 - 0.3e1*_hc0[10]*_t45 - _hc0[19]*_t12 + _hc1[4]*_hc2[0]*_t4*_t51 + _hc1[9]*_hc2[0]*_t5 + _hc2[10]*_t16*_t51 + 0.3e1*_hc2[10]*_t40 - 0.6e1*_hc2[10]*_t46 + _hc2[19]*_t6 + _t30*_t48 - _t32*_t48 - _t33*_t49 - _t34*_t49;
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

static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = 0.64000000000000001/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 0.64000000000000001*_t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t8 = _t7*a;
  const double _t9 = -1.28*_t4 - 1.28*_t8;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t3*(_t5 * _t5) + _t3*_t9;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _t3*(_t5 * _t5 * _t5) + _t3*(-3.8399999999999999*_t7 - 3.8399999999999999*a/(_t1 * _t1 * _t1 * _t1)) + _t6*_t9 + _t6*(-2.5600000000000001*_t4 - 2.5600000000000001*_t8);
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(0.64000000000000001 - _t1);
  const double _t3 = _t2 > a;
  const double _t4 = a > _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0.1e1, 0);
#endif
  double _hc0[4];
  scan_f_alpha_left0(p, my_piecewise3(_t3, a, _t2), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 9.4499999999999993*_t2/pow(_t1, 0.5e1) - 2.3624999999999998*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(1.4285714285714286*XC_EPSILON);
  const double _t2 = -(1.5 - _t1)/_t1;
  const double _t3 = _t2 > a;
  const double _t4 = a < _t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t3, 0, 0.1e1);
#endif
  double _hc0[4];
  scan_f_alpha_right0(p, my_piecewise3(_t3, _t2, a), _hc0);

  const double f = my_piecewise3(_t4, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t4, 0, _hc0[1]*_t5);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t4, 0, _hc0[2]*(_t5 * _t5));
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t4, 0, _hc0[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

  double _hc0[4];
  scan_f_alpha_left(p, a, _hc0);
  double _hc1[4];
  scan_f_alpha_right(p, a, _hc1);
  const double _t1 = a <= 0.1e1;

  const double f = my_piecewise3(_t1, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t1, _hc0[1], _hc1[1]);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t1, _hc0[2], _hc1[2]);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t1, _hc0[3], _hc1[3]);
  out[3] = d3f_da3;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.0012702209800000001*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t11 - _t11*_t5*_t8 + 0.00095266573499999999*_t3/pow(rs, 0.5e1 / 0.2e1) - _t6*_t9*(-0.13335000000000002*_t4 - 0.37662300000000004)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_drs3;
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.3e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t7*(0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z) - 0.3e1*_t1*_t28*_t7 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t16*(_hc0[3] - _hc1[3]) - 0.3e1*_t2*_t24 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t21*_t23*_t29*_t6 - 0.6e1*_t25 - _t26*_t28*_t29;
  out[3] = d3f_dz3;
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
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t6/(_t4 * _t4);
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t7 + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -0.98343713644082225*_t7*s + 0.75543226738297223*_t6*(s * s * s)/(_t4 * _t4 * _t4);
  out[3] = d3f_ds3;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.028576399999999998*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = 0.99999999999999989*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 34.993911059475643*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 69.987822118951286*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.028576399999999998*_hc0[2]*_t1*_t4 - 0.028576399999999998*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.057152799999999997*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.085729199999999992*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t15;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t14*_t16 - _t14*_t5;
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 1.9999999999999998*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 1.9999999999999998*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2449.147622476984*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 104.98173317842694*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1224.573811238492*_t12*_t15*_t26 + 3673.721433715476*_t20*_t21*_t26*_t8;
  out[9] = d3f_drs3;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  double _hc2[4];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[7] + _hc1[2];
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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_hc2[0];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[5] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[6] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[8] = d3f_dz2_ds;
  const double d3f_dz3 = _hc2[3]*_t1;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5]*_hc2[0];
  out[11] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6]*_hc2[0];
  out[12] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[5]*_hc2[1];
  out[14] = d3f_drs_dz_ds;
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8]*_hc2[0];
  out[17] = d3f_drs2_ds;
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[0]*(_hc0[9] + _hc1[3]);
  out[19] = d3f_drs3;
#endif
}

static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[4];
  gga_s_total(p, xt, _hc1);
  double _hc2[20];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[35];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc3);
  double _hc4[4];
  scan_f_alpha(p, _hc3[0], _hc4);
  const double _t1 = -_hc0[0] + _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc4[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = ((_hc3[1]) * (_hc3[1]));
  const double _t4 = _hc4[2]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc4[3]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc3[1]*_hc3[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = ((_hc3[4]) * (_hc3[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t5*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc4[2];
  const double _t12 = _hc0[2]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[4]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[4]*_hc4[2];
  const double _t15 = _hc0[5]*_hc4[1];
  const double _t16 = _hc0[7]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = -_hc0[10] + _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc3[10]*_t4;
  const double _t19 = _hc4[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc4[2]*_t17;
  const double _t21 = _t5*_t6;
  const double _t22 = _hc0[11]*_hc4[1];
  const double _t23 = _hc3[10]*_t11;
  const double _t24 = _hc0[13]*_hc4[1];
  const double _t25 = _hc3[10]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = ((_hc3[10]) * (_hc3[10]));
  const double _t27 = ((_hc1[1]) * (_hc1[1]));
  const double _t28 = -_hc0[16] + _hc2[2]*_t27;
  const double _t29 = 0.2e1*_hc3[10];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc3[16]*_t4;
  const double _t31 = _t26*_t5;
  const double _t32 = _hc4[1]*_t28;
  const double _t33 = _t20*_t29;
  const double _t34 = 0.3e1*_hc3[16];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = -_hc0[20] + _hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc4[1]*_t35;
  const double _t37 = _hc3[20]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc4[2]*_t35;
  const double _t39 = _hc3[1]*_t4;
  const double _t40 = 0.2e1*_hc3[21];
  const double _t41 = _hc3[4]*_t4;
  const double _t42 = 0.2e1*_hc3[23];
  const double _t43 = _hc0[21]*_hc4[1];
  const double _t44 = _hc3[20]*_t11;
  const double _t45 = _hc0[23]*_hc4[1];
  const double _t46 = _hc3[20]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = -_hc0[26] + _hc1[1]*_hc2[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc3[10]*_t38;
  const double _t49 = _hc4[1]*_t47;
  const double _t50 = _hc3[10]*_hc3[20]*_t5;
  const double _t51 = _hc3[20]*_t20;
  const double _t52 = 0.2e1*_hc3[26];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = -_hc0[30] + _hc2[7];
  const double _t54 = 0.2e1*_t36;
  const double _t55 = ((_hc3[20]) * (_hc3[20]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc4[1]*_t53;
  const double _t57 = 0.2e1*_hc3[20];
  const double _t58 = _t38*_t57;
  const double _t59 = _t5*_t55;
  const double _t60 = 0.3e1*_hc3[30];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t61 = -_hc0[35] + _hc2[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc4[1]*_t61;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _hc4[2]*_t61;
  const double _t64 = _hc0[36]*_hc4[1];
  const double _t65 = _hc0[38]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = -_hc0[41] + _hc1[1]*_hc2[11];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc3[10]*_t63;
  const double _t68 = _hc4[1]*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = -_hc0[45] + _hc2[13];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc4[1]*_t69;
  const double _t71 = _hc3[20]*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = -_hc0[50] + _hc2[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc4[1]*_t72;
#endif

  const double f = _hc0[0] + _hc4[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc3[1]*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t3*_t4;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t5;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc3[4]*_t2;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t4*_t6;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc3[4]*_t7;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t4*_t8;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc3[1]*_t9;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = ((_hc3[4]) * (_hc3[4]) * (_hc3[4]))*_t5;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc4[0] + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc3[1]*_t10;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_t11*_t3;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc3[4]*_t10;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_t11*_t6;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_t11*_t8;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc4[0] + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc3[1]*_t12;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc3[4]*_t12;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_hc4[0] + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_hc4[0] + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc3[1]*_t13;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_t14*_t3;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc3[4]*_t13;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_t14*_t6;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_t14*_t8;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_hc4[0] + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc3[1]*_t15;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc3[4]*_t15;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_hc4[0] + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_hc4[0] + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc3[1]*_t16;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc3[4]*_t16;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_hc4[0] + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_hc4[0] + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _hc3[10]*_t2 + _hc4[0]*_t17;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc3[1]*_t18 + _hc3[1]*_t19;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc3[10]*_t7 + _t20*_t3;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc3[4]*_t18 + _hc3[4]*_t19;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc3[10]*_t21 + _t20*_t6;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc3[10]*_t9 + _t20*_t8;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[11]*_hc4[0] + _hc0[11] - _hc3[10]*_t10;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc3[1]*_t22 - _hc3[1]*_t23;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc3[4]*_t22 - _hc3[4]*_t23;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_hc4[0] + _hc0[12] - _hc3[10]*_t12;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_hc4[0] + _hc0[13] - _hc3[10]*_t13;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc3[1]*_t24 - _hc3[1]*_t25;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc3[4]*_t24 - _hc3[4]*_t25;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_hc4[0] + _hc0[14] - _hc3[10]*_t15;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_hc4[0] + _hc0[15] - _hc3[10]*_t16;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _hc3[16]*_t2 + _hc4[0]*_t28 + _t19*_t29 + _t26*_t4;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc3[1]*_t30 + _hc3[1]*_t31 + _hc3[1]*_t32 + _hc3[1]*_t33;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc3[4]*_t30 + _hc3[4]*_t31 + _hc3[4]*_t32 + _hc3[4]*_t33;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[17]*_hc4[0] + _hc0[17] - _hc3[16]*_t10 - _t11*_t26 - _t22*_t29;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[18]*_hc4[0] + _hc0[18] - _hc3[16]*_t13 - _t14*_t26 - _t24*_t29;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + ((_hc3[10]) * (_hc3[10]) * (_hc3[10]))*_t5 + 0.3e1*_hc3[10]*_t32 + _hc4[0]*(-_hc0[19] + ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3]) + _t18*_t34 + _t19*_t34 + 0.3e1*_t20*_t26;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc3[20]*_t2 + _hc4[0]*_t35;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc3[1]*_t36 + _hc3[1]*_t37 + _hc3[21]*_t2;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc3[20]*_t7 + _t3*_t38 + _t39*_t40;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc3[23]*_t2 + _hc3[4]*_t36 + _hc3[4]*_t37;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc3[20]*_t21 + _hc3[21]*_t41 + _hc3[23]*_t39 + _t38*_t6;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc3[20]*_t9 + _t38*_t8 + _t41*_t42;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[21]*_hc4[0] + _hc0[21] - _hc3[20]*_t10;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc3[1]*_t43 - _hc3[1]*_t44 - _hc3[21]*_t10;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc3[23]*_t10 - _hc3[4]*_t43 - _hc3[4]*_t44;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[22]*_hc4[0] + _hc0[22] - _hc3[20]*_t12;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_hc4[0] + _hc0[23] - _hc3[20]*_t13;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc3[1]*_t45 - _hc3[1]*_t46 - _hc3[21]*_t13;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc3[23]*_t13 - _hc3[4]*_t45 - _hc3[4]*_t46;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_hc4[0] + _hc0[24] - _hc3[20]*_t15;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_hc4[0] + _hc0[25] - _hc3[20]*_t16;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _hc3[10]*_t36 + _hc3[20]*_t18 + _hc3[20]*_t19 + _hc3[26]*_t2 + _hc4[0]*_t47;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc3[1]*_t48 + _hc3[1]*_t49 + _hc3[1]*_t50 + _hc3[1]*_t51 + _hc3[21]*_t18 + _hc3[21]*_t19 + _hc3[26]*_t39;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc3[23]*_t18 + _hc3[23]*_t19 + _hc3[26]*_t41 + _hc3[4]*_t48 + _hc3[4]*_t49 + _hc3[4]*_t50 + _hc3[4]*_t51;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[27]*_hc4[0] + _hc0[27] - _hc3[10]*_t43 - _hc3[20]*_t22 - _hc3[20]*_t23 - _hc3[26]*_t10;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[28]*_hc4[0] + _hc0[28] - _hc3[10]*_t45 - _hc3[20]*_t24 - _hc3[20]*_t25 - _hc3[26]*_t13;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _hc3[16]*_t36 + _hc3[20]*_t30 + _hc3[20]*_t31 + _hc3[20]*_t32 + _hc3[29]*_t2 + _hc4[0]*(-_hc0[29] + _hc2[6]*_t27) + _t18*_t52 + _t19*_t52 + _t26*_t38 + _t29*_t49 + _t29*_t51;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc3[20]*_t54 + _hc3[30]*_t2 + _hc4[0]*_t53 + _t4*_t55;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc3[1]*_t56 + _hc3[1]*_t58 + _hc3[1]*_t59 + _hc3[21]*_t54 + _hc3[30]*_t39 + _hc3[31]*_t2 + _t37*_t40;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc3[23]*_t54 + _hc3[30]*_t41 + _hc3[32]*_t2 + _hc3[4]*_t56 + _hc3[4]*_t58 + _hc3[4]*_t59 + _t37*_t42;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[31]*_hc4[0] + _hc0[31] - _hc3[30]*_t10 - _t11*_t55 - _t43*_t57;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[32]*_hc4[0] + _hc0[32] - _hc3[30]*_t13 - _t14*_t55 - _t45*_t57;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _hc3[10]*_t56 + _hc3[10]*_t59 + _hc3[20]*_t29*_t38 + _hc3[30]*_t18 + _hc3[30]*_t19 + _hc3[33]*_t2 + _hc4[0]*(-_hc0[33] + _hc1[1]*_hc2[8]) + _t20*_t55 + _t36*_t52 + _t37*_t52 + _t49*_t57;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + ((_hc3[20]) * (_hc3[20]) * (_hc3[20]))*_t5 + 0.3e1*_hc3[20]*_t56 + _hc3[34]*_t2 + _hc4[0]*(-_hc0[34] + _hc2[9]) + _t36*_t60 + _t37*_t60 + 0.3e1*_t38*_t55;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc4[0]*_t61;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc3[1]*_t62;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t3*_t63;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc3[4]*_t62;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t6*_t63;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t63*_t8;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_hc4[0] + _hc0[36];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc3[1]*_t64;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc3[4]*_t64;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[37]*_hc4[0] + _hc0[37];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_hc4[0] + _hc0[38];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc3[1]*_t65;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc3[4]*_t65;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_hc4[0] + _hc0[39];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_hc4[0] + _hc0[40];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _hc3[10]*_t62 + _hc4[0]*_t66;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc3[1]*_t67 + _hc3[1]*_t68;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc3[4]*_t67 + _hc3[4]*_t68;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[42]*_hc4[0] + _hc0[42] - _hc3[10]*_t64;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[43]*_hc4[0] + _hc0[43] - _hc3[10]*_t65;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _hc3[16]*_t62 + _hc4[0]*(-_hc0[44] + _hc2[12]*_t27) + _t26*_t63 + _t29*_t68;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc3[20]*_t62 + _hc4[0]*_t69;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc3[1]*_t70 + _hc3[1]*_t71 + _hc3[21]*_t62;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc3[23]*_t62 + _hc3[4]*_t70 + _hc3[4]*_t71;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[46]*_hc4[0] + _hc0[46] - _hc3[20]*_t64;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[47]*_hc4[0] + _hc0[47] - _hc3[20]*_t65;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _hc3[10]*_t70 + _hc3[20]*_t67 + _hc3[20]*_t68 + _hc3[26]*_t62 + _hc4[0]*(-_hc0[48] + _hc1[1]*_hc2[14]);
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc3[30]*_t62 + _hc4[0]*(-_hc0[49] + _hc2[15]) + _t55*_t63 + _t57*_t70;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc4[0]*_t72;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc3[1]*_t73;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc3[4]*_t73;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[51]*_hc4[0] + _hc0[51];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_hc4[0] + _hc0[52];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _hc3[10]*_t73 + _hc4[0]*(-_hc0[53] + _hc1[1]*_hc2[17]);
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc3[20]*_t73 + _hc4[0]*(-_hc0[54] + _hc2[18]);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc4[0]*(-_hc0[55] + _hc2[19]);
  out[119] = d3f_drs3;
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

static inline void mgga_alpha_total_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.4e1)*M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.5e1 / 0.18e2)*_t2;
  const double _t5 = POW_1_3(0.6e1)*_t4;
  const double _t6 = _t1*_t4;
#endif

  const double f = (0.10e2 / 0.9e1)*_t1*_t2*(_t3*ts0 + _t3*ts1 - 0.1e1 / 0.8e1*(xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t5;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t6*xt;
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t6;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = 0;
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = 0;
  out[19] = d3f_dxt3;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = (0.1e1 / (_t5));
  double _hc0[4];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[10];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t2, _hc2);
  double _hc3[10];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t2, _t3, _t3, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _hc5[0], _hc6);
  const double _t7 = xc_expm1(-_hc0[0]*_t4*_t6);
  const double _t8 = _hc0[0] + _t5*xc_log1p(-_t7*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/(_t7*(na * na * POW_1_3(na))))))/_t4;

  const double zk = _hc6[0]*(_hc3[0] + _hc4[0] - _t8) + _t8;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t9*ta;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t11*_t13;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t24 = _t12/_t11;
  const double _t28 = (0.1e1 / 0.6e1)*_t6;
  const double _t29 = _t28*_t3;
  const double _t30 = (0.4e1 / 0.3e1)*_t16*_t5;
  const double _t35 = (0.1e1 / 0.24e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t37 = (0.5e1 / 0.3e1)*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t39 = (0.1e1 / (_t5));
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t7, _hc2);
  double _hc3[10];
  scan_H0(p, _t4, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t4, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t7, _t10, _t10, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t7, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t15 = xc_expm1(-_hc0[0]*_t14);
  const double _t18 = _hc1[0]*_t16*_t17;
  const double _t19 = gaa/_t15;
  const double _t20 = (M_PI * M_PI * M_CBRTPI)*_t13*_t19;
  const double _t21 = (0.1e1 / 0.12e2)*_t18*_t20;
  const double _t22 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t21));
  const double _t23 = _t15*_t22;
  const double _t25 = _hc0[0] + _t24*xc_log1p(-_t23);
  const double _t26 = _hc3[0] + _hc4[0] - _t25;
  const double _t27 = _hc6[0]*_t26 + _t25;
  const double _t31 = (0.1e1 / ((0.1e1 - _t23)));
  const double _t32 = _hc0[1]*(_t15 + 0.1e1);
  const double _t33 = (0.1e1 / ((_t21 + 0.1e1)));
  const double _t34 = _t22 + 0.1e1;
  const double _t36 = -_hc0[1]*_t29 + _t24*_t31*(-(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t13*_t22*_t28*_t32 + (0.1e1 / 0.4e1)*_t15*_t33*_t34*(-0.7e1 / 0.36e2*_hc1[0]*_t17*_t20/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t32*_t35*gaa/((_t12 * _t12)*(_t15 * _t15)) - _hc1[4]*_t14*_t19*_t35));
  const double _t38 = _hc6[1]*_t26;
  const double _t40 = (0.1e1 / 0.48e2)*_t18*_t2*_t31*_t33*_t34;

  const double zk = _t27;
  const double dF_dna = _t27 + na*(_hc6[0]*(-_hc3[1]*_hc7[1]*_t30 - _hc3[4]*_t29 - _hc4[1]*_t29 - _t36) + _t36 + _t38*(-_hc8[10]*_t30 - _hc9[1]*_t37 - _hc9[4]*_t37));
  const double dF_dgaa = na*(_hc6[0]*((0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t39*_t6 - _t40) + (0.1e1 / 0.2e1)*_hc8[10]*_t38*_t39*_t6 + _t40);
  const double dF_dta = _t38*na*(_hc9[1]*_t9 + _hc9[4]*_t9);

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
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (M_PI * M_PI * M_CBRTPI)*_t14;
  const double _t29 = (0.1e1 / (_t12));
  const double _t30 = _t13*_t29;
  const double _t34 = (0.1e1 / 0.6e1)*_t7;
  const double _t35 = _t34*_t4;
  const double _t37 = (0.4e1 / 0.3e1)*_t17;
  const double _t38 = _t37*_t6;
  const double _t42 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t47 = M_CBRT2;
  const double _t49 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / 0.24e2)*_t49;
  const double _t52 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t57 = (0.1e1 / (_t13 * _t13));
  const double _t74 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = (0.5e1 / 0.3e1)*_t74;
  const double _t82 = (0.1e1 / (_t6));
  const double _t95 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t96 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t98 = (0.2e1 / 0.9e1)*_t17;
  const double _t99 = (0.1e1 / 0.36e2)*_t74*_t95;
  const double _t104 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = _t104*gaa;
  const double _t106 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t107 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t108 = (0.1e1 / 0.72e2)*_t107;
  const double _t111 = _t4*_t98;
  const double _t112 = _t96*_t99;
  const double _t115 = (0.40e2 / 0.9e1)*_t49*ta;
  const double _t118 = (0.2e1 / 0.3e1)*_t49;
  const double _t120 = (0.2e1 / 0.3e1)*_t17;
  const double _t124 = (0.1e1 / 0.4e1)*_t7/pow(gaa, 0.3e1 / 0.2e1);
  const double _t125 = (0.1e1 / 0.4e1)*_t74/gaa;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t8, _t11, _t11, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t8, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t16 = xc_expm1(-_hc0[0]*_t15);
  const double _t19 = _hc1[0]*_t18;
  const double _t21 = _t19*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = (0.1e1 / (_t16));
  const double _t24 = _t23*gaa;
  const double _t25 = (0.1e1 / 0.12e2)*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t26));
  const double _t28 = _t16*_t27;
  const double _t31 = _hc0[0] + _t30*xc_log1p(-_t28);
  const double _t32 = _hc3[0] + _hc4[0] - _t31;
  const double _t33 = _hc6[0]*_t32 + _t31;
  const double _t36 = _hc3[1]*_hc7[1];
  const double _t39 = _t16 + 0.1e1;
  const double _t40 = _t27*_t39;
  const double _t41 = _t14*_t40;
  const double _t43 = _hc0[1]*_t41*_t42;
  const double _t44 = _t26 + 0.1e1;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t27 + 0.1e1;
  const double _t48 = _hc1[4]*_t15*_t47;
  const double _t51 = _t23*_t48*_t50;
  const double _t53 = (0.7e1 / 0.36e2)*_t23;
  const double _t54 = _t21*_t52*_t53;
  const double _t55 = (0.1e1 / (_t16 * _t16));
  const double _t56 = _hc1[0]*_t39*_t55;
  const double _t58 = _hc0[1]*_t57;
  const double _t59 = (M_PI * M_PI * M_PI * M_PI)*_t47*_t58;
  const double _t60 = _t56*_t59;
  const double _t61 = _t50*_t60;
  const double _t62 = _t51*gaa + _t54*gaa + _t61*gaa;
  const double _t63 = -_t62;
  const double _t64 = (0.1e1 / 0.4e1)*_t16*_t45*_t46*_t63 - _t34*_t43;
  const double _t65 = 0.1e1 - _t28;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = _t30*_t66;
  const double _t68 = _t64*_t67;
  const double _t69 = -_hc0[1]*_t35 + _t68;
  const double _t70 = -_hc3[4]*_t34*_t4 - _hc4[1]*_t35 - _t36*_t38 - _t69;
  const double _t71 = _hc6[0]*_t70;
  const double _t72 = _hc8[10]*_t6;
  const double _t73 = _hc9[1]*_t9;
  const double _t76 = _t73*_t75;
  const double _t77 = _hc9[4]*_t9;
  const double _t78 = _t75*_t77;
  const double _t79 = -_t37*_t72 - _t76*ta - _t78*ta;
  const double _t80 = _hc6[1]*_t32;
  const double _t81 = _t79*_t80;
  const double _t83 = _hc8[10]*_t82;
  const double _t84 = (0.1e1 / 0.2e1)*_t7*_t83;
  const double _t85 = _t45*_t46;
  const double _t86 = (0.1e1 / 0.48e2)*_t17*_t19*_t2*_t85;
  const double _t87 = _t66*_t86;
  const double _t88 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t7*_t82 - _t87;
  const double _t89 = _hc6[0]*_t88 + _t80*_t84 + _t87;
  const double _t90 = _hc9[1]*_t10 + _hc9[4]*_t10;
  const double _t91 = _t80*_t90;
  const double _t92 = _hc0[1]*_t7;
  const double _t93 = (0.1e1 / (_t65 * _t65));
  const double _t94 = (_t64 * _t64);
  const double _t97 = _hc7[1]*_t38;
  const double _t100 = ((_hc0[1]) * (_hc0[1]));
  const double _t101 = (0.1e1 / (_t44 * _t44));
  const double _t102 = _t16*_t46;
  const double _t103 = (0.1e1 / 0.4e1)*_t102;
  const double _t109 = (0.1e1 / 0.144e3)*_t107*_t56;
  const double _t110 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t100/(_t13 * _t13 * _t13);
  const double _t113 = _t103*_t45;
  const double _t114 = _hc0[1]*_t111 + _hc0[2]*_t112 + _t67*((M_PI * M_CBRTPI)*_hc0[2]*_t41*_t99 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t100*_t40*_t57*_t99 - 0.1e1 / 0.16e2*_t101*_t102*(_t63 * _t63) - _t101*_t103*(_t62 * _t62) + _t113*(_hc0[2]*_t106*_t109*_t57 + _hc1[0]*_t108*_t110*(_t39 * _t39)/(_t16 * _t16 * _t16) + _hc1[4]*_t106*_t108*_t39*_t55*_t58 + _t105*_t48*_t53 + (0.1e1 / 0.4e1)*_t105*_t60 - _t109*_t110 + _t17*_t18*_t20*_t25*(_hc1[4]*_t111 + _hc1[7]*_t112) + (0.35e2 / 0.54e2)*_t21*_t24/(na * na * na * na * POW_1_3(na))) + (0.1e1 / 0.12e2)*_t14*_t39*_t42*_t45*_t46*_t63*_t92 + _t43*_t98);
  const double _t116 = _hc6[2]*_t32;
  const double _t117 = _hc6[1]*_t70;
  const double _t119 = _hc3[2]*((_hc7[1]) * (_hc7[1]));
  const double _t121 = -_t64*_t86*_t93 + _t67*((0.1e1 / 0.96e2)*_hc1[0]*_t23*_t39*_t49*_t59*_t85 - 0.5e1 / 0.192e3*_t101*_t22*_t46*_t63 + _t113*(-_t51 - _t54 - _t61));
  const double _t122 = _hc6[1]*_t88;
  const double _t123 = _t116*_t79;
  const double _t126 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t101*_t104*_t14;
  const double _t127 = (0.1e1 / 0.768e3)*_t126*(_t46 * _t46)*_t93;
  const double _t128 = (0.5e1 / 0.768e3)*_t27 + 0.5e1 / 0.768e3;
  const double _t129 = _t126*_t23*_t66;

  const double zk = _t33;
  const double dF_dna = _t33 + na*(_t69 + _t71 + _t81);
  const double dF_dgaa = _t89*na;
  const double dF_dta = _t91*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t4*_t92 + 0.2e1*_t68 + 0.2e1*_t71 + 0.2e1*_t81 + na*(_hc6[0]*((0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t52*_t6 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t17*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t17*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t74*_t95*_t96 - _t114 + _t13*_t29*_t93*_t94 - _t35*(-_hc3[5]*_t97 - _hc3[7]*_t35) - _t97*(-_hc3[2]*_t97 - _hc3[5]*_t35)) + _t114 + _t116*(_t79 * _t79) + 0.2e1*_t117*_t79 - _t13*_t29*_t93*_t94 + _t80*((0.16e2 / 0.9e1)*_hc9[16]*_t105 + _t115*_t73 + _t115*_t77 + (0.28e2 / 0.9e1)*_t52*_t72));
  const double d2F_dna_dgaa = _t89 + na*(_hc6[0]*(-0.1e1 / 0.12e2*_hc3[5]*_hc7[1]*_t4*_t74*_t82 - _t118*_t119 - _t120*_t36*_t82 - _t121) + _t117*_t84 + _t121 + _t122*_t79 + _t123*_t84 + _t80*(-_hc9[16]*_t118 - _t120*_t83));
  const double d2F_dna_dta = _t91 + na*(_t117*_t90 + _t123*_t90 + _t80*(-_t76 - _t78));
  const double d2F_dgaa2 = na*(_hc6[0]*(_t119*_t125 - _t124*_t36 + _t127 + _t128*_t129) + ((_hc8[10]) * (_hc8[10]))*_t116*_t125 - _hc8[10]*_t124*_t80 + _hc9[16]*_t125*_t80 + _t122*_t7*_t83 - _t127 - _t128*_t129);
  const double d2F_dgaa_dta = na*(_t116*_t84*_t90 + _t122*_t90);
  const double d2F_dta2 = _t116*(_t90 * _t90)*na;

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t12 = (M_PI * M_PI);
  const double _t13 = M_LN2;
  const double _t14 = 0.1e1 - _t13;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t12*_t15;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = _t18*_t19;
  const double _t21 = (M_PI * M_PI * M_CBRTPI);
  const double _t31 = (0.1e1 / (_t12));
  const double _t32 = _t14*_t31;
  const double _t36 = _t4*_t7;
  const double _t37 = (0.1e1 / 0.6e1)*_t36;
  const double _t39 = (0.4e1 / 0.3e1)*_t18;
  const double _t40 = _t39*_t6;
  const double _t41 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t51 = M_CBRT2;
  const double _t52 = _t50*_t51;
  const double _t53 = (0.1e1 / 0.24e2)*_t52;
  const double _t56 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t63 = (0.1e1 / (_t14 * _t14));
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t83 = (0.5e1 / 0.3e1)*_t82;
  const double _t90 = (0.1e1 / (_t6));
  const double _t105 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t106 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t110 = _t105*_t82;
  const double _t111 = (M_PI * M_CBRTPI);
  const double _t115 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t127 = _t1*_t41;
  const double _t128 = _t127*_t7;
  const double _t131 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t135 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t138 = pow(na, -0.5e1);
  const double _t139 = POW_1_3(0.12e2);
  const double _t140 = _t138*_t139;
  const double _t141 = (0.1e1 / 0.72e2)*_t140;
  const double _t142 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t155 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t156 = (0.1e1 / (_t14 * _t14 * _t14));
  const double _t166 = _t18*_t4;
  const double _t167 = (0.2e1 / 0.9e1)*_t166;
  const double _t168 = _t105*_t106;
  const double _t169 = _t168*_t82;
  const double _t170 = (0.1e1 / 0.36e2)*_t169;
  const double _t182 = (0.40e2 / 0.9e1)*_t50;
  const double _t195 = (0.2e1 / 0.3e1)*_t50;
  const double _t196 = (0.2e1 / 0.3e1)*_t18;
  const double _t198 = (0.1e1 / 0.12e2)*_t82;
  const double _t228 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t230 = (0.1e1 / 0.4e1)*_t7;
  const double _t232 = (0.1e1 / (gaa));
  const double _t233 = (0.1e1 / 0.4e1)*_t232;
  const double _t234 = _t233*_t82;
  const double _t240 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t241 = M_CBRT3;
  const double _t258 = (0.1e1 / (na * na * na * na));
  const double _t259 = (0.1e1 / 0.36e2)*_t258;
  const double _t260 = _t259/M_PI;
  const double _t263 = _t168*_t50;
  const double _t264 = (0.1e1 / 0.9e1)*_t263;
  const double _t265 = (0.14e2 / 0.27e2)*_t56;
  const double _t266 = _t265*_t4;
  const double _t267 = (0.280e3 / 0.27e2)*_t135;
  const double _t269 = pow(M_PI, 0.5e1);
  const double _t273 = (0.1e1 / 0.12e2)*_t52;
  const double _t280 = _t140*gaa;
  const double _t284 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t285 = pow(na, -0.6e1);
  const double _t286 = _t139*_t285*gaa;
  const double _t287 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t288 = _t287*gaa;
  const double _t289 = _t115*_t288;
  const double _t291 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t292 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t293 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t295 = (0.1e1 / 0.72e2)*_t288;
  const double _t307 = (0.440e3 / 0.27e2)*_t131;
  const double _t311 = (0.80e2 / 0.9e1)*_t50;
  const double _t319 = (0.1e1 / 0.576e3)*_t140;
  const double _t329 = (0.10e2 / 0.3e1)*_t82;
  const double _t332 = (0.1e1 / 0.3e1)*_t232;
  const double _t341 = (0.3e1 / 0.8e1)*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t342 = (0.3e1 / 0.8e1)/(gaa * gaa);
  const double _t343 = _t342*_t82;
  const double _t344 = (0.1e1 / 0.8e1)*_t228*_t258;
  const double _t348 = _t232*_t82;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t8, _t11, _t11, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t8, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t22 = (0.1e1 / (_t17));
  const double _t23 = _t15*_t22;
  const double _t24 = _t21*_t23;
  const double _t25 = _t20*_t24;
  const double _t26 = _t25*gaa;
  const double _t27 = (0.1e1 / 0.12e2)*_t26;
  const double _t28 = _hc1[0]*_t27;
  const double _t29 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t28));
  const double _t30 = _t17*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(-_t30);
  const double _t34 = _hc3[0] + _hc4[0] - _t33;
  const double _t35 = _hc6[0]*_t34 + _t33;
  const double _t38 = _hc3[1]*_hc7[1];
  const double _t42 = _t17 + 0.1e1;
  const double _t43 = _t29*_t42;
  const double _t44 = _t15*_t43;
  const double _t45 = _hc0[1]*_t1*_t41*_t44;
  const double _t46 = _t45*_t7;
  const double _t47 = _t28 + 0.1e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t29 + 0.1e1;
  const double _t54 = _hc1[4]*_t16*_t22;
  const double _t55 = _t53*_t54;
  const double _t57 = _hc1[0]*_t19;
  const double _t58 = _t24*_t57;
  const double _t59 = _t56*_t58;
  const double _t60 = (0.7e1 / 0.36e2)*_t59;
  const double _t61 = (0.1e1 / (_t17 * _t17));
  const double _t62 = _hc1[0]*_t61;
  const double _t64 = _hc0[1]*_t42;
  const double _t65 = _t63*_t64;
  const double _t66 = (M_PI * M_PI * M_PI * M_PI)*_t65;
  const double _t67 = _t62*_t66;
  const double _t68 = _t53*_t67;
  const double _t69 = _t55*gaa + _t60*gaa + _t68*gaa;
  const double _t70 = -_t69;
  const double _t71 = -0.1e1 / 0.4e1*_t17*_t48*_t49*_t70 + (0.1e1 / 0.6e1)*_t46;
  const double _t72 = -_t71;
  const double _t73 = 0.1e1 - _t30;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t32*_t74;
  const double _t76 = _t72*_t75;
  const double _t77 = -_hc0[1]*_t37 + _t76;
  const double _t78 = -_hc3[4]*_t37 - _hc4[1]*_t37 - _t38*_t40 - _t77;
  const double _t79 = _hc6[0]*_t78;
  const double _t80 = _hc8[10]*_t6;
  const double _t81 = _hc9[1]*_t9;
  const double _t84 = _t81*_t83;
  const double _t85 = _hc9[4]*_t9;
  const double _t86 = _t83*_t85;
  const double _t87 = -_t39*_t80 - _t84*ta - _t86*ta;
  const double _t88 = _hc6[1]*_t34;
  const double _t89 = _t87*_t88;
  const double _t91 = _hc8[10]*_t90;
  const double _t92 = (0.1e1 / 0.2e1)*_t7*_t91;
  const double _t93 = (0.1e1 / 0.48e2)*_t49;
  const double _t94 = _hc1[0]*_t20;
  const double _t95 = _t2*_t48*_t94;
  const double _t96 = _t93*_t95;
  const double _t97 = _t74*_t96;
  const double _t98 = (0.1e1 / 0.2e1)*_hc3[1]*_hc7[1]*_t7*_t90 - _t97;
  const double _t99 = _hc6[0]*_t98 + _t88*_t92 + _t97;
  const double _t100 = _hc9[1]*_t10 + _hc9[4]*_t10;
  const double _t101 = _t100*_t88;
  const double _t102 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t103 = (0.1e1 / (_t73 * _t73));
  const double _t104 = (_t72 * _t72);
  const double _t107 = _hc7[1]*_t40;
  const double _t108 = -_hc3[5]*_t107 - _hc3[7]*_t37;
  const double _t109 = -_hc3[2]*_t107 - _hc3[5]*_t37;
  const double _t112 = _hc0[2]*_t111*_t44;
  const double _t113 = ((_hc0[1]) * (_hc0[1]));
  const double _t114 = (0.1e1 / 0.36e2)*_t113;
  const double _t116 = _t17*_t49;
  const double _t117 = (0.1e1 / 0.16e2)*_t116;
  const double _t118 = (0.1e1 / (_t47 * _t47));
  const double _t119 = (_t70 * _t70);
  const double _t120 = _t118*_t119;
  const double _t121 = (_t69 * _t69);
  const double _t122 = (0.1e1 / 0.4e1)*_t116;
  const double _t123 = _t121*_t122;
  const double _t124 = _t48*_t70;
  const double _t125 = _t15*_t49;
  const double _t126 = _t124*_t125;
  const double _t129 = _t128*_t64;
  const double _t130 = (0.1e1 / 0.12e2)*_t129;
  const double _t132 = _t51*_t54;
  const double _t133 = _t131*_t132;
  const double _t134 = (0.7e1 / 0.36e2)*_t133;
  const double _t136 = _t135*_t58;
  const double _t137 = (0.35e2 / 0.54e2)*_t136;
  const double _t143 = _hc1[4]*_t61;
  const double _t144 = _t142*_t143*_t65;
  const double _t145 = _t141*_t144;
  const double _t146 = (0.1e1 / 0.144e3)*_t42;
  const double _t147 = _t140*_t62;
  const double _t148 = _t146*_t147;
  const double _t149 = _hc0[2]*_t63;
  const double _t150 = _t142*_t149;
  const double _t151 = _t148*_t150;
  const double _t152 = _t51*_t67;
  const double _t153 = _t131*_t152;
  const double _t154 = (0.1e1 / 0.4e1)*_t153;
  const double _t157 = _t113*_t156;
  const double _t158 = _t155*_t157;
  const double _t159 = _t148*_t158;
  const double _t160 = (_t42 * _t42);
  const double _t161 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t162 = _t160*_t161;
  const double _t163 = _hc1[0]*_t158;
  const double _t164 = _t162*_t163;
  const double _t165 = _t141*_t164;
  const double _t171 = _hc1[4]*_t167 + _hc1[7]*_t170;
  const double _t172 = _t134*gaa + _t137*gaa + _t145*gaa + _t151*gaa + _t154*gaa - _t159*gaa + _t165*gaa + _t171*_t27;
  const double _t173 = _t122*_t48;
  const double _t174 = (0.1e1 / 0.36e2)*_t110*_t112 - _t110*_t114*_t115*_t43*_t63 - _t117*_t120 - _t118*_t123 + _t126*_t130 + _t172*_t173 + (0.2e1 / 0.9e1)*_t18*_t45;
  const double _t175 = _t174*_t75;
  const double _t176 = _hc0[1]*_t167 + _hc0[2]*_t170 + _t175;
  const double _t177 = (0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t56*_t6 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t18*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t18*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t105*_t106*_t82 + _t103*_t104*_t14*_t31 - _t107*_t109 - _t108*_t37 - _t176;
  const double _t178 = _hc6[0]*_t177;
  const double _t179 = _hc9[16]*_t131;
  const double _t180 = _t179*gaa;
  const double _t181 = _t56*_t80;
  const double _t183 = _t182*_t81;
  const double _t184 = _t182*_t85;
  const double _t185 = (0.16e2 / 0.9e1)*_t180 + (0.28e2 / 0.9e1)*_t181 + _t183*ta + _t184*ta;
  const double _t186 = _t185*_t88;
  const double _t187 = (_t87 * _t87);
  const double _t188 = _hc6[2]*_t187;
  const double _t189 = _t188*_t34;
  const double _t190 = _hc6[1]*_t87;
  const double _t191 = _t190*_t78;
  const double _t192 = _t103*_t104*_t31;
  const double _t193 = ((_hc7[1]) * (_hc7[1]));
  const double _t194 = _hc3[2]*_t193;
  const double _t197 = _hc7[1]*_t90;
  const double _t199 = _t22*_t48*_t49;
  const double _t200 = _t52*_t66;
  const double _t201 = _hc1[0]*_t200;
  const double _t202 = _t55 + _t60 + _t68;
  const double _t203 = -_t202;
  const double _t204 = (0.5e1 / 0.192e3)*_t49*_t70;
  const double _t205 = _t118*_t15;
  const double _t206 = _t21*_t94;
  const double _t207 = _t205*_t206;
  const double _t208 = _t173*_t203 + (0.1e1 / 0.96e2)*_t199*_t201 - _t204*_t207;
  const double _t209 = _t208*_t75;
  const double _t210 = _t103*_t96;
  const double _t211 = _t209 - _t210*_t72;
  const double _t212 = -_hc3[5]*_t197*_t198*_t4 - _t194*_t195 - _t196*_t38*_t90 - _t211;
  const double _t213 = _hc6[0]*_t212;
  const double _t214 = _hc9[16]*_t50;
  const double _t215 = -_t196*_t91 - 0.2e1 / 0.3e1*_t214;
  const double _t216 = _t215*_t88;
  const double _t217 = _hc6[1]*_t98;
  const double _t218 = _t217*_t87;
  const double _t219 = _hc6[1]*_t78;
  const double _t220 = _hc6[2]*_t34;
  const double _t221 = _t220*_t87;
  const double _t222 = -_t84 - _t86;
  const double _t223 = _t222*_t88;
  const double _t224 = _t100*_t87;
  const double _t225 = _t220*_t224;
  const double _t226 = _hc6[1]*_t100;
  const double _t227 = _t226*_t78;
  const double _t229 = _hc8[10]*_t228;
  const double _t231 = _t229*_t230;
  const double _t235 = _hc9[16]*_t234;
  const double _t236 = ((_hc8[10]) * (_hc8[10]));
  const double _t237 = _t234*_t236;
  const double _t238 = (_t49 * _t49);
  const double _t239 = _t103*_t238;
  const double _t242 = ((_hc1[0]) * (_hc1[0]));
  const double _t243 = _t131*_t240*_t241*_t242;
  const double _t244 = _t205*_t243;
  const double _t245 = (0.1e1 / 0.768e3)*_t239*_t244;
  const double _t246 = _t7*_t91;
  const double _t247 = (0.5e1 / 0.768e3)*_t29 + 0.5e1 / 0.768e3;
  const double _t248 = _t118*_t23*_t243;
  const double _t249 = _t248*_t74;
  const double _t250 = _t194*_t82;
  const double _t251 = -_t228*_t230*_t38 + _t233*_t250 + _t245 + _t247*_t249;
  const double _t252 = _hc6[0]*_t251 + _t217*_t246 + _t220*_t237 - _t231*_t88 + _t235*_t88 - _t245 - _t247*_t249;
  const double _t253 = _t100*_t220;
  const double _t254 = _t100*_t217 + _t253*_t92;
  const double _t255 = (_t100 * _t100);
  const double _t256 = _hc6[2]*_t255;
  const double _t257 = _t256*_t34;
  const double _t261 = (0.28e2 / 0.9e1)*_hc7[1]*_t56*_t6;
  const double _t262 = -_hc3[6]*_t107 - _hc3[8]*_t37;
  const double _t268 = _t259*_t43;
  const double _t270 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t271 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t272 = _t117*_t271;
  const double _t274 = _t273*_t54;
  const double _t275 = (0.7e1 / 0.18e2)*_t59;
  const double _t276 = _t273*_t67;
  const double _t277 = _t274*gaa + _t275*gaa + _t276*gaa;
  const double _t278 = _t118*_t172;
  const double _t279 = _t117*_t70;
  const double _t281 = _t150*_t42;
  const double _t282 = (0.1e1 / 0.72e2)*_t147*gaa;
  const double _t283 = _t118*_t279;
  const double _t290 = (0.1e1 / 0.432e3)*_t57*_t61;
  const double _t294 = _t270*_t292*_t293;
  const double _t296 = _t295*_t57;
  const double _t297 = _t162*_t291;
  const double _t298 = _t171*gaa;
  const double _t299 = _t103*_t32;
  const double _t300 = _t299*_t72;
  const double _t301 = _t116*_t124;
  const double _t302 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t303 = _t104*_t302;
  const double _t304 = _t299*_t71;
  const double _t305 = -_hc0[1]*_t266 - _hc0[2]*_t264 - _hc0[3]*_t260 - _t174*_t300 + 0.2e1*_t174*_t304 - _t303*_t32*(_t102*_t128*_t44 - 0.1e1 / 0.2e1*_t301) + _t75*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t258*_t29*_t42*_t63 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t15*_t172*_t41*_t42*_t48*_t49*_t7 - _hc0[2]*_t110*_t111*_t124*_t15*_t42*_t93 - M_PI*_hc0[3]*_t15*_t268 - 0.1e1 / 0.9e1*_t105*_t112*_t50 + (0.1e1 / 0.9e1)*_t105*_t113*_t115*_t29*_t42*_t50*_t63 + (0.1e1 / 0.48e2)*_t105*_t113*_t115*_t42*_t48*_t49*_t63*_t70*_t82 + (0.1e1 / 0.2e1)*_t118*_t17*_t172*_t49*_t69 - 0.1e1 / 0.4e1*_t118*_t17*_t172*_t49*_t70 - _t119*_t272*_t277 - 0.1e1 / 0.32e2*_t120*_t125*_t129 - 0.1e1 / 0.8e1*_t121*_t129*_t205*_t49 - _t123*_t271*_t277 - 0.1e1 / 0.6e1*_t126*_t127*_t18*_t64 - _t156*_t268*_t269*_t270 + (0.1e1 / 0.64e2)*_t17*_t271*_t49*(_t70 * _t70 * _t70) + (0.1e1 / 0.4e1)*_t17*_t48*_t49*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t156*_t19*_t287*_t291*_t42*_t61*gaa - _hc0[1]*_hc0[2]*_t156*_t296*_t297 - _hc0[3]*_t289*_t290*_t42*_t63 + (0.11e2 / 0.144e3)*_hc1[0]*_t113*_t139*_t155*_t156*_t285*_t42*_t61*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t160*_t161*_t19*_t270*_t287*_t292*_t293*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t113*_t156*_t19*_t287*_t291*_t42*_t61*gaa - _hc1[4]*_t157*_t19*_t295*_t297 - 0.35e2 / 0.36e2*_t132*_t284 - _t143*_t146*_t149*_t19*_t289 - 0.1e1 / 0.8e1*_t144*_t286 + (0.1e1 / 0.12e2)*_t15*_t18*_t19*_t21*_t22*gaa*(-_hc1[4]*_t266 - 0.2e1 / 0.27e2*_hc1[7]*_t263 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t166 - 0.1e1 / 0.216e3*_hc1[9]*_t169)) - 0.161e3 / 0.108e3*_t152*_t284 - 0.11e2 / 0.72e2*_t164*_t286 - 0.7e1 / 0.12e2*_t19*_t24*_t298*_t56 - 0.1e1 / 0.8e1*_t200*_t298*_t61 - 0.11e2 / 0.144e3*_t281*_t286*_t62 - _t288*_t290*_t294*_t42 - 0.455e3 / 0.162e3*_t58*gaa/(na * na * na * na * na * POW_1_3(na)) - _t294*_t296*(_t42 * _t42 * _t42)/(_t17 * _t17 * _t17 * _t17)) - _t265*_t45 - _t272*(_t69 * _t69 * _t69) - _t278*_t279 - _t283*(_hc1[0]*_t114*_t155*_t156*_t162*_t280 + (0.7e1 / 0.18e2)*_t133*gaa + (0.35e2 / 0.27e2)*_t136*gaa + (0.1e1 / 0.36e2)*_t144*_t280 + (0.1e1 / 0.2e1)*_t153*gaa - _t158*_t282*_t42 + (0.1e1 / 0.6e1)*_t171*_t26 + _t281*_t282));
  const double _t306 = _t81*ta;
  const double _t308 = _t85*ta;
  const double _t309 = _hc6[3]*_t34;
  const double _t310 = 0.3e1*_t78;
  const double _t312 = (0.1e1 / 0.24e2)*_t49*_t95;
  const double _t313 = _t103*_t312;
  const double _t314 = _t193*_t195;
  const double _t315 = _t196*_t197;
  const double _t316 = _t197*_t198;
  const double _t317 = _hc3[6]*_t4;
  const double _t318 = _hc1[0]*_t199;
  const double _t320 = _t125*_t206;
  const double _t321 = _t271*_t320;
  const double _t322 = _t118*_t122;
  const double _t323 = -_t174*_t210 - _t208*_t300 + _t208*_t304 + _t303*_t312 + _t75*(-_t118*_t201*_t204*_t22 + (0.3e1 / 0.256e3)*_t119*_t321 + (0.3e1 / 0.64e2)*_t121*_t321 + _t125*_t130*_t203*_t48 - 0.1e1 / 0.72e2*_t131*_t318*_t51*_t66 + _t163*_t199*_t319*_t42 + _t173*(_t134 + _t137 + _t145 + _t151 + _t154 - _t159 + _t165 + _t25*((0.1e1 / 0.54e2)*_hc1[4]*_t166 + (0.1e1 / 0.432e3)*_hc1[7]*_t169)) + _t202*_t322*_t70 + _t203*_t322*_t69 - 0.5e1 / 0.192e3*_t278*_t320 - _t281*_t318*_t319 - _t283*(-_t274 - _t275 - _t276));
  const double _t324 = 0.2e1*_t215;
  const double _t325 = _hc6[2]*_t78;
  const double _t326 = _t246*_t87;
  const double _t327 = _t220*_t92;
  const double _t328 = _t187*_t309;
  const double _t330 = 0.2e1*_t222;
  const double _t331 = _hc6[2]*_t224;
  const double _t333 = _hc3[3]*((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t334 = -0.1e1 / 0.1536e4*_t301 + (0.1e1 / 0.2304e4)*_t46;
  const double _t335 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t118*_t156*_t242*_t285*_t49*_t61*_t64;
  const double _t336 = (0.5e1 / 0.768e3)*_t103*_t248*_t49*_t72 - _t208*_t313 + _t75*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t131*_t22*_t241*_t242*_t271*_t49*_t63*_t70 - 0.1e1 / 0.1152e4*_t19*_t335*_t51 - 0.5e1 / 0.96e2*_t203*_t207*_t49 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t335);
  const double _t337 = _hc6[1]*_t246;
  const double _t338 = _hc6[2]*_t98;
  const double _t339 = _t309*_t87;
  const double _t340 = _t309*_t92;
  const double _t345 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t269*_t271*_t63/pow(na, 0.7e1);
  const double _t346 = (0.1e1 / 0.6144e4)*_t302*_t345*(_t49 * _t49 * _t49);
  const double _t347 = (0.3e1 / 0.4e1)*_t217;
  const double _t349 = (0.15e2 / 0.4096e4)*_t29 + 0.15e2 / 0.4096e4;
  const double _t350 = _t345*_t61*_t74;
  const double _t351 = (0.5e1 / 0.4096e4)*_t22*_t239*_t345;

  const double zk = _t35;
  const double dF_dna = _t35 + na*(_t77 + _t79 + _t89);
  const double dF_dgaa = _t99*na;
  const double dF_dta = _t101*na;
  const double d2F_dna2 = -_t102*_t36 + 0.2e1*_t76 + 0.2e1*_t79 + 0.2e1*_t89 + na*(-_t14*_t192 + _t176 + _t178 + _t186 + _t189 + 0.2e1*_t191);
  const double d2F_dna_dgaa = _t99 + na*(_t211 + _t213 + _t216 + _t218 + _t219*_t92 + _t221*_t92);
  const double d2F_dna_dta = _t101 + na*(_t223 + _t225 + _t227);
  const double d2F_dgaa2 = _t252*na;
  const double d2F_dgaa_dta = _t254*na;
  const double d2F_dta2 = _t257*na;
  const double d3F_dna3 = _hc0[1]*_t196*_t4 + (0.1e1 / 0.12e2)*_hc0[2]*_t169 + 0.3e1*_t175 + 0.3e1*_t178 + 0.3e1*_t186 + 0.3e1*_t189 + 0.6e1*_t191 + _t192*(0.3e1*_t13 - 0.3e1) + na*(_hc6[0]*(-_hc3[4]*_t266 - _hc4[1]*_t266 - _hc4[2]*_t264 - _hc4[3]*_t260 + (0.56e2 / 0.9e1)*_hc7[1]*_t109*_t56*_t6 + (0.4e1 / 0.9e1)*_t1*_t108*_t18*_t3 - _t107*(_hc3[2]*_t261 + _hc3[5]*_t167 - _t107*(-_hc3[3]*_t107 - _hc3[6]*_t37) - _t262*_t37) - _t267*_t38*_t6 - _t305 - _t37*(_hc3[5]*_t261 + _hc3[7]*_t167 - _t107*_t262 - _t37*(-_hc3[8]*_t107 - _hc3[9]*_t37))) + _hc6[1]*_t185*_t310 + 0.3e1*_t177*_t190 + _t185*_t221 + _t188*_t310 + _t221*((0.32e2 / 0.9e1)*_t180 + (0.56e2 / 0.9e1)*_t181 + _t306*_t311 + _t308*_t311) + _t305 + _t309*(_t87 * _t87 * _t87) + _t88*(-0.112e3 / 0.9e1*_hc9[16]*_t284 - _t267*_t80 - _t306*_t307 - _t307*_t308));
  const double d3F_dna2_dgaa = 0.2e1*_t209 + 0.2e1*_t213 + 0.2e1*_t216 + 0.2e1*_t218 + _t219*_t246 + _t221*_t246 - _t313*_t72 + na*(_hc6[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t56*_t90 + (0.14e2 / 0.9e1)*_hc3[2]*_t131*_t193 + (0.1e1 / 0.9e1)*_hc3[5]*_hc7[1]*_t1*_t3*_t50*_t90 - _t107*(-_hc3[2]*_t315 - _hc3[3]*_t314 - _t316*_t317) - _t109*_t315 - _t323 - _t37*(-_hc3[5]*_t315 - _hc3[6]*_t314 - _hc3[8]*_t316*_t4)) + _hc6[1]*_t177*_t92 + _t185*_t217 + _t185*_t327 + _t188*_t98 + 0.2e1*_t190*_t212 + _t219*_t324 + _t221*(-0.4e1 / 0.3e1*_t214 - _t39*_t91) + _t323 + _t325*_t326 + _t328*_t92 + _t88*((0.10e2 / 0.3e1)*_t179 + (0.14e2 / 0.9e1)*_t56*_t91));
  const double d3F_dna2_dta = 0.2e1*_t223 + 0.2e1*_t225 + 0.2e1*_t227 + na*(_t100*_t328 + _t177*_t226 + _t185*_t253 + _t219*_t330 + _t221*(-_t329*_t81 - _t329*_t85) + 0.2e1*_t331*_t78 + _t88*(_t183 + _t184));
  const double d3F_dna_dgaa2 = _t252 + na*(_hc6[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc7[1]*_t18*_t228 + (0.1e1 / 0.24e2)*_hc3[5]*_hc7[1]*_t1*_t228*_t3*_t82 + _t118*_t131*_t15*_t238*_t240*_t241*_t242*_t302*_t334 - 0.1e1 / 0.3e1*_t138*_t333*_t90 - 0.1e1 / 0.24e2*_t193*_t232*_t258*_t317 - _t194*_t332*_t50 - _t336) + _t190*_t251 + _t212*_t337 + _t215*_t220*_t246 + _t217*_t324 - _t219*_t231 + _t219*_t235 - _t221*_t231 + _t221*_t235 + _t237*_t325 + _t237*_t339 - _t238*_t244*_t302*_t334 + _t326*_t338 + _t336 + _t88*((0.1e1 / 0.3e1)*_t18*_t229 - _t214*_t332));
  const double d3F_dna_dgaa_dta = _t254 + na*(_t100*_t325*_t92 + _t212*_t226 + _t215*_t253 + _t217*_t222 + _t222*_t327 + _t224*_t340 + _t331*_t98);
  const double d3F_dna_dta2 = _t257 + na*(_t253*_t330 + _t255*_t339 + _t256*_t78);
  const double d3F_dgaa3 = na*(_hc6[0]*(-_t250*_t342 + _t333*_t344 + _t341*_t38 - _t346 - _t349*_t350 - _t351) + ((_hc8[10]) * (_hc8[10]) * (_hc8[10]))*_t309*_t344 + _hc8[10]*_t341*_t88 + (0.3e1 / 0.8e1)*_hc9[16]*_t220*_t229*_t258 - _hc9[16]*_t343*_t88 + _hc9[16]*_t347*_t348 - _t220*_t236*_t343 - _t229*_t347*_t7 + (0.3e1 / 0.4e1)*_t236*_t338*_t348 + (0.3e1 / 0.2e1)*_t251*_t337 + _t346 + _t349*_t350 + _t351);
  const double d3F_dgaa2_dta = na*(_t100*_t237*_t309 + _t100*_t246*_t338 + _t226*_t251 - _t231*_t253 + _t235*_t253);
  const double d3F_dgaa_dta2 = na*(_t255*_t340 + _t256*_t98);
  const double d3F_dta3 = (_t100 * _t100 * _t100)*_t309*na;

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
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t3*_t4;
  const double _t6 = gaa + 0.2e1*gab + gbb;
  const double _t7 = sqrt(_t6)/(_t1 * POW_1_3(_t1));
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = M_CBRT2;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t15 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t12 + 0.2e1*na) <= 0, _t13, _t14*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t12 + 0.2e1*nb) <= 0, _t13, _t14*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = (_t15 * _t15 * _t15);
  const double _t17 = (0.1e1 / (_t11));
  double _hc0[10];
  f_pw(p, _t2, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t2, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t5, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t5, _hc3);
  double _hc4[4];
  gga_s_total(p, _t7, _hc4);
  double _hc5[10];
  scan_H0(p, _t2, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t2, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t5, _t7, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  const double _t18 = xc_expm1(-_hc0[0]*_t10*_t17/_t16);
  const double _t19 = _hc0[0] + _t11*_t16*xc_log1p(-_t18*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t17*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t15 * _t15)*_t18))))/_t10;

  const double zk = _hc8[0]*(-_t19 + 0.4e1*_t8*na*nb*(0.1e1 - (2.363*_t9 - 2.363)*(_hc2[0] + _hc3[0] - 0.2e1)/(0.2e1*_t9 - 0.2e1))*(_hc5[0] + _hc6[0])*((_t3 * _t3)*_t8 + 0.1e1 + (_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1) + pow(_t3, 0.6e1)/pow(_t1, 0.6e1) + pow(_t3, 0.8e1)/pow(_t1, 0.8e1) + pow(_t3, 0.10e2)/pow(_t1, 0.10e2))) + _t19;

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1);
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = _t10*_t8;
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (_t1 * _t1));
  const double _t16 = M_CBRT2;
  const double _t17 = (2.363*_t16 - 2.363)/(0.2e1*_t16 - 0.2e1);
  const double _t19 = (_t5 * _t5);
  const double _t20 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t21 = (_t5 * _t5 * _t5 * _t5);
  const double _t22 = pow(_t1, -0.6e1);
  const double _t23 = pow(_t5, 0.6e1);
  const double _t24 = pow(_t1, -0.8e1);
  const double _t25 = pow(_t5, 0.8e1);
  const double _t26 = pow(_t1, -0.10e2);
  const double _t27 = pow(_t5, 0.10e2);
  const double _t28 = _t15*_t19 + _t20*_t21 + _t22*_t23 + _t24*_t25 + _t26*_t27 + 0.1e1;
  const double _t29 = 0.2e1*na;
  const double _t30 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t31 = _t6*(_t29 - _t30) <= 0;
  const double _t32 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t33 = (POW_1_3(na) * POW_1_3(na));
  const double _t34 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t35 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t36 = _t34*_t35;
  const double _t37 = -0.2e1*nb;
  const double _t38 = _t6*(-_t30 - _t37) <= 0;
  const double _t39 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t40 = (0.1e1 / 0.2e1)*my_piecewise3(_t31, _t32, _t33*_t36) + (0.1e1 / 0.2e1)*my_piecewise3(_t38, _t32, _t36*_t39);
  const double _t41 = (_t40 * _t40 * _t40);
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = (M_PI * M_PI);
  const double _t44 = 0.1e1 - M_LN2;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t43*_t45;
  const double _t48 = (M_PI * M_PI * M_CBRTPI);
  const double _t49 = (_t40 * _t40);
  const double _t50 = (0.1e1 / (_t49));
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t62 = (0.1e1 / (_t43));
  const double _t63 = _t41*_t44*_t62;
  const double _t67 = _t29 + _t37;
  const double _t68 = 0.10e2*_t26*pow(_t5, 0.9e1);
  const double _t69 = 0.8e1*_t24*pow(_t5, 0.7e1);
  const double _t70 = 0.6e1*_t22*pow(_t5, 0.5e1);
  const double _t71 = 0.4e1*_t20*(_t5 * _t5 * _t5);
  const double _t72 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t73 = 0.2e1*_t19*_t72 + 0.4e1*_t21/pow(_t1, 0.5e1) + 0.6e1*_t23/pow(_t1, 0.7e1) + 0.8e1*_t25/pow(_t1, 0.9e1) + 0.10e2*_t27/pow(_t1, 0.11e2);
  const double _t74 = -_t15*_t5;
  const double _t75 = _t6 + _t74;
  const double _t76 = -_t6;
  const double _t77 = _t15*_t5;
  const double _t78 = _t76 + _t77;
  const double _t80 = (0.1e1 / 0.6e1)*_t3*_t8;
  const double _t82 = -_t78;
  const double _t83 = (0.2e1 / 0.3e1)*_t34/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t84 = _t39*_t83;
  const double _t85 = my_piecewise3(_t38, 0, -_t84);
  const double _t86 = _t33*_t83;
  const double _t87 = my_piecewise3(_t31, 0, (0.2e1 / 0.3e1)*_t34*_t35/POW_1_3(na) - _t86);
  const double _t88 = (0.3e1 / 0.2e1)*_t85 + (0.3e1 / 0.2e1)*_t87;
  const double _t96 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t102 = (0.4e1 / 0.3e1)*_t10*_t54;
  const double _t106 = _t6 + _t77;
  const double _t107 = _t74 + _t76;
  const double _t108 = -_t106;
  const double _t109 = my_piecewise3(_t31, 0, -_t86);
  const double _t110 = my_piecewise3(_t38, 0, (0.2e1 / 0.3e1)*_t34*_t35/POW_1_3(nb) - _t84);
  const double _t111 = (0.3e1 / 0.2e1)*_t109 + (0.3e1 / 0.2e1)*_t110;
  const double _t114 = (0.1e1 / (_t10));
  double _hc0[10];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t7, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t7, _hc3);
  double _hc4[4];
  gga_s_total(p, _t11, _hc4);
  double _hc5[10];
  scan_H0(p, _t4, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t4, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t7, _t11, _t12*ta, _t13*tb, _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t7, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t7, _t11, 0, 0, _hc11);
  const double _t14 = _hc5[0] + _hc6[0];
  const double _t18 = -_t17*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t47 = xc_expm1(-_hc0[0]*_t42*_t46);
  const double _t51 = (0.1e1 / (_t47));
  const double _t52 = _t50*_t51*_t9;
  const double _t53 = _t45*_t48*_t52;
  const double _t56 = _hc1[0]*_t54*_t55;
  const double _t57 = (0.1e1 / 0.12e2)*_t56;
  const double _t58 = _t53*_t57;
  const double _t59 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t58));
  const double _t60 = _t47*_t59;
  const double _t61 = xc_log1p(-_t60);
  const double _t64 = _hc0[0] + _t61*_t63;
  const double _t65 = 0.4e1*_t14*_t15*_t18*_t28*na*nb - _t64;
  const double _t66 = _hc8[0]*_t65 + _t64;
  const double _t79 = 0.4e1*_t14*_t15*_t17*_t28*na*nb;
  const double _t81 = -_hc0[4]*_t80;
  const double _t89 = _hc0[0]*_t46/(_t40 * _t40 * _t40 * _t40);
  const double _t90 = _t42*_t43*_t45*(-_hc0[1]*_t75 - _t81) + _t88*_t89;
  const double _t91 = _t47 + 0.1e1;
  const double _t92 = _t59*_t91;
  const double _t93 = (0.1e1 / ((_t58 + 0.1e1)));
  const double _t94 = _t59 + 0.1e1;
  const double _t95 = _t45*_t48*_t50*_t57*_t9*_t91/(_t47 * _t47);
  const double _t97 = (0.7e1 / 0.36e2)*_hc1[0]*_t53*_t55*_t96 + (0.1e1 / 0.24e2)*_hc1[4]*_t16*_t46*_t52/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t98 = (0.1e1 / ((0.1e1 - _t60)));
  const double _t99 = _t63*_t98;
  const double _t100 = _t44*_t49*_t61*_t62;
  const double _t101 = _hc0[1]*_t82 + _t100*_t88 + _t81 + _t99*((0.1e1 / 0.4e1)*_t47*_t93*_t94*((0.1e1 / 0.12e2)*_hc1[0]*_t42*_t45*_t48*_t51*_t54*_t55*_t9*(-_t85 - _t87) - _t90*_t95 - _t97) - _t90*_t92);
  const double _t103 = 0.8e1*_t14*_t18*_t28*_t72*na*nb - 0.4e1*_t15*_t18*_t28*na*nb*(-_hc5[1]*_hc9[1]*_t102 - _hc5[4]*_t80 - _hc6[1]*_t80);
  const double _t104 = _hc11[10]*_t102;
  const double _t105 = _hc8[1]*_t65;
  const double _t112 = _t111*_t89 + _t42*_t43*_t45*(-_hc0[1]*_t107 - _t81);
  const double _t113 = _hc0[1]*_t108 + _t100*_t111 + _t81 + _t99*(-_t112*_t92 + (0.1e1 / 0.4e1)*_t47*_t93*_t94*((0.1e1 / 0.12e2)*_hc1[0]*_t42*_t45*_t48*_t51*_t54*_t55*_t9*(-_t109 - _t110) - _t112*_t95 - _t97));
  const double _t115 = _hc11[10]*_t105*_t114*_t8;
  const double _t116 = _t2*_t40*_t56*_t93*_t94*_t98;
  const double _t117 = (0.1e1 / 0.48e2)*_t116;
  const double _t118 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t114*_t18*_t28*_t96*na*nb - _t117) + (0.1e1 / 0.2e1)*_t115 + _t117);
  const double _t119 = (0.1e1 / 0.24e2)*_t116;
  const double _t120 = _t1*_t105;

  const double zk = _t66;
  const double dF_dna = _t1*(_hc8[0]*(-_t101 - _t103 + 0.4e1*_t14*_t15*_t18*_t28*nb + 0.4e1*_t14*_t15*_t18*na*nb*(_t15*_t67 + _t68 + _t69 + _t70 + _t71 - _t73) - _t79*(_hc2[1]*_t75 + _hc3[1]*_t78)) + _t101 + _t105*(-0.5e1 / 0.3e1*_hc10[4]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t82 - _t104)) + _t66;
  const double dF_dnb = _t1*(_hc8[0]*(-_t103 - _t113 + 0.4e1*_t14*_t15*_t18*_t28*na + 0.4e1*_t14*_t15*_t18*na*nb*(-_t15*_t67 - _t68 - _t69 - _t70 - _t71 - _t73) - _t79*(_hc2[1]*_t107 + _hc3[1]*_t106)) + _t105*(-0.5e1 / 0.3e1*_hc10[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc7[20]*_t108 - _t104) + _t113) + _t66;
  const double dF_dgaa = _t118;
  const double dF_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t114*_t18*_t28*_t96*na*nb - _t119) + _t115 + _t119);
  const double dF_dgbb = _t118;
  const double dF_dta = _hc10[4]*_t12*_t120;
  const double dF_dtb = _hc10[1]*_t120*_t13;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = sqrt(_t11);
  const double _t13 = _t10*_t12;
  const double _t14 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = (0.1e1 / (_t1 * _t1));
  const double _t18 = M_CBRT2;
  const double _t19 = (0.1e1 / ((0.2e1*_t18 - 0.2e1)));
  const double _t20 = 2.363*_t18 - 2.363;
  const double _t21 = _t19*_t20;
  const double _t23 = (_t7 * _t7);
  const double _t24 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t25 = (_t7 * _t7 * _t7 * _t7);
  const double _t26 = pow(_t1, -0.6e1);
  const double _t27 = pow(_t7, 0.6e1);
  const double _t28 = pow(_t1, -0.8e1);
  const double _t29 = pow(_t7, 0.8e1);
  const double _t30 = pow(_t1, -0.10e2);
  const double _t31 = pow(_t7, 0.10e2);
  const double _t32 = _t17*_t23 + _t24*_t25 + _t26*_t27 + _t28*_t29 + _t30*_t31 + 0.1e1;
  const double _t33 = 0.2e1*na;
  const double _t34 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t35 = _t8*(_t33 - _t34) <= 0;
  const double _t36 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t37 = (POW_1_3(na) * POW_1_3(na));
  const double _t38 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t39 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t40 = _t38*_t39;
  const double _t41 = -0.2e1*nb;
  const double _t42 = _t8*(-_t34 - _t41) <= 0;
  const double _t43 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t44 = (0.1e1 / 0.2e1)*my_piecewise3(_t35, _t36, _t37*_t40) + (0.1e1 / 0.2e1)*my_piecewise3(_t42, _t36, _t40*_t43);
  const double _t45 = (_t44 * _t44 * _t44);
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = (M_PI * M_PI);
  const double _t48 = 0.1e1 - M_LN2;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t47*_t49;
  const double _t51 = _t46*_t50;
  const double _t53 = (M_PI * M_PI * M_CBRTPI);
  const double _t54 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t58 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t59 = (_t44 * _t44);
  const double _t60 = (0.1e1 / (_t59));
  const double _t69 = (0.1e1 / (_t47));
  const double _t70 = _t45*_t69;
  const double _t71 = _t48*_t70;
  const double _t75 = _t10*_t5;
  const double _t76 = (0.1e1 / 0.6e1)*_t75;
  const double _t78 = -_t17*_t7;
  const double _t79 = _t78 + _t8;
  const double _t81 = _t38/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t82 = (0.2e1 / 0.3e1)*_t81;
  const double _t83 = _t43*_t82;
  const double _t84 = my_piecewise3(_t42, 0, -_t83);
  const double _t85 = (0.1e1 / (POW_1_3(na)));
  const double _t86 = _t37*_t82;
  const double _t87 = my_piecewise3(_t35, 0, (0.2e1 / 0.3e1)*_t38*_t39*_t85 - _t86);
  const double _t88 = (0.3e1 / 0.2e1)*_t84 + (0.3e1 / 0.2e1)*_t87;
  const double _t89 = -_t88;
  const double _t90 = (0.1e1 / (_t44 * _t44 * _t44 * _t44));
  const double _t91 = _t50*_t90;
  const double _t108 = _t84 + _t87;
  const double _t109 = -_t108;
  const double _t111 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t116 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t128 = _t48*_t59*_t69;
  const double _t131 = -_t8;
  const double _t132 = _t17*_t7;
  const double _t133 = _t131 + _t132;
  const double _t134 = -_t133;
  const double _t138 = _t33 + _t41;
  const double _t139 = pow(_t7, 0.9e1);
  const double _t140 = 0.10e2*_t139*_t30;
  const double _t141 = pow(_t7, 0.7e1);
  const double _t142 = 0.8e1*_t141*_t28;
  const double _t143 = pow(_t7, 0.5e1);
  const double _t144 = 0.6e1*_t143*_t26;
  const double _t145 = (_t7 * _t7 * _t7);
  const double _t146 = 0.4e1*_t145*_t24;
  const double _t147 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t148 = 0.2e1*_t147;
  const double _t149 = pow(_t1, -0.5e1);
  const double _t150 = pow(_t1, -0.7e1);
  const double _t151 = pow(_t1, -0.9e1);
  const double _t152 = pow(_t1, -0.11e2);
  const double _t153 = _t148*_t23 + 0.4e1*_t149*_t25 + 0.6e1*_t150*_t27 + 0.8e1*_t151*_t29 + 0.10e2*_t152*_t31;
  const double _t154 = _t138*_t17 + _t140 + _t142 + _t144 + _t146 - _t153;
  const double _t155 = _t21*nb;
  const double _t156 = _t17*_t32;
  const double _t157 = 0.4e1*_t156;
  const double _t158 = _t157*na;
  const double _t162 = (0.4e1 / 0.3e1)*_t58;
  const double _t163 = _t12*_t162;
  const double _t168 = _t147*_t32;
  const double _t174 = (0.5e1 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t182 = _t131 + _t78;
  const double _t184 = my_piecewise3(_t35, 0, -_t86);
  const double _t185 = (0.1e1 / (POW_1_3(nb)));
  const double _t186 = my_piecewise3(_t42, 0, (0.2e1 / 0.3e1)*_t185*_t38*_t39 - _t83);
  const double _t187 = (0.3e1 / 0.2e1)*_t184 + (0.3e1 / 0.2e1)*_t186;
  const double _t188 = -_t187;
  const double _t193 = _t184 + _t186;
  const double _t194 = -_t193;
  const double _t202 = _t132 + _t8;
  const double _t203 = -_t202;
  const double _t207 = -_t138;
  const double _t208 = -_t140 - _t142 - _t144 - _t146 - _t153 + _t17*_t207;
  const double _t214 = (0.5e1 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t219 = (0.1e1 / (_t12));
  const double _t242 = 0.200e3*_t139*_t152;
  const double _t243 = 0.128e3*_t141*_t151;
  const double _t244 = 0.72e2*_t143*_t150;
  const double _t245 = 0.32e2*_t145*_t149;
  const double _t246 = _t138*_t147;
  const double _t247 = 0.2e1*_t17;
  const double _t248 = _t23*_t24;
  const double _t249 = _t25*_t26;
  const double _t250 = _t27*_t28;
  const double _t251 = pow(_t1, -0.12e2);
  const double _t252 = _t29*_t30;
  const double _t253 = _t247 + 0.18e2*_t248 + 0.50e2*_t249 + 0.98e2*_t250 + 0.110e3*_t251*_t31 + 0.162e3*_t252;
  const double _t254 = _t147*_t154;
  const double _t256 = 0.8e1*_t156;
  const double _t257 = _t155*_t256;
  const double _t258 = _t138*_t147 - _t247;
  const double _t259 = _t147*_t207;
  const double _t260 = _t155*_t158;
  const double _t262 = _t154*_t17;
  const double _t265 = _t257*na;
  const double _t266 = (0.2e1 / 0.9e1)*_t5*_t58;
  const double _t268 = -_t247;
  const double _t269 = _t148*_t7;
  const double _t270 = _t268 + _t269;
  const double _t276 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t277 = (0.10e2 / 0.9e1)*_t276*_t38;
  const double _t278 = _t277*_t43;
  const double _t279 = my_piecewise3(_t42, 0, _t278);
  const double _t280 = (0.2e1 / 0.9e1)*_t40;
  const double _t281 = _t81*_t85;
  const double _t282 = my_piecewise3(_t35, 0, (0.10e2 / 0.9e1)*_t276*_t37*_t38 - _t280/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t281);
  const double _t283 = (0.3e1 / 0.2e1)*_t279 + (0.3e1 / 0.2e1)*_t282;
  const double _t298 = (0.1e1 / 0.12e2)*_t11;
  const double _t310 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t276/(M_CBRTPI * M_CBRTPI);
  const double _t311 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t312 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t319 = (0.28e2 / 0.9e1)*_t116;
  const double _t324 = _t174*ta;
  const double _t330 = -_t48*_t70;
  const double _t333 = _t147*_t208;
  const double _t334 = _t17*_t208;
  const double _t339 = _t277*_t37;
  const double _t340 = my_piecewise3(_t35, 0, -0.4e1 / 0.9e1*_t281 + _t339);
  const double _t341 = _t185*_t81;
  const double _t342 = my_piecewise3(_t42, 0, _t278 - 0.4e1 / 0.9e1*_t341);
  const double _t343 = (0.3e1 / 0.2e1)*_t340 + (0.3e1 / 0.2e1)*_t342;
  const double _t347 = -0.2e1*_t184 - 0.2e1*_t186;
  const double _t353 = (0.1e1 / 0.24e2)*_t11;
  const double _t364 = _t214*tb;
  const double _t370 = _t246 + _t247;
  const double _t371 = _t247 + _t269;
  const double _t374 = my_piecewise3(_t35, 0, _t339);
  const double _t375 = my_piecewise3(_t42, 0, (0.10e2 / 0.9e1)*_t276*_t38*_t43 - _t280/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t341);
  const double _t376 = (0.3e1 / 0.2e1)*_t374 + (0.3e1 / 0.2e1)*_t375;
  const double _t380 = _t116*_t32;
  const double _t385 = (0.2e1 / 0.3e1)*_t58;
  const double _t387 = 0.4e1*na;
  const double _t427 = (0.1e1 / (_t11));
  const double _t428 = _t276*_t427;
  const double _t430 = pow(_t11, -0.3e1 / 0.2e1);
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t9, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t9, _hc3);
  double _hc4[4];
  gga_s_total(p, _t13, _hc4);
  double _hc5[10];
  scan_H0(p, _t6, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t6, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t9, _t13, _t14*ta, _t15*tb, _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t9, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t9, _t13, 0, 0, _hc11);
  const double _t16 = _hc5[0] + _hc6[0];
  const double _t22 = -_t21*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t52 = xc_expm1(-_hc0[0]*_t51);
  const double _t55 = _hc1[0]*_t54;
  const double _t56 = _t49*_t53*_t55;
  const double _t57 = _t11*_t56;
  const double _t61 = (0.1e1 / (_t52));
  const double _t62 = _t60*_t61;
  const double _t63 = (0.1e1 / 0.12e2)*_t62;
  const double _t64 = _t58*_t63;
  const double _t65 = _t57*_t64;
  const double _t66 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t65));
  const double _t67 = _t52*_t66;
  const double _t68 = xc_log1p(-_t67);
  const double _t72 = _hc0[0] + _t68*_t71;
  const double _t73 = 0.4e1*_t16*_t17*_t22*_t32*na*nb - _t72;
  const double _t74 = _hc8[0]*_t73 + _t72;
  const double _t77 = -_hc0[4]*_t76;
  const double _t80 = _hc0[1]*_t79 + _t77;
  const double _t92 = _hc0[0]*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = -_t46*_t47*_t49*_t80 - _t93;
  const double _t95 = _t52 + 0.1e1;
  const double _t96 = _t66*_t95;
  const double _t97 = _t94*_t96;
  const double _t98 = _t65 + 0.1e1;
  const double _t99 = (0.1e1 / (_t98));
  const double _t100 = _t66 + 0.1e1;
  const double _t101 = _t57*_t58;
  const double _t102 = (0.1e1 / 0.12e2)*_t101;
  const double _t103 = _t94*_t95;
  const double _t104 = (0.1e1 / (_t52 * _t52));
  const double _t105 = _t104*_t60;
  const double _t106 = _t103*_t105;
  const double _t107 = _t102*_t106;
  const double _t110 = (0.1e1 / 0.24e2)*_t62;
  const double _t112 = _hc1[4]*_t18*_t50;
  const double _t113 = _t111*_t112;
  const double _t114 = _t110*_t113;
  const double _t115 = (0.7e1 / 0.36e2)*_t62;
  const double _t117 = _t116*_t56;
  const double _t118 = _t115*_t117;
  const double _t119 = _t11*_t114 + _t11*_t118;
  const double _t120 = -0.1e1 / 0.12e2*_hc1[0]*_t109*_t11*_t46*_t49*_t53*_t54*_t58*_t61 + _t119;
  const double _t121 = _t107 + _t120;
  const double _t122 = -_t121;
  const double _t123 = (0.1e1 / 0.4e1)*_t100*_t122*_t52*_t99 - _t97;
  const double _t124 = 0.1e1 - _t67;
  const double _t125 = (0.1e1 / (_t124));
  const double _t126 = _t125*_t71;
  const double _t127 = _t123*_t126;
  const double _t129 = _t128*_t68;
  const double _t130 = _t129*_t88;
  const double _t135 = _hc0[1]*_t134;
  const double _t136 = _t135 + _t77;
  const double _t137 = _t127 + _t130 + _t136;
  const double _t159 = _hc2[1]*_t79 + _hc3[1]*_t133;
  const double _t160 = _t159*_t16;
  const double _t161 = _t158*_t160;
  const double _t164 = _hc9[1]*_t163;
  const double _t165 = -_hc5[1]*_t164 - _hc5[4]*_t76 - _hc6[1]*_t76;
  const double _t166 = _t16*_t22;
  const double _t167 = _t166*nb;
  const double _t169 = _t167*_t168;
  const double _t170 = 0.8e1*_t169;
  const double _t171 = -0.4e1*_t165*_t17*_t22*_t32*na*nb + _t170*na;
  const double _t172 = -_t137 + 0.4e1*_t154*_t16*_t17*_t22*na*nb - _t155*_t161 + 0.4e1*_t16*_t17*_t22*_t32*nb - _t171;
  const double _t173 = _hc8[0]*_t172;
  const double _t175 = _hc10[4]*_t174;
  const double _t176 = _hc11[10]*_t12;
  const double _t177 = _t162*_t176;
  const double _t178 = _hc7[20]*_t134 - _t175*ta - _t177;
  const double _t179 = _hc8[1]*_t73;
  const double _t180 = _t178*_t179;
  const double _t181 = _t173 + _t180;
  const double _t183 = _hc0[1]*_t182 + _t77;
  const double _t189 = _t188*_t92;
  const double _t190 = -_t183*_t46*_t47*_t49 - _t189;
  const double _t191 = _t190*_t95;
  const double _t192 = _t105*_t191;
  const double _t195 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t194*_t46*_t49*_t53*_t54*_t58*_t61 + _t119;
  const double _t196 = _t102*_t192 + _t195;
  const double _t197 = -_t196;
  const double _t198 = -0.1e1 / 0.4e1*_t100*_t197*_t52*_t99 + _t190*_t96;
  const double _t199 = -_t198;
  const double _t200 = _t126*_t199;
  const double _t201 = _t129*_t187;
  const double _t204 = _hc0[1]*_t203;
  const double _t205 = _t204 + _t77;
  const double _t206 = _t200 + _t201 + _t205;
  const double _t209 = _hc2[1]*_t182 + _hc3[1]*_t202;
  const double _t210 = _t16*_t209;
  const double _t211 = _t155*_t210;
  const double _t212 = -_t158*_t211 + 0.4e1*_t16*_t17*_t208*_t22*na*nb + 0.4e1*_t16*_t17*_t22*_t32*na - _t171 - _t206;
  const double _t213 = _hc8[0]*_t212;
  const double _t215 = _hc10[1]*_t214;
  const double _t216 = _hc7[20]*_t203 - _t177 - _t215*tb;
  const double _t217 = _t179*_t216;
  const double _t218 = _t213 + _t217;
  const double _t220 = _hc11[10]*_t219;
  const double _t221 = _t10*_t220;
  const double _t222 = _t179*_t221;
  const double _t223 = (0.1e1 / 0.48e2)*_t99;
  const double _t224 = _t100*_t58;
  const double _t225 = _t125*_t224*_t3*_t55;
  const double _t226 = _t225*_t44;
  const double _t227 = _t223*_t226;
  const double _t228 = 0.2e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*na*nb - _t227;
  const double _t229 = _hc8[0]*_t228 + (0.1e1 / 0.2e1)*_t222 + _t227;
  const double _t230 = _t1*_t229;
  const double _t231 = (0.1e1 / 0.24e2)*_t99;
  const double _t232 = _t226*_t231;
  const double _t233 = 0.4e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*na*nb - _t232;
  const double _t234 = _hc8[0]*_t233 + _t222 + _t232;
  const double _t235 = _hc10[4]*_t14;
  const double _t236 = _t179*_t235;
  const double _t237 = _hc10[1]*_t15;
  const double _t238 = _t179*_t237;
  const double _t239 = -0.1e1 / 0.3e1*_hc0[4]*_t75;
  const double _t240 = (0.1e1 / (_t124 * _t124));
  const double _t241 = (_t123 * _t123);
  const double _t255 = 0.16e2*_t167*na;
  const double _t261 = _t16*_t260;
  const double _t263 = _t155*_t160*na;
  const double _t264 = _t159*_t165;
  const double _t267 = _hc0[4]*_t266;
  const double _t271 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t272 = -_t271*_t75;
  const double _t273 = -_hc0[7]*_t76;
  const double _t274 = -_t136*_t51 - _t93;
  const double _t275 = (_t274 * _t274);
  const double _t284 = _t80*_t91;
  const double _t285 = -0.1e1 / 0.36e2*_hc0[7]*_t75;
  const double _t286 = _hc0[0]*_t50/pow(_t44, 0.5e1);
  const double _t287 = _t286*_t89;
  const double _t288 = _t283*_t92 - 0.2e1*_t284*_t89 - _t287*(-0.2e1*_t84 - 0.2e1*_t87) + _t46*_t47*_t49*(-_hc0[1]*_t258 + _t10*_t2*_t4*(_t271*_t79 + _t285) - _t267 - _t79*(_hc0[2]*_t79 + _t272));
  const double _t289 = (0.1e1 / (_t98 * _t98));
  const double _t290 = _t100*_t52;
  const double _t291 = (0.1e1 / 0.4e1)*_t290;
  const double _t292 = _t289*_t291;
  const double _t293 = _t102*_t105*_t95;
  const double _t294 = (0.1e1 / 0.16e2)*_t289*_t290;
  const double _t295 = (0.7e1 / 0.18e2)*_t117;
  const double _t296 = _t46*_t61;
  const double _t297 = _t109*_t11*_t296;
  const double _t299 = _t109*_t61;
  const double _t300 = _hc1[4]*_t111*_t18*_t51;
  const double _t301 = _t299*_t300;
  const double _t302 = _t102*_t296;
  const double _t303 = (0.1e1 / 0.6e1)*_t101;
  const double _t304 = _t303*_t60*(_t95 * _t95)/(_t52 * _t52 * _t52);
  const double _t305 = _t102*_t90;
  const double _t306 = _t299*_t305;
  const double _t307 = _t106*_t113;
  const double _t308 = _t106*_t11;
  const double _t309 = _t103*_t104*_t46;
  const double _t313 = _t11*_t112*_t115*_t311 + _t11*_t49*_t53*_t54*_t64*(_hc1[4]*_t266 + _hc1[7]*_t310) + (0.35e2 / 0.54e2)*_t312*_t57*_t62;
  const double _t314 = _t44*_t48*_t68*_t69;
  const double _t315 = _t314*_t88;
  const double _t316 = _t125*_t128;
  const double _t317 = _t123*_t316;
  const double _t318 = _hc0[1]*_t270 + _t108*_t315 + _t126*((0.1e1 / 0.2e1)*_t100*_t122*_t94*_t95*_t99 + (0.1e1 / 0.4e1)*_t100*_t52*_t99*(-_t109*_t303*_t309 - _t275*_t293 + _t275*_t304 - _t288*_t293 - _t295*_t297 + _t295*_t308 - _t298*_t301 + _t298*_t307 + _t302*(-_t279 - _t282) + _t306*_t89 + _t313) - (_t121 * _t121)*_t292 - _t275*_t96 - _t288*_t96 - _t294*((-_t120 - _t274*_t293) * (-_t120 - _t274*_t293))) + _t129*_t283 + _t134*(_hc0[2]*_t134 + _t272) + _t267 + 0.2e1*_t317*_t88 - _t76*(_hc0[5]*_t134 + _t273);
  const double _t320 = _hc5[1]*_hc9[1];
  const double _t321 = -0.24e2*_t16*_t22*_t24*_t32*na*nb + 0.16e2*_t165*_t168*_t22*na*nb - 0.4e1*_t17*_t22*_t32*na*nb*(_hc5[4]*_t266 + _hc6[1]*_t266 + _hc6[2]*_t310 + _t12*_t319*_t320 - _t164*(-_hc5[2]*_t164 - _hc5[5]*_t76) - _t76*(-_hc5[5]*_t164 - _hc5[7]*_t76));
  const double _t322 = _t176*_t319;
  const double _t323 = _hc10[23]*_t134;
  const double _t325 = _hc10[16]*_t163;
  const double _t326 = _hc10[23]*_t324;
  const double _t327 = _hc11[26]*_t163;
  const double _t328 = _hc8[2]*_t73;
  const double _t329 = _hc8[1]*_t178;
  const double _t331 = _t166*_t168*na;
  const double _t332 = 0.8e1*_t167*na;
  const double _t335 = _t211*na;
  const double _t336 = _t165*_t209;
  const double _t337 = _hc0[1]*_t269;
  const double _t338 = _hc0[2]*_t203 + _t272;
  const double _t344 = _t183*_t91;
  const double _t345 = _hc0[2]*_t182 + _t272;
  const double _t346 = -_t10*_t2*_t4*(_t182*_t271 + _t285) + _t267;
  const double _t348 = -_t188*_t284 - _t287*_t347 + _t343*_t92 - _t344*_t89 + _t46*_t47*_t49*(-_t337 - _t345*_t79 - _t346);
  const double _t349 = _t100*_t191;
  const double _t350 = _t100*_t103;
  const double _t351 = (0.7e1 / 0.36e2)*_t117;
  const double _t352 = _t11*_t194*_t296;
  const double _t354 = _t194*_t61;
  const double _t355 = _t300*_t354;
  const double _t356 = _t113*_t192;
  const double _t357 = _t11*_t192;
  const double _t358 = _t104*_t191*_t46;
  const double _t359 = _t291*_t99;
  const double _t360 = _t199*_t316;
  const double _t361 = _t123*_t240;
  const double _t362 = _t267 - _t76*(_hc0[5]*_t203 + _t273);
  const double _t363 = _t126*(_t122*_t196*_t292 - _t122*_t197*_t294 + (0.1e1 / 0.4e1)*_t122*_t349*_t99 - _t190*_t97 + (0.1e1 / 0.4e1)*_t197*_t350*_t99 - _t348*_t96 + _t359*(-_t102*_t109*_t358 - _t102*_t194*_t309 - _t107*_t190 + _t188*_t306 + _t190*_t304*_t94 - _t293*_t348 - _t297*_t351 - _t301*_t353 + _t302*(-_t340 - _t342) + _t307*_t353 + _t308*_t351 + _t313 - _t351*_t352 + _t351*_t357 - _t353*_t355 + _t353*_t356)) + _t129*_t343 + _t134*_t338 + _t187*_t317 + _t193*_t315 + _t198*_t361*_t71 + _t337 + _t360*_t88 + _t362;
  const double _t365 = -_hc10[21]*_t364 + _hc7[30]*_t203 - _t327;
  const double _t366 = -_t163*(_hc11[26]*_t203 - _t325) + _t322;
  const double _t367 = _hc8[1]*_t216;
  const double _t368 = _t178*_t328;
  const double _t369 = (_t199 * _t199);
  const double _t372 = -_t189 - _t205*_t51;
  const double _t373 = (_t372 * _t372);
  const double _t377 = -_t188*_t286*_t347 - 0.2e1*_t188*_t344 + _t376*_t92 + _t46*_t47*_t49*(-_hc0[1]*_t370 - _t182*_t345 - _t346);
  const double _t378 = _hc0[1]*_t371 + _t126*((0.1e1 / 0.2e1)*_t100*_t190*_t197*_t95*_t99 + (0.1e1 / 0.4e1)*_t100*_t52*_t99*(_t188*_t305*_t354 - _t194*_t303*_t358 - _t293*_t373 - _t293*_t377 - _t295*_t352 + _t295*_t357 - _t298*_t355 + _t298*_t356 + _t302*(-_t374 - _t375) + _t304*_t373 + _t313) - (_t196 * _t196)*_t292 - _t294*((-_t195 - _t293*_t372) * (-_t195 - _t293*_t372)) - _t373*_t96 - _t377*_t96) + _t129*_t376 + _t187*_t193*_t314 + 0.2e1*_t187*_t360 + _t203*_t338 + _t362;
  const double _t379 = _t219*_t320;
  const double _t381 = _t155*_t379*_t380;
  const double _t382 = _t159*_t381;
  const double _t383 = _hc5[2]*((_hc9[1]) * (_hc9[1]));
  const double _t384 = _t111*_t383;
  const double _t386 = _hc5[5]*_hc9[1]*_t219*_t276*_t5;
  const double _t388 = _t22*nb;
  const double _t389 = -0.4e1*_t17*_t22*_t32*na*nb*(-_t379*_t385 - 0.2e1 / 0.3e1*_t384 - 0.1e1 / 0.12e2*_t386) + _t312*_t32*_t379*_t387*_t388;
  const double _t390 = _t56*_t58;
  const double _t391 = _t350*_t390;
  const double _t392 = _t223*_t62;
  const double _t393 = (0.1e1 / 0.12e2)*_t390;
  const double _t394 = _t114 + _t118;
  const double _t395 = _t224*_t289*_t56*_t60;
  const double _t396 = _t122*_t395;
  const double _t397 = _t225*_t88;
  const double _t398 = _t224*_t3*_t44*_t55;
  const double _t399 = _t361*_t398;
  const double _t400 = _t126*(_t359*((0.1e1 / 0.12e2)*_hc1[0]*_t109*_t46*_t49*_t53*_t54*_t58*_t61 - _t106*_t393 - _t394) + _t391*_t392 - 0.5e1 / 0.192e3*_t396) + _t223*_t397 - _t223*_t399;
  const double _t401 = _hc10[16]*_t111;
  const double _t402 = _t220*_t385 + (0.2e1 / 0.3e1)*_t401;
  const double _t403 = _hc8[1]*_t172;
  const double _t404 = _t221*_t403;
  const double _t405 = _t221*_t368;
  const double _t406 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t116*_t154*_t219*_t22*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*nb - _t33*_t382 - _t389 - _t400) + _t179*((0.1e1 / 0.2e1)*_hc11[26]*_t10*_t134*_t219 - _t402) + _t228*_t329 + _t400 + (0.1e1 / 0.2e1)*_t404 + (0.1e1 / 0.2e1)*_t405) + _t229;
  const double _t407 = _t388*na;
  const double _t408 = _t32*_t407;
  const double _t409 = -0.4e1*_t17*_t22*_t32*na*nb*(-_t162*_t379 - 0.4e1 / 0.3e1*_t384 - 0.1e1 / 0.6e1*_t386) + 0.8e1*_t312*_t379*_t408;
  const double _t410 = _t110*_t99;
  const double _t411 = (0.1e1 / 0.6e1)*_t390;
  const double _t412 = _t113*_t63 + _t295*_t62;
  const double _t413 = _t126*(_t359*((0.1e1 / 0.6e1)*_hc1[0]*_t109*_t46*_t49*_t53*_t54*_t58*_t61 - _t106*_t411 - _t412) + _t391*_t410 - 0.5e1 / 0.96e2*_t396) + _t231*_t397 - _t231*_t399;
  const double _t414 = _t162*_t220 + (0.4e1 / 0.3e1)*_t401;
  const double _t415 = _t209*_t381;
  const double _t416 = _t349*_t390;
  const double _t417 = _t197*_t395;
  const double _t418 = _t187*_t225;
  const double _t419 = _t199*_t240*_t398;
  const double _t420 = _t126*(_t359*((0.1e1 / 0.12e2)*_hc1[0]*_t194*_t46*_t49*_t53*_t54*_t58*_t61 - _t192*_t393 - _t394) + _t392*_t416 - 0.5e1 / 0.192e3*_t417) + _t223*_t418 - _t223*_t419;
  const double _t421 = _hc8[1]*_t212;
  const double _t422 = _t221*_t421;
  const double _t423 = _t216*_t328;
  const double _t424 = _t221*_t423;
  const double _t425 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t116*_t208*_t219*_t22*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*na - _t33*_t415 - _t389 - _t420) + _t179*((0.1e1 / 0.2e1)*_hc11[26]*_t10*_t203*_t219 - _t402) + _t228*_t367 + _t420 + (0.1e1 / 0.2e1)*_t422 + (0.1e1 / 0.2e1)*_t424) + _t229;
  const double _t426 = _t126*(_t359*((0.1e1 / 0.6e1)*_hc1[0]*_t194*_t46*_t49*_t53*_t54*_t58*_t61 - _t192*_t411 - _t412) + _t410*_t416 - 0.5e1 / 0.96e2*_t417) + _t231*_t418 - _t231*_t419;
  const double _t429 = _hc10[16]*_t179*_t428;
  const double _t431 = _hc11[10]*_t10*_t179*_t430;
  const double _t432 = ((_hc11[10]) * (_hc11[10]))*_t328*_t428;
  const double _t433 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t289*_t311*_t49/_t44;
  const double _t434 = (_t100 * _t100)*_t240*_t433;
  const double _t435 = (0.1e1 / 0.768e3)*_t434;
  const double _t436 = (0.5e1 / 0.768e3)*_t66 + 0.5e1 / 0.768e3;
  const double _t437 = _t125*_t433*_t61;
  const double _t438 = _hc8[1]*_t228;
  const double _t439 = _t221*_t438;
  const double _t440 = _t320*_t380*_t430;
  const double _t441 = _t311*_t383*_t427;
  const double _t442 = _t1*(_hc8[0]*(-_t407*_t440 + _t408*_t441 + _t435 + _t436*_t437) + (0.1e1 / 0.4e1)*_t429 - 0.1e1 / 0.4e1*_t431 + (0.1e1 / 0.4e1)*_t432 - _t435 - _t436*_t437 + _t439);
  const double _t443 = (0.1e1 / 0.384e3)*_t434;
  const double _t444 = (0.5e1 / 0.384e3)*_t66 + 0.5e1 / 0.384e3;
  const double _t445 = _hc8[1]*_t233;
  const double _t446 = _t221*_t445;
  const double _t447 = _t33*_t388;
  const double _t448 = _t32*_t441;
  const double _t449 = _t1*(_hc8[0]*(_t437*_t444 - _t440*_t447 + _t443 + _t447*_t448) + (0.1e1 / 0.2e1)*_t429 - 0.1e1 / 0.2e1*_t431 + (0.1e1 / 0.2e1)*_t432 - _t437*_t444 + _t439 - _t443 + (0.1e1 / 0.2e1)*_t446);
  const double _t450 = (0.1e1 / 0.192e3)*_t434;
  const double _t451 = (0.5e1 / 0.192e3)*_t66 + 0.5e1 / 0.192e3;
  const double _t452 = _t387*_t388;
  const double _t453 = _t221*_t328;
  const double _t454 = _t235*_t453;
  const double _t455 = _t1*(_t235*_t438 + (0.1e1 / 0.2e1)*_t454);
  const double _t456 = _t237*_t453;
  const double _t457 = _t1*(_t237*_t438 + (0.1e1 / 0.2e1)*_t456);
  const double _t458 = _t1*_t328;

  const double zk = _t74;
  const double dF_dna = _t1*(_t137 + _t181) + _t74;
  const double dF_dnb = _t1*(_t206 + _t218) + _t74;
  const double dF_dgaa = _t230;
  const double dF_dgab = _t1*_t234;
  const double dF_dgbb = _t230;
  const double dF_dta = _t1*_t236;
  const double dF_dtb = _t1*_t238;
  const double d2F_dna2 = _t1*(_hc8[0]*(0.16e2*_t147*_t159*_t16*_t19*_t20*_t32*na*nb + 0.8e1*_t154*_t16*_t17*_t22*nb + 0.8e1*_t154*_t165*_t17*_t22*na*nb + 0.4e1*_t16*_t17*_t22*na*nb*(-_t242 - _t243 - _t244 - _t245 - 0.4e1*_t246 + _t253) - _t160*_t257 + 0.8e1*_t165*_t17*_t22*_t32*nb - 0.16e2*_t169 + _t240*_t241*_t45*_t48*_t69 - _t254*_t255 - _t261*(_hc2[1]*_t258 + _hc2[2]*(_t134 * _t134) + _hc3[1]*(_t247 + _t259) + _hc3[2]*(_t133 * _t133)) - 0.8e1*_t262*_t263 - _t264*_t265 - _t318 - _t321) + 0.2e1*_t172*_t329 + (_t178 * _t178)*_t328 + _t179*((0.40e2 / 0.9e1)*_hc10[4]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t270 + _t134*(_hc7[30]*_t134 - _t326 - _t327) - _t163*(_hc11[26]*_t134 - _t325) + _t322 - _t323*_t324) + _t240*_t241*_t330 + _t318) + 0.2e1*_t127 + 0.2e1*_t130 + 0.2e1*_t135 + 0.2e1*_t173 + 0.2e1*_t180 + _t239;
  const double d2F_dna_dnb = _t1*(_hc8[0]*(0.8e1*_t147*_t159*_t16*_t19*_t20*_t32*na*nb + 0.8e1*_t147*_t16*_t19*_t20*_t209*_t32*na*nb + 0.4e1*_t154*_t16*_t17*_t22*na + 0.4e1*_t154*_t165*_t17*_t22*na*nb - _t157*_t211 + 0.4e1*_t16*_t17*_t208*_t22*nb + 0.4e1*_t16*_t17*_t22*_t32 + 0.4e1*_t16*_t17*_t22*na*nb*(-0.2e1*_t246 - _t247 - 0.6e1*_t248 - 0.10e2*_t249 - 0.14e2*_t250 + 0.110e3*_t251*_t31 - 0.18e2*_t252 - 0.2e1*_t259) - _t161*_t21 + 0.4e1*_t165*_t17*_t208*_t22*na*nb + 0.4e1*_t165*_t17*_t22*_t32*na + 0.4e1*_t165*_t17*_t22*_t32*nb - _t170 - _t254*_t332 - _t260*_t264 - _t260*_t336 - _t261*(_hc2[1]*_t269 + _hc2[2]*_t182*_t79 - _hc3[1]*_t269 + _hc3[2]*_t133*_t202) - 0.4e1*_t262*_t335 - 0.4e1*_t263*_t334 - _t321 - 0.8e1*_t331 - _t332*_t333 - _t363) + _t172*_t367 + _t179*(_hc7[20]*_t269 + _t134*_t365 - _t203*_t326 + _t366) + _t212*_t329 + _t216*_t368 + _t363) + _t127 + _t130 + _t135 + _t181 + _t200 + _t201 + _t204 + _t218 + _t239;
  const double d2F_dnb2 = _t1*(_hc8[0]*(0.16e2*_t147*_t16*_t19*_t20*_t209*_t32*na*nb + 0.8e1*_t16*_t17*_t208*_t22*na + 0.4e1*_t16*_t17*_t22*na*nb*(_t242 + _t243 + _t244 + _t245 + _t253 - 0.4e1*_t259) + 0.8e1*_t165*_t17*_t208*_t22*na*nb + 0.8e1*_t165*_t17*_t22*_t32*na - _t21*_t210*_t256*na + _t240*_t369*_t45*_t48*_t69 - _t255*_t333 - _t261*(_hc2[1]*_t370 + _hc2[2]*(_t203 * _t203) + _hc3[1]*(_t259 + _t268) + _hc3[2]*(_t202 * _t202)) - _t265*_t336 - _t321 - 0.16e2*_t331 - 0.8e1*_t334*_t335 - _t378) + _t179*((0.40e2 / 0.9e1)*_hc10[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _hc10[21]*_t203*_t364 + _hc7[20]*_t371 + _t203*_t365 + _t366) + 0.2e1*_t212*_t367 + (_t216 * _t216)*_t328 + _t240*_t330*_t369 + _t378) + 0.2e1*_t200 + 0.2e1*_t201 + 0.2e1*_t204 + 0.2e1*_t213 + 0.2e1*_t217 + _t239;
  const double d2F_dna_dgaa = _t406;
  const double d2F_dna_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t116*_t154*_t219*_t22*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*nb - _t382*_t387 - _t409 - _t413) + _t179*(_hc11[26]*_t10*_t134*_t219 - _t414) + _t233*_t329 + _t404 + _t405 + _t413) + _t234;
  const double d2F_dna_dgbb = _t406;
  const double d2F_dnb_dgaa = _t425;
  const double d2F_dnb_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t116*_t208*_t219*_t22*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t116*_t219*_t22*_t32*na - _t387*_t415 - _t409 - _t426) + _t179*(_hc11[26]*_t10*_t203*_t219 - _t414) + _t233*_t367 + _t422 + _t424 + _t426) + _t234;
  const double d2F_dnb_dgbb = _t425;
  const double d2F_dna_dta = _t1*(_t179*(_t14*_t323 - _t175) + _t235*_t368 + _t235*_t403) + _t236;
  const double d2F_dna_dtb = _t1*(_hc10[21]*_t134*_t15*_t179 + _t237*_t368 + _t237*_t403) + _t238;
  const double d2F_dnb_dta = _t1*(_hc10[23]*_t14*_t179*_t203 + _t235*_t421 + _t235*_t423) + _t236;
  const double d2F_dnb_dtb = _t1*(_t179*(_hc10[21]*_t15*_t203 - _t215) + _t237*_t421 + _t237*_t423) + _t238;
  const double d2F_dgaa2 = _t442;
  const double d2F_dgaa_dgab = _t449;
  const double d2F_dgaa_dgbb = _t442;
  const double d2F_dgab2 = _t1*(_hc8[0]*(_t437*_t451 - _t440*_t452 + _t448*_t452 + _t450) + _t429 - _t431 + _t432 - _t437*_t451 + 0.2e1*_t446 - _t450);
  const double d2F_dgab_dgbb = _t449;
  const double d2F_dgbb2 = _t442;
  const double d2F_dgaa_dta = _t455;
  const double d2F_dgaa_dtb = _t457;
  const double d2F_dgab_dta = _t1*(_t235*_t445 + _t454);
  const double d2F_dgab_dtb = _t1*(_t237*_t445 + _t456);
  const double d2F_dgbb_dta = _t455;
  const double d2F_dgbb_dtb = _t457;
  const double d2F_dta2 = ((_hc10[4]) * (_hc10[4]))*_t458/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t235*_t237*_t458;
  const double d2F_dtb2 = ((_hc10[1]) * (_hc10[1]))*_t458/(nb * nb * nb * POW_1_3(nb));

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

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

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
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = M_CBRT2;
  const double _t20 = (0.1e1 / ((0.2e1*_t19 - 0.2e1)));
  const double _t21 = 2.363*_t19 - 2.363;
  const double _t22 = _t20*_t21;
  const double _t24 = (_t8 * _t8);
  const double _t25 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t26 = (_t8 * _t8 * _t8 * _t8);
  const double _t27 = pow(_t1, -0.6e1);
  const double _t28 = pow(_t8, 0.6e1);
  const double _t29 = pow(_t1, -0.8e1);
  const double _t30 = pow(_t8, 0.8e1);
  const double _t31 = pow(_t1, -0.10e2);
  const double _t32 = pow(_t8, 0.10e2);
  const double _t33 = _t18*_t24 + _t25*_t26 + _t27*_t28 + _t29*_t30 + _t31*_t32 + 0.1e1;
  const double _t34 = 0.2e1*na;
  const double _t35 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t36 = _t9*(_t34 - _t35) <= 0;
  const double _t37 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t38 = (POW_1_3(na) * POW_1_3(na));
  const double _t39 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t40 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = _t39*_t40;
  const double _t42 = 0.2e1*nb;
  const double _t43 = -_t42;
  const double _t44 = _t9*(-_t35 - _t43) <= 0;
  const double _t45 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t46 = (0.1e1 / 0.2e1)*my_piecewise3(_t36, _t37, _t38*_t41) + (0.1e1 / 0.2e1)*my_piecewise3(_t44, _t37, _t41*_t45);
  const double _t47 = (_t46 * _t46 * _t46);
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = (M_PI * M_PI);
  const double _t50 = M_LN2;
  const double _t51 = 0.1e1 - _t50;
  const double _t52 = (0.1e1 / (_t51));
  const double _t53 = _t49*_t52;
  const double _t54 = _t48*_t53;
  const double _t57 = (_t46 * _t46);
  const double _t58 = (0.1e1 / (_t57));
  const double _t61 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t62 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t63 = _t61*_t62;
  const double _t64 = (M_PI * M_PI * M_CBRTPI);
  const double _t65 = _t52*_t64;
  const double _t66 = _t63*_t65;
  const double _t73 = (0.1e1 / (_t49));
  const double _t74 = _t47*_t73;
  const double _t75 = _t51*_t74;
  const double _t79 = _t11*_t5;
  const double _t80 = (0.1e1 / 0.6e1)*_t79;
  const double _t82 = -_t9;
  const double _t83 = _t18*_t8;
  const double _t84 = _t82 + _t83;
  const double _t85 = -_t84;
  const double _t88 = -_t18*_t8;
  const double _t89 = _t88 + _t9;
  const double _t92 = _t39/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t93 = (0.2e1 / 0.3e1)*_t92;
  const double _t94 = _t45*_t93;
  const double _t95 = my_piecewise3(_t44, 0, -_t94);
  const double _t96 = (0.1e1 / (POW_1_3(na)));
  const double _t97 = _t38*_t93;
  const double _t98 = my_piecewise3(_t36, 0, (0.2e1 / 0.3e1)*_t39*_t40*_t96 - _t97);
  const double _t99 = (0.3e1 / 0.2e1)*_t95 + (0.3e1 / 0.2e1)*_t98;
  const double _t100 = -_t99;
  const double _t101 = (0.1e1 / (_t46 * _t46 * _t46 * _t46));
  const double _t102 = _t101*_t53;
  const double _t119 = _t95 + _t98;
  const double _t120 = -_t119;
  const double _t124 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t125 = (0.1e1 / 0.24e2)*_t124;
  const double _t128 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t142 = _t51*_t73;
  const double _t143 = _t142*_t57;
  const double _t148 = _t34 + _t43;
  const double _t149 = pow(_t8, 0.9e1);
  const double _t150 = 0.10e2*_t149*_t31;
  const double _t151 = pow(_t8, 0.7e1);
  const double _t152 = 0.8e1*_t151*_t29;
  const double _t153 = pow(_t8, 0.5e1);
  const double _t154 = 0.6e1*_t153*_t27;
  const double _t155 = (_t8 * _t8 * _t8);
  const double _t156 = 0.4e1*_t155*_t25;
  const double _t157 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t158 = 0.2e1*_t157;
  const double _t159 = pow(_t1, -0.5e1);
  const double _t160 = pow(_t1, -0.7e1);
  const double _t161 = pow(_t1, -0.9e1);
  const double _t162 = pow(_t1, -0.11e2);
  const double _t163 = _t158*_t24 + 0.4e1*_t159*_t26 + 0.6e1*_t160*_t28 + 0.8e1*_t161*_t30 + 0.10e2*_t162*_t32;
  const double _t164 = _t148*_t18 + _t150 + _t152 + _t154 + _t156 - _t163;
  const double _t168 = 0.4e1*_t18;
  const double _t169 = _t168*_t33;
  const double _t170 = na*nb;
  const double _t171 = _t169*_t170;
  const double _t172 = (0.4e1 / 0.3e1)*_t61;
  const double _t173 = _t13*_t172;
  const double _t176 = 0.8e1*na;
  const double _t187 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t188 = (0.5e1 / 0.3e1)*_t187;
  const double _t195 = _t83 + _t9;
  const double _t196 = -_t195;
  const double _t199 = _t82 + _t88;
  const double _t202 = my_piecewise3(_t36, 0, -_t97);
  const double _t203 = (0.1e1 / (POW_1_3(nb)));
  const double _t204 = my_piecewise3(_t44, 0, (0.2e1 / 0.3e1)*_t203*_t39*_t40 - _t94);
  const double _t205 = (0.3e1 / 0.2e1)*_t202 + (0.3e1 / 0.2e1)*_t204;
  const double _t206 = -_t205;
  const double _t213 = _t202 + _t204;
  const double _t214 = -_t213;
  const double _t224 = -_t148;
  const double _t225 = -_t150 - _t152 - _t154 - _t156 - _t163 + _t18*_t224;
  const double _t231 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t232 = (0.5e1 / 0.3e1)*_t231;
  const double _t238 = (0.1e1 / (_t13));
  const double _t258 = (0.1e1 / 0.3e1)*_t79;
  const double _t260 = _t5*_t61;
  const double _t261 = (0.2e1 / 0.9e1)*_t260;
  const double _t263 = 0.2e1*_t18;
  const double _t264 = -_t263;
  const double _t265 = _t158*_t8;
  const double _t266 = _t264 + _t265;
  const double _t277 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t278 = (0.10e2 / 0.9e1)*_t277;
  const double _t279 = _t39*_t45;
  const double _t280 = _t278*_t279;
  const double _t281 = my_piecewise3(_t44, 0, _t280);
  const double _t282 = (0.1e1 / (na * POW_1_3(na)));
  const double _t283 = (0.2e1 / 0.9e1)*_t41;
  const double _t284 = _t92*_t96;
  const double _t285 = my_piecewise3(_t36, 0, (0.10e2 / 0.9e1)*_t277*_t38*_t39 - _t282*_t283 - 0.8e1 / 0.9e1*_t284);
  const double _t286 = (0.3e1 / 0.2e1)*_t281 + (0.3e1 / 0.2e1)*_t285;
  const double _t287 = -_t286;
  const double _t294 = _t148*_t157 - _t263;
  const double _t299 = pow(_t46, -0.5e1);
  const double _t300 = _t299*_t53;
  const double _t302 = -0.2e1*_t95 - 0.2e1*_t98;
  const double _t303 = _t100*_t302;
  const double _t317 = _t281 + _t285;
  const double _t318 = -_t317;
  const double _t341 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t342 = _t277*_t341;
  const double _t343 = (0.1e1 / 0.36e2)*_t342;
  const double _t345 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t348 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t356 = (0.1e1 / 0.12e2)*_t124;
  const double _t371 = _t119*_t99;
  const double _t382 = 0.16e2*_t33;
  const double _t384 = _t148*_t157;
  const double _t385 = 0.200e3*_t149*_t162;
  const double _t386 = 0.128e3*_t151*_t161;
  const double _t387 = 0.72e2*_t153*_t160;
  const double _t388 = 0.32e2*_t155*_t159;
  const double _t389 = _t24*_t25;
  const double _t390 = _t26*_t27;
  const double _t391 = _t28*_t29;
  const double _t392 = pow(_t1, -0.12e2);
  const double _t393 = _t30*_t31;
  const double _t394 = _t263 + 0.110e3*_t32*_t392 + 0.18e2*_t389 + 0.50e2*_t390 + 0.98e2*_t391 + 0.162e3*_t393;
  const double _t395 = -_t385 - _t386 - _t387 - _t388 + _t394;
  const double _t396 = -0.4e1*_t384 + _t395;
  const double _t400 = 0.8e1*nb;
  const double _t401 = _t18*_t400;
  const double _t402 = _t33*_t401;
  const double _t403 = (_t85 * _t85);
  const double _t404 = _t157*_t224;
  const double _t405 = _t263 + _t404;
  const double _t406 = (_t84 * _t84);
  const double _t409 = _t176*_t18;
  const double _t410 = _t409*nb;
  const double _t411 = _t164*_t410;
  const double _t412 = _t33*_t409;
  const double _t418 = (0.28e2 / 0.9e1)*_t128;
  const double _t419 = _t13*_t418;
  const double _t425 = _t157*_t382;
  const double _t430 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t431 = (0.40e2 / 0.9e1)*_t430;
  const double _t450 = -_t51*_t74;
  const double _t452 = _t263 - 0.110e3*_t32*_t392 + 0.6e1*_t389 + 0.10e2*_t390 + 0.14e2*_t391 + 0.18e2*_t393;
  const double _t453 = -0.2e1*_t384 - 0.2e1*_t404 - _t452;
  const double _t455 = _t176*nb;
  const double _t456 = _t169*na;
  const double _t457 = _t168*na*nb;
  const double _t468 = _t38*_t39;
  const double _t469 = _t278*_t468;
  const double _t470 = my_piecewise3(_t36, 0, -0.4e1 / 0.9e1*_t284 + _t469);
  const double _t471 = _t203*_t92;
  const double _t472 = my_piecewise3(_t44, 0, _t280 - 0.4e1 / 0.9e1*_t471);
  const double _t473 = (0.3e1 / 0.2e1)*_t470 + (0.3e1 / 0.2e1)*_t472;
  const double _t474 = -_t473;
  const double _t476 = _t102*_t206;
  const double _t485 = -0.2e1*_t202 - 0.2e1*_t204;
  const double _t506 = _t470 + _t472;
  const double _t507 = -_t506;
  const double _t558 = _t263 + _t265;
  const double _t563 = my_piecewise3(_t36, 0, _t469);
  const double _t564 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t565 = my_piecewise3(_t44, 0, (0.10e2 / 0.9e1)*_t277*_t39*_t45 - _t283*_t564 - 0.8e1 / 0.9e1*_t471);
  const double _t566 = (0.3e1 / 0.2e1)*_t563 + (0.3e1 / 0.2e1)*_t565;
  const double _t567 = -_t566;
  const double _t569 = 0.2e1*_t476;
  const double _t570 = _t263 + _t384;
  const double _t579 = _t563 + _t565;
  const double _t580 = -_t579;
  const double _t605 = _t385 + _t386 + _t387 + _t388 + _t394;
  const double _t606 = -0.4e1*_t404 + _t605;
  const double _t607 = 0.16e2*nb;
  const double _t609 = (_t195 * _t195);
  const double _t610 = _t264 + _t404;
  const double _t611 = (_t196 * _t196);
  const double _t615 = _t225*_t410;
  const double _t621 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t622 = (0.40e2 / 0.9e1)*_t621;
  const double _t631 = _t34*nb;
  const double _t641 = (0.2e1 / 0.3e1)*_t61;
  const double _t642 = _t238*_t641;
  const double _t643 = (0.1e1 / 0.12e2)*_t5;
  const double _t648 = _t238*_t348;
  const double _t650 = 0.4e1*nb;
  const double _t651 = _t33*na;
  const double _t691 = _t172*_t238;
  const double _t692 = (0.1e1 / 0.6e1)*_t5;
  const double _t759 = _t15*_t85;
  const double _t783 = (0.1e1 / (_t12));
  const double _t784 = _t277*_t783;
  const double _t787 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t796 = (0.1e1 / (_t46));
  const double _t797 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t798 = M_CBRT3;
  const double _t843 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t848 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t853 = _t11*_t6;
  const double _t854 = _t74*(0.3e1*_t50 - 0.3e1);
  const double _t855 = 0.48e2*nb;
  const double _t857 = _t149*_t392;
  const double _t858 = 0.3300e4*_t857;
  const double _t859 = _t151*_t31;
  const double _t860 = 0.2448e4*_t859;
  const double _t861 = _t153*_t29;
  const double _t862 = 0.1092e4*_t861;
  const double _t863 = _t155*_t27;
  const double _t864 = 0.360e3*_t863;
  const double _t865 = _t159*_t24;
  const double _t866 = _t160*_t26;
  const double _t867 = 0.1320e4*_t32/pow(_t1, 0.13e2);
  const double _t868 = _t161*_t28;
  const double _t869 = _t162*_t30;
  const double _t870 = 0.12e2*_t157 + 0.168e3*_t865 + 0.660e3*_t866 + _t867 + 0.1680e4*_t868 + 0.3420e4*_t869;
  const double _t871 = 0.24e2*na;
  const double _t872 = _t871*nb;
  const double _t874 = _t855*na;
  const double _t876 = _t18*nb;
  const double _t877 = 0.12e2*_t876;
  const double _t878 = _t33*_t877;
  const double _t879 = 0.24e2*_t876;
  const double _t882 = 0.6e1*_t157;
  const double _t883 = 0.6e1*na;
  const double _t884 = _t883 - 0.6e1*nb;
  const double _t885 = -_t25*_t884;
  const double _t886 = _t882 + _t885;
  const double _t887 = -_t25*_t884;
  const double _t888 = 0.4e1*na;
  const double _t889 = -_t650 + _t888;
  const double _t890 = -_t157*_t889;
  const double _t891 = -_t889;
  const double _t892 = _t157*_t891;
  const double _t894 = _t176 - 0.8e1*nb;
  const double _t895 = -_t157*_t894 + _t395;
  const double _t896 = _t877*na;
  const double _t897 = _t878*na;
  const double _t902 = _t164*na;
  const double _t903 = 0.72e2*na*nb;
  const double _t904 = _t25*_t33;
  const double _t906 = (0.14e2 / 0.27e2)*_t128;
  const double _t909 = -_t882;
  const double _t910 = 0.6e1*_t25;
  const double _t911 = _t8*_t910;
  const double _t912 = -_t909 - _t911;
  const double _t917 = 0.2e1*_t266;
  const double _t920 = (0.4e1 / 0.9e1)*_t260;
  const double _t929 = (0.80e2 / 0.27e2)*_t124;
  const double _t930 = _t279*_t929;
  const double _t931 = -_t930;
  const double _t932 = my_piecewise3(_t44, 0, _t931);
  const double _t933 = (0.8e1 / 0.27e2)*_t41;
  const double _t934 = _t282*_t92;
  const double _t935 = _t277*_t39;
  const double _t936 = _t935*_t96;
  const double _t937 = _t468*_t929;
  const double _t938 = -_t937;
  const double _t939 = my_piecewise3(_t36, 0, _t933/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t934 + (0.20e2 / 0.9e1)*_t936 + _t938);
  const double _t940 = (0.3e1 / 0.2e1)*_t932 + (0.3e1 / 0.2e1)*_t939;
  const double _t943 = _t300*_t303;
  const double _t945 = _t100*_t102;
  const double _t949 = (0.1e1 / 0.27e2)*_t260;
  const double _t954 = (0.1e1 / 0.6e1)*_t89;
  const double _t966 = (0.1e1 / 0.6e1)*_t124;
  const double _t985 = (0.1e1 / 0.8e1)*_t124;
  const double _t986 = (0.7e1 / 0.12e2)*_t12;
  const double _t988 = _t12*_t66;
  const double _t989 = _t58*_t988;
  const double _t1005 = _t48*_t988;
  const double _t1006 = _t1005*_t120;
  const double _t1011 = _t100*_t101;
  const double _t1012 = _t5*_t906;
  const double _t1013 = _t124*_t341;
  const double _t1014 = (0.1e1 / 0.216e3)*_t342;
  const double _t1015 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1016 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1032 = (0.280e3 / 0.27e2)*_t348;
  const double _t1039 = (0.80e2 / 0.9e1)*_t430;
  const double _t1043 = _t188*ta;
  const double _t1045 = (0.56e2 / 0.9e1)*_t128;
  const double _t1059 = (0.10e2 / 0.3e1)*_t187;
  const double _t1060 = (0.8e1 / 0.3e1)*_t61;
  const double _t1062 = 0.144e3*_t859;
  const double _t1063 = 0.84e2*_t861;
  const double _t1064 = 0.40e2*_t863;
  const double _t1065 = 0.1100e4*_t857;
  const double _t1066 = 0.4e1*_t157;
  const double _t1067 = _t1066 + 0.24e2*_t865 + 0.60e2*_t866 - _t867 + 0.112e3*_t868 + 0.180e3*_t869;
  const double _t1070 = _t158 + _t885;
  const double _t1071 = _t1066*_t8;
  const double _t1075 = _t410*(_t157*_t891 - _t452 - _t890);
  const double _t1076 = _t412*nb;
  const double _t1078 = _t158 - _t911;
  const double _t1101 = my_piecewise3(_t44, 0, (0.20e2 / 0.27e2)*_t203*_t277*_t39 - _t930);
  const double _t1102 = my_piecewise3(_t36, 0, (0.4e1 / 0.27e2)*_t934 + (0.40e2 / 0.27e2)*_t936 + _t938);
  const double _t1103 = (0.3e1 / 0.2e1)*_t1101 + (0.3e1 / 0.2e1)*_t1102;
  const double _t1104 = 0.2e1*_t474;
  const double _t1105 = _t300*_t485;
  const double _t1107 = 0.2e1*_t100;
  const double _t1110 = -0.5e1 / 0.2e1*_t202 - 0.5e1 / 0.2e1*_t204;
  const double _t1129 = (0.7e1 / 0.36e2)*_t12;
  const double _t1133 = (0.7e1 / 0.18e2)*_t12;
  const double _t1141 = _t12*_t48;
  const double _t1144 = _t101*_t206;
  const double _t1151 = (0.1e1 / 0.2e1)*_t202 + (0.1e1 / 0.2e1)*_t204;
  const double _t1154 = 0.2e1*_t473;
  const double _t1156 = _t213*_t99;
  const double _t1159 = 0.2e1*_t143;
  const double _t1161 = _t607*na;
  const double _t1167 = _t232*tb;
  const double _t1184 = _t157*_t894 + _t605;
  const double _t1190 = my_piecewise3(_t36, 0, (0.20e2 / 0.27e2)*_t277*_t39*_t96 - _t937);
  const double _t1191 = _t564*_t92;
  const double _t1192 = _t203*_t935;
  const double _t1193 = my_piecewise3(_t44, 0, (0.4e1 / 0.27e2)*_t1191 + (0.40e2 / 0.27e2)*_t1192 + _t931);
  const double _t1194 = (0.3e1 / 0.2e1)*_t1190 + (0.3e1 / 0.2e1)*_t1193;
  const double _t1195 = -0.2e1*_t563 - 0.2e1*_t565;
  const double _t1229 = 0.12e2*na;
  const double _t1230 = _t18*_t871;
  const double _t1231 = _t885 + _t909;
  const double _t1232 = _t225*na;
  const double _t1233 = -_t882 - _t911;
  const double _t1234 = 0.2e1*_t558;
  const double _t1237 = my_piecewise3(_t36, 0, _t938);
  const double _t1238 = my_piecewise3(_t44, 0, (0.4e1 / 0.9e1)*_t1191 + (0.20e2 / 0.9e1)*_t1192 + _t931 + _t933/(nb * nb * POW_1_3(nb)));
  const double _t1239 = (0.3e1 / 0.2e1)*_t1237 + (0.3e1 / 0.2e1)*_t1238;
  const double _t1255 = _t205*_t213;
  const double _t1258 = (0.80e2 / 0.9e1)*_t621;
  const double _t1261 = (0.10e2 / 0.3e1)*_t231;
  const double _t1266 = _t650*_t902;
  const double _t1288 = (0.14e2 / 0.9e1)*_t128;
  const double _t1289 = _t124*_t5;
  const double _t1297 = _t170*_t425;
  const double _t1305 = _t11*_t238;
  const double _t1335 = _t225*_t631;
  const double _t1336 = _t164*_t631;
  const double _t1364 = _t1232*_t650;
  const double _t1401 = (0.1e1 / (_t51 * _t51));
  const double _t1402 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1410 = _t651*nb;
  const double _t1415 = (0.1e1 / 0.512e3)*_t95 + (0.1e1 / 0.512e3)*_t98;
  const double _t1424 = (0.1e1 / 0.3e1)*_t783;
  const double _t1427 = _t159*_t238;
  const double _t1434 = _t11*_t787;
  const double _t1456 = (0.1e1 / 0.256e3)*_t95 + (0.1e1 / 0.256e3)*_t98;
  const double _t1457 = _t33*_t631;
  const double _t1471 = (0.1e1 / 0.128e3)*_t95 + (0.1e1 / 0.128e3)*_t98;
  const double _t1491 = (0.1e1 / 0.512e3)*_t202 + (0.1e1 / 0.512e3)*_t204;
  const double _t1512 = (0.1e1 / 0.256e3)*_t202 + (0.1e1 / 0.256e3)*_t204;
  const double _t1520 = (0.1e1 / 0.128e3)*_t202 + (0.1e1 / 0.128e3)*_t204;
  const double _t1544 = (0.1e1 / (_t12 * _t12));
  const double _t1545 = _t1544*_t277;
  const double _t1547 = pow(_t12, -0.5e1 / 0.2e1);
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t10, _hc3);
  double _hc4[4];
  gga_s_total(p, _t14, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t10, _t14, _t15*ta, _t16*tb, _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t10, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t10, _t14, 0, 0, _hc11);
  const double _t17 = _hc5[0] + _hc6[0];
  const double _t23 = -_t22*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t55 = xc_expm1(-_hc0[0]*_t54);
  const double _t56 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t59 = (0.1e1 / (_t55));
  const double _t60 = _t58*_t59;
  const double _t67 = _t60*_t66;
  const double _t68 = _t12*_t67;
  const double _t69 = _t56*_t68;
  const double _t70 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t69));
  const double _t71 = _t55*_t70;
  const double _t72 = xc_log1p(-_t71);
  const double _t76 = _hc0[0] + _t72*_t75;
  const double _t77 = 0.4e1*_t17*_t18*_t23*_t33*na*nb - _t76;
  const double _t78 = _hc8[0]*_t77 + _t76;
  const double _t81 = -_hc0[4]*_t80;
  const double _t86 = _hc0[1]*_t85;
  const double _t87 = _t81 + _t86;
  const double _t90 = _hc0[1]*_t89;
  const double _t91 = _t81 + _t90;
  const double _t103 = _hc0[0]*_t102;
  const double _t104 = _t100*_t103;
  const double _t105 = -_t104 - _t48*_t49*_t52*_t91;
  const double _t106 = _t55 + 0.1e1;
  const double _t107 = _t106*_t70;
  const double _t108 = _t105*_t107;
  const double _t109 = _t69 + 0.1e1;
  const double _t110 = (0.1e1 / (_t109));
  const double _t111 = _t70 + 0.1e1;
  const double _t112 = _t105*_t58;
  const double _t113 = _t56*_t66;
  const double _t114 = (0.1e1 / (_t55 * _t55));
  const double _t115 = _t106*_t114;
  const double _t116 = _t113*_t115;
  const double _t117 = _t112*_t116;
  const double _t118 = _t117*_t12;
  const double _t121 = _hc1[4]*_t19;
  const double _t122 = _t121*_t53;
  const double _t123 = _t122*_t60;
  const double _t126 = _t123*_t125;
  const double _t127 = (0.7e1 / 0.36e2)*_t60;
  const double _t129 = _hc1[0]*_t62*_t65;
  const double _t130 = _t128*_t129;
  const double _t131 = _t127*_t130;
  const double _t132 = _t12*_t126 + _t12*_t131;
  const double _t133 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t120*_t48*_t52*_t59*_t61*_t62*_t64 + _t132;
  const double _t134 = _t118 + _t133;
  const double _t135 = -_t134;
  const double _t136 = _t108 - 0.1e1 / 0.4e1*_t110*_t111*_t135*_t55;
  const double _t137 = -_t136;
  const double _t138 = 0.1e1 - _t71;
  const double _t139 = (0.1e1 / (_t138));
  const double _t140 = _t139*_t75;
  const double _t141 = _t137*_t140;
  const double _t144 = _t143*_t72;
  const double _t145 = _t144*_t99;
  const double _t146 = _t141 + _t145;
  const double _t147 = _t146 + _t87;
  const double _t165 = _hc2[1]*_t89 + _hc3[1]*_t84;
  const double _t166 = _t17*_t22;
  const double _t167 = _t165*_t166;
  const double _t174 = _hc9[1]*_t173;
  const double _t175 = -_hc5[1]*_t174 - _hc5[4]*_t80 - _hc6[1]*_t80;
  const double _t177 = _t17*_t23;
  const double _t178 = _t157*_t177;
  const double _t179 = _t178*_t33;
  const double _t180 = _t176*_t179;
  const double _t181 = -0.4e1*_t175*_t18*_t23*_t33*na*nb + _t180*nb;
  const double _t182 = -0.4e1*_t164*_t17*_t18*_t23*na*nb + _t167*_t171 - 0.4e1*_t17*_t18*_t23*_t33*nb + _t181;
  const double _t183 = -_t147 - _t182;
  const double _t184 = _hc8[0]*_t183;
  const double _t185 = _hc11[10]*_t13;
  const double _t186 = _t172*_t185;
  const double _t189 = _hc10[4]*_t188;
  const double _t190 = _t186 + _t189*ta;
  const double _t191 = _hc7[20]*_t85 - _t190;
  const double _t192 = _hc8[1]*_t77;
  const double _t193 = _t191*_t192;
  const double _t194 = _t184 + _t193;
  const double _t197 = _hc0[1]*_t196;
  const double _t198 = _t197 + _t81;
  const double _t200 = _hc0[1]*_t199;
  const double _t201 = _t200 + _t81;
  const double _t207 = _t103*_t206;
  const double _t208 = -_t201*_t48*_t49*_t52 - _t207;
  const double _t209 = _t107*_t208;
  const double _t210 = _t208*_t58;
  const double _t211 = _t116*_t210;
  const double _t212 = _t12*_t211;
  const double _t215 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t214*_t48*_t52*_t59*_t61*_t62*_t64 + _t132;
  const double _t216 = _t212 + _t215;
  const double _t217 = -_t216;
  const double _t218 = -0.1e1 / 0.4e1*_t110*_t111*_t217*_t55 + _t209;
  const double _t219 = -_t218;
  const double _t220 = _t140*_t219;
  const double _t221 = _t144*_t205;
  const double _t222 = _t220 + _t221;
  const double _t223 = _t198 + _t222;
  const double _t226 = _hc2[1]*_t199 + _hc3[1]*_t195;
  const double _t227 = _t166*_t226;
  const double _t228 = -0.4e1*_t17*_t18*_t225*_t23*na*nb - 0.4e1*_t17*_t18*_t23*_t33*na + _t171*_t227 + _t181;
  const double _t229 = -_t223 - _t228;
  const double _t230 = _hc8[0]*_t229;
  const double _t233 = _hc10[1]*_t232;
  const double _t234 = _t186 + _t233*tb;
  const double _t235 = _hc7[20]*_t196 - _t234;
  const double _t236 = _t192*_t235;
  const double _t237 = _t230 + _t236;
  const double _t239 = _hc11[10]*_t238;
  const double _t240 = _t11*_t239;
  const double _t241 = _t192*_t240;
  const double _t242 = _t139*_t46;
  const double _t243 = _hc1[0]*_t111;
  const double _t244 = _t110*_t3*_t63;
  const double _t245 = _t243*_t244;
  const double _t246 = _t242*_t245;
  const double _t247 = (0.1e1 / 0.48e2)*_t246;
  const double _t248 = 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*na*nb - _t247;
  const double _t249 = _hc8[0]*_t248 + (0.1e1 / 0.2e1)*_t241 + _t247;
  const double _t250 = _t1*_t249;
  const double _t251 = (0.1e1 / 0.24e2)*_t246;
  const double _t252 = 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*na*nb - _t251;
  const double _t253 = _hc8[0]*_t252 + _t241 + _t251;
  const double _t254 = _hc10[4]*_t15;
  const double _t255 = _t192*_t254;
  const double _t256 = _hc10[1]*_t16;
  const double _t257 = _t192*_t256;
  const double _t259 = -_hc0[4]*_t258;
  const double _t262 = _hc0[4]*_t261;
  const double _t267 = _hc0[1]*_t266;
  const double _t268 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t269 = -_t268*_t79;
  const double _t270 = _hc0[2]*_t85 + _t269;
  const double _t271 = _t270*_t85;
  const double _t272 = -_hc0[7]*_t80;
  const double _t273 = _hc0[5]*_t85 + _t272;
  const double _t274 = -_t273*_t80;
  const double _t275 = -_t104 - _t54*_t87;
  const double _t276 = (_t275 * _t275);
  const double _t288 = _t103*_t287;
  const double _t289 = _t102*_t91;
  const double _t290 = _t100*_t289;
  const double _t291 = _hc0[7]*_t79;
  const double _t292 = -0.1e1 / 0.36e2*_t291;
  const double _t293 = _t268*_t89 + _t292;
  const double _t295 = _hc0[1]*_t294;
  const double _t296 = _hc0[2]*_t89 + _t269;
  const double _t297 = _t296*_t89;
  const double _t298 = _t262 + _t295 + _t297;
  const double _t301 = _hc0[0]*_t300;
  const double _t304 = _t301*_t303;
  const double _t305 = -_t288 - 0.2e1*_t290 - _t304 + _t48*_t49*_t52*(_t11*_t2*_t293*_t4 - _t298);
  const double _t306 = (_t134 * _t134);
  const double _t307 = (0.1e1 / (_t109 * _t109));
  const double _t308 = _t111*_t55;
  const double _t309 = (0.1e1 / 0.4e1)*_t308;
  const double _t310 = _t307*_t309;
  const double _t311 = _t116*_t58;
  const double _t312 = _t12*_t311;
  const double _t313 = -_t133 - _t275*_t312;
  const double _t314 = (_t313 * _t313);
  const double _t315 = _t307*_t308;
  const double _t316 = (0.1e1 / 0.16e2)*_t315;
  const double _t319 = _t48*_t59;
  const double _t320 = _t318*_t319;
  const double _t321 = _t113*_t320;
  const double _t322 = _t276*_t311;
  const double _t323 = _t305*_t311;
  const double _t324 = _t276*_t58;
  const double _t325 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t326 = _t325*_t66;
  const double _t327 = (_t106 * _t106);
  const double _t328 = (0.1e1 / (_t55 * _t55 * _t55));
  const double _t329 = _t327*_t328;
  const double _t330 = _t326*_t329;
  const double _t331 = _t324*_t330;
  const double _t332 = _t113*_t12;
  const double _t333 = _t120*_t59;
  const double _t334 = _t101*_t333;
  const double _t335 = _t100*_t334;
  const double _t336 = _t105*_t48;
  const double _t337 = _t115*_t326;
  const double _t338 = _t120*_t337;
  const double _t339 = _t336*_t338;
  const double _t340 = _t12*_t339;
  const double _t344 = _hc1[4]*_t261 + _hc1[7]*_t343;
  const double _t346 = _t122*_t345;
  const double _t347 = _t127*_t346;
  const double _t349 = _t129*_t60;
  const double _t350 = _t348*_t349;
  const double _t351 = (0.35e2 / 0.54e2)*_t350;
  const double _t352 = _t12*_t347 + _t12*_t351 + (0.1e1 / 0.12e2)*_t344*_t68;
  const double _t353 = _t333*_t48;
  const double _t354 = _t130*_t353;
  const double _t355 = (0.7e1 / 0.18e2)*_t354;
  const double _t357 = _t121*_t54;
  const double _t358 = _t333*_t357;
  const double _t359 = _t356*_t358;
  const double _t360 = _t112*_t115;
  const double _t361 = _t122*_t356;
  const double _t362 = _t360*_t361;
  const double _t363 = _t12*_t130;
  const double _t364 = (0.7e1 / 0.18e2)*_t363;
  const double _t365 = -_t12*_t355 - _t12*_t359 + _t12*_t362 + _t360*_t364;
  const double _t366 = _t12*_t321 - _t12*_t322 - _t12*_t323 + _t12*_t331 + _t332*_t335 - _t340 + _t352 + _t365;
  const double _t367 = -0.1e1 / 0.2e1*_t105*_t106*_t110*_t111*_t135 + _t107*_t276 + _t107*_t305 - 0.1e1 / 0.4e1*_t110*_t111*_t366*_t55 + _t306*_t310 + _t314*_t316;
  const double _t368 = -_t367;
  const double _t369 = _t140*_t368;
  const double _t370 = _t144*_t286;
  const double _t372 = _t142*_t72;
  const double _t373 = _t372*_t46;
  const double _t374 = _t371*_t373;
  const double _t375 = _t139*_t143;
  const double _t376 = _t137*_t375;
  const double _t377 = _t376*_t99;
  const double _t378 = 0.2e1*_t377;
  const double _t379 = _t262 + _t267 + _t271 + _t274 + _t369 + _t370 + _t374 + _t378;
  const double _t380 = (0.1e1 / (_t138 * _t138));
  const double _t381 = (_t137 * _t137);
  const double _t383 = _t178*_t382;
  const double _t397 = _t164*_t178;
  const double _t398 = 0.16e2*_t397;
  const double _t399 = _t398*na;
  const double _t407 = _hc2[1]*_t294 + _hc2[2]*_t403 + _hc3[1]*_t405 + _hc3[2]*_t406;
  const double _t408 = _t166*_t407;
  const double _t413 = _t175*_t22;
  const double _t414 = _t165*_t413;
  const double _t415 = _t412*_t414;
  const double _t416 = -_hc5[5]*_t174 - _hc5[7]*_t80;
  const double _t417 = -_hc5[2]*_t174 - _hc5[5]*_t80;
  const double _t420 = _hc5[1]*_hc9[1];
  const double _t421 = _hc5[4]*_t261 + _hc6[1]*_t261 + _hc6[2]*_t343 - _t174*_t417 + _t419*_t420;
  const double _t422 = -_t416*_t80 + _t421;
  const double _t423 = _t175*_t23;
  const double _t424 = _t423*na;
  const double _t426 = _t424*_t425;
  const double _t427 = -0.24e2*_t17*_t23*_t25*_t33*na*nb - 0.4e1*_t18*_t23*_t33*_t422*na*nb + _t426*nb;
  const double _t428 = 0.16e2*_t157*_t165*_t17*_t20*_t21*_t33*na*nb + 0.8e1*_t164*_t17*_t18*_t23*nb + 0.8e1*_t164*_t175*_t18*_t23*na*nb - _t167*_t402 - _t167*_t411 + 0.4e1*_t17*_t18*_t23*_t396*na*nb - _t171*_t408 + 0.8e1*_t175*_t18*_t23*_t33*nb - _t379 + _t380*_t381*_t47*_t51*_t73 - _t383*nb - _t399*nb - _t415*nb - _t427;
  const double _t429 = _hc8[0]*_t428;
  const double _t432 = _hc10[4]*_t431;
  const double _t433 = _t185*_t418;
  const double _t434 = _hc7[20]*_t266;
  const double _t435 = _hc10[23]*_t188;
  const double _t436 = _t435*ta;
  const double _t437 = _hc10[16]*_t173;
  const double _t438 = _hc11[26]*_t85 - _t437;
  const double _t439 = _hc11[26]*_t173;
  const double _t440 = _hc7[30]*_t85 - _t436 - _t439;
  const double _t441 = _t440*_t85;
  const double _t442 = -_t173*_t438 + _t432*ta + _t433 + _t434 - _t436*_t85 + _t441;
  const double _t443 = _t192*_t442;
  const double _t444 = (_t191 * _t191);
  const double _t445 = _hc8[2]*_t77;
  const double _t446 = _t444*_t445;
  const double _t447 = _hc8[1]*_t191;
  const double _t448 = _t183*_t447;
  const double _t449 = _t380*_t381;
  const double _t451 = _t429 + _t443 + _t446 + 0.2e1*_t448 + _t449*_t450;
  const double _t454 = _t178*_t225;
  const double _t458 = _t167*_t225;
  const double _t459 = _t164*_t227;
  const double _t460 = _hc2[2]*_t89;
  const double _t461 = _hc3[2]*_t84;
  const double _t462 = _hc2[1]*_t265 - _hc3[1]*_t265 + _t195*_t461 + _t199*_t460;
  const double _t463 = _t166*_t462;
  const double _t464 = _t226*_t413;
  const double _t465 = _hc0[1]*_t265;
  const double _t466 = _hc0[2]*_t196 + _t269;
  const double _t467 = _t466*_t85;
  const double _t475 = _t103*_t474;
  const double _t477 = _t476*_t91;
  const double _t478 = _t102*_t201;
  const double _t479 = _t100*_t478;
  const double _t480 = _t199*_t268 + _t292;
  const double _t481 = -_t11*_t2*_t4*_t480 + _t262;
  const double _t482 = _hc0[2]*_t199 + _t269;
  const double _t483 = _t482*_t89;
  const double _t484 = _t465 + _t483;
  const double _t486 = _t301*_t485;
  const double _t487 = _t100*_t486;
  const double _t488 = -_t475 - _t477 - _t479 + _t48*_t49*_t52*(-_t481 - _t484) - _t487;
  const double _t489 = _t110*_t135;
  const double _t490 = _t106*_t111;
  const double _t491 = _t489*_t490;
  const double _t492 = (0.1e1 / 0.4e1)*_t208;
  const double _t493 = _t110*_t217;
  const double _t494 = _t490*_t493;
  const double _t495 = (0.1e1 / 0.4e1)*_t105;
  const double _t496 = _t135*_t316;
  const double _t497 = _t135*_t310;
  const double _t498 = _t214*_t319;
  const double _t499 = _t130*_t498;
  const double _t500 = (0.7e1 / 0.36e2)*_t499;
  const double _t501 = (0.7e1 / 0.36e2)*_t354;
  const double _t502 = _t357*_t59;
  const double _t503 = _t214*_t502;
  const double _t504 = _t125*_t503;
  const double _t505 = _t125*_t358;
  const double _t508 = _t319*_t507;
  const double _t509 = _t113*_t508;
  const double _t510 = _t311*_t488;
  const double _t511 = _t206*_t334;
  const double _t512 = _t122*_t360;
  const double _t513 = _t125*_t512;
  const double _t514 = _t115*_t210;
  const double _t515 = _t122*_t514;
  const double _t516 = _t125*_t515;
  const double _t517 = (0.7e1 / 0.36e2)*_t363;
  const double _t518 = _t113*_t214;
  const double _t519 = _t12*_t518;
  const double _t520 = _t115*_t336;
  const double _t521 = _t208*_t48;
  const double _t522 = _t116*_t521;
  const double _t523 = _t120*_t522;
  const double _t524 = _t112*_t208;
  const double _t525 = _t330*_t524;
  const double _t526 = -_t118*_t208 - _t12*_t500 - _t12*_t501 - _t12*_t504 - _t12*_t505 + _t12*_t509 - _t12*_t510 + _t12*_t513 + _t12*_t516 - _t12*_t523 + _t12*_t525 + _t332*_t511 + _t352 + _t360*_t517 + _t514*_t517 - _t519*_t520;
  const double _t527 = _t110*_t309;
  const double _t528 = -_t107*_t488 - _t108*_t208 + _t216*_t497 - _t217*_t496 + _t491*_t492 + _t494*_t495 + _t526*_t527;
  const double _t529 = _t140*_t528;
  const double _t530 = _t144*_t473;
  const double _t531 = _t137*_t205;
  const double _t532 = _t375*_t531;
  const double _t533 = _t219*_t375;
  const double _t534 = _t533*_t99;
  const double _t535 = _t380*_t75;
  const double _t536 = _t137*_t218;
  const double _t537 = _t535*_t536;
  const double _t538 = _t213*_t373;
  const double _t539 = _t538*_t99;
  const double _t540 = _hc0[5]*_t196 + _t272;
  const double _t541 = _t262 - _t540*_t80;
  const double _t542 = _t465 + _t467 + _t529 + _t530 + _t532 + _t534 + _t537 + _t539 + _t541;
  const double _t543 = 0.8e1*_t157*_t165*_t17*_t20*_t21*_t33*na*nb + 0.8e1*_t157*_t17*_t20*_t21*_t226*_t33*na*nb + 0.4e1*_t164*_t17*_t18*_t23*na + 0.4e1*_t164*_t175*_t18*_t23*na*nb - _t167*_t456 - _t169*_t227*nb + 0.4e1*_t17*_t18*_t225*_t23*nb + 0.4e1*_t17*_t18*_t23*_t33 + 0.4e1*_t17*_t18*_t23*_t453*na*nb - _t171*_t414 - _t171*_t463 - _t171*_t464 + 0.4e1*_t175*_t18*_t225*_t23*na*nb + 0.4e1*_t175*_t18*_t23*_t33*na + 0.4e1*_t175*_t18*_t23*_t33*nb - _t179*_t400 - _t180 - _t397*_t455 - _t427 - _t454*_t455 - _t457*_t458 - _t457*_t459 - _t542;
  const double _t544 = _hc8[0]*_t543;
  const double _t545 = _hc10[21]*_t232;
  const double _t546 = _t545*tb;
  const double _t547 = _hc7[30]*_t196 - _t439 - _t546;
  const double _t548 = _t547*_t85;
  const double _t549 = _hc11[26]*_t196 - _t437;
  const double _t550 = -_t173*_t549 + _t433;
  const double _t551 = _hc7[20]*_t265 - _t196*_t436 + _t548 + _t550;
  const double _t552 = _t192*_t551;
  const double _t553 = _t229*_t447;
  const double _t554 = _hc8[1]*_t235;
  const double _t555 = _t183*_t554;
  const double _t556 = _t191*_t445;
  const double _t557 = _t235*_t556;
  const double _t559 = _hc0[1]*_t558;
  const double _t560 = _t196*_t466;
  const double _t561 = -_t198*_t54 - _t207;
  const double _t562 = (_t561 * _t561);
  const double _t568 = _t103*_t567;
  const double _t571 = _hc0[1]*_t570;
  const double _t572 = _t199*_t482;
  const double _t573 = _t571 + _t572;
  const double _t574 = _t206*_t486;
  const double _t575 = -_t201*_t569 + _t48*_t49*_t52*(-_t481 - _t573) - _t568 - _t574;
  const double _t576 = (_t216 * _t216);
  const double _t577 = -_t215 - _t312*_t561;
  const double _t578 = (_t577 * _t577);
  const double _t581 = _t319*_t580;
  const double _t582 = _t113*_t581;
  const double _t583 = _t311*_t562;
  const double _t584 = _t311*_t575;
  const double _t585 = _t562*_t58;
  const double _t586 = _t330*_t585;
  const double _t587 = _t101*_t206*_t59;
  const double _t588 = _t518*_t587;
  const double _t589 = _t214*_t337;
  const double _t590 = _t521*_t589;
  const double _t591 = (0.7e1 / 0.18e2)*_t499;
  const double _t592 = _t356*_t503;
  const double _t593 = _t361*_t514;
  const double _t594 = -_t12*_t591 - _t12*_t592 + _t12*_t593 + _t364*_t514;
  const double _t595 = _t12*_t582 - _t12*_t583 - _t12*_t584 + _t12*_t586 + _t12*_t588 - _t12*_t590 + _t352 + _t594;
  const double _t596 = -0.1e1 / 0.2e1*_t106*_t110*_t111*_t208*_t217 + _t107*_t562 + _t107*_t575 - 0.1e1 / 0.4e1*_t110*_t111*_t55*_t595 + _t310*_t576 + _t316*_t578;
  const double _t597 = -_t596;
  const double _t598 = _t140*_t597;
  const double _t599 = _t144*_t566;
  const double _t600 = _t205*_t538;
  const double _t601 = 0.2e1*_t533;
  const double _t602 = _t205*_t601;
  const double _t603 = _t541 + _t559 + _t560 + _t598 + _t599 + _t600 + _t602;
  const double _t604 = (_t219 * _t219);
  const double _t608 = _t454*_t607;
  const double _t612 = _hc2[1]*_t570 + _hc2[2]*_t611 + _hc3[1]*_t610 + _hc3[2]*_t609;
  const double _t613 = _t166*_t612;
  const double _t614 = _t169*_t613;
  const double _t616 = _t412*_t464;
  const double _t617 = 0.16e2*_t157*_t17*_t20*_t21*_t226*_t33*na*nb + 0.8e1*_t17*_t18*_t225*_t23*na + 0.4e1*_t17*_t18*_t23*_t606*na*nb - _t170*_t614 + 0.8e1*_t175*_t18*_t225*_t23*na*nb + 0.8e1*_t175*_t18*_t23*_t33*na - _t227*_t412 - _t227*_t615 + _t380*_t47*_t51*_t604*_t73 - _t383*na - _t427 - _t603 - _t608*na - _t616*nb;
  const double _t618 = _hc8[0]*_t617;
  const double _t619 = _hc7[20]*_t558;
  const double _t620 = _t196*_t547;
  const double _t623 = _hc10[1]*_t622;
  const double _t624 = -_t196*_t546 + _t550 + _t619 + _t620 + _t623*tb;
  const double _t625 = _t192*_t624;
  const double _t626 = (_t235 * _t235);
  const double _t627 = _t445*_t626;
  const double _t628 = 0.2e1*_t554;
  const double _t629 = _t380*_t604;
  const double _t630 = _t229*_t628 + _t450*_t629 + _t618 + _t625 + _t627;
  const double _t632 = _t165*_t22;
  const double _t633 = _t238*_t420;
  const double _t634 = _t128*_t633;
  const double _t635 = _t33*_t634;
  const double _t636 = _t632*_t635;
  const double _t637 = ((_hc9[1]) * (_hc9[1]));
  const double _t638 = _hc5[2]*_t637;
  const double _t639 = _t124*_t638;
  const double _t640 = (0.2e1 / 0.3e1)*_t639;
  const double _t644 = _hc9[1]*_t238;
  const double _t645 = _hc5[5]*_t644;
  const double _t646 = _t277*_t645;
  const double _t647 = -_t420*_t642 - _t640 - _t643*_t646;
  const double _t649 = _t420*_t648;
  const double _t652 = _t23*_t651;
  const double _t653 = _t650*_t652;
  const double _t654 = -0.4e1*_t18*_t23*_t33*_t647*na*nb + _t649*_t653;
  const double _t655 = _t110*_t490;
  const double _t656 = _hc1[0]*_t67;
  const double _t657 = _t655*_t656;
  const double _t658 = _t105*_t657;
  const double _t659 = (0.1e1 / 0.48e2)*_t658;
  const double _t660 = _t126 + _t131;
  const double _t661 = -0.1e1 / 0.12e2*_hc1[0]*_t120*_t48*_t52*_t59*_t61*_t62*_t64 + _t117 + _t660;
  const double _t662 = -_t661;
  const double _t663 = (0.5e1 / 0.192e3)*_t135;
  const double _t664 = _t307*_t58;
  const double _t665 = _t243*_t66;
  const double _t666 = _t664*_t665;
  const double _t667 = _t527*_t662 + _t659 - _t663*_t666;
  const double _t668 = _t140*_t667;
  const double _t669 = _t139*_t245;
  const double _t670 = _t669*_t99;
  const double _t671 = _t245*_t46;
  const double _t672 = _t137*_t380;
  const double _t673 = _t671*_t672;
  const double _t674 = _t668 + (0.1e1 / 0.48e2)*_t670 - 0.1e1 / 0.48e2*_t673;
  const double _t675 = 0.2e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*nb - _t631*_t636 - _t654 - _t674;
  const double _t676 = _hc8[0]*_t675;
  const double _t677 = _t248*_t447;
  const double _t678 = _hc10[16]*_t124;
  const double _t679 = (0.2e1 / 0.3e1)*_t678;
  const double _t680 = _t239*_t641 + _t679;
  const double _t681 = (0.1e1 / 0.2e1)*_hc11[26]*_t11*_t238*_t85 - _t680;
  const double _t682 = _t192*_t681;
  const double _t683 = _hc8[1]*_t183;
  const double _t684 = _t240*_t683;
  const double _t685 = _t240*_t556;
  const double _t686 = _t674 + _t676 + _t677 + _t682 + (0.1e1 / 0.2e1)*_t684 + (0.1e1 / 0.2e1)*_t685;
  const double _t687 = _t1*_t686 + _t249;
  const double _t688 = _t632*_t650;
  const double _t689 = _t634*_t651;
  const double _t690 = (0.4e1 / 0.3e1)*_t639;
  const double _t693 = -_t420*_t691 - _t646*_t692 - _t690;
  const double _t694 = _t23*_t33;
  const double _t695 = _t649*_t694;
  const double _t696 = -0.4e1*_t18*_t23*_t33*_t693*na*nb + _t455*_t695;
  const double _t697 = (0.1e1 / 0.24e2)*_t658;
  const double _t698 = _t112*_t337;
  const double _t699 = _t123*_t124;
  const double _t700 = (0.1e1 / 0.12e2)*_t699;
  const double _t701 = _t130*_t60;
  const double _t702 = (0.7e1 / 0.18e2)*_t701;
  const double _t703 = _t700 + _t702;
  const double _t704 = -0.1e1 / 0.6e1*_hc1[0]*_t120*_t48*_t52*_t59*_t61*_t62*_t64 + _t698 + _t703;
  const double _t705 = -_t704;
  const double _t706 = (0.5e1 / 0.96e2)*_t666;
  const double _t707 = -_t135*_t706 + _t527*_t705 + _t697;
  const double _t708 = _t140*_t707;
  const double _t709 = (0.1e1 / 0.24e2)*_t670 - 0.1e1 / 0.24e2*_t673;
  const double _t710 = _t708 + _t709;
  const double _t711 = 0.4e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*nb - _t688*_t689 - _t696 - _t710;
  const double _t712 = _hc8[0]*_t711;
  const double _t713 = _t252*_t447;
  const double _t714 = (0.4e1 / 0.3e1)*_t678;
  const double _t715 = _t172*_t239 + _t714;
  const double _t716 = _hc11[26]*_t11*_t238*_t85 - _t715;
  const double _t717 = _t192*_t716;
  const double _t718 = _t684 + _t685;
  const double _t719 = _t710 + _t712 + _t713 + _t717 + _t718;
  const double _t720 = _t22*_t226;
  const double _t721 = _t635*_t720;
  const double _t722 = _t208*_t657;
  const double _t723 = -0.1e1 / 0.12e2*_hc1[0]*_t214*_t48*_t52*_t59*_t61*_t62*_t64 + _t211 + _t660;
  const double _t724 = -_t723;
  const double _t725 = (0.5e1 / 0.192e3)*_t666;
  const double _t726 = -_t217*_t725 + _t527*_t724 + (0.1e1 / 0.48e2)*_t722;
  const double _t727 = _t140*_t726;
  const double _t728 = _t205*_t669;
  const double _t729 = _t380*_t671;
  const double _t730 = (0.1e1 / 0.48e2)*_t219;
  const double _t731 = _t727 + (0.1e1 / 0.48e2)*_t728 - _t729*_t730;
  const double _t732 = 0.2e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*na - _t631*_t721 - _t654 - _t731;
  const double _t733 = _hc8[0]*_t732;
  const double _t734 = _t248*_t554;
  const double _t735 = (0.1e1 / 0.2e1)*_hc11[26]*_t11*_t196*_t238 - _t680;
  const double _t736 = _t192*_t735;
  const double _t737 = _hc8[1]*_t229;
  const double _t738 = _t240*_t737;
  const double _t739 = _t235*_t445;
  const double _t740 = _t240*_t739;
  const double _t741 = _t731 + _t733 + _t734 + _t736 + (0.1e1 / 0.2e1)*_t738 + (0.1e1 / 0.2e1)*_t740;
  const double _t742 = _t1*_t741 + _t249;
  const double _t743 = _t650*_t689;
  const double _t744 = _t210*_t337;
  const double _t745 = -0.1e1 / 0.6e1*_hc1[0]*_t214*_t48*_t52*_t59*_t61*_t62*_t64 + _t703 + _t744;
  const double _t746 = -_t745;
  const double _t747 = -_t217*_t706 + _t527*_t746 + (0.1e1 / 0.24e2)*_t722;
  const double _t748 = _t140*_t747;
  const double _t749 = (0.1e1 / 0.24e2)*_t729;
  const double _t750 = -_t219*_t749 + (0.1e1 / 0.24e2)*_t728;
  const double _t751 = _t748 + _t750;
  const double _t752 = 0.4e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33*na - _t696 - _t720*_t743 - _t751;
  const double _t753 = _hc8[0]*_t752;
  const double _t754 = _t252*_t554;
  const double _t755 = _hc11[26]*_t11*_t196*_t238 - _t715;
  const double _t756 = _t192*_t755;
  const double _t757 = _t738 + _t740;
  const double _t758 = _t751 + _t753 + _t754 + _t756 + _t757;
  const double _t760 = _hc10[23]*_t759;
  const double _t761 = -_t189 + _t760;
  const double _t762 = _t192*_t761;
  const double _t763 = _t254*_t556;
  const double _t764 = _t254*_t683;
  const double _t765 = _t762 + _t763 + _t764;
  const double _t766 = _hc10[21]*_t16;
  const double _t767 = _t766*_t85;
  const double _t768 = _t192*_t767;
  const double _t769 = _t256*_t556;
  const double _t770 = _t256*_t683;
  const double _t771 = _t768 + _t769 + _t770;
  const double _t772 = _hc10[23]*_t196;
  const double _t773 = _t15*_t772;
  const double _t774 = _t192*_t773;
  const double _t775 = _t254*_t739;
  const double _t776 = _t254*_t737;
  const double _t777 = _t774 + _t775 + _t776;
  const double _t778 = _hc10[21]*_t16*_t196 - _t233;
  const double _t779 = _t192*_t778;
  const double _t780 = _t256*_t739;
  const double _t781 = _t256*_t737;
  const double _t782 = _t779 + _t780 + _t781;
  const double _t785 = _hc10[16]*_t784;
  const double _t786 = _t192*_t785;
  const double _t788 = _hc11[10]*_t787;
  const double _t789 = _t11*_t788;
  const double _t790 = _t192*_t789;
  const double _t791 = ((_hc11[10]) * (_hc11[10]));
  const double _t792 = _t784*_t791;
  const double _t793 = _t445*_t792;
  const double _t794 = (_t111 * _t111);
  const double _t795 = _t380*_t794;
  const double _t799 = ((_hc1[0]) * (_hc1[0]));
  const double _t800 = _t345*_t798*_t799;
  const double _t801 = _t307*_t52*_t797*_t800;
  const double _t802 = _t796*_t801;
  const double _t803 = _t795*_t802;
  const double _t804 = (0.1e1 / 0.768e3)*_t803;
  const double _t805 = (0.5e1 / 0.768e3)*_t70 + 0.5e1 / 0.768e3;
  const double _t806 = _t59*_t802;
  const double _t807 = _t139*_t806;
  const double _t808 = _hc8[1]*_t248;
  const double _t809 = _t240*_t808;
  const double _t810 = _t420*_t787;
  const double _t811 = _t128*_t810;
  const double _t812 = _t652*_t811;
  const double _t813 = _t345*_t638;
  const double _t814 = _t783*_t813;
  const double _t815 = _t652*_t814;
  const double _t816 = _t804 + _t805*_t807 - _t812*nb + _t815*nb;
  const double _t817 = _hc8[0]*_t816 + (0.1e1 / 0.4e1)*_t786 - 0.1e1 / 0.4e1*_t790 + (0.1e1 / 0.4e1)*_t793 - _t804 - _t805*_t807 + _t809;
  const double _t818 = _t1*_t817;
  const double _t819 = (0.1e1 / 0.384e3)*_t803;
  const double _t820 = (0.5e1 / 0.384e3)*_t70 + 0.5e1 / 0.384e3;
  const double _t821 = _hc8[1]*_t252;
  const double _t822 = (0.1e1 / 0.2e1)*_t240;
  const double _t823 = _t694*nb;
  const double _t824 = _t811*_t823;
  const double _t825 = _t814*_t823;
  const double _t826 = -_t34*_t824 + _t34*_t825 + _t807*_t820 + _t819;
  const double _t827 = _hc8[0]*_t826 + (0.1e1 / 0.2e1)*_t786 - 0.1e1 / 0.2e1*_t790 + (0.1e1 / 0.2e1)*_t793 - _t807*_t820 + _t809 - _t819 + _t821*_t822;
  const double _t828 = _t1*_t827;
  const double _t829 = (0.1e1 / 0.192e3)*_t803;
  const double _t830 = (0.5e1 / 0.192e3)*_t70 + 0.5e1 / 0.192e3;
  const double _t831 = 0.2e1*_t821;
  const double _t832 = -_t650*_t812 + _t650*_t815 + _t807*_t830 + _t829;
  const double _t833 = _hc8[0]*_t832 + _t240*_t831 + _t786 - _t790 + _t793 - _t807*_t830 - _t829;
  const double _t834 = _t254*_t445;
  const double _t835 = _t254*_t808 + _t822*_t834;
  const double _t836 = _t1*_t835;
  const double _t837 = _t256*_t445;
  const double _t838 = _t256*_t808 + _t822*_t837;
  const double _t839 = _t1*_t838;
  const double _t840 = _t240*_t445;
  const double _t841 = _t254*_t821 + _t254*_t840;
  const double _t842 = _t256*_t821 + _t256*_t840;
  const double _t844 = ((_hc10[4]) * (_hc10[4]))*_t843;
  const double _t845 = _t445*_t844;
  const double _t846 = _t254*_t256;
  const double _t847 = _t445*_t846;
  const double _t849 = ((_hc10[1]) * (_hc10[1]))*_t848;
  const double _t850 = _t445*_t849;
  const double _t851 = _hc0[4]*_t5;
  const double _t852 = _t641*_t851;
  const double _t856 = _t157*_t33*_t423;
  const double _t873 = _t178*_t396;
  const double _t875 = _t157*_t164*_t423;
  const double _t880 = _t164*_t167;
  const double _t881 = _t414*_t879;
  const double _t893 = _t166*_t171;
  const double _t898 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t899 = _t22*(_t421 + _t79*((0.1e1 / 0.36e2)*_hc5[7]*_t79 + _hc9[1]*_t13*_t61*_t898));
  const double _t900 = _t165*_t899;
  const double _t901 = _t407*_t413;
  const double _t905 = _t167*_t904;
  const double _t907 = _t851*_t906;
  const double _t908 = -_t907;
  const double _t913 = _hc0[5]*_t261;
  const double _t914 = -_hc0[8]*_t80;
  const double _t915 = _hc0[6]*_t85 + _t914;
  const double _t916 = -_hc0[6]*_t80;
  const double _t918 = _hc0[7]*_t261;
  const double _t919 = -_hc0[9]*_t80;
  const double _t921 = (_t275 * _t275 * _t275);
  const double _t922 = _hc0[4]*_t920;
  const double _t923 = -0.1e1 / 0.18e2*_t291;
  const double _t924 = _hc0[5]*_t89;
  const double _t925 = -0.2e1*_t288 - 0.4e1*_t290 - 0.2e1*_t304 + _t48*_t49*_t52*(_t11*_t2*_t4*(_t923 + (0.1e1 / 0.3e1)*_t924) - 0.2e1*_t295 - 0.2e1*_t297 - _t922);
  const double _t926 = (0.1e1 / (_t109 * _t109 * _t109));
  const double _t927 = _t307*_t490;
  const double _t928 = _t105*_t927;
  const double _t941 = _t100*_t301;
  const double _t942 = _t301*_t302;
  const double _t944 = -_t293*_t79 + _t298;
  const double _t946 = _hc0[0]*_t53/pow(_t46, 0.6e1);
  const double _t947 = _t303*_t946;
  const double _t948 = -0.2e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t950 = _hc0[7]*_t949;
  const double _t951 = -0.1e1 / 0.216e3*_hc0[9]*_t11*_t2*_t4;
  const double _t952 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t953 = _hc0[6]*_t89;
  const double _t955 = -0.1e1 / 0.36e2*_hc0[8]*_t11*_t2*_t4;
  const double _t956 = _t103*_t940 - 0.3e1*_t287*_t289 - 0.2e1*_t287*_t942 + _t48*_t49*_t52*(-_hc0[1]*_t886 + _t11*_t2*_t4*(_t268*_t294 + _t79*(-_t89*_t952 - _t951) + _t950 + _t954*(_t914 + _t953)) + _t2*_t4*_t61*(-0.4e1 / 0.9e1*_t924 - _t948) - 0.2e1*_t294*_t296 - _t89*(_hc0[2]*_t294 + _t79*(-0.1e1 / 0.6e1*_t953 - _t955) + _t89*(_hc0[3]*_t89 + _t916) + _t913) - _t908) - 0.3e1*_t91*_t943 - _t941*(-0.2e1*_t281 - 0.2e1*_t285) - 0.3e1*_t944*_t945 - _t947*(-0.5e1 / 0.2e1*_t95 - 0.5e1 / 0.2e1*_t98);
  const double _t957 = _t12*_t698;
  const double _t958 = _t12*_t700 + _t12*_t702;
  const double _t959 = -_t12*_t325*_t353*_t66 + _t957 + _t958;
  const double _t960 = _t309*_t926;
  const double _t961 = _t306*_t960;
  const double _t962 = _t308*_t926;
  const double _t963 = (0.1e1 / 0.16e2)*_t314;
  const double _t964 = _t962*_t963;
  const double _t965 = (0.7e1 / 0.9e1)*_t354;
  const double _t967 = _t358*_t966;
  const double _t968 = _t320*_t326;
  const double _t969 = _t324*_t337;
  const double _t970 = _t337*_t58;
  const double _t971 = _t305*_t970;
  const double _t972 = (0.1e1 / 0.3e1)*_t129*_t61;
  const double _t973 = _t329*_t972;
  const double _t974 = _t324*_t973;
  const double _t975 = _t326*_t335;
  const double _t976 = _t512*_t966;
  const double _t977 = (0.7e1 / 0.9e1)*_t363;
  const double _t978 = _t120*_t520*_t972;
  const double _t979 = (0.1e1 / 0.6e1)*_t344;
  const double _t980 = (0.7e1 / 0.18e2)*_t123*_t345;
  const double _t981 = (0.35e2 / 0.27e2)*_t350;
  const double _t982 = _t12*_t980 + _t12*_t981 + _t68*_t979;
  const double _t983 = _t12*_t502;
  const double _t984 = _t318*_t983;
  const double _t987 = _t130*_t320;
  const double _t990 = (_t106 * _t106 * _t106)/(_t55 * _t55 * _t55 * _t55);
  const double _t991 = (0.1e1 / 0.2e1)*_hc1[0]*_t989*_t990;
  const double _t992 = _t324*_t329;
  const double _t993 = _t12*_t122;
  const double _t994 = (0.1e1 / 0.4e1)*_t124*_t993;
  const double _t995 = _t115*_t495;
  const double _t996 = _t344*_t989;
  const double _t997 = _t12*_t121;
  const double _t998 = _t333*_t997;
  const double _t999 = _t945*_t998;
  const double _t1000 = (0.7e1 / 0.6e1)*_t363;
  const double _t1001 = _t130*_t986;
  const double _t1002 = _t346*_t360;
  const double _t1003 = _t12*_t129*_t348;
  const double _t1004 = _t1003*_t360;
  const double _t1007 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t1008 = _t1007*_t115;
  const double _t1009 = _hc1[0]*_t1005;
  const double _t1010 = _hc1[0]*_t988;
  const double _t1017 = (0.35e2 / 0.36e2)*_t1015*_t12*_t123 + (0.455e3 / 0.162e3)*_t1016*_t12*_t349 - 0.1e1 / 0.12e2*_t12*_t52*_t58*_t59*_t61*_t62*_t64*(-_hc1[4]*_t1012 - 0.2e1 / 0.27e2*_hc1[7]*_t1013 + _t11*_t2*_t4*(-_hc1[7]*_t949 - _hc1[9]*_t1014)) + _t128*_t344*_t60*_t62*_t65*_t986;
  const double _t1018 = _t137*_t535;
  const double _t1019 = _t371*_t372;
  const double _t1020 = _t373*_t99;
  const double _t1021 = (0.1e1 / 0.2e1)*_t308;
  const double _t1022 = (0.1e1 / (_t138 * _t138 * _t138));
  const double _t1023 = _t1022*_t75;
  const double _t1024 = _t1023*_t381;
  const double _t1025 = _t143*_t449;
  const double _t1026 = _t136*_t535;
  const double _t1027 = _t119*_t373;
  const double _t1028 = _t375*_t99;
  const double _t1029 = _t142*_t242;
  const double _t1030 = _t1029*_t371;
  const double _t1031 = _hc0[1]*_t912 + _t1018*_t367 + _t1019*((0.1e1 / 0.2e1)*_t95 + (0.1e1 / 0.2e1)*_t98) + _t1020*_t317 - _t1024*(-_t1021*_t489 + 0.2e1*_t108) - 0.3e1*_t1025*_t99 + 0.2e1*_t1026*_t368 + 0.2e1*_t1027*_t286 + 0.3e1*_t1028*_t368 + 0.3e1*_t1030*_t137 + _t140*((0.3e1 / 0.4e1)*_t105*_t106*_t110*_t111*_t366 + (0.3e1 / 0.4e1)*_t106*_t110*_t111*_t135*_t276 + (0.3e1 / 0.4e1)*_t106*_t110*_t111*_t135*_t305 - _t107*_t921 - _t107*_t956 - _t108*_t305 - _t108*_t925 + (0.1e1 / 0.4e1)*_t110*_t111*_t55*((0.1e1 / 0.6e1)*_hc1[0]*_t100*_t101*_t12*_t318*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t100*_t12*_t120*_t299*_t302*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t101*_t12*_t120*_t287*_t52*_t59*_t61*_t62*_t64 + (0.7e1 / 0.6e1)*_hc1[0]*_t105*_t106*_t114*_t12*_t120*_t128*_t48*_t52*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t12*_t305*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t12*_t327*_t328*_t52*_t58*_t61*_t62*_t64*_t925 + (0.7e1 / 0.12e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t276*_t52*_t58*_t62*_t64 + (0.7e1 / 0.12e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t305*_t52*_t58*_t62*_t64 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t120*_t276*_t327*_t328*_t48*_t52*_t61*_t62*_t64 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t120*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t276*_t327*_t328*_t52*_t58*_t61*_t62*_t64*(-0.2e1*_t104 + _t48*_t49*_t52*(-_t259 - 0.2e1*_t90)) + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t327*_t328*_t52*_t58*_t61*_t62*_t64*_t921 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t48*_t52*_t59*_t61*_t62*_t64*(-_t932 - _t939) + (0.1e1 / 0.4e1)*_hc1[4]*_t105*_t106*_t114*_t12*_t120*_t124*_t19*_t48*_t49*_t52 + (0.1e1 / 0.8e1)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t276*_t49*_t52*_t58 + (0.1e1 / 0.8e1)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t305*_t49*_t52*_t58 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t120*_t19*_t345*_t48*_t49*_t52*_t59 - _t1000*_t992 - _t1001*_t335 - _t1002*_t986 - 0.35e2 / 0.18e2*_t1004 - _t1006*_t1008*_t276 - _t1006*_t1008*_t305 - _t1009*_t318*_t995 - _t1010*_t1011*_t120*_t995 - _t1017 - _t118*_t305 - _t118*_t925 + (0.1e1 / 0.4e1)*_t12*_t120*_t344*_t48*_t52*_t59*_t61*_t62*_t64 - _t312*_t921 - _t312*_t956 - _t921*_t991 - _t984*_t985 - _t985*_t999 - _t986*_t987 - _t992*_t994 - _t995*_t996) + (0.1e1 / 0.2e1)*_t111*_t134*_t307*_t366*_t55 - 0.1e1 / 0.4e1*_t111*_t135*_t307*_t366*_t55 + (0.1e1 / 0.64e2)*_t111*(_t313 * _t313 * _t313)*_t55*_t926 - _t134*_t964 - 0.3e1 / 0.4e1*_t306*_t928 - 0.3e1 / 0.16e2*_t314*_t928 - _t366*_t496 - _t496*(-_t12*_t965 - _t12*_t967 + _t12*_t968 - _t12*_t969 - _t12*_t971 + _t12*_t974 + _t12*_t975 + _t12*_t976 - _t12*_t978 + _t360*_t977 + _t982) - _t959*_t961 - _t959*_t964) + _t144*_t940 + _t270*_t917 + _t273*_t920 + 0.3e1*_t286*_t376 - _t80*(_hc0[5]*_t266 - _t80*(_hc0[8]*_t85 + _t919) + _t85*_t915 + _t918) + _t85*(_hc0[2]*_t266 - _t80*_t915 + _t85*(_hc0[3]*_t85 + _t916) + _t913) + _t908;
  const double _t1033 = _hc9[1]*_t419;
  const double _t1034 = -_hc5[6]*_t174 - _hc5[8]*_t80;
  const double _t1035 = _t157*_t23*_t33*_t422*_t872 + 0.96e2*_t159*_t177*_t651*nb - 0.72e2*_t175*_t23*_t25*_t33*na*nb - 0.4e1*_t18*_t23*_t33*na*nb*(-_hc5[4]*_t1012 - _hc6[1]*_t1012 - 0.1e1 / 0.9e1*_hc6[2]*_t1013 - 0.1e1 / 0.36e2*_hc6[3]*_t25/M_PI + (0.56e2 / 0.9e1)*_hc9[1]*_t128*_t13*_t417 - _t1032*_t13*_t420 - _t174*(_hc5[2]*_t1033 + _hc5[5]*_t261 - _t1034*_t80 - _t174*(-_hc5[3]*_t174 - _hc5[6]*_t80)) + (0.4e1 / 0.9e1)*_t2*_t4*_t416*_t61 - _t80*(_hc5[5]*_t1033 + _hc5[7]*_t261 - _t1034*_t174 - _t80*(-_hc5[8]*_t174 - _hc5[9]*_t80)));
  const double _t1036 = _hc10[4]*ta;
  const double _t1037 = _t1032*_t185;
  const double _t1038 = -_t1037;
  const double _t1040 = _hc10[23]*ta;
  const double _t1041 = _t1040*_t85;
  const double _t1042 = _hc10[23]*_t266;
  const double _t1044 = _t13*_t438;
  const double _t1046 = _hc10[16]*_t419;
  const double _t1047 = _hc11[26]*_t266;
  const double _t1048 = _hc10[29]*_t173;
  const double _t1049 = _hc11[33]*_t85 - _t1048;
  const double _t1050 = _t1040*_t431;
  const double _t1051 = _hc11[26]*_t419;
  const double _t1052 = _hc10[32]*_t1043;
  const double _t1053 = _hc11[33]*_t173;
  const double _t1054 = _hc8[3]*_t77;
  const double _t1055 = _hc8[1]*_t442;
  const double _t1056 = -_t146 - _t182 - _t91;
  const double _t1057 = _hc8[2]*_t444;
  const double _t1058 = _t1045*_t185;
  const double _t1061 = 0.32e2*_t856;
  const double _t1068 = 0.8e1*_t166*_t18*_t33;
  const double _t1069 = _t157*_t225*_t424;
  const double _t1072 = _hc3[2]*_t195;
  const double _t1073 = _hc2[2]*_t199;
  const double _t1074 = _t226*_t899;
  const double _t1077 = _t227*_t904;
  const double _t1079 = _hc0[3]*_t196 + _t916;
  const double _t1080 = _hc0[6]*_t196 + _t914;
  const double _t1081 = -_t1080*_t80;
  const double _t1082 = _hc0[2]*_t265 + _t913;
  const double _t1083 = -_t80*(_hc0[8]*_t196 + _t919) + _t918;
  const double _t1084 = _hc0[1]*_t1071;
  const double _t1085 = _hc0[5]*_t199;
  const double _t1086 = -_t11*_t2*_t4*((0.1e1 / 0.3e1)*_t1085 + _t923) + _t922;
  const double _t1087 = -0.2e1*_t475 - 0.2e1*_t477 - 0.2e1*_t479 + _t48*_t49*_t52*(-_t1084 - _t1086 - 0.2e1*_t483) - 0.2e1*_t487;
  const double _t1088 = _t208*_t927;
  const double _t1089 = (0.1e1 / 0.4e1)*_t494;
  const double _t1090 = (0.1e1 / 0.2e1)*_t105;
  const double _t1091 = (0.1e1 / 0.2e1)*_t488;
  const double _t1092 = (0.1e1 / 0.16e2)*_t962;
  const double _t1093 = _t1092*_t217;
  const double _t1094 = _t12*_t744;
  const double _t1095 = _t1094 - _t12*_t326*_t498 + _t958;
  const double _t1096 = (0.1e1 / 0.64e2)*_t962;
  const double _t1097 = (0.1e1 / 0.8e1)*_t217;
  const double _t1098 = _t1097*_t135;
  const double _t1099 = _t135*_t216;
  const double _t1100 = _t1099*_t927;
  const double _t1106 = _t1105*_t91;
  const double _t1108 = _t262 - _t480*_t79;
  const double _t1109 = _t1108 + _t484;
  const double _t1111 = -0.1e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1112 = _hc0[6]*_t199;
  const double _t1113 = _t1112 + _t914;
  const double _t1114 = _t79*(-_t199*_t952 - _t951) + _t950;
  const double _t1115 = _hc0[3]*_t199 + _t916;
  const double _t1116 = _t79*(-0.1e1 / 0.6e1*_t1112 - _t955);
  const double _t1117 = _t103*_t1103 - _t1104*_t289 - _t1106*_t1107 - 0.2e1*_t1109*_t945 - _t1110*_t947 - _t201*_t943 - _t287*_t478 - _t287*_t486 - _t474*_t942 - _t476*_t944 + _t48*_t49*_t52*(-_hc0[1]*_t1070 + _t11*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t157*_t8 + _t1113*_t954 + _t1114) + _t2*_t4*_t61*(-0.2e1 / 0.9e1*_t1085 - _t1111) + _t2*_t4*_t61*(-_t1111 - 0.2e1 / 0.9e1*_t924) - _t265*_t296 - _t294*_t482 - _t89*(_t1082 + _t1115*_t89 + _t1116) - _t908) - _t941*(-0.2e1*_t470 - 0.2e1*_t472);
  const double _t1118 = _t217*_t316;
  const double _t1119 = _t216*_t310;
  const double _t1120 = _t526*_t655;
  const double _t1121 = _t326*_t508;
  const double _t1122 = _t488*_t970;
  const double _t1123 = _t326*_t511;
  const double _t1124 = _t336*_t589;
  const double _t1125 = _t1124*_t12;
  const double _t1126 = _t338*_t521;
  const double _t1127 = _t524*_t973;
  const double _t1128 = _t134*_t310;
  const double _t1130 = _t979*_t988;
  const double _t1131 = _t12*_t361;
  const double _t1132 = (0.1e1 / 0.12e2)*_t344*_t988;
  const double _t1134 = _t346*_t514;
  const double _t1135 = _t1003*_t514;
  const double _t1136 = (0.1e1 / 0.2e1)*_t208;
  const double _t1137 = _t1010*_t990;
  const double _t1138 = -0.2e1*_t207 + _t48*_t49*_t52*(-0.2e1*_t200 - _t259);
  const double _t1139 = _t12*_t336;
  const double _t1140 = _t337*_t507;
  const double _t1142 = _t1141*_t488;
  const double _t1143 = _t115*_t519;
  const double _t1145 = _t105*_t1144;
  const double _t1146 = _t12*_t338;
  const double _t1147 = _t329*_t524;
  const double _t1148 = -0.7e1 / 0.18e2*_hc1[0]*_t105*_t106*_t114*_t12*_t128*_t208*_t52*_t58*_t62*_t64 - 0.7e1 / 0.18e2*_hc1[0]*_t105*_t106*_t114*_t12*_t128*_t214*_t48*_t52*_t62*_t64 - 0.7e1 / 0.18e2*_hc1[0]*_t106*_t114*_t12*_t120*_t128*_t208*_t48*_t52*_t62*_t64 - 0.7e1 / 0.18e2*_hc1[0]*_t106*_t114*_t12*_t128*_t488*_t52*_t58*_t62*_t64 - 0.1e1 / 0.12e2*_hc1[4]*_t105*_t106*_t114*_t12*_t124*_t19*_t208*_t49*_t52*_t58 - 0.1e1 / 0.12e2*_hc1[4]*_t105*_t106*_t114*_t12*_t124*_t19*_t214*_t48*_t49*_t52 - 0.1e1 / 0.12e2*_hc1[4]*_t106*_t114*_t12*_t120*_t124*_t19*_t208*_t48*_t49*_t52 - 0.1e1 / 0.12e2*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t488*_t49*_t52*_t58 + _t1017 + _t1147*_t966*_t993 + _t1147*_t977 + _t356*_t476*_t998 + _t356*_t507*_t983 + _t364*_t508 + _t364*_t511;
  const double _t1149 = _t205*_t375;
  const double _t1150 = _t218*_t535;
  const double _t1152 = 0.2e1*_t209;
  const double _t1153 = -_t1021*_t493 + _t1152;
  const double _t1155 = 0.2e1*_t528;
  const double _t1157 = 0.2e1*_t1029*_t1156;
  const double _t1158 = _t380*_t99;
  const double _t1160 = _hc0[1]*_t1078 - _t1018*_t528 + _t1019*_t1151 + _t1020*_t506 - _t1024*_t1153 - _t1025*_t205 + _t1026*_t528 + _t1027*_t473 + _t1028*_t1155 + _t1030*_t219 + _t1103*_t144 + _t1149*_t368 + _t1150*_t368 + _t1154*_t376 + _t1157*_t137 + _t1158*_t1159*_t536 + _t140*(-_t107*_t1117 - _t108*_t1087 - _t1088*_t963 + _t1089*_t276 + _t1089*_t305 + _t1090*_t1100 + _t1090*_t1120 + _t1090*_t208*_t491 + _t1091*_t491 + _t1093*_t306 - _t1095*_t961 - _t1095*_t964 + _t1096*_t217*_t314 - _t1098*_t928 - _t1118*_t366 + _t1119*_t366 + _t1128*_t526 - _t209*_t276 - _t209*_t305 - _t306*_t492*_t927 + _t366*_t492*_t655 - _t496*(_t1121*_t12 - _t1122*_t12 + _t1123*_t12 - _t1125 - _t1126*_t12 + _t1127*_t12 - _t208*_t957 + _t365 + _t594 + _t982) - _t497*_t526 + _t527*((0.1e1 / 0.12e2)*_hc1[0]*_t100*_t101*_t12*_t507*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t100*_t12*_t120*_t299*_t485*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t101*_t12*_t120*_t474*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t101*_t12*_t206*_t318*_t52*_t59*_t61*_t62*_t64 + (0.7e1 / 0.18e2)*_hc1[0]*_t105*_t106*_t114*_t12*_t120*_t128*_t48*_t52*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t1087*_t12*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.3e1)*_hc1[0]*_t105*_t12*_t120*_t208*_t327*_t328*_t48*_t52*_t61*_t62*_t64 + (0.7e1 / 0.36e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t276*_t52*_t58*_t62*_t64 + (0.7e1 / 0.36e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t305*_t52*_t58*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t1138*_t12*_t276*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t120*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t208*_t276*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t208*_t305*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t214*_t276*_t327*_t328*_t48*_t52*_t61*_t62*_t64 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t214*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t48*_t52*_t59*_t61*_t62*_t64*(-_t1101 - _t1102) + (0.1e1 / 0.12e2)*_hc1[4]*_t105*_t106*_t114*_t12*_t120*_t124*_t19*_t48*_t49*_t52 + (0.1e1 / 0.24e2)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t276*_t49*_t52*_t58 + (0.1e1 / 0.24e2)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t305*_t49*_t52*_t58 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t120*_t19*_t345*_t48*_t49*_t52*_t59 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t19*_t214*_t345*_t48*_t49*_t52*_t59 - _t1002*_t1133 - 0.35e2 / 0.27e2*_t1004 - _t1011*_t116*_t12*_t120*_t208 - _t1087*_t118 - _t1117*_t312 - _t1129*_t1134 - _t1129*_t987 - _t1130*_t360 - _t1131*_t992 - _t1132*_t514 - 0.35e2 / 0.54e2*_t1135 - _t1136*_t1137*_t324 - _t1139*_t1140 - _t1142*_t338 - _t1143*_t276*_t48 - _t1143*_t305*_t48 - _t1145*_t1146 - _t1148 + (0.1e1 / 0.6e1)*_t12*_t120*_t344*_t48*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_t12*_t214*_t344*_t48*_t52*_t59*_t61*_t62*_t64 - _t12*_t318*_t522 - _t125*_t984 - _t125*_t999 - _t208*_t340 - _t212*_t276 - _t212*_t305 - _t335*_t517 - _t364*_t992)) + _t261*_t273 + _t261*_t540 + _t265*_t270 + _t266*_t466 + _t286*_t533 + _t286*_t538 - _t80*(_hc0[5]*_t265 + _t1080*_t85 + _t1083) + _t85*(_t1079*_t85 + _t1081 + _t1082) + _t908;
  const double _t1162 = _t1035 + _t1076*_t413*_t462 + _t1161*_t178*_t453 - 0.16e2*_t157*_t164*_t17*_t20*_t21*_t226*na*nb - 0.16e2*_t157*_t165*_t17*_t20*_t21*_t225*na*nb - 0.16e2*_t157*_t165*_t17*_t20*_t21*_t33*na - 0.16e2*_t157*_t17*_t20*_t21*_t226*_t33*nb - 0.16e2*_t157*_t17*_t20*_t21*_t33*_t462*na*nb - 0.8e1*_t164*_t175*_t18*_t23*na - 0.8e1*_t175*_t18*_t225*_t23*nb - 0.8e1*_t175*_t18*_t23*_t33 - 0.8e1*_t175*_t18*_t23*_t453*na*nb + _t383 + _t399 + _t402*_t464 + _t411*_t464 + _t414*_t615 + _t415 + _t608;
  const double _t1163 = _hc10[23]*_t265;
  const double _t1164 = _hc10[32]*_t196;
  const double _t1165 = _hc11[33]*_t196 - _t1048;
  const double _t1166 = _t1046 - _t1048*_t196;
  const double _t1168 = _hc10[31]*_t1167;
  const double _t1169 = _hc7[34]*_t196 - _t1053 - _t1168;
  const double _t1170 = _t1051 - _t1165*_t173;
  const double _t1171 = -_t201 - _t222 - _t228;
  const double _t1172 = 0.2e1*_t447;
  const double _t1173 = 0.2e1*_t683;
  const double _t1174 = _t13*_t549;
  const double _t1175 = _t1058 - _t1060*_t1174;
  const double _t1176 = _t1054*_t444;
  const double _t1177 = _t191*_t235;
  const double _t1178 = _hc8[2]*_t183;
  const double _t1179 = 0.2e1*_t1178;
  const double _t1180 = _t1084 + 0.2e1*_t467 + 0.2e1*_t529 + 0.2e1*_t530 + 0.2e1*_t532 + 0.2e1*_t534 + 0.2e1*_t537 + 0.2e1*_t539 + 0.2e1*_t544 + 0.2e1*_t552 + 0.2e1*_t553 + 0.2e1*_t555 + 0.2e1*_t557;
  const double _t1181 = _t454*na;
  const double _t1182 = _t178*_t606;
  const double _t1183 = _t225*_t227;
  const double _t1185 = _t413*_t612;
  const double _t1186 = _hc0[2]*_t558 + _t1079*_t196 + _t1081 + _t913;
  const double _t1187 = _hc0[1]*_t158;
  const double _t1188 = _hc0[1]*_t911;
  const double _t1189 = (0.1e1 / 0.4e1)*_t491;
  const double _t1196 = _t1105*_t201;
  const double _t1197 = _t1108 + _t573;
  const double _t1198 = _t1110*_t946;
  const double _t1199 = -0.4e1 / 0.9e1*_t1085 - _t948;
  const double _t1200 = (0.1e1 / 0.6e1)*_t1113*_t199 + _t1114 + _t268*_t570;
  const double _t1201 = _hc0[2]*_t570 + _t1115*_t199 + _t1116 + _t913;
  const double _t1202 = -_t100*_t1198*_t485 + _t103*_t1194 - _t1104*_t478 - _t1104*_t486 - _t1106*_t206 - _t1107*_t1196 - _t1109*_t569 - _t1195*_t941 - _t1197*_t945 - _t289*_t567 + _t48*_t49*_t52*(-_t1071*_t482 + _t1187 + _t1188 + _t1199*_t260 + _t1200*_t79 - _t1201*_t89 + _t907);
  const double _t1203 = _t1095*_t960;
  const double _t1204 = -_t595;
  const double _t1205 = _t580*_t983;
  const double _t1206 = _t329*_t585;
  const double _t1207 = _t214*_t476*_t59*_t997;
  const double _t1208 = _t214*_t587;
  const double _t1209 = _t1141*_t116;
  const double _t1210 = _t1151*_t372;
  const double _t1211 = _t143*_t629;
  const double _t1212 = _t1023*_t1153;
  const double _t1213 = _t380*_t531;
  const double _t1214 = _t540*_t920 - _t80*(_hc0[5]*_t558 + _t1080*_t196 + _t1083) + _t908;
  const double _t1215 = _t1018*_t596 + _t1020*_t579 + _t1028*_t597 + _t1029*_t213*_t531 + _t1071*_t466 + _t1149*_t1155 + _t1150*_t1155 + _t1154*_t538 + _t1156*_t1210 + _t1157*_t219 + _t1159*_t1213*_t218 + _t1186*_t85 - _t1187 - _t1188 + _t1194*_t144 - _t1211*_t99 + _t1212*_t536 + _t1214 + _t140*(-_t107*_t1202 - _t108*_t562 - _t108*_t575 - _t1088*_t1098 + _t1090*_t208*_t494 + _t1091*_t494 + _t1092*_t135*_t576 - _t1093*_t1095*_t135 + _t1096*_t135*_t578 - _t1097*_t315*_t526 + _t1099*_t1203 + _t1100*_t1136 + _t1120*_t1136 - _t1152*_t488 + _t1189*_t562 + _t1189*_t575 + _t1204*_t497 + (0.1e1 / 0.2e1)*_t216*_t315*_t526 - _t495*_t576*_t927 + _t495*_t595*_t655 - _t496*_t595 + _t527*((0.1e1 / 0.12e2)*_hc1[0]*_t101*_t12*_t120*_t52*_t567*_t59*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t101*_t12*_t206*_t507*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t1138*_t12*_t208*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.3e1)*_hc1[0]*_t105*_t12*_t208*_t214*_t327*_t328*_t48*_t52*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t12*_t327*_t328*_t52*_t562*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t105*_t12*_t327*_t328*_t52*_t575*_t58*_t61*_t62*_t64 + (0.7e1 / 0.18e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t208*_t214*_t48*_t52*_t62*_t64 + (0.7e1 / 0.36e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t52*_t562*_t58*_t62*_t64 + (0.7e1 / 0.36e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t52*_t575*_t58*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t120*_t206*_t299*_t485*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t120*_t327*_t328*_t48*_t52*_t562*_t61*_t62*_t64 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t120*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t208*_t327*_t328*_t488*_t52*_t58*_t61*_t62*_t64 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t214*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t48*_t52*_t59*_t61*_t62*_t64*(-_t1190 - _t1193) + (0.1e1 / 0.12e2)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t208*_t214*_t48*_t49*_t52 + (0.1e1 / 0.24e2)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t49*_t52*_t562*_t58 + (0.1e1 / 0.24e2)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t49*_t52*_t575*_t58 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t120*_t19*_t345*_t48*_t49*_t52*_t59 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t19*_t214*_t345*_t48*_t49*_t52*_t59 - _t1002*_t1129 - 0.35e2 / 0.54e2*_t1004 - _t1090*_t1137*_t585 - _t1094*_t488 - _t1125*_t208 - _t1130*_t514 - _t1131*_t1206 - _t1132*_t360 - _t1133*_t1134 - 0.35e2 / 0.27e2*_t1135 - _t1139*_t116*_t580 - _t1140*_t12*_t521 - _t1142*_t589 - _t1143*_t1145 - _t1144*_t1146*_t208 - _t1148 - _t118*_t562 - _t118*_t575 + (0.1e1 / 0.12e2)*_t12*_t120*_t344*_t48*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_t12*_t214*_t344*_t48*_t52*_t59*_t61*_t62*_t64 - _t120*_t1209*_t562 - _t120*_t1209*_t575 - _t1202*_t312 - _t1205*_t125 - _t1206*_t364 - _t1207*_t125 - _t1208*_t517 - _t517*_t581) - 0.1e1 / 0.16e2*_t578*_t928) + _t376*_t566 + _t473*_t601;
  const double _t1216 = _hc10[23]*_t558;
  const double _t1217 = _hc10[32]*_t611;
  const double _t1218 = _hc11[26]*_t558;
  const double _t1219 = _t173*(_t1165*_t196 + _t1166 + _t1218);
  const double _t1220 = _hc10[21]*tb;
  const double _t1221 = _hc7[30]*_t558 - _t1168*_t196 + _t1169*_t196 + _t1170 + _t1220*_t622;
  const double _t1222 = _hc8[2]*_t626;
  const double _t1223 = _hc8[1]*_t551;
  const double _t1224 = 0.2e1*_t229;
  const double _t1225 = _t1054*_t626;
  const double _t1226 = 0.2e1*_t739;
  const double _t1227 = _hc8[2]*_t1224;
  const double _t1228 = -_t540*_t853 + _t852;
  const double _t1235 = (_t561 * _t561 * _t561);
  const double _t1236 = -0.4e1*_t201*_t476 + _t48*_t49*_t52*(-_t1086 - 0.2e1*_t571 - 0.2e1*_t572) - 0.2e1*_t568 - 0.2e1*_t574;
  const double _t1240 = _t103*_t1239 - _t1195*_t206*_t301 - 0.3e1*_t1196*_t206 - 0.3e1*_t1197*_t476 - _t1198*_t206*_t485 - 0.3e1*_t478*_t567 + _t48*_t49*_t52*(-_hc0[1]*_t1231 + _t11*_t1200*_t2*_t4 + _t1199*_t2*_t4*_t61 - _t1201*_t199 - 0.2e1*_t482*_t570 - _t908) - 0.2e1*_t486*_t567;
  const double _t1241 = _t1092*_t578;
  const double _t1242 = (0.7e1 / 0.9e1)*_t499;
  const double _t1243 = _t503*_t966;
  const double _t1244 = _t326*_t581;
  const double _t1245 = _t562*_t970;
  const double _t1246 = _t575*_t970;
  const double _t1247 = _t585*_t973;
  const double _t1248 = _t1208*_t326;
  const double _t1249 = _t515*_t966;
  const double _t1250 = _t115*_t214;
  const double _t1251 = _t1250*_t521*_t972;
  const double _t1252 = _t115*_t492;
  const double _t1253 = _t1007*_t1250;
  const double _t1254 = _t219*_t535;
  const double _t1256 = _hc0[1]*_t1233 + 0.3e1*_t1029*_t1255*_t219 + 0.3e1*_t1149*_t597 + 0.2e1*_t1150*_t597 + _t1186*_t196 + _t1210*_t1255 - 0.3e1*_t1211*_t205 - _t1212*_t604 + _t1214 + _t1234*_t466 + _t1239*_t144 + _t1254*_t596 + _t140*((0.3e1 / 0.4e1)*_t106*_t110*_t111*_t208*_t595 + (0.3e1 / 0.4e1)*_t106*_t110*_t111*_t217*_t562 + (0.3e1 / 0.4e1)*_t106*_t110*_t111*_t217*_t575 - _t107*_t1235 - _t107*_t1240 - 0.3e1 / 0.4e1*_t1088*_t576 - 0.3e1 / 0.16e2*_t1088*_t578 - _t1095*_t1241 + (0.1e1 / 0.4e1)*_t110*_t111*_t55*((0.1e1 / 0.6e1)*_hc1[0]*_t101*_t12*_t206*_t52*_t580*_t59*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t101*_t12*_t214*_t52*_t567*_t59*_t61*_t62*_t64 + (0.7e1 / 0.6e1)*_hc1[0]*_t106*_t114*_t12*_t128*_t208*_t214*_t48*_t52*_t62*_t64 + (0.7e1 / 0.12e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t52*_t562*_t58*_t62*_t64 + (0.7e1 / 0.12e2)*_hc1[0]*_t106*_t114*_t12*_t128*_t52*_t575*_t58*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t1138*_t12*_t327*_t328*_t52*_t562*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1235*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1236*_t208*_t327*_t328*_t52*_t58*_t61*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t206*_t214*_t299*_t485*_t52*_t59*_t61*_t62*_t64 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t208*_t327*_t328*_t52*_t575*_t58*_t61*_t62*_t64 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t214*_t327*_t328*_t48*_t52*_t562*_t61*_t62*_t64 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t214*_t348*_t48*_t52*_t59*_t62*_t64 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t48*_t52*_t59*_t61*_t62*_t64*(-_t1237 - _t1238) + (0.1e1 / 0.4e1)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t208*_t214*_t48*_t49*_t52 + (0.1e1 / 0.8e1)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t49*_t52*_t562*_t58 + (0.1e1 / 0.8e1)*_hc1[4]*_t106*_t114*_t12*_t124*_t19*_t49*_t52*_t575*_t58 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t19*_t214*_t345*_t48*_t49*_t52*_t59 - _t1000*_t1206 - _t1001*_t1208 - _t1001*_t581 - _t1005*_t1253*_t562 - _t1005*_t1253*_t575 - _t1009*_t1252*_t580 - _t1010*_t1144*_t1252*_t214 - _t1017 - _t1134*_t986 - 0.35e2 / 0.18e2*_t1135 + (0.1e1 / 0.4e1)*_t12*_t214*_t344*_t48*_t52*_t59*_t61*_t62*_t64 - _t1205*_t985 - _t1206*_t994 - _t1207*_t985 - _t1235*_t312 - _t1235*_t991 - _t1236*_t212 - _t1240*_t312 - _t1252*_t996 - _t212*_t575) + (0.1e1 / 0.4e1)*_t111*_t1204*_t217*_t307*_t55 + (0.1e1 / 0.2e1)*_t111*_t216*_t307*_t55*_t595 + (0.1e1 / 0.64e2)*_t111*_t55*(_t577 * _t577 * _t577)*_t926 - _t1118*_t595 - _t1118*(-_t12*_t1242 - _t12*_t1243 + _t12*_t1244 - _t12*_t1245 - _t12*_t1246 + _t12*_t1247 + _t12*_t1248 + _t12*_t1249 - _t12*_t1251 + _t514*_t977 + _t982) - _t1203*_t576 - _t1236*_t209 - _t1241*_t216 - _t209*_t575) + _t205*_t373*_t579 + 0.3e1*_t533*_t566 + 0.2e1*_t538*_t566;
  const double _t1257 = _hc10[1]*tb;
  const double _t1259 = _t1220*_t196;
  const double _t1260 = _hc10[21]*_t558;
  const double _t1262 = _t22*_t647;
  const double _t1263 = _t1076*_t165;
  const double _t1264 = _t22*_t407;
  const double _t1265 = _t631*_t635;
  const double _t1267 = _t632*_t634;
  const double _t1268 = (0.1e1 / 0.48e2)*_t657;
  const double _t1269 = _t58*_t665*_t926;
  const double _t1270 = _t1269*_t306;
  const double _t1271 = _t1269*_t314;
  const double _t1272 = _t1090*_t655;
  const double _t1273 = _t656*_t928;
  const double _t1274 = _t1273*_t135;
  const double _t1275 = _t347 + _t351 + _t67*((0.1e1 / 0.54e2)*_hc1[4]*_t260 + (0.1e1 / 0.432e3)*_hc1[7]*_t342);
  const double _t1276 = _t130*_t360;
  const double _t1277 = (0.7e1 / 0.18e2)*_t1276 - _t355 - _t359 + _t362;
  const double _t1278 = 0.2e1*_t1028;
  const double _t1279 = _t286*_t669;
  const double _t1280 = _t1158*_t137;
  const double _t1281 = (0.1e1 / 0.24e2)*_t245;
  const double _t1282 = (0.1e1 / 0.48e2)*_t729;
  const double _t1283 = _t1022*_t381;
  const double _t1284 = (0.1e1 / 0.24e2)*_t671;
  const double _t1285 = _t669*_t796;
  const double _t1286 = _t1285*_t371;
  const double _t1287 = -_t1018*_t667 + _t1026*_t667 + _t1278*_t667 + (0.1e1 / 0.48e2)*_t1279 - _t1280*_t1281 - _t1282*_t368 + _t1283*_t1284 + (0.1e1 / 0.48e2)*_t1286 + _t140*(_t1128*_t662 + _t1268*_t276 + _t1268*_t305 + (0.3e1 / 0.64e2)*_t1270 + (0.3e1 / 0.256e3)*_t1271 + _t1272*_t662 - 0.5e1 / 0.96e2*_t1274 - _t366*_t725 - _t496*_t705 + _t497*_t661 + _t527*(_t113*_t335 + _t1275 + _t1277 + _t321 - _t322 - _t323 + _t331 - _t339));
  const double _t1290 = _hc9[1]*_t642;
  const double _t1291 = _t124*_t637;
  const double _t1292 = _hc5[6]*_t1291;
  const double _t1293 = _t277*_t644;
  const double _t1294 = _hc5[8]*_t1293;
  const double _t1295 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1296 = _hc5[6]*_t643;
  const double _t1298 = -0.12e2*_hc5[1]*_hc9[1]*_t1016*_t23*_t238*_t33*na*nb + _t1297*_t23*_t647 - 0.4e1*_t18*_t23*_t33*na*nb*(_t1288*_t633 + (0.1e1 / 0.9e1)*_t1289*_t645 - _t1290*_t417 - _t174*(-_hc5[2]*_t1290 - _t1291*_t1295 - _t1293*_t1296) - _t80*(-_hc5[5]*_t1290 - 0.2e1 / 0.3e1*_t1292 - _t1294*_t643) + (0.14e2 / 0.9e1)*_t813);
  const double _t1299 = _t23*_t649;
  const double _t1300 = _t1299*_t164;
  const double _t1301 = -0.8e1*_hc5[1]*_hc9[1]*_t165*_t20*_t21*_t238*_t33*_t348*na*nb + _t1300*_t455 + _t400*_t695;
  const double _t1302 = _hc10[29]*_t124;
  const double _t1303 = _hc11[26]*_t642 + (0.2e1 / 0.3e1)*_t1302;
  const double _t1304 = _hc10[16]*_t642;
  const double _t1306 = _t1047*_t1305;
  const double _t1307 = _hc10[16]*_t345;
  const double _t1308 = _t1288*_t239 + (0.14e2 / 0.9e1)*_t1307;
  const double _t1309 = _hc8[1]*_t428;
  const double _t1310 = _t1309*_t240;
  const double _t1311 = _t191*_t240;
  const double _t1312 = _t442*_t445;
  const double _t1313 = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*nb + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t396*na*nb - _t1262*_t1263 - _t1264*_t1265 - _t1266*_t1267 - _t1287 - _t1298 - _t1301 + 0.8e1*_t164*_t18*_t23*_t647*na*nb + 0.8e1*_t18*_t23*_t33*_t647*nb - _t635*_t688) + _t1055*_t248 + _t1057*_t248 + _t1172*_t675 + _t1173*_t681 + _t1176*_t822 + _t1178*_t1311 + _t1287 + (0.1e1 / 0.2e1)*_t1310 + _t1312*_t822 + _t192*((0.1e1 / 0.2e1)*_t1306 + _t1308 - _t173*((0.1e1 / 0.2e1)*_hc10[29]*_t11*_t238*_t85 - _t1304) - _t438*_t642 + _t85*((0.1e1 / 0.2e1)*_hc11[33]*_t11*_t238*_t85 - _t1303)) + _t556*_t716) + 0.2e1*_t668 + 0.2e1*_t676 + 0.2e1*_t677 + 0.2e1*_t682 + _t709 + _t718;
  const double _t1314 = _t244*_t56;
  const double _t1315 = _t111*_t139;
  const double _t1316 = _t1315*_t99;
  const double _t1317 = _t111*_t1314;
  const double _t1318 = _t1317*_t46;
  const double _t1319 = _t1299*_t382;
  const double _t1320 = _t22*_t693;
  const double _t1321 = (0.1e1 / 0.24e2)*_t657;
  const double _t1322 = (0.1e1 / 0.6e1)*_t699 + (0.7e1 / 0.9e1)*_t701;
  const double _t1323 = _t67*(_hc1[4]*_t949 + _hc1[7]*_t1014) + _t980 + _t981;
  const double _t1324 = -_t1018*_t707 + _t1026*_t707 + _t1278*_t707 + (0.1e1 / 0.24e2)*_t1279 - _t1280*_t1317 + _t1283*_t1318 + (0.1e1 / 0.24e2)*_t1286 + _t140*(_t1128*_t705 + (0.3e1 / 0.32e2)*_t1270 + (0.3e1 / 0.128e3)*_t1271 + _t1272*_t705 - 0.5e1 / 0.48e2*_t1274 + _t1321*_t276 + _t1321*_t305 - _t366*_t706 - _t496*((0.1e1 / 0.3e1)*_hc1[0]*_t120*_t48*_t52*_t59*_t61*_t62*_t64 - _t1322 - _t360*_t972) + _t497*_t704 + _t527*((0.7e1 / 0.9e1)*_t1276 + _t1323 - _t965 - _t967 + _t968 - _t969 - _t971 + _t974 + _t975 + _t976 - _t978)) - _t368*_t749;
  const double _t1325 = _hc9[1]*_t691;
  const double _t1326 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1327 = _hc5[6]*_t692;
  const double _t1328 = -0.24e2*_hc5[1]*_hc9[1]*_t1016*_t23*_t238*_t33*na*nb + _t1297*_t23*_t693 - 0.4e1*_t18*_t23*_t33*na*nb*(_t1289*_t644*_t898 - _t1325*_t417 - _t174*(-_hc5[2]*_t1325 - _t1291*_t1326 - _t1293*_t1327) + _t418*_t633 - _t80*(-_hc5[5]*_t1325 - 0.4e1 / 0.3e1*_t1292 - _t1294*_t692) + (0.28e2 / 0.9e1)*_t813);
  const double _t1329 = _hc11[26]*_t691 + (0.4e1 / 0.3e1)*_t1302;
  const double _t1330 = _hc10[16]*_t691;
  const double _t1331 = (0.28e2 / 0.9e1)*_t1307 + _t239*_t418;
  const double _t1332 = _t1060*_t239 + (0.8e1 / 0.3e1)*_t678;
  const double _t1333 = _t1299*_t650;
  const double _t1334 = _t1262*_t171;
  const double _t1337 = _t634*_t720;
  const double _t1338 = _t22*_t462;
  const double _t1339 = _t492*_t655;
  const double _t1340 = _t495*_t655;
  const double _t1341 = _t1088*_t656;
  const double _t1342 = _t1273*_t217;
  const double _t1343 = _t1269*_t135*_t217;
  const double _t1344 = _t1099*_t1269;
  const double _t1345 = _t130*_t514;
  const double _t1346 = -_t726;
  const double _t1347 = _t473*_t669;
  const double _t1348 = _t1022*_t536;
  const double _t1349 = _t1156*_t1285;
  const double _t1350 = _t1018*_t1346 + _t1028*_t726 + _t1149*_t667 + _t1150*_t667 - _t1158*_t245*_t730 - 0.1e1 / 0.48e2*_t1213*_t245 - _t1282*_t528 - _t1284*_t1348 + (0.1e1 / 0.48e2)*_t1347 + (0.1e1 / 0.48e2)*_t1349 + _t140*(-_t1118*_t662 + _t1119*_t662 + _t1268*_t488 + _t1339*_t662 + _t1340*_t724 - _t1341*_t663 - 0.5e1 / 0.192e3*_t1342 + (0.3e1 / 0.256e3)*_t1343 - 0.3e1 / 0.64e2*_t1344 + _t208*_t659 - _t496*_t724 + _t497*_t723 - _t526*_t725 + _t527*(_t113*_t511 - _t117*_t208 + _t1275 + (0.7e1 / 0.36e2)*_t1276 + (0.7e1 / 0.36e2)*_t1345 - _t500 - _t501 - _t504 - _t505 + _t509 - _t510 + _t513 + _t516 - _t518*_t520 - _t523 + _t525));
  const double _t1351 = (0.1e1 / 0.2e1)*_hc11[33]*_t11*_t196*_t238 - _t1303;
  const double _t1352 = _hc11[26]*_t648*_t8;
  const double _t1353 = _t1308 - _t173*((0.1e1 / 0.2e1)*_hc10[29]*_t11*_t196*_t238 - _t1304) - _t549*_t642;
  const double _t1354 = _hc8[2]*_t248;
  const double _t1355 = _hc8[1]*_t543;
  const double _t1356 = _t1355*_t240;
  const double _t1357 = _t445*_t551;
  const double _t1358 = _hc8[2]*_t229;
  const double _t1359 = _t1358*_t191;
  const double _t1360 = _t1178*_t235;
  const double _t1361 = _t1054*_t1177;
  const double _t1362 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*na + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*nb + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33 + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t453*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t165*_t20*_t21*_t238*_t33*_t348*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t20*_t21*_t226*_t238*_t33*_t348*na*nb - _t1232*_t1333 - _t1265*_t1338 - _t1267*_t1335 - _t1298 - _t1333*_t902 - _t1334*_t165 - _t1334*_t226 - _t1336*_t1337 - _t1350 + 0.4e1*_t164*_t18*_t23*_t647*na*nb + 0.4e1*_t18*_t225*_t23*_t647*na*nb + 0.4e1*_t18*_t23*_t33*_t647*na + 0.4e1*_t18*_t23*_t33*_t647*nb - _t34*_t636 - _t42*_t721 - _t650*_t695 - _t695*_t888) + _t1177*_t1354 + _t1223*_t248 + _t1350 + (0.1e1 / 0.2e1)*_t1356 + _t1357*_t822 + _t1359*_t822 + _t1360*_t822 + _t1361*_t822 + _t192*(_t1351*_t85 + _t1352 + _t1353) + _t447*_t732 + _t554*_t675 + _t556*_t735 + _t681*_t737 + _t681*_t739 + _t683*_t735) + _t686 + _t741;
  const double _t1363 = _t1320*_t171;
  const double _t1365 = _t1299*_t225;
  const double _t1366 = -0.8e1*_hc5[1]*_hc9[1]*_t20*_t21*_t226*_t238*_t33*_t348*na*nb + _t1365*_t455 + _t176*_t695;
  const double _t1367 = (0.5e1 / 0.96e2)*_t1341;
  const double _t1368 = (0.7e1 / 0.18e2)*_t1345 - _t591 - _t592 + _t593;
  const double _t1369 = -_t747;
  const double _t1370 = _t1281*_t219;
  const double _t1371 = _t1018*_t1369 + _t1028*_t747 + _t1149*_t707 + _t1150*_t707 - _t1158*_t1370 - _t1213*_t1281 - _t1318*_t1348 + (0.1e1 / 0.24e2)*_t1347 + (0.1e1 / 0.24e2)*_t1349 + _t140*(-_t1118*_t705 + _t1119*_t705 + _t1321*_t488 + _t1339*_t705 + _t1340*_t746 - 0.5e1 / 0.96e2*_t1342 + (0.3e1 / 0.128e3)*_t1343 - 0.3e1 / 0.32e2*_t1344 - _t135*_t1367 + _t208*_t697 - _t496*_t746 + _t497*_t745 - _t526*_t706 + _t527*(_t1121 - _t1122 + _t1123 - _t1124 - _t1126 + _t1127 + _t1277 + _t1323 + _t1368 - _t208*_t698)) - _t528*_t749;
  const double _t1372 = _hc11[33]*_t11*_t196*_t238 - _t1329;
  const double _t1373 = _t1331 - _t173*(_hc10[29]*_t11*_t196*_t238 - _t1330) - _t549*_t691;
  const double _t1374 = _hc8[2]*_t252;
  const double _t1375 = _t1076*_t226;
  const double _t1376 = _t22*_t612;
  const double _t1377 = _t1269*_t576;
  const double _t1378 = _t1269*_t578;
  const double _t1379 = _t1136*_t655;
  const double _t1380 = _t217*_t310;
  const double _t1381 = 0.2e1*_t1149;
  const double _t1382 = _t566*_t669;
  const double _t1383 = _t1022*_t604;
  const double _t1384 = _t1255*_t1285;
  const double _t1385 = _t1150*_t726 + _t1254*_t1346 - _t1282*_t597 + _t1284*_t1383 - _t1370*_t205*_t380 + _t1381*_t726 + (0.1e1 / 0.48e2)*_t1382 + (0.1e1 / 0.48e2)*_t1384 + _t140*(-_t1118*_t746 + _t1119*_t724 + _t1268*_t562 + _t1268*_t575 - _t1367*_t217 + (0.3e1 / 0.64e2)*_t1377 + (0.3e1 / 0.256e3)*_t1378 + _t1379*_t724 + _t1380*_t723 + _t527*(_t1275 + _t1368 + _t582 - _t583 - _t584 + _t586 + _t588 - _t590) - _t595*_t725);
  const double _t1386 = _hc8[1]*_t624;
  const double _t1387 = _t1218*_t1305;
  const double _t1388 = 0.2e1*_t737;
  const double _t1389 = _hc8[1]*_t617;
  const double _t1390 = _t1389*_t240;
  const double _t1391 = _t235*_t240;
  const double _t1392 = _t445*_t624;
  const double _t1393 = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*na + 0.2e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t606*na*nb - _t1262*_t1375 - _t1265*_t1376 - _t1298 - _t1337*_t1364 - _t1366 - _t1385 + 0.8e1*_t18*_t225*_t23*_t647*na*nb + 0.8e1*_t18*_t23*_t33*_t647*na - _t721*_t888) + _t1222*_t248 + _t1225*_t822 + _t1358*_t1391 + _t1385 + _t1386*_t248 + _t1388*_t735 + (0.1e1 / 0.2e1)*_t1390 + _t1392*_t822 + _t192*(_t1351*_t196 + _t1353 + (0.1e1 / 0.2e1)*_t1387) + _t628*_t732 + _t739*_t755) + 0.2e1*_t727 + 0.2e1*_t733 + 0.2e1*_t734 + 0.2e1*_t736 + _t750 + _t757;
  const double _t1394 = _t1314*_t205;
  const double _t1395 = _t219*_t380;
  const double _t1396 = _t111*_t1395;
  const double _t1397 = _t1150*_t747 + _t1254*_t1369 + _t1318*_t1383 + _t1381*_t747 + (0.1e1 / 0.24e2)*_t1382 + (0.1e1 / 0.24e2)*_t1384 - _t1394*_t1396 + _t140*(-_t1118*((0.1e1 / 0.3e1)*_hc1[0]*_t214*_t48*_t52*_t59*_t61*_t62*_t64 - _t1322 - _t514*_t972) + _t1119*_t746 + _t1321*_t562 + _t1321*_t575 - 0.5e1 / 0.48e2*_t1341*_t217 + (0.3e1 / 0.32e2)*_t1377 + (0.3e1 / 0.128e3)*_t1378 + _t1379*_t746 + _t1380*_t745 + _t527*(-_t1242 - _t1243 + _t1244 - _t1245 - _t1246 + _t1247 + _t1248 + _t1249 - _t1251 + _t1323 + (0.7e1 / 0.9e1)*_t1345) - _t595*_t706) - _t597*_t749;
  const double _t1398 = _t1179*_t191;
  const double _t1399 = _hc10[31]*_t16*_t196 - _t545;
  const double _t1400 = _t1227*_t235;
  const double _t1403 = _t101*_t114*_t1401*_t1402*_t800;
  const double _t1404 = _t1403*_t928;
  const double _t1405 = _t662*_t706;
  const double _t1406 = _t140*((0.15e2 / 0.1024e4)*_t101*_t111*_t135*_t1401*_t1402*_t345*_t59*_t798*_t799*_t926 - 0.5e1 / 0.768e3*_t1404 - _t1405);
  const double _t1407 = _t170*_t23;
  const double _t1408 = _t1407*_t164;
  const double _t1409 = _t667*_t749;
  const double _t1411 = _t632*_t811;
  const double _t1412 = _t308*_t489;
  const double _t1413 = (0.1e1 / 0.384e3)*_t108 - 0.1e1 / 0.1536e4*_t1412;
  const double _t1414 = _t1022*_t794*_t802;
  const double _t1416 = _t52*_t664*_t795*_t797*_t800;
  const double _t1417 = _t1410*_t814;
  const double _t1418 = (0.5e1 / 0.768e3)*_t806;
  const double _t1419 = _t111*_t672;
  const double _t1420 = _t1418*_t1419;
  const double _t1421 = _t60*_t801;
  const double _t1422 = _t1316*_t1421;
  const double _t1423 = (0.5e1 / 0.768e3)*_t1422;
  const double _t1425 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t1426 = _hc5[3]*_t1425;
  const double _t1428 = _t25*_t637*_t783;
  const double _t1429 = _t1407*_t169;
  const double _t1430 = _t34*_t823;
  const double _t1431 = _t1015*_t638*_t783;
  const double _t1432 = _t348*_t810;
  const double _t1433 = _t1429*((0.1e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t61*_t787 + (0.1e1 / 0.24e2)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t787 - 0.1e1 / 0.24e2*_hc5[6]*_t1428*_t5 - _t1424*_t639 - 0.1e1 / 0.3e1*_t1426*_t1427) - _t1430*_t1431 + _t1430*_t1432;
  const double _t1435 = _hc11[26]*_t1434*_t85;
  const double _t1436 = -0.1e1 / 0.3e1*_hc11[10]*_t61*_t787 + _t1424*_t678;
  const double _t1437 = 0.2e1*_t808;
  const double _t1438 = _t683*_t789;
  const double _t1439 = _t683*_t785;
  const double _t1440 = _t1178*_t792;
  const double _t1441 = _t556*_t789;
  const double _t1442 = _t556*_t785;
  const double _t1443 = _t1054*_t191;
  const double _t1444 = _t1443*_t792;
  const double _t1445 = _hc8[1]*_t675;
  const double _t1446 = _t1354*_t191;
  const double _t1447 = _t445*_t681;
  const double _t1448 = -_t1409 + _t1445*_t240 + _t1446*_t240 + _t1447*_t240;
  const double _t1449 = _t1*(_hc8[0]*(-_t1406 - _t1408*_t811 + _t1408*_t814 + _t1409 + _t1410*_t1411 + _t1413*_t1414 + _t1415*_t1416 - _t1417*_t632 - _t1420 + _t1423 + _t1433 - _t824 + _t825) + _t1406 - _t1413*_t1414 - _t1415*_t1416 + _t1420 - _t1423 + _t1437*_t681 - 0.1e1 / 0.4e1*_t1438 + (0.1e1 / 0.4e1)*_t1439 + (0.1e1 / 0.4e1)*_t1440 - 0.1e1 / 0.4e1*_t1441 + (0.1e1 / 0.4e1)*_t1442 + (0.1e1 / 0.4e1)*_t1444 + _t1448 + _t192*((0.1e1 / 0.4e1)*_hc10[29]*_t277*_t783*_t85 - 0.1e1 / 0.4e1*_t1435 - _t1436) + _t447*_t816) + _t817;
  const double _t1450 = _t140*((0.15e2 / 0.512e3)*_t101*_t111*_t135*_t1401*_t1402*_t345*_t59*_t798*_t799*_t926 - 0.5e1 / 0.384e3*_t1404 - _t1405 - _t705*_t725);
  const double _t1451 = _t42*_t694;
  const double _t1452 = _t23*_t811;
  const double _t1453 = _t23*_t814;
  const double _t1454 = _t1282*_t707;
  const double _t1455 = (0.1e1 / 0.192e3)*_t108 - 0.1e1 / 0.768e3*_t1412;
  const double _t1458 = _t1457*_t814;
  const double _t1459 = _t1419*_t806;
  const double _t1460 = (0.5e1 / 0.384e3)*_t1459;
  const double _t1461 = (0.5e1 / 0.384e3)*_t1422;
  const double _t1462 = _t1425*_t1427;
  const double _t1463 = _t1429*((0.2e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t61*_t787 + (0.1e1 / 0.12e2)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t787 - _t1295*_t1462 - _t1296*_t1428 - _t640*_t783) - _t1431*_t653 + _t1432*_t653;
  const double _t1464 = -0.2e1 / 0.3e1*_hc11[10]*_t61*_t787 + _t679*_t783;
  const double _t1465 = _hc8[1]*_t711;
  const double _t1466 = _t1374*_t191;
  const double _t1467 = _t445*_t716;
  const double _t1468 = _t1*(_hc8[0]*(-_t1336*_t1452 + _t1336*_t1453 + _t1409 + _t1411*_t1457 + _t1414*_t1455 + _t1416*_t1456 - _t1450 - _t1451*_t811 + _t1451*_t814 + _t1454 - _t1458*_t632 - _t1460 + _t1461 + _t1463) - _t1414*_t1455 - _t1416*_t1456 - 0.1e1 / 0.2e1*_t1438 + (0.1e1 / 0.2e1)*_t1439 + (0.1e1 / 0.2e1)*_t1440 - 0.1e1 / 0.2e1*_t1441 + (0.1e1 / 0.2e1)*_t1442 + (0.1e1 / 0.2e1)*_t1444 + _t1448 + _t1450 - _t1454 + _t1460 - _t1461 + _t1465*_t822 + _t1466*_t822 + _t1467*_t822 + _t192*((0.1e1 / 0.2e1)*_hc10[29]*_t277*_t783*_t85 - 0.1e1 / 0.2e1*_t1435 - _t1464) + _t447*_t826 + _t681*_t821 + _t716*_t808) + _t827;
  const double _t1469 = 0.2e1*_t240;
  const double _t1470 = -0.4e1 / 0.3e1*_hc11[10]*_t61*_t787 + _t714*_t783;
  const double _t1472 = (0.5e1 / 0.192e3)*_t1422;
  const double _t1473 = (0.1e1 / 0.96e2)*_t108 - 0.1e1 / 0.384e3*_t1412;
  const double _t1474 = (0.5e1 / 0.192e3)*_t1459;
  const double _t1475 = (0.5e1 / 0.48e2)*_t666;
  const double _t1476 = _t140*((0.15e2 / 0.256e3)*_t101*_t111*_t135*_t1401*_t1402*_t345*_t59*_t798*_t799*_t926 - 0.5e1 / 0.192e3*_t1404 - _t1475*_t705);
  const double _t1477 = _t1318*_t380;
  const double _t1478 = _t1477*_t707;
  const double _t1479 = _t650*_t694;
  const double _t1480 = _t651*_t688;
  const double _t1481 = _t455*_t694;
  const double _t1482 = _t1429*((0.4e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t61*_t787 + (0.1e1 / 0.6e1)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t787 - _t1326*_t1462 - _t1327*_t1428 - _t690*_t783) - _t1431*_t1481 + _t1432*_t1481;
  const double _t1483 = _t1088*_t1403;
  const double _t1484 = _t706*_t724;
  const double _t1485 = _t140*((0.15e2 / 0.1024e4)*_t101*_t111*_t1401*_t1402*_t217*_t345*_t59*_t798*_t799*_t926 - 0.5e1 / 0.768e3*_t1483 - _t1484);
  const double _t1486 = _t1407*_t225;
  const double _t1487 = _t726*_t749;
  const double _t1488 = _t720*_t811;
  const double _t1489 = _t308*_t493;
  const double _t1490 = -0.1e1 / 0.1536e4*_t1489 + (0.1e1 / 0.384e3)*_t209;
  const double _t1492 = _t1396*_t1418;
  const double _t1493 = _t1315*_t1421*_t205;
  const double _t1494 = (0.5e1 / 0.768e3)*_t1493;
  const double _t1495 = _hc11[26]*_t1434*_t196;
  const double _t1496 = _t737*_t789;
  const double _t1497 = _t737*_t785;
  const double _t1498 = _t1358*_t792;
  const double _t1499 = _t739*_t789;
  const double _t1500 = _t739*_t785;
  const double _t1501 = _t1054*_t235;
  const double _t1502 = _t1501*_t792;
  const double _t1503 = _hc8[1]*_t732;
  const double _t1504 = _t1354*_t235;
  const double _t1505 = _t445*_t735;
  const double _t1506 = -_t1487 + _t1503*_t240 + _t1504*_t240 + _t1505*_t240;
  const double _t1507 = _t1*(_hc8[0]*(_t1410*_t1488 + _t1414*_t1490 + _t1416*_t1491 - _t1417*_t720 + _t1433 - _t1485 - _t1486*_t811 + _t1486*_t814 + _t1487 - _t1492 + _t1494 - _t812 + _t815) - _t1414*_t1490 - _t1416*_t1491 + _t1437*_t735 + _t1485 + _t1492 - _t1494 - 0.1e1 / 0.4e1*_t1496 + (0.1e1 / 0.4e1)*_t1497 + (0.1e1 / 0.4e1)*_t1498 - 0.1e1 / 0.4e1*_t1499 + (0.1e1 / 0.4e1)*_t1500 + (0.1e1 / 0.4e1)*_t1502 + _t1506 + _t192*((0.1e1 / 0.4e1)*_hc10[29]*_t196*_t277*_t783 - _t1436 - 0.1e1 / 0.4e1*_t1495) + _t554*_t816) + _t817;
  const double _t1508 = _t140*((0.15e2 / 0.512e3)*_t101*_t111*_t1401*_t1402*_t217*_t345*_t59*_t798*_t799*_t926 - 0.5e1 / 0.384e3*_t1483 - _t1484 - _t725*_t746);
  const double _t1509 = _t34*_t694;
  const double _t1510 = _t1282*_t747;
  const double _t1511 = -0.1e1 / 0.768e3*_t1489 + (0.1e1 / 0.192e3)*_t209;
  const double _t1513 = _t1396*_t806;
  const double _t1514 = (0.5e1 / 0.384e3)*_t1513;
  const double _t1515 = (0.5e1 / 0.384e3)*_t1493;
  const double _t1516 = _hc8[1]*_t752;
  const double _t1517 = _t1374*_t235;
  const double _t1518 = _t445*_t755;
  const double _t1519 = _t1*(_hc8[0]*(-_t1335*_t1452 + _t1335*_t1453 + _t1414*_t1511 + _t1416*_t1512 + _t1457*_t1488 - _t1458*_t720 + _t1463 + _t1487 - _t1508 - _t1509*_t811 + _t1509*_t814 + _t1510 - _t1514 + _t1515) - _t1414*_t1511 - _t1416*_t1512 - 0.1e1 / 0.2e1*_t1496 + (0.1e1 / 0.2e1)*_t1497 + (0.1e1 / 0.2e1)*_t1498 - 0.1e1 / 0.2e1*_t1499 + (0.1e1 / 0.2e1)*_t1500 + (0.1e1 / 0.2e1)*_t1502 + _t1506 + _t1508 - _t1510 + _t1514 - _t1515 + _t1516*_t822 + _t1517*_t822 + _t1518*_t822 + _t192*((0.1e1 / 0.2e1)*_hc10[29]*_t196*_t277*_t783 - _t1464 - 0.1e1 / 0.2e1*_t1495) + _t554*_t826 + _t735*_t821 + _t755*_t808) + _t827;
  const double _t1521 = (0.5e1 / 0.192e3)*_t1493;
  const double _t1522 = -0.1e1 / 0.384e3*_t1489 + (0.1e1 / 0.96e2)*_t209;
  const double _t1523 = (0.5e1 / 0.192e3)*_t1513;
  const double _t1524 = _t140*((0.15e2 / 0.256e3)*_t101*_t111*_t1401*_t1402*_t217*_t345*_t59*_t798*_t799*_t926 - _t1475*_t746 - 0.5e1 / 0.192e3*_t1483);
  const double _t1525 = _t1477*_t747;
  const double _t1526 = _t694*_t888;
  const double _t1527 = _t445*_t761;
  const double _t1528 = _t1443*_t822;
  const double _t1529 = _t1178*_t822;
  const double _t1530 = _t1*(_t1445*_t254 + _t1446*_t254 + _t1447*_t254 + _t1527*_t822 + _t1528*_t254 + _t1529*_t254 + _t761*_t808) + _t835;
  const double _t1531 = _t445*_t822;
  const double _t1532 = _t1*(_t1445*_t256 + _t1446*_t256 + _t1447*_t256 + _t1528*_t256 + _t1529*_t256 + _t1531*_t767 + _t767*_t808) + _t838;
  const double _t1533 = _t1443*_t240;
  const double _t1534 = _t1178*_t240;
  const double _t1535 = _t1501*_t822;
  const double _t1536 = _t1358*_t822;
  const double _t1537 = _t1*(_t1503*_t254 + _t1504*_t254 + _t1505*_t254 + _t1531*_t773 + _t1535*_t254 + _t1536*_t254 + _t773*_t808) + _t835;
  const double _t1538 = _t445*_t778;
  const double _t1539 = _t1*(_t1503*_t256 + _t1504*_t256 + _t1505*_t256 + _t1535*_t256 + _t1536*_t256 + _t1538*_t822 + _t778*_t808) + _t838;
  const double _t1540 = _t1501*_t240;
  const double _t1541 = _t1358*_t240;
  const double _t1542 = _hc10[4]*_t445;
  const double _t1543 = (0.3e1 / 0.8e1)*_t192;
  const double _t1546 = _hc10[16]*_t1545;
  const double _t1548 = _hc11[10]*_t11*_t1547;
  const double _t1549 = (0.3e1 / 0.8e1)*_t445;
  const double _t1550 = _hc10[16]*_t25*_t788;
  const double _t1551 = _t1545*_t791;
  const double _t1552 = ((_hc11[10]) * (_hc11[10]) * (_hc11[10]))*_t1054*_t25*_t787;
  const double _t1553 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1401*_t160*_t926;
  const double _t1554 = _t1553*_t48;
  const double _t1555 = _t1022*(_t111 * _t111 * _t111)*_t1554;
  const double _t1556 = (0.1e1 / 0.6144e4)*_t1555;
  const double _t1557 = (0.15e2 / 0.4096e4)*_t70 + 0.15e2 / 0.4096e4;
  const double _t1558 = _t114*_t139*_t1554;
  const double _t1559 = _t1553*_t319*_t795;
  const double _t1560 = (0.5e1 / 0.4096e4)*_t1559;
  const double _t1561 = _t785*_t808;
  const double _t1562 = _t789*_t808;
  const double _t1563 = _t1354*_t792;
  const double _t1564 = _hc8[1]*_t816;
  const double _t1565 = _t1564*_t240;
  const double _t1566 = _t652*nb;
  const double _t1567 = (0.3e1 / 0.2e1)*_t1566;
  const double _t1568 = _t128*_t1547*_t420;
  const double _t1569 = _t1544*_t813;
  const double _t1570 = _t1426*_t27*_t787;
  const double _t1571 = _t1566*_t1570;
  const double _t1572 = _t1*(_hc8[0]*(-_t1556 - _t1557*_t1558 - _t1560 + _t1567*_t1568 - _t1567*_t1569 + (0.1e1 / 0.2e1)*_t1571) - _t1543*_t1546 + _t1543*_t1548 + _t1549*_t1550 - _t1549*_t1551 + (0.1e1 / 0.8e1)*_t1552 + _t1556 + _t1557*_t1558 + _t1560 + (0.3e1 / 0.4e1)*_t1561 - 0.3e1 / 0.4e1*_t1562 + (0.3e1 / 0.4e1)*_t1563 + (0.3e1 / 0.2e1)*_t1565);
  const double _t1573 = 0.3e1*_t1566;
  const double _t1574 = (0.1e1 / 0.3072e4)*_t1555;
  const double _t1575 = (0.15e2 / 0.2048e4)*_t70 + 0.15e2 / 0.2048e4;
  const double _t1576 = (0.5e1 / 0.2048e4)*_t1559;
  const double _t1577 = _hc8[1]*_t826;
  const double _t1578 = _t1577*_t240;
  const double _t1579 = (0.3e1 / 0.4e1)*_t192;
  const double _t1580 = _t1551*_t445;
  const double _t1581 = _t789*_t821;
  const double _t1582 = _t785*_t821;
  const double _t1583 = _t1374*_t792;
  const double _t1584 = _t1550*_t445;
  const double _t1585 = _t1561 - _t1562 + _t1563;
  const double _t1586 = _t1*(_hc8[0]*(-_t1558*_t1575 + _t1568*_t1573 - _t1569*_t1573 + _t1571 - _t1574 - _t1576) - _t1546*_t1579 + _t1548*_t1579 + (0.1e1 / 0.4e1)*_t1552 + _t1558*_t1575 + _t1565 + _t1574 + _t1576 + _t1578 - 0.3e1 / 0.4e1*_t1580 - 0.1e1 / 0.4e1*_t1581 + (0.1e1 / 0.4e1)*_t1582 + (0.1e1 / 0.4e1)*_t1583 + (0.3e1 / 0.4e1)*_t1584 + _t1585);
  const double _t1587 = _t823*_t883;
  const double _t1588 = (0.1e1 / 0.1536e4)*_t1555;
  const double _t1589 = (0.15e2 / 0.1024e4)*_t70 + 0.15e2 / 0.1024e4;
  const double _t1590 = (0.5e1 / 0.1024e4)*_t1559;
  const double _t1591 = _hc8[1]*_t832;
  const double _t1592 = (0.3e1 / 0.2e1)*_t192;
  const double _t1593 = _t1*(_hc8[0]*(_t1430*_t1570 - _t1558*_t1589 + _t1568*_t1587 - _t1569*_t1587 - _t1588 - _t1590) - _t1546*_t1592 + _t1548*_t1592 + (0.1e1 / 0.2e1)*_t1552 + _t1558*_t1589 + 0.2e1*_t1578 - 0.3e1 / 0.2e1*_t1580 - _t1581 + _t1582 + _t1583 + (0.3e1 / 0.2e1)*_t1584 + _t1585 + _t1588 + _t1590 + _t1591*_t822);
  const double _t1594 = 0.3e1*_t192;
  const double _t1595 = (0.1e1 / 0.768e3)*_t1555;
  const double _t1596 = (0.15e2 / 0.512e3)*_t70 + 0.15e2 / 0.512e3;
  const double _t1597 = (0.5e1 / 0.512e3)*_t1559;
  const double _t1598 = _t1229*_t823;
  const double _t1599 = _t785*_t834;
  const double _t1600 = _t789*_t834;
  const double _t1601 = _t1054*_t792;
  const double _t1602 = _t1601*_t254;
  const double _t1603 = _t1354*_t240;
  const double _t1604 = _t1603*_t254;
  const double _t1605 = _t1*(_t1564*_t254 + (0.1e1 / 0.4e1)*_t1599 - 0.1e1 / 0.4e1*_t1600 + (0.1e1 / 0.4e1)*_t1602 + _t1604);
  const double _t1606 = _t785*_t837;
  const double _t1607 = _t789*_t837;
  const double _t1608 = _t1601*_t256;
  const double _t1609 = _t1603*_t256;
  const double _t1610 = _t1*(_t1564*_t256 + (0.1e1 / 0.4e1)*_t1606 - 0.1e1 / 0.4e1*_t1607 + (0.1e1 / 0.4e1)*_t1608 + _t1609);
  const double _t1611 = _t1374*_t822;
  const double _t1612 = _t1*(_t1577*_t254 + (0.1e1 / 0.2e1)*_t1599 - 0.1e1 / 0.2e1*_t1600 + (0.1e1 / 0.2e1)*_t1602 + _t1604 + _t1611*_t254);
  const double _t1613 = _t1*(_t1577*_t256 + (0.1e1 / 0.2e1)*_t1606 - 0.1e1 / 0.2e1*_t1607 + (0.1e1 / 0.2e1)*_t1608 + _t1609 + _t1611*_t256);
  const double _t1614 = _t1374*_t1469;
  const double _t1615 = _t1054*_t822;
  const double _t1616 = _t1*(_t1354*_t844 + _t1615*_t844);
  const double _t1617 = _t1*(_t1354*_t846 + _t1615*_t846);
  const double _t1618 = _t1*(_t1354*_t849 + _t1615*_t849);
  const double _t1619 = _t1054*_t240;
  const double _t1620 = _t1*_t1054;

  const double zk = _t78;
  const double dF_dna = _t1*(_t147 + _t194) + _t78;
  const double dF_dnb = _t1*(_t223 + _t237) + _t78;
  const double dF_dgaa = _t250;
  const double dF_dgab = _t1*_t253;
  const double dF_dgbb = _t250;
  const double dF_dta = _t1*_t255;
  const double dF_dtb = _t1*_t257;
  const double d2F_dna2 = _t1*(_t379 + _t451) + 0.2e1*_t141 + 0.2e1*_t145 + 0.2e1*_t184 + 0.2e1*_t193 + _t259 + 0.2e1*_t86;
  const double d2F_dna_dnb = _t1*(_t542 + _t544 + _t552 + _t553 + _t555 + _t557) + _t146 + _t194 + _t197 + _t222 + _t237 + _t259 + _t86;
  const double d2F_dnb2 = _t1*(_t603 + _t630) + 0.2e1*_t197 + 0.2e1*_t220 + 0.2e1*_t221 + 0.2e1*_t230 + 0.2e1*_t236 + _t259;
  const double d2F_dna_dgaa = _t687;
  const double d2F_dna_dgab = _t1*_t719 + _t253;
  const double d2F_dna_dgbb = _t687;
  const double d2F_dnb_dgaa = _t742;
  const double d2F_dnb_dgab = _t1*_t758 + _t253;
  const double d2F_dnb_dgbb = _t742;
  const double d2F_dna_dta = _t1*_t765 + _t255;
  const double d2F_dna_dtb = _t1*_t771 + _t257;
  const double d2F_dnb_dta = _t1*_t777 + _t255;
  const double d2F_dnb_dtb = _t1*_t782 + _t257;
  const double d2F_dgaa2 = _t818;
  const double d2F_dgaa_dgab = _t828;
  const double d2F_dgaa_dgbb = _t818;
  const double d2F_dgab2 = _t1*_t833;
  const double d2F_dgab_dgbb = _t828;
  const double d2F_dgbb2 = _t818;
  const double d2F_dgaa_dta = _t836;
  const double d2F_dgaa_dtb = _t839;
  const double d2F_dgab_dta = _t1*_t841;
  const double d2F_dgab_dtb = _t1*_t842;
  const double d2F_dgbb_dta = _t836;
  const double d2F_dgbb_dtb = _t839;
  const double d2F_dta2 = _t1*_t845;
  const double d2F_dta_dtb = _t1*_t847;
  const double d2F_dtb2 = _t1*_t850;
  const double d3F_dna3 = _t1*(_hc8[0]*(-_t1031 - _t1035 + 0.48e2*_t157*_t164*_t165*_t17*_t20*_t21*na*nb + 0.48e2*_t157*_t165*_t17*_t20*_t21*_t33*nb + 0.48e2*_t157*_t165*_t175*_t20*_t21*_t33*na*nb + 0.24e2*_t157*_t17*_t20*_t21*_t33*_t407*na*nb + 0.72e2*_t164*_t17*_t23*_t25*na*nb + 0.24e2*_t164*_t175*_t18*_t23*nb + 0.12e2*_t164*_t18*_t23*_t422*na*nb - _t164*_t408*_t896 - _t167*_t895*_t896 + 0.12e2*_t17*_t18*_t23*_t396*nb + 0.4e1*_t17*_t18*_t23*na*nb*(0.30e2*_t148*_t25 + _t858 + _t860 + _t862 + _t864 - _t870) + 0.72e2*_t17*_t23*_t25*_t33*nb + 0.12e2*_t175*_t18*_t23*_t396*na*nb + 0.12e2*_t18*_t23*_t33*_t422*nb - _t33*_t881 - _t397*_t855 - _t408*_t878 - _t855*_t856 - _t872*_t873 - _t874*_t875 - _t879*_t880 - _t881*_t902 - _t893*(_hc2[1]*_t886 + _hc2[3]*(_t85 * _t85 * _t85) + _hc3[1]*(-_t882 - _t887) + _hc3[3]*(_t84 * _t84 * _t84) + _t294*_t460 + _t405*_t461 + _t460*(-_t168 - _t890) + _t461*(_t168 + _t892)) - _t897*_t900 - _t897*_t901 - _t903*_t905) + _t1031 + _t1054*(_t191 * _t191 * _t191) + 0.3e1*_t1055*_t183 + 0.3e1*_t1056*_t1057 + _t192*(_hc7[20]*_t912 - 0.440e3 / 0.27e2*_t1036/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t1038 + _t1039*_t1041 - _t1043*(_hc10[32]*_t403 + _t1042) + _t1044*_t1045 - _t173*(_t1046 + _t1047 - _t1048*_t85 + _t1049*_t85) + _t440*_t917 + _t85*(_hc7[30]*_t266 - _t1049*_t173 + _t1050 + _t1051 - _t1052*_t85 + _t85*(_hc7[34]*_t85 - _t1052 - _t1053))) + 0.3e1*_t428*_t447 + _t442*_t556 + _t556*(_t1036*_t1039 - _t1041*_t1059 - _t1044*_t1060 + _t1058 + 0.2e1*_t434 + 0.2e1*_t441)) + 0.3e1*_t267 + 0.3e1*_t271 - _t273*_t853 + 0.3e1*_t369 + 0.3e1*_t370 + 0.3e1*_t374 + 0.6e1*_t377 + 0.3e1*_t429 + 0.3e1*_t443 + 0.3e1*_t446 + 0.6e1*_t448 + _t449*_t854 + _t852;
  const double d3F_dna2_dnb = _t1*(_hc8[0]*(-_t1061*nb - _t1068*_t165 - _t1069*_t607 - _t1074*_t171 - _t1075*_t167 - _t1076*_t900 - _t1077*_t872 - _t1160 - _t1162 + 0.16e2*_t157*_t164*_t165*_t17*_t20*_t21*na*nb + 0.16e2*_t157*_t165*_t17*_t20*_t21*_t33*nb + 0.32e2*_t157*_t165*_t175*_t20*_t21*_t33*na*nb + 0.8e1*_t157*_t17*_t20*_t21*_t33*_t407*na*nb + 0.16e2*_t157*_t175*_t20*_t21*_t226*_t33*na*nb + 0.8e1*_t164*_t17*_t18*_t23 + 0.48e2*_t164*_t17*_t23*_t25*na*nb + 0.8e1*_t164*_t175*_t18*_t23*nb + 0.8e1*_t164*_t18*_t23*_t422*na*nb + 0.4e1*_t17*_t18*_t23*_t396*na + 0.8e1*_t17*_t18*_t23*_t453*nb + 0.4e1*_t17*_t18*_t23*na*nb*(-_t1062 - _t1063 - _t1064 + _t1065 + _t1067 + 0.12e2*_t148*_t25 + 0.18e2*_t224*_t25) + 0.24e2*_t17*_t225*_t23*_t25*na*nb + 0.24e2*_t17*_t23*_t25*_t33*na + 0.48e2*_t17*_t23*_t25*_t33*nb - 0.32e2*_t170*_t875 - _t171*_t901 + 0.4e1*_t175*_t18*_t23*_t396*na*nb + 0.4e1*_t18*_t225*_t23*_t422*na*nb + 0.4e1*_t18*_t23*_t33*_t422*na + 0.8e1*_t18*_t23*_t33*_t422*nb - _t225*_t408*_t457 - _t227*_t457*_t895 - _t398*nb - _t401*_t458 - _t401*_t459 - _t402*_t414 - _t402*_t463 - _t408*_t456 - _t409*_t880 - _t411*_t414 - _t411*_t463 - _t426 - _t455*_t873 - _t874*_t905 - _t893*(_hc2[1]*_t1070 + _hc2[3]*_t199*_t403 + _hc3[1]*(-_t158 - _t887) + _hc3[3]*_t195*_t406 + _t1071*_t460 - _t1071*_t461 + _t1072*_t405 + _t1073*_t294)) + _t1055*_t229 + _t1057*_t1171 + _t1160 + _t1172*_t543 + _t1173*_t551 + _t1176*(_hc7[20]*_t199 - _t234) + _t1177*_t1179 + _t192*(_hc7[20]*_t1078 + _t1038 - _t1043*(_t1163 + _t1164*_t85) + _t1050*_t196 - _t173*(_hc11[26]*_t265 + _t1165*_t85 + _t1166) + _t265*_t440 + _t266*_t547 + _t419*_t438 + _t419*_t549 + _t85*(_hc7[30]*_t265 - _t1043*_t1164 + _t1169*_t85 + _t1170)) + _t428*_t554 + _t442*_t739 + _t556*(_hc7[20]*_t1071 - _t1040*_t1059*_t196 + _t1175 + 0.2e1*_t548)) + _t1180 - _t258*_t540 + _t267 + _t271 + _t274 + _t369 + _t370 + _t374 + _t378 + _t451 + _t852;
  const double d3F_dna_dnb2 = _t1*(_hc8[0]*(-_t1061*na - _t1068*_t226 - 0.32e2*_t1069*nb - _t1074*_t1076 - _t1075*_t227 - _t1077*_t874 - _t1161*_t875 - _t1162 - 0.16e2*_t1181 - _t1182*_t455 - _t1183*_t401 - _t1184*_t167*_t457 - _t1185*_t171 - _t1215 + 0.16e2*_t157*_t165*_t175*_t20*_t21*_t33*na*nb + 0.16e2*_t157*_t17*_t20*_t21*_t225*_t226*na*nb + 0.16e2*_t157*_t17*_t20*_t21*_t226*_t33*na + 0.8e1*_t157*_t17*_t20*_t21*_t33*_t612*na*nb + 0.32e2*_t157*_t175*_t20*_t21*_t226*_t33*na*nb + 0.24e2*_t164*_t17*_t23*_t25*na*nb + 0.4e1*_t164*_t18*_t23*_t422*na*nb - _t164*_t457*_t613 + 0.8e1*_t17*_t18*_t225*_t23 + 0.8e1*_t17*_t18*_t23*_t453*na + 0.4e1*_t17*_t18*_t23*_t606*nb + 0.4e1*_t17*_t18*_t23*na*nb*(_t1062 + _t1063 + _t1064 - _t1065 + _t1067 + _t148*_t910) + 0.48e2*_t17*_t225*_t23*_t25*na*nb + 0.48e2*_t17*_t23*_t25*_t33*na + 0.24e2*_t17*_t23*_t25*_t33*nb - _t171*_t900 + 0.8e1*_t175*_t18*_t225*_t23*na + 0.4e1*_t175*_t18*_t23*_t606*na*nb + 0.8e1*_t18*_t225*_t23*_t422*na*nb + 0.8e1*_t18*_t23*_t33*_t422*na + 0.4e1*_t18*_t23*_t33*_t422*nb - _t409*_t458 - _t409*_t459 - _t412*_t463 - _t423*_t425*nb - _t463*_t615 - _t464*_t615 - _t614*nb - _t616 - _t872*_t905 - _t893*(-_hc2[1]*_t158 - _hc2[1]*_t911 + _hc2[3]*_t611*_t89 + _hc3[1]*_t158 + _hc3[1]*_t911 + _hc3[3]*_t609*_t84 - _t1071*_t1072 + _t1071*_t1073 + _t460*_t570 + _t461*_t610)) + _t1056*_t1222 + _t1177*_t1227 + _t1215 + _t1223*_t1224 + _t1225*(_hc7[20]*_t89 - _t190) + _t1226*_t551 + _t192*(-_hc7[20]*_t158 - _hc7[20]*_t911 - _t1037 - _t1043*(_t1216 + _t1217) - _t1219 + _t1221*_t85 + (0.56e2 / 0.9e1)*_t128*_t13*_t549 + 0.4e1*_t157*_t547*_t8) + _t447*_t617 + _t543*_t628 + _t556*_t624 + _t624*_t683) + _t1180 + _t1228 + _t559 + _t560 + _t598 + _t599 + _t600 + _t602 + _t630;
  const double d3F_dnb3 = _t1*(_hc8[0]*(-_t1035 - _t1069*_t855 - _t1074*_t897 - _t1077*_t903 - 0.48e2*_t1181 - _t1182*_t872 - _t1183*_t1230 - _t1184*_t227*_t896 - _t1185*_t897 - _t1229*_t18*_t33*_t613 - _t1230*_t33*_t464 - _t1232*_t464*_t879 - _t1256 + 0.48e2*_t157*_t17*_t20*_t21*_t225*_t226*na*nb + 0.48e2*_t157*_t17*_t20*_t21*_t226*_t33*na + 0.24e2*_t157*_t17*_t20*_t21*_t33*_t612*na*nb + 0.48e2*_t157*_t175*_t20*_t21*_t226*_t33*na*nb + 0.12e2*_t17*_t18*_t23*_t606*na + 0.4e1*_t17*_t18*_t23*na*nb*(0.30e2*_t224*_t25 - _t858 - _t860 - _t862 - _t864 - _t870) + 0.72e2*_t17*_t225*_t23*_t25*na*nb + 0.72e2*_t17*_t23*_t25*_t33*na + 0.24e2*_t175*_t18*_t225*_t23*na + 0.12e2*_t175*_t18*_t23*_t606*na*nb + 0.12e2*_t18*_t225*_t23*_t422*na*nb + 0.12e2*_t18*_t23*_t33*_t422*na - _t225*_t613*_t896 - 0.48e2*_t856*na - _t893*(_hc2[1]*_t1231 + _hc2[3]*(_t196 * _t196 * _t196) + _hc3[1]*(_t25*_t884 + _t882) + _hc3[3]*(_t195 * _t195 * _t195) + _t1072*_t610 + _t1072*(-_t168 + _t892) + _t1073*_t570 + _t1073*(_t157*_t889 + _t168))) + _t1054*(_t235 * _t235 * _t235) + 0.3e1*_t1171*_t1222 + _t1256 + _t192*(_hc7[20]*_t1233 + _t1038 + _t1045*_t1174 - _t1167*(_hc10[31]*_t611 + _t1260) - _t1219 + _t1221*_t196 + _t1234*_t547 - 0.440e3 / 0.27e2*_t1257/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1258*_t1259) + 0.3e1*_t554*_t617 + 0.3e1*_t624*_t737 + _t624*_t739 + _t739*(_t1175 + _t1257*_t1258 - _t1259*_t1261 + 0.2e1*_t619 + 0.2e1*_t620)) + _t1228 + 0.6e1*_t205*_t533 + 0.6e1*_t229*_t554 + 0.3e1*_t559 + 0.3e1*_t560 + 0.3e1*_t598 + 0.3e1*_t599 + 0.3e1*_t600 + 0.3e1*_t618 + 0.3e1*_t625 + 0.3e1*_t627 + _t629*_t854;
  const double d3F_dna2_dgaa = _t1313;
  const double d3F_dna2_dgab = _t1*(_hc8[0]*(0.8e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*nb + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t396*na*nb + 0.16e2*_hc5[1]*_hc9[1]*_t165*_t20*_t21*_t238*_t33*_t348*na*nb - _t1161*_t1300 - _t1263*_t1320 - _t1264*_t743 - _t1267*_t164*_t455 - _t1319*nb - _t1324 - _t1328 + 0.8e1*_t164*_t18*_t23*_t693*na*nb + 0.8e1*_t18*_t23*_t33*_t693*nb - _t400*_t636) + _t1055*_t252 + _t1057*_t252 + _t1172*_t711 + _t1173*_t716 + _t1176*_t240 + _t1179*_t1311 + _t1310 + _t1312*_t240 + _t1324 + _t192*(_t1306 + _t1331 - _t173*(_hc10[29]*_t11*_t238*_t85 - _t1330) - _t438*_t691 + _t85*(_hc11[33]*_t11*_t238*_t85 - _t1329)) + _t556*(0.2e1*_hc11[26]*_t11*_t238*_t85 - _t1332)) + _t1173*_t240 + _t1314*_t1316 - _t1318*_t672 + 0.2e1*_t685 + 0.2e1*_t708 + 0.2e1*_t712 + 0.2e1*_t713 + 0.2e1*_t717;
  const double d3F_dna2_dgbb = _t1313;
  const double d3F_dna_dnb_dgaa = _t1362;
  const double d3F_dna_dnb_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t128*_t164*_t23*_t238*na + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*nb + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t33 + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t453*na*nb - _t1266*_t1337 - _t1267*_t1364 - _t1301 - _t1328 - _t1338*_t743 - _t1363*_t165 - _t1363*_t226 - _t1366 - _t1371 + 0.4e1*_t164*_t18*_t23*_t693*na*nb + 0.4e1*_t18*_t225*_t23*_t693*na*nb + 0.4e1*_t18*_t23*_t33*_t693*na + 0.4e1*_t18*_t23*_t33*_t693*nb - _t636*_t888 - _t650*_t721) + _t1177*_t1374 + _t1223*_t252 + _t1356 + _t1357*_t240 + _t1359*_t240 + _t1360*_t240 + _t1361*_t240 + _t1371 + _t192*(0.2e1*_t1352 + _t1372*_t85 + _t1373) + _t447*_t752 + _t554*_t711 + _t556*_t755 + _t683*_t755 + _t716*_t737 + _t716*_t739) + _t719 + _t758;
  const double d3F_dna_dnb_dgbb = _t1362;
  const double d3F_dnb2_dgaa = _t1393;
  const double d3F_dnb2_dgab = _t1*(_hc8[0]*(0.8e1*_hc5[1]*_hc9[1]*_t128*_t225*_t23*_t238*na + 0.4e1*_hc5[1]*_hc9[1]*_t128*_t23*_t238*_t606*na*nb + 0.16e2*_hc5[1]*_hc9[1]*_t20*_t21*_t226*_t238*_t33*_t348*na*nb - _t1161*_t1365 - _t1319*na - _t1320*_t1375 - _t1328 - _t1337*_t225*_t455 - _t1376*_t743 - _t1397 - _t176*_t721 + 0.8e1*_t18*_t225*_t23*_t693*na*nb + 0.8e1*_t18*_t23*_t33*_t693*na) + _t1222*_t252 + _t1225*_t240 + _t1227*_t1391 + _t1386*_t252 + _t1388*_t755 + _t1390 + _t1392*_t240 + _t1397 + _t192*(_t1372*_t196 + _t1373 + _t1387) + _t628*_t752 + _t739*(0.2e1*_hc11[26]*_t11*_t196*_t238 - _t1332)) + _t1226*_t240 + _t1315*_t1394 - _t1318*_t1395 + _t1388*_t240 + 0.2e1*_t748 + 0.2e1*_t753 + 0.2e1*_t754 + 0.2e1*_t756;
  const double d3F_dnb2_dgbb = _t1393;
  const double d3F_dna2_dta = _t1*(_t1173*_t761 + _t1176*_t254 + _t1309*_t254 + _t1312*_t254 + _t1398*_t254 + _t192*(_t1042*_t15 + _t432 - _t435*_t85 + _t85*(_hc10[32]*_t15*_t85 - _t435)) + _t556*(-_hc10[4]*_t1059 + 0.2e1*_t760)) + 0.2e1*_t762 + 0.2e1*_t763 + 0.2e1*_t764;
  const double d3F_dna2_dtb = _t1*(_t1173*_t767 + _t1176*_t256 + _t1309*_t256 + _t1312*_t256 + _t1398*_t256 + _t192*(_hc10[31]*_t16*_t403 + _t266*_t766) + 0.2e1*_t556*_t767) + 0.2e1*_t768 + 0.2e1*_t769 + 0.2e1*_t770;
  const double d3F_dna_dnb_dta = _t1*(_t1355*_t254 + _t1357*_t254 + _t1359*_t254 + _t1360*_t254 + _t1361*_t254 + _t192*(_t1163*_t15 + _t1164*_t759 - _t196*_t435) + _t556*_t773 + _t683*_t773 + _t737*_t761 + _t739*_t761) + _t765 + _t777;
  const double d3F_dna_dnb_dtb = _t1*(_t1355*_t256 + _t1357*_t256 + _t1359*_t256 + _t1360*_t256 + _t1361*_t256 + _t192*(_t1399*_t85 + _t265*_t766) + _t556*_t778 + _t683*_t778 + _t737*_t767 + _t739*_t767) + _t771 + _t782;
  const double d3F_dnb2_dta = _t1*(_t1225*_t254 + _t1226*_t773 + _t1388*_t773 + _t1389*_t254 + _t1392*_t254 + _t1400*_t254 + _t192*(_t1216*_t15 + _t1217*_t15)) + 0.2e1*_t774 + 0.2e1*_t775 + 0.2e1*_t776;
  const double d3F_dnb2_dtb = _t1*(_t1225*_t256 + _t1388*_t778 + _t1389*_t256 + _t1392*_t256 + _t1400*_t256 + _t192*(_t1260*_t16 + _t1399*_t196 - _t196*_t545 + _t623) + _t739*(-_hc10[1]*_t1261 + 0.2e1*_hc10[21]*_t16*_t196)) + 0.2e1*_t779 + 0.2e1*_t780 + 0.2e1*_t781;
  const double d3F_dna_dgaa2 = _t1449;
  const double d3F_dna_dgaa_dgab = _t1468;
  const double d3F_dna_dgaa_dgbb = _t1449;
  const double d3F_dna_dgab2 = _t1*(_hc8[0]*(-_t1266*_t1452 + _t1266*_t1453 + _t1414*_t1473 + _t1416*_t1471 + _t1472 - _t1474 - _t1476 + _t1478 - _t1479*_t811 + _t1479*_t814 + _t1480*_t811 - _t1480*_t814 + _t1482) - _t1414*_t1473 - _t1416*_t1471 - _t1438 + _t1439 + _t1440 - _t1441 + _t1442 + _t1444 + _t1465*_t1469 + _t1466*_t1469 + _t1467*_t1469 - _t1472 + _t1474 + _t1476 - _t1478 + _t192*(_hc10[29]*_t277*_t783*_t85 - _t1435 - _t1470) + _t447*_t832 + _t716*_t831) + _t833;
  const double d3F_dna_dgab_dgbb = _t1468;
  const double d3F_dna_dgbb2 = _t1449;
  const double d3F_dnb_dgaa2 = _t1507;
  const double d3F_dnb_dgaa_dgab = _t1519;
  const double d3F_dnb_dgaa_dgbb = _t1507;
  const double d3F_dnb_dgab2 = _t1*(_hc8[0]*(-_t1364*_t1452 + _t1364*_t1453 + _t1414*_t1522 + _t1416*_t1520 + _t1482 + _t1488*_t650*_t651 + _t1521 - _t1523 - _t1524 + _t1525 - _t1526*_t811 + _t1526*_t814 - _t650*_t651*_t720*_t814) - _t1414*_t1522 - _t1416*_t1520 + _t1469*_t1516 + _t1469*_t1517 + _t1469*_t1518 - _t1496 + _t1497 + _t1498 - _t1499 + _t1500 + _t1502 - _t1521 + _t1523 + _t1524 - _t1525 + _t192*(_hc10[29]*_t196*_t277*_t783 - _t1470 - _t1495) + _t554*_t832 + _t755*_t831) + _t833;
  const double d3F_dnb_dgab_dgbb = _t1519;
  const double d3F_dnb_dgbb2 = _t1507;
  const double d3F_dna_dgaa_dta = _t1530;
  const double d3F_dna_dgaa_dtb = _t1532;
  const double d3F_dna_dgab_dta = _t1*(_t1465*_t254 + _t1466*_t254 + _t1467*_t254 + _t1527*_t240 + _t1533*_t254 + _t1534*_t254 + _t761*_t821) + _t841;
  const double d3F_dna_dgab_dtb = _t1*(_t1465*_t256 + _t1466*_t256 + _t1467*_t256 + _t1533*_t256 + _t1534*_t256 + _t767*_t821 + _t767*_t840) + _t842;
  const double d3F_dna_dgbb_dta = _t1530;
  const double d3F_dna_dgbb_dtb = _t1532;
  const double d3F_dnb_dgaa_dta = _t1537;
  const double d3F_dnb_dgaa_dtb = _t1539;
  const double d3F_dnb_dgab_dta = _t1*(_t1516*_t254 + _t1517*_t254 + _t1518*_t254 + _t1540*_t254 + _t1541*_t254 + _t773*_t821 + _t773*_t840) + _t841;
  const double d3F_dnb_dgab_dtb = _t1*(_t1516*_t256 + _t1517*_t256 + _t1518*_t256 + _t1538*_t240 + _t1540*_t256 + _t1541*_t256 + _t778*_t821) + _t842;
  const double d3F_dnb_dgbb_dta = _t1537;
  const double d3F_dnb_dgbb_dtb = _t1539;
  const double d3F_dna_dta2 = _t1*(_t1178*_t844 + _t1443*_t844 + 0.2e1*_t1527*_t254) + _t845;
  const double d3F_dna_dta_dtb = _t1*(_t1178*_t846 + _t1443*_t846 + _t1527*_t256 + _t1542*_t759*_t766) + _t847;
  const double d3F_dna_dtb2 = _t1*(0.2e1*_hc10[1]*_hc10[21]*_t445*_t848*_t85 + _t1178*_t849 + _t1443*_t849) + _t850;
  const double d3F_dnb_dta2 = _t1*(_t1358*_t844 + _t1501*_t844 + 0.2e1*_t1542*_t772*_t843) + _t845;
  const double d3F_dnb_dta_dtb = _t1*(_t1358*_t846 + _t1501*_t846 + _t1538*_t254 + _t773*_t837) + _t847;
  const double d3F_dnb_dtb2 = _t1*(_t1358*_t849 + _t1501*_t849 + 0.2e1*_t1538*_t256) + _t850;
  const double d3F_dgaa3 = _t1572;
  const double d3F_dgaa2_dgab = _t1586;
  const double d3F_dgaa2_dgbb = _t1572;
  const double d3F_dgaa_dgab2 = _t1593;
  const double d3F_dgaa_dgab_dgbb = _t1586;
  const double d3F_dgaa_dgbb2 = _t1572;
  const double d3F_dgab3 = _t1*(_hc8[0]*(-_t1558*_t1596 + _t1568*_t1598 - _t1569*_t1598 + _t1570*_t653 - _t1595 - _t1597) - _t1546*_t1594 + _t1548*_t1594 + _t1552 + _t1558*_t1596 - 0.3e1*_t1580 - 0.3e1*_t1581 + 0.3e1*_t1582 + 0.3e1*_t1583 + 0.3e1*_t1584 + 0.3e1*_t1591*_t240 + _t1595 + _t1597);
  const double d3F_dgab2_dgbb = _t1593;
  const double d3F_dgab_dgbb2 = _t1586;
  const double d3F_dgbb3 = _t1572;
  const double d3F_dgaa2_dta = _t1605;
  const double d3F_dgaa2_dtb = _t1610;
  const double d3F_dgaa_dgab_dta = _t1612;
  const double d3F_dgaa_dgab_dtb = _t1613;
  const double d3F_dgaa_dgbb_dta = _t1605;
  const double d3F_dgaa_dgbb_dtb = _t1610;
  const double d3F_dgab2_dta = _t1*(_t1591*_t254 + _t1599 - _t1600 + _t1602 + _t1614*_t254);
  const double d3F_dgab2_dtb = _t1*(_t1591*_t256 + _t1606 - _t1607 + _t1608 + _t1614*_t256);
  const double d3F_dgab_dgbb_dta = _t1612;
  const double d3F_dgab_dgbb_dtb = _t1613;
  const double d3F_dgbb2_dta = _t1605;
  const double d3F_dgbb2_dtb = _t1610;
  const double d3F_dgaa_dta2 = _t1616;
  const double d3F_dgaa_dta_dtb = _t1617;
  const double d3F_dgaa_dtb2 = _t1618;
  const double d3F_dgab_dta2 = _t1*(_t1374*_t844 + _t1619*_t844);
  const double d3F_dgab_dta_dtb = _t1*(_t1374*_t846 + _t1619*_t846);
  const double d3F_dgab_dtb2 = _t1*(_t1374*_t849 + _t1619*_t849);
  const double d3F_dgbb_dta2 = _t1616;
  const double d3F_dgbb_dta_dtb = _t1617;
  const double d3F_dgbb_dtb2 = _t1618;
  const double d3F_dta3 = ((_hc10[4]) * (_hc10[4]) * (_hc10[4]))*_t1620/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1620*_t256*_t844;
  const double d3F_dta_dtb2 = _t1620*_t254*_t849;
  const double d3F_dtb3 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]))*_t1620/pow(nb, 0.5e1);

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
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif
