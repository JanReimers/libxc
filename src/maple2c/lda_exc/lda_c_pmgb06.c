/*
  Generated from python/lda_exc/lda_c_pmgb06.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pmgb06
*/

#ifndef _LDA_C_PMGB06_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = log(p->zeta_threshold);
  const double _t6 = log(_t1);
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _t4*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _t4*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (0.1e1 / (_t1 * _t1));
  const double _t15 = _t14*_t4;
  const double _t16 = _t15*n;
  const double _t17 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t14*_t7;
  const double _t19 = _t18*n;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t22 = _t21*_t4;
  const double _t23 = 0.2e1*_t22;
  const double _t24 = (n * n * n);
  const double _t25 = 0.3e1*_t17;
  const double _t26 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.6e1*n;
  const double _t28 = _t21*_t7;
  const double _t29 = _t4/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*_t5, _t7);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t2, _t3*(_t5 * _t5), _t8);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5), _t9);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t2, _t3*(_t5 * _t5 * _t5 * _t5), _t4*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, _t11*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t2, 0, _t11 + _t12*n);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t12 + _t13*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t2, 0, _t10*_t9*n + 0.3e1*_t13);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, _t15*_t17 - _t16);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t2, 0, -_t15 + 0.2e1*_t16 + _t17*_t18 - _t19);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t2, 0, 0.2e1*_t15 + _t17*_t20 - 0.2e1*_t18 + 0.4e1*_t19 - _t20*n);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, _t22*_t24 + _t23*n - _t26);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t2, 0, -_t22*_t27 + _t23 + _t24*_t28 - _t25*_t28 + _t26 + 0.2e1*_t28*n);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t2, 0, 0.11e2*_t17*_t29 - 0.6e1*_t24*_t29 - _t27*_t29 + _t29*(n * n * n * n));
  out[14] = d4f_dz4;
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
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
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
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
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973736767207854*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698627151*_t46 - 0.219483242115*_t47 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.044594587781999998*_t46 - 0.1748976233*_t47 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279835421999999*_t46 - 0.23615562998999998*_t47 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.01328816518*_t8;
  const double _t62 = 0.58482236226346462*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063885170359999997*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.076399177109999994*_t69 + 0.11807781499499999*_t70 - 0.061303398631999996;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947473534415708*_t52;
  const double _t81 = -0.022297293890999999*_t69 + 0.08744881165*_t70 - 0.033551568396000001;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559670843999998*_t46 - 0.47231125997999995*_t47 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189175563999995*_t46 - 0.3497952466*_t47 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078493135754999999*_t69 + 0.1097416210575*_t70 - 0.038873945837999996;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31397254301999999*_t46 - 0.43896648423000001*_t47 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020058189399195128*_t46 + 0.0028043448627363804*_t47 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608195402150197*_t46 - 0.0062761500389881628*_t47 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t64*(0.0001959819466327623*_t46 + 0.0007686308671208958*_t47 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199588554999997*_t118 - 0.17711672249249999*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864495540000003*_t78;
  const double _t124 = 0.026576330360000001*rs + 0.1243628;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.0065921210301623562*_t81;
  const double _t131 = 0.039864495540000003*_t83*_t87;
  const double _t132 = -0.15279835421999999*_t69 + 0.23615562998999998*_t70 - 0.12260679726399999;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148646945499999*_t118 - 0.13117321747499999*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119341687999995*_t46 - 0.94462251995999991*_t47 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696447245269292*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.0065921210301623562*_t98;
  const double _t161 = -0.044594587781999998*_t69 + 0.1748976233*_t70 - 0.067103136792000001;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839506265999996*_t46 - 0.70846688996999996*_t47 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837835112799999*_t46 - 0.6995904932*_t47 - 0.134206273584*rs - 0.48946341912000002;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378376334600001*_t46 - 0.52469286989999997*_t47 - 0.100654705188*rs - 0.36709756434000002;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039246567877499999*_t118 - 0.16461243158625*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698627151*_t69 + 0.219483242115*_t70 - 0.077747891675999992;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62794508603999999*_t46 - 0.87793296846000002*_t47 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47095881452999999*_t46 - 0.65844972634499999*_t47 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015043642049396347*_t69 - 0.0021032586470522852*_t70 + 0.00074504059572781287) + _t102*_t187 + 0.019165551108000001*_t108 - 0.019165551108000001*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947473534415708*rs - 0.039503346997227602) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.012777034071999999*rs - 0.062181399999999998) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.003045614655161265*_t69 + 0.0047071125292411226*_t70 - 0.0024438290613522061) + _t64*(0.00014698645997457172*_t69 - 0.00057647315034067185*_t70 + 0.00022117599961820228) + 0.0065921210301623562*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299382832499995*_t210 + 0.44279180623124997*_t211);
  const double _t213 = 0.10630532144*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053152660720000001*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053152660720000001*_t133;
  const double _t222 = 0.10630532144*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.076399177109999994*_t118 - 0.35423344498499998*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032486556321720157*_t46 + 0.050209200311905303*_t47 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t229 = 0.016243278160860079*_t46 + 0.025104600155952651*_t47 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016722970418250001*_t210 + 0.32793304368749998*_t211);
  const double _t235 = -0.22919753132999998*_t69 + 0.35423344498499998*_t70 - 0.18391019589599999;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559670843999998*_t69 + 0.47231125997999995*_t70 - 0.24521359452799998);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679012531999993*_t46 - 1.4169337799399999*_t47 - 0.36782039179199999*rs - 1.33849194384);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087894947068831416*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017578989413766283*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670867903939*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.022297293890999999*_t118 - 0.26234643494999998*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087894947068831416*_t17*_t179;
  const double _t281 = -0.066891881673000003*_t69 + 0.26234643494999998*_t70 - 0.100654705188;
  const double _t282 = _t156*_t91;
  const double _t283 = _t158*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t161*_t283;
  const double _t286 = _t158*_t81;
  const double _t287 = _t282*_t286;
  const double _t288 = _t180*(-0.089189175563999995*_t69 + 0.3497952466*_t70 - 0.134206273584);
  const double _t289 = _t158*_t161;
  const double _t290 = _t179*_t289;
  const double _t291 = -0.76399177109999994*_t46 - 1.1807781499499999*_t47 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t292 = _t127*_t274*_t291*_t77;
  const double _t293 = _t127*_t77*_t84;
  const double _t294 = _t291*_t293;
  const double _t295 = _t173*_t293;
  const double _t296 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t297 = _t296*(-0.26756752669200001*_t46 - 1.0493857397999999*_t47 - 0.201309410376*rs - 0.73419512868000003);
  const double _t298 = _t177*_t296;
  const double _t299 = _t296*_t96;
  const double _t300 = 0.0087894947068831416*_t185;
  const double _t301 = _t289*_t52;
  const double _t302 = _t178*_t90;
  const double _t303 = _t177*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t302*_t97;
  const double _t306 = _t258*_t305;
  const double _t307 = _t163*_t303*_t81;
  const double _t308 = _t286*_t305;
  const double _t309 = _t14*_t55*_t97;
  const double _t310 = _t281*_t309*_t89;
  const double _t311 = _t184*_t301;
  const double _t312 = _t184*_t261*_t96;
  const double _t313 = _t147*_t148*_t173*_t84*_t86;
  const double _t314 = -0.22297293890999997*_t46 - 0.87448811650000002*_t47 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t315 = _t14*_t155*_t177*_t314*_t92;
  const double _t316 = _t14*_t155*_t92*_t96;
  const double _t317 = _t314*_t316;
  const double _t318 = _t183*_t316;
  const double _t319 = _t177*_t178*_t183*_t309;
  const double _t320 = 0.025554068143999999*_t196;
  const double _t321 = _t20*(0.078493135754999999*_t118 - 0.32922486317249999*_t119);
  const double _t322 = 0.2e1*_t20;
  const double _t323 = -0.235479407265*_t69 + 0.32922486317249999*_t70 - 0.11662183751399999;
  const double _t324 = _t106*_t191;
  const double _t325 = 0.2e1*_t194;
  const double _t326 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t327 = _t322*_t326;
  const double _t328 = _t205*_t207;
  const double _t329 = _t105*_t202*_t48;
  const double _t330 = _t201*_t329;
  const double _t331 = _t206*_t51;
  const double _t332 = _t107*_t190;
  const double _t333 = _t332*(-0.78493135754999999*_t46 - 1.0974162105750001*_t47 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_g0_poly(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = -0.2e1 / 0.15e2*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(-0.3e1 + 0.6e1*M_LN2 + (M_PI * M_PI))/(M_PI * M_CBRTPI) + 0.75239999999999996;

  const double f = 0.081930000000000003*_t1 - 0.01277*_t2 + _t3*rs + 0.001859*(rs * rs * rs * rs);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.038309999999999997*_t1 + 0.0074359999999999999*_t2 + _t3 + 0.16386000000000001*rs;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.022308000000000001*_t1 - 0.076619999999999994*rs + 0.16386000000000001;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.044616000000000003*rs - 0.076619999999999994;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.044616000000000003;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_g0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = exp(-0.75239999999999996*rs);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[2]*_t2;
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t3 - 0.37619999999999998*_t4;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t3 + 0.28305287999999995*_t4 - 0.75239999999999996*_t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t3 - 0.21296898691199995*_t4 + 0.84915863999999985*_t5 - 1.1286*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -1.5047999999999999*_hc0[3]*_t2 + _hc0[4]*_t3 + 0.16023786575258875*_t4 - 0.85187594764799979*_t5 + 1.6983172799999999*_t6;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_g0_m_half(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_poly(p, rs, _hc0);
  const double _t1 = xc_expm1(-0.75239999999999996*rs);
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + 0.1e1 / 0.2e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / 0.2e1)*_hc0[1];
  const double _t4 = -0.75239999999999996*_t1 - 0.75239999999999996;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / 0.2e1)*_hc0[2];
  const double _t6 = 0.5661057599999999*_t1 + 0.5661057599999999;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = (0.1e1 / 0.2e1)*_hc0[3];
  const double _t8 = -0.42593797382399989*_t1 - 0.42593797382399989;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t9 = (0.1e1 / 0.2e1)*_hc0[4];
#endif

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + _t1*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t3 + _t2*_t4 + _t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[1]*_t4 + _t1*_t5 + _t2*_t6 + _t5;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.3e1 / 0.2e1)*_hc0[1]*_t6 + (0.3e1 / 0.2e1)*_hc0[2]*_t4 + _t1*_t7 + _t2*_t8 + _t7;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.2e1*_hc0[1]*_t8 + 0.3e1*_hc0[2]*_t6 + 0.2e1*_hc0[3]*_t4 + _t1*_t9 + _t2*(0.3204757315051775*_t1 + 0.3204757315051775) + _t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_gc0(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_g0_m_half(p, rs, _hc0);

  const double f = _hc0[0] + (0.1e1 / 0.2e1)*(z * z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = z;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.1e1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[4];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_phi(const xc_func_type *p, double n, double z, double *out) {

  const double _t1 = (0.1e1 / 0.3e1)*n;
  double _hc0[15];
  opz_pow_n_gen(p, z, _t1, _hc0);
  double _hc1[15];
  opz_pow_n_gen(p, -z, _t1, _hc1);

  const double f = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[5] - 0.1e1 / 0.2e1*_hc1[5];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = (0.1e1 / 0.2e1)*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9];
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.2e1)*_hc0[12] - 0.1e1 / 0.2e1*_hc1[12];
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.2e1)*_hc0[14] + (0.1e1 / 0.2e1)*_hc1[14];
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = (0.1e1 / 0.6e1)*_hc0[1] + (0.1e1 / 0.6e1)*_hc1[1];
  out[5] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_dz = (0.1e1 / 0.6e1)*_hc0[6] - 0.1e1 / 0.6e1*_hc1[6];
  out[6] = d2f_dn_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_dz2 = (0.1e1 / 0.6e1)*_hc0[10] + (0.1e1 / 0.6e1)*_hc1[10];
  out[7] = d3f_dn_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_dz3 = (0.1e1 / 0.6e1)*_hc0[13] - 0.1e1 / 0.6e1*_hc1[13];
  out[8] = d4f_dn_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = (0.1e1 / 0.18e2)*_hc0[2] + (0.1e1 / 0.18e2)*_hc1[2];
  out[9] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn2_dz = (0.1e1 / 0.18e2)*_hc0[7] - 0.1e1 / 0.18e2*_hc1[7];
  out[10] = d3f_dn2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn2_dz2 = (0.1e1 / 0.18e2)*_hc0[11] + (0.1e1 / 0.18e2)*_hc1[11];
  out[11] = d4f_dn2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = (0.1e1 / 0.54e2)*_hc0[3] + (0.1e1 / 0.54e2)*_hc1[3];
  out[12] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn3_dz = (0.1e1 / 0.54e2)*_hc0[8] - 0.1e1 / 0.54e2*_hc1[8];
  out[13] = d4f_dn3_dz;
  const double d4f_dn4 = (0.1e1 / 0.162e3)*_hc0[4] + (0.1e1 / 0.162e3)*_hc1[4];
  out[14] = d4f_dn4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_Q_num(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*(M_CBRTPI * M_CBRTPI)/(-0.4e1 + 0.4e1*M_LN2);
  const double _t3 = 3.4485100000000002 - _t2;

  const double f = _t1*_t3 + 3.91744*(x * x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 11.752320000000001*_t1 + 0.2e1*_t3*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.2e1*_t2 + 23.504640000000002*x + 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 23.504640000000002;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_Q_den(const xc_func_type *p, double x, double *out) {


  const double f = 3.4485100000000002*(x * x) + 5.84605*x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 6.8970200000000004*x + 5.84605;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 6.8970200000000004;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_Q(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  pmgb_Q_den(p, x, _hc0);
  double _hc1[5];
  pmgb_Q_num(p, x, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = -_hc0[0] + _hc1[0];
  const double _t3 = _t1*_t2;
  const double _t4 = (-0.2e1 + 0.2e1*M_LN2)/(M_PI * M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = -_hc0[1] + _hc1[1];
  const double _t6 = _t1*_t5;
  const double _t7 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t8 = _t2*_t7;
  const double _t9 = -_hc0[1]*_t8 + _t6;
  const double _t10 = _t3 + 0.1e1;
  const double _t11 = _t4/_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = -_t9;
  const double _t13 = _t4/(_t10 * _t10);
  const double _t14 = _t13*_t9;
  const double _t15 = -_hc0[2] + _hc1[2];
  const double _t16 = _t1*_t15;
  const double _t17 = _hc0[1]*_t7;
  const double _t18 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t19 = ((_hc0[1]) * (_hc0[1]));
  const double _t20 = _t18*_t19;
  const double _t21 = _t2*_t20;
  const double _t22 = -_hc0[2]*_t8 + _t16 - 0.2e1*_t17*_t5 + 0.2e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = 0.2e1*_hc0[1]*_t2*_t7 - 0.2e1*_t6;
  const double _t24 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t25 = _t12*_t24*_t4*_t9;
  const double _t26 = _hc0[2]*_t7;
  const double _t27 = 0.6e1*_t2;
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t29 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t28;
  const double _t30 = _hc0[1]*_hc0[2]*_t18*_t27 + _hc1[3]*_t1 - 0.3e1*_t15*_t17 + 0.6e1*_t20*_t5 - 0.3e1*_t26*_t5 - _t27*_t29;
  const double _t31 = -_t22;
  const double _t32 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.3e1*_t22;
  const double _t34 = _t23*_t24*_t4;
#endif

  const double f = _t4*xc_log1p(_t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t11*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t11*_t22 + _t12*_t14;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t11*_t30 + _t14*_t31 + 0.2e1*_t22*_t32 + _t23*_t25;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _t11*(0.24e2*_hc0[1]*_hc0[2]*_t18*_t5 + 0.6e1*((_hc0[2]) * (_hc0[2]))*_t18*_t2 - 0.36e2*_hc0[2]*_t19*_t2*_t28 - 0.4e1*_hc1[3]*_t17 + 0.12e2*_t15*_t18*_t19 - 0.6e1*_t15*_t26 - 0.24e2*_t29*_t5 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2/pow(_hc0[0], 0.5e1)) + _t12*_t33*_t34 + _t13*_t31*_t33 - _t14*_t30 + _t25*(0.4e1*_hc0[1]*_t5*_t7 + 0.2e1*_hc0[2]*_t2*_t7 - 0.2e1*_t16 - 0.4e1*_t21) + 0.3e1*_t30*_t32 + 0.2e1*_t31*_t34*_t9 + _t12*_t23*_t4*_t9*(0.3e1*_hc0[1]*_t2*_t7 - 0.3e1*_t6)/(_t10 * _t10 * _t10 * _t10);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_b0(const xc_func_type *p, double rs, double *out) {


  const double f = 0.78494900000000001*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.78494900000000001;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_gpp1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.040000000000000001*_t1 + 0.43190000000000001*rs + 0.1e1;
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (M_CBRTPI * M_CBRTPI);
  const double _t6 = _t4*_t5;
  const double _t7 = _t6/_t3;
  const double _t8 = _t2*_t7;
  const double _t9 = 0.1e1 - 0.022669999999999999*rs;
  const double _t10 = (0.3e1 / 0.5e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.1e1 / (rs * rs * rs));
  const double _t12 = _t11*_t7;
  const double _t13 = -0.080000000000000002*rs - 0.43190000000000001;
  const double _t14 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t14*_t6;
  const double _t16 = _t15*_t2;
  const double _t17 = (0.1e1 / (rs * rs * rs * rs));
  const double _t18 = _t17*_t7;
  const double _t19 = (0.18e2 / 0.5e1)*_t9;
  const double _t20 = _t11*_t15;
  const double _t21 = _t6/(_t3 * _t3 * _t3);
  const double _t22 = _t2*_t21;
  const double _t23 = -0.16*rs - 0.86380000000000001;
  const double _t24 = _t13*_t23;
  const double _t25 = _t22*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(rs, -0.5e1);
  const double _t27 = _t26*_t7;
  const double _t28 = _t22*_t9;
  const double _t29 = 0.096000000000000002*_t28;
  const double _t30 = _t11*_t21;
  const double _t31 = _t24*_t30;
  const double _t32 = -0.23999999999999999*rs - 1.2957000000000001;
  const double _t33 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t34 = _t15*_t17;
  const double _t35 = 0.0087052799999999993*_t22;
  const double _t36 = 0.76800000000000002*_t30;
  const double _t37 = _t23*_t9;
  const double _t38 = _t13*_t9;
  const double _t39 = _t2*_t33*_t6;
  const double _t40 = _t32*_t39;
  const double _t41 = _t24*_t9;
  const double _t42 = _t32*_t6;
#endif

  const double f = _t10*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.6e1 / 0.5e1*_t12*_t9 + (0.3e1 / 0.5e1)*_t13*_t14*_t2*_t4*_t5*_t9 - 0.013602*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t10*_t25 + 0.054407999999999998*_t12 - 0.027203999999999999*_t13*_t16 - 0.12e2 / 0.5e1*_t13*_t20*_t9 - 0.048000000000000001*_t16*_t9 + _t18*_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.16322399999999998*_t11*_t13*_t14*_t4*_t5 + 0.28800000000000003*_t11*_t14*_t4*_t5*_t9 + (0.54e2 / 0.5e1)*_t13*_t14*_t17*_t4*_t5*_t9 + (0.3e1 / 0.5e1)*_t13*_t2*_t23*_t32*_t33*_t4*_t5*_t9 - _t13*_t29 + 0.0032644799999999997*_t14*_t2*_t4*_t5 - 0.244836*_t18 - _t19*_t31 - _t23*_t29 - 0.040805999999999995*_t25 - 0.72e2 / 0.5e1*_t27*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t10*_t2*_t24*_t42*(-0.32000000000000001*rs - 1.7276)/pow(_t3, 0.5e1) - 0.24e2 / 0.5e1*_t11*_t33*_t41*_t42 - 0.97934399999999999*_t13*_t34 + _t13*_t35 - 0.288e3 / 0.5e1*_t15*_t26*_t38 + (0.108e3 / 0.5e1)*_t17*_t21*_t41 - 0.026115840000000001*_t20 + _t23*_t35 - 0.054407999999999998*_t24*_t40 + 1.3057920000000001*_t27 + 0.023040000000000001*_t28 + 0.32644799999999996*_t31 - 1.7280000000000002*_t34*_t9 + _t36*_t37 + _t36*_t38 - 0.14400000000000002*_t37*_t40 - 0.192*_t38*_t40 - 0.14399999999999999*_t39*_t41 + 0.72e2*_t7*_t9/pow(rs, 0.6e1);
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_D2(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = 0.67600000000000005*_t1 - 0.38800000000000001*rs;
  const double _t3 = (0.1e1 / (_t1));
  const double _t4 = exp(-0.54700000000000004*rs);
  const double _t5 = _t3*_t4;
  const double _t6 = _t2*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 1.3520000000000001*rs - 0.38800000000000001;
  const double _t8 = (0.1e1 / (rs * rs * rs));
  const double _t9 = _t4*_t8;
  const double _t10 = _t2*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _t5*_t7;
  const double _t12 = _t7*_t9;
  const double _t13 = (0.1e1 / (rs * rs * rs * rs));
  const double _t14 = _t13*_t4;
  const double _t15 = _t14*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = _t4/pow(rs, 0.5e1);
  const double _t17 = _t16*_t2;
#endif

  const double f = _t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.2e1*_t10 + _t3*_t4*_t7 - 0.54700000000000004*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 2.1880000000000002*_t10 - 1.0940000000000001*_t11 - 0.4e1*_t12 + 0.6e1*_t15 + 1.3520000000000001*_t5 + 0.29920900000000006*_t6;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -1.7952540000000003*_t10 + 0.18e2*_t13*_t4*_t7 - 9.8460000000000001*_t15 - 0.24e2*_t17 + 0.89762700000000017*_t3*_t4*_t7 + 6.5640000000000001*_t4*_t7*_t8 - 2.2186320000000004*_t5 - 0.16366732300000003*_t6 - 8.1120000000000001*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 1.3093385840000002*_t10 - 0.65466929200000012*_t11 - 7.1810160000000014*_t12 - 39.384*_t14*_t7 + 48.671999999999997*_t14 + 10.771524000000003*_t15 - 0.96e2*_t16*_t7 + 52.512*_t17 + 0.120e3*_t2*_t4/pow(rs, 0.6e1) + 2.4271834080000008*_t5 + 0.089526025681000029*_t6 + 17.749056000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_D3(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs) - 4.9500000000000002*rs;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = exp(-0.31*rs);
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*rs - 4.9500000000000002;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = _t3*_t7;
  const double _t9 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t4*_t6;
  const double _t11 = _t6*_t8;
  const double _t12 = pow(rs, -0.5e1);
  const double _t13 = _t12*_t3;
  const double _t14 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t3/pow(rs, 0.6e1);
  const double _t16 = _t1*_t15;
#endif

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2*_t3*_t6 - 0.31*_t5 - 0.3e1*_t9;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.62*_t10 - 0.6e1*_t11 + 0.12e2*_t14 + 0.2e1*_t4 + 0.096100000000000005*_t5 + 1.8599999999999999*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.36e2*_t12*_t3*_t6 - 11.16*_t14 - 0.60e2*_t16 + 0.2883*_t2*_t3*_t6 + 5.5800000000000001*_t3*_t6*_t7 - 1.8599999999999999*_t4 - 0.029791000000000002*_t5 - 0.18e2*_t8 - 0.8649*_t9;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.360e3*_t1*_t3/pow(rs, 0.7e1) - 0.11916399999999999*_t10 - 3.4596*_t11 - 44.640000000000001*_t13*_t6 + 0.144e3*_t13 + 6.9192*_t14 - 0.240e3*_t15*_t6 + 74.400000000000006*_t16 + 1.1532*_t4 + 0.0092352100000000006*_t5 + 22.32*_t8 + 0.35749200000000003*_t9;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_cc4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_hc0[0] + 0.1e1 / 0.4e1;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t13;
  const double _t16 = (rs * rs);
  const double _t17 = (0.3e1 / 0.20e2)/_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _t14*_t17;
  const double _t20 = (0.1e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / 0.6e1)*_t2;
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = (0.4e1 / 0.9e1)*_t27;
  const double _t29 = (0.1e1 / 0.6e1)*_t8;
  const double _t32 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t36 = (0.1e1 / 0.9e1)*_t16;
  const double _t37 = (0.1e1 / (_t7 * _t7));
  const double _t38 = (0.4e1 / 0.9e1)*_t37;
  const double _t41 = (POW_1_3(_t8) * POW_1_3(_t8));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = (rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = (0.2e1 / 0.27e2)*_t45;
  const double _t47 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t50 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t51 = (0.1e1 / 0.4e1)*_hc0[9];
  const double _t52 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t53 = (0.28e2 / 0.27e2)*_t52;
  const double _t54 = (0.1e1 / 0.3e1)*_t37;
  const double _t55 = (0.4e1 / 0.9e1)*_t16;
  const double _t58 = (0.1e1 / (_t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _t46*_t47;
  const double _t61 = _t46*_t50;
  const double _t63 = pow(_t1, -0.5e1);
  const double _t64 = (0.16e2 / 0.27e2)*_t45;
  const double _t65 = pow(_t7, -0.5e1);
  const double _t67 = _hc0[9]*_t27;
  const double _t69 = (0.1e1 / 0.6e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = (0.28e2 / 0.27e2)*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = (0.2e1 / 0.81e2)*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t75 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = (0.160e3 / 0.81e2)*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _t4*_t9;
  const double _t83 = (0.3e1 / 0.10e2)/_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t87 = _t14*_t83;
  const double _t90 = (0.1e1 / 0.3e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = (0.2e1 / 0.9e1)*_t16;
  const double _t101 = (0.2e1 / 0.3e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = (0.10e2 / 0.9e1)*_t16;
  const double _t103 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t105 = (0.52e2 / 0.27e2)*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t108 = (0.9e1 / 0.10e2)/_t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _t108*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = 0.2e1*_t11;
  const double _t118 = (0.18e2 / 0.5e1)/pow(rs, 0.5e1);
#endif
  double _hc1[5];
  pmgb_gpp1(p, _t6, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.2e1, _hc2);
  double _hc3[5];
  pmgb_gpp1(p, _t10, _hc3);
  double _hc4[5];
  pmgb_D2(p, rs, _hc4);
  double _hc5[15];
  pmgb_phi(p, 0.8e1, z, _hc5);
  const double _t12 = (0.1e1 / 0.4e1)*_hc2[0] + 0.1e1 / 0.4e1;
  const double _t15 = _hc5[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / 0.4e1)*_hc3[0];
  const double _t21 = _hc1[1]*_t11;
  const double _t22 = _t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t25 = _hc1[1]*_t6;
  const double _t26 = _hc0[5]*_t25;
  const double _t30 = _hc3[1]*_t10;
  const double _t31 = _hc2[5]*_t30;
  const double _t33 = _hc1[2]*_t13*_t32;
  const double _t34 = _t11*_t33;
  const double _t35 = _t27*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _hc3[1]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t10*_t39;
  const double _t42 = _hc3[2]*_t13*_t41;
  const double _t43 = _t12*_t42;
  const double _t44 = _t37*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc1[3]*_t11;
  const double _t49 = _t47*_t48;
  const double _t56 = _t34*_t52;
  const double _t57 = _hc2[5]*_t42;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _hc0[5]*_hc1[3];
  const double _t62 = _hc2[5]*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc3[3]*_t12;
  const double _t68 = _hc0[5]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _hc2[9]*_t37;
  const double _t76 = _hc1[4]*_t75;
  const double _t77 = _t11*_t76;
  const double _t80 = _hc3[4]*_t79;
  const double _t81 = _t12*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _hc4[1]*_t7;
  const double _t84 = _t21*_t75;
  const double _t85 = _t39*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = _hc1[1]*_t75;
  const double _t88 = (0.1e1 / 0.4e1)*_hc2[5];
  const double _t89 = _hc3[1]*_t79;
  const double _t91 = _t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.4e1)*_t86;
  const double _t93 = _hc0[9]*_t92;
  const double _t94 = (0.1e1 / 0.4e1)*_t89;
  const double _t95 = _hc2[9]*_t94;
  const double _t97 = _t48*_t52;
  const double _t98 = _t58*_t66;
  const double _t99 = _hc0[5]*_t86;
  const double _t100 = _hc2[5]*_t89;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _t33*_t51;
  const double _t106 = (0.1e1 / 0.2e1)*_hc2[5];
  const double _t107 = (0.1e1 / 0.4e1)*_hc2[9]*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = _hc1[3]*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc3[3]*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc4[3]*_t7;
  const double _t114 = _hc1[3]*_t2;
  const double _t116 = _hc3[3]*_t8;
  const double _t117 = 0.2e1*_t12;
#endif

  const double f = _hc1[0]*_t11 + _hc3[0]*_t12 + _hc4[0]*_t1*_t7 - _t15*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.4e1)*_hc0[5]*_hc1[0] - _hc2[5]*_t18 + (0.1e1 / 0.3e1)*_hc3[1]*_t12*_t4*_t8*_t9*rs - _hc4[0]*_t1 + _hc4[0]*_t7 - _hc5[1]*_t19 - _t20*_t22;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t23 + _hc2[9]*_t18 - 0.2e1*_hc4[0] - _hc5[2]*_t19 + _t22*_t28 - _t24*_t26 - _t29*_t31 + _t35*_t36 + _t36*_t44 + _t38*_t40;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.1e1 / 0.4e1)*_hc0[12]*_hc1[0] + (0.1e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t27*_t3*_t4*rs + (0.1e1 / 0.12e2)*_hc0[5]*_hc1[2]*_t13*_t16*_t27*_t32 - _hc2[12]*_t18 + (0.1e1 / 0.4e1)*_hc2[9]*_hc3[1]*_t4*_t8*_t9*rs + (0.28e2 / 0.27e2)*_hc3[1]*_t12*_t4*_t58*_t9*rs + (0.4e1 / 0.9e1)*_hc3[2]*_t12*_t13*_t16*_t41*_t58 + (0.2e1 / 0.27e2)*_hc3[3]*_t12*_t45*_t50 - _hc5[3]*_t19 - 0.1e1 / 0.12e2*_t16*_t37*_t57 - _t2*_t25*_t51 - _t22*_t53 - _t31*_t54 - _t46*_t49 - _t55*_t56;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[12]*_t20*_t25 + _hc0[14]*_t23 - _hc2[12]*_t30*_t70 + _hc2[14]*_t18 - _hc5[4]*_t19 + (0.280e3 / 0.81e2)*_t22*_t47 + (0.2e1 / 0.3e1)*_t25*_t67 - _t26*_t53 + (0.2e1 / 0.3e1)*_t30*_t72 - _t31*_t71 + _t33*_t67*_t69 + _t34*_t47*_t78 + (0.280e3 / 0.81e2)*_t40*_t50 + _t42*_t69*_t72 + _t43*_t50*_t78 + _t48*_t63*_t64 - _t52*_t55*_t68 - _t55*_t57*_t58 - _t59*_t60 - _t61*_t62 + _t63*_t74*_t77 + _t64*_t65*_t66 + _t65*_t74*_t81;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t82 + _t15*_t83 + _t84 + _t85;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.1e1 / 0.4e1)*_hc0[5]*_t86 - _hc4[1]*_t1 + _hc5[1]*_t87 - _t20*_t84 + _t43*_t8*_t90 + _t70*_t85 + _t82 - _t88*_t89 - _t90*_t91;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc4[1] + _hc5[2]*_t87 - _t100*_t29 + _t101*_t35 + _t101*_t44 - _t24*_t68*rs - _t24*_t99 + _t28*_t84 - _t29*_t57*rs + _t38*_t85 + _t93 + _t95 + _t96*_t97 + _t96*_t98;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[12]*_t92 - _hc2[12]*_t94 + _hc5[3]*_t87 - _t100*_t54 - _t102*_t49 + _t102*_t50*_t66 + _t103*_t27*_t33*rs - _t104*_t2*rs + _t105*_t43*_t58 - _t105*_t56 - _t106*_t37*_t42*rs + _t107*_t8*rs - _t2*_t93 + (0.1e1 / 0.3e1)*_t27*_t99 + _t52*_t59*_t69 - _t53*_t84 - _t58*_t62*_t69 - _t60*_t77 + _t61*_t81 + _t71*_t85 + _t8*_t95;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[2]*_t1*_t7 - _t108*_t15 + _t34 + _t43;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.1e1 / 0.4e1)*_hc0[5]*_hc1[2]*_t13*_t32 + (0.2e1 / 0.3e1)*_hc3[2]*_t12*_t13*_t41*_t8 + (0.2e1 / 0.3e1)*_hc3[3]*_t12*_t37*rs - _hc4[2]*_t1 + _hc4[2]*_t7 - _hc5[1]*_t110 - _t101*_t109*_t11 - _t42*_t88 - 0.2e1 / 0.3e1*_t91;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[5]*_t109*_t90 - _hc2[5]*_t111*_t90 - 0.2e1*_hc4[2] - _hc5[2]*_t110 + _t104 + _t107 + _t112*_t97 + _t112*_t98 - _t20*_t68 + (0.10e2 / 0.9e1)*_t35 + (0.10e2 / 0.9e1)*_t44 + _t52*_t77*_t96 - _t57*_t70 + _t58*_t81*_t96;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t113 + _t114*_t115 + _t116*_t117 + _t118*_t15;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -0.2e1 / 0.3e1*_hc1[4]*_t11*_t27*_t6 + (0.2e1 / 0.3e1)*_hc3[4]*_t10*_t12*_t37 - _hc4[3]*_t1 + _hc5[1]*_t118*_t14 + _t103*_t114 - _t106*_t116 - _t109*_t115 + _t111*_t117 + _t113;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc4[4]*_t1*_t7 + _t115*_t2*_t76 + _t117*_t8*_t80 - 0.18e2*_t15/pow(rs, 0.6e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_cc5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(_t2);
  const double _t4 = M_CBRT2;
  const double _t5 = _t4*rs;
  const double _t6 = _t3*_t5;
  const double _t7 = 0.1e1 - z;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = POW_1_3(_t8);
  const double _t10 = _t5*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_hc0[0] + 0.1e1 / 0.4e1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.3e1)*_t2;
  const double _t19 = (0.1e1 / 0.3e1)*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = (0.1e1 / 0.6e1)*_t2;
  const double _t25 = (0.1e1 / (_t1 * _t1));
  const double _t26 = (0.4e1 / 0.9e1)*_t25;
  const double _t27 = (0.1e1 / 0.6e1)*_t8;
  const double _t30 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t34 = (rs * rs);
  const double _t35 = (0.1e1 / 0.9e1)*_t34;
  const double _t36 = (0.1e1 / (_t7 * _t7));
  const double _t37 = (0.4e1 / 0.9e1)*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = (rs * rs * rs);
  const double _t42 = (0.2e1 / 0.27e2)*_t41;
  const double _t43 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t47 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t48 = _t42*_t47;
  const double _t49 = (0.1e1 / 0.3e1)*_t25;
  const double _t50 = (0.1e1 / 0.4e1)*_hc0[9];
  const double _t52 = (0.1e1 / 0.12e2)*_t34;
  const double _t53 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t54 = (0.28e2 / 0.27e2)*_t53;
  const double _t55 = (0.1e1 / 0.3e1)*_t36;
  const double _t57 = (0.4e1 / 0.9e1)*_t34;
  const double _t60 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t61 = (0.28e2 / 0.27e2)*_t60;
  const double _t62 = _t57*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t42*_t43;
  const double _t66 = pow(_t1, -0.5e1);
  const double _t67 = (0.16e2 / 0.27e2)*_t41;
  const double _t68 = pow(_t7, -0.5e1);
  const double _t69 = _hc0[9]*_t25;
  const double _t70 = (0.1e1 / 0.6e1)*_t34;
  const double _t72 = (0.2e1 / 0.81e2)*(rs * rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = _t3*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = (0.160e3 / 0.81e2)*_t34;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t77 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = (0.1e1 / 0.4e1)*_hc0[5];
  const double _t87 = (0.1e1 / 0.3e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.2e1 / 0.9e1)*_t34;
  const double _t99 = (0.2e1 / 0.3e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = (0.10e2 / 0.9e1)*_t34;
  const double _t101 = (0.1e1 / 0.2e1)*_hc0[5];
  const double _t103 = (0.52e2 / 0.27e2)*rs;
  const double _t109 = (0.16e2 / 0.9e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = 0.2e1*_t11;
#endif
  double _hc1[5];
  pmgb_gpp1(p, _t6, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.2e1, _hc2);
  double _hc3[5];
  pmgb_gpp1(p, _t10, _hc3);
  double _hc4[5];
  pmgb_D3(p, rs, _hc4);
  const double _t12 = (0.1e1 / 0.4e1)*_hc2[0] + 0.1e1 / 0.4e1;
  const double _t13 = _hc4[0]*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t15 = (0.1e1 / 0.4e1)*_hc3[0];
  const double _t17 = _hc1[1]*_t11;
  const double _t18 = _t17*_t6;
  const double _t20 = _hc3[1]*_t12;
  const double _t21 = _t10*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _hc1[1]*_t6;
  const double _t24 = _hc0[5]*_t23;
  const double _t28 = _hc3[1]*_t10;
  const double _t29 = _hc2[5]*_t28;
  const double _t31 = _hc1[2]*(POW_1_3(_t2) * POW_1_3(_t2))*_t30;
  const double _t32 = _t11*_t31;
  const double _t33 = _t25*_t32;
  const double _t38 = _hc3[2]*_t30*(POW_1_3(_t8) * POW_1_3(_t8));
  const double _t39 = _t12*_t38;
  const double _t40 = _t36*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[3]*_t11;
  const double _t45 = _t43*_t44;
  const double _t46 = _hc3[3]*_t12;
  const double _t51 = _hc0[5]*_t31;
  const double _t56 = (0.1e1 / 0.4e1)*_hc2[9];
  const double _t58 = _t32*_t53;
  const double _t59 = _hc2[5]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _hc0[5]*_hc1[3];
  const double _t65 = _hc2[5]*_hc3[3];
  const double _t71 = _hc2[9]*_t36;
  const double _t74 = _hc1[4]*_t73;
  const double _t75 = _t11*_t74;
  const double _t78 = _hc3[4]*_t77;
  const double _t79 = _t12*_t78;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t80 = _hc4[1]*_t7;
  const double _t81 = _t17*_t73;
  const double _t82 = _t20*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[1]*_t73;
  const double _t85 = (0.1e1 / 0.4e1)*_hc2[5];
  const double _t86 = _hc3[1]*_t77;
  const double _t88 = _t2*_t32;
  const double _t89 = _t39*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = (0.1e1 / 0.4e1)*_t84;
  const double _t91 = _hc0[9]*_t90;
  const double _t92 = (0.1e1 / 0.4e1)*_t86;
  const double _t93 = _hc2[9]*_t92;
  const double _t95 = _t44*_t53;
  const double _t96 = _t46*_t60;
  const double _t97 = _hc0[5]*_t84;
  const double _t98 = _hc2[5]*_t86;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t31*_t50;
  const double _t104 = (0.1e1 / 0.2e1)*_hc2[5];
  const double _t105 = _t38*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = _hc4[2]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc1[3]*_t25;
  const double _t108 = _hc3[3]*_t36;
  const double _t110 = _hc4[3]*_t7;
  const double _t111 = _hc1[3]*_t2;
  const double _t113 = _hc3[3]*_t8;
  const double _t114 = 0.2e1*_t12;
#endif

  const double f = _hc1[0]*_t11 + _hc3[0]*_t12 + _t1*_t13;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[5]*_t14 - _hc2[5]*_t15 - _hc4[0]*_t1 + _t13 - _t16*_t18 + _t19*_t21;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t14 + _hc2[9]*_t15 - 0.2e1*_hc4[0] + _t18*_t26 + _t21*_t37 - _t22*_t24 - _t27*_t29 + _t33*_t35 + _t35*_t40;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t14 - _hc2[12]*_t15 - _t18*_t54 - _t2*_t23*_t50 + _t21*_t61 + _t24*_t49 + _t25*_t51*_t52 + _t28*_t56*_t8 - _t29*_t55 - _t36*_t52*_t59 + _t39*_t62 - _t42*_t45 + _t46*_t48 - _t57*_t58;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[12]*_t16*_t23 + _hc0[14]*_t14 - _hc2[12]*_t19*_t28 + _hc2[14]*_t15 + (0.280e3 / 0.81e2)*_t18*_t43 + (0.280e3 / 0.81e2)*_t21*_t47 + (0.2e1 / 0.3e1)*_t23*_t69 - _t24*_t54 + (0.2e1 / 0.3e1)*_t28*_t71 - _t29*_t61 + _t31*_t69*_t70 + _t32*_t43*_t76 + _t38*_t70*_t71 + _t39*_t47*_t76 + _t44*_t66*_t67 + _t46*_t67*_t68 - _t48*_t65 - _t51*_t53*_t57 - _t59*_t62 - _t63*_t64 + _t66*_t72*_t75 + _t68*_t72*_t79;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t80 + _t81 + _t82;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc4[1]*_t1 - _t16*_t81 + _t19*_t82 + _t80 + _t83*_t84 - _t85*_t86 - _t87*_t88 + _t87*_t89;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -0.2e1*_hc4[1] - _t22*_t51*rs - _t22*_t97 + _t26*_t81 - _t27*_t59*rs - _t27*_t98 + _t33*_t99 + _t37*_t82 + _t40*_t99 + _t91 + _t93 + _t94*_t95 + _t94*_t96;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[12]*_t90 - _hc2[12]*_t92 - _t100*_t45 + _t100*_t46*_t47 + _t101*_t25*_t31*rs - _t102*_t2*rs + _t103*_t39*_t60 - _t103*_t58 - _t104*_t36*_t38*rs + _t105*_t8*rs - _t2*_t91 + _t48*_t79 + _t49*_t97 + _t53*_t63*_t70 - _t54*_t81 - _t55*_t98 - _t60*_t65*_t70 + _t61*_t82 - _t64*_t75 + _t8*_t93;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t106 + _t32 + _t39;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc4[2]*_t1 + _t106 - _t107*_t11*_t99 + _t108*_t12*_t99 + _t31*_t83 - _t38*_t85 - 0.2e1 / 0.3e1*_t88 + (0.2e1 / 0.3e1)*_t89;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[5]*_t107*_t87 - _hc2[5]*_t108*_t87 - 0.2e1*_hc4[2] + _t102 + _t105 + _t109*_t95 + _t109*_t96 - _t16*_t51 - _t19*_t59 + (0.10e2 / 0.9e1)*_t33 + (0.10e2 / 0.9e1)*_t40 + _t53*_t75*_t94 + _t60*_t79*_t94;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t110 + _t111*_t112 + _t113*_t114;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -0.2e1 / 0.3e1*_hc1[4]*_t11*_t25*_t6 + (0.2e1 / 0.3e1)*_hc3[4]*_t10*_t12*_t36 - _hc4[3]*_t1 + _t101*_t111 - _t104*_t113 - _t107*_t112 + _t108*_t114 + _t110;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = _hc4[4]*_t1*_t7 + _t112*_t2*_t74 + _t114*_t78*_t8;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_C2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_gc0(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = (0.1e1 / (rs * rs * rs));
  const double _t3 = (0.3e1 / 0.8e1)*_t2;
  const double _t4 = 0.1e1 - z;
  const double _t5 = _hc0[0]*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t1*_t3;
  const double _t8 = _hc0[1]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (0.3e1 / 0.4e1)*_t2;
  const double _t10 = _hc0[1]*_t9;
  const double _t11 = _hc0[2]*_t2;
  const double _t12 = _t1*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (0.9e1 / 0.4e1)*_hc0[1];
  const double _t14 = (0.9e1 / 0.8e1)*_t11;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (rs * rs * rs * rs));
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = (0.9e1 / 0.8e1)*_t16;
  const double _t18 = _t1*_t17;
  const double _t19 = _hc0[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t3*_t4;
  const double _t21 = _hc0[1]*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t13*_t15;
  const double _t23 = _hc0[2]*_t1;
  const double _t24 = (0.27e2 / 0.8e1)*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(rs, -0.5e1);
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = (0.9e1 / 0.2e1)*_t26*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[5]*_t15;
  const double _t29 = _t25*_t4;
  const double _t30 = (0.9e1 / 0.2e1)*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = 0.9e1*_hc0[1];
  const double _t32 = _t1*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = pow(rs, -0.6e1);
  const double _t34 = (0.45e2 / 0.2e1)*_t33;
  const double _t35 = _t1*_t34;
  const double _t36 = _hc0[12]*_t7;
  const double _t37 = (0.27e2 / 0.2e1)*_hc0[5];
  const double _t38 = _t29*_t37;
  const double _t39 = _t24*_t4;
  const double _t40 = _hc0[9]*_t1;
#endif

  const double f = -_t1*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.3e1 / 0.8e1)*_hc0[0]*_t1*_t2 - _t6 - _t7*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[0]*_t9 + _t1*_t10 - _t10*_t4 - 0.3e1 / 0.8e1*_t11*_t12;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t1*_t14 + _t13*_t2 - _t14*_t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.9e1 / 0.2e1)*_t11;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t18*_t4 - _t19*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[5]*_t20 + (0.9e1 / 0.8e1)*_t12*_t21 + _t17*_t4 - _t18 + _t19;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[5]*_t9 - _t1*_t22 + (0.9e1 / 0.8e1)*_t15*_t23*_t4 - 0.9e1 / 0.4e1*_t16 + _t22*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = (0.27e2 / 0.8e1)*_hc0[2]*_t15*_t4 - 0.27e2 / 0.4e1*_t21 - _t23*_t24;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.9e1 / 0.4e1)*_hc0[5]*_t1*_t15*_t4 - _hc0[9]*_t4*_t7 - _t1*_t27;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.9e1 / 0.2e1)*_hc0[0]*_t1*_t25 - _hc0[1]*_t1*_t30 + (0.9e1 / 0.4e1)*_hc0[5]*_t15*_t4 + (0.3e1 / 0.8e1)*_hc0[9]*_t1*_t2 - _hc0[9]*_t20 - 0.9e1 / 0.4e1*_t1*_t28 - _t27;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[9]*_t9 - _t23*_t30 + 0.9e1*_t26 - 0.9e1 / 0.2e1*_t28 - _t29*_t31 + _t31*_t32;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t38 + _t35*_t5 - _t36*_t4 + _t39*_t40;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = -_hc0[0]*_t35 - _hc0[12]*_t20 + _hc0[9]*_t39 - _t24*_t40 + _t32*_t37 + _t34*_t5 + _t35*_t8 + _t36 - _t38;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.9e1 / 0.2e1)*_hc0[12]*_t1*_t15*_t4 - _hc0[14]*_t4*_t7 + 0.90e2*_hc0[5]*_t1*_t33*_t4 - 0.135e3*_t1*_t5/pow(rs, 0.7e1) - 0.27e2*_t29*_t40;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_C3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_g0(p, rs, _hc0);
  const double _t1 = 0.1e1 - z;
  const double _t2 = z + 0.1e1;
  const double _t3 = (0.1e1 / (rs * rs * rs));
  const double _t4 = M_SQRT2;
  const double _t5 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t6 = _t4*_t5;
  const double _t7 = _t3*_t6;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (rs * rs * rs * rs));
  const double _t11 = _t10*_t6;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = (0.3e1 / 0.2e1)*_t12;
  const double _t14 = _t13*_t2;
  const double _t15 = (0.1e1 / 0.2e1)*_hc0[1]*_t7;
  const double _t16 = _t15*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t17 = pow(rs, -0.5e1);
  const double _t18 = _hc0[0]*_t6;
  const double _t19 = _t17*_t18;
  const double _t20 = 0.6e1*_t1*_t19;
  const double _t21 = _hc0[2]*_t7;
  const double _t22 = (0.1e1 / 0.2e1)*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[1]*_t11;
  const double _t24 = _t18*_t2;
  const double _t25 = pow(rs, -0.6e1);
  const double _t26 = 0.30e2*_t25;
  const double _t27 = _t24*_t26;
  const double _t28 = _t1*_t17*_t6;
  const double _t29 = 0.18e2*_hc0[1];
  const double _t30 = _t28*_t29;
  const double _t31 = _hc0[2]*_t2;
  const double _t32 = (0.9e1 / 0.2e1)*_t11;
  const double _t33 = _t31*_t32;
  const double _t34 = (0.1e1 / 0.2e1)*_t7;
  const double _t35 = _hc0[3]*_t2*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t1*_t34;
#endif

  const double f = -_t1*_t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*_hc0[0]*_t2*_t3*_t4*_t5 - _t1*_t9;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t14 - _t1*_t16;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t1*_t13 - _t1*_t15 - _t14 + _t16;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t3*_t4*_t5 - 0.3e1*_t12;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.3e1*_hc0[1]*_t1*_t10*_t2*_t4*_t5 - _t1*_t2*_t22 - _t2*_t20;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.6e1*_hc0[0]*_t17*_t2*_t4*_t5 + 0.3e1*_hc0[1]*_t1*_t10*_t4*_t5 + (0.1e1 / 0.2e1)*_hc0[2]*_t2*_t3*_t4*_t5 - _t1*_t22 - 0.3e1*_t2*_t23 - _t20;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = 0.12e2*_t19 + _t21 - 0.6e1*_t23;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t1*_t27 + _t1*_t33 - _t1*_t35 - _t2*_t30;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[2]*_t1*_t32 - _hc0[3]*_t36 + _t1*_t18*_t26 + _t17*_t2*_t29*_t6 - _t27 - _t30 - _t33 + _t35;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.120e3*_hc0[1]*_t1*_t2*_t25*_t4*_t5 + 0.6e1*_hc0[3]*_t1*_t10*_t2*_t4*_t5 - _hc0[4]*_t2*_t36 - 0.180e3*_t1*_t24/pow(rs, 0.7e1) - 0.36e2*_t28*_t31;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_C4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_cc4(p, rs, z, _hc0);
  const double _t1 = (0.9e1 / 0.64e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.1e1 / (rs * rs * rs * rs));
  const double _t3 = (0.27e2 / 0.64e2)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = pow(rs, -0.5e1);
  const double _t5 = (0.27e2 / 0.16e2)*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = pow(rs, -0.6e1);
  const double _t7 = (0.135e3 / 0.16e2)*_t6;
  const double _t8 = (0.81e2 / 0.16e2)*_t4;
  const double _t9 = (0.81e2 / 0.64e2)*_t2;
#endif

  const double f = -_hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t3 - _hc0[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t3 - _hc0[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t3 - _hc0[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t3 - _hc0[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[0]*_t5 + (0.27e2 / 0.32e2)*_hc0[5]*_t2 - _hc0[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t5 - _hc0[10]*_t1 + (0.27e2 / 0.32e2)*_hc0[6]*_t2;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t1 - _hc0[2]*_t5 + (0.27e2 / 0.32e2)*_hc0[7]*_t2;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[0]*_t7 - _hc0[12]*_t1 - _hc0[5]*_t8 + _hc0[9]*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t7 + _hc0[10]*_t9 - _hc0[13]*_t1 - _hc0[6]*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.405e3 / 0.8e1*_hc0[0]/pow(rs, 0.7e1) + (0.27e2 / 0.16e2)*_hc0[12]*_t2 - _hc0[14]*_t1 + (0.135e3 / 0.4e1)*_hc0[5]*_t6 - 0.81e2 / 0.8e1*_hc0[9]*_t4;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_C5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  pmgb_cc5(p, rs, z, _hc0);
  const double _t1 = M_SQRT2;
  const double _t2 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0]*_t3;
  const double _t5 = (0.9e1 / 0.80e2)/(rs * rs * rs);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (rs * rs * rs * rs));
  const double _t8 = (0.27e2 / 0.80e2)*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _t3*_t8;
  const double _t10 = pow(rs, -0.5e1);
  const double _t11 = (0.27e2 / 0.20e2)*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t11*_t3;
  const double _t13 = pow(rs, -0.6e1);
  const double _t14 = (0.27e2 / 0.4e1)*_t13;
  const double _t15 = (0.81e2 / 0.20e2)*_t10;
  const double _t16 = _hc0[9]*_t3;
  const double _t17 = (0.81e2 / 0.80e2)*_t7;
#endif

  const double f = -_t4*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t6;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t6;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t6;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t6;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t6 + _t4*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t9 - _hc0[6]*_t6;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t9 - _hc0[7]*_t6;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t9 - _hc0[8]*_t6;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.27e2 / 0.40e2)*_hc0[5]*_t1*_t2*_t7 - _hc0[9]*_t6 - _t11*_t4;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t12 - _hc0[10]*_t6 + (0.27e2 / 0.40e2)*_hc0[6]*_t1*_t2*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[11]*_t6 - _hc0[2]*_t12 + (0.27e2 / 0.40e2)*_hc0[7]*_t1*_t2*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t6 - _hc0[5]*_t15*_t3 + _t14*_t4 + _t16*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t14*_t3 + _hc0[10]*_t17*_t3 - _hc0[13]*_t6 - _hc0[6]*_t15*_t3;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = (0.27e2 / 0.20e2)*_hc0[12]*_t1*_t2*_t7 - _hc0[14]*_t6 + 0.27e2*_hc0[5]*_t1*_t13*_t2 - 0.81e2 / 0.10e2*_t10*_t16 - 0.81e2 / 0.2e1*_t4/pow(rs, 0.7e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C5(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_C3(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a2(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C4(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_C2(p, rs, z, _hc2);
  double _hc3[15];
  f_pw(p, rs, z, _hc3);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = 0.6e1*_t2;
  const double _t4 = pow(_hc0[0], 0.6e1);
  const double _t5 = 0.4e1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t7 = 0.24e2*_hc0[1];
  const double _t8 = _t6*_t7;
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = _t7*_t9;
  const double _t11 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t12 = 0.8e1*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = 0.48e2*_hc0[1];
  const double _t14 = _t13*_t6;
  const double _t15 = _t13*_t9;
  const double _t16 = 0.16e2*_t11;
  const double _t17 = ((_hc0[1]) * (_hc0[1]));
  const double _t18 = ((_hc0[0]) * (_hc0[0]));
  const double _t19 = _t17*_t18;
  const double _t20 = 0.72e2*_t19;
  const double _t21 = _t17*_t2;
  const double _t22 = 0.120e3*_t21;
  const double _t23 = _t17*_t4;
  const double _t24 = 0.56e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.144e3*_hc3[0];
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = 0.72e2*_hc0[1];
  const double _t29 = _t28*_t6;
  const double _t30 = _t28*_t9;
  const double _t31 = 0.24e2*_t11;
  const double _t32 = 0.216e3*_t19;
  const double _t33 = _t26*_t6;
  const double _t34 = 0.480e3*_t33;
  const double _t35 = 0.360e3*_t21;
  const double _t36 = _t26*_t9;
  const double _t37 = 0.336e3*_t36;
  const double _t38 = 0.168e3*_t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t40 = 0.96e2*_hc0[1];
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t5 + _hc3[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t5 + _hc3[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t5 + _hc3[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc2[3]*_t5 + _hc3[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc2[4]*_t5 + _hc3[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t12 + _hc1[5]*_t1 + _hc2[0]*_t10 + _hc2[5]*_t5 + _hc3[0]*_t8 + _hc3[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t12 + _hc1[6]*_t1 + _hc2[1]*_t10 + _hc2[6]*_t5 + _hc3[1]*_t8 + _hc3[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t12 + _hc1[7]*_t1 + _hc2[2]*_t10 + _hc2[7]*_t5 + _hc3[2]*_t8 + _hc3[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t12 + _hc1[8]*_t1 + _hc2[3]*_t10 + _hc2[8]*_t5 + _hc3[3]*_t8 + _hc3[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t24 + _hc1[5]*_t16 + _hc1[9]*_t1 + _hc2[0]*_t22 + _hc2[5]*_t15 + _hc2[9]*_t5 + _hc3[0]*_t20 + _hc3[5]*_t14 + _hc3[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t24 + _hc1[10]*_t1 + _hc1[6]*_t16 + _hc2[1]*_t22 + _hc2[10]*_t5 + _hc2[6]*_t15 + _hc3[1]*_t20 + _hc3[10]*_t3 + _hc3[6]*_t14;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t24 + _hc1[7]*_t16 + _hc2[11]*_t5 + _hc2[2]*_t22 + _hc2[7]*_t15 + _hc3[11]*_t3 + _hc3[2]*_t20 + _hc3[7]*_t14;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t37 + _hc1[12]*_t1 + _hc1[5]*_t38 + _hc1[9]*_t31 + _hc2[0]*_t34 + _hc2[12]*_t5 + _hc2[5]*_t35 + _hc2[9]*_t30 + _hc3[12]*_t3 + _hc3[5]*_t32 + _hc3[9]*_t29 + _t25*_t27;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t37 + _hc1[10]*_t31 + _hc1[13]*_t1 + _hc1[6]*_t38 + _hc2[1]*_t34 + _hc2[10]*_t30 + _hc2[13]*_t5 + _hc2[6]*_t35 + 0.144e3*_hc3[1]*_t27 + _hc3[10]*_t29 + _hc3[13]*_t3 + _hc3[6]*_t32;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*_hc1[0]*_t2*_t39 + 0.32e2*_hc1[12]*_t11 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t36 + 0.336e3*_hc1[9]*_t23 + 0.1440e4*_hc2[0]*_t18*_t39 + _hc2[12]*_t40*_t9 + _hc2[14]*_t5 + 0.1920e4*_hc2[5]*_t33 + 0.720e3*_hc2[9]*_t21 + _hc3[12]*_t40*_t6 + _hc3[14]*_t3 + 0.576e3*_hc3[5]*_t27 + 0.432e3*_hc3[9]*_t19 + _t25*_t39;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a3(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C3(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = 0;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a4(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_C2(p, rs, z, _hc1);
  double _hc2[15];
  f_pw(p, rs, z, _hc2);
  const double _t1 = pow(_hc0[0], 0.8e1);
  const double _t2 = pow(_hc0[0], 0.6e1);
  const double _t3 = 0.4e1*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = pow(_hc0[0], 0.5e1);
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.24e2*_t5;
  const double _t7 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t8 = 0.8e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.48e2*_t5;
  const double _t10 = 0.16e2*_t7;
  const double _t11 = ((_hc0[1]) * (_hc0[1]));
  const double _t12 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = 0.120e3*_t13;
  const double _t15 = _t11*_t2;
  const double _t16 = 0.56e2*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = 0.72e2*_t5;
  const double _t18 = 0.24e2*_t7;
  const double _t19 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t20 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t19;
  const double _t21 = 0.480e3*_t20;
  const double _t22 = 0.360e3*_t13;
  const double _t23 = _t19*_t4;
  const double _t24 = 0.336e3*_t23;
  const double _t25 = 0.168e3*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1 + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1 + _hc2[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1 + _hc2[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1 + _hc2[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1 + _hc2[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t8 + _hc1[5]*_t1 + _hc2[0]*_t6 + _hc2[5]*_t3;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t8 + _hc1[6]*_t1 + _hc2[1]*_t6 + _hc2[6]*_t3;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t8 + _hc1[7]*_t1 + _hc2[2]*_t6 + _hc2[7]*_t3;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t8 + _hc1[8]*_t1 + _hc2[3]*_t6 + _hc2[8]*_t3;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t16 + _hc1[5]*_t10 + _hc1[9]*_t1 + _hc2[0]*_t14 + _hc2[5]*_t9 + _hc2[9]*_t3;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t16 + _hc1[10]*_t1 + _hc1[6]*_t10 + _hc2[1]*_t14 + _hc2[10]*_t3 + _hc2[6]*_t9;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t16 + _hc1[7]*_t10 + _hc2[11]*_t3 + _hc2[2]*_t14 + _hc2[7]*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t24 + _hc1[12]*_t1 + _hc1[5]*_t25 + _hc1[9]*_t18 + _hc2[0]*_t21 + _hc2[12]*_t3 + _hc2[5]*_t22 + _hc2[9]*_t17;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t24 + _hc1[10]*_t18 + _hc1[13]*_t1 + _hc1[6]*_t25 + _hc2[1]*_t21 + _hc2[10]*_t17 + _hc2[13]*_t3 + _hc2[6]*_t22;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1440e4*((_hc0[0]) * (_hc0[0]))*_hc2[0]*_t26 + 0.1680e4*_hc1[0]*_t12*_t26 + 0.32e2*_hc1[12]*_t7 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t23 + 0.336e3*_hc1[9]*_t15 + 0.96e2*_hc2[12]*_t5 + _hc2[14]*_t3 + 0.1920e4*_hc2[5]*_t20 + 0.720e3*_hc2[9]*_t13;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a5(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
  const double _t3 = 0.8e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = 0.16e2*_t2;
  const double _t5 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
  const double _t6 = 0.56e2*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = 0.24e2*_t2;
  const double _t8 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t9 = 0.336e3*_t8;
  const double _t10 = 0.168e3*_t5;
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[2]*_t1;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[3]*_t1;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _hc1[4]*_t1;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t3 + _hc1[5]*_t1;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[1]*_t3 + _hc1[6]*_t1;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[2]*_t3 + _hc1[7]*_t1;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc1[3]*_t3 + _hc1[8]*_t1;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[0]*_t6 + _hc1[5]*_t4 + _hc1[9]*_t1;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[1]*_t6 + _hc1[10]*_t1 + _hc1[6]*_t4;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc1[11]*_t1 + _hc1[2]*_t6 + _hc1[7]*_t4;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[0]*_t9 + _hc1[12]*_t1 + _hc1[5]*_t10 + _hc1[9]*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc1[1]*_t9 + _hc1[10]*_t7 + _hc1[13]*_t1 + _hc1[6]*_t10;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.32e2*_hc1[12]*_t2 + _hc1[14]*_t1 + 0.1344e4*_hc1[5]*_t8 + 0.336e3*_hc1[9]*_t5;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_ec_LR(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[15];
  pmgb_a1(p, rs, z, _hc1);
  double _hc2[15];
  pmgb_a2(p, rs, z, _hc2);
  double _hc3[15];
  pmgb_a3(p, rs, z, _hc3);
  double _hc4[15];
  pmgb_a4(p, rs, z, _hc4);
  double _hc5[15];
  pmgb_a5(p, rs, z, _hc5);
  double _hc6[15];
  pmgb_phi(p, 0.2e1, z, _hc6);
  const double _t1 = (0.1e1 / ((_hc6[0])));
  const double _t2 = sqrt(rs);
  const double _t3 = _t2*p->cam_omega;
  const double _t4 = _t1*_t3;
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
  const double _t6 = ((p->cam_omega) * (p->cam_omega));
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t9 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t10 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t11 = pow(p->cam_omega, 0.5e1);
  const double _t12 = pow(p->cam_omega, 0.6e1);
  const double _t13 = pow(p->cam_omega, 0.8e1);
  const double _t14 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = ((_hc6[0]) * (_hc6[0]));
  const double _t18 = 0.3e1*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc6[1]) * (_hc6[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t31 = 0.18e2*_hc6[0];
  const double _t33 = _hc6[1]*_hc6[2];
  const double _t34 = 0.3e1*rs;
  const double _t36 = (0.1e1 / (_t17));
  const double _t39 = (0.1e1 / (_t14));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = pow(rs, 0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc6[0]*_hc6[3];
  const double _t45 = ((_hc6[2]) * (_hc6[2]));
  const double _t46 = _hc6[2]*_t22;
  const double _t47 = 0.36e2*_t46;
  const double _t48 = _hc6[1]*_hc6[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = (rs * rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.1e1 / (_t2));
  const double _t52 = _t51*p->cam_omega;
  const double _t55 = _t6/pow(_t7, 0.5e1);
  const double _t56 = 0.8e1*_t55;
  const double _t57 = _hc0[0]*_hc0[1];
  const double _t58 = _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.1e1 / 0.2e1)*_hc6[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = 0.3e1*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = ((_hc0[1]) * (_hc0[1]));
  const double _t71 = pow(_t7, -0.6e1);
  const double _t72 = _t10*_t71;
  const double _t73 = _t5*_t72;
  const double _t74 = 0.80e2*_t73;
  const double _t75 = _t55*_t57;
  const double _t76 = 0.16e2*_t75;
  const double _t77 = (0.1e1 / (rs));
  const double _t79 = (0.1e1 / (_t40));
  const double _t80 = _t79*p->cam_omega;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _t56*_t69;
  const double _t84 = _t69*_t74;
  const double _t86 = _hc6[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.1e1 / 0.2e1)*_t80;
  const double _t90 = (0.1e1 / 0.4e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t92 = _t12/pow(_t7, 0.7e1);
  const double _t93 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t92;
  const double _t94 = 0.960e3*_t93;
  const double _t95 = _t55*_t69;
  const double _t96 = 0.24e2*_t95;
  const double _t97 = 0.24e2*_t75;
  const double _t99 = (0.1e1 / (_t49));
  const double _t100 = pow(rs, -0.5e1 / 0.2e1);
  const double _t101 = (0.3e1 / 0.8e1)*_t100;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = (0.3e1 / 0.4e1)*_hc6[1];
#endif
  double _hc7[5];
  pmgb_Q(p, _t4, _hc7);
  const double _t15 = _hc1[0]*_t9 + _hc2[0]*_t10 + _hc3[0]*_t11 + _hc4[0]*_t12 + _hc5[0]*_t13 + _hc7[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc6[1]*_hc7[0];
  const double _t19 = _hc7[1]*_t3;
  const double _t20 = _hc6[0]*_t19;
  const double _t21 = _hc1[1]*_t9 + _hc2[1]*_t10 + _hc3[1]*_t11 + _hc4[1]*_t12 + _hc5[1]*_t13 - _hc6[1]*_t20 + _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*_hc7[0];
  const double _t24 = _hc7[0]*_t18;
  const double _t25 = _hc7[1]*_t22;
  const double _t26 = _hc7[2]*_t6;
  const double _t27 = _t1*_t26;
  const double _t28 = _t22*_t27;
  const double _t29 = _hc1[2]*_t9 + _hc2[2]*_t10 + _hc3[2]*_t11 + _hc4[2]*_t12 + _hc5[2]*_t13 + _hc6[0]*_t22*_t23 - _hc6[2]*_t20 + _hc6[2]*_t24 - 0.4e1*_t25*_t3 + _t28*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = 0.12e2*_t19;
  const double _t35 = _t27*_t34;
  const double _t37 = _t26*_t36;
  const double _t38 = _hc7[1]*_t4;
  const double _t41 = _hc7[3]*_t9;
  const double _t42 = _t39*_t40*_t41;
  const double _t43 = _hc1[3]*_t9 + _hc2[3]*_t10 + _hc3[3]*_t11 + _hc4[3]*_t12 + _hc5[3]*_t13 + _hc6[2]*_t16*_t31 - _hc6[3]*_t20 + _hc6[3]*_t24 + _t23*_t30 + _t30*_t34*_t37 - 0.6e1*_t30*_t38 - _t30*_t42 - _t32*_t33 + _t33*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _hc7[4]*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc7[1]*_t52;
  const double _t54 = _hc1[5]*_t9 + _hc2[5]*_t10 + _hc3[5]*_t11 + _hc4[5]*_t12 + _hc5[5]*_t13 + (0.1e1 / 0.2e1)*_t17*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _t26*_t59;
  const double _t61 = _hc6[0]*_t53;
  const double _t62 = _hc1[6]*_t9 + _hc2[6]*_t10 + _hc3[6]*_t11 + _hc4[6]*_t12 + _hc5[6]*_t13 + _hc6[1]*_t61 - _t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (0.1e1 / 0.2e1)*_t26;
  const double _t64 = _hc6[2]*_t63;
  const double _t65 = _t36*_t41;
  const double _t66 = _t2*_t65;
  const double _t67 = _hc1[7]*_t9 + _hc2[7]*_t10 + _hc3[7]*_t11 + _hc4[7]*_t12 + _hc5[7]*_t13 + _hc6[2]*_t61 + (0.1e1 / 0.2e1)*_t22*_t66 + _t25*_t52 - _t28 - _t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = _t15*_t69;
  const double _t78 = _hc6[0]*_t26;
  const double _t81 = _hc7[1]*_t17;
  const double _t82 = _hc1[9]*_t9 + _hc2[9]*_t10 + _hc3[9]*_t11 + _hc4[9]*_t12 + _hc5[9]*_t13 + (0.1e1 / 0.4e1)*_t77*_t78 - 0.1e1 / 0.4e1*_t80*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc6[0]*_hc7[1];
  const double _t87 = (0.1e1 / 0.4e1)*_t41*_t51;
  const double _t88 = _hc1[10]*_t9 + _hc2[10]*_t10 + _hc3[10]*_t11 + _hc4[10]*_t12 + _hc5[10]*_t13 - _t59*_t80*_t85 + _t60*_t77 - _t86*_t87;
  const double _t98 = _t41*_t79;
  const double _t102 = _t81*p->cam_omega;
  const double _t103 = _hc1[12]*_t9 + _hc2[12]*_t10 + _hc3[12]*_t11 + _hc4[12]*_t12 + _hc5[12]*_t13 + _t101*_t102 - 0.3e1 / 0.8e1*_t78*_t99 + (0.1e1 / 0.8e1)*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t15;
  const double _t106 = _t54*_t91;
#endif

  const double f = _t15*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t21*_t8;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t29*_t8;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t43*_t8;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t8*(_hc1[4]*_t9 + _hc2[4]*_t10 + _hc3[4]*_t11 + _hc4[4]*_t12 + _hc5[4]*_t13 - _hc6[4]*_t20 + _hc6[4]*_t24 + _hc7[0]*_t31*_t45 + _hc7[0]*_t47 + 0.24e2*_t16*_t44 - 0.16e2*_t19*_t48 + 0.4e1*_t27*_t48*rs - _t32*_t45 + _t35*_t45 + 0.18e2*_t37*_t46*rs - _t38*_t47 - 0.6e1*_t42*_t46 + ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]))*_t49*_t50/pow(_hc6[0], 0.5e1));
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t15*_t58 + _t54*_t8;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t21*_t58 + _t62*_t8;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t29*_t58 + _t67*_t8;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_t43*_t58 + _t8*(_hc1[8]*_t9 + _hc2[8]*_t10 + _hc3[8]*_t11 + _hc4[8]*_t12 + _hc5[8]*_t13 - _hc6[3]*_t63 - _t27*_t68 + (0.3e1 / 0.2e1)*_t33*_t66 + _t44*_t53 + _t53*_t68 - 0.1e1 / 0.2e1*_t30*_t50*rs/((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0])));
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t54*_t76 - _t56*_t70 + _t70*_t74 + _t8*_t82;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t21*_t83 + _t21*_t84 - _t62*_t76 + _t8*_t88;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_t29*_t83 + _t29*_t84 - _t67*_t76 + _t8*(_hc1[11]*_t9 + _hc2[11]*_t10 + _hc3[11]*_t11 + _hc4[11]*_t12 + _hc5[11]*_t13 - _hc6[2]*_t1*_t87 - _hc6[2]*_t85*_t89 + _t1*_t22*_t63*_t77 - _t25*_t89 + _t39*_t50*_t90 - _t51*_t65*_t90 + _t64*_t77);
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.240e3*_hc0[0]*_t10*_t15*_t71*_t91 + 0.240e3*_t10*_t5*_t54*_t69*_t71 + _t103*_t8 - _t15*_t91*_t94 - _t54*_t96 - _t82*_t97;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.240e3*_hc0[0]*_t10*_t21*_t71*_t91 + 0.240e3*_t10*_t5*_t62*_t69*_t71 - _t21*_t91*_t94 - _t62*_t96 + _t8*(_hc1[13]*_t9 + _hc2[13]*_t10 + _hc3[13]*_t11 + _hc4[13]*_t12 + _hc5[13]*_t13 - 0.1e1 / 0.8e1*_hc6[1]*_t36*_t50*_t77 + _t100*_t104*_t85*p->cam_omega - _t104*_t26*_t99 + (0.3e1 / 0.8e1)*_t86*_t98) - _t88*_t97;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.13440e5*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t105*_t13/pow(_t7, 0.8e1) + 0.960e3*_hc0[0]*_t106*_t72 - 0.32e2*_t103*_t75 - 0.5760e4*_t105*_t5*_t92 + 0.240e3*_t105*_t72 - 0.3840e4*_t106*_t93 + 0.480e3*_t69*_t73*_t82 + _t8*(_hc1[14]*_t9 + _hc2[14]*_t10 + _hc3[14]*_t11 + _hc4[14]*_t12 + _hc5[14]*_t13 + (0.1e1 / 0.16e2)*_t1*_t50*_t99 - _t101*_t41 - 0.15e2 / 0.16e2*_t102/pow(rs, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_t78/(rs * rs * rs)) - 0.48e2*_t82*_t95;
  out[14] = d4f_drs4;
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
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199588554999997*_t28 - 0.17711672249249999*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053152660720000001*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.076399177109999994*_t28 - 0.35423344498499998*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919753132999998*_t15 + 0.35423344498499998*_t16 - 0.18391019589599999;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = -0.76399177109999994*_t8 - 1.1807781499499999*_t9 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t65 = _t2*_t22*_t25*_t34;
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864495540000003*_t18 + _t2*_t31 + 0.039864495540000003*_t23 + _t24*_t39 - 0.039864495540000003*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.026576330360000001*rs - 0.1243628) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079728991080000006*rs + 0.37308839999999999)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299382832499995*pow(rs, -2.5) + 0.44279180623124997/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t34*_t45*_t64 + _t24*_t53 + _t25*_t58 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053152660720000001*_t31 - 0.10630532144*_t36 - 0.053152660720000001*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.10630532144*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 + _t47*(-0.032486556321720157*_t8 - 0.050209200311905303*_t9 - 0.013033754993878433*rs - 0.047429605444920545) + _t47*(-0.016243278160860079*_t8 - 0.025104600155952651*_t9 - 0.0065168774969392163*rs - 0.023714802722460272) - _t48*(-0.30559670843999998*_t15 + 0.47231125997999995*_t16 - 0.24521359452799998) - _t49*_t65 + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679012531999993*_t8 - 1.4169337799399999*_t9 - 0.36782039179199999*rs - 1.33849194384) - _t64*_t65;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_gc0_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_g0_m_half(p, rs, _hc0);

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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4];
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void pmgb_a5_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  pmgb_b0(p, rs, _hc0);
  double _hc1[5];
  f_pw_zeta0(p, rs, _hc1);
  const double _t1 = pow(_hc0[0], 0.8e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = pow(_hc0[0], 0.7e1)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = pow(_hc0[0], 0.6e1)*((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = pow(_hc0[0], 0.5e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.8e1*_hc1[0]*_t2 + _hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.56e2*_hc1[0]*_t3 + 0.16e2*_hc1[1]*_t2 + _hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.336e3*_hc1[0]*_t4 + 0.168e3*_hc1[1]*_t3 + 0.24e2*_hc1[2]*_t2 + _hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.1680e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[0] + 0.1344e4*_hc1[1]*_t4 + 0.336e3*_hc1[2]*_t3 + 0.32e2*_hc1[3]*_t2 + _hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _LDA_C_PMGB06_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_c_pmgb06.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = _t4*_t6;
  const double _t8 = POW_1_3(0.12e2);
  const double _t9 = _t3*_t8;
  const double _t10 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(0.3e1, 0.1e1 / 0.6e1)*_t11*p->cam_omega;
  const double _t14 = ((p->cam_omega) * (p->cam_omega));
  const double _t17 = pow(p->cam_omega, 0.8e1);
  const double _t19 = M_SQRT2;
  const double _t20 = sqrt(M_PI);
  const double _t21 = _t19*_t20;
  const double _t23 = pow(p->cam_omega, 0.5e1);
  const double _t26 = pow(p->cam_omega, 0.6e1);
  const double _t30 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t32 = (0.1e1 / 0.4e1)*xc_expm1(0.2e1*xc_log1p(0)) + 0.1e1 / 0.4e1;
  const double _t37 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t40 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t41 = (M_PI * M_CBRTPI);
  const double _t42 = _t40*_t41;
  double _hc0[5];
  pmgb_b0(p, _t7, _hc0);
  double _hc1[5];
  pmgb_g0(p, _t7, _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t6*_t9, _hc2);
  double _hc3[5];
  pmgb_D3(p, _t7, _hc3);
  double _hc4[5];
  f_pw_zeta0(p, _t7, _hc4);
  double _hc5[5];
  pmgb_gc0_z0(p, _t7, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t7, _hc6);
  double _hc7[5];
  pmgb_a5_z0(p, _t7, _hc7);
  double _hc8[5];
  pmgb_Q(p, (0.1e1 / 0.2e1)*_t12/pow(na, 0.1e1 / 0.6e1), _hc8);
  const double _t13 = ((_hc0[0]) * (_hc0[0]));
  const double _t15 = _t13*_t14 + 0.1e1;
  const double _t16 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t18 = pow(_hc0[0], 0.8e1);
  const double _t22 = _t18*_t21;
  const double _t24 = _hc1[0]*_t23;
  const double _t25 = (0.2e1 / 0.3e1)*_t22*_t24;
  const double _t27 = pow(_hc0[0], 0.6e1);
  const double _t28 = M_PI*_hc5[0];
  const double _t29 = (0.1e1 / 0.2e1)*_t18*_t28;
  const double _t31 = (0.8e1 / 0.3e1)*_hc1[0]*_t21*_t27;
  const double _t33 = 0.2e1*_hc2[0]*_t32;
  const double _t34 = _hc3[0] + _t33;
  const double _t35 = (0.3e1 / 0.20e2)*_t22;
  const double _t36 = _t34*_t35;
  const double _t38 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t39 = 0.2e1*_t27*_t28;
  const double _t43 = _hc6[0] + _t33 - 0.1e1 / 0.5e1*_t42*(POW_1_3(na) * POW_1_3(na));
  const double _t44 = M_PI*_t18;
  const double _t45 = (0.3e1 / 0.16e2)*_t44;
  const double _t46 = _t43*_t45;
  const double _t47 = _hc7[0]*_t17 + _hc8[0] - _t25*na + _t26*(0.4e1*_hc4[0]*_t27 - _t29*na) + _t30*(-_t31*na - _t36*na) + _t37*(0.6e1*_hc4[0]*_t38 - _t39*na - _t46*na);
  const double _t48 = _t16*_t47;
  const double zk = _t48;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t53 = _t4*_t5;
  const double _t54 = (0.1e1 / (na * POW_1_3(na)));
  const double _t55 = _t4*_t54;
  const double _t56 = (0.1e1 / 0.6e1)*_t55;
  const double _t59 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t60 = M_CBRT3;
  const double _t61 = _t59*_t60;
  const double _t62 = _t10*_t61;
  const double _t71 = (M_CBRTPI * M_CBRTPI);
  double _hc9[5];
  pmgb_b0(p, 0, _hc9);
  const double _t49 = (0.4e1 / 0.3e1)*_hc9[1];
  const double _t50 = _t14/pow(_t15, 0.5e1);
  const double _t51 = _t47*_t50;
  const double _t52 = _hc0[0]*_t51;
  const double _t57 = _hc7[1]*_t17;
  const double _t58 = _hc8[1]*_t12;
  const double _t63 = _hc1[1]*_t62;
  const double _t64 = _t18*_t23;
  const double _t65 = _t63*_t64;
  const double _t66 = pow(_hc0[0], 0.7e1);
  const double _t67 = _hc9[1]*_t66;
  const double _t68 = _t62*_t67;
  const double _t69 = _t5*_t68;
  const double _t70 = _hc4[1]*_t55;
  const double _t72 = 0.4e1*_hc4[0];
  const double _t73 = _t55*_t72;
  const double _t74 = pow(_hc0[0], 0.5e1);
  const double _t75 = _hc9[1]*_t74;
  const double _t76 = _hc2[1]*_t32*_t9;
  const double _t77 = (0.1e1 / 0.3e1)*_t54*_t76;
  const double _t78 = -_hc3[1]*_t56 - _t77;
  const double _t79 = _t35*na;
  const double _t80 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t81 = _hc9[1]*_t80;
  const double _t82 = -_hc6[1]*_t56 - 0.2e1 / 0.15e2*_t42*_t5 - _t77;
  const double _t83 = _t45*na;
  const double _t84 = (0.8e1 / 0.9e1)*_t24*_t69 - _t25 + _t26*((0.2e1 / 0.3e1)*_hc5[0]*_hc9[1]*_t1*_t5*_t66*_t71 + (0.1e1 / 0.12e2)*_hc5[1]*_t1*_t18*_t5*_t71 - 0.2e1 / 0.3e1*_t27*_t70 - _t29 - _t73*_t75) + _t30*((0.8e1 / 0.3e1)*_hc1[0]*_hc9[1]*_t10*_t5*_t59*_t60*_t74 + (0.4e1 / 0.9e1)*_hc1[1]*_t10*_t27*_t5*_t59*_t60 + (0.1e1 / 0.5e1)*_hc9[1]*_t10*_t34*_t5*_t59*_t60*_t66 - _t31 - _t36 - _t78*_t79) + _t37*(0.2e1*_hc5[0]*_hc9[1]*_t1*_t5*_t71*_t74 + (0.1e1 / 0.3e1)*_hc5[1]*_t1*_t27*_t5*_t71 + (0.1e1 / 0.4e1)*_hc9[1]*_t1*_t43*_t5*_t66*_t71 - _t38*_t70 - _t39 - _t46 - _t73*_t81 - _t82*_t83) + (0.1e1 / 0.9e1)*_t5*_t65 - _t56*_t57 - 0.1e1 / 0.12e2*_t58/pow(na, 0.7e1 / 0.6e1);
  const double _t85 = _t16*_t84;
  const double dF_dna = _t48 + _t49*_t52*_t53 + _t85*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t87 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t88 = (0.2e1 / 0.9e1)*_t87;
  const double _t90 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t91 = (0.1e1 / (_t71));
  const double _t92 = _t90*_t91;
  const double _t103 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t104 = (0.2e1 / 0.9e1)*_t103;
  const double _t106 = _t103*_t4;
  const double _t108 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t109 = (0.1e1 / 0.36e2)*_t108;
  const double _t111 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t112 = _t11*_t111*_t40;
  const double _t116 = _t112*_t87;
  const double _t124 = _t1*_t71;
  const double _t130 = _t2*_t90;
  const double _t133 = (0.16e2 / 0.3e1)*_t106;
  const double _t138 = _t108*_t92;
  const double _t139 = (0.4e1 / 0.3e1)*_t138;
  const double _t160 = (0.1e1 / 0.9e1)*_t32;
  const double _t86 = _hc9[1]*_t52;
  const double _t89 = ((_hc9[1]) * (_hc9[1]));
  const double _t93 = _t89*_t92;
  const double _t94 = _t87*_t93;
  const double _t95 = _t13*_t94;
  const double _t96 = _t37/pow(_t15, 0.6e1);
  const double _t97 = _t47*_t96;
  const double _t98 = (0.20e2 / 0.9e1)*_t97;
  const double _t99 = _hc0[0]*_t53;
  const double _t100 = _hc9[1]*_t99;
  const double _t101 = _t50*_t84;
  const double _t102 = (0.8e1 / 0.3e1)*_t101;
  const double _t105 = _t4*_t57;
  const double _t107 = _hc8[2]*_t14;
  const double _t110 = _hc7[2]*_t17*_t92;
  const double _t113 = _hc1[2]*_t112;
  const double _t114 = _t113*_t64;
  const double _t115 = (0.1e1 / 0.27e2)*_t114;
  const double _t117 = _t23*_t67;
  const double _t118 = (0.16e2 / 0.27e2)*_t117;
  const double _t119 = _t54*_t68;
  const double _t120 = (0.56e2 / 0.27e2)*_t27;
  const double _t121 = _t120*_t24;
  const double _t122 = _hc4[1]*_t106;
  const double _t123 = (0.1e1 / 0.18e2)*_t18;
  const double _t125 = _hc5[1]*_t124;
  const double _t126 = _t125*_t54;
  const double _t127 = (0.1e1 / 0.9e1)*_t27;
  const double _t128 = _hc4[2]*_t92;
  const double _t129 = _t108*_t128;
  const double _t131 = _hc5[2]*_t130;
  const double _t132 = _t131*_t87;
  const double _t134 = _hc4[0]*_t75;
  const double _t135 = _hc9[1]*_t124;
  const double _t136 = _t135*_t66;
  const double _t137 = _t136*_t54;
  const double _t140 = _hc4[1]*_t75;
  const double _t141 = _hc5[1]*_t130;
  const double _t142 = _t141*_t67;
  const double _t143 = _hc4[0]*_t38;
  const double _t144 = _t138*_t89;
  const double _t145 = _t27*_t87;
  const double _t146 = _t130*_t89;
  const double _t147 = _t145*_t146;
  const double _t148 = (0.4e1 / 0.27e2)*_t113;
  const double _t149 = _t75*_t87;
  const double _t150 = _hc1[1]*_t112;
  const double _t151 = (0.16e2 / 0.9e1)*_t150;
  const double _t152 = _t38*_t89;
  const double _t153 = (0.40e2 / 0.9e1)*_hc1[0];
  const double _t154 = _t152*_t153;
  const double _t155 = _t112*_t89;
  const double _t156 = _t145*_t155;
  const double _t157 = (0.7e1 / 0.15e2)*_t34;
  const double _t158 = _hc3[2]*_t92;
  const double _t159 = _hc3[1]*_t4;
  const double _t161 = POW_1_3(0.18e2)*_hc2[2]*_t91;
  const double _t162 = (0.4e1 / 0.9e1)*_t103*_t76 + _t108*_t160*_t161;
  const double _t163 = _t104*_t159 + _t109*_t158 + _t162;
  const double _t164 = (0.4e1 / 0.3e1)*_t38;
  const double _t165 = (0.2e1 / 0.9e1)*_t27;
  const double _t166 = (0.1e1 / 0.6e1)*_t38;
  const double _t167 = _hc4[0]*_t80;
  const double _t168 = _hc9[1]*_t167;
  const double _t169 = _hc5[0]*_t135*_t74;
  const double _t170 = _hc4[1]*_t81;
  const double _t171 = 0.2e1*_t13;
  const double _t172 = _hc5[0]*_t146;
  const double _t173 = (0.5e1 / 0.3e1)*_t38;
  const double _t174 = _t136*_t82;
  const double _t175 = _hc6[2]*_t92;
  const double _t176 = _hc6[1]*_t4;
  const double _t177 = _t104*_t176 + _t109*_t175 + _t162 + (0.2e1 / 0.45e2)*_t42*_t54;
  const double _t178 = -_hc1[1]*_t116*_t118 + _t104*_t105 + (0.1e1 / 0.72e2)*_t106*_t107 + _t109*_t110 - _t115*_t87 - _t116*_t121*_t89 + (0.16e2 / 0.27e2)*_t119*_t24 + _t26*((0.4e1 / 0.9e1)*_hc5[0]*_t137 - 0.7e1 / 0.9e1*_hc5[0]*_t147 + (0.8e1 / 0.9e1)*_t122*_t27 + _t123*_t126 + _t127*_t129 - 0.1e1 / 0.72e2*_t132*_t18 + _t133*_t134 + _t139*_t140 - _t142*_t88 + (0.10e2 / 0.3e1)*_t143*_t144) + _t30*((0.16e2 / 0.9e1)*_hc1[0]*_hc9[1]*_t10*_t54*_t59*_t60*_t74 + (0.8e1 / 0.27e2)*_hc1[1]*_t10*_t27*_t54*_t59*_t60 + (0.2e1 / 0.15e2)*_hc9[1]*_t10*_t34*_t54*_t59*_t60*_t66 + (0.2e1 / 0.5e1)*_hc9[1]*_t10*_t5*_t59*_t60*_t66*_t78 - _t116*_t154 - _t145*_t148 - _t149*_t151 - _t156*_t157 - _t163*_t79 - 0.3e1 / 0.10e2*_t22*_t78) + _t37*(_hc4[0]*_t144*_t171 + _t122*_t164 + _t126*_t165 + _t129*_t166 - 0.1e1 / 0.18e2*_t132*_t27 + _t133*_t168 + (0.1e1 / 0.6e1)*_t137*_t43 + _t139*_t170 - 0.2e1 / 0.3e1*_t141*_t149 - 0.7e1 / 0.24e2*_t147*_t43 + (0.4e1 / 0.3e1)*_t169*_t54 - _t172*_t173*_t87 + _t174*_t6 - _t177*_t83 - 0.3e1 / 0.8e1*_t44*_t82) + (0.2e1 / 0.27e2)*_t54*_t65 + (0.7e1 / 0.72e2)*_t58/pow(na, 0.13e2 / 0.6e1);
  const double _t179 = _t16*_t178;
  const double d2F_dna2 = _t100*_t102 + _t179*na - _t51*_t88*_t93 + (0.8e1 / 0.9e1)*_t55*_t86 + 0.2e1*_t85 + _t95*_t98;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t180 = (0.1e1 / (na * na * na));
  const double _t181 = (0.20e2 / 0.3e1)*_t180;
  const double _t182 = (0.1e1 / (M_PI));
  const double _t187 = (0.80e2 / 0.3e1)*_t180;
  const double _t196 = (0.1e1 / (na * na * na * na));
  const double _t197 = (0.1e1 / 0.36e2)*_t196;
  const double _t199 = (0.1e1 / (_t20));
  const double _t201 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t202 = (0.14e2 / 0.27e2)*_t201;
  const double _t203 = _t201*_t4;
  const double _t204 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t205 = (0.1e1 / 0.9e1)*_t204;
  const double _t206 = _t19*_t199;
  const double _t207 = _t180*_t206;
  const double _t209 = _t207*_t23;
  const double _t216 = _t182*_t196;
  const double _t218 = 0.2e1*_t216;
  const double _t223 = (0.4e1 / 0.9e1)*_t204;
  const double _t228 = (0.112e3 / 0.9e1)*_t203;
  const double _t230 = _t204*_t92;
  const double _t231 = (0.16e2 / 0.3e1)*_t230;
  const double _t183 = _t182*_t47;
  const double _t184 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t185 = _hc0[0]*_t184;
  const double _t186 = _t185*_t96;
  const double _t188 = _t184*_t80;
  const double _t189 = _t26/pow(_t15, 0.7e1);
  const double _t190 = _t188*_t189;
  const double _t191 = _t13*_t144;
  const double _t192 = _hc0[0]*_hc9[1];
  const double _t193 = (0.20e2 / 0.3e1)*_t13;
  const double _t194 = _t84*_t96;
  const double _t195 = _t178*_t50;
  const double _t198 = _hc7[3]*_t17*_t182;
  const double _t200 = sqrt(0.3e1)*_hc8[3]*_t199*_t30;
  const double _t208 = _hc1[3]*_t64;
  const double _t210 = _hc1[2]*_t67;
  const double _t211 = _t180*_t74;
  const double _t212 = _t184*_t211;
  const double _t213 = _t27*_t89;
  const double _t214 = _hc1[1]*_t213;
  const double _t215 = _t103*_t68;
  const double _t217 = _hc4[3]*_t216;
  const double _t219 = _hc4[2]*_hc9[1];
  const double _t220 = _t219*_t74;
  const double _t221 = _hc4[1]*_t203;
  const double _t222 = _t125*_t18;
  const double _t224 = _t128*_t27;
  const double _t225 = _t184*_t216;
  const double _t226 = _hc4[1]*_t89;
  const double _t227 = _t216*_t226;
  const double _t229 = _hc5[0]*_t136;
  const double _t232 = _t230*_t89;
  const double _t233 = _hc1[3]*_t27;
  const double _t234 = _hc1[2]*_t206;
  const double _t235 = _t108*_t27;
  const double _t236 = _hc1[0]*_t188;
  const double _t237 = _hc1[1]*_t152*_t206;
  const double _t238 = _t206*_t34;
  const double _t239 = _hc3[3]*_t182;
  const double _t240 = _t161*_t32;
  const double _t241 = _hc2[3]*_t160*_t216 + (0.28e2 / 0.27e2)*_t201*_t76 + _t223*_t240;
  const double _t242 = -_t158*_t205 - _t159*_t202 - _t197*_t239 - _t241;
  const double _t243 = _hc0[0]*_t225;
  const double _t244 = _t219*_t80;
  const double _t245 = _t125*_t27;
  const double _t246 = _t128*_t38;
  const double _t247 = _hc4[0]*_t13;
  const double _t248 = _t136*_t43;
  const double _t249 = _hc6[3]*_t182;
  const double _t250 = -0.8e1 / 0.135e3*_t103*_t42 - _t175*_t205 - _t176*_t202 - _t197*_t249 - _t241;
  const double _t251 = -0.8e1 / 0.81e2*_t103*_t65 - _t105*_t202 - 0.7e1 / 0.144e3*_t107*_t203 + _t108*_t115 + _t108*_t118*_t150 + _t108*_t121*_t155 - _t110*_t205 - _t197*_t198 - 0.1e1 / 0.432e3*_t200/pow(na, 0.7e1 / 0.2e1) + (0.56e2 / 0.9e1)*_t206*_t212*_t24 + (0.1e1 / 0.54e2)*_t207*_t208 + (0.4e1 / 0.9e1)*_t209*_t210 + (0.28e2 / 0.9e1)*_t209*_t214 - 0.64e2 / 0.81e2*_t215*_t24 + _t26*((0.7e1 / 0.9e1)*_hc5[0]*_t108*_t2*_t27*_t89*_t90 + (0.14e2 / 0.3e1)*_hc5[0]*_t180*_t184*_t74 + (0.2e1 / 0.9e1)*_hc5[1]*_hc9[1]*_t108*_t2*_t66*_t90 + (0.7e1 / 0.3e1)*_hc5[1]*_t180*_t27*_t89 + (0.1e1 / 0.3e1)*_hc5[2]*_hc9[1]*_t180*_t66 + (0.1e1 / 0.72e2)*_hc5[2]*_t108*_t18*_t2*_t90 + (0.1e1 / 0.72e2)*_hc5[3]*_t18*_t180 - 0.2e1 / 0.27e2*_t103*_t222 - 0.16e2 / 0.27e2*_t103*_t229 - _t120*_t221 - _t127*_t217 - _t134*_t228 - _t140*_t231 - 0.40e2 / 0.3e1*_t143*_t232 - 0.40e2 / 0.3e1*_t167*_t225 - _t218*_t220 - _t223*_t224 - 0.10e2*_t227*_t38) + _t30*(-0.64e2 / 0.27e2*_hc1[0]*_t103*_t62*_t75 - 0.32e2 / 0.81e2*_t103*_t27*_t63 - 0.8e1 / 0.45e2*_t103*_t34*_t68 + _t108*_t112*_t154 + _t108*_t151*_t75 + (0.2e1 / 0.5e1)*_t119*_t78 + _t148*_t235 + _t155*_t157*_t235 - 0.7e1 / 0.5e1*_t156*_t78 - 0.9e1 / 0.20e2*_t163*_t22 + (0.3e1 / 0.5e1)*_t163*_t69 + _t181*_t237 + (0.2e1 / 0.27e2)*_t207*_t233 + (0.80e2 / 0.9e1)*_t207*_t236 + _t211*_t234*_t49 + (0.7e1 / 0.5e1)*_t212*_t238 - _t242*_t79) + _t37*((0.5e1 / 0.3e1)*_hc5[0]*_t108*_t2*_t38*_t89*_t90 + (0.20e2 / 0.3e1)*_hc5[0]*_t180*_t184*_t80 + (0.2e1 / 0.3e1)*_hc5[1]*_hc9[1]*_t108*_t2*_t74*_t90 + 0.5e1*_hc5[1]*_t180*_t38*_t89 + _hc5[2]*_hc9[1]*_t180*_t74 + (0.1e1 / 0.18e2)*_hc5[2]*_t108*_t2*_t27*_t90 + (0.1e1 / 0.18e2)*_hc5[3]*_t180*_t27 + (0.3e1 / 0.4e1)*_hc9[1]*_t1*_t177*_t5*_t66*_t71 + (0.1e1 / 0.2e1)*_hc9[1]*_t1*_t54*_t66*_t71*_t82 - 0.16e2 / 0.9e1*_t103*_t169 - 0.8e1 / 0.27e2*_t103*_t245 - _t104*_t248 + (0.7e1 / 0.24e2)*_t108*_t2*_t27*_t43*_t89*_t90 - 0.6e1*_t13*_t227 - 0.7e1 / 0.8e1*_t147*_t82 - _t166*_t217 - _t168*_t228 - _t170*_t231 - 0.9e1 / 0.16e2*_t177*_t44 + (0.7e1 / 0.4e1)*_t180*_t184*_t43*_t74 - 0.2e1 / 0.3e1*_t204*_t246 - _t218*_t244 - 0.28e2 / 0.9e1*_t221*_t38 - 0.8e1*_t232*_t247 - _t243*_t72 - _t250*_t83) - 0.91e2 / 0.432e3*_t58/pow(na, 0.19e2 / 0.6e1);
  const double _t252 = _t16*_t251;
  const double d3F_dna3 = 0.4e1*_t100*_t195 - 0.2e1 / 0.3e1*_t101*_t94 + _t102*_t192*_t55 - 0.32e2 / 0.27e2*_t106*_t86 + (0.2e1 / 0.9e1)*_t144*_t51 + 0.3e1*_t179 - _t181*_t183*_t186 + _t183*_t187*_t190 - _t191*_t98 + _t193*_t194*_t94 + _t252*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double _t253 = (0.1e1 / (_t41));
  const double _t254 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t260 = pow(na, -0.5e1);
  const double _t261 = (0.2e1 / 0.9e1)*_t260;
  const double _t262 = _t253/(na * na * na * na * na * POW_1_3(na));
  const double _t263 = _t1*_t262;
  const double _t264 = (0.1e1 / 0.216e3)*_t263;
  const double _t265 = (0.140e3 / 0.81e2)*_t254;
  const double _t266 = _t254*_t4;
  const double _t267 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t268 = (0.40e2 / 0.81e2)*_t267;
  const double _t269 = _t267*_t92;
  const double _t270 = _t196*_t206;
  const double _t271 = _t23*_t270;
  const double _t274 = _t254*_t61/pow(M_PI, 0.5e1 / 0.6e1);
  const double _t286 = _t182*_t260;
  const double _t287 = (0.8e1 / 0.9e1)*_t286;
  const double _t290 = 0.16e2*_t286;
  const double _t294 = (0.160e3 / 0.81e2)*_t267;
  const double _t299 = (0.1120e4 / 0.27e2)*_t266;
  const double _t301 = (0.640e3 / 0.27e2)*_t269;
  const double _t310 = (0.80e2 / 0.3e1)*_t196;
  const double _t255 = ((_hc9[1]) * (_hc9[1]) * (_hc9[1]) * (_hc9[1]));
  const double _t256 = _t1*_t253*_t254*_t255;
  const double _t257 = _t189*_t47;
  const double _t258 = _t182*_t84;
  const double _t259 = (0.16e2 / 0.3e1)*_hc9[1];
  const double _t272 = _t196*_t74;
  const double _t273 = _t184*_t272;
  const double _t275 = _hc1[4]*_t274;
  const double _t276 = _hc1[3]*_t274;
  const double _t277 = _t204*_t27;
  const double _t278 = _t155*_t277;
  const double _t279 = _t255*_t274;
  const double _t280 = _t279*_t38;
  const double _t281 = _t184*_t74;
  const double _t282 = _hc1[1]*_t274;
  const double _t283 = _hc1[2]*_t274;
  const double _t284 = _hc5[3]*_t196;
  const double _t285 = _hc5[2]*_hc9[1];
  const double _t288 = _hc5[0]*_t184;
  const double _t289 = _hc5[1]*_t196*_t89;
  const double _t291 = _hc4[4]*_t263;
  const double _t292 = _hc4[1]*_t266;
  const double _t293 = _hc5[4]*_t266;
  const double _t295 = _t131*_t204;
  const double _t296 = _t184*_t286;
  const double _t297 = _t226*_t286;
  const double _t298 = (0.4e1 / 0.9e1)*_hc4[3]*_t263;
  const double _t300 = _hc5[3]*_t266;
  const double _t302 = _hc4[0]*_t255*_t263;
  const double _t303 = _hc4[1]*_t263;
  const double _t304 = _hc4[2]*_t263;
  const double _t305 = _t255*_t266;
  const double _t306 = _t305*_t38;
  const double _t307 = _hc5[1]*_t266;
  const double _t308 = _hc5[2]*_t266*_t89;
  const double _t309 = _t269*_t89;
  const double _t311 = _t204*_t75;
  const double _t312 = _hc2[3]*_t287*_t32 + (0.1e1 / 0.54e2)*_hc2[4]*_t262*_t32*_t8 + _t240*_t294 + (0.280e3 / 0.81e2)*_t254*_t76;
  const double d4F_dna4 = _hc0[0]*_t195*_t259*_t55 - 0.128e3 / 0.27e2*_t101*_t106*_t192 + (0.8e1 / 0.9e1)*_t101*_t144 + (0.320e3 / 0.81e2)*_t13*_t232*_t97 - 0.80e2 / 0.3e1*_t13*_t256*_t257 + _t16*na*(_hc7[4]*_t17*_t264 + (0.1e1 / 0.5184e4)*_hc8[4]*_t269*_t37 + _t105*_t265 + (0.511e3 / 0.2592e4)*_t107*_t266 + _t110*_t268 - 0.16e2 / 0.243e3*_t114*_t204 - 0.256e3 / 0.243e3*_t117*_t150*_t204 - 0.8e1 / 0.81e2*_t117*_t276 + _t198*_t261 + (0.7e1 / 0.432e3)*_t200/pow(na, 0.9e1 / 0.2e1) + (0.448e3 / 0.243e3)*_t201*_t24*_t68 + (0.56e2 / 0.243e3)*_t201*_t65 - 0.224e3 / 0.9e1*_t206*_t24*_t273 - 0.2e1 / 0.27e2*_t208*_t270 - 0.16e2 / 0.9e1*_t210*_t271 - 0.28e2 / 0.27e2*_t213*_t23*_t283 - 0.112e3 / 0.9e1*_t214*_t271 - 0.112e3 / 0.27e2*_t23*_t281*_t282 - 0.896e3 / 0.243e3*_t24*_t278 - 0.140e3 / 0.27e2*_t24*_t280 + _t26*(_hc4[3]*_t27*_t287 - 0.35e2 / 0.9e1*_hc5[0]*_t306 - _t123*_t284 + _t134*_t299 + _t140*_t301 - 0.32e2 / 0.81e2*_t142*_t204 + (0.1600e4 / 0.27e2)*_t143*_t309 + (0.10e2 / 0.3e1)*_t152*_t304 + (0.320e3 / 0.3e1)*_t167*_t296 - 0.112e3 / 0.81e2*_t172*_t277 - 0.1e1 / 0.432e3*_t18*_t293 - 0.2e1 / 0.81e2*_t18*_t295 + (0.80e2 / 0.9e1)*_t188*_t303 + _t193*_t302 - 0.4e1 / 0.3e1*_t196*_t285*_t66 + (0.14e2 / 0.81e2)*_t201*_t222 + (0.112e3 / 0.81e2)*_t201*_t229 + _t220*_t290 + _t224*_t294 - 0.28e2 / 0.3e1*_t27*_t289 + (0.1e1 / 0.54e2)*_t27*_t291 + (0.560e3 / 0.81e2)*_t27*_t292 - 0.7e1 / 0.9e1*_t27*_t308 - 0.56e2 / 0.3e1*_t272*_t288 - 0.28e2 / 0.9e1*_t281*_t307 + 0.80e2*_t297*_t38 + _t298*_t75 - 0.2e1 / 0.27e2*_t300*_t67) - 0.1e1 / 0.324e3*_t275*_t64 + _t30*((0.448e3 / 0.81e2)*_hc1[0]*_hc9[1]*_t10*_t201*_t59*_t60*_t74 - 0.640e3 / 0.81e2*_hc1[0]*_t112*_t152*_t204 + (0.224e3 / 0.243e3)*_hc1[1]*_t10*_t201*_t27*_t59*_t60 + (0.4e1 / 0.5e1)*_hc9[1]*_t10*_t163*_t54*_t59*_t60*_t66 + (0.56e2 / 0.135e3)*_hc9[1]*_t10*_t201*_t34*_t59*_t60*_t66 + (0.4e1 / 0.5e1)*_hc9[1]*_t10*_t242*_t5*_t59*_t60*_t66 + (0.28e2 / 0.15e2)*_t108*_t11*_t111*_t27*_t40*_t78*_t89 - 0.64e2 / 0.243e3*_t113*_t277 - _t13*_t153*_t279 - 0.256e3 / 0.81e2*_t150*_t311 - 0.20e2 / 0.9e1*_t152*_t283 - 0.14e2 / 0.5e1*_t156*_t163 + (0.28e2 / 0.5e1)*_t180*_t184*_t19*_t199*_t74*_t78 - 0.160e3 / 0.27e2*_t188*_t282 - 0.32e2 / 0.45e2*_t215*_t78 - 0.3e1 / 0.5e1*_t22*_t242 - 0.8e1 / 0.27e2*_t233*_t270 - _t234*_t259*_t272 - 0.320e3 / 0.9e1*_t236*_t270 - _t237*_t310 - 0.28e2 / 0.5e1*_t238*_t273 - 0.1e1 / 0.81e2*_t27*_t275 - 0.8e1 / 0.27e2*_t276*_t75 - 0.112e3 / 0.135e3*_t278*_t34 - 0.7e1 / 0.6e1*_t280*_t34 - _t79*(_hc3[4]*_t264 + _t158*_t268 + _t159*_t265 + _t239*_t261 + _t312)) + _t37*(0.32e2*_hc0[0]*_hc4[0]*_t296 + _hc4[3]*_t164*_t286 - 0.10e2 / 0.3e1*_hc5[0]*_t13*_t305 - 0.8e1 / 0.9e1*_t103*_t174 + 0.48e2*_t13*_t297 + _t136*_t250*_t5 + _t137*_t177 - 0.32e2 / 0.27e2*_t141*_t311 + (0.7e1 / 0.6e1)*_t146*_t235*_t82 - 0.14e2 / 0.27e2*_t146*_t277*_t43 - 0.7e1 / 0.4e1*_t147*_t177 - _t165*_t284 + _t168*_t299 + (0.112e3 / 0.27e2)*_t169*_t201 + _t170*_t301 + _t171*_t304*_t89 - 0.80e2 / 0.27e2*_t172*_t204*_t38 - _t173*_t308 + (0.8e1 / 0.3e1)*_t185*_t303 - 0.40e2 / 0.9e1*_t188*_t307 + (0.56e2 / 0.81e2)*_t201*_t245 + _t202*_t248 + 0.7e1*_t212*_t82 + _t244*_t290 + (0.80e2 / 0.27e2)*_t246*_t267 + (0.320e3 / 0.9e1)*_t247*_t309 - 0.3e1 / 0.4e1*_t250*_t44 - 0.1e1 / 0.108e3*_t27*_t293 - 0.8e1 / 0.81e2*_t27*_t295 - 0.4e1*_t272*_t285 - 0.7e1*_t273*_t43 - _t288*_t310*_t80 - 0.20e2*_t289*_t38 + (0.1e1 / 0.36e2)*_t291*_t38 + (0.280e3 / 0.27e2)*_t292*_t38 + _t298*_t81 - 0.2e1 / 0.9e1*_t300*_t75 + (0.2e1 / 0.3e1)*_t302 - 0.35e2 / 0.24e2*_t306*_t43 - _t83*(_hc6[4]*_t264 + _t175*_t268 + _t176*_t265 + (0.56e2 / 0.405e3)*_t201*_t42 + _t249*_t261 + _t312)) + (0.1729e4 / 0.2592e4)*_t58/pow(na, 0.25e2 / 0.6e1)) + (0.40e2 / 0.3e1)*_t178*_t95*_t96 + (0.320e3 / 0.3e1)*_t180*_t190*_t258 - _t186*_t187*_t258 - 0.80e2 / 0.9e1*_t191*_t194 - 0.4e1 / 0.3e1*_t195*_t94 + (0.224e3 / 0.81e2)*_t203*_t86 - 0.320e3 / 0.3e1*_t225*_t257*_t80 - 0.32e2 / 0.81e2*_t232*_t51 + (0.80e2 / 0.3e1)*_t243*_t97 + _t251*_t259*_t50*_t99 + 0.4e1*_t252 + (0.10e2 / 0.9e1)*_t256*_t97 + (0.560e3 / 0.9e1)*_t17*_t256*_t38*_t47/pow(_t15, 0.8e1);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t2*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t14 = pow(M_PI, 0.1e1 / 0.6e1);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t12*_t13*_t15*p->cam_omega;
  const double _t18 = pow(_t1, -0.1e1 / 0.6e1);
  const double _t19 = (0.1e1 / 0.2e1)*_t18;
  const double _t21 = ((p->cam_omega) * (p->cam_omega));
  const double _t25 = pow(p->cam_omega, 0.8e1);
  const double _t26 = na*nb;
  const double _t28 = pow(p->cam_omega, 0.5e1);
  const double _t30 = M_SQRT2;
  const double _t31 = sqrt(M_PI);
  const double _t32 = _t30*_t31;
  const double _t37 = pow(p->cam_omega, 0.6e1);
  const double _t39 = 0.2e1*na;
  const double _t44 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t48 = (0.1e1 / (_t1 * _t1));
  const double _t49 = 0.4e1*_t48;
  const double _t52 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t53 = _t10*(-_t52 + 0.2e1*na);
  const double _t54 = _t53 <= 0;
  const double _t55 = ((p->zeta_threshold) * (p->zeta_threshold)) - 0.1e1;
  const double _t56 = _t53 > 0;
  const double _t57 = p->zeta_threshold - 0.1e1;
  const double _t58 = my_piecewise3(_t56, _t11, _t57);
  const double _t59 = xc_expm1(0.2e1*xc_log1p(_t58));
  const double _t60 = (0.1e1 / 0.4e1)*my_piecewise3(_t54, _t55, _t59) + 0.1e1 / 0.4e1;
  const double _t61 = 0.2e1*nb;
  const double _t62 = -_t61;
  const double _t63 = _t10*(-_t52 - _t62);
  const double _t64 = _t63 <= 0;
  const double _t65 = _t63 > 0;
  const double _t66 = my_piecewise3(_t65, -_t11, _t57);
  const double _t67 = xc_expm1(0.2e1*xc_log1p(_t66));
  const double _t68 = (0.1e1 / 0.4e1)*my_piecewise3(_t64, _t55, _t67) + 0.1e1 / 0.4e1;
  const double _t73 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t79 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t81 = (POW_1_3(_t1) * POW_1_3(_t1));
  const double _t82 = (M_PI * M_CBRTPI);
  const double _t83 = (0.1e1 / 0.5e1)*_t82;
  const double _t84 = _t81*_t83;
  double _hc0[5];
  pmgb_b0(p, _t8, _hc0);
  double _hc1[5];
  pmgb_gpp1(p, _t7/POW_1_3(na), _hc1);
  double _hc2[5];
  pmgb_gpp1(p, _t7/POW_1_3(nb), _hc2);
  double _hc3[5];
  pmgb_D3(p, _t8, _hc3);
  double _hc4[5];
  pmgb_g0(p, _t8, _hc4);
  double _hc5[15];
  f_pw(p, _t8, _t11, _hc5);
  double _hc6[5];
  pmgb_D2(p, _t8, _hc6);
  double _hc7[15];
  pmgb_phi(p, 0.8e1, _t11, _hc7);
  double _hc8[15];
  pmgb_gc0(p, _t8, _t11, _hc8);
  double _hc9[15];
  pmgb_a5(p, _t8, _t11, _hc9);
  double _hc10[15];
  pmgb_phi(p, 0.2e1, _t11, _hc10);
  const double _t17 = _t16/_hc10[0];
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t22 = _t20*_t21 + 0.1e1;
  const double _t23 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t24 = ((_hc10[0]) * (_hc10[0]) * (_hc10[0]));
  const double _t27 = _hc4[0]*_t10;
  const double _t29 = pow(_hc0[0], 0.8e1);
  const double _t33 = _t29*_t32;
  const double _t34 = _t28*_t33;
  const double _t35 = (0.8e1 / 0.3e1)*_t34;
  const double _t36 = _t27*_t35;
  const double _t38 = pow(_hc0[0], 0.6e1);
  const double _t40 = M_PI*_t29;
  const double _t41 = _hc8[0]*_t10;
  const double _t42 = _t40*_t41;
  const double _t43 = _t39*_t42;
  const double _t45 = _t32*_t38;
  const double _t46 = (0.32e2 / 0.3e1)*_t45;
  const double _t47 = _t27*_t46;
  const double _t50 = _hc3[0]*_t49;
  const double _t51 = _t50*nb;
  const double _t69 = _hc1[0]*_t60 + _hc2[0]*_t68;
  const double _t70 = _t51*na + _t69;
  const double _t71 = (0.3e1 / 0.20e2)*_t33;
  const double _t72 = _t70*_t71;
  const double _t74 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t75 = M_PI*_t38;
  const double _t76 = 0.8e1*_t75;
  const double _t77 = _t41*_t76;
  const double _t78 = _t77*nb;
  const double _t80 = _hc7[0]*_t79;
  const double _t85 = _hc6[0]*_t49*na*nb + _t69 - _t80*_t84;
  const double _t86 = (0.3e1 / 0.16e2)*_t40;
  const double _t87 = _t85*_t86;
  double _hc11[5];
  pmgb_Q(p, _t17*_t19, _hc11);
  const double _t88 = _hc11[0]*_t24 + _hc9[0]*_t25 - _t26*_t36 + _t37*(0.4e1*_hc5[0]*_t38 - _t43*nb) + _t44*(-_t1*_t72 - _t26*_t47) + _t73*(0.6e1*_hc5[0]*_t74 - _t1*_t87 - _t78*na);
  const double _t89 = _t23*_t88;
  const double zk = _t89;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t90 = -_t10;
  const double _t91 = _t48*_t9;
  const double _t92 = _t90 + _t91;
  const double _t93 = -_t92;
  const double _t94 = my_piecewise3(_t56, _t93, 0);
  const double _t95 = _t58 + 0.1e1;
  const double _t96 = _t59 + 0.1e1;
  const double _t97 = 0.2e1*_t96;
  const double _t98 = _t97/_t95;
  const double _t99 = my_piecewise3(_t54, 0, _t94*_t98);
  const double _t101 = my_piecewise3(_t65, _t92, 0);
  const double _t102 = _t66 + 0.1e1;
  const double _t103 = _t67 + 0.1e1;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _t104/_t102;
  const double _t106 = my_piecewise3(_t64, 0, _t101*_t105);
  const double _t108 = (0.1e1 / 0.6e1)*_t6;
  const double _t112 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t113 = 0.8e1*_t112;
  const double _t116 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t117 = _t116*_t6;
  const double _t118 = (0.2e1 / 0.3e1)*_t117;
  const double _t124 = pow(0.2e1, 0.5e1 / 0.6e1);
  const double _t125 = M_CBRT3;
  const double _t126 = _t124*_t125;
  const double _t127 = _t126*_t14;
  const double _t133 = (0.16e2 / 0.9e1)*_t26;
  const double _t134 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t135 = _t127*_t134;
  const double _t143 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t144 = (0.1e1 / 0.6e1)*_t143;
  const double _t149 = _t113*nb;
  const double _t152 = (0.2e1 / 0.15e2)*_t2;
  const double _t153 = _t118*nb;
  const double _t158 = _t144*_t6;
  const double _t169 = (M_CBRTPI * M_CBRTPI);
  const double _t177 = _t169*_t3;
  const double _t185 = pow(_t1, -0.7e1 / 0.6e1);
  const double _t186 = (0.1e1 / 0.12e2)*_t185;
  const double _t199 = (0.4e1 / 0.9e1)*_t134;
  const double _t206 = (0.32e2 / 0.9e1)*_t28;
  const double _t217 = _t10 + _t91;
  const double _t218 = -_t217;
  const double _t219 = my_piecewise3(_t56, _t218, 0);
  const double _t220 = my_piecewise3(_t54, 0, _t219*_t98);
  const double _t221 = my_piecewise3(_t65, _t217, 0);
  const double _t222 = my_piecewise3(_t64, 0, _t105*_t221);
  const double _t100 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t107 = (0.1e1 / 0.4e1)*_hc2[0];
  const double _t109 = _hc1[1]/(na * POW_1_3(na));
  const double _t110 = _t108*_t109;
  const double _t111 = _t110*_t60;
  const double _t114 = _hc3[0]*na;
  const double _t115 = _t113*_t114;
  const double _t119 = _hc3[1]*na;
  const double _t120 = _t118*_t119;
  const double _t121 = -_t115*nb - _t120*nb;
  const double _t122 = _t100*_t99 + _t106*_t107 - _t111 + _t121 + _t51;
  const double _t123 = _t122*_t71;
  const double _t128 = pow(_hc0[0], 0.7e1);
  const double _t132 = _hc4[0]*_t48;
  const double _t136 = _hc4[1]*_t135;
  const double _t137 = _hc4[0]*_t135;
  const double _t138 = pow(_hc0[0], 0.5e1);
  const double _t142 = _hc5[5]*_t6;
  const double _t145 = -_t142*_t144;
  const double _t146 = _hc5[1]*_t93 + _t145;
  const double _t147 = _hc7[1]*_t79;
  const double _t148 = _t147*_t84;
  const double _t150 = _hc6[0]*na;
  const double _t151 = _t80*_t82;
  const double _t154 = _hc6[1]*na;
  const double _t155 = _t149*_t150 + _t151*_t152 + _t153*_t154;
  const double _t156 = (0.1e1 / 0.4e1)*_hc1[0]*_t99 + (0.1e1 / 0.4e1)*_hc2[0]*_t106 + 0.4e1*_hc6[0]*_t48*nb - _t111 - _t148*_t93 - _t155;
  const double _t157 = _t156*_t86;
  const double _t162 = _t76*na;
  const double _t164 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t165 = 0.4e1*_hc5[0];
  const double _t171 = 0.4e1*_t38;
  const double _t174 = _hc8[0]*_t48;
  const double _t175 = _t39*_t40;
  const double _t176 = _t174*_t175;
  const double _t180 = _hc8[0]*_t134;
  const double _t184 = -_hc9[5]*_t158;
  const double _t187 = _t17*_t186;
  const double _t188 = ((_hc10[0]) * (_hc10[0]));
  const double _t189 = (0.1e1 / (_t188));
  const double _t190 = _t16*_t189;
  const double _t191 = _hc10[1]*_t190;
  const double _t192 = _t19*_t191;
  const double _t193 = -_t187 - _t192*_t93;
  const double _t196 = _hc10[1]*_t188;
  const double _t197 = 0.3e1*_t196;
  const double _t198 = _t132*_t35;
  const double _t200 = _hc4[1]*_t127;
  const double _t201 = _t28*_t29;
  const double _t202 = _t200*_t201;
  const double _t203 = _t199*_t202;
  const double _t211 = _t21/pow(_t22, 0.5e1);
  const double _t223 = _hc2[1]/(nb * POW_1_3(nb));
  const double _t224 = _t108*_t223;
  const double _t225 = _t224*_t68;
  const double _t226 = _t100*_t220 + _t107*_t222 + _t121 - _t225 + _t50*na;
  const double _t227 = _t226*_t71;
  const double _t228 = _hc5[1]*_t218 + _t145;
  const double _t229 = (0.1e1 / 0.4e1)*_hc1[0]*_t220 + (0.1e1 / 0.4e1)*_hc2[0]*_t222 + 0.4e1*_hc6[0]*_t48*na - _t148*_t218 - _t155 - _t225;
  const double _t230 = _t229*_t86;
  const double _t234 = -_t187 - _t192*_t218;
  double _hc12[5];
  pmgb_b0(p, 0, _hc12);
  double _hc13[15];
  pmgb_gc0(p, 0, _t11, _hc13);
  double _hc14[15];
  pmgb_gc0(p, _t8, 0, _hc14);
  const double _t129 = _hc12[1]*_t128;
  const double _t130 = _t129*_t2;
  const double _t131 = (0.1e1 / 0.5e1)*_t130;
  const double _t139 = _hc12[1]*_t138;
  const double _t140 = _t139*_t26;
  const double _t141 = _t127*_t131*_t70 + _t132*_t26*_t46 + _t133*_t136*_t38 + (0.32e2 / 0.3e1)*_t137*_t140 - _t72;
  const double _t159 = -_hc14[5]*_t158;
  const double _t160 = _hc13[1]*_t93 + _t159;
  const double _t161 = _t10*_t160;
  const double _t163 = _t161*_t162;
  const double _t166 = _hc12[1]*_t143;
  const double _t167 = _t166*_t6;
  const double _t168 = _t165*_t167;
  const double _t170 = -0.8e1*_hc12[1]*_hc8[0]*_t134*_t138*_t169*_t3*na*nb - 0.1e1 / 0.4e1*_hc12[1]*_t128*_t169*_t2*_t3*_t85 - 0.8e1*M_PI*_hc8[0]*_t38*_t48*na*nb + _t164*_t168 + _t87;
  const double _t172 = _t161*_t40;
  const double _t173 = _t172*_t39;
  const double _t178 = _hc12[1]*_t177;
  const double _t179 = _t128*_t178;
  const double _t181 = _t179*_t180;
  const double _t182 = (0.8e1 / 0.3e1)*_t181;
  const double _t183 = -_t138*_t168 + _t176*nb + _t182*_t26;
  const double _t194 = _hc11[1]*_t24;
  const double _t195 = _hc11[0]*_t93;
  const double _t204 = _t129*_t135;
  const double _t205 = _hc4[0]*_t204;
  const double _t207 = _t205*_t206;
  const double _t208 = _t198*_t26 + _t203*_t26 + _t207*_t26;
  const double _t209 = _t193*_t194 + _t195*_t197 + _t208 + _t25*(_hc9[1]*_t93 + _t184) - _t36*nb + _t37*(_t146*_t171 - _t173*nb + _t183 - _t42*_t61) + _t44*(-_t1*_t123 + _t141 - _t47*nb) + _t73*(-_t1*_t157 + 0.6e1*_t146*_t74 - _t163*nb - _t170 - _t78);
  const double _t210 = _t209*_t23;
  const double _t212 = _t211*_t88;
  const double _t213 = _hc0[0]*_t212;
  const double _t214 = _hc12[1]*_t2*_t6;
  const double _t215 = (0.4e1 / 0.3e1)*_t214;
  const double _t216 = _t213*_t215 + _t89;
  const double _t231 = _hc13[1]*_t218 + _t159;
  const double _t232 = _t10*_t231;
  const double _t233 = _t232*nb;
  const double _t235 = _hc11[0]*_t197;
  const double _t236 = _t194*_t234 + _t208 + _t218*_t235 + _t25*(_hc9[1]*_t218 + _t184) - _t36*na + _t37*(_t171*_t228 - _t175*_t233 + _t183 - _t43) + _t44*(-_t1*_t227 + _t141 - _t47*na) + _t73*(-_t1*_t230 - _t162*_t233 - _t170 + 0.6e1*_t228*_t74 - _t77*na);
  const double _t237 = _t23*_t236;
  const double dF_dna = _t1*_t210 + _t216;
  const double dF_dnb = _t1*_t237 + _t216;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t239 = 0.16e2*_t112;
  const double _t241 = (0.4e1 / 0.3e1)*_t117;
  const double _t243 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t244 = 0.24e2*_t243;
  const double _t246 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t247 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t248 = (0.1e1 / (_t169));
  const double _t249 = _t247*_t248;
  const double _t250 = _t246*_t249;
  const double _t252 = (0.1e1 / 0.9e1)*na;
  const double _t254 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t255 = _t254*_t6;
  const double _t256 = (0.32e2 / 0.9e1)*_t255;
  const double _t259 = (0.1e1 / (_t95 * _t95));
  const double _t260 = _t259*_t97;
  const double _t261 = 0.2e1*_t48;
  const double _t262 = 0.2e1*_t112;
  const double _t263 = _t262*_t9;
  const double _t264 = -_t261 + _t263;
  const double _t265 = my_piecewise3(_t56, _t264, 0);
  const double _t266 = my_piecewise3(_t54, 0, _t260*(_t94 * _t94) + _t265*_t98);
  const double _t267 = my_piecewise3(_t65, -_t264, 0);
  const double _t268 = (0.1e1 / (_t102 * _t102));
  const double _t269 = _t104*_t268;
  const double _t270 = my_piecewise3(_t64, 0, (_t101 * _t101)*_t269 + _t105*_t267);
  const double _t273 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t274 = (0.1e1 / 0.36e2)*_t249;
  const double _t276 = (0.2e1 / 0.9e1)*_t6;
  const double _t277 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t284 = pow(0.2e1, 0.1e1 / 0.6e1);
  const double _t285 = _t15*_t284*_t79;
  const double _t292 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t293 = _t285*_t292;
  const double _t306 = (0.160e3 / 0.9e1)*_t26;
  const double _t311 = (0.2e1 / 0.9e1)*_t134;
  const double _t320 = _t83*(POW_1_3(0.3e1*na + 0.3e1*nb) * POW_1_3(0.3e1*na + 0.3e1*nb));
  const double _t321 = (_t93 * _t93);
  const double _t326 = (0.4e1 / 0.15e2)*_t2;
  const double _t333 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t334 = (0.1e1 / 0.36e2)*_t333;
  const double _t335 = _t311*_t6;
  const double _t343 = _t239*na;
  const double _t349 = _t247*_t4;
  const double _t352 = (0.20e2 / 0.3e1)*_t26;
  const double _t357 = (0.80e2 / 0.3e1)*_t26;
  const double _t360 = 0.4e1*nb;
  const double _t379 = _t134*_t6;
  const double _t386 = (0.28e2 / 0.9e1)*_t26;
  const double _t394 = (0.1e1 / 0.6e1)*_t185;
  const double _t396 = pow(_t1, -0.13e2 / 0.6e1);
  const double _t399 = _t16*_t18;
  const double _t411 = 0.3e1*_t264;
  const double _t426 = (0.64e2 / 0.9e1)*_t28;
  const double _t455 = my_piecewise3(_t56, _t263, 0);
  const double _t456 = _t219*_t260;
  const double _t457 = my_piecewise3(_t54, 0, _t455*_t98 + _t456*_t94);
  const double _t458 = my_piecewise3(_t65, -_t263, 0);
  const double _t459 = _t221*_t269;
  const double _t460 = my_piecewise3(_t64, 0, _t101*_t459 + _t105*_t458);
  const double _t495 = _t79*_t84;
  const double _t511 = _t218*_t93;
  const double _t513 = pow(_t1, -0.19e2 / 0.6e1);
  const double _t525 = 0.6e1*_t112;
  const double _t526 = _t525*_t9;
  const double _t532 = _t261 + _t263;
  const double _t533 = my_piecewise3(_t56, _t532, 0);
  const double _t534 = my_piecewise3(_t54, 0, (_t219 * _t219)*_t260 + _t533*_t98);
  const double _t535 = my_piecewise3(_t65, -_t532, 0);
  const double _t536 = my_piecewise3(_t64, 0, _t105*_t535 + (_t221 * _t221)*_t269);
  const double _t538 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t540 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t546 = (_t218 * _t218);
  const double _t554 = 0.4e1*na;
  const double _t565 = 0.3e1*_t532;
  const double _t238 = (0.3e1 / 0.10e2)*_t33;
  const double _t240 = _hc3[0]*_t239;
  const double _t242 = _hc3[1]*_t241;
  const double _t245 = _t114*_t244;
  const double _t251 = _hc3[2]*_t250;
  const double _t253 = _t251*_t252;
  const double _t257 = _t119*_t256;
  const double _t258 = _t245*nb + _t253*nb + _t257*nb;
  const double _t271 = _t109*_t6;
  const double _t272 = (0.1e1 / 0.12e2)*_t271;
  const double _t275 = _hc1[2]*_t60;
  const double _t278 = _hc1[1]*_t277;
  const double _t279 = _t100*_t266 + _t107*_t270 - _t272*_t99 + _t273*_t274*_t275 + _t276*_t278*_t60;
  const double _t280 = -_t240*nb - _t242*nb + _t258 + _t279;
  const double _t281 = _t280*_t71;
  const double _t286 = _t285*_t38;
  const double _t288 = (0.7e1 / 0.15e2)*_t70;
  const double _t289 = _hc4[0]*_t45;
  const double _t290 = (0.64e2 / 0.3e1)*_t289;
  const double _t291 = _t112*_t290;
  const double _t294 = _hc4[2]*_t293;
  const double _t295 = _t294*_t38;
  const double _t296 = (0.16e2 / 0.27e2)*_t295;
  const double _t297 = _t200*_t38;
  const double _t298 = _t116*_t297;
  const double _t299 = (0.160e3 / 0.27e2)*_t298;
  const double _t300 = _hc4[1]*_t293;
  const double _t312 = _t142*_t311;
  const double _t313 = -_hc5[9]*_t158;
  const double _t314 = _hc5[6]*_t93 + _t313;
  const double _t315 = -_hc5[6]*_t158;
  const double _t316 = _hc5[2]*_t93 + _t315;
  const double _t317 = _hc5[1]*_t264 - _t158*_t314 + _t312 + _t316*_t93;
  const double _t318 = (0.3e1 / 0.8e1)*_t40;
  const double _t319 = _hc6[0]*_t239;
  const double _t322 = _hc7[2]*_t321;
  const double _t323 = _hc6[1]*_t241;
  const double _t324 = _t147*_t82;
  const double _t325 = _t324*_t93;
  const double _t327 = _hc6[2]*_t250*_t252*nb + (0.2e1 / 0.45e2)*_t143*_t151 + _t150*_t244*nb + _t154*_t256*nb;
  const double _t328 = -_t148*_t264 + _t279 - _t319*nb - _t320*_t322 - _t323*nb - _t325*_t326 + _t327;
  const double _t329 = _t328*_t86;
  const double _t330 = 0.16e2*_t75;
  const double _t341 = 0.8e1*_t146;
  const double _t342 = _hc8[0]*_t75;
  const double _t344 = _t342*_t343;
  const double _t345 = _t344*nb;
  const double _t346 = _t247*_t38*_t4;
  const double _t347 = (0.7e1 / 0.24e2)*_t346;
  const double _t355 = _hc8[0]*_t116;
  const double _t361 = _hc8[0]*_t40;
  const double _t362 = _t361*_t49;
  const double _t365 = _t40*_t49;
  const double _t372 = _t112*_t361;
  const double _t373 = _t360*_t372;
  const double _t378 = (0.16e2 / 0.3e1)*_hc5[0];
  const double _t388 = _hc9[5]*_t335;
  const double _t389 = -_hc9[9]*_t158;
  const double _t390 = _hc9[6]*_t93 + _t389;
  const double _t391 = -_hc9[6]*_t158;
  const double _t392 = _hc9[2]*_t93 + _t391;
  const double _t393 = _t191*_t93;
  const double _t395 = _t393*_t394;
  const double _t397 = _t17*_t396;
  const double _t398 = (0.7e1 / 0.72e2)*_t397;
  const double _t400 = ((_hc10[1]) * (_hc10[1]));
  const double _t401 = (0.1e1 / (_t24));
  const double _t402 = _t400*_t401;
  const double _t403 = _t399*_t402;
  const double _t404 = _t321*_t403;
  const double _t405 = _hc10[2]*_t321;
  const double _t406 = _t19*_t190;
  const double _t407 = _t398 + _t404 - _t405*_t406;
  const double _t408 = -_t192*_t264 + _t395 + _t407;
  const double _t409 = (_t193 * _t193);
  const double _t413 = 0.3e1*_t188;
  const double _t417 = _hc10[0]*_t400;
  const double _t421 = _t193*_t93;
  const double _t422 = (0.16e2 / 0.3e1)*_t34;
  const double _t423 = _t132*_t422;
  const double _t424 = (0.8e1 / 0.9e1)*_t201;
  const double _t425 = _t136*_t424;
  const double _t428 = _t112*_t422;
  const double _t429 = _hc4[0]*_t428;
  const double _t430 = _t116*_t202;
  const double _t431 = (0.40e2 / 0.27e2)*_t430;
  const double _t432 = _t201*_t26;
  const double _t433 = _hc4[0]*_t28;
  const double _t444 = _hc0[0]*_t211;
  const double _t450 = _t73/pow(_t22, 0.6e1);
  const double _t461 = (0.1e1 / 0.24e2)*_t271;
  const double _t462 = _t220*_t461;
  const double _t463 = _t223*_t6;
  const double _t464 = (0.1e1 / 0.24e2)*_t463;
  const double _t465 = _t106*_t464;
  const double _t466 = -_hc3[0]*_t149 - _hc3[1]*_t153 + _t100*_t457 + _t107*_t460 - _t115 - _t120 + _t258 - _t462 - _t465 + _t50;
  const double _t467 = _t1*_t71;
  const double _t468 = _t76*nb;
  const double _t471 = _hc5[0]*_t20;
  const double _t474 = _t162*nb;
  const double _t485 = _hc5[2]*_t218 + _t315;
  const double _t486 = _hc5[6]*_t218 + _t313;
  const double _t487 = -_t158*_t486 + _t312;
  const double _t488 = _hc5[1]*_t263 + _t485*_t93 + _t487;
  const double _t489 = 0.6e1*_t74;
  const double _t493 = (0.2e1 / 0.5e1)*_t324;
  const double _t494 = _t218*_t324;
  const double _t496 = _hc7[2]*_t495;
  const double _t497 = _t496*_t93;
  const double _t498 = (0.1e1 / 0.4e1)*_hc1[0]*_t457 + (0.1e1 / 0.4e1)*_hc2[0]*_t460 - _hc6[0]*_t149 + 0.24e2*_hc6[0]*_t243*na*nb + 0.4e1*_hc6[0]*_t48 - _hc6[1]*_t153 + (0.32e2 / 0.9e1)*_hc6[1]*_t254*_t3*_t5*na*nb + (0.1e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248*na*nb + (0.2e1 / 0.45e2)*_hc7[0]*_t143*_t79*_t82 - _t113*_t150 - _t118*_t154 - _t134*_t493*_t9 - _t152*_t325 - _t152*_t494 - _t218*_t497 - _t462 - _t465;
  const double _t499 = _t1*_t86;
  const double _t500 = _t40*_t61;
  const double _t502 = _t175*nb;
  const double _t505 = _hc9[2]*_t218 + _t391;
  const double _t506 = _hc9[6]*_t218 + _t389;
  const double _t507 = -_t158*_t506 + _t388;
  const double _t508 = _t191*_t218;
  const double _t509 = _t403*_t93;
  const double _t510 = _t218*_t509;
  const double _t512 = _hc10[2]*_t406;
  const double _t514 = _t191*_t513;
  const double _t515 = _t514*_t9;
  const double _t516 = _t398 - _t515;
  const double _t517 = _t186*_t393 + _t186*_t508 + _t510 - _t511*_t512 + _t516;
  const double _t520 = _t234*_t93;
  const double _t527 = _hc4[0]*na;
  const double _t537 = (0.1e1 / 0.12e2)*_t463;
  const double _t539 = _hc2[2]*_t538;
  const double _t541 = _hc2[1]*_t540;
  const double _t542 = _t100*_t534 + _t107*_t536 - _t222*_t537 + _t274*_t539*_t68 + _t276*_t541*_t68;
  const double _t543 = -_t240*na - _t242*na + _t258 + _t542;
  const double _t544 = _t543*_t71;
  const double _t545 = _hc5[1]*_t532 + _t218*_t485 + _t487;
  const double _t547 = _hc7[2]*_t546;
  const double _t548 = -_t148*_t532 - _t319*na - _t320*_t547 - _t323*na - _t326*_t494 + _t327 + _t542;
  const double _t549 = _t548*_t86;
  const double _t553 = 0.8e1*_t228;
  const double _t555 = _t40*_t554;
  const double _t556 = _t365*nb;
  const double _t559 = _t394*_t508;
  const double _t560 = _t403*_t546;
  const double _t561 = _hc10[2]*_t546;
  const double _t562 = _t398 - _t406*_t561 + _t560;
  const double _t563 = -_t192*_t532 + _t559 + _t562;
  const double _t564 = (_t234 * _t234);
  double _hc15[15];
  pmgb_gc0(p, 0, 0, _hc15);
  const double _t282 = ((_hc12[1]) * (_hc12[1]));
  const double _t283 = _t282/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t287 = _t283*_t286;
  const double _t301 = _t139*_t300;
  const double _t302 = _t282*_t292;
  const double _t303 = _t302*_t74;
  const double _t304 = _t285*_t303;
  const double _t305 = _hc4[0]*_t304;
  const double _t307 = _t127*_t139;
  const double _t308 = _hc4[0]*_t307;
  const double _t309 = _t116*_t308;
  const double _t310 = -0.2e1 / 0.15e2*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t70 + _t26*_t291 + _t26*_t296 + _t26*_t299 + (0.64e2 / 0.9e1)*_t26*_t301 + (0.320e3 / 0.9e1)*_t26*_t309 + _t287*_t288 + _t305*_t306;
  const double _t331 = _t161*_t330;
  const double _t332 = _hc14[9]*_t249;
  const double _t336 = _hc14[5]*_t335 + _t332*_t334;
  const double _t337 = _hc13[1]*_t264 + _hc15[2]*_t321 + _t336;
  const double _t338 = _t10*_t337;
  const double _t339 = _t162*_t338;
  const double _t340 = _t164*_t167;
  const double _t348 = _t283*_t347*_t85;
  const double _t350 = _t303*_t349;
  const double _t351 = _hc8[0]*_t350;
  const double _t353 = _t351*_t352;
  const double _t354 = _t138*_t178;
  const double _t356 = _t354*_t355;
  const double _t358 = _t356*_t357;
  const double _t359 = -0.16e2 / 0.3e1*_hc12[1]*_hc5[0]*_t134*_t164*_t3*_t5 - 0.1e1 / 0.6e1*_hc12[1]*_t128*_t143*_t169*_t3*_t85 - 0.2e1*_hc5[0]*_t20*_t247*_t248*_t282*_t333 + _t345 + _t348 + _t353 + _t358;
  const double _t363 = _t138*_t167;
  const double _t364 = _t175*_t338;
  const double _t366 = _t160*na;
  const double _t367 = _t365*_t366;
  const double _t368 = (0.16e2 / 0.3e1)*_t181;
  const double _t369 = _t134*_t179;
  const double _t370 = (0.16e2 / 0.3e1)*_t369;
  const double _t371 = _t366*_t370;
  const double _t374 = _t282*_t333;
  const double _t375 = _t249*_t374;
  const double _t376 = _t375*_t74;
  const double _t377 = (0.10e2 / 0.3e1)*_t376;
  const double _t380 = _hc12[1]*_t379;
  const double _t381 = _t138*_t380;
  const double _t382 = _t179*_t355;
  const double _t383 = (0.80e2 / 0.9e1)*_t382;
  const double _t384 = _t302*_t346;
  const double _t385 = _hc8[0]*_t384;
  const double _t387 = _hc5[0]*_t377 - _t26*_t383 - _t373*na + _t378*_t381 - _t385*_t386;
  const double _t410 = _hc11[2]*_t24;
  const double _t412 = _hc11[0]*_t196;
  const double _t414 = _hc10[2]*_hc11[0];
  const double _t415 = _t321*_t414;
  const double _t416 = 0.6e1*_hc11[0];
  const double _t418 = _t416*_t417;
  const double _t419 = 0.6e1*_hc11[1];
  const double _t420 = _t196*_t419;
  const double _t427 = _t205*_t426;
  const double _t434 = _t116*_t127*_t129;
  const double _t435 = _t433*_t434;
  const double _t436 = _t286*_t302;
  const double _t437 = _t433*_t436;
  const double _t438 = _t129*_t28;
  const double _t439 = _t300*_t438;
  const double _t440 = (0.64e2 / 0.27e2)*_t439;
  const double _t441 = -_t26*_t429 - _t26*_t431 - 0.320e3 / 0.27e2*_t26*_t435 - 0.224e3 / 0.27e2*_t26*_t437 - _t26*_t440 - 0.4e1 / 0.27e2*_t294*_t432;
  const double _t442 = _t194*_t408 + _t25*(_hc9[1]*_t264 - _t158*_t390 + _t388 + _t392*_t93) + _t321*_t418 + _t37*(_t171*_t317 - _t172*_t360 - _t341*_t363 + _t362*nb - _t364*nb + _t367*nb + _t368*nb + _t371*nb + _t387) + _t409*_t410 + _t411*_t412 + _t413*_t415 + _t420*_t421 + _t423*nb + _t425*nb + _t427*nb + _t44*((0.64e2 / 0.3e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t134*_t138*_t14*nb + (0.2e1 / 0.5e1)*_hc12[1]*_t122*_t124*_t125*_t128*_t14*_t2 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.32e2 / 0.9e1)*_hc4[1]*_t124*_t125*_t134*_t14*_t38*nb - _t1*_t281 - _t122*_t238 - _t310) + _t441 + _t73*(0.16e2*_hc12[1]*_hc8[0]*_t134*_t138*_t169*_t3*nb + (0.1e1 / 0.2e1)*_hc12[1]*_t128*_t156*_t169*_t2*_t3 + 0.16e2*_hc12[1]*_t134*_t138*_t160*_t169*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*nb - _t1*_t329 - _t156*_t318 + 0.16e2*M_PI*_t160*_t38*_t48*na*nb + 0.6e1*_t317*_t74 - _t331*nb - _t339*nb - _t340*_t341 - _t359);
  const double _t443 = _t23*_t442;
  const double _t445 = _t209*_t444;
  const double _t446 = (0.8e1 / 0.3e1)*_t214;
  const double _t447 = _t249*_t283;
  const double _t448 = (0.2e1 / 0.9e1)*_t212;
  const double _t449 = (0.8e1 / 0.9e1)*_t167;
  const double _t451 = _t450*_t88;
  const double _t452 = (0.20e2 / 0.9e1)*_t451;
  const double _t453 = _t20*_t447;
  const double _t454 = _t213*_t449 - _t447*_t448 + _t452*_t453;
  const double _t469 = _t164*_t380;
  const double _t470 = 0.8e1*_t180*_t354;
  const double _t472 = 0.2e1*_t375;
  const double _t473 = _t160*_t48;
  const double _t475 = _t231*_t48;
  const double _t476 = 0.4e1*_t340;
  const double _t477 = _t366*nb;
  const double _t478 = _t134*_t354;
  const double _t479 = 0.8e1*_t478;
  const double _t480 = _t231*na;
  const double _t481 = _t480*nb;
  const double _t482 = _hc15[2]*_t218;
  const double _t483 = _hc13[1]*_t263 + _t336 + _t482*_t93;
  const double _t484 = _t10*_t483;
  const double _t490 = _t179*_t85;
  const double _t491 = _t179*_t2;
  const double _t492 = (0.1e1 / 0.4e1)*_t491;
  const double _t501 = 0.4e1*_t363;
  const double _t503 = _t40*_t473;
  const double _t504 = (0.8e1 / 0.3e1)*_t369;
  const double _t518 = _t193*_t410;
  const double _t519 = _hc11[1]*_t197;
  const double _t521 = _t218*_t519;
  const double _t522 = _hc10[2]*_t195;
  const double _t523 = _t413*_t522;
  const double _t524 = _t418*_t93;
  const double _t528 = _t204*_t527;
  const double _t529 = _t193*_t521 + _t194*_t517 + _t198*na + _t198*nb + _t203*na + _t203*nb + _t206*_t528 + _t207*nb + _t218*_t523 + _t218*_t524 + _t234*_t518 + _t25*(_hc9[1]*_t263 + _t505*_t93 + _t507) - _t36 + _t37*(-_t146*_t501 + _t171*_t488 - _t173 + _t174*_t500 + _t176 + _t182*na + _t182*nb - _t228*_t501 - _t232*_t500 + _t387 + _t39*_t503*nb - 0.2e1*_t42 + _t475*_t502 + _t477*_t504 + _t481*_t504 - _t484*_t502) + _t412*_t526 + _t44*((0.32e2 / 0.3e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t134*_t138*_t14*na + (0.32e2 / 0.3e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t134*_t138*_t14*nb + (0.1e1 / 0.5e1)*_hc12[1]*_t122*_t124*_t125*_t128*_t14*_t2 + (0.1e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t226 + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*nb + (0.16e2 / 0.9e1)*_hc4[1]*_t124*_t125*_t134*_t14*_t38*na + (0.16e2 / 0.9e1)*_hc4[1]*_t124*_t125*_t134*_t14*_t38*nb - _t123 - _t227 - _t310 - _t466*_t467 - _t47) + _t441 + _t519*_t520 + _t73*(_t144*_t490 - _t146*_t476 + _t156*_t492 - _t157 + _t162*_t174 - _t163 + _t174*_t468 - _t228*_t476 + _t229*_t492 - _t230 - _t232*_t468 - _t345 - _t348 - _t353 - _t358 + _t378*_t469 + _t470*na + _t470*nb + _t471*_t472 + _t473*_t474 + _t474*_t475 - _t474*_t484 + _t477*_t479 + _t479*_t481 + _t488*_t489 - _t498*_t499 - _t77);
  const double _t530 = _t23*_t529;
  const double _t531 = _t236*_t444;
  const double _t550 = _t232*_t330;
  const double _t551 = _hc13[1]*_t532 + _hc15[2]*_t546 + _t336;
  const double _t552 = _t10*_t551;
  const double _t557 = _t231*_t556;
  const double _t558 = _t370*_t480;
  const double _t566 = _t413*_t414;
  const double _t567 = _t218*_t420;
  const double _t568 = _t194*_t563 + _t234*_t567 + _t25*(_hc9[1]*_t532 + _t218*_t505 + _t507) + _t37*(_t171*_t545 - _t232*_t555 + _t362*na - _t363*_t553 + _t368*na + _t387 - _t502*_t552 + _t557*na + _t558*nb) + _t410*_t564 + _t412*_t565 + _t418*_t546 + _t423*na + _t425*na + _t426*_t528 + _t44*((0.64e2 / 0.3e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t134*_t138*_t14*na + (0.2e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t226 + (0.64e2 / 0.3e1)*_hc4[0]*_t30*_t31*_t38*_t48*na + (0.32e2 / 0.9e1)*_hc4[1]*_t124*_t125*_t134*_t14*_t38*na - _t1*_t544 - _t226*_t238 - _t310) + _t441 + _t546*_t566 + _t73*(0.16e2*_hc12[1]*_hc8[0]*_t134*_t138*_t169*_t3*na + (0.1e1 / 0.2e1)*_hc12[1]*_t128*_t169*_t2*_t229*_t3 + 0.16e2*_hc12[1]*_t134*_t138*_t169*_t231*_t3*na*nb + 0.16e2*M_PI*_hc8[0]*_t38*_t48*na - _t1*_t549 - _t229*_t318 + 0.16e2*M_PI*_t231*_t38*_t48*na*nb - _t340*_t553 - _t359 - _t474*_t552 + 0.6e1*_t545*_t74 - _t550*na);
  const double _t569 = _t23*_t568;
  const double d2F_dna2 = _t1*_t443 + 0.2e1*_t210 + _t445*_t446 + _t454;
  const double d2F_dna_dnb = _t1*_t530 + _t210 + _t215*_t445 + _t215*_t531 + _t237 + _t454;
  const double d2F_dnb2 = _t1*_t569 + 0.2e1*_t237 + _t446*_t531 + _t454;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t571 = pow(_t1, -0.5e1);
  const double _t572 = 0.96e2*_t571;
  const double _t575 = pow(_t1, -0.6e1);
  const double _t576 = _t575*nb;
  const double _t577 = (0.1e1 / (M_PI));
  const double _t582 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t583 = _t249*_t582;
  const double _t585 = (0.10e2 / 0.9e1)*_t26;
  const double _t587 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t588 = _t587*_t6;
  const double _t589 = (0.524e3 / 0.27e2)*_t588;
  const double _t593 = _t243*_t9;
  const double _t594 = 0.6e1*_t593;
  const double _t595 = -_t525 + _t594;
  const double _t596 = -_t595;
  const double _t597 = my_piecewise3(_t56, _t596, 0);
  const double _t598 = _t259*_t96;
  const double _t599 = 0.6e1*_t598;
  const double _t600 = _t265*_t599;
  const double _t601 = my_piecewise3(_t54, 0, _t597*_t98 + _t600*_t94);
  const double _t602 = my_piecewise3(_t65, _t595, 0);
  const double _t603 = _t103*_t268;
  const double _t604 = 0.6e1*_t603;
  const double _t605 = _t267*_t604;
  const double _t606 = my_piecewise3(_t64, 0, _t101*_t605 + _t105*_t602);
  const double _t608 = (0.1e1 / (na * na * na * na));
  const double _t609 = (0.1e1 / 0.36e2)*_t577;
  const double _t610 = _t608*_t609;
  const double _t612 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t613 = (0.1e1 / 0.9e1)*_t249;
  const double _t614 = _t612*_t613;
  const double _t616 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t617 = (0.14e2 / 0.27e2)*_t6;
  const double _t618 = _t616*_t617;
  const double _t624 = (0.160e3 / 0.9e1)*_t116;
  const double _t633 = (0.320e3 / 0.3e1)*_t116;
  const double _t638 = (0.1e1 / (_t31));
  const double _t639 = _t30*_t638;
  const double _t644 = 0.64e2*_t26;
  const double _t650 = _t26*_t571;
  const double _t651 = _t639*_t650;
  const double _t658 = _t246*_t285;
  const double _t660 = _t254*_t26;
  const double _t662 = (0.14e2 / 0.27e2)*_t116;
  const double _t666 = 0.2e1*_t264;
  const double _t679 = (_t93 * _t93 * _t93);
  const double _t682 = (0.2e1 / 0.5e1)*_t2;
  const double _t683 = _t79*_t82;
  const double _t685 = 0.4e1*_t112*_t9;
  const double _t686 = -_t49 + _t685;
  const double _t688 = (0.8e1 / 0.135e3)*_t134;
  const double _t704 = (0.2e1 / 0.27e2)*_t292;
  const double _t706 = _t6*_t662;
  const double _t710 = _t10*nb;
  const double _t732 = 0.6e1*nb;
  const double _t734 = 0.12e2*_t112;
  const double _t755 = _t199*_t6;
  const double _t774 = 0.3e1*_t399;
  const double _t775 = _t16*_t185;
  const double _t783 = (0.1e1 / 0.3e1)*_t185;
  const double _t789 = 0.3e1*_t596;
  const double _t798 = -_t48*_t9;
  const double _t799 = _t10 + _t798;
  const double _t812 = (0.40e2 / 0.9e1)*nb;
  const double _t823 = _t571*_t639;
  const double _t857 = -_t262 + _t594;
  const double _t858 = -_t857;
  const double _t859 = my_piecewise3(_t56, _t858, 0);
  const double _t860 = 0.4e1*_t598;
  const double _t861 = _t455*_t860;
  const double _t862 = my_piecewise3(_t54, 0, _t265*_t456 + _t859*_t98 + _t861*_t94);
  const double _t863 = my_piecewise3(_t65, _t857, 0);
  const double _t864 = 0.4e1*_t603;
  const double _t865 = _t458*_t864;
  const double _t866 = my_piecewise3(_t64, 0, _t101*_t865 + _t105*_t863 + _t267*_t459);
  const double _t868 = 0.48e2*_t243;
  const double _t871 = (0.1e1 / 0.18e2)*_t6;
  const double _t874 = (0.1e1 / 0.144e3)*_t249;
  const double _t875 = _t273*_t874;
  const double _t876 = (0.2e1 / 0.9e1)*nb;
  const double _t878 = (0.64e2 / 0.9e1)*_t255;
  const double _t907 = _t798 + _t90;
  const double _t908 = _t321*_t907;
  const double _t951 = (0.16e2 / 0.3e1)*nb;
  const double _t955 = (0.28e2 / 0.9e1)*nb;
  const double _t958 = 0.12e2*_t243;
  const double _t968 = (0.196e3 / 0.9e1)*_t246;
  const double _t978 = pow(_t1, -0.25e2 / 0.6e1);
  const double _t981 = _t218*_t264;
  const double _t983 = _t9*_t93;
  const double _t1025 = _t112*_t9;
  const double _t1034 = (0.448e3 / 0.27e2)*nb;
  const double _t1049 = _t262 + _t594;
  const double _t1050 = my_piecewise3(_t56, -_t1049, 0);
  const double _t1051 = _t260*_t533;
  const double _t1052 = my_piecewise3(_t54, 0, _t1050*_t98 + _t1051*_t94 + _t219*_t861);
  const double _t1053 = my_piecewise3(_t65, _t1049, 0);
  const double _t1054 = _t269*_t535;
  const double _t1055 = my_piecewise3(_t64, 0, _t101*_t1054 + _t105*_t1053 + _t221*_t865);
  const double _t1060 = (0.2e1 / 0.9e1)*na;
  const double _t1067 = _t546*_t799;
  const double _t1069 = _t218*_t9;
  const double _t1097 = 0.18e2*_t593;
  const double _t1107 = _t734*_t9;
  const double _t1114 = _t525 + _t594;
  const double _t1115 = -_t1114;
  const double _t1116 = my_piecewise3(_t56, _t1115, 0);
  const double _t1117 = _t533*_t599;
  const double _t1118 = my_piecewise3(_t54, 0, _t1116*_t98 + _t1117*_t219);
  const double _t1119 = my_piecewise3(_t65, _t1114, 0);
  const double _t1120 = _t535*_t604;
  const double _t1121 = my_piecewise3(_t64, 0, _t105*_t1119 + _t1120*_t221);
  const double _t1132 = 0.2e1*_t532;
  const double _t1134 = (_t218 * _t218 * _t218);
  const double _t1135 = _t49 + _t685;
  const double _t1136 = _t1135*_t218;
  const double _t1144 = 0.6e1*na;
  const double _t1151 = _t218*_t532;
  const double _t1157 = 0.3e1*_t1115;
  const double _t1164 = (0.40e2 / 0.9e1)*na;
  const double _t570 = (0.9e1 / 0.20e2)*_t33;
  const double _t573 = _t114*_t572;
  const double _t574 = _t573*nb;
  const double _t578 = _hc3[3]*_t577;
  const double _t579 = (0.1e1 / 0.9e1)*_t578;
  const double _t580 = _t576*_t579;
  const double _t581 = _t580*na;
  const double _t584 = _hc3[2]*_t583;
  const double _t586 = _t584*_t585;
  const double _t590 = _t119*_t589;
  const double _t591 = _t590*nb;
  const double _t592 = _t574 + _t581 + _t586 + _t591;
  const double _t607 = _hc1[3]*_t60;
  const double _t611 = (0.1e1 / 0.8e1)*_t271;
  const double _t615 = _hc1[1]*_t60;
  const double _t619 = -0.1e1 / 0.4e1*_hc1[0]*_t601 - 0.1e1 / 0.6e1*_hc1[1]*_t277*_t3*_t5*_t99 - 0.1e1 / 0.48e2*_hc1[2]*_t247*_t248*_t273*_t99 - 0.1e1 / 0.4e1*_hc2[0]*_t606 + _t266*_t611 + _t275*_t614 + _t607*_t610 + _t615*_t618;
  const double _t620 = 0.72e2*_hc3[0]*_t243*nb + (0.32e2 / 0.3e1)*_hc3[1]*_t254*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc3[2]*_t246*_t247*_t248*nb - _t592 - _t619;
  const double _t621 = _t620*_t71;
  const double _t622 = _t112*_t289;
  const double _t623 = 0.64e2*_t622;
  const double _t625 = _t297*_t624;
  const double _t626 = (0.16e2 / 0.9e1)*_t294*_t38;
  const double _t628 = _t122*_t127;
  const double _t631 = _t127*_t280;
  const double _t640 = _t639*_t70;
  const double _t646 = _hc4[3]*_t639;
  const double _t647 = _t571*_t646;
  const double _t648 = (0.8e1 / 0.27e2)*_t647;
  const double _t649 = _t26*_t38;
  const double _t655 = _hc4[2]*_t246;
  const double _t657 = _hc4[0]*_t651;
  const double _t659 = _hc4[1]*_t658;
  const double _t663 = _t142*_t662;
  const double _t664 = -_t663;
  const double _t665 = _t314*_t6;
  const double _t667 = _hc5[9]*_t335;
  const double _t668 = -_hc5[12]*_t158;
  const double _t669 = _hc5[10]*_t93 + _t668;
  const double _t670 = _hc5[10]*_t158;
  const double _t671 = _hc5[7]*_t93 - _t670;
  const double _t672 = _hc5[6]*_t264 - _t158*_t669 + _t667 + _t671*_t93;
  const double _t673 = _hc5[6]*_t335;
  const double _t674 = -_hc5[7]*_t158;
  const double _t675 = _hc5[3]*_t93 + _t674;
  const double _t676 = _hc5[2]*_t264 - _t158*_t671 + _t673 + _t675*_t93;
  const double _t677 = _hc5[1]*_t596 - _t158*_t672 + _t199*_t665 + _t316*_t666 + _t664 + _t676*_t93;
  const double _t678 = (0.9e1 / 0.16e2)*_t40;
  const double _t680 = _hc7[3]*_t320;
  const double _t681 = _t2*_t493;
  const double _t684 = _t322*_t683;
  const double _t687 = _t150*_t572;
  const double _t689 = _hc6[3]*_t577;
  const double _t690 = (0.1e1 / 0.9e1)*_t576*_t689;
  const double _t691 = _hc6[2]*_t583;
  const double _t692 = _t154*_t589;
  const double _t693 = _t151*_t688 + _t585*_t691 + _t687*nb + _t690*na + _t692*nb;
  const double _t694 = 0.72e2*_hc6[0]*_t243*nb + (0.32e2 / 0.3e1)*_hc6[1]*_t254*_t3*_t5*nb + (0.1e1 / 0.3e1)*_hc6[2]*_t246*_t247*_t248*nb + (0.2e1 / 0.15e2)*_hc7[1]*_t143*_t79*_t82*_t93 - _t148*_t596 - _t264*_t497 - _t264*_t681 - _t497*_t686 - _t619 - _t679*_t680 - _t682*_t684 - _t693;
  const double _t695 = _t694*_t86;
  const double _t696 = 0.24e2*_t75;
  const double _t698 = 0.48e2*_t75;
  const double _t699 = _hc8[0]*_t112;
  const double _t700 = _t698*_t699;
  const double _t712 = 0.12e2*_t317;
  const double _t713 = _t112*_t698;
  const double _t730 = (0.112e3 / 0.9e1)*_hc5[0];
  const double _t733 = _t40*_t732;
  const double _t735 = _t361*_t734;
  const double _t736 = _t40*nb;
  const double _t746 = (0.40e2 / 0.3e1)*_hc5[0];
  const double _t753 = _hc9[5]*_t706;
  const double _t754 = -_t753;
  const double _t756 = _hc9[9]*_t335;
  const double _t757 = -_hc9[12]*_t158;
  const double _t758 = _hc9[10]*_t93 + _t757;
  const double _t759 = _hc9[10]*_t158;
  const double _t760 = _hc9[7]*_t93 - _t759;
  const double _t761 = _hc9[6]*_t264 - _t158*_t758 + _t756 + _t760*_t93;
  const double _t762 = _hc9[6]*_t335;
  const double _t763 = -_hc9[7]*_t158;
  const double _t764 = _hc9[3]*_t93 + _t763;
  const double _t765 = _hc9[2]*_t264 - _t158*_t760 + _t762 + _t764*_t93;
  const double _t766 = _t17*_t513;
  const double _t767 = (0.91e2 / 0.432e3)*_t766;
  const double _t768 = _t393*_t396;
  const double _t769 = _hc10[3]*_t679;
  const double _t770 = (0.1e1 / ((_hc10[0]) * (_hc10[0]) * (_hc10[0]) * (_hc10[0])));
  const double _t771 = ((_hc10[1]) * (_hc10[1]) * (_hc10[1]));
  const double _t772 = _t679*_t771;
  const double _t773 = _t770*_t772;
  const double _t776 = _t402*_t775;
  const double _t777 = _t321*_t776;
  const double _t778 = _t512*_t93;
  const double _t779 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t401*_t679*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t264*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t321*p->cam_omega + _t12*_t13*_t15*_t18*_t264*_t400*_t401*_t93*p->cam_omega + _t12*_t13*_t15*_t18*_t400*_t401*_t686*_t93*p->cam_omega - _t192*_t596 - _t264*_t778 - _t406*_t769 - _t686*_t778 - _t767 - 0.7e1 / 0.24e2*_t768 - _t773*_t774 - 0.1e1 / 0.2e1*_t777;
  const double _t780 = (_t193 * _t193 * _t193);
  const double _t782 = _t18*_t191;
  const double _t784 = (0.7e1 / 0.36e2)*_t397;
  const double _t785 = _t18*_t190;
  const double _t786 = _t405*_t785;
  const double _t787 = 0.2e1*_t404 + _t784 - _t786;
  const double _t788 = -_t264*_t782 + _t393*_t783 + _t787;
  const double _t791 = _t188*_t411;
  const double _t793 = 0.9e1*_t196;
  const double _t794 = _t408*_t793;
  const double _t796 = _t264*_t793;
  const double _t800 = _t793*_t799;
  const double _t801 = 0.9e1*_t188;
  const double _t802 = -_t187 - _t192*_t799;
  const double _t805 = 0.18e2*_hc10[0];
  const double _t806 = _hc10[1]*_t805;
  const double _t808 = _t321*_t417;
  const double _t809 = 0.18e2*_t808;
  const double _t810 = _hc4[0]*_t34;
  const double _t811 = _t239*_t810;
  const double _t813 = _t294*nb;
  const double _t814 = (0.4e1 / 0.9e1)*_t201;
  const double _t815 = _hc4[0]*nb;
  const double _t816 = _t28*_t815;
  const double _t821 = _t243*_t810;
  const double _t822 = _t201*_t647;
  const double _t824 = _hc4[2]*_t823;
  const double _t825 = _t285*_t655;
  const double _t826 = _t201*_t825;
  const double _t831 = _t246*_t286;
  const double _t833 = _t26*_t433;
  const double _t844 = (0.20e2 / 0.3e1)*_t20;
  const double _t848 = (0.20e2 / 0.3e1)*_t450;
  const double _t850 = _t37/pow(_t22, 0.7e1);
  const double _t851 = (0.80e2 / 0.3e1)*_t850;
  const double _t867 = _hc3[0]*nb;
  const double _t869 = _t272*_t457;
  const double _t870 = _t270*_t464;
  const double _t872 = _t278*_t871;
  const double _t873 = _hc1[2]*_t220;
  const double _t877 = _hc3[1]*nb;
  const double _t879 = -_t240 - _t242 - _t574 - _t581 - _t586 - _t591;
  const double _t880 = _t100*_t862 + _t107*_t866 + _t220*_t872 + _t245 + _t251*_t876 + _t253 + _t257 + _t867*_t868 - _t869 - _t870 + _t873*_t875 + _t877*_t878 + _t879;
  const double _t881 = (0.128e3 / 0.3e1)*_t622;
  const double _t882 = (0.320e3 / 0.27e2)*_t298;
  const double _t883 = (0.32e2 / 0.27e2)*_t38;
  const double _t884 = _t38*na;
  const double _t885 = (0.16e2 / 0.27e2)*_t294;
  const double _t888 = _t127*_t226;
  const double _t891 = (0.320e3 / 0.9e1)*_t527;
  const double _t897 = (0.32e2 / 0.9e1)*_t38;
  const double _t899 = _hc5[7]*_t218 - _t670;
  const double _t900 = _hc5[10]*_t218 + _t668;
  const double _t901 = -_t158*_t900 + _t667;
  const double _t902 = _hc5[6]*_t263 + _t899*_t93 + _t901;
  const double _t903 = _hc5[3]*_t218 + _t674;
  const double _t904 = -_t158*_t899 + _t673;
  const double _t905 = _hc5[2]*_t263 + _t903*_t93 + _t904;
  const double _t906 = _hc5[1]*_t858 - _t158*_t902 + _t263*_t316 + _t264*_t485 + _t314*_t335 + _t335*_t486 + _t664 + _t905*_t93;
  const double _t909 = _t152*_t324;
  const double _t910 = _t116*_t324;
  const double _t911 = _t218*_t496;
  const double _t912 = _hc7[2]*_t683;
  const double _t913 = _t134*_t912;
  const double _t914 = (0.4e1 / 0.5e1)*_t913;
  const double _t915 = _t912*_t93;
  const double _t916 = _t218*_t326*_t915 + _t319 + _t323 + _t693;
  const double _t917 = (0.1e1 / 0.4e1)*_hc1[0]*_t862 + (0.1e1 / 0.18e2)*_hc1[1]*_t220*_t277*_t3*_t5 + (0.1e1 / 0.144e3)*_hc1[2]*_t220*_t247*_t248*_t273 + (0.1e1 / 0.4e1)*_hc2[0]*_t866 + 0.24e2*_hc6[0]*_t243*na + 0.48e2*_hc6[0]*_t243*nb + (0.32e2 / 0.9e1)*_hc6[1]*_t254*_t3*_t5*na + (0.64e2 / 0.9e1)*_hc6[1]*_t254*_t3*_t5*nb + (0.1e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248*na + (0.2e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248*nb + (0.2e1 / 0.45e2)*_hc7[1]*_t143*_t218*_t79*_t82 + (0.4e1 / 0.45e2)*_hc7[1]*_t143*_t79*_t82*_t93 - _t148*_t858 - _t152*_t684 - _t264*_t909 - _t264*_t911 - _t680*_t908 - _t869 - _t870 - 0.8e1 / 0.15e2*_t9*_t910 - _t9*_t914*_t93 - _t916;
  const double _t918 = _t330*nb;
  const double _t919 = _t699*_t75;
  const double _t920 = 0.32e2*_t919;
  const double _t924 = _t75*nb;
  const double _t926 = 0.32e2*_t75;
  const double _t927 = _t926*nb;
  const double _t930 = _hc8[0]*na;
  const double _t933 = _t116*_t930;
  const double _t939 = 0.8e1*_t488;
  const double _t941 = 0.4e1*_t40;
  const double _t942 = _t360*_t40;
  const double _t946 = _hc8[0]*nb;
  const double _t957 = _t556*na;
  const double _t959 = _t361*na;
  const double _t960 = _t958*_t959;
  const double _t961 = _hc8[0]*_t571;
  const double _t966 = _hc8[0]*_t26;
  const double _t971 = _hc9[7]*_t218 - _t759;
  const double _t972 = _hc9[10]*_t218 + _t757;
  const double _t973 = -_t158*_t972 + _t756;
  const double _t974 = _hc9[6]*_t263 + _t93*_t971 + _t973;
  const double _t975 = _hc9[3]*_t218 + _t763;
  const double _t976 = -_t158*_t971 + _t762;
  const double _t977 = _hc9[2]*_t263 + _t93*_t975 + _t976;
  const double _t979 = (0.7e1 / 0.36e2)*_t768;
  const double _t980 = _t396*_t508;
  const double _t982 = _hc10[3]*_t908;
  const double _t984 = _hc10[2]*_t190;
  const double _t985 = _t513*_t984;
  const double _t986 = 0.2e1*_t985;
  const double _t987 = _t771*_t908;
  const double _t988 = _t770*_t774;
  const double _t989 = _t511*_t776;
  const double _t990 = -0.1e1 / 0.6e1*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t218*_t93*p->cam_omega + _t767 + (0.1e1 / 0.3e1)*_t989;
  const double _t991 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t321*_t401*_t907*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t264*p->cam_omega + (0.1e1 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t189*_t9*_t978*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t321*p->cam_omega + _t12*_t13*_t15*_t18*_t218*_t264*_t400*_t401*p->cam_omega + 0.4e1*_t12*_t13*_t15*_t400*_t401*_t513*_t9*_t93*p->cam_omega - _t192*_t858 - _t406*_t982 - _t512*_t981 - 0.1e1 / 0.6e1*_t777 - _t979 - 0.7e1 / 0.72e2*_t980 - _t983*_t986 - _t987*_t988 - _t990;
  const double _t992 = _hc10[2]*_t785;
  const double _t993 = _t395 + 0.2e1*_t510 - _t511*_t992 - 0.2e1*_t515 + _t559 + _t784;
  const double _t995 = -_t187 - _t192*_t907;
  const double _t1001 = _t197*_t907;
  const double _t1007 = 0.6e1*_t995;
  const double _t1010 = 0.6e1*_t196;
  const double _t1011 = _t193*_t234;
  const double _t1014 = _hc10[2]*_t188;
  const double _t1015 = _t1014*_t421;
  const double _t1017 = _t218*_t417;
  const double _t1028 = _t112*_t810;
  const double _t1029 = (0.32e2 / 0.3e1)*_t1028;
  const double _t1030 = (0.80e2 / 0.27e2)*_t430;
  const double _t1031 = _t201*_t813;
  const double _t1032 = _t201*na;
  const double _t1033 = _t1032*_t294;
  const double _t1037 = _t433*_t884;
  const double _t1042 = _t1*_t23;
  const double _t1056 = _t460*_t537;
  const double _t1057 = _t461*_t534;
  const double _t1058 = _t541*_t871;
  const double _t1059 = _t539*_t874;
  const double _t1061 = _t100*_t1052 + _t1055*_t107 - _t1056 - _t1057 + _t1058*_t106 + _t1059*_t106 + _t1060*_t251 + _t114*_t868 + _t119*_t878 + _t244*_t867 + (0.1e1 / 0.9e1)*_t251*nb + _t256*_t877 + _t879;
  const double _t1062 = _t127*_t543;
  const double _t1063 = _hc5[6]*_t532 + _t218*_t899 + _t901;
  const double _t1064 = _t1063*_t158;
  const double _t1065 = _hc5[2]*_t532 + _t218*_t903 + _t904;
  const double _t1066 = -_hc5[1]*_t262 - _hc5[1]*_t594 - _t1064 + _t1065*_t93 + 0.4e1*_t112*_t485*_t9 + (0.4e1 / 0.9e1)*_t134*_t3*_t486*_t5 - _t663;
  const double _t1068 = _t547*_t683;
  const double _t1070 = (0.1e1 / 0.4e1)*_hc1[0]*_t1052 + (0.1e1 / 0.4e1)*_hc2[0]*_t1055 + (0.1e1 / 0.18e2)*_hc2[1]*_t106*_t3*_t5*_t540 + (0.1e1 / 0.144e3)*_hc2[2]*_t106*_t247*_t248*_t538 + 0.48e2*_hc6[0]*_t243*na + 0.24e2*_hc6[0]*_t243*nb + (0.64e2 / 0.9e1)*_hc6[1]*_t254*_t3*_t5*na + (0.32e2 / 0.9e1)*_hc6[1]*_t254*_t3*_t5*nb + (0.2e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248*na + (0.1e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248*nb + (0.2e1 / 0.3e1)*_hc7[1]*_t116*_t79*_t82*_t9 + (0.2e1 / 0.5e1)*_hc7[1]*_t134*_t79*_t82 + (0.4e1 / 0.45e2)*_hc7[1]*_t143*_t218*_t79*_t82 + (0.2e1 / 0.45e2)*_hc7[1]*_t143*_t79*_t82*_t93 - _t1056 - _t1057 - _t1067*_t680 - _t1068*_t152 - _t1069*_t914 - _t497*_t532 - _t532*_t909 - _t916;
  const double _t1071 = _t342*nb;
  const double _t1072 = _t330*na;
  const double _t1075 = _t343*_t924;
  const double _t1086 = _hc9[6]*_t532 + _t218*_t971 + _t973;
  const double _t1087 = _t1086*_t158;
  const double _t1088 = _hc9[2]*_t532 + _t218*_t975 + _t976;
  const double _t1089 = _t546*_t776;
  const double _t1090 = (0.7e1 / 0.36e2)*_t980;
  const double _t1091 = _hc10[3]*_t1067;
  const double _t1092 = _t1067*_t771;
  const double _t1093 = 0.3e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t401*_t546*_t799*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t532*p->cam_omega + _hc10[1]*_t12*_t13*_t15*_t189*_t513*p->cam_omega + (0.10e2 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t189*_t9*_t978*p->cam_omega + (0.1e1 / 0.12e2)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t546*p->cam_omega - _t1069*_t986 - 0.1e1 / 0.6e1*_t1089 - _t1090 - _t1091*_t406 - _t1092*_t988 + _t12*_t13*_t15*_t18*_t400*_t401*_t532*_t93*p->cam_omega + 0.4e1*_t12*_t13*_t15*_t218*_t400*_t401*_t513*_t9*p->cam_omega - _t532*_t778 - 0.7e1 / 0.72e2*_t768 - _t990;
  const double _t1100 = _t197*_t799;
  const double _t1101 = _t188*_t565;
  const double _t1104 = _t417*_t546;
  const double _t1105 = _t1010*_t218;
  const double _t1110 = _t1017*_t1025;
  const double _t1122 = _hc2[3]/(nb * nb * nb * nb);
  const double _t1123 = _t1122*_t609;
  const double _t1124 = (0.1e1 / 0.8e1)*_t463;
  const double _t1125 = _hc2[2]/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t1126 = _t1125*_t613;
  const double _t1127 = _hc2[1]/(nb * nb * nb * POW_1_3(nb));
  const double _t1128 = _t1127*_t617;
  const double _t1129 = -0.1e1 / 0.4e1*_hc1[0]*_t1118 - 0.1e1 / 0.4e1*_hc2[0]*_t1121 - 0.1e1 / 0.6e1*_hc2[1]*_t222*_t3*_t5*_t540 - 0.1e1 / 0.48e2*_hc2[2]*_t222*_t247*_t248*_t538 + _t1123*_t68 + _t1124*_t536 + _t1126*_t68 + _t1128*_t68;
  const double _t1130 = 0.72e2*_hc3[0]*_t243*na + (0.32e2 / 0.3e1)*_hc3[1]*_t254*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc3[2]*_t246*_t247*_t248*na - _t1129 - _t592;
  const double _t1131 = _t1130*_t71;
  const double _t1133 = _hc5[1]*_t1115 - _t1064 + _t1065*_t218 + _t1132*_t485 + _t486*_t755 + _t664;
  const double _t1137 = 0.72e2*_hc6[0]*_t243*na + (0.32e2 / 0.3e1)*_hc6[1]*_t254*_t3*_t5*na + (0.1e1 / 0.3e1)*_hc6[2]*_t246*_t247*_t248*na + (0.2e1 / 0.15e2)*_hc7[1]*_t143*_t218*_t79*_t82 - _t1068*_t682 - _t1115*_t148 - _t1129 - _t1134*_t680 - _t1136*_t496 - _t532*_t681 - _t532*_t911 - _t693;
  const double _t1138 = _t1137*_t86;
  const double _t1142 = 0.12e2*_t545;
  const double _t1143 = _t713*nb;
  const double _t1145 = _t1144*_t40;
  const double _t1148 = _hc10[3]*_t1134;
  const double _t1149 = _t1134*_t771;
  const double _t1150 = _t1149*_t770;
  const double _t1152 = 0.3e1*_hc10[1]*_hc10[2]*_t1134*_t12*_t13*_t15*_t18*_t401*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t532*p->cam_omega + (0.1e1 / 0.4e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t546*p->cam_omega - 0.1e1 / 0.2e1*_t1089 - _t1115*_t192 + _t1135*_t12*_t13*_t15*_t18*_t218*_t400*_t401*p->cam_omega - _t1136*_t512 - _t1148*_t406 - _t1150*_t774 - _t1151*_t512 + _t12*_t13*_t15*_t18*_t218*_t400*_t401*_t532*p->cam_omega - _t767 - 0.7e1 / 0.24e2*_t980;
  const double _t1153 = (_t234 * _t234 * _t234);
  const double _t1154 = _t561*_t785;
  const double _t1155 = -_t1154 + 0.2e1*_t560 + _t784;
  const double _t1156 = _t1155 + _t508*_t783 - _t532*_t782;
  const double _t1159 = _t218*_t793;
  const double _t1160 = _t532*_t793;
  const double _t1161 = _t793*_t907;
  const double _t1162 = _t561*_t801;
  const double _t1163 = 0.18e2*_t1104;
  const double _t1165 = _t294*_t814;
  const double _t627 = _t122*_t287;
  const double _t629 = _t128*_t166;
  const double _t630 = (0.2e1 / 0.5e1)*_t629;
  const double _t632 = (0.3e1 / 0.5e1)*_t130;
  const double _t634 = _t308*_t633;
  const double _t635 = (0.160e3 / 0.3e1)*_t305;
  const double _t636 = (0.64e2 / 0.3e1)*_t139;
  const double _t637 = _t300*_t636;
  const double _t641 = ((_hc12[1]) * (_hc12[1]) * (_hc12[1]));
  const double _t642 = _t138*_t641;
  const double _t643 = _t112*_t642;
  const double _t645 = (0.8e1 / 0.45e2)*_t204;
  const double _t652 = _hc4[2]*_t139;
  const double _t653 = _t282*_t74;
  const double _t654 = _hc4[1]*_t653;
  const double _t656 = _t164*_t641;
  const double _t661 = (0.1120e4 / 0.9e1)*_hc4[0]*_t26*_t653*_t658 + (0.448e3 / 0.9e1)*_t140*_t659 + _t243*_t289*_t644 + (0.1888e4 / 0.81e2)*_t254*_t26*_t297 + (0.112e3 / 0.27e2)*_t26*_t286*_t655 + _t286*_t288*_t374 + (0.3776e4 / 0.27e2)*_t308*_t660 + (0.7e1 / 0.5e1)*_t640*_t643 - _t645*_t70 + _t648*_t649 + (0.16e2 / 0.3e1)*_t651*_t652 + (0.80e2 / 0.3e1)*_t651*_t654 + (0.320e3 / 0.9e1)*_t656*_t657;
  const double _t697 = _t338*_t696;
  const double _t701 = _hc14[12]*_t249;
  const double _t702 = _hc14[9]*_t335 + _t334*_t701;
  const double _t703 = _t158*_t702;
  const double _t705 = _t332*_t704;
  const double _t707 = _hc14[5]*_t706;
  const double _t708 = _t703 + _t705 + _t707;
  const double _t709 = _hc13[1]*_t596 + 0.3e1*_hc15[2]*_t264*_t93 - _t708;
  const double _t711 = _t709*_t710;
  const double _t714 = _t366*_t713;
  const double _t715 = _t283*_t346;
  const double _t716 = _t156*_t715;
  const double _t717 = 0.20e2*_t351;
  const double _t718 = 0.80e2*_t356;
  const double _t719 = 0.20e2*_t350;
  const double _t720 = _t366*_t719;
  const double _t721 = _t116*_t354;
  const double _t722 = 0.80e2*_t721;
  const double _t723 = _t366*_t722;
  const double _t724 = _t577*_t641;
  const double _t725 = _t243*_t724;
  const double _t726 = _hc0[0]*_t725;
  const double _t727 = _t249*_t302;
  const double _t728 = _hc12[1]*_t117;
  const double _t729 = _t164*_t728;
  const double _t731 = -0.944e3 / 0.9e1*_hc12[1]*_hc8[0]*_t138*_t169*_t254*_t3*na*nb - 0.80e2 / 0.3e1*_hc8[0]*_t164*_t571*_t641*na*nb - 0.48e2*M_PI*_hc8[0]*_t243*_t38*na*nb - 0.140e3 / 0.3e1*_hc8[0]*_t246*_t247*_t282*_t4*_t74*na*nb - 0.7e1 / 0.4e1*_t112*_t138*_t641*_t85 + _t165*_t726 - 0.7e1 / 0.24e2*_t247*_t282*_t333*_t38*_t4*_t85 + _t311*_t490 + 0.8e1*_t471*_t727 + _t729*_t730;
  const double _t737 = _t366*_t734;
  const double _t738 = (0.28e2 / 0.3e1)*_t385;
  const double _t739 = (0.80e2 / 0.3e1)*_t382;
  const double _t740 = (0.28e2 / 0.3e1)*_t384;
  const double _t741 = _t366*_t740;
  const double _t742 = (0.80e2 / 0.3e1)*_t366;
  const double _t743 = _t116*_t179;
  const double _t744 = _t742*_t743;
  const double _t745 = _t164*_t725;
  const double _t747 = _t745*_t746;
  const double _t748 = _t727*_t74;
  const double _t749 = _t746*_t748;
  const double _t750 = _t138*_t728;
  const double _t751 = _t730*_t750;
  const double _t752 = -0.944e3 / 0.27e2*_hc12[1]*_hc8[0]*_t128*_t169*_t254*_t3*na*nb - 0.56e2 / 0.3e1*_hc8[0]*_t138*_t571*_t641*na*nb - 0.12e2*M_PI*_hc8[0]*_t243*_t29*na*nb - 0.196e3 / 0.9e1*_hc8[0]*_t246*_t247*_t282*_t38*_t4*na*nb + _t747 + _t749 + _t751;
  const double _t781 = _hc11[3]*_t24;
  const double _t790 = _hc11[0]*_t413;
  const double _t792 = _hc11[1]*_t93;
  const double _t795 = _hc11[1]*_t193;
  const double _t797 = _hc11[2]*_t409;
  const double _t803 = _hc11[1]*_t802;
  const double _t804 = _t405*_t803;
  const double _t807 = _t414*_t806;
  const double _t817 = _t434*_t816;
  const double _t818 = _t436*_t816;
  const double _t819 = _t129*_t426;
  const double _t820 = _t300*_t819;
  const double _t827 = _hc4[1]*_t282;
  const double _t828 = _t28*_t827;
  const double _t829 = _t28*_t642;
  const double _t830 = _t438*_t659;
  const double _t832 = (0.1568e4 / 0.27e2)*_t282;
  const double _t834 = _t127*_t129*_t433;
  const double _t835 = _t133*_t438*_t824 + (0.472e3 / 0.81e2)*_t202*_t660 + 0.16e2*_t26*_t821 + (0.2e1 / 0.27e2)*_t26*_t822 + (0.28e2 / 0.27e2)*_t26*_t826 + (0.448e3 / 0.27e2)*_t26*_t830 + (0.112e3 / 0.9e1)*_t649*_t823*_t828 + (0.224e3 / 0.9e1)*_t657*_t829 + (0.3776e4 / 0.81e2)*_t660*_t834 + _t831*_t832*_t833;
  const double _t836 = _t194*_t779 + _t25*(_hc9[1]*_t596 - _t158*_t761 + _t390*_t755 + _t392*_t666 + _t754 + _t765*_t93) + _t264*_t524 + _t37*(0.16e2*_hc12[1]*_t128*_t134*_t160*_t169*_t3*nb + 0.8e1*_hc12[1]*_t128*_t134*_t169*_t3*_t337*na*nb + 0.16e2*_hc12[1]*_t134*_t138*_t146*_t3*_t5 + 0.10e2*_t146*_t247*_t248*_t282*_t333*_t74 + 0.12e2*M_PI*_t160*_t29*_t48*nb - _t175*_t711 + 0.6e1*M_PI*_t29*_t337*_t48*na*nb - _t338*_t733 - _t363*_t712 + 0.4e1*_t38*_t677 - _t735*nb - _t736*_t737 - _t738*nb - _t739*nb - _t741*nb - _t744*nb - _t752) + _t408*_t518 + _t412*_t789 + _t416*_t772 - _t430*_t812 + _t44*(-_t1*_t621 - _t280*_t570 - _t623*nb - _t625*nb - _t626*nb - 0.7e1 / 0.5e1*_t627 + _t628*_t630 + _t631*_t632 - _t634*nb - _t635*nb - _t637*nb + _t661) + _t518*_t788 + _t522*_t791 + _t523*_t686 + _t524*_t686 + _t679*_t807 + _t73*((0.1e1 / 0.2e1)*_hc12[1]*_t128*_t143*_t156*_t169*_t3 + (0.3e1 / 0.4e1)*_hc12[1]*_t128*_t169*_t2*_t3*_t328 + 0.48e2*_hc12[1]*_t134*_t138*_t160*_t169*_t3*nb + 0.24e2*_hc12[1]*_t134*_t138*_t169*_t3*_t337*na*nb + 0.16e2*_hc12[1]*_t134*_t146*_t164*_t3*_t5 - _t1*_t695 + 0.6e1*_t146*_t20*_t247*_t248*_t282*_t333 + 0.48e2*M_PI*_t160*_t38*_t48*nb - _t162*_t711 - _t328*_t678 + 0.24e2*M_PI*_t337*_t38*_t48*na*nb - _t340*_t712 + 0.6e1*_t677*_t74 - _t697*nb - _t700*nb - _t714*nb - 0.7e1 / 0.8e1*_t716 - _t717*nb - _t718*nb - _t720*nb - _t723*nb - _t731) + _t769*_t790 + _t780*_t781 + _t792*_t794 + _t795*_t796 + _t797*_t800 + _t801*_t804 + _t803*_t809 - _t811*nb - _t813*_t814 - 0.320e3 / 0.9e1*_t817 - 0.224e3 / 0.9e1*_t818 - _t820*nb + _t835;
  const double _t837 = _t23*_t836;
  const double _t838 = _t211*_t447;
  const double _t839 = _t209*_t838;
  const double _t840 = _t442*_t444;
  const double _t841 = 0.4e1*_t214;
  const double _t842 = _t167*_t445;
  const double _t843 = _t209*_t450;
  const double _t845 = _t447*_t844;
  const double _t846 = _t112*_t88;
  const double _t847 = _hc0[0]*_t724;
  const double _t849 = _t847*_t848;
  const double _t852 = _t164*_t724;
  const double _t853 = _t851*_t852;
  const double _t854 = (0.32e2 / 0.27e2)*_t380;
  const double _t855 = _t20*_t375;
  const double _t856 = -_t213*_t854 + _t375*_t448 - _t452*_t855 - _t846*_t849 + _t846*_t853;
  const double _t886 = _t226*_t287;
  const double _t887 = (0.2e1 / 0.15e2)*_t629;
  const double _t889 = (0.4e1 / 0.15e2)*_t129*_t143;
  const double _t890 = _t309*nb;
  const double _t892 = _t116*_t307;
  const double _t893 = _t305*nb;
  const double _t894 = _t304*_t527;
  const double _t895 = _t301*nb;
  const double _t896 = _t139*_t300*na;
  const double _t898 = _t127*_t129*_t466*_t682 + _t136*_t897 + _t137*_t636 - _t238*_t466 + _t290*_t48 + _t661;
  const double _t921 = _hc15[2]*_t93;
  const double _t922 = _hc13[1]*_t858 + _t264*_t482 + _t685*_t921 - _t703 - _t705 - _t707;
  const double _t923 = _t710*_t922;
  const double _t925 = _t231*_t924;
  const double _t928 = _t112*_t366;
  const double _t929 = _t283*_t347;
  const double _t931 = _t350*_t930;
  const double _t932 = _t351*nb;
  const double _t934 = _t354*_t933;
  const double _t935 = _t356*nb;
  const double _t936 = _t350*_t480;
  const double _t937 = _t350*_t477;
  const double _t938 = _t480*_t721;
  const double _t940 = -0.16e2*_hc12[1]*_hc8[0]*_t134*_t138*_t169*_t3 - 0.1e1 / 0.2e1*_hc12[1]*_t128*_t169*_t2*_t3*_t498 - 0.16e2*_hc12[1]*_t134*_t138*_t160*_t169*_t3*na - 0.16e2*_hc12[1]*_t134*_t138*_t169*_t231*_t3*nb - 0.16e2*_hc12[1]*_t134*_t138*_t169*_t3*_t483*na*nb - 0.16e2*M_PI*_hc8[0]*_t38*_t48 - 0.16e2*M_PI*_t160*_t38*_t48*na - 0.16e2*M_PI*_t231*_t38*_t48*nb + _t318*_t498 + _t340*_t939 - 0.16e2*M_PI*_t38*_t48*_t483*na*nb + _t731;
  const double _t943 = _t112*_t480;
  const double _t944 = _t337*_t48;
  const double _t945 = _t179*_t624;
  const double _t947 = _t179*_t933;
  const double _t948 = _t385*nb;
  const double _t949 = _t384*_t930;
  const double _t950 = _t160*_t369;
  const double _t952 = (0.80e2 / 0.9e1)*_t743;
  const double _t953 = _t384*_t477;
  const double _t954 = _t384*_t480;
  const double _t956 = _t26*_t337;
  const double _t962 = (0.56e2 / 0.3e1)*_t642;
  const double _t963 = _t231*_t369;
  const double _t964 = _t26*_t483;
  const double _t965 = _t282*_t346;
  const double _t967 = _t965*_t966;
  const double _t969 = (0.944e3 / 0.27e2)*_t179;
  const double _t970 = _t254*_t966*_t969 + _t26*_t961*_t962 + _t362 - _t363*_t939 + _t367 + _t368 + _t370*_t964 + _t371 + _t483*_t957 + _t557 - _t747 - _t749 - _t751 + _t951*_t963 + _t960*nb + _t967*_t968;
  const double _t994 = _t234*_t410;
  const double _t996 = _t409*_t781;
  const double _t997 = _t416*_t771;
  const double _t998 = _t321*_t997;
  const double _t999 = _hc11[1]*_t234;
  const double _t1000 = _t196*_t999;
  const double _t1002 = _t218*_t414;
  const double _t1003 = _hc11[1]*_t995;
  const double _t1004 = _t1003*_t413;
  const double _t1005 = _hc10[3]*_t790;
  const double _t1006 = _t218*_t418;
  const double _t1008 = _hc11[1]*_t808;
  const double _t1009 = _t420*_t93;
  const double _t1012 = _hc11[2]*_t1011;
  const double _t1013 = _t1012*_t93;
  const double _t1016 = _t218*_t419;
  const double _t1018 = 0.12e2*_hc11[1];
  const double _t1019 = _t1017*_t1018;
  const double _t1020 = _t196*_t795;
  const double _t1021 = _t1020*_t734;
  const double _t1022 = _t188*_t522;
  const double _t1023 = _t1022*_t734;
  const double _t1024 = _t415*_t806;
  const double _t1026 = _t195*_t417;
  const double _t1027 = 0.24e2*_t1026;
  const double _t1035 = _t28*_t434;
  const double _t1036 = _t1035*_t527;
  const double _t1038 = _t1037*_t285*_t302;
  const double _t1039 = (0.128e3 / 0.27e2)*_t439;
  const double _t1040 = _t423 + _t425 + _t427 + _t835;
  const double _t1041 = _t1000*_t411 + _t1001*_t797 + _t1002*_t791 + _t1004*_t405 + _t1005*_t908 + _t1006*_t264 + _t1007*_t1008 + _t1009*_t517 + _t1010*_t1013 + _t1015*_t1016 + _t1019*_t421 + _t1021*_t9 + _t1023*_t9 + _t1024*_t907 + _t1025*_t1027 - _t1029*nb - _t1030*nb - 0.8e1 / 0.27e2*_t1031 - 0.4e1 / 0.27e2*_t1033 - _t1034*_t437 - 0.320e3 / 0.27e2*_t1036 - 0.224e3 / 0.27e2*_t1038 - _t1039*nb + _t1040 + _t194*_t991 + _t235*_t858 + _t25*(_hc9[1]*_t858 - _t158*_t974 + _t263*_t392 + _t264*_t505 + _t335*_t390 + _t335*_t506 + _t754 + _t93*_t977) + _t37*((0.20e2 / 0.3e1)*_t146*_t376 + (0.32e2 / 0.3e1)*_t146*_t381 - _t149*_t361 - _t149*_t366*_t40 + _t160*_t556 - _t161*_t941 + _t171*_t906 - _t175*_t923 + _t228*_t377 + (0.16e2 / 0.3e1)*_t228*_t381 - _t317*_t501 - _t364 - _t372*_t554 - _t477*_t945 - _t481*_t952 - _t484*_t942 + _t502*_t944 + _t504*_t956 - _t942*_t943 - _t945*_t946 - 0.80e2 / 0.9e1*_t947 - 0.56e2 / 0.9e1*_t948 - 0.28e2 / 0.9e1*_t949 + _t950*_t951 - 0.56e2 / 0.9e1*_t953 - _t954*_t955 + _t970) + _t408*_t521 + _t408*_t994 - _t428*_t527 - _t431*na + _t44*(_t131*_t631 - _t281 - _t291*na - _t299*na - _t467*_t880 - 0.14e2 / 0.15e2*_t627 + _t628*_t889 - _t813*_t883 - _t881*nb - _t882*nb - _t884*_t885 - 0.7e1 / 0.15e2*_t886 + _t887*_t888 - 0.640e3 / 0.9e1*_t890 - _t891*_t892 - 0.320e3 / 0.9e1*_t893 - 0.160e3 / 0.9e1*_t894 - 0.128e3 / 0.9e1*_t895 - 0.64e2 / 0.9e1*_t896 + _t898) - _t440*na + _t518*_t993 + _t73*((0.1e1 / 0.3e1)*_hc12[1]*_t128*_t143*_t156*_t169*_t3 + (0.1e1 / 0.6e1)*_hc12[1]*_t128*_t143*_t169*_t229*_t3 + (0.1e1 / 0.4e1)*_hc12[1]*_t128*_t169*_t2*_t3*_t328 + 0.16e2*_hc12[1]*_t134*_t138*_t160*_t169*_t3*nb + 0.8e1*_hc12[1]*_t134*_t138*_t169*_t3*_t337*na*nb + (0.32e2 / 0.3e1)*_hc12[1]*_t134*_t146*_t164*_t3*_t5 + (0.16e2 / 0.3e1)*_hc12[1]*_t134*_t164*_t228*_t3*_t5 + 0.4e1*_t146*_t20*_t247*_t248*_t282*_t333 + 0.16e2*M_PI*_t160*_t38*_t48*nb - _t162*_t923 + 0.2e1*_t20*_t228*_t247*_t248*_t282*_t333 - _t229*_t929 - _t317*_t476 - _t329 - _t331 + 0.8e1*M_PI*_t337*_t38*_t48*na*nb - _t339 - _t343*_t925 - _t344 - 0.160e3 / 0.3e1*_t477*_t721 - _t484*_t918 - _t499*_t917 - 0.7e1 / 0.12e2*_t716 + 0.6e1*_t74*_t906 - _t920*nb - _t927*_t928 - 0.20e2 / 0.3e1*_t931 - 0.40e2 / 0.3e1*_t932 - 0.80e2 / 0.3e1*_t934 - 0.160e3 / 0.3e1*_t935 - 0.20e2 / 0.3e1*_t936*nb - 0.40e2 / 0.3e1*_t937 - 0.80e2 / 0.3e1*_t938*nb - _t940) - 0.640e3 / 0.27e2*_t817 + _t907*_t998 + _t995*_t996;
  const double _t1043 = _t236*_t838;
  const double _t1044 = (0.20e2 / 0.9e1)*_t453;
  const double _t1045 = _t236*_t450;
  const double _t1046 = (0.40e2 / 0.9e1)*_t453;
  const double _t1047 = _t444*_t529;
  const double _t1048 = _t1047*_t446 + 0.2e1*_t530 + _t856;
  const double _t1073 = -_hc13[1]*_t262 - _hc13[1]*_t594 + 0.4e1*_hc15[2]*_t112*_t218*_t9 + _hc15[2]*_t532*_t93 - _t708;
  const double _t1074 = _t1073*_t710;
  const double _t1076 = _t926*_t943;
  const double _t1077 = _t229*_t715;
  const double _t1078 = (0.40e2 / 0.3e1)*_t936;
  const double _t1079 = (0.160e3 / 0.3e1)*_t938;
  const double _t1080 = _t40*_t480;
  const double _t1081 = _t48*_t551;
  const double _t1082 = _t1081*nb;
  const double _t1083 = _t480*_t945;
  const double _t1084 = (0.56e2 / 0.9e1)*_t954;
  const double _t1085 = _t26*_t551;
  const double _t1094 = _t564*_t781;
  const double _t1095 = 0.2e1*_t994;
  const double _t1096 = _t546*_t997;
  const double _t1098 = _t519*_t93;
  const double _t1099 = _hc11[2]*_t564;
  const double _t1102 = _t413*_t803;
  const double _t1103 = _t419*_t802;
  const double _t1106 = _t1014*_t1016;
  const double _t1108 = _t1002*_t188;
  const double _t1109 = 0.24e2*_hc11[0];
  const double _t1111 = _t1000*_t1107 + _t1005*_t1067 + _t1012*_t1105 + _t1019*_t520 + _t1020*_t565 - _t1029*na - _t1030*na - 0.4e1 / 0.27e2*_t1031 - 0.8e1 / 0.27e2*_t1033 - 0.640e3 / 0.27e2*_t1036 - 0.448e3 / 0.27e2*_t1038 - _t1039*na + _t1040 + _t1067*_t807 + _t1093*_t194 + _t1094*_t802 + _t1095*_t517 + _t1096*_t799 - _t1097*_t412 + _t1098*_t563 + _t1099*_t1100 + _t1101*_t522 + _t1102*_t561 + _t1103*_t1104 + _t1106*_t520 + _t1107*_t1108 + _t1109*_t1110 + _t25*(-_hc9[1]*_t262 - _hc9[1]*_t594 - _t1087 + _t1088*_t93 + 0.4e1*_t112*_t505*_t9 + (0.4e1 / 0.9e1)*_t134*_t3*_t5*_t506 - _t753) + _t37*(_t1066*_t171 - _t1074*_t175 - _t1080*_t149 + _t1082*_t175 - _t1083*nb - _t1084*nb + _t1085*_t504 - _t113*_t959 + _t146*_t377 + (0.16e2 / 0.3e1)*_t146*_t381 + (0.20e2 / 0.3e1)*_t228*_t376 + (0.32e2 / 0.3e1)*_t228*_t381 - _t232*_t941 + _t365*_t480 - _t373 - _t383*nb - _t477*_t952 - _t484*_t555 - _t500*_t552 - _t501*_t545 + _t558 - _t928*_t942 - _t930*_t945 - 0.28e2 / 0.9e1*_t948 - 0.56e2 / 0.9e1*_t949 - 0.28e2 / 0.9e1*_t953 + _t970) - _t412*_t525 - _t429*nb - _t431*nb + _t44*(-_t1061*_t467 + _t1062*_t131 - _t291*nb - _t294*_t883*na - _t296*nb - _t299*nb - _t304*_t891 - 0.640e3 / 0.9e1*_t527*_t892 - _t544 - 0.7e1 / 0.15e2*_t627 + _t628*_t887 - _t881*na - _t882*na - 0.14e2 / 0.15e2*_t886 + _t888*_t889 - 0.320e3 / 0.9e1*_t890 - 0.160e3 / 0.9e1*_t893 - 0.64e2 / 0.9e1*_t895 - 0.128e3 / 0.9e1*_t896 + _t898) - _t440*nb + _t517*_t567 + _t518*_t563 + _t524*_t532 + _t73*((0.1e1 / 0.6e1)*_hc12[1]*_t128*_t143*_t156*_t169*_t3 + (0.1e1 / 0.3e1)*_hc12[1]*_t128*_t143*_t169*_t229*_t3 + (0.1e1 / 0.4e1)*_hc12[1]*_t128*_t169*_t2*_t3*_t548 + 0.16e2*_hc12[1]*_t134*_t138*_t169*_t231*_t3*na + 0.8e1*_hc12[1]*_t134*_t138*_t169*_t3*_t551*na*nb + (0.16e2 / 0.3e1)*_hc12[1]*_t134*_t146*_t164*_t3*_t5 + (0.32e2 / 0.3e1)*_hc12[1]*_t134*_t164*_t228*_t3*_t5 + 0.6e1*_t1066*_t74 - _t1070*_t499 - _t1071*_t239 - _t1072*_t484 - _t1074*_t162 - _t1075*_t160 - _t1076*nb - 0.7e1 / 0.12e2*_t1077 - _t1078*nb - _t1079*nb + 0.2e1*_t146*_t20*_t247*_t248*_t282*_t333 - _t156*_t929 + 0.4e1*_t20*_t228*_t247*_t248*_t282*_t333 + 0.16e2*M_PI*_t231*_t38*_t48*na + 0.8e1*M_PI*_t38*_t48*_t551*na*nb - _t468*_t552 - _t476*_t545 - _t549 - _t550 - _t721*_t742*nb - _t920*na - 0.40e2 / 0.3e1*_t931 - 0.20e2 / 0.3e1*_t932 - 0.160e3 / 0.3e1*_t934 - 0.80e2 / 0.3e1*_t935 - 0.20e2 / 0.3e1*_t937 - _t940) - 0.320e3 / 0.27e2*_t817 - 0.224e3 / 0.27e2*_t818;
  const double _t1112 = _t444*_t568;
  const double _t1113 = _t167*_t531;
  const double _t1139 = _t552*_t696;
  const double _t1140 = _hc13[1]*_t1115 + 0.3e1*_hc15[2]*_t218*_t532 - _t708;
  const double _t1141 = _t1140*_t710;
  const double _t1146 = _t480*_t736;
  const double _t1147 = (0.80e2 / 0.3e1)*_t743;
  const double _t1158 = _hc11[1]*_t563;
  const double _t1166 = _t1002*_t1101 + _t1003*_t1162 + _t1003*_t1163 + _t1005*_t1134 + _t1006*_t1135 + _t1006*_t532 - _t1035*_t891 - 0.224e3 / 0.9e1*_t1038 + _t1099*_t1161 + _t1134*_t807 + _t1134*_t997 + _t1136*_t566 + _t1152*_t194 + _t1153*_t781 + _t1156*_t994 + _t1157*_t412 + _t1158*_t1159 + _t1160*_t999 - _t1164*_t430 - _t1165*na + _t25*(_hc9[1]*_t1115 - _t1087 + _t1088*_t218 + _t1132*_t505 + _t506*_t755 + _t754) - _t343*_t810 + _t37*(0.16e2*_hc12[1]*_t128*_t134*_t169*_t231*_t3*na + 0.8e1*_hc12[1]*_t128*_t134*_t169*_t3*_t551*na*nb + 0.16e2*_hc12[1]*_t134*_t138*_t228*_t3*_t5 + 0.4e1*_t1133*_t38 - _t1141*_t175 - _t1142*_t363 - _t1145*_t552 - _t1146*_t734 - _t1147*_t481 + 0.10e2*_t228*_t247*_t248*_t282*_t333*_t74 + 0.12e2*M_PI*_t231*_t29*_t48*na + 0.6e1*M_PI*_t29*_t48*_t551*na*nb - _t481*_t740 - _t735*na - _t752 - 0.80e2 / 0.3e1*_t947 - 0.28e2 / 0.3e1*_t949) + _t44*(-_t1*_t1131 + _t1062*_t632 - _t307*_t527*_t633 - _t543*_t570 - _t623*na - _t625*na - _t626*na + _t630*_t888 - _t637*na + _t661 - 0.7e1 / 0.5e1*_t886 - 0.160e3 / 0.3e1*_t894) + _t563*_t994 + _t73*((0.1e1 / 0.2e1)*_hc12[1]*_t128*_t143*_t169*_t229*_t3 + (0.3e1 / 0.4e1)*_hc12[1]*_t128*_t169*_t2*_t3*_t548 + 0.48e2*_hc12[1]*_t134*_t138*_t169*_t231*_t3*na + 0.24e2*_hc12[1]*_t134*_t138*_t169*_t3*_t551*na*nb + 0.16e2*_hc12[1]*_t134*_t164*_t228*_t3*_t5 - _t1*_t1138 - 0.7e1 / 0.8e1*_t1077 + 0.6e1*_t1133*_t74 - _t1139*na - _t1141*_t162 - _t1142*_t340 - _t1143*_t480 + 0.6e1*_t20*_t228*_t247*_t248*_t282*_t333 + 0.48e2*M_PI*_t231*_t38*_t48*na + 0.24e2*M_PI*_t38*_t48*_t551*na*nb - _t481*_t719 - _t481*_t722 - _t548*_t678 - _t700*na - _t731 - 0.20e2*_t931 - 0.80e2*_t934) - _t820*na + _t835;
  const double _t1167 = _t1166*_t23;
  const double d3F_dna3 = _t1*_t837 + 0.3e1*_t443 - 0.2e1 / 0.3e1*_t839 + _t840*_t841 + (0.8e1 / 0.3e1)*_t842 + _t843*_t845 + _t856;
  const double d3F_dna2_dnb = _t1041*_t1042 - 0.2e1 / 0.9e1*_t1043 + _t1044*_t1045 + _t1046*_t843 + _t1048 + _t215*_t840 + _t443 + _t449*_t531 - 0.4e1 / 0.9e1*_t839 + (0.16e2 / 0.9e1)*_t842;
  const double d3F_dna_dnb2 = _t1042*_t1111 - 0.4e1 / 0.9e1*_t1043 + _t1044*_t843 + _t1045*_t1046 + _t1048 + _t1112*_t215 + (0.16e2 / 0.9e1)*_t1113 + _t445*_t449 + _t569 - 0.2e1 / 0.9e1*_t839;
  const double d3F_dnb3 = _t1*_t1167 - 0.2e1 / 0.3e1*_t1043 + _t1045*_t845 + _t1112*_t841 + (0.8e1 / 0.3e1)*_t1113 + 0.3e1*_t569 + _t856;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t1169 = _t571*_t9;
  const double _t1170 = 0.24e2*_t1169;
  const double _t1171 = _t1170 - _t244;
  const double _t1172 = 0.8e1*_t598;
  const double _t1173 = my_piecewise3(_t54, 0, _t1172*_t597*_t94 + (_t265 * _t265)*_t599 + _t98*my_piecewise3(_t56, _t1171, 0));
  const double _t1174 = 0.8e1*_t603;
  const double _t1175 = my_piecewise3(_t64, 0, _t101*_t1174*_t602 + _t105*my_piecewise3(_t65, -_t1171, 0) + (_t267 * _t267)*_t604);
  const double _t1176 = 0.384e3*_t571;
  const double _t1177 = (0.4e1 / 0.9e1)*_t576;
  const double _t1179 = pow(na, -0.5e1);
  const double _t1180 = (0.2e1 / 0.9e1)*_t577;
  const double _t1181 = (0.2096e4 / 0.27e2)*_t588;
  const double _t1185 = (0.1e1 / 0.3e1)*_t6;
  const double _t1186 = (0.1e1 / 0.24e2)*_t249;
  const double _t1187 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t1188 = (0.1e1 / (_t82));
  const double _t1189 = _t1188*_t3;
  const double _t1190 = (0.1e1 / 0.216e3)*_t1189;
  const double _t1191 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1192 = (0.40e2 / 0.81e2)*_t249;
  const double _t1193 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t1194 = (0.140e3 / 0.81e2)*_t6;
  const double _t1195 = pow(_t1, -0.7e1);
  const double _t1196 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1197 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1198 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1199 = _t1198*_t6;
  const double _t1205 = _t126/pow(M_PI, 0.5e1 / 0.6e1);
  const double _t1207 = _t576*na;
  const double _t1209 = _t1207*_t639;
  const double _t1210 = _t1198*_t1205;
  const double _t1212 = _t576*_t639;
  const double _t1214 = _t26*_t582;
  const double _t1216 = _t26*_t587;
  const double _t1217 = _t1210*_t26;
  const double _t1220 = _t1214*_t285;
  const double _t1223 = (0.140e3 / 0.81e2)*_t254;
  const double _t1226 = (0.2e1 / 0.3e1)*_t379;
  const double _t1244 = (_t93 * _t93 * _t93 * _t93);
  const double _t1246 = (_t264 * _t264);
  const double _t1247 = 0.6e1*_t48;
  const double _t1248 = _t1144 - _t732;
  const double _t1249 = _t112*_t1248 - _t1247;
  const double _t1251 = -_t360 + _t554;
  const double _t1252 = _t112*_t1251 - _t49;
  const double _t1253 = _t39 + _t62;
  const double _t1254 = _t112*_t1253 - _t261;
  const double _t1255 = (0.8e1 / 0.15e2)*_t2;
  const double _t1261 = _t9*_t958;
  const double _t1262 = -_t1261 + _t734;
  const double _t1264 = _t596*_t93;
  const double _t1271 = _t1223*_t6;
  const double _t1287 = 0.192e3*_t571;
  const double _t1312 = _t571*nb;
  const double _t1323 = (0.160e3 / 0.3e1)*_t116;
  const double _t1358 = (0.7e1 / 0.12e2)*_t396;
  const double _t1369 = _t1244*_t399;
  const double _t1381 = _t264*_t93;
  const double _t1383 = _t686*_t93;
  const double _t1396 = 0.6e1*_t399;
  const double _t1400 = (0.1e1 / 0.2e1)*_t185;
  const double _t1413 = 0.12e2*_t596;
  const double _t1434 = _t1312*_t639;
  const double _t1437 = (0.448e3 / 0.9e1)*_t28;
  const double _t1442 = _t254*nb;
  const double _t1470 = 0.288e3*_t571;
  const double _t1471 = (0.1e1 / 0.3e1)*_t576;
  const double _t1472 = _t575*na;
  const double _t1473 = (0.10e2 / 0.3e1)*nb;
  const double _t1474 = (0.10e2 / 0.9e1)*na;
  const double _t1475 = (0.524e3 / 0.9e1)*_t588;
  const double _t1477 = _t1170 - _t958;
  const double _t1478 = (0.1e1 / 0.144e3)*_t577;
  const double _t1479 = (0.7e1 / 0.54e2)*_t6;
  const double _t1489 = 0.2e1*_t858;
  const double _t1494 = _t679*_t907;
  const double _t1495 = _t858*_t93;
  const double _t1496 = 0.4e1*_t112 - _t1261;
  const double _t1497 = _t686*_t9;
  const double _t1499 = _t264*_t9;
  const double _t1503 = _t321*_t9;
  const double _t1507 = _t218*_t686;
  const double _t1508 = _t1507*_t93;
  const double _t1527 = _t264*_t526;
  const double _t1573 = 0.36e2*_t243;
  const double _t1581 = 0.16e2*nb;
  const double _t1602 = (0.7e1 / 0.24e2)*_t396;
  const double _t1603 = (0.1e1 / 0.4e1)*_t185;
  const double _t1607 = _t978*_t983;
  const double _t1609 = _t218*_t596;
  const double _t1610 = _t16*_t513;
  const double _t1611 = _t1610*_t9;
  const double _t1628 = _t411*_t511;
  const double _t1646 = _t799*_t907;
  const double _t1716 = 0.96e2*_t243;
  const double _t1717 = my_piecewise3(_t54, 0, _t1050*_t860*_t94 + _t1051*_t265 + _t219*_t859*_t860 + (_t455 * _t455)*_t860 + _t98*my_piecewise3(_t56, _t1170, 0));
  const double _t1718 = my_piecewise3(_t64, 0, _t101*_t1053*_t864 + _t105*my_piecewise3(_t65, -_t1170, 0) + _t1054*_t267 + _t221*_t863*_t864 + (_t458 * _t458)*_t864);
  const double _t1720 = (0.1048e4 / 0.27e2)*_t588;
  const double _t1730 = (0.28e2 / 0.27e2)*_t117;
  const double _t1734 = _t112*_t1253 + _t261;
  const double _t1735 = _t1254*_t546;
  const double _t1736 = _t321*_t546;
  const double _t1737 = (_t9 * _t9);
  const double _t1741 = _t218*_t858;
  const double _t1744 = _t1069*_t93;
  const double _t1746 = 0.64e2*_t112;
  const double _t1755 = _t1737*_t575;
  const double _t1798 = _t1737/pow(_t1, 0.37e2 / 0.6e1);
  const double _t1799 = (0.7e1 / 0.72e2)*_t396;
  const double _t1805 = _t1069*_t978;
  const double _t1807 = _t532*_t93;
  const double _t1816 = 0.24e2*_t1610*_t1744;
  const double _t1823 = 0.36e2*_t593;
  const double _t1826 = 0.6e1*_t218;
  const double _t1835 = 0.24e2*_t1025;
  const double _t1837 = _t1025*_t218;
  const double _t1851 = (0.10e2 / 0.3e1)*na;
  const double _t1852 = (0.10e2 / 0.9e1)*nb;
  const double _t1853 = _t1170 + _t958;
  const double _t1856 = (0.14e2 / 0.9e1)*_t117;
  const double _t1859 = _t1134*_t799;
  const double _t1862 = _t532*_t9;
  const double _t1863 = _t546*_t9;
  const double _t1885 = _t511*_t565;
  const double _t1886 = _t1136*_t93;
  const double _t1888 = 0.54e2*_t593;
  const double _t1898 = _t1170 + _t244;
  const double _t1899 = my_piecewise3(_t54, 0, _t1116*_t1172*_t219 + (_t533 * _t533)*_t599 + _t98*my_piecewise3(_t56, _t1898, 0));
  const double _t1900 = my_piecewise3(_t64, 0, _t105*my_piecewise3(_t65, -_t1898, 0) + _t1119*_t1174*_t221 + (_t535 * _t535)*_t604);
  const double _t1902 = pow(nb, -0.5e1);
  const double _t1906 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1907 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1908 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1910 = (_t218 * _t218 * _t218 * _t218);
  const double _t1911 = (_t532 * _t532);
  const double _t1913 = _t112*_t1251 + _t49;
  const double _t1914 = _t112*_t1248 + _t1247;
  const double _t1915 = -_t1261 - _t734;
  const double _t1916 = _t1915*_t218;
  const double _t1917 = _t1135*_t532;
  const double _t1918 = _t1115*_t218;
  const double _t1168 = (0.3e1 / 0.5e1)*_t33;
  const double _t1178 = _hc1[3]*_t610*_t99;
  const double _t1182 = _hc1[1]*_t618*_t99;
  const double _t1183 = _t110*_t601;
  const double _t1184 = _hc1[2]*_t614*_t99;
  const double _t1200 = (0.772e3 / 0.81e2)*_hc3[2]*_t1197*_t249*_t26 + (0.1e1 / 0.54e2)*_hc3[4]*_t1189*_t1196*_t26 + 0.480e3*_t114*_t576 + (0.9680e4 / 0.81e2)*_t119*_t1199*nb + _t1195*_t133*_t578;
  const double _t1208 = _t1207*_t646;
  const double _t1211 = _hc4[4]*_t1210;
  const double _t1213 = _t1212*_t527;
  const double _t1215 = _hc4[2]*_t1214;
  const double _t1219 = _hc4[1]*_t1217;
  const double _t1221 = _hc4[1]*_t1220;
  const double _t1224 = _t1223*_t142;
  const double _t1225 = _t116*_t665;
  const double _t1227 = _hc5[9]*_t706;
  const double _t1228 = -_t1227;
  const double _t1229 = _hc5[12]*_t335;
  const double _t1230 = -_hc5[14]*_t158;
  const double _t1231 = -_hc5[13]*_t158;
  const double _t1232 = _hc5[11]*_t93 + _t1231;
  const double _t1233 = _hc5[10]*_t335;
  const double _t1234 = _hc5[11]*_t158;
  const double _t1235 = _hc5[8]*_t93 - _t1234;
  const double _t1236 = _hc5[7]*_t264 - _t1232*_t158 + _t1233 + _t1235*_t93;
  const double _t1237 = _hc5[6]*_t706;
  const double _t1238 = -_t1237;
  const double _t1239 = _hc5[7]*_t335;
  const double _t1240 = -_hc5[8]*_t158;
  const double _t1241 = _hc5[1]*_t1171 + _t1224 - 0.14e2 / 0.9e1*_t1225 + _t1226*_t672 - _t158*(_hc5[6]*_t596 + _t1228 + _t1236*_t93 - _t158*(_hc5[10]*_t264 + _t1229 + _t1232*_t93 - _t158*(_hc5[13]*_t93 + _t1230)) + _t666*_t671 + _t669*_t755) + _t316*_t789 + _t411*_t676 + _t93*(_hc5[2]*_t596 - _t1236*_t158 + _t1238 + _t666*_t675 + _t671*_t755 + _t93*(_hc5[3]*_t264 - _t1235*_t158 + _t1239 + _t93*(_hc5[4]*_t93 + _t1240)));
  const double _t1242 = (0.3e1 / 0.4e1)*_t40;
  const double _t1243 = _hc6[0]*nb;
  const double _t1245 = _hc7[4]*_t320;
  const double _t1250 = _t321*_t680;
  const double _t1256 = _t1255*_t324;
  const double _t1257 = _hc7[3]*_t683;
  const double _t1258 = _t1257*_t679;
  const double _t1259 = _t134*_t325;
  const double _t1260 = _hc6[1]*nb;
  const double _t1263 = _t264*_t496;
  const double _t1265 = (0.2e1 / 0.5e1)*_t81*_t912;
  const double _t1266 = _t1255*_t915;
  const double _t1267 = -0.480e3*_hc6[0]*_t575*na*nb - 0.9680e4 / 0.81e2*_hc6[1]*_t1198*_t3*_t5*na*nb - 0.772e3 / 0.81e2*_hc6[2]*_t1197*_t247*_t248*na*nb - 0.16e2 / 0.9e1*_hc6[3]*_t1195*_t577*na*nb - 0.1e1 / 0.54e2*_hc6[4]*_t1188*_t1196*_t3*na*nb - 0.56e2 / 0.405e3*_hc7[0]*_t116*_t79*_t82;
  const double _t1274 = 0.16e2*_t677;
  const double _t1277 = 0.96e2*_t26*_t75;
  const double _t1280 = (0.448e3 / 0.9e1)*_t146;
  const double _t1288 = _t1071*_t1287*na;
  const double _t1289 = _t576*_t930;
  const double _t1293 = _t1199*_t966;
  const double _t1297 = _t587*_t966;
  const double _t1301 = 0.8e1*_t40;
  const double _t1302 = _t361*nb;
  const double _t1304 = _t961*nb;
  const double _t1306 = _t26*_t40;
  const double _t1307 = 0.24e2*_t1306;
  const double _t1308 = _t1301*_t26*_t48;
  const double _t1319 = _t246*_t946;
  const double _t1321 = _t254*_t946;
  const double _t1332 = _hc5[0]*_t571;
  const double _t1339 = _hc9[5]*_t1271;
  const double _t1340 = _t117*_t390;
  const double _t1341 = _hc9[9]*_t706;
  const double _t1342 = -_t1341;
  const double _t1343 = _hc9[12]*_t335;
  const double _t1344 = -_hc9[14]*_t158;
  const double _t1345 = -_hc9[13]*_t158;
  const double _t1346 = _hc9[11]*_t93 + _t1345;
  const double _t1347 = _hc9[10]*_t335;
  const double _t1348 = _hc9[11]*_t158;
  const double _t1349 = _hc9[8]*_t93 - _t1348;
  const double _t1350 = _hc9[7]*_t264 - _t1346*_t158 + _t1347 + _t1349*_t93;
  const double _t1351 = _hc9[6]*_t706;
  const double _t1352 = -_t1351;
  const double _t1353 = _hc9[7]*_t335;
  const double _t1354 = -_hc9[8]*_t158;
  const double _t1355 = (0.1729e4 / 0.2592e4)*_t17*_t978;
  const double _t1356 = _t514*_t93;
  const double _t1357 = _t191*_t264;
  const double _t1359 = _t191*_t783;
  const double _t1360 = _t190*_t405;
  const double _t1361 = _t190*_t769;
  const double _t1362 = _hc10[4]*_t406;
  const double _t1363 = _hc10[2]*_t679;
  const double _t1364 = _hc10[1]*_t401;
  const double _t1365 = _t1363*_t1364*_t775;
  const double _t1366 = _hc10[3]*_t1244;
  const double _t1367 = _t1364*_t399;
  const double _t1368 = 0.4e1*_t1367;
  const double _t1370 = 0.12e2*((_hc10[1]) * (_hc10[1]) * (_hc10[1]) * (_hc10[1]))/pow(_hc10[0], 0.5e1);
  const double _t1371 = _t773*_t775;
  const double _t1372 = _t16*_t402;
  const double _t1373 = _t1372*_t321;
  const double _t1374 = _t1373*_t396;
  const double _t1375 = ((_hc10[2]) * (_hc10[2]));
  const double _t1376 = _t1244*_t1375;
  const double _t1377 = _t401*_t774;
  const double _t1378 = 0.18e2*_t770;
  const double _t1379 = _t1378*_t400;
  const double _t1380 = _hc10[2]*_t1379;
  const double _t1382 = _t783*_t984;
  const double _t1384 = (0.2e1 / 0.3e1)*_t776;
  const double _t1385 = 0.2e1*_t403;
  const double _t1386 = _t264*_t512;
  const double _t1387 = _t264*_t403;
  const double _t1388 = _hc10[3]*_t321;
  const double _t1389 = _t1388*_t406;
  const double _t1390 = _hc10[1]*_t1377;
  const double _t1391 = _t1390*_t405;
  const double _t1392 = _t321*_t771;
  const double _t1393 = _t1392*_t988;
  const double _t1395 = (0.91e2 / 0.216e3)*_t766;
  const double _t1397 = _t93*_t992;
  const double _t1399 = (0.7e1 / 0.24e2)*_t397;
  const double _t1401 = _t191*_t799;
  const double _t1402 = _t1254*_t782;
  const double _t1403 = -_t1254*_t192 + _t1401*_t394 + _t407;
  const double _t1407 = 0.36e2*_t400;
  const double _t1414 = 0.12e2*_t196;
  const double _t1418 = 0.18e2*_t196;
  const double _t1419 = _t1418*_t408;
  const double _t1422 = 0.18e2*_t188;
  const double _t1423 = _hc10[0]*_hc10[1];
  const double _t1426 = _t1414*_t421;
  const double _t1429 = _t417*_t421;
  const double _t1430 = 0.24e2*_t1429;
  const double _t1431 = 0.72e2*_t1423;
  const double _t1432 = _t821*nb;
  const double _t1433 = _t1312*_t201*_t646;
  const double _t1435 = _hc4[2]*_t1434;
  const double _t1436 = _t826*nb;
  const double _t1439 = _t1434*_t38;
  const double _t1440 = _hc4[0]*_t1434;
  const double _t1443 = _t1442*_t202;
  const double _t1444 = _t659*nb;
  const double _t1447 = _t816*_t831;
  const double _t1451 = (0.80e2 / 0.3e1)*_t450;
  const double _t1463 = (0.40e2 / 0.3e1)*_t450;
  const double _t1476 = -0.72e2*_hc3[0]*_t243 - 0.480e3*_hc3[0]*_t575*na*nb - 0.9680e4 / 0.81e2*_hc3[1]*_t1198*_t3*_t5*na*nb - 0.32e2 / 0.3e1*_hc3[1]*_t254*_t3*_t5 - 0.772e3 / 0.81e2*_hc3[2]*_t1197*_t247*_t248*na*nb - 0.1e1 / 0.3e1*_hc3[2]*_t246*_t247*_t248 - 0.16e2 / 0.9e1*_hc3[3]*_t1195*_t577*na*nb - 0.1e1 / 0.54e2*_hc3[4]*_t1188*_t1196*_t3*na*nb;
  const double _t1480 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t54, 0, _t455*_t600 + _t456*_t597 + _t599*_t859*_t94 + _t98*my_piecewise3(_t56, _t1477, 0)) + _hc1[1]*_t1479*_t220*_t616 - 0.1e1 / 0.6e1*_hc1[1]*_t277*_t3*_t457*_t5 - 0.1e1 / 0.48e2*_hc1[2]*_t247*_t248*_t273*_t457 + _hc1[3]*_t1478*_t220*_t608 - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t64, 0, _t101*_t604*_t863 + _t105*my_piecewise3(_t65, -_t1477, 0) + _t458*_t605 + _t459*_t602) + _t274*_t612*_t873 + _t464*_t606 + _t611*_t862;
  const double _t1483 = _hc5[8]*_t218 - _t1234;
  const double _t1484 = _hc5[11]*_t218 + _t1231;
  const double _t1485 = _t1233 - _t1484*_t158;
  const double _t1486 = _hc5[7]*_t263 + _t1483*_t93 + _t1485;
  const double _t1487 = _hc5[4]*_t218 + _t1240;
  const double _t1488 = _t1239 - _t1483*_t158;
  const double _t1490 = _t1229 - _t158*(_hc5[13]*_t218 + _t1230);
  const double _t1491 = _t1224 + _t755*_t902;
  const double _t1492 = _hc5[1]*_t1477 - 0.28e2 / 0.27e2*_t1225 + _t1489*_t316 + _t1491 - _t158*(_hc5[6]*_t858 + _t1228 + _t1486*_t93 - _t158*(_hc5[10]*_t263 + _t1484*_t93 + _t1490) + _t263*_t671 + _t264*_t899 + _t335*_t669 + _t335*_t900) + _t263*_t676 + _t335*_t672 + _t485*_t596 - _t486*_t706 + _t666*_t905 + _t93*(_hc5[2]*_t858 + _t1238 - _t1486*_t158 + _t263*_t675 + _t264*_t903 + _t335*_t671 + _t335*_t899 + _t93*(_hc5[3]*_t263 + _t1487*_t93 + _t1488));
  const double _t1493 = _t1472*_t689;
  const double _t1498 = (0.2e1 / 0.5e1)*_t913;
  const double _t1500 = _t912*_t981;
  const double _t1501 = _t1257*_t908;
  const double _t1502 = _t152*_t915;
  const double _t1504 = _t1257*_t134;
  const double _t1505 = (0.6e1 / 0.5e1)*_t1504;
  const double _t1506 = (0.8e1 / 0.5e1)*_t912;
  const double _t1509 = _hc7[3]*_t495;
  const double _t1510 = _t1509*_t93;
  const double _t1511 = -0.72e2*_hc6[0]*_t243 - 0.32e2 / 0.3e1*_hc6[1]*_t254*_t3*_t5 - 0.1e1 / 0.3e1*_hc6[2]*_t246*_t247*_t248 - 0.2e1 / 0.15e2*_hc7[2]*_t143*_t218*_t79*_t82*_t93 + _t1267;
  const double _t1518 = _t342*na;
  const double _t1522 = _t961*na;
  const double _t1525 = _t26*_t713;
  const double _t1526 = 0.12e2*_t906;
  const double _t1532 = _t26*_t696;
  const double _t1537 = (0.112e3 / 0.3e1)*_t146;
  const double _t1538 = (0.112e3 / 0.9e1)*_t228;
  const double _t1551 = _t246*_t930;
  const double _t1554 = _t254*_t930;
  const double _t1568 = 0.6e1*_t40;
  const double _t1571 = _t40*na;
  const double _t1572 = 0.12e2*_t40;
  const double _t1576 = _t1306*_t734;
  const double _t1577 = _t1247*_t1306;
  const double _t1593 = _hc9[8]*_t218 - _t1348;
  const double _t1594 = _hc9[11]*_t218 + _t1345;
  const double _t1595 = _t1347 - _t158*_t1594;
  const double _t1596 = _hc9[7]*_t263 + _t1593*_t93 + _t1595;
  const double _t1597 = _hc9[4]*_t218 + _t1354;
  const double _t1598 = _t1353 - _t158*_t1593;
  const double _t1599 = _t1343 - _t158*(_hc9[13]*_t218 + _t1344);
  const double _t1600 = _t1339 + _t755*_t974;
  const double _t1601 = _t191*_t9/pow(_t1, 0.31e2 / 0.6e1);
  const double _t1604 = _t1603*_t191;
  const double _t1605 = _t186*_t191;
  const double _t1606 = _t218*_t514;
  const double _t1608 = _t1607*_t984;
  const double _t1612 = _t1378*_t1611;
  const double _t1613 = _hc10[3]*_t190*_t513;
  const double _t1614 = 0.3e1*_t1613;
  const double _t1615 = _t1372*_t1607;
  const double _t1616 = _t1372*_t513;
  const double _t1617 = _t1375*_t1377;
  const double _t1618 = _t1370*_t399;
  const double _t1619 = _t776*_t981;
  const double _t1620 = (0.1e1 / 0.6e1)*_t776;
  const double _t1621 = _t981*_t984;
  const double _t1622 = _t190*_t982;
  const double _t1623 = _t186*_t984;
  const double _t1624 = _t770*_t775;
  const double _t1625 = _t1624*_t987;
  const double _t1626 = _t1380*_t399;
  const double _t1627 = _t771*_t988;
  const double _t1629 = _t770*_t771;
  const double _t1630 = _t1629*_t399;
  const double _t1631 = _t769*_t907;
  const double _t1632 = 0.18e2*_t1364*_t1611;
  const double _t1633 = _t1364*_t775;
  const double _t1634 = _t1633*_t405*_t907;
  const double _t1635 = _hc10[3]*_t406;
  const double _t1636 = _t1635*_t93;
  const double _t1637 = _hc10[2]*_t1390;
  const double _t1638 = _hc10[2]*_t1367;
  const double _t1639 = _t511*_t984;
  const double _t1640 = _t1372*_t511;
  const double _t1641 = _t1355 + _t1358*_t1640 - _t1602*_t1639;
  const double _t1642 = 0.4e1*_t985;
  const double _t1643 = _t1396*_t770;
  const double _t1644 = -0.1e1 / 0.3e1*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t218*_t93*p->cam_omega + _t1395 + (0.2e1 / 0.3e1)*_t989;
  const double _t1647 = _t1646*_t403;
  const double _t1652 = _t1401*_t186 + _t1605*_t907 - _t1646*_t512 + _t1647 + _t516;
  const double _t1657 = _t193*_t197*_t218;
  const double _t1658 = _hc10[2]*_t520;
  const double _t1670 = _hc10[2]*_t801;
  const double _t1671 = _t1670*_t218;
  const double _t1676 = 0.18e2*_t1017;
  const double _t1677 = 0.18e2*_t417;
  const double _t1679 = _t1025*_t1422;
  const double _t1681 = _t821*na;
  const double _t1683 = _t810*_t868;
  const double _t1684 = _t1423*_t907;
  const double _t1685 = 0.108e3*_t1025*_t1423;
  const double _t1686 = _t822*na;
  const double _t1688 = _t824*na;
  const double _t1690 = _t1032*_t825;
  const double _t1692 = _t823*_t884;
  const double _t1694 = _t527*_t823;
  const double _t1696 = _t202*_t254*na;
  const double _t1698 = _t659*na;
  const double _t1701 = _t1037*_t658;
  const double _t1719 = (0.2e1 / 0.9e1)*_t578;
  const double _t1721 = (0.20e2 / 0.9e1)*_t584;
  const double _t1722 = _t1052*_t272;
  const double _t1723 = _t537*_t866;
  const double _t1726 = _hc5[1]*_t1170;
  const double _t1727 = _hc5[7]*_t532 + _t1483*_t218 + _t1485;
  const double _t1728 = _t158*_t1727;
  const double _t1729 = _hc5[3]*_t532 + _t1487*_t218 + _t1488;
  const double _t1731 = _t158*(_hc5[10]*_t532 + _t1484*_t218 + _t1490);
  const double _t1732 = _t1063*_t335 + _t1065*_t264 + _t1489*_t485 + _t1491 - _t158*(-_hc5[6]*_t262 - _hc5[6]*_t594 + 0.4e1*_t112*_t899*_t9 - _t1227 + (0.4e1 / 0.9e1)*_t134*_t3*_t5*_t900 + _t1727*_t93 - _t1731) + _t1726 - _t1730*_t486 - _t262*_t316 - _t316*_t594 - _t662*_t665 + _t685*_t905 + _t93*(-_hc5[2]*_t262 - _hc5[2]*_t594 + 0.4e1*_t112*_t9*_t903 - _t1237 + (0.4e1 / 0.9e1)*_t134*_t3*_t5*_t899 - _t1728 + _t1729*_t93);
  const double _t1733 = _hc6[3]*_t1180;
  const double _t1738 = _t134*_t494;
  const double _t1739 = (0.20e2 / 0.9e1)*_t691;
  const double _t1740 = _t254*_t324*_t9;
  const double _t1742 = _t532*_t915;
  const double _t1743 = _t1067*_t1257;
  const double _t1747 = _t1746*_t75;
  const double _t1760 = _t918*na;
  const double _t1769 = (0.64e2 / 0.3e1)*_t488;
  const double _t1783 = _t112*_t942;
  const double _t1792 = _hc9[1]*_t1170;
  const double _t1793 = _hc9[7]*_t532 + _t1593*_t218 + _t1595;
  const double _t1794 = _t158*_t1793;
  const double _t1795 = _hc9[3]*_t532 + _t1597*_t218 + _t1598;
  const double _t1796 = _t158*(_hc9[10]*_t532 + _t1594*_t218 + _t1599);
  const double _t1797 = _t191*_t978;
  const double _t1800 = _t191*_t532;
  const double _t1801 = _t191*_t394;
  const double _t1802 = _t190*_t561;
  const double _t1803 = _t1372*_t546;
  const double _t1804 = _t1803*_t396;
  const double _t1806 = _t1372*_t1805;
  const double _t1808 = _t1807*_t984;
  const double _t1809 = _t1091*_t190;
  const double _t1810 = _t1092*_t1624;
  const double _t1811 = _t1807*_t776;
  const double _t1812 = _hc10[2]*_t1067;
  const double _t1813 = _t1633*_t1812;
  const double _t1814 = _hc10[3]*_t1368;
  const double _t1815 = _t1390*_t561;
  const double _t1818 = -_t1734*_t192 + _t1801*_t907 + _t562;
  const double _t1819 = _t196*_t408;
  const double _t1820 = _t413*_t561;
  const double _t1831 = _t1014*_t218;
  const double _t1832 = 0.12e2*_t1831;
  const double _t1834 = 0.24e2*_t1017;
  const double _t1836 = _t1835*_t196;
  const double _t1839 = _t1423*_t1812;
  const double _t1850 = _t1472*_t578;
  const double _t1854 = -0.1e1 / 0.4e1*_hc1[0]*my_piecewise3(_t54, 0, _t1050*_t219*_t599 + _t1116*_t260*_t94 + _t1117*_t455 + _t98*my_piecewise3(_t56, _t1853, 0)) - 0.1e1 / 0.4e1*_hc2[0]*my_piecewise3(_t64, 0, _t101*_t1119*_t269 + _t105*my_piecewise3(_t65, -_t1853, 0) + _t1053*_t221*_t604 + _t1120*_t458) - 0.1e1 / 0.6e1*_hc2[1]*_t3*_t460*_t5*_t540 - 0.1e1 / 0.48e2*_hc2[2]*_t247*_t248*_t460*_t538 + _t1055*_t1124 + _t106*_t1122*_t1478 + _t106*_t1125*_t274 + _t106*_t1127*_t1479 + _t1118*_t461;
  const double _t1855 = _hc5[2]*_t1115 + _t1132*_t903 + _t1238 - _t1728 + _t1729*_t218 + _t755*_t899;
  const double _t1857 = _t1063*_t1226 + _t1224 - _t158*(_hc5[6]*_t1115 + _t1132*_t899 + _t1228 + _t1727*_t218 - _t1731 + _t755*_t900) - _t1856*_t486;
  const double _t1858 = _hc5[1]*_t958 + _t1065*_t526 - _t1097*_t485 + _t1726 + _t1855*_t93 + _t1857 - _t485*_t525;
  const double _t1860 = _t1134*_t1257;
  const double _t1861 = _t152*_t912;
  const double _t1865 = _t696*na;
  const double _t1867 = 0.12e2*_t1066;
  const double _t1870 = (0.112e3 / 0.3e1)*_t228;
  const double _t1871 = (0.112e3 / 0.9e1)*_t146;
  const double _t1878 = _hc9[2]*_t1115 + _t1132*_t975 + _t1352 - _t1794 + _t1795*_t218 + _t755*_t971;
  const double _t1879 = _t1086*_t1226 + _t1339 - _t158*(_hc9[6]*_t1115 + _t1132*_t971 + _t1342 + _t1793*_t218 - _t1796 + _t755*_t972) - _t1856*_t506;
  const double _t1880 = _t1150*_t775;
  const double _t1881 = _t1148*_t190;
  const double _t1882 = _t546*_t771;
  const double _t1883 = _hc10[2]*_t1134;
  const double _t1884 = _t1633*_t1883;
  const double _t1895 = _hc10[3]*_t546;
  const double _t1901 = _t1123*_t222;
  const double _t1903 = _t1128*_t222;
  const double _t1904 = _t1121*_t224;
  const double _t1905 = _t1126*_t222;
  const double _t1909 = _hc5[1]*_t1898 + _t1065*_t565 + _t1157*_t485 + _t1855*_t218 + _t1857;
  const double _t1912 = _t546*_t680;
  const double _t1919 = _t1255*_t912;
  const double _t1922 = 0.16e2*_t1133;
  const double _t1924 = (0.448e3 / 0.9e1)*_t228;
  const double _t1925 = _t1895*_t406;
  const double _t1926 = _t1882*_t988;
  const double _t1927 = _t1734*_t782;
  const double _t1929 = _t1414*_t218;
  const double _t1930 = _t1422*_t561;
  const double _t1932 = 0.36e2*_t1104;
  const double _t1201 = _t280*_t287;
  const double _t1202 = _t122*_t204;
  const double _t1203 = ((_hc12[1]) * (_hc12[1]) * (_hc12[1]) * (_hc12[1]));
  const double _t1204 = _t1203*_t74;
  const double _t1206 = _t1204*_t1205;
  const double _t1218 = _t1203*_t20;
  const double _t1222 = -0.56e2 / 0.135e3*_hc12[1]*_t116*_t124*_t125*_t128*_t14*_t70 + _hc4[0]*_t1210*_t1218*_t306 + (0.65920e5 / 0.81e2)*_hc4[0]*_t1220*_t653 + (0.80e2 / 0.9e1)*_hc4[2]*_t1217*_t653 + (0.32e2 / 0.27e2)*_hc4[3]*_t1210*_t140 + (0.7e1 / 0.6e1)*_t1206*_t254*_t70 + _t1208*_t897 + 0.64e2*_t1209*_t652 + 0.320e3*_t1209*_t654 + (0.4e1 / 0.81e2)*_t1211*_t649 + (0.1280e4 / 0.3e1)*_t1213*_t656 + (0.6592e4 / 0.243e3)*_t1215*_t286 + (0.27136e5 / 0.243e3)*_t1216*_t297 + (0.54272e5 / 0.81e2)*_t1216*_t308 + (0.640e3 / 0.27e2)*_t1219*_t656 + (0.26368e5 / 0.81e2)*_t1221*_t139 + (0.28e2 / 0.5e1)*_t243*_t640*_t642 + 0.256e3*_t289*_t650 + (0.112e3 / 0.135e3)*_t436*_t70;
  const double _t1268 = _t146*_t726;
  const double _t1269 = _t112*_t160;
  const double _t1270 = 0.3e1*_hc15[2];
  const double _t1272 = _hc14[5]*_t1271 + _t1226*_t702 - _t158*(-_hc14[9]*_t706 - _t158*(_hc14[12]*_t335 + _hc14[14]*_t249*_t334) - _t701*_t704) + (0.7e1 / 0.27e2)*_t246*_t332;
  const double _t1273 = _t710*(_hc13[1]*_t1171 + _t1246*_t1270 + _t1272 + 0.4e1*_t596*_t921);
  const double _t1275 = _t146*_t20*_t727;
  const double _t1276 = _t112*_t337;
  const double _t1278 = _t328*_t715;
  const double _t1279 = _t156*_t369;
  const double _t1281 = _t160*nb;
  const double _t1282 = _t1281*_t350;
  const double _t1283 = 0.320e3*_t721;
  const double _t1284 = 0.40e2*_t350;
  const double _t1285 = 0.160e3*_t721;
  const double _t1286 = 0.7e1*_t243*_t642*_t85;
  const double _t1290 = 0.320e3*_t1289*_t656;
  const double _t1291 = (0.14e2 / 0.27e2)*_t384*_t85;
  const double _t1292 = (0.35e2 / 0.24e2)*_t1204*_t255*_t85;
  const double _t1294 = (0.40e2 / 0.3e1)*_t1218*_t1293;
  const double _t1295 = _t349*_t653;
  const double _t1296 = (0.8240e4 / 0.27e2)*_t1295*_t582*_t966;
  const double _t1298 = (0.13568e5 / 0.27e2)*_t1297*_t354;
  const double _t1299 = -0.32e2*_hc0[0]*_hc5[0]*_t571*_t577*_t641 - 0.1120e4 / 0.27e2*_hc12[1]*_hc5[0]*_t164*_t254*_t3*_t5 - 0.14e2 / 0.27e2*_hc12[1]*_t116*_t128*_t169*_t3*_t85 - 0.2e1 / 0.3e1*_hc5[0]*_t1188*_t1203*_t3*_t587 - 0.320e3 / 0.9e1*_hc5[0]*_t20*_t246*_t247*_t248*_t282 + _t1286 + _t1288 + _t1290 + _t1291 + _t1292 + _t1294 + _t1296 + _t1298;
  const double _t1300 = _t1269*_t736;
  const double _t1303 = _t146*_t745;
  const double _t1305 = _t1304*_t642;
  const double _t1309 = _t317*_t376;
  const double _t1310 = _t366*_t736;
  const double _t1311 = _t146*_t748;
  const double _t1313 = _t1312*_t366;
  const double _t1314 = _t1313*_t642;
  const double _t1315 = _t337*nb;
  const double _t1316 = _t1315*_t369;
  const double _t1317 = _t1281*_t179;
  const double _t1318 = _t1281*_t384;
  const double _t1320 = _t1319*_t965;
  const double _t1322 = _t1321*_t179;
  const double _t1324 = _t1323*_t179;
  const double _t1325 = (0.56e2 / 0.3e1)*_t384;
  const double _t1326 = (0.32e2 / 0.3e1)*_t369;
  const double _t1327 = _t26*_t709;
  const double _t1328 = _t246*_t965;
  const double _t1329 = _t1328*_t477;
  const double _t1330 = _t254*_t477;
  const double _t1331 = _t1330*_t179;
  const double _t1333 = (0.320e3 / 0.3e1)*_t164*_t724;
  const double _t1334 = _t1189*_t1203;
  const double _t1335 = _hc5[0]*_t1334*_t587;
  const double _t1336 = (0.1120e4 / 0.27e2)*_hc12[1]*_hc5[0]*_t255;
  const double _t1337 = _t250*_t282;
  const double _t1338 = (0.1600e4 / 0.27e2)*_hc5[0]*_t1337*_t74 - 0.140e3 / 0.9e1*_t1204*_t1293 - 0.224e3*_t1289*_t642 - 0.13568e5 / 0.81e2*_t1297*_t179 - 0.48e2*_t1312*_t959 + _t1332*_t1333 + _t1335*_t844 + _t1336*_t138 - 0.11536e5 / 0.81e2*_t582*_t967;
  const double _t1394 = _hc11[4]*_t24;
  const double _t1398 = _t410*_t788;
  const double _t1404 = _hc10[4]*_t790;
  const double _t1405 = _hc11[0]*_t805;
  const double _t1406 = _hc11[1]*_t772;
  const double _t1408 = _t1407*_t414;
  const double _t1409 = _t414*_t791;
  const double _t1410 = _t1005*_t321;
  const double _t1411 = _t264*_t418;
  const double _t1412 = _t1014*_t416;
  const double _t1415 = _hc11[3]*_t780;
  const double _t1416 = 0.12e2*_t803;
  const double _t1417 = _hc11[1]*_t264;
  const double _t1420 = _t1418*_t797;
  const double _t1421 = _hc11[1]*_t405;
  const double _t1424 = _t1109*_t1423;
  const double _t1425 = _hc11[2]*_t788;
  const double _t1427 = _hc11[2]*_t408;
  const double _t1428 = _hc11[1]*_t686;
  const double _t1438 = _t1437*_t827;
  const double _t1441 = _t1440*_t829;
  const double _t1445 = _t1444*_t438;
  const double _t1446 = (0.6272e4 / 0.27e2)*_t282;
  const double _t1448 = _t127*_t254*_t438;
  const double _t1449 = _t1448*_t815;
  const double _t1450 = -0.64e2 / 0.3e1*_hc4[2]*_t1209*_t438 - 0.112e3 / 0.27e2*_hc4[2]*_t1210*_t28*_t282*_t649 - 0.32e2 / 0.81e2*_hc4[3]*_t1217*_t438 - 0.560e3 / 0.27e2*_t1198*_t1206*_t833 - _t1208*_t424 - 0.1e1 / 0.81e2*_t1211*_t432 - 0.448e3 / 0.3e1*_t1212*_t828*_t884 - 0.896e3 / 0.3e1*_t1213*_t829 - 0.92288e5 / 0.243e3*_t1214*_t282*_t286*_t433 - 0.1648e4 / 0.243e3*_t1215*_t201*_t285 - 0.6784e4 / 0.243e3*_t1216*_t202 - 0.54272e5 / 0.243e3*_t1216*_t834 - 0.448e3 / 0.27e2*_t1219*_t829 - 0.26368e5 / 0.243e3*_t1221*_t438 - _t571*_t644*_t810;
  const double _t1452 = _t112*_t209;
  const double _t1453 = _t1452*_t847;
  const double _t1454 = _t442*_t838;
  const double _t1455 = _t211*_t375;
  const double _t1456 = _t1455*_t209;
  const double _t1457 = _t1452*_t850;
  const double _t1458 = _t380*_t445;
  const double _t1459 = _t843*_t855;
  const double _t1460 = _t167*_t840;
  const double _t1461 = _t444*_t836;
  const double _t1462 = (0.16e2 / 0.3e1)*_t214;
  const double _t1464 = _t1463*_t453;
  const double _t1465 = _t1334*_t254;
  const double _t1466 = _t1465*_t88;
  const double _t1467 = _t20*_t727;
  const double _t1468 = _t1451*_t726*_t88 + (0.10e2 / 0.9e1)*_t1465*_t451 - _t1466*_t20*_t851 + (0.560e3 / 0.9e1)*_t1466*_t25*_t74/pow(_t22, 0.8e1) + (0.320e3 / 0.81e2)*_t1467*_t451 - 0.32e2 / 0.81e2*_t212*_t727 + (0.224e3 / 0.81e2)*_t213*_t728 - 0.320e3 / 0.3e1*_t745*_t850*_t88;
  const double _t1469 = _t1041*_t23;
  const double _t1481 = _t287*_t466;
  const double _t1482 = -0.2e1 / 0.5e1*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t466 + _t1222 + (0.7e1 / 0.5e1)*_t1481 + _t623 + _t625 + _t626 + _t634 + _t635 + _t637;
  const double _t1512 = (0.7e1 / 0.4e1)*_t112*_t642;
  const double _t1513 = _t156*_t643;
  const double _t1514 = _t847*_t958;
  const double _t1515 = _t10*_t709;
  const double _t1516 = _t228*_t726;
  const double _t1517 = _t696*_t944;
  const double _t1519 = _t48*_t483;
  const double _t1520 = _t1519*nb;
  const double _t1521 = _t1304*_t656;
  const double _t1523 = (0.80e2 / 0.3e1)*_t656;
  const double _t1524 = _t177*_t629;
  const double _t1528 = _t710*(_hc13[1]*_t1477 + _hc15[2]*_t1527 + _t1270*_t1495 + _t1272 + _t482*_t596);
  const double _t1529 = 0.6e1*_t855;
  const double _t1530 = _t48*_t709;
  const double _t1531 = 0.16e2*_t469;
  const double _t1533 = _t48*_t922;
  const double _t1534 = _t480*_t924;
  const double _t1535 = _t160*_t478;
  const double _t1536 = _t1313*_t656;
  const double _t1539 = _t179*_t229;
  const double _t1540 = (0.3e1 / 0.4e1)*_t491;
  const double _t1541 = _t346*_t374;
  const double _t1542 = _t1541*_t156;
  const double _t1543 = _t347*_t374;
  const double _t1544 = _t1312*_t480;
  const double _t1545 = _t1281*_t721;
  const double _t1546 = _t337*na;
  const double _t1547 = 0.24e2*_t478;
  const double _t1548 = 0.48e2*_t478;
  const double _t1549 = _t483*nb;
  const double _t1550 = _t1295*_t1319;
  const double _t1552 = _t1295*_t1551;
  const double _t1553 = _t1321*_t354;
  const double _t1555 = _t1554*_t354;
  const double _t1556 = _t26*_t922;
  const double _t1557 = _t1295*_t246;
  const double _t1558 = _t1557*_t477;
  const double _t1559 = (0.140e3 / 0.3e1)*_t1557;
  const double _t1560 = _t1330*_t354;
  const double _t1561 = (0.944e3 / 0.9e1)*_t354;
  const double _t1562 = _t254*_t481;
  const double _t1563 = _t1524*_t498;
  const double _t1564 = _t498*_t715;
  const double _t1565 = _t231*nb;
  const double _t1566 = -_t1286 - _t1288 - _t1290 - _t1291 - _t1292 - _t1294 - _t1296 - _t1298 + 0.32e2*_t1332*_t847 + (0.2e1 / 0.3e1)*_t1335 + _t1336*_t164 + (0.320e3 / 0.9e1)*_t1337*_t471 + _t490*_t662;
  const double _t1567 = -_t1143*_t231 - _t1525*_t483 + _t1529*_t488 + _t1531*_t488 + (0.1e1 / 0.2e1)*_t1563 - 0.7e1 / 0.8e1*_t1564 - _t1565*_t719 - _t1565*_t722 + _t1566 - _t700 - _t714 - _t717 - _t718 - _t719*_t964 - _t720 - _t722*_t964 - _t723;
  const double _t1569 = _t10*_t922;
  const double _t1570 = _t1247*_t337;
  const double _t1574 = _t228*_t745;
  const double _t1575 = _t1522*_t642;
  const double _t1578 = 0.16e2*_t381;
  const double _t1579 = _t228*_t748;
  const double _t1580 = 0.8e1*_t369;
  const double _t1582 = _t369*_t483;
  const double _t1583 = _t1551*_t965;
  const double _t1584 = _t1554*_t179;
  const double _t1585 = _t337*_t357;
  const double _t1586 = _t965*_t968;
  const double _t1587 = _t179*_t480;
  const double _t1588 = _t1442*_t1587;
  const double _t1589 = _t231*_t736;
  const double _t1590 = _t376*_t488;
  const double _t1591 = (0.80e2 / 0.3e1)*_t1565;
  const double _t1592 = -_t1147*_t964 + _t1338 - _t1565*_t740 - _t1576*_t483 + _t1578*_t488 - _t1589*_t734 + 0.10e2*_t1590 - _t1591*_t743 - _t40*_t737 - _t735 - _t738 - _t739 - _t740*_t964 - _t741 - _t744;
  const double _t1645 = _t408*_t410;
  const double _t1648 = _t1011*_t781;
  const double _t1649 = _t93*_t997;
  const double _t1650 = _t1649*_t218;
  const double _t1651 = _hc11[1]*_t517;
  const double _t1653 = _t1375*_t1405;
  const double _t1654 = _hc11[1]*_t1652;
  const double _t1655 = 0.36e2*_hc11[0];
  const double _t1656 = _t1025*_t1655;
  const double _t1659 = _hc11[1]*_t1658;
  const double _t1660 = _hc10[3]*_t195;
  const double _t1661 = _t1660*_t413;
  const double _t1662 = _t1660*_t218;
  const double _t1663 = _t417*_t419;
  const double _t1664 = _t1663*_t520;
  const double _t1665 = _t188*_t414;
  const double _t1666 = _hc11[2]*_t421;
  const double _t1667 = _hc11[2]*_t520;
  const double _t1668 = _hc11[3]*_t409;
  const double _t1669 = _t408*_t792;
  const double _t1672 = _hc11[2]*_t802*_t995;
  const double _t1673 = _t1646*_t797;
  const double _t1674 = _hc11[0]*_t417;
  const double _t1675 = _t1107*_t1674;
  const double _t1678 = _hc11[1]*_t1025;
  const double _t1680 = _hc11[0]*_t1679;
  const double _t1682 = _t522*_t806;
  const double _t1687 = _t1435*_t438;
  const double _t1689 = _t1688*_t438;
  const double _t1691 = _t1439*_t828;
  const double _t1693 = _t1692*_t828;
  const double _t1695 = _t1694*_t829;
  const double _t1697 = _t129*_t1437;
  const double _t1699 = _t1698*_t438;
  const double _t1700 = _t1447*_t282;
  const double _t1702 = _t1448*_t527;
  const double _t1703 = -_t1165 - 0.40e2 / 0.9e1*_t430 - 0.320e3 / 0.9e1*_t435 - 0.224e3 / 0.9e1*_t437 - _t811 - _t820;
  const double _t1704 = _t1453*_t450;
  const double _t1705 = _t1457*_t852;
  const double _t1706 = _t112*_t236;
  const double _t1707 = _t1455*_t236;
  const double _t1708 = _t1041*_t444;
  const double _t1709 = _t848*_t855;
  const double _t1710 = _t1045*_t855;
  const double _t1711 = _t450*_t845;
  const double _t1712 = _t529*_t838;
  const double _t1713 = _t1047*_t167;
  const double _t1714 = _t1468 + _t1711*_t529 - 0.2e1 / 0.3e1*_t1712 + (0.8e1 / 0.3e1)*_t1713;
  const double _t1715 = _t1111*_t23;
  const double _t1724 = _t287*_t543;
  const double _t1725 = _t204*_t226;
  const double _t1745 = _t229*_t643;
  const double _t1748 = _t10*_t1073;
  const double _t1749 = _t1519*na;
  const double _t1750 = _t1522*_t656;
  const double _t1751 = (0.1e1 / 0.2e1)*_t491;
  const double _t1752 = _t20*_t228*_t727;
  const double _t1753 = _hc15[2]*_t262;
  const double _t1754 = _hc15[2]*_t532;
  const double _t1756 = _hc13[1]*_t1170 + _t1272;
  const double _t1757 = _t710*(0.8e1*_hc15[2]*_t1755 + _t1489*_t482 - _t1753*_t93 + _t1754*_t264 + _t1756 - _t594*_t921 + _t93*(-_hc15[2]*_t594 - _t1753));
  const double _t1758 = 0.8e1*_t340;
  const double _t1759 = _t20*_t472;
  const double _t1761 = _t1073*_t48;
  const double _t1762 = _t231*_t478;
  const double _t1763 = _t366*_t924;
  const double _t1764 = (0.224e3 / 0.9e1)*_t729;
  const double _t1765 = _t156*_t179;
  const double _t1766 = _t144*_t179;
  const double _t1767 = _t1541*_t229;
  const double _t1768 = (0.16e2 / 0.3e1)*_t469;
  const double _t1770 = _t1544*_t656;
  const double _t1771 = 0.16e2*_t478;
  const double _t1772 = _t551*nb;
  const double _t1773 = 0.32e2*_t478;
  const double _t1774 = _t483*na;
  const double _t1775 = (0.320e3 / 0.3e1)*_t721;
  const double _t1776 = _t1073*_t26;
  const double _t1777 = _t357*_t551;
  const double _t1778 = _t350*_t352;
  const double _t1779 = _t1557*_t481;
  const double _t1780 = _t1562*_t354;
  const double _t1781 = _t160*_t40;
  const double _t1782 = 0.8e1*_t363;
  const double _t1784 = _t551*na;
  const double _t1785 = (0.224e3 / 0.9e1)*_t750;
  const double _t1786 = (0.16e2 / 0.3e1)*_t381;
  const double _t1787 = _t1544*_t642;
  const double _t1788 = (0.320e3 / 0.9e1)*_t743;
  const double _t1789 = (0.112e3 / 0.9e1)*_t384;
  const double _t1790 = _t384*_t386;
  const double _t1791 = _t1328*_t481;
  const double _t1817 = _t410*_t517;
  const double _t1821 = 0.12e2*_t1674;
  const double _t1822 = 0.12e2*_t1003;
  const double _t1824 = _hc11[2]*_t193;
  const double _t1825 = _hc11[2]*_t234;
  const double _t1827 = _hc11[3]*_t564*_t802;
  const double _t1828 = _t419*_t532;
  const double _t1829 = 0.12e2*_t999;
  const double _t1830 = _t517*_t792;
  const double _t1833 = _hc10[3]*_t1424;
  const double _t1838 = _t1678*_t520;
  const double _t1840 = _t1437*_t642;
  const double _t1841 = _t1701*_t282;
  const double _t1842 = 0.72e2*_t1169*_t412 + _t1450;
  const double _t1843 = _t1706*_t847;
  const double _t1844 = _t568*_t838;
  const double _t1845 = _t1706*_t850;
  const double _t1846 = _t1845*_t852;
  const double _t1847 = _t380*_t531;
  const double _t1848 = _t1111*_t444;
  const double _t1849 = _t1044*_t450;
  const double _t1864 = _t75*_t943;
  const double _t1866 = _t10*_t1140;
  const double _t1868 = _t710*(_hc13[1]*_t958 - _t1097*_t482 + _t1115*_t921 + _t1754*_t526 + _t1756 - _t482*_t525);
  const double _t1869 = _t1140*_t48;
  const double _t1872 = _t548*_t715;
  const double _t1873 = _t229*_t369;
  const double _t1874 = _t1140*_t26;
  const double _t1875 = _t40*_t943;
  const double _t1876 = _t1247*_t551;
  const double _t1877 = _t376*_t545;
  const double _t1887 = _hc11[3]*_t1153;
  const double _t1889 = _t1667*_t197;
  const double _t1890 = _hc10[2]*_t795;
  const double _t1891 = _t563*_t792;
  const double _t1892 = _t1099*_t1646;
  const double _t1893 = _t1158*_t1418;
  const double _t1894 = _t1099*_t1418;
  const double _t1896 = _t1166*_t444;
  const double _t1897 = _t1112*_t167;
  const double _t1920 = _t1866*na;
  const double _t1921 = _t710*(_hc13[1]*_t1898 + 0.4e1*_t1115*_t482 + _t1270*_t1911 + _t1272);
  const double _t1923 = _t112*_t551;
  const double _t1928 = _t1005*_t546;
  const double _t1931 = _hc11[1]*_t1818;
  const double _t1933 = _t1825*_t1929;
  const double _t1934 = _t546*_t807;
  const double d4F_dna4 = _t1042*(0.36e2*_t1008*_t1403 + _t1015*_t1018*_t686 + 0.12e2*_t1015*_t1417 + _t1020*_t1413 + _t1024*_t1249 + _t1024*_t1252 + _t1024*_t1254 + _t1026*_t1413 + _t1171*_t235 + _t1244*_t1404 + _t1244*_t1408 + _t1246*_t418 + _t1246*_t566 + _t1249*_t1410 + _t1249*_t998 + _t1252*_t1410 + _t1252*_t998 + _t1254*_t1410 + _t1254*_t1420 + _t1254*_t998 + _t1262*_t523 + _t1262*_t524 + _t1264*_t1412 + _t1363*_t1431*_t803 + _t1366*_t1424 + _t1376*_t1405 + _t1394*(_t193 * _t193 * _t193 * _t193) + _t1398*_t408 + _t1403*_t1421*_t1422 + _t1403*_t996 + 0.24e2*_t1406*_t802 + _t1409*_t686 + _t1411*_t686 + _t1414*_t1415*_t799 + _t1414*_t779*_t792 + _t1416*_t188*_t769 + _t1417*_t1419 + _t1417*_t1430 + _t1422*_t405*_t797 + _t1425*_t1426 + _t1426*_t1427 + _t1428*_t1430 + 0.64e2*_t1432 + (0.8e1 / 0.27e2)*_t1433 + _t1435*_t819 + (0.112e3 / 0.27e2)*_t1436 + _t1438*_t1439 + (0.896e3 / 0.9e1)*_t1441 + (0.1888e4 / 0.81e2)*_t1443 + (0.1792e4 / 0.27e2)*_t1445 + _t1446*_t1447 + (0.15104e5 / 0.81e2)*_t1449 + _t1450 + _t194*(-_t1171*_t192 - _t1244*_t1362 + _t1246*_t403 - _t1246*_t512 - _t1249*_t1389 + _t1249*_t1391 - _t1249*_t1393 - _t1252*_t1389 + _t1252*_t1391 - _t1252*_t1393 - _t1254*_t1389 + _t1254*_t1391 - _t1254*_t1393 + _t1262*_t509 - _t1262*_t778 + _t1264*_t1385 - _t1264*_t992 + _t1355 + (0.91e2 / 0.108e3)*_t1356 - _t1357*_t1358 - _t1358*_t1360 + _t1359*_t596 + _t1361*_t783 - 0.2e1*_t1365 + _t1366*_t1368 + _t1369*_t1370 - _t1369*_t1380 + 0.2e1*_t1371 + (0.7e1 / 0.6e1)*_t1374 + _t1376*_t1377 + _t1381*_t1382 - _t1381*_t1384 + _t1382*_t1383 - _t1383*_t1384 - _t1386*_t686 + _t1387*_t686) + _t25*(_hc9[1]*_t1171 + _t1226*_t761 + _t1339 - 0.14e2 / 0.9e1*_t1340 - _t158*(_hc9[6]*_t596 + _t1342 + _t1350*_t93 - _t158*(_hc9[10]*_t264 + _t1343 + _t1346*_t93 - _t158*(_hc9[13]*_t93 + _t1344)) + _t666*_t760 + _t755*_t758) + _t392*_t789 + _t411*_t765 + _t93*(_hc9[2]*_t596 - _t1350*_t158 + _t1352 + _t666*_t764 + _t755*_t760 + _t93*(_hc9[3]*_t264 - _t1349*_t158 + _t1353 + _t93*(_hc9[4]*_t93 + _t1354)))) + _t37*(_t1241*_t171 - _t1273*_t175 - _t1274*_t363 - _t1276*_t1307 - _t1280*_t750 - 0.48e2*_t1300 - _t1301*_t711 + _t1302*_t868 - 0.160e3 / 0.3e1*_t1303 + (0.224e3 / 0.3e1)*_t1305 + _t1308*_t709 + 0.20e2*_t1309 + _t1310*_t868 - 0.160e3 / 0.3e1*_t1311 + (0.224e3 / 0.3e1)*_t1314 + 0.32e2*_t1316 - _t1317*_t633 - 0.112e3 / 0.3e1*_t1318 + (0.784e3 / 0.9e1)*_t1320 + (0.3776e4 / 0.27e2)*_t1322 - _t1324*_t956 - _t1325*_t956 + _t1326*_t1327 + (0.784e3 / 0.9e1)*_t1329 + (0.3776e4 / 0.27e2)*_t1331 + _t1338 + 0.32e2*_t317*_t381 + 0.24e2*_t736*_t944) + (_t408 * _t408)*_t410 + _t44*((0.15104e5 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*nb + (0.1792e4 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*nb + (0.64e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*nb + (0.4e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t280 + (0.4e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t620 + (0.4480e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*nb + (0.1280e4 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*nb + 0.256e3*_hc4[0]*_t243*_t30*_t31*_t38*nb + (0.7552e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*nb + (0.320e3 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*nb + (0.448e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*nb + (0.32e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*nb + (0.28e2 / 0.5e1)*_t112*_t122*_t138*_t30*_t638*_t641 - _t1168*_t620 - 0.14e2 / 0.5e1*_t1201 - 0.32e2 / 0.45e2*_t1202 + (0.28e2 / 0.15e2)*_t122*_t15*_t282*_t284*_t333*_t38*_t79 - _t1222 - _t467*(_hc1[2]*_t1186*_t266*_t273 + _hc1[4]*_t1187*_t1190*_t60 + _t100*_t1173 + _t107*_t1175 - _t1176*_t867 - _t1177*_t578 - _t1178 + _t1179*_t1180*_t607 - _t1181*_t877 - _t1182 - _t1183 - _t1184 + _t1185*_t266*_t278 + _t1191*_t1192*_t275 + _t1193*_t1194*_t615 + _t1200 - _t584*_t812)) + 0.2e1*_t518*_t779 + _t518*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t401*_t679*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t264*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t321*p->cam_omega + 0.2e1*_t12*_t13*_t15*_t18*_t264*_t400*_t401*_t93*p->cam_omega + 0.2e1*_t12*_t13*_t15*_t18*_t400*_t401*_t686*_t93*p->cam_omega - _t1395 - _t1396*_t773 - _t1397*_t264 - _t1397*_t686 - _t596*_t782 - 0.7e1 / 0.12e2*_t768 - _t769*_t785 - _t777) + _t73*((0.3776e4 / 0.9e1)*_hc12[1]*_hc8[0]*_t138*_t169*_t254*_t3*nb + _hc12[1]*_t128*_t143*_t169*_t3*_t328 + _hc12[1]*_t128*_t169*_t2*_t3*_t694 + 0.96e2*_hc12[1]*_t134*_t138*_t169*_t3*_t337*nb + 0.32e2*_hc12[1]*_t134*_t138*_t169*_t3*_t709*na*nb + 0.32e2*_hc12[1]*_t134*_t164*_t3*_t317*_t5 + (0.3776e4 / 0.9e1)*_hc12[1]*_t138*_t160*_t169*_t254*_t3*na*nb + (0.320e3 / 0.3e1)*_hc8[0]*_t164*_t571*_t641*nb + 0.192e3*M_PI*_hc8[0]*_t243*_t38*nb + (0.560e3 / 0.3e1)*_hc8[0]*_t246*_t247*_t282*_t4*_t74*nb + 0.7e1*_t112*_t138*_t156*_t641 + 0.6e1*_t1241*_t74 - _t1242*_t694 - 0.16e2*_t1268 - 0.192e3*_t1269*_t924 - _t1273*_t162 - _t1274*_t340 - 0.32e2*_t1275 - _t1276*_t1277 - 0.7e1 / 0.4e1*_t1278 - 0.8e1 / 0.9e1*_t1279 - _t1280*_t729 - _t1281*_t1283 - 0.80e2*_t1282 - _t1284*_t956 - _t1285*_t956 - _t1299 + (0.7e1 / 0.6e1)*_t156*_t247*_t282*_t333*_t38*_t4 + (0.320e3 / 0.3e1)*_t160*_t164*_t571*_t641*na*nb + 0.192e3*M_PI*_t160*_t243*_t38*na*nb + (0.560e3 / 0.3e1)*_t160*_t246*_t247*_t282*_t4*_t74*na*nb + 0.12e2*_t20*_t247*_t248*_t282*_t317*_t333 + 0.96e2*M_PI*_t337*_t38*_t48*nb + 0.32e2*M_PI*_t38*_t48*_t709*na*nb - _t499*((0.1e1 / 0.4e1)*_hc1[0]*_t1173 + (0.140e3 / 0.81e2)*_hc1[1]*_t1193*_t3*_t5*_t60 + (0.1e1 / 0.3e1)*_hc1[1]*_t266*_t277*_t3*_t5 + (0.40e2 / 0.81e2)*_hc1[2]*_t1191*_t247*_t248*_t60 + (0.1e1 / 0.24e2)*_hc1[2]*_t247*_t248*_t266*_t273 + (0.2e1 / 0.9e1)*_hc1[3]*_t1179*_t577*_t60 + (0.1e1 / 0.216e3)*_hc1[4]*_t1187*_t1188*_t3*_t60 + (0.1e1 / 0.4e1)*_hc2[0]*_t1175 + (0.4e1 / 0.15e2)*_hc7[1]*_t143*_t264*_t79*_t82 + (0.4e1 / 0.15e2)*_hc7[2]*_t143*_t321*_t79*_t82 - _t1171*_t148 - _t1176*_t1243 - _t1177*_t689 - _t1178 - _t1181*_t1260 - _t1182 - _t1183 - _t1184 - _t1244*_t1245 - _t1246*_t496 - _t1249*_t1250 - _t1250*_t1252 - _t1250*_t1254 - _t1255*_t1258 - _t1256*_t596 - 0.32e2 / 0.135e3*_t1259 - _t1262*_t497 - _t1263*_t686 - _t1264*_t1265 - _t1266*_t264 - _t1266*_t686 - _t1267 - _t691*_t812) - _t709*_t710*_t926) + 0.36e2*_t797*_t808 + _t996*(_t1359*_t799 - _t1402 + _t787) + _t996*(_t1399 + _t1400*_t1401 - 0.3e1 / 0.2e1*_t1402 + 0.3e1*_t404 - 0.3e1 / 0.2e1*_t786)) + _t1333*_t1457 - _t1451*_t1453 - 0.4e1 / 0.3e1*_t1454 + (0.8e1 / 0.9e1)*_t1456 - 0.128e3 / 0.27e2*_t1458 - 0.80e2 / 0.9e1*_t1459 + (0.16e2 / 0.3e1)*_t1460 + _t1461*_t1462 + _t1464*_t442 + _t1468 + 0.4e1*_t837;
  const double d4F_dna3_dnb = _t1042*(_t1000*_t789 + _t1001*_t1415 + _t1003*_t1363*_t806 + _t1004*_t769 + _t1006*_t596 + _t1007*_t1406 + _t1012*_t796 + 0.36e2*_t1015*_t1678 + _t1025*_t1420 + _t1108*_t789 + _t1388*_t1680 + _t1392*_t1656 + _t1394*_t780*_t995 + _t1398*_t517 + _t1404*_t1494 + _t1408*_t1494 + _t1419*_t1678 + _t1421*_t1652*_t801 + _t1424*_t1631 + _t1425*_t1657 + _t1427*_t1657 + _t1428*_t1658*_t413 + 0.72e2*_t1429*_t1678 + (0.224e3 / 0.3e1)*_t1441 + (0.472e3 / 0.27e2)*_t1443 + _t1444*_t1697 + (0.3776e4 / 0.27e2)*_t1449 + _t1450 + _t1477*_t235 + _t1494*_t1653 + _t1495*_t418 + _t1495*_t566 + _t1496*_t523 + _t1496*_t524 + _t1507*_t1649 + _t1507*_t1661 + _t1507*_t1682 + _t1527*_t1665 + _t1645*_t517 + _t1648*_t408 + _t1648*_t788 + _t1650*_t264 + _t1651*_t796 + _t1654*_t809 + _t1659*_t791 + _t1662*_t791 + _t1664*_t264 + _t1664*_t686 + _t1665*_t526*_t686 + _t1666*_t793*_t993 + _t1667*_t794 + _t1668*_t800*_t995 + _t1669*_t1671 + _t1669*_t1676 + _t1670*_t1673 + _t1670*_t795*_t981 + _t1672*_t405*_t801 + _t1672*_t809 + _t1673*_t1677 + _t1675*_t264 + _t1675*_t686 + _t1676*_t264*_t795 + 0.16e2*_t1681 + _t1682*_t981 + _t1683*nb + 0.54e2*_t1684*_t804 + _t1685*_t415 + (0.2e1 / 0.27e2)*_t1686 + (0.16e2 / 0.3e1)*_t1687 + (0.16e2 / 0.9e1)*_t1689 + (0.28e2 / 0.27e2)*_t1690 + (0.112e3 / 0.3e1)*_t1691 + (0.112e3 / 0.9e1)*_t1693 + (0.224e3 / 0.9e1)*_t1695 + (0.472e3 / 0.81e2)*_t1696 + (0.448e3 / 0.27e2)*_t1699 + (0.1568e4 / 0.9e1)*_t1700 + _t1701*_t832 + (0.3776e4 / 0.81e2)*_t1702 + _t1703 + _t194*((0.91e2 / 0.144e3)*_t1356 - _t1357*_t1602 + _t1358*_t1373 - _t1360*_t1602 + _t1361*_t186 - _t1362*_t1494 - 0.1e1 / 0.2e1*_t1365 + _t1368*_t1631 + (0.1e1 / 0.2e1)*_t1371 - _t1381*_t1620 + _t1381*_t1623 - _t1383*_t1620 + _t1383*_t1623 - _t1392*_t1612 - _t1477*_t192 + _t1494*_t1617 + _t1494*_t1618 - _t1494*_t1626 + _t1495*_t403 - _t1495*_t512 + _t1496*_t509 - _t1496*_t778 + 0.2e1*_t1497*_t1616 - _t1497*_t985 - _t1499*_t985 - _t1503*_t1614 - _t1508*_t1627 - _t1508*_t1635 + _t1508*_t1637 - 0.7e1 / 0.12e2*_t1601 + _t1603*_t1621 + _t1603*_t1622 + _t1604*_t858 + _t1605*_t596 + (0.91e2 / 0.432e3)*_t1606 + _t1608 + _t1609*_t403 - _t1609*_t512 - 0.2e1*_t1615 + _t1616*_t666*_t9 - 0.1e1 / 0.2e1*_t1619 + (0.3e1 / 0.2e1)*_t1625 - _t1628*_t1630 + _t1628*_t1638 + _t1632*_t405 - 0.3e1 / 0.2e1*_t1634 - _t1636*_t981 + _t1641) + _t25*(_hc9[1]*_t1477 - 0.28e2 / 0.27e2*_t1340 + _t1489*_t392 - _t158*(_hc9[6]*_t858 + _t1342 - _t158*(_hc9[10]*_t263 + _t1594*_t93 + _t1599) + _t1596*_t93 + _t263*_t760 + _t264*_t971 + _t335*_t758 + _t335*_t972) + _t1600 + _t263*_t765 + _t335*_t761 + _t505*_t596 - _t506*_t706 + _t666*_t977 + _t93*(_hc9[2]*_t858 + _t1352 - _t158*_t1596 + _t263*_t764 + _t264*_t975 + _t335*_t760 + _t335*_t971 + _t93*(_hc9[3]*_t263 + _t1597*_t93 + _t1598))) + _t37*(_t1146*_t958 - 0.24e2*_t1300 + _t1302*_t1573 - 0.40e2*_t1303 + 0.56e2*_t1305 + 0.10e2*_t1309 + _t1310*_t1573 - 0.40e2*_t1311 + 0.56e2*_t1314 + 0.8e1*_t1316 - _t1317*_t1323 - 0.56e2 / 0.3e1*_t1318 + (0.196e3 / 0.3e1)*_t1320 + (0.944e3 / 0.9e1)*_t1322 + _t1327*_t504 + (0.196e3 / 0.3e1)*_t1329 + (0.944e3 / 0.9e1)*_t1331 + _t1492*_t171 - _t1515*_t175 + _t1520*_t1572 - _t1526*_t363 - _t1528*_t175 + _t1530*_t502 - _t1537*_t750 - _t1538*_t750 + _t1544*_t962 + _t1546*_t1580 + _t1556*_t1580 - _t1568*_t338 - _t1569*_t733 + _t1570*_t1571 + _t1570*_t736 - 0.40e2 / 0.3e1*_t1574 + (0.56e2 / 0.3e1)*_t1575 - _t1576*_t337 + _t1577*_t922 + _t1578*_t317 - 0.40e2 / 0.3e1*_t1579 + _t1581*_t1582 + (0.196e3 / 0.9e1)*_t1583 + (0.944e3 / 0.27e2)*_t1584 - _t1585*_t743 + _t1586*_t481 + (0.944e3 / 0.27e2)*_t1588 + _t1592 - _t501*_t677 + 0.12e2*_t503 - _t740*_t956 + 0.16e2*_t950 + _t960) + _t44*((0.3776e4 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*na + (0.3776e4 / 0.9e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*nb + (0.448e3 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*na + (0.448e3 / 0.3e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*nb + (0.16e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*na + 0.16e2*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*nb + (0.2e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t280 + (0.1e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t620 + (0.3e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t880 + (0.1120e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*na + (0.1120e4 / 0.3e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*nb + (0.320e3 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*na + (0.320e3 / 0.3e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*nb + 0.64e2*_hc4[0]*_t243*_t30*_t31*_t38*na + 0.192e3*_hc4[0]*_t243*_t30*_t31*_t38*nb + (0.1888e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*na + (0.1888e4 / 0.27e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*nb + (0.80e2 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*na + 0.80e2*_hc4[1]*_t282*_t30*_t571*_t638*_t74*nb + (0.112e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*na + (0.112e3 / 0.9e1)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*nb + (0.8e1 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*na + (0.8e1 / 0.9e1)*_hc4[3]*_t30*_t38*_t571*_t638*nb + (0.21e2 / 0.5e1)*_t112*_t122*_t138*_t30*_t638*_t641 + (0.7e1 / 0.5e1)*_t112*_t138*_t226*_t30*_t638*_t641 - 0.7e1 / 0.5e1*_t1201 - 0.8e1 / 0.15e2*_t1202 + (0.7e1 / 0.5e1)*_t122*_t15*_t282*_t284*_t333*_t38*_t79 - _t1482 + (0.7e1 / 0.15e2)*_t15*_t226*_t282*_t284*_t333*_t38*_t79 - _t226*_t645 - _t467*(-_t1470*_t867 - _t1471*_t578 - _t1472*_t579 - _t1473*_t584 - _t1474*_t584 - _t1475*_t877 - _t1476 - _t1480 - _t573 - _t590) - _t570*_t880 - _t621) + _t518*_t991 + _t518*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t321*_t401*_t907*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t264*p->cam_omega + (0.2e1 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t189*_t9*_t978*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t321*p->cam_omega - _t1090 + 0.2e1*_t12*_t13*_t15*_t18*_t218*_t264*_t400*_t401*p->cam_omega + 0.8e1*_t12*_t13*_t15*_t400*_t401*_t513*_t9*_t93*p->cam_omega - _t1642*_t983 - _t1643*_t987 - _t1644 - 0.7e1 / 0.18e2*_t768 - 0.1e1 / 0.3e1*_t777 - _t782*_t858 - _t785*_t982 - _t981*_t992) + _t521*_t779 + _t73*(0.144e3*_t1071*_t243 - 0.96e2*_t1269*_t924 - 0.24e2*_t1275 - 0.7e1 / 0.8e1*_t1278 - 0.2e1 / 0.3e1*_t1279 - 0.40e2*_t1282 + _t1315*_t1547 + _t1327*_t479 - _t146*_t1514 - _t1467*_t553 + _t1492*_t489 + _t1512*_t229 + (0.21e2 / 0.4e1)*_t1513 - _t1515*_t162 - 0.4e1*_t1516 + _t1517*na + _t1517*nb + _t1518*_t868 + _t1520*_t698 + 0.80e2*_t1521 + _t1522*_t1523 + _t1523*_t1544 + (0.1e1 / 0.2e1)*_t1524*_t328 - _t1525*_t337 - _t1526*_t340 - _t1528*_t162 + _t1529*_t317 + _t1530*_t474 + _t1531*_t317 + _t1532*_t1533 + _t1534*_t868 + 0.48e2*_t1535 + 0.80e2*_t1536 - _t1537*_t729 - _t1538*_t729 - _t1539*_t311 + _t1540*_t917 + (0.7e1 / 0.8e1)*_t1542 + _t1543*_t229 - 0.160e3*_t1545 + _t1546*_t1547 + _t1547*_t1556 + _t1548*_t1549 + 0.140e3*_t1550 + (0.140e3 / 0.3e1)*_t1552 + (0.944e3 / 0.3e1)*_t1553 + (0.944e3 / 0.9e1)*_t1555 + 0.140e3*_t1558 + _t1559*_t481 + (0.944e3 / 0.3e1)*_t1560 + _t1561*_t1562 + _t1567 + 0.144e3*_t243*_t366*_t924 + _t473*_t698 - _t476*_t677 + (0.1e1 / 0.4e1)*_t491*_t694 - _t499*((0.2e1 / 0.15e2)*_hc7[1]*_t143*_t264*_t79*_t82 + (0.4e1 / 0.15e2)*_hc7[1]*_t254*_t79*_t82*_t9 + (0.2e1 / 0.15e2)*_hc7[2]*_t143*_t321*_t79*_t82 - _t116*_t1506*_t9*_t93 - _t1243*_t1470 - _t1245*_t1494 - _t1258*_t152 - 0.8e1 / 0.45e2*_t1259 - _t1260*_t1475 - _t1471*_t689 - _t1473*_t691 - _t1474*_t691 - _t1477*_t148 - _t1480 - 0.1e1 / 0.9e1*_t1493 - _t1495*_t496 - _t1496*_t497 - _t1497*_t1498 - _t1498*_t1499 - _t1500*_t682 - _t1501*_t682 - _t1502*_t264 - _t1502*_t686 - _t1503*_t1505 - _t1508*_t1509 - _t1510*_t981 - _t1511 - _t494*_t688 - _t596*_t909 - _t596*_t911 - _t681*_t858 - _t687 - _t692) - _t678*_t917 - _t695 - _t696*_t923 - _t697 - _t719*_t956 - _t722*_t956) + _t779*_t994 + _t792*_t793*_t991 + _t793*_t795*_t858 + _t801*_t803*_t982 + 0.18e2*_t803*_t987 + _t822*_t876 + _t826*_t955 + _t996*(_t1399 + _t1401*_t1603 + _t1604*_t907 - 0.3e1 / 0.2e1*_t1646*_t992 + 0.3e1*_t1647 - 0.3e1*_t515)) - 0.2e1 / 0.3e1*_t1454 + (0.2e1 / 0.3e1)*_t1456 - 0.32e2 / 0.9e1*_t1458 + (0.8e1 / 0.3e1)*_t1460 + _t1461*_t215 + 0.3e1*_t1469 - 0.20e2*_t1704 + 0.80e2*_t1705 - _t1706*_t849 + _t1706*_t853 + (0.2e1 / 0.9e1)*_t1707 + _t1708*_t841 - _t1709*_t209 - 0.20e2 / 0.9e1*_t1710 + _t1711*_t442 + _t1714 - _t531*_t854 + _t837;
  const double d4F_dna2_dnb2 = _t1042*(_hc11[1]*_t1007*_t188*_t982 + _hc11[1]*_t1403*_t1820 + _hc11[1]*_t1819*_t565 + 0.36e2*_t1003*_t1684*_t405 + _t1005*_t1735 + _t1007*_t1668*_t196*_t907 + _t1009*_t1093 + _t1010*_t1666*_t563 + _t1010*_t1827*_t799 + _t1012*_t1836 + _t1013*_t1832 + _t1013*_t1834 + 0.24e2*_t1014*_t1838 + _t1015*_t1828 + _t1017*_t1829*_t264 + _t1018*_t1429*_t532 - _t1020*_t1823 - _t1021 - _t1022*_t1823 - _t1023 + _t1024*_t1734 - 0.72e2*_t1026*_t593 - _t1027*_t112 - 0.64e2 / 0.3e1*_t1028 + _t1091*_t1103*_t188 + _t1092*_t1416 + _t1094*_t1403 + _t1095*_t991 + _t1096*_t1254 + _t1099*_t1254*_t197 + _t1099*_t405*_t413 + 0.6e1*_t1099*_t808 + _t1104*_t1403*_t419 + 0.6e1*_t1104*_t797 + _t1105*_t1824*_t993 + _t1106*_t234*_t264 + 0.48e2*_t1110*_t795 + _t1158*_t196*_t411 + _t1394*_t409*_t564 + _t1404*_t1736 + _t1407*_t415*_t546 + _t1409*_t532 + _t1410*_t1734 + _t1411*_t532 + _t1412*_t1741 + _t1414*_t1667*_t517 + _t1421*_t1818*_t413 + 0.144e3*_t1423*_t1837*_t522 + 0.32e2*_t1432 + (0.4e1 / 0.27e2)*_t1433 + (0.56e2 / 0.27e2)*_t1436 + _t1440*_t1840 + (0.944e3 / 0.81e2)*_t1443 + (0.896e3 / 0.27e2)*_t1445 + (0.7552e4 / 0.81e2)*_t1449 + _t1645*_t563 + 0.2e1*_t1648*_t993 + _t1651*_t1836 + _t1653*_t1736 + _t1662*_t1835*_t188 + 0.24e2*_t1665*_t1755 + 0.48e2*_t1674*_t1755 + 0.32e2*_t1681 + (0.4e1 / 0.27e2)*_t1686 + (0.32e2 / 0.9e1)*_t1687 + (0.32e2 / 0.9e1)*_t1689 + (0.56e2 / 0.27e2)*_t1690 + (0.224e3 / 0.9e1)*_t1691 + (0.224e3 / 0.9e1)*_t1693 + _t1694*_t1840 + (0.944e3 / 0.81e2)*_t1696 + (0.896e3 / 0.27e2)*_t1699 + (0.3136e4 / 0.27e2)*_t1700 + (0.7552e4 / 0.81e2)*_t1702 + _t1734*_t197*_t797 + _t1734*_t998 + _t1735*_t807 + _t1736*_t1833 + _t1741*_t1821 + _t1817*_t993 + _t1818*_t419*_t808 + _t1818*_t996 + _t1819*_t1825*_t1826 + _t1820*_t797 + _t1822*_t987 + _t1830*_t1832 + _t1830*_t1834 + _t1831*_t1835*_t795 + 0.48e2*_t1837*_t195*_t771 + 0.48e2*_t1838*_t417 + 0.36e2*_t1839*_t803 + (0.3136e4 / 0.27e2)*_t1841 + _t1842 + _t194*(_hc10[2]*_t1364*_t1816 + _t1254*_t1815 + _t1355 + (0.91e2 / 0.216e3)*_t1356 - _t1357*_t1799 - _t1360*_t1799 - _t1362*_t1736 + 0.8e1*_t1372*_t1798 + (0.7e1 / 0.36e2)*_t1374 - _t1379*_t399*_t405*_t546 - _t1386*_t532 + _t1387*_t532 - _t1389*_t1734 + _t1391*_t1734 - _t1393*_t1734 + _t1489*_t218*_t403 - 0.124e3 / 0.9e1*_t1601 + (0.91e2 / 0.216e3)*_t1606 + (0.20e2 / 0.3e1)*_t1608 - 0.4e1*_t1613*_t1744 - 0.40e2 / 0.3e1*_t1615 - 0.4e1*_t1616*_t93 + _t1617*_t1736 + _t1618*_t1736 - 0.1e1 / 0.3e1*_t1619 + _t1621*_t394 + _t1622*_t394 + _t1625 - _t1627*_t1735 - _t1629*_t1816 - _t1634 - _t1635*_t1735 - 0.7e1 / 0.18e2*_t1639*_t396 + (0.7e1 / 0.9e1)*_t1640*_t396 + _t1736*_t1814 - _t1741*_t992 - 0.1e1 / 0.3e1*_t1797 - 0.4e1*_t1798*_t984 - _t1799*_t1800 - _t1799*_t1802 + _t1801*_t858 + (0.7e1 / 0.36e2)*_t1804 - 0.4e1 / 0.3e1*_t1806 + _t1808*_t394 + _t1809*_t394 + _t1810 - 0.1e1 / 0.3e1*_t1811 - _t1813 + (0.2e1 / 0.3e1)*_t218*_t9*_t978*_t984 + _t93*_t986) - _t201*_t885 + _t234*_t420*_t858 + _t25*(_t1086*_t335 + _t1088*_t264 + _t1489*_t505 - _t158*(-_hc9[6]*_t262 - _hc9[6]*_t594 + 0.4e1*_t112*_t9*_t971 + (0.4e1 / 0.9e1)*_t134*_t3*_t5*_t972 - _t1341 + _t1793*_t93 - _t1796) + _t1600 - _t1730*_t506 + _t1792 - _t262*_t392 - _t390*_t706 - _t392*_t594 + _t685*_t977 + _t93*(-_hc9[2]*_t262 - _hc9[2]*_t594 + 0.4e1*_t112*_t9*_t975 + (0.4e1 / 0.9e1)*_t134*_t3*_t5*_t971 - _t1351 - _t1794 + _t1795*_t93)) + _t37*(-_t1066*_t1782 + _t1073*_t957 - _t1080*_t113 - _t1083 - _t1084 - _t1085*_t952 + _t1146*_t244 - _t1281*_t945 + _t1301*_t1520 + _t1301*_t1749 + _t1301*_t475 - _t1301*_t484 + _t1302*_t244 - 0.80e2 / 0.3e1*_t1303 + (0.112e3 / 0.3e1)*_t1305 + _t1310*_t244 - 0.80e2 / 0.3e1*_t1311 + (0.112e3 / 0.3e1)*_t1314 - 0.56e2 / 0.9e1*_t1318 + (0.392e3 / 0.9e1)*_t1320 + (0.1888e4 / 0.27e2)*_t1322 + _t1326*_t1549 + (0.392e3 / 0.9e1)*_t1329 + (0.1888e4 / 0.27e2)*_t1331 + _t1338 - _t146*_t1785 - _t149*_t1781 - _t1546*_t1783 + _t1546*_t365 + _t1546*_t370 + _t1556*_t370 - _t1565*_t1788 - _t1565*_t1789 - _t1569*_t555 - 0.80e2 / 0.3e1*_t1574 + (0.112e3 / 0.3e1)*_t1575 - 0.80e2 / 0.3e1*_t1579 + (0.32e2 / 0.3e1)*_t1582*na + (0.392e3 / 0.9e1)*_t1583 + (0.1888e4 / 0.27e2)*_t1584 + (0.1888e4 / 0.27e2)*_t1588 - _t1589*_t239 + (0.40e2 / 0.3e1)*_t1590 + _t171*_t1732 - _t1748*_t942 - _t175*_t1757 + _t1769*_t381 + _t1772*_t370 + _t1776*_t370 - _t1781*_t343 - _t1782*_t906 - _t1783*_t1784 - _t1785*_t228 + _t1786*_t317 + _t1786*_t545 + (0.112e3 / 0.3e1)*_t1787 - _t1788*_t366 - _t1788*_t964 - _t1789*_t366 - _t1789*_t964 - _t1790*_t337 - _t1790*_t551 + (0.392e3 / 0.9e1)*_t1791 - _t239*_t361 + _t244*_t959 + _t317*_t377 - _t343*_t483*_t736 + _t377*_t545 - 0.320e3 / 0.9e1*_t382 - 0.112e3 / 0.9e1*_t385 + 0.8e1*_t503 + _t551*_t556 + _t922*_t957 + (0.32e2 / 0.3e1)*_t950 - _t952*_t956 + (0.32e2 / 0.3e1)*_t963) - 0.160e3 / 0.27e2*_t430 - 0.1280e4 / 0.27e2*_t435 - 0.896e3 / 0.27e2*_t437 - 0.256e3 / 0.27e2*_t439 + _t44*((0.7552e4 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*na + (0.7552e4 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*nb + (0.896e3 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*na + (0.896e3 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*nb + (0.32e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*na + (0.32e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*nb + (0.2e1 / 0.5e1)*_hc12[1]*_t1061*_t124*_t125*_t128*_t14*_t2 + (0.2e1 / 0.15e2)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t280 + (0.8e1 / 0.15e2)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t466 + (0.2e1 / 0.15e2)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t543 + (0.2e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t2*_t880 + (0.2240e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*na + (0.2240e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*nb + (0.640e3 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*na + (0.640e3 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*nb + 0.128e3*_hc4[0]*_t243*_t30*_t31*_t38*na + 0.128e3*_hc4[0]*_t243*_t30*_t31*_t38*nb + (0.3776e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*na + (0.3776e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*nb + (0.160e3 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*na + (0.160e3 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*nb + (0.224e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*na + (0.224e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*nb + (0.16e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*na + (0.16e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*nb - _t1061*_t238 + (0.14e2 / 0.5e1)*_t112*_t122*_t138*_t30*_t638*_t641 + (0.14e2 / 0.5e1)*_t112*_t138*_t226*_t30*_t638*_t641 - 0.7e1 / 0.15e2*_t1201 - 0.16e2 / 0.45e2*_t1202 + (0.14e2 / 0.15e2)*_t122*_t15*_t282*_t284*_t333*_t38*_t79 - _t1222 - 0.28e2 / 0.15e2*_t1481 + (0.14e2 / 0.15e2)*_t15*_t226*_t282*_t284*_t333*_t38*_t79 - 0.7e1 / 0.15e2*_t1724 - 0.16e2 / 0.45e2*_t1725 - _t238*_t880 - 0.64e2 / 0.27e2*_t295 - 0.640e3 / 0.27e2*_t298 - 0.256e3 / 0.9e1*_t301 - 0.640e3 / 0.9e1*_t305 - 0.1280e4 / 0.9e1*_t309 - _t467*(_hc1[2]*_t534*_t875 + _hc3[0]*_t1716 + (0.128e3 / 0.9e1)*_hc3[1]*_t255 + (0.4e1 / 0.9e1)*_hc3[2]*_t250 + _t100*_t1717 + _t1058*_t270 + _t1059*_t270 + _t107*_t1718 - _t114*_t1287 - _t119*_t1720 + _t1200 - _t1287*_t867 - _t1472*_t1719 - _t1719*_t576 - _t1720*_t877 - _t1721*na - _t1721*nb - _t1722 - _t1723 + _t534*_t872) - 0.256e3 / 0.3e1*_t622) + _t518*(0.6e1*_hc10[1]*_hc10[2]*_t12*_t13*_t15*_t18*_t401*_t546*_t799*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t532*p->cam_omega + 0.2e1*_hc10[1]*_t12*_t13*_t15*_t189*_t513*p->cam_omega + (0.20e2 / 0.3e1)*_hc10[1]*_t12*_t13*_t15*_t189*_t9*_t978*p->cam_omega + (0.1e1 / 0.6e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t546*p->cam_omega - _t1069*_t1642 - 0.1e1 / 0.3e1*_t1089 - _t1091*_t785 - _t1092*_t1643 + 0.2e1*_t12*_t13*_t15*_t18*_t400*_t401*_t532*_t93*p->cam_omega + 0.8e1*_t12*_t13*_t15*_t218*_t400*_t401*_t513*_t9*p->cam_omega - _t1397*_t532 - _t1644 - _t979 - 0.7e1 / 0.18e2*_t980) + _t567*_t991 + _t73*(-_t1066*_t1758 + _t1070*_t1751 - _t1070*_t318 + _t1071*_t1716 - _t1072*_t1569 + _t1072*_t944 - _t1075*_t337 - _t1075*_t551 - _t1076 - _t1078 - _t1079 + _t1081*_t918 - 0.8e1*_t1268 - _t1269*_t927 - 0.16e2*_t1275 - 0.40e2 / 0.3e1*_t1282 - _t146*_t1764 + (0.7e1 / 0.2e1)*_t1513 - 0.8e1*_t1516 + _t1518*_t1716 + _t1520*_t926 + (0.160e3 / 0.3e1)*_t1521 + _t1533*_t1760 + _t1534*_t1716 + 0.32e2*_t1535 + (0.160e3 / 0.3e1)*_t1536 - _t1539*_t199 + (0.7e1 / 0.12e2)*_t1542 - 0.160e3 / 0.3e1*_t1545 + _t1546*_t1771 + _t1549*_t1773 + (0.280e3 / 0.3e1)*_t1550 + (0.280e3 / 0.3e1)*_t1552 + (0.1888e4 / 0.9e1)*_t1553 + (0.1888e4 / 0.9e1)*_t1555 + _t1556*_t1771 + (0.280e3 / 0.3e1)*_t1558 + (0.1888e4 / 0.9e1)*_t1560 + (0.2e1 / 0.3e1)*_t1563 - 0.7e1 / 0.6e1*_t1564 - _t1565*_t1775 + _t1566 - _t1585*_t721 - _t1591*_t350 - _t162*_t1757 + _t1716*_t1763 + _t1732*_t489 + (0.7e1 / 0.2e1)*_t1745 - _t1746*_t925 - _t1747*_t366 - _t1747*_t964 - _t1748*_t918 + _t1749*_t926 + (0.160e3 / 0.3e1)*_t1750 + _t1751*_t917 - 0.16e2*_t1752 - _t1758*_t906 + _t1759*_t317 + _t1759*_t545 + _t1760*_t1761 + 0.32e2*_t1762 - _t1764*_t228 - _t1765*_t199 + _t1766*_t328 + _t1766*_t548 + (0.7e1 / 0.12e2)*_t1767 + _t1768*_t317 + _t1768*_t545 + _t1769*_t469 + (0.160e3 / 0.3e1)*_t1770 + _t1771*_t1772 + _t1771*_t1776 + _t1773*_t1774 - _t1775*_t366 - _t1775*_t964 - _t1777*_t721 - _t1778*_t337 - _t1778*_t551 + (0.280e3 / 0.3e1)*_t1779 + (0.1888e4 / 0.9e1)*_t1780 - _t318*_t917 - _t328*_t929 - _t350*_t742 - 0.80e2 / 0.3e1*_t350*_t964 - 0.80e2 / 0.3e1*_t351 - 0.320e3 / 0.3e1*_t356 + _t473*_t926 + _t475*_t926 - _t484*_t926 - _t499*((0.1e1 / 0.4e1)*_hc1[0]*_t1717 + (0.1e1 / 0.18e2)*_hc1[1]*_t277*_t3*_t5*_t534 + (0.1e1 / 0.144e3)*_hc1[2]*_t247*_t248*_t273*_t534 + (0.1e1 / 0.4e1)*_hc2[0]*_t1718 + (0.1e1 / 0.18e2)*_hc2[1]*_t270*_t3*_t5*_t540 + (0.1e1 / 0.144e3)*_hc2[2]*_t247*_t248*_t270*_t538 + 0.96e2*_hc6[0]*_t243 + (0.128e3 / 0.9e1)*_hc6[1]*_t254*_t3*_t5 + (0.4e1 / 0.9e1)*_hc6[2]*_t246*_t247*_t248 + (0.8e1 / 0.15e2)*_hc7[1]*_t116*_t79*_t82 + (0.2e1 / 0.45e2)*_hc7[1]*_t143*_t264*_t79*_t82 + (0.2e1 / 0.45e2)*_hc7[1]*_t143*_t532*_t79*_t82 + (0.4e1 / 0.3e1)*_hc7[2]*_t116*_t79*_t82*_t9*_t93 + (0.4e1 / 0.5e1)*_hc7[2]*_t134*_t79*_t82*_t93 + (0.8e1 / 0.45e2)*_hc7[2]*_t143*_t218*_t79*_t82*_t93 + (0.2e1 / 0.45e2)*_hc7[2]*_t143*_t321*_t79*_t82 + (0.2e1 / 0.45e2)*_hc7[2]*_t143*_t546*_t79*_t82 - 0.16e2 / 0.15e2*_t1069*_t116*_t912 - _t1243*_t1287 - _t1245*_t1736 - _t1250*_t1734 - 0.16e2 / 0.135e3*_t1259 - _t1260*_t1720 - _t1263*_t532 - _t1265*_t1741 - _t1267 - _t1287*_t150 - _t1472*_t1733 - _t1500*_t326 - _t1501*_t326 - 0.8e1 / 0.5e1*_t1504*_t1744 - _t1506*_t1737*_t587 - _t154*_t1720 - _t1722 - _t1723 - _t1733*_t576 - _t1735*_t680 - 0.16e2 / 0.135e3*_t1738 - _t1739*na - _t1739*nb - 0.128e3 / 0.45e2*_t1740 - _t1742*_t326 - _t1743*_t326 - _t324*_t326*_t858) - _t548*_t929 + _t855*_t939 - 0.64e2*_t919)) + _t1112*_t449 - 0.2e1 / 0.9e1*_t1454 + (0.4e1 / 0.9e1)*_t1456 - 0.64e2 / 0.27e2*_t1458 - 0.40e2 / 0.9e1*_t1459 - _t1463*_t1843 + _t1468 + 0.2e1*_t1469 - 0.40e2 / 0.3e1*_t1704 + (0.160e3 / 0.3e1)*_t1705 + (0.4e1 / 0.9e1)*_t1707 + _t1708*_t446 - 0.40e2 / 0.9e1*_t1710 - 0.8e1 / 0.9e1*_t1712 + (0.32e2 / 0.9e1)*_t1713 + 0.2e1*_t1715 - 0.2e1 / 0.9e1*_t1844 + (0.160e3 / 0.3e1)*_t1846 - 0.64e2 / 0.27e2*_t1847 + _t1848*_t446 + _t1849*_t442 + _t1849*_t568 + _t449*_t840 + (0.80e2 / 0.9e1)*_t450*_t453*_t529;
  const double d4F_dna_dnb3 = _t1042*(_hc11[1]*_t1093*_t1159 + _hc11[1]*_t1677*_t520*_t532 - 0.18e2*_t1000*_t112 - _t1000*_t1888 - _t1002*_t112*_t1422 + _t1003*_t1091*_t801 + 0.18e2*_t1003*_t1092 + 0.54e2*_t1003*_t1839 + _t1012*_t1160 - _t1017*_t112*_t1655 + _t1017*_t1828*_t193 + _t1020*_t1157 + _t1022*_t1157 + 0.36e2*_t1025*_t1831*_t999 + _t1025*_t1893 + _t1025*_t1894 + _t1034*_t830 + _t1060*_t822 + 0.3e1*_t1093*_t994 + 0.3e1*_t1094*_t1652 + _t1098*_t1152 + _t1100*_t1887 + _t1101*_t1662 + _t1101*_t1890*_t218 + _t1102*_t1148 + _t1103*_t1149 - _t1108*_t1888 + 0.72e2*_t1110*_t999 + _t1115*_t524 + _t1136*_t1649 + _t1136*_t1661 + _t1136*_t1663*_t193 + _t1136*_t1682 + _t1136*_t1890*_t413 + _t1151*_t1682 + _t1152*_t518 + _t1153*_t1394*_t802 + _t1156*_t1648 + _t1156*_t1889 + _t1159*_t1824*_t563 + _t1160*_t1651 + _t1161*_t1827 + _t1162*_t1654 + _t1162*_t1672 + _t1163*_t1654 + _t1163*_t1672 + _t1404*_t1859 + _t1408*_t1859 + _t1418*_t1825*_t218*_t517 + (0.2e1 / 0.27e2)*_t1433 + (0.28e2 / 0.27e2)*_t1436 + (0.224e3 / 0.9e1)*_t1441 + (0.472e3 / 0.81e2)*_t1443 + (0.3776e4 / 0.81e2)*_t1449 + _t1573*_t412 + _t1581*_t821 + _t1648*_t563 + _t1650*_t532 + _t1653*_t1859 + _t1656*_t1882 + _t1656*_t417*_t532 + _t1659*_t532*_t801 + _t1670*_t1892 + _t1671*_t1891 - 0.108e3*_t1674*_t218*_t593 + _t1676*_t1891 + _t1677*_t1892 + _t1679*_t414*_t532 + _t1680*_t1895 + _t1683*na + _t1685*_t414*_t546 + (0.16e2 / 0.9e1)*_t1687 + (0.16e2 / 0.3e1)*_t1689 + (0.28e2 / 0.9e1)*_t1690 + (0.112e3 / 0.9e1)*_t1691 + (0.112e3 / 0.3e1)*_t1693 + (0.224e3 / 0.3e1)*_t1695 + (0.472e3 / 0.27e2)*_t1696 + _t1697*_t1698 + (0.1568e4 / 0.27e2)*_t1700 + (0.3776e4 / 0.27e2)*_t1702 + _t1703 + 0.3e1*_t1817*_t563 + _t1833*_t1859 + (0.1568e4 / 0.9e1)*_t1841 + _t1842 + _t1883*_t803*_t806 + _t1889*_t563 + _t194*(_t1115*_t1605 + _t1115*_t509 - _t1115*_t778 - _t1136*_t1620 + _t1136*_t1623 - _t1136*_t1636 - _t1151*_t1620 + _t1151*_t1623 - _t1151*_t1636 + (0.91e2 / 0.432e3)*_t1356 + _t1358*_t1803 - _t1362*_t1859 - 0.169e3 / 0.12e2*_t1601 - _t1602*_t1800 - _t1602*_t1802 + _t1603*_t1808 + _t1603*_t1809 + (0.91e2 / 0.144e3)*_t1606 - _t1612*_t1882 - _t1614*_t1863 - _t1616*_t1826 + 0.6e1*_t1616*_t1862 + _t1617*_t1859 + _t1618*_t1859 - _t1626*_t1859 - _t1627*_t1886 - _t1630*_t1885 + _t1632*_t561 + _t1637*_t1886 + _t1638*_t1885 + _t1641 - 0.13e2 / 0.2e1*_t1797 + 0.10e2*_t1805*_t984 - 0.20e2*_t1806 + (0.3e1 / 0.2e1)*_t1810 - 0.1e1 / 0.2e1*_t1811 - 0.3e1 / 0.2e1*_t1813 + _t1814*_t1859 + _t186*_t1881 + (0.1e1 / 0.2e1)*_t1880 - 0.1e1 / 0.2e1*_t1884 + 0.3e1*_t218*_t985 - _t565*_t9*_t985) + _t25*(_hc9[1]*_t958 + _t1088*_t526 - _t1097*_t505 + _t1792 + _t1878*_t93 + _t1879 - _t505*_t525) + _t37*(_t1073*_t1577 - _t1085*_t740 - _t1133*_t501 - _t1145*_t1748 + _t1146*_t1573 + _t1302*_t958 - 0.40e2 / 0.3e1*_t1303 + (0.56e2 / 0.3e1)*_t1305 + _t1310*_t958 - 0.40e2 / 0.3e1*_t1311 + _t1313*_t962 + (0.196e3 / 0.9e1)*_t1320 + (0.944e3 / 0.27e2)*_t1322 - _t1323*_t1587 + _t1330*_t969 - _t1568*_t552 + _t1571*_t1876 + _t1572*_t1749 + _t1572*_t475 + _t1573*_t959 - 0.40e2*_t1574 + 0.56e2*_t1575 - _t1576*_t551 + _t1578*_t545 - 0.40e2*_t1579 + _t1580*_t1772 + _t1580*_t1776 + _t1580*_t1784 + (0.196e3 / 0.3e1)*_t1583 + (0.944e3 / 0.9e1)*_t1584 + _t1586*_t477 + (0.944e3 / 0.9e1)*_t1588 + _t1592 + _t171*_t1858 - _t175*_t1868 + 0.16e2*_t1774*_t369 - _t1777*_t743 + 0.56e2*_t1787 + (0.196e3 / 0.3e1)*_t1791 - _t1866*_t500 - _t1867*_t363 + _t1869*_t502 - _t1870*_t750 - _t1871*_t750 + _t1874*_t504 - 0.24e2*_t1875 + _t1876*_t736 + 0.10e2*_t1877 - 0.56e2 / 0.3e1*_t954 + 0.16e2*_t963) + _t44*((0.3776e4 / 0.9e1)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*na + (0.3776e4 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*nb + (0.448e3 / 0.3e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*na + (0.448e3 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*nb + 0.16e2*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*na + (0.16e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*nb + (0.3e1 / 0.5e1)*_hc12[1]*_t1061*_t124*_t125*_t128*_t14*_t2 + (0.1e1 / 0.5e1)*_hc12[1]*_t1130*_t124*_t125*_t128*_t14*_t2 + (0.2e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t543 + (0.1120e4 / 0.3e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*na + (0.1120e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*nb + (0.320e3 / 0.3e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*na + (0.320e3 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*nb + 0.192e3*_hc4[0]*_t243*_t30*_t31*_t38*na + 0.64e2*_hc4[0]*_t243*_t30*_t31*_t38*nb + (0.1888e4 / 0.27e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*na + (0.1888e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*nb + 0.80e2*_hc4[1]*_t282*_t30*_t571*_t638*_t74*na + (0.80e2 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*nb + (0.112e3 / 0.9e1)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*na + (0.112e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*nb + (0.8e1 / 0.9e1)*_hc4[3]*_t30*_t38*_t571*_t638*na + (0.8e1 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*nb - _t1061*_t570 + (0.7e1 / 0.5e1)*_t112*_t122*_t138*_t30*_t638*_t641 + (0.21e2 / 0.5e1)*_t112*_t138*_t226*_t30*_t638*_t641 - _t1131 + (0.7e1 / 0.15e2)*_t122*_t15*_t282*_t284*_t333*_t38*_t79 - _t122*_t645 - _t1482 + (0.7e1 / 0.5e1)*_t15*_t226*_t282*_t284*_t333*_t38*_t79 - 0.7e1 / 0.5e1*_t1724 - 0.8e1 / 0.15e2*_t1725 - _t467*(-_t114*_t1470 - _t119*_t1475 - _t1476 - 0.1e1 / 0.3e1*_t1850 - _t1851*_t584 - _t1852*_t584 - _t1854 - _t572*_t867 - _t580 - _t589*_t877)) + _t73*(_t1070*_t1540 - _t1070*_t678 + _t1071*_t868 + _t1081*_t1865 + _t1082*_t696 - _t1085*_t719 - _t1085*_t722 - _t1133*_t476 + (0.1e1 / 0.4e1)*_t1137*_t491 - _t1138 - _t1139 - 0.4e1*_t1268 + _t1313*_t1523 + _t1330*_t1561 - _t1467*_t341 + _t1512*_t156 - _t1514*_t228 + 0.144e3*_t1518*_t243 + (0.80e2 / 0.3e1)*_t1521 + (0.1e1 / 0.2e1)*_t1524*_t548 - _t1525*_t551 + _t1529*_t545 + _t1531*_t545 + _t1532*_t1761 + 0.144e3*_t1534*_t243 + _t1543*_t156 + _t1547*_t1772 + _t1547*_t1776 + _t1547*_t1784 + _t1548*_t1774 + (0.140e3 / 0.3e1)*_t1550 + 0.140e3*_t1552 + (0.944e3 / 0.9e1)*_t1553 + (0.944e3 / 0.3e1)*_t1555 + _t1559*_t477 + _t1567 - _t162*_t1868 + (0.21e2 / 0.4e1)*_t1745 - _t1748*_t1865 + _t1749*_t698 + 0.80e2*_t1750 - 0.24e2*_t1752 + 0.48e2*_t1762 + _t1763*_t868 - _t1765*_t311 + (0.7e1 / 0.8e1)*_t1767 + 0.80e2*_t1770 + 0.140e3*_t1779 + (0.944e3 / 0.3e1)*_t1780 + _t1858*_t489 - 0.96e2*_t1864 - _t1866*_t468 - _t1867*_t340 + _t1869*_t474 - _t1870*_t729 - _t1871*_t729 - 0.7e1 / 0.8e1*_t1872 - 0.2e1 / 0.3e1*_t1873 + _t1874*_t479 + _t475*_t698 - _t499*((0.2e1 / 0.15e2)*_hc7[1]*_t143*_t532*_t79*_t82 + 0.2e1*_hc7[2]*_t116*_t218*_t79*_t82*_t9 + (0.6e1 / 0.5e1)*_hc7[2]*_t134*_t218*_t79*_t82 + (0.2e1 / 0.15e2)*_hc7[2]*_t143*_t546*_t79*_t82 - _t1115*_t497 - _t1115*_t909 - _t1136*_t1510 - _t1136*_t1861 - _t1151*_t1510 - _t1151*_t1861 - _t1243*_t572 - _t1245*_t1859 - _t1260*_t589 - _t1470*_t150 - _t1475*_t154 - 0.1e1 / 0.3e1*_t1493 - _t1505*_t1863 - _t1511 - _t152*_t1860 - 0.8e1 / 0.45e2*_t1738 - 0.32e2 / 0.15e2*_t1740 - _t1742*_t682 - _t1743*_t682 - _t1851*_t691 - _t1852*_t691 - _t1854 - 0.6e1 / 0.5e1*_t1862*_t913 - _t325*_t688 - _t690 - 0.8e1 / 0.5e1*_t910) - 0.40e2*_t936 - 0.160e3*_t938)) + _t1167 - _t1452*_t849 + _t1452*_t853 + (0.2e1 / 0.9e1)*_t1456 - 0.20e2 / 0.9e1*_t1459 + (0.2e1 / 0.3e1)*_t1707 - _t1709*_t236 + _t1711*_t568 + _t1714 + 0.3e1*_t1715 - 0.20e2*_t1843*_t450 - 0.2e1 / 0.3e1*_t1844 + 0.80e2*_t1846 - 0.32e2 / 0.9e1*_t1847 + _t1848*_t841 + _t1896*_t215 + (0.8e1 / 0.3e1)*_t1897 - _t445*_t854;
  const double d4F_dnb4 = _t1042*(_hc11[1]*_t1152*_t1929 + 0.12e2*_t1000*_t1115 + 0.24e2*_t1003*_t1149 + _t1003*_t1431*_t1883 + _t1006*_t1915 + _t1014*_t1136*_t1829 + _t1032*_t648 + _t1094*_t1818 + _t1094*(_t1155 + _t1359*_t907 - _t1927) + _t1094*(-0.3e1 / 0.2e1*_t1154 + _t1399 + _t1400*_t191*_t907 - 0.3e1 / 0.2e1*_t1927 + 0.3e1*_t560) + _t1095*_t1152 + _t1096*_t1734 + _t1096*_t1913 + _t1096*_t1914 + _t1099*_t1930 + _t1099*_t1932 + _t1101*_t1135*_t414 + 0.24e2*_t1136*_t417*_t999 + _t1148*_t1822*_t188 + _t1156*_t1933 + _t1156*_t410*_t563 + _t1394*(_t234 * _t234 * _t234 * _t234) + _t1404*_t1910 + _t1408*_t1910 + _t1412*_t1918 + _t1414*_t1887*_t907 + _t1438*_t1692 + _t1446*_t1701 + _t1450 + _t1653*_t1910 + 0.64e2*_t1681 + _t1688*_t819 + (0.112e3 / 0.27e2)*_t1690 + (0.896e3 / 0.9e1)*_t1695 + (0.1888e4 / 0.81e2)*_t1696 + (0.1792e4 / 0.27e2)*_t1699 + (0.15104e5 / 0.81e2)*_t1702 + _t1734*_t1894 + _t1734*_t1928 + _t1734*_t1934 + _t1821*_t1918 + _t1829*_t1831*_t532 + _t1833*_t1910 + _t1834*_t532*_t999 + _t1893*_t532 + _t1898*_t235 + _t1911*_t418 + _t1911*_t566 + _t1913*_t1928 + _t1913*_t1934 + _t1914*_t1928 + _t1914*_t1934 + _t1916*_t566 + _t1917*_t418 + _t1930*_t1931 + _t1931*_t1932 + _t1933*_t563 + _t194*(_t1115*_t1359 + _t1136*_t1382 - _t1136*_t1384 + _t1151*_t1382 - _t1151*_t1384 + _t1355 - _t1358*_t1800 - _t1358*_t1802 - _t1362*_t1910 + _t1385*_t1918 + (0.91e2 / 0.108e3)*_t1606 + _t1617*_t1910 + _t1618*_t1910 - _t1626*_t1910 + _t1734*_t1815 - _t1734*_t1925 - _t1734*_t1926 + (0.7e1 / 0.6e1)*_t1804 + _t1814*_t1910 + _t1815*_t1913 + _t1815*_t1914 + 0.2e1*_t1880 + _t1881*_t783 - 0.2e1*_t1884 - _t1898*_t192 + _t1911*_t403 - _t1911*_t512 - _t1913*_t1925 - _t1913*_t1926 - _t1914*_t1925 - _t1914*_t1926 + _t1916*_t403 - _t1916*_t512 + _t1917*_t403 - _t1917*_t512 - _t1918*_t992) + _t25*(_hc9[1]*_t1898 + _t1088*_t565 + _t1157*_t505 + _t1878*_t218 + _t1879) + _t37*(0.24e2*_t1081*_t1571 - _t1085*_t1324 - _t1085*_t1325 + _t1140*_t1308 + _t1146*_t868 - _t1301*_t1920 - _t1307*_t1923 + _t1326*_t1874 + _t1338 - 0.160e3 / 0.3e1*_t1574 + (0.224e3 / 0.3e1)*_t1575 - 0.160e3 / 0.3e1*_t1579 + (0.784e3 / 0.9e1)*_t1583 + (0.3776e4 / 0.27e2)*_t1584 - _t1587*_t633 + (0.3776e4 / 0.27e2)*_t1588 + _t171*_t1909 - _t175*_t1921 + 0.32e2*_t1784*_t369 + (0.224e3 / 0.3e1)*_t1787 + (0.784e3 / 0.9e1)*_t1791 - 0.48e2*_t1875 + 0.20e2*_t1877 - _t1922*_t363 - _t1924*_t750 + 0.32e2*_t381*_t545 + _t868*_t959 - 0.112e3 / 0.3e1*_t954) + _t410*(_t563 * _t563) + _t44*((0.15104e5 / 0.27e2)*_hc12[1]*_hc4[0]*_t124*_t125*_t138*_t14*_t254*na + (0.1792e4 / 0.9e1)*_hc12[1]*_hc4[1]*_t138*_t15*_t246*_t284*_t79*na + (0.64e2 / 0.3e1)*_hc12[1]*_hc4[2]*_t138*_t30*_t571*_t638*na + (0.4e1 / 0.5e1)*_hc12[1]*_t1130*_t124*_t125*_t128*_t14*_t2 + (0.4e1 / 0.5e1)*_hc12[1]*_t124*_t125*_t128*_t14*_t143*_t543 + (0.4480e4 / 0.9e1)*_hc4[0]*_t15*_t246*_t282*_t284*_t74*_t79*na + (0.1280e4 / 0.9e1)*_hc4[0]*_t164*_t30*_t571*_t638*_t641*na + 0.256e3*_hc4[0]*_t243*_t30*_t31*_t38*na + (0.7552e4 / 0.81e2)*_hc4[1]*_t124*_t125*_t14*_t254*_t38*na + (0.320e3 / 0.3e1)*_hc4[1]*_t282*_t30*_t571*_t638*_t74*na + (0.448e3 / 0.27e2)*_hc4[2]*_t15*_t246*_t284*_t38*_t79*na + (0.32e2 / 0.27e2)*_hc4[3]*_t30*_t38*_t571*_t638*na + (0.28e2 / 0.5e1)*_t112*_t138*_t226*_t30*_t638*_t641 - _t1130*_t1168 - _t1222 + (0.28e2 / 0.15e2)*_t15*_t226*_t282*_t284*_t333*_t38*_t79 - 0.14e2 / 0.5e1*_t1724 - 0.32e2 / 0.45e2*_t1725 - _t467*(_hc2[1]*_t1194*_t1908*_t68 + _hc2[2]*_t1192*_t1907*_t68 + _hc2[3]*_t1180*_t1902*_t68 + _hc2[4]*_t1190*_t1906*_t68 + _t100*_t1899 + _t107*_t1900 - _t114*_t1176 - _t1164*_t584 - _t1181*_t119 + _t1185*_t536*_t541 + _t1186*_t536*_t539 + _t1200 - 0.4e1 / 0.9e1*_t1850 - _t1901 - _t1903 - _t1904 - _t1905)) + _t73*((0.3776e4 / 0.9e1)*_hc12[1]*_hc8[0]*_t138*_t169*_t254*_t3*na + _hc12[1]*_t1137*_t128*_t169*_t2*_t3 + 0.32e2*_hc12[1]*_t1140*_t134*_t138*_t169*_t3*na*nb + _hc12[1]*_t128*_t143*_t169*_t3*_t548 + 0.96e2*_hc12[1]*_t134*_t138*_t169*_t3*_t551*na + 0.32e2*_hc12[1]*_t134*_t164*_t3*_t5*_t545 + (0.3776e4 / 0.9e1)*_hc12[1]*_t138*_t169*_t231*_t254*_t3*na*nb + (0.320e3 / 0.3e1)*_hc8[0]*_t164*_t571*_t641*na + 0.192e3*M_PI*_hc8[0]*_t243*_t38*na + (0.560e3 / 0.3e1)*_hc8[0]*_t246*_t247*_t282*_t4*_t74*na - _t1085*_t1284 - _t1085*_t1285 + 0.7e1*_t112*_t138*_t229*_t641 - _t1137*_t1242 + 0.32e2*M_PI*_t1140*_t38*_t48*na*nb - _t1277*_t1923 - _t1283*_t480 - _t1299 - 0.16e2*_t1516 - _t162*_t1921 + (0.320e3 / 0.3e1)*_t164*_t231*_t571*_t641*na*nb - 0.32e2*_t1752 - 0.192e3*_t1864 - 0.7e1 / 0.4e1*_t1872 - 0.8e1 / 0.9e1*_t1873 + 0.6e1*_t1909*_t74 - _t1920*_t926 - _t1922*_t340 - _t1924*_t729 + 0.12e2*_t20*_t247*_t248*_t282*_t333*_t545 + (0.7e1 / 0.6e1)*_t229*_t247*_t282*_t333*_t38*_t4 + 0.192e3*M_PI*_t231*_t243*_t38*na*nb + (0.560e3 / 0.3e1)*_t231*_t246*_t247*_t282*_t4*_t74*na*nb + 0.96e2*M_PI*_t38*_t48*_t551*na - _t499*((0.1e1 / 0.4e1)*_hc1[0]*_t1899 + (0.1e1 / 0.4e1)*_hc2[0]*_t1900 + (0.140e3 / 0.81e2)*_hc2[1]*_t1908*_t3*_t5*_t68 + (0.1e1 / 0.3e1)*_hc2[1]*_t3*_t5*_t536*_t540 + (0.40e2 / 0.81e2)*_hc2[2]*_t1907*_t247*_t248*_t68 + (0.1e1 / 0.24e2)*_hc2[2]*_t247*_t248*_t536*_t538 + (0.2e1 / 0.9e1)*_hc2[3]*_t1902*_t577*_t68 + (0.1e1 / 0.216e3)*_hc2[4]*_t1188*_t1906*_t3*_t68 + (0.4e1 / 0.15e2)*_hc7[1]*_t143*_t532*_t79*_t82 + (0.4e1 / 0.15e2)*_hc7[2]*_t143*_t546*_t79*_t82 - _t1115*_t1256 - _t1136*_t1919 - _t1151*_t1919 - _t1164*_t691 - _t1176*_t150 - _t1181*_t154 - _t1245*_t1910 - _t1255*_t1860 - _t1265*_t1918 - _t1267 - _t148*_t1898 - 0.4e1 / 0.9e1*_t1493 - _t1734*_t1912 - 0.32e2 / 0.135e3*_t1738 - _t1901 - _t1903 - _t1904 - _t1905 - _t1911*_t496 - _t1912*_t1913 - _t1912*_t1914 - _t1916*_t496 - _t1917*_t496) - 0.80e2*_t936) + _t994*(0.6e1*_hc10[1]*_hc10[2]*_t1134*_t12*_t13*_t15*_t18*_t401*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[1]*_t12*_t13*_t15*_t185*_t189*_t532*p->cam_omega + (0.1e1 / 0.2e1)*_hc10[2]*_t12*_t13*_t15*_t185*_t189*_t546*p->cam_omega - _t1089 - _t1115*_t782 + 0.2e1*_t1135*_t12*_t13*_t15*_t18*_t218*_t400*_t401*p->cam_omega - _t1136*_t992 - _t1148*_t785 - _t1150*_t1396 - _t1151*_t992 + 0.2e1*_t12*_t13*_t15*_t18*_t218*_t400*_t401*_t532*p->cam_omega - _t1395 - 0.7e1 / 0.12e2*_t980)) + 0.4e1*_t1167 + _t1333*_t1845 - _t1451*_t1843 + _t1462*_t1896 + _t1464*_t568 + _t1468 + (0.8e1 / 0.9e1)*_t1707 - 0.80e2 / 0.9e1*_t1710 - 0.4e1 / 0.3e1*_t1844 - 0.128e3 / 0.27e2*_t1847 + (0.16e2 / 0.3e1)*_t1897;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif