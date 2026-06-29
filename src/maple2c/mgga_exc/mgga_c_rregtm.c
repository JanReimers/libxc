/*
  Generated from python/mgga_exc/mgga_c_rregtm.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rregtm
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

static inline void rregtm_g(const xc_func_type *p, double a, double *out) {

  const double _t1 = a + 0.20000000000000001;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif

  const double f = 1.2*_t2*a;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 1.2*_t2 - 1.2*_t3*a;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -2.3999999999999999*_t3 + 2.3999999999999999*_t4*a;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = 7.1999999999999993*_t4 - 7.1999999999999993*a/(_t1 * _t1 * _t1 * _t1);
  out[3] = d3f_da3;
#endif
}

static inline void rregtm_f2g(const xc_func_type *p, double g, double *out) {

  const double _t1 = (g * g * g);
  const double _t2 = _t1 + pow(g, 0.6e1) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.3e1*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (g * g);
  const double _t6 = 0.9e1*_t5;
  const double _t7 = pow(g, 0.5e1);
  const double _t8 = -0.3e1*_t5 - 0.6e1*_t7;
  const double _t9 = (0.1e1 / (_t2 * _t2));
  const double _t10 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = 0.18e2*_t3;
  const double _t12 = (g * g * g * g);
  const double _t13 = -0.30e2*_t12 - 0.6e1*g;
  const double _t14 = _t5*_t9;
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t16 = -0.6e1*_t5 - 0.12e2*_t7;
  const double _t17 = _t15*_t16;
  const double _t18 = _t4*_t8;
#endif

  const double f = _t3*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dg = _t10*_t8 + _t3*_t6;
  out[1] = df_dg;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dg2 = _t10*_t13 + _t11*g + 0.18e2*_t14*_t8 + _t17*_t18;
  out[2] = d2f_dg2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dg3 = 0.6e1*_t1*_t13*_t17 + _t10*(-0.120e3*_t1 - 0.6e1) + _t11 + 0.27e2*_t13*_t14 + _t15*_t18*(-0.60e2*_t12 - 0.12e2*g) + _t16*_t18*(-_t6 - 0.18e2*_t7)/(_t2 * _t2 * _t2 * _t2) + 0.27e2*_t17*_t5*_t8 + 0.54e2*_t8*_t9*g;
  out[3] = d3f_dg3;
#endif
}

static inline void rregtm_f2(const xc_func_type *p, double a, double *out) {

  double _hc0[4];
  rregtm_g(p, a, _hc0);
  double _hc1[4];
  rregtm_f2g(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc0[1]*_hc1[1];
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1];
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3] + 0.3e1*_hc0[1]*_hc0[2]*_hc1[2] + _hc0[3]*_hc1[1];
  out[3] = d3f_da3;
#endif
}

static inline void rregtm_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[4];
  gga_s_total(p, xt, _hc0);
  double _hc1[20];
  scan_e0(p, rs, z, _hc0[0], _hc1);
  double _hc2[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc2);
  double _hc3[35];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc3);
  double _hc4[4];
  rregtm_f2(p, _hc3[0], _hc4);
  const double _t1 = -_hc1[0] + _hc2[0];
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
  const double _t10 = _hc2[1]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc2[1]*_hc4[2];
  const double _t12 = _hc2[2]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc2[4]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc2[4]*_hc4[2];
  const double _t15 = _hc2[5]*_hc4[1];
  const double _t16 = _hc2[7]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[1]*_hc1[1];
  const double _t18 = _hc2[10] - _t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _hc4[1]*_t18;
  const double _t20 = _hc3[10]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc4[2]*_t18;
  const double _t22 = _t5*_t6;
  const double _t23 = _hc2[11]*_hc4[1];
  const double _t24 = _hc3[10]*_t11;
  const double _t25 = _hc2[13]*_hc4[1];
  const double _t26 = _hc3[10]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = ((_hc0[1]) * (_hc0[1]));
  const double _t28 = _hc1[2]*_t27;
  const double _t29 = _hc2[16] - _t28;
  const double _t30 = 0.2e1*_hc3[10];
  const double _t31 = ((_hc3[10]) * (_hc3[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _hc3[16]*_t4;
  const double _t33 = _hc4[1]*_t29;
  const double _t34 = _t21*_t30;
  const double _t35 = _t31*_t5;
  const double _t36 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  const double _t37 = 0.3e1*_hc3[16];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = -_hc1[4] + _hc2[20];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = _hc4[1]*_t38;
  const double _t40 = _hc3[20]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc4[2]*_t38;
  const double _t42 = _hc3[1]*_t4;
  const double _t43 = 0.2e1*_hc3[21];
  const double _t44 = _hc3[4]*_t4;
  const double _t45 = 0.2e1*_hc3[23];
  const double _t46 = _hc2[21]*_hc4[1];
  const double _t47 = _hc3[20]*_t11;
  const double _t48 = _hc2[23]*_hc4[1];
  const double _t49 = _hc3[20]*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _hc0[1]*_hc1[5];
  const double _t51 = _hc2[26] - _t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc4[1]*_t51;
  const double _t53 = _hc3[10]*_t41;
  const double _t54 = _hc3[20]*_t21;
  const double _t55 = _hc3[10]*_hc3[20]*_t5;
  const double _t56 = _hc1[6]*_t27;
  const double _t57 = 0.2e1*_hc3[26];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = -_hc1[7] + _hc2[30];
  const double _t59 = 0.2e1*_t39;
  const double _t60 = ((_hc3[20]) * (_hc3[20]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _hc4[1]*_t58;
  const double _t62 = 0.2e1*_hc3[20];
  const double _t63 = _t41*_t62;
  const double _t64 = _t5*_t60;
  const double _t65 = _hc0[1]*_hc1[8];
  const double _t66 = 0.3e1*_hc3[30];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = -_hc1[10] + _hc2[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _hc4[1]*_t67;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc4[2]*_t67;
  const double _t70 = _hc2[36]*_hc4[1];
  const double _t71 = _hc2[38]*_hc4[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = _hc0[1]*_hc1[11];
  const double _t73 = _hc2[41] - _t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _hc4[1]*_t73;
  const double _t75 = _hc3[10]*_t69;
  const double _t76 = _hc1[12]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = -_hc1[13] + _hc2[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc4[1]*_t77;
  const double _t79 = _hc3[20]*_t69;
  const double _t80 = _hc0[1]*_hc1[14];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t81 = -_hc1[16] + _hc2[50];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = _hc4[1]*_t81;
  const double _t83 = _hc0[1]*_hc1[17];
#endif

  const double f = _hc1[0] + _hc4[0]*_t1;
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
  const double df_dxs1 = _hc2[1]*_hc4[0];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc3[1]*_t10;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t11*_t3;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc3[4]*_t10;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t11*_t6;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _t11*_t8;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc2[2]*_hc4[0];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc3[1]*_t12;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _hc3[4]*_t12;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = _hc2[3]*_hc4[0];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc2[4]*_hc4[0];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc3[1]*_t13;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t14*_t3;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc3[4]*_t13;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t14*_t6;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _t14*_t8;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc2[5]*_hc4[0];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc3[1]*_t15;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _hc3[4]*_t15;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = _hc2[6]*_hc4[0];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc2[7]*_hc4[0];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc3[1]*_t16;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _hc3[4]*_t16;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = _hc2[8]*_hc4[0];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc2[9]*_hc4[0];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc3[10]*_t2 + _hc4[0]*_t18 + _t17;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc3[1]*_t19 + _hc3[1]*_t20;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc3[10]*_t7 + _t21*_t3;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc3[4]*_t19 + _hc3[4]*_t20;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc3[10]*_t22 + _t21*_t6;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc3[10]*_t9 + _t21*_t8;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc2[11]*_hc4[0] + _hc3[10]*_t10;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _hc3[1]*_t23 + _hc3[1]*_t24;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = _hc3[4]*_t23 + _hc3[4]*_t24;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = _hc2[12]*_hc4[0] + _hc3[10]*_t12;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc2[13]*_hc4[0] + _hc3[10]*_t13;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _hc3[1]*_t25 + _hc3[1]*_t26;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = _hc3[4]*_t25 + _hc3[4]*_t26;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = _hc2[14]*_hc4[0] + _hc3[10]*_t15;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc2[15]*_hc4[0] + _hc3[10]*_t16;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc3[16]*_t2 + _hc4[0]*_t29 + _t19*_t30 + _t28 + _t31*_t4;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc3[1]*_t32 + _hc3[1]*_t33 + _hc3[1]*_t34 + _hc3[1]*_t35;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc3[4]*_t32 + _hc3[4]*_t33 + _hc3[4]*_t34 + _hc3[4]*_t35;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = _hc2[17]*_hc4[0] + _hc3[16]*_t10 + _t11*_t31 + _t23*_t30;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc2[18]*_hc4[0] + _hc3[16]*_t13 + _t14*_t31 + _t25*_t30;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc3[10]) * (_hc3[10]) * (_hc3[10]))*_t5 + 0.3e1*_hc3[10]*_t33 + _hc4[0]*(_hc2[19] - _t36) + _t19*_t37 + _t20*_t37 + 0.3e1*_t21*_t31 + _t36;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[4] + _hc3[20]*_t2 + _hc4[0]*_t38;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc3[1]*_t39 + _hc3[1]*_t40 + _hc3[21]*_t2;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc3[20]*_t7 + _t3*_t41 + _t42*_t43;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc3[23]*_t2 + _hc3[4]*_t39 + _hc3[4]*_t40;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc3[20]*_t22 + _hc3[21]*_t44 + _hc3[23]*_t42 + _t41*_t6;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc3[20]*_t9 + _t41*_t8 + _t44*_t45;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc2[21]*_hc4[0] + _hc3[20]*_t10;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc3[1]*_t46 + _hc3[1]*_t47 + _hc3[21]*_t10;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = _hc3[23]*_t10 + _hc3[4]*_t46 + _hc3[4]*_t47;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = _hc2[22]*_hc4[0] + _hc3[20]*_t12;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc2[23]*_hc4[0] + _hc3[20]*_t13;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc3[1]*_t48 + _hc3[1]*_t49 + _hc3[21]*_t13;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = _hc3[23]*_t13 + _hc3[4]*_t48 + _hc3[4]*_t49;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = _hc2[24]*_hc4[0] + _hc3[20]*_t15;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc2[25]*_hc4[0] + _hc3[20]*_t16;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc3[10]*_t39 + _hc3[20]*_t19 + _hc3[20]*_t20 + _hc3[26]*_t2 + _hc4[0]*_t51 + _t50;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc3[1]*_t52 + _hc3[1]*_t53 + _hc3[1]*_t54 + _hc3[1]*_t55 + _hc3[21]*_t19 + _hc3[21]*_t20 + _hc3[26]*_t42;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc3[23]*_t19 + _hc3[23]*_t20 + _hc3[26]*_t44 + _hc3[4]*_t52 + _hc3[4]*_t53 + _hc3[4]*_t54 + _hc3[4]*_t55;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = _hc2[27]*_hc4[0] + _hc3[10]*_t46 + _hc3[20]*_t23 + _hc3[20]*_t24 + _hc3[26]*_t10;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc2[28]*_hc4[0] + _hc3[10]*_t48 + _hc3[20]*_t25 + _hc3[20]*_t26 + _hc3[26]*_t13;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc3[16]*_t39 + _hc3[20]*_t32 + _hc3[20]*_t33 + _hc3[20]*_t35 + _hc3[29]*_t2 + _hc4[0]*(_hc2[29] - _t56) + _t19*_t57 + _t20*_t57 + _t30*_t52 + _t30*_t54 + _t31*_t41 + _t56;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[7] + _hc3[20]*_t59 + _hc3[30]*_t2 + _hc4[0]*_t58 + _t4*_t60;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc3[1]*_t61 + _hc3[1]*_t63 + _hc3[1]*_t64 + _hc3[21]*_t59 + _hc3[30]*_t42 + _hc3[31]*_t2 + _t40*_t43;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc3[23]*_t59 + _hc3[30]*_t44 + _hc3[32]*_t2 + _hc3[4]*_t61 + _hc3[4]*_t63 + _hc3[4]*_t64 + _t40*_t45;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = _hc2[31]*_hc4[0] + _hc3[30]*_t10 + _t11*_t60 + _t46*_t62;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc2[32]*_hc4[0] + _hc3[30]*_t13 + _t14*_t60 + _t48*_t62;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc3[10]*_t61 + _hc3[10]*_t64 + _hc3[20]*_t30*_t41 + _hc3[30]*_t19 + _hc3[30]*_t20 + _hc3[33]*_t2 + _hc4[0]*(_hc2[33] - _t65) + _t21*_t60 + _t39*_t57 + _t40*_t57 + _t52*_t62 + _t65;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc1[9] + ((_hc3[20]) * (_hc3[20]) * (_hc3[20]))*_t5 + 0.3e1*_hc3[20]*_t61 + _hc3[34]*_t2 + _hc4[0]*(-_hc1[9] + _hc2[34]) + _t39*_t66 + _t40*_t66 + 0.3e1*_t41*_t60;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[10] + _hc4[0]*_t67;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc3[1]*_t68;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t3*_t69;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc3[4]*_t68;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t6*_t69;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t69*_t8;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc2[36]*_hc4[0];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _hc3[1]*_t70;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = _hc3[4]*_t70;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = _hc2[37]*_hc4[0];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc2[38]*_hc4[0];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _hc3[1]*_t71;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = _hc3[4]*_t71;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = _hc2[39]*_hc4[0];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc2[40]*_hc4[0];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc3[10]*_t68 + _hc4[0]*_t73 + _t72;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc3[1]*_t74 + _hc3[1]*_t75;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc3[4]*_t74 + _hc3[4]*_t75;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = _hc2[42]*_hc4[0] + _hc3[10]*_t70;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc2[43]*_hc4[0] + _hc3[10]*_t71;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc3[16]*_t68 + _hc4[0]*(_hc2[44] - _t76) + _t30*_t74 + _t31*_t69 + _t76;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[13] + _hc3[20]*_t68 + _hc4[0]*_t77;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc3[1]*_t78 + _hc3[1]*_t79 + _hc3[21]*_t68;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc3[23]*_t68 + _hc3[4]*_t78 + _hc3[4]*_t79;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = _hc2[46]*_hc4[0] + _hc3[20]*_t70;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc2[47]*_hc4[0] + _hc3[20]*_t71;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc3[10]*_t78 + _hc3[20]*_t74 + _hc3[20]*_t75 + _hc3[26]*_t68 + _hc4[0]*(_hc2[48] - _t80) + _t80;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc1[15] + _hc3[30]*_t68 + _hc4[0]*(-_hc1[15] + _hc2[49]) + _t60*_t69 + _t62*_t78;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[16] + _hc4[0]*_t81;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc3[1]*_t82;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc3[4]*_t82;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = _hc2[51]*_hc4[0];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc2[52]*_hc4[0];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc3[10]*_t82 + _hc4[0]*(_hc2[53] - _t83) + _t83;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc1[18] + _hc3[20]*_t82 + _hc4[0]*(-_hc1[18] + _hc2[54]);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc1[19] + _hc4[0]*(-_hc1[19] + _hc2[55]);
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

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t4 = (M_PI * M_PI);
  const double _t5 = 0.1e1 - M_LN2;
  const double _t6 = (0.1e1 / (_t5));
  double _hc0[4];
  gga_s_total(p, _t1, _hc0);
  double _hc1[10];
  scan_H0(p, _t2, _hc0[0], _hc1);
  double _hc2[4];
  scan_eclda0(p, _t2, _hc2);
  double _hc3[4];
  f_pw_zeta0(p, _t2, _hc3);
  double _hc4[10];
  mbeta(p, _t2, 0, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t1, _t3, _t3, _hc5);
  double _hc6[4];
  rregtm_f2(p, _hc5[0], _hc6);
  const double _t7 = xc_expm1(-_hc3[0]*_t4*_t6);
  const double _t8 = _hc1[0] + _hc2[0];

  const double zk = _hc6[0]*(_hc3[0] - _t8 + _t5*xc_log1p(-_t7*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc4[0]*_t6*gaa/(_t7*(na * na * POW_1_3(na))))))/_t4) + _t8;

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(na);
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t9*ta;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t11*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (0.1e1 / 0.24e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t32 = (0.1e1 / 0.6e1)*_t2*_t6;
  const double _t33 = (0.4e1 / 0.3e1)*_t1*_t17;
  const double _t36 = (0.5e1 / 0.3e1)*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t37 = (0.1e1 / 0.2e1)*_t2/_t1;
  double _hc0[4];
  gga_s_total(p, _t3, _hc0);
  double _hc1[10];
  scan_H0(p, _t7, _hc0[0], _hc1);
  double _hc2[4];
  scan_eclda0(p, _t7, _hc2);
  double _hc3[4];
  f_pw_zeta0(p, _t7, _hc3);
  double _hc4[10];
  mbeta(p, _t7, 0, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t3, _t10, _t10, _hc5);
  double _hc6[4];
  rregtm_f2(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t3, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t16 = xc_expm1(-_hc3[0]*_t15);
  const double _t19 = gaa/_t16;
  const double _t20 = (M_PI * M_PI * M_CBRTPI)*_t14*_t19;
  const double _t21 = (0.1e1 / 0.12e2)*_hc4[0]*_t17*_t18*_t20;
  const double _t22 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t21));
  const double _t23 = _t16*_t22;
  const double _t24 = _hc1[0] + _hc2[0];
  const double _t25 = _hc3[0] + _t12*_t13*xc_log1p(-_t23) - _t24;
  const double _t26 = _hc6[0]*_t25 + _t24;
  const double _t27 = (0.1e1 / ((0.1e1 - _t23)));
  const double _t28 = _hc3[1]*(_t16 + 0.1e1);
  const double _t29 = (0.1e1 / ((_t21 + 0.1e1)));
  const double _t30 = _t22 + 0.1e1;
  const double _t34 = _hc1[1]*_hc7[1];
  const double _t35 = _hc1[4]*_t32 + _hc2[1]*_t32 + _t33*_t34;
  const double _t38 = _t34*_t37;
  const double _t39 = _hc6[1]*_t25;

  const double zk = _t26;
  const double dF_dna = _t26 + na*(_hc6[0]*(-_hc3[1]*_t32 + _t12*_t13*_t27*(-0.1e1 / 0.6e1*(M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t2*_t22*_t28*_t4 + (0.1e1 / 0.4e1)*_t16*_t29*_t30*(-0.7e1 / 0.36e2*_hc4[0]*_t18*_t20/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_hc4[0]*_t28*_t31*gaa/((_t13 * _t13)*(_t16 * _t16)) - _hc4[4]*_t15*_t19*_t31)) + _t35) + _hc6[1]*_t25*(-_hc8[10]*_t33 - _hc9[1]*_t36 - _hc9[4]*_t36) - _t35);
  const double dF_dgaa = na*(_hc6[0]*((0.1e1 / 0.48e2)*_hc4[0]*_t17*_t18*_t27*_t29*_t30*_t5 - _t38) + _hc8[10]*_t37*_t39 + _t38);
  const double dF_dta = _t39*na*(_hc9[1]*_t9 + _hc9[4]*_t9);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/POW_1_3(na);
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t9*ta;
  const double _t11 = (M_PI * M_PI);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = 0.1e1 - M_LN2;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t11*_t14;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t18 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t20 = (M_PI * M_PI * M_CBRTPI)*_t14;
  const double _t32 = (0.1e1 / 0.6e1)*_t2;
  const double _t41 = M_CBRT2;
  const double _t43 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t44 = (0.1e1 / 0.24e2)*_t43;
  const double _t46 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (_t13 * _t13));
  const double _t63 = _t32*_t6;
  const double _t64 = (0.4e1 / 0.3e1)*_t17;
  const double _t71 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = (0.5e1 / 0.3e1)*_t71;
  const double _t77 = (0.1e1 / (_t1));
  const double _t79 = (0.1e1 / 0.2e1)*_t2;
  const double _t88 = (0.1e1 / 0.3e1)*_t2*_t6;
  const double _t89 = (0.28e2 / 0.9e1)*_t46;
  const double _t91 = (0.2e1 / 0.9e1)*_t17;
  const double _t92 = _t6*_t91;
  const double _t95 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t71;
  const double _t96 = _t95/(M_CBRTPI * M_CBRTPI);
  const double _t98 = _t1*_t64;
  const double _t104 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t105 = _t104*gaa;
  const double _t106 = (0.40e2 / 0.9e1)*_t43*ta;
  const double _t113 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t114 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t115 = (0.1e1 / 0.72e2)*_t114;
  const double _t119 = (0.2e1 / 0.3e1)*_t43;
  const double _t122 = (0.2e1 / 0.3e1)*_t17;
  const double _t128 = (0.1e1 / 0.4e1)*_t2/pow(gaa, 0.3e1 / 0.2e1);
  const double _t130 = (0.1e1 / 0.4e1)*_t71/gaa;
  double _hc0[4];
  gga_s_total(p, _t3, _hc0);
  double _hc1[10];
  scan_H0(p, _t7, _hc0[0], _hc1);
  double _hc2[4];
  scan_eclda0(p, _t7, _hc2);
  double _hc3[4];
  f_pw_zeta0(p, _t7, _hc3);
  double _hc4[10];
  mbeta(p, _t7, 0, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t3, _t10, _t10, _hc5);
  double _hc6[4];
  rregtm_f2(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t3, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t16 = xc_expm1(-_hc3[0]*_t15);
  const double _t19 = _hc4[0]*_t18;
  const double _t21 = _t19*_t20;
  const double _t22 = _t17*_t21;
  const double _t23 = (0.1e1 / (_t16));
  const double _t24 = _t23*gaa;
  const double _t25 = (0.1e1 / 0.12e2)*_t24;
  const double _t26 = _t22*_t25;
  const double _t27 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t26));
  const double _t28 = _t16*_t27;
  const double _t29 = _hc1[0] + _hc2[0];
  const double _t30 = _hc3[0] + _t12*_t13*xc_log1p(-_t28) - _t29;
  const double _t31 = _hc6[0]*_t30 + _t29;
  const double _t33 = _t16 + 0.1e1;
  const double _t34 = _t27*_t33;
  const double _t35 = _t14*_t34;
  const double _t36 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc3[1]*_t4;
  const double _t37 = _t35*_t36;
  const double _t38 = _t26 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = _t27 + 0.1e1;
  const double _t42 = _hc4[4]*_t15*_t41;
  const double _t45 = _t23*_t42*_t44;
  const double _t47 = (0.7e1 / 0.36e2)*_t23;
  const double _t48 = _t21*_t46*_t47;
  const double _t49 = (0.1e1 / (_t16 * _t16));
  const double _t50 = _hc4[0]*_t33*_t49;
  const double _t52 = _hc3[1]*_t51;
  const double _t53 = (M_PI * M_PI * M_PI * M_PI)*_t41*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = _t44*_t54;
  const double _t56 = _t45*gaa + _t48*gaa + _t55*gaa;
  const double _t57 = -_t56;
  const double _t58 = (0.1e1 / 0.4e1)*_t16*_t39*_t40*_t57 - _t32*_t37;
  const double _t59 = 0.1e1 - _t28;
  const double _t60 = (0.1e1 / (_t59));
  const double _t61 = _t12*_t13*_t60;
  const double _t62 = _hc3[1]*_t6;
  const double _t65 = _hc1[1]*_hc7[1];
  const double _t66 = _t1*_t65;
  const double _t67 = _hc1[4]*_t63 + _hc2[1]*_t63 + _t64*_t66;
  const double _t68 = -_t32*_t62 + _t58*_t61 + _t67;
  const double _t69 = _hc8[10]*_t1;
  const double _t70 = _hc9[1]*_t8;
  const double _t73 = _t70*_t72;
  const double _t74 = _hc9[4]*_t8;
  const double _t75 = _t72*_t74;
  const double _t76 = -_t64*_t69 - _t73*ta - _t75*ta;
  const double _t78 = _t65*_t77;
  const double _t80 = _t78*_t79;
  const double _t81 = _hc6[1]*_t30;
  const double _t82 = _hc8[10]*_t77;
  const double _t83 = _t79*_t82;
  const double _t84 = (0.1e1 / 0.48e2)*_hc4[0]*_t17*_t18*_t39*_t40*_t5*_t60 - _t80;
  const double _t85 = _hc6[0]*_t84 + _t80 + _t81*_t83;
  const double _t86 = _hc9[1]*_t9 + _hc9[4]*_t9;
  const double _t87 = _t81*_t86;
  const double _t90 = _t66*_t89;
  const double _t93 = _hc1[4]*_t92;
  const double _t94 = _hc2[1]*_t92;
  const double _t97 = _hc2[2]*_t96;
  const double _t99 = _hc7[1]*_t98;
  const double _t100 = _t99*(-_hc1[2]*_t99 - _hc1[5]*_t63);
  const double _t101 = _hc1[5]*_hc7[1];
  const double _t102 = _t63*(-_hc1[7]*_t63 - _t101*_t98);
  const double _t103 = _hc6[2]*_t30;
  const double _t107 = _hc6[1]*_t68;
  const double _t108 = (0.1e1 / (_t59 * _t59));
  const double _t109 = ((_hc3[1]) * (_hc3[1]));
  const double _t110 = (0.1e1 / (_t38 * _t38));
  const double _t111 = _t16*_t40;
  const double _t112 = (0.1e1 / 0.4e1)*_t111;
  const double _t116 = (0.1e1 / 0.144e3)*_t114*_t50;
  const double _t117 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t109/(_t13 * _t13 * _t13);
  const double _t118 = _t112*_t39;
  const double _t120 = _hc1[2]*((_hc7[1]) * (_hc7[1]));
  const double _t121 = _t119*_t120;
  const double _t123 = _t122*_t78;
  const double _t124 = (0.1e1 / 0.12e2)*_t101*_t6*_t71*_t77;
  const double _t125 = _t103*_t76;
  const double _t126 = _hc6[1]*_t84;
  const double _t127 = _t39*_t40;
  const double _t129 = _t128*_t65;
  const double _t131 = _t120*_t130;
  const double _t132 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc4[0]) * (_hc4[0]))*_t104*_t110*_t14;

  const double zk = _t31;
  const double dF_dna = _t31 + na*(_hc6[0]*_t68 + _hc6[1]*_t30*_t76 - _t67);
  const double dF_dgaa = _t85*na;
  const double dF_dta = _t87*na;
  const double d2F_dna2 = -_hc1[4]*_t88 - _hc2[1]*_t88 + 0.2e1*_hc6[0]*_t68 + 0.2e1*_hc6[1]*_t30*_t76 - 0.8e1 / 0.3e1*_t17*_t66 + na*(_hc6[0]*(_hc3[2]*_t96 + _t100 + _t102 - _t108*_t12*_t13*(_t58 * _t58) + _t61*((M_PI * M_CBRTPI)*_hc3[2]*_t35*_t95 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t109*_t34*_t51*_t95 - 0.1e1 / 0.16e2*_t110*_t111*(_t57 * _t57) - _t110*_t112*(_t56 * _t56) + _t118*(_hc3[2]*_t113*_t116*_t51 + _hc4[0]*_t115*_t117*(_t33 * _t33)/(_t16 * _t16 * _t16) + _hc4[4]*_t113*_t115*_t33*_t49*_t52 + _t105*_t42*_t47 + (0.1e1 / 0.4e1)*_t105*_t54 - _t116*_t117 + _t17*_t18*_t20*_t25*(_hc4[4]*_t92 + _hc4[7]*_t96) + (0.35e2 / 0.54e2)*_t21*_t24/(na * na * na * na * POW_1_3(na))) + (0.1e1 / 0.12e2)*_t14*_t2*_t33*_t36*_t39*_t40*_t57 + _t37*_t91) + _t62*_t91 - _t90 - _t93 - _t94 - _t97) - _t100 - _t102 + _t103*(_t76 * _t76) + 0.2e1*_t107*_t76 + _t81*((0.16e2 / 0.9e1)*_hc9[16]*_t105 + _t106*_t70 + _t106*_t74 + _t69*_t89) + _t90 + _t93 + _t94 + _t97);
  const double d2F_dna_dgaa = _t85 + na*(_hc6[0]*(-0.1e1 / 0.48e2*_t108*_t127*_t17*_t19*_t5*_t58 + _t121 + _t123 + _t124 + _t61*((0.1e1 / 0.96e2)*_hc4[0]*_t127*_t23*_t33*_t43*_t53 - 0.5e1 / 0.192e3*_t110*_t22*_t40*_t57 + _t118*(-_t45 - _t48 - _t55))) + _t107*_t83 - _t121 - _t123 - _t124 + _t125*_t83 + _t126*_t76 + _t81*(-_hc9[16]*_t119 - _t122*_t82));
  const double d2F_dna_dta = _t87 + na*(_t107*_t86 + _t125*_t86 + _t81*(-_t73 - _t75));
  const double d2F_dgaa2 = na*(_hc6[0]*(-0.1e1 / 0.768e3*_t108*_t132*(_t40 * _t40) + _t129 - _t131 + _t132*_t23*_t60*(-0.5e1 / 0.768e3*_t27 - 0.5e1 / 0.768e3)) + ((_hc8[10]) * (_hc8[10]))*_t103*_t130 - _hc8[10]*_t128*_t81 + _hc9[16]*_t130*_t81 + _t126*_t2*_t82 - _t129 + _t131);
  const double d2F_dgaa_dta = na*(_t103*_t83*_t86 + _t126*_t86);
  const double d2F_dta2 = _t103*(_t86 * _t86)*na;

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _t8/POW_1_3(na);
  const double _t10 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t11 = _t10/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = _t11*ta;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t13*_t16;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t21 = _t19*_t20;
  const double _t22 = (M_PI * M_PI * M_CBRTPI);
  const double _t35 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t44 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = M_CBRT2;
  const double _t46 = _t44*_t45;
  const double _t47 = (0.1e1 / 0.24e2)*_t46;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t58 = (0.1e1 / (_t15 * _t15));
  const double _t69 = _t14*_t15;
  const double _t71 = _t2*_t7;
  const double _t72 = (0.1e1 / 0.6e1)*_t71;
  const double _t73 = (0.4e1 / 0.3e1)*_t19;
  const double _t80 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = (0.5e1 / 0.3e1)*_t80;
  const double _t86 = (0.1e1 / (_t1));
  const double _t88 = (0.1e1 / 0.2e1)*_t2;
  const double _t97 = (0.1e1 / 0.3e1)*_t71;
  const double _t98 = (0.28e2 / 0.9e1)*_t50;
  const double _t100 = _t19*_t7;
  const double _t101 = (0.2e1 / 0.9e1)*_t100;
  const double _t104 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t105 = _t104/(M_CBRTPI * M_CBRTPI);
  const double _t106 = _t105*_t80;
  const double _t107 = (0.1e1 / 0.36e2)*_t106;
  const double _t118 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t122 = (0.40e2 / 0.9e1)*_t44;
  const double _t131 = _t104*_t80;
  const double _t132 = (M_PI * M_CBRTPI);
  const double _t136 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t149 = _t2*_t35*_t4;
  const double _t154 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t157 = pow(na, -0.5e1);
  const double _t158 = POW_1_3(0.12e2);
  const double _t159 = _t157*_t158;
  const double _t160 = (0.1e1 / 0.72e2)*_t159;
  const double _t161 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t167 = _t161*_t58;
  const double _t173 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t175 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t192 = (0.2e1 / 0.3e1)*_t44;
  const double _t194 = (0.2e1 / 0.3e1)*_t19;
  const double _t198 = (0.1e1 / 0.12e2)*_t80;
  const double _t231 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t233 = (0.1e1 / 0.4e1)*_t2;
  const double _t236 = (0.1e1 / (gaa));
  const double _t237 = (0.1e1 / 0.4e1)*_t236;
  const double _t241 = _t237*_t80;
  const double _t248 = M_CBRT3;
  const double _t260 = _t194*_t7;
  const double _t262 = (0.1e1 / (na * na * na * na));
  const double _t263 = (0.1e1 / 0.36e2)*_t262;
  const double _t264 = _t263/M_PI;
  const double _t266 = (0.280e3 / 0.27e2)*_t154;
  const double _t268 = (0.14e2 / 0.27e2)*_t50;
  const double _t269 = _t268*_t7;
  const double _t272 = _t105*_t44;
  const double _t273 = (0.1e1 / 0.9e1)*_t272;
  const double _t282 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t284 = (0.440e3 / 0.27e2)*_t118;
  const double _t286 = (0.80e2 / 0.9e1)*_t44;
  const double _t294 = pow(M_PI, 0.5e1);
  const double _t296 = (0.1e1 / 0.9e1)*_t44;
  const double _t301 = (0.1e1 / 0.12e2)*_t46;
  const double _t308 = _t159*gaa;
  const double _t309 = (0.1e1 / 0.72e2)*gaa;
  const double _t312 = pow(na, -0.6e1);
  const double _t313 = _t158*_t312*gaa;
  const double _t315 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t316 = _t315*gaa;
  const double _t317 = _t136*_t58;
  const double _t319 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t320 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t321 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t323 = (0.1e1 / 0.72e2)*_t316;
  const double _t328 = (0.14e2 / 0.9e1)*_t50;
  const double _t344 = (0.1e1 / 0.576e3)*_t159;
  const double _t348 = (0.10e2 / 0.3e1)*_t80;
  const double _t351 = (0.1e1 / 0.3e1)*_t19;
  const double _t353 = (0.1e1 / 0.3e1)*_t236;
  const double _t357 = (0.1e1 / 0.24e2)*_t7;
  const double _t365 = (0.3e1 / 0.8e1)*_t2/pow(gaa, 0.5e1 / 0.2e1);
  const double _t367 = (0.3e1 / 0.8e1)/(gaa * gaa);
  const double _t369 = (0.1e1 / 0.8e1)*_t231*_t262;
  const double _t371 = _t367*_t80;
  const double _t373 = _t236*_t80;
  double _hc0[4];
  gga_s_total(p, _t3, _hc0);
  double _hc1[10];
  scan_H0(p, _t9, _hc0[0], _hc1);
  double _hc2[4];
  scan_eclda0(p, _t9, _hc2);
  double _hc3[4];
  f_pw_zeta0(p, _t9, _hc3);
  double _hc4[10];
  mbeta(p, _t9, 0, _hc4);
  double _hc5[20];
  mgga_alpha_total_z0(p, _t3, _t12, _t12, _hc5);
  double _hc6[4];
  rregtm_f2(p, _hc5[0], _hc6);
  double _hc7[4];
  gga_s_total(p, 0, _hc7);
  double _hc8[20];
  mgga_alpha_total_z0(p, _t3, 0, 0, _hc8);
  double _hc9[20];
  mgga_alpha_total_z0(p, 0, 0, 0, _hc9);
  const double _t18 = xc_expm1(-_hc3[0]*_t17);
  const double _t23 = (0.1e1 / (_t18));
  const double _t24 = _t16*_t23;
  const double _t25 = _t22*_t24;
  const double _t26 = _t21*_t25;
  const double _t27 = _t26*gaa;
  const double _t28 = (0.1e1 / 0.12e2)*_t27;
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t29));
  const double _t31 = _t18*_t30;
  const double _t32 = _hc1[0] + _hc2[0];
  const double _t33 = _hc3[0] + _t14*_t15*xc_log1p(-_t31) - _t32;
  const double _t34 = _hc6[0]*_t33 + _t32;
  const double _t36 = _t18 + 0.1e1;
  const double _t37 = _t30*_t36;
  const double _t38 = _t16*_t37;
  const double _t39 = _hc3[1]*_t35*_t38*_t4;
  const double _t40 = _t2*_t39;
  const double _t41 = _t29 + 0.1e1;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t30 + 0.1e1;
  const double _t48 = _hc4[4]*_t17*_t23;
  const double _t49 = _t47*_t48;
  const double _t51 = _hc4[0]*_t20;
  const double _t52 = _t25*_t51;
  const double _t53 = _t50*_t52;
  const double _t54 = (0.7e1 / 0.36e2)*_t53;
  const double _t55 = (0.1e1 / (_t18 * _t18));
  const double _t56 = _t36*_t55;
  const double _t57 = _hc4[0]*_t56;
  const double _t59 = _hc3[1]*_t58;
  const double _t60 = (M_PI * M_PI * M_PI * M_PI)*_t59;
  const double _t61 = _t57*_t60;
  const double _t62 = _t47*_t61;
  const double _t63 = _t49*gaa + _t54*gaa + _t62*gaa;
  const double _t64 = -_t63;
  const double _t65 = -0.1e1 / 0.4e1*_t18*_t42*_t43*_t64 + (0.1e1 / 0.6e1)*_t40;
  const double _t66 = -_t65;
  const double _t67 = 0.1e1 - _t31;
  const double _t68 = (0.1e1 / (_t67));
  const double _t70 = _t68*_t69;
  const double _t74 = _hc1[1]*_hc7[1];
  const double _t75 = _t1*_t74;
  const double _t76 = _hc1[4]*_t72 + _hc2[1]*_t72 + _t73*_t75;
  const double _t77 = -_hc3[1]*_t72 + _t66*_t70 + _t76;
  const double _t78 = _hc8[10]*_t1;
  const double _t79 = _hc9[1]*_t10;
  const double _t82 = _t79*_t81;
  const double _t83 = _hc9[4]*_t10;
  const double _t84 = _t81*_t83;
  const double _t85 = -_t73*_t78 - _t82*ta - _t84*ta;
  const double _t87 = _t74*_t86;
  const double _t89 = _t87*_t88;
  const double _t90 = _hc6[1]*_t33;
  const double _t91 = _hc8[10]*_t86;
  const double _t92 = _t88*_t91;
  const double _t93 = (0.1e1 / 0.48e2)*_hc4[0]*_t19*_t20*_t42*_t43*_t5*_t68 - _t89;
  const double _t94 = _hc6[0]*_t93 + _t89 + _t90*_t92;
  const double _t95 = _hc9[1]*_t11 + _hc9[4]*_t11;
  const double _t96 = _t90*_t95;
  const double _t99 = _t75*_t98;
  const double _t102 = _hc1[4]*_t101;
  const double _t103 = _hc2[1]*_t101;
  const double _t108 = _hc2[2]*_t107;
  const double _t109 = _hc7[1]*_t1;
  const double _t110 = _t109*_t73;
  const double _t111 = -_hc1[2]*_t110 - _hc1[5]*_t72;
  const double _t112 = _t110*_t111;
  const double _t113 = -_hc1[5]*_t110 - _hc1[7]*_t72;
  const double _t114 = _t113*_t72;
  const double _t115 = (_t85 * _t85);
  const double _t116 = _hc6[2]*_t115;
  const double _t117 = _t116*_t33;
  const double _t119 = _hc9[16]*_t118;
  const double _t120 = _t119*gaa;
  const double _t121 = _t50*_t78;
  const double _t123 = _t122*_t79;
  const double _t124 = _t122*_t83;
  const double _t125 = (0.16e2 / 0.9e1)*_t120 + (0.28e2 / 0.9e1)*_t121 + _t123*ta + _t124*ta;
  const double _t126 = _t125*_t90;
  const double _t127 = _hc6[1]*_t85;
  const double _t128 = _t127*_t77;
  const double _t129 = (0.1e1 / (_t67 * _t67));
  const double _t130 = (_t66 * _t66);
  const double _t133 = _hc3[2]*_t132*_t38;
  const double _t134 = ((_hc3[1]) * (_hc3[1]));
  const double _t135 = (0.1e1 / 0.36e2)*_t134;
  const double _t137 = _t18*_t43;
  const double _t138 = (0.1e1 / 0.16e2)*_t137;
  const double _t139 = (0.1e1 / (_t41 * _t41));
  const double _t140 = (_t64 * _t64);
  const double _t141 = _t139*_t140;
  const double _t142 = (_t63 * _t63);
  const double _t143 = (0.1e1 / 0.4e1)*_t137;
  const double _t144 = _t142*_t143;
  const double _t145 = _t16*_t43;
  const double _t146 = _t42*_t64;
  const double _t147 = _t146*_t36;
  const double _t148 = _t145*_t147;
  const double _t150 = (0.1e1 / 0.12e2)*_hc3[1]*_t149;
  const double _t151 = _t45*_t48;
  const double _t152 = _t118*_t151;
  const double _t153 = (0.7e1 / 0.36e2)*_t152;
  const double _t155 = _t154*_t52;
  const double _t156 = (0.35e2 / 0.54e2)*_t155;
  const double _t162 = _hc4[4]*_t56;
  const double _t163 = _t161*_t162*_t59;
  const double _t164 = _t160*_t163;
  const double _t165 = (0.1e1 / 0.144e3)*_hc3[2];
  const double _t166 = _t159*_t57;
  const double _t168 = _t166*_t167;
  const double _t169 = _t165*_t168;
  const double _t170 = _t45*_t61;
  const double _t171 = _t118*_t170;
  const double _t172 = (0.1e1 / 0.4e1)*_t171;
  const double _t174 = _t134*_t173;
  const double _t176 = _t166*_t175;
  const double _t177 = (0.1e1 / 0.144e3)*_t174*_t176;
  const double _t178 = (_t36 * _t36);
  const double _t179 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t180 = _t178*_t179;
  const double _t181 = _hc4[0]*_t174*_t175;
  const double _t182 = _t180*_t181;
  const double _t183 = _t160*_t182;
  const double _t184 = _hc4[4]*_t101 + _hc4[7]*_t107;
  const double _t185 = _t153*gaa + _t156*gaa + _t164*gaa + _t169*gaa + _t172*gaa - _t177*gaa + _t183*gaa + _t184*_t28;
  const double _t186 = _t143*_t42;
  const double _t187 = (0.1e1 / 0.36e2)*_t131*_t133 - _t131*_t135*_t136*_t37*_t58 - _t138*_t141 - _t139*_t144 + _t148*_t150 + _t185*_t186 + (0.2e1 / 0.9e1)*_t19*_t39;
  const double _t188 = _hc3[1]*_t101 + _hc3[2]*_t107 - _t102 - _t103 - _t108 + _t112 + _t114 - _t129*_t130*_t14*_t15 + _t187*_t70 - _t99;
  const double _t189 = _hc6[0]*_t188;
  const double _t190 = ((_hc7[1]) * (_hc7[1]));
  const double _t191 = _hc1[2]*_t190;
  const double _t193 = _t191*_t192;
  const double _t195 = _t194*_t87;
  const double _t196 = _hc7[1]*_t86;
  const double _t197 = _hc1[5]*_t196*_t7;
  const double _t199 = _t197*_t198;
  const double _t200 = _hc9[16]*_t44;
  const double _t201 = -_t194*_t91 - 0.2e1 / 0.3e1*_t200;
  const double _t202 = _t201*_t90;
  const double _t203 = _hc6[2]*_t33;
  const double _t204 = _t203*_t85;
  const double _t205 = _hc6[1]*_t93;
  const double _t206 = _t205*_t85;
  const double _t207 = _hc6[1]*_t77;
  const double _t208 = (0.1e1 / 0.48e2)*_t43;
  const double _t209 = _hc4[0]*_t21;
  const double _t210 = _t209*_t42*_t5;
  const double _t211 = _t129*_t208*_t210;
  const double _t212 = _t36*_t43;
  const double _t213 = _t212*_t23*_t42;
  const double _t214 = _t46*_t60;
  const double _t215 = _hc4[0]*_t214;
  const double _t216 = _t49 + _t54 + _t62;
  const double _t217 = -_t216;
  const double _t218 = (0.5e1 / 0.192e3)*_t43*_t64;
  const double _t219 = _t139*_t16;
  const double _t220 = _t209*_t22;
  const double _t221 = _t219*_t220;
  const double _t222 = _t186*_t217 + (0.1e1 / 0.96e2)*_t213*_t215 - _t218*_t221;
  const double _t223 = _t193 + _t195 + _t199 - _t211*_t66 + _t222*_t70;
  const double _t224 = _hc6[0]*_t223;
  const double _t225 = -_t82 - _t84;
  const double _t226 = _t225*_t90;
  const double _t227 = _t85*_t95;
  const double _t228 = _t203*_t227;
  const double _t229 = _hc6[1]*_t95;
  const double _t230 = _t229*_t77;
  const double _t232 = _t231*_t74;
  const double _t234 = _t232*_t233;
  const double _t235 = _t191*_t80;
  const double _t238 = _t235*_t237;
  const double _t239 = _hc8[10]*_t231;
  const double _t240 = _t233*_t239;
  const double _t242 = _hc9[16]*_t241;
  const double _t243 = ((_hc8[10]) * (_hc8[10]));
  const double _t244 = _t241*_t243;
  const double _t245 = _t2*_t91;
  const double _t246 = (_t43 * _t43);
  const double _t247 = _t129*_t246;
  const double _t249 = ((_hc4[0]) * (_hc4[0]));
  const double _t250 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t118*_t248*_t249;
  const double _t251 = _t219*_t250;
  const double _t252 = _t139*_t24*_t250;
  const double _t253 = _t234 - _t238 - 0.1e1 / 0.768e3*_t247*_t251 + _t252*_t68*(-0.5e1 / 0.768e3*_t30 - 0.5e1 / 0.768e3);
  const double _t254 = _hc6[0]*_t253 + _t203*_t244 + _t205*_t245 - _t234 + _t238 - _t240*_t90 + _t242*_t90;
  const double _t255 = _t203*_t95;
  const double _t256 = _t205*_t95 + _t255*_t92;
  const double _t257 = (_t95 * _t95);
  const double _t258 = _hc6[2]*_t257;
  const double _t259 = _t258*_t33;
  const double _t261 = _t109*_t111;
  const double _t265 = _hc2[3]*_t264;
  const double _t267 = _t266*_t75;
  const double _t270 = _hc1[4]*_t269;
  const double _t271 = _hc2[1]*_t269;
  const double _t274 = _hc2[2]*_t273;
  const double _t275 = (0.56e2 / 0.9e1)*_t261*_t50;
  const double _t276 = (0.4e1 / 0.9e1)*_t100*_t113;
  const double _t277 = _t109*_t98;
  const double _t278 = -_hc1[6]*_t110 - _hc1[8]*_t72;
  const double _t279 = _t110*(_hc1[2]*_t277 + _hc1[5]*_t101 - _t110*(-_hc1[3]*_t110 - _hc1[6]*_t72) - _t278*_t72);
  const double _t280 = _t72*(_hc1[5]*_t277 + _hc1[7]*_t101 - _t110*_t278 - _t72*(-_hc1[8]*_t110 - _hc1[9]*_t72));
  const double _t281 = _hc6[3]*_t33;
  const double _t283 = _t79*ta;
  const double _t285 = _t83*ta;
  const double _t287 = 0.3e1*_t77;
  const double _t288 = (0.1e1 / (_t67 * _t67 * _t67));
  const double _t289 = _t130*_t288;
  const double _t290 = _t129*_t69;
  const double _t291 = _t290*_t66;
  const double _t292 = _t290*_t65;
  const double _t293 = _t263*_t37;
  const double _t295 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t297 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t298 = _t138*_t297;
  const double _t299 = _hc3[1]*_t149;
  const double _t300 = _t145*_t36;
  const double _t302 = _t301*_t48;
  const double _t303 = (0.7e1 / 0.18e2)*_t53;
  const double _t304 = _t301*_t61;
  const double _t305 = _t302*gaa + _t303*gaa + _t304*gaa;
  const double _t306 = _t139*_t185;
  const double _t307 = _t138*_t64;
  const double _t310 = _t173*_t180;
  const double _t311 = _t139*_t307;
  const double _t314 = _hc3[2]*_t167;
  const double _t318 = (0.1e1 / 0.432e3)*_t316*_t51*_t56;
  const double _t322 = _t295*_t320*_t321;
  const double _t324 = _t323*_t51;
  const double _t325 = _t184*gaa;
  const double _t326 = _t191*_t44;
  const double _t327 = (0.14e2 / 0.9e1)*_t118*_t191;
  const double _t329 = _t328*_t87;
  const double _t330 = _t197*_t296;
  const double _t331 = _t194*_t196;
  const double _t332 = _t111*_t331;
  const double _t333 = _t190*_t192;
  const double _t334 = _t196*_t198*_t7;
  const double _t335 = _t110*(-_hc1[2]*_t331 - _hc1[3]*_t333 - _hc1[6]*_t334);
  const double _t336 = _t72*(-_hc1[5]*_t331 - _hc1[6]*_t333 - _hc1[8]*_t334);
  const double _t337 = _t115*_t281;
  const double _t338 = _t203*_t92;
  const double _t339 = 0.2e1*_t201;
  const double _t340 = _hc6[2]*_t77;
  const double _t341 = _t245*_t85;
  const double _t342 = (0.1e1 / 0.24e2)*_t210*_t43;
  const double _t343 = _hc4[0]*_t213;
  const double _t345 = _t145*_t220;
  const double _t346 = _t297*_t345;
  const double _t347 = _t139*_t143;
  const double _t349 = 0.2e1*_t225;
  const double _t350 = _hc6[2]*_t227;
  const double _t352 = _t232*_t351;
  const double _t354 = _t326*_t353;
  const double _t355 = _hc1[3]*((_hc7[1]) * (_hc7[1]) * (_hc7[1]));
  const double _t356 = (0.1e1 / 0.3e1)*_t157*_t355*_t86;
  const double _t358 = _hc1[5]*_hc7[1]*_t231*_t357*_t80;
  const double _t359 = _hc1[6]*_t190*_t236*_t262*_t357;
  const double _t360 = _t281*_t85;
  const double _t361 = _hc6[2]*_t93;
  const double _t362 = _hc6[1]*_t245;
  const double _t363 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc3[1]*_t139*_t173*_t249*_t312*_t43*_t56;
  const double _t364 = _t281*_t92;
  const double _t366 = _t365*_t74;
  const double _t368 = _t235*_t367;
  const double _t370 = _t355*_t369;
  const double _t372 = (0.3e1 / 0.4e1)*_t205;
  const double _t374 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t294*_t297*_t58/pow(na, 0.7e1);

  const double zk = _t34;
  const double dF_dna = _t34 + na*(_hc6[0]*_t77 + _hc6[1]*_t33*_t85 - _t76);
  const double dF_dgaa = _t94*na;
  const double dF_dta = _t96*na;
  const double d2F_dna2 = -_hc1[4]*_t97 - _hc2[1]*_t97 + 0.2e1*_hc6[0]*_t77 + 0.2e1*_hc6[1]*_t33*_t85 - 0.8e1 / 0.3e1*_t19*_t75 + na*(_t102 + _t103 + _t108 - _t112 - _t114 + _t117 + _t126 + 0.2e1*_t128 + _t189 + _t99);
  const double d2F_dna_dgaa = _t94 + na*(-_t193 - _t195 - _t199 + _t202 + _t204*_t92 + _t206 + _t207*_t92 + _t224);
  const double d2F_dna_dta = _t96 + na*(_t226 + _t228 + _t230);
  const double d2F_dgaa2 = _t254*na;
  const double d2F_dgaa_dta = _t256*na;
  const double d2F_dta2 = _t259*na;
  const double d3F_dna3 = _hc1[4]*_t260 + _hc2[1]*_t260 + (0.1e1 / 0.12e2)*_hc2[2]*_t106 - _t113*_t2*_t8 + 0.3e1*_t117 + 0.3e1*_t126 + 0.6e1*_t128 + 0.3e1*_t189 - 0.4e1*_t19*_t261 + (0.28e2 / 0.3e1)*_t50*_t75 + na*(_hc6[0]*(-_hc3[1]*_t269 - _hc3[2]*_t273 - _hc3[3]*_t264 - _t187*_t291 + 0.2e1*_t187*_t292 + _t265 + _t267 + _t270 + _t271 + _t274 - _t275 - _t276 + _t279 + _t280 - _t289*_t69*(-0.1e1 / 0.2e1*_t137*_t146 + (0.1e1 / 0.3e1)*_t40) + _t70*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc3[1]*_hc3[2]*_t262*_t30*_t36*_t58 - 0.1e1 / 0.6e1*_hc3[1]*_t148*_t19*_t35*_t4 + (0.1e1 / 0.8e1)*_hc3[1]*_t16*_t185*_t2*_t35*_t36*_t4*_t42*_t43 - _hc3[2]*_t131*_t132*_t147*_t16*_t208 - M_PI*_hc3[3]*_t16*_t293 - _t104*_t133*_t296 + (0.1e1 / 0.9e1)*_t104*_t134*_t136*_t30*_t36*_t44*_t58 + (0.1e1 / 0.48e2)*_t104*_t134*_t136*_t36*_t42*_t43*_t58*_t64*_t80 + (0.1e1 / 0.2e1)*_t139*_t18*_t185*_t43*_t63 - 0.1e1 / 0.4e1*_t139*_t18*_t185*_t43*_t64 - _t140*_t298*_t305 - 0.1e1 / 0.32e2*_t141*_t299*_t300 - 0.1e1 / 0.8e1*_t142*_t212*_t219*_t299 - _t144*_t297*_t305 - _t173*_t293*_t294*_t295 + (0.1e1 / 0.64e2)*_t18*_t297*_t43*(_t64 * _t64 * _t64) + (0.1e1 / 0.4e1)*_t18*_t42*_t43*((0.1e1 / 0.144e3)*_hc3[1]*_hc3[2]*_hc4[0]*_t173*_t20*_t315*_t319*_t36*_t55*gaa - _hc3[1]*_hc3[2]*_t310*_t319*_t324 - _hc3[3]*_t317*_t318 + (0.11e2 / 0.144e3)*_hc4[0]*_t134*_t158*_t173*_t175*_t312*_t36*_t55*gaa + (0.1e1 / 0.72e2)*_hc4[0]*_t178*_t179*_t20*_t295*_t315*_t320*_t321*gaa + (0.1e1 / 0.144e3)*_hc4[4]*_t134*_t173*_t20*_t315*_t319*_t36*_t55*gaa - _hc4[4]*_t174*_t180*_t20*_t319*_t323 - 0.35e2 / 0.36e2*_t151*_t282 + (0.1e1 / 0.12e2)*_t16*_t19*_t20*_t22*_t23*gaa*(-_hc4[4]*_t269 - 0.2e1 / 0.27e2*_hc4[7]*_t272 + _t2*_t4*_t6*(-0.1e1 / 0.27e2*_hc4[7]*_t100 - 0.1e1 / 0.216e3*_hc4[9]*_t106)) - _t162*_t165*_t20*_t316*_t317 - 0.1e1 / 0.8e1*_t163*_t313 - 0.161e3 / 0.108e3*_t170*_t282 - 0.11e2 / 0.72e2*_t182*_t313 - 0.7e1 / 0.12e2*_t20*_t25*_t325*_t50 - 0.1e1 / 0.8e1*_t214*_t325*_t56 - 0.11e2 / 0.144e3*_t313*_t314*_t57 - _t318*_t322 - 0.455e3 / 0.162e3*_t52*gaa/(na * na * na * na * na * POW_1_3(na)) - _t322*_t324*(_t36 * _t36 * _t36)/(_t18 * _t18 * _t18 * _t18)) - _t268*_t39 - _t298*(_t63 * _t63 * _t63) - _t306*_t307 - _t311*(_hc3[2]*_t168*_t309 + _hc4[0]*_t135*_t175*_t308*_t310 + (0.7e1 / 0.18e2)*_t152*gaa + (0.35e2 / 0.27e2)*_t155*gaa + (0.1e1 / 0.36e2)*_t163*_t308 + (0.1e1 / 0.2e1)*_t171*gaa - _t174*_t176*_t309 + (0.1e1 / 0.6e1)*_t184*_t27))) + _hc6[1]*_t125*_t287 + _t116*_t287 + _t125*_t204 + 0.3e1*_t127*_t188 + _t204*((0.32e2 / 0.9e1)*_t120 + (0.56e2 / 0.9e1)*_t121 + _t283*_t286 + _t285*_t286) - _t265 - _t267 - _t270 - _t271 - _t274 + _t275 + _t276 - _t279 - _t280 + _t281*(_t85 * _t85 * _t85) + _t90*(-0.112e3 / 0.9e1*_hc9[16]*_t282 - _t266*_t78 - _t283*_t284 - _t284*_t285));
  const double d3F_dna2_dgaa = -0.1e1 / 0.6e1*_t197*_t80 + 0.2e1*_t202 + _t204*_t245 + 0.2e1*_t206 + _t207*_t245 + 0.2e1*_t224 - 0.4e1 / 0.3e1*_t326 - _t73*_t87 + na*(_hc6[0]*(-_t187*_t211 - _t222*_t291 + _t222*_t292 + _t289*_t342 - _t327 - _t329 - _t330 + _t332 + _t335 + _t336 + _t70*(-0.1e1 / 0.72e2*_t118*_t343*_t45*_t60 - _t139*_t215*_t218*_t23*_t36 + (0.3e1 / 0.256e3)*_t140*_t346 + (0.3e1 / 0.64e2)*_t142*_t346 + _t150*_t217*_t300*_t42 + _t181*_t213*_t344 + _t186*(_t153 + _t156 + _t164 + _t169 + _t172 - _t177 + _t183 + _t26*((0.1e1 / 0.54e2)*_hc4[4]*_t100 + (0.1e1 / 0.432e3)*_hc4[7]*_t106)) + _t216*_t347*_t64 + _t217*_t347*_t63 - 0.5e1 / 0.192e3*_t306*_t345 - _t311*(-_t302 - _t303 - _t304) - _t314*_t343*_t344)) + _hc6[1]*_t188*_t92 + _t116*_t93 + _t125*_t205 + _t125*_t338 + 0.2e1*_t127*_t223 + _t204*(-0.4e1 / 0.3e1*_t200 - _t73*_t91) + _t207*_t339 + _t327 + _t329 + _t330 - _t332 - _t335 - _t336 + _t337*_t92 + _t340*_t341 + _t90*((0.10e2 / 0.3e1)*_t119 + _t328*_t91));
  const double d3F_dna2_dta = 0.2e1*_t226 + 0.2e1*_t228 + 0.2e1*_t230 + na*(_t125*_t255 + _t188*_t229 + _t204*(-_t348*_t79 - _t348*_t83) + _t207*_t349 + _t337*_t95 + 0.2e1*_t350*_t77 + _t90*(_t123 + _t124));
  const double d3F_dna_dgaa2 = _t254 + na*(_hc6[0]*(-_t129*_t222*_t342 + (0.5e1 / 0.768e3)*_t129*_t252*_t43*_t66 + _t246*_t251*_t288*((0.1e1 / 0.1536e4)*_t18*_t42*_t43*_t64 - 0.1e1 / 0.2304e4*_t40) - _t352 + _t354 + _t356 - _t358 + _t359 + _t70*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t118*_t23*_t248*_t249*_t297*_t43*_t58*_t64 - 0.1e1 / 0.1152e4*_t20*_t363*_t45 - 0.5e1 / 0.96e2*_t217*_t221*_t43 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t363)) + _t127*_t253 + _t201*_t203*_t245 - _t204*_t240 + _t204*_t242 + _t205*_t339 - _t207*_t240 + _t207*_t242 + _t223*_t362 + _t244*_t340 + _t244*_t360 + _t341*_t361 + _t352 - _t354 - _t356 + _t358 - _t359 + _t90*(-_t200*_t353 + _t239*_t351));
  const double d3F_dna_dgaa_dta = _t256 + na*(_t201*_t255 + _t205*_t225 + _t223*_t229 + _t225*_t338 + _t227*_t364 + _t340*_t92*_t95 + _t350*_t93);
  const double d3F_dna_dta2 = _t259 + na*(_t255*_t349 + _t257*_t360 + _t258*_t77);
  const double d3F_dgaa3 = na*(_hc6[0]*((0.5e1 / 0.4096e4)*_t23*_t247*_t374 + (0.1e1 / 0.6144e4)*_t288*_t374*(_t43 * _t43 * _t43) - _t366 + _t368 - _t370 + _t374*_t55*_t68*((0.15e2 / 0.4096e4)*_t30 + 0.15e2 / 0.4096e4)) + ((_hc8[10]) * (_hc8[10]) * (_hc8[10]))*_t281*_t369 + _hc8[10]*_t365*_t90 + (0.3e1 / 0.8e1)*_hc9[16]*_t203*_t239*_t262 - _hc9[16]*_t371*_t90 + _hc9[16]*_t372*_t373 - _t2*_t239*_t372 - _t203*_t243*_t371 + (0.3e1 / 0.4e1)*_t243*_t361*_t373 + (0.3e1 / 0.2e1)*_t253*_t362 + _t366 - _t368 + _t370);
  const double d3F_dgaa2_dta = na*(_t229*_t253 - _t240*_t255 + _t242*_t255 + _t244*_t281*_t95 + _t245*_t361*_t95);
  const double d3F_dgaa_dta2 = na*(_t257*_t364 + _t258*_t93);
  const double d3F_dta3 = _t281*(_t95 * _t95 * _t95)*na;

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
  const double _t11 = (M_PI * M_PI);
  const double _t12 = 0.1e1 - M_LN2;
  const double _t13 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t16 = (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t13 + 0.2e1*na) <= 0, _t14, _t15*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t4*(-_t13 + 0.2e1*nb) <= 0, _t14, _t15*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t17 = (_t16 * _t16 * _t16);
  const double _t18 = (0.1e1 / (_t12));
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
  rregtm_f2(p, _hc7[0], _hc8);
  const double _t10 = 0.4e1*_t8*na*nb*(0.1e1 - (2.363*_t9 - 2.363)*(_hc2[0] + _hc3[0] - 0.2e1)/(0.2e1*_t9 - 0.2e1))*(_hc5[0] + _hc6[0])*((_t3 * _t3)*_t8 + 0.1e1 + (_t3 * _t3 * _t3 * _t3)/(_t1 * _t1 * _t1 * _t1) + pow(_t3, 0.6e1)/pow(_t1, 0.6e1) + pow(_t3, 0.8e1)/pow(_t1, 0.8e1) + pow(_t3, 0.10e2)/pow(_t1, 0.10e2));
  const double _t19 = xc_expm1(-_hc0[0]*_t11*_t18/_t17);

  const double zk = _hc8[0]*(_hc0[0] - _t10 + _t12*_t17*xc_log1p(-_t19*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t18*_t6/((_t1 * _t1 * POW_1_3(_t1))*(_t16 * _t16)*_t19))))/_t11) + _t10;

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
  const double _t15 = M_CBRT2;
  const double _t16 = (2.363*_t15 - 2.363)/(0.2e1*_t15 - 0.2e1);
  const double _t18 = (0.1e1 / (_t1 * _t1));
  const double _t19 = (_t5 * _t5);
  const double _t20 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t21 = (_t5 * _t5 * _t5 * _t5);
  const double _t22 = pow(_t1, -0.6e1);
  const double _t23 = pow(_t5, 0.6e1);
  const double _t24 = pow(_t1, -0.8e1);
  const double _t25 = pow(_t5, 0.8e1);
  const double _t26 = pow(_t1, -0.10e2);
  const double _t27 = pow(_t5, 0.10e2);
  const double _t28 = _t18*_t19 + _t20*_t21 + _t22*_t23 + _t24*_t25 + _t26*_t27 + 0.1e1;
  const double _t31 = 0.4e1*_t18;
  const double _t34 = 0.2e1*na;
  const double _t35 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t36 = _t6*(_t34 - _t35) <= 0;
  const double _t37 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t38 = (POW_1_3(na) * POW_1_3(na));
  const double _t39 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t40 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t41 = _t39*_t40;
  const double _t42 = -0.2e1*nb;
  const double _t43 = _t6*(-_t35 - _t42) <= 0;
  const double _t44 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t45 = (0.1e1 / 0.2e1)*my_piecewise3(_t36, _t37, _t38*_t41) + (0.1e1 / 0.2e1)*my_piecewise3(_t43, _t37, _t41*_t44);
  const double _t46 = (_t45 * _t45 * _t45);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = (M_PI * M_PI);
  const double _t49 = 0.1e1 - M_LN2;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = _t48*_t50;
  const double _t53 = (M_PI * M_PI * M_CBRTPI);
  const double _t54 = (_t45 * _t45);
  const double _t55 = (0.1e1 / (_t54));
  const double _t59 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t60 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t67 = (0.1e1 / (_t48));
  const double _t68 = _t46*_t49*_t67;
  const double _t71 = -_t6;
  const double _t72 = _t18*_t5;
  const double _t73 = _t71 + _t72;
  const double _t74 = -_t73;
  const double _t75 = (0.1e1 / 0.6e1)*_t3*_t8;
  const double _t77 = -_t18*_t5;
  const double _t78 = _t6 + _t77;
  const double _t79 = (0.2e1 / 0.3e1)*_t39/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t80 = _t44*_t79;
  const double _t81 = my_piecewise3(_t43, 0, -_t80);
  const double _t82 = _t38*_t79;
  const double _t83 = my_piecewise3(_t36, 0, (0.2e1 / 0.3e1)*_t39*_t40/POW_1_3(na) - _t82);
  const double _t84 = (0.3e1 / 0.2e1)*_t81 + (0.3e1 / 0.2e1)*_t83;
  const double _t92 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t97 = _t34 + _t42;
  const double _t98 = 0.10e2*_t26*pow(_t5, 0.9e1);
  const double _t99 = 0.8e1*_t24*pow(_t5, 0.7e1);
  const double _t100 = 0.6e1*_t22*pow(_t5, 0.5e1);
  const double _t101 = 0.4e1*_t20*(_t5 * _t5 * _t5);
  const double _t102 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t103 = 0.2e1*_t102*_t19 + 0.4e1*_t21/pow(_t1, 0.5e1) + 0.6e1*_t23/pow(_t1, 0.7e1) + 0.8e1*_t25/pow(_t1, 0.9e1) + 0.10e2*_t27/pow(_t1, 0.11e2);
  const double _t104 = _t31*na;
  const double _t110 = (0.4e1 / 0.3e1)*_t10*_t59;
  const double _t118 = _t6 + _t72;
  const double _t119 = -_t118;
  const double _t120 = _t71 + _t77;
  const double _t121 = my_piecewise3(_t36, 0, -_t82);
  const double _t122 = my_piecewise3(_t43, 0, (0.2e1 / 0.3e1)*_t39*_t40/POW_1_3(nb) - _t80);
  const double _t123 = (0.3e1 / 0.2e1)*_t121 + (0.3e1 / 0.2e1)*_t122;
  const double _t128 = (0.1e1 / (_t10));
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
  rregtm_f2(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t7, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t7, _t11, 0, 0, _hc11);
  const double _t14 = _hc5[0] + _hc6[0];
  const double _t17 = -_t16*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t29 = _t17*_t28*nb;
  const double _t30 = _t14*_t29;
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*na;
  const double _t52 = xc_expm1(-_hc0[0]*_t47*_t51);
  const double _t56 = (0.1e1 / (_t52));
  const double _t57 = _t55*_t56*_t9;
  const double _t58 = _t50*_t53*_t57;
  const double _t61 = _hc1[0]*_t59*_t60;
  const double _t62 = (0.1e1 / 0.12e2)*_t61;
  const double _t63 = _t58*_t62;
  const double _t64 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t63));
  const double _t65 = _t52*_t64;
  const double _t66 = xc_log1p(-_t65);
  const double _t69 = _hc0[0] - _t33 + _t66*_t68;
  const double _t70 = _hc8[0]*_t69 + _t33;
  const double _t76 = -_hc0[4]*_t75;
  const double _t85 = _hc0[0]*_t51/(_t45 * _t45 * _t45 * _t45);
  const double _t86 = _t47*_t48*_t50*(-_hc0[1]*_t78 - _t76) + _t84*_t85;
  const double _t87 = _t52 + 0.1e1;
  const double _t88 = _t64*_t87;
  const double _t89 = (0.1e1 / ((_t63 + 0.1e1)));
  const double _t90 = _t64 + 0.1e1;
  const double _t91 = _t50*_t53*_t55*_t62*_t87*_t9/(_t52 * _t52);
  const double _t93 = (0.7e1 / 0.36e2)*_hc1[0]*_t58*_t60*_t92 + (0.1e1 / 0.24e2)*_hc1[4]*_t15*_t51*_t57/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t94 = (0.1e1 / ((0.1e1 - _t65)));
  const double _t95 = _t68*_t94;
  const double _t96 = _t49*_t54*_t66*_t67;
  const double _t105 = _t104*_t14*_t17;
  const double _t106 = _t105*nb;
  const double _t107 = _t106*(_t100 + _t101 - _t103 + _t18*_t97 + _t98 + _t99);
  const double _t108 = _t104*_t14*_t16*_t28*nb;
  const double _t109 = _t108*(_hc2[1]*_t78 + _hc3[1]*_t73);
  const double _t111 = _hc5[1]*_hc9[1];
  const double _t112 = _t104*_t29*(-_hc5[4]*_t75 - _hc6[1]*_t75 - _t110*_t111);
  const double _t113 = 0.8e1*_t102*_t30*na;
  const double _t114 = -_t112 + _t113 + _t76;
  const double _t115 = _hc11[10]*_t110;
  const double _t116 = _hc8[1]*_t69;
  const double _t117 = _t112 - _t113;
  const double _t124 = _t123*_t85 + _t47*_t48*_t50*(-_hc0[1]*_t120 - _t76);
  const double _t125 = _t105*_t28;
  const double _t126 = _t106*(-_t100 - _t101 - _t103 - _t18*_t97 - _t98 - _t99);
  const double _t127 = _t108*(_hc2[1]*_t120 + _hc3[1]*_t118);
  const double _t129 = _t111*_t128*_t29*_t92;
  const double _t130 = _t129*_t34;
  const double _t131 = _hc11[10]*_t116*_t128*_t8;
  const double _t132 = _t2*_t45*_t61*_t89*_t90*_t94;
  const double _t133 = _t1*(_hc8[0]*(-_t130 + (0.1e1 / 0.48e2)*_t132) + _t130 + (0.1e1 / 0.2e1)*_t131);
  const double _t134 = 0.4e1*_t129*na;
  const double _t135 = _t1*_t116;

  const double zk = _t70;
  const double dF_dna = _t1*(_hc8[0]*(_hc0[1]*_t74 - _t107 + _t109 + _t114 - _t32 + _t84*_t96 + _t95*((0.1e1 / 0.4e1)*_t52*_t89*_t90*((0.1e1 / 0.12e2)*_hc1[0]*_t47*_t50*_t53*_t56*_t59*_t60*_t9*(-_t81 - _t83) - _t86*_t91 - _t93) - _t86*_t88)) + _t107 - _t109 + _t116*(-0.5e1 / 0.3e1*_hc10[4]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t74 - _t115) + _t117 + _t32) + _t70;
  const double dF_dnb = _t1*(_hc8[0]*(_hc0[1]*_t119 + _t114 + _t123*_t96 - _t125 - _t126 + _t127 + _t95*(-_t124*_t88 + (0.1e1 / 0.4e1)*_t52*_t89*_t90*((0.1e1 / 0.12e2)*_hc1[0]*_t47*_t50*_t53*_t56*_t59*_t60*_t9*(-_t121 - _t122) - _t124*_t91 - _t93))) + _t116*(-0.5e1 / 0.3e1*_hc10[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc7[20]*_t119 - _t115) + _t117 + _t125 + _t126 - _t127) + _t70;
  const double dF_dgaa = _t133;
  const double dF_dgab = _t1*(_hc8[0]*((0.1e1 / 0.24e2)*_t132 - _t134) + _t131 + _t134);
  const double dF_dgbb = _t133;
  const double dF_dta = _hc10[4]*_t12*_t135;
  const double dF_dtb = _hc10[1]*_t13*_t135;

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
  const double _t18 = (_t7 * _t7);
  const double _t19 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t20 = (_t7 * _t7 * _t7 * _t7);
  const double _t21 = pow(_t1, -0.6e1);
  const double _t22 = pow(_t7, 0.6e1);
  const double _t23 = pow(_t1, -0.8e1);
  const double _t24 = pow(_t7, 0.8e1);
  const double _t25 = pow(_t1, -0.10e2);
  const double _t26 = pow(_t7, 0.10e2);
  const double _t27 = _t17*_t18 + _t19*_t20 + _t21*_t22 + _t23*_t24 + _t25*_t26 + 0.1e1;
  const double _t29 = M_CBRT2;
  const double _t30 = (2.363*_t29 - 2.363)/(0.2e1*_t29 - 0.2e1);
  const double _t37 = 0.2e1*na;
  const double _t38 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t39 = _t8*(_t37 - _t38) <= 0;
  const double _t40 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t41 = (POW_1_3(na) * POW_1_3(na));
  const double _t42 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t43 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t44 = _t42*_t43;
  const double _t45 = 0.2e1*nb;
  const double _t46 = -_t45;
  const double _t47 = _t8*(-_t38 - _t46) <= 0;
  const double _t48 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t49 = (0.1e1 / 0.2e1)*my_piecewise3(_t39, _t40, _t41*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t47, _t40, _t44*_t48);
  const double _t50 = (_t49 * _t49 * _t49);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (M_PI * M_PI);
  const double _t53 = 0.1e1 - M_LN2;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t52*_t54;
  const double _t56 = _t51*_t55;
  const double _t58 = (M_PI * M_PI * M_CBRTPI);
  const double _t59 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t63 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t64 = (_t49 * _t49);
  const double _t65 = (0.1e1 / (_t64));
  const double _t74 = (0.1e1 / (_t52));
  const double _t75 = _t50*_t74;
  const double _t76 = _t53*_t75;
  const double _t79 = 0.8e1*nb;
  const double _t80 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t85 = _t10*_t5;
  const double _t86 = (0.1e1 / 0.6e1)*_t85;
  const double _t87 = (0.4e1 / 0.3e1)*_t63;
  const double _t88 = _t12*_t87;
  const double _t97 = -_t17*_t7;
  const double _t98 = _t8 + _t97;
  const double _t100 = _t42/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t101 = (0.2e1 / 0.3e1)*_t100;
  const double _t102 = _t101*_t48;
  const double _t103 = my_piecewise3(_t47, 0, -_t102);
  const double _t104 = (0.1e1 / (POW_1_3(na)));
  const double _t105 = _t101*_t41;
  const double _t106 = my_piecewise3(_t39, 0, (0.2e1 / 0.3e1)*_t104*_t42*_t43 - _t105);
  const double _t107 = (0.3e1 / 0.2e1)*_t103 + (0.3e1 / 0.2e1)*_t106;
  const double _t108 = -_t107;
  const double _t109 = (0.1e1 / (_t49 * _t49 * _t49 * _t49));
  const double _t110 = _t109*_t55;
  const double _t127 = _t103 + _t106;
  const double _t128 = -_t127;
  const double _t130 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t146 = _t53*_t64*_t74;
  const double _t148 = _t37 + _t46;
  const double _t149 = pow(_t7, 0.9e1);
  const double _t150 = 0.10e2*_t149*_t25;
  const double _t151 = pow(_t7, 0.7e1);
  const double _t152 = 0.8e1*_t151*_t23;
  const double _t153 = pow(_t7, 0.5e1);
  const double _t154 = 0.6e1*_t153*_t21;
  const double _t155 = (_t7 * _t7 * _t7);
  const double _t156 = 0.4e1*_t155*_t19;
  const double _t157 = 0.2e1*_t80;
  const double _t158 = pow(_t1, -0.5e1);
  const double _t159 = pow(_t1, -0.7e1);
  const double _t160 = pow(_t1, -0.9e1);
  const double _t161 = pow(_t1, -0.11e2);
  const double _t162 = _t157*_t18 + 0.4e1*_t158*_t20 + 0.6e1*_t159*_t22 + 0.8e1*_t160*_t24 + 0.10e2*_t161*_t26;
  const double _t163 = _t148*_t17 + _t150 + _t152 + _t154 + _t156 - _t162;
  const double _t167 = -_t8;
  const double _t168 = _t17*_t7;
  const double _t169 = _t167 + _t168;
  const double _t171 = 0.4e1*na;
  const double _t173 = _t17*_t30;
  const double _t177 = -_t169;
  const double _t182 = (0.5e1 / 0.3e1)/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t190 = _t167 + _t97;
  const double _t192 = my_piecewise3(_t39, 0, -_t105);
  const double _t193 = (0.1e1 / (POW_1_3(nb)));
  const double _t194 = my_piecewise3(_t47, 0, -_t102 + (0.2e1 / 0.3e1)*_t193*_t42*_t43);
  const double _t195 = (0.3e1 / 0.2e1)*_t192 + (0.3e1 / 0.2e1)*_t194;
  const double _t196 = -_t195;
  const double _t201 = _t192 + _t194;
  const double _t202 = -_t201;
  const double _t209 = -_t148;
  const double _t210 = -_t150 - _t152 - _t154 - _t156 - _t162 + _t17*_t209;
  const double _t214 = _t168 + _t8;
  const double _t218 = -_t214;
  const double _t222 = (0.5e1 / 0.3e1)/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t227 = (0.1e1 / (_t12));
  const double _t230 = _t135*_t27;
  const double _t256 = 0.2e1*_t17;
  const double _t257 = -_t256;
  const double _t258 = _t157*_t7;
  const double _t259 = _t257 + _t258;
  const double _t265 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t266 = (0.10e2 / 0.9e1)*_t265*_t42;
  const double _t267 = _t266*_t48;
  const double _t268 = my_piecewise3(_t47, 0, _t267);
  const double _t269 = (0.2e1 / 0.9e1)*_t44;
  const double _t270 = _t100*_t104;
  const double _t271 = my_piecewise3(_t39, 0, (0.10e2 / 0.9e1)*_t265*_t41*_t42 - _t269/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t270);
  const double _t272 = (0.3e1 / 0.2e1)*_t268 + (0.3e1 / 0.2e1)*_t271;
  const double _t274 = (0.2e1 / 0.9e1)*_t5*_t63;
  const double _t276 = _t148*_t80 - _t256;
  const double _t290 = (0.1e1 / 0.12e2)*_t11;
  const double _t302 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t265/(M_CBRTPI * M_CBRTPI);
  const double _t303 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t304 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t318 = 0.200e3*_t149*_t161;
  const double _t319 = 0.128e3*_t151*_t160;
  const double _t320 = 0.72e2*_t153*_t159;
  const double _t321 = 0.32e2*_t155*_t158;
  const double _t322 = _t148*_t80;
  const double _t323 = _t18*_t19;
  const double _t324 = _t20*_t21;
  const double _t325 = _t22*_t23;
  const double _t326 = pow(_t1, -0.12e2);
  const double _t327 = _t24*_t25;
  const double _t328 = _t256 + 0.110e3*_t26*_t326 + 0.18e2*_t323 + 0.50e2*_t324 + 0.98e2*_t325 + 0.162e3*_t327;
  const double _t339 = _t30*_t80;
  const double _t343 = _t209*_t80;
  const double _t345 = _t79*na;
  const double _t351 = (0.28e2 / 0.9e1)*_t135;
  const double _t358 = _t182*ta;
  const double _t368 = _t266*_t41;
  const double _t369 = my_piecewise3(_t39, 0, -0.4e1 / 0.9e1*_t270 + _t368);
  const double _t370 = _t100*_t193;
  const double _t371 = my_piecewise3(_t47, 0, _t267 - 0.4e1 / 0.9e1*_t370);
  const double _t372 = (0.3e1 / 0.2e1)*_t369 + (0.3e1 / 0.2e1)*_t371;
  const double _t376 = -0.2e1*_t192 - 0.2e1*_t194;
  const double _t382 = (0.1e1 / 0.24e2)*_t11;
  const double _t392 = 0.8e1*na;
  const double _t409 = _t171*nb;
  const double _t419 = _t222*tb;
  const double _t424 = _t256 + _t258;
  const double _t427 = my_piecewise3(_t39, 0, _t368);
  const double _t428 = my_piecewise3(_t47, 0, (0.10e2 / 0.9e1)*_t265*_t42*_t48 - _t269/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t370);
  const double _t429 = (0.3e1 / 0.2e1)*_t427 + (0.3e1 / 0.2e1)*_t428;
  const double _t430 = _t256 + _t322;
  const double _t464 = _t37*nb;
  const double _t468 = (0.2e1 / 0.3e1)*_t63;
  const double _t471 = _t27*_t304;
  const double _t509 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t512 = (0.1e1 / (_t11));
  const double _t515 = _t265*_t512;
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
  rregtm_f2(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t9, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t9, _t13, 0, 0, _hc11);
  const double _t16 = _hc5[0] + _hc6[0];
  const double _t28 = _t16*_t27;
  const double _t31 = -_t30*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t32 = _t17*_t31;
  const double _t33 = 0.4e1*_t32;
  const double _t34 = _t28*_t33;
  const double _t35 = _t34*nb;
  const double _t36 = _t35*na;
  const double _t57 = xc_expm1(-_hc0[0]*_t56);
  const double _t60 = _hc1[0]*_t59;
  const double _t61 = _t54*_t58*_t60;
  const double _t62 = _t11*_t61;
  const double _t66 = (0.1e1 / (_t57));
  const double _t67 = _t65*_t66;
  const double _t68 = (0.1e1 / 0.12e2)*_t67;
  const double _t69 = _t63*_t68;
  const double _t70 = _t62*_t69;
  const double _t71 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t70));
  const double _t72 = _t57*_t71;
  const double _t73 = xc_log1p(-_t72);
  const double _t77 = _hc0[0] - _t36 + _t73*_t76;
  const double _t78 = _hc8[0]*_t77 + _t36;
  const double _t81 = _t31*_t80;
  const double _t82 = _t28*_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = _t83*na;
  const double _t89 = _hc9[1]*_t88;
  const double _t90 = -_hc5[1]*_t89 - _hc5[4]*_t86 - _hc6[1]*_t86;
  const double _t91 = _t27*_t90;
  const double _t92 = _t33*na;
  const double _t93 = _t91*_t92;
  const double _t94 = _t93*nb;
  const double _t95 = -_t84 + _t94;
  const double _t96 = -_hc0[4]*_t86;
  const double _t99 = _hc0[1]*_t98 + _t96;
  const double _t111 = _hc0[0]*_t110;
  const double _t112 = _t108*_t111;
  const double _t113 = -_t112 - _t51*_t52*_t54*_t99;
  const double _t114 = _t57 + 0.1e1;
  const double _t115 = _t114*_t71;
  const double _t116 = _t113*_t115;
  const double _t117 = _t70 + 0.1e1;
  const double _t118 = (0.1e1 / (_t117));
  const double _t119 = _t71 + 0.1e1;
  const double _t120 = _t62*_t63;
  const double _t121 = (0.1e1 / 0.12e2)*_t120;
  const double _t122 = _t113*_t114;
  const double _t123 = (0.1e1 / (_t57 * _t57));
  const double _t124 = _t123*_t65;
  const double _t125 = _t122*_t124;
  const double _t126 = _t121*_t125;
  const double _t129 = (0.1e1 / 0.24e2)*_t67;
  const double _t131 = _hc1[4]*_t29*_t55;
  const double _t132 = _t130*_t131;
  const double _t133 = _t129*_t132;
  const double _t134 = (0.7e1 / 0.36e2)*_t67;
  const double _t136 = _t135*_t61;
  const double _t137 = _t134*_t136;
  const double _t138 = _t11*_t133 + _t11*_t137;
  const double _t139 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t128*_t51*_t54*_t58*_t59*_t63*_t66 + _t138;
  const double _t140 = _t126 + _t139;
  const double _t141 = -_t140;
  const double _t142 = -_t116 + (0.1e1 / 0.4e1)*_t118*_t119*_t141*_t57;
  const double _t143 = 0.1e1 - _t72;
  const double _t144 = (0.1e1 / (_t143));
  const double _t145 = _t144*_t76;
  const double _t147 = _t146*_t73;
  const double _t164 = _t16*_t163;
  const double _t165 = _t164*_t92;
  const double _t166 = _t165*nb;
  const double _t170 = _hc2[1]*_t98 + _hc3[1]*_t169;
  const double _t172 = _t28*nb;
  const double _t174 = _t172*_t173;
  const double _t175 = _t171*_t174;
  const double _t176 = _t170*_t175;
  const double _t178 = _hc0[1]*_t177 + _t96;
  const double _t179 = _t84 - _t94;
  const double _t180 = _t107*_t147 + _t142*_t145 - _t166 + _t176 + _t178 + _t179 - _t35;
  const double _t181 = _hc8[0]*_t180;
  const double _t183 = _hc10[4]*_t182;
  const double _t184 = _hc11[10]*_t12;
  const double _t185 = _t184*_t87;
  const double _t186 = _hc7[20]*_t177 - _t183*ta - _t185;
  const double _t187 = _hc8[1]*_t77;
  const double _t188 = _t186*_t187;
  const double _t189 = _t166 - _t176 + _t181 + _t188 + _t35;
  const double _t191 = _hc0[1]*_t190 + _t96;
  const double _t197 = _t111*_t196;
  const double _t198 = -_t191*_t51*_t52*_t54 - _t197;
  const double _t199 = _t114*_t198;
  const double _t200 = _t124*_t199;
  const double _t203 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t202*_t51*_t54*_t58*_t59*_t63*_t66 + _t138;
  const double _t204 = _t121*_t200 + _t203;
  const double _t205 = -_t204;
  const double _t206 = _t115*_t198 - 0.1e1 / 0.4e1*_t118*_t119*_t205*_t57;
  const double _t207 = -_t206;
  const double _t208 = _t34*na;
  const double _t211 = _t16*_t210;
  const double _t212 = _t92*nb;
  const double _t213 = _t211*_t212;
  const double _t215 = _hc2[1]*_t190 + _hc3[1]*_t214;
  const double _t216 = _t174*_t215;
  const double _t217 = _t171*_t216;
  const double _t219 = _hc0[1]*_t218 + _t96;
  const double _t220 = _t145*_t207 + _t147*_t195 + _t179 - _t208 - _t213 + _t217 + _t219;
  const double _t221 = _hc8[0]*_t220;
  const double _t223 = _hc10[1]*_t222;
  const double _t224 = _hc7[20]*_t218 - _t185 - _t223*tb;
  const double _t225 = _t187*_t224;
  const double _t226 = _t208 + _t213 - _t217 + _t221 + _t225;
  const double _t228 = _hc5[1]*_hc9[1];
  const double _t229 = _t227*_t228;
  const double _t231 = _t229*_t230;
  const double _t232 = _t231*_t31;
  const double _t233 = _t232*nb;
  const double _t234 = _t233*_t37;
  const double _t235 = _hc11[10]*_t227;
  const double _t236 = _t10*_t235;
  const double _t237 = _t187*_t236;
  const double _t238 = (0.1e1 / 0.48e2)*_t118;
  const double _t239 = _t119*_t63;
  const double _t240 = _t144*_t239*_t3*_t60;
  const double _t241 = _t240*_t49;
  const double _t242 = -_t234 + _t238*_t241;
  const double _t243 = _hc8[0]*_t242 + _t234 + (0.1e1 / 0.2e1)*_t237;
  const double _t244 = _t1*_t243;
  const double _t245 = _t31*na;
  const double _t246 = 0.4e1*_t245;
  const double _t247 = _t231*_t246;
  const double _t248 = _t247*nb;
  const double _t249 = (0.1e1 / 0.24e2)*_t118;
  const double _t250 = _t241*_t249 - _t248;
  const double _t251 = _hc8[0]*_t250 + _t237 + _t248;
  const double _t252 = _hc10[4]*_t14;
  const double _t253 = _t187*_t252;
  const double _t254 = _hc10[1]*_t15;
  const double _t255 = _t187*_t254;
  const double _t260 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t261 = -_t260*_t85;
  const double _t262 = -_hc0[7]*_t86;
  const double _t263 = -_t112 - _t178*_t56;
  const double _t264 = (_t263 * _t263);
  const double _t273 = _t110*_t99;
  const double _t275 = _hc0[4]*_t274;
  const double _t277 = -0.1e1 / 0.36e2*_hc0[7]*_t85;
  const double _t278 = _hc0[0]*_t55/pow(_t49, 0.5e1);
  const double _t279 = _t108*_t278;
  const double _t280 = -0.2e1*_t108*_t273 + _t111*_t272 - _t279*(-0.2e1*_t103 - 0.2e1*_t106) + _t51*_t52*_t54*(-_hc0[1]*_t276 + _t10*_t2*_t4*(_t260*_t98 + _t277) - _t275 - _t98*(_hc0[2]*_t98 + _t261));
  const double _t281 = (0.1e1 / (_t117 * _t117));
  const double _t282 = _t119*_t57;
  const double _t283 = (0.1e1 / 0.4e1)*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t114*_t121*_t124;
  const double _t286 = (0.1e1 / 0.16e2)*_t281*_t282;
  const double _t287 = (0.7e1 / 0.18e2)*_t136;
  const double _t288 = _t51*_t66;
  const double _t289 = _t11*_t128*_t288;
  const double _t291 = _t128*_t66;
  const double _t292 = _hc1[4]*_t130*_t29*_t56;
  const double _t293 = _t291*_t292;
  const double _t294 = _t121*_t288;
  const double _t295 = (0.1e1 / 0.6e1)*_t120;
  const double _t296 = (_t114 * _t114)*_t295*_t65/(_t57 * _t57 * _t57);
  const double _t297 = _t109*_t121;
  const double _t298 = _t291*_t297;
  const double _t299 = _t125*_t132;
  const double _t300 = _t11*_t125;
  const double _t301 = _t122*_t123*_t51;
  const double _t305 = _t11*_t131*_t134*_t303 + _t11*_t54*_t58*_t59*_t69*(_hc1[4]*_t274 + _hc1[7]*_t302) + (0.35e2 / 0.54e2)*_t304*_t62*_t67;
  const double _t306 = (0.1e1 / (_t143 * _t143));
  const double _t307 = -_t306*_t53*_t75;
  const double _t308 = _t32*_t79;
  const double _t309 = _t164*_t308;
  const double _t310 = _t308*_t91;
  const double _t311 = 0.16e2*_t81;
  const double _t312 = _t172*_t311;
  const double _t313 = _t49*_t53*_t73*_t74;
  const double _t314 = _t107*_t313;
  const double _t315 = _t163*_t90;
  const double _t316 = _t308*na;
  const double _t317 = _t315*_t316;
  const double _t329 = _t16*_t212;
  const double _t330 = _t329*(-_t318 - _t319 - _t320 - _t321 - 0.4e1*_t322 + _t328);
  const double _t331 = _t144*_t146;
  const double _t332 = _t142*_t331;
  const double _t333 = _t311*na;
  const double _t334 = _t333*nb;
  const double _t335 = _t164*_t334;
  const double _t336 = _t173*_t28;
  const double _t337 = _t170*_t336;
  const double _t338 = _t337*_t79;
  const double _t340 = _t170*_t339;
  const double _t341 = 0.16e2*_t172*na;
  const double _t342 = _t340*_t341;
  const double _t344 = _t175*(_hc2[1]*_t276 + _hc2[2]*(_t177 * _t177) + _hc3[1]*(_t256 + _t343) + _hc3[2]*(_t169 * _t169));
  const double _t346 = _t170*_t173;
  const double _t347 = _t345*_t346;
  const double _t348 = _t164*_t347;
  const double _t349 = _t347*_t91;
  const double _t350 = 0.24e2*_t172*_t19*_t245;
  const double _t352 = _t212*_t27;
  const double _t353 = _t352*(_hc5[4]*_t274 + _hc6[1]*_t274 + _hc6[2]*_t302 + _t12*_t228*_t351 - _t86*(-_hc5[5]*_t89 - _hc5[7]*_t86) - _t89*(-_hc5[2]*_t89 - _hc5[5]*_t86));
  const double _t354 = _t334*_t91;
  const double _t355 = _t275 - _t350 - _t353 + _t354;
  const double _t356 = _t184*_t351;
  const double _t357 = _hc10[23]*_t177;
  const double _t359 = _hc10[16]*_t88;
  const double _t360 = _hc10[23]*_t358;
  const double _t361 = _hc11[26]*_t88;
  const double _t362 = _hc8[2]*_t77;
  const double _t363 = _hc8[1]*_t186;
  const double _t364 = _t350 + _t353 - _t354;
  const double _t365 = _t310*na - _t312*na;
  const double _t366 = _hc0[1]*_t258;
  const double _t367 = _hc0[2]*_t218 + _t261;
  const double _t373 = _t110*_t191;
  const double _t374 = _hc0[2]*_t190 + _t261;
  const double _t375 = -_t10*_t2*_t4*(_t190*_t260 + _t277) + _t275;
  const double _t377 = -_t108*_t373 + _t111*_t372 - _t196*_t273 - _t279*_t376 + _t51*_t52*_t54*(-_t366 - _t374*_t98 - _t375);
  const double _t378 = _t119*_t199;
  const double _t379 = _t119*_t122;
  const double _t380 = (0.7e1 / 0.36e2)*_t136;
  const double _t381 = _t11*_t202*_t288;
  const double _t383 = _t202*_t66;
  const double _t384 = _t292*_t383;
  const double _t385 = _t132*_t200;
  const double _t386 = _t11*_t200;
  const double _t387 = _t123*_t199*_t51;
  const double _t388 = _t118*_t283;
  const double _t389 = _t33*nb;
  const double _t390 = _t211*_t389;
  const double _t391 = _t389*_t91;
  const double _t393 = _t392*_t82;
  const double _t394 = _t207*_t331;
  const double _t395 = _t142*_t306;
  const double _t396 = _t329*(-_t256 + 0.110e3*_t26*_t326 - 0.2e1*_t322 - 0.6e1*_t323 - 0.10e2*_t324 - 0.14e2*_t325 - 0.18e2*_t327 - 0.2e1*_t343);
  const double _t397 = _t210*_t90;
  const double _t398 = _t212*_t397;
  const double _t399 = _t212*_t315;
  const double _t400 = _t345*_t81;
  const double _t401 = _t211*_t400;
  const double _t402 = _t164*_t400;
  const double _t403 = _t171*_t337;
  const double _t404 = 0.4e1*_t216;
  const double _t405 = _t28*_t345;
  const double _t406 = _t340*_t405;
  const double _t407 = _t215*_t339;
  const double _t408 = _t405*_t407;
  const double _t410 = _t346*_t409;
  const double _t411 = _t211*_t410;
  const double _t412 = _t173*_t215;
  const double _t413 = _t409*_t412;
  const double _t414 = _t164*_t413;
  const double _t415 = _t175*(_hc2[1]*_t258 + _hc2[2]*_t190*_t98 - _hc3[1]*_t258 + _hc3[2]*_t169*_t214);
  const double _t416 = _t410*_t91;
  const double _t417 = _t413*_t91;
  const double _t418 = _t355 - _t86*(_hc0[5]*_t218 + _t262);
  const double _t420 = -_hc10[21]*_t419 + _hc7[30]*_t218 - _t361;
  const double _t421 = _t356 - _t88*(_hc11[26]*_t218 - _t359);
  const double _t422 = _hc8[1]*_t224;
  const double _t423 = _t186*_t362;
  const double _t425 = -_t197 - _t219*_t56;
  const double _t426 = (_t425 * _t425);
  const double _t431 = _t111*_t429 - _t196*_t278*_t376 - 0.2e1*_t196*_t373 + _t51*_t52*_t54*(-_hc0[1]*_t430 - _t190*_t374 - _t375);
  const double _t432 = _t32*_t392;
  const double _t433 = _t211*_t432;
  const double _t434 = _t432*_t91;
  const double _t435 = _t28*_t333;
  const double _t436 = _t316*_t397;
  const double _t437 = _t329*(_t318 + _t319 + _t320 + _t321 + _t328 - 0.4e1*_t343);
  const double _t438 = _t211*_t334;
  const double _t439 = _t215*_t336;
  const double _t440 = _t392*_t439;
  const double _t441 = _t341*_t407;
  const double _t442 = _t175*(_hc2[1]*_t430 + _hc2[2]*(_t218 * _t218) + _hc3[1]*(_t257 + _t343) + _hc3[2]*(_t214 * _t214));
  const double _t443 = _t345*_t412;
  const double _t444 = _t211*_t443;
  const double _t445 = _t443*_t91;
  const double _t446 = _t61*_t63;
  const double _t447 = _t379*_t446;
  const double _t448 = _t238*_t67;
  const double _t449 = (0.1e1 / 0.12e2)*_t446;
  const double _t450 = _t133 + _t137;
  const double _t451 = _t239*_t281*_t61*_t65;
  const double _t452 = _t141*_t451;
  const double _t453 = _t232*_t45;
  const double _t454 = _t31*_t37;
  const double _t455 = _t229*nb;
  const double _t456 = _t135*_t455;
  const double _t457 = _t163*_t456;
  const double _t458 = _t454*_t457;
  const double _t459 = _t107*_t240;
  const double _t460 = _t239*_t3*_t49*_t60;
  const double _t461 = _t395*_t460;
  const double _t462 = _t231*_t30;
  const double _t463 = _t170*_t462;
  const double _t465 = _t463*_t464;
  const double _t466 = _hc5[2]*((_hc9[1]) * (_hc9[1]));
  const double _t467 = _t130*_t466;
  const double _t469 = _hc5[5]*_hc9[1]*_t227*_t265*_t5;
  const double _t470 = _t352*(-_t229*_t468 - 0.2e1 / 0.3e1*_t467 - 0.1e1 / 0.12e2*_t469);
  const double _t472 = _t246*_t455*_t471;
  const double _t473 = -_t470 + _t472;
  const double _t474 = _hc10[16]*_t130;
  const double _t475 = _t235*_t468 + (0.2e1 / 0.3e1)*_t474;
  const double _t476 = _hc8[1]*_t180;
  const double _t477 = _t236*_t476;
  const double _t478 = _t236*_t423;
  const double _t479 = _t470 - _t472;
  const double _t480 = _t1*(_hc8[0]*(_t145*(_t388*((0.1e1 / 0.12e2)*_hc1[0]*_t128*_t51*_t54*_t58*_t59*_t63*_t66 - _t125*_t449 - _t450) + _t447*_t448 - 0.5e1 / 0.192e3*_t452) + _t238*_t459 - _t238*_t461 - _t453 - _t458 + _t465 + _t473) + _t187*((0.1e1 / 0.2e1)*_hc11[26]*_t10*_t177*_t227 - _t475) + _t242*_t363 + _t453 + _t458 - _t465 + (0.1e1 / 0.2e1)*_t477 + (0.1e1 / 0.2e1)*_t478 + _t479) + _t243;
  const double _t481 = _t118*_t129;
  const double _t482 = (0.1e1 / 0.6e1)*_t446;
  const double _t483 = _t132*_t68 + _t287*_t67;
  const double _t484 = 0.4e1*_t233;
  const double _t485 = _t246*_t457;
  const double _t486 = _t409*_t463;
  const double _t487 = _t352*(-_t229*_t87 - 0.4e1 / 0.3e1*_t467 - 0.1e1 / 0.6e1*_t469);
  const double _t488 = _t229*_t245*_t471*_t79;
  const double _t489 = -_t487 + _t488;
  const double _t490 = _t235*_t87 + (0.4e1 / 0.3e1)*_t474;
  const double _t491 = _t487 - _t488;
  const double _t492 = _t378*_t446;
  const double _t493 = _t205*_t451;
  const double _t494 = _t232*_t37;
  const double _t495 = _t210*_t456;
  const double _t496 = _t454*_t495;
  const double _t497 = _t195*_t240;
  const double _t498 = _t207*_t306*_t460;
  const double _t499 = _t215*_t462;
  const double _t500 = _t464*_t499;
  const double _t501 = _hc8[1]*_t220;
  const double _t502 = _t236*_t501;
  const double _t503 = _t224*_t362;
  const double _t504 = _t236*_t503;
  const double _t505 = _t1*(_hc8[0]*(_t145*(_t388*((0.1e1 / 0.12e2)*_hc1[0]*_t202*_t51*_t54*_t58*_t59*_t63*_t66 - _t200*_t449 - _t450) + _t448*_t492 - 0.5e1 / 0.192e3*_t493) + _t238*_t497 - _t238*_t498 + _t473 - _t494 - _t496 + _t500) + _t187*((0.1e1 / 0.2e1)*_hc11[26]*_t10*_t218*_t227 - _t475) + _t242*_t422 + _t479 + _t494 + _t496 - _t500 + (0.1e1 / 0.2e1)*_t502 + (0.1e1 / 0.2e1)*_t504) + _t243;
  const double _t506 = _t246*_t495;
  const double _t507 = _t409*_t499;
  const double _t508 = _t245*nb;
  const double _t510 = _t228*_t230*_t509;
  const double _t511 = _t508*_t510;
  const double _t513 = _t27*_t303*_t466*_t512;
  const double _t514 = _t508*_t513;
  const double _t516 = _hc10[16]*_t187*_t515;
  const double _t517 = _hc11[10]*_t10*_t187*_t509;
  const double _t518 = ((_hc11[10]) * (_hc11[10]))*_t362*_t515;
  const double _t519 = _hc8[1]*_t242;
  const double _t520 = _t236*_t519;
  const double _t521 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t281*_t303*_t54/_t49;
  const double _t522 = (_t119 * _t119)*_t306*_t521;
  const double _t523 = _t144*_t521*_t66;
  const double _t524 = _t1*(_hc8[0]*(_t511 - _t514 - 0.1e1 / 0.768e3*_t522 + _t523*(-0.5e1 / 0.768e3*_t71 - 0.5e1 / 0.768e3)) - _t511 + _t514 + (0.1e1 / 0.4e1)*_t516 - 0.1e1 / 0.4e1*_t517 + (0.1e1 / 0.4e1)*_t518 + _t520);
  const double _t525 = _t454*nb;
  const double _t526 = _t510*_t525;
  const double _t527 = _t513*_t525;
  const double _t528 = _hc8[1]*_t250;
  const double _t529 = _t236*_t528;
  const double _t530 = _t1*(_hc8[0]*(-0.1e1 / 0.384e3*_t522 + _t523*(-0.5e1 / 0.384e3*_t71 - 0.5e1 / 0.384e3) + _t526 - _t527) + (0.1e1 / 0.2e1)*_t516 - 0.1e1 / 0.2e1*_t517 + (0.1e1 / 0.2e1)*_t518 + _t520 - _t526 + _t527 + (0.1e1 / 0.2e1)*_t529);
  const double _t531 = _t246*nb;
  const double _t532 = _t510*_t531;
  const double _t533 = _t513*_t531;
  const double _t534 = _t236*_t362;
  const double _t535 = _t252*_t534;
  const double _t536 = _t1*(_t252*_t519 + (0.1e1 / 0.2e1)*_t535);
  const double _t537 = _t254*_t534;
  const double _t538 = _t1*(_t254*_t519 + (0.1e1 / 0.2e1)*_t537);
  const double _t539 = _t1*_t362;

  const double zk = _t78;
  const double dF_dna = _t1*(_t189 + _t95) + _t78;
  const double dF_dnb = _t1*(_t226 + _t95) + _t78;
  const double dF_dgaa = _t244;
  const double dF_dgab = _t1*_t251;
  const double dF_dgbb = _t244;
  const double dF_dta = _t1*_t253;
  const double dF_dtb = _t1*_t255;
  const double d2F_dna2 = _t1*(_hc8[0]*(_hc0[1]*_t259 + 0.2e1*_t107*_t332 + _t127*_t314 + (_t142 * _t142)*_t307 + _t145*((0.1e1 / 0.2e1)*_t113*_t114*_t118*_t119*_t141 - _t115*_t264 - _t115*_t280 + (0.1e1 / 0.4e1)*_t118*_t119*_t57*(_t108*_t298 - _t128*_t295*_t301 - _t264*_t285 + _t264*_t296 - _t280*_t285 - _t287*_t289 + _t287*_t300 - _t290*_t293 + _t290*_t299 + _t294*(-_t268 - _t271) + _t305) - (_t140 * _t140)*_t284 - _t286*((-_t139 - _t263*_t285) * (-_t139 - _t263*_t285))) + _t147*_t272 + _t177*(_hc0[2]*_t177 + _t261) - _t309 - _t310 + _t312 - _t317 - _t330 + _t335 + _t338 - _t342 + _t344 + _t348 + _t349 + _t355 - _t86*(_hc0[5]*_t177 + _t262)) + 0.2e1*_t180*_t363 + (_t186 * _t186)*_t362 + _t187*((0.40e2 / 0.9e1)*_hc10[4]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc7[20]*_t259 + _t177*(_hc7[30]*_t177 - _t360 - _t361) + _t356 - _t357*_t358 - _t88*(_hc11[26]*_t177 - _t359)) + _t309 + _t310 - _t312 + _t317 + _t330 - _t335 - _t338 + _t342 - _t344 - _t348 - _t349 + _t364) + 0.2e1*_t181 + 0.2e1*_t188 + _t28*_t308 + _t309*na - _t337*_t345 + _t365;
  const double d2F_dna_dnb = _t1*(_hc8[0]*(_t107*_t394 + _t145*(-_t115*_t377 - _t116*_t198 + (0.1e1 / 0.4e1)*_t118*_t141*_t378 + (0.1e1 / 0.4e1)*_t118*_t205*_t379 + _t141*_t204*_t284 - _t141*_t205*_t286 + _t388*(_t113*_t198*_t296 - _t121*_t128*_t387 - _t121*_t202*_t301 - _t126*_t198 + _t196*_t298 - _t285*_t377 - _t289*_t380 - _t293*_t382 + _t294*(-_t369 - _t371) + _t299*_t382 + _t300*_t380 + _t305 - _t380*_t381 + _t380*_t386 - _t382*_t384 + _t382*_t385)) + _t147*_t372 - _t165 + _t177*_t367 + _t195*_t332 + _t201*_t314 + _t206*_t395*_t76 - _t34 + _t366 - _t390 - _t391 + _t393 - _t396 - _t398 - _t399 + _t401 + _t402 + _t403 + _t404 - _t406 - _t408 + _t411 + _t414 + _t415 + _t416 + _t417 + _t418 + _t83 - _t93) + _t165 + _t180*_t422 + _t187*(_hc7[20]*_t258 + _t177*_t420 - _t218*_t360 + _t421) + _t220*_t363 + _t224*_t423 + _t34 + _t364 + _t390 + _t391 - _t393 + _t396 + _t398 + _t399 - _t401 - _t402 - _t403 - _t404 + _t406 + _t408 - _t411 - _t414 - _t415 - _t416 - _t417 - _t83 + _t93) + _t189 + _t226 + _t365;
  const double d2F_dnb2 = _t1*(_hc8[0]*(_hc0[1]*_t424 + _t145*((0.1e1 / 0.2e1)*_t114*_t118*_t119*_t198*_t205 - _t115*_t426 - _t115*_t431 + (0.1e1 / 0.4e1)*_t118*_t119*_t57*(_t196*_t297*_t383 - _t202*_t295*_t387 - _t285*_t426 - _t285*_t431 - _t287*_t381 + _t287*_t386 - _t290*_t384 + _t290*_t385 + _t294*(-_t427 - _t428) + _t296*_t426 + _t305) - (_t204 * _t204)*_t284 - _t286*((-_t203 - _t285*_t425) * (-_t203 - _t285*_t425))) + _t147*_t429 + _t195*_t201*_t313 + 0.2e1*_t195*_t394 + (_t207 * _t207)*_t307 + _t218*_t367 + _t418 - _t433 - _t434 + _t435 - _t436 - _t437 + _t438 + _t440 - _t441 + _t442 + _t444 + _t445) + _t187*((0.40e2 / 0.9e1)*_hc10[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _hc10[21]*_t218*_t419 + _hc7[20]*_t424 + _t218*_t420 + _t421) + 0.2e1*_t220*_t422 + (_t224 * _t224)*_t362 + _t364 + _t433 + _t434 - _t435 + _t436 + _t437 - _t438 - _t440 + _t441 - _t442 - _t444 - _t445) + _t211*_t316 + 0.2e1*_t221 + 0.2e1*_t225 + _t28*_t432 - _t345*_t439 + _t365;
  const double d2F_dna_dgaa = _t480;
  const double d2F_dna_dgab = _t1*(_hc8[0]*(_t145*(_t388*((0.1e1 / 0.6e1)*_hc1[0]*_t128*_t51*_t54*_t58*_t59*_t63*_t66 - _t125*_t482 - _t483) + _t447*_t481 - 0.5e1 / 0.96e2*_t452) + _t249*_t459 - _t249*_t461 - _t484 - _t485 + _t486 + _t489) + _t187*(_hc11[26]*_t10*_t177*_t227 - _t490) + _t250*_t363 + _t477 + _t478 + _t484 + _t485 - _t486 + _t491) + _t251;
  const double d2F_dna_dgbb = _t480;
  const double d2F_dnb_dgaa = _t505;
  const double d2F_dnb_dgab = _t1*(_hc8[0]*(_t145*(_t388*((0.1e1 / 0.6e1)*_hc1[0]*_t202*_t51*_t54*_t58*_t59*_t63*_t66 - _t200*_t482 - _t483) + _t481*_t492 - 0.5e1 / 0.96e2*_t493) - _t247 + _t249*_t497 - _t249*_t498 + _t489 - _t506 + _t507) + _t187*(_hc11[26]*_t10*_t218*_t227 - _t490) + _t247 + _t250*_t422 + _t491 + _t502 + _t504 + _t506 - _t507) + _t251;
  const double d2F_dnb_dgbb = _t505;
  const double d2F_dna_dta = _t1*(_t187*(_t14*_t357 - _t183) + _t252*_t423 + _t252*_t476) + _t253;
  const double d2F_dna_dtb = _t1*(_hc10[21]*_t15*_t177*_t187 + _t254*_t423 + _t254*_t476) + _t255;
  const double d2F_dnb_dta = _t1*(_hc10[23]*_t14*_t187*_t218 + _t252*_t501 + _t252*_t503) + _t253;
  const double d2F_dnb_dtb = _t1*(_t187*(_hc10[21]*_t15*_t218 - _t223) + _t254*_t501 + _t254*_t503) + _t255;
  const double d2F_dgaa2 = _t524;
  const double d2F_dgaa_dgab = _t530;
  const double d2F_dgaa_dgbb = _t524;
  const double d2F_dgab2 = _t1*(_hc8[0]*(-0.1e1 / 0.192e3*_t522 + _t523*(-0.5e1 / 0.192e3*_t71 - 0.5e1 / 0.192e3) + _t532 - _t533) + _t516 - _t517 + _t518 + 0.2e1*_t529 - _t532 + _t533);
  const double d2F_dgab_dgbb = _t530;
  const double d2F_dgbb2 = _t524;
  const double d2F_dgaa_dta = _t536;
  const double d2F_dgaa_dtb = _t538;
  const double d2F_dgab_dta = _t1*(_t252*_t528 + _t535);
  const double d2F_dgab_dtb = _t1*(_t254*_t528 + _t537);
  const double d2F_dgbb_dta = _t536;
  const double d2F_dgbb_dtb = _t538;
  const double d2F_dta2 = ((_hc10[4]) * (_hc10[4]))*_t539/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t252*_t254*_t539;
  const double d2F_dtb2 = ((_hc10[1]) * (_hc10[1]))*_t539/(nb * nb * nb * POW_1_3(nb));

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
  const double _t16 = M_CBRT2;
  const double _t17 = (2.363*_t16 - 2.363)/(0.2e1*_t16 - 0.2e1);
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t22 = (_t7 * _t7);
  const double _t23 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t24 = (_t7 * _t7 * _t7 * _t7);
  const double _t25 = pow(_t1, -0.6e1);
  const double _t26 = pow(_t7, 0.6e1);
  const double _t27 = pow(_t1, -0.8e1);
  const double _t28 = pow(_t7, 0.8e1);
  const double _t29 = pow(_t1, -0.10e2);
  const double _t30 = pow(_t7, 0.10e2);
  const double _t31 = _t21*_t22 + _t23*_t24 + _t25*_t26 + _t27*_t28 + _t29*_t30 + 0.1e1;
  const double _t32 = 0.4e1*_t21;
  const double _t33 = _t31*_t32;
  const double _t37 = 0.2e1*na;
  const double _t38 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t39 = _t8*(_t37 - _t38) <= 0;
  const double _t40 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t41 = (POW_1_3(na) * POW_1_3(na));
  const double _t42 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t43 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t44 = _t42*_t43;
  const double _t45 = 0.2e1*nb;
  const double _t46 = -_t45;
  const double _t47 = _t8*(-_t38 - _t46) <= 0;
  const double _t48 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t49 = (0.1e1 / 0.2e1)*my_piecewise3(_t39, _t40, _t41*_t44) + (0.1e1 / 0.2e1)*my_piecewise3(_t47, _t40, _t44*_t48);
  const double _t50 = (_t49 * _t49 * _t49);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = (M_PI * M_PI);
  const double _t53 = 0.1e1 - M_LN2;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t52*_t54;
  const double _t56 = _t51*_t55;
  const double _t59 = (_t49 * _t49);
  const double _t60 = (0.1e1 / (_t59));
  const double _t63 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t64 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t65 = _t63*_t64;
  const double _t66 = (M_PI * M_PI * M_CBRTPI);
  const double _t67 = _t54*_t66;
  const double _t68 = _t65*_t67;
  const double _t75 = (0.1e1 / (_t52));
  const double _t76 = _t50*_t75;
  const double _t77 = _t53*_t76;
  const double _t80 = 0.8e1*na;
  const double _t81 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t86 = _t10*_t5;
  const double _t87 = (0.1e1 / 0.6e1)*_t86;
  const double _t88 = (0.4e1 / 0.3e1)*_t63;
  const double _t89 = _t12*_t88;
  const double _t98 = -_t8;
  const double _t99 = _t21*_t7;
  const double _t100 = _t98 + _t99;
  const double _t101 = -_t100;
  const double _t103 = -_t21*_t7;
  const double _t104 = _t103 + _t8;
  const double _t107 = _t42/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t108 = (0.2e1 / 0.3e1)*_t107;
  const double _t109 = _t108*_t48;
  const double _t110 = my_piecewise3(_t47, 0, -_t109);
  const double _t111 = (0.1e1 / (POW_1_3(na)));
  const double _t112 = _t108*_t41;
  const double _t113 = my_piecewise3(_t39, 0, (0.2e1 / 0.3e1)*_t111*_t42*_t43 - _t112);
  const double _t114 = (0.3e1 / 0.2e1)*_t110 + (0.3e1 / 0.2e1)*_t113;
  const double _t115 = -_t114;
  const double _t116 = (0.1e1 / (_t49 * _t49 * _t49 * _t49));
  const double _t117 = _t116*_t55;
  const double _t134 = _t110 + _t113;
  const double _t135 = -_t134;
  const double _t139 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t140 = (0.1e1 / 0.24e2)*_t139;
  const double _t143 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t156 = _t53*_t75;
  const double _t157 = _t156*_t59;
  const double _t159 = _t37 + _t46;
  const double _t160 = pow(_t7, 0.9e1);
  const double _t161 = 0.10e2*_t160*_t29;
  const double _t162 = pow(_t7, 0.7e1);
  const double _t163 = 0.8e1*_t162*_t27;
  const double _t164 = pow(_t7, 0.5e1);
  const double _t165 = 0.6e1*_t164*_t25;
  const double _t166 = (_t7 * _t7 * _t7);
  const double _t167 = 0.4e1*_t166*_t23;
  const double _t168 = 0.2e1*_t81;
  const double _t169 = pow(_t1, -0.5e1);
  const double _t170 = pow(_t1, -0.7e1);
  const double _t171 = pow(_t1, -0.9e1);
  const double _t172 = pow(_t1, -0.11e2);
  const double _t173 = _t168*_t22 + 0.4e1*_t169*_t24 + 0.6e1*_t170*_t26 + 0.8e1*_t171*_t28 + 0.10e2*_t172*_t30;
  const double _t174 = _t159*_t21 + _t161 + _t163 + _t165 + _t167 - _t173;
  const double _t176 = _t32*na;
  const double _t182 = na*nb;
  const double _t183 = _t182*_t33;
  const double _t191 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t192 = (0.5e1 / 0.3e1)*_t191;
  const double _t199 = _t8 + _t99;
  const double _t200 = -_t199;
  const double _t202 = _t103 + _t98;
  const double _t205 = my_piecewise3(_t39, 0, -_t112);
  const double _t206 = (0.1e1 / (POW_1_3(nb)));
  const double _t207 = my_piecewise3(_t47, 0, -_t109 + (0.2e1 / 0.3e1)*_t206*_t42*_t43);
  const double _t208 = (0.3e1 / 0.2e1)*_t205 + (0.3e1 / 0.2e1)*_t207;
  const double _t209 = -_t208;
  const double _t216 = _t205 + _t207;
  const double _t217 = -_t216;
  const double _t224 = -_t159;
  const double _t225 = -_t161 - _t163 - _t165 - _t167 - _t173 + _t21*_t224;
  const double _t235 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t236 = (0.5e1 / 0.3e1)*_t235;
  const double _t243 = (0.1e1 / (_t12));
  const double _t261 = 0.4e1*nb;
  const double _t271 = 0.16e2*_t81;
  const double _t272 = _t271*na;
  const double _t277 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t278 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t279 = _t277*_t278;
  const double _t280 = (0.1e1 / 0.36e2)*_t279;
  const double _t281 = _t5*_t63;
  const double _t282 = (0.2e1 / 0.9e1)*_t281;
  const double _t283 = (0.28e2 / 0.9e1)*_t143;
  const double _t284 = _t12*_t283;
  const double _t297 = 0.8e1*nb;
  const double _t298 = _t21*_t297;
  const double _t302 = _t21*_t80;
  const double _t306 = _t302*_t31;
  const double _t311 = _t272*nb;
  const double _t312 = _t31*_t311;
  const double _t315 = 0.2e1*_t21;
  const double _t316 = -_t315;
  const double _t317 = _t168*_t7;
  const double _t318 = _t316 + _t317;
  const double _t326 = (0.10e2 / 0.9e1)*_t277;
  const double _t327 = _t42*_t48;
  const double _t328 = _t326*_t327;
  const double _t329 = my_piecewise3(_t47, 0, _t328);
  const double _t330 = (0.1e1 / (na * POW_1_3(na)));
  const double _t331 = (0.2e1 / 0.9e1)*_t44;
  const double _t332 = _t107*_t111;
  const double _t333 = my_piecewise3(_t39, 0, (0.10e2 / 0.9e1)*_t277*_t41*_t42 - _t330*_t331 - 0.8e1 / 0.9e1*_t332);
  const double _t334 = (0.3e1 / 0.2e1)*_t329 + (0.3e1 / 0.2e1)*_t333;
  const double _t335 = -_t334;
  const double _t342 = _t159*_t81 - _t315;
  const double _t348 = pow(_t49, -0.5e1);
  const double _t349 = _t348*_t55;
  const double _t351 = -0.2e1*_t110 - 0.2e1*_t113;
  const double _t352 = _t115*_t351;
  const double _t366 = _t329 + _t333;
  const double _t367 = -_t366;
  const double _t391 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t394 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t402 = (0.1e1 / 0.12e2)*_t139;
  const double _t418 = -_t53*_t76;
  const double _t420 = _t114*_t134;
  const double _t423 = _t159*_t81;
  const double _t424 = 0.200e3*_t160*_t172;
  const double _t425 = 0.128e3*_t162*_t171;
  const double _t426 = 0.72e2*_t164*_t170;
  const double _t427 = 0.32e2*_t166*_t169;
  const double _t428 = _t22*_t23;
  const double _t429 = _t24*_t25;
  const double _t430 = _t26*_t27;
  const double _t431 = pow(_t1, -0.12e2);
  const double _t432 = _t28*_t29;
  const double _t433 = 0.110e3*_t30*_t431 + _t315 + 0.18e2*_t428 + 0.50e2*_t429 + 0.98e2*_t430 + 0.162e3*_t432;
  const double _t434 = -_t424 - _t425 - _t426 - _t427 + _t433;
  const double _t435 = -0.4e1*_t423 + _t434;
  const double _t442 = _t298*_t31;
  const double _t444 = (_t101 * _t101);
  const double _t445 = _t224*_t81;
  const double _t446 = _t315 + _t445;
  const double _t447 = (_t100 * _t100);
  const double _t451 = _t302*nb;
  const double _t452 = _t174*_t451;
  const double _t457 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t458 = (0.40e2 / 0.9e1)*_t457;
  const double _t483 = _t41*_t42;
  const double _t484 = _t326*_t483;
  const double _t485 = my_piecewise3(_t39, 0, -0.4e1 / 0.9e1*_t332 + _t484);
  const double _t486 = _t107*_t206;
  const double _t487 = my_piecewise3(_t47, 0, _t328 - 0.4e1 / 0.9e1*_t486);
  const double _t488 = (0.3e1 / 0.2e1)*_t485 + (0.3e1 / 0.2e1)*_t487;
  const double _t489 = -_t488;
  const double _t491 = _t117*_t209;
  const double _t500 = -0.2e1*_t205 - 0.2e1*_t207;
  const double _t521 = _t485 + _t487;
  const double _t522 = -_t521;
  const double _t552 = -0.110e3*_t30*_t431 + _t315 + 0.6e1*_t428 + 0.10e2*_t429 + 0.14e2*_t430 + 0.18e2*_t432;
  const double _t553 = -0.2e1*_t423 - 0.2e1*_t445 - _t552;
  const double _t555 = _t176*nb;
  const double _t560 = _t80*_t81;
  const double _t564 = _t33*na;
  const double _t566 = _t33*nb;
  const double _t568 = _t560*nb;
  const double _t610 = _t315 + _t317;
  const double _t613 = my_piecewise3(_t39, 0, _t484);
  const double _t614 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t615 = my_piecewise3(_t47, 0, (0.10e2 / 0.9e1)*_t277*_t42*_t48 - _t331*_t614 - 0.8e1 / 0.9e1*_t486);
  const double _t616 = (0.3e1 / 0.2e1)*_t613 + (0.3e1 / 0.2e1)*_t615;
  const double _t617 = -_t616;
  const double _t619 = 0.2e1*_t491;
  const double _t620 = _t315 + _t423;
  const double _t629 = _t613 + _t615;
  const double _t630 = -_t629;
  const double _t651 = _t424 + _t425 + _t426 + _t427 + _t433;
  const double _t652 = -0.4e1*_t445 + _t651;
  const double _t658 = (_t199 * _t199);
  const double _t659 = _t316 + _t445;
  const double _t660 = (_t200 * _t200);
  const double _t664 = _t225*_t451;
  const double _t670 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t671 = (0.40e2 / 0.9e1)*_t670;
  const double _t683 = (0.2e1 / 0.3e1)*_t63;
  const double _t684 = _t243*_t683;
  const double _t685 = (0.1e1 / 0.12e2)*_t5;
  const double _t695 = _t243*_t394;
  const double _t723 = _t37*nb;
  const double _t724 = _t17*_t31;
  const double _t743 = _t243*_t88;
  const double _t744 = (0.1e1 / 0.6e1)*_t5;
  const double _t768 = _t261*na;
  const double _t807 = 0.4e1*na;
  const double _t819 = _t101*_t14;
  const double _t843 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t849 = (0.1e1 / (_t11));
  const double _t853 = _t277*_t849;
  const double _t866 = (0.1e1 / (_t49));
  const double _t867 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t868 = M_CBRT3;
  const double _t904 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t909 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t912 = 0.6e1*_t81;
  const double _t913 = -_t912;
  const double _t914 = 0.6e1*_t23;
  const double _t915 = _t7*_t914;
  const double _t916 = -_t913 - _t915;
  const double _t921 = 0.2e1*_t318;
  const double _t924 = (0.4e1 / 0.9e1)*_t281;
  const double _t933 = (0.80e2 / 0.27e2)*_t139;
  const double _t934 = _t327*_t933;
  const double _t935 = -_t934;
  const double _t936 = my_piecewise3(_t47, 0, _t935);
  const double _t937 = (0.8e1 / 0.27e2)*_t44;
  const double _t938 = _t107*_t330;
  const double _t939 = _t277*_t42;
  const double _t940 = _t111*_t939;
  const double _t941 = _t483*_t933;
  const double _t942 = -_t941;
  const double _t943 = my_piecewise3(_t39, 0, _t937/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t938 + (0.20e2 / 0.9e1)*_t940 + _t942);
  const double _t944 = (0.3e1 / 0.2e1)*_t936 + (0.3e1 / 0.2e1)*_t943;
  const double _t947 = _t349*_t352;
  const double _t949 = _t115*_t117;
  const double _t952 = (0.14e2 / 0.27e2)*_t143*_t5;
  const double _t955 = 0.6e1*na;
  const double _t956 = _t955 - 0.6e1*nb;
  const double _t957 = -_t23*_t956;
  const double _t958 = _t912 + _t957;
  const double _t960 = (0.1e1 / 0.27e2)*_t281;
  const double _t965 = (0.1e1 / 0.6e1)*_t104;
  const double _t977 = (0.1e1 / 0.6e1)*_t139;
  const double _t996 = (0.1e1 / 0.8e1)*_t139;
  const double _t997 = (0.7e1 / 0.12e2)*_t11;
  const double _t999 = _t11*_t68;
  const double _t1000 = _t60*_t999;
  const double _t1017 = _t51*_t999;
  const double _t1018 = _t1017*_t135;
  const double _t1023 = _t115*_t116;
  const double _t1024 = _t139*_t278;
  const double _t1025 = (0.1e1 / 0.216e3)*_t279;
  const double _t1026 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1027 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1030 = _t21*nb;
  const double _t1031 = 0.24e2*_t1030;
  const double _t1033 = 0.12e2*_t1030;
  const double _t1035 = _t1033*_t31;
  const double _t1037 = 0.48e2*nb;
  const double _t1038 = _t1037*_t81;
  const double _t1048 = _t23*na;
  const double _t1049 = 0.72e2*_t1048;
  const double _t1051 = _t1033*na;
  const double _t1056 = _t160*_t431;
  const double _t1057 = 0.3300e4*_t1056;
  const double _t1058 = _t162*_t29;
  const double _t1059 = 0.2448e4*_t1058;
  const double _t1060 = _t164*_t27;
  const double _t1061 = 0.1092e4*_t1060;
  const double _t1062 = _t166*_t25;
  const double _t1063 = 0.360e3*_t1062;
  const double _t1064 = _t169*_t22;
  const double _t1065 = _t170*_t24;
  const double _t1066 = 0.1320e4*_t30/pow(_t1, 0.13e2);
  const double _t1067 = _t171*_t26;
  const double _t1068 = _t172*_t28;
  const double _t1069 = 0.168e3*_t1064 + 0.660e3*_t1065 + _t1066 + 0.1680e4*_t1067 + 0.3420e4*_t1068 + 0.12e2*_t81;
  const double _t1076 = 0.24e2*_t81;
  const double _t1077 = _t1076*_t182;
  const double _t1089 = _t1038*na;
  const double _t1094 = -_t23*_t956;
  const double _t1095 = -_t261 + _t807;
  const double _t1096 = -_t1095*_t81;
  const double _t1097 = -_t1095;
  const double _t1098 = _t1097*_t81;
  const double _t1101 = _t80 - 0.8e1*nb;
  const double _t1102 = -_t1101*_t81 + _t434;
  const double _t1105 = _t1035*na;
  const double _t1112 = _t1031*na;
  const double _t1114 = _t1049*nb;
  const double _t1117 = (0.280e3 / 0.27e2)*_t394;
  const double _t1129 = (0.80e2 / 0.9e1)*_t457;
  const double _t1133 = _t192*ta;
  const double _t1135 = (0.56e2 / 0.9e1)*_t143;
  const double _t1149 = (0.10e2 / 0.3e1)*_t191;
  const double _t1150 = (0.8e1 / 0.3e1)*_t63;
  const double _t1153 = _t168 - _t915;
  const double _t1158 = 0.8e1*_t21;
  const double _t1161 = 0.4e1*_t81;
  const double _t1162 = _t1161*_t7;
  const double _t1179 = my_piecewise3(_t47, 0, (0.20e2 / 0.27e2)*_t206*_t277*_t42 - _t934);
  const double _t1180 = my_piecewise3(_t39, 0, (0.4e1 / 0.27e2)*_t938 + (0.40e2 / 0.27e2)*_t940 + _t942);
  const double _t1181 = (0.3e1 / 0.2e1)*_t1179 + (0.3e1 / 0.2e1)*_t1180;
  const double _t1182 = 0.2e1*_t489;
  const double _t1183 = _t349*_t500;
  const double _t1185 = 0.2e1*_t115;
  const double _t1188 = -0.5e1 / 0.2e1*_t205 - 0.5e1 / 0.2e1*_t207;
  const double _t1189 = _t168 + _t957;
  const double _t1208 = (0.7e1 / 0.36e2)*_t11;
  const double _t1212 = (0.7e1 / 0.18e2)*_t11;
  const double _t1220 = _t11*_t51;
  const double _t1223 = _t116*_t209;
  const double _t1234 = _t271*nb;
  const double _t1236 = 0.32e2*nb;
  const double _t1241 = (0.1e1 / 0.2e1)*_t205 + (0.1e1 / 0.2e1)*_t207;
  const double _t1244 = _t1037*_t1048;
  const double _t1246 = 0.24e2*_t1048;
  const double _t1249 = 0.144e3*_t1058;
  const double _t1250 = 0.84e2*_t1060;
  const double _t1251 = 0.40e2*_t1062;
  const double _t1252 = 0.1100e4*_t1056;
  const double _t1253 = 0.24e2*_t1064 + 0.60e2*_t1065 - _t1066 + 0.112e3*_t1067 + 0.180e3*_t1068 + _t1161;
  const double _t1260 = _t1158*_t31;
  const double _t1264 = _t1236*_t81;
  const double _t1267 = _t114*_t216;
  const double _t1270 = 0.2e1*_t157;
  const double _t1277 = _t1264*na;
  const double _t1290 = _t451*(-_t1096 + _t1097*_t81 - _t552);
  const double _t1294 = _t306*nb;
  const double _t1296 = _t1246*nb;
  const double _t1318 = _t236*tb;
  const double _t1333 = 0.16e2*_t1030;
  const double _t1334 = _t1333*na;
  const double _t1343 = my_piecewise3(_t39, 0, (0.20e2 / 0.27e2)*_t111*_t277*_t42 - _t941);
  const double _t1344 = _t107*_t614;
  const double _t1345 = _t206*_t939;
  const double _t1346 = my_piecewise3(_t47, 0, (0.4e1 / 0.27e2)*_t1344 + (0.40e2 / 0.27e2)*_t1345 + _t935);
  const double _t1347 = (0.3e1 / 0.2e1)*_t1343 + (0.3e1 / 0.2e1)*_t1346;
  const double _t1348 = -0.2e1*_t613 - 0.2e1*_t615;
  const double _t1369 = 0.32e2*na;
  const double _t1373 = 0.48e2*na;
  const double _t1400 = _t1101*_t81 + _t651;
  const double _t1426 = _t21*na;
  const double _t1428 = -_t912 - _t915;
  const double _t1429 = 0.2e1*_t610;
  const double _t1432 = my_piecewise3(_t39, 0, _t942);
  const double _t1433 = my_piecewise3(_t47, 0, (0.4e1 / 0.9e1)*_t1344 + (0.20e2 / 0.9e1)*_t1345 + _t935 + _t937/(nb * nb * POW_1_3(nb)));
  const double _t1434 = (0.3e1 / 0.2e1)*_t1432 + (0.3e1 / 0.2e1)*_t1433;
  const double _t1435 = _t913 + _t957;
  const double _t1451 = 0.24e2*_t1426;
  const double _t1453 = 0.12e2*_t1426;
  const double _t1456 = _t1373*_t81;
  const double _t1460 = _t208*_t216;
  const double _t1482 = (0.80e2 / 0.9e1)*_t670;
  const double _t1485 = (0.10e2 / 0.3e1)*_t235;
  const double _t1519 = (0.14e2 / 0.9e1)*_t143;
  const double _t1520 = _t139*_t5;
  const double _t1545 = _t10*_t243;
  const double _t1575 = _t182*_t724;
  const double _t1579 = _t80*nb;
  const double _t1720 = (0.1e1 / (_t53 * _t53));
  const double _t1721 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1737 = (0.1e1 / 0.3e1)*_t849;
  const double _t1740 = _t169*_t243;
  const double _t1749 = _t10*_t843;
  const double _t1856 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t1859 = (0.1e1 / (_t11 * _t11));
  const double _t1866 = _t1859*_t277;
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
  rregtm_f2(p, _hc7[0], _hc8);
  double _hc9[4];
  gga_s_total(p, 0, _hc9);
  double _hc10[35];
  mgga_alpha_total(p, _t9, 0, 0, 0, _hc10);
  double _hc11[35];
  mgga_alpha_total(p, _t9, _t13, 0, 0, _hc11);
  const double _t18 = -_t17*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t19 = _hc5[0] + _hc6[0];
  const double _t20 = _t18*_t19;
  const double _t34 = _t20*_t33;
  const double _t35 = _t34*nb;
  const double _t36 = _t35*na;
  const double _t57 = xc_expm1(-_hc0[0]*_t56);
  const double _t58 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t61 = (0.1e1 / (_t57));
  const double _t62 = _t60*_t61;
  const double _t69 = _t62*_t68;
  const double _t70 = _t11*_t69;
  const double _t71 = _t58*_t70;
  const double _t72 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t71));
  const double _t73 = _t57*_t72;
  const double _t74 = xc_log1p(-_t73);
  const double _t78 = _hc0[0] - _t36 + _t74*_t77;
  const double _t79 = _hc8[0]*_t78 + _t36;
  const double _t82 = _t20*_t31;
  const double _t83 = _t81*_t82;
  const double _t84 = _t80*_t83;
  const double _t85 = _t84*nb;
  const double _t90 = _hc9[1]*_t89;
  const double _t91 = -_hc5[1]*_t90 - _hc5[4]*_t87 - _hc6[1]*_t87;
  const double _t92 = _t18*_t91;
  const double _t93 = _t33*_t92;
  const double _t94 = _t93*na;
  const double _t95 = _t94*nb;
  const double _t96 = -_t85 + _t95;
  const double _t97 = -_hc0[4]*_t87;
  const double _t102 = _hc0[1]*_t101 + _t97;
  const double _t105 = _hc0[1]*_t104;
  const double _t106 = _t105 + _t97;
  const double _t118 = _hc0[0]*_t117;
  const double _t119 = _t115*_t118;
  const double _t120 = -_t106*_t51*_t52*_t54 - _t119;
  const double _t121 = _t57 + 0.1e1;
  const double _t122 = _t121*_t72;
  const double _t123 = _t120*_t122;
  const double _t124 = _t71 + 0.1e1;
  const double _t125 = (0.1e1 / (_t124));
  const double _t126 = _t72 + 0.1e1;
  const double _t127 = _t120*_t60;
  const double _t128 = _t58*_t68;
  const double _t129 = (0.1e1 / (_t57 * _t57));
  const double _t130 = _t121*_t129;
  const double _t131 = _t128*_t130;
  const double _t132 = _t127*_t131;
  const double _t133 = _t11*_t132;
  const double _t136 = _hc1[4]*_t16;
  const double _t137 = _t136*_t55;
  const double _t138 = _t137*_t62;
  const double _t141 = _t138*_t140;
  const double _t142 = (0.7e1 / 0.36e2)*_t62;
  const double _t144 = _hc1[0]*_t64*_t67;
  const double _t145 = _t143*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t11*_t141 + _t11*_t146;
  const double _t148 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t135*_t51*_t54*_t61*_t63*_t64*_t66 + _t147;
  const double _t149 = _t133 + _t148;
  const double _t150 = -_t149;
  const double _t151 = _t123 - 0.1e1 / 0.4e1*_t125*_t126*_t150*_t57;
  const double _t152 = -_t151;
  const double _t153 = 0.1e1 - _t73;
  const double _t154 = (0.1e1 / (_t153));
  const double _t155 = _t154*_t77;
  const double _t158 = _t157*_t74;
  const double _t175 = _t174*_t20;
  const double _t177 = _t175*_t176;
  const double _t178 = _t177*nb;
  const double _t179 = _hc2[1]*_t104 + _hc3[1]*_t100;
  const double _t180 = _t17*_t19;
  const double _t181 = _t179*_t180;
  const double _t184 = _t181*_t183;
  const double _t185 = _t85 - _t95;
  const double _t186 = _t114*_t158 + _t152*_t155 - _t178 + _t184 + _t185 - _t35;
  const double _t187 = _t102 + _t186;
  const double _t188 = _hc8[0]*_t187;
  const double _t189 = _hc11[10]*_t12;
  const double _t190 = _t189*_t88;
  const double _t193 = _hc10[4]*_t192;
  const double _t194 = _t190 + _t193*ta;
  const double _t195 = _hc7[20]*_t101 - _t194;
  const double _t196 = _hc8[1]*_t78;
  const double _t197 = _t195*_t196;
  const double _t198 = _t178 - _t184 + _t188 + _t197 + _t35;
  const double _t201 = _hc0[1]*_t200 + _t97;
  const double _t203 = _hc0[1]*_t202;
  const double _t204 = _t203 + _t97;
  const double _t210 = _t118*_t209;
  const double _t211 = -_t204*_t51*_t52*_t54 - _t210;
  const double _t212 = _t122*_t211;
  const double _t213 = _t211*_t60;
  const double _t214 = _t131*_t213;
  const double _t215 = _t11*_t214;
  const double _t218 = -0.1e1 / 0.12e2*_hc1[0]*_t11*_t217*_t51*_t54*_t61*_t63*_t64*_t66 + _t147;
  const double _t219 = _t215 + _t218;
  const double _t220 = -_t219;
  const double _t221 = -0.1e1 / 0.4e1*_t125*_t126*_t220*_t57 + _t212;
  const double _t222 = -_t221;
  const double _t223 = _t34*na;
  const double _t226 = _t20*_t225;
  const double _t227 = _t226*nb;
  const double _t228 = _t176*_t227;
  const double _t229 = _hc2[1]*_t202 + _hc3[1]*_t199;
  const double _t230 = _t180*_t229;
  const double _t231 = _t183*_t230;
  const double _t232 = _t155*_t222 + _t158*_t208 + _t185 - _t223 - _t228 + _t231;
  const double _t233 = _t201 + _t232;
  const double _t234 = _hc8[0]*_t233;
  const double _t237 = _hc10[1]*_t236;
  const double _t238 = _t190 + _t237*tb;
  const double _t239 = _hc7[20]*_t200 - _t238;
  const double _t240 = _t196*_t239;
  const double _t241 = _t223 + _t228 - _t231 + _t234 + _t240;
  const double _t242 = _t18*_t31;
  const double _t244 = _hc5[1]*_hc9[1];
  const double _t245 = _t243*_t244;
  const double _t246 = _t143*_t245;
  const double _t247 = _t242*_t246;
  const double _t248 = _t247*_t37;
  const double _t249 = _t248*nb;
  const double _t250 = _hc11[10]*_t243;
  const double _t251 = _t10*_t250;
  const double _t252 = _t196*_t251;
  const double _t253 = _t154*_t49;
  const double _t254 = _hc1[0]*_t126;
  const double _t255 = _t125*_t3*_t65;
  const double _t256 = _t254*_t255;
  const double _t257 = _t253*_t256;
  const double _t258 = -_t249 + (0.1e1 / 0.48e2)*_t257;
  const double _t259 = _hc8[0]*_t258 + _t249 + (0.1e1 / 0.2e1)*_t252;
  const double _t260 = _t1*_t259;
  const double _t262 = _t247*_t261;
  const double _t263 = _t262*na;
  const double _t264 = (0.1e1 / 0.24e2)*_t257 - _t263;
  const double _t265 = _hc8[0]*_t264 + _t252 + _t263;
  const double _t266 = _hc10[4]*_t14;
  const double _t267 = _t196*_t266;
  const double _t268 = _hc10[1]*_t15;
  const double _t269 = _t196*_t268;
  const double _t270 = _t31*_t92;
  const double _t273 = _t270*_t272;
  const double _t274 = _t273*nb;
  const double _t275 = -_hc5[5]*_t90 - _hc5[7]*_t87;
  const double _t276 = -_hc5[2]*_t90 - _hc5[5]*_t87;
  const double _t285 = _hc5[4]*_t282 + _hc6[1]*_t282 + _hc6[2]*_t280 + _t244*_t284 - _t276*_t90;
  const double _t286 = _t18*(-_t275*_t87 + _t285);
  const double _t287 = _t286*_t33;
  const double _t288 = _t287*na;
  const double _t289 = _t288*nb;
  const double _t290 = _t23*_t82;
  const double _t291 = _t290*nb;
  const double _t292 = 0.24e2*_t291;
  const double _t293 = _t292*na;
  const double _t294 = -_t274 + _t289 + _t293;
  const double _t295 = _t271*_t82;
  const double _t296 = _t295*nb;
  const double _t299 = _t270*_t298;
  const double _t300 = _t175*_t272;
  const double _t301 = _t300*nb;
  const double _t303 = _t174*_t92;
  const double _t304 = _t302*_t303;
  const double _t305 = _t304*nb;
  const double _t307 = _t17*_t91;
  const double _t308 = _t179*_t307;
  const double _t309 = _t306*_t308;
  const double _t310 = _t309*nb;
  const double _t313 = _t181*_t312;
  const double _t314 = -_t296 + _t299 - _t301 + _t305 - _t310 + _t313;
  const double _t319 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t320 = -_t319*_t86;
  const double _t321 = _hc0[2]*_t101 + _t320;
  const double _t322 = -_hc0[7]*_t87;
  const double _t323 = _hc0[5]*_t101 + _t322;
  const double _t324 = -_t102*_t56 - _t119;
  const double _t325 = (_t324 * _t324);
  const double _t336 = _t118*_t335;
  const double _t337 = _t106*_t117;
  const double _t338 = _t115*_t337;
  const double _t339 = _hc0[7]*_t86;
  const double _t340 = -0.1e1 / 0.36e2*_t339;
  const double _t341 = _t104*_t319 + _t340;
  const double _t343 = _hc0[1]*_t342;
  const double _t344 = _hc0[2]*_t104 + _t320;
  const double _t345 = _t104*_t344;
  const double _t346 = _hc0[4]*_t282;
  const double _t347 = _t343 + _t345 + _t346;
  const double _t350 = _hc0[0]*_t349;
  const double _t353 = _t350*_t352;
  const double _t354 = -_t336 - 0.2e1*_t338 - _t353 + _t51*_t52*_t54*(_t10*_t2*_t341*_t4 - _t347);
  const double _t355 = (_t149 * _t149);
  const double _t356 = (0.1e1 / (_t124 * _t124));
  const double _t357 = _t126*_t57;
  const double _t358 = (0.1e1 / 0.4e1)*_t357;
  const double _t359 = _t356*_t358;
  const double _t360 = _t131*_t60;
  const double _t361 = _t11*_t360;
  const double _t362 = -_t148 - _t324*_t361;
  const double _t363 = (_t362 * _t362);
  const double _t364 = _t356*_t357;
  const double _t365 = (0.1e1 / 0.16e2)*_t364;
  const double _t368 = _t51*_t61;
  const double _t369 = _t367*_t368;
  const double _t370 = _t128*_t369;
  const double _t371 = _t325*_t360;
  const double _t372 = _t354*_t360;
  const double _t373 = _t325*_t60;
  const double _t374 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t375 = _t374*_t68;
  const double _t376 = (_t121 * _t121);
  const double _t377 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t378 = _t376*_t377;
  const double _t379 = _t375*_t378;
  const double _t380 = _t373*_t379;
  const double _t381 = _t11*_t128;
  const double _t382 = _t135*_t61;
  const double _t383 = _t116*_t382;
  const double _t384 = _t115*_t383;
  const double _t385 = _t120*_t51;
  const double _t386 = _t130*_t375;
  const double _t387 = _t135*_t386;
  const double _t388 = _t385*_t387;
  const double _t389 = _t11*_t388;
  const double _t390 = _hc1[4]*_t282 + _hc1[7]*_t280;
  const double _t392 = _t137*_t391;
  const double _t393 = _t142*_t392;
  const double _t395 = _t144*_t62;
  const double _t396 = _t394*_t395;
  const double _t397 = (0.35e2 / 0.54e2)*_t396;
  const double _t398 = _t11*_t393 + _t11*_t397 + (0.1e1 / 0.12e2)*_t390*_t70;
  const double _t399 = _t382*_t51;
  const double _t400 = _t145*_t399;
  const double _t401 = (0.7e1 / 0.18e2)*_t400;
  const double _t403 = _t136*_t56;
  const double _t404 = _t382*_t403;
  const double _t405 = _t402*_t404;
  const double _t406 = _t127*_t130;
  const double _t407 = _t137*_t402;
  const double _t408 = _t406*_t407;
  const double _t409 = _t11*_t145;
  const double _t410 = (0.7e1 / 0.18e2)*_t409;
  const double _t411 = -_t11*_t401 - _t11*_t405 + _t11*_t408 + _t406*_t410;
  const double _t412 = _t11*_t370 - _t11*_t371 - _t11*_t372 + _t11*_t380 + _t381*_t384 - _t389 + _t398 + _t411;
  const double _t413 = -0.1e1 / 0.2e1*_t120*_t121*_t125*_t126*_t150 + _t122*_t325 + _t122*_t354 - 0.1e1 / 0.4e1*_t125*_t126*_t412*_t57 + _t355*_t359 + _t363*_t365;
  const double _t414 = -_t413;
  const double _t415 = (0.1e1 / (_t153 * _t153));
  const double _t416 = (_t152 * _t152);
  const double _t417 = _t415*_t416;
  const double _t419 = _t175*_t298;
  const double _t421 = _t156*_t74;
  const double _t422 = _t421*_t49;
  const double _t436 = _t20*_t435;
  const double _t437 = _t176*_t436;
  const double _t438 = _t437*nb;
  const double _t439 = _t154*_t157;
  const double _t440 = _t152*_t439;
  const double _t441 = 0.2e1*_t440;
  const double _t443 = _t181*_t442;
  const double _t448 = _hc2[1]*_t342 + _hc2[2]*_t444 + _hc3[1]*_t446 + _hc3[2]*_t447;
  const double _t449 = _t180*_t448;
  const double _t450 = _t183*_t449;
  const double _t453 = _t181*_t452;
  const double _t454 = _t274 - _t289 - _t293 + _t346;
  const double _t455 = _hc0[1]*_t318 + _t101*_t321 + _t114*_t441 + _t155*_t414 + _t158*_t334 + _t296 - _t299 + _t301 - _t305 + _t310 - _t313 - _t323*_t87 + _t417*_t418 - _t419 + _t420*_t422 - _t438 + _t443 + _t450 + _t453 + _t454;
  const double _t456 = _hc8[0]*_t455;
  const double _t459 = _hc10[4]*_t458;
  const double _t460 = _t189*_t283;
  const double _t461 = _hc7[20]*_t318;
  const double _t462 = _hc10[23]*_t192;
  const double _t463 = _t462*ta;
  const double _t464 = _hc10[16]*_t89;
  const double _t465 = _hc11[26]*_t101 - _t464;
  const double _t466 = _hc11[26]*_t89;
  const double _t467 = _hc7[30]*_t101 - _t463 - _t466;
  const double _t468 = _t101*_t467;
  const double _t469 = -_t101*_t463 + _t459*ta + _t460 + _t461 - _t465*_t89 + _t468;
  const double _t470 = _t196*_t469;
  const double _t471 = (_t195 * _t195);
  const double _t472 = _hc8[2]*_t78;
  const double _t473 = _t471*_t472;
  const double _t474 = _hc8[1]*_t195;
  const double _t475 = _t187*_t474;
  const double _t476 = _t419 + _t438 - _t443 - _t450 - _t453 + _t456 + _t470 + _t473 + 0.2e1*_t475;
  const double _t477 = _t175*_t302;
  const double _t478 = _t181*_t306;
  const double _t479 = _t270*_t302;
  const double _t480 = -_t296*na + _t479*nb;
  const double _t481 = _hc0[1]*_t317;
  const double _t482 = _hc0[2]*_t200 + _t320;
  const double _t490 = _t118*_t489;
  const double _t492 = _t106*_t491;
  const double _t493 = _t117*_t204;
  const double _t494 = _t115*_t493;
  const double _t495 = _t202*_t319 + _t340;
  const double _t496 = -_t10*_t2*_t4*_t495 + _t346;
  const double _t497 = _hc0[2]*_t202 + _t320;
  const double _t498 = _t104*_t497;
  const double _t499 = _t481 + _t498;
  const double _t501 = _t350*_t500;
  const double _t502 = _t115*_t501;
  const double _t503 = -_t490 - _t492 - _t494 - _t502 + _t51*_t52*_t54*(-_t496 - _t499);
  const double _t504 = _t125*_t150;
  const double _t505 = _t121*_t126;
  const double _t506 = _t504*_t505;
  const double _t507 = (0.1e1 / 0.4e1)*_t211;
  const double _t508 = _t125*_t220;
  const double _t509 = _t505*_t508;
  const double _t510 = (0.1e1 / 0.4e1)*_t120;
  const double _t511 = _t150*_t365;
  const double _t512 = _t150*_t359;
  const double _t513 = _t217*_t368;
  const double _t514 = _t145*_t513;
  const double _t515 = (0.7e1 / 0.36e2)*_t514;
  const double _t516 = (0.7e1 / 0.36e2)*_t400;
  const double _t517 = _t403*_t61;
  const double _t518 = _t217*_t517;
  const double _t519 = _t140*_t518;
  const double _t520 = _t140*_t404;
  const double _t523 = _t368*_t522;
  const double _t524 = _t128*_t523;
  const double _t525 = _t360*_t503;
  const double _t526 = _t209*_t383;
  const double _t527 = _t137*_t406;
  const double _t528 = _t140*_t527;
  const double _t529 = _t130*_t213;
  const double _t530 = _t137*_t529;
  const double _t531 = _t140*_t530;
  const double _t532 = (0.7e1 / 0.36e2)*_t409;
  const double _t533 = _t128*_t217;
  const double _t534 = _t11*_t533;
  const double _t535 = _t130*_t385;
  const double _t536 = _t211*_t51;
  const double _t537 = _t131*_t536;
  const double _t538 = _t135*_t537;
  const double _t539 = _t127*_t211;
  const double _t540 = _t379*_t539;
  const double _t541 = -_t11*_t515 - _t11*_t516 - _t11*_t519 - _t11*_t520 + _t11*_t524 - _t11*_t525 + _t11*_t528 + _t11*_t531 - _t11*_t538 + _t11*_t540 - _t133*_t211 + _t381*_t526 + _t398 + _t406*_t532 + _t529*_t532 - _t534*_t535;
  const double _t542 = _t125*_t358;
  const double _t543 = -_t122*_t503 - _t123*_t211 + _t219*_t512 - _t220*_t511 + _t506*_t507 + _t509*_t510 + _t541*_t542;
  const double _t544 = _t227*_t32;
  const double _t545 = _t93*nb;
  const double _t546 = _t297*_t83;
  const double _t547 = _t152*_t208;
  const double _t548 = _t222*_t439;
  const double _t549 = _t415*_t77;
  const double _t550 = _t152*_t221;
  const double _t551 = _t216*_t422;
  const double _t554 = _t20*_t553;
  const double _t556 = _t554*_t555;
  const double _t557 = _t225*_t92;
  const double _t558 = _t555*_t557;
  const double _t559 = _t303*_t555;
  const double _t561 = _t227*_t560;
  const double _t562 = _t175*nb;
  const double _t563 = _t560*_t562;
  const double _t565 = _t181*_t564;
  const double _t567 = _t230*_t566;
  const double _t569 = _t181*_t31;
  const double _t570 = _t568*_t569;
  const double _t571 = _t230*_t31;
  const double _t572 = _t568*_t571;
  const double _t573 = _t181*_t225;
  const double _t574 = _t555*_t573;
  const double _t575 = _t174*_t230;
  const double _t576 = _t555*_t575;
  const double _t577 = _hc2[2]*_t104;
  const double _t578 = _hc3[2]*_t100;
  const double _t579 = _hc2[1]*_t317 - _hc3[1]*_t317 + _t199*_t578 + _t202*_t577;
  const double _t580 = _t180*_t579;
  const double _t581 = _t183*_t580;
  const double _t582 = _t183*_t308;
  const double _t583 = _t229*_t307;
  const double _t584 = _t183*_t583;
  const double _t585 = _hc0[5]*_t200 + _t322;
  const double _t586 = _t454 - _t585*_t87;
  const double _t587 = _t101*_t482 + _t114*_t548 + _t114*_t551 + _t155*_t543 + _t158*_t488 - _t177 - _t34 + _t439*_t547 + _t481 - _t544 - _t545 + _t546 + _t549*_t550 - _t556 - _t558 - _t559 + _t561 + _t563 + _t565 + _t567 - _t570 - _t572 + _t574 + _t576 + _t581 + _t582 + _t584 + _t586 + _t84 - _t94;
  const double _t588 = _hc8[0]*_t587;
  const double _t589 = _hc10[21]*_t236;
  const double _t590 = _t589*tb;
  const double _t591 = _hc7[30]*_t200 - _t466 - _t590;
  const double _t592 = _t101*_t591;
  const double _t593 = _hc11[26]*_t200 - _t464;
  const double _t594 = _t460 - _t593*_t89;
  const double _t595 = _hc7[20]*_t317 - _t200*_t463 + _t592 + _t594;
  const double _t596 = _t196*_t595;
  const double _t597 = _t233*_t474;
  const double _t598 = _hc8[1]*_t239;
  const double _t599 = _t187*_t598;
  const double _t600 = _t195*_t472;
  const double _t601 = _t239*_t600;
  const double _t602 = _t295*na;
  const double _t603 = _t227*_t272;
  const double _t604 = _t302*_t557;
  const double _t605 = _t604*nb;
  const double _t606 = _t306*_t583;
  const double _t607 = _t606*nb;
  const double _t608 = _t230*_t312;
  const double _t609 = _t479 - _t602 - _t603 + _t605 - _t607 + _t608;
  const double _t611 = -_t201*_t56 - _t210;
  const double _t612 = (_t611 * _t611);
  const double _t618 = _t118*_t617;
  const double _t621 = _hc0[1]*_t620;
  const double _t622 = _t202*_t497;
  const double _t623 = _t621 + _t622;
  const double _t624 = _t209*_t501;
  const double _t625 = -_t204*_t619 + _t51*_t52*_t54*(-_t496 - _t623) - _t618 - _t624;
  const double _t626 = (_t219 * _t219);
  const double _t627 = -_t218 - _t361*_t611;
  const double _t628 = (_t627 * _t627);
  const double _t631 = _t368*_t630;
  const double _t632 = _t128*_t631;
  const double _t633 = _t360*_t612;
  const double _t634 = _t360*_t625;
  const double _t635 = _t60*_t612;
  const double _t636 = _t379*_t635;
  const double _t637 = _t116*_t209*_t61;
  const double _t638 = _t533*_t637;
  const double _t639 = _t217*_t386;
  const double _t640 = _t536*_t639;
  const double _t641 = (0.7e1 / 0.18e2)*_t514;
  const double _t642 = _t402*_t518;
  const double _t643 = _t407*_t529;
  const double _t644 = -_t11*_t641 - _t11*_t642 + _t11*_t643 + _t410*_t529;
  const double _t645 = _t11*_t632 - _t11*_t633 - _t11*_t634 + _t11*_t636 + _t11*_t638 - _t11*_t640 + _t398 + _t644;
  const double _t646 = -0.1e1 / 0.2e1*_t121*_t125*_t126*_t211*_t220 + _t122*_t612 + _t122*_t625 - 0.1e1 / 0.4e1*_t125*_t126*_t57*_t645 + _t359*_t626 + _t365*_t628;
  const double _t647 = -_t646;
  const double _t648 = (_t222 * _t222);
  const double _t649 = _t415*_t648;
  const double _t650 = _t226*_t302;
  const double _t653 = _t20*_t652;
  const double _t654 = _t653*nb;
  const double _t655 = _t176*_t654;
  const double _t656 = 0.2e1*_t548;
  const double _t657 = _t230*_t306;
  const double _t661 = _hc2[1]*_t620 + _hc2[2]*_t660 + _hc3[1]*_t659 + _hc3[2]*_t658;
  const double _t662 = _t180*_t661;
  const double _t663 = _t183*_t662;
  const double _t665 = _t230*_t664;
  const double _t666 = _hc0[1]*_t610 + _t155*_t647 + _t158*_t616 + _t200*_t482 + _t208*_t551 + _t208*_t656 + _t418*_t649 - _t479 + _t586 + _t602 + _t603 - _t605 + _t607 - _t608 - _t650 - _t655 + _t657 + _t663 + _t665;
  const double _t667 = _hc8[0]*_t666;
  const double _t668 = _hc7[20]*_t610;
  const double _t669 = _t200*_t591;
  const double _t672 = _hc10[1]*_t671;
  const double _t673 = -_t200*_t590 + _t594 + _t668 + _t669 + _t672*tb;
  const double _t674 = _t196*_t673;
  const double _t675 = (_t239 * _t239);
  const double _t676 = _t472*_t675;
  const double _t677 = 0.2e1*_t598;
  const double _t678 = _t233*_t677 + _t650 + _t655 - _t657 - _t663 - _t665 + _t667 + _t674 + _t676;
  const double _t679 = ((_hc9[1]) * (_hc9[1]));
  const double _t680 = _hc5[2]*_t679;
  const double _t681 = _t139*_t680;
  const double _t682 = (0.2e1 / 0.3e1)*_t681;
  const double _t686 = _hc9[1]*_t243;
  const double _t687 = _hc5[5]*_t686;
  const double _t688 = _t277*_t687;
  const double _t689 = -_t244*_t684 - _t682 - _t685*_t688;
  const double _t690 = _t18*_t689;
  const double _t691 = _t33*_t690;
  const double _t692 = _t691*na;
  const double _t693 = _t692*nb;
  const double _t694 = _t242*na;
  const double _t696 = _t244*_t695;
  const double _t697 = _t261*_t696;
  const double _t698 = _t694*_t697;
  const double _t699 = _t693 - _t698;
  const double _t700 = _t125*_t505;
  const double _t701 = _hc1[0]*_t69;
  const double _t702 = _t700*_t701;
  const double _t703 = _t120*_t702;
  const double _t704 = (0.1e1 / 0.48e2)*_t703;
  const double _t705 = _t141 + _t146;
  const double _t706 = -0.1e1 / 0.12e2*_hc1[0]*_t135*_t51*_t54*_t61*_t63*_t64*_t66 + _t132 + _t705;
  const double _t707 = -_t706;
  const double _t708 = (0.5e1 / 0.192e3)*_t150;
  const double _t709 = _t356*_t60;
  const double _t710 = _t254*_t68;
  const double _t711 = _t709*_t710;
  const double _t712 = _t542*_t707 + _t704 - _t708*_t711;
  const double _t713 = _t247*_t45;
  const double _t714 = _t18*_t246;
  const double _t715 = _t174*_t714;
  const double _t716 = _t37*_t715;
  const double _t717 = _t716*nb;
  const double _t718 = _t154*_t256;
  const double _t719 = _t114*_t718;
  const double _t720 = _t152*_t256;
  const double _t721 = _t415*_t49;
  const double _t722 = _t720*_t721;
  const double _t725 = _t246*_t724;
  const double _t726 = _t179*_t725;
  const double _t727 = _t723*_t726;
  const double _t728 = -_t693 + _t698;
  const double _t729 = _t155*_t712 - _t713 - _t717 + (0.1e1 / 0.48e2)*_t719 - 0.1e1 / 0.48e2*_t722 + _t727 + _t728;
  const double _t730 = _hc8[0]*_t729;
  const double _t731 = _t258*_t474;
  const double _t732 = _hc10[16]*_t139;
  const double _t733 = (0.2e1 / 0.3e1)*_t732;
  const double _t734 = _t250*_t683 + _t733;
  const double _t735 = (0.1e1 / 0.2e1)*_hc11[26]*_t10*_t101*_t243 - _t734;
  const double _t736 = _t196*_t735;
  const double _t737 = _hc8[1]*_t187;
  const double _t738 = _t251*_t737;
  const double _t739 = _t251*_t600;
  const double _t740 = _t713 + _t717 - _t727 + _t730 + _t731 + _t736 + (0.1e1 / 0.2e1)*_t738 + (0.1e1 / 0.2e1)*_t739;
  const double _t741 = _t1*(_t699 + _t740) + _t259;
  const double _t742 = (0.4e1 / 0.3e1)*_t681;
  const double _t745 = -_t244*_t743 - _t688*_t744 - _t742;
  const double _t746 = _t18*_t745;
  const double _t747 = _t33*_t746;
  const double _t748 = _t747*na;
  const double _t749 = _t748*nb;
  const double _t750 = _t242*nb;
  const double _t751 = _t696*_t80;
  const double _t752 = _t750*_t751;
  const double _t753 = -_t752;
  const double _t754 = _t749 + _t753;
  const double _t755 = (0.1e1 / 0.24e2)*_t703;
  const double _t756 = _t127*_t386;
  const double _t757 = _t138*_t139;
  const double _t758 = (0.1e1 / 0.12e2)*_t757;
  const double _t759 = _t145*_t62;
  const double _t760 = (0.7e1 / 0.18e2)*_t759;
  const double _t761 = _t758 + _t760;
  const double _t762 = -0.1e1 / 0.6e1*_hc1[0]*_t135*_t51*_t54*_t61*_t63*_t64*_t66 + _t756 + _t761;
  const double _t763 = -_t762;
  const double _t764 = (0.5e1 / 0.96e2)*_t711;
  const double _t765 = -_t150*_t764 + _t542*_t763 + _t755;
  const double _t766 = _t261*_t715;
  const double _t767 = _t766*na;
  const double _t769 = _t726*_t768;
  const double _t770 = -_t749 + _t752;
  const double _t771 = _t155*_t765 - _t262 + (0.1e1 / 0.24e2)*_t719 - 0.1e1 / 0.24e2*_t722 - _t767 + _t769 + _t770;
  const double _t772 = _hc8[0]*_t771;
  const double _t773 = _t264*_t474;
  const double _t774 = (0.4e1 / 0.3e1)*_t732;
  const double _t775 = _t250*_t88 + _t774;
  const double _t776 = _hc11[26]*_t10*_t101*_t243 - _t775;
  const double _t777 = _t196*_t776;
  const double _t778 = _t262 + _t738 + _t739 + _t767 - _t769;
  const double _t779 = _t772 + _t773 + _t777 + _t778;
  const double _t780 = _t211*_t702;
  const double _t781 = -0.1e1 / 0.12e2*_hc1[0]*_t217*_t51*_t54*_t61*_t63*_t64*_t66 + _t214 + _t705;
  const double _t782 = -_t781;
  const double _t783 = (0.5e1 / 0.192e3)*_t711;
  const double _t784 = -_t220*_t783 + _t542*_t782 + (0.1e1 / 0.48e2)*_t780;
  const double _t785 = _t225*_t714;
  const double _t786 = _t723*_t785;
  const double _t787 = _t208*_t718;
  const double _t788 = _t256*_t721;
  const double _t789 = _t222*_t788;
  const double _t790 = _t229*_t725;
  const double _t791 = _t723*_t790;
  const double _t792 = _t155*_t784 - _t248 + _t728 - _t786 + (0.1e1 / 0.48e2)*_t787 - 0.1e1 / 0.48e2*_t789 + _t791;
  const double _t793 = _hc8[0]*_t792;
  const double _t794 = _t258*_t598;
  const double _t795 = (0.1e1 / 0.2e1)*_hc11[26]*_t10*_t200*_t243 - _t734;
  const double _t796 = _t196*_t795;
  const double _t797 = _hc8[1]*_t233;
  const double _t798 = _t251*_t797;
  const double _t799 = _t239*_t472;
  const double _t800 = _t251*_t799;
  const double _t801 = _t248 + _t786 - _t791 + _t793 + _t794 + _t796 + (0.1e1 / 0.2e1)*_t798 + (0.1e1 / 0.2e1)*_t800;
  const double _t802 = _t1*(_t699 + _t801) + _t259;
  const double _t803 = _t213*_t386;
  const double _t804 = -0.1e1 / 0.6e1*_hc1[0]*_t217*_t51*_t54*_t61*_t63*_t64*_t66 + _t761 + _t803;
  const double _t805 = -_t804;
  const double _t806 = -_t220*_t764 + _t542*_t805 + (0.1e1 / 0.24e2)*_t780;
  const double _t808 = _t247*_t807;
  const double _t809 = _t261*_t785;
  const double _t810 = _t809*na;
  const double _t811 = _t768*_t790;
  const double _t812 = _t155*_t806 + _t770 + (0.1e1 / 0.24e2)*_t787 - 0.1e1 / 0.24e2*_t789 - _t808 - _t810 + _t811;
  const double _t813 = _hc8[0]*_t812;
  const double _t814 = _t264*_t598;
  const double _t815 = _hc11[26]*_t10*_t200*_t243 - _t775;
  const double _t816 = _t196*_t815;
  const double _t817 = _t798 + _t800 + _t808 + _t810 - _t811;
  const double _t818 = _t813 + _t814 + _t816 + _t817;
  const double _t820 = _hc10[23]*_t819;
  const double _t821 = -_t193 + _t820;
  const double _t822 = _t196*_t821;
  const double _t823 = _t266*_t600;
  const double _t824 = _t266*_t737;
  const double _t825 = _t822 + _t823 + _t824;
  const double _t826 = _hc10[21]*_t15;
  const double _t827 = _t101*_t826;
  const double _t828 = _t196*_t827;
  const double _t829 = _t268*_t600;
  const double _t830 = _t268*_t737;
  const double _t831 = _t828 + _t829 + _t830;
  const double _t832 = _hc10[23]*_t200;
  const double _t833 = _t14*_t832;
  const double _t834 = _t196*_t833;
  const double _t835 = _t266*_t799;
  const double _t836 = _t266*_t797;
  const double _t837 = _t834 + _t835 + _t836;
  const double _t838 = _hc10[21]*_t15*_t200 - _t237;
  const double _t839 = _t196*_t838;
  const double _t840 = _t268*_t799;
  const double _t841 = _t268*_t797;
  const double _t842 = _t839 + _t840 + _t841;
  const double _t844 = _t244*_t843;
  const double _t845 = _t143*_t844;
  const double _t846 = _t18*_t182;
  const double _t847 = _t31*_t846;
  const double _t848 = _t845*_t847;
  const double _t850 = _t391*_t680;
  const double _t851 = _t849*_t850;
  const double _t852 = _t847*_t851;
  const double _t854 = _hc10[16]*_t853;
  const double _t855 = _t196*_t854;
  const double _t856 = _hc11[10]*_t843;
  const double _t857 = _t10*_t856;
  const double _t858 = _t196*_t857;
  const double _t859 = ((_hc11[10]) * (_hc11[10]));
  const double _t860 = _t853*_t859;
  const double _t861 = _t472*_t860;
  const double _t862 = _hc8[1]*_t258;
  const double _t863 = _t251*_t862;
  const double _t864 = (_t126 * _t126);
  const double _t865 = _t415*_t864;
  const double _t869 = ((_hc1[0]) * (_hc1[0]));
  const double _t870 = _t391*_t868*_t869;
  const double _t871 = _t356*_t54*_t867*_t870;
  const double _t872 = _t866*_t871;
  const double _t873 = _t865*_t872;
  const double _t874 = _t61*_t872;
  const double _t875 = _t154*_t874;
  const double _t876 = _t848 - _t852 - 0.1e1 / 0.768e3*_t873 + _t875*(-0.5e1 / 0.768e3*_t72 - 0.5e1 / 0.768e3);
  const double _t877 = _hc8[0]*_t876 - _t848 + _t852 + (0.1e1 / 0.4e1)*_t855 - 0.1e1 / 0.4e1*_t858 + (0.1e1 / 0.4e1)*_t861 + _t863;
  const double _t878 = _t1*_t877;
  const double _t879 = _t750*_t845;
  const double _t880 = _t37*_t879;
  const double _t881 = _t750*_t851;
  const double _t882 = _t37*_t881;
  const double _t883 = _hc8[1]*_t264;
  const double _t884 = (0.1e1 / 0.2e1)*_t251;
  const double _t885 = -0.1e1 / 0.384e3*_t873 + _t875*(-0.5e1 / 0.384e3*_t72 - 0.5e1 / 0.384e3) + _t880 - _t882;
  const double _t886 = _hc8[0]*_t885 + (0.1e1 / 0.2e1)*_t855 - 0.1e1 / 0.2e1*_t858 + (0.1e1 / 0.2e1)*_t861 + _t863 - _t880 + _t882 + _t883*_t884;
  const double _t887 = _t1*_t886;
  const double _t888 = _t694*_t845;
  const double _t889 = _t261*_t888;
  const double _t890 = _t694*_t851;
  const double _t891 = _t261*_t890;
  const double _t892 = 0.2e1*_t883;
  const double _t893 = -0.1e1 / 0.192e3*_t873 + _t875*(-0.5e1 / 0.192e3*_t72 - 0.5e1 / 0.192e3) + _t889 - _t891;
  const double _t894 = _hc8[0]*_t893 + _t251*_t892 + _t855 - _t858 + _t861 - _t889 + _t891;
  const double _t895 = _t266*_t472;
  const double _t896 = _t266*_t862 + _t884*_t895;
  const double _t897 = _t1*_t896;
  const double _t898 = _t268*_t472;
  const double _t899 = _t268*_t862 + _t884*_t898;
  const double _t900 = _t1*_t899;
  const double _t901 = _t251*_t472;
  const double _t902 = _t266*_t883 + _t266*_t901;
  const double _t903 = _t268*_t883 + _t268*_t901;
  const double _t905 = ((_hc10[4]) * (_hc10[4]))*_t904;
  const double _t906 = _t472*_t905;
  const double _t907 = _t266*_t268;
  const double _t908 = _t472*_t907;
  const double _t910 = ((_hc10[1]) * (_hc10[1]))*_t909;
  const double _t911 = _t472*_t910;
  const double _t917 = _hc0[5]*_t282;
  const double _t918 = -_hc0[8]*_t87;
  const double _t919 = _hc0[6]*_t101 + _t918;
  const double _t920 = -_hc0[6]*_t87;
  const double _t922 = _hc0[7]*_t282;
  const double _t923 = -_hc0[9]*_t87;
  const double _t925 = (_t324 * _t324 * _t324);
  const double _t926 = _hc0[4]*_t924;
  const double _t927 = -0.1e1 / 0.18e2*_t339;
  const double _t928 = _hc0[5]*_t104;
  const double _t929 = -0.2e1*_t336 - 0.4e1*_t338 - 0.2e1*_t353 + _t51*_t52*_t54*(_t10*_t2*_t4*(_t927 + (0.1e1 / 0.3e1)*_t928) - 0.2e1*_t343 - 0.2e1*_t345 - _t926);
  const double _t930 = (0.1e1 / (_t124 * _t124 * _t124));
  const double _t931 = _t356*_t505;
  const double _t932 = _t120*_t931;
  const double _t945 = _t115*_t350;
  const double _t946 = _t350*_t351;
  const double _t948 = -_t341*_t86 + _t347;
  const double _t950 = _hc0[0]*_t55/pow(_t49, 0.6e1);
  const double _t951 = _t352*_t950;
  const double _t953 = _hc0[4]*_t952;
  const double _t954 = -_t953;
  const double _t959 = -0.2e1 / 0.27e2*_hc0[7]*_t10*_t2*_t4;
  const double _t961 = _hc0[7]*_t960;
  const double _t962 = -0.1e1 / 0.216e3*_hc0[9]*_t10*_t2*_t4;
  const double _t963 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t964 = _hc0[6]*_t104;
  const double _t966 = -0.1e1 / 0.36e2*_hc0[8]*_t10*_t2*_t4;
  const double _t967 = -0.3e1*_t106*_t947 + _t118*_t944 - 0.3e1*_t335*_t337 - 0.2e1*_t335*_t946 + _t51*_t52*_t54*(-_hc0[1]*_t958 + _t10*_t2*_t4*(_t319*_t342 + _t86*(-_t104*_t963 - _t962) + _t961 + _t965*(_t918 + _t964)) - _t104*(_hc0[2]*_t342 + _t104*(_hc0[3]*_t104 + _t920) + _t86*(-0.1e1 / 0.6e1*_t964 - _t966) + _t917) + _t2*_t4*_t63*(-0.4e1 / 0.9e1*_t928 - _t959) - 0.2e1*_t342*_t344 - _t954) - _t945*(-0.2e1*_t329 - 0.2e1*_t333) - 0.3e1*_t948*_t949 - _t951*(-0.5e1 / 0.2e1*_t110 - 0.5e1 / 0.2e1*_t113);
  const double _t968 = _t11*_t756;
  const double _t969 = _t11*_t758 + _t11*_t760;
  const double _t970 = -_t11*_t374*_t399*_t68 + _t968 + _t969;
  const double _t971 = _t358*_t930;
  const double _t972 = _t355*_t971;
  const double _t973 = _t357*_t930;
  const double _t974 = (0.1e1 / 0.16e2)*_t363;
  const double _t975 = _t973*_t974;
  const double _t976 = (0.7e1 / 0.9e1)*_t400;
  const double _t978 = _t404*_t977;
  const double _t979 = _t369*_t375;
  const double _t980 = _t373*_t386;
  const double _t981 = _t386*_t60;
  const double _t982 = _t354*_t981;
  const double _t983 = (0.1e1 / 0.3e1)*_t144*_t63;
  const double _t984 = _t378*_t983;
  const double _t985 = _t373*_t984;
  const double _t986 = _t375*_t384;
  const double _t987 = _t527*_t977;
  const double _t988 = (0.7e1 / 0.9e1)*_t409;
  const double _t989 = _t135*_t535*_t983;
  const double _t990 = (0.1e1 / 0.6e1)*_t390;
  const double _t991 = (0.7e1 / 0.18e2)*_t138*_t391;
  const double _t992 = (0.35e2 / 0.27e2)*_t396;
  const double _t993 = _t11*_t991 + _t11*_t992 + _t70*_t990;
  const double _t994 = _t11*_t517;
  const double _t995 = _t367*_t994;
  const double _t998 = _t145*_t369;
  const double _t1001 = (_t121 * _t121 * _t121)/(_t57 * _t57 * _t57 * _t57);
  const double _t1002 = (0.1e1 / 0.2e1)*_hc1[0]*_t1000*_t1001;
  const double _t1003 = _t373*_t378;
  const double _t1004 = _t11*_t137;
  const double _t1005 = (0.1e1 / 0.4e1)*_t1004*_t139;
  const double _t1006 = _t130*_t510;
  const double _t1007 = _t1000*_t390;
  const double _t1008 = _t11*_t136;
  const double _t1009 = _t1008*_t382;
  const double _t1010 = _t1009*_t949;
  const double _t1011 = (0.7e1 / 0.6e1)*_t409;
  const double _t1012 = _t145*_t997;
  const double _t1013 = _t392*_t406;
  const double _t1014 = _t11*_t144*_t394;
  const double _t1015 = _t1014*_t406;
  const double _t1016 = -0.1e1 / 0.3e1*_hc0[4]*_t10*_t2*_t4;
  const double _t1019 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t1020 = _t1019*_t130;
  const double _t1021 = _hc1[0]*_t1017;
  const double _t1022 = _hc1[0]*_t999;
  const double _t1028 = (0.35e2 / 0.36e2)*_t1026*_t11*_t138 + (0.455e3 / 0.162e3)*_t1027*_t11*_t395 - 0.1e1 / 0.12e2*_t11*_t54*_t60*_t61*_t63*_t64*_t66*(-_hc1[4]*_t952 - 0.2e1 / 0.27e2*_hc1[7]*_t1024 + _t10*_t2*_t4*(-_hc1[7]*_t960 - _hc1[9]*_t1025)) + _t143*_t390*_t62*_t64*_t67*_t997;
  const double _t1029 = 0.72e2*_t291;
  const double _t1032 = _t1031*_t303;
  const double _t1034 = _t1033*_t436;
  const double _t1036 = _t1035*_t286;
  const double _t1039 = _t1038*_t175;
  const double _t1040 = _t1038*_t270;
  const double _t1041 = _t152*_t549;
  const double _t1042 = _t420*_t421;
  const double _t1043 = _t114*_t422;
  const double _t1044 = (0.1e1 / 0.2e1)*_t357;
  const double _t1045 = (0.1e1 / (_t153 * _t153 * _t153));
  const double _t1046 = _t1045*_t77;
  const double _t1047 = _t1046*_t416;
  const double _t1050 = _t1049*_t562;
  const double _t1052 = _t435*_t92;
  const double _t1053 = _t1051*_t1052;
  const double _t1054 = _t174*_t286;
  const double _t1055 = _t1051*_t1054;
  const double _t1070 = _t20*_t555;
  const double _t1071 = _t1070*(_t1057 + _t1059 + _t1061 + _t1063 - _t1069 + 0.30e2*_t159*_t23);
  const double _t1072 = _t157*_t417;
  const double _t1073 = _t151*_t549;
  const double _t1074 = _t134*_t422;
  const double _t1075 = _t114*_t439;
  const double _t1078 = _t1077*_t436;
  const double _t1079 = _t303*na;
  const double _t1080 = _t1038*_t1079;
  const double _t1081 = _t1038*_t569;
  const double _t1082 = _t156*_t253;
  const double _t1083 = _t1082*_t420;
  const double _t1084 = _t1035*_t449;
  const double _t1085 = _t174*_t181;
  const double _t1086 = _t1031*_t1085;
  const double _t1087 = _t308*_t31;
  const double _t1088 = _t1031*_t1087;
  const double _t1090 = _t1085*_t1089;
  const double _t1091 = _t1087*_t1089;
  const double _t1092 = _t31*_t449;
  const double _t1093 = _t1077*_t1092;
  const double _t1099 = _t180*_t183;
  const double _t1100 = _t1099*(_hc2[1]*_t958 + _hc2[3]*(_t101 * _t101 * _t101) + _hc3[1]*(-_t1094 - _t912) + _hc3[3]*(_t100 * _t100 * _t100) + _t342*_t577 + _t446*_t578 + _t577*(-_t1096 - _t32) + _t578*(_t1098 + _t32));
  const double _t1103 = _t1051*_t1102*_t181;
  const double _t1104 = _t1051*_t174*_t449;
  const double _t1106 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t1107 = _t17*(_t285 + _t86*((0.1e1 / 0.36e2)*_hc5[7]*_t86 + _hc9[1]*_t1106*_t12*_t63));
  const double _t1108 = _t1107*_t179;
  const double _t1109 = _t1105*_t1108;
  const double _t1110 = _t307*_t448;
  const double _t1111 = _t1105*_t1110;
  const double _t1113 = _t1112*_t174*_t308;
  const double _t1115 = _t1114*_t569;
  const double _t1116 = _t1114*_t270;
  const double _t1118 = _hc9[1]*_t284;
  const double _t1119 = -_hc5[6]*_t90 - _hc5[8]*_t87;
  const double _t1120 = _t33*_t846;
  const double _t1121 = _t1120*(-_hc5[4]*_t952 - _hc6[1]*_t952 - 0.1e1 / 0.9e1*_hc6[2]*_t1024 - 0.1e1 / 0.36e2*_hc6[3]*_t23/M_PI + (0.56e2 / 0.9e1)*_hc9[1]*_t12*_t143*_t276 - _t1117*_t12*_t244 + (0.4e1 / 0.9e1)*_t2*_t275*_t4*_t63 - _t87*(_hc5[5]*_t1118 + _hc5[7]*_t282 - _t1119*_t90 - _t87*(-_hc5[8]*_t90 - _hc5[9]*_t87)) - _t90*(_hc5[2]*_t1118 + _hc5[5]*_t282 - _t1119*_t87 - _t90*(-_hc5[3]*_t90 - _hc5[6]*_t87)));
  const double _t1122 = _t286*_t31;
  const double _t1123 = _t1077*_t1122;
  const double _t1124 = 0.96e2*_t169*_t182*_t82;
  const double _t1125 = -_t1116 - _t1121 + _t1123 + _t1124 + _t954;
  const double _t1126 = _hc10[4]*ta;
  const double _t1127 = _t1117*_t189;
  const double _t1128 = -_t1127;
  const double _t1130 = _hc10[23]*ta;
  const double _t1131 = _t101*_t1130;
  const double _t1132 = _hc10[23]*_t318;
  const double _t1134 = _t12*_t465;
  const double _t1136 = _hc10[16]*_t284;
  const double _t1137 = _hc11[26]*_t318;
  const double _t1138 = _hc10[29]*_t89;
  const double _t1139 = _hc11[33]*_t101 - _t1138;
  const double _t1140 = _t1130*_t458;
  const double _t1141 = _hc11[26]*_t284;
  const double _t1142 = _hc10[32]*_t1133;
  const double _t1143 = _hc11[33]*_t89;
  const double _t1144 = _hc8[3]*_t78;
  const double _t1145 = _hc8[1]*_t469;
  const double _t1146 = _t106 + _t186;
  const double _t1147 = _hc8[2]*_t471;
  const double _t1148 = _t1135*_t189;
  const double _t1151 = _t1116 + _t1121 - _t1123 - _t1124;
  const double _t1152 = _t1029*na + _t1036*na - _t1040*na;
  const double _t1154 = _hc0[3]*_t200 + _t920;
  const double _t1155 = _hc0[6]*_t200 + _t918;
  const double _t1156 = -_t1155*_t87;
  const double _t1157 = _hc0[2]*_t317 + _t917;
  const double _t1159 = _t1158*_t175;
  const double _t1160 = -_t87*(_hc0[8]*_t200 + _t923) + _t922;
  const double _t1163 = _hc0[5]*_t202;
  const double _t1164 = -_t10*_t2*_t4*((0.1e1 / 0.3e1)*_t1163 + _t927) + _t926;
  const double _t1165 = -0.2e1*_t490 - 0.2e1*_t492 - 0.2e1*_t494 - 0.2e1*_t502 + _t51*_t52*_t54*(-_hc0[1]*_t1162 - _t1164 - 0.2e1*_t498);
  const double _t1166 = _t211*_t931;
  const double _t1167 = (0.1e1 / 0.4e1)*_t509;
  const double _t1168 = (0.1e1 / 0.2e1)*_t120;
  const double _t1169 = (0.1e1 / 0.2e1)*_t503;
  const double _t1170 = (0.1e1 / 0.16e2)*_t973;
  const double _t1171 = _t1170*_t220;
  const double _t1172 = _t11*_t803;
  const double _t1173 = -_t11*_t375*_t513 + _t1172 + _t969;
  const double _t1174 = (0.1e1 / 0.64e2)*_t973;
  const double _t1175 = (0.1e1 / 0.8e1)*_t220;
  const double _t1176 = _t1175*_t150;
  const double _t1177 = _t150*_t219;
  const double _t1178 = _t1177*_t931;
  const double _t1184 = _t106*_t1183;
  const double _t1186 = _t346 - _t495*_t86;
  const double _t1187 = _t1186 + _t499;
  const double _t1190 = -0.1e1 / 0.27e2*_hc0[7]*_t10*_t2*_t4;
  const double _t1191 = _hc0[6]*_t202;
  const double _t1192 = _t1191 + _t918;
  const double _t1193 = _t86*(-_t202*_t963 - _t962) + _t961;
  const double _t1194 = _hc0[3]*_t202 + _t920;
  const double _t1195 = _t86*(-0.1e1 / 0.6e1*_t1191 - _t966);
  const double _t1196 = _t118*_t1181 - _t1182*_t337 - _t1184*_t1185 - 0.2e1*_t1187*_t949 - _t1188*_t951 - _t204*_t947 - _t335*_t493 - _t335*_t501 - _t489*_t946 - _t491*_t948 + _t51*_t52*_t54*(-_hc0[1]*_t1189 + _t10*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t7*_t81 + _t1192*_t965 + _t1193) - _t104*(_t104*_t1194 + _t1157 + _t1195) + _t2*_t4*_t63*(-0.2e1 / 0.9e1*_t1163 - _t1190) + _t2*_t4*_t63*(-_t1190 - 0.2e1 / 0.9e1*_t928) - _t317*_t344 - _t342*_t497 - _t954) - _t945*(-0.2e1*_t485 - 0.2e1*_t487);
  const double _t1197 = _t220*_t365;
  const double _t1198 = _t219*_t359;
  const double _t1199 = _t541*_t700;
  const double _t1200 = _t375*_t523;
  const double _t1201 = _t503*_t981;
  const double _t1202 = _t375*_t526;
  const double _t1203 = _t385*_t639;
  const double _t1204 = _t11*_t1203;
  const double _t1205 = _t387*_t536;
  const double _t1206 = _t539*_t984;
  const double _t1207 = _t149*_t359;
  const double _t1209 = _t990*_t999;
  const double _t1210 = _t11*_t407;
  const double _t1211 = (0.1e1 / 0.12e2)*_t390*_t999;
  const double _t1213 = _t392*_t529;
  const double _t1214 = _t1014*_t529;
  const double _t1215 = (0.1e1 / 0.2e1)*_t211;
  const double _t1216 = _t1001*_t1022;
  const double _t1217 = -0.2e1*_t210 + _t51*_t52*_t54*(-_t1016 - 0.2e1*_t203);
  const double _t1218 = _t11*_t385;
  const double _t1219 = _t386*_t522;
  const double _t1221 = _t1220*_t503;
  const double _t1222 = _t130*_t534;
  const double _t1224 = _t120*_t1223;
  const double _t1225 = _t11*_t387;
  const double _t1226 = _t378*_t539;
  const double _t1227 = -0.7e1 / 0.18e2*_hc1[0]*_t11*_t120*_t121*_t129*_t143*_t211*_t54*_t60*_t64*_t66 - 0.7e1 / 0.18e2*_hc1[0]*_t11*_t120*_t121*_t129*_t143*_t217*_t51*_t54*_t64*_t66 - 0.7e1 / 0.18e2*_hc1[0]*_t11*_t121*_t129*_t135*_t143*_t211*_t51*_t54*_t64*_t66 - 0.7e1 / 0.18e2*_hc1[0]*_t11*_t121*_t129*_t143*_t503*_t54*_t60*_t64*_t66 - 0.1e1 / 0.12e2*_hc1[4]*_t11*_t120*_t121*_t129*_t139*_t16*_t211*_t52*_t54*_t60 - 0.1e1 / 0.12e2*_hc1[4]*_t11*_t120*_t121*_t129*_t139*_t16*_t217*_t51*_t52*_t54 - 0.1e1 / 0.12e2*_hc1[4]*_t11*_t121*_t129*_t135*_t139*_t16*_t211*_t51*_t52*_t54 - 0.1e1 / 0.12e2*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t503*_t52*_t54*_t60 + _t1004*_t1226*_t977 + _t1009*_t402*_t491 + _t1028 + _t1226*_t988 + _t402*_t522*_t994 + _t410*_t523 + _t410*_t526;
  const double _t1228 = 0.48e2*_t291;
  const double _t1229 = _t290*na;
  const double _t1230 = 0.24e2*_t1229;
  const double _t1231 = _t298*_t554;
  const double _t1232 = _t298*_t303;
  const double _t1233 = _t1122*_t298;
  const double _t1235 = _t1234*_t175;
  const double _t1237 = _t270*_t81;
  const double _t1238 = _t1236*_t1237;
  const double _t1239 = _t208*_t439;
  const double _t1240 = _t221*_t549;
  const double _t1242 = 0.2e1*_t212;
  const double _t1243 = -_t1044*_t508 + _t1242;
  const double _t1245 = _t1244*_t175;
  const double _t1247 = _t1246*_t227;
  const double _t1248 = _t1054*_t451;
  const double _t1254 = _t1070*(-_t1249 - _t1250 - _t1251 + _t1252 + _t1253 + 0.12e2*_t159*_t23 + 0.18e2*_t224*_t23);
  const double _t1255 = _t1052*_t555;
  const double _t1256 = _t225*_t286;
  const double _t1257 = _t1256*_t555;
  const double _t1258 = 0.2e1*_t543;
  const double _t1259 = _t436*_t568;
  const double _t1261 = _t1260*_t180;
  const double _t1262 = _t1261*_t179;
  const double _t1263 = _t311*_t557;
  const double _t1265 = _t1079*_t1264;
  const double _t1266 = _t1234*_t569;
  const double _t1268 = 0.2e1*_t1082*_t1267;
  const double _t1269 = _t114*_t415;
  const double _t1271 = _t449*_t564;
  const double _t1272 = _t1085*_t302;
  const double _t1273 = _t298*_t573;
  const double _t1274 = _t298*_t575;
  const double _t1275 = _t442*_t580;
  const double _t1276 = _t308*_t442;
  const double _t1278 = _t1087*_t1277;
  const double _t1279 = _t1085*_t311;
  const double _t1280 = _t312*_t583;
  const double _t1281 = _t1092*_t568;
  const double _t1282 = _t1102*_t230*_t555;
  const double _t1283 = _t225*_t449*_t555;
  const double _t1284 = _hc3[2]*_t199;
  const double _t1285 = _hc2[2]*_t202;
  const double _t1286 = _t1099*(_hc2[1]*_t1189 + _hc2[3]*_t202*_t444 + _hc3[1]*(-_t1094 - _t168) + _hc3[3]*_t199*_t447 + _t1162*_t577 - _t1162*_t578 + _t1284*_t446 + _t1285*_t342);
  const double _t1287 = _t1107*_t229;
  const double _t1288 = _t1287*_t183;
  const double _t1289 = _t1110*_t183;
  const double _t1291 = _t1290*_t181;
  const double _t1292 = _t452*_t580;
  const double _t1293 = _t308*_t452;
  const double _t1295 = _t1108*_t1294;
  const double _t1297 = _t1296*_t571;
  const double _t1298 = _t1244*_t569;
  const double _t1299 = _t1260*_t92;
  const double _t1300 = _t298*_t557;
  const double _t1301 = _t227*_t271;
  const double _t1302 = _t451*_t553*_t92;
  const double _t1303 = _t311*_t554;
  const double _t1304 = _t272*_t569;
  const double _t1305 = _t1234*_t571;
  const double _t1306 = _t442*_t583;
  const double _t1307 = _t311*_t573;
  const double _t1308 = _t311*_t575;
  const double _t1309 = _t312*_t580;
  const double _t1310 = _t308*_t664;
  const double _t1311 = _t452*_t583;
  const double _t1312 = _t1294*_t307*_t579;
  const double _t1313 = -_t1299 - _t1300 + _t1301 - _t1302 + _t1303 - _t1304 - _t1305 + _t1306 - _t1307 - _t1308 - _t1309 + _t1310 + _t1311 + _t1312 + _t295 + _t300 - _t304 + _t309;
  const double _t1314 = _hc10[23]*_t317;
  const double _t1315 = _hc10[32]*_t200;
  const double _t1316 = _hc11[33]*_t200 - _t1138;
  const double _t1317 = _t1136 - _t1138*_t200;
  const double _t1319 = _hc10[31]*_t1318;
  const double _t1320 = _hc7[34]*_t200 - _t1143 - _t1319;
  const double _t1321 = _t1141 - _t1316*_t89;
  const double _t1322 = _t204 + _t232;
  const double _t1323 = 0.2e1*_t474;
  const double _t1324 = 0.2e1*_t737;
  const double _t1325 = _t12*_t593;
  const double _t1326 = _t1148 - _t1150*_t1325;
  const double _t1327 = _t1144*_t471;
  const double _t1328 = _t195*_t239;
  const double _t1329 = _hc8[2]*_t187;
  const double _t1330 = 0.2e1*_t1329;
  const double _t1331 = _t1151 + _t1299 + _t1300 - _t1301 + _t1302 - _t1303 + _t1304 + _t1305 - _t1306 + _t1307 + _t1308 + _t1309 - _t1310 - _t1311 - _t1312 - _t295 - _t300 + _t304 - _t309;
  const double _t1332 = 0.16e2*_t270;
  const double _t1335 = _t302*_t554;
  const double _t1336 = _t306*_t580;
  const double _t1337 = _t1152 + _t1260*_t20 + _t1335*nb - _t1336*nb - _t181*_t664 + _t226*_t298 - _t230*_t442 - _t230*_t452 + _t477 - _t478 + 0.2e1*_t588 + 0.2e1*_t596 + 0.2e1*_t597 + 0.2e1*_t599 + 0.2e1*_t601;
  const double _t1338 = _hc0[2]*_t610 + _t1154*_t200 + _t1156 + _t917;
  const double _t1339 = _hc0[1]*_t168;
  const double _t1340 = _hc0[1]*_t915;
  const double _t1341 = _t1158*_t226;
  const double _t1342 = (0.1e1 / 0.4e1)*_t506;
  const double _t1349 = _t1183*_t204;
  const double _t1350 = _t1186 + _t623;
  const double _t1351 = _t1188*_t950;
  const double _t1352 = -0.4e1 / 0.9e1*_t1163 - _t959;
  const double _t1353 = (0.1e1 / 0.6e1)*_t1192*_t202 + _t1193 + _t319*_t620;
  const double _t1354 = _hc0[2]*_t620 + _t1194*_t202 + _t1195 + _t917;
  const double _t1355 = -_t115*_t1351*_t500 + _t118*_t1347 - _t1182*_t493 - _t1182*_t501 - _t1184*_t209 - _t1185*_t1349 - _t1187*_t619 - _t1348*_t945 - _t1350*_t949 - _t337*_t617 + _t51*_t52*_t54*(-_t104*_t1354 - _t1162*_t497 + _t1339 + _t1340 + _t1352*_t281 + _t1353*_t86 + _t953);
  const double _t1356 = _t1173*_t971;
  const double _t1357 = -_t645;
  const double _t1358 = _t630*_t994;
  const double _t1359 = _t378*_t635;
  const double _t1360 = _t1008*_t217*_t491*_t61;
  const double _t1361 = _t217*_t637;
  const double _t1362 = _t1220*_t131;
  const double _t1363 = 0.48e2*_t1229;
  const double _t1364 = _t1122*_t302;
  const double _t1365 = _t32*_t654;
  const double _t1366 = _t287*nb;
  const double _t1367 = _t226*_t272;
  const double _t1368 = _t1234*_t270;
  const double _t1370 = _t1237*_t1369;
  const double _t1371 = _t1241*_t421;
  const double _t1372 = _t157*_t649;
  const double _t1374 = _t1373*_t227*_t23;
  const double _t1375 = _t1246*_t562;
  const double _t1376 = _t1256*_t451;
  const double _t1377 = _t1070*(_t1249 + _t1250 + _t1251 - _t1252 + _t1253 + _t159*_t914);
  const double _t1378 = _t652*_t92;
  const double _t1379 = _t1378*_t555;
  const double _t1380 = _t1054*_t555;
  const double _t1381 = 0.2e1*_t551;
  const double _t1382 = _t560*_t654;
  const double _t1383 = _t1261*_t229;
  const double _t1384 = _t303*_t311;
  const double _t1385 = _t1277*_t557;
  const double _t1386 = _t1046*_t1243;
  const double _t1387 = _t272*_t571;
  const double _t1388 = _t415*_t547;
  const double _t1389 = _t566*_t662;
  const double _t1390 = _t302*_t573;
  const double _t1391 = _t302*_t575;
  const double _t1392 = _t225*_t230;
  const double _t1393 = _t1392*_t298;
  const double _t1394 = _t31*_t583;
  const double _t1395 = _t1277*_t1394;
  const double _t1396 = _t1392*_t311;
  const double _t1397 = _t308*_t312;
  const double _t1398 = _t31*_t662;
  const double _t1399 = _t1398*_t568;
  const double _t1401 = _t1400*_t181*_t555;
  const double _t1402 = _t174*_t555*_t662;
  const double _t1403 = _t1099*(-_hc2[1]*_t168 - _hc2[1]*_t915 + _hc2[3]*_t104*_t660 + _hc3[1]*_t168 + _hc3[1]*_t915 + _hc3[3]*_t100*_t658 - _t1162*_t1284 + _t1162*_t1285 + _t577*_t620 + _t578*_t659);
  const double _t1404 = _t1108*_t183;
  const double _t1405 = _t307*_t661;
  const double _t1406 = _t1405*_t183;
  const double _t1407 = _t1290*_t230;
  const double _t1408 = _t580*_t664;
  const double _t1409 = _t583*_t664;
  const double _t1410 = _t1287*_t1294;
  const double _t1411 = _t1296*_t569;
  const double _t1412 = _t1244*_t571;
  const double _t1413 = _t1125 + _t585*_t924 - _t87*(_hc0[5]*_t610 + _t1155*_t200 + _t1160);
  const double _t1414 = _hc10[23]*_t610;
  const double _t1415 = _hc10[32]*_t660;
  const double _t1416 = _hc11[26]*_t610;
  const double _t1417 = _t89*(_t1316*_t200 + _t1317 + _t1416);
  const double _t1418 = _hc10[21]*tb;
  const double _t1419 = _hc7[30]*_t610 - _t1319*_t200 + _t1320*_t200 + _t1321 + _t1418*_t671;
  const double _t1420 = _hc8[2]*_t675;
  const double _t1421 = _hc8[1]*_t595;
  const double _t1422 = 0.2e1*_t233;
  const double _t1423 = _t1144*_t675;
  const double _t1424 = 0.2e1*_t799;
  const double _t1425 = _hc8[2]*_t1422;
  const double _t1427 = _t557*na;
  const double _t1430 = (_t611 * _t611 * _t611);
  const double _t1431 = -0.4e1*_t204*_t491 + _t51*_t52*_t54*(-_t1164 - 0.2e1*_t621 - 0.2e1*_t622) - 0.2e1*_t618 - 0.2e1*_t624;
  const double _t1436 = _t118*_t1434 - _t1348*_t209*_t350 - 0.3e1*_t1349*_t209 - 0.3e1*_t1350*_t491 - _t1351*_t209*_t500 - 0.3e1*_t493*_t617 - 0.2e1*_t501*_t617 + _t51*_t52*_t54*(-_hc0[1]*_t1435 + _t10*_t1353*_t2*_t4 + _t1352*_t2*_t4*_t63 - _t1354*_t202 - 0.2e1*_t497*_t620 - _t954);
  const double _t1437 = _t1170*_t628;
  const double _t1438 = (0.7e1 / 0.9e1)*_t514;
  const double _t1439 = _t518*_t977;
  const double _t1440 = _t375*_t631;
  const double _t1441 = _t612*_t981;
  const double _t1442 = _t625*_t981;
  const double _t1443 = _t635*_t984;
  const double _t1444 = _t1361*_t375;
  const double _t1445 = _t530*_t977;
  const double _t1446 = _t130*_t217;
  const double _t1447 = _t1446*_t536*_t983;
  const double _t1448 = _t130*_t507;
  const double _t1449 = _t1019*_t1446;
  const double _t1450 = 0.72e2*_t1229;
  const double _t1452 = _t1451*_t557;
  const double _t1454 = _t1453*_t653;
  const double _t1455 = _t1122*_t1453;
  const double _t1457 = _t1456*_t226;
  const double _t1458 = _t1237*_t1373;
  const double _t1459 = _t222*_t549;
  const double _t1461 = _t1049*_t227;
  const double _t1462 = _t1051*_t1378;
  const double _t1463 = _t1051*_t1256;
  const double _t1464 = _t1070*(-_t1057 - _t1059 - _t1061 - _t1063 - _t1069 + 0.30e2*_t224*_t23);
  const double _t1465 = _t1076*_t654*na;
  const double _t1466 = _t1038*_t1427;
  const double _t1467 = _t1456*_t571;
  const double _t1468 = _t1398*_t1453;
  const double _t1469 = _t1392*_t1451;
  const double _t1470 = _t1394*_t1451;
  const double _t1471 = _t1089*_t1392;
  const double _t1472 = _t1089*_t1394;
  const double _t1473 = _t1077*_t1398;
  const double _t1474 = _t1099*(_hc2[1]*_t1435 + _hc2[3]*(_t200 * _t200 * _t200) + _hc3[1]*(_t23*_t956 + _t912) + _hc3[3]*(_t199 * _t199 * _t199) + _t1284*_t659 + _t1284*(_t1098 - _t32) + _t1285*_t620 + _t1285*(_t1095*_t81 + _t32));
  const double _t1475 = _t1051*_t1400*_t230;
  const double _t1476 = _t1051*_t225*_t662;
  const double _t1477 = _t1105*_t1287;
  const double _t1478 = _t1105*_t1405;
  const double _t1479 = _t1112*_t225*_t583;
  const double _t1480 = _t1114*_t571;
  const double _t1481 = _hc10[1]*tb;
  const double _t1483 = _t1418*_t200;
  const double _t1484 = _hc10[21]*_t610;
  const double _t1486 = (0.1e1 / 0.48e2)*_t702;
  const double _t1487 = _t60*_t710*_t930;
  const double _t1488 = _t1487*_t355;
  const double _t1489 = _t1487*_t363;
  const double _t1490 = _t1168*_t700;
  const double _t1491 = _t701*_t932;
  const double _t1492 = _t1491*_t150;
  const double _t1493 = _t393 + _t397 + _t69*((0.1e1 / 0.54e2)*_hc1[4]*_t281 + (0.1e1 / 0.432e3)*_hc1[7]*_t279);
  const double _t1494 = _t145*_t406;
  const double _t1495 = (0.7e1 / 0.18e2)*_t1494 - _t401 - _t405 + _t408;
  const double _t1496 = _t442*_t690;
  const double _t1497 = _t452*_t690;
  const double _t1498 = 0.2e1*_t1075;
  const double _t1499 = _t435*_t714;
  const double _t1500 = _t1499*_t723;
  const double _t1501 = _t17*_t689;
  const double _t1502 = _t1294*_t179;
  const double _t1503 = _t1501*_t1502;
  const double _t1504 = _t334*_t718;
  const double _t1505 = _t261*_t726;
  const double _t1506 = (0.1e1 / 0.24e2)*_t1269;
  const double _t1507 = _t414*_t788;
  const double _t1508 = (0.1e1 / 0.24e2)*_t256;
  const double _t1509 = _t1045*_t49;
  const double _t1510 = _t1509*_t416;
  const double _t1511 = _t448*_t725;
  const double _t1512 = _t1511*_t723;
  const double _t1513 = _t17*_t246;
  const double _t1514 = _t1513*_t179;
  const double _t1515 = _t1514*_t174;
  const double _t1516 = _t1515*_t768;
  const double _t1517 = _t718*_t866;
  const double _t1518 = _t1517*_t420;
  const double _t1521 = _hc9[1]*_t684;
  const double _t1522 = _t139*_t679;
  const double _t1523 = _hc5[6]*_t1522;
  const double _t1524 = _t277*_t686;
  const double _t1525 = _hc5[8]*_t1524;
  const double _t1526 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1527 = _hc5[6]*_t685;
  const double _t1528 = _t1120*(_t1519*_t245 + (0.1e1 / 0.9e1)*_t1520*_t687 - _t1521*_t276 + (0.14e2 / 0.9e1)*_t850 - _t87*(-_hc5[5]*_t1521 - 0.2e1 / 0.3e1*_t1523 - _t1525*_t685) - _t90*(-_hc5[2]*_t1521 - _t1522*_t1526 - _t1524*_t1527));
  const double _t1529 = _t312*_t690;
  const double _t1530 = 0.12e2*_t847;
  const double _t1531 = _t1027*_t245;
  const double _t1532 = _t1530*_t1531;
  const double _t1533 = -_t1528 + _t1529 - _t1532;
  const double _t1534 = _t242*_t696;
  const double _t1535 = _t1534*_t297;
  const double _t1536 = _t174*_t18;
  const double _t1537 = _t751*nb;
  const double _t1538 = _t1536*_t1537;
  const double _t1539 = _t179*_t724;
  const double _t1540 = _t1537*_t1539;
  const double _t1541 = _t1535 + _t1538 - _t1540;
  const double _t1542 = _hc10[29]*_t139;
  const double _t1543 = _hc11[26]*_t684 + (0.2e1 / 0.3e1)*_t1542;
  const double _t1544 = _hc10[16]*_t684;
  const double _t1546 = _t1137*_t1545;
  const double _t1547 = _hc10[16]*_t391;
  const double _t1548 = _t1519*_t250 + (0.14e2 / 0.9e1)*_t1547;
  const double _t1549 = _hc8[1]*_t455;
  const double _t1550 = _t1549*_t251;
  const double _t1551 = _t195*_t251;
  const double _t1552 = _t469*_t472;
  const double _t1553 = _t1528 - _t1529 + _t1532;
  const double _t1554 = -_t1535 - _t1538 + _t1540;
  const double _t1555 = _t306*_t690;
  const double _t1556 = _t1555*nb + _t753;
  const double _t1557 = _t1*(_hc8[0]*(-_t1041*_t712 + _t1073*_t712 - _t1496 - _t1497 + _t1498*_t712 - _t1500 + _t1503 + (0.1e1 / 0.48e2)*_t1504 + _t1505 - _t1506*_t720 - 0.1e1 / 0.48e2*_t1507 + _t1508*_t1510 + _t1512 + _t1516 + (0.1e1 / 0.48e2)*_t1518 + _t1533 + _t1541 + _t155*(_t1207*_t707 + _t1486*_t325 + _t1486*_t354 + (0.3e1 / 0.64e2)*_t1488 + (0.3e1 / 0.256e3)*_t1489 + _t1490*_t707 - 0.5e1 / 0.96e2*_t1492 - _t412*_t783 - _t511*_t763 + _t512*_t706 + _t542*(_t128*_t384 + _t1493 + _t1495 + _t370 - _t371 - _t372 + _t380 - _t388)) - _t766) + _t1145*_t258 + _t1147*_t258 + _t1323*_t729 + _t1324*_t735 + _t1327*_t884 + _t1329*_t1551 + _t1496 + _t1497 + _t1500 - _t1503 - _t1505 - _t1512 - _t1516 + (0.1e1 / 0.2e1)*_t1550 + _t1552*_t884 + _t1553 + _t1554 + _t196*(_t101*((0.1e1 / 0.2e1)*_hc11[33]*_t10*_t101*_t243 - _t1543) + (0.1e1 / 0.2e1)*_t1546 + _t1548 - _t465*_t684 - _t89*((0.1e1 / 0.2e1)*_hc10[29]*_t10*_t101*_t243 - _t1544)) + _t600*_t776 + _t766) + _t1556 + 0.2e1*_t730 + 0.2e1*_t731 + 0.2e1*_t736 + _t778;
  const double _t1558 = (0.1e1 / 0.24e2)*_t702;
  const double _t1559 = (0.1e1 / 0.6e1)*_t757 + (0.7e1 / 0.9e1)*_t759;
  const double _t1560 = _t69*(_hc1[4]*_t960 + _hc1[7]*_t1025) + _t991 + _t992;
  const double _t1561 = _t442*_t746;
  const double _t1562 = _t452*_t746;
  const double _t1563 = _t297*_t715;
  const double _t1564 = 0.16e2*_t696;
  const double _t1565 = _t1564*_t750;
  const double _t1566 = _t1499*_t768;
  const double _t1567 = _t17*_t745;
  const double _t1568 = _t1502*_t1567;
  const double _t1569 = _t174*_t846;
  const double _t1570 = _t1564*_t1569;
  const double _t1571 = _t297*_t726;
  const double _t1572 = _t126*_t152;
  const double _t1573 = _t255*_t58;
  const double _t1574 = _t126*_t1573;
  const double _t1576 = _t1575*_t179;
  const double _t1577 = _t1564*_t1576;
  const double _t1578 = _t1511*_t768;
  const double _t1580 = _t1515*_t1579;
  const double _t1581 = _hc9[1]*_t743;
  const double _t1582 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1583 = _hc5[6]*_t744;
  const double _t1584 = _t1120*(_t1106*_t1520*_t686 - _t1581*_t276 + _t245*_t283 + (0.28e2 / 0.9e1)*_t850 - _t87*(-_hc5[5]*_t1581 - 0.4e1 / 0.3e1*_t1523 - _t1525*_t744) - _t90*(-_hc5[2]*_t1581 - _t1522*_t1582 - _t1524*_t1583));
  const double _t1585 = _t312*_t746;
  const double _t1586 = 0.24e2*_t1531*_t847;
  const double _t1587 = -_t1584 + _t1585 - _t1586;
  const double _t1588 = _hc11[26]*_t743 + (0.4e1 / 0.3e1)*_t1542;
  const double _t1589 = _hc10[16]*_t743;
  const double _t1590 = (0.28e2 / 0.9e1)*_t1547 + _t250*_t283;
  const double _t1591 = _t1150*_t250 + (0.8e1 / 0.3e1)*_t732;
  const double _t1592 = _t1584 - _t1585 + _t1586;
  const double _t1593 = _t306*_t746;
  const double _t1594 = -_t1564*_t847 + _t1593*nb;
  const double _t1595 = _t507*_t700;
  const double _t1596 = _t510*_t700;
  const double _t1597 = _t1166*_t701;
  const double _t1598 = _t1491*_t220;
  const double _t1599 = _t1487*_t150*_t220;
  const double _t1600 = _t1177*_t1487;
  const double _t1601 = _t145*_t529;
  const double _t1602 = _t691*nb;
  const double _t1603 = -_t784;
  const double _t1604 = _t555*_t690;
  const double _t1605 = _t1604*_t225;
  const double _t1606 = _t1604*_t174;
  const double _t1607 = 0.2e1*_t247;
  const double _t1608 = _t45*_t785;
  const double _t1609 = _t1534*_t807;
  const double _t1610 = _t1534*_t261;
  const double _t1611 = _t553*_t714;
  const double _t1612 = _t1611*_t723;
  const double _t1613 = _t697*na;
  const double _t1614 = _t18*_t225;
  const double _t1615 = _t1613*_t1614;
  const double _t1616 = _t1536*_t1613;
  const double _t1617 = _t1501*_t183;
  const double _t1618 = _t1617*_t179;
  const double _t1619 = _t1617*_t229;
  const double _t1620 = _t488*_t718;
  const double _t1621 = _t37*_t726;
  const double _t1622 = _t45*_t790;
  const double _t1623 = _t543*_t788;
  const double _t1624 = (0.1e1 / 0.48e2)*_t256;
  const double _t1625 = _t1539*_t1613;
  const double _t1626 = _t229*_t724;
  const double _t1627 = _t1613*_t1626;
  const double _t1628 = _t1514*_t225;
  const double _t1629 = _t1628*_t723;
  const double _t1630 = _t1513*_t229;
  const double _t1631 = _t1630*_t174;
  const double _t1632 = _t1631*_t723;
  const double _t1633 = _t579*_t725;
  const double _t1634 = _t1633*_t723;
  const double _t1635 = _t1509*_t550;
  const double _t1636 = _t1267*_t1517;
  const double _t1637 = (0.1e1 / 0.2e1)*_hc11[33]*_t10*_t200*_t243 - _t1543;
  const double _t1638 = _hc11[26]*_t695*_t7;
  const double _t1639 = _t1548 - _t593*_t684 - _t89*((0.1e1 / 0.2e1)*_hc10[29]*_t10*_t200*_t243 - _t1544);
  const double _t1640 = _hc8[2]*_t258;
  const double _t1641 = _hc8[1]*_t587;
  const double _t1642 = _t1641*_t251;
  const double _t1643 = _t472*_t595;
  const double _t1644 = _hc8[2]*_t233;
  const double _t1645 = _t1644*_t195;
  const double _t1646 = _t1329*_t239;
  const double _t1647 = _t1144*_t1328;
  const double _t1648 = _t1*(_hc8[0]*(_t1041*_t1603 + _t1075*_t784 + _t1239*_t712 + _t1240*_t712 - _t1269*_t1624*_t222 - _t1388*_t1624 - _t1508*_t1635 + _t1533 + _t155*(-_t1197*_t707 + _t1198*_t707 + _t1486*_t503 + _t1595*_t707 + _t1596*_t782 - _t1597*_t708 - 0.5e1 / 0.192e3*_t1598 + (0.3e1 / 0.256e3)*_t1599 - 0.3e1 / 0.64e2*_t1600 + _t211*_t704 - _t511*_t782 + _t512*_t781 - _t541*_t783 + _t542*(_t128*_t526 - _t132*_t211 + _t1493 + (0.7e1 / 0.36e2)*_t1494 + (0.7e1 / 0.36e2)*_t1601 - _t515 - _t516 - _t519 - _t520 + _t524 - _t525 + _t528 + _t531 - _t533*_t535 - _t538 + _t540)) - _t1602 - _t1605 - _t1606 - _t1607 - _t1608 + _t1609 + _t1610 - _t1612 + _t1615 + _t1616 + _t1618 + _t1619 + (0.1e1 / 0.48e2)*_t1620 + _t1621 + _t1622 - 0.1e1 / 0.48e2*_t1623 - _t1625 - _t1627 + _t1629 + _t1632 + _t1634 + (0.1e1 / 0.48e2)*_t1636 - _t692 - _t716) + _t1328*_t1640 + _t1421*_t258 + _t1553 + _t1602 + _t1605 + _t1606 + _t1607 + _t1608 - _t1609 - _t1610 + _t1612 - _t1615 - _t1616 - _t1618 - _t1619 - _t1621 - _t1622 + _t1625 + _t1627 - _t1629 - _t1632 - _t1634 + (0.1e1 / 0.2e1)*_t1642 + _t1643*_t884 + _t1645*_t884 + _t1646*_t884 + _t1647*_t884 + _t196*(_t101*_t1637 + _t1638 + _t1639) + _t474*_t792 + _t598*_t729 + _t600*_t795 + _t692 + _t716 + _t735*_t797 + _t735*_t799 + _t737*_t795) + _t1556 + _t740 + _t801;
  const double _t1649 = (0.5e1 / 0.96e2)*_t1597;
  const double _t1650 = (0.7e1 / 0.18e2)*_t1601 - _t641 - _t642 + _t643;
  const double _t1651 = _t747*nb;
  const double _t1652 = -_t806;
  const double _t1653 = 0.4e1*_t247;
  const double _t1654 = _t555*_t746;
  const double _t1655 = _t1654*_t225;
  const double _t1656 = _t1654*_t174;
  const double _t1657 = _t715*_t807;
  const double _t1658 = _t1611*_t768;
  const double _t1659 = _t1567*_t183;
  const double _t1660 = _t1659*_t179;
  const double _t1661 = _t1659*_t229;
  const double _t1662 = _t726*_t807;
  const double _t1663 = _t261*_t790;
  const double _t1664 = _t1628*_t768;
  const double _t1665 = _t1631*_t768;
  const double _t1666 = _t1633*_t768;
  const double _t1667 = _t1534*_t80;
  const double _t1668 = _t1537*_t1614;
  const double _t1669 = _t1537*_t1626;
  const double _t1670 = _t1667 + _t1668 - _t1669;
  const double _t1671 = _hc11[33]*_t10*_t200*_t243 - _t1588;
  const double _t1672 = _t1590 - _t593*_t743 - _t89*(_hc10[29]*_t10*_t200*_t243 - _t1589);
  const double _t1673 = _hc8[2]*_t264;
  const double _t1674 = -_t1667 - _t1668 + _t1669;
  const double _t1675 = _t1487*_t626;
  const double _t1676 = _t1487*_t628;
  const double _t1677 = _t1215*_t700;
  const double _t1678 = _t220*_t359;
  const double _t1679 = _t664*_t690;
  const double _t1680 = 0.2e1*_t1239;
  const double _t1681 = _t785*_t807;
  const double _t1682 = _t652*_t714;
  const double _t1683 = _t1682*_t723;
  const double _t1684 = _t1294*_t229;
  const double _t1685 = _t1501*_t1684;
  const double _t1686 = _t616*_t718;
  const double _t1687 = _t790*_t807;
  const double _t1688 = _t222*_t415;
  const double _t1689 = _t1688*_t208;
  const double _t1690 = _t647*_t788;
  const double _t1691 = _t1509*_t648;
  const double _t1692 = _t661*_t725;
  const double _t1693 = _t1692*_t723;
  const double _t1694 = _t1630*_t225;
  const double _t1695 = _t1694*_t768;
  const double _t1696 = _t1460*_t1517;
  const double _t1697 = _hc8[1]*_t673;
  const double _t1698 = _t1416*_t1545;
  const double _t1699 = 0.2e1*_t797;
  const double _t1700 = _hc8[1]*_t666;
  const double _t1701 = _t1700*_t251;
  const double _t1702 = _t239*_t251;
  const double _t1703 = _t472*_t673;
  const double _t1704 = _t1*(_hc8[0]*(_t1240*_t784 + _t1459*_t1603 - _t1508*_t1689 + _t1508*_t1691 + _t1533 + _t155*(-_t1197*_t805 + _t1198*_t782 + _t1486*_t612 + _t1486*_t625 - _t1649*_t220 + (0.3e1 / 0.64e2)*_t1675 + (0.3e1 / 0.256e3)*_t1676 + _t1677*_t782 + _t1678*_t781 + _t542*(_t1493 + _t1650 + _t632 - _t633 - _t634 + _t636 + _t638 - _t640) - _t645*_t783) - _t1555 + _t1670 - _t1679 + _t1680*_t784 - _t1681 - _t1683 + _t1685 + (0.1e1 / 0.48e2)*_t1686 + _t1687 - 0.1e1 / 0.48e2*_t1690 + _t1693 + _t1695 + (0.1e1 / 0.48e2)*_t1696) + _t1420*_t258 + _t1423*_t884 + _t1553 + _t1555 + _t1644*_t1702 + _t1674 + _t1679 + _t1681 + _t1683 - _t1685 - _t1687 - _t1693 - _t1695 + _t1697*_t258 + _t1699*_t795 + (0.1e1 / 0.2e1)*_t1701 + _t1703*_t884 + _t196*(_t1637*_t200 + _t1639 + (0.1e1 / 0.2e1)*_t1698) + _t677*_t792 + _t799*_t815) + _t1556 + 0.2e1*_t793 + 0.2e1*_t794 + 0.2e1*_t796 + _t817;
  const double _t1705 = _t664*_t746;
  const double _t1706 = _t785*_t80;
  const double _t1707 = _t1564*_t694;
  const double _t1708 = _t1682*_t768;
  const double _t1709 = _t1567*_t1684;
  const double _t1710 = _t225*_t846;
  const double _t1711 = _t1564*_t1710;
  const double _t1712 = _t790*_t80;
  const double _t1713 = _t1575*_t229;
  const double _t1714 = _t1564*_t1713;
  const double _t1715 = _t1692*_t768;
  const double _t1716 = _t1579*_t1694;
  const double _t1717 = _t1330*_t195;
  const double _t1718 = _hc10[31]*_t15*_t200 - _t589;
  const double _t1719 = _t1425*_t239;
  const double _t1722 = _t116*_t129*_t1720*_t1721*_t870;
  const double _t1723 = _t1722*_t932;
  const double _t1724 = _t707*_t764;
  const double _t1725 = _t1569*_t845;
  const double _t1726 = _t1569*_t851;
  const double _t1727 = (0.1e1 / 0.24e2)*_t788;
  const double _t1728 = _t1727*_t712;
  const double _t1729 = _t1576*_t851;
  const double _t1730 = _t1045*_t864*_t872;
  const double _t1731 = _t54*_t709*_t865*_t867*_t870;
  const double _t1732 = _t1576*_t845;
  const double _t1733 = (0.5e1 / 0.768e3)*_t126;
  const double _t1734 = _t154*_t62*_t871;
  const double _t1735 = _t114*_t1734;
  const double _t1736 = _t1572*_t415*_t874;
  const double _t1738 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t1739 = _hc5[3]*_t1738;
  const double _t1741 = _t23*_t679*_t849;
  const double _t1742 = _t1120*((0.1e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t63*_t843 + (0.1e1 / 0.24e2)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t843 - 0.1e1 / 0.24e2*_hc5[6]*_t1741*_t5 - _t1737*_t681 - 0.1e1 / 0.3e1*_t1739*_t1740);
  const double _t1743 = _t37*_t750;
  const double _t1744 = _t394*_t844;
  const double _t1745 = _t1743*_t1744;
  const double _t1746 = _t1026*_t680*_t849;
  const double _t1747 = _t1743*_t1746;
  const double _t1748 = -_t1742 - _t1745 + _t1747;
  const double _t1750 = _hc11[26]*_t101*_t1749;
  const double _t1751 = -0.1e1 / 0.3e1*_hc11[10]*_t63*_t843 + _t1737*_t732;
  const double _t1752 = 0.2e1*_t862;
  const double _t1753 = _t737*_t857;
  const double _t1754 = _t737*_t854;
  const double _t1755 = _t1329*_t860;
  const double _t1756 = _t600*_t857;
  const double _t1757 = _t600*_t854;
  const double _t1758 = _t1144*_t195;
  const double _t1759 = _t1758*_t860;
  const double _t1760 = _t1742 + _t1745 - _t1747;
  const double _t1761 = _hc8[1]*_t729;
  const double _t1762 = _t1640*_t195;
  const double _t1763 = _t472*_t735;
  const double _t1764 = _t1761*_t251 + _t1762*_t251 + _t1763*_t251;
  const double _t1765 = _t1*(_hc8[0]*(_t155*((0.15e2 / 0.1024e4)*_t116*_t126*_t150*_t1720*_t1721*_t391*_t61*_t868*_t869*_t930 - 0.5e1 / 0.768e3*_t1723 - _t1724) + _t1725 - _t1726 - _t1728 + _t1729 + _t1730*(-0.1e1 / 0.384e3*_t123 + (0.1e1 / 0.1536e4)*_t125*_t126*_t150*_t57) + _t1731*(-0.1e1 / 0.512e3*_t110 - 0.1e1 / 0.512e3*_t113) - _t1732 - _t1733*_t1735 + (0.5e1 / 0.768e3)*_t1736 + _t1748 + _t879 - _t881) - _t1725 + _t1726 - _t1729 + _t1732 + _t1752*_t735 - 0.1e1 / 0.4e1*_t1753 + (0.1e1 / 0.4e1)*_t1754 + (0.1e1 / 0.4e1)*_t1755 - 0.1e1 / 0.4e1*_t1756 + (0.1e1 / 0.4e1)*_t1757 + (0.1e1 / 0.4e1)*_t1759 + _t1760 + _t1764 + _t196*((0.1e1 / 0.4e1)*_hc10[29]*_t101*_t277*_t849 - 0.1e1 / 0.4e1*_t1750 - _t1751) + _t474*_t876 - _t879 + _t881) + _t877;
  const double _t1766 = (0.1e1 / 0.48e2)*_t788;
  const double _t1767 = _t126*_t1735;
  const double _t1768 = _t242*_t45;
  const double _t1769 = _t1536*_t723;
  const double _t1770 = _t1539*_t723;
  const double _t1771 = _t1738*_t1740;
  const double _t1772 = _t261*_t694;
  const double _t1773 = _t1120*((0.2e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t63*_t843 + (0.1e1 / 0.12e2)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t843 - _t1526*_t1771 - _t1527*_t1741 - _t682*_t849) + _t1744*_t1772 - _t1746*_t1772;
  const double _t1774 = -_t1768*_t845 + _t1768*_t851 - _t1769*_t845 + _t1769*_t851 + _t1770*_t845 - _t1770*_t851 + _t1773;
  const double _t1775 = -0.2e1 / 0.3e1*_hc11[10]*_t63*_t843 + _t733*_t849;
  const double _t1776 = _hc8[1]*_t771;
  const double _t1777 = _t1673*_t195;
  const double _t1778 = _t472*_t776;
  const double _t1779 = _t1*(_hc8[0]*(_t1045*_t356*_t391*_t54*_t864*_t866*_t867*_t868*_t869*(-0.1e1 / 0.192e3*_t123 + (0.1e1 / 0.768e3)*_t125*_t126*_t150*_t57) + (0.5e1 / 0.384e3)*_t126*_t152*_t356*_t391*_t415*_t54*_t61*_t866*_t867*_t868*_t869 + _t154*_t50*_t53*_t75*((0.15e2 / 0.512e3)*_t116*_t126*_t150*_t1720*_t1721*_t391*_t61*_t868*_t869*_t930 - 0.5e1 / 0.384e3*_t1723 - _t1724 - _t763*_t783) - _t1728 - _t1766*_t765 - 0.5e1 / 0.384e3*_t1767 - _t1774 + _t356*_t391*_t415*_t54*_t60*_t864*_t867*_t868*_t869*(-0.1e1 / 0.256e3*_t110 - 0.1e1 / 0.256e3*_t113)) - 0.1e1 / 0.2e1*_t1753 + (0.1e1 / 0.2e1)*_t1754 + (0.1e1 / 0.2e1)*_t1755 - 0.1e1 / 0.2e1*_t1756 + (0.1e1 / 0.2e1)*_t1757 + (0.1e1 / 0.2e1)*_t1759 + _t1764 + _t1774 + _t1776*_t884 + _t1777*_t884 + _t1778*_t884 + _t196*((0.1e1 / 0.2e1)*_hc10[29]*_t101*_t277*_t849 - 0.1e1 / 0.2e1*_t1750 - _t1775) + _t474*_t885 + _t735*_t883 + _t776*_t862) + _t886;
  const double _t1780 = (0.5e1 / 0.48e2)*_t711;
  const double _t1781 = _t242*_t261;
  const double _t1782 = _t1781*_t851;
  const double _t1783 = _t1781*_t845;
  const double _t1784 = _t1536*_t768;
  const double _t1785 = _t1784*_t851;
  const double _t1786 = _t1784*_t845;
  const double _t1787 = _t1574*_t721;
  const double _t1788 = _t1539*_t768;
  const double _t1789 = _t1788*_t845;
  const double _t1790 = _t1788*_t851;
  const double _t1791 = _t1120*((0.4e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t63*_t843 + (0.1e1 / 0.6e1)*_hc5[5]*_hc9[1]*_t2*_t277*_t4*_t843 - _t1582*_t1771 - _t1583*_t1741 - _t742*_t849);
  const double _t1792 = _t750*_t80;
  const double _t1793 = _t1744*_t1792;
  const double _t1794 = _t1746*_t1792;
  const double _t1795 = -_t1791 - _t1793 + _t1794;
  const double _t1796 = -0.4e1 / 0.3e1*_hc11[10]*_t63*_t843 + _t774*_t849;
  const double _t1797 = 0.2e1*_t251;
  const double _t1798 = _t1791 + _t1793 - _t1794;
  const double _t1799 = _t1166*_t1722;
  const double _t1800 = _t764*_t782;
  const double _t1801 = _t1710*_t845;
  const double _t1802 = _t1710*_t851;
  const double _t1803 = _t1727*_t784;
  const double _t1804 = _t1713*_t851;
  const double _t1805 = _t1713*_t845;
  const double _t1806 = _t1734*_t208;
  const double _t1807 = _t1688*_t874;
  const double _t1808 = _hc11[26]*_t1749*_t200;
  const double _t1809 = _t797*_t857;
  const double _t1810 = _t797*_t854;
  const double _t1811 = _t1644*_t860;
  const double _t1812 = _t799*_t857;
  const double _t1813 = _t799*_t854;
  const double _t1814 = _t1144*_t239;
  const double _t1815 = _t1814*_t860;
  const double _t1816 = _hc8[1]*_t792;
  const double _t1817 = _t1640*_t239;
  const double _t1818 = _t472*_t795;
  const double _t1819 = _t1816*_t251 + _t1817*_t251 + _t1818*_t251;
  const double _t1820 = _t1*(_hc8[0]*(_t155*((0.15e2 / 0.1024e4)*_t116*_t126*_t1720*_t1721*_t220*_t391*_t61*_t868*_t869*_t930 - 0.5e1 / 0.768e3*_t1799 - _t1800) + _t1730*((0.1e1 / 0.1536e4)*_t125*_t126*_t220*_t57 - 0.1e1 / 0.384e3*_t212) + _t1731*(-0.1e1 / 0.512e3*_t205 - 0.1e1 / 0.512e3*_t207) - _t1733*_t1806 + _t1733*_t1807 + _t1748 + _t1801 - _t1802 - _t1803 + _t1804 - _t1805 + _t888 - _t890) + _t1752*_t795 + _t1760 - _t1801 + _t1802 - _t1804 + _t1805 - 0.1e1 / 0.4e1*_t1809 + (0.1e1 / 0.4e1)*_t1810 + (0.1e1 / 0.4e1)*_t1811 - 0.1e1 / 0.4e1*_t1812 + (0.1e1 / 0.4e1)*_t1813 + (0.1e1 / 0.4e1)*_t1815 + _t1819 + _t196*((0.1e1 / 0.4e1)*_hc10[29]*_t200*_t277*_t849 - _t1751 - 0.1e1 / 0.4e1*_t1808) + _t598*_t876 - _t888 + _t890) + _t877;
  const double _t1821 = _t242*_t37;
  const double _t1822 = _t1614*_t723;
  const double _t1823 = _t1626*_t723;
  const double _t1824 = _t1773 - _t1821*_t845 + _t1821*_t851 - _t1822*_t845 + _t1822*_t851 + _t1823*_t845 - _t1823*_t851;
  const double _t1825 = _hc8[1]*_t812;
  const double _t1826 = _t1673*_t239;
  const double _t1827 = _t472*_t815;
  const double _t1828 = _t1*(_hc8[0]*(_t1045*_t356*_t391*_t54*_t864*_t866*_t867*_t868*_t869*((0.1e1 / 0.768e3)*_t125*_t126*_t220*_t57 - 0.1e1 / 0.192e3*_t212) - 0.5e1 / 0.384e3*_t126*_t1806 + (0.5e1 / 0.384e3)*_t126*_t222*_t356*_t391*_t415*_t54*_t61*_t866*_t867*_t868*_t869 + _t154*_t50*_t53*_t75*((0.15e2 / 0.512e3)*_t116*_t126*_t1720*_t1721*_t220*_t391*_t61*_t868*_t869*_t930 - 0.5e1 / 0.384e3*_t1799 - _t1800 - _t783*_t805) - _t1766*_t806 - _t1803 - _t1824 + _t356*_t391*_t415*_t54*_t60*_t864*_t867*_t868*_t869*(-0.1e1 / 0.256e3*_t205 - 0.1e1 / 0.256e3*_t207)) - 0.1e1 / 0.2e1*_t1809 + (0.1e1 / 0.2e1)*_t1810 + (0.1e1 / 0.2e1)*_t1811 - 0.1e1 / 0.2e1*_t1812 + (0.1e1 / 0.2e1)*_t1813 + (0.1e1 / 0.2e1)*_t1815 + _t1819 + _t1824 + _t1825*_t884 + _t1826*_t884 + _t1827*_t884 + _t196*((0.1e1 / 0.2e1)*_hc10[29]*_t200*_t277*_t849 - _t1775 - 0.1e1 / 0.2e1*_t1808) + _t598*_t885 + _t795*_t883 + _t815*_t862) + _t886;
  const double _t1829 = _t242*_t807;
  const double _t1830 = _t1829*_t851;
  const double _t1831 = _t1829*_t845;
  const double _t1832 = _t1614*_t768;
  const double _t1833 = _t1832*_t851;
  const double _t1834 = _t1832*_t845;
  const double _t1835 = _t1626*_t768;
  const double _t1836 = _t1835*_t845;
  const double _t1837 = _t1835*_t851;
  const double _t1838 = (0.5e1 / 0.192e3)*_t126;
  const double _t1839 = _t472*_t821;
  const double _t1840 = _t1758*_t884;
  const double _t1841 = _t1329*_t884;
  const double _t1842 = _t1*(_t1761*_t266 + _t1762*_t266 + _t1763*_t266 + _t1839*_t884 + _t1840*_t266 + _t1841*_t266 + _t821*_t862) + _t896;
  const double _t1843 = _t472*_t884;
  const double _t1844 = _t1*(_t1761*_t268 + _t1762*_t268 + _t1763*_t268 + _t1840*_t268 + _t1841*_t268 + _t1843*_t827 + _t827*_t862) + _t899;
  const double _t1845 = _t1758*_t251;
  const double _t1846 = _t1329*_t251;
  const double _t1847 = _t1814*_t884;
  const double _t1848 = _t1644*_t884;
  const double _t1849 = _t1*(_t1816*_t266 + _t1817*_t266 + _t1818*_t266 + _t1843*_t833 + _t1847*_t266 + _t1848*_t266 + _t833*_t862) + _t896;
  const double _t1850 = _t472*_t838;
  const double _t1851 = _t1*(_t1816*_t268 + _t1817*_t268 + _t1818*_t268 + _t1847*_t268 + _t1848*_t268 + _t1850*_t884 + _t838*_t862) + _t899;
  const double _t1852 = _t1814*_t251;
  const double _t1853 = _t1644*_t251;
  const double _t1854 = _hc10[4]*_t472;
  const double _t1855 = (0.3e1 / 0.2e1)*_t847;
  const double _t1857 = _t143*_t1856*_t244;
  const double _t1858 = _t1855*_t1857;
  const double _t1860 = _t1859*_t850;
  const double _t1861 = _t1855*_t1860;
  const double _t1862 = _t1739*_t25*_t843;
  const double _t1863 = _t1862*_t847;
  const double _t1864 = (0.1e1 / 0.2e1)*_t1863;
  const double _t1865 = (0.3e1 / 0.8e1)*_t196;
  const double _t1867 = _hc10[16]*_t1866;
  const double _t1868 = _hc11[10]*_t10*_t1856;
  const double _t1869 = (0.3e1 / 0.8e1)*_t472;
  const double _t1870 = _hc10[16]*_t23*_t856;
  const double _t1871 = _t1866*_t859;
  const double _t1872 = ((_hc11[10]) * (_hc11[10]) * (_hc11[10]))*_t1144*_t23*_t843;
  const double _t1873 = _t854*_t862;
  const double _t1874 = _t857*_t862;
  const double _t1875 = _t1640*_t860;
  const double _t1876 = _hc8[1]*_t876;
  const double _t1877 = _t1876*_t251;
  const double _t1878 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t170*_t1720*_t930;
  const double _t1879 = _t1878*_t51;
  const double _t1880 = _t1045*(_t126 * _t126 * _t126)*_t1879;
  const double _t1881 = _t129*_t154*_t1879;
  const double _t1882 = _t1878*_t368*_t865;
  const double _t1883 = _t1*(_hc8[0]*(-_t1858 + _t1861 - _t1864 + (0.1e1 / 0.6144e4)*_t1880 + _t1881*((0.15e2 / 0.4096e4)*_t72 + 0.15e2 / 0.4096e4) + (0.5e1 / 0.4096e4)*_t1882) + _t1858 - _t1861 + _t1864 - _t1865*_t1867 + _t1865*_t1868 + _t1869*_t1870 - _t1869*_t1871 + (0.1e1 / 0.8e1)*_t1872 + (0.3e1 / 0.4e1)*_t1873 - 0.3e1 / 0.4e1*_t1874 + (0.3e1 / 0.4e1)*_t1875 + (0.3e1 / 0.2e1)*_t1877);
  const double _t1884 = 0.3e1*_t847;
  const double _t1885 = _t1857*_t1884;
  const double _t1886 = _t1860*_t1884;
  const double _t1887 = _hc8[1]*_t885;
  const double _t1888 = _t1887*_t251;
  const double _t1889 = (0.3e1 / 0.4e1)*_t196;
  const double _t1890 = _t1871*_t472;
  const double _t1891 = _t857*_t883;
  const double _t1892 = _t854*_t883;
  const double _t1893 = _t1673*_t860;
  const double _t1894 = _t1870*_t472;
  const double _t1895 = _t1873 - _t1874 + _t1875;
  const double _t1896 = _t1*(_hc8[0]*(-_t1863 + (0.1e1 / 0.3072e4)*_t1880 + _t1881*((0.15e2 / 0.2048e4)*_t72 + 0.15e2 / 0.2048e4) + (0.5e1 / 0.2048e4)*_t1882 - _t1885 + _t1886) + _t1863 - _t1867*_t1889 + _t1868*_t1889 + (0.1e1 / 0.4e1)*_t1872 + _t1877 + _t1885 - _t1886 + _t1888 - 0.3e1 / 0.4e1*_t1890 - 0.1e1 / 0.4e1*_t1891 + (0.1e1 / 0.4e1)*_t1892 + (0.1e1 / 0.4e1)*_t1893 + (0.3e1 / 0.4e1)*_t1894 + _t1895);
  const double _t1897 = _t750*_t955;
  const double _t1898 = _t1857*_t1897;
  const double _t1899 = _t1860*_t1897;
  const double _t1900 = _t1743*_t1862;
  const double _t1901 = _hc8[1]*_t893;
  const double _t1902 = (0.3e1 / 0.2e1)*_t196;
  const double _t1903 = _t1*(_hc8[0]*((0.1e1 / 0.1536e4)*_t1880 + _t1881*((0.15e2 / 0.1024e4)*_t72 + 0.15e2 / 0.1024e4) + (0.5e1 / 0.1024e4)*_t1882 - _t1898 + _t1899 - _t1900) - _t1867*_t1902 + _t1868*_t1902 + (0.1e1 / 0.2e1)*_t1872 + 0.2e1*_t1888 - 0.3e1 / 0.2e1*_t1890 - _t1891 + _t1892 + _t1893 + (0.3e1 / 0.2e1)*_t1894 + _t1895 + _t1898 - _t1899 + _t1900 + _t1901*_t884);
  const double _t1904 = _t1530*_t1857;
  const double _t1905 = _t1530*_t1860;
  const double _t1906 = _t1772*_t1862;
  const double _t1907 = 0.3e1*_t196;
  const double _t1908 = _t854*_t895;
  const double _t1909 = _t857*_t895;
  const double _t1910 = _t1144*_t860;
  const double _t1911 = _t1910*_t266;
  const double _t1912 = _t1640*_t251;
  const double _t1913 = _t1912*_t266;
  const double _t1914 = _t1*(_t1876*_t266 + (0.1e1 / 0.4e1)*_t1908 - 0.1e1 / 0.4e1*_t1909 + (0.1e1 / 0.4e1)*_t1911 + _t1913);
  const double _t1915 = _t854*_t898;
  const double _t1916 = _t857*_t898;
  const double _t1917 = _t1910*_t268;
  const double _t1918 = _t1912*_t268;
  const double _t1919 = _t1*(_t1876*_t268 + (0.1e1 / 0.4e1)*_t1915 - 0.1e1 / 0.4e1*_t1916 + (0.1e1 / 0.4e1)*_t1917 + _t1918);
  const double _t1920 = _t1673*_t884;
  const double _t1921 = _t1*(_t1887*_t266 + (0.1e1 / 0.2e1)*_t1908 - 0.1e1 / 0.2e1*_t1909 + (0.1e1 / 0.2e1)*_t1911 + _t1913 + _t1920*_t266);
  const double _t1922 = _t1*(_t1887*_t268 + (0.1e1 / 0.2e1)*_t1915 - 0.1e1 / 0.2e1*_t1916 + (0.1e1 / 0.2e1)*_t1917 + _t1918 + _t1920*_t268);
  const double _t1923 = _t1673*_t1797;
  const double _t1924 = _t1144*_t884;
  const double _t1925 = _t1*(_t1640*_t905 + _t1924*_t905);
  const double _t1926 = _t1*(_t1640*_t907 + _t1924*_t907);
  const double _t1927 = _t1*(_t1640*_t910 + _t1924*_t910);
  const double _t1928 = _t1144*_t251;
  const double _t1929 = _t1*_t1144;

  const double zk = _t79;
  const double dF_dna = _t1*(_t198 + _t96) + _t79;
  const double dF_dnb = _t1*(_t241 + _t96) + _t79;
  const double dF_dgaa = _t260;
  const double dF_dgab = _t1*_t265;
  const double dF_dgbb = _t260;
  const double dF_dta = _t1*_t267;
  const double dF_dtb = _t1*_t269;
  const double d2F_dna2 = _t1*(_t294 + _t314 + _t476) + 0.2e1*_t188 + 0.2e1*_t197 + _t298*_t82 + _t477*nb - _t478*nb + _t480;
  const double d2F_dna_dnb = _t1*(_t177 + _t294 + _t34 + _t544 + _t545 - _t546 + _t556 + _t558 + _t559 - _t561 - _t563 - _t565 - _t567 + _t570 + _t572 - _t574 - _t576 - _t581 - _t582 - _t584 + _t588 + _t596 + _t597 + _t599 + _t601 - _t84 + _t94) + _t198 + _t241 + _t480;
  const double d2F_dnb2 = _t1*(_t294 + _t609 + _t678) + _t227*_t302 + 0.2e1*_t234 + 0.2e1*_t240 + _t302*_t82 + _t480 - _t657*nb;
  const double d2F_dna_dgaa = _t741;
  const double d2F_dna_dgab = _t1*(_t754 + _t779) + _t265;
  const double d2F_dna_dgbb = _t741;
  const double d2F_dnb_dgaa = _t802;
  const double d2F_dnb_dgab = _t1*(_t754 + _t818) + _t265;
  const double d2F_dnb_dgbb = _t802;
  const double d2F_dna_dta = _t1*_t825 + _t267;
  const double d2F_dna_dtb = _t1*_t831 + _t269;
  const double d2F_dnb_dta = _t1*_t837 + _t267;
  const double d2F_dnb_dtb = _t1*_t842 + _t269;
  const double d2F_dgaa2 = _t878;
  const double d2F_dgaa_dgab = _t887;
  const double d2F_dgaa_dgbb = _t878;
  const double d2F_dgab2 = _t1*_t894;
  const double d2F_dgab_dgbb = _t887;
  const double d2F_dgbb2 = _t878;
  const double d2F_dgaa_dta = _t897;
  const double d2F_dgaa_dtb = _t900;
  const double d2F_dgab_dta = _t1*_t902;
  const double d2F_dgab_dtb = _t1*_t903;
  const double d2F_dgbb_dta = _t897;
  const double d2F_dgbb_dtb = _t900;
  const double d2F_dta2 = _t1*_t906;
  const double d2F_dta_dtb = _t1*_t908;
  const double d2F_dtb2 = _t1*_t911;
  const double d3F_dna3 = _t1*(_hc8[0]*(_hc0[1]*_t916 + _t101*(_hc0[2]*_t318 + _t101*(_hc0[3]*_t101 + _t920) - _t87*_t919 + _t917) - _t1029 - _t1032 - _t1034 - _t1036 + _t1039 + _t1040 + _t1041*_t413 + _t1042*((0.1e1 / 0.2e1)*_t110 + (0.1e1 / 0.2e1)*_t113) + _t1043*_t366 - _t1047*(-_t1044*_t504 + 0.2e1*_t123) - _t1050 - _t1053 - _t1055 - _t1071 - 0.3e1*_t1072*_t114 + 0.2e1*_t1073*_t414 + 0.2e1*_t1074*_t334 + 0.3e1*_t1075*_t414 + _t1078 + _t1080 - _t1081 + 0.3e1*_t1083*_t152 + _t1084 + _t1086 + _t1088 - _t1090 - _t1091 - _t1093 + _t1100 + _t1103 + _t1104 + _t1109 + _t1111 + _t1113 + _t1115 + _t1125 + _t155*((0.3e1 / 0.4e1)*_t120*_t121*_t125*_t126*_t412 + (0.3e1 / 0.4e1)*_t121*_t125*_t126*_t150*_t325 + (0.3e1 / 0.4e1)*_t121*_t125*_t126*_t150*_t354 - _t122*_t925 - _t122*_t967 - _t123*_t354 - _t123*_t929 + (0.1e1 / 0.4e1)*_t125*_t126*_t57*((0.1e1 / 0.6e1)*_hc1[0]*_t11*_t115*_t116*_t367*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t115*_t135*_t348*_t351*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t116*_t135*_t335*_t54*_t61*_t63*_t64*_t66 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t121*_t129*_t135*_t143*_t51*_t54*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t354*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t376*_t377*_t54*_t60*_t63*_t64*_t66*_t929 + (0.7e1 / 0.12e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t325*_t54*_t60*_t64*_t66 + (0.7e1 / 0.12e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t354*_t54*_t60*_t64*_t66 + (0.1e1 / 0.2e1)*_hc1[0]*_t11*_t135*_t325*_t376*_t377*_t51*_t54*_t63*_t64*_t66 + (0.35e2 / 0.18e2)*_hc1[0]*_t11*_t135*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t325*_t376*_t377*_t54*_t60*_t63*_t64*_t66*(-0.2e1*_t119 + _t51*_t52*_t54*(-_t1016 - 0.2e1*_t105)) + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t376*_t377*_t54*_t60*_t63*_t64*_t66*_t925 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t51*_t54*_t61*_t63*_t64*_t66*(-_t936 - _t943) + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t120*_t121*_t129*_t135*_t139*_t16*_t51*_t52*_t54 + (0.1e1 / 0.8e1)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t325*_t52*_t54*_t60 + (0.1e1 / 0.8e1)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t354*_t52*_t54*_t60 + (0.7e1 / 0.12e2)*_hc1[4]*_t11*_t135*_t16*_t391*_t51*_t52*_t54*_t61 - _t1002*_t925 - _t1003*_t1005 - _t1003*_t1011 - _t1006*_t1007 - _t1006*_t1021*_t367 - _t1006*_t1022*_t1023*_t135 - _t1010*_t996 - _t1012*_t384 - _t1013*_t997 - 0.35e2 / 0.18e2*_t1015 - _t1018*_t1020*_t325 - _t1018*_t1020*_t354 - _t1028 + (0.1e1 / 0.4e1)*_t11*_t135*_t390*_t51*_t54*_t61*_t63*_t64*_t66 - _t133*_t354 - _t133*_t929 - _t361*_t925 - _t361*_t967 - _t995*_t996 - _t997*_t998) + (0.1e1 / 0.2e1)*_t126*_t149*_t356*_t412*_t57 - 0.1e1 / 0.4e1*_t126*_t150*_t356*_t412*_t57 + (0.1e1 / 0.64e2)*_t126*(_t362 * _t362 * _t362)*_t57*_t930 - _t149*_t975 - 0.3e1 / 0.4e1*_t355*_t932 - 0.3e1 / 0.16e2*_t363*_t932 - _t412*_t511 - _t511*(-_t11*_t976 - _t11*_t978 + _t11*_t979 - _t11*_t980 - _t11*_t982 + _t11*_t985 + _t11*_t986 + _t11*_t987 - _t11*_t989 + _t406*_t988 + _t993) - _t970*_t972 - _t970*_t975) + _t158*_t944 + _t321*_t921 + _t323*_t924 + 0.3e1*_t334*_t440 - _t87*(_hc0[5]*_t318 + _t101*_t919 - _t87*(_hc0[8]*_t101 + _t923) + _t922)) + _t1029 + _t1032 + _t1034 + _t1036 - _t1039 - _t1040 + _t1050 + _t1053 + _t1055 + _t1071 - _t1078 - _t1080 + _t1081 - _t1084 - _t1086 - _t1088 + _t1090 + _t1091 + _t1093 - _t1100 - _t1103 - _t1104 - _t1109 - _t1111 - _t1113 - _t1115 + _t1144*(_t195 * _t195 * _t195) + 0.3e1*_t1145*_t187 + 0.3e1*_t1146*_t1147 + _t1151 + _t196*(_hc7[20]*_t916 + _t101*(_hc7[30]*_t318 - _t101*_t1142 + _t101*(_hc7[34]*_t101 - _t1142 - _t1143) - _t1139*_t89 + _t1140 + _t1141) - 0.440e3 / 0.27e2*_t1126/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t1128 + _t1129*_t1131 - _t1133*(_hc10[32]*_t444 + _t1132) + _t1134*_t1135 + _t467*_t921 - _t89*(-_t101*_t1138 + _t101*_t1139 + _t1136 + _t1137)) + 0.3e1*_t455*_t474 + _t469*_t600 + _t600*(_t1126*_t1129 - _t1131*_t1149 - _t1134*_t1150 + _t1148 + 0.2e1*_t461 + 0.2e1*_t468)) + _t1031*_t175 + _t1031*_t270 - _t1031*_t569 + _t1032*na + _t1034*na - _t1037*_t83 - _t1039*na + _t1081*na - _t1084*na - _t1086*na - _t1088*na + _t1152 + 0.3e1*_t456 + 0.3e1*_t470 + 0.3e1*_t473 + 0.6e1*_t475;
  const double d3F_dna2_dnb = _t1*(_hc8[0]*(_hc0[1]*_t1153 + _t101*(_t101*_t1154 + _t1156 + _t1157) - _t1041*_t543 + _t1042*_t1241 + _t1043*_t521 - _t1047*_t1243 - _t1072*_t208 + _t1073*_t543 + _t1074*_t488 + _t1075*_t1258 + _t1083*_t222 + _t1125 - _t1159 + _t1181*_t158 - _t1228 - _t1230 - _t1231 - _t1232 - _t1233 + _t1235 + _t1238 + _t1239*_t414 + _t1240*_t414 - _t1245 - _t1247 - _t1248 - _t1254 - _t1255 - _t1257 + _t1259 + _t1262 + _t1263 + _t1265 - _t1266 + _t1268*_t152 + _t1269*_t1270*_t550 + _t1271 + _t1272 + _t1273 + _t1274 + _t1275 + _t1276 - _t1278 - _t1279 - _t1280 - _t1281 + _t1282 + _t1283 + _t1286 + _t1288 + _t1289 + _t1291 + _t1292 + _t1293 + _t1295 + _t1297 + _t1298 + _t1313 + _t155*(-_t1165*_t123 - _t1166*_t974 + _t1167*_t325 + _t1167*_t354 + _t1168*_t1178 + _t1168*_t1199 + _t1168*_t211*_t506 + _t1169*_t506 + _t1171*_t355 - _t1173*_t972 - _t1173*_t975 + _t1174*_t220*_t363 - _t1176*_t932 - _t1196*_t122 - _t1197*_t412 + _t1198*_t412 + _t1207*_t541 - _t212*_t325 - _t212*_t354 - _t355*_t507*_t931 + _t412*_t507*_t700 - _t511*(_t11*_t1200 - _t11*_t1201 + _t11*_t1202 - _t11*_t1205 + _t11*_t1206 - _t1204 - _t211*_t968 + _t411 + _t644 + _t993) - _t512*_t541 + _t542*((0.1e1 / 0.12e2)*_hc1[0]*_t11*_t115*_t116*_t522*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t115*_t135*_t348*_t500*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t116*_t135*_t489*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t116*_t209*_t367*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t1165*_t120*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t120*_t121*_t129*_t135*_t143*_t51*_t54*_t64*_t66 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t120*_t135*_t211*_t376*_t377*_t51*_t54*_t63*_t64*_t66 + (0.7e1 / 0.36e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t325*_t54*_t60*_t64*_t66 + (0.7e1 / 0.36e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t354*_t54*_t60*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t1217*_t325*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.35e2 / 0.27e2)*_hc1[0]*_t11*_t135*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t211*_t325*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t211*_t354*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t217*_t325*_t376*_t377*_t51*_t54*_t63*_t64*_t66 + (0.35e2 / 0.54e2)*_hc1[0]*_t11*_t217*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t51*_t54*_t61*_t63*_t64*_t66*(-_t1179 - _t1180) + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t120*_t121*_t129*_t135*_t139*_t16*_t51*_t52*_t54 + (0.1e1 / 0.24e2)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t325*_t52*_t54*_t60 + (0.1e1 / 0.24e2)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t354*_t52*_t54*_t60 + (0.7e1 / 0.18e2)*_hc1[4]*_t11*_t135*_t16*_t391*_t51*_t52*_t54*_t61 + (0.7e1 / 0.36e2)*_hc1[4]*_t11*_t16*_t217*_t391*_t51*_t52*_t54*_t61 - _t1003*_t1210 - _t1003*_t410 - _t1010*_t140 - _t1013*_t1212 - 0.35e2 / 0.27e2*_t1015 - _t1023*_t11*_t131*_t135*_t211 + (0.1e1 / 0.6e1)*_t11*_t135*_t390*_t51*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_t11*_t217*_t390*_t51*_t54*_t61*_t63*_t64*_t66 - _t11*_t367*_t537 - _t1165*_t133 - _t1196*_t361 - _t1208*_t1213 - _t1208*_t998 - _t1209*_t406 - _t1211*_t529 - 0.35e2 / 0.54e2*_t1214 - _t1215*_t1216*_t373 - _t1218*_t1219 - _t1221*_t387 - _t1222*_t325*_t51 - _t1222*_t354*_t51 - _t1224*_t1225 - _t1227 - _t140*_t995 - _t211*_t389 - _t215*_t325 - _t215*_t354 - _t384*_t532)) + _t273 + _t282*_t323 + _t282*_t585 - _t288 + _t317*_t321 + _t318*_t482 + _t334*_t548 + _t334*_t551 - _t437 + _t441*_t488 - _t87*(_hc0[5]*_t317 + _t101*_t1155 + _t1160)) + _t1145*_t233 + _t1147*_t1322 + _t1159 + _t1228 + _t1230 + _t1231 + _t1232 + _t1233 - _t1235 - _t1238 + _t1245 + _t1247 + _t1248 + _t1254 + _t1255 + _t1257 - _t1259 - _t1262 - _t1263 - _t1265 + _t1266 - _t1271 - _t1272 - _t1273 - _t1274 - _t1275 - _t1276 + _t1278 + _t1279 + _t1280 + _t1281 - _t1282 - _t1283 - _t1286 - _t1288 - _t1289 - _t1291 - _t1292 - _t1293 - _t1295 - _t1297 - _t1298 + _t1323*_t587 + _t1324*_t595 + _t1327*(_hc7[20]*_t202 - _t238) + _t1328*_t1330 + _t1331 + _t196*(_hc7[20]*_t1153 + _t101*(_hc7[30]*_t317 + _t101*_t1320 - _t1133*_t1315 + _t1321) + _t1128 - _t1133*(_t101*_t1315 + _t1314) + _t1140*_t200 + _t284*_t465 + _t284*_t593 + _t317*_t467 + _t318*_t591 - _t89*(_hc11[26]*_t317 + _t101*_t1316 + _t1317)) - _t273 + _t288 + _t437 + _t455*_t598 + _t469*_t799 + _t600*(_hc7[20]*_t1162 - _t1130*_t1149*_t200 + _t1326 + 0.2e1*_t592)) + _t1030*_t1332 + _t1079*_t1333 - _t1087*_t1334 - _t1236*_t83 - _t1277*_t175 + _t1277*_t569 + _t1337 + _t476 + _t609;
  const double d3F_dna_dnb2 = _t1*(_hc8[0]*(_t101*_t1338 + _t1041*_t646 + _t1043*_t629 + _t1075*_t647 + _t1082*_t216*_t547 - _t114*_t1372 + _t1162*_t482 + _t1239*_t1258 + _t1240*_t1258 + _t1267*_t1371 + _t1268*_t222 + _t1270*_t1388*_t221 + _t1313 - _t1335 + _t1336 - _t1339 - _t1340 - _t1341 + _t1347*_t158 - _t1363 - _t1364 - _t1365 - _t1366 + _t1367 + _t1368 + _t1370 - _t1374 - _t1375 - _t1376 - _t1377 - _t1379 - _t1380 + _t1381*_t488 + _t1382 + _t1383 + _t1384 + _t1385 + _t1386*_t550 - _t1387 + _t1389 + _t1390 + _t1391 + _t1393 - _t1395 - _t1396 - _t1397 - _t1399 + _t1401 + _t1402 + _t1403 + _t1404 + _t1406 + _t1407 + _t1408 + _t1409 + _t1410 + _t1411 + _t1412 + _t1413 + _t155*(-_t1166*_t1176 + _t1168*_t211*_t509 + _t1169*_t509 + _t1170*_t150*_t626 - _t1171*_t1173*_t150 + _t1174*_t150*_t628 - _t1175*_t364*_t541 + _t1177*_t1356 + _t1178*_t1215 + _t1199*_t1215 - _t122*_t1355 - _t123*_t612 - _t123*_t625 - _t1242*_t503 + _t1342*_t612 + _t1342*_t625 + _t1357*_t512 + (0.1e1 / 0.2e1)*_t219*_t364*_t541 - _t510*_t626*_t931 + _t510*_t645*_t700 - _t511*_t645 + _t542*((0.1e1 / 0.12e2)*_hc1[0]*_t11*_t116*_t135*_t54*_t61*_t617*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t209*_t522*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t1217*_t211*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t120*_t211*_t217*_t376*_t377*_t51*_t54*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t376*_t377*_t54*_t60*_t612*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t120*_t376*_t377*_t54*_t60*_t625*_t63*_t64*_t66 + (0.7e1 / 0.18e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t211*_t217*_t51*_t54*_t64*_t66 + (0.7e1 / 0.36e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t54*_t60*_t612*_t64*_t66 + (0.7e1 / 0.36e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t54*_t60*_t625*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t135*_t209*_t348*_t500*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t135*_t376*_t377*_t51*_t54*_t612*_t63*_t64*_t66 + (0.35e2 / 0.54e2)*_hc1[0]*_t11*_t135*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.3e1)*_hc1[0]*_t11*_t211*_t376*_t377*_t503*_t54*_t60*_t63*_t64*_t66 + (0.35e2 / 0.27e2)*_hc1[0]*_t11*_t217*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t51*_t54*_t61*_t63*_t64*_t66*(-_t1343 - _t1346) + (0.1e1 / 0.12e2)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t211*_t217*_t51*_t52*_t54 + (0.1e1 / 0.24e2)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t52*_t54*_t60*_t612 + (0.1e1 / 0.24e2)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t52*_t54*_t60*_t625 + (0.7e1 / 0.36e2)*_hc1[4]*_t11*_t135*_t16*_t391*_t51*_t52*_t54*_t61 + (0.7e1 / 0.18e2)*_hc1[4]*_t11*_t16*_t217*_t391*_t51*_t52*_t54*_t61 - _t1013*_t1208 - 0.35e2 / 0.54e2*_t1015 - _t11*_t1219*_t536 + (0.1e1 / 0.12e2)*_t11*_t135*_t390*_t51*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_t11*_t217*_t390*_t51*_t54*_t61*_t63*_t64*_t66 - _t1168*_t1216*_t635 - _t1172*_t503 - _t1204*_t211 - _t1209*_t529 - _t1210*_t1359 - _t1211*_t406 - _t1212*_t1213 - 0.35e2 / 0.27e2*_t1214 - _t1218*_t131*_t630 - _t1221*_t639 - _t1222*_t1224 - _t1223*_t1225*_t211 - _t1227 - _t133*_t612 - _t133*_t625 - _t135*_t1362*_t612 - _t135*_t1362*_t625 - _t1355*_t361 - _t1358*_t140 - _t1359*_t410 - _t1360*_t140 - _t1361*_t532 - _t532*_t631) - 0.1e1 / 0.16e2*_t628*_t932) - _t292 + _t440*_t616 + _t488*_t656 - _t604 + _t606) + _t1146*_t1420 + _t1328*_t1425 + _t1331 + _t1335 - _t1336 + _t1341 + _t1363 + _t1364 + _t1365 + _t1366 - _t1367 - _t1368 - _t1370 + _t1374 + _t1375 + _t1376 + _t1377 + _t1379 + _t1380 - _t1382 - _t1383 - _t1384 - _t1385 + _t1387 - _t1389 - _t1390 - _t1391 - _t1393 + _t1395 + _t1396 + _t1397 + _t1399 - _t1401 - _t1402 - _t1403 - _t1404 - _t1406 - _t1407 - _t1408 - _t1409 - _t1410 - _t1411 - _t1412 + _t1421*_t1422 + _t1423*(_hc7[20]*_t104 - _t194) + _t1424*_t595 + _t196*(-_hc7[20]*_t168 - _hc7[20]*_t915 + _t101*_t1419 - _t1127 - _t1133*(_t1414 + _t1415) + (0.56e2 / 0.9e1)*_t12*_t143*_t593 - _t1417 + 0.4e1*_t591*_t7*_t81) + _t292 + _t474*_t666 + _t587*_t677 + _t600*_t673 + _t604 - _t606 + _t673*_t737) + _t1277*_t571 + _t1332*_t1426 + _t1333*_t1427 - _t1334*_t1394 + _t1337 - _t1369*_t227*_t81 - _t1369*_t83 + _t314 + _t678;
  const double d3F_dnb3 = _t1*(_hc8[0]*(_hc0[1]*_t1428 + 0.3e1*_t1082*_t1460*_t222 + 0.3e1*_t1239*_t647 + 0.2e1*_t1240*_t647 + _t1338*_t200 + _t1371*_t1460 - 0.3e1*_t1372*_t208 + _t1381*_t616 - _t1386*_t648 + _t1413 + _t1429*_t482 + _t1434*_t158 - _t1450 - _t1452 - _t1454 - _t1455 + _t1457 + _t1458 + _t1459*_t646 - _t1461 - _t1462 - _t1463 - _t1464 + _t1465 + _t1466 - _t1467 + _t1468 + _t1469 + _t1470 - _t1471 - _t1472 - _t1473 + _t1474 + _t1475 + _t1476 + _t1477 + _t1478 + _t1479 + _t1480 + _t155*(-0.3e1 / 0.4e1*_t1166*_t626 - 0.3e1 / 0.16e2*_t1166*_t628 - _t1173*_t1437 - _t1197*_t645 - _t1197*(-_t11*_t1438 - _t11*_t1439 + _t11*_t1440 - _t11*_t1441 - _t11*_t1442 + _t11*_t1443 + _t11*_t1444 + _t11*_t1445 - _t11*_t1447 + _t529*_t988 + _t993) + (0.3e1 / 0.4e1)*_t121*_t125*_t126*_t211*_t645 + (0.3e1 / 0.4e1)*_t121*_t125*_t126*_t220*_t612 + (0.3e1 / 0.4e1)*_t121*_t125*_t126*_t220*_t625 - _t122*_t1430 - _t122*_t1436 + (0.1e1 / 0.4e1)*_t125*_t126*_t57*((0.1e1 / 0.6e1)*_hc1[0]*_t11*_t116*_t209*_t54*_t61*_t63*_t630*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t116*_t217*_t54*_t61*_t617*_t63*_t64*_t66 + (0.7e1 / 0.6e1)*_hc1[0]*_t11*_t121*_t129*_t143*_t211*_t217*_t51*_t54*_t64*_t66 + (0.7e1 / 0.12e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t54*_t60*_t612*_t64*_t66 + (0.7e1 / 0.12e2)*_hc1[0]*_t11*_t121*_t129*_t143*_t54*_t60*_t625*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t1217*_t376*_t377*_t54*_t60*_t612*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t1430*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t1431*_t211*_t376*_t377*_t54*_t60*_t63*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t209*_t217*_t348*_t500*_t54*_t61*_t63*_t64*_t66 + (0.1e1 / 0.6e1)*_hc1[0]*_t11*_t211*_t376*_t377*_t54*_t60*_t625*_t63*_t64*_t66 + (0.1e1 / 0.2e1)*_hc1[0]*_t11*_t217*_t376*_t377*_t51*_t54*_t612*_t63*_t64*_t66 + (0.35e2 / 0.18e2)*_hc1[0]*_t11*_t217*_t394*_t51*_t54*_t61*_t64*_t66 + (0.1e1 / 0.12e2)*_hc1[0]*_t11*_t51*_t54*_t61*_t63*_t64*_t66*(-_t1432 - _t1433) + (0.1e1 / 0.4e1)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t211*_t217*_t51*_t52*_t54 + (0.1e1 / 0.8e1)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t52*_t54*_t60*_t612 + (0.1e1 / 0.8e1)*_hc1[4]*_t11*_t121*_t129*_t139*_t16*_t52*_t54*_t60*_t625 + (0.7e1 / 0.12e2)*_hc1[4]*_t11*_t16*_t217*_t391*_t51*_t52*_t54*_t61 - _t1002*_t1430 - _t1005*_t1359 - _t1007*_t1448 - _t1011*_t1359 - _t1012*_t1361 - _t1012*_t631 - _t1017*_t1449*_t612 - _t1017*_t1449*_t625 - _t1021*_t1448*_t630 - _t1022*_t1223*_t1448*_t217 - _t1028 + (0.1e1 / 0.4e1)*_t11*_t217*_t390*_t51*_t54*_t61*_t63*_t64*_t66 - _t1213*_t997 - 0.35e2 / 0.18e2*_t1214 - _t1358*_t996 - _t1360*_t996 - _t1430*_t361 - _t1431*_t215 - _t1436*_t361 - _t215*_t625) + (0.1e1 / 0.4e1)*_t126*_t1357*_t220*_t356*_t57 + (0.1e1 / 0.2e1)*_t126*_t219*_t356*_t57*_t645 + (0.1e1 / 0.64e2)*_t126*_t57*(_t627 * _t627 * _t627)*_t930 - _t1356*_t626 - _t1431*_t212 - _t1437*_t219 - _t212*_t625) + _t208*_t422*_t629 + 0.3e1*_t548*_t616) + _t1144*(_t239 * _t239 * _t239) + _t1151 + 0.3e1*_t1322*_t1420 + _t1450 + _t1452 + _t1454 + _t1455 - _t1457 - _t1458 + _t1461 + _t1462 + _t1463 + _t1464 - _t1465 - _t1466 + _t1467 - _t1468 - _t1469 - _t1470 + _t1471 + _t1472 + _t1473 - _t1474 - _t1475 - _t1476 - _t1477 - _t1478 - _t1479 - _t1480 + _t196*(_hc7[20]*_t1428 + _t1128 + _t1135*_t1325 - _t1318*(_hc10[31]*_t660 + _t1484) - _t1417 + _t1419*_t200 + _t1429*_t591 - 0.440e3 / 0.27e2*_t1481/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1482*_t1483) + 0.3e1*_t598*_t666 + 0.3e1*_t673*_t797 + _t673*_t799 + _t799*(_t1326 + _t1481*_t1482 - _t1483*_t1485 + 0.2e1*_t668 + 0.2e1*_t669)) + _t1031*_t1427 + _t1051*_t653 + _t1089*_t571 - _t1105*_t662 - _t1112*_t1392 - _t1112*_t1394 + _t1152 - _t1373*_t83 + _t1451*_t226 + _t1451*_t270 - _t1451*_t571 - _t1456*_t227 + 0.6e1*_t233*_t598 + 0.3e1*_t667 + 0.3e1*_t674 + 0.3e1*_t676;
  const double d3F_dna2_dgaa = _t1557;
  const double d3F_dna2_dgab = _t1*(_hc8[0]*(-_t1041*_t765 + _t1073*_t765 - _t1269*_t1572*_t1573 + _t1498*_t765 + (0.1e1 / 0.24e2)*_t1504 - 0.1e1 / 0.24e2*_t1507 + _t1510*_t1574 + (0.1e1 / 0.24e2)*_t1518 + _t155*(_t1207*_t763 + (0.3e1 / 0.32e2)*_t1488 + (0.3e1 / 0.128e3)*_t1489 + _t1490*_t763 - 0.5e1 / 0.48e2*_t1492 + _t1558*_t325 + _t1558*_t354 - _t412*_t764 - _t511*((0.1e1 / 0.3e1)*_hc1[0]*_t135*_t51*_t54*_t61*_t63*_t64*_t66 - _t1559 - _t406*_t983) + _t512*_t762 + _t542*((0.7e1 / 0.9e1)*_t1494 + _t1560 - _t976 - _t978 + _t979 - _t980 - _t982 + _t985 + _t986 + _t987 - _t989)) - _t1561 - _t1562 - _t1563 + _t1565 - _t1566 + _t1568 + _t1570 + _t1571 - _t1577 + _t1578 + _t1580 + _t1587) + _t1145*_t264 + _t1147*_t264 + _t1323*_t771 + _t1324*_t776 + _t1327*_t251 + _t1330*_t1551 + _t1550 + _t1552*_t251 + _t1561 + _t1562 + _t1563 - _t1565 + _t1566 - _t1568 - _t1570 - _t1571 + _t1577 - _t1578 - _t1580 + _t1592 + _t196*(_t101*(_hc11[33]*_t10*_t101*_t243 - _t1588) + _t1546 + _t1590 - _t465*_t743 - _t89*(_hc10[29]*_t10*_t101*_t243 - _t1589)) + _t600*(0.2e1*_hc11[26]*_t10*_t101*_t243 - _t1591)) + _t1324*_t251 + _t1579*_t715 - _t1579*_t726 + _t1594 + _t247*_t297 + 0.2e1*_t739 + 0.2e1*_t772 + 0.2e1*_t773 + 0.2e1*_t777;
  const double d3F_dna2_dgbb = _t1557;
  const double d3F_dna_dnb_dgaa = _t1648;
  const double d3F_dna_dnb_dgab = _t1*(_hc8[0]*(_t1041*_t1652 + _t1075*_t806 + _t1239*_t765 + _t1240*_t765 - _t1388*_t1508 - _t1506*_t222*_t256 + _t1541 + _t155*(-_t1197*_t763 + _t1198*_t763 - _t150*_t1649 + _t1558*_t503 + _t1595*_t763 + _t1596*_t805 - 0.5e1 / 0.96e2*_t1598 + (0.3e1 / 0.128e3)*_t1599 - 0.3e1 / 0.32e2*_t1600 + _t211*_t755 - _t511*_t805 + _t512*_t804 - _t541*_t764 + _t542*(_t1200 - _t1201 + _t1202 - _t1203 - _t1205 + _t1206 + _t1495 + _t1560 + _t1650 - _t211*_t756)) - _t1574*_t1635 + _t1587 + (0.1e1 / 0.24e2)*_t1620 - 0.1e1 / 0.24e2*_t1623 + (0.1e1 / 0.24e2)*_t1636 - _t1651 - _t1653 - _t1655 - _t1656 - _t1657 - _t1658 + _t1660 + _t1661 + _t1662 + _t1663 + _t1664 + _t1665 + _t1666 + _t1670 - _t748 - _t809) + _t1328*_t1673 + _t1421*_t264 + _t1554 + _t1592 + _t1642 + _t1643*_t251 + _t1645*_t251 + _t1646*_t251 + _t1647*_t251 + _t1651 + _t1653 + _t1655 + _t1656 + _t1657 + _t1658 - _t1660 - _t1661 - _t1662 - _t1663 - _t1664 - _t1665 - _t1666 + _t1674 + _t196*(_t101*_t1671 + 0.2e1*_t1638 + _t1672) + _t474*_t812 + _t598*_t771 + _t600*_t815 + _t737*_t815 + _t748 + _t776*_t797 + _t776*_t799 + _t809) + _t1594 + _t779 + _t818;
  const double d3F_dna_dnb_dgbb = _t1648;
  const double d3F_dnb2_dgaa = _t1704;
  const double d3F_dnb2_dgab = _t1*(_hc8[0]*(_t1240*_t806 + _t1459*_t1652 + _t155*(-_t1197*((0.1e1 / 0.3e1)*_hc1[0]*_t217*_t51*_t54*_t61*_t63*_t64*_t66 - _t1559 - _t529*_t983) + _t1198*_t805 + _t1558*_t612 + _t1558*_t625 - 0.5e1 / 0.48e2*_t1597*_t220 + (0.3e1 / 0.32e2)*_t1675 + (0.3e1 / 0.128e3)*_t1676 + _t1677*_t805 + _t1678*_t804 + _t542*(-_t1438 - _t1439 + _t1440 - _t1441 - _t1442 + _t1443 + _t1444 + _t1445 - _t1447 + _t1560 + (0.7e1 / 0.9e1)*_t1601) - _t645*_t764) - _t1574*_t1689 + _t1574*_t1691 + _t1587 - _t1593 + _t1680*_t806 + (0.1e1 / 0.24e2)*_t1686 - 0.1e1 / 0.24e2*_t1690 + (0.1e1 / 0.24e2)*_t1696 - _t1705 - _t1706 + _t1707 - _t1708 + _t1709 + _t1711 + _t1712 - _t1714 + _t1715 + _t1716) + _t1420*_t264 + _t1423*_t251 + _t1425*_t1702 + _t1592 + _t1593 + _t1697*_t264 + _t1699*_t815 + _t1701 + _t1703*_t251 + _t1705 + _t1706 - _t1707 + _t1708 - _t1709 - _t1711 - _t1712 + _t1714 - _t1715 - _t1716 + _t196*(_t1671*_t200 + _t1672 + _t1698) + _t677*_t812 + _t799*(0.2e1*_hc11[26]*_t10*_t200*_t243 - _t1591)) + _t1424*_t251 - _t1579*_t790 + _t1594 + _t1699*_t251 + _t1706*nb + _t247*_t80 + 0.2e1*_t813 + 0.2e1*_t814 + 0.2e1*_t816;
  const double d3F_dnb2_dgbb = _t1704;
  const double d3F_dna2_dta = _t1*(_t1324*_t821 + _t1327*_t266 + _t1549*_t266 + _t1552*_t266 + _t1717*_t266 + _t196*(-_t101*_t462 + _t101*(_hc10[32]*_t101*_t14 - _t462) + _t1132*_t14 + _t459) + _t600*(-_hc10[4]*_t1149 + 0.2e1*_t820)) + 0.2e1*_t822 + 0.2e1*_t823 + 0.2e1*_t824;
  const double d3F_dna2_dtb = _t1*(_t1324*_t827 + _t1327*_t268 + _t1549*_t268 + _t1552*_t268 + _t1717*_t268 + _t196*(_hc10[31]*_t15*_t444 + _t318*_t826) + 0.2e1*_t600*_t827) + 0.2e1*_t828 + 0.2e1*_t829 + 0.2e1*_t830;
  const double d3F_dna_dnb_dta = _t1*(_t1641*_t266 + _t1643*_t266 + _t1645*_t266 + _t1646*_t266 + _t1647*_t266 + _t196*(_t1314*_t14 + _t1315*_t819 - _t200*_t462) + _t600*_t833 + _t737*_t833 + _t797*_t821 + _t799*_t821) + _t825 + _t837;
  const double d3F_dna_dnb_dtb = _t1*(_t1641*_t268 + _t1643*_t268 + _t1645*_t268 + _t1646*_t268 + _t1647*_t268 + _t196*(_t101*_t1718 + _t317*_t826) + _t600*_t838 + _t737*_t838 + _t797*_t827 + _t799*_t827) + _t831 + _t842;
  const double d3F_dnb2_dta = _t1*(_t1423*_t266 + _t1424*_t833 + _t1699*_t833 + _t1700*_t266 + _t1703*_t266 + _t1719*_t266 + _t196*(_t14*_t1414 + _t14*_t1415)) + 0.2e1*_t834 + 0.2e1*_t835 + 0.2e1*_t836;
  const double d3F_dnb2_dtb = _t1*(_t1423*_t268 + _t1699*_t838 + _t1700*_t268 + _t1703*_t268 + _t1719*_t268 + _t196*(_t1484*_t15 + _t1718*_t200 - _t200*_t589 + _t672) + _t799*(-_hc10[1]*_t1485 + 0.2e1*_hc10[21]*_t15*_t200)) + 0.2e1*_t839 + 0.2e1*_t840 + 0.2e1*_t841;
  const double d3F_dna_dgaa2 = _t1765;
  const double d3F_dna_dgaa_dgab = _t1779;
  const double d3F_dna_dgaa_dgbb = _t1765;
  const double d3F_dna_dgab2 = _t1*(_hc8[0]*(_t155*((0.15e2 / 0.256e3)*_t116*_t126*_t150*_t1720*_t1721*_t391*_t61*_t868*_t869*_t930 - 0.5e1 / 0.192e3*_t1723 - _t1780*_t763) + _t1730*(-0.1e1 / 0.96e2*_t123 + (0.1e1 / 0.384e3)*_t125*_t126*_t150*_t57) + _t1731*(-0.1e1 / 0.128e3*_t110 - 0.1e1 / 0.128e3*_t113) + (0.5e1 / 0.192e3)*_t1736 - 0.5e1 / 0.192e3*_t1767 - _t1782 + _t1783 - _t1785 + _t1786 - _t1787*_t765 - _t1789 + _t1790 + _t1795) - _t1753 + _t1754 + _t1755 - _t1756 + _t1757 + _t1759 + _t1776*_t1797 + _t1777*_t1797 + _t1778*_t1797 + _t1782 - _t1783 + _t1785 - _t1786 + _t1789 - _t1790 + _t1798 + _t196*(_hc10[29]*_t101*_t277*_t849 - _t1750 - _t1796) + _t474*_t893 + _t776*_t892) + _t894;
  const double d3F_dna_dgab_dgbb = _t1779;
  const double d3F_dna_dgbb2 = _t1765;
  const double d3F_dnb_dgaa2 = _t1820;
  const double d3F_dnb_dgaa_dgab = _t1828;
  const double d3F_dnb_dgaa_dgbb = _t1820;
  const double d3F_dnb_dgab2 = _t1*(_hc8[0]*(_t155*((0.15e2 / 0.256e3)*_t116*_t126*_t1720*_t1721*_t220*_t391*_t61*_t868*_t869*_t930 - _t1780*_t805 - 0.5e1 / 0.192e3*_t1799) + _t1730*((0.1e1 / 0.384e3)*_t125*_t126*_t220*_t57 - 0.1e1 / 0.96e2*_t212) + _t1731*(-0.1e1 / 0.128e3*_t205 - 0.1e1 / 0.128e3*_t207) - _t1787*_t806 + _t1795 - _t1806*_t1838 + _t1807*_t1838 - _t1830 + _t1831 - _t1833 + _t1834 - _t1836 + _t1837) + _t1797*_t1825 + _t1797*_t1826 + _t1797*_t1827 + _t1798 - _t1809 + _t1810 + _t1811 - _t1812 + _t1813 + _t1815 + _t1830 - _t1831 + _t1833 - _t1834 + _t1836 - _t1837 + _t196*(_hc10[29]*_t200*_t277*_t849 - _t1796 - _t1808) + _t598*_t893 + _t815*_t892) + _t894;
  const double d3F_dnb_dgab_dgbb = _t1828;
  const double d3F_dnb_dgbb2 = _t1820;
  const double d3F_dna_dgaa_dta = _t1842;
  const double d3F_dna_dgaa_dtb = _t1844;
  const double d3F_dna_dgab_dta = _t1*(_t1776*_t266 + _t1777*_t266 + _t1778*_t266 + _t1839*_t251 + _t1845*_t266 + _t1846*_t266 + _t821*_t883) + _t902;
  const double d3F_dna_dgab_dtb = _t1*(_t1776*_t268 + _t1777*_t268 + _t1778*_t268 + _t1845*_t268 + _t1846*_t268 + _t827*_t883 + _t827*_t901) + _t903;
  const double d3F_dna_dgbb_dta = _t1842;
  const double d3F_dna_dgbb_dtb = _t1844;
  const double d3F_dnb_dgaa_dta = _t1849;
  const double d3F_dnb_dgaa_dtb = _t1851;
  const double d3F_dnb_dgab_dta = _t1*(_t1825*_t266 + _t1826*_t266 + _t1827*_t266 + _t1852*_t266 + _t1853*_t266 + _t833*_t883 + _t833*_t901) + _t902;
  const double d3F_dnb_dgab_dtb = _t1*(_t1825*_t268 + _t1826*_t268 + _t1827*_t268 + _t1850*_t251 + _t1852*_t268 + _t1853*_t268 + _t838*_t883) + _t903;
  const double d3F_dnb_dgbb_dta = _t1849;
  const double d3F_dnb_dgbb_dtb = _t1851;
  const double d3F_dna_dta2 = _t1*(_t1329*_t905 + _t1758*_t905 + 0.2e1*_t1839*_t266) + _t906;
  const double d3F_dna_dta_dtb = _t1*(_t1329*_t907 + _t1758*_t907 + _t1839*_t268 + _t1854*_t819*_t826) + _t908;
  const double d3F_dna_dtb2 = _t1*(0.2e1*_hc10[1]*_hc10[21]*_t101*_t472*_t909 + _t1329*_t910 + _t1758*_t910) + _t911;
  const double d3F_dnb_dta2 = _t1*(_t1644*_t905 + _t1814*_t905 + 0.2e1*_t1854*_t832*_t904) + _t906;
  const double d3F_dnb_dta_dtb = _t1*(_t1644*_t907 + _t1814*_t907 + _t1850*_t266 + _t833*_t898) + _t908;
  const double d3F_dnb_dtb2 = _t1*(_t1644*_t910 + _t1814*_t910 + 0.2e1*_t1850*_t268) + _t911;
  const double d3F_dgaa3 = _t1883;
  const double d3F_dgaa2_dgab = _t1896;
  const double d3F_dgaa2_dgbb = _t1883;
  const double d3F_dgaa_dgab2 = _t1903;
  const double d3F_dgaa_dgab_dgbb = _t1896;
  const double d3F_dgaa_dgbb2 = _t1883;
  const double d3F_dgab3 = _t1*(_hc8[0]*((0.1e1 / 0.768e3)*_t1880 + _t1881*((0.15e2 / 0.512e3)*_t72 + 0.15e2 / 0.512e3) + (0.5e1 / 0.512e3)*_t1882 - _t1904 + _t1905 - _t1906) - _t1867*_t1907 + _t1868*_t1907 + _t1872 - 0.3e1*_t1890 - 0.3e1*_t1891 + 0.3e1*_t1892 + 0.3e1*_t1893 + 0.3e1*_t1894 + 0.3e1*_t1901*_t251 + _t1904 - _t1905 + _t1906);
  const double d3F_dgab2_dgbb = _t1903;
  const double d3F_dgab_dgbb2 = _t1896;
  const double d3F_dgbb3 = _t1883;
  const double d3F_dgaa2_dta = _t1914;
  const double d3F_dgaa2_dtb = _t1919;
  const double d3F_dgaa_dgab_dta = _t1921;
  const double d3F_dgaa_dgab_dtb = _t1922;
  const double d3F_dgaa_dgbb_dta = _t1914;
  const double d3F_dgaa_dgbb_dtb = _t1919;
  const double d3F_dgab2_dta = _t1*(_t1901*_t266 + _t1908 - _t1909 + _t1911 + _t1923*_t266);
  const double d3F_dgab2_dtb = _t1*(_t1901*_t268 + _t1915 - _t1916 + _t1917 + _t1923*_t268);
  const double d3F_dgab_dgbb_dta = _t1921;
  const double d3F_dgab_dgbb_dtb = _t1922;
  const double d3F_dgbb2_dta = _t1914;
  const double d3F_dgbb2_dtb = _t1919;
  const double d3F_dgaa_dta2 = _t1925;
  const double d3F_dgaa_dta_dtb = _t1926;
  const double d3F_dgaa_dtb2 = _t1927;
  const double d3F_dgab_dta2 = _t1*(_t1673*_t905 + _t1928*_t905);
  const double d3F_dgab_dta_dtb = _t1*(_t1673*_t907 + _t1928*_t907);
  const double d3F_dgab_dtb2 = _t1*(_t1673*_t910 + _t1928*_t910);
  const double d3F_dgbb_dta2 = _t1925;
  const double d3F_dgbb_dta_dtb = _t1926;
  const double d3F_dgbb_dtb2 = _t1927;
  const double d3F_dta3 = ((_hc10[4]) * (_hc10[4]) * (_hc10[4]))*_t1929/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1929*_t268*_t905;
  const double d3F_dta_dtb2 = _t1929*_t266*_t910;
  const double d3F_dtb3 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]))*_t1929/pow(nb, 0.5e1);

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
