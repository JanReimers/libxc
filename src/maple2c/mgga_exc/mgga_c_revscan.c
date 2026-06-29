/*
  Generated from python/mgga_exc/mgga_c_revscan.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_revscan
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
  const double _t2 = 0.8e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = (t * t * t * t);
  const double _t7 = 0.80e2*_t5*_t6;
  const double _t8 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.16e2*_hc0[0];
  const double _t10 = _hc0[1]*_t2 + _t9*t;
  const double _t11 = _t3 + 0.1e1;
  const double _t12 = _t4 + 0.1e1;
  const double _t13 = _t12/_t11;
  const double _t14 = (0.1e1 / 0.8e1)*_t13;
  const double _t15 = _t8 + 0.1e1;
  const double _t16 = _hc0[0]*_hc0[1];
  const double _t17 = 0.160e3*_t6;
  const double _t18 = (t * t * t);
  const double _t19 = _t18*_t5;
  const double _t20 = _t16*_t17 + 0.320e3*_t19;
  const double _t21 = _t15*_t20;
  const double _t22 = _t7 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = (0.1e1 / 0.16e2)*_t23;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t12/(_t11 * _t11);
  const double _t26 = (_t10 * _t10);
  const double _t27 = (0.1e1 / 0.32e2)*_t26;
  const double _t28 = _hc0[1]*t;
  const double _t29 = _hc0[2]*_t2 + 0.32e2*_t28 + _t9;
  const double _t30 = (0.1e1 / (_t22 * _t22));
  const double _t31 = (0.1e1 / 0.128e3)*_t30;
  const double _t32 = _t15*(_t20 * _t20);
  const double _t33 = -_t10;
  const double _t34 = _t10*_t25;
  const double _t35 = (0.1e1 / 0.8e1)*_t34;
  const double _t36 = _t16*_t18;
  const double _t37 = _hc0[0]*_t17;
  const double _t38 = _t1*_t5;
  const double _t39 = ((_hc0[1]) * (_hc0[1]));
  const double _t40 = _t39*_t6;
  const double _t41 = _hc0[2]*_t37 + 0.1280e4*_t36 + 0.960e3*_t38 + 0.160e3*_t40;
  const double _t42 = _t15*_t24;
  const double _t43 = -_t20;
  const double _t44 = _t30*_t43;
  const double _t45 = (0.1e1 / 0.16e2)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t12/(_t11 * _t11 * _t11);
  const double _t47 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t48 = _t15*_t47;
  const double _t49 = 0.32e2*_hc0[0];
  const double _t50 = 0.16e2*_t1;
  const double _t51 = -_hc0[1]*_t50 - _t49*t;
  const double _t52 = _t27*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t25*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = (0.1e1 / 0.4e1)*_t29;
  const double _t55 = -_t29;
  const double _t56 = (0.1e1 / 0.32e2)*_t34;
  const double _t57 = _t46*_t51;
  const double _t58 = _t33*_t57;
  const double _t59 = -0.320e3*_t16*_t6 - 0.640e3*_t19;
  const double _t60 = _t47*_t59;
  const double _t61 = (0.1e1 / 0.128e3)*_t32;
  const double _t62 = _t43*_t47;
  const double _t63 = 0.1920e4*_t18;
  const double _t64 = _hc0[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = _t15*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = -_t30*_t41;
  const double _t67 = _t21*_t31;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = _t1*_t13;
  const double _t69 = _hc0[0]*_hc0[4];
  const double _t70 = 0.10e2*_t6;
  const double _t71 = _t15*_t23;
  const double _t72 = _t70*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = 0.2e1*_t13;
  const double _t74 = _hc0[4]*_t73;
  const double _t75 = 0.40e2*_t18;
  const double _t76 = _t71*_t75;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = _hc0[0]*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = _hc0[1]*_hc0[4];
  const double _t79 = _hc0[4]*_t1;
  const double _t80 = (0.1e1 / 0.4e1)*_t34;
  const double _t81 = _t69*_t70;
  const double _t82 = _t21*_t6;
  const double _t83 = (0.5e1 / 0.4e1)*_t82;
  const double _t84 = _t30*_t83;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = 0.4e1*t;
  const double _t86 = _t13*_t85;
  const double _t87 = 0.120e3*_hc0[0]*_t71;
  const double _t88 = _hc0[5]*_t71;
  const double _t89 = 0.80e2*_t18;
  const double _t90 = _hc0[0]*_t89;
  const double _t91 = _t71*_t89;
  const double _t92 = 0.20e2*_t6;
  const double _t93 = _hc0[1]*_t92;
  const double _t94 = _hc0[4]*_t71;
  const double _t95 = 0.10e2*_t64;
  const double _t96 = _t53*_t85;
  const double _t97 = _t34*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t98 = _t1*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = 0.2e1*_t98;
  const double _t100 = (0.1e1 / 0.2e1)*_t1*_t34;
  const double _t101 = _t46*_t79;
  const double _t102 = (0.1e1 / 0.16e2)*_t26;
  const double _t103 = _t25*_t55;
  const double _t104 = _t25*_t54;
  const double _t105 = 0.10e2*_t18*_t21*_t30;
  const double _t106 = _hc0[5]*_t92;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = _hc0[0]*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t108 = (0.5e1 / 0.2e1)*_t30*_t82;
  const double _t109 = _hc0[0]*_t108;
  const double _t110 = (0.1e1 / 0.4e1)*_t10;
  const double _t111 = _t110*_t57;
  const double _t112 = _t6*_t69;
  const double _t113 = (0.5e1 / 0.32e2)*_t32*_t47;
  const double _t114 = _t15*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = _t15*_t30;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = (0.5e1 / 0.4e1)*_t115*_t41;
  const double _t117 = _t48*_t59;
  const double _t118 = _t117*_t43;
  const double _t119 = _t69*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = ((_hc0[4]) * (_hc0[4]));
  const double _t121 = _t120*_t25;
  const double _t122 = _t120*_t70;
  const double _t123 = pow(t, 0.8e1);
  const double _t124 = _t123*_t5;
  const double _t125 = 0.1800e4*_t124;
  const double _t126 = _t120*_t30;
  const double _t127 = _t126*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t73*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = _hc0[4]*_t25;
  const double _t130 = _hc0[0]*_t76;
  const double _t131 = _hc0[1]*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = 0.3600e4*_t123*_t16;
  const double _t133 = _hc0[5]*_t115;
  const double _t134 = _hc0[4]*_t124;
  const double _t135 = 0.3600e4*_t134;
  const double _t136 = 0.14400e5*_t5*pow(t, 0.7e1);
  const double _t137 = _t1*_t80;
  const double _t138 = _t10*_t46;
  const double _t139 = (0.5e1 / 0.2e1)*_t138*_t6;
  const double _t140 = _t107*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = _hc0[0]*_t84;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t117*_t125;
  const double _t143 = 0.225e3*_t124*_t21*_t47;
  const double _t144 = 0.30e2*_t6;
  const double _t145 = _hc0[7]*_t144;
  const double _t146 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]));
  const double _t147 = 0.180e3*_t46*pow(t, 0.6e1);
  const double _t148 = 0.5400e4*_t115;
  const double _t149 = _hc0[0]*_t123;
  const double _t150 = _t148*_t149;
  const double _t151 = 0.612000e6*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t48*pow(t, 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t152 = _hc0[10]*_t73;
  const double _t153 = _hc0[10]*_t1;
  const double _t154 = _hc0[10]*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t155 = _hc0[11]*_t71;
  const double _t156 = _hc0[1]*_hc0[10];
  const double _t157 = _hc0[10]*_t71;
  const double _t158 = _hc0[10]*_t65;
  const double _t159 = _hc0[0]*_hc0[10];
  const double _t160 = _hc0[11]*_t92;
  const double _t161 = _t159*_t6;
  const double _t162 = _hc0[0]*_t154;
  const double _t163 = _t159*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc0[10]*_hc0[4];
  const double _t165 = _t115*_t164;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t25*_t75;
  const double _t167 = _t154*_t25;
  const double _t168 = _t129*_t70;
  const double _t169 = _hc0[10]*_t72;
  const double _t170 = _hc0[4]*_t72;
  const double _t171 = _hc0[10]*_t125;
  const double _t172 = _hc0[11]*_t115;
  const double _t173 = _hc0[4]*_t125;
  const double _t174 = _hc0[4]*_t154;
  const double _t175 = _hc0[13]*_t92;
  const double _t176 = _hc0[10]*_t120;
  const double _t177 = _hc0[13]*_t115;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t178 = ((_hc0[10]) * (_hc0[10]));
  const double _t179 = _t178*_t70;
  const double _t180 = _t115*_t178;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t181 = _hc0[10]*_t25;
  const double _t182 = _hc0[10]*_t124;
  const double _t183 = 0.3600e4*_t182;
  const double _t184 = _hc0[4]*_t178;
  const double _t185 = _hc0[16]*_t144;
  const double _t186 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]));
#endif

  const double f = -0.1e1 / 0.2e1*_t4 - 0.1e1 / 0.2e1*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t14 + _t21*_t24;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t14*_t29 - _t25*_t27 - _t31*_t32 + _t33*_t35 + _t41*_t42 + _t44*_t45;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = (0.1e1 / 0.128e3)*(_t10 * _t10 * _t10)*_t46 + (0.1e1 / 0.8e1)*_t10*_t58 + _t14*(0.48e2*_hc0[1] + 0.48e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.1024e4)*(_t20 * _t20 * _t20)*_t48 - _t29*_t56 - _t33*_t52 + _t35*_t55 + (0.1e1 / 0.8e1)*_t41*_t65 - _t41*_t67 + _t42*(_hc0[0]*_hc0[2]*_t63 + 0.480e3*_hc0[1]*_t64 + _hc0[3]*_t37 + 0.5760e4*_t1*_t16 + _t39*_t63 + 0.1920e4*_t5*t) + _t43*_t45*_t60 + _t45*_t66 - _t51*_t52 + _t53*_t54 - _t56*(_hc0[2]*_t50 + 0.64e2*_t28 + _t49) - _t60*_t61 - _t61*_t62 - _t67*(0.320e3*_hc0[0]*_t64 + 0.2560e4*_t36 + 0.1920e4*_t38 + 0.320e3*_t40);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t68 + _t69*_t72;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t68 + _hc0[5]*_t77 + _t53*_t79 + _t65*_t81 + _t69*_t76 - _t69*_t84 + _t72*_t78 + _t74*t - _t79*_t80;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t96 - _hc0[4]*_t97 - _hc0[5]*_t100 - _hc0[5]*_t109 + _hc0[5]*_t86 + _hc0[5]*_t99 + _hc0[6]*_t68 + _hc0[6]*_t77 + _t101*_t102 - _t101*_t110*_t33 + _t103*_t79 - _t104*_t79 - _t105*_t69 + _t106*_t107 - _t108*_t78 - _t111*_t79 + _t112*_t113 - _t112*_t116 + _t114*_t81 + _t118*_t81 - _t119*_t60 - _t119*_t62 + _t58*_t79 + _t65*_t69*_t89 + _t65*_t78*_t92 + _t74 + _t78*_t91 + _t79*_t87 + _t88*_t90 + _t88*_t93 + _t94*_t95;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t68 + _hc0[7]*_t77 - _t121*_t70 + _t122*_t71 - _t125*_t127;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[7]*_t128 + _hc0[7]*_t130 + _hc0[7]*_t131 - _hc0[7]*_t137 + _hc0[7]*_t140 - _hc0[7]*_t141 + _hc0[7]*_t98 + _hc0[8]*_t68 + _hc0[8]*_t77 - _t106*_t129 + _t106*_t94 + _t120*_t139 - _t120*_t142 + _t120*_t143 + _t120*_t76 - _t121*_t75 - _t122*_t57 + _t122*_t65 - _t126*_t83 - _t127*_t132 - _t127*_t136 - _t133*_t135;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -_hc0[7]*_t134*_t148 + _hc0[9]*_t68 + _hc0[9]*_t77 - _t129*_t145 + _t145*_t94 + _t146*_t147 - _t146*_t150 + _t146*_t151;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t68 + _hc0[10]*_t77;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t130 + _hc0[10]*_t131 - _hc0[10]*_t141 + _hc0[10]*_t98 + _hc0[11]*_t68 + _hc0[11]*_t77 + _t107*_t154 + _t152*t - _t153*_t80;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t96 - _hc0[10]*_t97 - _hc0[11]*_t100 - _hc0[11]*_t109 + _hc0[11]*_t86 + _hc0[11]*_t99 + _hc0[12]*_t68 + _hc0[12]*_t77 + _t102*_t153*_t46 + _t103*_t153 - _t104*_t153 - _t105*_t159 + _t107*_t160 - _t108*_t156 - _t111*_t153 + _t113*_t161 + _t114*_t162 - _t116*_t161 + _t118*_t162 - 0.1e1 / 0.4e1*_t138*_t153*_t33 + _t152 + _t153*_t58 + _t153*_t87 + _t155*_t90 + _t155*_t93 + _t156*_t91 + _t157*_t95 + _t158*_t90 + _t158*_t93 - _t163*_t60 - _t163*_t62;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t68 + _hc0[13]*_t77 - _t125*_t165 - _t129*_t154 + _t164*_t72;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc0[11]*_t168 + _hc0[11]*_t170 + _hc0[13]*_t128 + _hc0[13]*_t130 + _hc0[13]*_t131 - _hc0[13]*_t137 + _hc0[13]*_t140 - _hc0[13]*_t141 + _hc0[13]*_t98 + _hc0[14]*_t68 + _hc0[14]*_t77 - _hc0[5]*_t167 + _hc0[5]*_t169 - _t132*_t165 - _t133*_t171 - _t136*_t165 + _t139*_t164 - _t142*_t164 + _t143*_t164 - _t164*_t166 + _t164*_t76 - _t164*_t84 - _t172*_t173 - _t174*_t57 + _t174*_t65;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -0.5400e4*_hc0[10]*_t127*_t149 + _hc0[15]*_t68 + _hc0[15]*_t77 - _hc0[7]*_t115*_t171 - _hc0[7]*_t167 + _hc0[7]*_t169 - _t129*_t175 - _t135*_t177 + _t147*_t176 + _t151*_t176 + _t175*_t94;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t68 + _hc0[16]*_t77 - _t125*_t180 - _t179*_t25 + _t179*_t71;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[16]*_t128 + _hc0[16]*_t130 + _hc0[16]*_t131 - _hc0[16]*_t137 + _hc0[16]*_t140 - _hc0[16]*_t141 + _hc0[16]*_t98 + _hc0[17]*_t68 + _hc0[17]*_t77 - _t132*_t180 - _t136*_t180 + _t139*_t178 - _t142*_t178 + _t143*_t178 + _t157*_t160 - _t160*_t181 - _t166*_t178 - _t172*_t183 + _t178*_t76 - _t178*_t84 - _t179*_t57 + _t179*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[16]*_t115*_t173 - _hc0[16]*_t168 + _hc0[16]*_t170 + _hc0[18]*_t68 + _hc0[18]*_t77 - _t123*_t148*_t178*_t69 + _t147*_t184 + _t151*_t184 + _t157*_t175 - _t175*_t181 - _t177*_t183;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -_hc0[16]*_t148*_t182 + _hc0[19]*_t68 + _hc0[19]*_t77 + _t147*_t186 - _t150*_t186 + _t151*_t186 + _t157*_t185 - _t181*_t185;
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
  const double _t2 = 1.131/_t1;
  const double _t3 = exp(-_t2*a);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = -_t2 - 1.131*_t4*a;
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t8 = _t7*a;
  const double _t9 = -2.262*_t4 - 2.262*_t8;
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
  const double d3f_da3 = _t3*(_t5 * _t5 * _t5) + _t3*(-6.7859999999999996*_t7 - 6.7859999999999996*a/(_t1 * _t1 * _t1 * _t1)) + _t6*_t9 + _t6*(-4.524*_t4 - 4.524*_t8);
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(XC_EPSILON);
  const double _t2 = -_t1/(1.131 - _t1);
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
  const double _t2 = exp(1.7/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = -1.3700000000000001*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -2.3290000000000002*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -3.9593000000000003*_t3 - 4.6580000000000004*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -13.974*_t3 - 23.755800000000001*_t2/pow(_t1, 0.5e1) - 6.73081*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

  const double _t1 = log(0.72992700729927007*XC_EPSILON);
  const double _t2 = -(1.7 - _t1)/_t1;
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

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 1.0242068210100652*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
  const double _t4 = 1.3112495152544297*(s * s * s * s);
  const double _t5 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t2 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t3 + 0.1e1;
  const double _t9 = (s * s * s);
  const double _t10 = _t4 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = _t5 + 0.1e1;
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t8/(_t6 * _t6);
  const double _t15 = _t12/(_t10 * _t10);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 1.9668742728816445*s;
#endif

  const double f = -0.1e1 / 0.2e1*_t3 - 0.1e1 / 0.2e1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.32781237881360742*_t13*_t9 + 0.2560517052525163*_t7*_t8*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.98343713644082225*_t1*_t11*_t12 - 0.65562475762721483*_t1*_t14 - 1.9342972026618489*_t15*pow(s, 0.6e1) + 0.2560517052525163*_t7*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t13*_t16 - _t14*_t16 - 17.40867482395664*_t15*pow(s, 0.5e1) + 3.0217290695318889*_t8*_t9/(_t6 * _t6 * _t6) + 21.558943289460964*_t12*pow(s, 0.9e1)/(_t10 * _t10 * _t10);
  out[3] = d3f_ds3;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.066229999999999997*_t1 + 0.16672000000000001*rs + 0.1e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.033114999999999999*_t4 - 0.16672000000000001;
  const double _t6 = 0.030197000000000002*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.066229999999999997*_t4 - 0.33344000000000001;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.00099997365499999991*_t7;
#endif

  const double f = -0.030197000000000002/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t10*_t6 - 0.00049998682749999995*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t10*_t11 - _t11*_t5*_t8 + 0.00074998024124999993*_t3/pow(rs, 0.5e1 / 0.2e1) - _t6*_t9*(-0.099344999999999989*_t4 - 0.50016000000000005)/(_t2 * _t2 * _t2 * _t2);
  out[3] = d3f_drs3;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[4];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-33.11587243765937*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.030197000000000002*_t1;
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
  const double _t13 = 1.0*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 33.11587243765937*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 66.231744875318739*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
#endif

  const double f = 0.030197000000000002*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.030197000000000002*_hc0[2]*_t1*_t4 - 0.030197000000000002*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.060394000000000003*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.090591000000000005*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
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
  const double d3f_drs_ds2 = 1.0*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 2.0*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 2.0*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 33.11587243765937*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2193.322014614655*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 99.347617312978116*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 99.347617312978116*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1096.6610073073275*_t12*_t15*_t26 + 3289.9830219219825*_t20*_t21*_t26*_t8;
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
  const double _t8 = _hc0[0] + _t5*xc_log1p(_t7*(-0.1e1 / 0.2e1*xc_expm1(-0.1e1 / 0.8e1*xc_log1p((0.5e1 / 0.48e2)*M_CBRT3*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*(gaa * gaa)/((_t5 * _t5)*(_t7 * _t7)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))))) - 0.1e1 / 0.2e1*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t6*gaa/(_t7*(na * na * POW_1_3(na)))))))/_t4;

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
  const double _t2 = _t1/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(na);
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*ta;
  const double _t10 = (M_PI * M_PI);
  const double _t11 = 0.1e1 - M_LN2;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t10*_t12;
  const double _t15 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t17 = (M_PI * M_PI * M_CBRTPI);
  const double _t23 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = M_CBRT3;
  const double _t25 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t28 = (gaa * gaa);
  const double _t35 = _t11/_t10;
  const double _t39 = (0.1e1 / 0.6e1)*_t5;
  const double _t40 = _t2*_t39;
  const double _t41 = (0.4e1 / 0.3e1)*_t15*_t4;
  const double _t44 = (0.1e1 / 0.12e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t47 = (0.5e1 / 0.144e3)*POW_1_3(0.18e2)/pow(na, 0.6e1);
  const double _t51 = (0.5e1 / 0.3e1)*_t7*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t53 = (0.1e1 / 0.2e1)*_t5/_t4;
  double _hc0[4];
  f_pw_zeta0(p, _t3, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t6, _hc2);
  double _hc3[10];
  scan_H0(p, _t3, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t3, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t6, _t9, _t9, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t6, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t14 = xc_expm1(-_hc0[0]*_t13);
  const double _t18 = (0.1e1 / (_t14));
  const double _t19 = _t18*gaa;
  const double _t20 = _hc1[0]*_t12*_t16*_t17*_t19;
  const double _t21 = (0.1e1 / 0.6e1)*_t15*_t20;
  const double _t22 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t21));
  const double _t26 = 0.1e1/((_t11 * _t11)*(_t14 * _t14));
  const double _t27 = ((_hc1[0]) * (_hc1[0]));
  const double _t29 = _t27*_t28;
  const double _t30 = _t24*_t25*_t26*_t29;
  const double _t31 = (0.5e1 / 0.48e2)*_t23*_t30;
  const double _t32 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t31));
  const double _t33 = -0.1e1 / 0.2e1*_t22 - 0.1e1 / 0.2e1*_t32;
  const double _t34 = _t14*_t33;
  const double _t36 = _hc0[0] + _t35*xc_log1p(_t34);
  const double _t37 = _hc3[0] + _hc4[0] - _t36;
  const double _t38 = _hc6[0]*_t37 + _t36;
  const double _t42 = _hc3[1]*_hc7[1];
  const double _t43 = _hc0[1]*(_t14 + 0.1e1);
  const double _t45 = _hc1[0]*_t26;
  const double _t46 = (_t22 + 0.1e1)/(_t21 + 0.1e1);
  const double _t48 = (_t32 + 0.1e1)/(_t31 + 0.1e1);
  const double _t49 = _t35/(_t34 + 0.1e1);
  const double _t50 = -_hc0[1]*_t40 + _t49*((M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t12*_t33*_t39*_t43 + _t14*((0.1e1 / 0.8e1)*_t46*(-_hc1[4]*_t13*_t19*_t44 - 0.7e1 / 0.18e2*_t20/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_t43*_t44*_t45*gaa) + (0.1e1 / 0.16e2)*_t48*(-(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[4]*_t28*_t45*_t47 - 0.35e2 / 0.72e2*_t30/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t29*_t43*_t47/((_t11 * _t11 * _t11)*(_t14 * _t14 * _t14)))));
  const double _t52 = _hc6[1]*_t37;
  const double _t54 = _t14*_t49*((0.1e1 / 0.48e2)*_hc1[0]*_t12*_t15*_t16*_t17*_t18*_t46 + (0.5e1 / 0.384e3)*_t23*_t24*_t25*_t26*_t27*_t48*gaa);

  const double zk = _t38;
  const double dF_dna = _t38 + na*(_hc6[0]*(-_hc3[4]*_t40 - _hc4[1]*_t40 - _t41*_t42 - _t50) + _t50 + _t52*(-_hc8[10]*_t41 - _hc9[1]*_t51 - _hc9[4]*_t51));
  const double dF_dgaa = na*(_hc6[0]*(_t42*_t53 - _t54) + _hc8[10]*_t52*_t53 + _t54);
  const double dF_dta = _t52*na*(_hc9[1]*_t8 + _hc9[4]*_t8);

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
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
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
  const double _t17 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_PI * M_PI * M_CBRTPI)*_t13*_t17;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = (0.1e1 / 0.6e1)*_t21;
  const double _t26 = (gaa * gaa);
  const double _t28 = M_CBRT3;
  const double _t29 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t30 = (0.1e1 / (_t12 * _t12));
  const double _t36 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t37 = (0.5e1 / 0.48e2)*_t36;
  const double _t42 = _t12/_t11;
  const double _t46 = (0.1e1 / 0.6e1)*_t6;
  const double _t47 = _t3*_t46;
  const double _t49 = (0.4e1 / 0.3e1)*_t21;
  const double _t50 = _t49*_t5;
  const double _t54 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t56 = M_CBRT2;
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = (0.1e1 / 0.12e2)*_t58;
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t64 = (M_PI * M_PI * M_PI * M_PI);
  const double _t76 = POW_1_3(0.18e2);
  const double _t77 = _t76/pow(na, 0.6e1);
  const double _t78 = (0.5e1 / 0.144e3)*_t77;
  const double _t79 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t83 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t107 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t108 = (0.5e1 / 0.3e1)*_t107;
  const double _t115 = (0.1e1 / (_t5));
  const double _t117 = (0.1e1 / 0.2e1)*_t6;
  const double _t120 = _t36*gaa;
  const double _t132 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t133 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t135 = (0.2e1 / 0.9e1)*_t21;
  const double _t136 = (0.1e1 / 0.36e2)*_t107*_t132;
  const double _t145 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t146 = POW_1_3(0.12e2);
  const double _t147 = pow(na, -0.5e1);
  const double _t148 = _t146*_t147*gaa;
  const double _t153 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t148;
  const double _t157 = _t76/pow(na, 0.7e1);
  const double _t158 = _t8/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t159 = (0.5e1 / 0.288e3)*_t158;
  const double _t160 = pow(M_PI, 0.6e1);
  const double _t162 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t168 = (0.40e2 / 0.9e1)*_t58*ta;
  const double _t171 = (0.2e1 / 0.3e1)*_t58;
  const double _t173 = (0.2e1 / 0.3e1)*_t21;
  const double _t177 = (0.1e1 / (gaa));
  const double _t178 = (0.1e1 / 0.4e1)*_t6/pow(gaa, 0.3e1 / 0.2e1);
  const double _t180 = (0.1e1 / 0.4e1)*_t107*_t177;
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
  const double _t16 = (0.1e1 / (_t15));
  const double _t19 = _hc1[0]*_t18;
  const double _t20 = _t16*_t19*gaa;
  const double _t23 = _t20*_t22;
  const double _t24 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t23));
  const double _t25 = ((_hc1[0]) * (_hc1[0]));
  const double _t27 = _t25*_t26;
  const double _t31 = (_t15 * _t15);
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t30*_t32;
  const double _t34 = _t28*_t29*_t33;
  const double _t35 = _t27*_t34;
  const double _t38 = _t35*_t37;
  const double _t39 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t38));
  const double _t40 = -0.1e1 / 0.2e1*_t24 - 0.1e1 / 0.2e1*_t39;
  const double _t41 = _t15*_t40;
  const double _t43 = _hc0[0] + _t42*xc_log1p(_t41);
  const double _t44 = _hc3[0] + _hc4[0] - _t43;
  const double _t45 = _hc6[0]*_t44 + _t43;
  const double _t48 = _hc3[1]*_hc7[1];
  const double _t51 = _t15 + 0.1e1;
  const double _t52 = _t40*_t51;
  const double _t53 = _t13*_t52;
  const double _t55 = _hc0[1]*_t53*_t54;
  const double _t57 = _hc1[4]*_t14*_t56;
  const double _t60 = _t16*_t57*_t59;
  const double _t62 = (0.7e1 / 0.18e2)*_t16;
  const double _t63 = _t19*_t61*_t62;
  const double _t65 = _hc0[1]*_t51;
  const double _t66 = _t33*_t65;
  const double _t67 = _hc1[0]*_t56*_t64*_t66;
  const double _t68 = _t59*_t67;
  const double _t69 = _t60*gaa + _t63*gaa + _t68*gaa;
  const double _t70 = -_t69;
  const double _t71 = _t23 + 0.1e1;
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t24 + 0.1e1;
  const double _t74 = _t72*_t73;
  const double _t75 = (0.1e1 / 0.8e1)*_t74;
  const double _t80 = _t26*_t33;
  const double _t81 = _hc1[0]*_hc1[4];
  const double _t82 = _t79*_t80*_t81;
  const double _t85 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t86 = _t84*_t85;
  const double _t87 = _t27*_t86;
  const double _t88 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t65;
  const double _t89 = _t87*_t88;
  const double _t90 = (0.35e2 / 0.72e2)*_t35*_t83 + _t78*_t82 + _t78*_t89;
  const double _t91 = -_t90;
  const double _t92 = _t38 + 0.1e1;
  const double _t93 = (0.1e1 / (_t92));
  const double _t94 = _t39 + 0.1e1;
  const double _t95 = _t93*_t94;
  const double _t96 = (0.1e1 / 0.16e2)*_t95;
  const double _t97 = _t70*_t75 + _t91*_t96;
  const double _t98 = _t15*_t97 + _t46*_t55;
  const double _t99 = _t41 + 0.1e1;
  const double _t100 = _t42/_t99;
  const double _t101 = _t100*_t98;
  const double _t102 = -_hc0[1]*_t47 + _t101;
  const double _t103 = -_hc3[4]*_t3*_t46 - _hc4[1]*_t47 - _t102 - _t48*_t50;
  const double _t104 = _hc6[0]*_t103;
  const double _t105 = _hc8[10]*_t5;
  const double _t106 = _hc9[1]*_t8;
  const double _t109 = _t106*_t108;
  const double _t110 = _hc9[4]*_t8;
  const double _t111 = _t108*_t110;
  const double _t112 = -_t105*_t49 - _t109*ta - _t111*ta;
  const double _t113 = _hc6[1]*_t44;
  const double _t114 = _t112*_t113;
  const double _t116 = _hc8[10]*_t115;
  const double _t118 = _t116*_t117;
  const double _t119 = _t16*_t19*_t21;
  const double _t121 = _t25*_t34;
  const double _t122 = (0.5e1 / 0.384e3)*_t121;
  const double _t123 = (0.1e1 / 0.48e2)*_t119*_t74 + _t120*_t122*_t95;
  const double _t124 = _t100*_t15;
  const double _t125 = _t123*_t124;
  const double _t126 = _t115*_t48;
  const double _t127 = _t117*_t126 - _t125;
  const double _t128 = _hc6[0]*_t127 + _t113*_t118 + _t125;
  const double _t129 = _hc9[1]*_t9 + _hc9[4]*_t9;
  const double _t130 = _t113*_t129;
  const double _t131 = (0.1e1 / 0.3e1)*_hc0[1]*_t6;
  const double _t134 = _hc7[1]*_t50;
  const double _t137 = ((_hc0[1]) * (_hc0[1]));
  const double _t138 = _t13*_t51*_t54;
  const double _t139 = (0.1e1 / (_t71 * _t71));
  const double _t140 = (0.1e1 / (_t92 * _t92));
  const double _t141 = _t139*_t73;
  const double _t142 = _t141*_t70;
  const double _t143 = _t140*_t94;
  const double _t144 = _t143*_t91;
  const double _t149 = _t33*gaa;
  const double _t150 = (0.1e1 / 0.72e2)*_hc1[0];
  const double _t151 = _hc0[2]*_t51;
  const double _t152 = _t137*_t51;
  const double _t154 = _t137*(_t51 * _t51);
  const double _t155 = _hc1[4]*_t3;
  const double _t156 = _hc1[7]*_t133;
  const double _t161 = (0.5e1 / 0.72e2)*_t81;
  const double _t163 = pow(M_PI, 0.8e1)*_t162*_t27;
  const double _t164 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t165 = _t42/(_t99 * _t99);
  const double _t166 = _t165*_t98;
  const double _t167 = _hc0[1]*_t135*_t3 + _hc0[2]*_t133*_t136 + _t100*(-(M_PI * M_CBRTPI)*_hc0[2]*_t136*_t53 + _t131*_t138*_t97 - _t135*_t55 + (M_PI * M_PI * M_PI * M_CBRTPI)*_t136*_t137*_t30*_t52 + _t15*(_t139*(_t70 * _t70)*(-0.1e1 / 0.32e2*_t24 - 0.1e1 / 0.32e2) + _t140*(_t91 * _t91)*(-0.1e1 / 0.128e3*_t39 - 0.1e1 / 0.128e3) + (0.1e1 / 0.8e1)*_t142*_t69 + (0.1e1 / 0.16e2)*_t144*_t90 + _t75*((0.1e1 / 0.36e2)*_hc1[0]*_t153*_t154*_t86 + (0.1e1 / 0.36e2)*_hc1[4]*_t145*_t148*_t66 + _t120*_t57*_t62 + (0.1e1 / 0.2e1)*_t120*_t67 + _t145*_t146*_t147*_t149*_t150*_t151 - _t150*_t152*_t153*_t32*_t84 + _t16*_t18*_t22*gaa*(_t135*_t155 + _t136*_t156) + (0.35e2 / 0.27e2)*_t20/(na * na * na * na * POW_1_3(na))) + _t96*(_hc1[0]*_t26*_t34*_t37*((0.1e1 / 0.18e2)*_t107*_t132*_t156 + (0.4e1 / 0.9e1)*_t155*_t21) + ((_hc1[4]) * (_hc1[4]))*_t159*_t64*_t80 + _t151*_t159*_t160*_t87 - _t152*_t159*_t163*_t85 + (0.5e1 / 0.96e2)*_t154*_t158*_t163*_t164 + (0.35e2 / 0.108e3)*_t157*_t82 + (0.10e2 / 0.27e2)*_t157*_t89 + _t158*_t160*_t161*_t26*_t65*_t86 + (0.595e3 / 0.216e3)*_t35/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))))) - _t166*_t98;
  const double _t169 = _hc6[2]*_t44;
  const double _t170 = _hc6[1]*_t103;
  const double _t172 = ((_hc7[1]) * (_hc7[1]));
  const double _t174 = _t100*(_hc0[1]*_t123*_t138*_t46 + _t15*(-0.5e1 / 0.192e3*_t119*_t142 - 0.15e2 / 0.1024e4*_t120*_t121*_t144 + (0.1e1 / 0.8e1)*_t72*_t73*(-_t60 - _t63 - _t68) + (0.1e1 / 0.16e2)*_t93*_t94*(-0.35e2 / 0.36e2*_t121*_t83*gaa - _t149*_t161*_t77*_t79 - 0.5e1 / 0.72e2*_t25*_t77*_t86*_t88*gaa))) - _t123*_t15*_t166;
  const double _t175 = _hc6[1]*_t127;
  const double _t176 = _t112*_t169;
  const double _t179 = -(_t123 * _t123)*_t165*_t31 + _t124*(-0.25e2 / 0.8192e4*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t143*_t162*_t164*_t17*_t26/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) - _t122*_t141*_t36 + (0.5e1 / 0.384e3)*_t25*_t28*_t29*_t30*_t32*_t36*_t93*_t94);

  const double zk = _t45;
  const double dF_dna = _t45 + na*(_t102 + _t104 + _t114);
  const double dF_dgaa = _t128*na;
  const double dF_dta = _t130*na;
  const double d2F_dna2 = 0.2e1*_t101 + 0.2e1*_t104 + 0.2e1*_t114 - _t131*_t3 + na*(_hc6[0]*((0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t5*_t61 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t2*_t21 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t2*_t21 + (0.1e1 / 0.36e2)*_hc4[2]*_t107*_t132*_t133 - _t134*(-_hc3[2]*_t134 - _hc3[5]*_t47) - _t167 - _t47*(-_hc3[5]*_t134 - _hc3[7]*_t47)) + (_t112 * _t112)*_t169 + 0.2e1*_t112*_t170 + _t113*((0.16e2 / 0.9e1)*_hc9[16]*_t120 + (0.28e2 / 0.9e1)*_t105*_t61 + _t106*_t168 + _t110*_t168) + _t167);
  const double d2F_dna_dgaa = _t128 + na*(_hc6[0]*(-_hc3[2]*_t171*_t172 - 0.1e1 / 0.12e2*_hc3[5]*_hc7[1]*_t107*_t115*_t3 - _t126*_t173 - _t174) + _t112*_t175 + _t113*(-_hc9[16]*_t171 - _t116*_t173) + _t118*_t170 + _t118*_t176 + _t174);
  const double d2F_dna_dta = _t130 + na*(_t113*(-_t109 - _t111) + _t129*_t170 + _t129*_t176);
  const double d2F_dgaa2 = na*(_hc6[0]*((0.1e1 / 0.4e1)*_hc3[2]*_t107*_t172*_t177 - _t178*_t48 - _t179) + ((_hc8[10]) * (_hc8[10]))*_t169*_t180 - _hc8[10]*_t113*_t178 + _hc9[16]*_t113*_t180 + _t116*_t175*_t6 + _t179);
  const double d2F_dgaa_dta = na*(_t118*_t129*_t169 + _t129*_t175);
  const double d2F_dta2 = (_t129 * _t129)*_t169*na;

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
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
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
  const double _t16 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t18 = (M_PI * M_PI * M_CBRTPI);
  const double _t19 = _t13*_t18;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = (gaa * gaa);
  const double _t28 = M_CBRT3;
  const double _t31 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t32 = (0.1e1 / (_t12 * _t12));
  const double _t39 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t40 = (0.5e1 / 0.48e2)*_t39;
  const double _t45 = _t12/_t11;
  const double _t50 = (0.1e1 / 0.6e1)*_t6;
  const double _t51 = _t3*_t50;
  const double _t53 = (0.4e1 / 0.3e1)*_t21;
  const double _t54 = _t5*_t53;
  const double _t61 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = M_CBRT2;
  const double _t63 = _t61*_t62;
  const double _t64 = (0.1e1 / 0.12e2)*_t63;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t73 = (M_PI * M_PI * M_PI * M_PI);
  const double _t85 = POW_1_3(0.18e2);
  const double _t86 = pow(na, -0.6e1);
  const double _t87 = _t85*_t86;
  const double _t88 = (0.5e1 / 0.144e3)*_t87;
  const double _t90 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t93 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t121 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t122 = (0.5e1 / 0.3e1)*_t121;
  const double _t129 = (0.1e1 / (_t5));
  const double _t131 = (0.1e1 / 0.2e1)*_t6;
  const double _t145 = (0.1e1 / 0.3e1)*_t6;
  const double _t146 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t147 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t151 = (0.2e1 / 0.9e1)*_t21;
  const double _t152 = (0.1e1 / 0.36e2)*_t121;
  const double _t153 = _t146*_t152;
  const double _t154 = (M_PI * M_CBRTPI);
  const double _t157 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t174 = _t39*_t62;
  const double _t176 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t180 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t181 = (0.1e1 / 0.36e2)*_t180;
  const double _t182 = pow(na, -0.5e1);
  const double _t183 = POW_1_3(0.12e2);
  const double _t184 = _t182*_t183;
  const double _t194 = _t174*gaa;
  const double _t196 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t208 = _t146*_t147;
  const double _t215 = pow(na, -0.7e1);
  const double _t218 = _t8/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t219 = (0.5e1 / 0.288e3)*_t218;
  const double _t222 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t224 = pow(M_PI, 0.6e1);
  const double _t225 = _t224*_t27;
  const double _t229 = _t215*_t85;
  const double _t234 = pow(M_PI, 0.8e1);
  const double _t235 = (0.1e1 / (_t12 * _t12 * _t12 * _t12));
  const double _t236 = _t235*_t27;
  const double _t237 = _t234*_t236;
  const double _t243 = _t27*_t28;
  const double _t253 = _t152*_t208;
  const double _t254 = _t151*_t3;
  const double _t265 = (0.40e2 / 0.9e1)*_t61;
  const double _t277 = (0.2e1 / 0.3e1)*_t61;
  const double _t278 = (0.2e1 / 0.3e1)*_t21;
  const double _t279 = (0.1e1 / 0.12e2)*_t121;
  const double _t285 = (0.5e1 / 0.72e2)*_t87;
  const double _t288 = _t93*gaa;
  const double _t317 = (0.1e1 / (gaa));
  const double _t318 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t319 = (0.1e1 / 0.4e1)*_t6;
  const double _t322 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t324 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t336 = (0.1e1 / 0.4e1)*_t121*_t317;
  const double _t347 = (0.1e1 / (na * na * na * na));
  const double _t348 = (0.1e1 / 0.36e2)*_t347;
  const double _t349 = _t348/M_PI;
  const double _t352 = (0.1e1 / 0.9e1)*_t61;
  const double _t353 = _t208*_t352;
  const double _t354 = (0.14e2 / 0.27e2)*_t69;
  const double _t355 = (0.280e3 / 0.27e2)*_t176;
  const double _t358 = _t146*_t352;
  const double _t364 = (0.1e1 / 0.6e1)*_t63;
  const double _t377 = (0.1e1 / 0.3e1)*_t21;
  const double _t382 = (0.5e1 / 0.144e3)*_t218;
  const double _t384 = (0.5e1 / 0.24e2)*_t39;
  const double _t386 = _t288*_t62;
  const double _t387 = _t183*_t86;
  const double _t388 = (0.1e1 / 0.4e1)*gaa;
  const double _t390 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t391 = _t390*gaa;
  const double _t392 = _t16*_t391;
  const double _t394 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t395 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t404 = pow(na, -0.8e1);
  const double _t405 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t406 = _t405*_t8;
  const double _t409 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t413 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t414 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t415 = pow(_t12, -0.5e1);
  const double _t425 = (0.440e3 / 0.27e2)*_t39;
  const double _t429 = (0.80e2 / 0.9e1)*_t61;
  const double _t437 = (0.5e1 / 0.36e2)*_t87;
  const double _t439 = _t382*gaa;
  const double _t440 = _t218*gaa;
  const double _t450 = (0.10e2 / 0.3e1)*_t121;
  const double _t453 = (0.1e1 / 0.3e1)*_t317;
  const double _t460 = (0.3e1 / 0.8e1)*_t6/pow(gaa, 0.5e1 / 0.2e1);
  const double _t461 = (0.3e1 / 0.8e1)/_t27;
  const double _t462 = _t121*_t461;
  const double _t463 = (0.1e1 / 0.8e1)*_t318*_t347;
  const double _t466 = _t121*_t317;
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
  const double _t17 = _hc1[0]*_t16;
  const double _t20 = _t17*_t19;
  const double _t22 = (0.1e1 / (_t15));
  const double _t23 = _t21*_t22;
  const double _t24 = (0.1e1 / 0.6e1)*_t23;
  const double _t25 = _t20*_t24*gaa;
  const double _t26 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t25));
  const double _t29 = ((_hc1[0]) * (_hc1[0]));
  const double _t30 = _t28*_t29;
  const double _t33 = (_t15 * _t15);
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = _t32*_t34;
  const double _t36 = _t31*_t35;
  const double _t37 = _t30*_t36;
  const double _t38 = _t27*_t37;
  const double _t41 = _t38*_t40;
  const double _t42 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t41));
  const double _t43 = -0.1e1 / 0.2e1*_t26 - 0.1e1 / 0.2e1*_t42;
  const double _t44 = _t15*_t43;
  const double _t46 = _hc0[0] + _t45*xc_log1p(_t44);
  const double _t47 = _hc3[0] + _hc4[0] - _t46;
  const double _t48 = _hc6[0]*_t47 + _t46;
  const double _t49 = _hc3[4]*_t3;
  const double _t52 = _hc3[1]*_hc7[1];
  const double _t55 = _t15 + 0.1e1;
  const double _t56 = _t13*_t55;
  const double _t57 = _t43*_t56;
  const double _t58 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_t1;
  const double _t59 = _t57*_t58;
  const double _t60 = _t26 + 0.1e1;
  const double _t65 = _hc1[4]*_t14;
  const double _t66 = _t22*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = (0.7e1 / 0.18e2)*_t22;
  const double _t70 = _t20*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _hc0[1]*_t55;
  const double _t74 = _t35*_t73;
  const double _t75 = _t72*_t74;
  const double _t76 = _hc1[0]*_t75;
  const double _t77 = _t64*_t76;
  const double _t78 = _t67*gaa + _t71*gaa + _t77*gaa;
  const double _t79 = -_t78;
  const double _t80 = _t60*_t79;
  const double _t81 = _t25 + 0.1e1;
  const double _t82 = (0.1e1 / (_t81));
  const double _t83 = (0.1e1 / 0.8e1)*_t82;
  const double _t84 = _t42 + 0.1e1;
  const double _t89 = _t27*_t35;
  const double _t91 = _hc1[0]*_t90;
  const double _t92 = _hc1[4]*_t89*_t91;
  const double _t94 = _t37*_t93;
  const double _t95 = (_t15 * _t15 * _t15);
  const double _t96 = (0.1e1 / (_t95));
  const double _t97 = _t29*_t96;
  const double _t99 = _t55*_t98;
  const double _t100 = _hc0[1]*_t99;
  const double _t101 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t100;
  const double _t102 = _t101*_t97;
  const double _t103 = _t102*_t27;
  const double _t104 = _t103*_t88 + (0.35e2 / 0.72e2)*_t27*_t94 + _t88*_t92;
  const double _t105 = -_t104;
  const double _t106 = _t105*_t84;
  const double _t107 = _t41 + 0.1e1;
  const double _t108 = (0.1e1 / (_t107));
  const double _t109 = (0.1e1 / 0.16e2)*_t108;
  const double _t110 = _t106*_t109 + _t80*_t83;
  const double _t111 = _t110*_t15;
  const double _t112 = _t111 + _t50*_t59;
  const double _t113 = _t44 + 0.1e1;
  const double _t114 = _t45/_t113;
  const double _t115 = _t112*_t114;
  const double _t116 = -_hc0[1]*_t51 + _t115;
  const double _t117 = -_hc4[1]*_t51 - _t116 - _t49*_t50 - _t52*_t54;
  const double _t118 = _hc6[0]*_t117;
  const double _t119 = _hc8[10]*_t5;
  const double _t120 = _hc9[1]*_t8;
  const double _t123 = _t120*_t122;
  const double _t124 = _hc9[4]*_t8;
  const double _t125 = _t122*_t124;
  const double _t126 = -_t119*_t53 - _t123*ta - _t125*ta;
  const double _t127 = _hc6[1]*_t47;
  const double _t128 = _t126*_t127;
  const double _t130 = _hc8[10]*_t129;
  const double _t132 = _t130*_t131;
  const double _t133 = _t20*_t23;
  const double _t134 = _t37*gaa;
  const double _t135 = _t134*_t39;
  const double _t136 = (0.5e1 / 0.384e3)*_t108*_t135*_t84 + (0.1e1 / 0.48e2)*_t133*_t60*_t82;
  const double _t137 = _t114*_t15;
  const double _t138 = _t136*_t137;
  const double _t139 = _t129*_t52;
  const double _t140 = _t131*_t139 - _t138;
  const double _t141 = _hc6[0]*_t140 + _t127*_t132 + _t138;
  const double _t142 = _hc9[1]*_t9 + _hc9[4]*_t9;
  const double _t143 = _t127*_t142;
  const double _t144 = _hc0[1]*_t3;
  const double _t148 = _hc7[1]*_t54;
  const double _t149 = -_hc3[5]*_t148 - _hc3[7]*_t51;
  const double _t150 = -_hc3[2]*_t148 - _hc3[5]*_t51;
  const double _t155 = _hc0[2]*_t154*_t57;
  const double _t156 = _t32*_t43;
  const double _t158 = ((_hc0[1]) * (_hc0[1]));
  const double _t159 = _t158*_t55;
  const double _t160 = _t157*_t159;
  const double _t161 = _t156*_t160;
  const double _t162 = _t56*_t58;
  const double _t163 = _t110*_t162;
  const double _t164 = (0.1e1 / (_t81 * _t81));
  const double _t165 = -0.1e1 / 0.32e2*_t26 - 0.1e1 / 0.32e2;
  const double _t166 = (_t79 * _t79);
  const double _t167 = (0.1e1 / (_t107 * _t107));
  const double _t168 = -0.1e1 / 0.128e3*_t42 - 0.1e1 / 0.128e3;
  const double _t169 = (_t105 * _t105);
  const double _t170 = _t164*_t80;
  const double _t171 = (0.1e1 / 0.8e1)*_t170;
  const double _t172 = _t106*_t167;
  const double _t173 = (0.1e1 / 0.16e2)*_t172;
  const double _t175 = _t174*_t65*_t68;
  const double _t177 = _t20*_t22;
  const double _t178 = _t176*_t177;
  const double _t179 = (0.35e2 / 0.27e2)*_t178;
  const double _t185 = _hc1[4]*_t35;
  const double _t186 = _t185*_t72;
  const double _t187 = _t184*_t186;
  const double _t188 = _t181*_t187;
  const double _t189 = _hc1[0]*_t184;
  const double _t190 = (0.1e1 / 0.72e2)*_hc0[2];
  const double _t191 = _t35*_t55;
  const double _t192 = _t180*_t191;
  const double _t193 = _t189*_t190*_t192;
  const double _t195 = _t194*_t76;
  const double _t197 = _t196*_t99;
  const double _t198 = _t189*_t197;
  const double _t199 = (0.1e1 / 0.72e2)*_t158*_t198*_t34;
  const double _t200 = _t96*_t98;
  const double _t201 = (0.1e1 / 0.36e2)*_t200;
  const double _t202 = (_t55 * _t55);
  const double _t203 = _t158*_t202;
  const double _t204 = _t196*_t203;
  const double _t205 = _t189*_t204;
  const double _t206 = _t201*_t205;
  const double _t207 = _hc1[4]*_t3;
  const double _t209 = _hc1[7]*_t208;
  const double _t210 = _t151*_t207 + _t152*_t209;
  const double _t211 = _t16*_t19*_t210;
  const double _t212 = _t211*_t24;
  const double _t213 = _t175*gaa + _t179*gaa + _t188*gaa + _t193*gaa + (0.1e1 / 0.2e1)*_t195 - _t199*gaa + _t206*gaa + _t212*gaa;
  const double _t214 = _t60*_t83;
  const double _t216 = _t85*_t92;
  const double _t217 = _t215*_t216;
  const double _t220 = ((_hc1[4]) * (_hc1[4]));
  const double _t221 = _t220*_t73*_t89;
  const double _t223 = _t222*_t38;
  const double _t226 = _hc1[0]*_hc1[4]*_t100*_t96;
  const double _t227 = _t225*_t226;
  const double _t228 = _t218*_t227;
  const double _t230 = _t103*_t229;
  const double _t231 = _t219*_t97;
  const double _t232 = _hc0[2]*_t99;
  const double _t233 = _t225*_t232;
  const double _t238 = _t159*_t237;
  const double _t239 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t240 = (0.5e1 / 0.96e2)*_t239;
  const double _t241 = _t203*_t237*_t29;
  const double _t242 = _t218*_t241;
  const double _t244 = (0.1e1 / 0.18e2)*_t121*_t209 + (0.4e1 / 0.9e1)*_t207*_t21;
  const double _t245 = _hc1[0]*_t244;
  const double _t246 = _t245*_t36;
  const double _t247 = _t243*_t246;
  const double _t248 = (0.35e2 / 0.108e3)*_t217 + _t219*_t221 + (0.595e3 / 0.216e3)*_t223 + (0.5e1 / 0.72e2)*_t228 + (0.10e2 / 0.27e2)*_t230 + _t231*_t233 - _t231*_t238 + _t240*_t242 + _t247*_t40;
  const double _t249 = _t109*_t84;
  const double _t250 = _t104*_t173 + _t164*_t165*_t166 + _t167*_t168*_t169 + _t171*_t78 + _t213*_t214 + _t248*_t249;
  const double _t251 = _t145*_t163 + _t15*_t250 - _t151*_t59 - _t153*_t155 + _t153*_t161;
  const double _t252 = _t114*_t251;
  const double _t255 = -_t112;
  const double _t256 = _t45/(_t113 * _t113);
  const double _t257 = _t112*_t256;
  const double _t258 = _t255*_t257;
  const double _t259 = _hc0[1]*_t254 + _hc0[2]*_t253 + _t252 + _t258;
  const double _t260 = (0.28e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t5*_t69 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t2*_t21 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t2*_t21 + (0.1e1 / 0.36e2)*_hc4[2]*_t121*_t146*_t147 - _t148*_t150 - _t149*_t51 - _t259;
  const double _t261 = _hc6[0]*_t260;
  const double _t262 = _hc9[16]*_t39;
  const double _t263 = _t262*gaa;
  const double _t264 = _t119*_t69;
  const double _t266 = _t120*_t265;
  const double _t267 = _t124*_t265;
  const double _t268 = (0.16e2 / 0.9e1)*_t263 + (0.28e2 / 0.9e1)*_t264 + _t266*ta + _t267*ta;
  const double _t269 = _t127*_t268;
  const double _t270 = (_t126 * _t126);
  const double _t271 = _hc6[2]*_t270;
  const double _t272 = _t271*_t47;
  const double _t273 = _hc6[1]*_t126;
  const double _t274 = _t117*_t273;
  const double _t275 = ((_hc7[1]) * (_hc7[1]));
  const double _t276 = _hc3[2]*_t275;
  const double _t280 = _hc7[1]*_t129;
  const double _t281 = _t279*_t280;
  const double _t282 = _t136*_t162;
  const double _t283 = _t67 + _t71 + _t77;
  const double _t284 = -_t283;
  const double _t286 = _t185*_t91;
  const double _t287 = _t285*_t286;
  const double _t289 = _t288*_t37;
  const double _t290 = _t102*_t285;
  const double _t291 = _t287*gaa + (0.35e2 / 0.36e2)*_t289 + _t290*gaa;
  const double _t292 = -_t291;
  const double _t293 = (0.5e1 / 0.192e3)*_t133;
  const double _t294 = (0.15e2 / 0.1024e4)*_t172;
  const double _t295 = (0.1e1 / 0.16e2)*_t108*_t292*_t84 - _t135*_t294 - _t170*_t293 + (0.1e1 / 0.8e1)*_t284*_t60*_t82;
  const double _t296 = _t15*_t295 + _t282*_t50;
  const double _t297 = _t114*_t296;
  const double _t298 = _t136*_t15;
  const double _t299 = _t257*_t298;
  const double _t300 = _t297 - _t299;
  const double _t301 = -_hc3[5]*_t281*_t3 - _t139*_t278 - _t276*_t277 - _t300;
  const double _t302 = _hc6[0]*_t301;
  const double _t303 = _hc9[16]*_t61;
  const double _t304 = -_t130*_t278 - 0.2e1 / 0.3e1*_t303;
  const double _t305 = _t127*_t304;
  const double _t306 = _hc6[1]*_t140;
  const double _t307 = _t126*_t306;
  const double _t308 = _hc6[1]*_t117;
  const double _t309 = _hc6[2]*_t47;
  const double _t310 = _t126*_t309;
  const double _t311 = -_t123 - _t125;
  const double _t312 = _t127*_t311;
  const double _t313 = _t126*_t142;
  const double _t314 = _t309*_t313;
  const double _t315 = _hc6[1]*_t142;
  const double _t316 = _t117*_t315;
  const double _t320 = _t164*_t60;
  const double _t321 = _t37*_t39;
  const double _t323 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t325 = _t167*_t84;
  const double _t326 = _t16*_t239*_t322*_t323*_t324*_t325;
  const double _t327 = _t236*_t326;
  const double _t328 = (0.5e1 / 0.384e3)*_t108*_t28*_t29*_t31*_t32*_t34*_t39*_t84 - 0.5e1 / 0.384e3*_t320*_t321 - 0.25e2 / 0.8192e4*_t327;
  const double _t329 = (_t136 * _t136);
  const double _t330 = _t256*_t33;
  const double _t331 = _t137*_t328 - _t329*_t330;
  const double _t332 = (0.1e1 / 0.4e1)*_hc3[2]*_t121*_t275*_t317 - _t318*_t319*_t52 - _t331;
  const double _t333 = _t130*_t6;
  const double _t334 = _hc8[10]*_t318;
  const double _t335 = _t319*_t334;
  const double _t337 = _hc9[16]*_t336;
  const double _t338 = ((_hc8[10]) * (_hc8[10]));
  const double _t339 = _t336*_t338;
  const double _t340 = _hc6[0]*_t332 - _t127*_t335 + _t127*_t337 + _t306*_t333 + _t309*_t339 + _t331;
  const double _t341 = _t142*_t309;
  const double _t342 = _t132*_t341 + _t142*_t306;
  const double _t343 = (_t142 * _t142);
  const double _t344 = _hc6[2]*_t343;
  const double _t345 = _t344*_t47;
  const double _t346 = _hc0[2]*_t279;
  const double _t350 = (0.28e2 / 0.9e1)*_hc7[1]*_t5*_t69;
  const double _t351 = -_hc3[6]*_t148 - _hc3[8]*_t51;
  const double _t356 = _t348*_t43;
  const double _t357 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t359 = _t110*_t146;
  const double _t360 = _t154*_t56;
  const double _t361 = _t160*_t32;
  const double _t362 = (0.1e1 / (_t81 * _t81 * _t81));
  const double _t363 = (0.1e1 / (_t107 * _t107 * _t107));
  const double _t365 = _t364*_t66;
  const double _t366 = (0.7e1 / 0.9e1)*_t22*_t70;
  const double _t367 = _t364*_t76;
  const double _t368 = _t362*(_t365*gaa + _t366*gaa + _t367*gaa);
  const double _t369 = _t166*_t60;
  const double _t370 = (0.35e2 / 0.36e2)*_t94;
  const double _t371 = _t363*(_t27*_t290 + _t27*_t370 + _t285*_t92);
  const double _t372 = _t169*_t84;
  const double _t373 = _t78*_t80;
  const double _t374 = _t104*_t106;
  const double _t375 = _hc0[2]*gaa;
  const double _t376 = _t200*gaa;
  const double _t378 = _t211*_t22*gaa;
  const double _t379 = (0.1e1 / 0.32e2)*_t170;
  const double _t380 = _t320*_t78;
  const double _t381 = (0.1e1 / 0.128e3)*_t172;
  const double _t383 = _t233*_t97;
  const double _t385 = _t104*_t325;
  const double _t389 = _hc1[0]*_t387;
  const double _t393 = _t17*_t391;
  const double _t396 = _t393*_t395;
  const double _t397 = _t201*_t394;
  const double _t398 = _hc1[4]*_t203;
  const double _t399 = _t357*(_t55 * _t55 * _t55);
  const double _t400 = _t235*_t239;
  const double _t401 = _t207*_t69;
  const double _t402 = _t209*_t61;
  const double _t403 = _hc1[7]*_t254 + _hc1[9]*_t253;
  const double _t407 = _hc1[0]*_t243;
  const double _t408 = _t197*_t96;
  const double _t410 = (0.5e1 / 0.144e3)*_t408*_t409;
  const double _t411 = _t30*_t409;
  const double _t412 = _t27*_t411;
  const double _t416 = _t412*_t414*_t415;
  const double _t417 = (0.5e1 / 0.48e2)*_t400;
  const double _t418 = _hc1[4]*_t88*_t89*_t90;
  const double _t419 = _t255*_t256;
  const double _t420 = _t45/(_t113 * _t113 * _t113);
  const double _t421 = _t112*_t420;
  const double _t422 = _t255*_t421;
  const double _t423 = -_hc0[2]*_t353 - _hc0[3]*_t349 + _t114*(-0.1e1 / 0.12e2*(M_PI * M_PI * M_PI)*_hc0[2]*_t156*_t347*_t72 + M_PI*_hc0[3]*_t356*_t56 + _t131*_t162*_t250 + _t15*((_t104 * _t104 * _t104)*_t168*_t363 + (_t105 * _t105 * _t105)*_t363*((0.1e1 / 0.1024e4)*_t42 + 0.1e1 / 0.1024e4) + _t165*_t362*(_t78 * _t78 * _t78) - _t171*_t213 - _t173*_t248 - _t213*_t379 + (0.1e1 / 0.4e1)*_t213*_t380 + _t214*((0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[0]*_t16*_t34*_t390*_t394*_t55*_t98*gaa - _hc0[1]*_t17*_t202*_t375*_t390*_t397 - 0.1e1 / 0.216e3*_hc0[3]*_t157*_t191*_t393 + (0.11e2 / 0.72e2)*_hc1[0]*_t158*_t183*_t196*_t34*_t55*_t86*_t98*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t16*_t202*_t235*_t357*_t390*_t395*_t96*gaa + (0.1e1 / 0.72e2)*_hc1[4]*_t158*_t16*_t34*_t390*_t394*_t55*_t98*gaa + (0.1e1 / 0.6e1)*_t13*_t16*_t18*_t21*_t22*gaa*(-0.14e2 / 0.27e2*_t401 - 0.2e1 / 0.27e2*_t402 - _t403*_t51) - _t157*_t185*_t190*_t392*_t55 - 0.455e3 / 0.81e2*_t177*gaa/(na * na * na * na * na * POW_1_3(na)) - _t180*_t186*_t387*_t388 - 0.11e2 / 0.72e2*_t192*_t375*_t389 - 0.11e2 / 0.36e2*_t204*_t376*_t389 - _t210*_t388*_t63*_t75 - 0.1e1 / 0.216e3*_t235*_t34*_t357*_t396*_t55 - 0.7e1 / 0.6e1*_t378*_t69 - 0.35e2 / 0.18e2*_t386*_t66 - 0.161e3 / 0.54e2*_t386*_t76 - _t392*_t397*_t398 - 0.1e1 / 0.36e2*_t396*_t399*_t400) - _t248*_t381 + (0.1e1 / 0.8e1)*_t248*_t385 + _t249*(-_hc0[1]*_hc0[2]*_t202*_t236*_t240*_t411*_t413 + (0.5e1 / 0.288e3)*_hc0[1]*_hc0[2]*_t235*_t27*_t28*_t29*_t409*_t413*_t55*_t96 - _hc0[1]*_t220*_t243*_t410 - _hc0[2]*_hc1[4]*_t407*_t410 - 0.5e1 / 0.864e3*_hc0[3]*_t408*_t412 + (0.5e1 / 0.144e3)*_hc1[0]*_hc1[4]*_t158*_t235*_t27*_t28*_t409*_t413*_t55*_t96 + (0.5e1 / 0.48e2)*_hc1[0]*_t27*_t28*_t31*_t32*_t34*_t39*(-_t145*_t3*_t403 - 0.28e2 / 0.27e2*_t401 - 0.4e1 / 0.27e2*_t402) - 0.5e1 / 0.48e2*_t101*_t245*_t27*_t87*_t96 - 0.2275e4 / 0.648e3*_t103*_t404*_t85 + (0.5e1 / 0.16e2)*_t158*_t234*_t235*_t27*_t29*_t405*_t55*_t8*_t96 + (0.5e1 / 0.96e2)*_t202*_t239*_t27*_t28*_t29*_t357*_t409*_t414*_t415 - _t210*_t418 - 0.595e3 / 0.216e3*_t216*_t404 - 0.35e2 / 0.144e3*_t221*_t406 - 0.10e2 / 0.9e1*_t227*_t406 - 0.15e2 / 0.16e2*_t239*_t241*_t406 - _t244*_t418 - 0.35e2 / 0.24e2*_t247*_t93 - 0.5e1 / 0.864e3*_t357*_t416*_t55*_t96 - 0.2975e4 / 0.162e3*_t38/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.5e1 / 0.16e2*_t383*_t406 - _t398*_t407*_t409*_t413*_t417 - 0.5e1 / 0.72e2*_t399*_t416/pow(_t15, 0.5e1)) + _t362*(_t79 * _t79 * _t79)*((0.1e1 / 0.128e3)*_t26 + 0.1e1 / 0.128e3) - 0.1e1 / 0.32e2*_t368*_t369 + (0.1e1 / 0.8e1)*_t368*_t373 - 0.1e1 / 0.128e3*_t371*_t372 + (0.1e1 / 0.16e2)*_t371*_t374 - _t379*(-0.1e1 / 0.36e2*_t158*_t198*_t34*gaa + (0.70e2 / 0.27e2)*_t178*gaa + (0.1e1 / 0.18e2)*_t180*_t187*gaa + _t181*_t189*_t191*_t375 + (0.7e1 / 0.9e1)*_t194*_t66 + _t195 + (0.1e1 / 0.18e2)*_t205*_t376 + _t377*_t378) - _t381*((0.35e2 / 0.54e2)*_t217 + _t221*_t382 + (0.595e3 / 0.108e3)*_t223 + (0.5e1 / 0.36e2)*_t228 + (0.20e2 / 0.27e2)*_t230 - _t238*_t382*_t97 + (0.5e1 / 0.48e2)*_t239*_t242 + _t247*_t384 + _t382*_t383)) + _t155*_t358 - _t161*_t358 - _t163*_t278 + _t279*_t359*_t361 - _t346*_t359*_t360 + _t354*_t59 + pow(M_PI, 0.5e1)*_t356*_t357*_t99) - _t144*_t354 - _t251*_t257 + 0.2e1*_t251*_t419 + _t422*(-0.2e1*_t111 - _t145*_t59);
  const double _t424 = _t120*ta;
  const double _t426 = _t124*ta;
  const double _t427 = _hc6[3]*_t47;
  const double _t428 = 0.3e1*_t117;
  const double _t430 = _t275*_t277;
  const double _t431 = _t278*_t280;
  const double _t432 = _t281*_t3;
  const double _t433 = _t136*_t153;
  const double _t434 = _t133*_t362;
  const double _t435 = _t135*_t363;
  const double _t436 = _t286*gaa;
  const double _t438 = _t102*gaa;
  const double _t441 = _t439*_t97;
  const double _t442 = _t135*_t325;
  const double _t443 = _t256*_t298;
  const double _t444 = _t114*(-_hc0[2]*_t360*_t433 + _t145*_t162*_t295 + _t15*(_t171*_t283 + _t173*_t291 - _t213*_t293*_t320 + _t214*((0.1e1 / 0.2e1)*_t174*_t76 + _t175 + _t179 + _t188 + _t193 - _t199 + _t206 + _t212) - 0.15e2 / 0.1024e4*_t248*_t442 + _t249*((0.595e3 / 0.108e3)*_t134*_t222 - _t159*_t234*_t235*_t441 + _t203*_t234*_t29*_t417*_t440 + _t220*_t439*_t74 + (0.5e1 / 0.36e2)*_t224*_t226*_t440 + _t224*_t232*_t441 + (0.35e2 / 0.54e2)*_t229*_t436 + (0.20e2 / 0.27e2)*_t229*_t438 + _t246*_t28*_t384*gaa) + (0.1e1 / 0.8e1)*_t284*_t380 + (0.1e1 / 0.16e2)*_t292*_t385 + (0.3e1 / 0.256e3)*_t369*_t434 + (0.85e2 / 0.24576e5)*_t372*_t435 - 0.3e1 / 0.64e2*_t373*_t434 - 0.85e2 / 0.3072e4*_t374*_t435 - _t379*(-_t365 - _t366 - _t367) - _t381*(-0.35e2 / 0.18e2*_t289 - _t436*_t437 - _t437*_t438)) - _t151*_t282 + _t361*_t433) - _t251*_t443 - _t257*_t296 + _t296*_t419 - 0.2e1*_t298*_t422;
  const double _t445 = 0.2e1*_t304;
  const double _t446 = _hc6[2]*_t117;
  const double _t447 = _t126*_t333;
  const double _t448 = _t132*_t309;
  const double _t449 = _t270*_t427;
  const double _t451 = 0.2e1*_t311;
  const double _t452 = _hc6[2]*_t313;
  const double _t454 = _hc3[3]*((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t455 = _t114*(_t15*((0.425e3 / 0.65536e5)*_t106*_t16*_t236*_t239*_t322*_t323*_t324*_t363 - 0.5e1 / 0.96e2*_t133*_t284*_t320 + _t249*(-_t287 - _t290 - _t370) - 0.15e2 / 0.512e3*_t292*_t442 - _t294*_t321 + (0.15e2 / 0.512e3)*_t321*_t362*_t80) + _t162*_t328*_t50) - _t15*_t257*_t328 - 0.2e1*_t296*_t443 + 0.2e1*_t329*_t33*_t421;
  const double _t456 = _hc6[1]*_t333;
  const double _t457 = _hc6[2]*_t140;
  const double _t458 = _t126*_t427;
  const double _t459 = _t132*_t427;
  const double _t464 = 0.2e1*(_t136 * _t136 * _t136)*_t420*_t95;
  const double _t465 = (0.3e1 / 0.4e1)*_t306;
  const double _t467 = _t137*((0.2125e4 / 0.524288e6)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t363*_t84*(gaa * gaa * gaa)/(pow(_t12, 0.6e1)*pow(_t15, 0.6e1)*pow(na, 0.14e2)) + (0.15e2 / 0.1024e4)*pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t200*_t215*_t362*_t60 - 0.75e2 / 0.8192e4*_t235*_t326*gaa);
  const double _t468 = _t136*_t330;
  const double _t469 = _t468*((0.5e1 / 0.192e3)*_t108*_t28*_t29*_t31*_t32*_t34*_t39*_t84 - 0.5e1 / 0.192e3*_t320*_t321 - 0.25e2 / 0.4096e4*_t327);
  const double _t470 = _t328*_t468;

  const double zk = _t48;
  const double dF_dna = _t48 + na*(_t116 + _t118 + _t128);
  const double dF_dgaa = _t141*na;
  const double dF_dta = _t143*na;
  const double d2F_dna2 = 0.2e1*_t115 + 0.2e1*_t118 + 0.2e1*_t128 - _t144*_t145 + na*(_t259 + _t261 + _t269 + _t272 + 0.2e1*_t274);
  const double d2F_dna_dgaa = _t141 + na*(_t132*_t308 + _t132*_t310 + _t300 + _t302 + _t305 + _t307);
  const double d2F_dna_dta = _t143 + na*(_t312 + _t314 + _t316);
  const double d2F_dgaa2 = _t340*na;
  const double d2F_dgaa_dta = _t342*na;
  const double d2F_dta2 = _t345*na;
  const double d3F_dna3 = _t144*_t278 + _t208*_t346 + 0.3e1*_t252 + 0.3e1*_t258 + 0.3e1*_t261 + 0.3e1*_t269 + 0.3e1*_t272 + 0.6e1*_t274 + na*(_hc6[0]*(-_hc4[1]*_t3*_t354 - _hc4[2]*_t353 - _hc4[3]*_t349 + (0.56e2 / 0.9e1)*_hc7[1]*_t150*_t5*_t69 + (0.4e1 / 0.9e1)*_t1*_t149*_t2*_t21 - _t148*(_hc3[2]*_t350 + _hc3[5]*_t254 - _t148*(-_hc3[3]*_t148 - _hc3[6]*_t51) - _t351*_t51) - _t354*_t49 - _t355*_t5*_t52 - _t423 - _t51*(_hc3[5]*_t350 + _hc3[7]*_t254 - _t148*_t351 - _t51*(-_hc3[8]*_t148 - _hc3[9]*_t51))) + _hc6[1]*_t268*_t428 + (_t126 * _t126 * _t126)*_t427 + _t127*(-0.112e3 / 0.9e1*_hc9[16]*_t288 - _t119*_t355 - _t424*_t425 - _t425*_t426) + 0.3e1*_t260*_t273 + _t268*_t310 + _t271*_t428 + _t310*((0.32e2 / 0.9e1)*_t263 + (0.56e2 / 0.9e1)*_t264 + _t424*_t429 + _t426*_t429) + _t423);
  const double d3F_dna2_dgaa = 0.2e1*_t297 - 0.2e1*_t299 + 0.2e1*_t302 + 0.2e1*_t305 + 0.2e1*_t307 + _t308*_t333 + _t310*_t333 + na*(_hc6[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc7[1]*_t129*_t69 + (0.14e2 / 0.9e1)*_hc3[2]*_t275*_t39 + (0.1e1 / 0.9e1)*_hc3[5]*_hc7[1]*_t1*_t129*_t2*_t61 - _t148*(-_hc3[2]*_t431 - _hc3[3]*_t430 - _hc3[6]*_t432) - _t150*_t431 - _t444 - _t51*(-_hc3[5]*_t431 - _hc3[6]*_t430 - _hc3[8]*_t432)) + _hc6[1]*_t132*_t260 + _t127*((0.14e2 / 0.9e1)*_t130*_t69 + (0.10e2 / 0.3e1)*_t262) + _t132*_t449 + _t140*_t271 + _t268*_t306 + _t268*_t448 + 0.2e1*_t273*_t301 + _t308*_t445 + _t310*(-_t130*_t53 - 0.4e1 / 0.3e1*_t303) + _t444 + _t446*_t447);
  const double d3F_dna2_dta = 0.2e1*_t312 + 0.2e1*_t314 + 0.2e1*_t316 + na*(0.2e1*_t117*_t452 + _t127*(_t266 + _t267) + _t142*_t449 + _t260*_t315 + _t268*_t341 + _t308*_t451 + _t310*(-_t120*_t450 - _t124*_t450));
  const double d3F_dna_dgaa2 = _t340 + na*(_hc6[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc7[1]*_t21*_t318 + (0.1e1 / 0.24e2)*_hc3[5]*_hc7[1]*_t1*_t121*_t2*_t318 - 0.1e1 / 0.24e2*_hc3[6]*_t275*_t3*_t317*_t347 - 0.1e1 / 0.3e1*_t129*_t182*_t454 - _t276*_t453*_t61 - _t455) + _t127*(-_t303*_t453 + _t334*_t377) + _t273*_t332 + _t301*_t456 + _t304*_t309*_t333 + _t306*_t445 - _t308*_t335 + _t308*_t337 - _t310*_t335 + _t310*_t337 + _t339*_t446 + _t339*_t458 + _t447*_t457 + _t455);
  const double d3F_dna_dgaa_dta = _t342 + na*(_t132*_t142*_t446 + _t140*_t452 + _t301*_t315 + _t304*_t341 + _t306*_t311 + _t311*_t448 + _t313*_t459);
  const double d3F_dna_dta2 = _t345 + na*(_t117*_t344 + _t341*_t451 + _t343*_t458);
  const double d3F_dgaa3 = na*(_hc6[0]*(-_t121*_t276*_t461 + _t454*_t463 + _t460*_t52 - _t464 - _t467 + _t469 + _t470) + ((_hc8[10]) * (_hc8[10]) * (_hc8[10]))*_t427*_t463 + _hc8[10]*_t127*_t460 - _hc9[16]*_t127*_t462 + (0.3e1 / 0.8e1)*_hc9[16]*_t309*_t334*_t347 + _hc9[16]*_t465*_t466 - _t309*_t338*_t462 + (0.3e1 / 0.2e1)*_t332*_t456 - _t334*_t465*_t6 + (0.3e1 / 0.4e1)*_t338*_t457*_t466 + _t464 + _t467 - _t469 - _t470);
  const double d3F_dgaa2_dta = na*(_t142*_t333*_t457 + _t142*_t339*_t427 + _t315*_t332 - _t335*_t341 + _t337*_t341);
  const double d3F_dgaa_dta2 = na*(_t140*_t344 + _t343*_t459);
  const double d3F_dta3 = (_t142 * _t142 * _t142)*_t427*na;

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
  const double _t19 = _hc0[0] + _t11*_t16*xc_log1p(_t18*(-0.1e1 / 0.2e1*xc_expm1(-0.1e1 / 0.8e1*xc_log1p((0.5e1 / 0.48e2)*M_CBRT3*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*(_t6 * _t6)/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t11 * _t11)*(_t15 * _t15 * _t15 * _t15)*(_t18 * _t18)))) - 0.1e1 / 0.2e1*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t17*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t15 * _t15)*_t18)))))/_t10;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = M_CBRT2;
  const double _t16 = (2.363*_t15 - 2.363)/(0.2e1*_t15 - 0.2e1);
  const double _t18 = (_t4 * _t4);
  const double _t19 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t20 = (_t4 * _t4 * _t4 * _t4);
  const double _t21 = pow(_t1, -0.6e1);
  const double _t22 = pow(_t4, 0.6e1);
  const double _t23 = pow(_t1, -0.8e1);
  const double _t24 = pow(_t4, 0.8e1);
  const double _t25 = pow(_t1, -0.10e2);
  const double _t26 = pow(_t4, 0.10e2);
  const double _t27 = _t14*_t18 + _t19*_t20 + _t21*_t22 + _t23*_t24 + _t25*_t26 + 0.1e1;
  const double _t28 = 0.2e1*na;
  const double _t29 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t30 = _t5*(_t28 - _t29) <= 0;
  const double _t31 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t32 = (POW_1_3(na) * POW_1_3(na));
  const double _t33 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t34 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t35 = _t33*_t34;
  const double _t36 = -0.2e1*nb;
  const double _t37 = _t5*(-_t29 - _t36) <= 0;
  const double _t38 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t39 = (0.1e1 / 0.2e1)*my_piecewise3(_t30, _t31, _t32*_t35) + (0.1e1 / 0.2e1)*my_piecewise3(_t37, _t31, _t35*_t38);
  const double _t40 = (_t39 * _t39 * _t39);
  const double _t41 = (0.1e1 / (_t40));
  const double _t42 = (M_PI * M_PI);
  const double _t43 = 0.1e1 - M_LN2;
  const double _t44 = (0.1e1 / (_t43));
  const double _t45 = _t42*_t44;
  const double _t46 = _t41*_t45;
  const double _t48 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t49 = (M_PI * M_PI * M_CBRTPI);
  const double _t50 = (_t39 * _t39);
  const double _t51 = (0.1e1 / (_t50));
  const double _t55 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t56 = (0.1e1 / 0.6e1)*_t55;
  const double _t59 = M_CBRT3;
  const double _t60 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t62 = (0.1e1 / (_t39 * _t39 * _t39 * _t39));
  const double _t63 = (0.1e1 / (_t43 * _t43));
  const double _t64 = (_t8 * _t8);
  const double _t68 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t74 = (0.1e1 / (_t42));
  const double _t75 = _t40*_t43*_t74;
  const double _t79 = _t28 + _t36;
  const double _t80 = 0.10e2*_t25*pow(_t4, 0.9e1);
  const double _t81 = 0.8e1*_t23*pow(_t4, 0.7e1);
  const double _t82 = 0.6e1*_t21*pow(_t4, 0.5e1);
  const double _t83 = 0.4e1*_t19*(_t4 * _t4 * _t4);
  const double _t84 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = 0.2e1*_t18*_t84 + 0.4e1*_t20/pow(_t1, 0.5e1) + 0.6e1*_t22/pow(_t1, 0.7e1) + 0.8e1*_t24/pow(_t1, 0.9e1) + 0.10e2*_t26/pow(_t1, 0.11e2);
  const double _t86 = -_t14*_t4;
  const double _t87 = -_t5;
  const double _t88 = _t14*_t4;
  const double _t89 = _t87 + _t88;
  const double _t91 = (0.1e1 / 0.6e1)*_t2*_t7;
  const double _t93 = -_t89;
  const double _t95 = (0.2e1 / 0.3e1)*_t33/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t96 = _t38*_t95;
  const double _t97 = my_piecewise3(_t37, 0, -_t96);
  const double _t98 = _t32*_t95;
  const double _t99 = my_piecewise3(_t30, 0, (0.2e1 / 0.3e1)*_t33*_t34/POW_1_3(na) - _t98);
  const double _t100 = (0.3e1 / 0.2e1)*_t97 + (0.3e1 / 0.2e1)*_t99;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t111 = pow(_t39, -0.5e1);
  const double _t112 = _t62*_t68;
  const double _t120 = (0.4e1 / 0.3e1)*_t55*_t9;
  const double _t126 = _t5 + _t88;
  const double _t127 = -_t126;
  const double _t129 = my_piecewise3(_t30, 0, -_t98);
  const double _t130 = my_piecewise3(_t37, 0, (0.2e1 / 0.3e1)*_t33*_t34/POW_1_3(nb) - _t96);
  const double _t131 = (0.3e1 / 0.2e1)*_t129 + (0.3e1 / 0.2e1)*_t130;
  const double _t135 = (0.1e1 / (_t9));
  double _hc0[10];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[4];
  gga_s_total(p, _t10, _hc4);
  double _hc5[10];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t6, _t10, _t11*ta, _t12*tb, _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t6, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t6, _t10, 0, 0, _hc11);
  const double _t13 = _hc5[0] + _hc6[0];
  const double _t17 = -_t16*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t47 = xc_expm1(-_hc0[0]*_t46);
  const double _t52 = (0.1e1 / (_t47));
  const double _t53 = _t51*_t52*_t8;
  const double _t54 = _hc1[0]*_t44*_t48*_t49*_t53;
  const double _t57 = _t54*_t56;
  const double _t58 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t57));
  const double _t61 = ((_hc1[0]) * (_hc1[0]));
  const double _t65 = (0.1e1 / (_t47 * _t47));
  const double _t66 = _t62*_t63*_t64*_t65;
  const double _t67 = _t59*_t60*_t61*_t66;
  const double _t69 = (0.5e1 / 0.48e2)*_t67*_t68;
  const double _t70 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t69));
  const double _t71 = -0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.2e1*_t70;
  const double _t72 = _t47*_t71;
  const double _t73 = xc_log1p(_t72);
  const double _t76 = _hc0[0] + _t73*_t75;
  const double _t77 = 0.4e1*_t13*_t14*_t17*_t27*na*nb - _t76;
  const double _t78 = _hc8[0]*_t77 + _t76;
  const double _t90 = 0.4e1*_t13*_t14*_t16*_t27*na*nb;
  const double _t92 = -_hc0[4]*_t91;
  const double _t94 = _hc0[1]*_t93 + _t92;
  const double _t101 = _hc0[0]*_t45*_t62;
  const double _t102 = _t100*_t101 - _t46*_t94;
  const double _t103 = _t47 + 0.1e1;
  const double _t104 = _t103*_t71;
  const double _t105 = _t102*_t103;
  const double _t106 = _hc1[0]*_t44*_t48*_t49*_t51*_t56*_t65*_t8;
  const double _t108 = (0.1e1 / 0.12e2)*_hc1[4]*_t15*_t45*_t53/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (0.7e1 / 0.18e2)*_t107*_t54;
  const double _t109 = (_t58 + 0.1e1)/(_t57 + 0.1e1);
  const double _t110 = (0.1e1 / 0.8e1)*_t109;
  const double _t113 = (0.5e1 / 0.24e2)*_t112*_t59*_t60*_t61*_t63*_t64/(_t47 * _t47 * _t47);
  const double _t114 = (0.5e1 / 0.144e3)*POW_1_3(0.18e2)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc1[0]*_hc1[4]*_t21*_t66 + (0.35e2 / 0.72e2)*_t67/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t115 = (_t70 + 0.1e1)/(_t69 + 0.1e1);
  const double _t116 = (0.1e1 / 0.16e2)*_t115;
  const double _t117 = _t75/(_t72 + 0.1e1);
  const double _t118 = _t43*_t50*_t73*_t74;
  const double _t119 = _t100*_t118 + _t117*(_t102*_t104 + _t47*(_t110*((0.1e1 / 0.6e1)*_hc1[0]*_t41*_t44*_t48*_t49*_t52*_t55*_t8*(-_t97 - _t99) - _t105*_t106 - _t108) + _t116*(-_t105*_t113 + (0.5e1 / 0.48e2)*_t111*_t59*_t60*_t61*_t63*_t64*_t65*_t68*(-0.2e1*_t97 - 0.2e1*_t99) - _t114))) + _t94;
  const double _t121 = _hc5[1]*_hc9[1];
  const double _t122 = _t17*_t27*nb;
  const double _t123 = 0.8e1*_t122*_t13*_t84*na - 0.4e1*_t14*_t17*_t27*na*nb*(-_hc5[4]*_t91 - _hc6[1]*_t91 - _t120*_t121);
  const double _t124 = _hc11[10]*_t120;
  const double _t125 = _hc8[1]*_t77;
  const double _t128 = _hc0[1]*_t127 + _t92;
  const double _t132 = _t101*_t131 - _t128*_t46;
  const double _t133 = _t103*_t132;
  const double _t134 = _t117*(_t104*_t132 + _t47*(_t110*((0.1e1 / 0.6e1)*_hc1[0]*_t41*_t44*_t48*_t49*_t52*_t55*_t8*(-_t129 - _t130) - _t106*_t133 - _t108) + _t116*((0.5e1 / 0.48e2)*_t111*_t59*_t60*_t61*_t63*_t64*_t65*_t68*(-0.2e1*_t129 - 0.2e1*_t130) - _t113*_t133 - _t114))) + _t118*_t131 + _t128;
  const double _t136 = _hc11[10]*_t125*_t135*_t7;
  const double _t137 = _hc1[0]*_t109*_t44*_t48*_t49*_t51*_t52*_t55;
  const double _t138 = (0.5e1 / 0.768e3)*_t112*_t115*_t59*_t60*_t61*_t63*_t65;
  const double _t139 = _t117*_t47;
  const double _t140 = _t139*((0.1e1 / 0.48e2)*_t137 + _t138*(0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb));
  const double _t141 = _t107*_t121*_t122*_t135;
  const double _t142 = _t1*(_hc8[0]*(-_t140 + _t141*_t28) + (0.1e1 / 0.2e1)*_t136 + _t140);
  const double _t143 = _t139*((0.1e1 / 0.24e2)*_t137 + _t138*(0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb));
  const double _t144 = _t1*_t125;

  const double zk = _t78;
  const double dF_dna = _t1*(_hc8[0]*(-_t119 - _t123 + 0.4e1*_t13*_t14*_t17*_t27*nb + 0.4e1*_t13*_t14*_t17*na*nb*(_t14*_t79 + _t80 + _t81 + _t82 + _t83 - _t85) - _t90*(_hc2[1]*(_t5 + _t86) + _hc3[1]*_t89)) + _t119 + _t125*(-0.5e1 / 0.3e1*_hc10[4]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t93 - _t124)) + _t78;
  const double dF_dnb = _t1*(_hc8[0]*(-_t123 + 0.4e1*_t13*_t14*_t17*_t27*na + 0.4e1*_t13*_t14*_t17*na*nb*(-_t14*_t79 - _t80 - _t81 - _t82 - _t83 - _t85) - _t134 - _t90*(_hc2[1]*(_t86 + _t87) + _hc3[1]*_t126)) + _t125*(-0.5e1 / 0.3e1*_hc10[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc7[20]*_t127 - _t124) + _t134) + _t78;
  const double dF_dgaa = _t142;
  const double dF_dgab = _t1*(_hc8[0]*(0.4e1*_t141*na - _t143) + _t136 + _t143);
  const double dF_dgbb = _t142;
  const double dF_dta = _hc10[4]*_t11*_t144;
  const double dF_dtb = _hc10[1]*_t12*_t144;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2/POW_1_3(_t1);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = _t7*_t9;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = M_CBRT2;
  const double _t16 = (0.1e1 / ((0.2e1*_t15 - 0.2e1)));
  const double _t17 = 2.363*_t15 - 2.363;
  const double _t18 = _t16*_t17;
  const double _t20 = (_t4 * _t4);
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t22 = (_t4 * _t4 * _t4 * _t4);
  const double _t23 = pow(_t1, -0.6e1);
  const double _t24 = pow(_t4, 0.6e1);
  const double _t25 = pow(_t1, -0.8e1);
  const double _t26 = pow(_t4, 0.8e1);
  const double _t27 = pow(_t1, -0.10e2);
  const double _t28 = pow(_t4, 0.10e2);
  const double _t29 = _t14*_t20 + _t21*_t22 + _t23*_t24 + _t25*_t26 + _t27*_t28 + 0.1e1;
  const double _t30 = 0.2e1*na;
  const double _t31 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t32 = _t5*(_t30 - _t31) <= 0;
  const double _t33 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t34 = (POW_1_3(na) * POW_1_3(na));
  const double _t35 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t36 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t37 = _t35*_t36;
  const double _t38 = -0.2e1*nb;
  const double _t39 = _t5*(-_t31 - _t38) <= 0;
  const double _t40 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t41 = (0.1e1 / 0.2e1)*my_piecewise3(_t32, _t33, _t34*_t37) + (0.1e1 / 0.2e1)*my_piecewise3(_t39, _t33, _t37*_t40);
  const double _t42 = (_t41 * _t41 * _t41);
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = (M_PI * M_PI);
  const double _t45 = 0.1e1 - M_LN2;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t44*_t46;
  const double _t48 = _t43*_t47;
  const double _t50 = (_t41 * _t41);
  const double _t51 = (0.1e1 / (_t50));
  const double _t55 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t56 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t57 = (M_PI * M_PI * M_CBRTPI);
  const double _t63 = (_t8 * _t8);
  const double _t64 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t65 = (0.1e1 / (_t45 * _t45));
  const double _t70 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t71 = M_CBRT3;
  const double _t72 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t82 = _t45/_t44;
  const double _t83 = _t42*_t82;
  const double _t88 = (0.1e1 / 0.6e1)*_t7;
  const double _t90 = -_t5;
  const double _t91 = _t14*_t4;
  const double _t92 = _t90 + _t91;
  const double _t93 = -_t92;
  const double _t96 = _t35/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t97 = (0.2e1 / 0.3e1)*_t96;
  const double _t98 = _t40*_t97;
  const double _t99 = my_piecewise3(_t39, 0, -_t98);
  const double _t100 = (0.1e1 / (POW_1_3(na)));
  const double _t101 = _t34*_t97;
  const double _t102 = my_piecewise3(_t32, 0, (0.2e1 / 0.3e1)*_t100*_t35*_t36 - _t101);
  const double _t103 = (0.3e1 / 0.2e1)*_t102 + (0.3e1 / 0.2e1)*_t99;
  const double _t104 = -_t103;
  const double _t105 = _t47*_t64;
  const double _t112 = _t102 + _t99;
  const double _t113 = -_t112;
  const double _t119 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t120 = (0.1e1 / 0.12e2)*_t119;
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t136 = pow(_t41, -0.5e1);
  const double _t137 = -0.2e1*_t102 - 0.2e1*_t99;
  const double _t140 = _t63*_t65;
  const double _t141 = _t140*_t64;
  const double _t146 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t147 = (0.35e2 / 0.72e2)*_t146;
  const double _t148 = POW_1_3(0.18e2);
  const double _t149 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t152 = (0.5e1 / 0.144e3)*_t23;
  const double _t166 = _t50*_t82;
  const double _t170 = _t30 + _t38;
  const double _t171 = pow(_t4, 0.9e1);
  const double _t172 = 0.10e2*_t171*_t27;
  const double _t173 = pow(_t4, 0.7e1);
  const double _t174 = 0.8e1*_t173*_t25;
  const double _t175 = pow(_t4, 0.5e1);
  const double _t176 = 0.6e1*_t175*_t23;
  const double _t177 = (_t4 * _t4 * _t4);
  const double _t178 = 0.4e1*_t177*_t21;
  const double _t179 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t180 = 0.2e1*_t179;
  const double _t181 = pow(_t1, -0.5e1);
  const double _t182 = pow(_t1, -0.7e1);
  const double _t183 = pow(_t1, -0.9e1);
  const double _t184 = pow(_t1, -0.11e2);
  const double _t185 = _t180*_t20 + 0.4e1*_t181*_t22 + 0.6e1*_t182*_t24 + 0.8e1*_t183*_t26 + 0.10e2*_t184*_t28;
  const double _t186 = _t14*_t170 + _t172 + _t174 + _t176 + _t178 - _t185;
  const double _t187 = _t18*nb;
  const double _t188 = _t14*_t29;
  const double _t189 = 0.4e1*_t188;
  const double _t190 = _t189*na;
  const double _t191 = -_t14*_t4;
  const double _t192 = _t191 + _t5;
  const double _t196 = _t2*_t88;
  const double _t197 = (0.4e1 / 0.3e1)*_t55;
  const double _t198 = _t197*_t9;
  const double _t203 = _t179*_t29;
  const double _t209 = (0.5e1 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t217 = _t5 + _t91;
  const double _t218 = -_t217;
  const double _t221 = my_piecewise3(_t32, 0, -_t101);
  const double _t222 = (0.1e1 / (POW_1_3(nb)));
  const double _t223 = my_piecewise3(_t39, 0, (0.2e1 / 0.3e1)*_t222*_t35*_t36 - _t98);
  const double _t224 = (0.3e1 / 0.2e1)*_t221 + (0.3e1 / 0.2e1)*_t223;
  const double _t225 = -_t224;
  const double _t227 = _t221 + _t223;
  const double _t228 = -_t227;
  const double _t234 = -0.2e1*_t221 - 0.2e1*_t223;
  const double _t244 = -_t170;
  const double _t245 = _t14*_t244 - _t172 - _t174 - _t176 - _t178 - _t185;
  const double _t246 = _t191 + _t90;
  const double _t252 = (0.5e1 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t257 = (0.1e1 / (_t9));
  const double _t263 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t273 = _t125*_t29;
  const double _t279 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t291 = 0.200e3*_t171*_t184;
  const double _t292 = 0.128e3*_t173*_t183;
  const double _t293 = 0.72e2*_t175*_t182;
  const double _t294 = 0.32e2*_t177*_t181;
  const double _t295 = _t170*_t179;
  const double _t296 = 0.2e1*_t14;
  const double _t297 = _t20*_t21;
  const double _t298 = _t22*_t23;
  const double _t299 = _t24*_t25;
  const double _t300 = pow(_t1, -0.12e2);
  const double _t301 = _t26*_t27;
  const double _t302 = 0.110e3*_t28*_t300 + _t296 + 0.18e2*_t297 + 0.50e2*_t298 + 0.98e2*_t299 + 0.162e3*_t301;
  const double _t303 = _t179*_t186;
  const double _t305 = 0.8e1*_t188;
  const double _t306 = _t187*_t305;
  const double _t307 = _t179*_t244;
  const double _t308 = _t187*_t190;
  const double _t310 = _t14*_t186;
  const double _t313 = _t306*na;
  const double _t315 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t316 = (0.10e2 / 0.9e1)*_t315*_t35;
  const double _t317 = _t316*_t40;
  const double _t318 = my_piecewise3(_t39, 0, _t317);
  const double _t319 = (0.2e1 / 0.9e1)*_t37;
  const double _t320 = _t100*_t96;
  const double _t321 = my_piecewise3(_t32, 0, (0.10e2 / 0.9e1)*_t315*_t34*_t35 - _t319/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t320);
  const double _t322 = (0.3e1 / 0.2e1)*_t318 + (0.3e1 / 0.2e1)*_t321;
  const double _t324 = (0.2e1 / 0.9e1)*_t55;
  const double _t326 = -_t296;
  const double _t327 = _t180*_t4;
  const double _t328 = _t326 + _t327;
  const double _t332 = _t136*_t137;
  const double _t347 = (0.1e1 / 0.6e1)*_t119;
  const double _t366 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t367 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t369 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t399 = _t2*_t324;
  const double _t400 = (0.28e2 / 0.9e1)*_t125;
  const double _t404 = _t209*ta;
  const double _t412 = _t179*_t245;
  const double _t413 = _t14*_t245;
  const double _t416 = _t316*_t34;
  const double _t417 = my_piecewise3(_t32, 0, -0.4e1 / 0.9e1*_t320 + _t416);
  const double _t418 = _t222*_t96;
  const double _t419 = my_piecewise3(_t39, 0, _t317 - 0.4e1 / 0.9e1*_t418);
  const double _t420 = (0.3e1 / 0.2e1)*_t417 + (0.3e1 / 0.2e1)*_t419;
  const double _t425 = _t136*_t234;
  const double _t438 = -0.5e1 / 0.2e1*_t221 - 0.5e1 / 0.2e1*_t223;
  const double _t446 = _t252*tb;
  const double _t452 = my_piecewise3(_t32, 0, _t416);
  const double _t453 = my_piecewise3(_t39, 0, (0.10e2 / 0.9e1)*_t315*_t35*_t40 - _t319/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t418);
  const double _t454 = (0.3e1 / 0.2e1)*_t452 + (0.3e1 / 0.2e1)*_t453;
  const double _t455 = _t296 + _t327;
  const double _t469 = (0.2e1 / 0.3e1)*_t55;
  const double _t471 = 0.4e1*na;
  const double _t474 = _t263*_t65;
  const double _t475 = (0.5e1 / 0.24e2)*_t64;
  const double _t492 = _t279*_t65;
  const double _t509 = pow(_t8, -0.3e1 / 0.2e1);
  const double _t511 = (0.1e1 / (_t8));
  const double _t519 = _t315*_t511;
  double _hc0[10];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[4];
  gga_s_total(p, _t10, _hc4);
  double _hc5[10];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[35];
  mgga_alpha_total(p, _t6, _t10, _t11*ta, _t12*tb, _hc7);
  double _hc8[4];
  scan_f_alpha(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t6, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t6, _t10, 0, 0, _hc11);
  const double _t13 = _hc5[0] + _hc6[0];
  const double _t19 = -_t18*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t49 = xc_expm1(-_hc0[0]*_t48);
  const double _t52 = (0.1e1 / (_t49));
  const double _t53 = _t51*_t52;
  const double _t54 = _t53*_t8;
  const double _t58 = _hc1[0]*_t46*_t56*_t57;
  const double _t59 = _t55*_t58;
  const double _t60 = (0.1e1 / 0.6e1)*_t59;
  const double _t61 = _t54*_t60;
  const double _t62 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t61));
  const double _t66 = (_t49 * _t49);
  const double _t67 = (0.1e1 / (_t66));
  const double _t68 = _t64*_t65*_t67;
  const double _t69 = _t63*_t68;
  const double _t73 = ((_hc1[0]) * (_hc1[0]));
  const double _t74 = _t71*_t72*_t73;
  const double _t75 = _t70*_t74;
  const double _t76 = (0.5e1 / 0.48e2)*_t75;
  const double _t77 = _t69*_t76;
  const double _t78 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t77));
  const double _t79 = -0.1e1 / 0.2e1*_t62 - 0.1e1 / 0.2e1*_t78;
  const double _t80 = _t49*_t79;
  const double _t81 = xc_log1p(_t80);
  const double _t84 = _hc0[0] + _t81*_t83;
  const double _t85 = 0.4e1*_t13*_t14*_t19*_t29*na*nb - _t84;
  const double _t86 = _hc8[0]*_t85 + _t84;
  const double _t87 = _hc0[4]*_t2;
  const double _t89 = -_t87*_t88;
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t89 + _t94;
  const double _t106 = _hc0[0]*_t105;
  const double _t107 = -_t104*_t106 - _t48*_t95;
  const double _t108 = _t49 + 0.1e1;
  const double _t109 = _t108*_t79;
  const double _t110 = _t107*_t109;
  const double _t111 = _t62 + 0.1e1;
  const double _t114 = _t60*_t8;
  const double _t115 = _t107*_t108;
  const double _t116 = _t51*_t67;
  const double _t117 = _t115*_t116;
  const double _t118 = _t114*_t117;
  const double _t121 = _hc1[4]*_t15*_t47;
  const double _t122 = _t121*_t53;
  const double _t123 = _t120*_t122;
  const double _t124 = (0.7e1 / 0.18e2)*_t53;
  const double _t126 = _t125*_t58;
  const double _t127 = _t124*_t126;
  const double _t128 = _t123*_t8 + _t127*_t8;
  const double _t129 = -0.1e1 / 0.6e1*_hc1[0]*_t113*_t43*_t46*_t52*_t55*_t56*_t57*_t8 + _t118 + _t128;
  const double _t130 = -_t129;
  const double _t131 = _t111*_t130;
  const double _t132 = _t61 + 0.1e1;
  const double _t133 = (0.1e1 / (_t132));
  const double _t134 = (0.1e1 / 0.8e1)*_t133;
  const double _t135 = _t78 + 0.1e1;
  const double _t138 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t139 = _t115*_t138;
  const double _t142 = _t141*_t75;
  const double _t143 = (0.5e1 / 0.24e2)*_t142;
  const double _t144 = _t139*_t143;
  const double _t145 = _t69*_t74;
  const double _t150 = _hc1[0]*_t69;
  const double _t151 = _hc1[4]*_t148*_t149*_t150;
  const double _t153 = _t145*_t147 + _t151*_t152;
  const double _t154 = -0.5e1 / 0.48e2*_t136*_t137*_t63*_t65*_t67*_t70*_t71*_t72*_t73 + _t144 + _t153;
  const double _t155 = -_t154;
  const double _t156 = _t135*_t155;
  const double _t157 = _t77 + 0.1e1;
  const double _t158 = (0.1e1 / (_t157));
  const double _t159 = (0.1e1 / 0.16e2)*_t158;
  const double _t160 = _t131*_t134 + _t156*_t159;
  const double _t161 = _t110 + _t160*_t49;
  const double _t162 = _t80 + 0.1e1;
  const double _t163 = (0.1e1 / (_t162));
  const double _t164 = _t163*_t83;
  const double _t165 = _t161*_t164;
  const double _t167 = _t166*_t81;
  const double _t168 = _t103*_t167;
  const double _t169 = _t165 + _t168 + _t95;
  const double _t193 = _hc2[1]*_t192 + _hc3[1]*_t92;
  const double _t194 = _t13*_t193;
  const double _t195 = _t190*_t194;
  const double _t199 = _hc9[1]*_t198;
  const double _t200 = -_hc5[1]*_t199 - _hc5[4]*_t196 - _hc6[1]*_t196;
  const double _t201 = _t13*_t19;
  const double _t202 = _t201*nb;
  const double _t204 = _t202*_t203;
  const double _t205 = 0.8e1*_t204;
  const double _t206 = -0.4e1*_t14*_t19*_t200*_t29*na*nb + _t205*na;
  const double _t207 = 0.4e1*_t13*_t14*_t186*_t19*na*nb + 0.4e1*_t13*_t14*_t19*_t29*nb - _t169 - _t187*_t195 - _t206;
  const double _t208 = _hc8[0]*_t207;
  const double _t210 = _hc10[4]*_t209;
  const double _t211 = _hc11[10]*_t9;
  const double _t212 = _t197*_t211;
  const double _t213 = _hc7[20]*_t93 - _t210*ta - _t212;
  const double _t214 = _hc8[1]*_t85;
  const double _t215 = _t213*_t214;
  const double _t216 = _t208 + _t215;
  const double _t219 = _hc0[1]*_t218;
  const double _t220 = _t219 + _t89;
  const double _t226 = -_t106*_t225 - _t220*_t48;
  const double _t229 = _t108*_t226;
  const double _t230 = _t116*_t229;
  const double _t231 = -0.1e1 / 0.6e1*_hc1[0]*_t228*_t43*_t46*_t52*_t55*_t56*_t57*_t8 + _t114*_t230 + _t128;
  const double _t232 = -_t231;
  const double _t233 = _t111*_t134;
  const double _t235 = _t138*_t143;
  const double _t236 = -0.5e1 / 0.48e2*_t136*_t234*_t63*_t65*_t67*_t70*_t71*_t72*_t73 + _t153 + _t229*_t235;
  const double _t237 = -_t236;
  const double _t238 = _t135*_t159;
  const double _t239 = _t232*_t233 + _t237*_t238;
  const double _t240 = _t109*_t226 + _t239*_t49;
  const double _t241 = _t164*_t240;
  const double _t242 = _t167*_t224;
  const double _t243 = _t220 + _t241 + _t242;
  const double _t247 = _hc2[1]*_t246 + _hc3[1]*_t217;
  const double _t248 = _t13*_t247;
  const double _t249 = _t187*_t248;
  const double _t250 = 0.4e1*_t13*_t14*_t19*_t245*na*nb + 0.4e1*_t13*_t14*_t19*_t29*na - _t190*_t249 - _t206 - _t243;
  const double _t251 = _hc8[0]*_t250;
  const double _t253 = _hc10[1]*_t252;
  const double _t254 = _hc7[20]*_t218 - _t212 - _t253*tb;
  const double _t255 = _t214*_t254;
  const double _t256 = _t251 + _t255;
  const double _t258 = _hc11[10]*_t257;
  const double _t259 = _t258*_t7;
  const double _t260 = _t214*_t259;
  const double _t261 = _t53*_t59;
  const double _t262 = _t111*_t133*_t261;
  const double _t264 = _t263*_t68;
  const double _t265 = _t264*_t75;
  const double _t266 = (0.5e1 / 0.768e3)*_t135*_t158;
  const double _t267 = (0.1e1 / 0.48e2)*_t262 + _t265*_t266;
  const double _t268 = _t164*_t49;
  const double _t269 = _t267*_t268;
  const double _t270 = _t19*nb;
  const double _t271 = _hc5[1]*_hc9[1];
  const double _t272 = _t257*_t271;
  const double _t274 = _t272*_t273;
  const double _t275 = _t270*_t274;
  const double _t276 = -_t269 + _t275*_t30;
  const double _t277 = _hc8[0]*_t276 + (0.1e1 / 0.2e1)*_t260 + _t269;
  const double _t278 = _t1*_t277;
  const double _t280 = _t279*_t68;
  const double _t281 = _t280*_t75;
  const double _t282 = (0.1e1 / 0.24e2)*_t262 + _t266*_t281;
  const double _t283 = _t268*_t282;
  const double _t284 = 0.4e1*_t275*na - _t283;
  const double _t285 = _hc8[0]*_t284 + _t260 + _t283;
  const double _t286 = _hc10[4]*_t11;
  const double _t287 = _t214*_t286;
  const double _t288 = _hc10[1]*_t12;
  const double _t289 = _t214*_t288;
  const double _t290 = -0.1e1 / 0.3e1*_t7*_t87;
  const double _t304 = 0.16e2*_t202*na;
  const double _t309 = _t13*_t308;
  const double _t311 = _t187*_t194*na;
  const double _t312 = _t193*_t200;
  const double _t314 = (_t107 * _t107);
  const double _t323 = _t105*_t95;
  const double _t325 = _t324*_t87;
  const double _t329 = -_hc0[7]*_t196;
  const double _t330 = -_hc0[5]*_t196;
  const double _t331 = _hc0[1]*_t328 - _t196*(_hc0[5]*_t93 + _t329) + _t325 + _t93*(_hc0[2]*_t93 + _t330);
  const double _t333 = _hc0[0]*_t47;
  const double _t334 = _t104*_t333;
  const double _t335 = -0.2e1*_t104*_t323 + _t106*_t322 - _t331*_t48 - _t332*_t334;
  const double _t336 = (0.1e1 / (_t132 * _t132));
  const double _t337 = _t336*(-0.1e1 / 0.32e2*_t62 - 0.1e1 / 0.32e2);
  const double _t338 = (0.1e1 / (_t157 * _t157));
  const double _t339 = _t338*(-0.1e1 / 0.128e3*_t78 - 0.1e1 / 0.128e3);
  const double _t340 = _t131*_t336;
  const double _t341 = (0.1e1 / 0.8e1)*_t340;
  const double _t342 = _t156*_t338;
  const double _t343 = (0.1e1 / 0.16e2)*_t342;
  const double _t344 = (0.7e1 / 0.9e1)*_t126;
  const double _t345 = _t43*_t52;
  const double _t346 = _t113*_t345*_t8;
  const double _t348 = _t52*_t8;
  const double _t349 = _t113*_t348;
  const double _t350 = _hc1[4]*_t15*_t48;
  const double _t351 = _t349*_t350;
  const double _t352 = _t114*_t345;
  const double _t353 = _t108*_t114*_t116;
  const double _t354 = _t138*_t314;
  const double _t355 = (_t108 * _t108);
  const double _t356 = (0.1e1 / 0.3e1)*_t59;
  const double _t357 = _t356*_t8;
  const double _t358 = _t355*_t357*_t51;
  const double _t359 = _t60*_t64;
  const double _t360 = _t349*_t359;
  const double _t361 = _t121*_t8;
  const double _t362 = _t117*_t361;
  const double _t363 = _t117*_t8;
  const double _t364 = _t115*_t43*_t67;
  const double _t365 = _hc1[4]*_t2;
  const double _t368 = _hc1[7]*_t315*_t366*_t367;
  const double _t370 = _t124*_t361*_t70 + (0.35e2 / 0.27e2)*_t369*_t54*_t58 + (0.1e1 / 0.6e1)*_t46*_t54*_t55*_t56*_t57*(_t324*_t365 + (0.1e1 / 0.36e2)*_t368);
  const double _t371 = _t140*_t67;
  const double _t372 = _t332*_t371;
  const double _t373 = _t146*_t74;
  const double _t374 = (0.35e2 / 0.36e2)*_t373;
  const double _t375 = _t371*_t76;
  const double _t376 = _t136*_t375;
  const double _t377 = _t142*(-0.5e1 / 0.24e2*_t49 - 0.5e1 / 0.24e2);
  const double _t378 = _t108*_t235;
  const double _t379 = _hc1[0]*_hc1[4]*_t148*_t149;
  const double _t380 = _t23*_t379;
  const double _t381 = (0.5e1 / 0.72e2)*_t380;
  const double _t382 = (0.1e1 / (_t49 * _t49 * _t49 * _t49));
  const double _t383 = (0.5e1 / 0.8e1)*_t142*_t355*_t382;
  const double _t384 = _t375/pow(_t41, 0.6e1);
  const double _t385 = _t137*_t384;
  const double _t386 = _t139*_t141;
  const double _t387 = (0.35e2 / 0.18e2)*_t373;
  const double _t388 = _t139*_t75;
  const double _t389 = _t140*_t388;
  const double _t390 = (0.5e1 / 0.36e2)*_t380;
  const double _t391 = (0.5e1 / 0.288e3)*(M_PI * M_PI * M_PI * M_PI)*((_hc1[4]) * (_hc1[4]))*_t35*_t69/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + (0.5e1 / 0.48e2)*_t150*_t70*_t71*_t72*((0.4e1 / 0.9e1)*_t365*_t55 + (0.1e1 / 0.18e2)*_t368) + (0.35e2 / 0.108e3)*_t151*_t182 + (0.595e3 / 0.216e3)*_t145/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t392 = _t83/(_t162 * _t162);
  const double _t393 = _t161*_t392;
  const double _t394 = _t41*_t81*_t82;
  const double _t395 = _t103*_t394;
  const double _t396 = _t163*_t166;
  const double _t397 = _t161*_t396;
  const double _t398 = 0.2e1*_t103*_t397 + _t112*_t395 - _t161*_t393 + _t164*(_t109*_t314 + _t109*_t335 + 0.2e1*_t115*_t160 + _t49*(_t129*_t341 + (_t130 * _t130)*_t337 + _t154*_t343 + (_t155 * _t155)*_t339 + _t233*(_t104*_t360 - _t113*_t357*_t364 - _t314*_t353 - _t335*_t353 - _t344*_t346 + _t344*_t363 - _t347*_t351 + _t347*_t362 + _t352*(-_t318 - _t321) + _t354*_t358 + _t370) + _t238*(_t314*_t383 - 0.5e1 / 0.12e2*_t332*_t389 - _t335*_t378 + _t354*_t377 - _t372*_t374 - _t372*_t381 + _t376*(-0.2e1*_t318 - 0.2e1*_t321) + _t385*(-0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t99) + _t386*_t387 + _t386*_t390 + _t391))) + _t167*_t322 + _t331;
  const double _t401 = -0.24e2*_t13*_t19*_t21*_t29*na*nb - 0.4e1*_t14*_t19*_t29*na*nb*(_hc5[4]*_t399 + _hc6[1]*_t399 + (0.1e1 / 0.36e2)*_hc6[2]*_t315*_t366*_t367 - _t196*(-_hc5[5]*_t199 - _hc5[7]*_t196) - _t199*(-_hc5[2]*_t199 - _hc5[5]*_t196) + _t271*_t400*_t9) + 0.16e2*_t19*_t200*_t203*na*nb;
  const double _t402 = _t211*_t400;
  const double _t403 = _hc10[23]*_t93;
  const double _t405 = _hc10[16]*_t198;
  const double _t406 = _hc10[23]*_t404;
  const double _t407 = _hc11[26]*_t198;
  const double _t408 = _hc8[2]*_t85;
  const double _t409 = _hc8[1]*_t213;
  const double _t410 = _t201*_t203*na;
  const double _t411 = 0.8e1*_t202*na;
  const double _t414 = _t249*na;
  const double _t415 = _t200*_t247;
  const double _t421 = _t105*_t220;
  const double _t422 = _hc0[2]*_t218 + _t330;
  const double _t423 = -_t196*(_hc0[5]*_t218 + _t329) + _t325;
  const double _t424 = _hc0[1]*_t327 + _t422*_t93 + _t423;
  const double _t426 = -_t104*_t421 + _t106*_t420 - _t225*_t323 - _t334*_t425 - _t424*_t48;
  const double _t427 = (0.7e1 / 0.18e2)*_t126;
  const double _t428 = _t228*_t345*_t8;
  const double _t429 = _t228*_t348;
  const double _t430 = _t350*_t429;
  const double _t431 = _t230*_t361;
  const double _t432 = _t230*_t8;
  const double _t433 = _t229*_t43*_t67;
  const double _t434 = _t107*_t226;
  const double _t435 = _t147*_t74;
  const double _t436 = _t371*_t425;
  const double _t437 = _t152*_t379;
  const double _t439 = _t138*_t229;
  const double _t440 = _t141*_t439;
  const double _t441 = _t439*_t75;
  const double _t442 = _t140*_t441;
  const double _t443 = _t240*_t396;
  const double _t444 = -_t240;
  const double _t445 = _t103*_t443 + _t164*(_t109*_t426 + _t110*_t226 + _t115*_t239 + _t160*_t229 + _t49*(_t231*_t341 - 0.1e1 / 0.32e2*_t232*_t340 + _t233*(-_t113*_t114*_t433 - _t114*_t228*_t364 - _t118*_t226 - _t120*_t351 + _t120*_t362 - _t120*_t430 + _t120*_t431 + _t138*_t358*_t434 + _t225*_t360 - _t346*_t427 + _t352*(-_t417 - _t419) - _t353*_t426 + _t363*_t427 + _t370 - _t427*_t428 + _t427*_t432) + _t236*_t343 - 0.1e1 / 0.128e3*_t237*_t342 + _t238*(-_t144*_t226 - 0.5e1 / 0.24e2*_t332*_t442 - _t372*_t435 - _t372*_t437 + _t374*_t386 + _t374*_t440 + _t376*(-0.2e1*_t417 - 0.2e1*_t419) - _t378*_t426 + _t381*_t386 + _t381*_t440 + _t383*_t434 + _t385*_t438 - 0.5e1 / 0.24e2*_t389*_t425 + _t391 - _t435*_t436 - _t436*_t437))) + _t167*_t420 + _t224*_t397 + _t227*_t395 + _t393*_t444 + _t424;
  const double _t447 = -_hc10[21]*_t446 + _hc7[30]*_t218 - _t407;
  const double _t448 = -_t198*(_hc11[26]*_t218 - _t405) + _t402;
  const double _t449 = _hc8[1]*_t254;
  const double _t450 = _t213*_t408;
  const double _t451 = (_t226 * _t226);
  const double _t456 = _hc0[1]*_t455 + _t218*_t422 + _t423;
  const double _t457 = _t106*_t454 - _t225*_t333*_t425 - 0.2e1*_t225*_t421 - _t456*_t48;
  const double _t458 = _t111*_t336;
  const double _t459 = _t232*_t458;
  const double _t460 = _t135*_t338;
  const double _t461 = _t237*_t460;
  const double _t462 = _t138*_t451;
  const double _t463 = _t240*_t392;
  const double _t464 = _t164*(_t109*_t451 + _t109*_t457 + 0.2e1*_t229*_t239 + _t49*((0.1e1 / 0.8e1)*_t231*_t459 + (_t232 * _t232)*_t337 + _t233*(_t225*_t359*_t429 - _t228*_t357*_t433 - _t344*_t428 + _t344*_t432 - _t347*_t430 + _t347*_t431 + _t352*(-_t452 - _t453) - _t353*_t451 - _t353*_t457 + _t358*_t462 + _t370) + (0.1e1 / 0.16e2)*_t236*_t461 + (_t237 * _t237)*_t339 + _t238*(_t234*_t384*_t438 - _t374*_t436 + _t376*(-0.2e1*_t452 - 0.2e1*_t453) + _t377*_t462 - _t378*_t457 - _t381*_t436 + _t383*_t451 + _t387*_t440 + _t390*_t440 + _t391 - 0.5e1 / 0.12e2*_t425*_t442))) + _t167*_t454 + _t224*_t227*_t394 + 0.2e1*_t224*_t443 + _t444*_t463 + _t456;
  const double _t465 = _t187*_t274;
  const double _t466 = _t193*_t465;
  const double _t467 = ((_hc9[1]) * (_hc9[1]));
  const double _t468 = _hc5[2]*_t119*_t467;
  const double _t470 = _hc5[5]*_hc9[1]*_t2*_t257*_t315;
  const double _t472 = -0.4e1*_t14*_t19*_t29*na*nb*(-_t272*_t469 - 0.2e1 / 0.3e1*_t468 - 0.1e1 / 0.12e2*_t470) + _t270*_t272*_t29*_t369*_t471;
  const double _t473 = _t123 + _t127;
  const double _t476 = _t388*_t475;
  const double _t477 = _t264*_t435 + _t264*_t437;
  const double _t478 = _t261*_t340;
  const double _t479 = (0.15e2 / 0.2048e4)*_t342;
  const double _t480 = _t267*_t49;
  const double _t481 = _t103*_t396;
  const double _t482 = _t164*(_t115*_t267 + _t49*((0.1e1 / 0.8e1)*_t111*_t133*((0.1e1 / 0.6e1)*_hc1[0]*_t113*_t43*_t46*_t52*_t55*_t56*_t57 - _t117*_t60 - _t473) + (0.1e1 / 0.16e2)*_t135*_t158*((0.5e1 / 0.48e2)*_t136*_t137*_t263*_t65*_t67*_t70*_t71*_t72*_t73 - _t474*_t476 - _t477) - _t265*_t479 - 0.5e1 / 0.192e3*_t478)) - _t393*_t480 + _t480*_t481;
  const double _t483 = _hc10[16]*_t119;
  const double _t484 = _t258*_t469 + (0.2e1 / 0.3e1)*_t483;
  const double _t485 = _hc8[1]*_t207;
  const double _t486 = _t259*_t485;
  const double _t487 = _t259*_t450;
  const double _t488 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t125*_t186*_t19*_t257*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t125*_t19*_t257*_t29*nb - _t30*_t466 - _t472 - _t482) + _t214*((0.1e1 / 0.2e1)*_hc11[26]*_t257*_t7*_t93 - _t484) + _t276*_t409 + _t482 + (0.1e1 / 0.2e1)*_t486 + (0.1e1 / 0.2e1)*_t487) + _t277;
  const double _t489 = _t270*na;
  const double _t490 = -0.4e1*_t14*_t19*_t29*na*nb*(-_t197*_t272 - 0.4e1 / 0.3e1*_t468 - 0.1e1 / 0.6e1*_t470) + 0.8e1*_t272*_t29*_t369*_t489;
  const double _t491 = _t122*_t347 + _t344*_t53;
  const double _t493 = _t280*_t435 + _t280*_t437;
  const double _t494 = _t282*_t49;
  const double _t495 = _t164*(_t115*_t282 + _t49*((0.1e1 / 0.8e1)*_t111*_t133*((0.1e1 / 0.3e1)*_hc1[0]*_t113*_t43*_t46*_t52*_t55*_t56*_t57 - _t117*_t356 - _t491) + (0.1e1 / 0.16e2)*_t135*_t158*((0.5e1 / 0.48e2)*_t136*_t137*_t279*_t65*_t67*_t70*_t71*_t72*_t73 - _t476*_t492 - _t493) - _t281*_t479 - 0.5e1 / 0.96e2*_t478)) - _t393*_t494 + _t481*_t494;
  const double _t496 = _t197*_t258 + (0.4e1 / 0.3e1)*_t483;
  const double _t497 = _t247*_t465;
  const double _t498 = _t441*_t475;
  const double _t499 = _t261*_t459;
  const double _t500 = (0.15e2 / 0.2048e4)*_t461;
  const double _t501 = _t224*_t396;
  const double _t502 = _t164*(_t229*_t267 + _t49*((0.1e1 / 0.8e1)*_t111*_t133*((0.1e1 / 0.6e1)*_hc1[0]*_t228*_t43*_t46*_t52*_t55*_t56*_t57 - _t230*_t60 - _t473) + (0.1e1 / 0.16e2)*_t135*_t158*((0.5e1 / 0.48e2)*_t136*_t234*_t263*_t65*_t67*_t70*_t71*_t72*_t73 - _t474*_t498 - _t477) - _t265*_t500 - 0.5e1 / 0.192e3*_t499)) - _t463*_t480 + _t480*_t501;
  const double _t503 = _hc8[1]*_t250;
  const double _t504 = _t259*_t503;
  const double _t505 = _t254*_t408;
  const double _t506 = _t259*_t505;
  const double _t507 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t125*_t19*_t245*_t257*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t125*_t19*_t257*_t29*na - _t30*_t497 - _t472 - _t502) + _t214*((0.1e1 / 0.2e1)*_hc11[26]*_t218*_t257*_t7 - _t484) + _t276*_t449 + _t502 + (0.1e1 / 0.2e1)*_t504 + (0.1e1 / 0.2e1)*_t506) + _t277;
  const double _t508 = _t164*(_t229*_t282 + _t49*((0.1e1 / 0.8e1)*_t111*_t133*((0.1e1 / 0.3e1)*_hc1[0]*_t228*_t43*_t46*_t52*_t55*_t56*_t57 - _t230*_t356 - _t491) + (0.1e1 / 0.16e2)*_t135*_t158*((0.5e1 / 0.48e2)*_t136*_t234*_t279*_t65*_t67*_t70*_t71*_t72*_t73 - _t492*_t498 - _t493) - _t281*_t500 - 0.5e1 / 0.96e2*_t499)) - _t463*_t494 + _t494*_t501;
  const double _t510 = _t271*_t273*_t509;
  const double _t512 = _t68*_t75;
  const double _t513 = (0.25e2 / 0.32768e5)*(M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t382*_t460*_t56/((_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*pow(_t41, 0.8e1)*(_t45 * _t45 * _t45 * _t45));
  const double _t514 = _t392*_t66;
  const double _t515 = -(_t267 * _t267)*_t514 + _t268*((0.5e1 / 0.384e3)*_t135*_t158*_t64*_t65*_t67*_t70*_t71*_t72*_t73 - (_t263 * _t263)*_t513 - 0.5e1 / 0.384e3*_t458*_t512);
  const double _t516 = _hc8[1]*_t276;
  const double _t517 = _t259*_t516;
  const double _t518 = _hc11[10]*_t214*_t509*_t7;
  const double _t520 = _hc10[16]*_t214*_t519;
  const double _t521 = ((_hc11[10]) * (_hc11[10]))*_t408*_t519;
  const double _t522 = _t1*(_hc8[0]*(_hc5[2]*_t19*_t29*_t467*_t511*_t70*na*nb - _t489*_t510 - _t515) + _t515 + _t517 - 0.1e1 / 0.4e1*_t518 + (0.1e1 / 0.4e1)*_t520 + (0.1e1 / 0.4e1)*_t521);
  const double _t523 = -_t267*_t282*_t514 + _t268*((0.5e1 / 0.192e3)*_t135*_t158*_t64*_t65*_t67*_t70*_t71*_t72*_t73 - _t263*_t279*_t513 - 0.5e1 / 0.192e3*_t458*_t512);
  const double _t524 = _hc8[1]*_t284;
  const double _t525 = _t259*_t524;
  const double _t526 = _t1*(_hc8[0]*(0.2e1*_hc5[2]*_t19*_t29*_t467*_t511*_t70*na*nb - _t270*_t30*_t510 - _t523) + _t517 - 0.1e1 / 0.2e1*_t518 + (0.1e1 / 0.2e1)*_t520 + (0.1e1 / 0.2e1)*_t521 + _t523 + (0.1e1 / 0.2e1)*_t525);
  const double _t527 = _t268*((0.5e1 / 0.96e2)*_t135*_t158*_t64*_t65*_t67*_t70*_t71*_t72*_t73 - (_t279 * _t279)*_t513 - 0.5e1 / 0.96e2*_t458*_t512) - (_t282 * _t282)*_t514;
  const double _t528 = _t259*_t408;
  const double _t529 = _t286*_t528;
  const double _t530 = _t1*(_t286*_t516 + (0.1e1 / 0.2e1)*_t529);
  const double _t531 = _t288*_t528;
  const double _t532 = _t1*(_t288*_t516 + (0.1e1 / 0.2e1)*_t531);
  const double _t533 = _t1*_t408;

  const double zk = _t86;
  const double dF_dna = _t1*(_t169 + _t216) + _t86;
  const double dF_dnb = _t1*(_t243 + _t256) + _t86;
  const double dF_dgaa = _t278;
  const double dF_dgab = _t1*_t285;
  const double dF_dgbb = _t278;
  const double dF_dta = _t1*_t287;
  const double dF_dtb = _t1*_t289;
  const double d2F_dna2 = _t1*(_hc8[0]*(0.8e1*_t13*_t14*_t186*_t19*nb + 0.4e1*_t13*_t14*_t19*na*nb*(-_t291 - _t292 - _t293 - _t294 - 0.4e1*_t295 + _t302) + 0.16e2*_t13*_t16*_t17*_t179*_t193*_t29*na*nb + 0.8e1*_t14*_t186*_t19*_t200*na*nb + 0.8e1*_t14*_t19*_t200*_t29*nb - _t194*_t306 - 0.16e2*_t204 - _t303*_t304 - _t309*(_hc2[1]*(_t170*_t179 - _t296) + _hc2[2]*(_t93 * _t93) + _hc3[1]*(_t296 + _t307) + _hc3[2]*(_t92 * _t92)) - 0.8e1*_t310*_t311 - _t312*_t313 - _t398 - _t401) + 0.2e1*_t207*_t409 + (_t213 * _t213)*_t408 + _t214*((0.40e2 / 0.9e1)*_hc10[4]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t328 - _t198*(_hc11[26]*_t93 - _t405) + _t402 - _t403*_t404 + _t93*(_hc7[30]*_t93 - _t406 - _t407)) + _t398) + 0.2e1*_t165 + 0.2e1*_t168 + 0.2e1*_t208 + 0.2e1*_t215 + _t290 + 0.2e1*_t94;
  const double d2F_dna_dnb = _t1*(_hc8[0]*(0.4e1*_t13*_t14*_t186*_t19*na + 0.4e1*_t13*_t14*_t19*_t245*nb + 0.4e1*_t13*_t14*_t19*_t29 + 0.4e1*_t13*_t14*_t19*na*nb*(0.110e3*_t28*_t300 - 0.2e1*_t295 - _t296 - 0.6e1*_t297 - 0.10e2*_t298 - 0.14e2*_t299 - 0.18e2*_t301 - 0.2e1*_t307) + 0.8e1*_t13*_t16*_t17*_t179*_t193*_t29*na*nb + 0.8e1*_t13*_t16*_t17*_t179*_t247*_t29*na*nb + 0.4e1*_t14*_t186*_t19*_t200*na*nb + 0.4e1*_t14*_t19*_t200*_t245*na*nb + 0.4e1*_t14*_t19*_t200*_t29*na + 0.4e1*_t14*_t19*_t200*_t29*nb - _t18*_t195 - _t189*_t249 - _t205 - _t303*_t411 - _t308*_t312 - _t308*_t415 - _t309*(_hc2[1]*_t327 + _hc2[2]*_t192*_t246 - _hc3[1]*_t327 + _hc3[2]*_t217*_t92) - 0.4e1*_t310*_t414 - 0.4e1*_t311*_t413 - _t401 - 0.8e1*_t410 - _t411*_t412 - _t445) + _t207*_t449 + _t214*(_hc7[20]*_t327 - _t218*_t406 + _t447*_t93 + _t448) + _t250*_t409 + _t254*_t450 + _t445) + _t165 + _t168 + _t216 + _t219 + _t241 + _t242 + _t256 + _t290 + _t94;
  const double d2F_dnb2 = _t1*(_hc8[0]*(0.8e1*_t13*_t14*_t19*_t245*na + 0.4e1*_t13*_t14*_t19*na*nb*(_t291 + _t292 + _t293 + _t294 + _t302 - 0.4e1*_t307) + 0.16e2*_t13*_t16*_t17*_t179*_t247*_t29*na*nb + 0.8e1*_t14*_t19*_t200*_t245*na*nb + 0.8e1*_t14*_t19*_t200*_t29*na - _t18*_t248*_t305*na - _t304*_t412 - _t309*(_hc2[1]*(_t295 + _t296) + _hc2[2]*(_t218 * _t218) + _hc3[1]*(_t307 + _t326) + _hc3[2]*(_t217 * _t217)) - _t313*_t415 - _t401 - 0.16e2*_t410 - 0.8e1*_t413*_t414 - _t464) + _t214*((0.40e2 / 0.9e1)*_hc10[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _hc10[21]*_t218*_t446 + _hc7[20]*_t455 + _t218*_t447 + _t448) + 0.2e1*_t250*_t449 + (_t254 * _t254)*_t408 + _t464) + 0.2e1*_t219 + 0.2e1*_t241 + 0.2e1*_t242 + 0.2e1*_t251 + 0.2e1*_t255 + _t290;
  const double d2F_dna_dgaa = _t488;
  const double d2F_dna_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t125*_t186*_t19*_t257*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t125*_t19*_t257*_t29*nb - _t466*_t471 - _t490 - _t495) + _t214*(_hc11[26]*_t257*_t7*_t93 - _t496) + _t284*_t409 + _t486 + _t487 + _t495) + _t285;
  const double d2F_dna_dgbb = _t488;
  const double d2F_dnb_dgaa = _t507;
  const double d2F_dnb_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t125*_t19*_t245*_t257*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t125*_t19*_t257*_t29*na - _t471*_t497 - _t490 - _t508) + _t214*(_hc11[26]*_t218*_t257*_t7 - _t496) + _t284*_t449 + _t504 + _t506 + _t508) + _t285;
  const double d2F_dnb_dgbb = _t507;
  const double d2F_dna_dta = _t1*(_t214*(_t11*_t403 - _t210) + _t286*_t450 + _t286*_t485) + _t287;
  const double d2F_dna_dtb = _t1*(_hc10[21]*_t12*_t214*_t93 + _t288*_t450 + _t288*_t485) + _t289;
  const double d2F_dnb_dta = _t1*(_hc10[23]*_t11*_t214*_t218 + _t286*_t503 + _t286*_t505) + _t287;
  const double d2F_dnb_dtb = _t1*(_t214*(_hc10[21]*_t12*_t218 - _t253) + _t288*_t503 + _t288*_t505) + _t289;
  const double d2F_dgaa2 = _t522;
  const double d2F_dgaa_dgab = _t526;
  const double d2F_dgaa_dgbb = _t522;
  const double d2F_dgab2 = _t1*(_hc8[0]*(0.4e1*_hc5[2]*_t19*_t29*_t467*_t511*_t70*na*nb - _t270*_t471*_t510 - _t527) - _t518 + _t520 + _t521 + 0.2e1*_t525 + _t527);
  const double d2F_dgab_dgbb = _t526;
  const double d2F_dgbb2 = _t522;
  const double d2F_dgaa_dta = _t530;
  const double d2F_dgaa_dtb = _t532;
  const double d2F_dgab_dta = _t1*(_t286*_t524 + _t529);
  const double d2F_dgab_dtb = _t1*(_t288*_t524 + _t531);
  const double d2F_dgbb_dta = _t530;
  const double d2F_dgbb_dtb = _t532;
  const double d2F_dta2 = ((_hc10[4]) * (_hc10[4]))*_t533/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t286*_t288*_t533;
  const double d2F_dtb2 = ((_hc10[1]) * (_hc10[1]))*_t533/(nb * nb * nb * POW_1_3(nb));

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
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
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
  const double _t41 = 0.2e1*nb;
  const double _t42 = -_t41;
  const double _t43 = _t8*(-_t34 - _t42) <= 0;
  const double _t44 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t45 = (0.1e1 / 0.2e1)*my_piecewise3(_t35, _t36, _t37*_t40) + (0.1e1 / 0.2e1)*my_piecewise3(_t43, _t36, _t40*_t44);
  const double _t46 = (_t45 * _t45 * _t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (M_PI * M_PI);
  const double _t49 = 0.1e1 - M_LN2;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t48*_t50;
  const double _t52 = _t47*_t51;
  const double _t54 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t56 = (_t45 * _t45);
  const double _t57 = (0.1e1 / (_t56));
  const double _t60 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t61 = (M_PI * M_PI * M_CBRTPI);
  const double _t62 = _t50*_t60*_t61;
  const double _t68 = (_t11 * _t11);
  const double _t69 = (0.1e1 / (_t45 * _t45 * _t45 * _t45));
  const double _t70 = (0.1e1 / (_t49 * _t49));
  const double _t76 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t78 = M_CBRT3;
  const double _t79 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t80 = _t78*_t79;
  const double _t89 = _t49/_t48;
  const double _t90 = _t46*_t89;
  const double _t94 = _t10*_t4;
  const double _t95 = (0.1e1 / 0.6e1)*_t94;
  const double _t97 = -_t8;
  const double _t98 = _t17*_t7;
  const double _t99 = _t97 + _t98;
  const double _t100 = -_t99;
  const double _t103 = _t38/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t104 = (0.2e1 / 0.3e1)*_t103;
  const double _t105 = _t104*_t44;
  const double _t106 = my_piecewise3(_t43, 0, -_t105);
  const double _t107 = (0.1e1 / (POW_1_3(na)));
  const double _t108 = _t104*_t37;
  const double _t109 = my_piecewise3(_t35, 0, (0.2e1 / 0.3e1)*_t107*_t38*_t39 - _t108);
  const double _t110 = (0.3e1 / 0.2e1)*_t106 + (0.3e1 / 0.2e1)*_t109;
  const double _t111 = -_t110;
  const double _t112 = _t51*_t69;
  const double _t126 = _t106 + _t109;
  const double _t127 = -_t126;
  const double _t133 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t134 = (0.1e1 / 0.12e2)*_t133;
  const double _t137 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t149 = pow(_t45, -0.5e1);
  const double _t150 = -0.2e1*_t106 - 0.2e1*_t109;
  const double _t155 = _t69*_t70;
  const double _t159 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t163 = POW_1_3(0.18e2);
  const double _t164 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t182 = _t56*_t89;
  const double _t186 = _t33 + _t42;
  const double _t187 = pow(_t7, 0.9e1);
  const double _t188 = 0.10e2*_t187*_t30;
  const double _t189 = pow(_t7, 0.7e1);
  const double _t190 = 0.8e1*_t189*_t28;
  const double _t191 = pow(_t7, 0.5e1);
  const double _t192 = 0.6e1*_t191*_t26;
  const double _t193 = (_t7 * _t7 * _t7);
  const double _t194 = 0.4e1*_t193*_t24;
  const double _t195 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t196 = 0.2e1*_t195;
  const double _t197 = pow(_t1, -0.5e1);
  const double _t198 = pow(_t1, -0.7e1);
  const double _t199 = pow(_t1, -0.9e1);
  const double _t200 = pow(_t1, -0.11e2);
  const double _t201 = _t196*_t23 + 0.4e1*_t197*_t25 + 0.6e1*_t198*_t27 + 0.8e1*_t199*_t29 + 0.10e2*_t200*_t31;
  const double _t202 = _t17*_t186 + _t188 + _t190 + _t192 + _t194 - _t201;
  const double _t203 = -_t17*_t7;
  const double _t204 = _t203 + _t8;
  const double _t208 = 0.4e1*_t17;
  const double _t209 = _t208*_t32;
  const double _t210 = na*nb;
  const double _t211 = _t209*_t210;
  const double _t212 = (0.4e1 / 0.3e1)*_t54;
  const double _t213 = _t12*_t212;
  const double _t216 = 0.8e1*na;
  const double _t227 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t228 = (0.5e1 / 0.3e1)*_t227;
  const double _t235 = _t8 + _t98;
  const double _t236 = -_t235;
  const double _t240 = my_piecewise3(_t35, 0, -_t108);
  const double _t241 = (0.1e1 / (POW_1_3(nb)));
  const double _t242 = my_piecewise3(_t43, 0, -_t105 + (0.2e1 / 0.3e1)*_t241*_t38*_t39);
  const double _t243 = (0.3e1 / 0.2e1)*_t240 + (0.3e1 / 0.2e1)*_t242;
  const double _t244 = -_t243;
  const double _t252 = _t240 + _t242;
  const double _t253 = -_t252;
  const double _t258 = -0.2e1*_t240 - 0.2e1*_t242;
  const double _t270 = -_t186;
  const double _t271 = _t17*_t270 - _t188 - _t190 - _t192 - _t194 - _t201;
  const double _t272 = _t203 + _t97;
  const double _t278 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t279 = (0.5e1 / 0.3e1)*_t278;
  const double _t285 = (0.1e1 / (_t12));
  const double _t291 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t305 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t310 = 0.4e1*nb;
  const double _t311 = _t32*na;
  const double _t320 = (0.1e1 / 0.3e1)*_t94;
  const double _t324 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t325 = (0.10e2 / 0.9e1)*_t324;
  const double _t326 = _t38*_t44;
  const double _t327 = _t325*_t326;
  const double _t328 = my_piecewise3(_t43, 0, _t327);
  const double _t329 = (0.1e1 / (na * POW_1_3(na)));
  const double _t330 = (0.2e1 / 0.9e1)*_t40;
  const double _t331 = _t103*_t107;
  const double _t332 = my_piecewise3(_t35, 0, (0.10e2 / 0.9e1)*_t324*_t37*_t38 - _t329*_t330 - 0.8e1 / 0.9e1*_t331);
  const double _t333 = (0.3e1 / 0.2e1)*_t328 + (0.3e1 / 0.2e1)*_t332;
  const double _t334 = -_t333;
  const double _t338 = _t4*_t54;
  const double _t339 = (0.2e1 / 0.9e1)*_t338;
  const double _t341 = 0.2e1*_t17;
  const double _t342 = -_t341;
  const double _t343 = _t196*_t7;
  const double _t344 = _t342 + _t343;
  const double _t354 = _t149*_t51;
  const double _t356 = _t111*_t150;
  const double _t371 = _t328 + _t332;
  const double _t372 = -_t371;
  const double _t385 = (0.1e1 / 0.3e1)*_t54;
  const double _t393 = _t127*_t47;
  const double _t397 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t406 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t412 = (0.1e1 / 0.6e1)*_t133;
  const double _t424 = -0.2e1*_t328 - 0.2e1*_t332;
  const double _t432 = pow(_t45, -0.6e1);
  const double _t433 = -0.5e1 / 0.2e1*_t106 - 0.5e1 / 0.2e1*_t109;
  const double _t434 = _t432*_t433;
  const double _t438 = _t149*_t70;
  const double _t441 = (0.5e1 / 0.12e2)*_t150;
  const double _t443 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t444 = (M_PI * M_PI * M_PI * M_PI);
  const double _t448 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t451 = (0.4e1 / 0.9e1)*_t338;
  const double _t455 = (0.5e1 / 0.48e2)*_t76;
  const double _t463 = _t155*_t68;
  const double _t489 = 0.16e2*_t32;
  const double _t491 = _t186*_t195;
  const double _t492 = 0.200e3*_t187*_t200;
  const double _t493 = 0.128e3*_t189*_t199;
  const double _t494 = 0.72e2*_t191*_t198;
  const double _t495 = 0.32e2*_t193*_t197;
  const double _t496 = _t23*_t24;
  const double _t497 = _t25*_t26;
  const double _t498 = _t27*_t28;
  const double _t499 = pow(_t1, -0.12e2);
  const double _t500 = _t29*_t30;
  const double _t501 = 0.110e3*_t31*_t499 + _t341 + 0.18e2*_t496 + 0.50e2*_t497 + 0.98e2*_t498 + 0.162e3*_t500;
  const double _t502 = -_t492 - _t493 - _t494 - _t495 + _t501;
  const double _t503 = -0.4e1*_t491 + _t502;
  const double _t507 = 0.8e1*nb;
  const double _t508 = _t17*_t507;
  const double _t509 = _t32*_t508;
  const double _t510 = (_t100 * _t100);
  const double _t511 = _t186*_t195 - _t341;
  const double _t512 = _t195*_t270;
  const double _t513 = _t341 + _t512;
  const double _t514 = (_t99 * _t99);
  const double _t517 = _t17*_t216;
  const double _t518 = _t517*nb;
  const double _t519 = _t202*_t518;
  const double _t520 = _t32*_t517;
  const double _t527 = (0.1e1 / 0.36e2)*_t324;
  const double _t528 = (0.28e2 / 0.9e1)*_t137;
  const double _t529 = _t12*_t528;
  const double _t534 = _t195*_t489;
  const double _t539 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t540 = (0.40e2 / 0.9e1)*_t539;
  const double _t559 = -0.110e3*_t31*_t499 + _t341 + 0.6e1*_t496 + 0.10e2*_t497 + 0.14e2*_t498 + 0.18e2*_t500;
  const double _t560 = -0.2e1*_t491 - 0.2e1*_t512 - _t559;
  const double _t562 = _t216*nb;
  const double _t563 = _t209*na;
  const double _t564 = _t208*na*nb;
  const double _t572 = _t37*_t38;
  const double _t573 = _t325*_t572;
  const double _t574 = my_piecewise3(_t35, 0, -0.4e1 / 0.9e1*_t331 + _t573);
  const double _t575 = _t103*_t241;
  const double _t576 = my_piecewise3(_t43, 0, _t327 - 0.4e1 / 0.9e1*_t575);
  const double _t577 = (0.3e1 / 0.2e1)*_t574 + (0.3e1 / 0.2e1)*_t576;
  const double _t578 = -_t577;
  const double _t580 = _t112*_t244;
  const double _t604 = _t574 + _t576;
  const double _t605 = -_t604;
  const double _t626 = -0.2e1*_t574 - 0.2e1*_t576;
  const double _t628 = -0.5e1 / 0.2e1*_t240 - 0.5e1 / 0.2e1*_t242;
  const double _t629 = _t432*_t628;
  const double _t631 = (0.5e1 / 0.24e2)*_t258;
  const double _t632 = (0.5e1 / 0.24e2)*_t150;
  const double _t666 = my_piecewise3(_t35, 0, _t573);
  const double _t667 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t668 = my_piecewise3(_t43, 0, (0.10e2 / 0.9e1)*_t324*_t38*_t44 - _t330*_t667 - 0.8e1 / 0.9e1*_t575);
  const double _t669 = (0.3e1 / 0.2e1)*_t666 + (0.3e1 / 0.2e1)*_t668;
  const double _t670 = -_t669;
  const double _t672 = 0.2e1*_t580;
  const double _t673 = _t341 + _t343;
  const double _t690 = _t666 + _t668;
  const double _t691 = -_t690;
  const double _t703 = _t253*_t47;
  const double _t711 = -0.2e1*_t666 - 0.2e1*_t668;
  const double _t713 = _t258*_t629;
  const double _t715 = (0.5e1 / 0.12e2)*_t258;
  const double _t730 = _t492 + _t493 + _t494 + _t495 + _t501;
  const double _t731 = -0.4e1*_t512 + _t730;
  const double _t732 = 0.16e2*nb;
  const double _t734 = (_t235 * _t235);
  const double _t735 = _t341 + _t491;
  const double _t736 = _t342 + _t512;
  const double _t737 = (_t236 * _t236);
  const double _t741 = _t271*_t518;
  const double _t747 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t748 = (0.40e2 / 0.9e1)*_t747;
  const double _t756 = _t33*nb;
  const double _t764 = (0.2e1 / 0.3e1)*_t54;
  const double _t765 = _t285*_t764;
  const double _t766 = (0.1e1 / 0.12e2)*_t4;
  const double _t771 = _t285*_t406;
  const double _t812 = _t212*_t285;
  const double _t813 = (0.1e1 / 0.6e1)*_t4;
  const double _t893 = _t100*_t14;
  const double _t917 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t921 = (0.1e1 / (_t11));
  const double _t923 = (_t291 * _t291);
  const double _t924 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t926 = (0.1e1 / (_t49 * _t49 * _t49 * _t49));
  const double _t927 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t928 = pow(_t45, -0.8e1);
  const double _t942 = _t324*_t921;
  const double _t961 = (_t305 * _t305);
  const double _t978 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t983 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t987 = _t10*_t5;
  const double _t988 = 0.48e2*nb;
  const double _t990 = _t187*_t499;
  const double _t991 = 0.3300e4*_t990;
  const double _t992 = _t189*_t30;
  const double _t993 = 0.2448e4*_t992;
  const double _t994 = _t191*_t28;
  const double _t995 = 0.1092e4*_t994;
  const double _t996 = _t193*_t26;
  const double _t997 = 0.360e3*_t996;
  const double _t998 = _t197*_t23;
  const double _t999 = _t198*_t25;
  const double _t1000 = 0.1320e4*_t31/pow(_t1, 0.13e2);
  const double _t1001 = _t199*_t27;
  const double _t1002 = _t200*_t29;
  const double _t1003 = _t1000 + 0.1680e4*_t1001 + 0.3420e4*_t1002 + 0.12e2*_t195 + 0.168e3*_t998 + 0.660e3*_t999;
  const double _t1004 = 0.24e2*na;
  const double _t1005 = _t1004*nb;
  const double _t1007 = _t988*na;
  const double _t1009 = _t17*nb;
  const double _t1010 = 0.12e2*_t1009;
  const double _t1011 = _t1010*_t32;
  const double _t1012 = 0.24e2*_t1009;
  const double _t1015 = 0.6e1*_t195;
  const double _t1016 = 0.6e1*na;
  const double _t1017 = _t1016 - 0.6e1*nb;
  const double _t1018 = -_t1017*_t24;
  const double _t1019 = -_t1017*_t24;
  const double _t1020 = 0.4e1*na;
  const double _t1021 = _t1020 - _t310;
  const double _t1022 = -_t1021*_t195;
  const double _t1023 = -_t1021;
  const double _t1024 = _t1023*_t195;
  const double _t1026 = _t216 - 0.8e1*nb;
  const double _t1027 = -_t1026*_t195 + _t502;
  const double _t1028 = _t1010*na;
  const double _t1029 = _t1011*na;
  const double _t1034 = _t202*na;
  const double _t1035 = 0.72e2*na*nb;
  const double _t1036 = _t24*_t32;
  const double _t1040 = (0.80e2 / 0.27e2)*_t133;
  const double _t1041 = _t1040*_t326;
  const double _t1042 = -_t1041;
  const double _t1043 = my_piecewise3(_t43, 0, _t1042);
  const double _t1044 = (0.8e1 / 0.27e2)*_t40;
  const double _t1045 = _t103*_t329;
  const double _t1046 = _t324*_t38;
  const double _t1047 = _t1046*_t107;
  const double _t1048 = _t1040*_t572;
  const double _t1049 = -_t1048;
  const double _t1050 = my_piecewise3(_t35, 0, _t1044/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t1045 + (0.20e2 / 0.9e1)*_t1047 + _t1049);
  const double _t1051 = (0.3e1 / 0.2e1)*_t1043 + (0.3e1 / 0.2e1)*_t1050;
  const double _t1054 = _t354*_t356;
  const double _t1055 = _t111*_t112;
  const double _t1058 = _t137*_t4;
  const double _t1059 = (0.14e2 / 0.27e2)*_t1058;
  const double _t1062 = -_t1015;
  const double _t1063 = 0.6e1*_t24;
  const double _t1064 = _t1063*_t7;
  const double _t1065 = -_t1062 - _t1064;
  const double _t1066 = 0.2e1*_t344;
  const double _t1083 = (0.5e1 / 0.24e2)*_t106 + (0.5e1 / 0.24e2)*_t109;
  const double _t1116 = (0.14e2 / 0.9e1)*_t137;
  const double _t1118 = (0.1e1 / 0.3e1)*_t133;
  const double _t1142 = (0.5e1 / 0.24e2)*_t76;
  const double _t1147 = (0.1e1 / 0.4e1)*_t133;
  const double _t1149 = (0.7e1 / 0.6e1)*_t11;
  const double _t1153 = _t11*_t54;
  const double _t1155 = _t11*_t57;
  const double _t1158 = (0.1e1 / 0.2e1)*_t133;
  const double _t1159 = (0.1e1 / 0.2e1)*_t1153;
  const double _t1161 = _t11*_t1147;
  const double _t1166 = _t11*_t406;
  const double _t1172 = _t127*_t69;
  const double _t1176 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1188 = _t150*_t434;
  const double _t1192 = pow(_t45, -0.7e1);
  const double _t1223 = (0.1e1 / 0.9e1)*_t133;
  const double _t1224 = (0.280e3 / 0.27e2)*_t406;
  const double _t1231 = (0.80e2 / 0.9e1)*_t539;
  const double _t1235 = _t228*ta;
  const double _t1237 = (0.56e2 / 0.9e1)*_t137;
  const double _t1251 = (0.10e2 / 0.3e1)*_t227;
  const double _t1252 = (0.8e1 / 0.3e1)*_t54;
  const double _t1254 = 0.144e3*_t992;
  const double _t1255 = 0.84e2*_t994;
  const double _t1256 = 0.40e2*_t996;
  const double _t1257 = 0.1100e4*_t990;
  const double _t1258 = 0.4e1*_t195;
  const double _t1259 = -_t1000 + 0.112e3*_t1001 + 0.180e3*_t1002 + _t1258 + 0.24e2*_t998 + 0.60e2*_t999;
  const double _t1262 = _t1258*_t7;
  const double _t1266 = _t518*(-_t1022 + _t1023*_t195 - _t559);
  const double _t1267 = _t520*nb;
  const double _t1276 = (0.5e1 / 0.24e2)*_t240 + (0.5e1 / 0.24e2)*_t242;
  const double _t1280 = my_piecewise3(_t43, 0, -_t1041 + (0.20e2 / 0.27e2)*_t241*_t324*_t38);
  const double _t1281 = my_piecewise3(_t35, 0, (0.4e1 / 0.27e2)*_t1045 + (0.40e2 / 0.27e2)*_t1047 + _t1049);
  const double _t1282 = (0.3e1 / 0.2e1)*_t1280 + (0.3e1 / 0.2e1)*_t1281;
  const double _t1283 = 0.2e1*_t578;
  const double _t1284 = _t258*_t354;
  const double _t1286 = 0.2e1*_t111;
  const double _t1287 = -_t1064 + _t196;
  const double _t1317 = _t11*_t385;
  const double _t1318 = _t11*_t55;
  const double _t1320 = _t11*_t134;
  const double _t1321 = (0.7e1 / 0.9e1)*_t11;
  const double _t1322 = (0.7e1 / 0.18e2)*_t11;
  const double _t1342 = -0.3e1*_t240 - 0.3e1*_t242;
  const double _t1343 = (0.5e1 / 0.12e2)*_t626;
  const double _t1348 = _t441*_t629;
  const double _t1350 = (0.35e2 / 0.36e2)*_t150;
  const double _t1353 = (0.1e1 / 0.2e1)*_t240 + (0.1e1 / 0.2e1)*_t242;
  const double _t1354 = 0.2e1*_t577;
  const double _t1365 = _t732*na;
  const double _t1371 = _t279*tb;
  const double _t1388 = _t1026*_t195 + _t730;
  const double _t1395 = my_piecewise3(_t35, 0, -_t1048 + (0.20e2 / 0.27e2)*_t107*_t324*_t38);
  const double _t1396 = _t103*_t667;
  const double _t1397 = _t1046*_t241;
  const double _t1398 = my_piecewise3(_t43, 0, _t1042 + (0.4e1 / 0.27e2)*_t1396 + (0.40e2 / 0.27e2)*_t1397);
  const double _t1399 = (0.3e1 / 0.2e1)*_t1395 + (0.3e1 / 0.2e1)*_t1398;
  const double _t1424 = -0.5e1 / 0.2e1*_t666 - 0.5e1 / 0.2e1*_t668;
  const double _t1432 = (0.5e1 / 0.24e2)*_t713;
  const double _t1434 = _t1353*_t252;
  const double _t1452 = 0.12e2*na;
  const double _t1453 = _t1004*_t17;
  const double _t1454 = _t271*na;
  const double _t1457 = my_piecewise3(_t35, 0, _t1049);
  const double _t1458 = my_piecewise3(_t43, 0, _t1042 + _t1044/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t1396 + (0.20e2 / 0.9e1)*_t1397);
  const double _t1459 = (0.3e1 / 0.2e1)*_t1457 + (0.3e1 / 0.2e1)*_t1458;
  const double _t1460 = -_t1015 - _t1064;
  const double _t1461 = 0.2e1*_t673;
  const double _t1490 = (0.80e2 / 0.9e1)*_t747;
  const double _t1493 = (0.10e2 / 0.3e1)*_t278;
  const double _t1498 = _t1034*_t310;
  const double _t1512 = (0.5e1 / 0.4e1)*gaa + (0.5e1 / 0.2e1)*gab + (0.5e1 / 0.4e1)*gbb;
  const double _t1544 = _t210*_t534;
  const double _t1552 = _t10*_t285;
  const double _t1568 = (0.5e1 / 0.2e1)*gaa + 0.5e1*gab + (0.5e1 / 0.2e1)*gbb;
  const double _t1584 = _t271*_t756;
  const double _t1585 = _t202*_t756;
  const double _t1623 = _t1454*_t310;
  const double _t1644 = (0.35e2 / 0.36e2)*_t258;
  const double _t1693 = _t311*nb;
  const double _t1696 = (0.1e1 / 0.3e1)*_t921;
  const double _t1699 = _t197*_t285;
  const double _t1706 = _t10*_t917;
  const double _t1740 = _t32*_t756;
  const double _t1830 = (0.1e1 / (_t68));
  const double _t1831 = _t1830*_t324;
  const double _t1833 = pow(_t11, -0.5e1 / 0.2e1);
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
  const double _t53 = xc_expm1(-_hc0[0]*_t52);
  const double _t58 = (0.1e1 / (_t53));
  const double _t59 = _t57*_t58;
  const double _t63 = _hc1[0]*_t62;
  const double _t64 = _t59*_t63;
  const double _t65 = _t11*_t64;
  const double _t66 = _t55*_t65;
  const double _t67 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t66));
  const double _t71 = (_t53 * _t53);
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = _t70*_t72;
  const double _t74 = _t69*_t73;
  const double _t75 = _t68*_t74;
  const double _t77 = ((_hc1[0]) * (_hc1[0]));
  const double _t81 = _t77*_t80;
  const double _t82 = _t76*_t81;
  const double _t83 = (0.5e1 / 0.48e2)*_t82;
  const double _t84 = _t75*_t83;
  const double _t85 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t84));
  const double _t86 = -0.1e1 / 0.2e1*_t67 - 0.1e1 / 0.2e1*_t85;
  const double _t87 = _t53*_t86;
  const double _t88 = xc_log1p(_t87);
  const double _t91 = _hc0[0] + _t88*_t90;
  const double _t92 = 0.4e1*_t16*_t17*_t22*_t32*na*nb - _t91;
  const double _t93 = _hc8[0]*_t92 + _t91;
  const double _t96 = -_hc0[4]*_t95;
  const double _t101 = _hc0[1]*_t100;
  const double _t102 = _t101 + _t96;
  const double _t113 = _hc0[0]*_t112;
  const double _t114 = _t111*_t113;
  const double _t115 = -_t102*_t52 - _t114;
  const double _t116 = _t53 + 0.1e1;
  const double _t117 = _t116*_t86;
  const double _t118 = _t115*_t117;
  const double _t119 = _t67 + 0.1e1;
  const double _t120 = _t55*_t63;
  const double _t121 = _t115*_t116;
  const double _t122 = _t57*_t72;
  const double _t123 = _t121*_t122;
  const double _t124 = _t120*_t123;
  const double _t125 = _t11*_t124;
  const double _t128 = _t127*_t58;
  const double _t129 = _t128*_t47;
  const double _t130 = _hc1[4]*_t18;
  const double _t131 = _t130*_t51;
  const double _t132 = _t131*_t59;
  const double _t135 = _t132*_t134;
  const double _t136 = (0.7e1 / 0.18e2)*_t59;
  const double _t138 = _t137*_t63;
  const double _t139 = _t136*_t138;
  const double _t140 = _t11*_t135 + _t11*_t139;
  const double _t141 = -_t11*_t120*_t129 + _t140;
  const double _t142 = _t125 + _t141;
  const double _t143 = -_t142;
  const double _t144 = _t119*_t143;
  const double _t145 = _t66 + 0.1e1;
  const double _t146 = (0.1e1 / (_t145));
  const double _t147 = (0.1e1 / 0.8e1)*_t146;
  const double _t148 = _t85 + 0.1e1;
  const double _t151 = (_t53 * _t53 * _t53);
  const double _t152 = (0.1e1 / (_t151));
  const double _t153 = _t121*_t152;
  const double _t154 = _t68*_t82;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.5e1 / 0.24e2)*_t156;
  const double _t158 = _t153*_t157;
  const double _t160 = _t159*_t81;
  const double _t161 = _t160*_t74;
  const double _t162 = (0.35e2 / 0.72e2)*_t161;
  const double _t165 = _hc1[0]*_hc1[4]*_t163*_t164;
  const double _t166 = _t165*_t26;
  const double _t167 = (0.5e1 / 0.144e3)*_t166;
  const double _t168 = _t162*_t68 + _t167*_t75;
  const double _t169 = -0.5e1 / 0.48e2*_t149*_t150*_t68*_t70*_t72*_t76*_t77*_t78*_t79 + _t158 + _t168;
  const double _t170 = -_t169;
  const double _t171 = _t148*_t170;
  const double _t172 = _t84 + 0.1e1;
  const double _t173 = (0.1e1 / (_t172));
  const double _t174 = (0.1e1 / 0.16e2)*_t173;
  const double _t175 = _t144*_t147 + _t171*_t174;
  const double _t176 = _t175*_t53;
  const double _t177 = _t118 + _t176;
  const double _t178 = _t87 + 0.1e1;
  const double _t179 = (0.1e1 / (_t178));
  const double _t180 = _t179*_t90;
  const double _t181 = _t177*_t180;
  const double _t183 = _t182*_t88;
  const double _t184 = _t110*_t183;
  const double _t185 = _t102 + _t181 + _t184;
  const double _t205 = _hc2[1]*_t204 + _hc3[1]*_t99;
  const double _t206 = _t16*_t21;
  const double _t207 = _t205*_t206;
  const double _t214 = _hc9[1]*_t213;
  const double _t215 = -_hc5[1]*_t214 - _hc5[4]*_t95 - _hc6[1]*_t95;
  const double _t217 = _t16*_t22;
  const double _t218 = _t195*_t217;
  const double _t219 = _t218*_t32;
  const double _t220 = _t216*_t219;
  const double _t221 = -0.4e1*_t17*_t215*_t22*_t32*na*nb + _t220*nb;
  const double _t222 = -0.4e1*_t16*_t17*_t202*_t22*na*nb - 0.4e1*_t16*_t17*_t22*_t32*nb + _t207*_t211 + _t221;
  const double _t223 = -_t185 - _t222;
  const double _t224 = _hc8[0]*_t223;
  const double _t225 = _hc11[10]*_t12;
  const double _t226 = _t212*_t225;
  const double _t229 = _hc10[4]*_t228;
  const double _t230 = _t226 + _t229*ta;
  const double _t231 = _hc7[20]*_t100 - _t230;
  const double _t232 = _hc8[1]*_t92;
  const double _t233 = _t231*_t232;
  const double _t234 = _t224 + _t233;
  const double _t237 = _hc0[1]*_t236;
  const double _t238 = _t237 + _t96;
  const double _t239 = _t238*_t52;
  const double _t245 = _t113*_t244;
  const double _t246 = -_t239 - _t245;
  const double _t247 = _t117*_t246;
  const double _t248 = _t116*_t246;
  const double _t249 = _t122*_t248;
  const double _t250 = _t120*_t249;
  const double _t251 = _t11*_t250;
  const double _t254 = -0.1e1 / 0.6e1*_hc1[0]*_t11*_t253*_t47*_t50*_t54*_t58*_t60*_t61 + _t140;
  const double _t255 = _t251 + _t254;
  const double _t256 = -_t255;
  const double _t257 = _t119*_t147;
  const double _t259 = _t152*_t157;
  const double _t260 = _t248*_t259;
  const double _t261 = -0.5e1 / 0.48e2*_t149*_t258*_t68*_t70*_t72*_t76*_t77*_t78*_t79 + _t168 + _t260;
  const double _t262 = -_t261;
  const double _t263 = _t148*_t174;
  const double _t264 = _t256*_t257 + _t262*_t263;
  const double _t265 = _t264*_t53;
  const double _t266 = _t247 + _t265;
  const double _t267 = _t180*_t266;
  const double _t268 = _t183*_t243;
  const double _t269 = _t238 + _t267 + _t268;
  const double _t273 = _hc2[1]*_t272 + _hc3[1]*_t235;
  const double _t274 = _t206*_t273;
  const double _t275 = -0.4e1*_t16*_t17*_t22*_t271*na*nb - 0.4e1*_t16*_t17*_t22*_t32*na + _t211*_t274 + _t221;
  const double _t276 = -_t269 - _t275;
  const double _t277 = _hc8[0]*_t276;
  const double _t280 = _hc10[1]*_t279;
  const double _t281 = _t226 + _t280*tb;
  const double _t282 = _hc7[20]*_t236 - _t281;
  const double _t283 = _t232*_t282;
  const double _t284 = _t277 + _t283;
  const double _t286 = _hc11[10]*_t285;
  const double _t287 = _t10*_t286;
  const double _t288 = _t232*_t287;
  const double _t289 = _t54*_t64;
  const double _t290 = _t119*_t146*_t289;
  const double _t292 = _t291*_t74;
  const double _t293 = _t292*_t82;
  const double _t294 = (0.5e1 / 0.768e3)*_t148*_t173;
  const double _t295 = (0.1e1 / 0.48e2)*_t290 + _t293*_t294;
  const double _t296 = _t180*_t53;
  const double _t297 = _t295*_t296;
  const double _t298 = _t22*_t32;
  const double _t299 = _hc5[1]*_hc9[1];
  const double _t300 = _t285*_t299;
  const double _t301 = _t137*_t300;
  const double _t302 = -_t297 + _t298*_t301*_t33*nb;
  const double _t303 = _hc8[0]*_t302 + (0.1e1 / 0.2e1)*_t288 + _t297;
  const double _t304 = _t1*_t303;
  const double _t306 = _t305*_t74;
  const double _t307 = _t306*_t82;
  const double _t308 = (0.1e1 / 0.24e2)*_t290 + _t294*_t307;
  const double _t309 = _t296*_t308;
  const double _t312 = _t22*_t311;
  const double _t313 = _t310*_t312;
  const double _t314 = _t301*_t313 - _t309;
  const double _t315 = _hc8[0]*_t314 + _t288 + _t309;
  const double _t316 = _hc10[4]*_t14;
  const double _t317 = _t232*_t316;
  const double _t318 = _hc10[1]*_t15;
  const double _t319 = _t232*_t318;
  const double _t321 = -_hc0[4]*_t320;
  const double _t322 = (_t115 * _t115);
  const double _t323 = _t117*_t322;
  const double _t335 = _t113*_t334;
  const double _t336 = _t102*_t112;
  const double _t337 = _t111*_t336;
  const double _t340 = _hc0[4]*_t339;
  const double _t345 = _hc0[1]*_t344;
  const double _t346 = -_hc0[5]*_t95;
  const double _t347 = _hc0[2]*_t100 + _t346;
  const double _t348 = _t100*_t347;
  const double _t349 = -_hc0[7]*_t95;
  const double _t350 = _hc0[5]*_t100 + _t349;
  const double _t351 = _t345 + _t348 - _t350*_t95;
  const double _t352 = _t340 + _t351;
  const double _t353 = _t352*_t52;
  const double _t355 = _hc0[0]*_t354;
  const double _t357 = _t355*_t356;
  const double _t358 = -_t335 - 0.2e1*_t337 - _t353 - _t357;
  const double _t359 = 0.2e1*_t175;
  const double _t360 = _t121*_t359;
  const double _t361 = (_t143 * _t143);
  const double _t362 = (0.1e1 / (_t145 * _t145));
  const double _t363 = _t362*(-0.1e1 / 0.32e2*_t67 - 0.1e1 / 0.32e2);
  const double _t364 = (_t170 * _t170);
  const double _t365 = (0.1e1 / (_t172 * _t172));
  const double _t366 = _t365*(-0.1e1 / 0.128e3*_t85 - 0.1e1 / 0.128e3);
  const double _t367 = _t144*_t362;
  const double _t368 = (0.1e1 / 0.8e1)*_t367;
  const double _t369 = _t171*_t365;
  const double _t370 = (0.1e1 / 0.16e2)*_t369;
  const double _t373 = _t47*_t58;
  const double _t374 = _t120*_t373;
  const double _t375 = _t372*_t374;
  const double _t376 = _t116*_t322;
  const double _t377 = _t120*_t122;
  const double _t378 = _t376*_t377;
  const double _t379 = _t11*_t378;
  const double _t380 = _t116*_t358;
  const double _t381 = _t377*_t380;
  const double _t382 = (_t116 * _t116);
  const double _t383 = _t152*_t322;
  const double _t384 = _t382*_t383;
  const double _t386 = _t385*_t63;
  const double _t387 = _t386*_t57;
  const double _t388 = _t384*_t387;
  const double _t389 = _t128*_t69;
  const double _t390 = _t111*_t389;
  const double _t391 = _t120*_t390;
  const double _t392 = _t11*_t386;
  const double _t394 = _t121*_t72;
  const double _t395 = _t393*_t394;
  const double _t396 = _t392*_t395;
  const double _t398 = _hc1[7]*_t397;
  const double _t399 = _t324*_t398;
  const double _t400 = _hc1[4]*_t339 + (0.1e1 / 0.36e2)*_t399;
  const double _t401 = _t400*_t62;
  const double _t402 = _t401*_t59;
  const double _t403 = _t402*_t55;
  const double _t404 = _t131*_t76;
  const double _t405 = _t136*_t404;
  const double _t407 = _t406*_t64;
  const double _t408 = (0.35e2 / 0.27e2)*_t407;
  const double _t409 = _t11*_t403 + _t11*_t405 + _t11*_t408;
  const double _t410 = (0.7e1 / 0.9e1)*_t138;
  const double _t411 = _t129*_t410;
  const double _t413 = _t130*_t52;
  const double _t414 = _t128*_t413;
  const double _t415 = _t412*_t414;
  const double _t416 = _t123*_t131;
  const double _t417 = _t412*_t416;
  const double _t418 = _t123*_t410;
  const double _t419 = -_t11*_t411 - _t11*_t415 + _t11*_t417 + _t11*_t418;
  const double _t420 = _t11*_t375 - _t11*_t381 + _t11*_t388 + _t11*_t391 - _t379 - _t396 + _t409 + _t419;
  const double _t421 = (0.5e1 / 0.24e2)*_t53 + 0.5e1 / 0.24e2;
  const double _t422 = -_t421;
  const double _t423 = _t156*_t422;
  const double _t425 = _t149*_t73;
  const double _t426 = _t425*_t68;
  const double _t427 = _t426*_t83;
  const double _t428 = (0.1e1 / (_t53 * _t53 * _t53 * _t53));
  const double _t429 = _t382*_t428;
  const double _t430 = _t322*_t429;
  const double _t431 = (0.5e1 / 0.8e1)*_t156;
  const double _t435 = _t150*_t83;
  const double _t436 = _t68*_t73;
  const double _t437 = _t435*_t436;
  const double _t439 = _t154*_t438;
  const double _t440 = _t153*_t439;
  const double _t442 = _t440*_t441;
  const double _t445 = ((_hc1[4]) * (_hc1[4]));
  const double _t446 = _t38*_t444*_t445*_t75;
  const double _t447 = _t443*_t446;
  const double _t449 = _t75*_t81;
  const double _t450 = _t448*_t449;
  const double _t452 = _hc1[4]*_t451 + (0.1e1 / 0.18e2)*_t399;
  const double _t453 = _t452*_t75;
  const double _t454 = _hc1[0]*_t453*_t80;
  const double _t456 = _t165*_t75;
  const double _t457 = _t198*_t456;
  const double _t458 = (0.5e1 / 0.288e3)*_t447 + (0.595e3 / 0.216e3)*_t450 + _t454*_t455 + (0.35e2 / 0.108e3)*_t457;
  const double _t459 = _t160*_t426;
  const double _t460 = _t150*_t459;
  const double _t461 = _t150*_t426;
  const double _t462 = (0.5e1 / 0.72e2)*_t166;
  const double _t464 = _t160*_t463;
  const double _t465 = _t153*_t464;
  const double _t466 = _t153*_t463;
  const double _t467 = (0.5e1 / 0.36e2)*_t166;
  const double _t468 = -0.35e2 / 0.36e2*_t460 - _t461*_t462 + (0.35e2 / 0.18e2)*_t465 + _t466*_t467;
  const double _t469 = -_t259*_t380 + _t424*_t427 + _t430*_t431 + _t434*_t437 - _t442 + _t458 + _t468;
  const double _t470 = _t383*_t423 + _t469;
  const double _t471 = _t142*_t368 + _t169*_t370 + _t257*_t420 + _t263*_t470 + _t361*_t363 + _t364*_t366;
  const double _t472 = _t117*_t358 + _t323 + _t360 + _t471*_t53;
  const double _t473 = _t180*_t472;
  const double _t474 = _t183*_t333;
  const double _t475 = -_t177;
  const double _t476 = (0.1e1 / (_t178 * _t178));
  const double _t477 = _t476*_t90;
  const double _t478 = _t177*_t477;
  const double _t479 = _t475*_t478;
  const double _t480 = _t88*_t89;
  const double _t481 = _t45*_t480;
  const double _t482 = _t110*_t481;
  const double _t483 = _t126*_t482;
  const double _t484 = _t179*_t182;
  const double _t485 = _t177*_t484;
  const double _t486 = _t110*_t485;
  const double _t487 = 0.2e1*_t486;
  const double _t488 = _t352 + _t473 + _t474 + _t479 + _t483 + _t487;
  const double _t490 = _t218*_t489;
  const double _t504 = _t202*_t218;
  const double _t505 = 0.16e2*_t504;
  const double _t506 = _t505*na;
  const double _t515 = _hc2[1]*_t511 + _hc2[2]*_t510 + _hc3[1]*_t513 + _hc3[2]*_t514;
  const double _t516 = _t206*_t515;
  const double _t521 = _t21*_t215;
  const double _t522 = _t205*_t521;
  const double _t523 = _t520*_t522;
  const double _t524 = -_hc5[5]*_t214 - _hc5[7]*_t95;
  const double _t525 = -_hc5[2]*_t214 - _hc5[5]*_t95;
  const double _t526 = _hc6[2]*_t397;
  const double _t530 = _hc5[4]*_t339 + _hc6[1]*_t339 - _t214*_t525 + _t299*_t529 + _t526*_t527;
  const double _t531 = -_t524*_t95 + _t530;
  const double _t532 = _t215*_t22;
  const double _t533 = _t532*na;
  const double _t535 = _t533*_t534;
  const double _t536 = -0.24e2*_t16*_t22*_t24*_t32*na*nb - 0.4e1*_t17*_t22*_t32*_t531*na*nb + _t535*nb;
  const double _t537 = 0.8e1*_t16*_t17*_t202*_t22*nb + 0.4e1*_t16*_t17*_t22*_t503*na*nb + 0.16e2*_t16*_t19*_t195*_t20*_t205*_t32*na*nb + 0.8e1*_t17*_t202*_t215*_t22*na*nb + 0.8e1*_t17*_t215*_t22*_t32*nb - _t207*_t509 - _t207*_t519 - _t211*_t516 - _t488 - _t490*nb - _t506*nb - _t523*nb - _t536;
  const double _t538 = _hc8[0]*_t537;
  const double _t541 = _hc10[4]*_t540;
  const double _t542 = _t225*_t528;
  const double _t543 = _hc7[20]*_t344;
  const double _t544 = _hc10[23]*_t228;
  const double _t545 = _t544*ta;
  const double _t546 = _hc10[16]*_t213;
  const double _t547 = _hc11[26]*_t100 - _t546;
  const double _t548 = _hc11[26]*_t213;
  const double _t549 = _hc7[30]*_t100 - _t545 - _t548;
  const double _t550 = _t100*_t549;
  const double _t551 = -_t100*_t545 - _t213*_t547 + _t541*ta + _t542 + _t543 + _t550;
  const double _t552 = _t232*_t551;
  const double _t553 = (_t231 * _t231);
  const double _t554 = _hc8[2]*_t92;
  const double _t555 = _t553*_t554;
  const double _t556 = _hc8[1]*_t231;
  const double _t557 = _t223*_t556;
  const double _t558 = _t538 + _t552 + _t555 + 0.2e1*_t557;
  const double _t561 = _t218*_t271;
  const double _t565 = _t207*_t271;
  const double _t566 = _t202*_t274;
  const double _t567 = _hc2[2]*_t204;
  const double _t568 = _hc3[2]*_t99;
  const double _t569 = _hc2[1]*_t343 - _hc3[1]*_t343 + _t235*_t568 + _t272*_t567;
  const double _t570 = _t206*_t569;
  const double _t571 = _t273*_t521;
  const double _t579 = _t113*_t578;
  const double _t581 = _t102*_t580;
  const double _t582 = _t112*_t238;
  const double _t583 = _t111*_t582;
  const double _t584 = _hc0[2]*_t236 + _t346;
  const double _t585 = _t100*_t584;
  const double _t586 = _hc0[5]*_t236 + _t349;
  const double _t587 = _t340 - _t586*_t95;
  const double _t588 = _hc0[1]*_t343 + _t585 + _t587;
  const double _t589 = _t52*_t588;
  const double _t590 = _t258*_t355;
  const double _t591 = _t111*_t590;
  const double _t592 = -_t579 - _t581 - _t583 - _t589 - _t591;
  const double _t593 = _t121*_t264;
  const double _t594 = (0.1e1 / 0.32e2)*_t367;
  const double _t595 = (0.1e1 / 0.128e3)*_t369;
  const double _t596 = (0.7e1 / 0.18e2)*_t138;
  const double _t597 = _t253*_t373;
  const double _t598 = _t596*_t597;
  const double _t599 = _t129*_t596;
  const double _t600 = _t413*_t58;
  const double _t601 = _t253*_t600;
  const double _t602 = _t134*_t601;
  const double _t603 = _t134*_t414;
  const double _t606 = _t374*_t605;
  const double _t607 = _t116*_t592;
  const double _t608 = _t377*_t607;
  const double _t609 = _t244*_t389;
  const double _t610 = _t120*_t609;
  const double _t611 = _t134*_t416;
  const double _t612 = _t131*_t249;
  const double _t613 = _t134*_t612;
  const double _t614 = _t11*_t596;
  const double _t615 = _t120*_t253;
  const double _t616 = _t11*_t615;
  const double _t617 = _t394*_t47;
  const double _t618 = _t11*_t120;
  const double _t619 = _t248*_t72;
  const double _t620 = _t393*_t619;
  const double _t621 = _t152*_t382;
  const double _t622 = _t387*_t621;
  const double _t623 = _t115*_t246;
  const double _t624 = -_t11*_t598 - _t11*_t599 - _t11*_t602 - _t11*_t603 + _t11*_t606 - _t11*_t608 + _t11*_t610 + _t11*_t611 + _t11*_t613 + _t11*_t622*_t623 + _t123*_t614 - _t125*_t246 + _t249*_t614 + _t409 - _t616*_t617 - _t618*_t620;
  const double _t625 = _t258*_t459;
  const double _t627 = _t258*_t426;
  const double _t630 = _t152*_t248*_t464;
  const double _t633 = _t152*_t248;
  const double _t634 = _t439*_t633;
  const double _t635 = _t463*_t633;
  const double _t636 = -_t158*_t246 - _t167*_t461 - _t167*_t627 - _t259*_t607 + _t427*_t626 + _t429*_t431*_t623 + _t437*_t629 - _t440*_t631 + _t458 - 0.35e2 / 0.72e2*_t460 + _t462*_t466 + _t462*_t635 + (0.35e2 / 0.36e2)*_t465 - 0.35e2 / 0.72e2*_t625 + (0.35e2 / 0.36e2)*_t630 - _t632*_t634;
  const double _t637 = _t255*_t368 - _t256*_t594 + _t257*_t624 + _t261*_t370 - _t262*_t595 + _t263*_t636;
  const double _t638 = _t117*_t592 + _t118*_t246 + _t175*_t248 + _t53*_t637 + _t593;
  const double _t639 = _t180*_t638;
  const double _t640 = _t183*_t577;
  const double _t641 = _t243*_t484;
  const double _t642 = _t177*_t641;
  const double _t643 = _t266*_t484;
  const double _t644 = _t110*_t643;
  const double _t645 = -_t266;
  const double _t646 = _t478*_t645;
  const double _t647 = _t252*_t482;
  const double _t648 = _t588 + _t639 + _t640 + _t642 + _t644 + _t646 + _t647;
  const double _t649 = 0.4e1*_t16*_t17*_t202*_t22*na + 0.4e1*_t16*_t17*_t22*_t271*nb + 0.4e1*_t16*_t17*_t22*_t32 + 0.4e1*_t16*_t17*_t22*_t560*na*nb + 0.8e1*_t16*_t19*_t195*_t20*_t205*_t32*na*nb + 0.8e1*_t16*_t19*_t195*_t20*_t273*_t32*na*nb + 0.4e1*_t17*_t202*_t215*_t22*na*nb + 0.4e1*_t17*_t215*_t22*_t271*na*nb + 0.4e1*_t17*_t215*_t22*_t32*na + 0.4e1*_t17*_t215*_t22*_t32*nb - _t207*_t563 - _t209*_t274*nb - _t211*_t522 - _t211*_t570 - _t211*_t571 - _t219*_t507 - _t220 - _t504*_t562 - _t536 - _t561*_t562 - _t564*_t565 - _t564*_t566 - _t648;
  const double _t650 = _hc8[0]*_t649;
  const double _t651 = _hc10[21]*_t279;
  const double _t652 = _t651*tb;
  const double _t653 = _hc7[30]*_t236 - _t548 - _t652;
  const double _t654 = _t100*_t653;
  const double _t655 = _hc11[26]*_t236 - _t546;
  const double _t656 = -_t213*_t655 + _t542;
  const double _t657 = _hc7[20]*_t343 - _t236*_t545 + _t654 + _t656;
  const double _t658 = _t232*_t657;
  const double _t659 = _t276*_t556;
  const double _t660 = _hc8[1]*_t282;
  const double _t661 = _t223*_t660;
  const double _t662 = _t231*_t554;
  const double _t663 = _t282*_t662;
  const double _t664 = (_t246 * _t246);
  const double _t665 = _t117*_t664;
  const double _t671 = _t113*_t670;
  const double _t674 = _hc0[1]*_t673;
  const double _t675 = _t236*_t584;
  const double _t676 = _t674 + _t675;
  const double _t677 = _t587 + _t676;
  const double _t678 = _t52*_t677;
  const double _t679 = _t244*_t590;
  const double _t680 = -_t238*_t672 - _t671 - _t678 - _t679;
  const double _t681 = 0.2e1*_t264;
  const double _t682 = (_t256 * _t256);
  const double _t683 = (_t262 * _t262);
  const double _t684 = _t255*_t256;
  const double _t685 = _t119*_t362;
  const double _t686 = (0.1e1 / 0.8e1)*_t685;
  const double _t687 = _t261*_t262;
  const double _t688 = _t148*_t365;
  const double _t689 = (0.1e1 / 0.16e2)*_t688;
  const double _t692 = _t374*_t691;
  const double _t693 = _t116*_t664;
  const double _t694 = _t377*_t693;
  const double _t695 = _t11*_t694;
  const double _t696 = _t116*_t680;
  const double _t697 = _t377*_t696;
  const double _t698 = _t152*_t664;
  const double _t699 = _t382*_t698;
  const double _t700 = _t387*_t699;
  const double _t701 = _t244*_t58*_t69;
  const double _t702 = _t615*_t701;
  const double _t704 = _t619*_t703;
  const double _t705 = _t410*_t597;
  const double _t706 = _t412*_t601;
  const double _t707 = _t412*_t612;
  const double _t708 = _t249*_t410;
  const double _t709 = -_t11*_t705 - _t11*_t706 + _t11*_t707 + _t11*_t708;
  const double _t710 = _t11*_t692 - _t11*_t697 + _t11*_t700 + _t11*_t702 - _t392*_t704 + _t409 - _t695 + _t709;
  const double _t712 = _t429*_t664;
  const double _t714 = _t436*_t713;
  const double _t716 = -_t462*_t627 + _t467*_t635 - 0.35e2 / 0.36e2*_t625 + (0.35e2 / 0.18e2)*_t630;
  const double _t717 = -_t259*_t696 + _t427*_t711 + _t431*_t712 + _t458 - _t634*_t715 + _t714*_t83 + _t716;
  const double _t718 = _t152*_t423*_t664 + _t717;
  const double _t719 = _t257*_t710 + _t263*_t718 + _t363*_t682 + _t366*_t683 + _t684*_t686 + _t687*_t689;
  const double _t720 = _t117*_t680 + _t248*_t681 + _t53*_t719 + _t665;
  const double _t721 = _t180*_t720;
  const double _t722 = _t183*_t669;
  const double _t723 = _t477*_t645;
  const double _t724 = _t266*_t723;
  const double _t725 = _t252*_t481;
  const double _t726 = _t243*_t725;
  const double _t727 = 0.2e1*_t641;
  const double _t728 = _t266*_t727;
  const double _t729 = _t677 + _t721 + _t722 + _t724 + _t726 + _t728;
  const double _t733 = _t561*_t732;
  const double _t738 = _hc2[1]*_t735 + _hc2[2]*_t737 + _hc3[1]*_t736 + _hc3[2]*_t734;
  const double _t739 = _t206*_t738;
  const double _t740 = _t209*_t739;
  const double _t742 = _t520*_t571;
  const double _t743 = 0.8e1*_t16*_t17*_t22*_t271*na + 0.4e1*_t16*_t17*_t22*_t731*na*nb + 0.16e2*_t16*_t19*_t195*_t20*_t273*_t32*na*nb + 0.8e1*_t17*_t215*_t22*_t271*na*nb + 0.8e1*_t17*_t215*_t22*_t32*na - _t210*_t740 - _t274*_t520 - _t274*_t741 - _t490*na - _t536 - _t729 - _t733*na - _t742*nb;
  const double _t744 = _hc8[0]*_t743;
  const double _t745 = _hc7[20]*_t673;
  const double _t746 = _t236*_t653;
  const double _t749 = _hc10[1]*_t748;
  const double _t750 = -_t236*_t652 + _t656 + _t745 + _t746 + _t749*tb;
  const double _t751 = _t232*_t750;
  const double _t752 = (_t282 * _t282);
  const double _t753 = _t554*_t752;
  const double _t754 = 0.2e1*_t660;
  const double _t755 = _t276*_t754 + _t744 + _t751 + _t753;
  const double _t757 = _t205*_t21;
  const double _t758 = _t301*_t32;
  const double _t759 = _t757*_t758;
  const double _t760 = ((_hc9[1]) * (_hc9[1]));
  const double _t761 = _hc5[2]*_t760;
  const double _t762 = _t133*_t761;
  const double _t763 = (0.2e1 / 0.3e1)*_t762;
  const double _t767 = _hc9[1]*_t285;
  const double _t768 = _hc5[5]*_t767;
  const double _t769 = _t324*_t768;
  const double _t770 = -_t299*_t765 - _t763 - _t766*_t769;
  const double _t772 = _t299*_t771;
  const double _t773 = -0.4e1*_t17*_t22*_t32*_t770*na*nb + _t313*_t772;
  const double _t774 = _t121*_t295;
  const double _t775 = _t135 + _t139;
  const double _t776 = -0.1e1 / 0.6e1*_hc1[0]*_t127*_t47*_t50*_t54*_t58*_t60*_t61 + _t124 + _t775;
  const double _t777 = -_t776;
  const double _t778 = _t155*_t82;
  const double _t779 = _t152*_t778;
  const double _t780 = _t121*_t779;
  const double _t781 = (0.5e1 / 0.24e2)*_t780;
  const double _t782 = _t291*_t781;
  const double _t783 = _t162*_t291 + _t167*_t292;
  const double _t784 = -0.5e1 / 0.48e2*_t149*_t150*_t291*_t70*_t72*_t76*_t77*_t78*_t79 + _t782 + _t783;
  const double _t785 = -_t784;
  const double _t786 = _t289*_t367;
  const double _t787 = (0.15e2 / 0.2048e4)*_t369;
  const double _t788 = (0.1e1 / 0.8e1)*_t119*_t146*_t777 + (0.1e1 / 0.16e2)*_t148*_t173*_t785 - _t293*_t787 - 0.5e1 / 0.192e3*_t786;
  const double _t789 = _t53*_t788 + _t774;
  const double _t790 = _t180*_t789;
  const double _t791 = _t110*_t484;
  const double _t792 = _t295*_t53;
  const double _t793 = _t791*_t792;
  const double _t794 = _t478*_t792;
  const double _t795 = _t790 + _t793 - _t794;
  const double _t796 = 0.2e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32*nb - _t756*_t759 - _t773 - _t795;
  const double _t797 = _hc8[0]*_t796;
  const double _t798 = _t302*_t556;
  const double _t799 = _hc10[16]*_t133;
  const double _t800 = (0.2e1 / 0.3e1)*_t799;
  const double _t801 = _t286*_t764 + _t800;
  const double _t802 = (0.1e1 / 0.2e1)*_hc11[26]*_t10*_t100*_t285 - _t801;
  const double _t803 = _t232*_t802;
  const double _t804 = _hc8[1]*_t223;
  const double _t805 = _t287*_t804;
  const double _t806 = _t287*_t662;
  const double _t807 = _t795 + _t797 + _t798 + _t803 + (0.1e1 / 0.2e1)*_t805 + (0.1e1 / 0.2e1)*_t806;
  const double _t808 = _t1*_t807 + _t303;
  const double _t809 = _t310*_t757;
  const double _t810 = _t301*_t311;
  const double _t811 = (0.4e1 / 0.3e1)*_t762;
  const double _t814 = -_t299*_t812 - _t769*_t813 - _t811;
  const double _t815 = _t298*_t772;
  const double _t816 = -0.4e1*_t17*_t22*_t32*_t814*na*nb + _t562*_t815;
  const double _t817 = _t121*_t308;
  const double _t818 = _t123*_t386;
  const double _t819 = _t132*_t133;
  const double _t820 = (0.1e1 / 0.6e1)*_t819;
  const double _t821 = _t410*_t59;
  const double _t822 = _t820 + _t821;
  const double _t823 = -0.1e1 / 0.3e1*_hc1[0]*_t127*_t47*_t50*_t54*_t58*_t60*_t61 + _t818 + _t822;
  const double _t824 = -_t823;
  const double _t825 = _t305*_t781;
  const double _t826 = _t162*_t305 + _t167*_t306;
  const double _t827 = -0.5e1 / 0.48e2*_t149*_t150*_t305*_t70*_t72*_t76*_t77*_t78*_t79 + _t825 + _t826;
  const double _t828 = -_t827;
  const double _t829 = (0.1e1 / 0.8e1)*_t119*_t146*_t824 + (0.1e1 / 0.16e2)*_t148*_t173*_t828 - _t307*_t787 - 0.5e1 / 0.96e2*_t786;
  const double _t830 = _t53*_t829 + _t817;
  const double _t831 = _t180*_t830;
  const double _t832 = _t308*_t53;
  const double _t833 = _t791*_t832;
  const double _t834 = _t478*_t832;
  const double _t835 = _t831 + _t833 - _t834;
  const double _t836 = 0.4e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32*nb - _t809*_t810 - _t816 - _t835;
  const double _t837 = _hc8[0]*_t836;
  const double _t838 = _t314*_t556;
  const double _t839 = (0.4e1 / 0.3e1)*_t799;
  const double _t840 = _t212*_t286 + _t839;
  const double _t841 = _hc11[26]*_t10*_t100*_t285 - _t840;
  const double _t842 = _t232*_t841;
  const double _t843 = _t805 + _t806;
  const double _t844 = _t835 + _t837 + _t838 + _t842 + _t843;
  const double _t845 = _t21*_t273;
  const double _t846 = _t758*_t845;
  const double _t847 = -0.1e1 / 0.6e1*_hc1[0]*_t253*_t47*_t50*_t54*_t58*_t60*_t61 + _t250 + _t775;
  const double _t848 = -_t847;
  const double _t849 = _t248*_t779;
  const double _t850 = (0.5e1 / 0.24e2)*_t849;
  const double _t851 = -0.5e1 / 0.48e2*_t149*_t258*_t291*_t70*_t72*_t76*_t77*_t78*_t79 + _t291*_t850 + _t783;
  const double _t852 = -_t851;
  const double _t853 = (0.5e1 / 0.192e3)*_t289;
  const double _t854 = _t256*_t685;
  const double _t855 = _t262*_t688;
  const double _t856 = (0.15e2 / 0.2048e4)*_t855;
  const double _t857 = (0.1e1 / 0.8e1)*_t119*_t146*_t848 + (0.1e1 / 0.16e2)*_t148*_t173*_t852 - _t293*_t856 - _t853*_t854;
  const double _t858 = _t248*_t295 + _t53*_t857;
  const double _t859 = _t180*_t858;
  const double _t860 = _t266*_t477;
  const double _t861 = _t792*_t860;
  const double _t862 = _t641*_t792 + _t859 - _t861;
  const double _t863 = 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*na*nb + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32*na - _t756*_t846 - _t773 - _t862;
  const double _t864 = _hc8[0]*_t863;
  const double _t865 = _t302*_t660;
  const double _t866 = (0.1e1 / 0.2e1)*_hc11[26]*_t10*_t236*_t285 - _t801;
  const double _t867 = _t232*_t866;
  const double _t868 = _hc8[1]*_t276;
  const double _t869 = _t287*_t868;
  const double _t870 = _t282*_t554;
  const double _t871 = _t287*_t870;
  const double _t872 = _t862 + _t864 + _t865 + _t867 + (0.1e1 / 0.2e1)*_t869 + (0.1e1 / 0.2e1)*_t871;
  const double _t873 = _t1*_t872 + _t303;
  const double _t874 = _t310*_t810;
  const double _t875 = _t249*_t386;
  const double _t876 = -0.1e1 / 0.3e1*_hc1[0]*_t253*_t47*_t50*_t54*_t58*_t60*_t61 + _t822 + _t875;
  const double _t877 = -_t876;
  const double _t878 = -0.5e1 / 0.48e2*_t149*_t258*_t305*_t70*_t72*_t76*_t77*_t78*_t79 + _t305*_t850 + _t826;
  const double _t879 = -_t878;
  const double _t880 = (0.5e1 / 0.96e2)*_t289;
  const double _t881 = (0.1e1 / 0.8e1)*_t119*_t146*_t877 + (0.1e1 / 0.16e2)*_t148*_t173*_t879 - _t307*_t856 - _t854*_t880;
  const double _t882 = _t248*_t308 + _t53*_t881;
  const double _t883 = _t180*_t882;
  const double _t884 = _t832*_t860;
  const double _t885 = _t641*_t832 + _t883 - _t884;
  const double _t886 = 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32*na - _t816 - _t845*_t874 - _t885;
  const double _t887 = _hc8[0]*_t886;
  const double _t888 = _t314*_t660;
  const double _t889 = _hc11[26]*_t10*_t236*_t285 - _t840;
  const double _t890 = _t232*_t889;
  const double _t891 = _t869 + _t871;
  const double _t892 = _t885 + _t887 + _t888 + _t890 + _t891;
  const double _t894 = _hc10[23]*_t893;
  const double _t895 = -_t229 + _t894;
  const double _t896 = _t232*_t895;
  const double _t897 = _t316*_t662;
  const double _t898 = _t316*_t804;
  const double _t899 = _t896 + _t897 + _t898;
  const double _t900 = _hc10[21]*_t15;
  const double _t901 = _t100*_t900;
  const double _t902 = _t232*_t901;
  const double _t903 = _t318*_t662;
  const double _t904 = _t318*_t804;
  const double _t905 = _t902 + _t903 + _t904;
  const double _t906 = _hc10[23]*_t236;
  const double _t907 = _t14*_t906;
  const double _t908 = _t232*_t907;
  const double _t909 = _t316*_t870;
  const double _t910 = _t316*_t868;
  const double _t911 = _t908 + _t909 + _t910;
  const double _t912 = _hc10[21]*_t15*_t236 - _t280;
  const double _t913 = _t232*_t912;
  const double _t914 = _t318*_t870;
  const double _t915 = _t318*_t868;
  const double _t916 = _t913 + _t914 + _t915;
  const double _t918 = _t299*_t917;
  const double _t919 = _t137*_t918;
  const double _t920 = _t312*_t919;
  const double _t922 = _t74*_t82;
  const double _t925 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t929 = _t428*_t60*_t924*_t925*_t926*_t927*_t928;
  const double _t930 = _t688*_t929;
  const double _t931 = (0.25e2 / 0.32768e5)*_t930;
  const double _t932 = (0.5e1 / 0.384e3)*_t148*_t173*_t69*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.384e3*_t685*_t922 - _t923*_t931;
  const double _t933 = (_t295 * _t295);
  const double _t934 = _t477*_t71;
  const double _t935 = _t296*_t932 - _t933*_t934;
  const double _t936 = _hc5[2]*_t22*_t32*_t76*_t760*_t921*na*nb - _t920*nb - _t935;
  const double _t937 = _hc8[1]*_t302;
  const double _t938 = _t287*_t937;
  const double _t939 = _hc11[10]*_t917;
  const double _t940 = _t10*_t939;
  const double _t941 = _t232*_t940;
  const double _t943 = _hc10[16]*_t942;
  const double _t944 = _t232*_t943;
  const double _t945 = ((_hc11[10]) * (_hc11[10]));
  const double _t946 = _t942*_t945;
  const double _t947 = _t554*_t946;
  const double _t948 = _hc8[0]*_t936 + _t935 + _t938 - 0.1e1 / 0.4e1*_t941 + (0.1e1 / 0.4e1)*_t944 + (0.1e1 / 0.4e1)*_t947;
  const double _t949 = _t1*_t948;
  const double _t950 = _t298*nb;
  const double _t951 = _t919*_t950;
  const double _t952 = -0.5e1 / 0.192e3*_t148*_t173*_t69*_t70*_t72*_t76*_t77*_t78*_t79 + (0.5e1 / 0.192e3)*_t685*_t922;
  const double _t953 = -_t291*_t305*_t931 - _t952;
  const double _t954 = _t295*_t934;
  const double _t955 = _t296*_t953 - _t308*_t954;
  const double _t956 = 0.2e1*_hc5[2]*_t22*_t32*_t76*_t760*_t921*na*nb - _t33*_t951 - _t955;
  const double _t957 = _hc8[1]*_t314;
  const double _t958 = (0.1e1 / 0.2e1)*_t287;
  const double _t959 = _hc8[0]*_t956 + _t938 - 0.1e1 / 0.2e1*_t941 + (0.1e1 / 0.2e1)*_t944 + (0.1e1 / 0.2e1)*_t947 + _t955 + _t957*_t958;
  const double _t960 = _t1*_t959;
  const double _t962 = -0.5e1 / 0.96e2*_t148*_t173*_t69*_t70*_t72*_t76*_t77*_t78*_t79 + (0.5e1 / 0.96e2)*_t685*_t922;
  const double _t963 = -_t931*_t961 - _t962;
  const double _t964 = (_t308 * _t308);
  const double _t965 = _t296*_t963 - _t934*_t964;
  const double _t966 = 0.4e1*_hc5[2]*_t22*_t32*_t76*_t760*_t921*na*nb - _t310*_t920 - _t965;
  const double _t967 = 0.2e1*_t957;
  const double _t968 = _hc8[0]*_t966 + _t287*_t967 - _t941 + _t944 + _t947 + _t965;
  const double _t969 = _t316*_t554;
  const double _t970 = _t316*_t937 + _t958*_t969;
  const double _t971 = _t1*_t970;
  const double _t972 = _t318*_t554;
  const double _t973 = _t318*_t937 + _t958*_t972;
  const double _t974 = _t1*_t973;
  const double _t975 = _t287*_t554;
  const double _t976 = _t316*_t957 + _t316*_t975;
  const double _t977 = _t318*_t957 + _t318*_t975;
  const double _t979 = ((_hc10[4]) * (_hc10[4]))*_t978;
  const double _t980 = _t554*_t979;
  const double _t981 = _t316*_t318;
  const double _t982 = _t554*_t981;
  const double _t984 = ((_hc10[1]) * (_hc10[1]))*_t983;
  const double _t985 = _t554*_t984;
  const double _t986 = _hc0[4]*_t4*_t764;
  const double _t989 = _t195*_t32*_t532;
  const double _t1006 = _t218*_t503;
  const double _t1008 = _t195*_t202*_t532;
  const double _t1013 = _t202*_t207;
  const double _t1014 = _t1012*_t522;
  const double _t1025 = _t206*_t211;
  const double _t1030 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t1031 = _t21*(_t530 + _t94*((0.1e1 / 0.36e2)*_hc5[7]*_t94 + _hc9[1]*_t1030*_t12*_t54));
  const double _t1032 = _t1031*_t205;
  const double _t1033 = _t515*_t521;
  const double _t1037 = _t1036*_t207;
  const double _t1038 = (_t115 * _t115 * _t115);
  const double _t1039 = -0.2e1*_t335 - 0.4e1*_t337 - 0.2e1*_t353 - 0.2e1*_t357;
  const double _t1052 = _t111*_t355;
  const double _t1053 = _t150*_t355;
  const double _t1056 = _hc0[0]*_t51;
  const double _t1057 = _t1056*_t356;
  const double _t1060 = _hc0[4]*_t1059;
  const double _t1061 = -_t1060;
  const double _t1067 = _hc0[7]*_t339;
  const double _t1068 = -_hc0[9]*_t95;
  const double _t1069 = -_hc0[8]*_t95;
  const double _t1070 = _hc0[6]*_t100 + _t1069;
  const double _t1071 = _hc0[5]*_t339;
  const double _t1072 = -_hc0[6]*_t95;
  const double _t1073 = _hc0[1]*_t1065 + _t100*(_hc0[2]*_t344 + _t100*(_hc0[3]*_t100 + _t1072) - _t1070*_t95 + _t1071) + _t1061 + _t1066*_t347 + _t350*_t451 - _t95*(_hc0[5]*_t344 + _t100*_t1070 + _t1067 - _t95*(_hc0[8]*_t100 + _t1068));
  const double _t1074 = -0.3e1*_t102*_t1054 + _t1051*_t113 - _t1052*_t424 - 0.2e1*_t1053*_t334 - 0.3e1*_t1055*_t352 - _t1057*_t434 - _t1073*_t52 - 0.3e1*_t334*_t336;
  const double _t1075 = _hc0[1]*_t204;
  const double _t1076 = _t1075 + _t96;
  const double _t1077 = -_t1076;
  const double _t1078 = _t1077*_t47*_t48*_t50 - _t114;
  const double _t1079 = _t116*_t377;
  const double _t1080 = _t1079*_t11;
  const double _t1081 = _t1078*_t1080 + _t141;
  const double _t1082 = -_t1081;
  const double _t1084 = _t116*_t259;
  const double _t1085 = _t1078*_t1084 + _t168;
  const double _t1086 = -_t1083*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - _t1085;
  const double _t1087 = _t1082*_t257 + _t1086*_t263;
  const double _t1088 = (0.1e1 / (_t145 * _t145 * _t145));
  const double _t1089 = _t1088*((0.1e1 / 0.128e3)*_t67 + 0.1e1 / 0.128e3);
  const double _t1090 = (0.1e1 / (_t172 * _t172 * _t172));
  const double _t1091 = _t1090*((0.1e1 / 0.1024e4)*_t85 + 0.1e1 / 0.1024e4);
  const double _t1092 = _t1088*_t119;
  const double _t1093 = _t1092*_t361;
  const double _t1094 = (0.1e1 / 0.32e2)*_t1093;
  const double _t1095 = _t1078*_t116;
  const double _t1096 = _t122*_t386;
  const double _t1097 = _t1096*_t11;
  const double _t1098 = _t11*_t820 + _t11*_t821;
  const double _t1099 = _t1098 - _t11*_t129*_t386;
  const double _t1100 = _t154*_t425;
  const double _t1101 = _t1090*_t148;
  const double _t1102 = _t1101*_t364;
  const double _t1103 = (0.1e1 / 0.128e3)*_t1102;
  const double _t1104 = (0.5e1 / 0.12e2)*_t156;
  const double _t1105 = _t1104*_t152;
  const double _t1106 = (0.35e2 / 0.36e2)*_t161;
  const double _t1107 = _t1106*_t68 + _t462*_t75;
  const double _t1108 = _t11*_t818;
  const double _t1109 = _t1088*_t144;
  const double _t1110 = _t1109*_t142;
  const double _t1111 = (0.1e1 / 0.8e1)*_t1110;
  const double _t1112 = _t1104*_t153;
  const double _t1113 = _t1090*_t171;
  const double _t1114 = _t1113*_t169;
  const double _t1115 = (0.1e1 / 0.16e2)*_t1114;
  const double _t1117 = _t1116*_t129*_t63;
  const double _t1119 = _t1118*_t414;
  const double _t1120 = _t373*_t386;
  const double _t1121 = _t1120*_t372;
  const double _t1122 = _t1096*_t376;
  const double _t1123 = _t1096*_t380;
  const double _t1124 = _t386*_t390;
  const double _t1125 = _t1118*_t416;
  const double _t1126 = _t57*_t63;
  const double _t1127 = _t1126*_t764;
  const double _t1128 = _t1127*_t384;
  const double _t1129 = _t123*_t63;
  const double _t1130 = _t1116*_t1129;
  const double _t1131 = _t63*_t764;
  const double _t1132 = _t1131*_t395;
  const double _t1133 = _t385*_t402;
  const double _t1134 = (0.7e1 / 0.9e1)*_t132*_t76;
  const double _t1135 = (0.70e2 / 0.27e2)*_t407;
  const double _t1136 = _t11*_t1133 + _t11*_t1134 + _t11*_t1135;
  const double _t1137 = _t420*_t685;
  const double _t1138 = (0.5e1 / 0.24e2)*_t1100;
  const double _t1139 = -0.5e1 / 0.12e2*_t53 - 0.5e1 / 0.12e2;
  const double _t1140 = _t154*_t73;
  const double _t1141 = (0.5e1 / 0.18e2)*_t166;
  const double _t1143 = _t1142*_t454 + (0.5e1 / 0.144e3)*_t447 + (0.595e3 / 0.108e3)*_t450 + (0.35e2 / 0.54e2)*_t457;
  const double _t1144 = _t470*_t688;
  const double _t1145 = _t11*_t600;
  const double _t1146 = _t1145*_t372;
  const double _t1148 = _t372*_t373;
  const double _t1150 = _t1149*_t138;
  const double _t1151 = (_t116 * _t116 * _t116);
  const double _t1152 = _t1038*_t1151;
  const double _t1154 = _t1126*_t1153*_t428;
  const double _t1156 = _t1155*_t384;
  const double _t1157 = _t1156*_t131;
  const double _t1160 = _t123*_t401;
  const double _t1162 = _t128*_t130;
  const double _t1163 = _t1055*_t1162;
  const double _t1164 = (0.7e1 / 0.3e1)*_t138;
  const double _t1165 = _t123*_t404;
  const double _t1167 = _t1129*_t1166;
  const double _t1168 = _t1159*_t63;
  const double _t1169 = _t393*_t72;
  const double _t1170 = _t1168*_t1169;
  const double _t1171 = -0.2e1*_t1075 - _t321;
  const double _t1173 = _t1172*_t394;
  const double _t1174 = _t133*_t398;
  const double _t1175 = _hc1[7]*_t339 + _hc1[9]*_t397*_t527;
  const double _t1177 = (0.35e2 / 0.18e2)*_t11*_t132*_t159 - 0.1e1 / 0.6e1*_t11*_t50*_t54*_t57*_t58*_t60*_t61*(-_hc1[4]*_t1059 - 0.2e1 / 0.27e2*_t1174 - _t1175*_t95) + _t1149*_t137*_t402 + (0.455e3 / 0.81e2)*_t1176*_t65;
  const double _t1178 = _t424*_t459;
  const double _t1179 = (0.35e2 / 0.12e2)*_t53 + 0.35e2 / 0.12e2;
  const double _t1180 = pow(_t53, -0.5e1);
  const double _t1181 = (0.5e1 / 0.2e1)*_t1180*_t156;
  const double _t1182 = _t424*_t426;
  const double _t1183 = (0.5e1 / 0.48e2)*_t166;
  const double _t1184 = _t38*_t443*_t444*_t445;
  const double _t1185 = _t1184*_t466;
  const double _t1186 = _t430*_t464;
  const double _t1187 = _t160*_t436;
  const double _t1189 = _t1187*_t1188;
  const double _t1190 = _t448*_t81;
  const double _t1191 = _t1190*_t466;
  const double _t1193 = _t166*_t463;
  const double _t1194 = _t1193*_t430;
  const double _t1195 = _hc1[0]*_t80;
  const double _t1196 = _t1195*_t452;
  const double _t1197 = _t1196*_t76;
  const double _t1198 = _t1197*_t466;
  const double _t1199 = _t152*_t376;
  const double _t1200 = (0.5e1 / 0.8e1)*_t150*_t439;
  const double _t1201 = _t152*_t380;
  const double _t1202 = _t1188*_t436;
  const double _t1203 = _t152*_t198;
  const double _t1204 = _t1203*_t165*_t463;
  const double _t1205 = _t1204*_t121;
  const double _t1206 = _t154*_t70;
  const double _t1207 = _t1206*_t153;
  const double _t1208 = (0.5e1 / 0.144e3)*_hc1[4]*_t163*_t164*_t26;
  const double _t1209 = -0.5e1 / 0.48e2*_hc1[0]*_t68*_t69*_t70*_t72*_t76*_t78*_t79*(-0.28e2 / 0.27e2*_hc1[4]*_t1058 - 0.4e1 / 0.27e2*_t1174 - _t1175*_t320) + _t1208*_t400*_t75 + _t1208*_t453 + (0.35e2 / 0.24e2)*_t159*_t454 + (0.595e3 / 0.216e3)*_t28*_t456 + (0.2975e4 / 0.162e3)*_t449/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (0.35e2 / 0.144e3)*_t446/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1210 = _t110*_t480;
  const double _t1211 = _t1210*_t126;
  const double _t1212 = _t475*_t477;
  const double _t1213 = _t126*_t481;
  const double _t1214 = _t177*_t475;
  const double _t1215 = _t90/(_t178 * _t178 * _t178);
  const double _t1216 = _t1214*_t1215;
  const double _t1217 = _t179*_t45*_t89;
  const double _t1218 = _t1217*_t126;
  const double _t1219 = _t110*_t1218;
  const double _t1220 = _t182*_t476;
  const double _t1221 = _t110*_t1220;
  const double _t1222 = _t1051*_t183 + _t1073 + _t1211*((0.1e1 / 0.2e1)*_t106 + (0.1e1 / 0.2e1)*_t109) + 0.2e1*_t1212*_t472 + 0.2e1*_t1213*_t333 + 0.3e1*_t1214*_t1221 + _t1216*(-0.2e1*_t118 - 0.2e1*_t176) + 0.3e1*_t1219*_t177 + _t180*(_t1038*_t117 + _t1039*_t118 + _t1074*_t117 + 0.3e1*_t1087*_t376 + _t118*_t358 + 0.3e1*_t121*_t471 + 0.3e1*_t175*_t380 + _t53*(-_t1081*_t1094 + _t1089*(_t143 * _t143 * _t143) + _t1091*(_t170 * _t170 * _t170) - _t1094*(_t1095*_t1097 + _t1099) - _t1103*(_t1083*_t1100 + _t1085) - _t1103*(_t1095*_t1105 + _t1100*((0.5e1 / 0.12e2)*_t106 + (0.5e1 / 0.12e2)*_t109) + _t1107) + _t1111*(_t1099 + _t1108) + _t1115*(-_t1100*_t632 + _t1107 + _t1112) + (0.1e1 / 0.4e1)*_t1137*_t142 + (0.1e1 / 0.8e1)*_t1144*_t169 + _t257*((0.1e1 / 0.3e1)*_hc1[0]*_t1038*_t11*_t152*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t1039*_t11*_t115*_t152*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t111*_t127*_t149*_t150*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t111*_t372*_t50*_t54*_t58*_t60*_t61*_t69 + (0.7e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t116*_t127*_t137*_t47*_t50*_t60*_t61*_t72 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t152*_t358*_t382*_t50*_t54*_t57*_t60*_t61 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t137*_t322*_t50*_t57*_t60*_t61*_t72 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t137*_t358*_t50*_t57*_t60*_t61*_t72 + _hc1[0]*_t11*_t127*_t152*_t322*_t382*_t47*_t50*_t54*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t127*_t334*_t50*_t54*_t58*_t60*_t61*_t69 + (0.35e2 / 0.9e1)*_hc1[0]*_t11*_t127*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t152*_t322*_t382*_t50*_t54*_t57*_t60*_t61*(-0.2e1*_t114 + _t1171*_t47*_t48*_t50) + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t47*_t50*_t54*_t58*_t60*_t61*(-_t1043 - _t1050) + (0.1e1 / 0.2e1)*_hc1[4]*_t11*_t115*_t116*_t127*_t133*_t18*_t47*_t48*_t50*_t72 + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t322*_t48*_t50*_t57*_t72 + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t358*_t48*_t50*_t57*_t72 + (0.7e1 / 0.6e1)*_hc1[4]*_t11*_t127*_t18*_t47*_t48*_t50*_t58*_t76 - _t1038*_t1079*_t11 - _t1039*_t125 - _t1074*_t1080 + (0.1e1 / 0.2e1)*_t11*_t127*_t400*_t47*_t50*_t54*_t58*_t60*_t61 - _t111*_t1168*_t1173 - _t1146*_t1147 - _t1148*_t1150 - _t1149*_t1165 - _t1150*_t390 - _t1152*_t1154 - _t1156*_t1164 - _t1157*_t1158 - _t1159*_t1160 - _t1161*_t1163 - 0.35e2 / 0.9e1*_t1167 - _t1168*_t372*_t617 - _t1170*_t376 - _t1170*_t380 - _t1177 - _t125*_t358) + _t263*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t115*_t116*_t149*_t150*_t152*_t163*_t164*_t26*_t68*_t70 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t322*_t68*_t69*_t70 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t358*_t68*_t69*_t70 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t149*_t150*_t163*_t164*_t198*_t68*_t70*_t72 + (0.5e1 / 0.16e2)*_hc1[0]*_t149*_t150*_t452*_t68*_t70*_t72*_t76*_t78*_t79 + _t1038*_t152*_t422*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t1038*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t1039*_t115*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t1039*_t158 - _t1074*_t1084 + (0.35e2 / 0.6e1)*_t115*_t116*_t149*_t150*_t152*_t159*_t68*_t70*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t115*_t358*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t1152*_t1181 + (0.35e2 / 0.12e2)*_t116*_t152*_t159*_t358*_t68*_t69*_t70*_t77*_t78*_t79 - 0.35e2 / 0.24e2*_t1178 + _t1179*_t152*_t159*_t322*_t68*_t69*_t70*_t77*_t78*_t79 - _t1182*_t1183 - _t1183*_t1202 - 0.5e1 / 0.48e2*_t1185 - 0.35e2 / 0.4e1*_t1186 - 0.5e1 / 0.8e1*_t1188*_t1207 - 0.35e2 / 0.24e2*_t1189 - 0.595e3 / 0.36e2*_t1191 + (0.5e1 / 0.48e2)*_t1192*_t150*_t433*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.3e1*_t106 - 0.3e1*_t109) - 0.5e1 / 0.8e1*_t1194 - 0.5e1 / 0.8e1*_t1198 - _t1199*_t1200 - _t1200*_t1201 - 0.35e2 / 0.18e2*_t1205 - _t1209 + (0.5e1 / 0.96e2)*_t149*_t150*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.72e2)*_t149*_t150*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + _t149*_t322*_t382*_t428*_t68*_t70*_t76*_t77*_t78*_t79*(-0.15e2 / 0.4e1*_t106 - 0.15e2 / 0.4e1*_t109) + (0.5e1 / 0.48e2)*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.2e1*_t1043 - 0.2e1*_t1050) + (0.5e1 / 0.48e2)*_t150*_t432*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.5e1 / 0.2e1*_t328 - 0.5e1 / 0.2e1*_t332) - _t158*_t358 + _t322*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79*(-0.5e1 / 0.4e1*_t114 + (0.5e1 / 0.8e1)*_t1171*_t47*_t48*_t50) + (0.5e1 / 0.24e2)*_t424*_t432*_t433*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.8e1*_t424*_t440) - _t368*_t420 + _t370*(_t152*_t322*_t421*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t469) - _t420*_t594 - _t470*_t595 - _t594*(-_t11*_t1117 - _t11*_t1119 + _t11*_t1121 - _t11*_t1122 - _t11*_t1123 + _t11*_t1124 + _t11*_t1125 + _t11*_t1128 + _t11*_t1130 - _t11*_t1132 + _t1136) - _t595*(-_t1105*_t380 + _t1138*_t424 + _t1139*_t156*_t383 + _t1140*_t434*_t632 + _t1141*_t466 + _t1143 - 0.5e1 / 0.6e1*_t150*_t440 + (0.5e1 / 0.4e1)*_t156*_t430 - 0.35e2 / 0.18e2*_t460 - _t461*_t467 + (0.35e2 / 0.9e1)*_t465))) + 0.3e1*_t333*_t485 + _t371*_t482 - _t472*_t478 + 0.3e1*_t472*_t791;
  const double _t1225 = _hc9[1]*_t529;
  const double _t1226 = -_hc5[6]*_t214 - _hc5[8]*_t95;
  const double _t1227 = _t1005*_t195*_t22*_t32*_t531 - 0.4e1*_t17*_t22*_t32*na*nb*(-_hc5[4]*_t1059 - _hc6[1]*_t1059 - 0.1e1 / 0.36e2*_hc6[3]*_t24/M_PI + (0.56e2 / 0.9e1)*_hc9[1]*_t12*_t137*_t525 - _t12*_t1224*_t299 - _t1223*_t526 + (0.4e1 / 0.9e1)*_t2*_t3*_t524*_t54 - _t214*(_hc5[2]*_t1225 + _hc5[5]*_t339 - _t1226*_t95 - _t214*(-_hc5[3]*_t214 - _hc5[6]*_t95)) - _t95*(_hc5[5]*_t1225 + _hc5[7]*_t339 - _t1226*_t214 - _t95*(-_hc5[8]*_t214 - _hc5[9]*_t95))) + 0.96e2*_t197*_t217*_t311*nb - 0.72e2*_t215*_t22*_t24*_t32*na*nb;
  const double _t1228 = _hc10[4]*ta;
  const double _t1229 = _t1224*_t225;
  const double _t1230 = -_t1229;
  const double _t1232 = _hc10[23]*ta;
  const double _t1233 = _t100*_t1232;
  const double _t1234 = _hc10[23]*_t344;
  const double _t1236 = _t12*_t547;
  const double _t1238 = _hc10[16]*_t529;
  const double _t1239 = _hc11[26]*_t344;
  const double _t1240 = _hc10[29]*_t213;
  const double _t1241 = _hc11[33]*_t100 - _t1240;
  const double _t1242 = _t1232*_t540;
  const double _t1243 = _hc11[26]*_t529;
  const double _t1244 = _hc10[32]*_t1235;
  const double _t1245 = _hc11[33]*_t213;
  const double _t1246 = _hc8[3]*_t92;
  const double _t1247 = _hc8[1]*_t551;
  const double _t1248 = -_t1076 - _t180*(_t1078*_t117 + _t1087*_t53) - _t184 - _t222;
  const double _t1249 = _hc8[2]*_t553;
  const double _t1250 = _t1237*_t225;
  const double _t1253 = 0.32e2*_t989;
  const double _t1260 = 0.8e1*_t17*_t206*_t32;
  const double _t1261 = _t195*_t271*_t533;
  const double _t1263 = _hc3[2]*_t235;
  const double _t1264 = _hc2[2]*_t272;
  const double _t1265 = _t1031*_t273;
  const double _t1268 = _t1036*_t274;
  const double _t1269 = _hc0[1]*_t272;
  const double _t1270 = _t1269 + _t96;
  const double _t1271 = -_t1270;
  const double _t1272 = _t1271*_t47*_t48*_t50 - _t245;
  const double _t1273 = -0.2e1*_t579 - 0.2e1*_t581 - 0.2e1*_t583 - 0.2e1*_t589 - 0.2e1*_t591;
  const double _t1274 = _t1080*_t1272 + _t254;
  const double _t1275 = -_t1274;
  const double _t1277 = _t1084*_t1272 + _t168;
  const double _t1278 = -_t1276*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - _t1277;
  const double _t1279 = _t1275*_t257 + _t1278*_t263;
  const double _t1285 = _t102*_t1284;
  const double _t1288 = _hc0[6]*_t236 + _t1069;
  const double _t1289 = _t1067 - _t95*(_hc0[8]*_t236 + _t1068);
  const double _t1290 = _hc0[3]*_t236 + _t1072;
  const double _t1291 = _t1071 - _t1288*_t95;
  const double _t1292 = _hc0[1]*_t1287 + _t100*(_hc0[2]*_t343 + _t100*_t1290 + _t1291) + _t1061 + _t339*_t350 + _t339*_t586 + _t343*_t347 + _t344*_t584 - _t95*(_hc0[5]*_t343 + _t100*_t1288 + _t1289);
  const double _t1293 = -_t1052*_t626 - _t1053*_t578 - _t1054*_t238 - 0.2e1*_t1055*_t588 - _t1057*_t629 + _t113*_t1282 - _t1283*_t336 - _t1285*_t1286 - _t1292*_t52 - _t334*_t582 - _t334*_t590 - _t352*_t580;
  const double _t1294 = 0.2e1*_t637;
  const double _t1295 = _t116*_t1272;
  const double _t1296 = _t1098 - _t11*_t1120*_t253;
  const double _t1297 = _t1097*_t1295 + _t1296;
  const double _t1298 = _t1100*((0.5e1 / 0.12e2)*_t240 + (0.5e1 / 0.12e2)*_t242) + _t1105*_t1295 + _t1107;
  const double _t1299 = (0.1e1 / 0.32e2)*_t256;
  const double _t1300 = _t11*_t875;
  const double _t1301 = _t1296 + _t1300;
  const double _t1302 = (0.1e1 / 0.128e3)*_t262;
  const double _t1303 = _t1105*_t248;
  const double _t1304 = _t1107 - _t1138*_t258 + _t1303;
  const double _t1305 = _t255*_t686;
  const double _t1306 = _t261*_t689;
  const double _t1307 = _t1120*_t605;
  const double _t1308 = _t1096*_t607;
  const double _t1309 = _t386*_t609;
  const double _t1310 = _t392*_t394*_t703;
  const double _t1311 = _t621*_t623;
  const double _t1312 = _t1127*_t1311;
  const double _t1313 = _t142*_t686;
  const double _t1314 = _t440*_t715;
  const double _t1315 = _t429*_t623;
  const double _t1316 = _t169*_t689;
  const double _t1319 = _t249*_t401;
  const double _t1323 = _t249*_t404;
  const double _t1324 = _t249*_t63;
  const double _t1325 = _t1166*_t1324;
  const double _t1326 = _t1151*_t1154;
  const double _t1327 = -0.2e1*_t1269 - _t321;
  const double _t1328 = 0.2e1*_t245;
  const double _t1329 = _t1327*_t47*_t48*_t50 - _t1328;
  const double _t1330 = _t392*_t605;
  const double _t1331 = _t392*_t607;
  const double _t1332 = _t47*_t616*_t72;
  const double _t1333 = _t47*_t619;
  const double _t1334 = _t244*_t392;
  const double _t1335 = _t1172*_t619;
  const double _t1336 = _t11*_t373;
  const double _t1337 = -0.7e1 / 0.9e1*_hc1[0]*_t11*_t115*_t116*_t137*_t246*_t50*_t57*_t60*_t61*_t72 - 0.7e1 / 0.9e1*_hc1[0]*_t11*_t115*_t116*_t137*_t253*_t47*_t50*_t60*_t61*_t72 - 0.7e1 / 0.9e1*_hc1[0]*_t11*_t116*_t127*_t137*_t246*_t47*_t50*_t60*_t61*_t72 - 0.7e1 / 0.9e1*_hc1[0]*_t11*_t116*_t137*_t50*_t57*_t592*_t60*_t61*_t72 - 0.1e1 / 0.6e1*_hc1[4]*_t11*_t115*_t116*_t133*_t18*_t246*_t48*_t50*_t57*_t72 - 0.1e1 / 0.6e1*_hc1[4]*_t11*_t115*_t116*_t133*_t18*_t253*_t47*_t48*_t50*_t72 - 0.1e1 / 0.6e1*_hc1[4]*_t11*_t116*_t127*_t133*_t18*_t246*_t47*_t48*_t50*_t72 - 0.1e1 / 0.6e1*_hc1[4]*_t11*_t116*_t133*_t18*_t48*_t50*_t57*_t592*_t72 + _t11*_t1116*_t1126*_t1311 + _t11*_t1162*_t412*_t580 + _t11*_t410*_t609 + _t1118*_t1155*_t131*_t1311 + _t1145*_t412*_t605 + _t1177 + _t1336*_t410*_t605;
  const double _t1338 = (0.35e2 / 0.36e2)*_t53 + 0.35e2 / 0.36e2;
  const double _t1339 = _t1184*_t635;
  const double _t1340 = _t1190*_t635;
  const double _t1341 = (0.5e1 / 0.8e1)*_t1327*_t47*_t48*_t50 - 0.5e1 / 0.4e1*_t245;
  const double _t1344 = _t152*_t439*_t607;
  const double _t1345 = _t1142*_t1196;
  const double _t1346 = _t439*_t631;
  const double _t1347 = _t1204*_t248;
  const double _t1349 = _t1206*_t633;
  const double _t1351 = _t150*_t462;
  const double _t1352 = -0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t115*_t116*_t149*_t152*_t163*_t164*_t258*_t26*_t68*_t70 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t115*_t116*_t152*_t163*_t164*_t246*_t26*_t68*_t69*_t70 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t116*_t149*_t150*_t152*_t163*_t164*_t246*_t26*_t68*_t70 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t592*_t68*_t69*_t70 - 0.35e2 / 0.18e2*_t115*_t116*_t149*_t152*_t159*_t258*_t68*_t70*_t77*_t78*_t79 - 0.35e2 / 0.18e2*_t115*_t116*_t152*_t159*_t246*_t68*_t69*_t70*_t77*_t78*_t79 - 0.35e2 / 0.18e2*_t116*_t149*_t150*_t152*_t159*_t246*_t68*_t70*_t77*_t78*_t79 - 0.35e2 / 0.18e2*_t116*_t152*_t159*_t592*_t68*_t69*_t70*_t77*_t78*_t79 + _t1187*_t1350*_t629 + (0.5e1 / 0.12e2)*_t1193*_t1315 + _t1209 + (0.35e2 / 0.6e1)*_t1315*_t464 + _t1351*_t436*_t629 + _t426*_t462*_t626 + (0.35e2 / 0.36e2)*_t459*_t626;
  const double _t1355 = 0.2e1*_t638;
  const double _t1356 = _t110*_t266;
  const double _t1357 = 0.2e1*_t247;
  const double _t1358 = -_t1357 - 0.2e1*_t265;
  const double _t1359 = _t1220*_t243;
  const double _t1360 = _t1217*_t252;
  const double _t1361 = _t1360*_t177;
  const double _t1362 = _t177*_t645;
  const double _t1363 = 0.2e1*_t1362;
  const double _t1364 = 0.2e1*_t110*_t1361 + _t1211*_t1353 + _t1212*_t638 + _t1213*_t577 + _t1214*_t1359 + _t1216*_t1358 + _t1218*_t1356 + _t1221*_t1363 + _t1282*_t183 + _t1292 + _t1354*_t485 + _t1355*_t791 + _t180*(_t117*_t1293 + _t118*_t1273 + _t121*_t1294 + _t1272*_t323 + _t1279*_t376 + _t246*_t360 + _t247*_t358 + _t248*_t471 + _t264*_t380 + _t359*_t607 + _t53*((0.1e1 / 0.128e3)*_t1093*_t1275 - _t1094*_t1297 + (0.1e1 / 0.1024e4)*_t1102*_t1278 - _t1103*_t1298 - _t1110*_t1299 + _t1111*_t1301 - _t1114*_t1302 + _t1115*_t1304 - _t1137*_t1299 - _t1144*_t1302 + _t1305*_t420 + _t1306*_t470 + _t1313*_t624 + _t1316*_t636 + _t257*((0.1e1 / 0.6e1)*_hc1[0]*_t11*_t111*_t127*_t149*_t258*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t111*_t50*_t54*_t58*_t60*_t605*_t61*_t69 + (0.7e1 / 0.9e1)*_hc1[0]*_t11*_t115*_t116*_t127*_t137*_t47*_t50*_t60*_t61*_t72 + (0.2e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t127*_t152*_t246*_t382*_t47*_t50*_t54*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t1273*_t152*_t382*_t50*_t54*_t57*_t60*_t61 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t116*_t137*_t322*_t50*_t57*_t60*_t61*_t72 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t116*_t137*_t358*_t50*_t57*_t60*_t61*_t72 + (0.70e2 / 0.27e2)*_hc1[0]*_t11*_t127*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t127*_t50*_t54*_t578*_t58*_t60*_t61*_t69 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t1272*_t152*_t322*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t1329*_t152*_t322*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t152*_t246*_t358*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t152*_t253*_t322*_t382*_t47*_t50*_t54*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t244*_t372*_t50*_t54*_t58*_t60*_t61*_t69 + (0.35e2 / 0.27e2)*_hc1[0]*_t11*_t253*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t47*_t50*_t54*_t58*_t60*_t61*(-_t1280 - _t1281) + (0.1e1 / 0.6e1)*_hc1[4]*_t11*_t115*_t116*_t127*_t133*_t18*_t47*_t48*_t50*_t72 + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t116*_t133*_t18*_t322*_t48*_t50*_t57*_t72 + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t116*_t133*_t18*_t358*_t48*_t50*_t57*_t72 + (0.7e1 / 0.9e1)*_hc1[4]*_t11*_t127*_t18*_t47*_t48*_t50*_t58*_t76 + (0.7e1 / 0.18e2)*_hc1[4]*_t11*_t18*_t253*_t47*_t48*_t50*_t58*_t76 - _t1080*_t1293 - _t11*_t120*_t1333*_t372 + (0.1e1 / 0.3e1)*_t11*_t127*_t400*_t47*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_t11*_t253*_t400*_t47*_t50*_t54*_t58*_t60*_t61 - _t111*_t1335*_t618 - _t1146*_t134 - _t1148*_t614 - _t1156*_t410 - _t1157*_t412 - _t1160*_t1317 - _t1163*_t1320 - _t1165*_t1321 - 0.70e2 / 0.27e2*_t1167 - _t1169*_t1331 - _t1173*_t1334 - _t125*_t1273 - _t1272*_t1326*_t322 - _t1272*_t379 - _t1318*_t1319 - _t1322*_t1323 - 0.35e2 / 0.27e2*_t1325 - _t1330*_t617 - _t1332*_t376 - _t1332*_t380 - _t1337 - _t246*_t396 - _t251*_t358 - _t390*_t614) + _t263*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t115*_t116*_t149*_t150*_t152*_t163*_t164*_t26*_t68*_t70 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t322*_t68*_t69*_t70 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t358*_t68*_t69*_t70 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t149*_t150*_t163*_t164*_t198*_t68*_t70*_t72 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t149*_t163*_t164*_t198*_t258*_t68*_t70*_t72 + (0.5e1 / 0.24e2)*_hc1[0]*_t149*_t150*_t452*_t68*_t70*_t72*_t76*_t78*_t79 + (0.5e1 / 0.48e2)*_hc1[0]*_t149*_t258*_t452*_t68*_t70*_t72*_t76*_t78*_t79 - _t1084*_t1293 + (0.35e2 / 0.18e2)*_t115*_t116*_t149*_t150*_t152*_t159*_t68*_t70*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t115*_t1273*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.4e1)*_t115*_t149*_t150*_t246*_t382*_t428*_t68*_t70*_t76*_t77*_t78*_t79 + _t1151*_t1180*_t322*_t68*_t69*_t70*_t76*_t77*_t78*_t79*(-0.5e1 / 0.2e1*_t1271*_t52 + (0.5e1 / 0.2e1)*_t245) + (0.35e2 / 0.36e2)*_t116*_t152*_t159*_t358*_t68*_t69*_t70*_t77*_t78*_t79 - 0.35e2 / 0.72e2*_t1178 - _t1182*_t167 - 0.5e1 / 0.72e2*_t1185 - 0.35e2 / 0.12e2*_t1186 - 0.35e2 / 0.72e2*_t1189 - 0.595e3 / 0.54e2*_t1191 + (0.5e1 / 0.48e2)*_t1192*_t1342*_t150*_t433*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.24e2*_t1194 - 0.5e1 / 0.12e2*_t1198 - _t1199*_t1346 - _t1201*_t1346 - _t1202*_t167 - 0.35e2 / 0.27e2*_t1205 - _t1207*_t1348 - _t1272*_t259*_t376 - _t1273*_t158 + _t1338*_t152*_t159*_t322*_t68*_t69*_t70*_t77*_t78*_t79 - 0.5e1 / 0.144e3*_t1339 - 0.595e3 / 0.108e3*_t1340 + _t1341*_t322*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t1343*_t440 - _t1344*_t441 - _t1345*_t635 - 0.35e2 / 0.54e2*_t1347 - _t1349*_t434*_t632 - _t1352 + (0.5e1 / 0.144e3)*_t149*_t150*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.108e3)*_t149*_t150*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + (0.5e1 / 0.288e3)*_t149*_t258*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.216e3)*_t149*_t258*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + _t149*_t322*_t382*_t428*_t68*_t70*_t76*_t77*_t78*_t79*(-0.5e1 / 0.4e1*_t240 - 0.5e1 / 0.4e1*_t242) + (0.5e1 / 0.48e2)*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.2e1*_t1280 - 0.2e1*_t1281) + (0.5e1 / 0.48e2)*_t150*_t432*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.5e1 / 0.2e1*_t574 - 0.5e1 / 0.2e1*_t576) + (0.5e1 / 0.8e1)*_t246*_t358*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t246*_t442 - _t260*_t358 + _t322*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79*((0.5e1 / 0.8e1)*_t1271*_t47*_t48*_t50 - 0.5e1 / 0.8e1*_t245) + (0.5e1 / 0.48e2)*_t424*_t432*_t628*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.24e2*_t424*_t634 + (0.5e1 / 0.48e2)*_t432*_t433*_t626*_t68*_t70*_t72*_t76*_t77*_t78*_t79) - _t368*_t624 - _t370*_t636 - _t594*(_t11*_t1307 - _t11*_t1308 + _t11*_t1309 + _t11*_t1312 - _t1108*_t246 + _t1136 - _t1310 - _t392*_t620 + _t419 + _t709) - _t595*(-_t1105*_t607 - _t1112*_t246 + _t1138*_t626 + _t1140*_t629*_t632 + _t1143 - _t1314 + (0.5e1 / 0.4e1)*_t1315*_t156 - _t441*_t634 + _t468 + _t716))) + _t333*_t643 + _t333*_t725 + _t472*_t641 + _t472*_t723 - _t478*_t638 + _t482*_t604;
  const double _t1366 = _t1227 + _t1267*_t521*_t569 + _t1365*_t218*_t560 - 0.16e2*_t16*_t19*_t195*_t20*_t202*_t273*na*nb - 0.16e2*_t16*_t19*_t195*_t20*_t205*_t271*na*nb - 0.16e2*_t16*_t19*_t195*_t20*_t205*_t32*na - 0.16e2*_t16*_t19*_t195*_t20*_t273*_t32*nb - 0.16e2*_t16*_t19*_t195*_t20*_t32*_t569*na*nb - 0.8e1*_t17*_t202*_t215*_t22*na - 0.8e1*_t17*_t215*_t22*_t271*nb - 0.8e1*_t17*_t215*_t22*_t32 - 0.8e1*_t17*_t215*_t22*_t560*na*nb + _t490 + _t506 + _t509*_t571 + _t519*_t571 + _t522*_t741 + _t523 + _t733;
  const double _t1367 = _hc10[23]*_t343;
  const double _t1368 = _hc10[32]*_t236;
  const double _t1369 = _hc11[33]*_t236 - _t1240;
  const double _t1370 = _t1238 - _t1240*_t236;
  const double _t1372 = _hc10[31]*_t1371;
  const double _t1373 = _hc7[34]*_t236 - _t1245 - _t1372;
  const double _t1374 = _t1243 - _t1369*_t213;
  const double _t1375 = -_t1270 - _t180*(_t117*_t1272 + _t1279*_t53) - _t268 - _t275;
  const double _t1376 = 0.2e1*_t556;
  const double _t1377 = 0.2e1*_t804;
  const double _t1378 = _t12*_t655;
  const double _t1379 = _t1250 - _t1252*_t1378;
  const double _t1380 = _t1246*_t553;
  const double _t1381 = _t231*_t282;
  const double _t1382 = _hc8[2]*_t223;
  const double _t1383 = 0.2e1*_t1382;
  const double _t1384 = _hc0[1]*_t1262 + 0.2e1*_t585 + 0.2e1*_t639 + 0.2e1*_t640 + 0.2e1*_t642 + 0.2e1*_t644 + 0.2e1*_t646 + 0.2e1*_t647 + 0.2e1*_t650 + 0.2e1*_t658 + 0.2e1*_t659 + 0.2e1*_t661 + 0.2e1*_t663;
  const double _t1385 = _t561*na;
  const double _t1386 = _t218*_t731;
  const double _t1387 = _t271*_t274;
  const double _t1389 = _t521*_t738;
  const double _t1390 = _hc0[2]*_t673 + _t1290*_t236 + _t1291;
  const double _t1391 = _t100*_t1390;
  const double _t1392 = _hc0[1]*_t196;
  const double _t1393 = _hc0[1]*_t1064;
  const double _t1394 = _t1262*_t584;
  const double _t1400 = _t1284*_t238;
  const double _t1401 = _t1056*_t713;
  const double _t1402 = _t451*_t586;
  const double _t1403 = _t95*(_hc0[5]*_t673 + _t1288*_t236 + _t1289);
  const double _t1404 = -_t1052*_t711 - _t1055*_t677 - _t111*_t1401 + _t113*_t1399 - _t1283*_t582 - _t1283*_t590 - _t1285*_t244 - _t1286*_t1400 - _t336*_t670 - _t52*(-_t1060 + _t1391 - _t1392 - _t1393 + _t1394 + _t1402 - _t1403) - _t588*_t672;
  const double _t1405 = _t1092*_t682;
  const double _t1406 = _t1101*_t683;
  const double _t1407 = _t1109*_t1301;
  const double _t1408 = _t1113*_t1304;
  const double _t1409 = -_t710;
  const double _t1410 = _t152*_t421*_t664*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t717;
  const double _t1411 = _t624*_t685;
  const double _t1412 = (0.1e1 / 0.4e1)*_t255;
  const double _t1413 = _t636*_t688;
  const double _t1414 = (0.1e1 / 0.8e1)*_t261;
  const double _t1415 = _t1145*_t691;
  const double _t1416 = _t1155*_t699;
  const double _t1417 = _t131*_t1416;
  const double _t1418 = _t130*_t253*_t58*_t580;
  const double _t1419 = _t253*_t701;
  const double _t1420 = _t703*_t72;
  const double _t1421 = _t1169*_t618;
  const double _t1422 = -_t1328 - 0.2e1*_t239;
  const double _t1423 = _t459*_t711;
  const double _t1425 = _t426*_t711;
  const double _t1426 = _t464*_t712;
  const double _t1427 = _t160*_t714;
  const double _t1428 = _t1197*_t635;
  const double _t1429 = _t152*_t693;
  const double _t1430 = _t439*_t632;
  const double _t1431 = _t152*_t696;
  const double _t1433 = -_t720;
  const double _t1435 = _t1215*_t1358;
  const double _t1436 = _t1220*_t1356;
  const double _t1437 = _t1061 + _t1402 - _t1403;
  const double _t1438 = _t1210*_t1434 + _t1354*_t643 + _t1354*_t725 + _t1355*_t723 + 0.2e1*_t1356*_t1360 + _t1359*_t1363 + _t1361*_t243 + _t1362*_t1435 + _t1391 - _t1392 - _t1393 + _t1394 + _t1399*_t183 + _t1433*_t478 + _t1436*_t645 + _t1437 + _t180*(_t1078*_t665 + _t1087*_t693 + _t117*_t1404 + _t118*_t680 + _t121*_t719 + _t1294*_t248 + _t1357*_t592 + _t175*_t696 + 0.2e1*_t246*_t593 + _t53*((0.1e1 / 0.128e3)*_t1082*_t1405 + (0.1e1 / 0.1024e4)*_t1086*_t1406 - 0.1e1 / 0.32e2*_t1109*_t684 - 0.1e1 / 0.128e3*_t1113*_t687 - _t1299*_t1407 - _t1302*_t1408 + (0.1e1 / 0.8e1)*_t1407*_t255 + (0.1e1 / 0.16e2)*_t1408*_t261 + _t1409*_t368 + _t1410*_t370 + _t1411*_t1412 - 0.1e1 / 0.16e2*_t1411*_t256 + _t1413*_t1414 - 0.1e1 / 0.64e2*_t1413*_t262 + _t257*((0.1e1 / 0.3e1)*_hc1[0]*_t1078*_t11*_t152*_t382*_t50*_t54*_t57*_t60*_t61*_t664 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t1422*_t152*_t246*_t382*_t50*_t54*_t57*_t60*_t61 + (0.2e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t152*_t246*_t253*_t382*_t47*_t50*_t54*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t115*_t152*_t382*_t50*_t54*_t57*_t60*_t61*_t680 + (0.7e1 / 0.9e1)*_hc1[0]*_t11*_t116*_t137*_t246*_t253*_t47*_t50*_t60*_t61*_t72 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t116*_t137*_t50*_t57*_t60*_t61*_t664*_t72 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t116*_t137*_t50*_t57*_t60*_t61*_t680*_t72 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t127*_t149*_t244*_t258*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t127*_t152*_t382*_t47*_t50*_t54*_t60*_t61*_t664 + (0.35e2 / 0.27e2)*_hc1[0]*_t11*_t127*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t127*_t50*_t54*_t58*_t60*_t61*_t670*_t69 + (0.2e1 / 0.3e1)*_hc1[0]*_t11*_t152*_t246*_t382*_t50*_t54*_t57*_t592*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t244*_t50*_t54*_t58*_t60*_t605*_t61*_t69 + (0.70e2 / 0.27e2)*_hc1[0]*_t11*_t253*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t47*_t50*_t54*_t58*_t60*_t61*(-_t1395 - _t1398) + (0.1e1 / 0.6e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t246*_t253*_t47*_t48*_t50*_t72 + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t116*_t133*_t18*_t48*_t50*_t57*_t664*_t72 + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t116*_t133*_t18*_t48*_t50*_t57*_t680*_t72 + (0.7e1 / 0.18e2)*_hc1[4]*_t11*_t127*_t18*_t47*_t48*_t50*_t58*_t76 + (0.7e1 / 0.9e1)*_hc1[4]*_t11*_t18*_t253*_t47*_t48*_t50*_t58*_t76 - _t1078*_t1326*_t664 - _t1078*_t695 - _t1080*_t1404 + (0.1e1 / 0.6e1)*_t11*_t127*_t400*_t47*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.3e1)*_t11*_t253*_t400*_t47*_t50*_t54*_t58*_t60*_t61 - _t1160*_t1318 - _t1165*_t1322 - 0.35e2 / 0.27e2*_t1167 - _t125*_t680 - _t1300*_t592 - _t1310*_t246 - _t1317*_t1319 - _t1320*_t1418 - _t1321*_t1323 - 0.70e2 / 0.27e2*_t1325 - _t1330*_t1333 - _t1331*_t1420 - _t1334*_t1335 - _t1336*_t596*_t691 - _t1337 - _t134*_t1415 - _t1416*_t410 - _t1417*_t412 - _t1419*_t614 - _t1421*_t693 - _t1421*_t696 - _t244*_t394*_t616*_t69 - _t617*_t618*_t691) + _t263*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t116*_t149*_t152*_t163*_t164*_t246*_t258*_t26*_t68*_t70 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t664*_t68*_t69*_t70 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t68*_t680*_t69*_t70 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t149*_t150*_t163*_t164*_t198*_t68*_t70*_t72 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t149*_t163*_t164*_t198*_t258*_t68*_t70*_t72 + (0.5e1 / 0.48e2)*_hc1[0]*_t149*_t150*_t452*_t68*_t70*_t72*_t76*_t78*_t79 + (0.5e1 / 0.24e2)*_hc1[0]*_t149*_t258*_t452*_t68*_t70*_t72*_t76*_t78*_t79 - _t1078*_t259*_t693 - _t1084*_t1404 + (0.5e1 / 0.8e1)*_t115*_t1422*_t246*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.4e1)*_t115*_t149*_t246*_t258*_t382*_t428*_t68*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t115*_t382*_t428*_t68*_t680*_t69*_t70*_t76*_t77*_t78*_t79 + _t1151*_t1180*_t664*_t68*_t69*_t70*_t76*_t77*_t78*_t79*(-0.5e1 / 0.2e1*_t1077*_t52 + (0.5e1 / 0.2e1)*_t114) + (0.35e2 / 0.18e2)*_t116*_t149*_t152*_t159*_t246*_t258*_t68*_t70*_t77*_t78*_t79 + (0.35e2 / 0.36e2)*_t116*_t152*_t159*_t68*_t680*_t69*_t70*_t77*_t78*_t79 - 0.5e1 / 0.144e3*_t1185 - 0.595e3 / 0.108e3*_t1191 + (0.5e1 / 0.48e2)*_t1192*_t1342*_t150*_t628*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.24e2*_t1193*_t712 - 0.35e2 / 0.54e2*_t1205 - _t1207*_t1432 - _t1303*_t592 - _t1314*_t246 + _t1338*_t152*_t159*_t664*_t68*_t69*_t70*_t77*_t78*_t79 - 0.5e1 / 0.72e2*_t1339 - 0.595e3 / 0.54e2*_t1340 - _t1343*_t634 - _t1344*_t715 - _t1345*_t466 - 0.35e2 / 0.27e2*_t1347 - _t1348*_t1349 - _t1352 - 0.35e2 / 0.72e2*_t1423 + (0.5e1 / 0.48e2)*_t1424*_t150*_t432*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - _t1425*_t167 - 0.35e2 / 0.12e2*_t1426 - 0.35e2 / 0.72e2*_t1427 - 0.5e1 / 0.12e2*_t1428 - _t1429*_t1430 - _t1430*_t1431 + (0.5e1 / 0.288e3)*_t149*_t150*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.216e3)*_t149*_t150*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + (0.5e1 / 0.144e3)*_t149*_t258*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.108e3)*_t149*_t258*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + _t149*_t382*_t428*_t664*_t68*_t70*_t76*_t77*_t78*_t79*(-0.5e1 / 0.4e1*_t106 - 0.5e1 / 0.4e1*_t109) + (0.5e1 / 0.48e2)*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.2e1*_t1395 - 0.2e1*_t1398) - _t158*_t680 - _t167*_t714 + (0.5e1 / 0.4e1)*_t246*_t382*_t428*_t592*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + _t382*_t428*_t664*_t68*_t69*_t70*_t76*_t77*_t78*_t79*((0.5e1 / 0.8e1)*_t1077*_t47*_t48*_t50 - 0.5e1 / 0.8e1*_t114) + (0.5e1 / 0.24e2)*_t432*_t626*_t628*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.24e2*_t440*_t711) - _t594*_t710 - _t595*_t718) + _t607*_t681) + _t482*_t690 + _t485*_t669 + _t638*_t727 + _t720*_t791;
  const double _t1439 = _hc10[23]*_t673;
  const double _t1440 = _hc10[32]*_t737;
  const double _t1441 = _hc11[26]*_t673;
  const double _t1442 = _t213*(_t1369*_t236 + _t1370 + _t1441);
  const double _t1443 = _hc10[21]*tb;
  const double _t1444 = _hc7[30]*_t673 - _t1372*_t236 + _t1373*_t236 + _t1374 + _t1443*_t748;
  const double _t1445 = _hc8[2]*_t752;
  const double _t1446 = _hc8[1]*_t657;
  const double _t1447 = 0.2e1*_t276;
  const double _t1448 = _t1246*_t752;
  const double _t1449 = 0.2e1*_t870;
  const double _t1450 = _hc8[2]*_t1447;
  const double _t1451 = -_t586*_t987 + _t986;
  const double _t1455 = (_t246 * _t246 * _t246);
  const double _t1456 = -0.4e1*_t238*_t580 - 0.2e1*_t671 - 0.2e1*_t678 - 0.2e1*_t679;
  const double _t1462 = _hc0[1]*_t1460 + _t1390*_t236 + _t1437 + _t1461*_t584;
  const double _t1463 = _t113*_t1459 - 0.3e1*_t1400*_t244 - _t1401*_t244 - _t1462*_t52 - _t244*_t355*_t711 - 0.3e1*_t580*_t677 - 0.3e1*_t582*_t670 - 0.2e1*_t590*_t670;
  const double _t1464 = (0.1e1 / 0.32e2)*_t1405;
  const double _t1465 = (0.1e1 / 0.128e3)*_t1406;
  const double _t1466 = _t1092*_t684;
  const double _t1467 = _t1101*_t687;
  const double _t1468 = _t256*_t686;
  const double _t1469 = _t1299*_t685;
  const double _t1470 = _t1116*_t597*_t63;
  const double _t1471 = _t1118*_t601;
  const double _t1472 = _t1120*_t691;
  const double _t1473 = _t1096*_t693;
  const double _t1474 = _t1096*_t696;
  const double _t1475 = _t1419*_t386;
  const double _t1476 = _t1118*_t612;
  const double _t1477 = _t1127*_t699;
  const double _t1478 = _t1116*_t1324;
  const double _t1479 = _t1131*_t704;
  const double _t1480 = _t685*_t710;
  const double _t1481 = _t1302*_t688;
  const double _t1482 = _t262*_t689;
  const double _t1483 = _t688*_t718;
  const double _t1484 = _t1168*_t1420;
  const double _t1485 = (0.5e1 / 0.8e1)*_t258*_t439;
  const double _t1486 = _t266*_t645;
  const double _t1487 = _t1360*_t243;
  const double _t1488 = 0.3e1*_t1359*_t1486 + _t1433*_t860 + _t1434*_t243*_t480 + _t1435*_t1486 + _t1459*_t183 + _t1462 + 0.3e1*_t1487*_t266 + _t180*(_t117*_t1455 + _t117*_t1463 + 0.3e1*_t1279*_t693 + _t1456*_t247 + _t247*_t680 + 0.3e1*_t248*_t719 + 0.3e1*_t264*_t696 + _t53*(_t1089*(_t256 * _t256 * _t256) + _t1091*(_t262 * _t262 * _t262) - _t1274*_t1464 - _t1297*_t1464 - _t1298*_t1465 + (0.1e1 / 0.8e1)*_t1301*_t1466 + (0.1e1 / 0.16e2)*_t1304*_t1467 + _t1409*_t1468 + _t1410*_t1482 + _t1412*_t1480 + _t1414*_t1483 - _t1465*(_t1100*_t1276 + _t1277) - _t1469*_t710 - _t1469*(-_t11*_t1470 - _t11*_t1471 + _t11*_t1472 - _t11*_t1473 - _t11*_t1474 + _t11*_t1475 + _t11*_t1476 + _t11*_t1477 + _t11*_t1478 - _t11*_t1479 + _t1136) - _t1481*_t718 - _t1481*(-_t1105*_t696 + _t1138*_t711 + _t1139*_t156*_t698 + _t1140*_t1432 + _t1141*_t635 + _t1143 + (0.5e1 / 0.4e1)*_t156*_t712 - 0.5e1 / 0.6e1*_t258*_t634 - _t467*_t627 - 0.35e2 / 0.18e2*_t625 + (0.35e2 / 0.9e1)*_t630) + _t257*((0.7e1 / 0.3e1)*_hc1[0]*_t11*_t116*_t137*_t246*_t253*_t47*_t50*_t60*_t61*_t72 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t137*_t50*_t57*_t60*_t61*_t664*_t72 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t137*_t50*_t57*_t60*_t61*_t680*_t72 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t1329*_t152*_t382*_t50*_t54*_t57*_t60*_t61*_t664 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t1455*_t152*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t1456*_t152*_t246*_t382*_t50*_t54*_t57*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t149*_t244*_t253*_t258*_t50*_t54*_t58*_t60*_t61 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t152*_t246*_t382*_t50*_t54*_t57*_t60*_t61*_t680 + _hc1[0]*_t11*_t152*_t253*_t382*_t47*_t50*_t54*_t60*_t61*_t664 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t244*_t50*_t54*_t58*_t60*_t61*_t69*_t691 + (0.35e2 / 0.9e1)*_hc1[0]*_t11*_t253*_t406*_t47*_t50*_t58*_t60*_t61 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t253*_t50*_t54*_t58*_t60*_t61*_t670*_t69 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t47*_t50*_t54*_t58*_t60*_t61*(-_t1457 - _t1458) + (0.1e1 / 0.2e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t246*_t253*_t47*_t48*_t50*_t72 + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t48*_t50*_t57*_t664*_t72 + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t116*_t133*_t18*_t48*_t50*_t57*_t680*_t72 + (0.7e1 / 0.6e1)*_hc1[4]*_t11*_t18*_t253*_t47*_t48*_t50*_t58*_t76 - _t1080*_t1455 - _t1080*_t1463 + (0.1e1 / 0.2e1)*_t11*_t253*_t400*_t47*_t50*_t54*_t58*_t60*_t61 - _t1147*_t1415 - _t1149*_t1323 - _t1150*_t1419 - _t1150*_t373*_t691 - _t1158*_t1417 - _t1159*_t1319 - _t1161*_t1418 - _t1164*_t1416 - _t1168*_t1333*_t691 - _t1168*_t244*_t253*_t619*_t69 - _t1177 - 0.35e2 / 0.9e1*_t1325 - _t1326*_t1455 - _t1456*_t251 - _t1484*_t693 - _t1484*_t696 - _t251*_t680) + _t263*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t116*_t149*_t152*_t163*_t164*_t246*_t258*_t26*_t68*_t70 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t664*_t68*_t69*_t70 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t116*_t152*_t163*_t164*_t26*_t68*_t680*_t69*_t70 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t149*_t163*_t164*_t198*_t258*_t68*_t70*_t72 + (0.5e1 / 0.16e2)*_hc1[0]*_t149*_t258*_t452*_t68*_t70*_t72*_t76*_t78*_t79 - _t1084*_t1463 - _t1151*_t1181*_t1455 + (0.35e2 / 0.6e1)*_t116*_t149*_t152*_t159*_t246*_t258*_t68*_t70*_t77*_t78*_t79 + (0.35e2 / 0.12e2)*_t116*_t152*_t159*_t68*_t680*_t69*_t70*_t77*_t78*_t79 + _t1179*_t152*_t159*_t664*_t68*_t69*_t70*_t77*_t78*_t79 - _t1183*_t1425 - _t1183*_t714 + (0.5e1 / 0.48e2)*_t1192*_t1342*_t258*_t628*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.8e1*_t1193*_t712 - _t1209 - 0.5e1 / 0.48e2*_t1339 - 0.595e3 / 0.36e2*_t1340 + _t1341*_t382*_t428*_t664*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - 0.35e2 / 0.18e2*_t1347 - 0.5e1 / 0.8e1*_t1349*_t713 - 0.35e2 / 0.24e2*_t1423 + (0.5e1 / 0.48e2)*_t1424*_t258*_t432*_t68*_t70*_t72*_t76*_t77*_t78*_t79 - 0.35e2 / 0.4e1*_t1426 - 0.35e2 / 0.24e2*_t1427 - 0.5e1 / 0.8e1*_t1428 - _t1429*_t1485 - _t1431*_t1485 + _t1455*_t152*_t422*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t1455*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 + (0.5e1 / 0.8e1)*_t1456*_t246*_t382*_t428*_t68*_t69*_t70*_t76*_t77*_t78*_t79 - _t1456*_t260 + (0.5e1 / 0.96e2)*_t149*_t258*_t38*_t443*_t444*_t445*_t68*_t70*_t72 + (0.595e3 / 0.72e2)*_t149*_t258*_t448*_t68*_t70*_t72*_t77*_t78*_t79 + _t149*_t382*_t428*_t664*_t68*_t70*_t76*_t77*_t78*_t79*(-0.15e2 / 0.4e1*_t240 - 0.15e2 / 0.4e1*_t242) + (0.5e1 / 0.48e2)*_t149*_t68*_t70*_t72*_t76*_t77*_t78*_t79*(-0.2e1*_t1457 - 0.2e1*_t1458) + (0.5e1 / 0.8e1)*_t246*_t382*_t428*_t68*_t680*_t69*_t70*_t76*_t77*_t78*_t79 - _t260*_t680 + (0.5e1 / 0.24e2)*_t432*_t628*_t68*_t70*_t711*_t72*_t76*_t77*_t78*_t79 - 0.5e1 / 0.8e1*_t634*_t711))) + _t243*_t481*_t690 + 0.3e1*_t641*_t720 + 0.3e1*_t643*_t669 + 0.2e1*_t669*_t725 + 0.2e1*_t720*_t723;
  const double _t1489 = _hc10[1]*tb;
  const double _t1491 = _t1443*_t236;
  const double _t1492 = _hc10[21]*_t673;
  const double _t1494 = _t21*_t770;
  const double _t1495 = _t1267*_t205;
  const double _t1496 = _t21*_t515;
  const double _t1497 = _t756*_t758;
  const double _t1499 = _t301*_t757;
  const double _t1500 = 0.2e1*_t121;
  const double _t1501 = _t1093*_t289;
  const double _t1502 = (0.85e2 / 0.49152e5)*_t1102;
  const double _t1503 = (0.5e1 / 0.12e2)*_t780;
  const double _t1504 = _t1106*_t291 + _t292*_t462;
  const double _t1505 = _t1110*_t289;
  const double _t1506 = (0.85e2 / 0.6144e4)*_t1114;
  const double _t1507 = _t403 + _t405 + _t408;
  const double _t1508 = -_t411 - _t415 + _t417 + _t418;
  const double _t1509 = _t291*_t425;
  const double _t1510 = _t1509*_t160;
  const double _t1511 = _t424*_t83;
  const double _t1513 = _t430*_t778;
  const double _t1514 = (0.5e1 / 0.24e2)*_t779;
  const double _t1515 = _t1514*_t291;
  const double _t1516 = _t435*_t73;
  const double _t1517 = _t1516*_t434;
  const double _t1518 = _t153*_t291;
  const double _t1519 = _t155*_t160;
  const double _t1520 = (0.35e2 / 0.18e2)*_t1519;
  const double _t1521 = _t438*_t82;
  const double _t1522 = _t1521*_t441;
  const double _t1523 = _t155*_t467;
  const double _t1524 = (0.5e1 / 0.288e3)*_t1184;
  const double _t1525 = (0.595e3 / 0.216e3)*_t1190;
  const double _t1526 = _t1195*_t452*_t455;
  const double _t1527 = (0.35e2 / 0.108e3)*_t165*_t198;
  const double _t1528 = _t1524*_t292 + _t1525*_t292 + _t1526*_t292 + _t1527*_t292;
  const double _t1529 = (0.15e2 / 0.2048e4)*_t1144;
  const double _t1530 = 0.2e1*_t791;
  const double _t1531 = _t333*_t484;
  const double _t1532 = _t472*_t477;
  const double _t1533 = 0.2e1*_t792;
  const double _t1534 = _t1221*_t177;
  const double _t1535 = _t1212*_t789 - _t1216*_t1533 + _t1219*_t792 + _t1530*_t789 + _t1531*_t792 - _t1532*_t792 - _t1533*_t1534 + _t180*(_t1500*_t788 + _t295*_t376 + _t295*_t380 + _t53*(-_t1137*_t853 + _t1313*_t777 + _t1316*_t785 + (0.3e1 / 0.256e3)*_t1501 + _t1502*_t293 - 0.3e1 / 0.64e2*_t1505 - _t1506*_t293 - _t1529*_t293 + _t257*(_t1507 + _t1508 + _t375 - _t378 - _t381 - _t386*_t395 + _t388 + _t391) + _t263*(-_t1350*_t1510 - _t1351*_t1509 + _t1509*_t1511 + _t1512*_t1513 - _t1515*_t376 - _t1515*_t380 + _t1517*_t291 + _t1518*_t1520 - _t1518*_t1522 + _t1518*_t1523 + _t1528) + _t368*_t776 + _t370*_t784 - _t594*_t824 - _t595*((0.5e1 / 0.24e2)*_t149*_t150*_t291*_t70*_t72*_t76*_t77*_t78*_t79 - _t1503*_t291 - _t1504))) - _t478*_t789;
  const double _t1536 = _t76*_t761;
  const double _t1537 = _hc9[1]*_t765;
  const double _t1538 = _t133*_t760;
  const double _t1539 = _hc5[6]*_t1538;
  const double _t1540 = _t324*_t767;
  const double _t1541 = _hc5[8]*_t1540;
  const double _t1542 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1543 = _hc5[6]*_t766;
  const double _t1545 = -0.12e2*_hc5[1]*_hc9[1]*_t1176*_t22*_t285*_t32*na*nb + _t1544*_t22*_t770 - 0.4e1*_t17*_t22*_t32*na*nb*(_t1116*_t300 + _t1223*_t4*_t768 + (0.14e2 / 0.9e1)*_t1536 - _t1537*_t525 - _t214*(-_hc5[2]*_t1537 - _t1538*_t1542 - _t1540*_t1543) - _t95*(-_hc5[5]*_t1537 - 0.2e1 / 0.3e1*_t1539 - _t1541*_t766));
  const double _t1546 = _t22*_t772;
  const double _t1547 = _t1546*_t202;
  const double _t1548 = -0.8e1*_hc5[1]*_hc9[1]*_t19*_t20*_t205*_t285*_t32*_t406*na*nb + _t1547*_t562 + _t507*_t815;
  const double _t1549 = _hc10[29]*_t133;
  const double _t1550 = _hc11[26]*_t765 + (0.2e1 / 0.3e1)*_t1549;
  const double _t1551 = _hc10[16]*_t765;
  const double _t1553 = _t1239*_t1552;
  const double _t1554 = _hc10[16]*_t76;
  const double _t1555 = _t1116*_t286 + (0.14e2 / 0.9e1)*_t1554;
  const double _t1556 = _hc8[1]*_t537;
  const double _t1557 = _t1556*_t287;
  const double _t1558 = _t231*_t287;
  const double _t1559 = _t551*_t554;
  const double _t1560 = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*nb + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t503*na*nb - _t1494*_t1495 - _t1496*_t1497 - _t1498*_t1499 - _t1535 - _t1545 - _t1548 + 0.8e1*_t17*_t202*_t22*_t770*na*nb + 0.8e1*_t17*_t22*_t32*_t770*nb - _t758*_t809) + _t1247*_t302 + _t1249*_t302 + _t1376*_t796 + _t1377*_t802 + _t1380*_t958 + _t1382*_t1558 + _t1535 + (0.1e1 / 0.2e1)*_t1557 + _t1559*_t958 + _t232*(_t100*((0.1e1 / 0.2e1)*_hc11[33]*_t10*_t100*_t285 - _t1550) + (0.1e1 / 0.2e1)*_t1553 + _t1555 - _t213*((0.1e1 / 0.2e1)*_hc10[29]*_t10*_t100*_t285 - _t1551) - _t547*_t765) + _t662*_t841) + 0.2e1*_t790 + 0.2e1*_t793 - 0.2e1*_t794 + 0.2e1*_t797 + 0.2e1*_t798 + 0.2e1*_t803 + _t843;
  const double _t1561 = _t1546*_t489;
  const double _t1562 = _t21*_t814;
  const double _t1563 = _t1116*_t64 + (0.1e1 / 0.3e1)*_t819;
  const double _t1564 = _t1106*_t305 + _t306*_t462;
  const double _t1565 = _t1133 + _t1134 + _t1135;
  const double _t1566 = _t305*_t425;
  const double _t1567 = _t1566*_t160;
  const double _t1569 = _t1514*_t305;
  const double _t1570 = _t153*_t305;
  const double _t1571 = _t1524*_t306 + _t1525*_t306 + _t1526*_t306 + _t1527*_t306;
  const double _t1572 = 0.2e1*_t832;
  const double _t1573 = _t1212*_t830 - _t1216*_t1572 + _t1219*_t832 + _t1530*_t830 + _t1531*_t832 - _t1532*_t832 - _t1534*_t1572 + _t180*(_t1500*_t829 + _t308*_t376 + _t308*_t380 + _t53*(-_t1137*_t880 + _t1313*_t824 + _t1316*_t828 + (0.3e1 / 0.128e3)*_t1501 + _t1502*_t307 - 0.3e1 / 0.32e2*_t1505 - _t1506*_t307 - _t1529*_t307 + _t257*(-_t1117 - _t1119 + _t1121 - _t1122 - _t1123 + _t1124 + _t1125 + _t1128 + _t1130 - _t1132 + _t1565) + _t263*(-_t1350*_t1567 - _t1351*_t1566 + _t1511*_t1566 + _t1513*_t1568 + _t1517*_t305 + _t1520*_t1570 - _t1522*_t1570 + _t1523*_t1570 - _t1569*_t376 - _t1569*_t380 + _t1571) + _t368*_t823 + _t370*_t827 - _t594*((0.2e1 / 0.3e1)*_hc1[0]*_t127*_t47*_t50*_t54*_t58*_t60*_t61 - _t1129*_t764 - _t1563) - _t595*((0.5e1 / 0.24e2)*_t149*_t150*_t305*_t70*_t72*_t76*_t77*_t78*_t79 - _t1503*_t305 - _t1564))) - _t478*_t830;
  const double _t1574 = _hc9[1]*_t812;
  const double _t1575 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1576 = _hc5[6]*_t813;
  const double _t1577 = -0.24e2*_hc5[1]*_hc9[1]*_t1176*_t22*_t285*_t32*na*nb + _t1544*_t22*_t814 - 0.4e1*_t17*_t22*_t32*na*nb*(_t1030*_t133*_t4*_t767 + (0.28e2 / 0.9e1)*_t1536 - _t1574*_t525 - _t214*(-_hc5[2]*_t1574 - _t1538*_t1575 - _t1540*_t1576) + _t300*_t528 - _t95*(-_hc5[5]*_t1574 - 0.4e1 / 0.3e1*_t1539 - _t1541*_t813));
  const double _t1578 = _hc11[26]*_t812 + (0.4e1 / 0.3e1)*_t1549;
  const double _t1579 = _hc10[16]*_t812;
  const double _t1580 = (0.28e2 / 0.9e1)*_t1554 + _t286*_t528;
  const double _t1581 = _t1252*_t286 + (0.8e1 / 0.3e1)*_t799;
  const double _t1582 = _t1546*_t310;
  const double _t1583 = _t1494*_t211;
  const double _t1586 = _t301*_t845;
  const double _t1587 = _t21*_t569;
  const double _t1588 = _t1109*_t255*_t289;
  const double _t1589 = (0.85e2 / 0.6144e4)*_t261;
  const double _t1590 = (0.35e2 / 0.72e2)*_t1510;
  const double _t1591 = _t626*_t83;
  const double _t1592 = _t1509*_t167;
  const double _t1593 = _t1516*_t629;
  const double _t1594 = (0.35e2 / 0.36e2)*_t1519;
  const double _t1595 = _t1594*_t633;
  const double _t1596 = _t1521*_t631;
  const double _t1597 = _t291*_t633;
  const double _t1598 = _t1521*_t632;
  const double _t1599 = (0.5e1 / 0.8e1)*_t1315*_t778;
  const double _t1600 = _t155*_t462;
  const double _t1601 = (0.15e2 / 0.2048e4)*_t1413;
  const double _t1602 = -_t858;
  const double _t1603 = _t484*_t577;
  const double _t1604 = _t477*_t638;
  const double _t1605 = _t110*_t1360;
  const double _t1606 = _t1359*_t177;
  const double _t1607 = 0.2e1*_t1215;
  const double _t1608 = _t1362*_t1607;
  const double _t1609 = -_t1436*_t792 + _t1602*_t478 + _t1603*_t792 - _t1604*_t792 + _t1605*_t792 - _t1606*_t792 - _t1608*_t792 + _t180*(_t121*_t857 + _t246*_t774 + _t248*_t788 + _t295*_t607 + _t53*((0.3e1 / 0.256e3)*_hc1[0]*_t1088*_t119*_t143*_t256*_t50*_t54*_t57*_t58*_t60*_t61 + (0.85e2 / 0.49152e5)*_t1090*_t148*_t170*_t262*_t291*_t69*_t70*_t72*_t76*_t77*_t78*_t79 - _t1113*_t1589*_t293 + (0.1e1 / 0.8e1)*_t119*_t143*_t362*_t847 + (0.1e1 / 0.8e1)*_t119*_t146*(-_t120*_t620 + _t123*_t596 - _t124*_t246 + _t1507 + _t249*_t596 - _t598 - _t599 - _t602 - _t603 + _t606 - _t608 + _t610 + _t611 + _t613 - _t615*_t617 + _t622*_t623) + (0.1e1 / 0.8e1)*_t119*_t255*_t362*_t777 - _t1411*_t853 - _t1469*_t777 + (0.1e1 / 0.16e2)*_t148*_t170*_t365*_t851 + (0.1e1 / 0.16e2)*_t148*_t173*(-_t150*_t1590 - _t150*_t1592 + _t1509*_t1591 - _t1515*_t607 + _t1518*_t1594 - _t1518*_t1596 + _t1518*_t1600 + _t1528 - _t1590*_t258 - _t1592*_t258 + _t1593*_t291 + _t1595*_t291 - _t1597*_t1598 + _t1597*_t1600 + _t1599*_t291 - _t246*_t782) + (0.1e1 / 0.16e2)*_t148*_t261*_t365*_t785 - _t1481*_t785 - 0.3e1 / 0.64e2*_t1588 - _t1601*_t293 - _t594*_t848 - _t595*_t852)) + _t641*_t789 + _t723*_t789 + _t791*_t858;
  const double _t1610 = (0.1e1 / 0.2e1)*_hc11[33]*_t10*_t236*_t285 - _t1550;
  const double _t1611 = _hc11[26]*_t7*_t771;
  const double _t1612 = _t1555 - _t213*((0.1e1 / 0.2e1)*_hc10[29]*_t10*_t236*_t285 - _t1551) - _t655*_t765;
  const double _t1613 = _hc8[2]*_t302;
  const double _t1614 = _hc8[1]*_t649;
  const double _t1615 = _t1614*_t287;
  const double _t1616 = _t554*_t657;
  const double _t1617 = _hc8[2]*_t276;
  const double _t1618 = _t1617*_t231;
  const double _t1619 = _t1382*_t282;
  const double _t1620 = _t1246*_t1381;
  const double _t1621 = _t1*(_hc8[0]*(0.2e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*na + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*nb + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32 + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t560*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t19*_t20*_t205*_t285*_t32*_t406*na*nb + 0.4e1*_hc5[1]*_hc9[1]*_t19*_t20*_t273*_t285*_t32*_t406*na*nb - _t1020*_t815 - _t1034*_t1582 - _t1454*_t1582 - _t1497*_t1587 - _t1499*_t1584 - _t1545 - _t1583*_t205 - _t1583*_t273 - _t1585*_t1586 - _t1609 + 0.4e1*_t17*_t202*_t22*_t770*na*nb + 0.4e1*_t17*_t22*_t271*_t770*na*nb + 0.4e1*_t17*_t22*_t32*_t770*na + 0.4e1*_t17*_t22*_t32*_t770*nb - _t310*_t815 - _t33*_t759 - _t41*_t846) + _t1381*_t1613 + _t1446*_t302 + _t1609 + (0.1e1 / 0.2e1)*_t1615 + _t1616*_t958 + _t1618*_t958 + _t1619*_t958 + _t1620*_t958 + _t232*(_t100*_t1610 + _t1611 + _t1612) + _t556*_t863 + _t660*_t796 + _t662*_t866 + _t802*_t868 + _t802*_t870 + _t804*_t866) + _t807 + _t872;
  const double _t1622 = _t1562*_t211;
  const double _t1624 = _t1546*_t271;
  const double _t1625 = -0.8e1*_hc5[1]*_hc9[1]*_t19*_t20*_t273*_t285*_t32*_t406*na*nb + _t1624*_t562 + _t216*_t815;
  const double _t1626 = _t386*_t703;
  const double _t1627 = -_t705 - _t706 + _t707 + _t708;
  const double _t1628 = (0.35e2 / 0.72e2)*_t1567;
  const double _t1629 = _t1566*_t167;
  const double _t1630 = _t305*_t633;
  const double _t1631 = -_t882;
  const double _t1632 = -_t1436*_t832 + _t1603*_t832 - _t1604*_t832 + _t1605*_t832 - _t1606*_t832 - _t1608*_t832 + _t1631*_t478 + _t180*(_t121*_t881 + _t246*_t817 + _t248*_t829 + _t308*_t607 + _t53*((0.3e1 / 0.128e3)*_hc1[0]*_t1088*_t119*_t143*_t256*_t50*_t54*_t57*_t58*_t60*_t61 + (0.85e2 / 0.49152e5)*_t1090*_t148*_t170*_t262*_t305*_t69*_t70*_t72*_t76*_t77*_t78*_t79 - _t1113*_t1589*_t307 + (0.1e1 / 0.8e1)*_t119*_t143*_t362*_t876 + (0.1e1 / 0.8e1)*_t119*_t146*(_t1307 - _t1308 + _t1309 + _t1312 + _t1508 + _t1565 - _t1626*_t394 + _t1627 - _t246*_t818 - _t386*_t620) + (0.1e1 / 0.8e1)*_t119*_t255*_t362*_t824 - _t1411*_t880 - _t1469*_t824 + (0.1e1 / 0.16e2)*_t148*_t170*_t365*_t878 + (0.1e1 / 0.16e2)*_t148*_t173*(-_t150*_t1628 - _t150*_t1629 + _t1566*_t1591 - _t1569*_t607 + _t1570*_t1594 - _t1570*_t1596 + _t1570*_t1600 + _t1571 + _t1593*_t305 + _t1595*_t305 - _t1598*_t1630 + _t1599*_t305 + _t1600*_t1630 - _t1628*_t258 - _t1629*_t258 - _t246*_t825) + (0.1e1 / 0.16e2)*_t148*_t261*_t365*_t828 - _t1481*_t828 - 0.3e1 / 0.32e2*_t1588 - _t1601*_t307 - _t594*_t877 - _t595*_t879)) + _t641*_t830 + _t723*_t830 + _t791*_t882;
  const double _t1633 = _hc11[33]*_t10*_t236*_t285 - _t1578;
  const double _t1634 = _t1580 - _t213*(_hc10[29]*_t10*_t236*_t285 - _t1579) - _t655*_t812;
  const double _t1635 = _hc8[2]*_t314;
  const double _t1636 = _t1267*_t273;
  const double _t1637 = _t21*_t738;
  const double _t1638 = 0.2e1*_t248;
  const double _t1639 = _t1405*_t289;
  const double _t1640 = (0.85e2 / 0.49152e5)*_t1406;
  const double _t1641 = (0.5e1 / 0.12e2)*_t849;
  const double _t1642 = _t1466*_t289;
  const double _t1643 = (0.85e2 / 0.6144e4)*_t1467;
  const double _t1645 = _t711*_t83;
  const double _t1646 = _t712*_t778;
  const double _t1647 = _t258*_t462;
  const double _t1648 = _t713*_t73*_t83;
  const double _t1649 = _t1520*_t633;
  const double _t1650 = _t1521*_t715;
  const double _t1651 = (0.15e2 / 0.2048e4)*_t1483;
  const double _t1652 = _t484*_t669;
  const double _t1653 = _t477*_t720;
  const double _t1654 = _t1486*_t1607;
  const double _t1655 = _t1359*_t266;
  const double _t1656 = _t1487*_t792 - _t1533*_t1655 + _t1602*_t860 + _t1652*_t792 - _t1653*_t792 - _t1654*_t792 + _t180*(_t1638*_t857 + _t295*_t693 + _t295*_t696 + _t53*(_t1305*_t848 + _t1306*_t852 + _t1468*_t847 - _t1469*_t877 - _t1480*_t853 - _t1481*((0.5e1 / 0.24e2)*_t149*_t258*_t291*_t70*_t72*_t76*_t77*_t78*_t79 - _t1504 - _t1641*_t291) + _t1482*_t851 + (0.3e1 / 0.256e3)*_t1639 + _t1640*_t293 - 0.3e1 / 0.64e2*_t1642 - _t1643*_t293 - _t1651*_t293 + _t257*(_t1507 - _t1626*_t619 + _t1627 + _t692 - _t694 - _t697 + _t700 + _t702) + _t263*(_t1509*_t1645 - _t1509*_t1647 - _t1510*_t1644 + _t1512*_t1646 - _t1515*_t693 - _t1515*_t696 + _t1523*_t1597 + _t1528 - _t1597*_t1650 + _t1648*_t291 + _t1649*_t291))) + _t723*_t858 + _t727*_t858;
  const double _t1657 = _hc8[1]*_t750;
  const double _t1658 = _t1441*_t1552;
  const double _t1659 = 0.2e1*_t868;
  const double _t1660 = _hc8[1]*_t743;
  const double _t1661 = _t1660*_t287;
  const double _t1662 = _t282*_t287;
  const double _t1663 = _t554*_t750;
  const double _t1664 = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*na + 0.2e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t731*na*nb - _t1020*_t846 - _t1494*_t1636 - _t1497*_t1637 - _t1545 - _t1586*_t1623 - _t1625 - _t1656 + 0.8e1*_t17*_t22*_t271*_t770*na*nb + 0.8e1*_t17*_t22*_t32*_t770*na) + _t1445*_t302 + _t1448*_t958 + _t1617*_t1662 + _t1656 + _t1657*_t302 + _t1659*_t866 + (0.1e1 / 0.2e1)*_t1661 + _t1663*_t958 + _t232*(_t1610*_t236 + _t1612 + (0.1e1 / 0.2e1)*_t1658) + _t754*_t863 + _t870*_t889) + _t727*_t792 + 0.2e1*_t859 - 0.2e1*_t861 + 0.2e1*_t864 + 0.2e1*_t865 + 0.2e1*_t867 + _t891;
  const double _t1665 = _t1487*_t832 - _t1572*_t1655 + _t1631*_t860 + _t1652*_t832 - _t1653*_t832 - _t1654*_t832 + _t180*(_t1638*_t881 + _t308*_t693 + _t308*_t696 + _t53*(_t1305*_t877 + _t1306*_t879 + _t1468*_t876 - _t1469*((0.2e1 / 0.3e1)*_hc1[0]*_t253*_t47*_t50*_t54*_t58*_t60*_t61 - _t1324*_t764 - _t1563) - _t1480*_t880 - _t1481*((0.5e1 / 0.24e2)*_t149*_t258*_t305*_t70*_t72*_t76*_t77*_t78*_t79 - _t1564 - _t1641*_t305) + _t1482*_t878 + (0.3e1 / 0.128e3)*_t1639 + _t1640*_t307 - 0.3e1 / 0.32e2*_t1642 - _t1643*_t307 - _t1651*_t307 + _t257*(-_t1470 - _t1471 + _t1472 - _t1473 - _t1474 + _t1475 + _t1476 + _t1477 + _t1478 - _t1479 + _t1565) + _t263*(_t1523*_t1630 + _t1566*_t1645 - _t1566*_t1647 - _t1567*_t1644 + _t1568*_t1646 - _t1569*_t693 - _t1569*_t696 + _t1571 - _t1630*_t1650 + _t1648*_t305 + _t1649*_t305))) + _t723*_t882 + _t727*_t882;
  const double _t1666 = _t1383*_t231;
  const double _t1667 = _hc10[31]*_t15*_t236 - _t651;
  const double _t1668 = _t1450*_t282;
  const double _t1669 = _t166*_t74;
  const double _t1670 = _t1106 + (0.5e1 / 0.72e2)*_t1669;
  const double _t1671 = _t685*_t880;
  const double _t1672 = _t1671*_t777;
  const double _t1673 = _t1109*_t922;
  const double _t1674 = _t369*_t922;
  const double _t1675 = (0.425e3 / 0.262144e6)*_t929;
  const double _t1676 = _t1113*_t1675;
  const double _t1677 = _t293*_t688;
  const double _t1678 = (0.15e2 / 0.1024e4)*_t1677;
  const double _t1679 = _t180*(_t121*_t932 + _t53*(-_t1672 + (0.15e2 / 0.512e3)*_t1673 - 0.15e2 / 0.1024e4*_t1674 + _t1676*_t923 - _t1678*_t785 + _t263*((0.5e1 / 0.24e2)*_t149*_t150*_t70*_t72*_t76*_t77*_t78*_t79 - _t1503 - _t1670)));
  const double _t1680 = _t1536*_t921;
  const double _t1681 = _t71*_t933;
  const double _t1682 = _t1221*_t1681;
  const double _t1683 = _t53*_t932;
  const double _t1684 = _t1683*_t478;
  const double _t1685 = _t1683*_t791;
  const double _t1686 = _t1607*_t177;
  const double _t1687 = _t1681*_t1686;
  const double _t1688 = _t477*_t792;
  const double _t1689 = 0.2e1*_t1688;
  const double _t1690 = _t1689*_t789;
  const double _t1691 = _t210*_t22;
  const double _t1692 = _t1691*_t202;
  const double _t1694 = _t757*_t919;
  const double _t1695 = _t1680*_t1693;
  const double _t1697 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t1698 = _hc5[3]*_t1697;
  const double _t1700 = _t24*_t760*_t921;
  const double _t1701 = _t1691*_t209;
  const double _t1702 = _t33*_t950;
  const double _t1703 = _t159*_t761*_t921;
  const double _t1704 = _t406*_t918;
  const double _t1705 = _t1701*((0.1e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t54*_t917 + (0.1e1 / 0.24e2)*_hc5[5]*_hc9[1]*_t2*_t3*_t324*_t917 - 0.1e1 / 0.24e2*_hc5[6]*_t1700*_t4 - _t1696*_t762 - 0.1e1 / 0.3e1*_t1698*_t1699) - _t1702*_t1703 + _t1702*_t1704;
  const double _t1707 = _hc11[26]*_t100*_t1706;
  const double _t1708 = -0.1e1 / 0.3e1*_hc11[10]*_t54*_t917 + _t1696*_t799;
  const double _t1709 = 0.2e1*_t937;
  const double _t1710 = _t804*_t940;
  const double _t1711 = _t804*_t943;
  const double _t1712 = _t1382*_t946;
  const double _t1713 = _t662*_t940;
  const double _t1714 = _t662*_t943;
  const double _t1715 = _t1246*_t231;
  const double _t1716 = _t1715*_t946;
  const double _t1717 = _hc8[1]*_t796;
  const double _t1718 = _t1613*_t231;
  const double _t1719 = _t554*_t802;
  const double _t1720 = _t1717*_t287 + _t1718*_t287 + _t1719*_t287;
  const double _t1721 = _t1*(_hc8[0]*(-_t1679 + _t1680*_t1692 + _t1680*_t950 + _t1682 + _t1684 - _t1685 - _t1687 + _t1690 - _t1692*_t919 + _t1693*_t1694 - _t1695*_t757 + _t1705 - _t951) + _t1679 - _t1682 - _t1684 + _t1685 + _t1687 - _t1690 + _t1709*_t802 - 0.1e1 / 0.4e1*_t1710 + (0.1e1 / 0.4e1)*_t1711 + (0.1e1 / 0.4e1)*_t1712 - 0.1e1 / 0.4e1*_t1713 + (0.1e1 / 0.4e1)*_t1714 + (0.1e1 / 0.4e1)*_t1716 + _t1720 + _t232*((0.1e1 / 0.4e1)*_hc10[29]*_t100*_t324*_t921 - 0.1e1 / 0.4e1*_t1707 - _t1708) + _t556*_t936) + _t948;
  const double _t1722 = (0.35e2 / 0.18e2)*_t161 + (0.5e1 / 0.36e2)*_t1669;
  const double _t1723 = _t685*_t824;
  const double _t1724 = (0.15e2 / 0.2048e4)*_t1677;
  const double _t1725 = _t307*_t688;
  const double _t1726 = (0.15e2 / 0.2048e4)*_t1725;
  const double _t1727 = _t180*(_t121*_t953 + _t53*((0.15e2 / 0.256e3)*_t1088*_t119*_t143*_t69*_t70*_t72*_t76*_t77*_t78*_t79 + (0.425e3 / 0.262144e6)*_t1090*_t148*_t170*_t291*_t305*_t428*_t60*_t924*_t925*_t926*_t927*_t928 + (0.1e1 / 0.16e2)*_t148*_t173*((0.5e1 / 0.12e2)*_t149*_t150*_t70*_t72*_t76*_t77*_t78*_t79 - _t1722 - 0.5e1 / 0.6e1*_t780) - _t1672 - 0.15e2 / 0.512e3*_t1674 - _t1723*_t853 - _t1724*_t828 - _t1726*_t785));
  const double _t1728 = _t53*_t953;
  const double _t1729 = _t1728*_t478;
  const double _t1730 = _t1688*_t830;
  const double _t1731 = _t477*_t832;
  const double _t1732 = _t1731*_t789;
  const double _t1733 = _t1728*_t791;
  const double _t1734 = _t298*_t41;
  const double _t1735 = _t295*_t308*_t71;
  const double _t1736 = _t1221*_t1735;
  const double _t1737 = _t22*_t919;
  const double _t1738 = _t1686*_t1735;
  const double _t1739 = _t1680*_t22;
  const double _t1741 = _t1680*_t1740;
  const double _t1742 = _t1697*_t1699;
  const double _t1743 = _t1701*((0.2e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t54*_t917 + (0.1e1 / 0.12e2)*_hc5[5]*_hc9[1]*_t2*_t3*_t324*_t917 - _t1542*_t1742 - _t1543*_t1700 - _t763*_t921) - _t1703*_t313 + _t1704*_t313;
  const double _t1744 = -0.2e1 / 0.3e1*_hc11[10]*_t54*_t917 + _t800*_t921;
  const double _t1745 = _hc8[1]*_t836;
  const double _t1746 = _t1635*_t231;
  const double _t1747 = _t554*_t841;
  const double _t1748 = _t1*(_hc8[0]*(-_t1585*_t1737 + _t1585*_t1739 + _t1680*_t1734 + _t1694*_t1740 - _t1727 + _t1729 + _t1730 + _t1732 - _t1733 - _t1734*_t919 + _t1736 - _t1738 - _t1741*_t757 + _t1743) - 0.1e1 / 0.2e1*_t1710 + (0.1e1 / 0.2e1)*_t1711 + (0.1e1 / 0.2e1)*_t1712 - 0.1e1 / 0.2e1*_t1713 + (0.1e1 / 0.2e1)*_t1714 + (0.1e1 / 0.2e1)*_t1716 + _t1720 + _t1727 - _t1729 - _t1730 - _t1732 + _t1733 - _t1736 + _t1738 + _t1745*_t958 + _t1746*_t958 + _t1747*_t958 + _t232*((0.1e1 / 0.2e1)*_hc10[29]*_t100*_t324*_t921 - 0.1e1 / 0.2e1*_t1707 - _t1744) + _t556*_t956 + _t802*_t957 + _t841*_t937) + _t959;
  const double _t1749 = 0.2e1*_t287;
  const double _t1750 = -0.4e1 / 0.3e1*_hc11[10]*_t54*_t917 + _t839*_t921;
  const double _t1751 = _t71*_t964;
  const double _t1752 = _t1221*_t1751;
  const double _t1753 = _t53*_t963;
  const double _t1754 = _t1753*_t791;
  const double _t1755 = _t1686*_t1751;
  const double _t1756 = _t1753*_t478;
  const double _t1757 = 0.2e1*_t1731;
  const double _t1758 = _t1757*_t830;
  const double _t1759 = (0.35e2 / 0.9e1)*_t161 + (0.5e1 / 0.18e2)*_t1669;
  const double _t1760 = (0.5e1 / 0.48e2)*_t289;
  const double _t1761 = (0.15e2 / 0.1024e4)*_t1725;
  const double _t1762 = _t180*(_t121*_t963 + _t53*((0.15e2 / 0.128e3)*_t1673 - 0.15e2 / 0.256e3*_t1674 + _t1676*_t961 - _t1723*_t1760 - _t1761*_t828 + _t263*((0.5e1 / 0.6e1)*_t149*_t150*_t70*_t72*_t76*_t77*_t78*_t79 - _t1759 - 0.5e1 / 0.3e1*_t780)));
  const double _t1763 = _t298*_t310;
  const double _t1764 = _t311*_t809;
  const double _t1765 = _t298*_t562;
  const double _t1766 = _t1701*((0.4e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t54*_t917 + (0.1e1 / 0.6e1)*_hc5[5]*_hc9[1]*_t2*_t3*_t324*_t917 - _t1575*_t1742 - _t1576*_t1700 - _t811*_t921) - _t1703*_t1765 + _t1704*_t1765;
  const double _t1767 = _t1671*_t848;
  const double _t1768 = _t1092*_t256*_t922;
  const double _t1769 = _t855*_t922;
  const double _t1770 = _t1101*_t1675*_t262;
  const double _t1771 = _t180*(_t248*_t932 + _t53*(-_t1678*_t852 - _t1767 + (0.15e2 / 0.512e3)*_t1768 - 0.15e2 / 0.1024e4*_t1769 + _t1770*_t923 + _t263*((0.5e1 / 0.24e2)*_t149*_t258*_t70*_t72*_t76*_t77*_t78*_t79 - _t1641 - _t1670)));
  const double _t1772 = _t1359*_t1681;
  const double _t1773 = _t1683*_t860;
  const double _t1774 = _t1683*_t641;
  const double _t1775 = _t1607*_t266;
  const double _t1776 = _t1681*_t1775;
  const double _t1777 = _t1689*_t858;
  const double _t1778 = _t1691*_t271;
  const double _t1779 = _t845*_t919;
  const double _t1780 = _hc11[26]*_t1706*_t236;
  const double _t1781 = _t868*_t940;
  const double _t1782 = _t868*_t943;
  const double _t1783 = _t1617*_t946;
  const double _t1784 = _t870*_t940;
  const double _t1785 = _t870*_t943;
  const double _t1786 = _t1246*_t282;
  const double _t1787 = _t1786*_t946;
  const double _t1788 = _hc8[1]*_t863;
  const double _t1789 = _t1613*_t282;
  const double _t1790 = _t554*_t866;
  const double _t1791 = _t1788*_t287 + _t1789*_t287 + _t1790*_t287;
  const double _t1792 = _t1*(_hc8[0]*(_t1680*_t1778 + _t1680*_t312 + _t1693*_t1779 - _t1695*_t845 + _t1705 - _t1771 + _t1772 + _t1773 - _t1774 - _t1776 + _t1777 - _t1778*_t919 - _t920) + _t1709*_t866 + _t1771 - _t1772 - _t1773 + _t1774 + _t1776 - _t1777 - 0.1e1 / 0.4e1*_t1781 + (0.1e1 / 0.4e1)*_t1782 + (0.1e1 / 0.4e1)*_t1783 - 0.1e1 / 0.4e1*_t1784 + (0.1e1 / 0.4e1)*_t1785 + (0.1e1 / 0.4e1)*_t1787 + _t1791 + _t232*((0.1e1 / 0.4e1)*_hc10[29]*_t236*_t324*_t921 - _t1708 - 0.1e1 / 0.4e1*_t1780) + _t660*_t936) + _t948;
  const double _t1793 = _t685*_t877;
  const double _t1794 = _t180*(_t248*_t953 + _t53*((0.15e2 / 0.256e3)*_t1088*_t119*_t256*_t69*_t70*_t72*_t76*_t77*_t78*_t79 + (0.425e3 / 0.262144e6)*_t1090*_t148*_t262*_t291*_t305*_t428*_t60*_t924*_t925*_t926*_t927*_t928 + (0.1e1 / 0.16e2)*_t148*_t173*((0.5e1 / 0.12e2)*_t149*_t258*_t70*_t72*_t76*_t77*_t78*_t79 - _t1722 - 0.5e1 / 0.6e1*_t849) - _t1724*_t879 - _t1726*_t852 - _t1767 - 0.15e2 / 0.512e3*_t1769 - _t1793*_t853));
  const double _t1795 = _t1728*_t860;
  const double _t1796 = _t1688*_t882;
  const double _t1797 = _t1731*_t858;
  const double _t1798 = _t1728*_t641;
  const double _t1799 = _t298*_t33;
  const double _t1800 = _t1359*_t1735;
  const double _t1801 = _t1735*_t1775;
  const double _t1802 = _hc8[1]*_t886;
  const double _t1803 = _t1635*_t282;
  const double _t1804 = _t554*_t889;
  const double _t1805 = _t1*(_hc8[0]*(-_t1584*_t1737 + _t1584*_t1739 + _t1680*_t1799 + _t1740*_t1779 - _t1741*_t845 + _t1743 - _t1794 + _t1795 + _t1796 + _t1797 - _t1798 - _t1799*_t919 + _t1800 - _t1801) - 0.1e1 / 0.2e1*_t1781 + (0.1e1 / 0.2e1)*_t1782 + (0.1e1 / 0.2e1)*_t1783 - 0.1e1 / 0.2e1*_t1784 + (0.1e1 / 0.2e1)*_t1785 + (0.1e1 / 0.2e1)*_t1787 + _t1791 + _t1794 - _t1795 - _t1796 - _t1797 + _t1798 - _t1800 + _t1801 + _t1802*_t958 + _t1803*_t958 + _t1804*_t958 + _t232*((0.1e1 / 0.2e1)*_hc10[29]*_t236*_t324*_t921 - _t1744 - 0.1e1 / 0.2e1*_t1780) + _t660*_t956 + _t866*_t957 + _t889*_t937) + _t959;
  const double _t1806 = _t1359*_t1751;
  const double _t1807 = _t1753*_t641;
  const double _t1808 = _t1751*_t1775;
  const double _t1809 = _t1753*_t860;
  const double _t1810 = _t1757*_t882;
  const double _t1811 = _t180*(_t248*_t963 + _t53*(-_t1760*_t1793 - _t1761*_t879 + (0.15e2 / 0.128e3)*_t1768 - 0.15e2 / 0.256e3*_t1769 + _t1770*_t961 + _t263*((0.5e1 / 0.6e1)*_t149*_t258*_t70*_t72*_t76*_t77*_t78*_t79 - _t1759 - 0.5e1 / 0.3e1*_t849)));
  const double _t1812 = _t1020*_t298;
  const double _t1813 = _t554*_t895;
  const double _t1814 = _t1715*_t958;
  const double _t1815 = _t1382*_t958;
  const double _t1816 = _t1*(_t1717*_t316 + _t1718*_t316 + _t1719*_t316 + _t1813*_t958 + _t1814*_t316 + _t1815*_t316 + _t895*_t937) + _t970;
  const double _t1817 = _t554*_t958;
  const double _t1818 = _t1*(_t1717*_t318 + _t1718*_t318 + _t1719*_t318 + _t1814*_t318 + _t1815*_t318 + _t1817*_t901 + _t901*_t937) + _t973;
  const double _t1819 = _t1715*_t287;
  const double _t1820 = _t1382*_t287;
  const double _t1821 = _t1786*_t958;
  const double _t1822 = _t1617*_t958;
  const double _t1823 = _t1*(_t1788*_t316 + _t1789*_t316 + _t1790*_t316 + _t1817*_t907 + _t1821*_t316 + _t1822*_t316 + _t907*_t937) + _t970;
  const double _t1824 = _t554*_t912;
  const double _t1825 = _t1*(_t1788*_t318 + _t1789*_t318 + _t1790*_t318 + _t1821*_t318 + _t1822*_t318 + _t1824*_t958 + _t912*_t937) + _t973;
  const double _t1826 = _t1786*_t287;
  const double _t1827 = _t1617*_t287;
  const double _t1828 = _hc10[4]*_t554;
  const double _t1829 = (0.3e1 / 0.8e1)*_t232;
  const double _t1832 = _hc10[16]*_t1831;
  const double _t1834 = _hc11[10]*_t10*_t1833;
  const double _t1835 = (0.3e1 / 0.8e1)*_t554;
  const double _t1836 = _hc10[16]*_t24*_t939;
  const double _t1837 = _t1831*_t945;
  const double _t1838 = ((_hc11[10]) * (_hc11[10]) * (_hc11[10]))*_t1246*_t24*_t917;
  const double _t1839 = _t151*_t1607;
  const double _t1840 = _t1839*(_t295 * _t295 * _t295);
  const double _t1841 = _t937*_t943;
  const double _t1842 = _t937*_t940;
  const double _t1843 = _t1613*_t946;
  const double _t1844 = pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1092*_t1203*_t432/(_t49 * _t49 * _t49);
  const double _t1845 = (0.2125e4 / 0.4194304e7)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t1101/(pow(_t1, 0.14e2)*pow(_t45, 0.12e2)*pow(_t49, 0.6e1)*pow(_t53, 0.6e1));
  const double _t1846 = _t291*_t930;
  const double _t1847 = _t296*((0.15e2 / 0.1024e4)*_t1844 + _t1845*(_t291 * _t291 * _t291) - 0.75e2 / 0.16384e5*_t1846);
  const double _t1848 = (0.25e2 / 0.16384e5)*_t930;
  const double _t1849 = _t954*(-_t1848*_t923 - _t952);
  const double _t1850 = _t932*_t954;
  const double _t1851 = _hc8[1]*_t936;
  const double _t1852 = _t1851*_t287;
  const double _t1853 = _t312*nb;
  const double _t1854 = (0.3e1 / 0.2e1)*_t1853;
  const double _t1855 = _t137*_t1833*_t299;
  const double _t1856 = _t1536*_t1830;
  const double _t1857 = _t1698*_t26*_t917;
  const double _t1858 = _t1853*_t1857;
  const double _t1859 = _t1*(_hc8[0]*(-_t1840 - _t1847 + _t1849 + _t1850 + _t1854*_t1855 - _t1854*_t1856 + (0.1e1 / 0.2e1)*_t1858) - _t1829*_t1832 + _t1829*_t1834 + _t1835*_t1836 - _t1835*_t1837 + (0.1e1 / 0.8e1)*_t1838 + _t1840 + (0.3e1 / 0.4e1)*_t1841 - 0.3e1 / 0.4e1*_t1842 + (0.3e1 / 0.4e1)*_t1843 + _t1847 - _t1849 - _t1850 + (0.3e1 / 0.2e1)*_t1852);
  const double _t1860 = -0.25e2 / 0.16384e5*_t1846*_t305 - _t962;
  const double _t1861 = _t1860*_t954;
  const double _t1862 = -0.25e2 / 0.4096e4*_t1846;
  const double _t1863 = _t296*((0.15e2 / 0.512e3)*_t1844 + _t1845*_t305*_t923 - _t1848*_t305 + _t1862);
  const double _t1864 = _t308*_t934;
  const double _t1865 = _t1864*_t932;
  const double _t1866 = _t1839*_t308*_t933;
  const double _t1867 = 0.3e1*_t1853;
  const double _t1868 = _t1855*_t1867 - _t1856*_t1867 + _t1858 - _t1863 + _t1865 - _t1866;
  const double _t1869 = _hc8[1]*_t956;
  const double _t1870 = _t1869*_t287;
  const double _t1871 = (0.3e1 / 0.4e1)*_t232;
  const double _t1872 = _t1837*_t554;
  const double _t1873 = _t940*_t957;
  const double _t1874 = _t943*_t957;
  const double _t1875 = _t1635*_t946;
  const double _t1876 = _t1836*_t554;
  const double _t1877 = _t1841 - _t1842 + _t1843;
  const double _t1878 = -_t1832*_t1871 + _t1834*_t1871 + (0.1e1 / 0.4e1)*_t1838 + _t1852 + _t1863 - _t1865 + _t1866 + _t1870 - 0.3e1 / 0.4e1*_t1872 - 0.1e1 / 0.4e1*_t1873 + (0.1e1 / 0.4e1)*_t1874 + (0.1e1 / 0.4e1)*_t1875 + (0.3e1 / 0.4e1)*_t1876 + _t1877;
  const double _t1879 = 0.2e1*_t953;
  const double _t1880 = _t1864*_t1879;
  const double _t1881 = _t305*_t930;
  const double _t1882 = _t296*((0.15e2 / 0.256e3)*_t1844 + _t1845*_t291*_t961 + _t1862 - 0.25e2 / 0.4096e4*_t1881);
  const double _t1883 = _t954*_t963;
  const double _t1884 = _t1839*_t295*_t964;
  const double _t1885 = _t1016*_t950;
  const double _t1886 = _t1702*_t1857 + _t1855*_t1885 - _t1856*_t1885 - _t1882 + _t1883 - _t1884;
  const double _t1887 = _hc8[1]*_t966;
  const double _t1888 = (0.3e1 / 0.2e1)*_t232;
  const double _t1889 = -_t1832*_t1888 + _t1834*_t1888 + (0.1e1 / 0.2e1)*_t1838 + 0.2e1*_t1870 - 0.3e1 / 0.2e1*_t1872 - _t1873 + _t1874 + _t1875 + (0.3e1 / 0.2e1)*_t1876 + _t1877 + _t1882 - _t1883 + _t1884 + _t1887*_t958;
  const double _t1890 = _t1879*_t954;
  const double _t1891 = _t1*(_hc8[0]*(_t1868 + _t1890) + _t1878 - _t1890);
  const double _t1892 = 0.3e1*_t232;
  const double _t1893 = _t1839*(_t308 * _t308 * _t308);
  const double _t1894 = _t296*((0.15e2 / 0.128e3)*_t1844 + _t1845*(_t305 * _t305 * _t305) - 0.75e2 / 0.4096e4*_t1881);
  const double _t1895 = _t1864*((0.5e1 / 0.48e2)*_t148*_t173*_t69*_t70*_t72*_t76*_t77*_t78*_t79 - _t1848*_t961 - _t685*_t74*_t83);
  const double _t1896 = _t1864*_t963;
  const double _t1897 = _t1452*_t950;
  const double _t1898 = _t1860*_t1864;
  const double _t1899 = _t943*_t969;
  const double _t1900 = _t940*_t969;
  const double _t1901 = _t1246*_t946;
  const double _t1902 = _t1901*_t316;
  const double _t1903 = _t1613*_t287;
  const double _t1904 = _t1903*_t316;
  const double _t1905 = _t1*(_t1851*_t316 + (0.1e1 / 0.4e1)*_t1899 - 0.1e1 / 0.4e1*_t1900 + (0.1e1 / 0.4e1)*_t1902 + _t1904);
  const double _t1906 = _t943*_t972;
  const double _t1907 = _t940*_t972;
  const double _t1908 = _t1901*_t318;
  const double _t1909 = _t1903*_t318;
  const double _t1910 = _t1*(_t1851*_t318 + (0.1e1 / 0.4e1)*_t1906 - 0.1e1 / 0.4e1*_t1907 + (0.1e1 / 0.4e1)*_t1908 + _t1909);
  const double _t1911 = _t1635*_t958;
  const double _t1912 = _t1*(_t1869*_t316 + (0.1e1 / 0.2e1)*_t1899 - 0.1e1 / 0.2e1*_t1900 + (0.1e1 / 0.2e1)*_t1902 + _t1904 + _t1911*_t316);
  const double _t1913 = _t1*(_t1869*_t318 + (0.1e1 / 0.2e1)*_t1906 - 0.1e1 / 0.2e1*_t1907 + (0.1e1 / 0.2e1)*_t1908 + _t1909 + _t1911*_t318);
  const double _t1914 = _t1635*_t1749;
  const double _t1915 = _t1246*_t958;
  const double _t1916 = _t1*(_t1613*_t979 + _t1915*_t979);
  const double _t1917 = _t1*(_t1613*_t981 + _t1915*_t981);
  const double _t1918 = _t1*(_t1613*_t984 + _t1915*_t984);
  const double _t1919 = _t1246*_t287;
  const double _t1920 = _t1*_t1246;

  const double zk = _t93;
  const double dF_dna = _t1*(_t185 + _t234) + _t93;
  const double dF_dnb = _t1*(_t269 + _t284) + _t93;
  const double dF_dgaa = _t304;
  const double dF_dgab = _t1*_t315;
  const double dF_dgbb = _t304;
  const double dF_dta = _t1*_t317;
  const double dF_dtb = _t1*_t319;
  const double d2F_dna2 = _t1*(_t488 + _t558) + 0.2e1*_t101 + 0.2e1*_t181 + 0.2e1*_t184 + 0.2e1*_t224 + 0.2e1*_t233 + _t321;
  const double d2F_dna_dnb = _t1*(_t648 + _t650 + _t658 + _t659 + _t661 + _t663) + _t101 + _t181 + _t184 + _t234 + _t237 + _t267 + _t268 + _t284 + _t321;
  const double d2F_dnb2 = _t1*(_t729 + _t755) + 0.2e1*_t237 + 0.2e1*_t267 + 0.2e1*_t268 + 0.2e1*_t277 + 0.2e1*_t283 + _t321;
  const double d2F_dna_dgaa = _t808;
  const double d2F_dna_dgab = _t1*_t844 + _t315;
  const double d2F_dna_dgbb = _t808;
  const double d2F_dnb_dgaa = _t873;
  const double d2F_dnb_dgab = _t1*_t892 + _t315;
  const double d2F_dnb_dgbb = _t873;
  const double d2F_dna_dta = _t1*_t899 + _t317;
  const double d2F_dna_dtb = _t1*_t905 + _t319;
  const double d2F_dnb_dta = _t1*_t911 + _t317;
  const double d2F_dnb_dtb = _t1*_t916 + _t319;
  const double d2F_dgaa2 = _t949;
  const double d2F_dgaa_dgab = _t960;
  const double d2F_dgaa_dgbb = _t949;
  const double d2F_dgab2 = _t1*_t968;
  const double d2F_dgab_dgbb = _t960;
  const double d2F_dgbb2 = _t949;
  const double d2F_dgaa_dta = _t971;
  const double d2F_dgaa_dtb = _t974;
  const double d2F_dgab_dta = _t1*_t976;
  const double d2F_dgab_dtb = _t1*_t977;
  const double d2F_dgbb_dta = _t971;
  const double d2F_dgbb_dtb = _t974;
  const double d2F_dta2 = _t1*_t980;
  const double d2F_dta_dtb = _t1*_t982;
  const double d2F_dtb2 = _t1*_t985;
  const double d3F_dna3 = _t1*(_hc8[0]*(-_t1005*_t1006 - _t1007*_t1008 - _t1011*_t516 - _t1012*_t1013 - _t1014*_t1034 - _t1014*_t32 - _t1025*(_hc2[1]*(_t1015 + _t1018) + _hc2[3]*(_t100 * _t100 * _t100) + _hc3[1]*(-_t1015 - _t1019) + _hc3[3]*(_t99 * _t99 * _t99) + _t511*_t567 + _t513*_t568 + _t567*(-_t1022 - _t208) + _t568*(_t1024 + _t208)) - _t1027*_t1028*_t207 - _t1028*_t202*_t516 - _t1029*_t1032 - _t1029*_t1033 - _t1035*_t1037 - _t1222 - _t1227 + 0.12e2*_t16*_t17*_t22*_t503*nb + 0.4e1*_t16*_t17*_t22*na*nb*(-_t1003 + 0.30e2*_t186*_t24 + _t991 + _t993 + _t995 + _t997) + 0.48e2*_t16*_t19*_t195*_t20*_t202*_t205*na*nb + 0.48e2*_t16*_t19*_t195*_t20*_t205*_t32*nb + 0.24e2*_t16*_t19*_t195*_t20*_t32*_t515*na*nb + 0.72e2*_t16*_t202*_t22*_t24*na*nb + 0.72e2*_t16*_t22*_t24*_t32*nb + 0.24e2*_t17*_t202*_t215*_t22*nb + 0.12e2*_t17*_t202*_t22*_t531*na*nb + 0.12e2*_t17*_t215*_t22*_t503*na*nb + 0.12e2*_t17*_t22*_t32*_t531*nb + 0.48e2*_t19*_t195*_t20*_t205*_t215*_t32*na*nb - _t504*_t988 - _t988*_t989) + _t1222 + _t1246*(_t231 * _t231 * _t231) + 0.3e1*_t1247*_t223 + 0.3e1*_t1248*_t1249 + _t232*(_hc7[20]*_t1065 + _t100*(_hc7[30]*_t344 - _t100*_t1244 + _t100*(_hc7[34]*_t100 - _t1244 - _t1245) - _t1241*_t213 + _t1242 + _t1243) + _t1066*_t549 - 0.440e3 / 0.27e2*_t1228/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t1230 + _t1231*_t1233 - _t1235*(_hc10[32]*_t510 + _t1234) + _t1236*_t1237 - _t213*(-_t100*_t1240 + _t100*_t1241 + _t1238 + _t1239)) + 0.3e1*_t537*_t556 + _t551*_t662 + _t662*(_t1228*_t1231 - _t1233*_t1251 - _t1236*_t1252 + _t1250 + 0.2e1*_t543 + 0.2e1*_t550)) + 0.3e1*_t345 + 0.3e1*_t348 - _t350*_t987 + 0.3e1*_t473 + 0.3e1*_t474 + 0.3e1*_t479 + 0.3e1*_t483 + 0.6e1*_t486 + 0.3e1*_t538 + 0.3e1*_t552 + 0.3e1*_t555 + 0.6e1*_t557 + _t986;
  const double d3F_dna2_dnb = _t1*(_hc8[0]*(-_t1005*_t1268 - _t1006*_t562 - _t1007*_t1037 - 0.32e2*_t1008*_t210 - _t1013*_t517 - _t1025*(_hc2[1]*(_t1018 + _t196) + _hc2[3]*_t272*_t510 + _hc3[1]*(-_t1019 - _t196) + _hc3[3]*_t235*_t514 + _t1262*_t567 - _t1262*_t568 + _t1263*_t513 + _t1264*_t511) - _t1027*_t274*_t564 - _t1032*_t1267 - _t1033*_t211 - _t1253*nb - _t1260*_t205 - _t1261*_t732 - _t1265*_t211 - _t1266*_t207 - _t1364 - _t1366 + 0.8e1*_t16*_t17*_t202*_t22 + 0.4e1*_t16*_t17*_t22*_t503*na + 0.8e1*_t16*_t17*_t22*_t560*nb + 0.4e1*_t16*_t17*_t22*na*nb*(-_t1254 - _t1255 - _t1256 + _t1257 + _t1259 + 0.12e2*_t186*_t24 + 0.18e2*_t24*_t270) + 0.16e2*_t16*_t19*_t195*_t20*_t202*_t205*na*nb + 0.16e2*_t16*_t19*_t195*_t20*_t205*_t32*nb + 0.8e1*_t16*_t19*_t195*_t20*_t32*_t515*na*nb + 0.48e2*_t16*_t202*_t22*_t24*na*nb + 0.24e2*_t16*_t22*_t24*_t271*na*nb + 0.24e2*_t16*_t22*_t24*_t32*na + 0.48e2*_t16*_t22*_t24*_t32*nb + 0.8e1*_t17*_t202*_t215*_t22*nb + 0.8e1*_t17*_t202*_t22*_t531*na*nb + 0.4e1*_t17*_t215*_t22*_t503*na*nb + 0.4e1*_t17*_t22*_t271*_t531*na*nb + 0.4e1*_t17*_t22*_t32*_t531*na + 0.8e1*_t17*_t22*_t32*_t531*nb + 0.32e2*_t19*_t195*_t20*_t205*_t215*_t32*na*nb + 0.16e2*_t19*_t195*_t20*_t215*_t273*_t32*na*nb - _t271*_t516*_t564 - _t505*nb - _t508*_t565 - _t508*_t566 - _t509*_t522 - _t509*_t570 - _t516*_t563 - _t519*_t522 - _t519*_t570 - _t535) + _t1247*_t276 + _t1249*_t1375 + _t1364 + _t1376*_t649 + _t1377*_t657 + _t1380*(_hc7[20]*_t272 - _t281) + _t1381*_t1383 + _t232*(_hc7[20]*_t1287 + _t100*(_hc7[30]*_t343 + _t100*_t1373 - _t1235*_t1368 + _t1374) + _t1230 - _t1235*(_t100*_t1368 + _t1367) + _t1242*_t236 - _t213*(_hc11[26]*_t343 + _t100*_t1369 + _t1370) + _t343*_t549 + _t344*_t653 + _t529*_t547 + _t529*_t655) + _t537*_t660 + _t551*_t870 + _t662*(_hc7[20]*_t1262 - _t1232*_t1251*_t236 + _t1379 + 0.2e1*_t654)) + _t1384 - _t320*_t586 + _t351 + _t473 + _t474 + _t479 + _t483 + _t487 + _t558 + _t986;
  const double d3F_dna_dnb2 = _t1*(_hc8[0]*(-_t1005*_t1037 - _t1007*_t1268 - _t1008*_t1365 - _t1025*(-_hc2[1]*_t1064 - _hc2[1]*_t196 + _hc2[3]*_t204*_t737 + _hc3[1]*_t1064 + _hc3[1]*_t196 + _hc3[3]*_t734*_t99 - _t1262*_t1263 + _t1262*_t1264 + _t567*_t735 + _t568*_t736) - _t1032*_t211 - _t1253*na - _t1260*_t273 - 0.32e2*_t1261*nb - _t1265*_t1267 - _t1266*_t274 - _t1366 - 0.16e2*_t1385 - _t1386*_t562 - _t1387*_t508 - _t1388*_t207*_t564 - _t1389*_t211 - _t1438 + 0.8e1*_t16*_t17*_t22*_t271 + 0.8e1*_t16*_t17*_t22*_t560*na + 0.4e1*_t16*_t17*_t22*_t731*nb + 0.4e1*_t16*_t17*_t22*na*nb*(_t1063*_t186 + _t1254 + _t1255 + _t1256 - _t1257 + _t1259) + 0.16e2*_t16*_t19*_t195*_t20*_t271*_t273*na*nb + 0.16e2*_t16*_t19*_t195*_t20*_t273*_t32*na + 0.8e1*_t16*_t19*_t195*_t20*_t32*_t738*na*nb + 0.24e2*_t16*_t202*_t22*_t24*na*nb + 0.48e2*_t16*_t22*_t24*_t271*na*nb + 0.48e2*_t16*_t22*_t24*_t32*na + 0.24e2*_t16*_t22*_t24*_t32*nb + 0.4e1*_t17*_t202*_t22*_t531*na*nb + 0.8e1*_t17*_t215*_t22*_t271*na + 0.4e1*_t17*_t215*_t22*_t731*na*nb + 0.8e1*_t17*_t22*_t271*_t531*na*nb + 0.8e1*_t17*_t22*_t32*_t531*na + 0.4e1*_t17*_t22*_t32*_t531*nb + 0.16e2*_t19*_t195*_t20*_t205*_t215*_t32*na*nb + 0.32e2*_t19*_t195*_t20*_t215*_t273*_t32*na*nb - _t202*_t564*_t739 - _t517*_t565 - _t517*_t566 - _t520*_t570 - _t532*_t534*nb - _t570*_t741 - _t571*_t741 - _t740*nb - _t742) + _t1248*_t1445 + _t1381*_t1450 + _t1438 + _t1446*_t1447 + _t1448*(_hc7[20]*_t204 - _t230) + _t1449*_t657 + _t232*(-_hc7[20]*_t1064 - _hc7[20]*_t196 + _t100*_t1444 + (0.56e2 / 0.9e1)*_t12*_t137*_t655 - _t1229 - _t1235*(_t1439 + _t1440) - _t1442 + 0.4e1*_t195*_t653*_t7) + _t556*_t743 + _t649*_t754 + _t662*_t750 + _t750*_t804) + _t1384 + _t1451 + _t676 + _t721 + _t722 + _t724 + _t726 + _t728 + _t755;
  const double d3F_dnb3 = _t1*(_hc8[0]*(-_t1005*_t1386 - _t1012*_t1454*_t571 - _t1025*(_hc2[1]*(_t1018 + _t1062) + _hc2[3]*(_t236 * _t236 * _t236) + _hc3[1]*(_t1015 + _t1017*_t24) + _hc3[3]*(_t235 * _t235 * _t235) + _t1263*_t736 + _t1263*(_t1024 - _t208) + _t1264*_t735 + _t1264*(_t1021*_t195 + _t208)) - _t1028*_t1388*_t274 - _t1028*_t271*_t739 - _t1029*_t1265 - _t1029*_t1389 - _t1035*_t1268 - _t1227 - _t1261*_t988 - 0.48e2*_t1385 - _t1387*_t1453 - _t1452*_t17*_t32*_t739 - _t1453*_t32*_t571 - _t1488 + 0.12e2*_t16*_t17*_t22*_t731*na + 0.4e1*_t16*_t17*_t22*na*nb*(-_t1003 + 0.30e2*_t24*_t270 - _t991 - _t993 - _t995 - _t997) + 0.48e2*_t16*_t19*_t195*_t20*_t271*_t273*na*nb + 0.48e2*_t16*_t19*_t195*_t20*_t273*_t32*na + 0.24e2*_t16*_t19*_t195*_t20*_t32*_t738*na*nb + 0.72e2*_t16*_t22*_t24*_t271*na*nb + 0.72e2*_t16*_t22*_t24*_t32*na + 0.24e2*_t17*_t215*_t22*_t271*na + 0.12e2*_t17*_t215*_t22*_t731*na*nb + 0.12e2*_t17*_t22*_t271*_t531*na*nb + 0.12e2*_t17*_t22*_t32*_t531*na + 0.48e2*_t19*_t195*_t20*_t215*_t273*_t32*na*nb - 0.48e2*_t989*na) + _t1246*(_t282 * _t282 * _t282) + 0.3e1*_t1375*_t1445 + _t1488 + _t232*(_hc7[20]*_t1460 + _t1230 + _t1237*_t1378 - _t1371*(_hc10[31]*_t737 + _t1492) - _t1442 + _t1444*_t236 + _t1461*_t653 - 0.440e3 / 0.27e2*_t1489/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1490*_t1491) + 0.3e1*_t660*_t743 + 0.3e1*_t750*_t868 + _t750*_t870 + _t870*(_t1379 + _t1489*_t1490 - _t1491*_t1493 + 0.2e1*_t745 + 0.2e1*_t746)) + _t1451 + 0.6e1*_t266*_t641 + 0.6e1*_t276*_t660 + 0.3e1*_t674 + 0.3e1*_t675 + 0.3e1*_t721 + 0.3e1*_t722 + 0.3e1*_t724 + 0.3e1*_t726 + 0.3e1*_t744 + 0.3e1*_t751 + 0.3e1*_t753;
  const double d3F_dna2_dgaa = _t1560;
  const double d3F_dna2_dgab = _t1*(_hc8[0]*(0.8e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*nb + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t503*na*nb + 0.16e2*_hc5[1]*_hc9[1]*_t19*_t20*_t205*_t285*_t32*_t406*na*nb - _t1365*_t1547 - _t1495*_t1562 - _t1496*_t874 - _t1499*_t202*_t562 - _t1561*nb - _t1573 - _t1577 + 0.8e1*_t17*_t202*_t22*_t814*na*nb + 0.8e1*_t17*_t22*_t32*_t814*nb - _t507*_t759) + _t1247*_t314 + _t1249*_t314 + _t1376*_t836 + _t1377*_t841 + _t1380*_t287 + _t1383*_t1558 + _t1557 + _t1559*_t287 + _t1573 + _t232*(_t100*(_hc11[33]*_t10*_t100*_t285 - _t1578) + _t1553 + _t1580 - _t213*(_hc10[29]*_t10*_t100*_t285 - _t1579) - _t547*_t812) + _t662*(0.2e1*_hc11[26]*_t10*_t100*_t285 - _t1581)) + _t1377*_t287 + 0.2e1*_t806 + 0.2e1*_t831 + 0.2e1*_t833 - 0.2e1*_t834 + 0.2e1*_t837 + 0.2e1*_t838 + 0.2e1*_t842;
  const double d3F_dna2_dgbb = _t1560;
  const double d3F_dna_dnb_dgaa = _t1621;
  const double d3F_dna_dnb_dgab = _t1*(_hc8[0]*(0.4e1*_hc5[1]*_hc9[1]*_t137*_t202*_t22*_t285*na + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*nb + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t32 + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t560*na*nb - _t1020*_t759 - _t1498*_t1586 - _t1499*_t1623 - _t1548 - _t1577 - _t1587*_t874 - _t1622*_t205 - _t1622*_t273 - _t1625 - _t1632 + 0.4e1*_t17*_t202*_t22*_t814*na*nb + 0.4e1*_t17*_t22*_t271*_t814*na*nb + 0.4e1*_t17*_t22*_t32*_t814*na + 0.4e1*_t17*_t22*_t32*_t814*nb - _t310*_t846) + _t1381*_t1635 + _t1446*_t314 + _t1615 + _t1616*_t287 + _t1618*_t287 + _t1619*_t287 + _t1620*_t287 + _t1632 + _t232*(_t100*_t1633 + 0.2e1*_t1611 + _t1634) + _t556*_t886 + _t660*_t836 + _t662*_t889 + _t804*_t889 + _t841*_t868 + _t841*_t870) + _t844 + _t892;
  const double d3F_dna_dnb_dgbb = _t1621;
  const double d3F_dnb2_dgaa = _t1664;
  const double d3F_dnb2_dgab = _t1*(_hc8[0]*(0.8e1*_hc5[1]*_hc9[1]*_t137*_t22*_t271*_t285*na + 0.4e1*_hc5[1]*_hc9[1]*_t137*_t22*_t285*_t731*na*nb + 0.16e2*_hc5[1]*_hc9[1]*_t19*_t20*_t273*_t285*_t32*_t406*na*nb - _t1365*_t1624 - _t1561*na - _t1562*_t1636 - _t1577 - _t1586*_t271*_t562 - _t1637*_t874 - _t1665 + 0.8e1*_t17*_t22*_t271*_t814*na*nb + 0.8e1*_t17*_t22*_t32*_t814*na - _t216*_t846) + _t1445*_t314 + _t1448*_t287 + _t1450*_t1662 + _t1657*_t314 + _t1659*_t889 + _t1661 + _t1663*_t287 + _t1665 + _t232*(_t1633*_t236 + _t1634 + _t1658) + _t754*_t886 + _t870*(0.2e1*_hc11[26]*_t10*_t236*_t285 - _t1581)) + _t1449*_t287 + _t1659*_t287 + _t727*_t832 + 0.2e1*_t883 - 0.2e1*_t884 + 0.2e1*_t887 + 0.2e1*_t888 + 0.2e1*_t890;
  const double d3F_dnb2_dgbb = _t1664;
  const double d3F_dna2_dta = _t1*(_t1377*_t895 + _t1380*_t316 + _t1556*_t316 + _t1559*_t316 + _t1666*_t316 + _t232*(-_t100*_t544 + _t100*(_hc10[32]*_t100*_t14 - _t544) + _t1234*_t14 + _t541) + _t662*(-_hc10[4]*_t1251 + 0.2e1*_t894)) + 0.2e1*_t896 + 0.2e1*_t897 + 0.2e1*_t898;
  const double d3F_dna2_dtb = _t1*(_t1377*_t901 + _t1380*_t318 + _t1556*_t318 + _t1559*_t318 + _t1666*_t318 + _t232*(_hc10[31]*_t15*_t510 + _t344*_t900) + 0.2e1*_t662*_t901) + 0.2e1*_t902 + 0.2e1*_t903 + 0.2e1*_t904;
  const double d3F_dna_dnb_dta = _t1*(_t1614*_t316 + _t1616*_t316 + _t1618*_t316 + _t1619*_t316 + _t1620*_t316 + _t232*(_t1367*_t14 + _t1368*_t893 - _t236*_t544) + _t662*_t907 + _t804*_t907 + _t868*_t895 + _t870*_t895) + _t899 + _t911;
  const double d3F_dna_dnb_dtb = _t1*(_t1614*_t318 + _t1616*_t318 + _t1618*_t318 + _t1619*_t318 + _t1620*_t318 + _t232*(_t100*_t1667 + _t343*_t900) + _t662*_t912 + _t804*_t912 + _t868*_t901 + _t870*_t901) + _t905 + _t916;
  const double d3F_dnb2_dta = _t1*(_t1448*_t316 + _t1449*_t907 + _t1659*_t907 + _t1660*_t316 + _t1663*_t316 + _t1668*_t316 + _t232*(_t14*_t1439 + _t14*_t1440)) + 0.2e1*_t908 + 0.2e1*_t909 + 0.2e1*_t910;
  const double d3F_dnb2_dtb = _t1*(_t1448*_t318 + _t1659*_t912 + _t1660*_t318 + _t1663*_t318 + _t1668*_t318 + _t232*(_t1492*_t15 + _t1667*_t236 - _t236*_t651 + _t749) + _t870*(-_hc10[1]*_t1493 + 0.2e1*_hc10[21]*_t15*_t236)) + 0.2e1*_t913 + 0.2e1*_t914 + 0.2e1*_t915;
  const double d3F_dna_dgaa2 = _t1721;
  const double d3F_dna_dgaa_dgab = _t1748;
  const double d3F_dna_dgaa_dgbb = _t1721;
  const double d3F_dna_dgab2 = _t1*(_hc8[0]*(-_t1498*_t1737 + _t1498*_t1739 + _t1680*_t1763 - _t1680*_t1764 + _t1752 - _t1754 - _t1755 + _t1756 + _t1758 - _t1762 - _t1763*_t919 + _t1764*_t919 + _t1766) - _t1710 + _t1711 + _t1712 - _t1713 + _t1714 + _t1716 + _t1745*_t1749 + _t1746*_t1749 + _t1747*_t1749 - _t1752 + _t1754 + _t1755 - _t1756 - _t1758 + _t1762 + _t232*(_hc10[29]*_t100*_t324*_t921 - _t1707 - _t1750) + _t556*_t966 + _t841*_t967) + _t968;
  const double d3F_dna_dgab_dgbb = _t1748;
  const double d3F_dna_dgbb2 = _t1721;
  const double d3F_dnb_dgaa2 = _t1792;
  const double d3F_dnb_dgaa_dgab = _t1805;
  const double d3F_dnb_dgaa_dgbb = _t1792;
  const double d3F_dnb_dgab2 = _t1*(_hc8[0]*(-_t1623*_t1737 + _t1623*_t1739 + _t1680*_t1812 - _t1680*_t310*_t311*_t845 + _t1766 + _t1779*_t310*_t311 + _t1806 - _t1807 - _t1808 + _t1809 + _t1810 - _t1811 - _t1812*_t919) + _t1749*_t1802 + _t1749*_t1803 + _t1749*_t1804 - _t1781 + _t1782 + _t1783 - _t1784 + _t1785 + _t1787 - _t1806 + _t1807 + _t1808 - _t1809 - _t1810 + _t1811 + _t232*(_hc10[29]*_t236*_t324*_t921 - _t1750 - _t1780) + _t660*_t966 + _t889*_t967) + _t968;
  const double d3F_dnb_dgab_dgbb = _t1805;
  const double d3F_dnb_dgbb2 = _t1792;
  const double d3F_dna_dgaa_dta = _t1816;
  const double d3F_dna_dgaa_dtb = _t1818;
  const double d3F_dna_dgab_dta = _t1*(_t1745*_t316 + _t1746*_t316 + _t1747*_t316 + _t1813*_t287 + _t1819*_t316 + _t1820*_t316 + _t895*_t957) + _t976;
  const double d3F_dna_dgab_dtb = _t1*(_t1745*_t318 + _t1746*_t318 + _t1747*_t318 + _t1819*_t318 + _t1820*_t318 + _t901*_t957 + _t901*_t975) + _t977;
  const double d3F_dna_dgbb_dta = _t1816;
  const double d3F_dna_dgbb_dtb = _t1818;
  const double d3F_dnb_dgaa_dta = _t1823;
  const double d3F_dnb_dgaa_dtb = _t1825;
  const double d3F_dnb_dgab_dta = _t1*(_t1802*_t316 + _t1803*_t316 + _t1804*_t316 + _t1826*_t316 + _t1827*_t316 + _t907*_t957 + _t907*_t975) + _t976;
  const double d3F_dnb_dgab_dtb = _t1*(_t1802*_t318 + _t1803*_t318 + _t1804*_t318 + _t1824*_t287 + _t1826*_t318 + _t1827*_t318 + _t912*_t957) + _t977;
  const double d3F_dnb_dgbb_dta = _t1823;
  const double d3F_dnb_dgbb_dtb = _t1825;
  const double d3F_dna_dta2 = _t1*(_t1382*_t979 + _t1715*_t979 + 0.2e1*_t1813*_t316) + _t980;
  const double d3F_dna_dta_dtb = _t1*(_t1382*_t981 + _t1715*_t981 + _t1813*_t318 + _t1828*_t893*_t900) + _t982;
  const double d3F_dna_dtb2 = _t1*(0.2e1*_hc10[1]*_hc10[21]*_t100*_t554*_t983 + _t1382*_t984 + _t1715*_t984) + _t985;
  const double d3F_dnb_dta2 = _t1*(_t1617*_t979 + _t1786*_t979 + 0.2e1*_t1828*_t906*_t978) + _t980;
  const double d3F_dnb_dta_dtb = _t1*(_t1617*_t981 + _t1786*_t981 + _t1824*_t316 + _t907*_t972) + _t982;
  const double d3F_dnb_dtb2 = _t1*(_t1617*_t984 + _t1786*_t984 + 0.2e1*_t1824*_t318) + _t985;
  const double d3F_dgaa3 = _t1859;
  const double d3F_dgaa2_dgab = _t1*(_hc8[0]*(_t1861 + _t1868) - _t1861 + _t1878);
  const double d3F_dgaa2_dgbb = _t1859;
  const double d3F_dgaa_dgab2 = _t1*(_hc8[0]*(_t1880 + _t1886) - _t1880 + _t1889);
  const double d3F_dgaa_dgab_dgbb = _t1891;
  const double d3F_dgaa_dgbb2 = _t1859;
  const double d3F_dgab3 = _t1*(_hc8[0]*(_t1855*_t1897 - _t1856*_t1897 + _t1857*_t313 - _t1893 - _t1894 + _t1895 + _t1896) - _t1832*_t1892 + _t1834*_t1892 + _t1838 - 0.3e1*_t1872 - 0.3e1*_t1873 + 0.3e1*_t1874 + 0.3e1*_t1875 + 0.3e1*_t1876 + 0.3e1*_t1887*_t287 + _t1893 + _t1894 - _t1895 - _t1896);
  const double d3F_dgab2_dgbb = _t1*(_hc8[0]*(_t1886 + _t1898) + _t1889 - _t1898);
  const double d3F_dgab_dgbb2 = _t1891;
  const double d3F_dgbb3 = _t1859;
  const double d3F_dgaa2_dta = _t1905;
  const double d3F_dgaa2_dtb = _t1910;
  const double d3F_dgaa_dgab_dta = _t1912;
  const double d3F_dgaa_dgab_dtb = _t1913;
  const double d3F_dgaa_dgbb_dta = _t1905;
  const double d3F_dgaa_dgbb_dtb = _t1910;
  const double d3F_dgab2_dta = _t1*(_t1887*_t316 + _t1899 - _t1900 + _t1902 + _t1914*_t316);
  const double d3F_dgab2_dtb = _t1*(_t1887*_t318 + _t1906 - _t1907 + _t1908 + _t1914*_t318);
  const double d3F_dgab_dgbb_dta = _t1912;
  const double d3F_dgab_dgbb_dtb = _t1913;
  const double d3F_dgbb2_dta = _t1905;
  const double d3F_dgbb2_dtb = _t1910;
  const double d3F_dgaa_dta2 = _t1916;
  const double d3F_dgaa_dta_dtb = _t1917;
  const double d3F_dgaa_dtb2 = _t1918;
  const double d3F_dgab_dta2 = _t1*(_t1635*_t979 + _t1919*_t979);
  const double d3F_dgab_dta_dtb = _t1*(_t1635*_t981 + _t1919*_t981);
  const double d3F_dgab_dtb2 = _t1*(_t1635*_t984 + _t1919*_t984);
  const double d3F_dgbb_dta2 = _t1916;
  const double d3F_dgbb_dta_dtb = _t1917;
  const double d3F_dgbb_dtb2 = _t1918;
  const double d3F_dta3 = ((_hc10[4]) * (_hc10[4]) * (_hc10[4]))*_t1920/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1920*_t318*_t979;
  const double d3F_dta_dtb2 = _t1920*_t316*_t984;
  const double d3F_dtb3 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]))*_t1920/pow(nb, 0.5e1);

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
