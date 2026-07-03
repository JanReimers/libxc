/*
  Generated from python/gga_exc/hyb_gga_xc_case21.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_gga_xc_case21
*/

#ifndef _HYB_GGA_XC_CASE21_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = 0;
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

GPU_DEVICE_FUNCTION static inline void case21_ux0(const xc_func_type *p, double s, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double _t1 = (s * s);
  const double _t2 = _t1*params->gammax;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (s * s * s);
  const double _t6 = ((params->gammax) * (params->gammax))/(_t3 * _t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (s * s * s * s);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t9 = ((params->gammax) * (params->gammax) * (params->gammax));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = 0.24e2*_t6;
  const double _t12 = ((params->gammax) * (params->gammax) * (params->gammax) * (params->gammax))/(_t3 * _t3 * _t3 * _t3);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2e1*_t4*params->gammax*s - 0.2e1*_t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.10e2*_t1*_t6 + 0.8e1*_t10*_t7 + 0.2e1*_t4*params->gammax;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_t11*s - 0.48e2*_t12*pow(s, 0.5e1) + 0.72e2*_t5*_t8*_t9;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.312e3*_t1*_t10 - _t11 - 0.672e3*_t12*_t7 + 0.384e3*pow(params->gammax, 0.5e1)*pow(s, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_fx(const xc_func_type *p, double x, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  gga_s(p, x, _hc0);
  double _hc1[5];
  case21_ux0(p, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = xbspline(_hc1[0], 0.1e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]));
  const double _t3 = ((_hc1[1]) * (_hc1[1]));
  const double _t4 = xbspline(_hc1[0], 0.2e1, params);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t6 = xbspline(_hc1[0], 0.3e1, params);
  const double _t7 = 0.3e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t8 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = xbspline(_hc1[0], 0, params);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1]*_t1;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[2]*_t1*_t2 + _t2*_t3*_t4;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t5*_t6 + _hc1[1]*_hc1[2]*_t5*_t7 + _hc1[3]*_t1*_t5;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t8*xbspline(_hc1[0], 0.4e1, params) + 0.4e1*_hc1[1]*_hc1[3]*_t4*_t8 + ((_hc1[2]) * (_hc1[2]))*_t7*_t8 + 0.6e1*_hc1[2]*_t3*_t6*_t8 + _hc1[4]*_t1*_t8;
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_t(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = M_CBRT3;
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.3e1 / 0.16e2)*_t4;
  const double _t6 = (0.1e1 / (rs * rs * rs));
  const double _t7 = z + 0.1e1;
  const double _t8 = ((_t6*_t7) * POW_1_3(_t6*_t7));
  const double _t9 = _t8*xs0;
  const double _t10 = 0.1e1 - z;
  const double _t11 = ((_t10*_t6) * POW_1_3(_t10*_t6));
  const double _t12 = _t11*xs1;
  const double _t13 = _t12*_t5 + _t5*_t9;
  const double _t14 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = M_CBRT2;
  const double _t17 = pow(_t6, -0.7e1 / 0.6e1);
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t2;
  const double _t21 = (0.1e1 / 0.9e1)*_t20;
  const double _t22 = _t19*_t21;
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / 0.16e2)*_t19;
  const double _t24 = _t11*_t23;
  const double _t25 = _t23*_t8;
  const double _t26 = -0.1e1 / 0.2e1*_hc0[5] + (0.1e1 / 0.2e1)*_hc1[5];
  const double _t27 = (0.1e1 / (_t14 * _t14));
  const double _t28 = _t18*_t27;
  const double _t29 = _t26*_t28;
  const double _t30 = _t13*_t21;
  const double _t31 = (0.1e1 / 0.4e1)*_t4;
  const double _t32 = (0.1e1 / (_t7));
  const double _t33 = _t32*_t9;
  const double _t34 = (0.1e1 / (_t10));
  const double _t35 = _t12*_t34;
  const double _t36 = _t31*_t33 - _t31*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = (0.1e1 / 0.12e2)*_t19;
  const double _t38 = _t11*_t34;
  const double _t39 = (0.1e1 / 0.16e2)*_t28;
  const double _t40 = _t11*_t26;
  const double _t41 = _t32*_t8;
  const double _t42 = _t39*_t8;
  const double _t43 = -0.1e1 / 0.2e1*_hc0[9] - 0.1e1 / 0.2e1*_hc1[9];
  const double _t44 = _t28*_t43;
  const double _t45 = (0.1e1 / 0.12e2)*_t4;
  const double _t46 = (0.1e1 / (_t7 * _t7));
  const double _t47 = _t46*_t9;
  const double _t48 = (0.1e1 / (_t10 * _t10));
  const double _t49 = _t12*_t48;
  const double _t50 = _t45*_t47 + _t45*_t49;
  const double _t51 = -_hc0[5] + _hc1[5];
  const double _t52 = _t18/(_t14 * _t14 * _t14);
  const double _t53 = _t51*_t52;
  const double _t54 = _t26*_t53;
  const double _t55 = _t20*_t29;
  const double _t56 = (0.2e1 / 0.9e1)*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = (0.1e1 / 0.36e2)*_t19;
  const double _t58 = _t11*_t48;
  const double _t59 = _t11*_t39;
  const double _t60 = (0.1e1 / 0.16e2)*_t53;
  const double _t61 = _t28*_t38;
  const double _t62 = _t46*_t8;
  const double _t63 = _t26*_t8;
  const double _t64 = _t28*_t41;
  const double _t65 = _t26*_t64;
  const double _t66 = -0.1e1 / 0.2e1*_hc0[12] + (0.1e1 / 0.2e1)*_hc1[12];
  const double _t67 = _t28*_t30;
  const double _t68 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t69 = _t68*_t9;
  const double _t70 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t71 = (0.1e1 / 0.18e2)*_t1*_t11*_t3*_t70*xs1 - 0.1e1 / 0.18e2*_t4*_t69;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _t13*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _t53*_t72;
  const double _t74 = (0.2e1 / 0.9e1)*_t43;
  const double _t75 = -_hc0[9] - _hc1[9];
  const double _t76 = _t52*_t75;
  const double _t77 = _t26*_t30;
  const double _t78 = (0.1e1 / 0.3e1)*_t55;
  const double _t79 = _t20*_t44;
  const double _t80 = (0.1e1 / 0.3e1)*_t79;
  const double _t81 = -0.3e1 / 0.2e1*_hc0[5] + (0.3e1 / 0.2e1)*_hc1[5];
  const double _t82 = (0.1e1 / (_t14 * _t14 * _t14 * _t14));
  const double _t83 = _t18*_t51*_t82;
  const double _t84 = _t81*_t83;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = _t20*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t86 = (0.1e1 / 0.3e1)*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = (0.1e1 / 0.54e2)*_t19;
  const double _t88 = _t11*_t43;
  const double _t89 = (0.1e1 / 0.8e1)*_t53;
  const double _t90 = -0.1e1 / 0.24e2*_hc0[5] + (0.1e1 / 0.24e2)*_hc1[5];
  const double _t91 = (0.1e1 / 0.16e2)*_t40;
  const double _t92 = (0.1e1 / 0.4e1)*_t54;
  const double _t93 = _t43*_t8;
  const double _t94 = (0.1e1 / 0.16e2)*_t63;
  const double _t95 = (0.5e1 / 0.54e2)*_t4;
  const double _t96 = _t72*_t76;
  const double _t97 = (0.1e1 / 0.3e1)*_t43;
  const double _t98 = _t28*_t66;
  const double _t99 = (0.4e1 / 0.9e1)*_t85;
  const double _t100 = (0.2e1 / 0.3e1)*_t50;
  const double _t101 = _t18*_t81;
  const double _t102 = _t20*_t54;
  const double _t103 = _t26*_t76;
  const double _t104 = _t26*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = (0.1e1 / (rs));
  const double _t106 = _t105*_t19;
  const double _t107 = (0.7e1 / 0.18e2)*_t106;
  const double _t108 = _t105*_t4;
  const double _t109 = (0.3e1 / 0.4e1)*_t108;
  const double _t110 = -_t109*_t12 - _t109*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t11*_t19;
  const double _t112 = (0.1e1 / 0.32e2)*_t105;
  const double _t113 = _t19*_t8;
  const double _t114 = _t105*_t55;
  const double _t115 = (0.7e1 / 0.18e2)*_t13;
  const double _t116 = _t110*_t21;
  const double _t117 = _t1*_t105*_t11*_t3*_t34*xs1 - _t108*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _t112*_t28;
  const double _t119 = _t105*_t79;
  const double _t120 = _t107*_t20;
  const double _t121 = (0.7e1 / 0.18e2)*_t105;
  const double _t122 = _t121*_t72;
  const double _t123 = (0.1e1 / 0.3e1)*_t108;
  const double _t124 = -_t123*_t47 - _t123*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = (0.1e1 / 0.72e2)*_t106;
  const double _t126 = _t112*_t53;
  const double _t127 = (0.2e1 / 0.9e1)*_t108;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = _t110*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t129 = (0.7e1 / 0.6e1)*_t114;
  const double _t130 = _t117*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = (0.1e1 / (rs * rs));
  const double _t132 = _t131*_t19;
  const double _t133 = (0.35e2 / 0.36e2)*_t132;
  const double _t134 = _t4*_t9;
  const double _t135 = (0.15e2 / 0.4e1)*_t131;
  const double _t136 = _t12*_t4;
  const double _t137 = _t134*_t135 + _t135*_t136;
  const double _t138 = _t106*_t20;
  const double _t139 = (0.7e1 / 0.9e1)*_t110;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = (0.3e1 / 0.64e2)*_t131;
  const double _t141 = _t131*_t55;
  const double _t142 = (0.35e2 / 0.36e2)*_t13;
  const double _t143 = _t137*_t21;
  const double _t144 = _t131*_t4;
  const double _t145 = 0.5e1*_t144;
  const double _t146 = _t145*_t33 - _t145*_t35;
  const double _t147 = (0.7e1 / 0.9e1)*_t138;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t148 = _t140*_t28;
  const double _t149 = (0.5e1 / 0.3e1)*_t144;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t19*_t6;
  const double _t151 = (0.35e2 / 0.24e2)*_t150;
  const double _t152 = (0.45e2 / 0.2e1)*_t6;
  const double _t153 = -_t134*_t152 - _t136*_t152;
  const double _t154 = (0.35e2 / 0.12e2)*_t132;
  const double _t155 = (0.7e1 / 0.6e1)*_t138;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t156 = (0.15e2 / 0.128e3)*_t6;
  const double _t157 = (0.1e1 / (rs * rs * rs * rs));
  const double _t158 = (0.315e3 / 0.2e1)*_t157;
#endif

  const double f = _t13*_t22;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _t24;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t25;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t22*_t36 + _t29*_t30;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_t37*_t38 + _t39*_t40;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = 0;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _t26*_t42 + _t37*_t41;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = 0;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = 0;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t22*_t50 + _t30*_t44 + _t30*_t54 + _t36*_t56;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _t40*_t60 + _t43*_t59 + _t57*_t58 + _t61*((0.1e1 / 0.12e2)*_hc0[5] - 0.1e1 / 0.12e2*_hc1[5]);
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = 0;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _t42*_t43 + _t57*_t62 + _t60*_t63 + (0.1e1 / 0.6e1)*_t65;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t22*_t71 + _t36*_t80 + _t50*_t78 + _t66*_t67 + _t73*_t74 + _t76*_t77 + _t77*_t84 + _t85*_t86;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _t11*_t70*_t87 + _t28*_t58*_t90 - _t38*_t92 + _t59*_t66 + _t61*((0.1e1 / 0.8e1)*_hc0[9] + (0.1e1 / 0.8e1)*_hc1[9]) + _t76*_t91 + _t84*_t91 + _t88*_t89;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = (0.1e1 / 0.12e2)*_t29*_t62 + _t41*_t92 + _t42*_t66 + (0.1e1 / 0.4e1)*_t43*_t64 - _t68*_t8*_t87 + _t76*_t94 + _t84*_t94 + _t89*_t93;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = _t100*_t102 + _t100*_t79 + (0.2e1 / 0.9e1)*_t101*_t26*_t72*_t75*_t82 + _t101*_t51*_t77*(-0.2e1*_hc0[5] + 0.2e1*_hc1[5])/pow(_t14, 0.5e1) + _t103*_t99 + _t104*_t99 + _t22*(_t9*_t95/(_t7 * _t7 * _t7 * _t7) + _t12*_t95/(_t10 * _t10 * _t10 * _t10)) + (0.8e1 / 0.9e1)*_t43*_t53*_t85 + _t52*_t77*(-_hc0[12] + _hc1[12]) + (0.4e1 / 0.9e1)*_t55*_t71 + (0.1e1 / 0.3e1)*_t66*_t73 + _t67*(-0.1e1 / 0.2e1*_hc0[14] - 0.1e1 / 0.2e1*_hc1[14]) + _t72*_t84*_t97 + _t77*_t83*(-0.3e1 / 0.2e1*_hc0[9] - 0.3e1 / 0.2e1*_hc1[9]) + _t96*_t97 + _t98*_t99;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t107*_t72 + _t110*_t22;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_t111*_t112;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_t112*_t113;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t107*_t85 + _t114*_t115 + _t116*_t29 + _t117*_t22;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = (0.1e1 / 0.24e2)*_t105*_t11*_t15*_t16*_t17*_t34 - _t118*_t40;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = 0;
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -0.1e1 / 0.24e2*_t106*_t41 - _t118*_t63;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.7e1 / 0.9e1)*_t114*_t36 + _t115*_t119 + _t116*_t44 + _t116*_t54 + _t117*_t56 + _t120*_t50 + _t122*_t54 + _t124*_t22;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _t105*_t11*_t16*_t17*_t27*_t34*_t90 - _t118*_t88 - _t125*_t58 - _t126*_t40;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -0.1e1 / 0.12e2*_t105*_t65 - _t118*_t93 - _t125*_t62 - _t126*_t63;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = _t103*_t116 + _t104*_t116 + _t104*_t122 + (0.7e1 / 0.9e1)*_t105*_t43*_t73 + (0.7e1 / 0.6e1)*_t105*_t54*_t85 + _t116*_t98 + _t117*_t80 + (0.7e1 / 0.6e1)*_t119*_t36 + _t120*_t71 + _t121*_t26*_t96 + _t122*_t98 + _t124*_t78 + _t128*_t53*_t74 + _t129*_t50 + _t130*_t86 + _t22*(-_t12*_t127*_t70 + _t127*_t69);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t133*_t72 + _t137*_t22 + _t138*_t139;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _t111*_t140;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t113*_t140;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _t114*_t139 + _t117*_t147 + _t133*_t85 + _t141*_t142 + _t143*_t29 + _t146*_t22;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_t131*_t24*_t34 + _t148*_t40;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _t131*_t25*_t32 + _t148*_t63;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = _t102*_t105*_t139 + (0.14e2 / 0.9e1)*_t114*_t117 + _t119*_t139 + _t124*_t147 + _t131*_t142*_t79 + (0.35e2 / 0.36e2)*_t131*_t54*_t72 + _t133*_t20*_t50 + (0.35e2 / 0.18e2)*_t141*_t36 + _t143*_t44 + _t143*_t54 + _t146*_t56 + _t22*(_t149*_t47 + _t149*_t49);
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t128*_t154 + _t137*_t155 + _t151*_t72 + _t153*_t22;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_t111*_t156;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_t113*_t156;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = (0.35e2 / 0.12e2)*_t110*_t141 + _t129*_t137 + (0.35e2 / 0.24e2)*_t13*_t55*_t6 + _t130*_t154 + _t146*_t155 + _t151*_t85 + _t153*_t21*_t29 + _t22*(0.30e2*_t1*_t11*_t3*_t34*_t6*xs1 - 0.30e2*_t33*_t4*_t6);
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = (0.35e2 / 0.6e1)*_t128*_t150 + (0.35e2 / 0.6e1)*_t132*_t137*_t20 + (0.14e2 / 0.9e1)*_t138*_t153 + (0.35e2 / 0.48e2)*_t157*_t19*_t72 + _t22*(_t134*_t158 + _t136*_t158);
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_uc(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc1);
  double _hc2[15];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc2);
  double _hc3[70];
  case21_t(p, rs, z, xs0, xs1, _hc3);
  const double _t1 = ((_hc3[0]) * (_hc3[0]));
  const double _t2 = (0.1e1 / 0.2e1)*_hc1[0] + (0.1e1 / 0.2e1)*_hc2[0] + 0.1e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = _t1*_t3;
  const double _t5 = _hc0[0]*params->gammac - _t4;
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.2e1*_t3;
  const double _t8 = _t6*_t7;
  const double _t9 = _hc3[0]*_t8;
  const double _t10 = (0.1e1 / (_t5 * _t5));
  const double _t11 = pow(_t2, 0.6e1);
  const double _t12 = _t10*_t11;
  const double _t13 = _hc3[1]*_t12;
  const double _t14 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t15 = 0.2e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc3[1]) * (_hc3[1]));
  const double _t17 = _t12*_t16;
  const double _t18 = 0.10e2*_t1;
  const double _t19 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t20 = _t16*_t19;
  const double _t21 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t22 = pow(_t2, 0.9e1);
  const double _t23 = _t21*_t22;
  const double _t24 = 0.8e1*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t26 = 0.24e2*_t12;
  const double _t27 = _t25*_t26;
  const double _t28 = _t23*_t25;
  const double _t29 = 0.72e2*_t14;
  const double _t30 = 0.48e2*_t25;
  const double _t31 = pow(_hc3[0], 0.5e1);
  const double _t32 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t33 = pow(_t2, 0.12e2);
  const double _t34 = _t32*_t33;
  const double _t35 = _t31*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t37 = 0.312e3*_t1;
  const double _t38 = _t23*_t37;
  const double _t39 = 0.672e3*_t34;
  const double _t40 = _t19*_t39;
  const double _t41 = pow(_t5, -0.5e1);
  const double _t42 = 0.384e3*pow(_hc3[0], 0.6e1)*pow(_t2, 0.15e2)*_t41;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t43 = _hc3[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _hc3[1]*_t8;
  const double _t45 = _hc3[5]*_t13;
  const double _t46 = _t19*_t24;
  const double _t47 = _hc3[1]*_hc3[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _t16*_t26;
  const double _t49 = _hc3[0]*_hc3[5];
  const double _t50 = _t23*_t29;
  const double _t51 = _hc3[5]*_t16;
  const double _t52 = 0.48e2*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc3[5]*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = ((_hc3[5]) * (_hc3[5]));
  const double _t55 = _t12*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _hc3[0]*_hc3[1];
  const double _t57 = _t54*_t56;
  const double _t58 = _hc3[1]*_t54;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t16*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]));
  const double _t61 = _t26*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc3[1]*_t60;
  const double _t63 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]) * (_hc3[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t64 = (0.3e1 / 0.2e1)*_hc1[5] - 0.3e1 / 0.2e1*_hc2[5];
  const double _t65 = (_t2 * _t2);
  const double _t66 = _t1*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = _hc0[1]*params->gammac;
  const double _t69 = _hc3[0]*_t7;
  const double _t70 = _hc3[15]*_t69;
  const double _t71 = _t67 - _t68 + _t70;
  const double _t72 = _t10*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc3[15]*_t1;
  const double _t74 = 0.4e1*_t13;
  const double _t75 = 0.2e1*_t65;
  const double _t76 = _t64*_t75;
  const double _t77 = _hc3[0]*_t76;
  const double _t78 = _hc3[1]*_t77;
  const double _t79 = _hc3[1]*_t64;
  const double _t80 = pow(_t2, 0.5e1);
  const double _t81 = _t10*_t80;
  const double _t82 = _t15*_t81;
  const double _t83 = _hc3[1]*_t71;
  const double _t84 = _t10*_t69;
  const double _t85 = _t11*_t21;
  const double _t86 = 0.4e1*_t14;
  const double _t87 = _t85*_t86;
  const double _t88 = _hc3[16]*_t69;
  const double _t89 = _hc3[15]*_t7;
  const double _t90 = _hc3[1]*_t89;
  const double _t91 = _t78 + _t88 + _t90;
  const double _t92 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc3[16]*_t92;
  const double _t94 = _hc3[1]*_t93;
  const double _t95 = 0.12e2*_hc3[15];
  const double _t96 = _hc3[0]*_t17;
  const double _t97 = _hc3[1]*_hc3[16];
  const double _t98 = 0.8e1*_t97;
  const double _t99 = _t12*_t98;
  const double _t100 = 0.16e2*_hc3[15];
  const double _t101 = _t14*_t23;
  const double _t102 = _t101*_t16;
  const double _t103 = _t16*_t64;
  const double _t104 = _t103*_t75;
  const double _t105 = _t103*_t81;
  const double _t106 = pow(_t2, 0.8e1);
  const double _t107 = _t106*_t21;
  const double _t108 = 0.8e1*_t107;
  const double _t109 = _t103*_t19;
  const double _t110 = _t104 + _t94;
  const double _t111 = _t10*_t16;
  const double _t112 = _t7*_t71;
  const double _t113 = _t71*_t85;
  const double _t114 = _t1*_t16;
  const double _t115 = 0.20e2*_t114;
  const double _t116 = 0.24e2*_t71;
  const double _t117 = _t22*_t32;
  const double _t118 = _t117*_t20;
  const double _t119 = _hc3[1]*_t91;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t120 = _hc3[0]*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = _t10*_t120;
  const double _t122 = _t14*_t85;
  const double _t123 = 0.8e1*_t122;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _t12*_t95;
  const double _t125 = 0.96e2*_t73;
  const double _t126 = 0.96e2*_hc3[15];
  const double _t127 = _t19*_t34;
  const double _t128 = _t126*_t127;
  const double _t129 = _t25*_t64;
  const double _t130 = 0.24e2*_hc3[0];
  const double _t131 = _t130*_t81;
  const double _t132 = _t107*_t29;
  const double _t133 = _t32*_t64;
  const double _t134 = pow(_t2, 0.11e2)*_t31;
  const double _t135 = _t133*_t134;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t136 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t137 = _t10*_t136;
  const double _t138 = 0.12e2*_t122;
  const double _t139 = _hc3[0]*_t113;
  const double _t140 = _t25*_t71;
  const double _t141 = _t117*_t14;
  const double _t142 = 0.216e3*_t141;
  const double _t143 = 0.192e3*_t31*_t33*_t41;
  const double _t144 = _t111*_t136;
  const double _t145 = _t85*_t91;
  const double _t146 = 0.60e2*_t114;
  const double _t147 = 0.72e2*_t118;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = _hc3[5]*_t8;
  const double _t149 = 0.4e1*_t43;
  const double _t150 = _hc3[5]*_t77;
  const double _t151 = _hc3[5]*_t82;
  const double _t152 = _hc3[5]*_t71;
  const double _t153 = _hc3[19]*_t69;
  const double _t154 = _hc3[5]*_t89;
  const double _t155 = _t150 + _t153 + _t154;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t156 = _t13*_t49;
  const double _t157 = _hc3[19]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t158 = _t1*_t149;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t101*_t47;
  const double _t160 = _t47*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t161 = _t1*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t162 = 0.10e2*_t161;
  const double _t163 = _t47*_t81;
  const double _t164 = _t19*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t165 = _hc3[1]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t166 = _t10*_t152;
  const double _t167 = _t1*_t47;
  const double _t168 = 0.20e2*_t167;
  const double _t169 = _t117*_t164;
  const double _t170 = _hc3[19]*_t165;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t171 = _hc3[5]*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _hc3[16]*_t171;
  const double _t173 = _t160 + _t170 + _t172;
  const double _t174 = _hc3[1]*_t155;
  const double _t175 = _hc3[5]*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t176 = 0.12e2*_t96;
  const double _t177 = _hc3[5]*_t17;
  const double _t178 = 0.32e2*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t179 = 0.16e2*_t102;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t180 = _t125*_t23;
  const double _t181 = _hc3[5]*_t20*_t34;
  const double _t182 = 0.24e2*_t49;
  const double _t183 = _hc3[5]*_t103;
  const double _t184 = 0.48e2*_t32;
  const double _t185 = _hc3[5]*_t110;
  const double _t186 = 0.48e2*_t113;
  const double _t187 = _t16*_t49;
  const double _t188 = _t51*_t71;
  const double _t189 = _hc3[1]*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _hc3[1]*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t10*_t190;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t192 = _t111*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = 0.40e2*_t167;
  const double _t194 = 0.48e2*_t169;
  const double _t195 = _t155*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t196 = 0.24e2*_t118;
  const double _t197 = _hc3[19]*_t92;
  const double _t198 = _hc3[5]*_t197;
  const double _t199 = _hc3[0]*_t55;
  const double _t200 = 0.8e1*_t43;
  const double _t201 = _t101*_t54;
  const double _t202 = _t54*_t75;
  const double _t203 = _t202*_t64;
  const double _t204 = _t10*_t54;
  const double _t205 = _t204*_t80;
  const double _t206 = _t19*_t54;
  const double _t207 = _t108*_t206;
  const double _t208 = _t198 + _t203;
  const double _t209 = _t1*_t54;
  const double _t210 = 0.20e2*_t209;
  const double _t211 = _t117*_t206;
  const double _t212 = _hc3[5]*_t155;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _hc3[0]*_hc3[19];
  const double _t214 = 0.12e2*_t199;
  const double _t215 = _t13*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = 0.16e2*_t201;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t217 = _t56*_t64;
  const double _t218 = _hc3[1]*_t208;
  const double _t219 = _t58*_t71;
  const double _t220 = _hc3[5]*_t173;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = _t204*_t7;
  const double _t222 = 0.24e2*_t211;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t23*_t60;
  const double _t224 = _t60*_t64;
  const double _t225 = 0.48e2*_t60;
  const double _t226 = _t60*_t71;
  const double _t227 = _t136*_t204;
  const double _t228 = 0.60e2*_t209;
  const double _t229 = 0.72e2*_t211;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t230 = ((_hc3[15]) * (_hc3[15]));
  const double _t231 = _t230*_t3;
  const double _t232 = 0.2e1*_t231;
  const double _t233 = (0.3e1 / 0.2e1)*_hc1[9] + (0.3e1 / 0.2e1)*_hc2[9];
  const double _t234 = _t233*_t66;
  const double _t235 = 0.4e1*_t65;
  const double _t236 = _t235*_t64;
  const double _t237 = _hc3[0]*_t236;
  const double _t238 = _hc3[15]*_t237;
  const double _t239 = _hc1[5] - _hc2[5];
  const double _t240 = _t2*_t239;
  const double _t241 = _t161*_t240;
  const double _t242 = _hc3[15]*_t92;
  const double _t243 = _hc3[0]*_t242;
  const double _t244 = _t10*_t71;
  const double _t245 = 0.2e1*_t67;
  const double _t246 = _t21*_t4;
  const double _t247 = _t243 + _t245 - 0.2e1*_t68;
  const double _t248 = _t247*_t71;
  const double _t249 = _hc0[2]*params->gammac;
  const double _t250 = _hc3[25]*_t69;
  const double _t251 = _t232 + _t234 + _t238 + _t241 - _t249 + _t250;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _hc3[15]*_t93;
  const double _t253 = 0.4e1*_t230;
  const double _t254 = _hc3[0]*_t253;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t255 = _t1*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t256 = _t233*_t75;
  const double _t257 = _hc3[0]*_t256;
  const double _t258 = _hc3[1]*_t257;
  const double _t259 = _hc3[16]*_t237;
  const double _t260 = _hc3[15]*_t236;
  const double _t261 = _hc3[1]*_t260;
  const double _t262 = _hc3[1]*_t82;
  const double _t263 = 0.2e1*_t240;
  const double _t264 = _t263*_t64;
  const double _t265 = _t264*_t56;
  const double _t266 = 0.8e1*_hc3[1];
  const double _t267 = _t161*_t81;
  const double _t268 = _hc3[15]*_t267;
  const double _t269 = _t10*_t239;
  const double _t270 = (_t2 * _t2 * _t2 * _t2);
  const double _t271 = _t15*_t270;
  const double _t272 = _t271*_t79;
  const double _t273 = _hc3[0]*_t93;
  const double _t274 = _hc3[1]*_t242;
  const double _t275 = _t73*_t85;
  const double _t276 = 0.16e2*_t83;
  const double _t277 = _hc3[1]*_t237;
  const double _t278 = _t14*_t83;
  const double _t279 = 0.8e1*_t64;
  const double _t280 = _t21*_t80;
  const double _t281 = _t279*_t280;
  const double _t282 = _t10*_t91;
  const double _t283 = _t21*_t248;
  const double _t284 = _hc3[1]*_t69;
  const double _t285 = _t14*_t248;
  const double _t286 = _t11*_t32;
  const double _t287 = 0.6e1*_t286;
  const double _t288 = _t285*_t287;
  const double _t289 = _t273 + _t274 + _t277;
  const double _t290 = _t246*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t291 = _t246*_t247;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t292 = _t10*_t251;
  const double _t293 = _t292*_t69;
  const double _t294 = _t251*_t87;
  const double _t295 = _hc3[26]*_t69;
  const double _t296 = _hc3[25]*_t165;
  const double _t297 = _t252 + _t258 + _t259 + _t261 + _t265 + _t295 + _t296;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t298 = _hc3[26]*_t92;
  const double _t299 = _hc3[1]*_t298;
  const double _t300 = ((_hc3[16]) * (_hc3[16]))*_t92;
  const double _t301 = _hc3[0]*_t100;
  const double _t302 = 0.12e2*_hc3[25];
  const double _t303 = _hc3[0]*_t302;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t304 = _t1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t305 = 0.8e1*_t304;
  const double _t306 = 0.16e2*_t23;
  const double _t307 = _t230*_t306;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t308 = _t64*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t309 = _t308*_t98;
  const double _t310 = _t16*_t256;
  const double _t311 = _hc3[15]*_t130;
  const double _t312 = 0.16e2*_t267;
  const double _t313 = _t18*_t233;
  const double _t314 = _t108*_t233;
  const double _t315 = _t103*_t263;
  const double _t316 = _t107*_t14;
  const double _t317 = _t103*_t316;
  const double _t318 = 0.32e2*_hc3[15];
  const double _t319 = _t269*_t270;
  const double _t320 = _t21*_t239;
  const double _t321 = pow(_t2, 0.7e1)*_t320;
  const double _t322 = _t10*_t110;
  const double _t323 = 0.8e1*_t3;
  const double _t324 = _t323*_t97;
  const double _t325 = 0.48e2*_hc3[15];
  const double _t326 = _t139*_t325;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t327 = _t1*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t328 = _t141*_t16;
  const double _t329 = _t126*_t71;
  const double _t330 = _t103*_t235;
  const double _t331 = _hc3[0]*_hc3[16];
  const double _t332 = _hc3[15]*_t323;
  const double _t333 = _t10*_t332;
  const double _t334 = _t1*_t103;
  const double _t335 = 0.40e2*_t280*_t71;
  const double _t336 = _t106*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t337 = 0.8e1*_t308;
  const double _t338 = _hc3[0]*_t337;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t339 = _t10*_t338;
  const double _t340 = _t14*_t280;
  const double _t341 = _t340*_t79;
  const double _t342 = _t324 + _t330;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t343 = _t21*_t247;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t344 = _t112*_t343;
  const double _t345 = 0.30e2*_t286;
  const double _t346 = _t248*_t345;
  const double _t347 = 0.48e2*_t22*_t41;
  const double _t348 = _t248*_t347;
  const double _t349 = _t21*_t83;
  const double _t350 = _t120*_t289;
  const double _t351 = _t120*_t343;
  const double _t352 = 0.12e2*_t286;
  const double _t353 = _t289*_t352;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t354 = _t14*_t247;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t355 = _t352*_t354;
  const double _t356 = _t246*_t91;
  const double _t357 = 0.2e1*_t289;
  const double _t358 = _t251*_t85;
  const double _t359 = _hc3[1]*_t297;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t360 = _hc3[15]*_t197;
  const double _t361 = _hc3[19]*_t237;
  const double _t362 = _hc3[5]*_t257;
  const double _t363 = _hc3[5]*_t260;
  const double _t364 = _t264*_t49;
  const double _t365 = 0.8e1*_hc3[5];
  const double _t366 = _hc3[5]*_t239;
  const double _t367 = _t10*_t64;
  const double _t368 = _t271*_t367;
  const double _t369 = _hc3[0]*_t197;
  const double _t370 = _hc3[5]*_t242;
  const double _t371 = 0.16e2*_hc3[5];
  const double _t372 = _t371*_t73;
  const double _t373 = _hc3[5]*_t237;
  const double _t374 = _t14*_t281;
  const double _t375 = _t10*_t155;
  const double _t376 = _hc3[5]*_t69;
  const double _t377 = _t369 + _t370 + _t373;
  const double _t378 = _hc3[28]*_t69;
  const double _t379 = _hc3[25]*_t171;
  const double _t380 = _t360 + _t361 + _t362 + _t363 + _t364 + _t378 + _t379;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t381 = _hc3[19]*_t93;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t382 = _hc3[0]*_hc3[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t383 = 0.8e1*_t13;
  const double _t384 = _t382*_t383;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t385 = 0.16e2*_t159;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t386 = _hc3[1]*_t236;
  const double _t387 = _hc3[19]*_t386;
  const double _t388 = _t256*_t47;
  const double _t389 = _hc3[5]*_t236;
  const double _t390 = _hc3[16]*_t389;
  const double _t391 = _t266*_t267;
  const double _t392 = _hc3[16]*_t365;
  const double _t393 = _t264*_t47;
  const double _t394 = _t316*_t64;
  const double _t395 = _t394*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t396 = _t161*_t239;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t397 = _t270*_t396;
  const double _t398 = 0.10e2*_t397;
  const double _t399 = _t279*_t321;
  const double _t400 = _hc3[1]*_t197;
  const double _t401 = _hc3[5]*_t93;
  const double _t402 = _t276*_t85;
  const double _t403 = _t327*_t371;
  const double _t404 = _t141*_t47;
  const double _t405 = _t236*_t47;
  const double _t406 = _t10*_t173;
  const double _t407 = _t161*_t47;
  const double _t408 = 0.48e2*_t336;
  const double _t409 = _t133*_t164;
  const double _t410 = 0.8e1*_t341;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t411 = _hc3[5]*_t165;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t412 = _t400 + _t401 + _t405;
  const double _t413 = _t349*_t69;
  const double _t414 = _t152*_t289;
  const double _t415 = _t21*_t69;
  const double _t416 = _t343*_t69;
  const double _t417 = _t278*_t287;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t418 = _t14*_t287;
  const double _t419 = _t287*_t354;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t420 = _t155*_t246;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t421 = 0.24e2*_t169;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t422 = _hc3[1]*_t380;
  const double _t423 = _hc3[5]*_t297;
  const double _t424 = _hc3[28]*_t92;
  const double _t425 = _hc3[5]*_t424;
  const double _t426 = ((_hc3[19]) * (_hc3[19]))*_t92;
  const double _t427 = _t301*_t43;
  const double _t428 = _t1*_t200;
  const double _t429 = _hc3[19]*_hc3[5];
  const double _t430 = _t337*_t429;
  const double _t431 = _t202*_t233;
  const double _t432 = _t205*_t64;
  const double _t433 = _t264*_t54;
  const double _t434 = _t394*_t54;
  const double _t435 = _t10*_t208;
  const double _t436 = _hc3[19]*_t323;
  const double _t437 = _hc3[5]*_t436;
  const double _t438 = _t141*_t54;
  const double _t439 = _t236*_t54;
  const double _t440 = _t161*_t54;
  const double _t441 = _t133*_t206;
  const double _t442 = _hc3[5]*_t73;
  const double _t443 = _t340*_t64;
  const double _t444 = _t437 + _t439;
  const double _t445 = _t152*_t377;
  const double _t446 = _t120*_t21;
  const double _t447 = _t14*_t352;
  const double _t448 = 0.2e1*_t377;
  const double _t449 = _hc3[5]*_t380;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t450 = _hc3[15]*_t136;
  const double _t451 = _hc3[25]*_t450;
  const double _t452 = (0.3e1 / 0.2e1)*_hc1[12] - 0.3e1 / 0.2e1*_hc2[12];
  const double _t453 = _t452*_t66;
  const double _t454 = _hc3[0]*_t65;
  const double _t455 = _hc3[15]*_t454;
  const double _t456 = 0.6e1*_t233;
  const double _t457 = _t455*_t456;
  const double _t458 = 0.6e1*_t64;
  const double _t459 = _t454*_t458;
  const double _t460 = _hc3[25]*_t459;
  const double _t461 = _t230*_t65;
  const double _t462 = _t458*_t461;
  const double _t463 = _hc1[9] + _hc2[9];
  const double _t464 = _t161*_t2;
  const double _t465 = _t463*_t464;
  const double _t466 = (0.1e1 / 0.2e1)*_hc1[5] - 0.1e1 / 0.2e1*_hc2[5];
  const double _t467 = _t396*_t466;
  const double _t468 = _t240*_t458;
  const double _t469 = _t382*_t468;
  const double _t470 = _t1*_t233;
  const double _t471 = _t263*_t470;
  const double _t472 = _hc3[25]*_t136;
  const double _t473 = _hc3[0]*_t472;
  const double _t474 = 0.6e1*_t231;
  const double _t475 = _t10*_t474;
  const double _t476 = _t308*_t95;
  const double _t477 = _hc3[0]*_t476;
  const double _t478 = 0.3e1*_t234;
  const double _t479 = 0.3e1*_t241;
  const double _t480 = _hc3[0]*_t450;
  const double _t481 = 0.3e1*_t67;
  const double _t482 = _t32*_t4;
  const double _t483 = _t480 + _t481 - 0.3e1*_t68;
  const double _t484 = _t248*_t483;
  const double _t485 = 0.2e1*_t291;
  const double _t486 = _hc3[25]*_t92;
  const double _t487 = _hc3[0]*_t486 + _hc3[15]*_t338 + 0.4e1*_t231 + 0.2e1*_t234 + 0.2e1*_t241 - 0.2e1*_t249;
  const double _t488 = _hc0[3]*params->gammac;
  const double _t489 = _hc3[31]*_t69;
  const double _t490 = _t451 + _t453 + _t457 + _t460 + _t462 + _t465 + _t467 + _t469 + _t471 - _t488 + _t489;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t491 = _hc3[26]*_t450;
  const double _t492 = _hc3[16]*_t136;
  const double _t493 = _hc3[25]*_t492;
  const double _t494 = _hc3[15]*_hc3[25];
  const double _t495 = _hc3[0]*_t494;
  const double _t496 = 0.12e2*_t13;
  const double _t497 = _t452*_t75;
  const double _t498 = _t497*_t56;
  const double _t499 = _t454*_t456;
  const double _t500 = _hc3[16]*_t499;
  const double _t501 = _hc3[26]*_t459;
  const double _t502 = _hc3[1]*_t65;
  const double _t503 = _hc3[15]*_t456;
  const double _t504 = _t502*_t503;
  const double _t505 = _hc3[25]*_t458;
  const double _t506 = _t502*_t505;
  const double _t507 = _hc3[16]*_t476;
  const double _t508 = _t2*_t463;
  const double _t509 = 0.2e1*_t508;
  const double _t510 = _t217*_t509;
  const double _t511 = 0.2e1*_t466;
  const double _t512 = _t239*_t511;
  const double _t513 = _t217*_t512;
  const double _t514 = 0.12e2*_t230;
  const double _t515 = _t514*_t81;
  const double _t516 = 0.4e1*_t240;
  const double _t517 = _t233*_t516;
  const double _t518 = _t517*_t56;
  const double _t519 = _t331*_t468;
  const double _t520 = _t470*_t81;
  const double _t521 = _hc3[1]*_t95;
  const double _t522 = _t267*_t302;
  const double _t523 = _hc3[15]*_t468;
  const double _t524 = _hc3[1]*_t523;
  const double _t525 = _t233*_t86;
  const double _t526 = _t319*_t525;
  const double _t527 = _t10*_t397;
  const double _t528 = _t239*_t466;
  const double _t529 = _t14*_t367*_t528;
  const double _t530 = _hc3[0]*_t137*_t71;
  const double _t531 = _t10*_t83;
  const double _t532 = 0.12e2*_t3;
  const double _t533 = _hc3[15]*_t244*_t532;
  const double _t534 = _t116*_t85;
  const double _t535 = _t230*_t56;
  const double _t536 = _hc3[25]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t537 = _t83*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t538 = 0.12e2*_t244*_t308;
  const double _t539 = 0.12e2*_t233;
  const double _t540 = _t244*_t468;
  const double _t541 = _t161*_t280;
  const double _t542 = _t325*_t541;
  const double _t543 = 0.12e2*_t270*_t320*_t64;
  const double _t544 = _hc3[0]*_t492;
  const double _t545 = _hc3[1]*_t450;
  const double _t546 = _hc3[1]*_t73;
  const double _t547 = _t286*_t546;
  const double _t548 = 0.36e2*_t248;
  const double _t549 = _hc3[1]*_t459;
  const double _t550 = _t289*_t71;
  const double _t551 = _t21*_t550;
  const double _t552 = _t79*_t80;
  const double _t553 = 0.18e2*_t285;
  const double _t554 = _t343*_t91;
  const double _t555 = 0.24e2*_t358;
  const double _t556 = 0.12e2*_t251;
  const double _t557 = _t32*_t484;
  const double _t558 = _t11*_t41;
  const double _t559 = _t266*_t558;
  const double _t560 = _t14*_t484;
  const double _t561 = _t10*_t297;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t562 = _t482*_t483;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t563 = _t544 + _t545 + _t549;
  const double _t564 = _t248*_t482;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t565 = _t247*_t562;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t566 = _hc3[1]*_t251;
  const double _t567 = _t246*_t251;
  const double _t568 = _t233*_t235;
  const double _t569 = _hc3[15]*_t337;
  const double _t570 = _t240*_t64;
  const double _t571 = 0.4e1*_t570;
  const double _t572 = _hc3[0]*_t298 + _hc3[1]*_t486 + _hc3[1]*_t569 + _hc3[16]*_t332 + _hc3[16]*_t338 + _t56*_t568 + _t56*_t571;
  const double _t573 = _hc3[1]*_t490;
  const double _t574 = _hc3[28]*_t450;
  const double _t575 = _hc3[19]*_t136;
  const double _t576 = _hc3[25]*_t575;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t577 = 0.12e2*_t43;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t578 = _hc3[19]*_t499;
  const double _t579 = _hc3[28]*_t459;
  const double _t580 = _t49*_t497;
  const double _t581 = _hc3[19]*_t476;
  const double _t582 = _hc3[5]*_t65;
  const double _t583 = _t503*_t582;
  const double _t584 = _t505*_t582;
  const double _t585 = _t49*_t64;
  const double _t586 = _t509*_t585;
  const double _t587 = _t512*_t585;
  const double _t588 = _hc3[0]*_t468;
  const double _t589 = _hc3[19]*_t588;
  const double _t590 = _t49*_t517;
  const double _t591 = _hc3[5]*_t520;
  const double _t592 = _hc3[5]*_t523;
  const double _t593 = _hc3[5]*_t527;
  const double _t594 = _t230*_t49;
  const double _t595 = _hc3[0]*_t575;
  const double _t596 = _hc3[5]*_t450;
  const double _t597 = _t286*_t442;
  const double _t598 = _hc3[5]*_t459;
  const double _t599 = _t21*_t71;
  const double _t600 = _t377*_t599;
  const double _t601 = _t133*_t80;
  const double _t602 = _t155*_t343;
  const double _t603 = _t365*_t558;
  const double _t604 = _t10*_t380;
  const double _t605 = _t377*_t562;
  const double _t606 = _t595 + _t596 + _t598;
  const double _t607 = _hc3[5]*_t251;
  const double _t608 = _t152*_t487;
  const double _t609 = _hc3[0]*_t424 + _hc3[15]*_t436 + _hc3[19]*_t338 + _hc3[5]*_t486 + _hc3[5]*_t569 + _t49*_t568 + _t49*_t571;
  const double _t610 = _hc3[5]*_t490;
  const double _t611 = _hc3[31]*_t332;
  const double _t612 = ((_hc3[25]) * (_hc3[25]))*_t136;
  const double _t613 = _t66*((0.3e1 / 0.2e1)*_hc1[14] + (0.3e1 / 0.2e1)*_hc2[14]);
  const double _t614 = 0.8e1*_t452*_t455;
  const double _t615 = _t233*_t454;
  const double _t616 = _t302*_t615;
  const double _t617 = _hc3[31]*_t338;
  const double _t618 = 0.24e2*_t494;
  const double _t619 = _t308*_t618;
  const double _t620 = 0.12e2*_t461;
  const double _t621 = _t233*_t620;
  const double _t622 = _t161*_t463*_t511;
  const double _t623 = _t279*_t382;
  const double _t624 = _t508*_t623;
  const double _t625 = _t396*((0.1e1 / 0.2e1)*_hc1[9] + (0.1e1 / 0.2e1)*_hc2[9]);
  const double _t626 = 0.3e1*_t470;
  const double _t627 = _t508*_t626;
  const double _t628 = _t528*_t623;
  const double _t629 = _t464*(_hc1[12] - _hc2[12]);
  const double _t630 = _t528*_t626;
  const double _t631 = _t233*_t240*_t301;
  const double _t632 = _t303*_t570;
  const double _t633 = 0.3e1*_t1*_t240*_t452;
  const double _t634 = _t514*_t570;
  const double _t635 = _hc3[0]*_t323;
  const double _t636 = _t10*_t116;
  const double _t637 = _hc3[0]*_hc3[25];
  const double _t638 = 0.4e1*_t244;
  const double _t639 = _t532*_t637;
  const double _t640 = 0.12e2*_t231;
  const double _t641 = _t308*_t311;
  const double _t642 = 0.6e1*_t234;
  const double _t643 = 0.6e1*_t241;
  const double _t644 = _hc3[0]*_t332;
  const double _t645 = 0.4e1*_t67;
  const double _t646 = _t251*_t343;
  const double _t647 = _t487*_t599;
  const double _t648 = _t4*_t41;
  const double _t649 = _t648*(_t644 + _t645 - 0.4e1*_t68);
  const double _t650 = 0.3e1*_t565;
  const double _t651 = -0.3e1*_t249 + _t473 + _t474 + _t477 + _t478 + _t479;
  const double _t652 = 0.2e1*_t487;
  const double _t653 = 0.3e1*_t487;
  const double _t654 = _t10*_t490;
  const double _t655 = 0.3e1*_t291;
  const double _t656 = _hc3[0]*_t570*_t95 + _hc3[31]*_t120 + _t303*_t308 + 0.2e1*_t453 + 0.2e1*_t465 + 0.2e1*_t467 + _t470*_t516 - 0.2e1*_t488 + _t494*_t532 + _t615*_t95 + _t620*_t64;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t657 = _hc0[5]*params->gammac;
  const double _t658 = 0.2e1*_hc3[0]*_hc3[35]*_t3 - _t657;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t659 = _t10*_t658;
  const double _t660 = _t659*_t69;
  const double _t661 = _t658*_t87;
  const double _t662 = _hc3[36]*_t69;
  const double _t663 = _hc3[35]*_t165;
  const double _t664 = _t662 + _t663;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t665 = _hc3[36]*_t6;
  const double _t666 = 0.12e2*_hc3[35];
  const double _t667 = 0.12e2*_hc3[36];
  const double _t668 = _t658*_t85;
  const double _t669 = _t10*_t664;
  const double _t670 = _hc3[1]*_t669;
  const double _t671 = _hc3[1]*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t672 = _t12*_t666;
  const double _t673 = 0.96e2*_hc3[35];
  const double _t674 = _t1*_t673;
  const double _t675 = _t127*_t673;
  const double _t676 = _hc3[0]*_t668;
  const double _t677 = _t25*_t658;
  const double _t678 = _t664*_t85;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t679 = _hc3[39]*_t69;
  const double _t680 = _hc3[35]*_t171;
  const double _t681 = _t679 + _t680;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t682 = _hc3[39]*_t165;
  const double _t683 = _hc3[36]*_t171;
  const double _t684 = _t682 + _t683;
  const double _t685 = _t10*_t681;
  const double _t686 = _hc3[5]*_t669;
  const double _t687 = _hc3[1]*_t87;
  const double _t688 = _hc3[5]*_t87;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t689 = 0.32e2*_t156;
  const double _t690 = 0.48e2*_t159;
  const double _t691 = _t23*_t674;
  const double _t692 = 0.48e2*_t668;
  const double _t693 = _t51*_t658;
  const double _t694 = _t121*_t684;
  const double _t695 = _t681*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t696 = _hc3[5]*_t92;
  const double _t697 = _hc3[39]*_t6;
  const double _t698 = _hc3[39]*_t1;
  const double _t699 = _hc3[5]*_t685;
  const double _t700 = _hc3[5]*_t123;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t701 = _t58*_t658;
  const double _t702 = _t60*_t658;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t703 = _hc3[15]*_t8;
  const double _t704 = _hc3[35]*_t77;
  const double _t705 = _t10*_t67;
  const double _t706 = _hc3[35]*_t69;
  const double _t707 = _hc0[6]*params->gammac;
  const double _t708 = _hc3[35]*_t89 + _hc3[45]*_t69 + _t704 - _t707;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t709 = _hc3[35]*_t8;
  const double _t710 = _hc3[0]*_hc3[35];
  const double _t711 = _hc3[15]*_t710;
  const double _t712 = _hc3[35]*_t76;
  const double _t713 = _hc3[1]*_t712;
  const double _t714 = 0.4e1*_hc3[35];
  const double _t715 = _hc3[1]*_t267;
  const double _t716 = _t668*_t73;
  const double _t717 = _t21*_t658;
  const double _t718 = _t717*_t80;
  const double _t719 = _t79*_t86;
  const double _t720 = _hc3[35]*_t1;
  const double _t721 = 0.8e1*_t537;
  const double _t722 = _t10*_t708;
  const double _t723 = _t343*_t658;
  const double _t724 = _hc3[1]*_t658;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t725 = _t246*_t658;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t726 = _hc3[35]*_t7;
  const double _t727 = _hc3[16]*_t726 + _hc3[36]*_t77 + _hc3[36]*_t89 + _hc3[45]*_t165 + _hc3[46]*_t69 + _t713;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t728 = _hc3[46]*_t190;
  const double _t729 = _hc3[36]*_t93;
  const double _t730 = _hc3[36]*_t13;
  const double _t731 = _hc3[15]*_t714;
  const double _t732 = _hc3[35]*_t306*_t73;
  const double _t733 = _hc3[0]*_t666;
  const double _t734 = 0.16e2*_hc3[35];
  const double _t735 = _t311*_t668;
  const double _t736 = _t1*_t668;
  const double _t737 = 0.16e2*_t736;
  const double _t738 = _t325*_t658;
  const double _t739 = 0.20e2*_t718;
  const double _t740 = _t32*_t658;
  const double _t741 = 0.24e2*_t106;
  const double _t742 = 0.16e2*_t546;
  const double _t743 = _t534*_t710;
  const double _t744 = _t1*_t402;
  const double _t745 = 0.4e1*_t85;
  const double _t746 = _t247*_t745;
  const double _t747 = _hc3[1]*_hc3[36];
  const double _t748 = _t1*_t747;
  const double _t749 = 0.48e2*_hc3[35]*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t750 = _hc3[36]*_t120;
  const double _t751 = _hc3[35]*_t190;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t752 = _t720*_t85;
  const double _t753 = _t708*_t85;
  const double _t754 = _t7*_t723;
  const double _t755 = _t247*_t658;
  const double _t756 = _t345*_t755;
  const double _t757 = _t347*_t755;
  const double _t758 = _hc3[1]*_t717;
  const double _t759 = _hc3[1]*_t664;
  const double _t760 = _t14*_t724;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t761 = _t246*_t664;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t762 = _hc3[1]*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t763 = _hc3[5]*_t712;
  const double _t764 = _hc3[5]*_t267;
  const double _t765 = _hc3[5]*_t718;
  const double _t766 = _t64*_t86;
  const double _t767 = _t327*_t365;
  const double _t768 = _hc3[5]*_t658;
  const double _t769 = _hc3[19]*_t726 + _hc3[39]*_t77 + _hc3[39]*_t89 + _hc3[45]*_t171 + _hc3[48]*_t69 + _t763;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t770 = _hc3[39]*_t8;
  const double _t771 = _hc3[36]*_t8;
  const double _t772 = _hc3[19]*_t710;
  const double _t773 = _t149*_t710;
  const double _t774 = _hc3[1]*_t76;
  const double _t775 = _hc3[5]*_t76;
  const double _t776 = 0.4e1*_t715;
  const double _t777 = 0.4e1*_t764;
  const double _t778 = _t266*_t668;
  const double _t779 = _t10*_t684;
  const double _t780 = _t658*_t741;
  const double _t781 = _t266*_t73;
  const double _t782 = _t365*_t73;
  const double _t783 = _t280*_t719;
  const double _t784 = _hc3[5]*_t664;
  const double _t785 = _t280*_t766;
  const double _t786 = _t365*_t720;
  const double _t787 = _t377*_t717;
  const double _t788 = _t289*_t717;
  const double _t789 = _t343*_t681;
  const double _t790 = _t343*_t664;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t791 = _t418*_t724;
  const double _t792 = _t418*_t768;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t793 = _hc3[1]*_t419;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t794 = _t246*_t681;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t795 = _hc3[39]*_t7;
  const double _t796 = _hc3[36]*_t7;
  const double _t797 = _hc3[1]*_t84;
  const double _t798 = _hc3[5]*_t84;
  const double _t799 = _hc3[39]*_t197;
  const double _t800 = _hc3[48]*_t696;
  const double _t801 = _hc3[39]*_hc3[5];
  const double _t802 = _hc3[5]*_t681;
  const double _t803 = _hc3[5]*_t698;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t804 = _hc3[39]*_t120;
  const double _t805 = _hc3[35]*_t696;
  const double _t806 = _t371*_t720;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t807 = _hc3[5]*_t120;
  const double _t808 = _t447*_t768;
  const double _t809 = _hc3[5]*_t121;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t810 = _hc3[45]*_t242;
  const double _t811 = _hc3[35]*_t257;
  const double _t812 = _hc3[45]*_t237;
  const double _t813 = _hc3[35]*_t260;
  const double _t814 = _t264*_t710;
  const double _t815 = _hc3[45]*_t120;
  const double _t816 = _hc3[35]*_t242;
  const double _t817 = _hc3[35]*_t237;
  const double _t818 = _hc0[7]*params->gammac;
  const double _t819 = _hc3[25]*_t726 + _hc3[51]*_t69 + _t810 + _t811 + _t812 + _t813 + _t814 - _t818;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t820 = _hc3[46]*_t242;
  const double _t821 = _hc3[45]*_t93;
  const double _t822 = _hc3[46]*_t237;
  const double _t823 = _hc3[35]*_t256;
  const double _t824 = _hc3[1]*_t823;
  const double _t825 = _hc3[45]*_t386;
  const double _t826 = _hc3[35]*_t236;
  const double _t827 = _hc3[16]*_t826;
  const double _t828 = 0.8e1*_hc3[15]*_hc3[35]*_t81;
  const double _t829 = _hc3[0]*_t264;
  const double _t830 = _hc3[1]*_t714;
  const double _t831 = _hc3[35]*_t264;
  const double _t832 = _hc3[1]*_t831;
  const double _t833 = 0.8e1*_t668;
  const double _t834 = _hc3[1]*_t718;
  const double _t835 = _t100*_t161;
  const double _t836 = _t270*_t717;
  const double _t837 = _hc3[46]*_t120;
  const double _t838 = _hc3[45]*_t190;
  const double _t839 = _hc3[36]*_t242;
  const double _t840 = _hc3[35]*_t93;
  const double _t841 = _hc3[35]*_t100;
  const double _t842 = _t113*_t841;
  const double _t843 = _hc3[36]*_t237;
  const double _t844 = _hc3[35]*_t386;
  const double _t845 = 0.24e2*_t755;
  const double _t846 = 0.12e2*_t354;
  const double _t847 = _t1*_t286;
  const double _t848 = _t248*_t666*_t847;
  const double _t849 = _hc3[1]*_t708;
  const double _t850 = _t10*_t727;
  const double _t851 = _t284*_t483;
  const double _t852 = _t32*_t755;
  const double _t853 = _t483*_t559;
  const double _t854 = _t354*_t658;
  const double _t855 = _t246*_t708;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t856 = _t562*_t658;
  const double _t857 = _t482*_t658;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t858 = _t247*_t857;
  const double _t859 = _t487*_t717;
  const double _t860 = _hc3[48]*_t242;
  const double _t861 = _hc3[45]*_t197;
  const double _t862 = _hc3[45]*_t200;
  const double _t863 = _hc3[48]*_t237;
  const double _t864 = _hc3[19]*_t826;
  const double _t865 = _hc3[5]*_t823;
  const double _t866 = _hc3[45]*_t389;
  const double _t867 = _hc3[5]*_t831;
  const double _t868 = _hc3[48]*_t120;
  const double _t869 = _hc3[39]*_t242;
  const double _t870 = _hc3[35]*_t197;
  const double _t871 = _hc3[45]*_t696;
  const double _t872 = _hc3[39]*_t237;
  const double _t873 = _hc3[35]*_t389;
  const double _t874 = _hc3[5]*_t708;
  const double _t875 = _t10*_t769;
  const double _t876 = _t483*_t852;
  const double _t877 = _t483*_t603;
  const double _t878 = _hc3[51]*_t450;
  const double _t879 = _hc3[45]*_t472;
  const double _t880 = _t497*_t710;
  const double _t881 = _hc3[45]*_t499;
  const double _t882 = _hc3[51]*_t459;
  const double _t883 = _hc3[35]*_t65;
  const double _t884 = _t503*_t883;
  const double _t885 = _hc3[45]*_t476;
  const double _t886 = _t505*_t883;
  const double _t887 = _t64*_t710;
  const double _t888 = _t509*_t887;
  const double _t889 = _t512*_t887;
  const double _t890 = _t517*_t710;
  const double _t891 = _hc3[45]*_t588;
  const double _t892 = _hc3[35]*_t523;
  const double _t893 = _hc3[35]*_t244;
  const double _t894 = _hc3[45]*_t136;
  const double _t895 = _hc3[0]*_t894;
  const double _t896 = _hc3[35]*_t450;
  const double _t897 = _hc3[35]*_t459;
  const double _t898 = _t343*_t708;
  const double _t899 = _t10*_t819;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t900 = _hc3[35]*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t901 = _t483*_t649;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t902 = _hc3[0]*_hc3[55];
  const double _t903 = ((_hc3[35]) * (_hc3[35]));
  const double _t904 = _t7*_t903;
  const double _t905 = _hc0[9]*params->gammac;
  const double _t906 = _hc3[55]*_t69;
  const double _t907 = _t904 - _t905 + _t906;
  const double _t908 = 0.4e1*_hc3[0]*_hc3[35]*_t3 - 0.2e1*_t657;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t909 = _hc3[35]*_t92;
  const double _t910 = _hc3[36]*_t909;
  const double _t911 = 0.4e1*_t903;
  const double _t912 = _hc3[0]*_t911;
  const double _t913 = _hc3[1]*_t720;
  const double _t914 = 0.16e2*_t913;
  const double _t915 = _t10*_t907;
  const double _t916 = _t717*_t908;
  const double _t917 = _hc3[56]*_t69;
  const double _t918 = _hc3[55]*_t165;
  const double _t919 = _t910 + _t917 + _t918;
  const double _t920 = _t750 + _t751;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t921 = _hc3[56]*_t190;
  const double _t922 = ((_hc3[36]) * (_hc3[36]))*_t92;
  const double _t923 = 0.32e2*_t710;
  const double _t924 = 0.12e2*_t902;
  const double _t925 = _t306*_t903;
  const double _t926 = _t323*_t659;
  const double _t927 = _t692*_t710;
  const double _t928 = _t745*_t908;
  const double _t929 = _t658*_t673;
  const double _t930 = _hc3[35]*_t323;
  const double _t931 = _t85*_t907;
  const double _t932 = _t7*_t916;
  const double _t933 = _t658*_t908;
  const double _t934 = _t345*_t933;
  const double _t935 = _t347*_t933;
  const double _t936 = _t664*_t908;
  const double _t937 = _hc3[1]*_t936;
  const double _t938 = 0.2e1*_t920;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t939 = _hc3[39]*_t909;
  const double _t940 = _hc3[58]*_t69;
  const double _t941 = _hc3[55]*_t171;
  const double _t942 = _t939 + _t940 + _t941;
  const double _t943 = _t804 + _t805;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t944 = _hc3[36]*_t92;
  const double _t945 = _hc3[39]*_t944;
  const double _t946 = _t383*_t710;
  const double _t947 = _hc3[39]*_t190;
  const double _t948 = _hc3[36]*_t696;
  const double _t949 = _t371*_t736;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t950 = _t246*_t908;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t951 = _t681*_t908;
  const double _t952 = _t21*_t284;
  const double _t953 = _t717*_t943;
  const double _t954 = _t21*_t936;
  const double _t955 = _t717*_t920;
  const double _t956 = _hc3[1]*_t418;
  const double _t957 = _hc3[5]*_t418;
  const double _t958 = _hc3[58]*_t696;
  const double _t959 = ((_hc3[39]) * (_hc3[39]))*_t92;
  const double _t960 = _hc3[5]*_t720;
  const double _t961 = _hc3[5]*_t951;
  const double _t962 = 0.2e1*_t943;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t963 = _hc3[45]*_t909;
  const double _t964 = _t76*_t902;
  const double _t965 = _t76*_t903;
  const double _t966 = _t10*_t904;
  const double _t967 = -0.2e1*_t707 + _t815 + _t816 + _t817;
  const double _t968 = _hc0[10]*params->gammac;
  const double _t969 = _hc3[55]*_t89 + _hc3[61]*_t69 + _t963 + _t964 + _t965 - _t968;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t970 = _hc3[55]*_t8;
  const double _t971 = _hc3[46]*_t909;
  const double _t972 = _hc3[45]*_t944;
  const double _t973 = _hc3[15]*_t902;
  const double _t974 = _hc3[56]*_t77;
  const double _t975 = _hc3[55]*_t774;
  const double _t976 = _t81*_t911;
  const double _t977 = _t668*_t841;
  const double _t978 = _t10*_t70;
  const double _t979 = _t56*_t903;
  const double _t980 = 0.8e1*_t113;
  const double _t981 = _t458*_t80;
  const double _t982 = _t21*_t67;
  const double _t983 = _t67*_t717;
  const double _t984 = _t286*_t720;
  const double _t985 = _t724*_t984;
  const double _t986 = _t708*_t908;
  const double _t987 = _t717*_t967;
  const double _t988 = _t343*_t907;
  const double _t989 = _t740*_t908;
  const double _t990 = _t14*_t933;
  const double _t991 = _t246*_t907;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t992 = _t857*_t908;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t993 = _hc3[55]*_t7;
  const double _t994 = _hc3[48]*_t909;
  const double _t995 = _hc3[39]*_hc3[45]*_t92;
  const double _t996 = _hc3[58]*_t77;
  const double _t997 = _hc3[55]*_t775;
  const double _t998 = _t768*_t908;
  const double _t999 = _hc3[5]*_t907;
  const double _t1000 = _t21*_t951;
  const double _t1001 = _t21*_t986;
  const double _t1002 = _t483*_t989;
  const double _t1003 = _hc3[61]*_t242;
  const double _t1004 = _hc3[51]*_t909;
  const double _t1005 = ((_hc3[45]) * (_hc3[45]))*_t92;
  const double _t1006 = _t256*_t902;
  const double _t1007 = _hc3[61]*_t237;
  const double _t1008 = _hc3[55]*_t260;
  const double _t1009 = _hc3[35]*_hc3[45];
  const double _t1010 = _t1009*_t337;
  const double _t1011 = _t256*_t903;
  const double _t1012 = _t264*_t902;
  const double _t1013 = _t264*_t903;
  const double _t1014 = _hc3[51]*_t120;
  const double _t1015 = _hc3[45]*_t332;
  const double _t1016 = _hc3[35]*_t486;
  const double _t1017 = _t568*_t710;
  const double _t1018 = _hc3[45]*_t338;
  const double _t1019 = _hc3[35]*_t569;
  const double _t1020 = _t571*_t710;
  const double _t1021 = _hc3[61]*_t120;
  const double _t1022 = _hc3[55]*_t242;
  const double _t1023 = _hc3[45]*_t930;
  const double _t1024 = _t236*_t902;
  const double _t1025 = _t236*_t903;
  const double _t1026 = _hc3[45]*_t635;
  const double _t1027 = _hc3[35]*_t722;
  const double _t1028 = _hc3[35]*_t723;
  const double _t1029 = _t10*_t969;
  const double _t1030 = _hc3[0]*_t930;
  const double _t1031 = 0.2e1*_t967;
  const double _t1032 = 0.2e1*_t562;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1033 = _hc3[35]*_t136;
  const double _t1034 = _hc3[55]*_t1033;
  const double _t1035 = _t136*_t902;
  const double _t1036 = _t136*_t903;
  const double _t1037 = _hc0[12]*params->gammac;
  const double _t1038 = _hc3[65]*_t69;
  const double _t1039 = _t1034 - _t1037 + _t1038;
  const double _t1040 = _hc3[0]*_t1033;
  const double _t1041 = _hc3[55]*_t120 + _t903*_t92 - 0.2e1*_t905;
  const double _t1042 = 0.2e1*_t950;
  const double _t1043 = 0.6e1*_hc3[0]*_hc3[35]*_t3 - 0.3e1*_t657;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1044 = _hc3[56]*_t1033;
  const double _t1045 = _hc3[36]*_t136;
  const double _t1046 = _hc3[55]*_t1045;
  const double _t1047 = _hc3[35]*_hc3[55];
  const double _t1048 = _hc3[0]*_t1047;
  const double _t1049 = _t136*_t659;
  const double _t1050 = _hc3[0]*_t1049;
  const double _t1051 = _hc3[55]*_t1049;
  const double _t1052 = _t532*_t659;
  const double _t1053 = _hc3[35]*_t1052;
  const double _t1054 = 0.24e2*_hc3[55]*_t736;
  const double _t1055 = _hc3[0]*_t1045;
  const double _t1056 = _hc3[1]*_t1033;
  const double _t1057 = 0.24e2*_t931;
  const double _t1058 = _t10*_t1040;
  const double _t1059 = _hc3[1]*_t907;
  const double _t1060 = _t446*_t908;
  const double _t1061 = _t1041*_t717;
  const double _t1062 = _t447*_t908;
  const double _t1063 = _t1043*_t989;
  const double _t1064 = _t1043*_t933;
  const double _t1065 = _t1064*_t14;
  const double _t1066 = _t1043*_t482;
  const double _t1067 = _t1043*_t857;
  const double _t1068 = _hc3[58]*_t1033;
  const double _t1069 = _hc3[39]*_t136;
  const double _t1070 = _hc3[55]*_t1069;
  const double _t1071 = _hc3[0]*_t1069;
  const double _t1072 = _hc3[5]*_t1033;
  const double _t1073 = _hc3[61]*_t1033;
  const double _t1074 = _hc3[55]*_t894;
  const double _t1075 = _hc3[65]*_t77;
  const double _t1076 = _t458*_t65;
  const double _t1077 = _t1047*_t1076;
  const double _t1078 = _t1076*_t659;
  const double _t1079 = _t907*_t908;
  const double _t1080 = _t1079*_t21;
  const double _t1081 = _hc3[65]*_t930;
  const double _t1082 = ((_hc3[55]) * (_hc3[55]))*_t136;
  const double _t1083 = _t532*_t915;
  const double _t1084 = _t532*_t916;
#endif

  const double f = -_t4*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc3[1]*_t9 - _t13*_t15;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_t16*_t8 - _t17*_t18 - _t20*_t24;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = -_hc3[0]*_t27 - _t28*_t29 - _t30*_t35;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = -_t26*_t36 - _t36*_t38 - _t36*_t40 - _t36*_t42;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc3[5]*_t9 - _t15*_t43;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc3[5]*_t44 - _t18*_t45 - _t46*_t47;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = -_t48*_t49 - _t50*_t51 - _t51*_t52;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = -_hc3[5]*_t27 - _hc3[5]*_t28*_t37 - _t40*_t53 - _t42*_t53;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_t18*_t55 - _t46*_t54 - _t54*_t8;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = -_t26*_t57 - _t50*_t58 - _t52*_t58;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = -_t20*_t39*_t54 - _t38*_t59 - _t42*_t59 - _t48*_t54;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc3[0]*_t61 - _t50*_t60 - _t52*_t60;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = -_hc3[1]*_t61 - _t38*_t62 - _t40*_t62 - _t42*_t62;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -_t26*_t63 - _t38*_t63 - _t40*_t63 - _t42*_t63;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc3[15]*_t9 - _t6*_t67 - _t71*_t72;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc3[15]*_t44 - _hc3[16]*_t9 - _t6*_t78 - _t72*_t91 - _t73*_t74 - _t79*_t82 - _t83*_t84 - _t83*_t87;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = -_t1*_t99 - _t100*_t102 - _t104*_t6 - _t105*_t18 - _t108*_t109 - _t110*_t72 - _t111*_t112 - _t113*_t115 - _t116*_t118 - _t119*_t121 - _t119*_t123 - _t6*_t94 - _t95*_t96;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = -_hc3[1]*_t110*_t138 - 0.48e2*_hc3[16]*_t102 - 0.36e2*_hc3[16]*_t96 - _t110*_t137*_t56 - _t124*_t25 - _t125*_t28 - _t128*_t25 - _t129*_t131 - _t129*_t132 - _t135*_t30 - _t139*_t30 - _t140*_t142 - _t140*_t143 - _t144*_t91 - _t145*_t146 - _t147*_t91;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc3[15]*_t148 - _hc3[19]*_t9 - _t149*_t73 - _t150*_t6 - _t151*_t64 - _t152*_t84 - _t152*_t87 - _t155*_t72;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = -_hc3[16]*_t148 - _hc3[16]*_t158 - _hc3[19]*_t44 - _t100*_t159 - _t108*_t164*_t64 - _t113*_t168 - _t116*_t169 - _t156*_t95 - _t157*_t74 - _t160*_t6 - _t162*_t163 - _t165*_t166 - _t173*_t72 - _t174*_t84 - _t174*_t87 - _t175*_t84 - _t175*_t87;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = -_hc3[19]*_t176 - _hc3[19]*_t179 - _hc3[5]*_t101*_t178 - _t105*_t182 - _t115*_t195 - _t121*_t189 - _t123*_t189 - _t126*_t181 - _t132*_t183 - _t134*_t183*_t184 - _t142*_t188 - _t143*_t188 - _t145*_t193 - _t155*_t192 - _t155*_t196 - _t175*_t191 - _t177*_t95 - _t180*_t51 - _t185*_t84 - _t185*_t87 - _t186*_t187 - _t194*_t91 - _t26*_t49*_t97;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = -_t100*_t201 - _t112*_t204 - _t113*_t210 - _t116*_t211 - _t121*_t212 - _t123*_t212 - _t157*_t200 - _t162*_t205 - _t198*_t6 - _t199*_t95 - _t203*_t6 - _t207*_t64 - _t208*_t72;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = -_hc3[16]*_t214 - _hc3[16]*_t216 - 0.32e2*_hc3[19]*_t159 - _t121*_t220 - _t123*_t220 - _t128*_t58 - _t132*_t58*_t64 - 0.48e2*_t135*_t58 - _t142*_t219 - _t143*_t219 - _t145*_t210 - _t155*_t194 - _t180*_t58 - _t186*_t57 - _t191*_t212 - _t193*_t195 - 0.24e2*_t205*_t217 - _t213*_t26*_t47 - _t215*_t95 - _t218*_t84 - _t218*_t87 - _t221*_t91 - _t222*_t91;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = -0.36e2*_hc3[19]*_t199 - 0.48e2*_hc3[19]*_t201 - _hc3[5]*_t138*_t208 - _t124*_t60 - _t125*_t223 - _t128*_t60 - _t131*_t224 - _t132*_t224 - _t135*_t225 - _t137*_t208*_t49 - _t139*_t225 - _t142*_t226 - _t143*_t226 - _t155*_t227 - _t155*_t229 - _t195*_t228;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc3[25]*_t9 - _t232*_t6 - _t234*_t6 - _t238*_t6 - _t241*_t6 - _t243*_t244 - _t244*_t245 - _t246*_t248 - _t251*_t72;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = -_hc3[1]*_t288 - _hc3[1]*_t293 - _hc3[1]*_t294 - _hc3[25]*_t255 - _hc3[25]*_t44 - _hc3[26]*_t9 - _t13*_t254 - _t233*_t262 - _t243*_t282 - _t244*_t273 - _t244*_t274 - _t244*_t277 - _t245*_t282 - _t252*_t6 - _t258*_t6 - _t259*_t6 - _t261*_t6 - _t265*_t6 - _t266*_t268 - _t269*_t272 - _t275*_t276 - _t278*_t281 - _t283*_t284 - _t289*_t290 - _t291*_t91 - _t297*_t72;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = -_hc3[25]*_t179 - _hc3[26]*_t305 - _t103*_t18*_t319 - _t105*_t311 - _t109*_t184*_t336 - 0.8e1*_t109*_t321 - _t110*_t291 - _t111*_t313*_t80 - _t114*_t307 - _t114*_t346 - _t115*_t358 - 0.32e2*_t119*_t275 - _t119*_t333 - _t119*_t339 - _t119*_t351 - _t119*_t355 - _t12*_t301*_t97 - _t121*_t359 - _t123*_t359 - _t16*_t326 - _t16*_t344 - _t17*_t253 - _t17*_t303 - _t178*_t327 - _t192*_t251 - _t196*_t251 - _t20*_t314 - _t20*_t348 - _t243*_t322 - _t244*_t324 - _t244*_t330 - _t245*_t322 - _t278*_t353 - _t282*_t323*_t331 - _t290*_t342 - _t299*_t6 - _t300*_t6 - _t309*_t6 - _t310*_t6 - _t312*_t97 - _t315*_t6 - _t317*_t318 - _t328*_t329 - _t334*_t335 - 0.16e2*_t341*_t91 - _t349*_t350 - _t356*_t357 - _t72*(_t299 + _t300 + _t309 + _t310 + _t315);
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = -_hc3[25]*_t148 - _hc3[25]*_t158 - _hc3[28]*_t9 - _hc3[5]*_t288 - _hc3[5]*_t293 - _hc3[5]*_t294 - _t113*_t372 - _t151*_t233 - _t152*_t374 - _t155*_t291 - _t243*_t375 - _t244*_t369 - _t244*_t370 - _t244*_t373 - _t245*_t375 - _t254*_t43 - _t268*_t365 - _t283*_t376 - _t290*_t377 - _t360*_t6 - _t361*_t6 - _t362*_t6 - _t363*_t6 - _t364*_t6 - _t366*_t368 - _t380*_t72;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = -_hc3[15]*_t131*_t47*_t64 - _hc3[15]*_t200*_t331 - _hc3[16]*_t403 - _hc3[19]*_t384 - _hc3[19]*_t391 - _hc3[25]*_t385 - _hc3[26]*_t148 - _hc3[26]*_t158 - _hc3[28]*_t255 - _hc3[28]*_t44 - _t10*_t398*_t47 - _t145*_t372 - _t155*_t410 - _t156*_t302 - _t157*_t402 - _t163*_t313 - _t164*_t314 - _t164*_t348 - _t164*_t399 - _t167*_t307 - _t167*_t346 - _t168*_t358 - _t173*_t291 - 0.16e2*_t174*_t275 - _t174*_t416 - _t174*_t419 - _t175*_t374 - _t175*_t416 - _t175*_t419 - _t243*_t406 - _t244*_t400 - _t244*_t401 - _t244*_t405 - _t245*_t406 - _t251*_t421 - _t253*_t45 - _t267*_t392 - _t273*_t375 - _t274*_t375 - _t277*_t375 - _t282*_t369 - _t282*_t370 - _t282*_t373 - _t283*_t411 - _t289*_t420 - _t290*_t412 - _t292*_t411 - _t318*_t395 - _t326*_t47 - _t329*_t404 - _t335*_t407 - _t356*_t377 - _t377*_t413 - _t377*_t417 - _t381*_t6 - _t387*_t6 - _t388*_t6 - _t390*_t6 - _t393*_t6 - _t408*_t409 - _t414*_t415 - _t414*_t418 - _t422*_t84 - _t422*_t87 - _t423*_t84 - _t423*_t87 - _t72*(_hc3[26]*_t171 + _hc3[28]*_t165 + _t381 + _t387 + _t388 + _t390 + _t393);
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = -_hc3[0]*_t375*_t436 - _hc3[19]*_t427 - _hc3[25]*_t216 - _hc3[28]*_t428 - _t121*_t449 - _t123*_t449 - 0.32e2*_t195*_t442 - _t204*_t398 - _t205*_t313 - _t206*_t348 - _t206*_t399 - _t207*_t233 - _t208*_t291 - _t209*_t307 - _t209*_t346 - _t210*_t358 - _t212*_t333 - _t212*_t339 - _t212*_t351 - _t212*_t355 - 0.16e2*_t212*_t443 - _t221*_t251 - _t222*_t251 - _t243*_t435 - _t244*_t437 - _t244*_t439 - _t245*_t435 - _t253*_t55 - _t290*_t444 - _t303*_t55 - _t311*_t432 - _t312*_t429 - _t318*_t434 - _t326*_t54 - 0.32e2*_t327*_t429 - _t329*_t438 - _t335*_t440 - _t344*_t54 - _t408*_t441 - _t420*_t448 - _t425*_t6 - _t426*_t6 - _t430*_t6 - _t431*_t6 - _t433*_t6 - _t445*_t446 - _t445*_t447 - _t72*(_t425 + _t426 + _t430 + _t431 + _t433);
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc3[31]*_t9 - _t244*_t473 - _t244*_t477 - _t244*_t478 - _t244*_t479 - _t251*_t485 - _t283*_t480 - _t283*_t481 - _t290*_t487 - _t292*_t480 - _t292*_t481 - _t451*_t6 - _t453*_t6 - _t457*_t6 - _t460*_t6 - _t462*_t6 - _t465*_t6 - _t467*_t6 - _t469*_t6 - _t471*_t6 - _t475*_t71 - _t482*_t484 - _t490*_t72;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = -_hc3[1]*_t522 - _hc3[1]*_t526 - _hc3[16]*_t533 - _hc3[26]*_t530 - _hc3[31]*_t255 - _hc3[31]*_t44 - _hc3[32]*_t9 - _t10*_t272*_t463 - _t165*_t529 - _t217*_t515 - _t262*_t452 - _t278*_t280*_t539 - _t278*_t543 - _t282*_t473 - _t282*_t477 - _t282*_t478 - _t282*_t479 - _t283*_t544 - _t283*_t545 - _t283*_t549 - _t284*_t557 - _t290*_t572 - _t292*_t544 - _t292*_t545 - _t292*_t549 - _t297*_t485 - _t32*_t552*_t553 - _t331*_t538 - _t341*_t556 - _t351*_t566 - _t355*_t566 - _t356*_t487 - _t357*_t567 - _t413*_t487 - _t417*_t487 - _t472*_t531 - _t475*_t91 - _t476*_t531 - _t480*_t551 - _t480*_t554 - _t480*_t561 - _t481*_t551 - _t481*_t554 - _t481*_t561 - _t491*_t6 - _t493*_t6 - _t495*_t496 - _t498*_t6 - _t499*_t531 - _t500*_t6 - _t501*_t6 - _t504*_t6 - _t506*_t6 - _t507*_t6 - _t510*_t6 - _t513*_t6 - _t518*_t6 - _t519*_t6 - _t520*_t521 - _t521*_t527 - _t524*_t6 - _t534*_t535 - 0.24e2*_t536*_t537 - _t540*_t56 - _t542*_t83 - _t546*_t555 - _t547*_t548 - _t550*_t562 - _t559*_t560 - _t563*_t564 - _t565*_t91 - _t573*_t84 - _t573*_t87 - _t72*(_hc3[31]*_t165 + _hc3[32]*_t69 + _t491 + _t493 + _t498 + _t500 + _t501 + _t504 + _t506 + _t507 + _t510 + _t513 + _t518 + _t519 + _t524);
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = -_hc3[19]*_t533 - _hc3[28]*_t530 - _hc3[31]*_t148 - _hc3[31]*_t158 - _hc3[33]*_t9 - _hc3[5]*_t368*_t463 - _hc3[5]*_t443*_t556 - _hc3[5]*_t522 - _hc3[5]*_t526 - _hc3[5]*_t534*_t536 - _hc3[5]*_t553*_t601 - _t14*_t152*_t543 - _t151*_t452 - _t152*_t340*_t539 - _t152*_t542 - _t155*_t475 - _t155*_t565 - _t166*_t472 - _t166*_t476 - _t166*_t499 - _t171*_t529 - _t213*_t538 - _t283*_t595 - _t283*_t596 - _t283*_t598 - _t290*_t609 - _t292*_t595 - _t292*_t596 - _t292*_t598 - _t351*_t607 - _t355*_t607 - _t375*_t473 - _t375*_t477 - _t375*_t478 - _t375*_t479 - _t376*_t557 - _t380*_t485 - _t415*_t608 - _t418*_t608 - _t420*_t487 - _t442*_t555 - _t448*_t567 - _t480*_t600 - _t480*_t602 - _t480*_t604 - _t481*_t600 - _t481*_t602 - _t481*_t604 - _t49*_t540 - _t495*_t577 - _t515*_t585 - _t534*_t594 - _t548*_t597 - _t560*_t603 - _t564*_t606 - _t574*_t6 - _t576*_t6 - _t578*_t6 - _t579*_t6 - _t580*_t6 - _t581*_t6 - _t583*_t6 - _t584*_t6 - _t586*_t6 - _t587*_t6 - _t589*_t6 - _t590*_t6 - _t591*_t95 - _t592*_t6 - _t593*_t95 - _t605*_t71 - _t610*_t84 - _t610*_t87 - _t72*(_hc3[31]*_t171 + _hc3[33]*_t69 + _t574 + _t576 + _t578 + _t579 + _t580 + _t581 + _t583 + _t584 + _t586 + _t587 + _t589 + _t590 + _t592);
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = -_hc3[31]*_t244*_t635 - _hc3[34]*_t9 - _t116*_t367*_t461 - _t233*_t455*_t636 - 0.8e1*_t240*_t244*_t470 - _t244*_t3*_t618 - _t251*_t650 - _t283*_t639 - _t283*_t640 - _t283*_t641 - _t283*_t642 - _t283*_t643 - _t290*_t656 - _t292*_t639 - _t292*_t640 - _t292*_t641 - _t292*_t642 - _t292*_t643 - _t3*_t301*_t646 - _t308*_t636*_t637 - _t382*_t570*_t636 - _t453*_t638 - _t465*_t638 - _t467*_t638 - _t484*_t649 - _t490*_t655 - _t557*_t644 - _t557*_t645 - _t562*_t652*_t71 - _t564*_t651 - _t567*_t653 - _t6*_t611 - _t6*_t612 - _t6*_t613 - _t6*_t614 - _t6*_t616 - _t6*_t617 - _t6*_t619 - _t6*_t621 - _t6*_t622 - _t6*_t624 - _t6*_t625 - _t6*_t627 - _t6*_t628 - _t6*_t629 - _t6*_t630 - _t6*_t631 - _t6*_t632 - _t6*_t633 - _t6*_t634 - _t644*_t647 - _t644*_t654 - _t645*_t647 - _t645*_t654 - 0.8e1*_t646*_t67 - _t72*(-_hc0[4]*params->gammac + _hc3[34]*_t69 + _t611 + _t612 + _t613 + _t614 + _t616 + _t617 + _t619 + _t621 + _t622 + _t624 + _t625 + _t627 + _t628 + _t629 + _t630 + _t631 + _t632 + _t633 + _t634);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc3[35]*_t9 - _t658*_t72;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc3[1]*_t660 - _hc3[1]*_t661 - _hc3[35]*_t255 - _hc3[35]*_t44 - _hc3[36]*_t9 - _t664*_t72;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = -_hc3[35]*_t179 - _t115*_t668 - _t120*_t670 - _t190*_t665 - _t192*_t658 - _t196*_t658 - _t304*_t667 - _t664*_t671 - _t666*_t96;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = -0.96e2*_hc3[36]*_t102 - 0.60e2*_hc3[36]*_t96 - _t142*_t677 - _t143*_t677 - _t144*_t664 - _t146*_t678 - _t147*_t664 - _t25*_t672 - _t25*_t675 - _t28*_t674 - _t30*_t676;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc3[35]*_t148 - _hc3[35]*_t158 - _hc3[39]*_t9 - _hc3[5]*_t660 - _hc3[5]*_t661 - _t681*_t72;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = -_hc3[35]*_t385 - _hc3[36]*_t148 - _hc3[36]*_t158 - _hc3[39]*_t255 - _hc3[39]*_t44 - _t156*_t666 - _t168*_t668 - _t284*_t685 - _t411*_t659 - _t421*_t658 - _t664*_t688 - _t681*_t687 - _t684*_t72 - _t686*_t69;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = -_hc3[1]*_t694 - _hc3[36]*_t689 - _hc3[36]*_t690 - _hc3[39]*_t176 - _hc3[39]*_t179 - _t115*_t695 - _t142*_t693 - _t143*_t693 - _t177*_t666 - _t181*_t673 - _t187*_t692 - _t190*_t686 - _t192*_t681 - _t193*_t678 - _t194*_t664 - _t196*_t681 - _t51*_t691 - _t671*_t684;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc3[35]*_t216 - _t120*_t699 - _t199*_t666 - _t210*_t668 - _t221*_t658 - _t222*_t658 - _t577*_t698 - _t681*_t700 - _t696*_t697;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = -_hc3[36]*_t214 - _hc3[36]*_t216 - _hc3[39]*_t689 - _hc3[39]*_t690 - _hc3[5]*_t694 - _t142*_t701 - _t143*_t701 - _t190*_t699 - _t193*_t695 - _t194*_t681 - _t210*_t678 - _t215*_t666 - _t221*_t664 - _t222*_t664 - _t57*_t692 - _t58*_t675 - _t58*_t691 - _t684*_t700;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -0.60e2*_hc3[39]*_t199 - 0.96e2*_hc3[39]*_t201 - _t142*_t702 - _t143*_t702 - _t223*_t674 - _t225*_t676 - _t227*_t681 - _t228*_t695 - _t229*_t681 - _t60*_t672 - _t60*_t675;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc3[35]*_t703 - _hc3[45]*_t9 - _t244*_t706 - _t291*_t658 - _t6*_t704 - _t658*_t705 - _t659*_t70 - _t708*_t72;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = -_hc3[16]*_t709 - _hc3[36]*_t703 - _hc3[45]*_t255 - _hc3[45]*_t44 - _hc3[46]*_t9 - _t244*_t662 - _t244*_t663 - _t266*_t716 - _t282*_t706 - _t284*_t722 - _t284*_t723 - _t289*_t725 - _t291*_t664 - _t419*_t724 - _t6*_t713 - _t659*_t78 - _t659*_t88 - _t659*_t90 - _t664*_t705 - _t665*_t77 - _t669*_t70 - _t687*_t708 - _t711*_t74 - _t714*_t715 - _t718*_t719 - _t72*_t727 - _t720*_t721;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = -_hc3[36]*_t191*_t71 - _hc3[36]*_t744 - _hc3[45]*_t176 - _hc3[45]*_t179 - _hc3[46]*_t305 - _t104*_t659 - _t105*_t733 - _t109*_t740*_t741 - _t114*_t756 - _t115*_t753 - 0.16e2*_t119*_t752 - _t16*_t732 - _t16*_t735 - _t16*_t743 - _t16*_t754 - _t17*_t731 - _t192*_t708 - _t196*_t708 - _t20*_t757 - _t273*_t669 - _t274*_t669 - _t277*_t669 - _t282*_t750 - _t282*_t751 - _t301*_t730 - _t317*_t734 - _t322*_t706 - _t328*_t738 - _t328*_t749 - _t334*_t739 - _t342*_t725 - _t350*_t758 - _t351*_t759 - _t353*_t760 - _t355*_t759 - _t357*_t761 - _t386*_t665 - _t410*_t664 - _t6*_t728 - _t6*_t729 - _t659*_t94 - _t667*_t715 - _t671*_t727 - _t678*_t742 - _t710*_t99 - _t72*(_hc3[36]*_t386 + _t728 + _t729) - _t727*_t762 - _t737*_t97 - _t746*_t748;
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = -_hc3[19]*_t709 - _hc3[35]*_t767 - _hc3[39]*_t703 - _hc3[45]*_t148 - _hc3[45]*_t158 - _hc3[48]*_t9 - _t149*_t711 - _t150*_t659 - _t153*_t659 - _t154*_t659 - _t244*_t679 - _t244*_t680 - _t291*_t681 - _t365*_t716 - _t375*_t706 - _t376*_t722 - _t376*_t723 - _t377*_t725 - _t419*_t768 - _t6*_t763 - _t681*_t705 - _t685*_t70 - _t688*_t708 - _t697*_t77 - _t714*_t764 - _t72*_t769 - _t765*_t766;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = -_hc3[16]*_t770 - _hc3[16]*_t773 - _hc3[19]*_t771 - _hc3[36]*_t149*_t382 - _hc3[36]*_t767 - _hc3[36]*_t777 - _hc3[39]*_t382*_t74 - _hc3[39]*_t776 - 0.12e2*_hc3[45]*_t156 - _hc3[45]*_t385 - _hc3[46]*_t148 - _hc3[46]*_t158 - _hc3[48]*_t255 - _hc3[48]*_t44 - _t145*_t786 - _t150*_t669 - _t153*_t669 - _t154*_t669 - _t157*_t778 - _t160*_t659 - _t163*_t64*_t733 - _t164*_t757 - _t167*_t756 - _t168*_t753 - _t170*_t659 - _t172*_t659 - 0.8e1*_t174*_t752 - _t244*_t682 - _t244*_t683 - _t282*_t679 - _t282*_t680 - _t284*_t787 - _t284*_t789 - _t289*_t792 - _t289*_t794 - _t291*_t684 - _t375*_t662 - _t375*_t663 - _t376*_t788 - _t376*_t790 - _t377*_t761 - _t377*_t791 - _t392*_t736 - _t395*_t734 - _t404*_t738 - _t404*_t749 - _t406*_t706 - _t407*_t739 - _t409*_t780 - _t411*_t722 - _t411*_t723 - _t412*_t725 - _t419*_t784 - _t421*_t708 - _t45*_t731 - _t47*_t732 - _t47*_t735 - _t47*_t743 - _t665*_t775 - _t678*_t782 - _t681*_t783 - _t681*_t793 - _t684*_t705 - _t685*_t78 - _t685*_t88 - _t685*_t90 - _t687*_t769 - _t688*_t727 - _t695*_t781 - _t697*_t774 - _t698*_t721 - _t70*_t779 - _t72*(_hc3[16]*_t795 + _hc3[19]*_t796 + _hc3[36]*_t775 + _hc3[39]*_t774 + _hc3[46]*_t171 + _hc3[48]*_t165) - _t727*_t798 - _t74*_t772 - _t769*_t797 - _t784*_t785;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = -_hc3[39]*_t244*_t696 - _hc3[39]*_t427 - _hc3[45]*_t214 - _hc3[45]*_t216 - _hc3[48]*_t428 - _t113*_t371*_t698 - _t195*_t806 - _t198*_t659 - _t200*_t772 - _t203*_t659 - _t206*_t757 - _t209*_t756 - _t210*_t753 - _t221*_t708 - _t222*_t708 - 0.12e2*_t267*_t801 - _t351*_t802 - _t355*_t802 - _t369*_t685 - _t370*_t685 - _t372*_t695 - _t373*_t685 - _t374*_t802 - _t375*_t804 - _t375*_t805 - _t377*_t808 - _t389*_t697 - _t429*_t737 - _t432*_t733 - _t434*_t734 - _t435*_t706 - _t438*_t738 - _t438*_t749 - _t440*_t739 - _t441*_t780 - _t444*_t725 - _t448*_t794 - _t54*_t732 - _t54*_t735 - _t54*_t743 - _t54*_t754 - _t55*_t731 - _t6*_t799 - _t6*_t800 - _t700*_t769 - _t72*(_hc3[39]*_t389 + _t799 + _t800) - _t746*_t803 - _t769*_t809 - _t787*_t807;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc3[25]*_t709 - _hc3[51]*_t9 - _t232*_t659 - _t234*_t659 - _t238*_t659 - _t241*_t659 - _t243*_t722 - _t243*_t723 - _t244*_t815 - _t244*_t816 - _t244*_t817 - _t245*_t722 - _t245*_t723 - _t250*_t659 - _t283*_t706 - _t292*_t706 - _t485*_t708 - _t487*_t725 - _t565*_t658 - _t6*_t810 - _t6*_t811 - _t6*_t812 - _t6*_t813 - _t6*_t814 - _t72*_t819;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = -_hc3[1]*_t848 - _hc3[25]*_t710*_t74 - _hc3[25]*_t771 - _hc3[26]*_t709 - _hc3[35]*_t276*_t541 - _hc3[45]*_t384 - _hc3[45]*_t391 - _hc3[45]*_t744 - _hc3[51]*_t255 - _hc3[51]*_t44 - _hc3[52]*_t9 - _t217*_t828 - _t232*_t669 - _t234*_t669 - _t238*_t669 - _t239*_t719*_t836 - _t241*_t669 - _t243*_t788 - _t243*_t790 - _t243*_t850 - _t244*_t837 - _t244*_t838 - _t244*_t839 - _t244*_t840 - _t244*_t843 - _t244*_t844 - _t245*_t788 - _t245*_t790 - _t245*_t850 - _t250*_t669 - _t252*_t659 - _t257*_t665 - _t258*_t659 - _t259*_t659 - _t260*_t665 - _t261*_t659 - _t265*_t659 - _t266*_t358*_t720 - _t273*_t722 - _t273*_t723 - _t274*_t722 - _t274*_t723 - _t277*_t722 - _t277*_t723 - _t282*_t815 - _t282*_t816 - _t282*_t817 - _t283*_t662 - _t283*_t663 - _t284*_t859 - _t289*_t856 - _t292*_t662 - _t292*_t663 - _t295*_t659 - _t296*_t659 - _t351*_t849 - _t355*_t849 - _t357*_t855 - _t410*_t708 - _t485*_t727 - _t487*_t761 - _t487*_t791 - _t520*_t830 - _t525*_t834 - _t527*_t830 - _t535*_t833 - _t536*_t778 - _t547*_t845 - _t551*_t706 - _t552*_t740*_t846 - _t554*_t706 - _t56*_t842 - _t561*_t706 - _t563*_t858 - _t565*_t664 - _t572*_t725 - _t6*_t820 - _t6*_t821 - _t6*_t822 - _t6*_t824 - _t6*_t825 - _t6*_t827 - _t6*_t832 - _t665*_t829 - _t687*_t819 - _t72*(_hc3[25]*_t796 + _hc3[26]*_t726 + _hc3[36]*_t257 + _hc3[36]*_t260 + _hc3[36]*_t829 + _hc3[51]*_t165 + _hc3[52]*_t69 + _t820 + _t821 + _t822 + _t824 + _t825 + _t827 + _t832) - _t742*_t753 - _t797*_t819 - _t834*_t835 - _t851*_t852 - _t853*_t854;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = -_hc3[25]*_t770 - _hc3[25]*_t773 - _hc3[28]*_t709 - _hc3[45]*_t267*_t365 - _hc3[45]*_t403 - _hc3[5]*_t848 - _hc3[51]*_t148 - _hc3[51]*_t158 - _hc3[53]*_t9 - _t152*_t541*_t734 - _t232*_t685 - _t234*_t685 - _t238*_t685 - _t241*_t685 - _t243*_t787 - _t243*_t789 - _t243*_t875 - _t244*_t868 - _t244*_t869 - _t244*_t870 - _t244*_t871 - _t244*_t872 - _t244*_t873 - _t245*_t787 - _t245*_t789 - _t245*_t875 - _t250*_t685 - _t257*_t697 - _t260*_t697 - _t283*_t679 - _t283*_t680 - _t292*_t679 - _t292*_t680 - _t351*_t874 - _t355*_t874 - _t358*_t786 - _t360*_t659 - _t361*_t659 - _t362*_t659 - _t363*_t659 - _t364*_t659 - _t365*_t536*_t668 - _t366*_t766*_t836 - _t369*_t722 - _t369*_t723 - _t370*_t722 - _t370*_t723 - _t372*_t753 - _t373*_t722 - _t373*_t723 - _t374*_t874 - _t375*_t815 - _t375*_t816 - _t375*_t817 - _t376*_t859 - _t376*_t876 - _t378*_t659 - _t379*_t659 - _t382*_t862 - _t448*_t855 - _t485*_t769 - _t487*_t792 - _t487*_t794 - _t49*_t842 - _t525*_t765 - _t565*_t681 - _t585*_t828 - _t591*_t714 - _t593*_t714 - _t594*_t833 - _t597*_t845 - _t6*_t860 - _t6*_t861 - _t6*_t863 - _t6*_t864 - _t6*_t865 - _t6*_t866 - _t6*_t867 - _t600*_t706 - _t601*_t768*_t846 - _t602*_t706 - _t604*_t706 - _t605*_t658 - _t606*_t858 - _t609*_t725 - _t688*_t819 - _t697*_t829 - _t72*(_hc3[25]*_t795 + _hc3[28]*_t726 + _hc3[39]*_t257 + _hc3[39]*_t260 + _hc3[39]*_t829 + _hc3[51]*_t171 + _hc3[53]*_t69 + _t860 + _t861 + _t863 + _t864 + _t865 + _t866 + _t867) - _t765*_t835 - _t798*_t819 - _t854*_t877;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = -_hc3[0]*_hc3[45]*_t538 - _hc3[31]*_t709 - _hc3[45]*_t533 - _hc3[51]*_t530 - _hc3[54]*_t9 - _t283*_t895 - _t283*_t896 - _t283*_t897 - _t292*_t895 - _t292*_t896 - _t292*_t897 - _t382*_t532*_t898 - _t451*_t659 - _t453*_t659 - _t457*_t659 - _t460*_t659 - _t462*_t659 - _t465*_t659 - _t467*_t659 - _t469*_t659 - _t471*_t659 - _t472*_t893 - _t473*_t722 - _t473*_t723 - _t474*_t723 - _t475*_t708 - _t476*_t893 - _t477*_t722 - _t477*_t723 - _t478*_t722 - _t478*_t723 - _t479*_t722 - _t479*_t723 - _t480*_t859 - _t480*_t876 - _t480*_t899 - _t481*_t859 - _t481*_t876 - _t481*_t899 - _t489*_t659 - _t499*_t893 - _t540*_t710 - _t557*_t706 - _t6*_t878 - _t6*_t879 - _t6*_t880 - _t6*_t881 - _t6*_t882 - _t6*_t884 - _t6*_t885 - _t6*_t886 - _t6*_t888 - _t6*_t889 - _t6*_t890 - _t6*_t891 - _t6*_t892 - _t646*_t900 - _t647*_t706 - _t650*_t708 - _t651*_t858 - _t652*_t856 - _t653*_t855 - _t654*_t706 - _t655*_t819 - _t656*_t725 - 0.6e1*_t67*_t898 - _t72*(-_hc0[8]*params->gammac + _hc3[31]*_t726 + _hc3[54]*_t69 + _t878 + _t879 + _t880 + _t881 + _t882 + _t884 + _t885 + _t886 + _t888 + _t889 + _t890 + _t891 + _t892) - _t755*_t901;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t6*_t904 - _t659*_t900 - _t72*_t907 - _t725*_t908 - _t8*_t902;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = -_hc3[55]*_t255 - _hc3[55]*_t44 - _hc3[56]*_t9 - _t13*_t912 - _t284*_t915 - _t284*_t916 - _t6*_t910 - _t659*_t750 - _t659*_t751 - _t668*_t914 - _t669*_t900 - _t687*_t907 - _t72*_t919 - _t725*_t920 - _t761*_t908 - _t791*_t908;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = -_hc3[36]*_t635*_t669 - _hc3[55]*_t179 - _hc3[56]*_t305 - _t114*_t925 - _t114*_t934 - _t115*_t931 - _t120*_t758*_t920 - _t16*_t927 - _t16*_t932 - _t17*_t911 - _t17*_t924 - _t192*_t907 - _t196*_t907 - _t20*_t935 - _t328*_t929 - _t446*_t937 - _t447*_t724*_t920 - _t447*_t937 - _t6*_t921 - _t6*_t922 - _t670*_t930 - _t671*_t919 - 0.32e2*_t678*_t913 - _t72*(_t921 + _t922) - _t730*_t923 - 0.40e2*_t736*_t747 - _t747*_t926 - _t748*_t928 - _t761*_t938 - _t762*_t919;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc3[55]*_t148 - _hc3[55]*_t158 - _hc3[58]*_t9 - _t376*_t915 - _t376*_t916 - _t43*_t912 - _t6*_t939 - _t659*_t804 - _t659*_t805 - _t668*_t806 - _t685*_t900 - _t688*_t907 - _t72*_t942 - _t725*_t943 - _t792*_t908 - _t794*_t908;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = -0.16e2*_hc3[1]*_t668*_t698 - _hc3[36]*_t200*_t710 - _hc3[36]*_t949 - _hc3[39]*_t946 - _hc3[55]*_t385 - _hc3[56]*_t148 - _hc3[56]*_t158 - _hc3[58]*_t255 - _hc3[58]*_t44 - _t164*_t935 - _t167*_t925 - _t167*_t934 - _t168*_t931 - _t284*_t953 - _t376*_t954 - _t376*_t955 - _t404*_t929 - _t411*_t915 - _t411*_t916 - _t421*_t907 - _t45*_t911 - _t45*_t924 - _t47*_t927 - _t6*_t945 - _t659*_t947 - _t659*_t948 - _t669*_t804 - _t669*_t805 - _t678*_t806 - _t684*_t950 - _t685*_t750 - _t685*_t751 - _t687*_t942 - _t688*_t919 - _t695*_t914 - _t72*(_hc3[56]*_t171 + _hc3[58]*_t165 + _t945) - _t725*(_t947 + _t948) - _t761*_t943 - _t779*_t900 - _t791*_t943 - _t792*_t920 - _t794*_t920 - _t797*_t942 - _t798*_t919 - _t936*_t957 - _t951*_t952 - _t951*_t956;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -_hc3[39]*_t43*_t923 - _hc3[39]*_t635*_t685 - _hc3[55]*_t216 - _hc3[58]*_t428 - _t206*_t935 - _t209*_t925 - _t209*_t934 - _t210*_t931 - _t221*_t907 - _t222*_t907 - _t438*_t929 - _t446*_t961 - _t447*_t961 - _t54*_t927 - _t54*_t932 - _t55*_t911 - _t55*_t924 - _t6*_t958 - _t6*_t959 - 0.40e2*_t668*_t803 - 0.32e2*_t695*_t960 - _t699*_t930 - _t700*_t942 - _t72*(_t958 + _t959) - _t794*_t962 - _t801*_t926 - _t803*_t928 - _t807*_t953 - _t808*_t943 - _t809*_t942;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc3[55]*_t703 - _hc3[61]*_t9 - _t244*_t906 - _t291*_t907 - _t6*_t963 - _t6*_t964 - _t6*_t965 - _t659*_t815 - _t659*_t816 - _t659*_t817 - _t67*_t916 - _t70*_t915 - _t70*_t916 - _t705*_t907 - _t708*_t950 - _t71*_t966 - _t72*_t969 - _t722*_t900 - _t723*_t900 - _t725*_t967 - _t856*_t908;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = -_hc3[1]*_hc3[45]*_t737 - _hc3[16]*_t970 - _hc3[45]*_t946 - _hc3[55]*_t1*_t721 - _hc3[55]*_t776 - _hc3[56]*_t703 - _hc3[61]*_t255 - _hc3[61]*_t44 - _hc3[62]*_t9 - _t161*_t734*_t834 - _t217*_t976 - _t244*_t910 - _t244*_t917 - _t244*_t918 - 0.24e2*_t247*_t985 - _t282*_t906 - _t284*_t987 - _t284*_t988 - _t289*_t991 - _t291*_t919 - _t32*_t760*_t908*_t981 - _t521*_t847*_t933 - _t56*_t977 - _t562*_t936 - _t563*_t992 - _t6*_t971 - _t6*_t972 - _t6*_t974 - _t6*_t975 - _t659*_t837 - _t659*_t838 - _t659*_t839 - _t659*_t840 - _t659*_t843 - _t659*_t844 - _t665*_t826 - _t669*_t815 - _t669*_t816 - _t669*_t817 - _t687*_t969 - _t70*_t954 - _t70*_t955 - _t705*_t919 - _t72*(_hc3[16]*_t993 + _hc3[36]*_t826 + _hc3[56]*_t89 + _hc3[61]*_t165 + _hc3[62]*_t69 + _t971 + _t972 + _t974 + _t975) - _t722*_t750 - _t722*_t751 - _t723*_t750 - _t723*_t751 - _t725*(_t837 + _t838 + _t839 + _t840 + _t843 + _t844) - _t727*_t950 - _t74*_t973 - _t753*_t914 - _t761*_t967 - _t78*_t915 - _t78*_t916 - _t781*_t931 - _t783*_t907 - _t788*_t900 - _t790*_t900 - _t791*_t967 - _t793*_t907 - _t797*_t969 - _t850*_t900 - _t851*_t989 - _t853*_t990 - _t855*_t920 - _t856*_t920 - _t88*_t915 - _t88*_t916 - _t90*_t915 - _t90*_t916 - _t91*_t966 - _t919*_t978 - _t920*_t983 - _t936*_t982 - _t952*_t986 - _t956*_t986 - _t979*_t980;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = -_hc3[19]*_t970 - _hc3[35]*_t161*_t371*_t718 - _hc3[45]*_t949 - _hc3[5]*_t14*_t981*_t989 - _hc3[55]*_t767 - _hc3[55]*_t777 - _hc3[58]*_t703 - _hc3[61]*_t148 - _hc3[61]*_t158 - _hc3[63]*_t9 - _t1000*_t70 - _t1001*_t376 - _t1002*_t376 - _t149*_t973 - _t150*_t915 - _t150*_t916 - _t153*_t915 - _t153*_t916 - _t154*_t915 - _t154*_t916 - _t155*_t966 - _t244*_t939 - _t244*_t940 - _t244*_t941 - _t286*_t845*_t960 - _t291*_t942 - _t375*_t906 - _t376*_t987 - _t376*_t988 - _t377*_t991 - _t419*_t999 - _t49*_t903*_t980 - _t49*_t977 - _t562*_t951 - _t585*_t976 - _t6*_t994 - _t6*_t995 - _t6*_t996 - _t6*_t997 - _t606*_t992 - _t659*_t868 - _t659*_t869 - _t659*_t870 - _t659*_t871 - _t659*_t872 - _t659*_t873 - _t685*_t815 - _t685*_t816 - _t685*_t817 - _t688*_t969 - _t697*_t826 - _t70*_t953 - _t705*_t942 - _t710*_t862 - _t72*(_hc3[19]*_t993 + _hc3[39]*_t826 + _hc3[58]*_t89 + _hc3[61]*_t171 + _hc3[63]*_t69 + _t994 + _t995 + _t996 + _t997) - _t722*_t804 - _t722*_t805 - _t723*_t804 - _t723*_t805 - _t725*(_t868 + _t869 + _t870 + _t871 + _t872 + _t873) - _t753*_t806 - _t769*_t950 - _t782*_t931 - _t785*_t999 - _t787*_t900 - _t789*_t900 - _t792*_t967 - _t794*_t967 - _t798*_t969 - _t847*_t95*_t998 - _t855*_t943 - _t856*_t943 - _t875*_t900 - _t877*_t990 - _t942*_t978 - _t943*_t983 - _t951*_t982 - _t957*_t986;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = -_hc3[25]*_t970 - _hc3[64]*_t9 - _t1001*_t243 - _t1001*_t245 - _t1002*_t243 - _t1002*_t245 - _t1003*_t6 - _t1004*_t6 - _t1005*_t6 - _t1006*_t6 - _t1007*_t6 - _t1008*_t6 - _t1010*_t6 - _t1011*_t6 - _t1012*_t6 - _t1013*_t6 - _t1014*_t659 - _t1015*_t659 - _t1016*_t659 - _t1017*_t659 - _t1018*_t659 - _t1019*_t659 - _t1020*_t659 - _t1021*_t244 - _t1022*_t244 - _t1023*_t244 - _t1024*_t244 - _t1025*_t244 - _t1026*_t722 - _t1026*_t723 - _t1027*_t332 - _t1027*_t338 - _t1028*_t332 - _t1028*_t338 - _t1029*_t243 - _t1029*_t245 - _t1030*_t898 - _t1031*_t855 - _t1031*_t856 - _t1032*_t986 - _t232*_t915 - _t232*_t916 - _t234*_t915 - _t234*_t916 - _t238*_t915 - _t238*_t916 - _t241*_t915 - _t241*_t916 - _t243*_t987 - _t243*_t988 - _t245*_t987 - _t245*_t988 - _t250*_t915 - _t250*_t916 - _t283*_t904 - _t283*_t906 - _t292*_t904 - _t292*_t906 - _t485*_t969 - _t487*_t991 - _t565*_t907 - _t651*_t992 - _t72*(-_hc0[11]*params->gammac + _hc3[25]*_t993 + _hc3[64]*_t69 + _t1003 + _t1004 + _t1005 + _t1006 + _t1007 + _t1008 + _t1010 + _t1011 + _t1012 + _t1013) - _t725*(_t1014 + _t1015 + _t1016 + _t1017 + _t1018 + _t1019 + _t1020 - 0.2e1*_t818) - _t819*_t950 - _t859*_t900 - _t876*_t900 - _t899*_t900 - _t901*_t933;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc3[65]*_t9 - _t1034*_t6 - _t1035*_t659 - _t1036*_t659 - _t1039*_t72 - _t1040*_t915 - _t1040*_t916 - _t1041*_t725 - _t1042*_t907 - _t1043*_t992;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = -_hc3[1]*_t1051 - _hc3[1]*_t1054 - _hc3[36]*_t1053 - _hc3[56]*_t1050 - _hc3[65]*_t255 - _hc3[65]*_t44 - _hc3[66]*_t9 - _t1035*_t669 - _t1036*_t669 - _t1039*_t687 - _t1039*_t797 - _t1040*_t954 - _t1040*_t955 - _t1041*_t761 - _t1041*_t791 - _t1042*_t919 - _t1044*_t6 - _t1046*_t6 - _t1048*_t496 - _t1055*_t915 - _t1055*_t916 - _t1056*_t915 - _t1056*_t916 - _t1057*_t913 - _t1058*_t919 - _t1059*_t1060 - _t1059*_t1062 - _t1061*_t284 - _t1063*_t284 - _t1065*_t559 - _t1066*_t936 - _t1067*_t920 - 0.24e2*_t668*_t979 - _t72*(_hc3[65]*_t165 + _hc3[66]*_t69 + _t1044 + _t1046) - _t725*(_hc3[36]*_t930 + _hc3[55]*_t190 + _hc3[56]*_t120) - 0.36e2*_t908*_t985 - _t938*_t991 - _t992*(_t1055 + _t1056);
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc3[39]*_t1053 - _hc3[5]*_t1051 - _hc3[5]*_t1054 - _hc3[58]*_t1050 - _hc3[65]*_t148 - _hc3[65]*_t158 - _hc3[67]*_t9 - _t1000*_t1040 - _t1035*_t685 - _t1036*_t685 - _t1039*_t688 - _t1039*_t798 - _t1040*_t953 - _t1041*_t792 - _t1041*_t794 - _t1042*_t942 - _t1048*_t577 - _t1057*_t960 - _t1058*_t942 - _t1060*_t999 - _t1061*_t376 - _t1062*_t999 - _t1063*_t376 - _t1065*_t603 - _t1066*_t951 - _t1067*_t943 - _t1068*_t6 - _t1070*_t6 - _t1071*_t915 - _t1071*_t916 - _t1072*_t915 - _t1072*_t916 - _t182*_t668*_t903 - _t72*(_hc3[65]*_t171 + _hc3[67]*_t69 + _t1068 + _t1070) - _t725*(_hc3[39]*_t930 + _hc3[55]*_t696 + _hc3[58]*_t120) - _t962*_t991 - 0.36e2*_t984*_t998 - _t992*(_t1071 + _t1072);
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = -_hc3[55]*_t450*_t659 - _hc3[61]*_t1050 - _hc3[65]*_t703 - _hc3[68]*_t9 - _t1001*_t1040 - _t1002*_t1040 - _t1009*_t1052 - _t1029*_t1040 - _t1031*_t991 - _t1032*_t1079 - _t1034*_t244 - _t1035*_t722 - _t1035*_t723 - _t1036*_t722 - _t1036*_t723 - _t1038*_t244 - _t1039*_t291 - _t1039*_t705 - _t1039*_t978 - _t1040*_t987 - _t1040*_t988 - _t1041*_t855 - _t1041*_t856 - _t1041*_t983 - _t1042*_t969 - _t1061*_t70 - _t1063*_t67 - _t1063*_t70 - _t1064*_t649 - _t1066*_t986 - _t1067*_t967 - _t1073*_t6 - _t1074*_t6 - _t1075*_t6 - _t1077*_t6 - _t1078*_t902 - _t1078*_t903 - _t1080*_t243 - _t1080*_t245 - _t72*(-_hc0[13]*params->gammac + _hc3[65]*_t89 + _hc3[68]*_t69 + _t1073 + _t1074 + _t1075 + _t1077) - _t725*(_t1021 + _t1022 + _t1023 + _t1024 + _t1025 - 0.2e1*_t968) - _t895*_t915 - _t895*_t916 - _t896*_t915 - _t896*_t916 - _t897*_t915 - _t897*_t916 - _t992*(-0.3e1*_t707 + _t895 + _t896 + _t897);
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc3[65]*_t635*_t659 - _hc3[69]*_t9 - _t10*_t1030*_t1039 - _t1030*_t1061 - _t1030*_t1063 - 0.3e1*_t1039*_t950 - 0.2e1*_t1041*_t1067 - 0.3e1*_t1041*_t991 - 0.24e2*_t1047*_t3*_t659 - _t1064*_t648*(0.8e1*_hc3[0]*_hc3[35]*_t3 - 0.4e1*_t657) - 0.3e1*_t1066*_t1079 - 0.16e2*_t1080*_t3*_t710 - _t1081*_t6 - _t1082*_t6 - _t1083*_t902 - _t1083*_t903 - _t1084*_t902 - _t1084*_t903 - _t72*(-_hc0[14]*params->gammac + _hc3[69]*_t69 + _t1081 + _t1082) - _t725*(_hc3[65]*_t120 - 0.2e1*_t1037 + _t1047*_t532) - _t992*(_t1035 + _t1036 - 0.3e1*_t905);
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_Ec(const xc_func_type *p, double rs, double z, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[70];
  case21_uc(p, rs, z, xs0, xs1, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = cbspline(_hc0[0], 0.1e1, params);
  const double _t3 = _hc1[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = cbspline(_hc0[0], 0.2e1, params);
  const double _t6 = _hc1[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = cbspline(_hc0[0], 0.3e1, params);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = 0.3e1*_t6;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[0]*cbspline(_hc0[0], 0.4e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.2e1*_t6;
  const double _t17 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc0[6]*_t10;
  const double _t19 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc0[1]*_hc0[5];
  const double _t21 = _t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc0[9]*_t6;
  const double _t25 = 0.2e1*_t15;
  const double _t26 = _t23*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t29 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _t12*_t28;
  const double _t31 = _hc0[1]*_hc0[9];
  const double _t32 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = _hc1[1]*_t2;
  const double _t34 = _hc0[15]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc1[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc0[1]*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 0.3e1*_t37;
  const double _t39 = _hc0[16]*_t10;
  const double _t40 = 0.3e1*_hc0[15];
  const double _t41 = _hc0[1]*_t9;
  const double _t42 = _t40*_t41;
  const double _t43 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[5]*_t35;
  const double _t45 = _hc0[15]*_t9;
  const double _t46 = _hc0[2]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = 0.2e1*_hc0[6];
  const double _t48 = _hc0[6]*_t16;
  const double _t49 = _hc0[2]*_hc0[5];
  const double _t50 = _hc0[5]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = 0.2e1*_hc0[15];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _hc0[6]*_t51;
  const double _t53 = 0.2e1*_hc0[16];
  const double _t54 = _hc0[5]*_t27;
  const double _t55 = _hc0[1]*_t23;
  const double _t56 = 0.2e1*_hc0[19];
  const double _t57 = _t12*_t55;
  const double _t58 = _hc0[19]*_t10;
  const double _t59 = 0.3e1*_t44;
  const double _t60 = _t32*_t40;
  const double _t61 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.2e1*_t33;
  const double _t63 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc1[2]*_t2;
  const double _t65 = _hc0[15]*_t16;
  const double _t66 = _t63*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[2]*_t5;
  const double _t68 = _t35*_t51;
  const double _t69 = 0.4e1*_hc0[15];
  const double _t70 = _hc0[16]*_t41;
  const double _t71 = _t36*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc0[6]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = 0.2e1*_t37;
  const double _t74 = _hc0[16]*_t16;
  const double _t75 = _t41*_t51;
  const double _t76 = _t32*_t51;
  const double _t77 = _t12*_t63;
  const double _t78 = _hc0[19]*_t32;
  const double _t79 = _t12*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = 0.3e1*_t64;
  const double _t81 = 0.3e1*_t33;
  const double _t82 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t83 = _hc0[15]*_t10;
  const double _t84 = 0.3e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _hc1[3]*_t2;
  const double _t86 = _t40*_t67;
  const double _t87 = _hc0[15]*_t35;
  const double _t88 = 0.6e1*_t87;
  const double _t89 = _t12*_t82;
  const double _t90 = _t36*_t84;
  const double _t91 = 0.6e1*_hc0[25];
  const double _t92 = 0.4e1*_hc0[31];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t93 = _hc1[5]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc1[5]*_t5;
  const double _t95 = _hc0[35]*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _hc1[5]*_t8;
  const double _t97 = _hc0[2]*_t94;
  const double _t98 = _hc0[36]*_t10;
  const double _t99 = 0.3e1*_hc0[35];
  const double _t100 = _t41*_t99;
  const double _t101 = 0.3e1*_hc0[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _hc0[1]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc0[35]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = 0.2e1*_hc0[35];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t105 = _hc0[6]*_t104;
  const double _t106 = 0.2e1*_hc0[36];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc0[5]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.2e1*_hc0[39];
  const double _t109 = _hc0[39]*_t10;
  const double _t110 = 0.3e1*_t107;
  const double _t111 = _t32*_t99;
  const double _t112 = 0.3e1*_hc0[39];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _hc1[6]*_t2;
  const double _t114 = _hc0[15]*_t94;
  const double _t115 = _hc0[35]*_t35;
  const double _t116 = _hc0[35]*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc1[6]*_t5;
  const double _t118 = _hc0[15]*_t96;
  const double _t119 = _hc0[35]*_t36;
  const double _t120 = _hc0[15]*_hc0[35];
  const double _t121 = _hc0[39]*_t6;
  const double _t122 = _hc0[36]*_t6;
  const double _t123 = _hc0[1]*_t45;
  const double _t124 = _hc0[1]*_t103;
  const double _t125 = _hc0[5]*_t45;
  const double _t126 = _hc0[5]*_t103;
  const double _t127 = _hc0[19]*_t16;
  const double _t128 = 0.2e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = 0.2e1*_t113;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t130 = _hc1[7]*_t2;
  const double _t131 = _hc0[35]*_t67;
  const double _t132 = _t117*_t51;
  const double _t133 = _t63*_t96;
  const double _t134 = _t119*_t51;
  const double _t135 = _t103*_t51;
  const double _t136 = _hc0[35]*_t77;
  const double _t137 = 0.3e1*_t113;
  const double _t138 = 0.3e1*_hc0[25];
  const double _t139 = _hc0[45]*_t10;
  const double _t140 = _t103*_t40;
  const double _t141 = 0.3e1*_hc0[45];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t142 = 0.2e1*_t93;
  const double _t143 = ((_hc0[35]) * (_hc0[35]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t144 = _hc1[9]*_t2;
  const double _t145 = _hc0[35]*_t16;
  const double _t146 = _t143*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t147 = _hc1[9]*_t5;
  const double _t148 = 0.4e1*_hc0[35];
  const double _t149 = _t104*_t96;
  const double _t150 = 0.2e1*_t102;
  const double _t151 = _t104*_t94;
  const double _t152 = _hc0[36]*_t16;
  const double _t153 = _t104*_t41;
  const double _t154 = _t104*_t32;
  const double _t155 = _t12*_t143;
  const double _t156 = _hc1[10]*_t2;
  const double _t157 = _hc0[15]*_t147;
  const double _t158 = _hc0[55]*_t6;
  const double _t159 = _t104*_t117;
  const double _t160 = _t143*_t36;
  const double _t161 = _t104*_t118;
  const double _t162 = _hc0[15]*_t155;
  const double _t163 = 0.4e1*_hc0[45];
  const double _t164 = _hc0[45]*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = 0.3e1*_t144;
  const double _t166 = 0.3e1*_t93;
  const double _t167 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]));
  const double _t168 = _hc0[35]*_t10;
  const double _t169 = 0.3e1*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t170 = _hc1[12]*_t2;
  const double _t171 = _t147*_t99;
  const double _t172 = 0.3e1*_hc0[55];
  const double _t173 = 0.6e1*_hc0[35];
  const double _t174 = _t173*_t94;
  const double _t175 = _t12*_t167;
  const double _t176 = _t169*_t96;
  const double _t177 = 0.6e1*_hc0[55];
  const double _t178 = 0.4e1*_hc0[65];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t3;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t3 + _t4*_t6;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[2]*_t11 + _hc0[3]*_t3 + _t7*_t9;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t12 + ((_hc0[2]) * (_hc0[2]))*_t10 + 0.6e1*_hc0[2]*_t14 + 0.4e1*_hc0[3]*_t13 + _hc0[4]*_t3;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t3;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[1]*_t15 + _hc0[6]*_t3;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[2]*_t15 + _hc0[5]*_t14 + _hc0[6]*_t17 + _hc0[7]*_t3;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[2]*_t18 + 0.3e1*_hc0[2]*_t21 + _hc0[3]*_t15 + _hc0[5]*_t19 + _hc0[7]*_t11 + _hc0[8]*_t3 + _t14*_t22;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t3 + _t23*_t6;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[1]*_t24 + _hc0[1]*_t26 + _hc0[10]*_t3 + _hc0[6]*_t25;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[10]*_t17 + _hc0[11]*_t3 + _hc0[2]*_t24 + _hc0[2]*_t26 + ((_hc0[6]) * (_hc0[6]))*_t16 + 0.4e1*_hc0[6]*_t21 + _hc0[7]*_t25 + _hc0[9]*_t14 + _t23*_t27;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t3 + _hc0[9]*_t29 + _t28*_t9;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[1]*_t30 + _hc0[10]*_t29 + _hc0[12]*_t13 + _hc0[13]*_t3 + _hc0[9]*_t18 + _t22*_t26 + 0.3e1*_t31*_t32;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t15 + _hc0[14]*_t3 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t12 + ((_hc0[9]) * (_hc0[9]))*_t10 + 0.6e1*_hc0[9]*_t26;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15]*_t3 + _hc1[1]*_t1;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[1]*_t33 + _hc0[15]*_t13 + _hc0[16]*_t3;
  out[16] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[15]*_t14 + _hc0[16]*_t17 + _hc0[17]*_t3 + _hc0[2]*_t33 + _hc0[2]*_t34 + _t35*_t4;
  out[17] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc0[15]*_t19 + _hc0[17]*_t11 + _hc0[18]*_t3 + _hc0[2]*_t38 + _hc0[2]*_t39 + _hc0[2]*_t42 + _hc0[3]*_t33 + _hc0[3]*_t34 + _t14*_t43 + _t36*_t7;
  out[18] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[15]*_t15 + _hc0[19]*_t3 + _hc0[5]*_t33;
  out[19] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[1]*_t44 + _hc0[16]*_t15 + _hc0[19]*_t13 + _hc0[20]*_t3 + _hc0[6]*_t33 + _hc0[6]*_t34 + _t20*_t45;
  out[20] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc0[15]*_t54 + _hc0[16]*_t48 + _hc0[17]*_t15 + _hc0[19]*_t14 + _hc0[19]*_t46 + _hc0[2]*_t44 + _hc0[20]*_t17 + _hc0[21]*_t3 + _hc0[7]*_t33 + _hc0[7]*_t34 + _t21*_t53 + _t36*_t50 + _t37*_t47 + _t41*_t52 + _t45*_t49;
  out[21] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[15]*_t24 + _hc0[15]*_t26 + _hc0[19]*_t25 + _hc0[22]*_t3 + _hc0[9]*_t33 + _t23*_t35;
  out[22] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc0[10]*_t33 + _hc0[10]*_t34 + _hc0[15]*_t57 + _hc0[16]*_t24 + _hc0[16]*_t26 + _hc0[19]*_t48 + _hc0[20]*_t25 + _hc0[22]*_t13 + _hc0[23]*_t3 + _t21*_t56 + _t31*_t35 + _t31*_t45 + _t32*_t52 + _t36*_t55 + _t44*_t47;
  out[23] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[12]*_t33 + _hc0[12]*_t34 + _hc0[15]*_t30 + _hc0[22]*_t29 + _hc0[24]*_t3 + _hc0[9]*_t58 + _hc0[9]*_t59 + _hc0[9]*_t60 + _t26*_t61 + _t28*_t36;
  out[24] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[15]*_t62 + _hc0[25]*_t3 + _hc1[2]*_t1 + _t6*_t63;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[1]*_t64 + _hc0[1]*_t66 + _hc0[16]*_t62 + _hc0[16]*_t65 + _hc0[25]*_t13 + _hc0[26]*_t3 + _t37*_t51;
  out[26] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = ((_hc0[16]) * (_hc0[16]))*_t16 + 0.4e1*_hc0[16]*_t37 + _hc0[17]*_t62 + _hc0[17]*_t65 + _hc0[2]*_t64 + _hc0[2]*_t66 + _hc0[2]*_t68 + _hc0[25]*_t14 + _hc0[25]*_t46 + _hc0[26]*_t17 + _hc0[27]*_t3 + _t27*_t63 + _t4*_t67 + _t4*_t71 + _t69*_t70;
  out[27] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[19]*_t62 + _hc0[19]*_t65 + _hc0[25]*_t15 + _hc0[28]*_t3 + _hc0[5]*_t64 + _hc0[5]*_t66 + _t44*_t51;
  out[28] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc0[16]*_t76 + _hc0[19]*_t73 + _hc0[19]*_t74 + _hc0[19]*_t75 + _hc0[20]*_t62 + _hc0[20]*_t65 + _hc0[25]*_t21 + _hc0[25]*_t72 + _hc0[26]*_t15 + _hc0[28]*_t13 + _hc0[29]*_t3 + _hc0[6]*_t64 + _hc0[6]*_t66 + _hc0[6]*_t68 + _t20*_t67 + _t20*_t71 + _t20*_t77 + _t44*_t53;
  out[29] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = ((_hc0[19]) * (_hc0[19]))*_t16 + 0.4e1*_hc0[19]*_t44 + _hc0[22]*_t62 + _hc0[22]*_t65 + _hc0[25]*_t24 + _hc0[25]*_t26 + _hc0[28]*_t25 + _hc0[30]*_t3 + _hc0[9]*_t64 + _hc0[9]*_t66 + _hc0[9]*_t68 + _t23*_t67 + _t23*_t71 + _t63*_t79 + _t69*_t78;
  out[30] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[15]*_t80 + _hc0[25]*_t81 + _hc0[25]*_t83 + _hc0[31]*_t3 + _hc1[3]*_t1 + _t35*_t84 + _t82*_t9;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc0[1]*_t85 + _hc0[1]*_t86 + _hc0[1]*_t89 + _hc0[1]*_t90 + _hc0[16]*_t80 + _hc0[16]*_t88 + _hc0[25]*_t38 + _hc0[25]*_t39 + _hc0[25]*_t42 + _hc0[26]*_t81 + _hc0[26]*_t83 + _hc0[31]*_t13 + _hc0[32]*_t3 + _t43*_t66;
  out[32] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[19]*_t80 + _hc0[19]*_t88 + _hc0[25]*_t58 + _hc0[25]*_t59 + _hc0[25]*_t60 + _hc0[28]*_t81 + _hc0[28]*_t83 + _hc0[31]*_t15 + _hc0[33]*_t3 + _hc0[5]*_t85 + _hc0[5]*_t86 + _hc0[5]*_t89 + _hc0[5]*_t90 + _t61*_t66;
  out[33] = d4f_dz3_dxs0;
  const double d4f_dz4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t12 + ((_hc0[25]) * (_hc0[25]))*_t10 + 0.12e2*_hc0[25]*_t87 + _hc0[34]*_t3 + _hc1[4]*_t1 + _t33*_t92 + _t34*_t92 + 0.4e1*_t36*_t82 + 0.6e1*_t63*_t67 + _t64*_t91 + _t66*_t91 + _t69*_t85;
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35]*_t3 + _hc1[5]*_t1;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[1]*_t93 + _hc0[35]*_t13 + _hc0[36]*_t3;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[2]*_t93 + _hc0[35]*_t14 + _hc0[35]*_t46 + _hc0[36]*_t17 + _hc0[37]*_t3 + _t4*_t94;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0.3e1*_hc0[1]*_t97 + _hc0[2]*_t100 + _hc0[2]*_t98 + _hc0[3]*_t93 + _hc0[3]*_t95 + _hc0[35]*_t19 + _hc0[37]*_t11 + _hc0[38]*_t3 + _t101*_t14 + _t7*_t96;
  out[38] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[35]*_t15 + _hc0[39]*_t3 + _hc0[5]*_t93;
  out[39] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[35]*_t21 + _hc0[35]*_t72 + _hc0[36]*_t15 + _hc0[39]*_t13 + _hc0[40]*_t3 + _hc0[6]*_t93 + _t20*_t94;
  out[40] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[35]*_t54 + _hc0[36]*_t48 + _hc0[37]*_t15 + _hc0[39]*_t14 + _hc0[39]*_t46 + _hc0[40]*_t17 + _hc0[41]*_t3 + _hc0[5]*_t97 + _hc0[7]*_t93 + _hc0[7]*_t95 + _t102*_t47 + _t103*_t49 + _t105*_t41 + _t106*_t21 + _t50*_t96;
  out[41] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[35]*_t24 + _hc0[35]*_t26 + _hc0[39]*_t25 + _hc0[42]*_t3 + _hc0[9]*_t93 + _t23*_t94;
  out[42] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[10]*_t93 + _hc0[10]*_t95 + _hc0[35]*_t57 + _hc0[36]*_t24 + _hc0[36]*_t26 + _hc0[39]*_t48 + _hc0[40]*_t25 + _hc0[42]*_t13 + _hc0[43]*_t3 + _t103*_t31 + _t105*_t32 + _t107*_t47 + _t108*_t21 + _t31*_t94 + _t55*_t96;
  out[43] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t93 + _hc0[12]*_t95 + _hc0[35]*_t30 + _hc0[42]*_t29 + _hc0[44]*_t3 + _hc0[9]*_t109 + _hc0[9]*_t110 + _hc0[9]*_t111 + _t112*_t26 + _t28*_t96;
  out[44] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[15]*_t93 + _hc0[35]*_t33 + _hc0[35]*_t34 + _hc0[45]*_t3 + _hc1[6]*_t1;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[1]*_t113 + _hc0[1]*_t114 + _hc0[1]*_t115 + _hc0[1]*_t116 + _hc0[16]*_t93 + _hc0[16]*_t95 + _hc0[36]*_t33 + _hc0[36]*_t34 + _hc0[45]*_t13 + _hc0[46]*_t3;
  out[46] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _hc0[15]*_t97 + _hc0[17]*_t93 + _hc0[17]*_t95 + _hc0[2]*_t113 + _hc0[2]*_t115 + _hc0[2]*_t116 + _hc0[36]*_t73 + _hc0[36]*_t74 + _hc0[36]*_t75 + _hc0[37]*_t33 + _hc0[37]*_t34 + _hc0[45]*_t14 + _hc0[45]*_t46 + _hc0[46]*_t17 + _hc0[47]*_t3 + _t102*_t53 + _t104*_t70 + _t117*_t4 + _t118*_t4 + _t119*_t4 + _t120*_t27;
  out[47] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[19]*_t93 + _hc0[19]*_t95 + _hc0[35]*_t44 + _hc0[39]*_t33 + _hc0[39]*_t34 + _hc0[45]*_t15 + _hc0[48]*_t3 + _hc0[5]*_t113 + _hc0[5]*_t114 + _hc0[5]*_t116;
  out[48] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[16]*_t107 + _hc0[16]*_t121 + _hc0[16]*_t126 + _hc0[19]*_t102 + _hc0[19]*_t122 + _hc0[19]*_t124 + _hc0[20]*_t93 + _hc0[20]*_t95 + _hc0[36]*_t125 + _hc0[36]*_t44 + _hc0[39]*_t123 + _hc0[39]*_t37 + _hc0[40]*_t33 + _hc0[40]*_t34 + _hc0[45]*_t21 + _hc0[45]*_t72 + _hc0[46]*_t15 + _hc0[48]*_t13 + _hc0[49]*_t3 + _hc0[6]*_t113 + _hc0[6]*_t114 + _hc0[6]*_t115 + _hc0[6]*_t116 + _t117*_t20 + _t118*_t20 + _t119*_t20 + _t12*_t120*_t20;
  out[49] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[22]*_t93 + _hc0[22]*_t95 + _hc0[39]*_t127 + _hc0[39]*_t128 + _hc0[39]*_t76 + _hc0[42]*_t33 + _hc0[42]*_t34 + _hc0[45]*_t24 + _hc0[45]*_t26 + _hc0[48]*_t25 + _hc0[50]*_t3 + _hc0[9]*_t113 + _hc0[9]*_t114 + _hc0[9]*_t115 + _hc0[9]*_t116 + _t104*_t78 + _t107*_t56 + _t117*_t23 + _t118*_t23 + _t119*_t23 + _t120*_t79;
  out[50] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[15]*_t129 + _hc0[25]*_t93 + _hc0[25]*_t95 + _hc0[35]*_t64 + _hc0[35]*_t66 + _hc0[45]*_t62 + _hc0[45]*_t65 + _hc0[51]*_t3 + _hc1[7]*_t1 + _t115*_t51 + _t63*_t94;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc0[1]*_t130 + _hc0[1]*_t131 + _hc0[1]*_t132 + _hc0[1]*_t133 + _hc0[1]*_t134 + _hc0[1]*_t136 + _hc0[16]*_t129 + _hc0[16]*_t135 + _hc0[25]*_t102 + _hc0[25]*_t122 + _hc0[25]*_t124 + _hc0[26]*_t93 + _hc0[26]*_t95 + _hc0[36]*_t64 + _hc0[36]*_t66 + _hc0[36]*_t68 + _hc0[45]*_t73 + _hc0[45]*_t74 + _hc0[45]*_t75 + _hc0[46]*_t62 + _hc0[46]*_t65 + _hc0[51]*_t13 + _hc0[52]*_t3 + _t114*_t53 + _t115*_t53;
  out[52] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[19]*_t129 + _hc0[19]*_t135 + _hc0[25]*_t107 + _hc0[25]*_t121 + _hc0[25]*_t126 + _hc0[28]*_t93 + _hc0[28]*_t95 + _hc0[39]*_t64 + _hc0[39]*_t66 + _hc0[39]*_t68 + _hc0[45]*_t127 + _hc0[45]*_t128 + _hc0[45]*_t76 + _hc0[48]*_t62 + _hc0[48]*_t65 + _hc0[5]*_t130 + _hc0[5]*_t131 + _hc0[5]*_t132 + _hc0[5]*_t133 + _hc0[5]*_t134 + _hc0[5]*_t136 + _hc0[51]*_t15 + _hc0[53]*_t3 + _t114*_t56 + _t115*_t56;
  out[53] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz3 = _hc0[25]*_t137 + _hc0[25]*_t139 + _hc0[25]*_t140 + _hc0[31]*_t93 + _hc0[31]*_t95 + _hc0[35]*_t85 + _hc0[35]*_t89 + _hc0[45]*_t80 + _hc0[45]*_t88 + _hc0[51]*_t81 + _hc0[51]*_t83 + _hc0[54]*_t3 + _hc1[8]*_t1 + _t114*_t138 + _t115*_t138 + _t117*_t84 + _t119*_t84 + _t130*_t40 + _t131*_t40 + _t141*_t66 + _t82*_t96;
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[35]*_t142 + _hc0[55]*_t3 + _hc1[9]*_t1 + _t143*_t6;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[1]*_t144 + _hc0[1]*_t146 + _hc0[36]*_t142 + _hc0[36]*_t145 + _hc0[55]*_t13 + _hc0[56]*_t3 + _t102*_t104;
  out[56] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[2]*_t144 + _hc0[2]*_t146 + ((_hc0[36]) * (_hc0[36]))*_t16 + 0.4e1*_hc0[36]*_t102 + _hc0[36]*_t148*_t41 + _hc0[37]*_t142 + _hc0[37]*_t145 + _hc0[55]*_t14 + _hc0[55]*_t46 + _hc0[56]*_t17 + _hc0[57]*_t3 + _t104*_t97 + _t143*_t27 + _t147*_t4 + _t149*_t4;
  out[57] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[39]*_t142 + _hc0[39]*_t145 + _hc0[5]*_t144 + _hc0[5]*_t146 + _hc0[55]*_t15 + _hc0[58]*_t3 + _t104*_t107;
  out[58] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[36]*_t154 + _hc0[39]*_t150 + _hc0[39]*_t152 + _hc0[39]*_t153 + _hc0[40]*_t142 + _hc0[40]*_t145 + _hc0[55]*_t21 + _hc0[55]*_t72 + _hc0[56]*_t15 + _hc0[58]*_t13 + _hc0[59]*_t3 + _hc0[6]*_t144 + _hc0[6]*_t146 + _hc0[6]*_t151 + _t106*_t107 + _t147*_t20 + _t149*_t20 + _t155*_t20;
  out[59] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = ((_hc0[39]) * (_hc0[39]))*_t16 + 0.4e1*_hc0[39]*_t107 + _hc0[39]*_t148*_t32 + _hc0[42]*_t142 + _hc0[42]*_t145 + _hc0[55]*_t24 + _hc0[55]*_t26 + _hc0[58]*_t25 + _hc0[60]*_t3 + _hc0[9]*_t144 + _hc0[9]*_t146 + _hc0[9]*_t151 + _t143*_t79 + _t147*_t23 + _t149*_t23;
  out[60] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[15]*_t144 + _hc0[15]*_t146 + _hc0[35]*_t129 + _hc0[45]*_t142 + _hc0[45]*_t145 + _hc0[55]*_t33 + _hc0[55]*_t34 + _hc0[61]*_t3 + _hc1[10]*_t1 + _t104*_t114 + _t143*_t35;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc0[1]*_t156 + _hc0[1]*_t157 + _hc0[1]*_t159 + _hc0[1]*_t160 + _hc0[1]*_t161 + _hc0[1]*_t162 + _hc0[16]*_t144 + _hc0[16]*_t146 + _hc0[16]*_t151 + _hc0[16]*_t158 + _hc0[36]*_t129 + _hc0[36]*_t135 + _hc0[45]*_t150 + _hc0[45]*_t152 + _hc0[45]*_t153 + _hc0[46]*_t142 + _hc0[46]*_t145 + _hc0[55]*_t123 + _hc0[55]*_t37 + _hc0[56]*_t33 + _hc0[56]*_t34 + _hc0[61]*_t13 + _hc0[62]*_t3 + _t106*_t114 + _t106*_t115;
  out[62] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[19]*_t144 + _hc0[19]*_t146 + _hc0[19]*_t151 + _hc0[19]*_t158 + _hc0[39]*_hc0[45]*_t16 + _hc0[39]*_t129 + _hc0[39]*_t135 + 0.2e1*_hc0[45]*_t107 + _hc0[45]*_t154 + _hc0[48]*_t142 + _hc0[48]*_t145 + _hc0[5]*_t156 + _hc0[5]*_t157 + _hc0[5]*_t159 + _hc0[5]*_t160 + _hc0[5]*_t161 + _hc0[5]*_t162 + _hc0[55]*_t125 + _hc0[55]*_t44 + _hc0[58]*_t33 + _hc0[58]*_t34 + _hc0[61]*_t15 + _hc0[63]*_t3 + _t108*_t114 + _t108*_t115;
  out[63] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz2 = _hc0[25]*_t144 + _hc0[25]*_t146 + _hc0[25]*_t151 + _hc0[25]*_t158 + _hc0[35]*_t117*_t69 + ((_hc0[45]) * (_hc0[45]))*_t16 + _hc0[45]*_t103*_t69 + _hc0[51]*_t142 + _hc0[51]*_t145 + _hc0[55]*_t64 + _hc0[55]*_t66 + _hc0[55]*_t68 + _hc0[61]*_t62 + _hc0[61]*_t65 + _hc0[64]*_t3 + _hc1[11]*_t1 + _t104*_t130 + _t104*_t133 + _t113*_t163 + _t115*_t163 + _t143*_t67 + _t143*_t77 + _t147*_t63 + _t156*_t51 + _t160*_t51 + _t164*_t69;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[35]*_t165 + _hc0[55]*_t166 + _hc0[55]*_t168 + _hc0[65]*_t3 + _hc1[12]*_t1 + _t167*_t9 + _t169*_t94;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[1]*_t170 + _hc0[1]*_t171 + _hc0[1]*_t175 + _hc0[1]*_t176 + _hc0[36]*_t165 + _hc0[36]*_t174 + _hc0[55]*_t100 + _hc0[55]*_t98 + _hc0[56]*_t166 + _hc0[56]*_t168 + _hc0[65]*_t13 + _hc0[66]*_t3 + _t101*_t146 + _t102*_t172;
  out[66] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[39]*_t165 + _hc0[39]*_t174 + _hc0[5]*_t170 + _hc0[5]*_t171 + _hc0[5]*_t175 + _hc0[5]*_t176 + _hc0[55]*_t109 + _hc0[55]*_t110 + _hc0[55]*_t111 + _hc0[58]*_t166 + _hc0[58]*_t168 + _hc0[65]*_t15 + _hc0[67]*_t3 + _t112*_t146;
  out[67] = d4f_drs3_dxs0;
  const double d4f_drs3_dz = _hc0[15]*_t170 + _hc0[15]*_t175 + _hc0[35]*_t147*_t40 + _hc0[45]*_t165 + _hc0[55]*_t137 + _hc0[55]*_t139 + _hc0[55]*_t140 + _hc0[61]*_t166 + _hc0[61]*_t168 + _hc0[65]*_t33 + _hc0[65]*_t34 + _hc0[68]*_t3 + _hc1[13]*_t1 + _t114*_t172 + _t115*_t172 + _t117*_t169 + _t118*_t169 + _t141*_t146 + _t156*_t99 + _t164*_t173 + _t167*_t36;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = ((_hc0[35]) * (_hc0[35]) * (_hc0[35]) * (_hc0[35]))*_t12 + 0.12e2*_hc0[35]*_hc0[55]*_t94 + ((_hc0[55]) * (_hc0[55]))*_t10 + _hc0[69]*_t3 + _hc1[14]*_t1 + 0.6e1*_t143*_t147 + _t144*_t177 + _t146*_t177 + _t148*_t170 + 0.4e1*_t167*_t96 + _t178*_t93 + _t178*_t95;
  out[69] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_case21_rest(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[70];
  case21_Ec(p, rs, z, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc0[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = 0;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[16] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[17] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs13 = 0;
  out[18] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[19] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[20] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[21] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[22] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[23] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[24] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[26] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs12 = 0;
  out[27] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[28] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[30] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dxs1 = 0;
  out[32] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[33] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[15];
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[16];
  out[36] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = _hc0[17];
  out[37] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs13 = _hc0[18];
  out[38] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[19];
  out[39] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = _hc0[20];
  out[40] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs12 = _hc0[21];
  out[41] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = _hc0[22];
  out[42] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dxs1 = _hc0[23];
  out[43] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = _hc0[24];
  out[44] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = 0;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[46] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs12 = 0;
  out[47] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[48] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[50] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dxs1 = 0;
  out[52] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[53] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[25];
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = _hc0[26];
  out[56] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs12 = _hc0[27];
  out[57] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = _hc0[28];
  out[58] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dxs1 = _hc0[29];
  out[59] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = _hc0[30];
  out[60] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = 0;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dxs1 = 0;
  out[62] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[63] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = 0;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[31];
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dxs1 = _hc0[32];
  out[66] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = _hc0[33];
  out[67] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = 0;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[34];
  out[69] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35];
  out[70] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[36];
  out[71] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[37];
  out[72] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc0[38];
  out[73] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[39];
  out[74] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[40];
  out[75] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[41];
  out[76] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[42];
  out[77] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[43];
  out[78] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[44];
  out[79] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[80] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[81] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs12 = 0;
  out[82] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[83] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[85] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[86] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dxs1 = 0;
  out[87] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[88] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = 0;
  out[89] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45];
  out[90] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = _hc0[46];
  out[91] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs12 = _hc0[47];
  out[92] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = _hc0[48];
  out[93] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dxs1 = _hc0[49];
  out[94] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = _hc0[50];
  out[95] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = 0;
  out[96] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[97] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[98] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = 0;
  out[99] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[51];
  out[100] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dxs1 = _hc0[52];
  out[101] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = _hc0[53];
  out[102] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = 0;
  out[103] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[54];
  out[104] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[55];
  out[105] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[56];
  out[106] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[57];
  out[107] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[58];
  out[108] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[59];
  out[109] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[60];
  out[110] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = 0;
  out[111] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dxs1 = 0;
  out[112] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[113] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = 0;
  out[114] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[61];
  out[115] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dxs1 = _hc0[62];
  out[116] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = _hc0[63];
  out[117] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = 0;
  out[118] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[64];
  out[119] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[65];
  out[120] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[66];
  out[121] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[67];
  out[122] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = 0;
  out[123] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[68];
  out[124] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[69];
  out[125] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t17*_t66*(-0.013184242060324712*_t16 - 0.0065921210301623562*_t18 + 0.013184242060324712) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t17*(0.035157978827532566*_t16 + 0.017578989413766283*_t18 - 0.035157978827532566) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_t_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*pow(_t1, 0.1e1 / 0.6e1)/((0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / 0.16e2)*_t2/rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.3e1 / 0.32e2)*_t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (0.15e2 / 0.64e2)*_t1*_t2;
#endif

  const double f = _t3*xs0;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _t3;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t4*xs0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_t4;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t5*xs0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _t5;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t6*xs0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_t6;
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = (0.105e3 / 0.128e3)*_t2*xs0/(rs * rs * rs * rs);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_uc_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[5];
  f_pw_zeta1(p, rs, _hc0);
  double _hc1[35];
  case21_t_z1(p, rs, xs0, 0, _hc1);
  const double _t1 = ((_hc1[0]) * (_hc1[0]));
  const double _t2 = (0.1e1 / 0.2e1)*(POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) + (0.1e1 / 0.2e1)*xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0.1e1)) + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * _t2 * _t2);
  const double _t4 = _t1*_t3;
  const double _t5 = _hc0[0]*params->gammac - _t4;
  const double _t6 = (0.1e1 / (_t5));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.2e1*_t3;
  const double _t8 = _t6*_t7;
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = pow(_t2, 0.6e1);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc1[5]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = ((_hc1[5]) * (_hc1[5]));
  const double _t16 = _t13*_t15;
  const double _t17 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t18 = pow(_t2, 0.9e1);
  const double _t19 = _t17*_t18;
  const double _t20 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t21 = _t15*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t23 = 0.24e2*_t13;
  const double _t24 = _t10*_t19;
  const double _t25 = pow(_hc1[0], 0.5e1);
  const double _t26 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t27 = pow(_t2, 0.12e2);
  const double _t28 = _t26*_t27;
  const double _t29 = 0.48e2*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t31 = _t1*_t19;
  const double _t32 = _t20*_t28;
  const double _t33 = pow(_t5, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t34 = _hc0[1]*params->gammac;
  const double _t35 = 0.2e1*_hc1[0]*_hc1[15]*_t3 - _t34;
  const double _t36 = _t11*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc1[5]*_t8;
  const double _t38 = _t1*_t14;
  const double _t39 = 0.4e1*_t38;
  const double _t40 = _hc1[0]*_t7;
  const double _t41 = _hc1[5]*_t35;
  const double _t42 = _t11*_t41;
  const double _t43 = _t12*_t17;
  const double _t44 = _t10*_t43;
  const double _t45 = 0.4e1*_t44;
  const double _t46 = _hc1[5]*_t7;
  const double _t47 = _hc1[15]*_t46 + _hc1[19]*_t40;
  const double _t48 = 0.4e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc1[5]*_t48;
  const double _t50 = 0.12e2*_hc1[15];
  const double _t51 = _hc1[0]*_t16;
  const double _t52 = 0.12e2*_hc1[19];
  const double _t53 = _t15*_t24;
  const double _t54 = 0.16e2*_hc1[15];
  const double _t55 = _t11*_t15;
  const double _t56 = _t55*_t7;
  const double _t57 = _t35*_t43;
  const double _t58 = _t1*_t15;
  const double _t59 = 0.20e2*_t58;
  const double _t60 = _t26*_t35;
  const double _t61 = _t18*_t21;
  const double _t62 = 0.24e2*_t61;
  const double _t63 = _hc1[0]*_t48;
  const double _t64 = _hc1[5]*_t47;
  const double _t65 = _t11*_t64;
  const double _t66 = 0.8e1*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.96e2*_hc1[15];
  const double _t68 = _t22*_t67;
  const double _t69 = _hc1[0]*_t57;
  const double _t70 = _t10*_t18*_t60;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t26*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc1[0]*_hc1[25];
  const double _t74 = ((_hc1[15]) * (_hc1[15]));
  const double _t75 = _t3*_t74;
  const double _t76 = 0.2e1*_t75;
  const double _t77 = _hc1[15]*_t48;
  const double _t78 = _hc1[0]*_t11*_t77;
  const double _t79 = _hc0[2]*params->gammac;
  const double _t80 = _hc1[25]*_t40 + _t76 - _t79;
  const double _t81 = _t17*_t4;
  const double _t82 = 0.4e1*_hc1[0]*_hc1[15]*_t3 - 0.2e1*_t34;
  const double _t83 = _t35*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t84 = _hc1[19]*_t77;
  const double _t85 = 0.4e1*_t74;
  const double _t86 = _hc1[0]*_t14;
  const double _t87 = _hc1[19]*_t63;
  const double _t88 = _t11*_t35;
  const double _t89 = _hc1[5]*_t77;
  const double _t90 = _t1*_t43;
  const double _t91 = _t41*_t90;
  const double _t92 = _t11*_t80;
  const double _t93 = _hc1[5]*_t40;
  const double _t94 = _hc1[5]*_t45;
  const double _t95 = _t17*_t83;
  const double _t96 = _t26*_t83;
  const double _t97 = _t12*_t96;
  const double _t98 = _hc1[5]*_t10;
  const double _t99 = _hc1[25]*_t46 + _hc1[28]*_t40 + _t84;
  const double _t100 = _t47*_t81;
  const double _t101 = _t87 + _t89;
  const double _t102 = _t35*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _hc1[28]*_t49;
  const double _t104 = ((_hc1[19]) * (_hc1[19]))*_t48;
  const double _t105 = 0.32e2*_hc1[15];
  const double _t106 = 0.12e2*_hc1[25];
  const double _t107 = 0.8e1*_hc1[19];
  const double _t108 = _hc1[5]*_t82;
  const double _t109 = _t11*_t47;
  const double _t110 = _hc1[0]*_t3;
  const double _t111 = _hc1[15]*_t3;
  const double _t112 = 0.8e1*_t111;
  const double _t113 = _t43*_t80;
  const double _t114 = _t26*_t80;
  const double _t115 = _t33*_t83;
  const double _t116 = _hc1[5]*_t99;
  const double _t117 = _t64*_t82;
  const double _t118 = _t17*_t63;
  const double _t119 = _t101*_t41;
  const double _t120 = 0.12e2*_t12;
  const double _t121 = _t10*_t120*_t26;
  const double _t122 = 0.2e1*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = _hc1[15]*_t71;
  const double _t124 = _hc1[25]*_t123;
  const double _t125 = _t71*_t73;
  const double _t126 = 0.6e1*_t75;
  const double _t127 = _t11*_t126;
  const double _t128 = _hc0[3]*params->gammac;
  const double _t129 = _hc1[31]*_t40 + _t124 - _t128;
  const double _t130 = _hc1[0]*_t123;
  const double _t131 = _hc1[25]*_t63 + 0.4e1*_t75 - 0.2e1*_t79;
  const double _t132 = _t80*_t81;
  const double _t133 = 0.2e1*_t82;
  const double _t134 = 0.6e1*_hc1[0]*_hc1[15]*_t3 - 0.3e1*_t34;
  const double _t135 = _t134*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = _hc1[28]*_t123;
  const double _t137 = _hc1[19]*_t71;
  const double _t138 = _hc1[25]*_t137;
  const double _t139 = _t111*_t88;
  const double _t140 = 0.24e2*_hc1[25];
  const double _t141 = _t11*_t129;
  const double _t142 = _hc1[0]*_t137;
  const double _t143 = _hc1[5]*_t123;
  const double _t144 = _hc1[15]*_hc1[5]*_t1;
  const double _t145 = _t130*_t17;
  const double _t146 = _t131*_t41;
  const double _t147 = _t134*_t96;
  const double _t148 = _t135*_t82;
  const double _t149 = _t135*_t60;
  const double _t150 = _t4*_t96;
  const double _t151 = _hc1[31]*_t112;
  const double _t152 = ((_hc1[25]) * (_hc1[25]))*_t71;
  const double _t153 = _hc1[0]*_t112;
  const double _t154 = _t106*_t110;
  const double _t155 = 0.12e2*_t75;
#endif

  const double f = -_t4*_t6;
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc1[5]*_t9 - 0.2e1*_t10*_t14;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -0.10e2*_t1*_t16 - _t15*_t8 - 0.8e1*_t19*_t21;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = -_hc1[0]*_t22*_t23 - 0.72e2*_t22*_t24 - _t25*_t28*_t29;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = -0.384e3*pow(_hc1[0], 0.6e1)*pow(_t2, 0.15e2)*_t30*_t33 - _t23*_t30 - 0.312e3*_t30*_t31 - 0.672e3*_t30*_t32;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[15]*_t9 - _t35*_t36;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc1[15]*_t37 - _hc1[15]*_t39 - _hc1[19]*_t9 - _t36*_t47 - _t40*_t42 - _t41*_t45;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = -_hc1[19]*_t49*_t6 - _t35*_t56 - _t38*_t52 - _t50*_t51 - _t53*_t54 - _t57*_t59 - _t60*_t62 - _t63*_t65 - _t64*_t66;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = -0.60e2*_hc1[19]*_t51 - 0.96e2*_hc1[19]*_t53 - _t13*_t22*_t50 - 0.192e3*_t22*_t25*_t27*_t33*_t35 - 0.216e3*_t22*_t70 - _t29*_t69 - _t31*_t68 - _t32*_t68 - 0.60e2*_t43*_t47*_t58 - _t47*_t55*_t71 - 0.72e2*_t61*_t72;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t35*_t78 - _t36*_t80 - _t6*_t76 - _t73*_t8 - _t81*_t83;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = -_hc1[25]*_t37 - _hc1[25]*_t39 - _hc1[28]*_t9 - _t100*_t82 - _t101*_t102 - _t36*_t99 - _t47*_t78 - _t54*_t91 - _t6*_t84 - _t80*_t94 - _t85*_t86 - _t87*_t88 - _t88*_t89 - _t92*_t93 - _t93*_t95 - 0.6e1*_t97*_t98;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = -0.48e2*_hc1[15]*_t15*_t69 - _hc1[19]*_t105*_t86 - 0.4e1*_hc1[19]*_t108*_t90 - 0.40e2*_hc1[19]*_t91 - 0.16e2*_hc1[25]*_t53 - 0.8e1*_hc1[28]*_t38 - _t100*_t122 - _t103*_t6 - _t104*_t6 - _t105*_t64*_t90 - _t106*_t51 - _t107*_t109*_t110 - _t107*_t3*_t42 - _t11*_t116*_t63 - _t112*_t65 - _t113*_t59 - _t114*_t62 - 0.48e2*_t115*_t61 - _t116*_t66 - _t117*_t118 - _t117*_t121 - _t118*_t119 - _t119*_t121 - 0.16e2*_t15*_t31*_t74 - _t15*_t67*_t70 - _t15*_t7*_t95 - _t16*_t85 - _t36*(_t103 + _t104) - _t56*_t80 - 0.30e2*_t58*_t97;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[31]*_t9 - _t102*_t131 - _t124*_t6 - _t125*_t88 - _t127*_t35 - _t129*_t36 - _t130*_t92 - _t130*_t95 - _t132*_t133 - _t135*_t96;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = -_hc1[0]*_hc1[28]*_t71*_t88 - 0.24e2*_hc1[0]*_t41*_t43*_t74 - _hc1[15]*_t106*_t86 - _hc1[25]*_t42*_t71 - _hc1[31]*_t37 - _hc1[31]*_t39 - _hc1[33]*_t9 - 0.6e1*_t10*_t12*_t146*_t26 - _t100*_t131 - _t101*_t145*_t35 - _t101*_t149 - _t102*(_hc1[19]*_t112 + _hc1[25]*_t49 + _hc1[28]*_t63) - _t108*_t118*_t80 - _t109*_t125 - _t11*_t130*_t99 - 0.24e2*_t113*_t144 - _t114*_t120*_t82*_t98 - 0.8e1*_t115*_t12*_t134*_t98 - _t122*_t132 - _t127*_t47 - _t129*_t94 - _t133*_t81*_t99 - _t136*_t6 - _t138*_t6 - _t139*_t52 - _t140*_t91 - _t141*_t93 - _t142*_t92 - _t142*_t95 - _t143*_t92 - _t143*_t95 - 0.36e2*_t144*_t97 - _t145*_t47*_t82 - _t146*_t17*_t40 - _t147*_t93 - _t148*_t72 - _t150*(_t142 + _t143) - _t36*(_hc1[31]*_t46 + _hc1[33]*_t40 + _t136 + _t138);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = -0.16e2*_hc1[0]*_t111*_t17*_t80*_t82 - 0.8e1*_hc1[31]*_t110*_t88 - _hc1[34]*_t9 - _t102*(_hc1[31]*_t63 + _t106*_t111 - 0.2e1*_t128) - 0.3e1*_t114*_t148 - _t115*_t135*(0.8e1*_hc1[0]*_hc1[15]*_t3 - 0.4e1*_t34) - 0.3e1*_t129*_t81*_t82 - 0.3e1*_t131*_t132 - 0.2e1*_t131*_t149 - _t131*_t153*_t17*_t35 - _t139*_t140 - _t141*_t153 - _t147*_t153 - _t150*(_t125 + _t126 - 0.3e1*_t79) - _t151*_t6 - _t152*_t6 - _t154*_t92 - _t154*_t95 - _t155*_t92 - _t155*_t95 - _t36*(-_hc0[4]*params->gammac + _hc1[34]*_t40 + _t151 + _t152);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_Ec_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[35];
  case21_uc_z1(p, rs, xs0, xs1, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, rs, _hc1);
  const double _t1 = cbspline(_hc0[0], 0, params);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = cbspline(_hc0[0], 0.1e1, params);
  const double _t3 = _hc1[0]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]));
  const double _t5 = cbspline(_hc0[0], 0.2e1, params);
  const double _t6 = _hc1[0]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t8 = cbspline(_hc0[0], 0.3e1, params);
  const double _t9 = _hc1[0]*_t8;
  const double _t10 = 0.3e1*_t6;
  const double _t11 = _hc0[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[0]*cbspline(_hc0[0], 0.4e1, params);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _hc0[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _t4*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _hc0[5]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.2e1*_t6;
  const double _t17 = _hc0[1]*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = _hc0[6]*_t10;
  const double _t19 = _t12*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _t20*_t9;
  const double _t22 = 0.3e1*_t21;
  const double _t23 = 0.3e1*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[9]*_t6;
  const double _t26 = 0.2e1*_t15;
  const double _t27 = _t24*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t28 = _t12*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t30 = _hc0[5]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc1[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc0[15]*_t6;
  const double _t34 = _hc1[1]*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc1[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = _hc0[1]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = 0.3e1*_t36;
  const double _t38 = _hc0[16]*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = _hc0[15]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _hc0[2]*_t39;
  const double _t41 = 0.3e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc0[5]*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t43 = _hc0[2]*_t6;
  const double _t44 = 0.2e1*_hc0[6];
  const double _t45 = _hc0[6]*_t16;
  const double _t46 = _t35*_t4;
  const double _t47 = _hc0[1]*_t39;
  const double _t48 = 0.2e1*_hc0[16];
  const double _t49 = _hc0[15]*_hc0[5];
  const double _t50 = _hc0[1]*_t24;
  const double _t51 = 0.2e1*_hc0[19];
  const double _t52 = _hc0[5]*_t39;
  const double _t53 = _hc0[19]*_t10;
  const double _t54 = 0.3e1*_t42;
  const double _t55 = 0.3e1*_t52;
  const double _t56 = 0.3e1*_hc0[19];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t57 = 0.2e1*_t32;
  const double _t58 = ((_hc0[15]) * (_hc0[15]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc1[2]*_t2;
  const double _t60 = 0.2e1*_hc0[15];
  const double _t61 = _hc0[15]*_t16;
  const double _t62 = _t58*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _hc1[2]*_t5;
  const double _t64 = _t34*_t60;
  const double _t65 = 0.4e1*_hc0[15];
  const double _t66 = _t65*_t9;
  const double _t67 = _hc0[15]*_t34;
  const double _t68 = _t35*_t60;
  const double _t69 = _t12*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = 0.3e1*_t59;
  const double _t71 = 0.3e1*_t32;
  const double _t72 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]));
  const double _t73 = _hc0[15]*_t10;
  const double _t74 = 0.3e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _hc1[3]*_t2;
  const double _t76 = 0.3e1*_t63;
  const double _t77 = 0.6e1*_t67;
  const double _t78 = _t12*_t72;
  const double _t79 = _t35*_t74;
  const double _t80 = 0.6e1*_hc0[25];
  const double _t81 = 0.4e1*_hc0[31];
#endif

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1]*_t3;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2]*_t3 + _t4*_t6;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[2]*_t11 + _hc0[3]*_t3 + _t7*_t9;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t12 + ((_hc0[2]) * (_hc0[2]))*_t10 + 0.6e1*_hc0[2]*_t14 + 0.4e1*_hc0[3]*_t13 + _hc0[4]*_t3;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t3;
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[1]*_t15 + _hc0[6]*_t3;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[2]*_t15 + _hc0[5]*_t14 + _hc0[6]*_t17 + _hc0[7]*_t3;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[2]*_t18 + _hc0[2]*_t22 + _hc0[3]*_t15 + _hc0[5]*_t19 + _hc0[7]*_t11 + _hc0[8]*_t3 + _t14*_t23;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t3 + _t24*_t6;
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[1]*_t25 + _hc0[1]*_t27 + _hc0[10]*_t3 + _hc0[6]*_t26;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[10]*_t17 + _hc0[11]*_t3 + _hc0[2]*_t25 + _hc0[2]*_t27 + ((_hc0[6]) * (_hc0[6]))*_t16 + 0.4e1*_hc0[6]*_t21 + _hc0[7]*_t26 + _hc0[9]*_t14 + _t24*_t28;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t3 + _hc0[9]*_t30 + _t29*_t9;
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[1]*_t31 + _hc0[10]*_t30 + _hc0[12]*_t13 + _hc0[13]*_t3 + _hc0[9]*_t18 + _hc0[9]*_t22 + _t23*_t27;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0.4e1*_hc0[12]*_t15 + _hc0[14]*_t3 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t12 + ((_hc0[9]) * (_hc0[9]))*_t10 + 0.6e1*_hc0[9]*_t27;
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t3 + _hc1[1]*_t1;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[1]*_t32 + _hc0[15]*_t13 + _hc0[16]*_t3;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[15]*_t14 + _hc0[16]*_t17 + _hc0[17]*_t3 + _hc0[2]*_t32 + _hc0[2]*_t33 + _t34*_t4;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0.3e1*_hc0[1]*_t40 + _hc0[15]*_t19 + _hc0[17]*_t11 + _hc0[18]*_t3 + _hc0[2]*_t37 + _hc0[2]*_t38 + _hc0[3]*_t32 + _hc0[3]*_t33 + _t14*_t41 + _t35*_t7;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[15]*_t15 + _hc0[19]*_t3 + _hc0[5]*_t32;
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[1]*_t42 + _hc0[16]*_t15 + _hc0[19]*_t13 + _hc0[20]*_t3 + _hc0[6]*_t32 + _hc0[6]*_t33 + _t20*_t39;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[16]*_t45 + _hc0[17]*_t15 + _hc0[19]*_t14 + _hc0[19]*_t43 + _hc0[2]*_t42 + _hc0[20]*_t17 + _hc0[21]*_t3 + _hc0[5]*_t40 + _hc0[5]*_t46 + _hc0[7]*_t32 + _hc0[7]*_t33 + _t21*_t48 + _t28*_t49 + _t36*_t44 + _t44*_t47;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[15]*_t25 + _hc0[15]*_t27 + _hc0[19]*_t26 + _hc0[22]*_t3 + _hc0[9]*_t32 + _t24*_t34;
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[10]*_t32 + _hc0[10]*_t33 + _hc0[15]*_t12*_t50 + _hc0[16]*_t25 + _hc0[16]*_t27 + _hc0[19]*_t45 + _hc0[20]*_t26 + _hc0[22]*_t13 + _hc0[23]*_t3 + _hc0[9]*_t36 + _hc0[9]*_t47 + _t21*_t51 + _t35*_t50 + _t42*_t44 + _t44*_t52;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[12]*_t32 + _hc0[12]*_t33 + _hc0[15]*_t31 + _hc0[22]*_t30 + _hc0[24]*_t3 + _hc0[9]*_t53 + _hc0[9]*_t54 + _hc0[9]*_t55 + _t27*_t56 + _t29*_t35;
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[15]*_t57 + _hc0[25]*_t3 + _hc1[2]*_t1 + _t58*_t6;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[1]*_t59 + _hc0[1]*_t62 + _hc0[16]*_t57 + _hc0[16]*_t61 + _hc0[25]*_t13 + _hc0[26]*_t3 + _t36*_t60;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[1]*_hc0[16]*_t66 + ((_hc0[16]) * (_hc0[16]))*_t16 + 0.4e1*_hc0[16]*_t36 + _hc0[17]*_t57 + _hc0[17]*_t61 + _hc0[2]*_t59 + _hc0[2]*_t62 + _hc0[2]*_t64 + _hc0[25]*_t14 + _hc0[25]*_t43 + _hc0[26]*_t17 + _hc0[27]*_t3 + _t28*_t58 + _t4*_t63 + _t46*_t60;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[19]*_t57 + _hc0[19]*_t61 + _hc0[25]*_t15 + _hc0[28]*_t3 + _hc0[5]*_t59 + _hc0[5]*_t62 + _t42*_t60;
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[16]*_hc0[19]*_t16 + _hc0[20]*_t57 + _hc0[20]*_t61 + _hc0[25]*_hc0[6]*_t6 + _hc0[25]*_t21 + _hc0[26]*_t15 + _hc0[28]*_t13 + _hc0[29]*_t3 + _hc0[6]*_t59 + _hc0[6]*_t62 + _t20*_t63 + _t20*_t68 + _t20*_t69 + _t36*_t51 + _t42*_t48 + _t44*_t67 + _t47*_t51 + _t48*_t52;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = ((_hc0[19]) * (_hc0[19]))*_t16 + _hc0[19]*_hc0[5]*_t66 + 0.4e1*_hc0[19]*_t42 + _hc0[22]*_t57 + _hc0[22]*_t61 + _hc0[25]*_t25 + _hc0[25]*_t27 + _hc0[28]*_t26 + _hc0[30]*_t3 + _hc0[9]*_t59 + _hc0[9]*_t62 + _hc0[9]*_t64 + _t24*_t63 + _t24*_t68 + _t24*_t69;
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[15]*_t70 + _hc0[25]*_t71 + _hc0[25]*_t73 + _hc0[31]*_t3 + _hc1[3]*_t1 + _t34*_t74 + _t72*_t9;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[1]*_hc0[15]*_t76 + _hc0[1]*_t75 + _hc0[1]*_t78 + _hc0[1]*_t79 + _hc0[16]*_t70 + _hc0[16]*_t77 + _hc0[25]*_t37 + _hc0[25]*_t38 + 0.3e1*_hc0[25]*_t47 + _hc0[26]*_t71 + _hc0[26]*_t73 + _hc0[31]*_t13 + _hc0[32]*_t3 + _t41*_t62;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[19]*_t70 + _hc0[19]*_t77 + _hc0[25]*_t53 + _hc0[25]*_t54 + _hc0[25]*_t55 + _hc0[28]*_t71 + _hc0[28]*_t73 + _hc0[31]*_t15 + _hc0[33]*_t3 + _hc0[5]*_t75 + _hc0[5]*_t78 + _hc0[5]*_t79 + _t49*_t76 + _t56*_t62;
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = ((_hc0[15]) * (_hc0[15]) * (_hc0[15]) * (_hc0[15]))*_t12 + ((_hc0[25]) * (_hc0[25]))*_t10 + 0.12e2*_hc0[25]*_t67 + _hc0[34]*_t3 + _hc1[4]*_t1 + _t32*_t81 + _t33*_t81 + 0.4e1*_t35*_t72 + 0.6e1*_t58*_t63 + _t59*_t80 + _t62*_t80 + _t65*_t75;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_case21_rest_z1_xt0(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[35];
  case21_Ec_z1(p, rs, xs0, xs1, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc0[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc0[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc0[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc0[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc0[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc0[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc0[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc0[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc0[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc0[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc0[16];
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc0[17];
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc0[18];
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[19];
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc0[20];
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc0[21];
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[22];
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc0[23];
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[24];
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc0[26];
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc0[27];
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[28];
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc0[29];
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[30];
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc0[32];
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[33];
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = _hc0[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void case21_Ex_z1(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {

  double _hc0[5];
  case21_fx(p, xs0, _hc0);
  double _hc1[15];
  lda_x_spin(p, rs, 0.1e1 - p->zeta_threshold, _hc1);
  const double _t1 = -p->dens_threshold + (0.3e1 / 0.4e1)/(M_PI*(rs * rs * rs)) <= 0;

  const double f = my_piecewise3(_t1, 0, _hc0[0]*_hc1[0]);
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
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = 0;
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[0]);
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = 0;
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[0]);
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = 0;
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = my_piecewise3(_t1, 0, _hc0[3]*_hc1[0]);
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = 0;
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = my_piecewise3(_t1, 0, _hc0[4]*_hc1[0]);
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _hc0[0]*_hc1[5]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = 0;
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[5]);
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = 0;
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[5]);
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = 0;
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = my_piecewise3(_t1, 0, _hc0[3]*_hc1[5]);
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[9]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = 0;
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[9]);
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = my_piecewise3(_t1, 0, _hc0[2]*_hc1[9]);
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[12]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = 0;
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = my_piecewise3(_t1, 0, _hc0[1]*_hc1[12]);
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = my_piecewise3(_t1, 0, _hc0[0]*_hc1[14]);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_case21_z1_xt0(const xc_func_type *p, double rs, double xs0, double xs1, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  double _hc0[35];
  case21_Ex_z1(p, rs, xs0, 0, _hc0);
  double _hc1[35];
  case21_Ec_z1(p, rs, xs0, xs1, _hc1);
  const double _t1 = 0.1e1 - params->ax;

  const double f = _hc0[0]*_t1 + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[2];
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = _hc1[3];
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs14 = _hc1[4];
  out[4] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc0[5]*_t1 + _hc1[5];
  out[5] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[6];
  out[6] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = _hc1[7];
  out[7] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs13 = _hc1[8];
  out[8] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc0[9]*_t1 + _hc1[9];
  out[9] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = _hc1[10];
  out[10] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs12 = _hc1[11];
  out[11] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = _hc0[12]*_t1 + _hc1[12];
  out[12] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dxs1 = _hc1[13];
  out[13] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = _hc0[14]*_t1 + _hc1[14];
  out[14] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[15]*_t1 + _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[16];
  out[16] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = _hc1[17];
  out[17] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs13 = _hc1[18];
  out[18] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc0[19]*_t1 + _hc1[19];
  out[19] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = _hc1[20];
  out[20] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs12 = _hc1[21];
  out[21] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = _hc0[22]*_t1 + _hc1[22];
  out[22] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dxs1 = _hc1[23];
  out[23] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = _hc0[24]*_t1 + _hc1[24];
  out[24] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[25]*_t1 + _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = _hc1[26];
  out[26] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs12 = _hc1[27];
  out[27] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = _hc0[28]*_t1 + _hc1[28];
  out[28] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dxs1 = _hc1[29];
  out[29] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = _hc0[30]*_t1 + _hc1[30];
  out[30] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[31]*_t1 + _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dxs1 = _hc1[32];
  out[32] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = _hc0[33]*_t1 + _hc1[33];
  out[33] = d4f_drs3_dxs0;
  const double d4f_drs4 = _hc0[34]*_t1 + _hc1[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(n_s);
  const double _t6 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t7 = sqrt(sigma_ss);
  const double _t8 = _t6*_t7;
  const double _t9 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (_t7));
  const double _t11 = (0.1e1 / 0.2e1)*_t10;
  const double _t12 = _t11*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = pow(sigma_ss, -0.3e1 / 0.2e1);
  const double _t16 = (0.1e1 / 0.4e1)*_t15;
  const double _t17 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t27 = (0.3e1 / 0.8e1)*_t26;
  const double _t30 = _t27*_t6;
  const double _t32 = (0.1e1 / 0.2e1)*_t15;
  const double _t33 = _t32*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = (0.15e2 / 0.16e2)/pow(sigma_ss, 0.7e1 / 0.2e1);
  const double _t55 = _t54*_t6;
  const double _t57 = (0.9e1 / 0.8e1)*_t26;
  const double _t58 = _t57*_t6;
  const double _t59 = (0.3e1 / 0.4e1)*_t15*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t91 = (0.4e1 / 0.3e1)*_t7;
  const double _t92 = _t90*_t91;
  const double _t94 = (0.1e1 / 0.6e1)*_t6;
  const double _t95 = _t3*_t94;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t97 = (0.2e1 / 0.3e1)*_t10;
  const double _t98 = _t90*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t15*_t90;
  const double _t102 = (0.1e1 / 0.3e1)*_t101;
  const double _t103 = _t10*_t90;
  const double _t104 = (0.4e1 / 0.3e1)*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t113 = (0.1e1 / 0.2e1)*_t26;
  const double _t115 = _t113*_t90;
  const double _t116 = 0.2e1*_t103;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t133 = (0.8e1 / 0.3e1)*_t7;
  const double _t134 = _t133*_t90;
  const double _t136 = (0.1e1 / 0.3e1)*_t6;
  const double _t137 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t139 = (0.28e2 / 0.9e1)*_t7;
  const double _t140 = _t137*_t139;
  const double _t141 = (0.2e1 / 0.9e1)*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t136*_t3;
  const double _t151 = (0.14e2 / 0.9e1)*_t10;
  const double _t152 = _t137*_t151;
  const double _t153 = _t141*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = (0.2e1 / 0.3e1)*_t101;
  const double _t165 = (0.8e1 / 0.3e1)*_t103;
  const double _t166 = (0.7e1 / 0.9e1)*_t15;
  const double _t167 = _t137*_t166;
  const double _t170 = (0.28e2 / 0.9e1)*_t10;
  const double _t171 = _t137*_t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t180 = (0.28e2 / 0.3e1)*_t7;
  const double _t181 = _t137*_t180;
  const double _t182 = (0.2e1 / 0.3e1)*_t90;
  const double _t184 = 0.4e1*_t90;
  const double _t185 = _t184*_t7;
  const double _t187 = _t4*_t6;
  const double _t188 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t189 = (0.280e3 / 0.27e2)*_t7;
  const double _t190 = _t188*_t189;
  const double _t192 = (0.14e2 / 0.27e2)*_t137;
  const double _t193 = (0.56e2 / 0.9e1)*_t137;
  const double _t194 = _t193*_t7;
  const double _t195 = _t3*_t90;
  const double _t196 = (0.4e1 / 0.9e1)*_t195;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = (0.14e2 / 0.3e1)*_t10;
  const double _t224 = _t137*_t223;
  const double _t225 = (0.2e1 / 0.3e1)*_t195;
  const double _t226 = (0.140e3 / 0.27e2)*_t10;
  const double _t227 = _t188*_t226;
  const double _t228 = _t192*_t3;
  const double _t242 = (0.1120e4 / 0.27e2)*_t7;
  const double _t243 = _t188*_t242;
  const double _t244 = (0.56e2 / 0.27e2)*_t137;
  const double _t245 = (0.224e3 / 0.9e1)*_t137;
  const double _t246 = _t245*_t7;
  const double _t247 = (0.16e2 / 0.9e1)*_t195;
  const double _t248 = (0.16e2 / 0.3e1)*_t7*_t90;
  const double _t249 = (0.2e1 / 0.3e1)*_t3*_t6;
  const double _t250 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t251 = (0.3640e4 / 0.81e2)*_t250;
  const double _t252 = (0.280e3 / 0.9e1)*_t188;
#endif
  double _hc0[35];
  f_case21_rest_z1_xt0(p, _t5, _t8, _t8, _hc0);
  double _hc1[35];
  f_case21_z1_xt0(p, _t5, _t8, _t8, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _hc0[5]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _hc1[1]*_t6;
  const double _t19 = _hc0[6]*_t12;
  const double _t20 = _hc0[2]*_t12 + _t19;
  const double _t21 = _hc0[9]*_t12 + _t19;
  const double _t22 = _hc1[6]*_t12;
  const double _t23 = _hc1[2]*_t12 + _t22;
  const double _t24 = _hc1[9]*_t12 + _t22;
  const double _t25 = _hc0[1]*_t17 + _hc0[5]*_t17 - _hc1[5]*_t17 - _t12*_t20 - _t12*_t21 + _t12*_t23 + _t12*_t24 - _t16*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[1]*_t6;
  const double _t29 = _t27*_t28;
  const double _t31 = _hc0[5]*_t30;
  const double _t34 = _t23*_t33;
  const double _t35 = _t24*_t33;
  const double _t36 = _hc0[7]*_t12;
  const double _t37 = _hc0[3]*_t12 + _t36;
  const double _t38 = _hc0[10]*_t12;
  const double _t39 = _t36 + _t38;
  const double _t40 = _hc0[6]*_t17 - 0.1e1 / 0.2e1*_t10*_t39*_t6;
  const double _t41 = -_hc0[2]*_t17 + (0.1e1 / 0.2e1)*_t10*_t37*_t6 - _t40;
  const double _t42 = _t12*_t41;
  const double _t43 = _hc0[12]*_t12 + _t38;
  const double _t44 = -_hc0[9]*_t17 + (0.1e1 / 0.2e1)*_t10*_t43*_t6 - _t40;
  const double _t45 = _t12*_t44;
  const double _t46 = _hc1[7]*_t12;
  const double _t47 = _hc1[3]*_t12 + _t46;
  const double _t48 = _hc1[10]*_t12;
  const double _t49 = _t46 + _t48;
  const double _t50 = _hc1[6]*_t17 - 0.1e1 / 0.2e1*_t10*_t49*_t6;
  const double _t51 = -_hc1[2]*_t17 + (0.1e1 / 0.2e1)*_t10*_t47*_t6 - _t50;
  const double _t52 = _hc1[12]*_t12 + _t48;
  const double _t53 = -_hc1[9]*_t17 + (0.1e1 / 0.2e1)*_t10*_t52*_t6 - _t50;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t20*_t6;
  const double _t60 = _hc0[8]*_t12;
  const double _t61 = _hc0[4]*_t12 + _t60;
  const double _t62 = _hc0[11]*_t12;
  const double _t63 = _t60 + _t62;
  const double _t64 = _hc0[7]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t63;
  const double _t65 = -_hc0[3]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t61 - _t64;
  const double _t66 = _hc0[13]*_t12;
  const double _t67 = _t62 + _t66;
  const double _t68 = _hc0[10]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t67;
  const double _t69 = -_t64 - _t68;
  const double _t70 = _hc0[6]*_t30 + _t12*_t69 - _t33*_t39;
  const double _t71 = _hc0[2]*_t30 + _t12*_t65 - _t33*_t37 + _t70;
  const double _t72 = _hc0[14]*_t12 + _t66;
  const double _t73 = -_hc0[12]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t72 - _t68;
  const double _t74 = _hc0[9]*_t30 + _t12*_t73 - _t33*_t43 + _t70;
  const double _t75 = _hc1[8]*_t12;
  const double _t76 = _hc1[4]*_t12 + _t75;
  const double _t77 = _hc1[11]*_t12;
  const double _t78 = _t75 + _t77;
  const double _t79 = _hc1[7]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t78;
  const double _t80 = -_hc1[3]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t76 - _t79;
  const double _t81 = _hc1[13]*_t12;
  const double _t82 = _t77 + _t81;
  const double _t83 = _hc1[10]*_t17 - 0.1e1 / 0.2e1*_t10*_t6*_t82;
  const double _t84 = -_t79 - _t83;
  const double _t85 = _hc1[6]*_t30 + _t12*_t84 - _t33*_t49;
  const double _t86 = _hc1[2]*_t30 + _t12*_t80 - _t33*_t47 + _t85;
  const double _t87 = _hc1[14]*_t12 + _t81;
  const double _t88 = -_hc1[12]*_t17 + (0.1e1 / 0.2e1)*_t10*_t6*_t87 - _t83;
  const double _t89 = _hc1[9]*_t30 + _t12*_t88 - _t33*_t52 + _t85;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = _hc1[1]*_t90;
  const double _t96 = _hc1[15]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t99 = _hc0[16]*_t12 + _hc0[19]*_t12;
  const double _t100 = _hc1[16]*_t12 + _hc1[19]*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc0[20]*_t12;
  const double _t106 = _hc0[17]*_t12 + _t105;
  const double _t107 = _hc0[22]*_t12 + _t105;
  const double _t108 = -_hc0[16]*_t17 - _hc0[19]*_t17 + (0.1e1 / 0.2e1)*_t10*_t106*_t6 + (0.1e1 / 0.2e1)*_t10*_t107*_t6;
  const double _t109 = _hc1[20]*_t12;
  const double _t110 = _hc1[17]*_t12 + _t109;
  const double _t111 = _hc1[22]*_t12 + _t109;
  const double _t112 = -_hc1[16]*_t17 - _hc1[19]*_t17 + (0.1e1 / 0.2e1)*_t10*_t110*_t6 + (0.1e1 / 0.2e1)*_t10*_t111*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t114 = _hc0[1]*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _hc0[21]*_t12;
  const double _t118 = _hc0[18]*_t12 + _t117;
  const double _t119 = _hc0[23]*_t12;
  const double _t120 = _t117 + _t119;
  const double _t121 = _hc0[20]*_t17 - 0.1e1 / 0.2e1*_t10*_t120*_t6;
  const double _t122 = -_hc0[17]*_t17 + (0.1e1 / 0.2e1)*_t10*_t118*_t6 - _t121;
  const double _t123 = _hc0[24]*_t12 + _t119;
  const double _t124 = -_hc0[22]*_t17 + (0.1e1 / 0.2e1)*_t10*_t123*_t6 - _t121;
  const double _t125 = _hc1[21]*_t12;
  const double _t126 = _hc1[18]*_t12 + _t125;
  const double _t127 = _hc1[23]*_t12;
  const double _t128 = _t125 + _t127;
  const double _t129 = _hc1[20]*_t17 - 0.1e1 / 0.2e1*_t10*_t128*_t6;
  const double _t130 = -_hc1[17]*_t17 + (0.1e1 / 0.2e1)*_t10*_t126*_t6 - _t129;
  const double _t131 = _hc1[24]*_t12 + _t127;
  const double _t132 = -_hc1[22]*_t17 + (0.1e1 / 0.2e1)*_t10*_t131*_t6 - _t129;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc0[15]*_t3;
  const double _t138 = _hc0[1]*_t137;
  const double _t142 = _hc0[6]*_t92;
  const double _t143 = -_hc0[16]*_t95 - _hc0[2]*_t92 - _t142;
  const double _t144 = -_hc0[19]*_t95 - _hc0[9]*_t92 - _t142;
  const double _t145 = _hc1[6]*_t92;
  const double _t146 = -_hc1[16]*_t95 - _hc1[2]*_t92 - _t145;
  const double _t147 = -_hc1[19]*_t95 - _hc1[9]*_t92 - _t145;
  const double _t148 = -_hc0[16]*_t92 - _hc0[19]*_t92 - _hc0[25]*_t95;
  const double _t149 = -_hc1[16]*_t92 - _hc1[19]*_t92 - _hc1[25]*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc0[6]*_t98 + _t39*_t92;
  const double _t155 = -_hc0[2]*_t98 - _t106*_t95 - _t154 - _t37*_t92;
  const double _t156 = -_hc0[9]*_t98 - _t107*_t95 - _t154 - _t43*_t92;
  const double _t157 = _hc1[6]*_t98 + _t49*_t92;
  const double _t158 = -_hc1[2]*_t98 - _t110*_t95 - _t157 - _t47*_t92;
  const double _t159 = -_hc1[9]*_t98 - _t111*_t95 - _t157 - _t52*_t92;
  const double _t160 = _hc0[26]*_t12 + _hc0[28]*_t12;
  const double _t161 = -_hc0[16]*_t98 - _hc0[19]*_t98 - _t106*_t92 - _t107*_t92 - _t160*_t95;
  const double _t162 = _hc1[26]*_t12 + _hc1[28]*_t12;
  const double _t163 = -_hc1[16]*_t98 - _hc1[19]*_t98 - _t110*_t92 - _t111*_t92 - _t162*_t95;
  const double _t168 = _hc1[1]*_t137;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t169 = _t137*_t20;
  const double _t172 = -0.1e1 / 0.3e1*_hc0[6]*_t15*_t90 + _t104*_t39 + _t69*_t92;
  const double _t173 = -0.1e1 / 0.3e1*_hc1[6]*_t15*_t90 + _t104*_t49 + _t84*_t92;
  const double _t174 = _hc0[29]*_t12;
  const double _t175 = _hc0[27]*_t12 + _t174;
  const double _t176 = _hc0[30]*_t12 + _t174;
  const double _t177 = _hc1[29]*_t12;
  const double _t178 = _hc1[27]*_t12 + _t177;
  const double _t179 = _hc1[30]*_t12 + _t177;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t143*_t7;
  const double _t186 = _t146*_t7;
  const double _t191 = _hc1[1]*_t188;
  const double _t197 = _hc0[7]*_t92;
  const double _t198 = -_hc0[17]*_t95 - _hc0[3]*_t92 - _t197;
  const double _t199 = _hc0[20]*_t92;
  const double _t200 = -_hc0[17]*_t92 - _hc0[26]*_t95 - _t199;
  const double _t201 = _hc0[10]*_t92;
  const double _t202 = -_hc0[20]*_t95 - _t197 - _t201;
  const double _t203 = _hc0[6]*_t140 - _t202*_t92;
  const double _t204 = _hc0[16]*_t153 + _hc0[2]*_t140 - _t198*_t92 - _t200*_t95 + _t203;
  const double _t205 = -_hc0[12]*_t92 - _hc0[22]*_t95 - _t201;
  const double _t206 = -_hc0[22]*_t92 - _hc0[28]*_t95 - _t199;
  const double _t207 = _hc0[19]*_t153 + _hc0[9]*_t140 + _t203 - _t205*_t92 - _t206*_t95;
  const double _t208 = _hc1[7]*_t92;
  const double _t209 = -_hc1[17]*_t95 - _hc1[3]*_t92 - _t208;
  const double _t210 = _hc1[20]*_t92;
  const double _t211 = -_hc1[17]*_t92 - _hc1[26]*_t95 - _t210;
  const double _t212 = _hc1[10]*_t92;
  const double _t213 = -_hc1[20]*_t95 - _t208 - _t212;
  const double _t214 = _hc1[6]*_t140 - _t213*_t92;
  const double _t215 = _hc1[16]*_t153 + _hc1[2]*_t140 - _t209*_t92 - _t211*_t95 + _t214;
  const double _t216 = -_hc1[12]*_t92 - _hc1[22]*_t95 - _t212;
  const double _t217 = -_hc1[22]*_t92 - _hc1[28]*_t95 - _t210;
  const double _t218 = _hc1[19]*_t153 + _hc1[9]*_t140 + _t214 - _t216*_t92 - _t217*_t95;
  const double _t219 = -_hc0[26]*_t92 - _hc0[28]*_t92 - _hc0[31]*_t95;
  const double _t220 = _hc0[16]*_t140 + _hc0[19]*_t140 + _hc0[25]*_t153 - _t200*_t92 - _t206*_t92 - _t219*_t95;
  const double _t221 = -_hc1[26]*_t92 - _hc1[28]*_t92 - _hc1[31]*_t95;
  const double _t222 = _hc1[16]*_t140 + _hc1[19]*_t140 + _hc1[25]*_t153 - _t211*_t92 - _t217*_t92 - _t221*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t229 = _hc0[7]*_t98 + _t63*_t92;
  const double _t230 = _hc0[20]*_t98 + _t120*_t92;
  const double _t231 = -_hc0[17]*_t98 - _t118*_t92 - _t175*_t95 - _t230;
  const double _t232 = _hc0[10]*_t98 + _t67*_t92;
  const double _t233 = _hc0[6]*_t152 + _t140*_t39 - _t202*_t98 - _t92*(-_t120*_t95 - _t229 - _t232);
  const double _t234 = -_hc0[22]*_t98 - _t123*_t92 - _t176*_t95 - _t230;
  const double _t235 = _hc1[7]*_t98 + _t78*_t92;
  const double _t236 = _hc1[20]*_t98 + _t128*_t92;
  const double _t237 = -_hc1[17]*_t98 - _t126*_t92 - _t178*_t95 - _t236;
  const double _t238 = _hc1[10]*_t98 + _t82*_t92;
  const double _t239 = _hc1[6]*_t152 + _t140*_t49 - _t213*_t98 - _t92*(-_t128*_t95 - _t235 - _t238);
  const double _t240 = -_hc1[22]*_t98 - _t131*_t92 - _t179*_t95 - _t236;
  const double _t241 = _hc0[1]*_t7;
  const double _t253 = _hc0[8]*_t92;
  const double _t254 = _hc0[21]*_t92;
  const double _t255 = -_hc0[18]*_t92 - _hc0[27]*_t95 - _t254;
  const double _t256 = _hc0[11]*_t92;
  const double _t257 = _hc0[7]*_t140 - _t92*(-_hc0[21]*_t95 - _t253 - _t256);
  const double _t258 = _hc0[29]*_t92;
  const double _t259 = -_hc0[27]*_t92 - _hc0[32]*_t95 - _t258;
  const double _t260 = _hc0[23]*_t92;
  const double _t261 = -_hc0[29]*_t95 - _t254 - _t260;
  const double _t262 = _hc0[20]*_t140 - _t261*_t92;
  const double _t263 = _hc0[17]*_t140 + _hc0[26]*_t153 - _t255*_t92 - _t259*_t95 + _t262;
  const double _t264 = _hc0[13]*_t92;
  const double _t265 = _hc0[10]*_t140 - _t92*(-_hc0[23]*_t95 - _t256 - _t264);
  const double _t266 = _hc0[6]*_t190 - 0.56e2 / 0.9e1*_t137*_t202*_t7 + _t92*(_hc0[20]*_t153 + _t257 - _t261*_t95 + _t265);
  const double _t267 = -_hc0[24]*_t92 - _hc0[30]*_t95 - _t260;
  const double _t268 = -_hc0[30]*_t92 - _hc0[33]*_t95 - _t258;
  const double _t269 = _hc0[22]*_t140 + _hc0[28]*_t153 + _t262 - _t267*_t92 - _t268*_t95;
  const double _t270 = _hc1[8]*_t92;
  const double _t271 = _hc1[21]*_t92;
  const double _t272 = -_hc1[18]*_t92 - _hc1[27]*_t95 - _t271;
  const double _t273 = _hc1[11]*_t92;
  const double _t274 = _hc1[7]*_t140 - _t92*(-_hc1[21]*_t95 - _t270 - _t273);
  const double _t275 = _hc1[29]*_t92;
  const double _t276 = -_hc1[27]*_t92 - _hc1[32]*_t95 - _t275;
  const double _t277 = _hc1[23]*_t92;
  const double _t278 = -_hc1[29]*_t95 - _t271 - _t277;
  const double _t279 = _hc1[20]*_t140 - _t278*_t92;
  const double _t280 = _hc1[17]*_t140 + _hc1[26]*_t153 - _t272*_t92 - _t276*_t95 + _t279;
  const double _t281 = _hc1[13]*_t92;
  const double _t282 = _hc1[10]*_t140 - _t92*(-_hc1[23]*_t95 - _t273 - _t281);
  const double _t283 = _hc1[6]*_t190 - 0.56e2 / 0.9e1*_t137*_t213*_t7 + _t92*(_hc1[20]*_t153 + _t274 - _t278*_t95 + _t282);
  const double _t284 = -_hc1[24]*_t92 - _hc1[30]*_t95 - _t277;
  const double _t285 = -_hc1[30]*_t92 - _hc1[33]*_t95 - _t275;
  const double _t286 = _hc1[22]*_t140 + _hc1[28]*_t153 + _t279 - _t284*_t92 - _t285*_t95;
#endif

  const double f = my_piecewise3(_t9, 0, n_s*(-_hc0[0] + _hc1[0]));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t9, 0, n_s*((0.1e1 / 0.2e1)*_hc1[1]*_t10*_t6 + (0.1e1 / 0.2e1)*_hc1[5]*_t10*_t6 - _t13 - _t14));
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t9, 0, _t25*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t9, 0, n_s*((0.3e1 / 0.8e1)*_hc1[1]*_t26*_t6 + (0.3e1 / 0.8e1)*_hc1[5]*_t26*_t6 + (0.1e1 / 0.2e1)*_t10*_t51*_t6 + (0.1e1 / 0.2e1)*_t10*_t53*_t6 + (0.1e1 / 0.2e1)*_t15*_t20*_t6 + (0.1e1 / 0.2e1)*_t15*_t21*_t6 - _t29 - _t31 - _t34 - _t35 - _t42 - _t45));
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t9, 0, n_s*(_hc0[5]*_t55 - _hc1[5]*_t55 - _t12*_t71 - _t12*_t74 + _t12*_t86 + _t12*_t89 - _t18*_t54 - _t21*_t58 + _t23*_t58 + _t24*_t58 + _t28*_t54 + _t41*_t59 + _t44*_t59 - _t51*_t59 - _t53*_t59 - _t56*_t57));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t9, 0, -_hc0[0] + _hc1[0] + n_s*(_hc0[1]*_t92 + _hc0[15]*_t95 + _hc0[5]*_t92 - _hc1[5]*_t92 - _t91*_t93 - _t94*_t96));
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t9, 0, _hc1[5]*_t12 + _t11*_t18 - _t13 - _t14 + n_s*(_hc0[1]*_t98 + _hc0[5]*_t98 - _hc1[5]*_t98 - _t100*_t95 + _t20*_t92 + _t21*_t92 - _t23*_t92 - _t24*_t92 - _t93*_t97 + _t95*_t99));
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t9, 0, _t25 + n_s*(-_hc0[1]*_t102 - _hc0[5]*_t102 + (0.1e1 / 0.3e1)*_hc1[1]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc1[5]*_t15*_t90 + (0.1e1 / 0.6e1)*_t1*_t108*_t2*_t6 + (0.4e1 / 0.3e1)*_t10*_t20*_t90 + (0.4e1 / 0.3e1)*_t10*_t21*_t90 - _t104*_t23 - _t104*_t24 - _t112*_t95 + (0.4e1 / 0.3e1)*_t41*_t7*_t90 + (0.4e1 / 0.3e1)*_t44*_t7*_t90 - _t51*_t92 - _t53*_t92));
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t9, 0, _hc1[5]*_t30 + _t12*_t51 + _t12*_t53 + _t18*_t27 + _t21*_t33 - _t29 - _t31 + _t32*_t56 - _t34 - _t35 - _t42 - _t45 + n_s*(_hc0[5]*_t115 - _hc1[5]*_t115 - _t101*_t20 - _t101*_t21 + _t101*_t23 + _t101*_t24 + _t113*_t114 - _t113*_t93 + _t116*_t41 + _t116*_t44 - _t116*_t51 - _t116*_t53 + _t71*_t92 + _t74*_t92 - _t86*_t92 - _t89*_t92 + _t95*(_hc0[16]*_t30 + _hc0[19]*_t30 - _t106*_t33 - _t107*_t33 + _t12*_t122 + _t12*_t124) - _t95*(_hc1[16]*_t30 + _hc1[19]*_t30 - _t110*_t33 - _t111*_t33 + _t12*_t130 + _t12*_t132)));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t9, 0, _hc0[5]*_t134 - _hc1[5]*_t134 + _t114*_t133 - _t133*_t93 + _t135*_t136 - _t136*_t96 + n_s*(-_hc0[5]*_t140 + (0.28e2 / 0.9e1)*_hc1[1]*_t137*_t7 + (0.2e1 / 0.9e1)*_hc1[15]*_t1*_t2*_t90 + (0.28e2 / 0.9e1)*_hc1[5]*_t137*_t7 + (0.1e1 / 0.6e1)*_t1*_t148*_t2*_t6 - _t135*_t141 - _t138*_t139 + (0.4e1 / 0.3e1)*_t143*_t7*_t90 + (0.4e1 / 0.3e1)*_t144*_t7*_t90 - _t146*_t92 - _t147*_t92 - _t149*_t95));
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t9, 0, _hc0[1]*_t104 + _hc0[5]*_t104 - _hc1[5]*_t104 - 0.4e1 / 0.3e1*_t10*_t93 - _t100*_t150 + _t134*_t20 + _t134*_t21 - _t134*_t23 - _t134*_t24 + _t150*_t99 + n_s*(-_hc0[5]*_t152 + (0.14e2 / 0.9e1)*_hc1[1]*_t10*_t137 + (0.14e2 / 0.9e1)*_hc1[5]*_t10*_t137 + (0.2e1 / 0.9e1)*_t1*_t100*_t2*_t90 + (0.1e1 / 0.6e1)*_t1*_t161*_t2*_t6 + (0.2e1 / 0.3e1)*_t10*_t143*_t90 + (0.2e1 / 0.3e1)*_t10*_t144*_t90 + (0.28e2 / 0.9e1)*_t137*_t23*_t7 + (0.28e2 / 0.9e1)*_t137*_t24*_t7 - _t138*_t151 - _t140*_t20 - _t140*_t21 - _t146*_t98 - _t147*_t98 - _t153*_t99 + (0.4e1 / 0.3e1)*_t155*_t7*_t90 + (0.4e1 / 0.3e1)*_t156*_t7*_t90 - _t158*_t92 - _t159*_t92 - _t163*_t95));
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t9, 0, -_hc0[1]*_t164 - _hc0[5]*_t164 + _hc1[1]*_t164 + _hc1[5]*_t164 + _t108*_t150 - _t112*_t150 + _t134*_t41 + _t134*_t44 - _t134*_t51 - _t134*_t53 + _t165*_t20 + _t165*_t21 - _t165*_t23 - _t165*_t24 + n_s*(_hc0[5]*_t167 - _hc1[5]*_t167 - _t102*_t143 - _t102*_t144 + _t102*_t146 + _t102*_t147 + _t104*_t155 + _t104*_t156 - _t104*_t158 - _t104*_t159 - _t108*_t153 + _t112*_t153 + _t138*_t166 - _t140*_t41 - _t140*_t44 + _t140*_t51 + _t140*_t53 - _t166*_t168 - _t169*_t170 - _t171*_t21 + _t171*_t23 + _t171*_t24 + _t92*((0.1e1 / 0.3e1)*_hc0[2]*_t15*_t90 - _t104*_t37 - _t122*_t95 - _t172 - _t65*_t92) + _t92*((0.1e1 / 0.3e1)*_hc0[9]*_t15*_t90 - _t104*_t43 - _t124*_t95 - _t172 - _t73*_t92) - _t92*((0.1e1 / 0.3e1)*_hc1[2]*_t15*_t90 - _t104*_t47 - _t130*_t95 - _t173 - _t80*_t92) - _t92*((0.1e1 / 0.3e1)*_hc1[9]*_t15*_t90 - _t104*_t52 - _t132*_t95 - _t173 - _t88*_t92) + _t95*((0.1e1 / 0.3e1)*_hc0[16]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc0[19]*_t15*_t90 - _t104*_t106 - _t104*_t107 - _t122*_t92 - _t124*_t92 - _t95*(-_hc0[26]*_t17 - _hc0[28]*_t17 + (0.1e1 / 0.2e1)*_t10*_t175*_t6 + (0.1e1 / 0.2e1)*_t10*_t176*_t6)) - _t95*((0.1e1 / 0.3e1)*_hc1[16]*_t15*_t90 + (0.1e1 / 0.3e1)*_hc1[19]*_t15*_t90 - _t104*_t110 - _t104*_t111 - _t130*_t92 - _t132*_t92 - _t95*(-_hc1[26]*_t17 - _hc1[28]*_t17 + (0.1e1 / 0.2e1)*_t10*_t178*_t6 + (0.1e1 / 0.2e1)*_t10*_t179*_t6))));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t9, 0, -_hc0[5]*_t181 + _hc1[5]*_t181 - _t135*_t182 - _t138*_t180 + _t144*_t185 - _t147*_t185 + _t148*_t187 - _t149*_t187 + _t168*_t180 + _t182*_t96 + _t183*_t184 - _t184*_t186 + n_s*(_hc0[1]*_t190 + _hc0[5]*_t190 - _hc1[5]*_t190 + _t135*_t192 - _t144*_t194 + _t146*_t194 + _t147*_t194 - _t148*_t196 + _t149*_t196 - _t183*_t193 - _t189*_t191 - _t192*_t96 + _t204*_t92 + _t207*_t92 - _t215*_t92 - _t218*_t92 + _t220*_t95 - _t222*_t95));
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t9, 0, -_hc0[5]*_t224 + _hc1[5]*_t224 + _t100*_t225 + _t116*_t143 + _t116*_t144 - _t116*_t146 - _t116*_t147 - _t138*_t223 + _t155*_t185 + _t156*_t185 - _t158*_t185 - _t159*_t185 + _t161*_t187 - _t163*_t187 + _t168*_t223 - _t169*_t180 - _t181*_t21 + _t181*_t23 + _t181*_t24 - _t225*_t99 + n_s*(_hc0[1]*_t227 + _hc0[5]*_t227 - _hc1[5]*_t227 - _t100*_t228 - _t143*_t171 - _t144*_t171 + _t146*_t171 + _t147*_t171 - _t155*_t194 - _t156*_t194 + _t158*_t194 + _t159*_t194 - _t161*_t196 + _t163*_t196 + _t190*_t20 + _t190*_t21 - _t190*_t23 - _t190*_t24 - _t191*_t226 + _t204*_t98 + _t207*_t98 - _t215*_t98 - _t218*_t98 + _t228*_t99 + _t92*(_hc0[2]*_t152 + _t106*_t153 + _t140*_t37 - _t198*_t98 - _t231*_t95 + _t233 - _t92*(-_hc0[3]*_t98 - _t118*_t95 - _t229 - _t61*_t92)) + _t92*(_hc0[9]*_t152 + _t107*_t153 + _t140*_t43 - _t205*_t98 + _t233 - _t234*_t95 - _t92*(-_hc0[12]*_t98 - _t123*_t95 - _t232 - _t72*_t92)) - _t92*(_hc1[2]*_t152 + _t110*_t153 + _t140*_t47 - _t209*_t98 - _t237*_t95 + _t239 - _t92*(-_hc1[3]*_t98 - _t126*_t95 - _t235 - _t76*_t92)) - _t92*(_hc1[9]*_t152 + _t111*_t153 + _t140*_t52 - _t216*_t98 + _t239 - _t240*_t95 - _t92*(-_hc1[12]*_t98 - _t131*_t95 - _t238 - _t87*_t92)) + _t95*(_hc0[16]*_t152 + _hc0[19]*_t152 + _t106*_t140 + _t107*_t140 + _t153*_t160 - _t200*_t98 - _t206*_t98 - _t231*_t92 - _t234*_t92 - _t95*(-_hc0[26]*_t98 - _hc0[28]*_t98 - _t175*_t92 - _t176*_t92 - _t95*(_hc0[32]*_t12 + _hc0[33]*_t12))) - _t95*(_hc1[16]*_t152 + _hc1[19]*_t152 + _t110*_t140 + _t111*_t140 + _t153*_t162 - _t211*_t98 - _t217*_t98 - _t237*_t92 - _t240*_t92 - _t95*(-_hc1[26]*_t98 - _hc1[28]*_t98 - _t178*_t92 - _t179*_t92 - _t95*(_hc1[32]*_t12 + _hc1[33]*_t12)))));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t9, 0, _hc0[5]*_t243 - _hc1[5]*_t243 + _t135*_t244 - _t144*_t246 + _t147*_t246 - _t148*_t247 + _t149*_t247 - _t183*_t245 + _t186*_t245 + (0.1120e4 / 0.27e2)*_t188*_t241 - _t191*_t242 + _t204*_t248 + _t207*_t248 - _t215*_t248 - _t218*_t248 + _t220*_t249 - _t222*_t249 - _t244*_t96 + n_s*(-_hc0[5]*_t251*_t7 + (0.3640e4 / 0.81e2)*_hc1[1]*_t250*_t7 + (0.140e3 / 0.81e2)*_hc1[15]*_t1*_t188*_t2 + (0.3640e4 / 0.81e2)*_hc1[5]*_t250*_t7 + (0.14e2 / 0.9e1)*_t1*_t137*_t148*_t2 + (0.2e1 / 0.3e1)*_t1*_t2*_t222*_t90 + (0.1e1 / 0.6e1)*_t1*_t2*_t6*(-_hc0[16]*_t190 - _hc0[19]*_t190 - _hc0[25]*_t228 + (0.4e1 / 0.9e1)*_t1*_t2*_t219*_t90 + (0.56e2 / 0.9e1)*_t137*_t200*_t7 + (0.56e2 / 0.9e1)*_t137*_t206*_t7 - _t263*_t92 - _t269*_t92 - _t95*(_hc0[26]*_t140 + _hc0[28]*_t140 + _hc0[31]*_t153 - _t259*_t92 - _t268*_t92 - _t95*(-_hc0[32]*_t92 - _hc0[33]*_t92 - _hc0[34]*_t95))) - 0.140e3 / 0.81e2*_t135*_t188 - 0.14e2 / 0.9e1*_t137*_t149*_t3 + (0.28e2 / 0.3e1)*_t137*_t215*_t7 + (0.28e2 / 0.3e1)*_t137*_t218*_t7 + (0.280e3 / 0.9e1)*_t143*_t188*_t7 + (0.280e3 / 0.9e1)*_t144*_t188*_t7 - _t147*_t252*_t7 - _t181*_t204 - _t181*_t207 - _t186*_t252 - _t220*_t225 - _t241*_t251 + (0.4e1 / 0.3e1)*_t7*_t90*(-_hc0[16]*_t228 - _hc0[2]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t200*_t90 + (0.56e2 / 0.9e1)*_t137*_t198*_t7 - _t263*_t95 - _t266 - _t92*(_hc0[17]*_t153 + _hc0[3]*_t140 - _t255*_t95 + _t257 - _t92*(-_hc0[18]*_t95 - _hc0[4]*_t92 - _t253))) + (0.4e1 / 0.3e1)*_t7*_t90*(-_hc0[19]*_t228 - _hc0[9]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t206*_t90 + (0.56e2 / 0.9e1)*_t137*_t205*_t7 - _t266 - _t269*_t95 - _t92*(_hc0[12]*_t140 + _hc0[22]*_t153 + _t265 - _t267*_t95 - _t92*(-_hc0[14]*_t92 - _hc0[24]*_t95 - _t264))) - _t92*(-_hc1[16]*_t228 - _hc1[2]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t211*_t90 + (0.56e2 / 0.9e1)*_t137*_t209*_t7 - _t280*_t95 - _t283 - _t92*(_hc1[17]*_t153 + _hc1[3]*_t140 - _t272*_t95 + _t274 - _t92*(-_hc1[18]*_t95 - _hc1[4]*_t92 - _t270))) - _t92*(-_hc1[19]*_t228 - _hc1[9]*_t190 + (0.4e1 / 0.9e1)*_t1*_t2*_t217*_t90 + (0.56e2 / 0.9e1)*_t137*_t216*_t7 - _t283 - _t286*_t95 - _t92*(_hc1[12]*_t140 + _hc1[22]*_t153 + _t282 - _t284*_t95 - _t92*(-_hc1[14]*_t92 - _hc1[24]*_t95 - _t281))) - _t95*(-_hc1[16]*_t190 - _hc1[19]*_t190 - _hc1[25]*_t228 + (0.4e1 / 0.9e1)*_t1*_t2*_t221*_t90 + (0.56e2 / 0.9e1)*_t137*_t211*_t7 + (0.56e2 / 0.9e1)*_t137*_t217*_t7 - _t280*_t92 - _t286*_t92 - _t95*(_hc1[26]*_t140 + _hc1[28]*_t140 + _hc1[31]*_t153 - _t276*_t92 - _t285*_t92 - _t95*(-_hc1[32]*_t92 - _hc1[33]*_t92 - _hc1[34]*_t95)))));
  out[14] = d4f_dn_s4;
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

/* ---- top-level dispatch ---- */

#define _HYB_GGA_XC_CASE21_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "hyb_gga_xc_case21.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const hyb_gga_xc_case21_params *params = (const hyb_gga_xc_case21_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = _t3/POW_1_3(na);
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(0));
  const double _t10 = _t9 + 0.1e1;
  const double _t11 = _t10*gaa;
  const double _t12 = _t11*_t8;
  const double _t13 = (0.1e1 / 0.48e2)*_t6;
  const double _t14 = _t12*_t13;
  double _hc1[5];
  f_pw_zeta0(p, _t5, _hc1);
  const double _t15 = _hc1[0]*params->gammac - _t14;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t16*_t8;
  const double _t18 = -0.1e1 / 0.48e2*_t11*_t17*_t6;
  const double _t19 = cbspline(_t18, 0, params);
  const double _t20 = _hc1[0]*_t19;
  const double zk = (0.2e1*_hc0[0] + _t20*na)/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t23 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t25 = _t3/(na * POW_1_3(na));
  const double _t26 = _t25*params->gammac;
  const double _t27 = _t12*_t23;
  const double _t34 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = M_CBRT3;
  const double _t36 = (M_CBRTPI * M_CBRTPI);
  const double _t37 = (_t10 * _t10);
  const double _t38 = _t35*_t36*_t37;
  const double _t21 = (0.1e1 / 0.6e1)*_hc1[1];
  const double _t22 = _t21*_t4;
  const double _t24 = (0.1e1 / (_t15 * _t15));
  const double _t28 = _t21*_t26 - 0.7e1 / 0.144e3*_t27;
  const double _t29 = _t24*_t28;
  const double _t30 = (0.7e1 / 0.144e3)*_t10*_t16*_t2*_t23*_t7*gaa - _t14*_t29;
  const double _t31 = cbspline(_t18, 0.1e1, params);
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = _t30*_t32;
  const double _t39 = _t24*_t38;
  const double _t40 = _t34*_t39;
  const double _t41 = _t16*_t2*_t6*_t7*(-0.1e1 / 0.48e2*_t9 - 0.1e1 / 0.48e2) - 0.1e1 / 0.768e3*_t40*gaa;
  const double _t42 = _t32*_t41;
  const double dF_dna = _hc0[5] - _t19*_t22 + _t20 + _t33*na;
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1] + _t42*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t55 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t57 = (0.2e1 / 0.9e1)*params->gammac;
  const double _t60 = (0.1e1 / 0.36e2)*params->gammac;
  const double _t74 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = _t10*_t8;
  const double _t76 = _t13*_t75;
  const double _t82 = pow(na, -0.7e1);
  const double _t83 = (_t10 * _t10 * _t10);
  const double _t84 = M_PI*_t83;
  const double _t43 = (0.1e1 / 0.9e1)*_t19;
  const double _t44 = _hc1[1]*_t25;
  const double _t45 = (0.1e1 / 0.36e2)*_t19;
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[2]/_t36;
  const double _t47 = _t46/(na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = (_t30 * _t30);
  const double _t49 = cbspline(_t18, 0.2e1, params);
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = _t48*_t50;
  const double _t52 = (0.1e1 / 0.3e1)*_t30;
  const double _t53 = _hc1[1]*_t31;
  const double _t54 = _t4*_t53;
  const double _t56 = _t11*_t17*_t55;
  const double _t58 = _hc1[1]*_t3;
  const double _t59 = _t58*_t6;
  const double _t61 = _t46/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t62 = (0.35e2 / 0.216e3)*_t10*_t2*_t55*_t7*gaa - _t57*_t59 - _t60*_t61;
  const double _t63 = _t24*_t62;
  const double _t64 = (0.1e1 / (_t15 * _t15 * _t15));
  const double _t65 = _hc1[1]*_t26;
  const double _t66 = -0.7e1 / 0.72e2*_t27 + (0.1e1 / 0.3e1)*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = _t14*_t28;
  const double _t69 = (0.7e1 / 0.72e2)*_t10*_t2*_t23*_t24*_t28*_t7*gaa - _t14*_t63 - 0.35e2 / 0.216e3*_t56 - _t67*_t68;
  const double _t70 = _t32*na;
  const double _t71 = _t31*_t41;
  const double _t72 = _t50*na;
  const double _t73 = _t30*_t72;
  const double _t77 = _t28*gaa;
  const double _t78 = _t38*_t64;
  const double _t79 = _t34*_t78;
  const double _t80 = (0.1e1 / 0.384e3)*_t79;
  const double _t81 = _t16*_t2*_t23*_t7*((0.7e1 / 0.144e3)*_t9 + 0.7e1 / 0.144e3) + (0.7e1 / 0.1152e4)*_t24*_t35*_t36*_t37*_t74*gaa - _t29*_t76 - _t77*_t80;
  const double _t85 = _t64*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _t86*gaa;
  const double _t88 = -0.1e1 / 0.384e3*_t40 - 0.1e1 / 0.6144e4*_t87;
  const double _t89 = _t32*_t88;
  const double _t90 = (_t41 * _t41);
  const double _t91 = _t50*_t90;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9] + 0.2e1*_t33 - _t43*_t44 + _t45*_t47 + _t51*na - _t52*_t54 + _t69*_t70;
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6] - _t22*_t71 + _t41*_t73 + _t42 + _t70*_t81;
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2] + _t89*na + _t91*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t106 = (0.1e1 / 0.24e2)*_t6;
  const double _t108 = _t106*_t12;
  const double _t111 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t112 = _t12*_t55;
  const double _t116 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t118 = _t111*_t12;
  const double _t122 = (0.1e1 / 0.18e2)*params->gammac;
  const double _t147 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t153 = _t34*_t38;
  const double _t154 = (0.1e1 / 0.256e3)*_t153;
  const double _t159 = pow(na, -0.8e1);
  const double _t164 = (0.1e1 / 0.2048e4)*gaa;
  const double _t168 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t169 = (M_PI * M_CBRTPI);
  const double _t170 = (_t10 * _t10 * _t10 * _t10);
  const double _t92 = _hc1[3]/M_PI;
  const double _t93 = _t92/(na * na * na);
  const double _t94 = (0.4e1 / 0.27e2)*_t59;
  const double _t95 = (_t30 * _t30 * _t30);
  const double _t96 = cbspline(_t18, 0.3e1, params);
  const double _t97 = _hc1[0]*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t31*_t44;
  const double _t100 = _t31*_t47;
  const double _t101 = (0.1e1 / 0.12e2)*_t100;
  const double _t102 = _t48*_t49;
  const double _t103 = _hc1[1]*_t5;
  const double _t104 = 0.3e1*_t32;
  const double _t105 = _t5*_t53;
  const double _t107 = _t12*_t63;
  const double _t109 = _t108*_t67;
  const double _t110 = (0.7e1 / 0.36e2)*_t10*_t2*_t23*_t24*_t28*_t7*gaa - _t106*_t107 - _t109*_t28 - 0.35e2 / 0.108e3*_t56;
  const double _t113 = _t92/(na * na * na * na);
  const double _t114 = _t58*params->gammac;
  const double _t115 = _t114*_t23;
  const double _t117 = _t46*params->gammac;
  const double _t119 = _t113*_t60 + (0.14e2 / 0.27e2)*_t115 + (0.1e1 / 0.9e1)*_t116*_t117 - 0.455e3 / 0.648e3*_t118;
  const double _t120 = _t14*_t24;
  const double _t121 = _t59*params->gammac;
  const double _t123 = (0.35e2 / 0.108e3)*_t10*_t2*_t55*_t7*gaa - 0.4e1 / 0.9e1*_t121 - _t122*_t61;
  const double _t124 = _t123*_t64;
  const double _t125 = -0.7e1 / 0.48e2*_t27 + (0.1e1 / 0.2e1)*_t65;
  const double _t126 = (0.1e1 / (_t15 * _t15 * _t15 * _t15));
  const double _t127 = _t126*_t66;
  const double _t128 = _t127*_t28;
  const double _t129 = _t128*_t14;
  const double _t130 = (0.455e3 / 0.648e3)*_t10*_t111*_t16*_t2*_t7*gaa + (0.7e1 / 0.48e2)*_t10*_t2*_t23*_t24*_t62*_t7*gaa + (0.7e1 / 0.48e2)*_t10*_t2*_t23*_t28*_t64*_t66*_t7*gaa - _t109*_t62 - 0.35e2 / 0.72e2*_t112*_t29 - _t119*_t120 - _t124*_t68 - _t125*_t129;
  const double _t131 = (0.1e1 / 0.9e1)*_t44;
  const double _t132 = (0.1e1 / 0.36e2)*_t41;
  const double _t133 = _t41*_t50;
  const double _t134 = 0.2e1*_t30;
  const double _t135 = _t97*na;
  const double _t136 = _t41*_t48;
  const double _t137 = _hc1[1]*_t4;
  const double _t138 = _t137*_t49;
  const double _t139 = _t41*_t52;
  const double _t140 = 0.2e1*_t32;
  const double _t141 = (0.1e1 / 0.3e1)*_t81;
  const double _t142 = _t29*_t75;
  const double _t143 = _t142*_t6;
  const double _t144 = _t77*_t79;
  const double _t145 = -0.1e1 / 0.24e2*_t143 - 0.1e1 / 0.192e3*_t144 + _t16*_t2*_t23*_t7*((0.7e1 / 0.72e2)*_t9 + 0.7e1 / 0.72e2) + (0.7e1 / 0.576e3)*_t24*_t35*_t36*_t37*_t74*gaa;
  const double _t146 = _t41*_t72;
  const double _t148 = _t147*_t39;
  const double _t149 = _t24*_t76;
  const double _t150 = _t80*gaa;
  const double _t151 = _t28*_t76;
  const double _t152 = _t127*_t77;
  const double _t155 = (0.7e1 / 0.72e2)*_t10*_t2*_t23*_t24*_t28*_t7 - 0.119e3 / 0.3456e4*_t148*gaa - _t149*_t62 - _t150*_t62 - _t151*_t67 - _t152*_t154 + _t16*_t2*_t55*_t7*(-0.35e2 / 0.216e3*_t9 - 0.35e2 / 0.216e3) + (0.7e1 / 0.384e3)*_t28*_t35*_t36*_t37*_t64*_t74*gaa + (0.7e1 / 0.2304e4)*_t35*_t36*_t37*_t64*_t66*_t74*gaa;
  const double _t156 = _t22*_t31;
  const double _t157 = _t49*_t90;
  const double _t158 = _t135*_t90;
  const double _t160 = _t159*_t85*gaa;
  const double _t161 = _t39*_t74;
  const double _t162 = _t126*_t82*_t84;
  const double _t163 = _t162*_t28;
  const double _t165 = (0.7e1 / 0.6144e4)*_t160 + (0.7e1 / 0.576e3)*_t161 - _t163*_t164 + _t79*((0.7e1 / 0.27648e5)*_t10*_t2*_t23*_t7*gaa - 0.1e1 / 0.1152e4*_t65);
  const double _t166 = 0.2e1*_t146;
  const double _t167 = (0.1e1 / 0.2048e4)*_t86;
  const double _t171 = _t126*_t168*_t169*_t170*_t7;
  const double _t172 = _t171*gaa;
  const double _t173 = -_t167 - 0.1e1 / 0.98304e5*_t172;
  const double _t174 = _t173*_t32;
  const double _t175 = (_t41 * _t41 * _t41);
  const double _t176 = _t175*_t97;
  const double _t177 = -0.1e1 / 0.192e3*_t40 - 0.1e1 / 0.3072e4*_t87;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12] + _t101*_t30 - _t102*_t103 + _t104*_t69 - _t105*_t69 + _t110*_t73 + _t130*_t70 + _t19*_t94 - _t45*_t61 - _t45*_t93 + 0.3e1*_t51 - _t52*_t99 + _t69*_t73 + _t98*na;
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10] + _t100*_t132 - _t131*_t71 + _t133*_t134 + _t135*_t136 - _t138*_t139 + _t140*_t81 - _t141*_t54 + _t145*_t73 + _t146*_t69 + _t155*_t70;
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7] - _t156*_t88 - _t157*_t22 + _t158*_t30 + _t165*_t70 + _t166*_t81 + _t73*_t88 + _t89 + _t91;
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3] + _t146*_t177 + _t146*_t88 + _t174*na + _t176*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t188 = (0.1e1 / 0.16e2)*_t6;
  const double _t190 = _t12*_t188;
  const double _t195 = (0.35e2 / 0.36e2)*_t112;
  const double _t197 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t209 = (0.1e1 / 0.128e3)*_t153;
  const double _t178 = (0.1e1 / 0.216e3)*_hc1[4]*_t1/_t169;
  const double _t179 = _t116*_t46;
  const double _t180 = _hc1[0]*na*cbspline(_t18, 0.4e1, params);
  const double _t181 = _t31*_t93;
  const double _t182 = (0.1e1 / 0.9e1)*_t30;
  const double _t183 = _t31*_t61;
  const double _t184 = (0.2e1 / 0.3e1)*_t137;
  const double _t185 = (0.2e1 / 0.3e1)*_t69;
  const double _t186 = _t30*_t50;
  const double _t187 = 0.4e1*_t186;
  const double _t189 = _t28*_t67;
  const double _t191 = _t135*_t48;
  const double _t192 = _t110*_t30;
  const double _t193 = _t184*_t49;
  const double _t194 = _t110*_t72;
  const double _t196 = _t108*_t125;
  const double _t198 = _t190*_t62;
  const double _t199 = _t61*params->gammac;
  const double _t200 = _t125*_t127;
  const double _t201 = pow(_t15, -0.5e1);
  const double _t202 = _t41*_t49;
  const double _t203 = _t103*_t49;
  const double _t204 = _t135*_t41;
  const double _t205 = _t204*_t30;
  const double _t206 = _t69*_t72;
  const double _t207 = (0.119e3 / 0.1728e4)*_t148;
  const double _t208 = _t106*_t67*_t75;
  const double _t210 = _t147*_t78;
  const double _t211 = _t66*gaa;
  const double _t212 = _t201*_t77;
  const double _t213 = _t212*_t66;
  const double _t214 = _t72*_t81;
  const double _t215 = _t202*_t22;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14] + (0.1e1 / 0.6e1)*_t100*_t69 - 0.2e1 / 0.3e1*_t102*_t44 + (0.1e1 / 0.6e1)*_t102*_t47 + _t110*_t187 + _t110*_t191 + _t113*_t43 + 0.4e1*_t130*_t32 - 0.2e1 / 0.3e1*_t130*_t54 + 0.2e1*_t130*_t73 - _t138*_t185*_t30 + _t178*_t19*_t55 + (0.4e1 / 0.81e2)*_t179*_t19 + _t180*(_t30 * _t30 * _t30 * _t30) - _t181*_t182 - _t182*_t183 - _t184*_t95*_t96 - _t185*_t99 + _t187*_t69 - 0.28e2 / 0.81e2*_t19*_t23*_t58 + _t191*_t69 + _t191*((0.7e1 / 0.24e2)*_t10*_t2*_t23*_t24*_t28*_t7*gaa - _t107*_t188 - _t189*_t190 - 0.35e2 / 0.72e2*_t56) - _t192*_t193 + _t194*_t69 + (0.16e2 / 0.27e2)*_t30*_t31*_t59 + (_t69 * _t69)*_t72 + _t70*((0.455e3 / 0.162e3)*_t10*_t111*_t2*_t24*_t28*_t7*gaa + (0.7e1 / 0.36e2)*_t10*_t119*_t2*_t23*_t24*_t7*gaa + (0.7e1 / 0.36e2)*_t10*_t123*_t2*_t23*_t28*_t64*_t7*gaa + (0.7e1 / 0.36e2)*_t10*_t125*_t126*_t2*_t23*_t28*_t66*_t7*gaa + (0.7e1 / 0.18e2)*_t10*_t2*_t23*_t62*_t64*_t66*_t7*gaa - 0.910e3 / 0.243e3*_t11*_t17*_t197 - _t119*_t190*_t67 - _t120*((0.910e3 / 0.243e3)*_t10*_t197*_t2*_t7*gaa - _t111*_t178*params->gammac - 0.140e3 / 0.81e2*_t114*_t55 - 0.40e2 / 0.81e2*_t117*_t34 - _t57*_t92/pow(na, 0.5e1)) - _t123*_t126*_t196*_t28 - _t124*_t198 - _t125*_t201*_t66*_t68*(-0.7e1 / 0.36e2*_t27 + (0.2e1 / 0.3e1)*_t65) - _t129*((0.35e2 / 0.72e2)*_t10*_t2*_t55*_t7*gaa - 0.2e1 / 0.3e1*_t121 - 0.1e1 / 0.12e2*_t199) - _t189*_t195 - _t195*_t63 - _t198*_t200 - _t64*_t68*(_t113*_t122 + (0.28e2 / 0.27e2)*_t115 - 0.455e3 / 0.324e3*_t118 + _t179*_t57)) + _t73*((0.455e3 / 0.324e3)*_t10*_t111*_t16*_t2*_t7*gaa + (0.7e1 / 0.24e2)*_t10*_t2*_t23*_t24*_t62*_t7*gaa + (0.7e1 / 0.24e2)*_t10*_t2*_t23*_t28*_t64*_t66*_t7*gaa - _t108*_t119*_t24 - _t108*_t124*_t28 - 0.1e1 / 0.12e2*_t12*_t6*_t62*_t67 - _t128*_t196 - _t195*_t29) + 0.4e1*_t98;
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13] + _t101*_t81 - _t103*_t136*_t96 + _t104*_t155 - _t105*_t155 + _t130*_t146 - _t132*_t181 - _t132*_t183 + 0.3e1*_t133*_t69 + 0.3e1*_t136*_t97 - _t139*_t44*_t49 - _t141*_t99 + 0.3e1*_t145*_t186 - _t145*_t203*_t30 + _t155*_t73 + _t180*_t41*_t95 + _t191*(-0.1e1 / 0.16e2*_t143 - 0.1e1 / 0.128e3*_t144 + _t16*_t2*_t23*_t7*((0.7e1 / 0.48e2)*_t9 + 0.7e1 / 0.48e2) + (0.7e1 / 0.384e3)*_t24*_t35*_t36*_t37*_t74*gaa) + _t192*_t204 + _t194*_t81 + (0.1e1 / 0.12e2)*_t202*_t30*_t47 - _t203*_t41*_t69 + _t205*_t69 + _t206*_t81 + _t70*((0.7e1 / 0.48e2)*_t10*_t2*_t23*_t24*_t62*_t7 + (0.7e1 / 0.48e2)*_t10*_t2*_t23*_t28*_t64*_t66*_t7 + _t111*_t16*_t2*_t7*((0.455e3 / 0.648e3)*_t9 + 0.455e3 / 0.648e3) - _t119*_t149 - _t119*_t150 - _t123*_t126*_t154*_t77 + (0.7e1 / 0.2304e4)*_t123*_t35*_t36*_t37*_t64*_t74*gaa - _t124*_t151 + (0.7e1 / 0.1152e4)*_t125*_t126*_t28*_t35*_t36*_t37*_t74*gaa + (0.7e1 / 0.2304e4)*_t125*_t126*_t35*_t36*_t37*_t66*_t74*gaa - 0.1e1 / 0.192e3*_t125*_t153*_t213 - _t126*_t209*_t211*_t62 + (0.7e1 / 0.192e3)*_t126*_t28*_t35*_t36*_t37*_t66*_t74*gaa - 0.35e2 / 0.72e2*_t142*_t55 - _t151*_t200 - _t208*_t62 - 0.287e3 / 0.6912e4*_t210*_t211 - 0.427e3 / 0.3456e4*_t210*_t77 + (0.595e3 / 0.2592e4)*_t24*_t35*_t36*_t37*gaa/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.35e2 / 0.1152e4)*_t35*_t36*_t37*_t62*_t64*_t74*gaa) + _t71*_t94 + _t73*((0.7e1 / 0.36e2)*_t10*_t2*_t23*_t24*_t28*_t7 - _t106*_t63*_t75 - _t152*_t209 + _t16*_t2*_t55*_t7*(-0.35e2 / 0.108e3*_t9 - 0.35e2 / 0.108e3) - _t207*gaa - _t208*_t28 + (0.7e1 / 0.192e3)*_t28*_t35*_t36*_t37*_t64*_t74*gaa + (0.7e1 / 0.1152e4)*_t35*_t36*_t37*_t64*_t66*_t74*gaa - 0.1e1 / 0.192e3*_t62*_t79*gaa);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11] + (0.1e1 / 0.36e2)*_t100*_t88 - _t131*_t157 + 0.4e1*_t133*_t81 + _t134*_t145*_t204 + _t134*_t50*_t88 + _t134*_t90*_t97 - _t137*_t52*_t90*_t96 - _t138*_t52*_t88 + _t140*_t165 + _t145*_t214 + _t155*_t166 + (0.1e1 / 0.36e2)*_t157*_t47 + _t158*_t69 - 0.1e1 / 0.3e1*_t165*_t54 + _t180*_t48*_t90 + _t191*_t88 - _t193*_t41*_t81 + _t206*_t88 + _t70*((0.7e1 / 0.1536e4)*M_PI*_t126*_t159*_t28*_t83*gaa + (0.7e1 / 0.6144e4)*M_PI*_t126*_t159*_t66*_t83*gaa - _t128*_t209 - _t162*_t164*_t62 - _t207 - 0.1e1 / 0.1024e4*_t213*_t82*_t84 + _t34*_t35*_t36*_t37*_t64*(-0.35e2 / 0.41472e5*_t112 + (0.1e1 / 0.864e3)*_t121 + (0.1e1 / 0.6912e4)*_t199) + _t35*_t36*_t37*_t64*_t74*(-0.49e2 / 0.27648e5*_t27 + (0.7e1 / 0.1152e4)*_t65) + _t35*_t36*_t37*_t64*_t74*(-0.49e2 / 0.82944e5*_t27 + (0.7e1 / 0.3456e4)*_t65) - 0.7e1 / 0.768e3*_t85*gaa/pow(na, 0.9e1)) + _t73*((0.7e1 / 0.3072e4)*_t160 + (0.7e1 / 0.288e3)*_t161 - 0.1e1 / 0.1024e4*_t163*gaa + _t79*((0.7e1 / 0.13824e5)*_t10*_t2*_t23*_t7*gaa - 0.1e1 / 0.576e3*_t65)) - 0.1e1 / 0.9e1*_t88*_t99;
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8] + _t133*_t177 + _t133*_t88 + 0.3e1*_t146*_t165 - _t156*_t173 + 0.3e1*_t158*_t81 + _t173*_t73 + _t174 + _t175*_t180*_t30 - _t175*_t22*_t96 + _t176 + _t177*_t205 - _t177*_t215 + _t205*_t88 + 0.3e1*_t214*_t88 - _t215*_t88 + _t70*((0.7e1 / 0.73728e5)*_t126*_t169*_t170*_t7*gaa/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.7e1 / 0.2048e4)*M_PI*_t159*_t64*_t83 - 0.3e1 / 0.2048e4*_t163 - 0.1e1 / 0.24576e5*_t168*_t169*_t170*_t212*_t7);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4] + _t146*(-0.1e1 / 0.49152e5*_t172 - 0.1e1 / 0.1024e4*_t86) + _t158*_t177 + _t158*_t88 + _t158*(-_t167*gaa - 0.1e1 / 0.128e3*_t40) + _t166*_t173 + _t177*_t72*_t88 + _t180*(_t41 * _t41 * _t41 * _t41) + _t70*(-0.1e1 / 0.393216e6*(M_PI * M_CBRTPI * M_CBRTPI)*pow(_t10, 0.5e1)*_t201*_t35*gaa/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.24576e5*_t171) + _t72*(_t88 * _t88);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t10 = _t7*(-_t9 + 0.2e1*na);
  const double _t11 = _t10 <= 0;
  const double _t12 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t13 = _t10 > 0;
  const double _t14 = p->zeta_threshold - 0.1e1;
  const double _t15 = my_piecewise3(_t13, _t8, _t14);
  const double _t16 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t15));
  const double _t17 = my_piecewise3(_t11, _t12, _t16);
  const double _t18 = -0.2e1*nb;
  const double _t19 = _t7*(-_t18 - _t9);
  const double _t20 = _t19 <= 0;
  const double _t21 = _t19 > 0;
  const double _t22 = my_piecewise3(_t21, -_t8, _t14);
  const double _t23 = xc_expm1((0.2e1 / 0.3e1)*xc_log1p(_t22));
  const double _t24 = my_piecewise3(_t20, _t12, _t23);
  const double _t25 = (0.1e1 / 0.2e1)*_t17 + (0.1e1 / 0.2e1)*_t24 + 0.1e1;
  const double _t26 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t27 = sqrt(gaa);
  const double _t28 = sqrt(gbb);
  const double _t29 = _t27 + _t28;
  const double _t30 = (_t29 * _t29);
  const double _t31 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t32 = _t3*_t31;
  const double _t33 = _t30*_t32;
  const double _t34 = _t26*_t33;
  const double _t35 = (0.1e1 / 0.48e2)*_t34;
  const double _t36 = _t25*_t35;
  double _hc0[15];
  f_pw(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1), _t8, _hc0);
  double _hc1[15];
  xchan(p, na, gaa, _hc1);
  double _hc2[15];
  xchan(p, nb, gbb, _hc2);
  const double _t37 = _hc0[0]*params->gammac - _t36;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = -_t36*_t38;
  const double _t40 = cbspline(_t39, 0, params);
  const double _t41 = _hc0[0]*_t40;
  const double zk = _t7*(_hc1[0] + _hc2[0] + _t1*_t41);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t42 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t43 = _t42*_t5;
  const double _t44 = (0.1e1 / 0.6e1)*_t43;
  const double _t46 = -_t7;
  const double _t47 = (0.1e1 / (_t1 * _t1));
  const double _t48 = _t47*_t6;
  const double _t49 = _t46 + _t48;
  const double _t50 = -_t49;
  const double _t53 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t55 = my_piecewise3(_t13, _t50, 0);
  const double _t56 = _t15 + 0.1e1;
  const double _t57 = (0.1e1 / (_t56));
  const double _t58 = _t16 + 0.1e1;
  const double _t59 = (0.2e1 / 0.3e1)*_t58;
  const double _t60 = _t57*_t59;
  const double _t61 = my_piecewise3(_t11, 0, _t55*_t60);
  const double _t62 = my_piecewise3(_t21, _t49, 0);
  const double _t63 = _t22 + 0.1e1;
  const double _t64 = (0.1e1 / (_t63));
  const double _t65 = _t23 + 0.1e1;
  const double _t66 = (0.2e1 / 0.3e1)*_t65;
  const double _t67 = _t64*_t66;
  const double _t68 = my_piecewise3(_t20, 0, _t62*_t67);
  const double _t69 = (0.1e1 / 0.2e1)*_t61 + (0.1e1 / 0.2e1)*_t68;
  const double _t70 = _t35*_t69;
  const double _t72 = _t33*_t53;
  const double _t73 = _t25*_t72;
  const double _t74 = (0.7e1 / 0.144e3)*_t73;
  const double _t82 = _t48 + _t7;
  const double _t83 = -_t82;
  const double _t86 = my_piecewise3(_t21, _t82, 0);
  const double _t87 = my_piecewise3(_t20, 0, _t67*_t86);
  const double _t88 = my_piecewise3(_t13, _t83, 0);
  const double _t89 = my_piecewise3(_t11, 0, _t60*_t88);
  const double _t90 = (0.1e1 / 0.2e1)*_t87 + (0.1e1 / 0.2e1)*_t89;
  const double _t91 = _t35*_t90;
  const double _t96 = (0.1e1 / (_t27));
  const double _t97 = _t29*_t32;
  const double _t98 = _t96*_t97;
  const double _t99 = _t26*_t98;
  const double _t102 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t103 = M_CBRT3;
  const double _t104 = (M_CBRTPI * M_CBRTPI);
  const double _t105 = _t103*_t104;
  const double _t109 = (_t29 * _t29 * _t29);
  const double _t110 = (_t25 * _t25);
  const double _t111 = _t109*_t110;
  const double _t112 = _t111*_t96;
  const double _t115 = (0.1e1 / (_t28));
  const double _t116 = _t115*_t97;
  const double _t117 = _t116*_t26;
  const double _t118 = _t111*_t115;
  const double _t45 = -_hc0[5]*_t44;
  const double _t51 = _hc0[1]*_t50 + _t45;
  const double _t52 = _t40*_t51;
  const double _t54 = -0.7e1 / 0.144e3*_t25*_t3*_t30*_t31*_t38*_t53;
  const double _t71 = _t51*params->gammac;
  const double _t75 = (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t69 - _t71 - _t74;
  const double _t76 = (0.1e1 / (_t37 * _t37));
  const double _t77 = _t36*_t76;
  const double _t78 = -_t38*_t70 - _t54 - _t75*_t77;
  const double _t79 = cbspline(_t39, 0.1e1, params);
  const double _t80 = _hc0[0]*_t79;
  const double _t81 = _t78*_t80;
  const double _t84 = _hc0[1]*_t83 + _t45;
  const double _t85 = _t40*_t84;
  const double _t92 = _t84*params->gammac;
  const double _t93 = (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t90 - _t74 - _t92;
  const double _t94 = -_t38*_t91 - _t54 - _t77*_t93;
  const double _t95 = _t80*_t94;
  const double _t100 = _t25*_t38;
  const double _t101 = (0.1e1 / 0.48e2)*_t100;
  const double _t106 = _t105*_t76;
  const double _t107 = _t102*_t106;
  const double _t108 = (0.1e1 / 0.768e3)*_t107;
  const double _t113 = -_t101*_t99 - _t108*_t112;
  const double _t114 = _t113*_t80;
  const double _t119 = -_t101*_t117 - _t108*_t118;
  const double _t120 = _t119*_t80;
  const double dF_dna = _hc1[5] + _t1*_t52 + _t1*_t81 + _t41;
  const double dF_dnb = _hc2[5] + _t1*_t85 + _t1*_t95 + _t41;
  const double dF_dgaa = _hc1[1] + _t1*_t114;
  const double dF_dgbb = _hc2[1] + _t1*_t120;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t122 = (0.2e1 / 0.9e1)*_t26;
  const double _t124 = 0.2e1*_t47;
  const double _t125 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t126 = 0.2e1*_t125;
  const double _t127 = _t126*_t6;
  const double _t128 = -_t124 + _t127;
  const double _t143 = (_t55 * _t55);
  const double _t144 = (0.1e1 / (_t56 * _t56));
  const double _t145 = _t144*_t58;
  const double _t146 = (0.2e1 / 0.9e1)*_t145;
  const double _t147 = my_piecewise3(_t13, _t128, 0);
  const double _t148 = my_piecewise3(_t11, 0, -_t143*_t146 + _t147*_t60);
  const double _t149 = my_piecewise3(_t21, -_t128, 0);
  const double _t150 = (_t62 * _t62);
  const double _t151 = (0.1e1 / (_t63 * _t63));
  const double _t152 = _t151*_t65;
  const double _t153 = (0.2e1 / 0.9e1)*_t152;
  const double _t154 = my_piecewise3(_t20, 0, _t149*_t67 - _t150*_t153);
  const double _t155 = (0.1e1 / 0.2e1)*_t148 + (0.1e1 / 0.2e1)*_t154;
  const double _t156 = _t155*_t35;
  const double _t157 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t158 = _t157*_t33;
  const double _t159 = _t158*_t25;
  const double _t160 = (0.35e2 / 0.216e3)*_t159;
  const double _t162 = (0.1e1 / 0.24e2)*_t34;
  const double _t163 = _t162*_t69;
  const double _t166 = -0.35e2 / 0.216e3*_t157*_t25*_t3*_t30*_t31;
  const double _t167 = _t69*_t72;
  const double _t168 = (0.7e1 / 0.72e2)*_t167;
  const double _t172 = (0.7e1 / 0.72e2)*_t73;
  const double _t188 = my_piecewise3(_t13, _t127, 0);
  const double _t189 = _t146*_t88;
  const double _t190 = my_piecewise3(_t11, 0, _t188*_t60 - _t189*_t55);
  const double _t191 = my_piecewise3(_t21, -_t127, 0);
  const double _t192 = _t153*_t86;
  const double _t193 = my_piecewise3(_t20, 0, _t191*_t67 - _t192*_t62);
  const double _t194 = (0.1e1 / 0.2e1)*_t190 + (0.1e1 / 0.2e1)*_t193;
  const double _t199 = _t72*_t90;
  const double _t203 = _t124 + _t127;
  const double _t210 = my_piecewise3(_t13, _t203, 0);
  const double _t211 = (_t88 * _t88);
  const double _t212 = my_piecewise3(_t11, 0, -_t146*_t211 + _t210*_t60);
  const double _t213 = (_t86 * _t86);
  const double _t214 = my_piecewise3(_t21, -_t203, 0);
  const double _t215 = my_piecewise3(_t20, 0, -_t153*_t213 + _t214*_t67);
  const double _t216 = (0.1e1 / 0.2e1)*_t212 + (0.1e1 / 0.2e1)*_t215;
  const double _t217 = _t216*_t35;
  const double _t218 = _t162*_t90;
  const double _t220 = (0.7e1 / 0.72e2)*_t199;
  const double _t229 = (0.1e1 / 0.48e2)*_t25;
  const double _t235 = (0.1e1 / 0.48e2)*_t69;
  const double _t236 = _t235*_t26;
  const double _t237 = _t236*_t98;
  const double _t238 = _t25*_t53;
  const double _t239 = (0.7e1 / 0.144e3)*_t238;
  const double _t240 = -_t239*_t98;
  const double _t241 = _t237 + _t240;
  const double _t242 = _t109*_t96;
  const double _t245 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t254 = _t117*_t229;
  const double _t256 = _t116*_t236;
  const double _t257 = -_t116*_t239;
  const double _t258 = _t256 + _t257;
  const double _t259 = _t109*_t115;
  const double _t266 = _t229*_t99;
  const double _t268 = (0.1e1 / 0.48e2)*_t90;
  const double _t269 = _t26*_t268;
  const double _t270 = _t269*_t98;
  const double _t271 = _t240 + _t270;
  const double _t278 = _t116*_t269;
  const double _t279 = _t257 + _t278;
  const double _t285 = (0.1e1 / (gaa));
  const double _t286 = _t285*_t32;
  const double _t287 = _t25*_t286;
  const double _t288 = (0.1e1 / 0.96e2)*_t26;
  const double _t291 = pow(_t1, -0.7e1);
  const double _t292 = (_t29 * _t29 * _t29 * _t29);
  const double _t293 = (_t25 * _t25 * _t25);
  const double _t294 = M_PI*_t293;
  const double _t295 = _t292*_t294;
  const double _t296 = _t291*_t295;
  const double _t297 = (0.1e1 / 0.6144e4)*_t296;
  const double _t299 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t300 = _t285*_t30;
  const double _t306 = _t115*_t32;
  const double _t307 = _t306*_t96;
  const double _t311 = _t115*_t96;
  const double _t318 = (0.1e1 / (gbb));
  const double _t319 = _t318*_t32;
  const double _t320 = _t25*_t319;
  const double _t323 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t324 = _t30*_t318;
  const double _t121 = _hc0[5]*_t5;
  const double _t123 = _t121*_t122;
  const double _t129 = -_hc0[9]*_t44;
  const double _t130 = _hc0[6]*_t50 + _t129;
  const double _t131 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t132 = -_t131*_t43;
  const double _t133 = _hc0[2]*_t50 + _t132;
  const double _t134 = _hc0[1]*_t128 + _t123 - _t130*_t44 + _t133*_t50;
  const double _t135 = _t134*_t40;
  const double _t136 = (_t78 * _t78);
  const double _t137 = cbspline(_t39, 0.2e1, params);
  const double _t138 = _hc0[0]*_t137;
  const double _t139 = _t136*_t138;
  const double _t140 = _t51*_t78;
  const double _t141 = _t1*_t79;
  const double _t142 = 0.2e1*_t141;
  const double _t161 = _t160*_t38;
  const double _t164 = _t75*_t76;
  const double _t165 = _t134*params->gammac;
  const double _t169 = (0.1e1 / 0.48e2)*_t155*_t26*_t3*_t30*_t31 - _t165 - _t166 - _t168;
  const double _t170 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t171 = _t170*_t36;
  const double _t173 = -_t172 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t69 - 0.2e1*_t71;
  const double _t174 = _t173*_t75;
  const double _t175 = -0.7e1 / 0.72e2*_t25*_t3*_t30*_t31*_t53*_t75*_t76 - 0.7e1 / 0.72e2*_t3*_t30*_t31*_t38*_t53*_t69;
  const double _t176 = -_t156*_t38 - _t161 - _t163*_t164 - _t169*_t77 - _t171*_t174 - _t175;
  const double _t177 = _t176*_t80;
  const double _t178 = _hc0[2]*_t83 + _t132;
  const double _t179 = _hc0[1]*_t127;
  const double _t180 = _hc0[6]*_t83 + _t129;
  const double _t181 = _t123 - _t180*_t44;
  const double _t182 = _t178*_t50 + _t179 + _t181;
  const double _t183 = _t182*_t40;
  const double _t184 = _t78*_t84;
  const double _t185 = _t51*_t94;
  const double _t186 = _t1*_t138;
  const double _t187 = _t186*_t78;
  const double _t195 = _t76*_t93;
  const double _t196 = -_t172 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t90 - 0.2e1*_t92;
  const double _t197 = _t171*_t196;
  const double _t198 = _t182*params->gammac;
  const double _t200 = -_t166 - 0.7e1 / 0.144e3*_t167 + (0.1e1 / 0.48e2)*_t194*_t26*_t3*_t30*_t31 - _t198 - 0.7e1 / 0.144e3*_t199;
  const double _t201 = -_t161 - _t164*_t91 - _t194*_t35*_t38 - _t195*_t70 - _t197*_t75 - _t200*_t77 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t75*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t76*_t93 + (0.7e1 / 0.144e3)*_t3*_t30*_t31*_t38*_t53*_t69 + (0.7e1 / 0.144e3)*_t3*_t30*_t31*_t38*_t53*_t90;
  const double _t202 = _t201*_t80;
  const double _t204 = _hc0[1]*_t203 + _t178*_t83 + _t181;
  const double _t205 = _t204*_t40;
  const double _t206 = (_t94 * _t94);
  const double _t207 = _t138*_t206;
  const double _t208 = _t141*_t84;
  const double _t209 = 0.2e1*_t94;
  const double _t219 = _t204*params->gammac;
  const double _t221 = -_t166 + (0.1e1 / 0.48e2)*_t216*_t26*_t3*_t30*_t31 - _t219 - _t220;
  const double _t222 = -0.7e1 / 0.72e2*_t25*_t3*_t30*_t31*_t53*_t76*_t93 - 0.7e1 / 0.72e2*_t3*_t30*_t31*_t38*_t53*_t90;
  const double _t223 = -_t161 - _t195*_t218 - _t197*_t93 - _t217*_t38 - _t221*_t77 - _t222;
  const double _t224 = _t223*_t80;
  const double _t225 = _t113*_t79;
  const double _t226 = _t225*_t51;
  const double _t227 = _t113*_t138;
  const double _t228 = _t227*_t78;
  const double _t230 = _t164*_t99;
  const double _t231 = _t105*_t170;
  const double _t232 = _t102*_t231;
  const double _t233 = (0.1e1 / 0.384e3)*_t232;
  const double _t234 = _t112*_t75;
  const double _t243 = _t108*_t25;
  const double _t244 = _t243*_t69;
  const double _t246 = -0.7e1 / 0.2304e4*_t103*_t104*_t109*_t110*_t245*_t76*_t96 - 0.7e1 / 0.144e3*_t25*_t29*_t3*_t31*_t38*_t53*_t96;
  const double _t247 = _t237*_t38 + _t241*_t77 + _t242*_t244 + _t246;
  const double _t248 = -_t229*_t230 - _t233*_t234 - _t247;
  const double _t249 = _t248*_t80;
  const double _t250 = _t119*_t79;
  const double _t251 = _t250*_t51;
  const double _t252 = _t119*_t138;
  const double _t253 = _t252*_t78;
  const double _t255 = _t118*_t233;
  const double _t260 = -0.7e1 / 0.2304e4*_t103*_t104*_t109*_t110*_t115*_t245*_t76 - 0.7e1 / 0.144e3*_t115*_t25*_t29*_t3*_t31*_t38*_t53;
  const double _t261 = _t244*_t259 + _t256*_t38 + _t258*_t77 + _t260;
  const double _t262 = -_t164*_t254 - _t255*_t75 - _t261;
  const double _t263 = _t262*_t80;
  const double _t264 = _t225*_t84;
  const double _t265 = _t227*_t94;
  const double _t267 = _t112*_t233;
  const double _t272 = _t243*_t90;
  const double _t273 = _t242*_t272 + _t246 + _t270*_t38 + _t271*_t77;
  const double _t274 = -_t195*_t266 - _t267*_t93 - _t273;
  const double _t275 = _t274*_t80;
  const double _t276 = _t250*_t84;
  const double _t277 = _t252*_t94;
  const double _t280 = _t259*_t272 + _t260 + _t278*_t38 + _t279*_t77;
  const double _t281 = -_t195*_t254 - _t255*_t93 - _t280;
  const double _t282 = _t281*_t80;
  const double _t283 = (_t113 * _t113);
  const double _t284 = _t138*_t283;
  const double _t289 = _t288*_t38;
  const double _t290 = _t170*_t285;
  const double _t298 = _t290*_t297;
  const double _t301 = _t107*_t110;
  const double _t302 = (0.5e1 / 0.1536e4)*_t301;
  const double _t303 = _t300*_t302;
  const double _t304 = (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t110*_t299*_t76 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t38 - _t287*_t289 - _t298 - _t303;
  const double _t305 = _t304*_t80;
  const double _t308 = _t25*_t289;
  const double _t309 = _t115*_t170;
  const double _t310 = _t309*_t96;
  const double _t312 = _t297*_t310 + _t30*_t302*_t311;
  const double _t313 = -_t307*_t308 - _t312;
  const double _t314 = _t313*_t80;
  const double _t315 = _t119*_t227;
  const double _t316 = (_t119 * _t119);
  const double _t317 = _t138*_t316;
  const double _t321 = _t170*_t318;
  const double _t322 = _t297*_t321;
  const double _t325 = _t302*_t324;
  const double _t326 = (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t110*_t323*_t76 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t38 - _t289*_t320 - _t322 - _t325;
  const double _t327 = _t326*_t80;
  const double d2F_dna2 = _hc1[9] + _t1*_t135 + _t1*_t139 + _t1*_t177 + _t140*_t142 + 0.2e1*_t52 + 0.2e1*_t81;
  const double d2F_dna_dnb = _t1*_t183 + _t1*_t202 + _t141*_t184 + _t141*_t185 + _t187*_t94 + _t52 + _t81 + _t85 + _t95;
  const double d2F_dnb2 = _hc2[9] + _t1*_t205 + _t1*_t207 + _t1*_t224 + _t208*_t209 + 0.2e1*_t85 + 0.2e1*_t95;
  const double d2F_dna_dgaa = _hc1[6] + _t1*_t226 + _t1*_t228 + _t1*_t249 + _t114;
  const double d2F_dna_dgbb = _t1*_t251 + _t1*_t253 + _t1*_t263 + _t120;
  const double d2F_dnb_dgaa = _t1*_t264 + _t1*_t265 + _t1*_t275 + _t114;
  const double d2F_dnb_dgbb = _hc2[6] + _t1*_t276 + _t1*_t277 + _t1*_t282 + _t120;
  const double d2F_dgaa2 = _hc1[2] + _t1*_t284 + _t1*_t305;
  const double d2F_dgaa_dgbb = _t1*_t314 + _t1*_t315;
  const double d2F_dgbb2 = _hc2[2] + _t1*_t317 + _t1*_t327;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t328 = (0.14e2 / 0.27e2)*_t53;
  const double _t331 = 0.6e1*_t125;
  const double _t332 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t333 = _t332*_t6;
  const double _t334 = 0.6e1*_t333;
  const double _t335 = -_t331 + _t334;
  const double _t336 = -_t335;
  const double _t338 = (0.4e1 / 0.9e1)*_t26;
  const double _t339 = 0.2e1*_t128;
  const double _t340 = _t122*_t5;
  const double _t359 = -_t47*_t6;
  const double _t360 = _t359 + _t7;
  const double _t368 = (0.35e2 / 0.108e3)*_t159;
  const double _t370 = _t155*_t162;
  const double _t371 = (0.1e1 / 0.12e2)*_t34;
  const double _t372 = _t371*_t69;
  const double _t373 = _t162*_t25;
  const double _t377 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t379 = _t158*_t69;
  const double _t380 = (0.35e2 / 0.72e2)*_t379;
  const double _t381 = (0.35e2 / 0.72e2)*_t159;
  const double _t382 = (_t55 * _t55 * _t55);
  const double _t383 = (0.1e1 / (_t56 * _t56 * _t56));
  const double _t384 = (0.8e1 / 0.27e2)*_t383*_t58;
  const double _t385 = my_piecewise3(_t13, _t336, 0);
  const double _t386 = _t144*_t59;
  const double _t387 = _t147*_t386;
  const double _t388 = my_piecewise3(_t21, _t335, 0);
  const double _t389 = (_t62 * _t62 * _t62);
  const double _t390 = (0.1e1 / (_t63 * _t63 * _t63));
  const double _t391 = (0.8e1 / 0.27e2)*_t390*_t65;
  const double _t392 = _t151*_t66;
  const double _t393 = _t149*_t392;
  const double _t394 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, _t382*_t384 + _t385*_t60 - _t387*_t55) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t388*_t67 + _t389*_t391 - _t393*_t62);
  const double _t395 = _t35*_t394;
  const double _t396 = (0.1e1 / 0.16e2)*_t34;
  const double _t397 = _t155*_t396;
  const double _t398 = _t396*_t69;
  const double _t399 = (0.7e1 / 0.48e2)*_t73;
  const double _t407 = -0.35e2 / 0.108e3*_t157*_t25*_t3*_t30*_t31;
  const double _t410 = _t33*_t377;
  const double _t411 = _t25*_t410;
  const double _t412 = (0.455e3 / 0.648e3)*_t411;
  const double _t414 = _t155*_t72;
  const double _t418 = -_t126 + _t334;
  const double _t419 = -_t418;
  const double _t430 = my_piecewise3(_t13, _t419, 0);
  const double _t431 = (0.4e1 / 0.9e1)*_t145;
  const double _t432 = _t188*_t431;
  const double _t433 = my_piecewise3(_t21, _t418, 0);
  const double _t434 = (0.4e1 / 0.9e1)*_t152;
  const double _t435 = _t191*_t434;
  const double _t436 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, _t143*_t384*_t88 - _t147*_t189 + _t430*_t60 - _t432*_t55) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, -_t149*_t192 + _t150*_t391*_t86 + _t433*_t67 - _t435*_t62);
  const double _t437 = _t158*_t90;
  const double _t439 = _t162*_t194;
  const double _t441 = -0.35e2 / 0.108e3*_t157*_t3*_t30*_t31*_t69;
  const double _t442 = _t194*_t72;
  const double _t443 = _t412 + (0.7e1 / 0.72e2)*_t442;
  const double _t451 = (0.35e2 / 0.108e3)*_t379;
  const double _t455 = _t359 + _t46;
  const double _t461 = (0.7e1 / 0.288e3)*_t17 + (0.7e1 / 0.288e3)*_t24 + 0.7e1 / 0.144e3;
  const double _t464 = (0.1e1 / 0.96e2)*_t87 + (0.1e1 / 0.96e2)*_t89;
  const double _t467 = -_t461*_t72;
  const double _t483 = _t126 + _t334;
  const double _t484 = my_piecewise3(_t13, -_t483, 0);
  const double _t485 = _t146*_t210;
  const double _t486 = my_piecewise3(_t21, _t483, 0);
  const double _t487 = _t153*_t214;
  const double _t488 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, _t211*_t384*_t55 - _t432*_t88 + _t484*_t60 - _t485*_t55) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t213*_t391*_t62 - _t435*_t86 + _t486*_t67 - _t487*_t62);
  const double _t491 = -0.35e2 / 0.108e3*_t157*_t3*_t30*_t31*_t90;
  const double _t492 = _t216*_t72;
  const double _t499 = (0.35e2 / 0.108e3)*_t437;
  const double _t506 = (0.1e1 / 0.96e2)*_t61 + (0.1e1 / 0.96e2)*_t68;
  const double _t514 = _t331 + _t334;
  const double _t515 = -_t514;
  const double _t516 = _t338*_t5;
  const double _t526 = _t162*_t216;
  const double _t527 = _t371*_t90;
  const double _t529 = (0.35e2 / 0.72e2)*_t437;
  const double _t530 = my_piecewise3(_t13, _t515, 0);
  const double _t531 = (_t88 * _t88 * _t88);
  const double _t532 = _t210*_t386;
  const double _t533 = (_t86 * _t86 * _t86);
  const double _t534 = my_piecewise3(_t21, _t514, 0);
  const double _t535 = _t214*_t392;
  const double _t536 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, _t384*_t531 + _t530*_t60 - _t532*_t88) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, _t391*_t533 + _t534*_t67 - _t535*_t86);
  const double _t537 = _t35*_t536;
  const double _t538 = _t216*_t396;
  const double _t539 = _t396*_t90;
  const double _t552 = (0.1e1 / 0.24e2)*_t69;
  const double _t553 = _t552*_t99;
  const double _t555 = (0.1e1 / 0.24e2)*_t25;
  const double _t557 = _t25*_t69;
  const double _t558 = _t242*_t557;
  const double _t563 = (0.1e1 / 0.48e2)*_t155;
  const double _t564 = _t563*_t99;
  const double _t565 = _t25*_t98;
  const double _t566 = (0.35e2 / 0.216e3)*_t157;
  const double _t567 = _t565*_t566;
  const double _t568 = (0.7e1 / 0.72e2)*_t98;
  const double _t569 = _t53*_t69;
  const double _t570 = -_t568*_t569;
  const double _t571 = _t564 + _t567 + _t570;
  const double _t572 = -_t238*_t568;
  const double _t573 = _t553 + _t572;
  const double _t577 = _t102*_t105;
  const double _t578 = (0.1e1 / 0.256e3)*_t577;
  const double _t579 = _t112*_t578;
  const double _t581 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t582 = (0.35e2 / 0.3456e4)*_t581;
  const double _t590 = _t117*_t552;
  const double _t592 = _t117*_t555;
  const double _t594 = _t259*_t557;
  const double _t598 = _t117*_t563;
  const double _t599 = _t116*_t25;
  const double _t600 = _t566*_t599;
  const double _t601 = (0.7e1 / 0.72e2)*_t116;
  const double _t602 = -_t569*_t601;
  const double _t603 = _t598 + _t600 + _t602;
  const double _t604 = -_t238*_t601;
  const double _t605 = _t590 + _t604;
  const double _t610 = _t118*_t578;
  const double _t621 = (0.1e1 / 0.48e2)*_t194;
  const double _t622 = _t621*_t99;
  const double _t624 = (0.7e1 / 0.144e3)*_t98;
  const double _t625 = _t53*_t90;
  const double _t626 = _t567 - _t569*_t624 + _t622 - _t624*_t625;
  const double _t627 = (0.1e1 / 0.24e2)*_t90;
  const double _t628 = _t627*_t99;
  const double _t629 = _t572 + _t628;
  const double _t633 = _t25*_t90;
  const double _t634 = _t242*_t633;
  const double _t637 = _t117*_t621;
  const double _t639 = (0.7e1 / 0.144e3)*_t116;
  const double _t640 = -_t569*_t639 + _t600 - _t625*_t639 + _t637;
  const double _t641 = _t117*_t627;
  const double _t642 = _t604 + _t641;
  const double _t652 = _t555*_t99;
  const double _t656 = (0.1e1 / 0.48e2)*_t216;
  const double _t657 = _t656*_t99;
  const double _t658 = -_t568*_t625;
  const double _t659 = _t567 + _t657 + _t658;
  const double _t669 = _t259*_t633;
  const double _t672 = _t117*_t656;
  const double _t673 = -_t601*_t625;
  const double _t674 = _t600 + _t672 + _t673;
  const double _t679 = _t288*_t69;
  const double _t680 = _t286*_t679;
  const double _t681 = _t299*_t97;
  const double _t682 = _t286*_t53;
  const double _t683 = (0.7e1 / 0.288e3)*_t25;
  const double _t684 = _t53*_t683;
  const double _t685 = _t681*_t684;
  const double _t686 = -_t682*_t683 + _t685;
  const double _t687 = -_t679*_t681 + _t680 + _t686;
  const double _t689 = (0.1e1 / 0.2048e4)*_t296;
  const double _t693 = M_PI*_t69;
  const double _t694 = _t110*_t292;
  const double _t695 = _t693*_t694;
  const double _t696 = (0.1e1 / 0.6144e4)*_t695;
  const double _t698 = _t110*_t30;
  const double _t703 = pow(_t1, -0.8e1);
  const double _t704 = _t109*_t299;
  const double _t705 = _t110*_t704;
  const double _t720 = -_t307*_t684;
  const double _t721 = _t307*_t679;
  const double _t722 = _t720 + _t721;
  const double _t727 = _t30*_t311;
  const double _t740 = _t319*_t679;
  const double _t741 = _t323*_t97;
  const double _t742 = _t319*_t53;
  const double _t743 = _t684*_t741;
  const double _t744 = -_t683*_t742 + _t743;
  const double _t745 = -_t679*_t741 + _t740 + _t744;
  const double _t750 = _t109*_t323;
  const double _t751 = _t110*_t750;
  const double _t764 = _t288*_t90;
  const double _t765 = _t286*_t764;
  const double _t766 = -_t681*_t764 + _t686 + _t765;
  const double _t769 = (0.1e1 / 0.6144e4)*_t694;
  const double _t770 = M_PI*_t90;
  const double _t772 = (0.5e1 / 0.768e3)*_t577;
  const double _t783 = _t307*_t764;
  const double _t784 = _t720 + _t783;
  const double _t793 = _t319*_t764;
  const double _t794 = -_t741*_t764 + _t744 + _t793;
  const double _t805 = (0.1e1 / 0.3072e4)*_t296;
  const double _t812 = (0.1e1 / (gaa * gaa));
  const double _t815 = (0.1e1 / 0.64e2)*_t26;
  const double _t817 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t818 = _t817*_t97;
  const double _t819 = _t29*_t299;
  const double _t821 = _t109*_t817;
  const double _t824 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t825 = (M_PI * M_CBRTPI);
  const double _t826 = pow(_t29, 0.5e1);
  const double _t827 = (_t25 * _t25 * _t25 * _t25);
  const double _t828 = _t31*_t824*_t825*_t826*_t827;
  const double _t829 = (0.1e1 / 0.98304e5)*_t828;
  const double _t833 = _t26*_t307;
  const double _t837 = _t109*_t294;
  const double _t838 = _t115*_t837;
  const double _t840 = _t115*_t285;
  const double _t848 = _t837*_t96;
  const double _t850 = _t318*_t96;
  const double _t863 = (0.1e1 / (gbb * gbb));
  const double _t864 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t865 = _t864*_t97;
  const double _t866 = _t29*_t323;
  const double _t867 = _t109*_t864;
  const double _t329 = _t121*_t328;
  const double _t330 = -_t329;
  const double _t337 = _t130*_t5;
  const double _t341 = _hc0[9]*_t340;
  const double _t342 = -_hc0[12]*_t44;
  const double _t343 = _hc0[10]*_t50 + _t342;
  const double _t344 = _hc0[10]*_t44;
  const double _t345 = _hc0[7]*_t50 - _t344;
  const double _t346 = _hc0[6]*_t128 + _t341 - _t343*_t44 + _t345*_t50;
  const double _t347 = _hc0[6]*_t340;
  const double _t348 = -_hc0[7]*_t44;
  const double _t349 = _hc0[3]*_t50 + _t348;
  const double _t350 = _hc0[2]*_t128 - _t345*_t44 + _t347 + _t349*_t50;
  const double _t351 = _hc0[1]*_t336 + _t133*_t339 + _t330 + _t337*_t338 - _t346*_t44 + _t350*_t50;
  const double _t352 = _t351*_t40;
  const double _t353 = (_t78 * _t78 * _t78);
  const double _t354 = cbspline(_t39, 0.3e1, params);
  const double _t355 = _hc0[0]*_t354;
  const double _t356 = _t353*_t355;
  const double _t357 = 0.6e1*_t79;
  const double _t358 = _t1*_t137;
  const double _t361 = _hc0[1]*_t360 + _t45;
  const double _t362 = _t136*_t361;
  const double _t363 = 0.3e1*_t362;
  const double _t364 = _t134*_t78;
  const double _t365 = 0.3e1*_t141;
  const double _t366 = _t141*_t51;
  const double _t367 = 0.3e1*_t176;
  const double _t369 = _t368*_t38;
  const double _t374 = _t170*_t174;
  const double _t375 = _t169*_t76;
  const double _t376 = -_t164*_t372 + (0.7e1 / 0.36e2)*_t25*_t3*_t30*_t31*_t53*_t75*_t76 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t38*_t53*_t69 - _t369 - _t370*_t38 - _t373*_t374 - _t373*_t375;
  const double _t378 = -0.455e3 / 0.648e3*_t25*_t3*_t30*_t31*_t377*_t38;
  const double _t400 = (0.1e1 / 0.16e2)*_t26*_t3*_t30*_t31*_t69 - _t399 - 0.3e1*_t71;
  const double _t401 = (0.1e1 / (_t37 * _t37 * _t37 * _t37));
  const double _t402 = _t401*_t75;
  const double _t403 = _t36*_t402;
  const double _t404 = _t173*_t403;
  const double _t405 = _t170*_t373;
  const double _t406 = _t169*_t173;
  const double _t408 = (0.1e1 / 0.24e2)*_t155*_t26*_t3*_t30*_t31 - 0.2e1*_t165 - 0.7e1 / 0.36e2*_t167 - _t407;
  const double _t409 = _t171*_t75;
  const double _t413 = _t351*params->gammac;
  const double _t415 = (0.35e2 / 0.72e2)*_t157*_t3*_t30*_t31*_t69 + (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t394 - _t412 - _t413 - 0.7e1 / 0.48e2*_t414;
  const double _t416 = (0.7e1 / 0.48e2)*_t155*_t3*_t30*_t31*_t38*_t53 - _t164*_t381 - _t164*_t397 + (0.7e1 / 0.48e2)*_t169*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.48e2)*_t170*_t173*_t25*_t3*_t30*_t31*_t53*_t75 + (0.7e1 / 0.24e2)*_t3*_t30*_t31*_t53*_t69*_t75*_t76 - _t374*_t398 - _t375*_t398 - _t378 - _t38*_t380 - _t38*_t395 - _t400*_t404 - _t405*_t406 - _t408*_t409 - _t415*_t77;
  const double _t417 = _t416*_t80;
  const double _t420 = _hc0[7]*_t83 - _t344;
  const double _t421 = _hc0[10]*_t83 + _t342;
  const double _t422 = _t341 - _t421*_t44;
  const double _t423 = _hc0[6]*_t127 + _t420*_t50 + _t422;
  const double _t424 = _hc0[3]*_t83 + _t348;
  const double _t425 = _t347 - _t420*_t44;
  const double _t426 = _hc0[2]*_t127 + _t424*_t50 + _t425;
  const double _t427 = _hc0[1]*_t419 + _t127*_t133 + _t128*_t178 + _t130*_t340 + _t180*_t340 + _t330 - _t423*_t44 + _t426*_t50;
  const double _t428 = _t1*_t40;
  const double _t429 = 0.2e1*_t79;
  const double _t438 = _t200*_t76;
  const double _t440 = _t427*params->gammac;
  const double _t444 = (0.35e2 / 0.216e3)*_t157*_t3*_t30*_t31*_t90 + (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t436 - 0.7e1 / 0.144e3*_t414 - _t440 - _t441 - _t443;
  const double _t445 = _t196*_t75;
  const double _t446 = _t170*_t445;
  const double _t447 = -_t168 + (0.1e1 / 0.24e2)*_t194*_t26*_t3*_t30*_t31 - 0.2e1*_t198 - _t220 - _t407;
  const double _t448 = _t171*_t173;
  const double _t449 = (0.1e1 / 0.16e2)*_t26*_t3*_t30*_t31*_t90 - _t399 - 0.3e1*_t92;
  const double _t450 = -0.7e1 / 0.72e2*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t75 - 0.7e1 / 0.72e2*_t194*_t3*_t30*_t31*_t38*_t53 - 0.7e1 / 0.72e2*_t200*_t25*_t3*_t30*_t31*_t53*_t76 - 0.7e1 / 0.72e2*_t3*_t30*_t31*_t53*_t69*_t76*_t93 - 0.7e1 / 0.72e2*_t3*_t30*_t31*_t53*_t75*_t76*_t90 + _t378;
  const double _t452 = _t164*_t368 + _t38*_t451;
  const double _t453 = (0.7e1 / 0.144e3)*_t155*_t3*_t30*_t31*_t38*_t53 - _t156*_t195 - _t160*_t195 - _t163*_t438 - _t163*_t446 - _t164*_t439 - _t169*_t197 + (0.7e1 / 0.144e3)*_t169*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t170*_t173*_t25*_t3*_t30*_t31*_t53*_t75 - _t200*_t448 + (0.7e1 / 0.72e2)*_t3*_t30*_t31*_t53*_t69*_t75*_t76 - _t35*_t38*_t436 - _t374*_t91 - _t375*_t91 - 0.35e2 / 0.216e3*_t38*_t437 - _t404*_t449 - _t409*_t447 - _t444*_t77 - _t450 - _t452;
  const double _t454 = _t1*_t80;
  const double _t456 = _hc0[1]*_t455 + _t45;
  const double _t457 = _t136*_t456;
  const double _t458 = _t134*_t94;
  const double _t459 = 0.2e1*_t201;
  const double _t460 = _t182*_t78;
  const double _t462 = _t38*_t72;
  const double _t463 = _t461*_t462;
  const double _t465 = _t34*_t38;
  const double _t466 = _t456*params->gammac;
  const double _t468 = _t34*_t464 - _t466 + _t467;
  const double _t469 = _t463 - _t464*_t465 - _t468*_t77;
  const double _t470 = _t136*_t355;
  const double _t471 = _t1*_t470;
  const double _t472 = -_t163*_t195 - _t164*_t218 - _t175 - _t222 - _t369 - _t373*_t438 - _t38*_t439 - _t405*_t445;
  const double _t473 = _t186*_t94;
  const double _t474 = _t185*_t78;
  const double _t475 = 0.2e1*_t358;
  const double _t476 = _t138*_t78;
  const double _t477 = 0.2e1*_t183 + _t184*_t429 + _t185*_t429 + 0.2e1*_t202 + _t209*_t476;
  const double _t478 = _hc0[6]*_t203 + _t420*_t83 + _t422;
  const double _t479 = _t44*_t478;
  const double _t480 = _hc0[2]*_t203 + _t424*_t83 + _t425;
  const double _t481 = -_hc0[1]*_t126 - _hc0[1]*_t334 + 0.4e1*_t125*_t178*_t6 + (0.4e1 / 0.9e1)*_t180*_t2*_t26*_t4 - _t329 - _t479 + _t480*_t50;
  const double _t482 = _t84*_t94;
  const double _t489 = _t221*_t76;
  const double _t490 = _t481*params->gammac;
  const double _t493 = (0.35e2 / 0.216e3)*_t157*_t3*_t30*_t31*_t69 + (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t488 - _t443 - _t490 - _t491 - 0.7e1 / 0.144e3*_t492;
  const double _t494 = _t196*_t405;
  const double _t495 = _t170*_t196;
  const double _t496 = _t495*_t93;
  const double _t497 = -0.7e1 / 0.36e2*_t199 + (0.1e1 / 0.24e2)*_t216*_t26*_t3*_t30*_t31 - 0.2e1*_t219 - _t407;
  const double _t498 = _t196*_t449;
  const double _t500 = _t195*_t368 + _t38*_t499;
  const double _t501 = -_t160*_t164 - _t164*_t217 + (0.7e1 / 0.144e3)*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t93 - _t195*_t439 - _t200*_t494 + (0.7e1 / 0.144e3)*_t216*_t3*_t30*_t31*_t38*_t53 - _t218*_t438 - _t218*_t446 + (0.7e1 / 0.144e3)*_t221*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.72e2)*_t3*_t30*_t31*_t53*_t76*_t90*_t93 - _t35*_t38*_t488 - 0.35e2 / 0.216e3*_t379*_t38 - _t403*_t498 - _t409*_t497 - _t450 - _t489*_t70 - _t493*_t77 - _t496*_t70 - _t500;
  const double _t502 = _t206*_t361;
  const double _t503 = _t204*_t78;
  const double _t504 = _t141*_t94;
  const double _t505 = 0.2e1*_t182;
  const double _t507 = _t361*params->gammac;
  const double _t508 = _t34*_t506 + _t467 - _t507;
  const double _t509 = _t463 - _t465*_t506 - _t508*_t77;
  const double _t510 = _t206*_t355;
  const double _t511 = _t509*_t510;
  const double _t512 = _t186*_t201;
  const double _t513 = _t184*_t358;
  const double _t517 = 0.2e1*_t178;
  const double _t518 = _hc0[1]*_t515 + _t180*_t516 + _t203*_t517 + _t330 - _t479 + _t480*_t83;
  const double _t519 = _t40*_t518;
  const double _t520 = (_t94 * _t94 * _t94);
  const double _t521 = _t355*_t520;
  const double _t522 = _t206*_t358;
  const double _t523 = 0.3e1*_t522;
  const double _t524 = 0.3e1*_t504;
  const double _t525 = 0.3e1*_t223;
  const double _t528 = -_t195*_t527 + (0.7e1 / 0.36e2)*_t25*_t3*_t30*_t31*_t53*_t76*_t93 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t38*_t53*_t90 - _t369 - _t373*_t489 - _t38*_t526 - _t494*_t93;
  const double _t540 = _t401*_t93;
  const double _t541 = _t36*_t498;
  const double _t542 = _t171*_t93;
  const double _t543 = _t518*params->gammac;
  const double _t544 = (0.35e2 / 0.72e2)*_t157*_t3*_t30*_t31*_t90 + (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t536 - _t412 - 0.7e1 / 0.48e2*_t492 - _t543;
  const double _t545 = (0.7e1 / 0.48e2)*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t93 - _t195*_t381 - _t195*_t538 + (0.7e1 / 0.48e2)*_t216*_t3*_t30*_t31*_t38*_t53 + (0.7e1 / 0.48e2)*_t221*_t25*_t3*_t30*_t31*_t53*_t76 - _t221*_t494 + (0.7e1 / 0.24e2)*_t3*_t30*_t31*_t53*_t76*_t90*_t93 - _t378 - _t38*_t529 - _t38*_t537 - _t489*_t539 - _t496*_t539 - _t497*_t542 - _t540*_t541 - _t544*_t77;
  const double _t546 = _t545*_t80;
  const double _t547 = _t134*_t225;
  const double _t548 = _t113*_t470;
  const double _t549 = _t113*_t358;
  const double _t550 = 0.2e1*_t140;
  const double _t551 = 0.2e1*_t366;
  const double _t554 = _t241*_t76;
  const double _t556 = (0.1e1 / 0.192e3)*_t232;
  const double _t559 = (0.1e1 / 0.384e3)*_t107;
  const double _t560 = -0.7e1 / 0.1152e4*_t103*_t104*_t109*_t110*_t245*_t76*_t96 - 0.7e1 / 0.72e2*_t25*_t29*_t3*_t31*_t38*_t53*_t96;
  const double _t561 = -_t230*_t555 - _t234*_t556 - _t373*_t554 - _t38*_t553 - _t558*_t559 - _t560;
  const double _t562 = _t176*_t227;
  const double _t574 = _t155*_t243;
  const double _t575 = _t558*_t75;
  const double _t576 = _t173*_t402;
  const double _t580 = _t106*_t112;
  const double _t583 = _t38*_t567 + _t580*_t582;
  const double _t584 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t170*_t245*_t75*_t96 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t245*_t25*_t69*_t76*_t96 - 0.7e1 / 0.72e2*_t241*_t25*_t3*_t30*_t31*_t53*_t76 - 0.7e1 / 0.72e2*_t25*_t29*_t3*_t31*_t53*_t75*_t76*_t96 - 0.7e1 / 0.72e2*_t29*_t3*_t31*_t38*_t53*_t69*_t96;
  const double _t585 = -_t163*_t554 - _t164*_t553 - _t169*_t267 - _t241*_t448 - _t242*_t574 - _t266*_t374 - _t266*_t375 - _t38*_t564 - _t409*_t573 - _t556*_t575 - _t571*_t77 - _t576*_t579 - _t583 - _t584;
  const double _t586 = _t585*_t80;
  const double _t587 = _t134*_t250;
  const double _t588 = _t119*_t470;
  const double _t589 = _t119*_t358;
  const double _t591 = _t258*_t76;
  const double _t593 = _t118*_t75;
  const double _t595 = -0.7e1 / 0.1152e4*_t103*_t104*_t109*_t110*_t115*_t245*_t76 - 0.7e1 / 0.72e2*_t115*_t25*_t29*_t3*_t31*_t38*_t53;
  const double _t596 = -_t164*_t592 - _t373*_t591 - _t38*_t590 - _t556*_t593 - _t559*_t594 - _t595;
  const double _t597 = _t176*_t252;
  const double _t606 = _t577*_t75;
  const double _t607 = _t109*_t309;
  const double _t608 = _t557*_t607;
  const double _t609 = _t606*_t608;
  const double _t611 = _t106*_t118;
  const double _t612 = _t38*_t600 + _t582*_t611;
  const double _t613 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t75 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t115*_t245*_t25*_t69*_t76 - 0.7e1 / 0.72e2*_t115*_t25*_t29*_t3*_t31*_t53*_t75*_t76 - 0.7e1 / 0.72e2*_t115*_t29*_t3*_t31*_t38*_t53*_t69 - 0.7e1 / 0.72e2*_t25*_t258*_t3*_t30*_t31*_t53*_t76;
  const double _t614 = -_t163*_t591 - _t164*_t590 - _t169*_t255 - _t254*_t374 - _t254*_t375 - _t258*_t448 - _t259*_t574 - _t38*_t598 - _t409*_t605 - _t576*_t610 - _t603*_t77 - 0.1e1 / 0.192e3*_t609 - _t612 - _t613;
  const double _t615 = _t614*_t80;
  const double _t616 = _t1*_t182;
  const double _t617 = _t355*_t78;
  const double _t618 = _t1*_t617;
  const double _t619 = _t618*_t94;
  const double _t620 = _t1*_t201;
  const double _t623 = _t271*_t76;
  const double _t630 = _t194*_t243;
  const double _t631 = _t196*_t402;
  const double _t632 = _t233*_t93;
  const double _t635 = _t233*_t634;
  const double _t636 = (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t170*_t245*_t75*_t96 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t170*_t245*_t93*_t96 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t245*_t25*_t69*_t76*_t96 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t245*_t25*_t76*_t90*_t96 - _t164*_t270 - _t195*_t237 - _t197*_t241 - _t200*_t267 + (0.7e1 / 0.144e3)*_t241*_t25*_t3*_t30*_t31*_t53*_t76 - _t242*_t630 + (0.7e1 / 0.144e3)*_t25*_t271*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t25*_t29*_t3*_t31*_t53*_t75*_t76*_t96 + (0.7e1 / 0.144e3)*_t25*_t29*_t3*_t31*_t53*_t76*_t93*_t96 - _t266*_t438 - _t266*_t446 + (0.7e1 / 0.144e3)*_t29*_t3*_t31*_t38*_t53*_t69*_t96 + (0.7e1 / 0.144e3)*_t29*_t3*_t31*_t38*_t53*_t90*_t96 - _t38*_t622 - _t409*_t629 - _t554*_t91 - _t558*_t632 - _t579*_t631 - _t583 - _t623*_t70 - _t626*_t77 - _t635*_t75;
  const double _t638 = _t279*_t76;
  const double _t643 = _t577*_t93;
  const double _t644 = (0.1e1 / 0.384e3)*_t643;
  const double _t645 = _t607*_t633;
  const double _t646 = (0.1e1 / 0.384e3)*_t645;
  const double _t647 = (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t75 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t93 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t115*_t245*_t25*_t69*_t76 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t115*_t245*_t25*_t76*_t90 + (0.7e1 / 0.144e3)*_t115*_t25*_t29*_t3*_t31*_t53*_t75*_t76 + (0.7e1 / 0.144e3)*_t115*_t25*_t29*_t3*_t31*_t53*_t76*_t93 + (0.7e1 / 0.144e3)*_t115*_t29*_t3*_t31*_t38*_t53*_t69 + (0.7e1 / 0.144e3)*_t115*_t29*_t3*_t31*_t38*_t53*_t90 - _t164*_t278 - _t195*_t256 - _t197*_t258 - _t200*_t255 + (0.7e1 / 0.144e3)*_t25*_t258*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t25*_t279*_t3*_t30*_t31*_t53*_t76 - _t254*_t438 - _t254*_t446 - _t259*_t630 - _t38*_t637 - _t409*_t642 - _t591*_t91 - _t606*_t646 - _t608*_t644 - _t610*_t631 - _t612 - _t638*_t70 - _t640*_t77;
  const double _t648 = _t204*_t225;
  const double _t649 = _t113*_t510;
  const double _t650 = 0.2e1*_t482;
  const double _t651 = 0.2e1*_t208;
  const double _t653 = _t112*_t93;
  const double _t654 = -_t195*_t652 - _t373*_t623 - _t38*_t628 - _t556*_t653 - _t559*_t634 - _t560;
  const double _t655 = _t223*_t227;
  const double _t660 = _t216*_t243;
  const double _t661 = _t556*_t93;
  const double _t662 = _t196*_t540;
  const double _t663 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t170*_t245*_t93*_t96 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t245*_t25*_t76*_t90*_t96 - 0.7e1 / 0.72e2*_t25*_t271*_t3*_t30*_t31*_t53*_t76 - 0.7e1 / 0.72e2*_t25*_t29*_t3*_t31*_t53*_t76*_t93*_t96 - 0.7e1 / 0.72e2*_t29*_t3*_t31*_t38*_t53*_t90*_t96;
  const double _t664 = -_t195*_t628 - _t197*_t271 - _t218*_t623 - _t221*_t267 - _t242*_t660 - _t266*_t489 - _t266*_t496 - _t38*_t657 - _t542*_t629 - _t579*_t662 - _t583 - _t634*_t661 - _t659*_t77 - _t663;
  const double _t665 = _t664*_t80;
  const double _t666 = _t204*_t250;
  const double _t667 = _t119*_t510;
  const double _t668 = _t118*_t93;
  const double _t670 = -_t195*_t592 - _t373*_t638 - _t38*_t641 - _t556*_t668 - _t559*_t669 - _t595;
  const double _t671 = _t223*_t252;
  const double _t675 = (0.1e1 / 0.192e3)*_t643;
  const double _t676 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t93 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t115*_t245*_t25*_t76*_t90 - 0.7e1 / 0.72e2*_t115*_t25*_t29*_t3*_t31*_t53*_t76*_t93 - 0.7e1 / 0.72e2*_t115*_t29*_t3*_t31*_t38*_t53*_t90 - 0.7e1 / 0.72e2*_t25*_t279*_t3*_t30*_t31*_t53*_t76;
  const double _t677 = -_t195*_t641 - _t197*_t279 - _t218*_t638 - _t221*_t255 - _t254*_t489 - _t254*_t496 - _t259*_t660 - _t38*_t672 - _t542*_t642 - _t610*_t662 - _t612 - _t645*_t675 - _t674*_t77 - _t676;
  const double _t678 = _t677*_t80;
  const double _t688 = _t164*_t288;
  const double _t690 = _t401*_t689;
  const double _t691 = _t285*_t75;
  const double _t692 = _t290*_t291;
  const double _t697 = _t112*_t556;
  const double _t699 = _t290*_t698;
  const double _t700 = (0.5e1 / 0.768e3)*_t606;
  const double _t701 = _t107*_t557;
  const double _t702 = (0.5e1 / 0.1536e4)*_t701;
  const double _t706 = _t106*_t245;
  const double _t707 = (0.7e1 / 0.4608e4)*_t706;
  const double _t708 = -0.35e2 / 0.4608e4*_t103*_t104*_t110*_t245*_t285*_t30*_t76 - 0.7e1 / 0.18432e5*M_PI*_t170*_t285*_t292*_t293*_t703 - 0.7e1 / 0.288e3*_t25*_t285*_t3*_t31*_t38*_t53 + _t38*_t685 + _t705*_t707;
  const double _t709 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t299*_t75 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t25*_t299*_t69*_t76 - _t241*_t697 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t75*_t76 + (0.1e1 / 0.96e2)*_t26*_t29*_t299*_t3*_t31*_t38*_t69 - _t287*_t688 - _t300*_t702 - _t38*_t680 - _t554*_t652 - _t687*_t77 - _t690*_t691 - _t692*_t696 - _t699*_t700 - _t708;
  const double _t710 = _t709*_t80;
  const double _t711 = _t137*_t283;
  const double _t712 = _t361*_t711;
  const double _t713 = _t304*_t79;
  const double _t714 = _t51*_t713;
  const double _t715 = _t283*_t355;
  const double _t716 = _t509*_t715;
  const double _t717 = _t227*_t248;
  const double _t718 = 0.2e1*_t717;
  const double _t719 = _t284 + _t305;
  const double _t723 = _t311*_t690;
  const double _t724 = _t170*_t291;
  const double _t725 = _t311*_t724;
  const double _t726 = _t310*_t698;
  const double _t728 = -0.35e2 / 0.4608e4*_t103*_t104*_t110*_t115*_t245*_t30*_t76*_t96 - 0.7e1 / 0.18432e5*M_PI*_t115*_t170*_t292*_t293*_t703*_t96 - 0.7e1 / 0.288e3*_t115*_t25*_t3*_t31*_t38*_t53*_t96;
  const double _t729 = -_t241*_t255 - _t25*_t307*_t688 - _t254*_t554 - _t258*_t267 - _t266*_t591 - _t38*_t721 - _t696*_t725 - _t700*_t726 - _t702*_t727 - _t722*_t77 - _t723*_t75 - _t728;
  const double _t730 = _t729*_t80;
  const double _t731 = _t313*_t79;
  const double _t732 = _t51*_t731;
  const double _t733 = _t227*_t262;
  const double _t734 = _t248*_t252;
  const double _t735 = _t113*_t119;
  const double _t736 = _t358*_t735;
  const double _t737 = _t355*_t735;
  const double _t738 = _t737*_t78;
  const double _t739 = _t314 + _t315;
  const double _t746 = _t318*_t690;
  const double _t747 = _t291*_t321;
  const double _t748 = _t118*_t556;
  const double _t749 = _t321*_t698;
  const double _t752 = -0.35e2 / 0.4608e4*_t103*_t104*_t110*_t245*_t30*_t318*_t76 - 0.7e1 / 0.18432e5*M_PI*_t170*_t292*_t293*_t318*_t703 - 0.7e1 / 0.288e3*_t25*_t3*_t31*_t318*_t38*_t53 + _t38*_t743 + _t707*_t751;
  const double _t753 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t323*_t75 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t25*_t323*_t69*_t76 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t75*_t76 - _t258*_t748 + (0.1e1 / 0.96e2)*_t26*_t29*_t3*_t31*_t323*_t38*_t69 - _t320*_t688 - _t324*_t702 - _t38*_t740 - _t591*_t592 - _t696*_t747 - _t700*_t749 - _t745*_t77 - _t746*_t75 - _t752;
  const double _t754 = _t753*_t80;
  const double _t755 = _t137*_t316;
  const double _t756 = _t361*_t755;
  const double _t757 = _t326*_t79;
  const double _t758 = _t51*_t757;
  const double _t759 = _t316*_t355;
  const double _t760 = _t509*_t759;
  const double _t761 = _t1*_t252;
  const double _t762 = 0.2e1*_t761;
  const double _t763 = _t317 + _t327;
  const double _t767 = _t195*_t288;
  const double _t768 = _t285*_t690;
  const double _t771 = _t692*_t770;
  const double _t773 = _t699*_t93;
  const double _t774 = _t107*_t633;
  const double _t775 = (0.5e1 / 0.1536e4)*_t774;
  const double _t776 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t299*_t93 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t25*_t299*_t76*_t90 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t76*_t93 + (0.1e1 / 0.96e2)*_t26*_t29*_t299*_t3*_t31*_t38*_t90 - _t271*_t697 - _t287*_t767 - _t300*_t775 - _t38*_t765 - _t623*_t652 - _t708 - _t766*_t77 - _t768*_t93 - _t769*_t771 - _t772*_t773;
  const double _t777 = _t776*_t80;
  const double _t778 = _t456*_t711;
  const double _t779 = _t713*_t84;
  const double _t780 = _t469*_t715;
  const double _t781 = _t1*_t227;
  const double _t782 = 0.2e1*_t274;
  const double _t785 = _t724*_t770;
  const double _t786 = _t726*_t772;
  const double _t787 = -_t25*_t307*_t767 - _t254*_t623 - _t255*_t271 - _t266*_t638 - _t267*_t279 - _t311*_t769*_t785 - _t38*_t783 - _t723*_t93 - _t727*_t775 - _t728 - _t77*_t784 - _t786*_t93;
  const double _t788 = _t787*_t80;
  const double _t789 = _t731*_t84;
  const double _t790 = _t227*_t281;
  const double _t791 = _t252*_t274;
  const double _t792 = _t737*_t94;
  const double _t795 = _t747*_t769;
  const double _t796 = _t749*_t772;
  const double _t797 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t323*_t93 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t25*_t323*_t76*_t90 + (0.1e1 / 0.96e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t76*_t93 + (0.1e1 / 0.96e2)*_t26*_t29*_t3*_t31*_t323*_t38*_t90 - _t279*_t748 - _t320*_t767 - _t324*_t775 - _t38*_t793 - _t592*_t638 - _t746*_t93 - _t752 - _t77*_t794 - _t770*_t795 - _t796*_t93;
  const double _t798 = _t797*_t80;
  const double _t799 = _t456*_t755;
  const double _t800 = _t757*_t84;
  const double _t801 = _t469*_t759;
  const double _t802 = (_t113 * _t113 * _t113);
  const double _t803 = _t355*_t802;
  const double _t804 = (0.1e1 / 0.48e2)*_t26*_t38;
  const double _t806 = _t290*_t805;
  const double _t807 = (0.5e1 / 0.768e3)*_t301;
  const double _t808 = _t300*_t807;
  const double _t809 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t299*_t76 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t38 - _t287*_t804 - _t806 - _t808;
  const double _t810 = _t227*_t809;
  const double _t811 = _t227*_t304;
  const double _t813 = _t294*_t724;
  const double _t814 = (0.3e1 / 0.4096e4)*_t813;
  const double _t816 = _t100*_t815;
  const double _t820 = (0.1e1 / 0.256e3)*_t301;
  const double _t822 = (0.1e1 / 0.1024e4)*_t301;
  const double _t823 = _t299*_t401;
  const double _t830 = (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t110*_t30*_t76*_t812 + (0.1e1 / 0.4096e4)*M_PI*_t170*_t291*_t292*_t293*_t812 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t38*_t812 - _t704*_t814 - _t816*_t818 - _t819*_t820 - _t821*_t822 - _t823*_t829;
  const double _t831 = _t80*_t830;
  const double _t832 = _t119*_t715;
  const double _t834 = -_t101*_t833 - _t310*_t805 - _t727*_t807;
  const double _t835 = _t227*_t834;
  const double _t836 = (0.3e1 / 0.4096e4)*_t692;
  const double _t839 = _t29*_t820;
  const double _t841 = _t285*_t401;
  const double _t842 = _t115*_t841;
  const double _t843 = (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t110*_t115*_t299*_t30*_t76 + (0.1e1 / 0.12288e5)*M_PI*_t115*_t170*_t291*_t292*_t293*_t299 + (0.1e1 / 0.192e3)*_t115*_t25*_t26*_t299*_t3*_t31*_t38 - _t829*_t842 - _t836*_t838 - _t839*_t840;
  const double _t844 = _t80*_t843;
  const double _t845 = _t252*_t304;
  const double _t846 = _t113*_t759;
  const double _t847 = 0.2e1*_t313;
  const double _t849 = (0.3e1 / 0.4096e4)*_t747;
  const double _t851 = _t318*_t401;
  const double _t852 = _t851*_t96;
  const double _t853 = (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t110*_t30*_t323*_t76*_t96 + (0.1e1 / 0.12288e5)*M_PI*_t170*_t291*_t292*_t293*_t323*_t96 + (0.1e1 / 0.192e3)*_t25*_t26*_t3*_t31*_t323*_t38*_t96 - _t829*_t852 - _t839*_t850 - _t848*_t849;
  const double _t854 = _t80*_t853;
  const double _t855 = _t227*_t326;
  const double _t856 = (_t119 * _t119 * _t119);
  const double _t857 = _t355*_t856;
  const double _t858 = _t321*_t805;
  const double _t859 = _t324*_t807;
  const double _t860 = (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t323*_t76 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t38 - _t320*_t804 - _t858 - _t859;
  const double _t861 = _t252*_t860;
  const double _t862 = _t252*_t326;
  const double _t868 = _t323*_t401;
  const double _t869 = (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t110*_t30*_t76*_t863 + (0.1e1 / 0.4096e4)*M_PI*_t170*_t291*_t292*_t293*_t863 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t38*_t863 - _t750*_t814 - _t816*_t865 - _t820*_t866 - _t822*_t867 - _t829*_t868;
  const double _t870 = _t80*_t869;
  const double d3F_dna3 = _hc1[12] + _t1*_t352 + _t1*_t356 + _t1*_t417 + 0.3e1*_t135 + 0.3e1*_t139 + _t140*_t357 + _t176*_t187 + 0.3e1*_t177 + _t187*_t376 + _t358*_t363 + _t364*_t365 + _t366*_t367;
  const double d3F_dna2_dnb = _t135 + _t139 + _t140*_t429 + _t141*_t458 + _t142*_t460 + _t176*_t208 + _t176*_t473 + _t177 + _t187*_t472 + _t358*_t457 + _t366*_t459 + _t427*_t428 + _t453*_t454 + _t469*_t471 + _t474*_t475 + _t477;
  const double d3F_dna_dnb2 = _t1*_t511 + _t141*_t503 + _t187*_t223 + _t205 + _t207 + _t208*_t459 + _t209*_t512 + _t209*_t513 + _t223*_t366 + _t224 + _t358*_t502 + _t428*_t481 + _t429*_t482 + _t454*_t501 + _t477 + _t504*_t505;
  const double d3F_dnb3 = _hc2[12] + _t1*_t519 + _t1*_t521 + _t1*_t546 + _t204*_t524 + 0.3e1*_t205 + 0.3e1*_t207 + _t208*_t525 + _t223*_t473 + 0.3e1*_t224 + _t357*_t482 + _t456*_t523 + _t473*_t528;
  const double d3F_dna2_dgaa = _hc1[10] + _t1*_t547 + _t1*_t548 + _t1*_t562 + _t1*_t586 + _t187*_t561 + 0.2e1*_t226 + 0.2e1*_t228 + _t248*_t551 + 0.2e1*_t249 + _t549*_t550;
  const double d3F_dna2_dgbb = _t1*_t587 + _t1*_t588 + _t1*_t597 + _t1*_t615 + _t187*_t596 + 0.2e1*_t251 + 0.2e1*_t253 + _t262*_t551 + 0.2e1*_t263 + _t550*_t589;
  const double d3F_dna_dnb_dgaa = _t113*_t619 + _t184*_t549 + _t185*_t549 + _t187*_t274 + _t208*_t248 + _t225*_t616 + _t226 + _t227*_t620 + _t228 + _t248*_t473 + _t249 + _t264 + _t265 + _t274*_t366 + _t275 + _t454*_t636;
  const double d3F_dna_dnb_dgbb = _t119*_t619 + _t184*_t589 + _t185*_t589 + _t187*_t281 + _t208*_t262 + _t250*_t616 + _t251 + _t252*_t620 + _t253 + _t262*_t473 + _t263 + _t276 + _t277 + _t281*_t366 + _t282 + _t454*_t647;
  const double d3F_dnb2_dgaa = _t1*_t648 + _t1*_t649 + _t1*_t655 + _t1*_t665 + 0.2e1*_t264 + 0.2e1*_t265 + _t274*_t651 + 0.2e1*_t275 + _t473*_t654 + _t549*_t650;
  const double d3F_dnb2_dgbb = _hc2[10] + _t1*_t666 + _t1*_t667 + _t1*_t671 + _t1*_t678 + 0.2e1*_t276 + 0.2e1*_t277 + _t281*_t651 + 0.2e1*_t282 + _t473*_t670 + _t589*_t650;
  const double d3F_dna_dgaa2 = _hc1[7] + _t1*_t710 + _t1*_t712 + _t1*_t714 + _t1*_t716 + _t1*_t718 + _t187*_t304 + _t719;
  const double d3F_dna_dgaa_dgbb = _t1*_t730 + _t1*_t732 + _t1*_t733 + _t1*_t734 + _t1*_t738 + _t187*_t313 + _t51*_t736 + _t739;
  const double d3F_dna_dgbb2 = _t1*_t754 + _t1*_t756 + _t1*_t758 + _t1*_t760 + _t187*_t326 + _t262*_t762 + _t763;
  const double d3F_dnb_dgaa2 = _t1*_t777 + _t1*_t778 + _t1*_t779 + _t1*_t780 + _t304*_t473 + _t719 + _t781*_t782;
  const double d3F_dnb_dgaa_dgbb = _t1*_t788 + _t1*_t789 + _t1*_t790 + _t1*_t791 + _t1*_t792 + _t313*_t473 + _t736*_t84 + _t739;
  const double d3F_dnb_dgbb2 = _hc2[7] + _t1*_t798 + _t1*_t799 + _t1*_t800 + _t1*_t801 + _t281*_t762 + _t326*_t473 + _t763;
  const double d3F_dgaa3 = _hc1[3] + _t1*_t803 + _t1*_t810 + _t1*_t811 + _t1*_t831;
  const double d3F_dgaa2_dgbb = _t1*_t832 + _t1*_t835 + _t1*_t844 + _t1*_t845;
  const double d3F_dgaa_dgbb2 = _t1*_t846 + _t1*_t854 + _t1*_t855 + _t761*_t847;
  const double d3F_dgbb3 = _hc2[3] + _t1*_t857 + _t1*_t861 + _t1*_t862 + _t1*_t870;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t872 = 0.24e2*_t332;
  const double _t873 = 0.24e2*_t6/pow(_t1, 0.5e1);
  const double _t874 = -_t872 + _t873;
  const double _t876 = (0.2e1 / 0.3e1)*_t26*_t5;
  const double _t877 = _t328*_t5;
  const double _t898 = _t18 + 0.2e1*na;
  const double _t908 = (0.7e1 / 0.24e2)*_t73;
  const double _t909 = (0.1e1 / 0.8e1)*_t34;
  const double _t910 = _t69*_t909;
  const double _t911 = _t25*_t396;
  const double _t913 = _t72*(-0.7e1 / 0.144e3*_t17 - 0.7e1 / 0.144e3*_t24 - 0.7e1 / 0.72e2);
  const double _t915 = (0.35e2 / 0.432e3)*_t17 + (0.35e2 / 0.432e3)*_t24 + 0.35e2 / 0.216e3;
  const double _t916 = _t158*_t915;
  const double _t917 = (0.7e1 / 0.144e3)*_t61 + (0.7e1 / 0.144e3)*_t68;
  const double _t918 = (0.1e1 / 0.96e2)*_t148 + (0.1e1 / 0.96e2)*_t154;
  const double _t922 = (0.7e1 / 0.36e2)*_t73;
  const double _t931 = (0.35e2 / 0.36e2)*_t379;
  const double _t932 = (0.35e2 / 0.36e2)*_t159;
  const double _t933 = _t155*_t909;
  const double _t937 = _t25*_t371;
  const double _t940 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t942 = _t155*_t158;
  const double _t944 = (0.56e2 / 0.81e2)*_t58/(_t56 * _t56 * _t56 * _t56);
  const double _t945 = (0.8e1 / 0.9e1)*_t145;
  const double _t946 = (0.56e2 / 0.81e2)*_t65/(_t63 * _t63 * _t63 * _t63);
  const double _t947 = (0.8e1 / 0.9e1)*_t152;
  const double _t948 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.16e2 / 0.9e1)*_t143*_t147*_t383*_t58 - (_t147 * _t147)*_t386 - _t385*_t55*_t945 - (_t55 * _t55 * _t55 * _t55)*_t944 + (0.2e1 / 0.3e1)*_t57*_t58*my_piecewise3(_t13, _t874, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, -(_t149 * _t149)*_t392 + (0.16e2 / 0.9e1)*_t149*_t150*_t390*_t65 - _t388*_t62*_t947 - (_t62 * _t62 * _t62 * _t62)*_t946 + (0.2e1 / 0.3e1)*_t64*_t65*my_piecewise3(_t21, -_t874, 0));
  const double _t949 = (0.1e1 / 0.6e1)*_t34;
  const double _t958 = -0.35e2 / 0.72e2*_t157*_t25*_t3*_t30*_t31;
  const double _t959 = (0.455e3 / 0.324e3)*_t411;
  const double _t960 = -0.910e3 / 0.243e3*_t25*_t3*_t30*_t31*_t940;
  const double _t961 = _t410*_t69;
  const double _t962 = _t394*_t72;
  const double _t970 = 0.12e2*_t332;
  const double _t971 = _t873 - _t970;
  const double _t995 = (0.7e1 / 0.288e3)*_t87 + (0.7e1 / 0.288e3)*_t89;
  const double _t996 = (0.7e1 / 0.288e3)*_t61 + (0.7e1 / 0.288e3)*_t68;
  const double _t997 = (0.1e1 / 0.96e2)*_t190 + (0.1e1 / 0.96e2)*_t193;
  const double _t1005 = _t162*_t436;
  const double _t1006 = (0.35e2 / 0.54e2)*_t379;
  const double _t1008 = (0.35e2 / 0.54e2)*_t159;
  const double _t1012 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.8e1 / 0.9e1)*_t143*_t188*_t383*_t58 + (0.8e1 / 0.9e1)*_t147*_t383*_t55*_t58*_t88 - _t188*_t387 - _t189*_t385 - _t382*_t88*_t944 - _t386*_t430*_t55 + (0.2e1 / 0.3e1)*_t57*_t58*my_piecewise3(_t13, _t971, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, (0.8e1 / 0.9e1)*_t149*_t390*_t62*_t65*_t86 + (0.8e1 / 0.9e1)*_t150*_t191*_t390*_t65 - _t191*_t393 - _t192*_t388 - _t389*_t86*_t946 - _t392*_t433*_t62 + (0.2e1 / 0.3e1)*_t64*_t65*my_piecewise3(_t21, -_t971, 0));
  const double _t1013 = _t194*_t396;
  const double _t1014 = _t436*_t72;
  const double _t1015 = _t410*_t90;
  const double _t1016 = -0.35e2 / 0.72e2*_t157*_t194*_t3*_t30*_t31 + _t960;
  const double _t1022 = (0.7e1 / 0.36e2)*_t442 + _t959;
  const double _t1054 = (0.7e1 / 0.144e3)*_t87 + (0.7e1 / 0.144e3)*_t89;
  const double _t1055 = (0.1e1 / 0.96e2)*_t212 + (0.1e1 / 0.96e2)*_t215;
  const double _t1068 = _t162*_t488;
  const double _t1069 = (0.35e2 / 0.54e2)*_t437;
  const double _t1070 = _t194*_t371;
  const double _t1085 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, (0.8e1 / 0.27e2)*_t143*_t210*_t383*_t58 - _t143*_t211*_t944 + (0.8e1 / 0.27e2)*_t147*_t211*_t383*_t58 - _t147*_t485 - (_t188 * _t188)*_t431 + (0.32e2 / 0.27e2)*_t188*_t383*_t55*_t58*_t88 - _t430*_t431*_t88 - _t431*_t484*_t55 + (0.2e1 / 0.3e1)*_t57*_t58*my_piecewise3(_t13, _t873, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, (0.8e1 / 0.27e2)*_t149*_t213*_t390*_t65 - _t149*_t487 - _t150*_t213*_t946 + (0.8e1 / 0.27e2)*_t150*_t214*_t390*_t65 - (_t191 * _t191)*_t434 + (0.32e2 / 0.27e2)*_t191*_t390*_t62*_t65*_t86 - _t433*_t434*_t86 - _t434*_t486*_t62 + (0.2e1 / 0.3e1)*_t64*_t65*my_piecewise3(_t21, -_t873, 0));
  const double _t1086 = _t488*_t72;
  const double _t1087 = 0.2e1*_t203;
  const double _t1103 = _t873 + _t970;
  const double _t1104 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, -_t146*_t530*_t55 + (0.8e1 / 0.9e1)*_t188*_t211*_t383*_t58 - _t188*_t532 + (0.8e1 / 0.9e1)*_t210*_t383*_t55*_t58*_t88 - _t386*_t484*_t88 - _t531*_t55*_t944 + (0.2e1 / 0.3e1)*_t57*_t58*my_piecewise3(_t13, _t1103, 0)) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, -_t153*_t534*_t62 + (0.8e1 / 0.9e1)*_t191*_t213*_t390*_t65 - _t191*_t535 + (0.8e1 / 0.9e1)*_t214*_t390*_t62*_t65*_t86 - _t392*_t486*_t86 - _t533*_t62*_t946 + (0.2e1 / 0.3e1)*_t64*_t65*my_piecewise3(_t21, -_t1103, 0));
  const double _t1106 = _t536*_t72;
  const double _t1107 = (0.35e2 / 0.36e2)*_t437;
  const double _t1108 = _t90*_t909;
  const double _t1119 = _t872 + _t873;
  const double _t1124 = _t216*_t909;
  const double _t1127 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, 0, -(_t210 * _t210)*_t386 + (0.16e2 / 0.9e1)*_t210*_t211*_t383*_t58 - _t530*_t88*_t945 + (0.2e1 / 0.3e1)*_t57*_t58*my_piecewise3(_t13, _t1119, 0) - (_t88 * _t88 * _t88 * _t88)*_t944) + (0.1e1 / 0.2e1)*my_piecewise3(_t20, 0, (0.16e2 / 0.9e1)*_t213*_t214*_t390*_t65 - (_t214 * _t214)*_t392 - _t534*_t86*_t947 + (0.2e1 / 0.3e1)*_t64*_t65*my_piecewise3(_t21, -_t1119, 0) - (_t86 * _t86 * _t86 * _t86)*_t946);
  const double _t1137 = (0.1e1 / 0.16e2)*_t69;
  const double _t1138 = _t1137*_t99;
  const double _t1139 = _t72*((0.7e1 / 0.36864e5)*_t17 + (0.7e1 / 0.36864e5)*_t24 + 0.7e1 / 0.18432e5);
  const double _t1141 = (0.1e1 / 0.16e2)*_t99;
  const double _t1147 = (0.1e1 / 0.24e2)*_t155;
  const double _t1148 = _t1147*_t99;
  const double _t1149 = (0.1e1 / 0.12e2)*_t69;
  const double _t1150 = _t155*_t25;
  const double _t1151 = _t1150*_t242;
  const double _t1153 = (0.1e1 / 0.128e3)*_t577;
  const double _t1154 = _t112*_t1153;
  const double _t1155 = (0.35e2 / 0.108e3)*_t157;
  const double _t1156 = _t1155*_t565;
  const double _t1157 = (0.35e2 / 0.1728e4)*_t581;
  const double _t1161 = (0.1e1 / 0.48e2)*_t394;
  const double _t1162 = _t1161*_t99;
  const double _t1163 = (0.455e3 / 0.648e3)*_t377;
  const double _t1164 = -_t1163*_t565;
  const double _t1165 = _t157*_t69;
  const double _t1166 = (0.35e2 / 0.72e2)*_t1165;
  const double _t1167 = _t1166*_t98;
  const double _t1168 = (0.7e1 / 0.48e2)*_t98;
  const double _t1169 = _t155*_t53;
  const double _t1170 = (0.1e1 / 0.16e2)*_t155;
  const double _t1174 = (0.7e1 / 0.36e2)*_t569;
  const double _t1176 = (0.35e2 / 0.72e2)*_t157;
  const double _t1179 = (0.35e2 / 0.576e3)*_t581;
  const double _t1182 = -_t1168*_t238;
  const double _t1186 = (0.1e1 / 0.192e3)*_t577;
  const double _t1191 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1194 = _t1137*_t117;
  const double _t1195 = (0.1e1 / 0.16e2)*_t117;
  const double _t1199 = _t1147*_t117;
  const double _t1201 = _t1153*_t118;
  const double _t1202 = _t1155*_t599;
  const double _t1205 = _t1161*_t117;
  const double _t1206 = -_t1163*_t599;
  const double _t1207 = _t116*_t1166;
  const double _t1208 = (0.7e1 / 0.48e2)*_t116;
  const double _t1211 = -_t1208*_t238;
  const double _t1216 = (0.1e1 / 0.48e2)*_t436;
  const double _t1217 = _t1216*_t99;
  const double _t1218 = (0.35e2 / 0.108e3)*_t1165;
  const double _t1219 = _t1218*_t98;
  const double _t1220 = _t566*_t90;
  const double _t1221 = _t1220*_t98;
  const double _t1222 = _t194*_t53;
  const double _t1223 = _t1164 - _t1222*_t568;
  const double _t1224 = (0.1e1 / 0.24e2)*_t194;
  const double _t1225 = _t1224*_t99;
  const double _t1234 = (0.35e2 / 0.864e3)*_t581;
  const double _t1239 = (0.1e1 / 0.16e2)*_t90;
  const double _t1240 = _t1239*_t99;
  const double _t1241 = _t1182 + _t1240;
  const double _t1244 = _t194*_t25;
  const double _t1245 = _t1244*_t242;
  const double _t1257 = _t72*((0.7e1 / 0.110592e6)*_t17 + (0.7e1 / 0.110592e6)*_t24 + 0.7e1 / 0.55296e5);
  const double _t1274 = _t117*_t1216;
  const double _t1275 = _t116*_t1218;
  const double _t1276 = _t116*_t1220;
  const double _t1277 = _t1206 - _t1222*_t601;
  const double _t1278 = _t117*_t1224;
  const double _t1283 = _t117*_t1239;
  const double _t1284 = _t1211 + _t1283;
  const double _t1297 = (0.1e1 / 0.48e2)*_t488;
  const double _t1298 = _t1297*_t99;
  const double _t1300 = _t216*_t53;
  const double _t1301 = _t1155*_t90;
  const double _t1302 = _t1301*_t98;
  const double _t1303 = _t566*_t69;
  const double _t1304 = _t1303*_t98;
  const double _t1311 = (0.7e1 / 0.36e2)*_t625;
  const double _t1312 = (0.1e1 / 0.24e2)*_t216;
  const double _t1313 = _t1312*_t99;
  const double _t1314 = _t1156 - _t1311*_t98 + _t1313;
  const double _t1320 = _t216*_t25;
  const double _t1321 = _t1320*_t242;
  const double _t1335 = _t117*_t1297;
  const double _t1337 = _t116*_t1301;
  const double _t1338 = _t116*_t1303;
  const double _t1341 = _t117*_t1312;
  const double _t1342 = -_t116*_t1311 + _t1202 + _t1341;
  const double _t1359 = (0.1e1 / 0.12e2)*_t99;
  const double _t1362 = (0.1e1 / 0.48e2)*_t536;
  const double _t1363 = _t1362*_t99;
  const double _t1364 = _t1176*_t90;
  const double _t1365 = _t1364*_t98;
  const double _t1376 = (0.1e1 / 0.12e2)*_t117;
  const double _t1377 = _t117*_t1362;
  const double _t1378 = _t116*_t1364;
  const double _t1383 = _t26*_t286;
  const double _t1384 = -0.1e1 / 0.192e3*_t17 - 0.1e1 / 0.192e3*_t24 - 0.1e1 / 0.96e2;
  const double _t1391 = _t1383*_t235;
  const double _t1392 = (0.1e1 / 0.48e2)*_t26;
  const double _t1395 = (0.1e1 / 0.1024e4)*_t296;
  const double _t1396 = (0.1e1 / 0.3072e4)*_t695;
  const double _t1397 = _t1359*_t25;
  const double _t1398 = _t112*_t241;
  const double _t1401 = _t239*_t681;
  const double _t1402 = (0.7e1 / 0.2304e4)*_t245;
  const double _t1406 = _t155*_t288;
  const double _t1407 = _t1406*_t286;
  const double _t1409 = (0.7e1 / 0.144e3)*_t682;
  const double _t1410 = (0.7e1 / 0.144e3)*_t569;
  const double _t1411 = _t1410*_t681;
  const double _t1412 = (0.35e2 / 0.432e3)*_t157;
  const double _t1413 = _t1412*_t287;
  const double _t1414 = _t1412*_t25;
  const double _t1415 = _t1413 - _t1414*_t681;
  const double _t1417 = M_PI*_t155;
  const double _t1420 = _t1401 - _t1409*_t25;
  const double _t1421 = _t287*_t288;
  const double _t1424 = _t291*_t695;
  const double _t1425 = (0.1e1 / 0.1024e4)*_t1424;
  const double _t1434 = _t110*_t300;
  const double _t1436 = (0.35e2 / 0.27648e5)/pow(_t1, 0.9e1);
  const double _t1446 = _t236*_t307;
  const double _t1447 = _t229*_t833;
  const double _t1451 = _t1414*_t307;
  const double _t1452 = _t1406*_t307;
  const double _t1455 = -_t239*_t307;
  const double _t1457 = _t25*_t307;
  const double _t1458 = _t1457*_t288;
  const double _t1464 = _t311*_t698;
  const double _t1467 = _t26*_t319;
  const double _t1471 = _t1467*_t235;
  const double _t1473 = _t1376*_t25;
  const double _t1474 = _t118*_t258;
  const double _t1475 = _t239*_t741;
  const double _t1477 = _t1406*_t319;
  const double _t1479 = (0.7e1 / 0.144e3)*_t742;
  const double _t1480 = _t1410*_t741;
  const double _t1481 = _t1412*_t320;
  const double _t1482 = -_t1414*_t741 + _t1481;
  const double _t1484 = _t1475 - _t1479*_t25;
  const double _t1485 = _t288*_t320;
  const double _t1489 = _t110*_t324;
  const double _t1501 = _t194*_t288;
  const double _t1502 = _t1501*_t286;
  const double _t1504 = (0.7e1 / 0.288e3)*_t682;
  const double _t1505 = (0.7e1 / 0.288e3)*_t681;
  const double _t1506 = _t1505*_t569;
  const double _t1507 = _t1505*_t625;
  const double _t1509 = M_PI*_t194;
  const double _t1510 = _t1383*_t268;
  const double _t1511 = _t1420 + _t1510 - _t269*_t681;
  const double _t1513 = (0.1e1 / 0.2048e4)*_t1424;
  const double _t1514 = _t694*_t770;
  const double _t1515 = _t1514*_t291;
  const double _t1516 = (0.1e1 / 0.2048e4)*_t1515;
  const double _t1532 = (0.7e1 / 0.288e3)*_t307;
  const double _t1533 = _t1501*_t307;
  const double _t1534 = _t269*_t307;
  const double _t1535 = _t1455 + _t1534;
  const double _t1539 = (0.1e1 / 0.2048e4)*_t96;
  const double _t1540 = _t115*_t1539;
  const double _t1545 = _t1501*_t319;
  const double _t1547 = (0.7e1 / 0.288e3)*_t742;
  const double _t1548 = (0.7e1 / 0.288e3)*_t741;
  const double _t1549 = _t1548*_t569;
  const double _t1550 = _t1548*_t625;
  const double _t1551 = _t1467*_t268;
  const double _t1552 = _t1484 + _t1551 - _t269*_t741;
  const double _t1561 = _t112*_t271;
  const double _t1562 = (0.5e1 / 0.384e3)*_t577;
  const double _t1564 = _t216*_t288;
  const double _t1565 = _t1564*_t286;
  const double _t1566 = (0.7e1 / 0.144e3)*_t625;
  const double _t1567 = _t1566*_t681;
  const double _t1569 = M_PI*_t216;
  const double _t1571 = (0.1e1 / 0.1024e4)*_t1515;
  const double _t1579 = (0.1e1 / 0.3072e4)*_t1514;
  const double _t1580 = _t1564*_t307;
  const double _t1582 = _t118*_t279;
  const double _t1583 = _t1564*_t319;
  const double _t1584 = _t1566*_t741;
  const double _t1585 = (0.1e1 / 0.32e2)*_t26;
  const double _t1586 = _t1585*_t287;
  const double _t1587 = _t32*_t812;
  const double _t1588 = _t69*_t815;
  const double _t1589 = (0.7e1 / 0.192e3)*_t238;
  const double _t1590 = _t1589*_t818 - 0.7e1 / 0.192e3*_t25*_t3*_t31*_t53*_t812;
  const double _t1591 = (0.3e1 / 0.2048e4)*_t296;
  const double _t1594 = _t294*_t704;
  const double _t1595 = (0.9e1 / 0.4096e4)*_t291;
  const double _t1597 = _t1141*_t25;
  const double _t1598 = _t25*_t815;
  const double _t1609 = _t31*_t824*_t825;
  const double _t1610 = (0.1e1 / 0.98304e5)*_t1609*_t293*_t826;
  const double _t1611 = _t1610*_t69;
  const double _t1612 = (0.5e1 / 0.256e3)*_t577;
  const double _t1614 = _t295*_t703;
  const double _t1615 = (0.7e1 / 0.12288e5)*_t1614;
  const double _t1616 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1617 = _t30*_t812;
  const double _t1627 = -0.7e1 / 0.576e3*_t115*_t25*_t299*_t3*_t31*_t53;
  const double _t1628 = _t299*_t306;
  const double _t1629 = (0.1e1 / 0.192e3)*_t26;
  const double _t1630 = _t1629*_t69;
  const double _t1632 = _t1595*_t838;
  const double _t1637 = (0.7e1 / 0.576e3)*_t238;
  const double _t1638 = (0.7e1 / 0.36864e5)*_t1614;
  const double _t1639 = _t115*_t299;
  const double _t1644 = -0.7e1 / 0.576e3*_t25*_t3*_t31*_t323*_t53*_t96;
  const double _t1645 = _t323*_t96;
  const double _t1646 = _t1645*_t32;
  const double _t1648 = _t1595*_t848;
  const double _t1655 = _t1585*_t320;
  const double _t1656 = _t32*_t863;
  const double _t1657 = _t1589*_t865 - 0.7e1 / 0.192e3*_t25*_t3*_t31*_t53*_t863;
  const double _t1659 = _t294*_t750;
  const double _t1660 = _t1195*_t25;
  const double _t1663 = _t30*_t863;
  const double _t1669 = _t815*_t90;
  const double _t1679 = _t1610*_t90;
  const double _t1681 = _t1629*_t90;
  const double _t1684 = -0.1e1 / 0.64e2*_t17 - 0.1e1 / 0.64e2*_t24 - 0.1e1 / 0.32e2;
  const double _t1690 = -0.1e1 / 0.96e2*_t17 - 0.1e1 / 0.96e2*_t24 - 0.1e1 / 0.48e2;
  const double _t1696 = (0.1e1 / 0.49152e5)*_t828;
  const double _t1697 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1702 = pow(gaa, -0.7e1 / 0.2e1);
  const double _t1706 = (0.7e1 / 0.98304e5)*_t1609*_t292*_t827;
  const double _t1713 = _t299*_t323;
  const double _t1714 = _t285*_t318;
  const double _t1715 = _t864*_t96;
  const double _t1718 = (0.1e1 / (gbb * gbb * gbb));
  const double _t1719 = pow(gbb, -0.7e1 / 0.2e1);
  const double _t871 = (0.140e3 / 0.81e2)*_t121*_t157;
  const double _t875 = _t337*_t53;
  const double _t878 = _hc0[9]*_t877;
  const double _t879 = -_t878;
  const double _t880 = _hc0[12]*_t340;
  const double _t881 = -_hc0[14]*_t44;
  const double _t882 = -_hc0[13]*_t44;
  const double _t883 = _hc0[11]*_t50 + _t882;
  const double _t884 = _hc0[10]*_t340;
  const double _t885 = _hc0[11]*_t44;
  const double _t886 = _hc0[8]*_t50 - _t885;
  const double _t887 = _hc0[7]*_t128 - _t44*_t883 + _t50*_t886 + _t884;
  const double _t888 = _hc0[6]*_t877;
  const double _t889 = -_t888;
  const double _t890 = _hc0[7]*_t340;
  const double _t891 = -_hc0[8]*_t44;
  const double _t892 = _hc0[1]*_t874 + 0.3e1*_t128*_t350 + 0.3e1*_t133*_t336 + _t346*_t876 - _t44*(_hc0[6]*_t336 + _t339*_t345 + _t343*_t516 - _t44*(_hc0[10]*_t128 - _t44*(_hc0[13]*_t50 + _t881) + _t50*_t883 + _t880) + _t50*_t887 + _t879) + _t50*(_hc0[2]*_t336 + _t339*_t349 + _t345*_t516 - _t44*_t887 + _t50*(_hc0[3]*_t128 - _t44*_t886 + _t50*(_hc0[4]*_t50 + _t891) + _t890) + _t889) + _t871 - 0.14e2 / 0.9e1*_t875;
  const double _t893 = _hc0[0]*_t1*cbspline(_t39, 0.4e1, params);
  const double _t894 = 0.12e2*_t137;
  const double _t895 = _t1*_t354;
  const double _t896 = _t361*_t895;
  const double _t897 = 0.12e2*_t79;
  const double _t899 = -0.1e1 / 0.36e2*_hc0[9]*_t2*_t4*_t42;
  const double _t900 = _hc0[1]*(-_t124 + _t125*_t898) + _t123 + _t360*(_hc0[2]*_t360 + _t132) + _t43*(-_t131*_t360 - _t899);
  const double _t901 = _t136*_t358;
  const double _t902 = _t141*_t78;
  const double _t903 = _t176*_t51;
  const double _t904 = _t134*_t141;
  const double _t905 = _t158*_t38;
  const double _t906 = _t905*(-0.35e2 / 0.144e3*_t17 - 0.35e2 / 0.144e3*_t24 - 0.35e2 / 0.72e2);
  const double _t907 = _t508*_t76;
  const double _t912 = _t170*_t911;
  const double _t914 = _t508*(_t34*((0.1e1 / 0.48e2)*_t61 + (0.1e1 / 0.48e2)*_t68) - 0.2e1*_t507 + _t913);
  const double _t919 = _t34*_t918 - _t72*_t917 - _t900*params->gammac + _t916;
  const double _t920 = _t76*_t919;
  const double _t921 = _t905*(-0.35e2 / 0.216e3*_t17 - 0.35e2 / 0.216e3*_t24 - 0.35e2 / 0.108e3);
  const double _t923 = -_t905*_t915;
  const double _t924 = -_t163*_t907 - _t171*_t914 + _t172*_t907 + _t462*_t917 - _t465*_t918 - _t77*_t919 + _t923;
  const double _t925 = _t376*_t476;
  const double _t926 = _t176*_t476;
  const double _t927 = _t140*_t358;
  const double _t928 = 0.4e1*_t927;
  const double _t929 = _t186*_t376;
  const double _t930 = -0.455e3 / 0.324e3*_t25*_t3*_t30*_t31*_t377*_t38;
  const double _t934 = _t375*_t909;
  const double _t935 = _t400*_t576;
  const double _t936 = _t170*_t406;
  const double _t938 = _t405*_t75;
  const double _t939 = _t415*_t76;
  const double _t941 = (0.910e3 / 0.243e3)*_t25*_t33*_t38*_t940;
  const double _t943 = _t164*_t371;
  const double _t950 = _t170*_t408;
  const double _t951 = _t75*_t950;
  const double _t952 = _t36*_t400;
  const double _t953 = pow(_t37, -0.5e1);
  const double _t954 = _t174*_t953;
  const double _t955 = _t952*_t954;
  const double _t956 = _t401*_t406;
  const double _t957 = _t373*_t402;
  const double _t963 = _t40*_t427;
  const double _t964 = 0.3e1*_t137;
  const double _t965 = _t456*_t895;
  const double _t966 = _hc0[2]*_t455 + _t132;
  const double _t967 = _t123 + _t43*(-_t131*_t455 - _t899);
  const double _t968 = _t179 + _t360*_t966 + _t967;
  const double _t969 = 0.3e1*_t79;
  const double _t972 = _hc0[8]*_t83 - _t885;
  const double _t973 = _hc0[11]*_t83 + _t882;
  const double _t974 = -_t44*_t973 + _t884;
  const double _t975 = _hc0[7]*_t127 + _t50*_t972 + _t974;
  const double _t976 = _hc0[4]*_t83 + _t891;
  const double _t977 = -_t44*_t972 + _t890;
  const double _t978 = -_t44*(_hc0[13]*_t83 + _t881) + _t880;
  const double _t979 = _t423*_t516 + _t871;
  const double _t980 = _hc0[1]*_t971 + _t127*_t350 + 0.2e1*_t133*_t419 + _t178*_t336 - _t180*_t877 + _t339*_t426 + _t340*_t346 - _t44*(_hc0[6]*_t419 + _t127*_t345 + _t128*_t420 + _t340*_t343 + _t340*_t421 - _t44*(_hc0[10]*_t127 + _t50*_t973 + _t978) + _t50*_t975 + _t879) + _t50*(_hc0[2]*_t419 + _t127*_t349 + _t128*_t424 + _t340*_t345 + _t340*_t420 - _t44*_t975 + _t50*(_hc0[3]*_t127 + _t50*_t976 + _t977) + _t889) - 0.28e2 / 0.27e2*_t875 + _t979;
  const double _t981 = _t469*_t470;
  const double _t982 = _t353*_t893;
  const double _t983 = _t363*_t895;
  const double _t984 = 0.6e1*_t137;
  const double _t985 = 0.3e1*_t358;
  const double _t986 = _t176*_t84;
  const double _t987 = _t141*_t182;
  const double _t988 = _t138*_t94;
  const double _t989 = _t185*_t358;
  const double _t990 = _t201*_t51;
  const double _t991 = 0.3e1*_t201;
  const double _t992 = _t468*_t76;
  const double _t993 = _t34*((0.1e1 / 0.48e2)*_t87 + (0.1e1 / 0.48e2)*_t89) - 0.2e1*_t466 + _t913;
  const double _t994 = _t508*_t993;
  const double _t998 = _t34*_t997 - _t72*_t995 - _t72*_t996 + _t916 - _t968*params->gammac;
  const double _t999 = _t76*_t911;
  const double _t1000 = _t472*_t476;
  const double _t1001 = 0.3e1*_t927;
  const double _t1002 = _t176*_t186;
  const double _t1003 = _t453*_t80;
  const double _t1004 = 0.3e1*_t366;
  const double _t1007 = _t444*_t76;
  const double _t1009 = _t173*_t200;
  const double _t1010 = _t449*_t576;
  const double _t1011 = -0.7e1 / 0.36e2*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t75 - 0.7e1 / 0.36e2*_t194*_t3*_t30*_t31*_t38*_t53 - 0.7e1 / 0.36e2*_t200*_t25*_t3*_t30*_t31*_t53*_t76 - 0.7e1 / 0.36e2*_t3*_t30*_t31*_t53*_t69*_t76*_t93 - 0.7e1 / 0.36e2*_t3*_t30*_t31*_t53*_t75*_t76*_t90 + _t930;
  const double _t1017 = _t170*_t398;
  const double _t1018 = _t447*_t75;
  const double _t1019 = _t169*_t495;
  const double _t1020 = _t173*_t405;
  const double _t1021 = _t405*_t447;
  const double _t1023 = _t171*_t408;
  const double _t1024 = _t373*_t449;
  const double _t1025 = _t400*_t403;
  const double _t1026 = _t403*_t449;
  const double _t1027 = _t1009*_t401;
  const double _t1028 = (0.1e1 / 0.12e2)*_t26*_t3*_t30*_t31*_t90 - 0.4e1*_t92 - _t922;
  const double _t1029 = _t194*_t905;
  const double _t1030 = (0.35e2 / 0.72e2)*_t1029 + _t164*_t529 + _t195*_t380 + _t381*_t438 + _t381*_t446 + _t941;
  const double _t1031 = _t40*_t481;
  const double _t1032 = 0.2e1*_t137;
  const double _t1033 = 0.4e1*_t79;
  const double _t1034 = _t182*_t94;
  const double _t1035 = _hc0[1]*(_t124 + _t125*_t898) + _t455*_t966 + _t967;
  const double _t1036 = _hc0[1]*_t873;
  const double _t1037 = _hc0[7]*_t203 + _t83*_t972 + _t974;
  const double _t1038 = _t1037*_t44;
  const double _t1039 = _hc0[3]*_t203 + _t83*_t976 + _t977;
  const double _t1040 = _t180*_t5*_t53;
  const double _t1041 = _t44*(_hc0[10]*_t203 + _t83*_t973 + _t978);
  const double _t1042 = _t1036 - 0.28e2 / 0.27e2*_t1040 + 0.4e1*_t125*_t426*_t6 - _t126*_t133 + _t128*_t480 - _t133*_t334 - _t328*_t337 + _t340*_t478 + _t419*_t517 - _t44*(-_hc0[6]*_t126 - _hc0[6]*_t334 + _t1037*_t50 - _t1041 + 0.4e1*_t125*_t420*_t6 + (0.4e1 / 0.9e1)*_t2*_t26*_t4*_t421 - _t878) + _t50*(-_hc0[2]*_t126 - _hc0[2]*_t334 - _t1038 + _t1039*_t50 + 0.4e1*_t125*_t424*_t6 + (0.4e1 / 0.9e1)*_t2*_t26*_t4*_t420 - _t888) + _t979;
  const double _t1043 = _t136*_t893;
  const double _t1044 = _t502*_t895;
  const double _t1045 = 0.2e1*_t509;
  const double _t1046 = 0.4e1*_t137;
  const double _t1047 = _t457*_t895;
  const double _t1048 = 0.2e1*_t469;
  const double _t1049 = _t184*_t94;
  const double _t1050 = 0.4e1*_t358;
  const double _t1051 = _t223*_t51;
  const double _t1052 = _t141*_t204;
  const double _t1053 = _t1*_t510;
  const double _t1056 = _t468*_t993;
  const double _t1057 = -_t1035*params->gammac - _t1054*_t72 + _t1055*_t34 + _t916;
  const double _t1058 = _t1054*_t462 - _t1055*_t465 - _t1056*_t171 - _t1057*_t77 + _t172*_t992 - _t218*_t992 + _t923;
  const double _t1059 = 0.2e1*_t988;
  const double _t1060 = 0.2e1*_t476;
  const double _t1061 = _t475*_t482;
  const double _t1062 = _t140*_t475;
  const double _t1063 = _t201*_t84;
  const double _t1064 = 0.4e1*_t201;
  const double _t1065 = 0.2e1*_t513;
  const double _t1066 = _t186*_t472;
  const double _t1067 = _t501*_t80;
  const double _t1071 = _t493*_t76;
  const double _t1072 = _t200*_t495;
  const double _t1073 = _t186*_t209;
  const double _t1074 = _t216*_t905;
  const double _t1075 = _t402*_t498;
  const double _t1076 = _t170*_t497;
  const double _t1077 = _t1076*_t75;
  const double _t1078 = _t36*_t449;
  const double _t1079 = _t1028*_t1078;
  const double _t1080 = _t401*_t541;
  const double _t1081 = -0.7e1 / 0.24e2*_t199 + (0.1e1 / 0.16e2)*_t216*_t26*_t3*_t30*_t31 - 0.3e1*_t219 - _t958;
  const double _t1082 = _t170*_t218;
  const double _t1083 = _t169*_t171;
  const double _t1084 = _t449*_t957;
  const double _t1088 = _hc0[2]*_t515 - _t1038 + _t1039*_t83 + _t1087*_t424 + _t420*_t516 + _t889;
  const double _t1089 = -0.14e2 / 0.9e1*_t1040 - _t44*(_hc0[6]*_t515 + _t1037*_t83 - _t1041 + _t1087*_t420 + _t421*_t516 + _t879) + _t478*_t876 + _t871;
  const double _t1090 = _hc0[1]*_t970 + _t1036 + _t1088*_t50 + _t1089 - _t178*_t331 - 0.18e2*_t178*_t333 + _t331*_t480*_t6;
  const double _t1091 = _t206*_t456;
  const double _t1092 = _t204*_t94;
  const double _t1093 = _t520*_t893;
  const double _t1094 = _t509*_t965;
  const double _t1095 = 0.3e1*_t206;
  const double _t1096 = _t223*_t84;
  const double _t1097 = _t528*_t988;
  const double _t1098 = _t223*_t988;
  const double _t1099 = -_t171*_t994 + _t462*_t995 + _t462*_t996 - _t465*_t997 - _t70*_t992 + _t74*_t907 + _t74*_t992 - _t77*_t998 - _t907*_t91 + _t923;
  const double _t1100 = 0.6e1*_t201;
  const double _t1101 = _t358*_t482;
  const double _t1102 = 0.3e1*_t208;
  const double _t1105 = _t544*_t76;
  const double _t1109 = _t495*_t911;
  const double _t1110 = _t497*_t912;
  const double _t1111 = _t221*_t495;
  const double _t1112 = _t1076*_t93;
  const double _t1113 = (0.35e2 / 0.36e2)*_t157*_t3*_t30*_t31*_t90 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t536 - 0.7e1 / 0.24e2*_t492 - 0.2e1*_t543 - _t959;
  const double _t1114 = _t200*_t401;
  const double _t1115 = _t498*_t911;
  const double _t1116 = _t498*_t540;
  const double _t1117 = _t196*_t403;
  const double _t1118 = _t1079*_t953;
  const double _t1120 = _hc0[1]*_t1119 + _t1088*_t83 + _t1089 + 0.3e1*_t178*_t515 + 0.3e1*_t203*_t480;
  const double _t1121 = _t373*_t76;
  const double _t1122 = _t1050*_t482;
  const double _t1123 = _t186*_t223;
  const double _t1125 = _t489*_t909;
  const double _t1126 = _t405*_t93;
  const double _t1128 = _t196*_t93;
  const double _t1129 = _t221*_t401;
  const double _t1130 = _t497*_t540;
  const double _t1131 = _t36*_t662;
  const double _t1132 = _t1*_t351;
  const double _t1133 = _t140*_t984;
  const double _t1134 = 0.3e1*_t549;
  const double _t1135 = _t357*_t51;
  const double _t1136 = 0.3e1*_t904;
  const double _t1140 = _t1139 + _t34*(-0.1e1 / 0.12288e5*_t61 - 0.1e1 / 0.12288e5*_t68) + (0.1e1 / 0.128e3)*_t507;
  const double _t1142 = _t25*_t907;
  const double _t1143 = (0.1e1 / 0.256e3)*_t107;
  const double _t1144 = -0.7e1 / 0.768e3*_t103*_t104*_t109*_t110*_t245*_t76*_t96 - 0.7e1 / 0.48e2*_t25*_t29*_t3*_t31*_t38*_t53*_t96;
  const double _t1145 = _t476*_t561;
  const double _t1146 = _t113*_t618;
  const double _t1152 = (0.1e1 / 0.96e2)*_t232;
  const double _t1158 = _t1156*_t38 + _t1157*_t580;
  const double _t1159 = _t1*_t416;
  const double _t1160 = _t571*_t76;
  const double _t1171 = _t1017*_t75;
  const double _t1172 = _t173*_t241;
  const double _t1173 = _t169*_t405;
  const double _t1175 = _t243*_t394;
  const double _t1177 = _t1176*_t164;
  const double _t1178 = _t231*_t234;
  const double _t1180 = _t106*_t581;
  const double _t1181 = (0.35e2 / 0.1152e4)*_t1180;
  const double _t1183 = _t401*_t952;
  const double _t1184 = (0.1e1 / 0.128e3)*_t232;
  const double _t1185 = _t402*_t408;
  const double _t1187 = _t1186*_t954;
  const double _t1188 = _t1187*_t400;
  const double _t1189 = _t576*_t577;
  const double _t1190 = (0.3e1 / 0.256e3)*_t1189;
  const double _t1192 = -0.455e3 / 0.10368e5*_t103*_t104*_t109*_t110*_t1191*_t76*_t96 - 0.455e3 / 0.648e3*_t25*_t29*_t3*_t31*_t377*_t38*_t96;
  const double _t1193 = 0.3e1*_t589;
  const double _t1196 = -0.7e1 / 0.768e3*_t103*_t104*_t109*_t110*_t115*_t245*_t76 - 0.7e1 / 0.48e2*_t115*_t25*_t29*_t3*_t31*_t38*_t53;
  const double _t1197 = _t476*_t596;
  const double _t1198 = _t119*_t618;
  const double _t1200 = _t117*_t164;
  const double _t1203 = _t1157*_t611 + _t1202*_t38;
  const double _t1204 = _t603*_t76;
  const double _t1209 = _t173*_t258;
  const double _t1210 = _t231*_t593;
  const double _t1212 = _t606*_t607;
  const double _t1213 = -0.455e3 / 0.10368e5*_t103*_t104*_t109*_t110*_t115*_t1191*_t76 - 0.455e3 / 0.648e3*_t115*_t25*_t29*_t3*_t31*_t377*_t38;
  const double _t1214 = _t429*_t51;
  const double _t1215 = _t626*_t76;
  const double _t1226 = _t170*_t75;
  const double _t1227 = _t1226*_t163;
  const double _t1228 = _t241*_t495;
  const double _t1229 = _t1226*_t573;
  const double _t1230 = _t1172*_t170;
  const double _t1231 = _t171*_t200;
  const double _t1232 = _t171*_t447;
  const double _t1233 = _t243*_t436;
  const double _t1235 = _t1157*_t231;
  const double _t1236 = _t106*_t1157;
  const double _t1237 = _t106*_t582;
  const double _t1238 = _t170*_t266;
  const double _t1242 = _t1172*_t401;
  const double _t1243 = _t200*_t556;
  const double _t1246 = _t556*_t75;
  const double _t1247 = _t402*_t447;
  const double _t1248 = _t196*_t401;
  const double _t1249 = _t1248*_t578;
  const double _t1250 = _t1153*_t631;
  const double _t1251 = _t1187*_t449;
  const double _t1252 = _t576*_t578;
  const double _t1253 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t170*_t200*_t245*_t96 - 0.7e1 / 0.384e3*_t103*_t104*_t109*_t110*_t196*_t245*_t401*_t75*_t96 - 0.7e1 / 0.576e3*_t103*_t104*_t109*_t170*_t245*_t25*_t69*_t93*_t96 - 0.7e1 / 0.576e3*_t103*_t104*_t109*_t170*_t245*_t25*_t75*_t90*_t96 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t194*_t245*_t25*_t76*_t96 + _t1192 - 0.7e1 / 0.72e2*_t170*_t196*_t241*_t25*_t3*_t30*_t31*_t53 - 0.7e1 / 0.72e2*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t75*_t96 - 0.7e1 / 0.72e2*_t170*_t25*_t3*_t30*_t31*_t53*_t629*_t75 - 0.7e1 / 0.72e2*_t194*_t29*_t3*_t31*_t38*_t53*_t96 - 0.7e1 / 0.72e2*_t200*_t25*_t29*_t3*_t31*_t53*_t76*_t96 - 0.7e1 / 0.72e2*_t241*_t3*_t30*_t31*_t53*_t76*_t90 - 0.7e1 / 0.72e2*_t25*_t3*_t30*_t31*_t53*_t626*_t76 - 0.7e1 / 0.72e2*_t271*_t3*_t30*_t31*_t53*_t69*_t76 - 0.7e1 / 0.72e2*_t29*_t3*_t31*_t53*_t69*_t76*_t93*_t96 - 0.7e1 / 0.72e2*_t29*_t3*_t31*_t53*_t75*_t76*_t90*_t96;
  const double _t1254 = _t1*_t427;
  const double _t1255 = _t141*_t505;
  const double _t1256 = _t1032*_t113;
  const double _t1258 = _t1257 + _t34*(-0.1e1 / 0.36864e5*_t87 - 0.1e1 / 0.36864e5*_t89) + (0.1e1 / 0.384e3)*_t466;
  const double _t1259 = _t102*_t103*_t104*_t109*_t110*_t1258*_t170*_t96 - _t266*_t992 - _t273;
  const double _t1260 = _t1*_t453;
  const double _t1261 = 0.2e1*_t549;
  const double _t1262 = 0.2e1*_t989;
  const double _t1263 = _t1043*_t469;
  const double _t1264 = _t113*_t355;
  const double _t1265 = _t1*_t176;
  const double _t1266 = _t1265*_t94;
  const double _t1267 = _t113*_t895;
  const double _t1268 = 0.2e1*_t474;
  const double _t1269 = 0.2e1*_t80;
  const double _t1270 = _t429*_t84;
  const double _t1271 = _t209*_t617;
  const double _t1272 = _t1059*_t248 + _t1060*_t274 + _t113*_t1271 + _t1214*_t274 + _t1256*_t184 + _t1256*_t185 + _t1269*_t636 + _t1270*_t248 + _t225*_t505 + _t227*_t459;
  const double _t1273 = _t640*_t76;
  const double _t1279 = _t258*_t495;
  const double _t1280 = _t1226*_t605;
  const double _t1281 = _t1209*_t170;
  const double _t1282 = _t170*_t254;
  const double _t1285 = _t1209*_t401;
  const double _t1286 = _t577*_t608;
  const double _t1287 = (0.1e1 / 0.192e3)*_t200;
  const double _t1288 = _t577*_t646;
  const double _t1289 = -0.7e1 / 0.576e3*_t103*_t104*_t109*_t110*_t115*_t170*_t200*_t245 - 0.7e1 / 0.384e3*_t103*_t104*_t109*_t110*_t115*_t196*_t245*_t401*_t75 - 0.7e1 / 0.576e3*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t69*_t93 - 0.7e1 / 0.576e3*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t75*_t90 - 0.7e1 / 0.1152e4*_t103*_t104*_t109*_t115*_t194*_t245*_t25*_t76 - 0.7e1 / 0.72e2*_t115*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t75 - 0.7e1 / 0.72e2*_t115*_t194*_t29*_t3*_t31*_t38*_t53 - 0.7e1 / 0.72e2*_t115*_t200*_t25*_t29*_t3*_t31*_t53*_t76 - 0.7e1 / 0.72e2*_t115*_t29*_t3*_t31*_t53*_t69*_t76*_t93 - 0.7e1 / 0.72e2*_t115*_t29*_t3*_t31*_t53*_t75*_t76*_t90 + _t1213 - 0.7e1 / 0.72e2*_t170*_t196*_t25*_t258*_t3*_t30*_t31*_t53 - 0.7e1 / 0.72e2*_t170*_t25*_t3*_t30*_t31*_t53*_t642*_t75 - 0.7e1 / 0.72e2*_t25*_t3*_t30*_t31*_t53*_t640*_t76 - 0.7e1 / 0.72e2*_t258*_t3*_t30*_t31*_t53*_t76*_t90 - 0.7e1 / 0.72e2*_t279*_t3*_t30*_t31*_t53*_t69*_t76;
  const double _t1290 = _t1032*_t119;
  const double _t1291 = _t102*_t103*_t104*_t109*_t110*_t115*_t1258*_t170 - _t254*_t992 - _t280;
  const double _t1292 = (0.1e1 / 0.192e3)*_t645;
  const double _t1293 = 0.2e1*_t589;
  const double _t1294 = _t119*_t355;
  const double _t1295 = _t119*_t895;
  const double _t1296 = _t1059*_t262 + _t1060*_t281 + _t119*_t1271 + _t1214*_t281 + _t1269*_t647 + _t1270*_t262 + _t1290*_t184 + _t1290*_t185 + _t250*_t505 + _t252*_t459;
  const double _t1299 = _t659*_t76;
  const double _t1305 = _t1082*_t75;
  const double _t1306 = _t200*_t405;
  const double _t1307 = _t170*_t93;
  const double _t1308 = _t1307*_t629;
  const double _t1309 = _t271*_t495;
  const double _t1310 = _t171*_t497;
  const double _t1315 = _t243*_t488;
  const double _t1316 = _t1234*_t231;
  const double _t1317 = _t1114*_t196;
  const double _t1318 = _t402*_t497;
  const double _t1319 = _t233*_t558;
  const double _t1322 = _t1186*_t953;
  const double _t1323 = _t1322*_t498;
  const double _t1324 = _t578*_t662;
  const double _t1325 = _t654*_t988;
  const double _t1326 = _t1*_t481;
  const double _t1327 = _t1257 + _t34*(-0.1e1 / 0.36864e5*_t61 - 0.1e1 / 0.36864e5*_t68) + (0.1e1 / 0.384e3)*_t507;
  const double _t1328 = _t102*_t103*_t104*_t109*_t110*_t1327*_t170*_t96 - _t247 - _t266*_t907;
  const double _t1329 = _t1*_t501;
  const double _t1330 = _t186*_t274;
  const double _t1331 = _t206*_t893;
  const double _t1332 = _t1331*_t509;
  const double _t1333 = _t209*_t620;
  const double _t1334 = _t184*_t209;
  const double _t1336 = _t674*_t76;
  const double _t1339 = _t1307*_t642;
  const double _t1340 = _t279*_t495;
  const double _t1343 = _t577*_t645;
  const double _t1344 = (0.1e1 / 0.384e3)*_t1286;
  const double _t1345 = _t670*_t988;
  const double _t1346 = _t102*_t103*_t104*_t109*_t110*_t115*_t1327*_t170 - _t254*_t907 - _t261;
  const double _t1347 = _t186*_t281;
  const double _t1348 = _t1*_t518;
  const double _t1349 = _t482*_t984;
  const double _t1350 = _t1095*_t965;
  const double _t1351 = _t357*_t84;
  const double _t1352 = 0.3e1*_t1052;
  const double _t1353 = _t1139 + _t34*(-0.1e1 / 0.12288e5*_t87 - 0.1e1 / 0.12288e5*_t89) + (0.1e1 / 0.128e3)*_t466;
  const double _t1354 = _t25*_t992;
  const double _t1355 = _t482*_t985;
  const double _t1356 = _t1*_t94;
  const double _t1357 = _t1264*_t1356;
  const double _t1358 = _t186*_t528;
  const double _t1360 = _t195*_t90;
  const double _t1361 = _t1*_t545;
  const double _t1366 = _t195*_t216;
  const double _t1367 = _t221*_t405;
  const double _t1368 = _t243*_t536;
  const double _t1369 = _t1176*_t195;
  const double _t1370 = _t1179*_t231;
  const double _t1371 = _t1078*_t540;
  const double _t1372 = _t1129*_t196;
  const double _t1373 = _t577*_t662;
  const double _t1374 = (0.3e1 / 0.256e3)*_t1373;
  const double _t1375 = _t1294*_t1356;
  const double _t1379 = _t1*_t900;
  const double _t1380 = _t1*_t134;
  const double _t1381 = _t1045*_t896;
  const double _t1382 = _t304*_t476;
  const double _t1385 = _t1384*_t38;
  const double _t1386 = (0.1e1 / 0.1536e4)*_t301;
  const double _t1387 = _t1383*_t1385 + _t1386*_t704 - _t298 - _t303 + _t308*_t681;
  const double _t1388 = _t51*_t549;
  const double _t1389 = _t1*_t924;
  const double _t1390 = _t186*_t561;
  const double _t1393 = _t1392*_t164;
  const double _t1394 = _t401*_t691;
  const double _t1399 = (0.5e1 / 0.384e3)*_t606;
  const double _t1400 = (0.5e1 / 0.768e3)*_t701;
  const double _t1403 = _t106*_t1402;
  const double _t1404 = -0.35e2 / 0.2304e4*_t103*_t104*_t110*_t245*_t285*_t30*_t76 + _t1401*_t38 + _t1403*_t705 - 0.7e1 / 0.9216e4*M_PI*_t170*_t285*_t292*_t293*_t703 - 0.7e1 / 0.144e3*_t25*_t285*_t3*_t31*_t38*_t53;
  const double _t1405 = 0.2e1*_t781;
  const double _t1408 = _t687*_t76;
  const double _t1416 = _t288*_t375;
  const double _t1418 = _t692*_t769;
  const double _t1419 = _t241*_t405;
  const double _t1422 = _t1395*_t953;
  const double _t1423 = _t1422*_t691;
  const double _t1426 = _t699*_t772;
  const double _t1427 = (0.5e1 / 0.1536e4)*_t107*_t1150;
  const double _t1428 = (0.7e1 / 0.1152e4)*_t231*_t245;
  const double _t1429 = _t705*_t75;
  const double _t1430 = _t1403*_t557;
  const double _t1431 = _t402*_t573;
  const double _t1432 = _t290*_t30;
  const double _t1433 = _t1399*_t557;
  const double _t1435 = (0.5e1 / 0.512e3)*_t1189;
  const double _t1437 = (0.175e3 / 0.6912e4)*_t1180;
  const double _t1438 = -0.35e2 / 0.6912e4*_t103*_t104*_t109*_t110*_t299*_t581*_t76 + _t1413*_t38 + _t1434*_t1437 + _t1436*_t290*_t295 - 0.35e2 / 0.432e3*_t157*_t25*_t29*_t299*_t3*_t31*_t38;
  const double _t1439 = _t1032*_t735;
  const double _t1440 = _t313*_t476;
  const double _t1441 = _t115*_t1384*_t26*_t3*_t31*_t38*_t96 - _t312;
  const double _t1442 = _t735*_t895;
  const double _t1443 = 0.2e1*_t262;
  const double _t1444 = _t51*_t589;
  const double _t1445 = 0.2e1*_t248;
  const double _t1448 = _t311*_t402;
  const double _t1449 = -0.35e2 / 0.2304e4*_t103*_t104*_t110*_t115*_t245*_t30*_t76*_t96 - 0.7e1 / 0.9216e4*M_PI*_t115*_t170*_t292*_t293*_t703*_t96 - 0.7e1 / 0.144e3*_t115*_t25*_t3*_t31*_t38*_t53*_t96;
  const double _t1450 = _t722*_t76;
  const double _t1453 = _t171*_t258;
  const double _t1454 = _t171*_t241;
  const double _t1456 = _t725*_t769;
  const double _t1459 = _t556*_t558;
  const double _t1460 = (0.1e1 / 0.192e3)*_t1286;
  const double _t1461 = _t402*_t605;
  const double _t1462 = _t1422*_t311;
  const double _t1463 = _t30*_t310;
  const double _t1465 = _t100*_t1412*_t307 + _t1436*_t295*_t310 + _t1437*_t1464;
  const double _t1466 = _t326*_t476;
  const double _t1468 = _t1385*_t1467 + _t1386*_t750 + _t308*_t741 - _t322 - _t325;
  const double _t1469 = _t252*_t262;
  const double _t1470 = _t186*_t262;
  const double _t1472 = _t75*_t851;
  const double _t1476 = -0.35e2 / 0.2304e4*_t103*_t104*_t110*_t245*_t30*_t318*_t76 + _t1403*_t751 + _t1475*_t38 - 0.7e1 / 0.9216e4*M_PI*_t170*_t292*_t293*_t318*_t703 - 0.7e1 / 0.144e3*_t25*_t3*_t31*_t318*_t38*_t53;
  const double _t1478 = _t745*_t76;
  const double _t1483 = _t258*_t405;
  const double _t1486 = _t1422*_t318;
  const double _t1487 = _t75*_t751;
  const double _t1488 = _t30*_t321;
  const double _t1490 = -0.35e2 / 0.6912e4*_t103*_t104*_t109*_t110*_t323*_t581*_t76 + _t1436*_t295*_t321 + _t1437*_t1489 + _t1481*_t38 - 0.35e2 / 0.432e3*_t157*_t25*_t29*_t3*_t31*_t323*_t38;
  const double _t1491 = _t1*_t968;
  const double _t1492 = _t469*_t896;
  const double _t1493 = _t304*_t988;
  const double _t1494 = _t509*_t893;
  const double _t1495 = _t1494*_t469;
  const double _t1496 = _t227*_t274;
  const double _t1497 = _t549*_t84;
  const double _t1498 = _t1*_t209;
  const double _t1499 = _t1264*_t1498;
  const double _t1500 = _t1*_t1099;
  const double _t1503 = _t76*_t766;
  const double _t1508 = _t288*_t438;
  const double _t1512 = _t841*_t93;
  const double _t1517 = (0.5e1 / 0.1536e4)*_t107*_t1244;
  const double _t1518 = _t1402*_t231;
  const double _t1519 = _t1518*_t93;
  const double _t1520 = _t704*_t707;
  const double _t1521 = _t1226*_t629;
  const double _t1522 = _t402*_t629;
  const double _t1523 = _t1153*_t1248;
  const double _t1524 = _t556*_t634;
  const double _t1525 = (0.5e1 / 0.512e3)*_t577*_t631;
  const double _t1526 = _t557*_t772*_t93;
  const double _t1527 = _t633*_t700;
  const double _t1528 = _t137*_t735;
  const double _t1529 = _t313*_t988;
  const double _t1530 = _t589*_t84;
  const double _t1531 = _t76*_t784;
  const double _t1536 = _t1226*_t642;
  const double _t1537 = _t402*_t642;
  const double _t1538 = _t1248*_t579;
  const double _t1541 = _t326*_t988;
  const double _t1542 = _t252*_t281;
  const double _t1543 = 0.2e1*_t281;
  const double _t1544 = _t1294*_t1498;
  const double _t1546 = _t76*_t794;
  const double _t1553 = _t851*_t93;
  const double _t1554 = _t707*_t750;
  const double _t1555 = _t1292*_t577;
  const double _t1556 = _t1*_t1035;
  const double _t1557 = _t1*_t204;
  const double _t1558 = _t1048*_t965;
  const double _t1559 = _t1*_t1058;
  const double _t1560 = _t1392*_t195;
  const double _t1563 = (0.5e1 / 0.768e3)*_t774;
  const double _t1568 = _t288*_t489;
  const double _t1570 = _t1128*_t1422;
  const double _t1572 = (0.5e1 / 0.1536e4)*_t107*_t1320;
  const double _t1573 = _t1403*_t633;
  const double _t1574 = _t540*_t629;
  const double _t1575 = _t1562*_t633*_t93;
  const double _t1576 = (0.5e1 / 0.512e3)*_t1373;
  const double _t1577 = _t1*_t737;
  const double _t1578 = _t311*_t540;
  const double _t1581 = _t540*_t642;
  const double _t1592 = _t1591*_t841;
  const double _t1593 = (0.3e1 / 0.4096e4)*_t693*_t724;
  const double _t1596 = _t1595*_t402;
  const double _t1599 = _t1598*_t164;
  const double _t1600 = _t110*_t75;
  const double _t1601 = _t1184*_t1600;
  const double _t1602 = _t112*_t1184;
  const double _t1603 = (0.1e1 / 0.256e3)*_t701;
  const double _t1604 = (0.1e1 / 0.512e3)*_t232;
  const double _t1605 = _t1600*_t1604;
  const double _t1606 = (0.1e1 / 0.1024e4)*_t701;
  const double _t1607 = (0.1e1 / 0.24576e5)*_t828*_t953;
  const double _t1608 = _t1607*_t75;
  const double _t1613 = _t1612*_t699;
  const double _t1618 = _t110*_t706;
  const double _t1619 = (0.35e2 / 0.3072e4)*_t1618;
  const double _t1620 = -0.7e1 / 0.3072e4*_t103*_t104*_t109*_t110*_t245*_t76*_t817 - 0.7e1 / 0.768e3*_t103*_t104*_t110*_t245*_t29*_t299*_t76 - 0.7e1 / 0.4096e4*M_PI*_t109*_t170*_t293*_t299*_t703 + _t1587*_t1589*_t38 + _t1615*_t170*_t812 - 0.7e1 / 0.294912e6*_t1616*_t299*_t31*_t401*_t825*_t826*_t827 + _t1617*_t1619 - 0.7e1 / 0.192e3*_t25*_t29*_t3*_t31*_t38*_t53*_t817;
  const double _t1621 = _t1*_t715;
  const double _t1622 = 0.3e1*_t1621;
  const double _t1623 = 0.3e1*_t781;
  const double _t1624 = _t186*_t248;
  const double _t1625 = 0.3e1*_t304;
  const double _t1626 = _t803 + _t810 + _t811 + _t831;
  const double _t1631 = _t1395*_t311*_t401;
  const double _t1633 = _t115*_t29*_t290;
  const double _t1634 = (0.1e1 / 0.128e3)*_t110*_t606;
  const double _t1635 = _t1603*_t29;
  const double _t1636 = _t1562*_t726;
  const double _t1640 = (0.35e2 / 0.9216e4)*_t1618;
  const double _t1641 = -0.7e1 / 0.768e3*_t103*_t104*_t110*_t115*_t245*_t285*_t29*_t76 - 0.7e1 / 0.4096e4*M_PI*_t109*_t115*_t170*_t285*_t293*_t703 - 0.7e1 / 0.294912e6*_t115*_t1616*_t285*_t31*_t401*_t825*_t826*_t827 + _t1628*_t1637*_t38 + _t1638*_t299*_t309 + _t1639*_t1640*_t30;
  const double _t1642 = _t119*_t283;
  const double _t1643 = _t832 + _t835 + _t844 + _t845;
  const double _t1647 = _t112*_t849;
  const double _t1649 = _t29*_t321*_t96;
  const double _t1650 = -0.7e1 / 0.768e3*_t103*_t104*_t110*_t245*_t29*_t318*_t76*_t96 - 0.7e1 / 0.4096e4*M_PI*_t109*_t170*_t293*_t318*_t703*_t96 - 0.7e1 / 0.294912e6*_t1616*_t31*_t318*_t401*_t825*_t826*_t827*_t96 + _t1637*_t1646*_t38 + _t1638*_t1645*_t170 + _t1640*_t1645*_t30;
  const double _t1651 = _t1*_t759;
  const double _t1652 = _t186*_t326;
  const double _t1653 = _t113*_t316;
  const double _t1654 = _t252*_t847 + _t846 + _t854 + _t855;
  const double _t1658 = _t1591*_t851;
  const double _t1661 = _t118*_t1184;
  const double _t1662 = _t1612*_t749;
  const double _t1664 = -0.7e1 / 0.3072e4*_t103*_t104*_t109*_t110*_t245*_t76*_t864 - 0.7e1 / 0.768e3*_t103*_t104*_t110*_t245*_t29*_t323*_t76 - 0.7e1 / 0.4096e4*M_PI*_t109*_t170*_t293*_t323*_t703 + _t1589*_t1656*_t38 + _t1615*_t170*_t863 - 0.7e1 / 0.294912e6*_t1616*_t31*_t323*_t401*_t825*_t826*_t827 + _t1619*_t1663 - 0.7e1 / 0.192e3*_t25*_t29*_t3*_t31*_t38*_t53*_t864;
  const double _t1665 = 0.3e1*_t1651;
  const double _t1666 = 0.3e1*_t761;
  const double _t1667 = 0.3e1*_t326;
  const double _t1668 = _t857 + _t861 + _t862 + _t870;
  const double _t1670 = (0.3e1 / 0.4096e4)*_t785;
  const double _t1671 = _t1595*_t540;
  const double _t1672 = _t1598*_t195;
  const double _t1673 = _t110*_t93;
  const double _t1674 = _t1184*_t1673;
  const double _t1675 = (0.1e1 / 0.256e3)*_t774;
  const double _t1676 = _t1604*_t1673;
  const double _t1677 = (0.1e1 / 0.1024e4)*_t774;
  const double _t1678 = _t1607*_t93;
  const double _t1680 = _t469*_t893;
  const double _t1682 = _t1153*_t1673;
  const double _t1683 = _t1675*_t29;
  const double _t1685 = _t1383*_t38;
  const double _t1686 = _t100*_t26;
  const double _t1687 = (0.1e1 / 0.32e2)*_t1686;
  const double _t1688 = (0.1e1 / 0.512e3)*_t107;
  const double _t1689 = (0.5e1 / 0.512e3)*_t301;
  const double _t1691 = (0.1e1 / 0.48e2)*_t1686;
  const double _t1692 = _t186*_t809;
  const double _t1693 = (0.3e1 / 0.2048e4)*_t813;
  const double _t1694 = (0.1e1 / 0.128e3)*_t301;
  const double _t1695 = _t110*_t1688;
  const double _t1698 = (0.5e1 / 0.128e3)*_t1686*_t32;
  const double _t1699 = _t170*_t296;
  const double _t1700 = (0.5e1 / 0.8192e4)*_t1699;
  const double _t1701 = (0.13e2 / 0.8192e4)*_t813;
  const double _t1703 = _t30*_t301;
  const double _t1704 = (0.25e2 / 0.2048e4)*_t1703;
  const double _t1705 = (0.1e1 / 0.393216e6)*(M_PI * M_CBRTPI * M_CBRTPI)*_t103*pow(_t25, 0.5e1)*pow(_t29, 0.6e1)*_t953/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t1707 = _t115*_t1699;
  const double _t1708 = _t186*_t313;
  const double _t1709 = (0.1e1 / 0.128e3)*_t29*_t301;
  const double _t1710 = (0.1e1 / 0.128e3)*_t1686;
  const double _t1711 = _t1701*_t30;
  const double _t1712 = (0.5e1 / 0.2048e4)*_t1703;
  const double _t1716 = _t1706*_t401;
  const double _t1717 = _t1467*_t38;
  const double d4F_dna4 = _hc1[14] + (_t176 * _t176)*_t186 + 0.6e1*_t176*_t904 + _t176*_t928 + _t176*_t929 + 0.2e1*_t187*_t416 + _t187*((0.7e1 / 0.24e2)*_t155*_t3*_t30*_t31*_t38*_t53 - _t162*_t38*_t394 - _t164*_t932 - _t164*_t933 + (0.7e1 / 0.24e2)*_t169*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.24e2)*_t170*_t173*_t25*_t3*_t30*_t31*_t53*_t75 + (0.7e1 / 0.12e2)*_t3*_t30*_t31*_t53*_t69*_t75*_t76 - _t373*_t935 - _t373*_t939 - _t374*_t910 - _t38*_t931 - _t408*_t938 - _t69*_t934 - _t930 - _t936*_t937) + 0.4e1*_t351*_t902 + 0.4e1*_t352 + 0.4e1*_t353*_t896 + 0.4e1*_t356 + _t362*_t894 + _t364*_t897 + 0.4e1*_t366*_t416 + _t376*_t928 + 0.4e1*_t417 + _t428*_t892 + _t454*((0.7e1 / 0.12e2)*_t155*_t3*_t30*_t31*_t53*_t75*_t76 - _t155*_t934 - 0.35e2 / 0.18e2*_t164*_t379 + (0.7e1 / 0.18e2)*_t169*_t170*_t173*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.12e2)*_t169*_t3*_t30*_t31*_t53*_t69*_t76 - _t169*_t911*_t950 + (0.7e1 / 0.12e2)*_t170*_t173*_t3*_t30*_t31*_t53*_t69*_t75 + (0.7e1 / 0.36e2)*_t170*_t25*_t3*_t30*_t31*_t408*_t53*_t75 + (0.7e1 / 0.36e2)*_t173*_t25*_t3*_t30*_t31*_t400*_t401*_t53*_t75 - _t173*_t415*_t912 + (0.455e3 / 0.162e3)*_t25*_t3*_t30*_t31*_t377*_t75*_t76 + (0.7e1 / 0.36e2)*_t25*_t3*_t30*_t31*_t415*_t53*_t76 + (0.455e3 / 0.162e3)*_t3*_t30*_t31*_t377*_t38*_t69 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t38*_t394*_t53 - _t35*_t38*_t948 - _t372*_t935 - _t372*_t939 - _t372*_t951 - _t374*_t932 - _t374*_t933 - _t375*_t932 - 0.35e2 / 0.36e2*_t38*_t942 - _t394*_t943 - _t400*_t408*_t957 - _t400*_t911*_t956 - _t404*((0.1e1 / 0.16e2)*_t155*_t26*_t3*_t30*_t31 - 0.3e1*_t165 - 0.7e1 / 0.24e2*_t167 - _t958) - _t409*((0.35e2 / 0.36e2)*_t157*_t3*_t30*_t31*_t69 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t394 - 0.2e1*_t413 - 0.7e1 / 0.24e2*_t414 - _t959) - _t69*_t936*_t949 - _t77*((0.35e2 / 0.36e2)*_t155*_t157*_t3*_t30*_t31 + (0.1e1 / 0.48e2)*_t26*_t3*_t30*_t31*_t948 - _t892*params->gammac - _t960 - 0.455e3 / 0.162e3*_t961 - 0.7e1 / 0.36e2*_t962) - _t941 - _t955*((0.1e1 / 0.12e2)*_t26*_t3*_t30*_t31*_t69 - 0.4e1*_t71 - _t922)) + _t471*_t924 + _t471*(-_t372*_t907 - _t373*_t920 - _t405*_t914 + _t462*((0.7e1 / 0.72e2)*_t61 + (0.7e1 / 0.72e2)*_t68) + _t465*(-0.1e1 / 0.48e2*_t148 - 0.1e1 / 0.48e2*_t154) + _t907*_t922 + _t921) + _t471*(_t462*((0.7e1 / 0.48e2)*_t61 + (0.7e1 / 0.48e2)*_t68) + _t465*(-0.1e1 / 0.32e2*_t148 - 0.1e1 / 0.32e2*_t154) + _t906 + _t907*_t908 - _t907*_t910 - _t911*_t920 - _t912*_t914) + (_t78 * _t78 * _t78 * _t78)*_t893 + _t897*_t903 + 0.6e1*_t900*_t901 + 0.4e1*_t925 + 0.4e1*_t926;
  const double d4F_dna3_dnb = 0.3e1*_t1000 + _t1001*_t472 + _t1002*_t201 + 0.3e1*_t1003 + _t1004*_t453 + _t176*_t513 + _t176*_t619 + _t187*_t453 + _t187*(-_t1005*_t38 - _t1006*_t38 - _t1007*_t373 - _t1008*_t164 - _t1009*_t405 - _t1010*_t373 - _t1011 + (0.7e1 / 0.72e2)*_t155*_t3*_t30*_t31*_t38*_t53 + (0.7e1 / 0.72e2)*_t169*_t25*_t3*_t30*_t31*_t53*_t76 - _t169*_t494 + (0.7e1 / 0.72e2)*_t170*_t173*_t25*_t3*_t30*_t31*_t53*_t75 - _t194*_t943 - _t195*_t370 - _t218*_t374 - _t218*_t375 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t53*_t69*_t75*_t76 - _t372*_t438 - _t372*_t446 - _t447*_t938 - _t500) + _t201*_t929 + _t208*_t416 + _t351*_t504 + _t352 + _t353*_t965 + _t356 + _t357*_t460 + _t357*_t990 + _t362*_t964 + _t364*_t969 + _t367*_t987 + _t367*_t988 + _t367*_t989 + _t376*_t513 + _t376*_t619 + _t416*_t473 + _t417 + 0.3e1*_t427*_t902 + _t428*_t980 + _t454*(-_t1007*_t398 - _t1009*_t1017 - _t1010*_t398 - _t1012*_t35*_t38 - _t1013*_t374 - _t1013*_t375 - _t1017*_t1018 - _t1019*_t398 - _t1020*_t444 - _t1021*_t169 - _t1023*_t200 - _t1024*_t956 - _t1025*_t447 - _t1026*_t408 - _t1027*_t952 - _t1028*_t955 - _t1030 + (0.7e1 / 0.48e2)*_t155*_t3*_t30*_t31*_t53*_t75*_t76 + (0.7e1 / 0.48e2)*_t155*_t3*_t30*_t31*_t53*_t76*_t93 - _t164*_t396*_t436 - _t164*_t931 + (0.7e1 / 0.72e2)*_t169*_t170*_t173*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t169*_t170*_t196*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t169*_t3*_t30*_t31*_t53*_t69*_t76 + (0.7e1 / 0.48e2)*_t169*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.48e2)*_t170*_t173*_t200*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t173*_t3*_t30*_t31*_t53*_t69*_t75 + (0.7e1 / 0.48e2)*_t170*_t173*_t3*_t30*_t31*_t53*_t75*_t90 + (0.7e1 / 0.24e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t69*_t75 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t408*_t53*_t75 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t447*_t53*_t75 + (0.7e1 / 0.144e3)*_t173*_t25*_t3*_t30*_t31*_t400*_t401*_t53*_t75 + (0.7e1 / 0.48e2)*_t173*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t75 + (0.7e1 / 0.24e2)*_t194*_t3*_t30*_t31*_t53*_t75*_t76 - _t195*_t395 - _t197*_t415 + (0.7e1 / 0.24e2)*_t200*_t3*_t30*_t31*_t53*_t69*_t76 - _t218*_t936 + (0.455e3 / 0.216e3)*_t25*_t3*_t30*_t31*_t377*_t75*_t76 + (0.455e3 / 0.648e3)*_t25*_t3*_t30*_t31*_t377*_t76*_t93 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t415*_t53*_t76 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t444*_t53*_t76 + (0.455e3 / 0.216e3)*_t3*_t30*_t31*_t377*_t38*_t69 + (0.455e3 / 0.648e3)*_t3*_t30*_t31*_t377*_t38*_t90 + (0.7e1 / 0.144e3)*_t3*_t30*_t31*_t38*_t394*_t53 + (0.7e1 / 0.48e2)*_t3*_t30*_t31*_t38*_t436*_t53 - _t374*_t381 - _t375*_t381 - 0.35e2 / 0.72e2*_t38*_t942 - _t397*_t438 - _t397*_t446 - _t404*(-0.7e1 / 0.48e2*_t167 + (0.1e1 / 0.16e2)*_t194*_t26*_t3*_t30*_t31 - 0.3e1*_t198 - 0.7e1 / 0.48e2*_t199 - _t958) - _t409*(-_t1022 + (0.35e2 / 0.54e2)*_t157*_t3*_t30*_t31*_t69 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t436 - 0.7e1 / 0.72e2*_t414 - 0.2e1*_t440 - _t491) - _t77*((0.1e1 / 0.48e2)*_t1012*_t26*_t3*_t30*_t31 - 0.7e1 / 0.48e2*_t1014 - 0.455e3 / 0.648e3*_t1015 - _t1016 + (0.35e2 / 0.72e2)*_t155*_t157*_t3*_t30*_t31 - 0.455e3 / 0.216e3*_t961 - 0.7e1 / 0.144e3*_t962 - _t980*params->gammac) - _t91*_t935 - _t91*_t939 - _t91*_t951) + _t457*_t964 + _t458*_t78*_t985 + _t458*_t969 + _t469*_t982 + _t469*_t983 + _t471*(-_t398*_t992 + _t399*_t907 + _t399*_t992 + _t462*((0.7e1 / 0.96e2)*_t61 + (0.7e1 / 0.96e2)*_t68) + _t462*((0.7e1 / 0.96e2)*_t87 + (0.7e1 / 0.96e2)*_t89) + _t465*(-0.1e1 / 0.32e2*_t190 - 0.1e1 / 0.32e2*_t193) - _t539*_t907 + _t906 - _t912*_t994 - _t998*_t999) + _t474*_t984 + 0.3e1*_t901*_t968 + _t903*_t969 + _t904*_t991 + _t925 + _t926 + 0.3e1*_t963 + _t969*_t986 + 0.3e1*_t981;
  const double d4F_dna2_dnb2 = 0.2e1*_t1000 + _t1002*_t223 + 0.2e1*_t1003 + 0.2e1*_t1031 + _t1032*_t457 + _t1032*_t502 + _t1033*_t1034 + _t1033*_t1063 + _t1033*_t460 + _t1033*_t990 + _t1035*_t901 + _t1042*_t428 + _t1043*_t206 + _t1044*_t1045 + _t1046*_t1049 + _t1046*_t474 + _t1047*_t1048 + _t1050*_t460*_t94 + _t1051*_t429 + _t1052*_t176 + _t1053*_t924 + _t1058*_t471 + _t1059*_t176 + _t1060*_t223 + _t1061*_t176 + _t1062*_t223 + _t1064*_t987 + _t1064*_t988 + _t1064*_t989 + _t1065*_t472 + _t1066*_t201 + 0.2e1*_t1067 + _t1073*_t453 + _t187*(-_t1008*_t195 - _t1011 - _t1068*_t38 - _t1069*_t38 - _t1070*_t195 - _t1071*_t373 - _t1072*_t937 - _t163*_t489 - _t163*_t496 - _t164*_t526 + (0.7e1 / 0.72e2)*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t93 + (0.7e1 / 0.72e2)*_t216*_t3*_t30*_t31*_t38*_t53 + (0.7e1 / 0.72e2)*_t221*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t53*_t76*_t90*_t93 - _t438*_t527 - _t446*_t527 - _t452 - _t497*_t938 - _t498*_t957) + _t209*_t472*_t618 + _t223*_t904 + 0.2e1*_t427*_t504 + _t429*_t458 + _t429*_t503 + _t429*_t986 + _t453*_t651 + _t454*(-_t1005*_t195 - _t1006*_t195 - _t1007*_t218 - _t1008*_t438 - _t1008*_t446 - _t1009*_t1082 - _t1010*_t218 - _t1018*_t1082 - _t1019*_t218 - _t1021*_t200 - _t1024*_t1027 - 0.35e2 / 0.54e2*_t1029 - _t1068*_t164 - _t1069*_t164 - _t1070*_t438 - _t1070*_t446 - _t1071*_t163 - _t1072*_t372 - 0.35e2 / 0.216e3*_t1074 - _t1075*_t163 - _t1077*_t163 - _t1079*_t954 - _t1080*_t169 - _t1081*_t404 - _t1083*_t497 - _t1084*_t447 - _t1085*_t35*_t38 + (0.7e1 / 0.72e2)*_t155*_t3*_t30*_t31*_t53*_t76*_t93 - _t156*_t489 - _t156*_t496 - _t160*_t374 - _t160*_t375 - _t160*_t489 - _t160*_t496 - _t164*_t451 + (0.7e1 / 0.72e2)*_t169*_t170*_t196*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.72e2)*_t169*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.72e2)*_t170*_t173*_t200*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.72e2)*_t170*_t173*_t3*_t30*_t31*_t53*_t75*_t90 + (0.7e1 / 0.36e2)*_t170*_t196*_t200*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.36e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t69*_t75 + (0.7e1 / 0.72e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t69*_t93 + (0.7e1 / 0.36e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t75*_t90 + (0.7e1 / 0.72e2)*_t170*_t25*_t3*_t30*_t31*_t447*_t53*_t75 + (0.7e1 / 0.72e2)*_t170*_t25*_t3*_t30*_t31*_t497*_t53*_t75 + (0.7e1 / 0.72e2)*_t173*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t75 + (0.7e1 / 0.36e2)*_t194*_t3*_t30*_t31*_t53*_t75*_t76 + (0.7e1 / 0.36e2)*_t194*_t3*_t30*_t31*_t53*_t76*_t93 - _t195*_t499 + (0.7e1 / 0.72e2)*_t196*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t75 + (0.7e1 / 0.36e2)*_t200*_t3*_t30*_t31*_t53*_t69*_t76 + (0.7e1 / 0.36e2)*_t200*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.72e2)*_t216*_t3*_t30*_t31*_t53*_t75*_t76 - _t217*_t374 - _t217*_t375 + (0.7e1 / 0.72e2)*_t221*_t3*_t30*_t31*_t53*_t69*_t76 + (0.455e3 / 0.324e3)*_t25*_t3*_t30*_t31*_t377*_t75*_t76 + (0.455e3 / 0.324e3)*_t25*_t3*_t30*_t31*_t377*_t76*_t93 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t444*_t53*_t76 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t493*_t53*_t76 + (0.455e3 / 0.324e3)*_t3*_t30*_t31*_t377*_t38*_t69 + (0.455e3 / 0.324e3)*_t3*_t30*_t31*_t377*_t38*_t90 + (0.7e1 / 0.72e2)*_t3*_t30*_t31*_t38*_t436*_t53 + (0.7e1 / 0.72e2)*_t3*_t30*_t31*_t38*_t488*_t53 - 0.35e2 / 0.216e3*_t38*_t942 - _t409*(-_t1022 + (0.35e2 / 0.54e2)*_t157*_t3*_t30*_t31*_t90 + (0.1e1 / 0.24e2)*_t26*_t3*_t30*_t31*_t488 - _t441 - 0.2e1*_t490 - 0.7e1 / 0.72e2*_t492) - _t444*_t494 - _t448*_t493 - _t77*(-0.7e1 / 0.72e2*_t1014 - 0.455e3 / 0.324e3*_t1015 - _t1042*params->gammac + (0.1e1 / 0.48e2)*_t1085*_t26*_t3*_t30*_t31 - 0.7e1 / 0.72e2*_t1086 + (0.35e2 / 0.216e3)*_t155*_t157*_t3*_t30*_t31 + (0.35e2 / 0.54e2)*_t157*_t194*_t3*_t30*_t31 + (0.35e2 / 0.216e3)*_t157*_t216*_t3*_t30*_t31 - _t960 - 0.455e3 / 0.324e3*_t961) - _t941) + 0.2e1*_t481*_t902 + _t501*_t551 + 0.2e1*_t511 + _t522*_t900 + 0.2e1*_t963 + 0.2e1*_t981;
  const double d4F_dna_dnb3 = 0.3e1*_t1031 + _t1034*_t357 + _t1049*_t984 + _t1051*_t969 + _t1052*_t991 + 0.3e1*_t1053*_t1099 + _t1063*_t357 + 0.3e1*_t1067 + _t1090*_t428 + _t1091*_t964 + _t1092*_t969 + _t1093*_t509 + _t1094*_t1095 + _t1096*_t969 + _t1097 + _t1098 + _t1100*_t1101 + _t1100*_t988 + _t1102*_t501 + _t182*_t223*_t365 + _t187*_t545 + _t223*_t619 + _t223*_t989 + _t366*_t545 + _t454*(-_t1013*_t489 - _t1013*_t496 - _t1030 - _t1071*_t539 - _t1072*_t1108 - 0.35e2 / 0.72e2*_t1074 - _t1075*_t539 - _t1077*_t539 - _t1081*_t1117 - _t1084*_t497 - _t1104*_t35*_t38 - _t1105*_t70 - _t1107*_t195 - _t1109*_t493 - _t1110*_t200 - _t1111*_t163 - _t1112*_t70 - _t1113*_t409 - _t1114*_t1115 - _t1116*_t70 - _t1118*_t445 - _t164*_t537 + (0.7e1 / 0.24e2)*_t170*_t196*_t200*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.72e2)*_t170*_t196*_t221*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t69*_t93 + (0.7e1 / 0.24e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t75*_t90 + (0.7e1 / 0.48e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t90*_t93 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t497*_t53*_t75 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t497*_t53*_t93 + (0.7e1 / 0.24e2)*_t194*_t3*_t30*_t31*_t53*_t76*_t93 - _t195*_t396*_t488 + (0.7e1 / 0.48e2)*_t196*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t75 + (0.7e1 / 0.144e3)*_t196*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t93 + (0.7e1 / 0.24e2)*_t200*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.48e2)*_t216*_t3*_t30*_t31*_t53*_t75*_t76 + (0.7e1 / 0.48e2)*_t216*_t3*_t30*_t31*_t53*_t76*_t93 + (0.7e1 / 0.48e2)*_t221*_t3*_t30*_t31*_t53*_t69*_t76 + (0.7e1 / 0.48e2)*_t221*_t3*_t30*_t31*_t53*_t76*_t90 + (0.455e3 / 0.648e3)*_t25*_t3*_t30*_t31*_t377*_t75*_t76 + (0.455e3 / 0.216e3)*_t25*_t3*_t30*_t31*_t377*_t76*_t93 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t493*_t53*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t544*_t76 + (0.455e3 / 0.648e3)*_t3*_t30*_t31*_t377*_t38*_t69 + (0.455e3 / 0.216e3)*_t3*_t30*_t31*_t377*_t38*_t90 + (0.7e1 / 0.48e2)*_t3*_t30*_t31*_t38*_t488*_t53 + (0.7e1 / 0.144e3)*_t3*_t30*_t31*_t38*_t53*_t536 - _t381*_t489 - _t381*_t496 - _t438*_t538 - _t446*_t538 - _t77*(-0.455e3 / 0.216e3*_t1015 - _t1016 - 0.7e1 / 0.48e2*_t1086 - _t1090*params->gammac + (0.1e1 / 0.48e2)*_t1104*_t26*_t3*_t30*_t31 - 0.7e1 / 0.144e3*_t1106 + (0.35e2 / 0.72e2)*_t157*_t216*_t3*_t30*_t31 - 0.455e3 / 0.648e3*_t961)) + 0.3e1*_t473*_t501 + _t476*_t525 + _t481*_t524 + _t502*_t964 + _t503*_t94*_t985 + _t503*_t969 + 0.3e1*_t511 + _t512*_t525 + _t513*_t525 + _t518*_t902 + _t519 + _t520*_t896 + _t521 + _t523*_t968 + _t528*_t619 + _t528*_t989 + _t546;
  const double d4F_dnb4 = _hc2[14] + 0.6e1*_t1035*_t522 + 0.6e1*_t1052*_t223 + _t1053*_t1058 + _t1053*(-_t1056*_t405 - _t1057*_t1121 + _t462*((0.7e1 / 0.72e2)*_t87 + (0.7e1 / 0.72e2)*_t89) + _t465*(-0.1e1 / 0.48e2*_t212 - 0.1e1 / 0.48e2*_t215) - _t527*_t992 + _t921 + _t922*_t992) + _t1053*(-_t1056*_t912 - _t1057*_t999 - _t1108*_t992 + _t462*((0.7e1 / 0.48e2)*_t87 + (0.7e1 / 0.48e2)*_t89) + _t465*(-0.1e1 / 0.32e2*_t212 - 0.1e1 / 0.32e2*_t215) + _t906 + _t908*_t992) + _t1073*_t545 + _t1091*_t894 + _t1092*_t897 + _t1096*_t897 + 0.4e1*_t1097 + 0.4e1*_t1098 + _t1120*_t428 + _t1122*_t223 + _t1122*_t528 + _t1123*_t528 + _t186*(_t223 * _t223) + 0.4e1*_t208*_t545 + _t454*(-_t1024*_t1130 - 0.35e2 / 0.36e2*_t1074 - _t1081*_t1131 - _t1105*_t527 - _t1109*_t544 - _t1110*_t221 - _t1111*_t90*_t949 - _t1112*_t527 - _t1113*_t542 - _t1115*_t1129 - _t1116*_t527 - _t1118*_t1128 - _t1124*_t496 - _t1125*_t216 - _t1127*_t35*_t38 + (0.7e1 / 0.18e2)*_t170*_t196*_t221*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.12e2)*_t170*_t196*_t3*_t30*_t31*_t53*_t90*_t93 + (0.7e1 / 0.36e2)*_t170*_t25*_t3*_t30*_t31*_t497*_t53*_t93 - _t195*_t371*_t536 - 0.35e2 / 0.18e2*_t195*_t437 + (0.7e1 / 0.36e2)*_t196*_t25*_t3*_t30*_t31*_t401*_t449*_t53*_t93 + (0.7e1 / 0.12e2)*_t216*_t3*_t30*_t31*_t53*_t76*_t93 + (0.7e1 / 0.12e2)*_t221*_t3*_t30*_t31*_t53*_t76*_t90 + (0.455e3 / 0.162e3)*_t25*_t3*_t30*_t31*_t377*_t76*_t93 + (0.7e1 / 0.36e2)*_t25*_t3*_t30*_t31*_t53*_t544*_t76 + (0.455e3 / 0.162e3)*_t3*_t30*_t31*_t377*_t38*_t90 + (0.7e1 / 0.36e2)*_t3*_t30*_t31*_t38*_t53*_t536 - _t489*_t932 - _t496*_t932 - _t77*(-0.455e3 / 0.162e3*_t1015 - 0.7e1 / 0.36e2*_t1106 - _t1120*params->gammac + (0.1e1 / 0.48e2)*_t1127*_t26*_t3*_t30*_t31 + (0.35e2 / 0.36e2)*_t157*_t216*_t3*_t30*_t31 - _t960) - _t941) + _t473*(-_t1105*_t373 - _t1107*_t38 - _t1108*_t496 - _t1111*_t937 - _t1116*_t373 - _t1124*_t195 - _t1125*_t90 - _t1126*_t497 - _t162*_t38*_t536 + (0.7e1 / 0.24e2)*_t170*_t196*_t25*_t3*_t30*_t31*_t53*_t93 - _t195*_t932 + (0.7e1 / 0.24e2)*_t216*_t3*_t30*_t31*_t38*_t53 + (0.7e1 / 0.24e2)*_t221*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.12e2)*_t3*_t30*_t31*_t53*_t76*_t90*_t93 - _t930) + 0.4e1*_t504*_t518 + 0.4e1*_t519 + 0.4e1*_t520*_t965 + 0.4e1*_t521 + 0.4e1*_t546 + _t893*(_t94 * _t94 * _t94 * _t94);
  const double d4F_dna3_dgaa = _hc1[13] + _t1001*_t561 + _t1002*_t248 + _t1004*_t585 + _t113*_t1133 + _t113*_t982 + _t113*_t983 + _t1132*_t225 + _t1134*_t364 + _t1134*_t903 + _t1135*_t248 + _t1136*_t248 + 0.3e1*_t1145 + _t1146*_t176 + _t1146*_t376 + _t1159*_t227 + _t187*_t585 + _t187*(-_t1020*_t241 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t75*_t96 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t245*_t25*_t69*_t76*_t96 - _t1121*_t571 - _t1148*_t38 - _t1149*_t230 - _t1151*_t559 - _t1152*_t575 - _t1154*_t576 - _t1158 - _t169*_t697 + (0.7e1 / 0.36e2)*_t241*_t25*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.36e2)*_t25*_t29*_t3*_t31*_t53*_t75*_t76*_t96 + (0.7e1 / 0.36e2)*_t29*_t3*_t31*_t38*_t53*_t69*_t96 - _t372*_t554 - _t374*_t652 - _t375*_t652 - _t573*_t938) + _t248*_t929 + _t454*(-_t1017*_t1172 - _t1020*_t571 - _t1023*_t241 - _t1025*_t573 + (0.7e1 / 0.384e3)*_t103*_t104*_t109*_t110*_t169*_t170*_t245*_t96 + (0.7e1 / 0.256e3)*_t103*_t104*_t109*_t110*_t173*_t245*_t401*_t75*_t96 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t155*_t245*_t25*_t76*_t96 + (0.7e1 / 0.192e3)*_t103*_t104*_t109*_t170*_t245*_t25*_t69*_t75*_t96 - _t112*_t1188 - _t1138*_t374 - _t1138*_t375 - _t1151*_t1184*_t75 - _t1154*_t956 - _t1160*_t398 - _t1162*_t38 - _t1167*_t38 - _t1170*_t230 - _t1171*_t573 - _t1172*_t1183 - _t1173*_t573 - _t1175*_t242 - _t1177*_t565 - _t1178*_t1179 - _t1181*_t558 - _t1184*_t169*_t558 - _t1185*_t579 - _t1190*_t558 - _t1192 + (0.7e1 / 0.48e2)*_t155*_t29*_t3*_t31*_t38*_t53*_t96 + (0.7e1 / 0.48e2)*_t169*_t25*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.48e2)*_t170*_t173*_t241*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t173*_t25*_t29*_t3*_t31*_t53*_t75*_t96 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t53*_t573*_t75 + (0.7e1 / 0.24e2)*_t241*_t3*_t30*_t31*_t53*_t69*_t76 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t53*_t571*_t76 - _t266*_t935 - _t266*_t939 - _t266*_t951 - _t267*_t415 + (0.7e1 / 0.24e2)*_t29*_t3*_t31*_t53*_t69*_t75*_t76*_t96 - _t381*_t554 - _t397*_t554 - _t404*(_t1138 + _t1182) - _t409*(_t1148 + _t1156 - _t1174*_t98) - _t652*_t936 - _t77*(_t1162 + _t1164 + _t1167 - _t1168*_t1169)) + _t471*(_t102*_t103*_t104*_t109*_t110*_t1140*_t170*_t96 - _t1138*_t38 - _t1141*_t1142 - _t1143*_t558 - _t1144 - _t554*_t911) + 0.3e1*_t547 + 0.3e1*_t548 + 0.3e1*_t562 + 0.3e1*_t586;
  const double d4F_dna3_dgbb = _t1001*_t596 + _t1002*_t262 + _t1004*_t614 + _t1132*_t250 + _t1133*_t119 + _t1135*_t262 + _t1136*_t262 + _t1159*_t252 + _t119*_t982 + _t119*_t983 + _t1193*_t364 + _t1193*_t903 + 0.3e1*_t1197 + _t1198*_t176 + _t1198*_t376 + _t187*_t614 + _t187*(-_t1020*_t258 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t75 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t115*_t245*_t25*_t69*_t76 - _t1121*_t603 - _t1149*_t1200 + (0.7e1 / 0.36e2)*_t115*_t25*_t29*_t3*_t31*_t53*_t75*_t76 + (0.7e1 / 0.36e2)*_t115*_t29*_t3*_t31*_t38*_t53*_t69 - _t1150*_t259*_t559 - _t1199*_t38 - _t1201*_t576 - _t1203 - _t169*_t748 + (0.7e1 / 0.36e2)*_t25*_t258*_t3*_t30*_t31*_t53*_t76 - _t372*_t591 - _t374*_t592 - _t375*_t592 - _t605*_t938 - 0.1e1 / 0.96e2*_t609) + _t262*_t929 + _t454*(-_t1017*_t1209 - _t1020*_t603 - _t1023*_t258 - _t1025*_t605 + (0.7e1 / 0.384e3)*_t103*_t104*_t109*_t110*_t115*_t169*_t170*_t245 + (0.7e1 / 0.256e3)*_t103*_t104*_t109*_t110*_t115*_t173*_t245*_t401*_t75 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t115*_t155*_t245*_t25*_t76 + (0.7e1 / 0.192e3)*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t69*_t75 + (0.7e1 / 0.48e2)*_t115*_t155*_t29*_t3*_t31*_t38*_t53 + (0.7e1 / 0.48e2)*_t115*_t169*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.48e2)*_t115*_t170*_t173*_t25*_t29*_t3*_t31*_t53*_t75 + (0.7e1 / 0.24e2)*_t115*_t29*_t3*_t31*_t53*_t69*_t75*_t76 - 0.1e1 / 0.128e3*_t1150*_t1212 - _t1153*_t169*_t608 - _t1170*_t1200 - _t1171*_t605 - _t1173*_t605 - _t1175*_t259 - _t1177*_t599 - _t1179*_t1210 - _t118*_t1188 - _t1181*_t594 - _t1183*_t1209 - _t1185*_t610 - _t1190*_t594 - _t1194*_t374 - _t1194*_t375 - _t1201*_t956 - _t1204*_t398 - _t1205*_t38 - _t1207*_t38 - _t1213 + (0.7e1 / 0.48e2)*_t170*_t173*_t25*_t258*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t53*_t605*_t75 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t53*_t603*_t76 - _t254*_t935 - _t254*_t939 - _t254*_t951 - _t255*_t415 + (0.7e1 / 0.24e2)*_t258*_t3*_t30*_t31*_t53*_t69*_t76 - _t381*_t591 - _t397*_t591 - _t404*(_t1194 + _t1211) - _t409*(-_t116*_t1174 + _t1199 + _t1202) - _t592*_t936 - _t77*(-_t1169*_t1208 + _t1205 + _t1206 + _t1207)) + _t471*(_t102*_t103*_t104*_t109*_t110*_t1140*_t115*_t170 - _t1142*_t1195 - _t1143*_t594 - _t1194*_t38 - _t1196 - _t591*_t911) + 0.3e1*_t587 + 0.3e1*_t588 + 0.3e1*_t597 + 0.3e1*_t615;
  const double d4F_dna2_dnb_dgaa = _t1002*_t274 + _t1047*_t113 + _t1062*_t274 + _t1066*_t248 + _t113*_t1263 + _t1145 + _t1146*_t472 + _t1214*_t248 + _t1254*_t225 + _t1255*_t248 + _t1256*_t140 + _t1259*_t471 + _t1260*_t227 + _t1261*_t460 + _t1261*_t990 + _t1262*_t248 + _t1264*_t1266 + _t1267*_t1268 + _t1272 + _t187*(-_t1121*_t626 - _t1154*_t631 - _t1158 - _t1225*_t38 - _t1245*_t559 - _t1246*_t634 - _t163*_t623 - _t164*_t628 - _t195*_t553 - _t200*_t697 - _t218*_t554 - _t241*_t494 - _t438*_t652 - _t446*_t652 - _t558*_t661 - _t584 - _t629*_t938 - _t663) + _t208*_t585 + _t274*_t904 + _t454*(-_t1007*_t266 - _t1009*_t1238 - _t1010*_t266 - _t1018*_t1238 - _t1019*_t266 - _t1026*_t573 - _t1027*_t579 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t169*_t170*_t245*_t96 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t110*_t173*_t245*_t401*_t75*_t96 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t155*_t245*_t25*_t76*_t96 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t170*_t245*_t25*_t69*_t75*_t96 - _t1078*_t1242 - _t1083*_t629 - _t112*_t1249*_t169 - _t112*_t1251 - _t1151*_t632 - _t1156*_t164 - _t1160*_t91 - _t1178*_t1234 - _t1215*_t163 - _t1217*_t38 - _t1219*_t38 - _t1221*_t38 - _t1225*_t164 - _t1227*_t629 - _t1228*_t163 - _t1229*_t91 - _t1230*_t91 - _t1231*_t573 - _t1232*_t241 - _t1233*_t242 - _t1235*_t653 - _t1236*_t558 - _t1237*_t634 - _t1241*_t404 - _t1243*_t558 - _t1245*_t1246 - _t1247*_t579 - _t1250*_t558 - _t1252*_t634 - _t1253 + (0.7e1 / 0.144e3)*_t155*_t29*_t3*_t31*_t38*_t53*_t96 - _t156*_t623 - _t160*_t623 + (0.7e1 / 0.144e3)*_t169*_t25*_t29*_t3*_t31*_t53*_t76*_t96 - _t169*_t635 + (0.7e1 / 0.144e3)*_t170*_t173*_t241*_t25*_t3*_t30*_t31*_t53 + (0.7e1 / 0.144e3)*_t170*_t173*_t25*_t29*_t3*_t31*_t53*_t75*_t96 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t53*_t573*_t75 - _t195*_t564 - _t195*_t567 - _t197*_t571 + (0.7e1 / 0.72e2)*_t241*_t3*_t30*_t31*_t53*_t69*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t571*_t76 - _t267*_t444 - _t270*_t374 - _t270*_t375 + (0.7e1 / 0.72e2)*_t29*_t3*_t31*_t53*_t69*_t75*_t76*_t96 - _t368*_t554 - _t409*(_t1156 + _t1225 + _t570 + _t658) - _t438*_t553 - _t439*_t554 - _t446*_t553 - _t448*_t626 - _t77*(-_t1169*_t624 + _t1217 + _t1219 + _t1221 + _t1223)) + _t458*_t549 + _t473*_t585 + _t513*_t561 + _t547 + _t548 + _t549*_t986 + _t551*_t636 + _t561*_t619 + _t562 + _t586;
  const double d4F_dna2_dnb_dgbb = _t1002*_t281 + _t1047*_t119 + _t1062*_t281 + _t1066*_t262 + _t119*_t1263 + _t1197 + _t1198*_t472 + _t1214*_t262 + _t1254*_t250 + _t1255*_t262 + _t1260*_t252 + _t1262*_t262 + _t1266*_t1294 + _t1268*_t1295 + _t1290*_t140 + _t1291*_t471 + _t1293*_t460 + _t1293*_t990 + _t1296 + _t187*(-_t1121*_t640 - _t1201*_t631 - _t1203 - _t1244*_t259*_t559 - _t1278*_t38 - _t1292*_t606 - _t163*_t638 - _t164*_t641 - _t195*_t590 - _t200*_t748 - _t218*_t591 - _t258*_t494 - _t438*_t592 - _t446*_t592 - _t608*_t675 - _t613 - _t642*_t938 - _t676) + _t208*_t614 + _t281*_t904 + _t454*(-_t1007*_t254 - _t1009*_t1282 - _t1010*_t254 - _t1018*_t1282 - _t1019*_t254 - _t1026*_t605 - _t1027*_t610 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t169*_t170*_t245 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t110*_t115*_t173*_t245*_t401*_t75 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t115*_t155*_t245*_t25*_t76 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t69*_t75 - _t1078*_t1285 - _t1083*_t642 + (0.7e1 / 0.144e3)*_t115*_t155*_t29*_t3*_t31*_t38*_t53 + (0.7e1 / 0.144e3)*_t115*_t169*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t115*_t170*_t173*_t25*_t29*_t3*_t31*_t53*_t75 + (0.7e1 / 0.72e2)*_t115*_t29*_t3*_t31*_t53*_t69*_t75*_t76 - _t1150*_t607*_t644 - _t118*_t1249*_t169 - _t118*_t1251 - _t1202*_t164 - _t1204*_t91 - _t1210*_t1234 - 0.1e1 / 0.192e3*_t1212*_t1244 - _t1227*_t642 - _t1231*_t605 - _t1232*_t258 - _t1233*_t259 - _t1235*_t668 - _t1236*_t594 - _t1237*_t669 - _t1247*_t610 - _t1250*_t594 - _t1252*_t669 - _t1273*_t163 - _t1274*_t38 - _t1275*_t38 - _t1276*_t38 - _t1278*_t164 - _t1279*_t163 - _t1280*_t91 - _t1281*_t91 - _t1284*_t404 - _t1286*_t1287 - _t1288*_t169 - _t1289 - _t156*_t638 - _t160*_t638 + (0.7e1 / 0.144e3)*_t170*_t173*_t25*_t258*_t3*_t30*_t31*_t53 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t53*_t605*_t75 - _t195*_t598 - _t195*_t600 - _t197*_t603 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t603*_t76 - _t255*_t444 + (0.7e1 / 0.72e2)*_t258*_t3*_t30*_t31*_t53*_t69*_t76 - _t278*_t374 - _t278*_t375 - _t368*_t591 - _t409*(_t1202 + _t1278 + _t602 + _t673) - _t438*_t590 - _t439*_t591 - _t446*_t590 - _t448*_t640 - _t77*(-_t1169*_t639 + _t1274 + _t1275 + _t1276 + _t1277)) + _t458*_t589 + _t473*_t614 + _t513*_t596 + _t551*_t647 + _t587 + _t588 + _t589*_t986 + _t596*_t619 + _t597 + _t615;
  const double d4F_dna_dnb2_dgaa = _t1034*_t1261 + _t1044*_t113 + _t1051*_t549 + _t1052*_t248 + _t1053*_t1328 + _t1061*_t248 + _t1063*_t1261 + _t1073*_t636 + _t1123*_t248 + _t113*_t1332 + _t1146*_t223 + _t1255*_t274 + _t1256*_t482 + _t1264*_t1333 + _t1267*_t1334 + _t1270*_t274 + _t1272 + _t1325 + _t1326*_t225 + _t1329*_t227 + _t1330*_t459 + _t187*_t664 + _t366*_t664 + _t454*(-_t1026*_t629 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t170*_t221*_t245*_t96 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t110*_t196*_t245*_t401*_t93*_t96 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t170*_t245*_t25*_t90*_t93*_t96 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t216*_t245*_t25*_t76*_t96 - _t1071*_t266 - _t1072*_t652 - _t1075*_t266 - _t1077*_t266 - _t1080*_t241 - _t1117*_t1241 - _t1154*_t1317 - _t1156*_t195 - _t1157*_t1178 - _t1215*_t218 - _t1225*_t195 - _t1228*_t218 - _t1236*_t634 - _t1237*_t558 - _t1243*_t634 - _t1245*_t661 - _t1250*_t634 - _t1253 - _t1298*_t38 - _t1299*_t70 - _t1302*_t38 - _t1304*_t38 - _t1305*_t629 - _t1306*_t629 - _t1308*_t70 - _t1309*_t70 - _t1310*_t241 - _t1314*_t409 - _t1315*_t242 - _t1316*_t653 - _t1318*_t579 - _t1319*_t221 - _t1321*_t233*_t75 - _t1323*_t234 - _t1324*_t558 - _t160*_t554 - _t164*_t567 - _t164*_t657 + (0.7e1 / 0.144e3)*_t170*_t196*_t25*_t271*_t3*_t30*_t31*_t53 + (0.7e1 / 0.144e3)*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t93*_t96 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t53*_t629*_t93 + (0.7e1 / 0.144e3)*_t216*_t29*_t3*_t31*_t38*_t53*_t96 - _t217*_t554 + (0.7e1 / 0.144e3)*_t221*_t25*_t29*_t3*_t31*_t53*_t76*_t96 - _t237*_t489 - _t237*_t496 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t659*_t76 - _t267*_t493 + (0.7e1 / 0.72e2)*_t271*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.72e2)*_t29*_t3*_t31*_t53*_t76*_t90*_t93*_t96 - _t368*_t623 - _t438*_t628 - _t439*_t623 - _t446*_t628 - _t494*_t626 - _t77*(_t1223 + _t1298 - _t1300*_t624 + _t1302 + _t1304)) + _t503*_t549 + _t513*_t782 + _t619*_t654 + _t636*_t651 + _t648 + _t649 + _t654*_t989 + _t655 + _t665;
  const double d4F_dna_dnb2_dgbb = _t1034*_t1293 + _t1044*_t119 + _t1051*_t589 + _t1052*_t262 + _t1053*_t1346 + _t1061*_t262 + _t1063*_t1293 + _t1065*_t281 + _t1073*_t647 + _t1123*_t262 + _t119*_t1332 + _t1198*_t223 + _t1255*_t281 + _t1270*_t281 + _t1290*_t482 + _t1294*_t1333 + _t1295*_t1334 + _t1296 + _t1326*_t250 + _t1329*_t252 + _t1345 + _t1347*_t459 + _t187*_t677 + _t366*_t677 + _t454*(-_t1026*_t642 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t170*_t221*_t245 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t110*_t115*_t196*_t245*_t401*_t93 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t90*_t93 + (0.7e1 / 0.2304e4)*_t103*_t104*_t109*_t115*_t216*_t245*_t25*_t76 - _t1071*_t254 - _t1072*_t592 - _t1075*_t254 - _t1077*_t254 - _t1080*_t258 - _t1117*_t1284 + (0.7e1 / 0.144e3)*_t115*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t93 + (0.7e1 / 0.144e3)*_t115*_t216*_t29*_t3*_t31*_t38*_t53 + (0.7e1 / 0.144e3)*_t115*_t221*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.72e2)*_t115*_t29*_t3*_t31*_t53*_t76*_t90*_t93 - _t1157*_t1210 - _t118*_t1322*_t445*_t449 - _t1201*_t1317 - _t1202*_t195 - 0.1e1 / 0.384e3*_t1212*_t1320 - _t1236*_t669 - _t1237*_t594 - _t1244*_t607*_t675 - _t1250*_t669 - _t1273*_t218 - _t1278*_t195 - _t1279*_t218 - _t1287*_t1343 - _t1289 - _t1305*_t642 - _t1306*_t642 - _t1310*_t258 - _t1315*_t259 - _t1316*_t668 - _t1318*_t610 - _t1324*_t594 - _t1335*_t38 - _t1336*_t70 - _t1337*_t38 - _t1338*_t38 - _t1339*_t70 - _t1340*_t70 - _t1342*_t409 - _t1344*_t221 - _t160*_t591 - _t164*_t600 - _t164*_t672 + (0.7e1 / 0.144e3)*_t170*_t196*_t25*_t279*_t3*_t30*_t31*_t53 + (0.7e1 / 0.144e3)*_t170*_t25*_t3*_t30*_t31*_t53*_t642*_t93 - _t217*_t591 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t674*_t76 - _t255*_t493 - _t256*_t489 - _t256*_t496 + (0.7e1 / 0.72e2)*_t279*_t3*_t30*_t31*_t53*_t76*_t90 - _t368*_t638 - _t438*_t641 - _t439*_t638 - _t446*_t641 - _t494*_t640 - _t77*(_t1277 - _t1300*_t639 + _t1335 + _t1337 + _t1338)) + _t503*_t589 + _t619*_t670 + _t647*_t651 + _t666 + _t667 + _t670*_t989 + _t671 + _t678;
  const double d4F_dnb3_dgaa = _t1053*(_t102*_t103*_t104*_t109*_t110*_t1353*_t170*_t96 - _t1141*_t1354 - _t1143*_t634 - _t1144 - _t1240*_t38 - _t623*_t911) + _t1092*_t1134 + _t1093*_t113 + _t1096*_t1134 + _t1102*_t664 + _t1123*_t274 + _t113*_t1349 + _t113*_t1350 + 0.3e1*_t1325 + _t1348*_t225 + _t1351*_t274 + _t1352*_t274 + _t1355*_t654 + _t1357*_t223 + _t1357*_t528 + _t1358*_t274 + _t1361*_t227 + _t454*((0.7e1 / 0.384e3)*_t103*_t104*_t109*_t110*_t170*_t221*_t245*_t96 + (0.7e1 / 0.256e3)*_t103*_t104*_t109*_t110*_t196*_t245*_t401*_t93*_t96 + (0.7e1 / 0.192e3)*_t103*_t104*_t109*_t170*_t245*_t25*_t90*_t93*_t96 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t216*_t245*_t25*_t76*_t96 - _t1080*_t271 - _t1105*_t266 - _t1111*_t652 - _t1112*_t266 - _t1116*_t266 - _t1130*_t579 - _t1131*_t1241 - _t1141*_t1366 - _t1154*_t1372 - _t1181*_t634 - _t1184*_t1321*_t93 - _t1184*_t221*_t634 - _t1192 - _t1240*_t489 - _t1240*_t496 - _t1299*_t539 - _t1308*_t539 - _t1309*_t539 - _t1310*_t271 - _t1314*_t542 - _t1323*_t653 - _t1363*_t38 - _t1365*_t38 - _t1367*_t629 - _t1368*_t242 - _t1369*_t565 - _t1370*_t653 - _t1371*_t629 - _t1374*_t634 + (0.7e1 / 0.48e2)*_t170*_t196*_t25*_t271*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t93*_t96 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t53*_t629*_t93 + (0.7e1 / 0.48e2)*_t216*_t29*_t3*_t31*_t38*_t53*_t96 + (0.7e1 / 0.48e2)*_t221*_t25*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t53*_t659*_t76 - _t267*_t544 + (0.7e1 / 0.24e2)*_t271*_t3*_t30*_t31*_t53*_t76*_t90 + (0.7e1 / 0.24e2)*_t29*_t3*_t31*_t53*_t76*_t90*_t93*_t96 - _t381*_t623 - _t494*_t659 - _t538*_t623 - _t77*(_t1164 - _t1168*_t1300 + _t1363 + _t1365)) + _t473*_t664 + _t473*((0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t93*_t96 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t245*_t25*_t76*_t90*_t96 - _t1121*_t659 - _t1126*_t629 - _t1152*_t634*_t93 - _t1154*_t662 - _t1158 - _t1313*_t38 - _t1321*_t559 - _t1359*_t1360 - _t221*_t697 + (0.7e1 / 0.36e2)*_t25*_t271*_t3*_t30*_t31*_t53*_t76 + (0.7e1 / 0.36e2)*_t25*_t29*_t3*_t31*_t53*_t76*_t93*_t96 - _t271*_t494 + (0.7e1 / 0.36e2)*_t29*_t3*_t31*_t38*_t53*_t90*_t96 - _t489*_t652 - _t496*_t652 - _t527*_t623) + 0.3e1*_t648 + 0.3e1*_t649 + 0.3e1*_t655 + 0.3e1*_t665;
  const double d4F_dnb3_dgbb = _hc2[13] + _t1053*(_t102*_t103*_t104*_t109*_t110*_t115*_t1353*_t170 - _t1143*_t669 - _t1195*_t1354 - _t1196 - _t1283*_t38 - _t638*_t911) + _t1092*_t1193 + _t1093*_t119 + _t1096*_t1193 + _t1102*_t677 + _t1123*_t281 + _t119*_t1349 + _t119*_t1350 + 0.3e1*_t1345 + _t1348*_t250 + _t1351*_t281 + _t1352*_t281 + _t1355*_t670 + _t1358*_t281 + _t1361*_t252 + _t1375*_t223 + _t1375*_t528 + _t454*((0.7e1 / 0.384e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t221*_t245 + (0.7e1 / 0.256e3)*_t103*_t104*_t109*_t110*_t115*_t196*_t245*_t401*_t93 + (0.7e1 / 0.192e3)*_t103*_t104*_t109*_t115*_t170*_t245*_t25*_t90*_t93 + (0.7e1 / 0.768e3)*_t103*_t104*_t109*_t115*_t216*_t245*_t25*_t76 - _t1080*_t279 - _t1105*_t254 - _t1111*_t592 - _t1112*_t254 - _t1116*_t254 - _t1130*_t610 - _t1131*_t1284 + (0.7e1 / 0.48e2)*_t115*_t170*_t196*_t25*_t29*_t3*_t31*_t53*_t93 + (0.7e1 / 0.48e2)*_t115*_t216*_t29*_t3*_t31*_t38*_t53 + (0.7e1 / 0.48e2)*_t115*_t221*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.24e2)*_t115*_t29*_t3*_t31*_t53*_t76*_t90*_t93 - _t1153*_t221*_t645 - _t1181*_t669 - _t1195*_t1366 - _t1201*_t1372 - _t1213 - _t1283*_t489 - _t1283*_t496 - _t1310*_t279 - 0.1e1 / 0.128e3*_t1320*_t607*_t643 - _t1323*_t668 - _t1336*_t539 - _t1339*_t539 - _t1340*_t539 - _t1342*_t542 - _t1367*_t642 - _t1368*_t259 - _t1369*_t599 - _t1370*_t668 - _t1371*_t642 - _t1374*_t669 - _t1377*_t38 - _t1378*_t38 + (0.7e1 / 0.48e2)*_t170*_t196*_t25*_t279*_t3*_t30*_t31*_t53 + (0.7e1 / 0.48e2)*_t170*_t25*_t3*_t30*_t31*_t53*_t642*_t93 + (0.7e1 / 0.48e2)*_t25*_t3*_t30*_t31*_t53*_t674*_t76 - _t255*_t544 + (0.7e1 / 0.24e2)*_t279*_t3*_t30*_t31*_t53*_t76*_t90 - _t381*_t638 - _t494*_t674 - _t538*_t638 - _t77*(_t1206 - _t1208*_t1300 + _t1377 + _t1378)) + _t473*_t677 + _t473*((0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t93 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t115*_t245*_t25*_t76*_t90 - _t1121*_t674 - _t1126*_t642 + (0.7e1 / 0.36e2)*_t115*_t25*_t29*_t3*_t31*_t53*_t76*_t93 + (0.7e1 / 0.36e2)*_t115*_t29*_t3*_t31*_t38*_t53*_t90 - _t1201*_t662 - _t1203 - _t1320*_t259*_t559 - _t1341*_t38 - _t1360*_t1376 - _t221*_t748 + (0.7e1 / 0.36e2)*_t25*_t279*_t3*_t30*_t31*_t53*_t76 - _t279*_t494 - _t489*_t592 - _t496*_t592 - _t527*_t638 - 0.1e1 / 0.96e2*_t643*_t645) + 0.3e1*_t666 + 0.3e1*_t667 + 0.3e1*_t671 + 0.3e1*_t678;
  const double d4F_dna2_dgaa2 = _hc1[11] + _t1002*_t304 + _t1043*_t283 + _t1062*_t304 + 0.2e1*_t1146*_t561 + _t1379*_t711 + _t1380*_t713 + _t1381*_t283 + 0.2e1*_t1382 + _t1387*_t471 + 0.4e1*_t1388*_t248 + _t1389*_t715 + _t1390*_t248 + _t1405*_t585 + _t187*((0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t299*_t75 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t25*_t299*_t69*_t76 - _t1121*_t687 - _t1152*_t1398 - _t1391*_t38 - _t1393*_t287 - _t1394*_t1395 - _t1396*_t692 - _t1397*_t554 - _t1399*_t699 - _t1400*_t300 - _t1404 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t75*_t76 + (0.1e1 / 0.48e2)*_t26*_t29*_t299*_t3*_t31*_t38*_t69) + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t169*_t170*_t299 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t173*_t299*_t401*_t75 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t155*_t25*_t299*_t76 + (0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t299*_t69*_t75 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t170*_t241*_t245*_t96 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t170*_t245*_t285*_t30*_t75 + (0.35e2 / 0.2304e4)*_t103*_t104*_t245*_t25*_t285*_t30*_t69*_t76 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t170*_t285*_t292*_t69*_t703 - _t1149*_t554*_t99 - _t1152*_t241*_t558 - _t1154*_t1242 - _t1154*_t1431 - _t1160*_t652 - _t1229*_t652 - _t1230*_t652 - _t1391*_t164 - _t1394*_t1425 - _t1401*_t164 - _t1407*_t38 - _t1408*_t163 - _t1411*_t38 - _t1416*_t287 - _t1417*_t1418 - _t1419*_t573 - _t1421*_t374 - _t1423*_t173 - _t1426*_t169 - _t1427*_t300 - _t1428*_t1429 - _t1430*_t704 - _t1432*_t1433 - _t1434*_t1435 - _t1438 + (0.1e1 / 0.96e2)*_t155*_t26*_t29*_t299*_t3*_t31*_t38 + (0.1e1 / 0.96e2)*_t169*_t25*_t26*_t29*_t299*_t3*_t31*_t76 - _t169*_t768 + (0.1e1 / 0.96e2)*_t170*_t173*_t25*_t26*_t29*_t299*_t3*_t31*_t75 + (0.7e1 / 0.36e2)*_t241*_t25*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.144e3)*_t25*_t285*_t3*_t31*_t53*_t75*_t76 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t687*_t76 + (0.1e1 / 0.48e2)*_t26*_t29*_t299*_t3*_t31*_t69*_t75*_t76 + (0.7e1 / 0.3072e4)*M_PI*_t285*_t292*_t293*_t401*_t703*_t75 + (0.7e1 / 0.144e3)*_t285*_t3*_t31*_t38*_t53*_t69 - _t409*(_t1391 + _t1420 - _t236*_t681) - _t448*_t687 - _t571*_t697 - _t77*(-_t1406*_t681 + _t1407 - _t1409*_t69 + _t1411 + _t1415)) + _t551*_t709 + 0.2e1*_t710 + 0.2e1*_t712 + 0.2e1*_t714 + 0.2e1*_t716 + 0.4e1*_t717;
  const double d4F_dna2_dgaa_dgbb = _t1002*_t313 + _t1043*_t735 + _t1146*_t596 + _t1198*_t561 + _t1265*_t737 + _t134*_t736 + _t1380*_t731 + _t1388*_t1443 + _t1390*_t262 + _t1439*_t51 + 0.2e1*_t1440 + _t1441*_t471 + _t1442*_t550 + _t1444*_t1445 + _t187*(-_t1121*_t722 - _t1395*_t1448 - _t1396*_t725 - _t1399*_t726 - _t1400*_t727 - _t1446*_t38 - _t1447*_t164 - _t1449 - _t241*_t748 - _t258*_t697 - _t554*_t592 - _t591*_t652) + _t454*((0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t241*_t245 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t258*_t96 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t115*_t170*_t245*_t30*_t75*_t96 + (0.35e2 / 0.2304e4)*_t103*_t104*_t115*_t245*_t25*_t30*_t69*_t76*_t96 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t115*_t170*_t292*_t69*_t703*_t96 + (0.7e1 / 0.72e2)*_t115*_t241*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t115*_t25*_t3*_t31*_t53*_t75*_t76*_t96 + (0.7e1 / 0.3072e4)*M_PI*_t115*_t292*_t293*_t401*_t703*_t75*_t96 + (0.7e1 / 0.144e3)*_t115*_t3*_t31*_t38*_t53*_t69*_t96 - _t1160*_t254 - _t1204*_t266 - _t1229*_t254 - _t1230*_t254 - _t1242*_t610 - _t1280*_t266 - _t1281*_t266 - _t1285*_t579 - _t1416*_t25*_t307 - _t1417*_t1456 - _t1425*_t1448 - _t1427*_t727 - _t1431*_t610 - _t1433*_t1463 - _t1435*_t1464 - _t1446*_t164 - _t1450*_t163 - _t1452*_t38 - _t1453*_t573 - _t1454*_t605 - _t1458*_t374 - _t1459*_t258 - _t1460*_t241 - _t1461*_t579 - _t1462*_t174 - _t1465 - _t169*_t723 - _t169*_t786 + (0.7e1 / 0.72e2)*_t25*_t258*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t722*_t76 - _t255*_t571 - _t267*_t603 - _t409*(_t1446 + _t1455) - _t448*_t722 - _t553*_t591 - _t554*_t590 - _t77*(-_t1410*_t307 + _t1451 + _t1452)) + _t551*_t729 + _t585*_t761 + _t614*_t781 + 0.2e1*_t730 + 0.2e1*_t732 + 0.2e1*_t733 + 0.2e1*_t734 + 0.2e1*_t738 + _t847*_t927;
  const double d4F_dna2_dgbb2 = _t1002*_t326 + _t1043*_t316 + _t1062*_t326 + 0.2e1*_t1198*_t596 + _t1379*_t755 + _t1380*_t757 + _t1381*_t316 + _t1389*_t759 + 0.4e1*_t1444*_t262 + 0.2e1*_t1466 + _t1468*_t471 + 0.4e1*_t1469 + _t1470*_t596 + _t187*((0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t323*_t75 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t25*_t323*_t69*_t76 - _t1121*_t745 - _t1152*_t1474 - _t1393*_t320 - _t1395*_t1472 - _t1396*_t747 - _t1399*_t749 - _t1400*_t324 - _t1471*_t38 - _t1473*_t591 - _t1476 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t75*_t76 + (0.1e1 / 0.48e2)*_t26*_t29*_t3*_t31*_t323*_t38*_t69) + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t169*_t170*_t323 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t173*_t323*_t401*_t75 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t155*_t25*_t323*_t76 + (0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t323*_t69*_t75 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t258 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t170*_t245*_t30*_t318*_t75 + (0.35e2 / 0.2304e4)*_t103*_t104*_t245*_t25*_t30*_t318*_t69*_t76 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t170*_t292*_t318*_t69*_t703 - _t1149*_t117*_t591 + (0.7e1 / 0.36e2)*_t115*_t25*_t258*_t29*_t3*_t31*_t53*_t76 - _t1201*_t1285 - _t1201*_t1461 - _t1204*_t592 - _t1280*_t592 - _t1281*_t592 - 0.1e1 / 0.96e2*_t1286*_t258 - _t1416*_t320 - _t1417*_t795 - _t1425*_t1472 - _t1427*_t324 - _t1428*_t1487 - _t1430*_t750 - _t1433*_t1488 - _t1435*_t1489 - _t1471*_t164 - _t1475*_t164 - _t1477*_t38 - _t1478*_t163 - _t1480*_t38 - _t1483*_t605 - _t1485*_t374 - _t1486*_t174 - _t1490 + (0.1e1 / 0.96e2)*_t155*_t26*_t29*_t3*_t31*_t323*_t38 + (0.1e1 / 0.96e2)*_t169*_t25*_t26*_t29*_t3*_t31*_t323*_t76 - _t169*_t746 - _t169*_t796 + (0.1e1 / 0.96e2)*_t170*_t173*_t25*_t26*_t29*_t3*_t31*_t323*_t75 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t745*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t31*_t318*_t53*_t75*_t76 + (0.1e1 / 0.48e2)*_t26*_t29*_t3*_t31*_t323*_t69*_t75*_t76 + (0.7e1 / 0.3072e4)*M_PI*_t292*_t293*_t318*_t401*_t703*_t75 + (0.7e1 / 0.144e3)*_t3*_t31*_t318*_t38*_t53*_t69 - _t409*(_t1471 + _t1484 - _t236*_t741) - _t448*_t745 - _t603*_t748 - _t77*(-_t1406*_t741 + _t1477 - _t1479*_t69 + _t1480 + _t1482)) + _t551*_t753 + _t614*_t762 + 0.2e1*_t754 + 0.2e1*_t756 + 0.2e1*_t758 + 0.2e1*_t760;
  const double d4F_dna_dnb_dgaa2 = _t1094*_t283 + _t1146*_t782 + _t1330*_t1445 + _t1382 + _t1388*_t782 + _t1405*_t636 + _t1445*_t1497 + _t1491*_t711 + _t1492*_t283 + _t1493 + _t1495*_t283 + 0.2e1*_t1496 + _t1499*_t248 + _t1500*_t715 + _t187*_t776 + _t208*_t709 + _t304*_t512 + _t304*_t513 + _t304*_t619 + _t304*_t989 + _t366*_t776 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t200*_t299 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t196*_t299*_t401*_t75 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t299*_t69*_t93 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t299*_t75*_t90 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t194*_t25*_t299*_t76 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t170*_t241*_t245*_t96 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t271*_t96 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t170*_t245*_t285*_t30*_t75 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t170*_t245*_t285*_t30*_t93 + (0.35e2 / 0.4608e4)*_t103*_t104*_t245*_t25*_t285*_t30*_t69*_t76 + (0.35e2 / 0.4608e4)*_t103*_t104*_t245*_t25*_t285*_t30*_t76*_t90 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t170*_t285*_t292*_t69*_t703 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t170*_t285*_t292*_t703*_t90 - _t1154*_t1522 - _t1215*_t652 - _t1228*_t652 - _t1394*_t1516 - _t1398*_t1523 - _t1408*_t91 - _t1418*_t1509 - _t1419*_t629 - _t1421*_t446 - _t1423*_t196 - _t1426*_t200 - _t1429*_t1518 - _t1432*_t1526 - _t1432*_t1527 - _t1434*_t1525 - _t1438 - _t1459*_t271 - _t1502*_t38 - _t1503*_t70 - _t1506*_t38 - _t1507*_t38 - _t1508*_t287 - _t1511*_t409 - _t1512*_t1513 - _t1517*_t300 - _t1519*_t705 - _t1520*_t557 - _t1520*_t633 - _t1521*_t652 - _t1524*_t241 - _t164*_t685 - _t164*_t765 + (0.1e1 / 0.96e2)*_t170*_t196*_t25*_t26*_t29*_t299*_t3*_t31*_t75 + (0.1e1 / 0.96e2)*_t194*_t26*_t29*_t299*_t3*_t31*_t38 - _t195*_t680 - _t195*_t685 - _t197*_t687 + (0.1e1 / 0.96e2)*_t200*_t25*_t26*_t29*_t299*_t3*_t31*_t76 - _t200*_t768 + (0.7e1 / 0.72e2)*_t241*_t25*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.72e2)*_t25*_t271*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.288e3)*_t25*_t285*_t3*_t31*_t53*_t75*_t76 + (0.7e1 / 0.288e3)*_t25*_t285*_t3*_t31*_t53*_t76*_t93 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t687*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t76*_t766 + (0.1e1 / 0.96e2)*_t26*_t29*_t299*_t3*_t31*_t69*_t76*_t93 + (0.1e1 / 0.96e2)*_t26*_t29*_t299*_t3*_t31*_t75*_t76*_t90 + (0.7e1 / 0.6144e4)*M_PI*_t285*_t292*_t293*_t401*_t703*_t75 + (0.7e1 / 0.6144e4)*M_PI*_t285*_t292*_t293*_t401*_t703*_t93 + (0.7e1 / 0.288e3)*_t285*_t3*_t31*_t38*_t53*_t69 + (0.7e1 / 0.288e3)*_t285*_t3*_t31*_t38*_t53*_t90 - _t553*_t623 - _t554*_t628 - _t626*_t697 - _t77*(_t1415 - _t1501*_t681 + _t1502 - _t1504*_t69 - _t1504*_t90 + _t1506 + _t1507)) + _t473*_t709 + _t616*_t713 + _t710 + _t712 + _t714 + _t716 + _t718 + _t777 + _t778 + _t779 + _t780;
  const double d4F_dna_dnb_dgaa_dgbb = _t1146*_t281 + _t1198*_t274 + _t1347*_t248 + _t1357*_t262 + _t1375*_t248 + _t1388*_t281 + _t1440 + _t1442*_t184 + _t1442*_t185 + _t1444*_t274 + _t1470*_t274 + _t1497*_t262 + _t1528*_t51 + _t1528*_t84 + _t1529 + _t1530*_t248 + _t182*_t736 + _t187*_t787 + _t208*_t729 + _t313*_t512 + _t313*_t513 + _t313*_t619 + _t313*_t989 + _t366*_t787 + _t454*((0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t170*_t241*_t245 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t271 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t170*_t245*_t258*_t96 + (0.7e1 / 0.1152e4)*_t103*_t104*_t109*_t110*_t170*_t245*_t279*_t96 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t115*_t170*_t245*_t30*_t75*_t96 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t115*_t170*_t245*_t30*_t93*_t96 + (0.35e2 / 0.4608e4)*_t103*_t104*_t115*_t245*_t25*_t30*_t69*_t76*_t96 + (0.35e2 / 0.4608e4)*_t103*_t104*_t115*_t245*_t25*_t30*_t76*_t90*_t96 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t115*_t170*_t292*_t69*_t703*_t96 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t115*_t170*_t292*_t703*_t90*_t96 + (0.7e1 / 0.144e3)*_t115*_t241*_t25*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t115*_t25*_t271*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.288e3)*_t115*_t25*_t3*_t31*_t53*_t75*_t76*_t96 + (0.7e1 / 0.288e3)*_t115*_t25*_t3*_t31*_t53*_t76*_t93*_t96 + (0.7e1 / 0.6144e4)*M_PI*_t115*_t292*_t293*_t401*_t703*_t75*_t96 + (0.7e1 / 0.6144e4)*M_PI*_t115*_t292*_t293*_t401*_t703*_t93*_t96 + (0.7e1 / 0.288e3)*_t115*_t3*_t31*_t38*_t53*_t69*_t96 + (0.7e1 / 0.288e3)*_t115*_t3*_t31*_t38*_t53*_t90*_t96 - _t118*_t1249*_t241 - _t1215*_t254 - _t1228*_t254 - _t1273*_t266 - _t1279*_t266 - _t1288*_t241 - _t1319*_t279 - _t1344*_t271 - _t1424*_t1540*_t540 - _t1450*_t91 - _t1453*_t629 - _t1454*_t642 - _t1456*_t1509 - _t1457*_t1508 - _t1458*_t446 - _t1462*_t445 - _t1463*_t1526 - _t1463*_t1527 - _t1464*_t1525 - _t1465 - _t1515*_t1540*_t402 - _t1517*_t727 - _t1521*_t254 - _t1522*_t610 - _t1531*_t70 - _t1533*_t38 - _t1535*_t409 - _t1536*_t266 - _t1537*_t579 - _t1538*_t258 - _t164*_t783 - _t195*_t721 - _t197*_t722 - _t200*_t723 - _t200*_t786 - _t237*_t638 + (0.7e1 / 0.144e3)*_t25*_t258*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.144e3)*_t25*_t279*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t722*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t76*_t784 - _t255*_t626 - _t256*_t623 - _t258*_t635 - _t267*_t640 - _t270*_t591 - _t278*_t554 - _t77*(_t1451 - _t1532*_t569 - _t1532*_t625 + _t1533)) + _t473*_t729 + _t616*_t731 + _t620*_t737 + _t636*_t761 + _t647*_t781 + _t730 + _t732 + _t733 + _t734 + _t735*_t78*_t893*_t94 + _t738 + _t788 + _t789 + _t790 + _t791 + _t792;
  const double d4F_dna_dnb_dgbb2 = _t1094*_t316 + _t1198*_t1543 + _t1443*_t1530 + _t1444*_t1543 + _t1466 + 0.2e1*_t1469 + _t1470*_t1543 + _t1491*_t755 + _t1492*_t316 + _t1495*_t316 + _t1500*_t759 + _t1541 + 0.2e1*_t1542 + _t1544*_t262 + _t187*_t797 + _t208*_t753 + _t326*_t512 + _t326*_t513 + _t326*_t619 + _t326*_t989 + _t366*_t797 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t200*_t323 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t196*_t323*_t401*_t75 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t323*_t69*_t93 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t323*_t75*_t90 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t194*_t25*_t323*_t76 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t258 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t279 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t170*_t245*_t30*_t318*_t75 + (0.35e2 / 0.2304e4)*_t103*_t104*_t110*_t170*_t245*_t30*_t318*_t93 + (0.35e2 / 0.4608e4)*_t103*_t104*_t245*_t25*_t30*_t318*_t69*_t76 + (0.35e2 / 0.4608e4)*_t103*_t104*_t245*_t25*_t30*_t318*_t76*_t90 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t170*_t292*_t318*_t69*_t703 + (0.7e1 / 0.18432e5)*M_PI*_t110*_t170*_t292*_t318*_t703*_t90 + (0.7e1 / 0.72e2)*_t115*_t25*_t258*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.72e2)*_t115*_t25*_t279*_t29*_t3*_t31*_t53*_t76 - _t1201*_t1537 - _t1273*_t592 - _t1279*_t592 - _t1460*_t279 - _t1472*_t1516 - _t1474*_t1523 - _t1478*_t91 - _t1483*_t642 - _t1485*_t446 - _t1486*_t445 - _t1487*_t1518 - _t1488*_t1526 - _t1488*_t1527 - _t1489*_t1525 - _t1490 - _t1508*_t320 - _t1509*_t795 - _t1513*_t1553 - _t1517*_t324 - _t1519*_t751 - _t1536*_t592 - _t1545*_t38 - _t1546*_t70 - _t1549*_t38 - _t1550*_t38 - _t1552*_t409 - _t1554*_t557 - _t1554*_t633 - _t1555*_t258 - _t164*_t743 - _t164*_t793 + (0.1e1 / 0.96e2)*_t170*_t196*_t25*_t26*_t29*_t3*_t31*_t323*_t75 + (0.1e1 / 0.96e2)*_t194*_t26*_t29*_t3*_t31*_t323*_t38 - _t195*_t740 - _t195*_t743 - _t197*_t745 + (0.1e1 / 0.96e2)*_t200*_t25*_t26*_t29*_t3*_t31*_t323*_t76 - _t200*_t746 - _t200*_t796 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t745*_t76 + (0.7e1 / 0.144e3)*_t25*_t3*_t30*_t31*_t53*_t76*_t794 + (0.7e1 / 0.288e3)*_t25*_t3*_t31*_t318*_t53*_t75*_t76 + (0.7e1 / 0.288e3)*_t25*_t3*_t31*_t318*_t53*_t76*_t93 + (0.1e1 / 0.96e2)*_t26*_t29*_t3*_t31*_t323*_t69*_t76*_t93 + (0.1e1 / 0.96e2)*_t26*_t29*_t3*_t31*_t323*_t75*_t76*_t90 + (0.7e1 / 0.6144e4)*M_PI*_t292*_t293*_t318*_t401*_t703*_t75 + (0.7e1 / 0.6144e4)*M_PI*_t292*_t293*_t318*_t401*_t703*_t93 + (0.7e1 / 0.288e3)*_t3*_t31*_t318*_t38*_t53*_t69 + (0.7e1 / 0.288e3)*_t3*_t31*_t318*_t38*_t53*_t90 - _t590*_t638 - _t591*_t641 - _t640*_t748 - _t77*(_t1482 - _t1501*_t741 + _t1545 - _t1547*_t69 - _t1547*_t90 + _t1549 + _t1550)) + _t473*_t753 + _t616*_t757 + _t647*_t762 + _t754 + _t756 + _t758 + _t760 + _t798 + _t799 + _t800 + _t801;
  const double d4F_dnb2_dgaa2 = _t1053*_t1387 + _t1061*_t304 + _t1123*_t304 + _t1330*_t654 + _t1331*_t283 + _t1405*_t664 + 0.2e1*_t1493 + 0.4e1*_t1496 + 0.4e1*_t1497*_t274 + _t1499*_t654 + _t1556*_t711 + _t1557*_t713 + _t1558*_t283 + _t1559*_t715 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t221*_t299 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t196*_t299*_t401*_t93 + (0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t299*_t90*_t93 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t216*_t25*_t299*_t76 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t271*_t96 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t170*_t245*_t285*_t30*_t93 + (0.35e2 / 0.2304e4)*_t103*_t104*_t245*_t25*_t285*_t30*_t76*_t90 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t170*_t285*_t292*_t703*_t90 - _t1152*_t271*_t634 - _t1154*_t1574 - _t1299*_t652 - _t1308*_t652 - _t1309*_t652 - _t1359*_t623*_t90 - _t1401*_t195 - _t1418*_t1569 - _t1421*_t496 - _t1426*_t221 - _t1428*_t705*_t93 - _t1432*_t1575 - _t1434*_t1576 - _t1438 - _t1503*_t218 - _t1510*_t195 - _t1511*_t542 - _t1512*_t1571 - _t1523*_t1561 - _t1565*_t38 - _t1567*_t38 - _t1568*_t287 - _t1570*_t285 - _t1572*_t300 - _t1573*_t704 + (0.1e1 / 0.96e2)*_t170*_t196*_t25*_t26*_t29*_t299*_t3*_t31*_t93 - _t197*_t766 + (0.1e1 / 0.96e2)*_t216*_t26*_t29*_t299*_t3*_t31*_t38 + (0.1e1 / 0.96e2)*_t221*_t25*_t26*_t29*_t299*_t3*_t31*_t76 - _t221*_t768 + (0.7e1 / 0.36e2)*_t25*_t271*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.144e3)*_t25*_t285*_t3*_t31*_t53*_t76*_t93 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t76*_t766 + (0.1e1 / 0.48e2)*_t26*_t29*_t299*_t3*_t31*_t76*_t90*_t93 - _t271*_t405*_t629 + (0.7e1 / 0.3072e4)*M_PI*_t285*_t292*_t293*_t401*_t703*_t93 + (0.7e1 / 0.144e3)*_t285*_t3*_t31*_t38*_t53*_t90 - _t659*_t697 - _t77*(-_t1409*_t90 + _t1415 - _t1564*_t681 + _t1565 + _t1567)) + _t473*((0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t299*_t93 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t25*_t299*_t76*_t90 - _t1121*_t766 - _t1152*_t1561 - _t1395*_t1512 - _t1397*_t623 - _t1404 - _t1510*_t38 - _t1560*_t287 - _t1562*_t773 - _t1563*_t300 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t299*_t3*_t31*_t76*_t93 + (0.1e1 / 0.48e2)*_t26*_t29*_t299*_t3*_t31*_t38*_t90 - 0.1e1 / 0.3072e4*_t694*_t771) + _t651*_t776 + 0.2e1*_t777 + 0.2e1*_t778 + 0.2e1*_t779 + 0.2e1*_t780;
  const double d4F_dnb2_dgaa_dgbb = _t1053*_t1441 + _t1101*_t847 + _t1123*_t313 + _t1331*_t735 + _t1347*_t654 + _t1357*_t670 + _t1375*_t654 + _t1439*_t84 + _t1442*_t650 + _t1497*_t1543 + 0.2e1*_t1529 + _t1530*_t782 + _t1557*_t731 + _t1577*_t223 + _t204*_t736 + _t209*_t737 + _t454*((0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t271 + (0.7e1 / 0.576e3)*_t103*_t104*_t109*_t110*_t170*_t245*_t279*_t96 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t115*_t170*_t245*_t30*_t93*_t96 + (0.35e2 / 0.2304e4)*_t103*_t104*_t115*_t245*_t25*_t30*_t76*_t90*_t96 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t115*_t170*_t292*_t703*_t90*_t96 + (0.7e1 / 0.72e2)*_t115*_t25*_t271*_t29*_t3*_t31*_t53*_t76 + (0.7e1 / 0.144e3)*_t115*_t25*_t3*_t31*_t53*_t76*_t93*_t96 + (0.7e1 / 0.3072e4)*M_PI*_t115*_t292*_t293*_t401*_t703*_t93*_t96 + (0.7e1 / 0.144e3)*_t115*_t3*_t31*_t38*_t53*_t90*_t96 - _t118*_t1249*_t271 - _t1299*_t254 - _t1308*_t254 - _t1309*_t254 - _t1336*_t266 - _t1339*_t266 - _t1340*_t266 - _t1456*_t1569 - _t1457*_t1568 - _t1458*_t496 - _t1463*_t1575 - _t1464*_t1576 - _t1465 - _t1524*_t279 - _t1531*_t218 - _t1534*_t195 - _t1535*_t542 - _t1538*_t279 - _t1555*_t271 - _t1570*_t311 - _t1571*_t1578 - _t1572*_t727 - _t1574*_t610 - _t1580*_t38 - _t1581*_t579 - _t171*_t271*_t642 - _t171*_t279*_t629 - _t197*_t784 - _t221*_t723 - _t221*_t786 + (0.7e1 / 0.72e2)*_t25*_t279*_t29*_t3*_t31*_t53*_t76*_t96 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t76*_t784 - _t255*_t659 - _t267*_t674 - _t623*_t641 - _t628*_t638 - _t77*(_t1451 - _t1566*_t307 + _t1580)) + _t473*(-_t1121*_t784 - _t1395*_t1578 - _t1447*_t195 - _t1449 - _t1534*_t38 - _t1562*_t726*_t93 - _t1563*_t727 - _t1579*_t725 - _t271*_t748 - _t279*_t697 - _t592*_t623 - _t638*_t652) + _t651*_t787 + _t664*_t761 + _t677*_t781 + 0.2e1*_t788 + 0.2e1*_t789 + 0.2e1*_t790 + 0.2e1*_t791;
  const double d4F_dnb2_dgbb2 = _hc2[11] + _t1053*_t1468 + _t1061*_t326 + _t1123*_t326 + _t1331*_t316 + _t1347*_t670 + 0.4e1*_t1530*_t281 + 0.2e1*_t1541 + 0.4e1*_t1542 + _t1544*_t670 + _t1556*_t755 + _t1557*_t757 + _t1558*_t316 + _t1559*_t759 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t221*_t323 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t109*_t110*_t196*_t323*_t401*_t93 + (0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t170*_t25*_t323*_t90*_t93 + (0.1e1 / 0.1536e4)*_t102*_t103*_t104*_t109*_t216*_t25*_t323*_t76 + (0.7e1 / 0.288e3)*_t103*_t104*_t109*_t110*_t115*_t170*_t245*_t279 + (0.35e2 / 0.1152e4)*_t103*_t104*_t110*_t170*_t245*_t30*_t318*_t93 + (0.35e2 / 0.2304e4)*_t103*_t104*_t245*_t25*_t30*_t318*_t76*_t90 + (0.7e1 / 0.9216e4)*M_PI*_t110*_t170*_t292*_t318*_t703*_t90 - _t1128*_t1486 + (0.7e1 / 0.36e2)*_t115*_t25*_t279*_t29*_t3*_t31*_t53*_t76 - _t1201*_t1581 - _t1336*_t592 - _t1339*_t592 - _t1340*_t592 - 0.1e1 / 0.96e2*_t1343*_t279 - _t1376*_t638*_t90 - _t1428*_t751*_t93 - _t1475*_t195 - _t1485*_t496 - _t1488*_t1575 - _t1489*_t1576 - _t1490 - _t1523*_t1582 - _t1546*_t218 - _t1551*_t195 - _t1552*_t542 - _t1553*_t1571 - _t1568*_t320 - _t1569*_t795 - _t1572*_t324 - _t1573*_t750 - _t1583*_t38 - _t1584*_t38 + (0.1e1 / 0.96e2)*_t170*_t196*_t25*_t26*_t29*_t3*_t31*_t323*_t93 - _t197*_t794 + (0.1e1 / 0.96e2)*_t216*_t26*_t29*_t3*_t31*_t323*_t38 + (0.1e1 / 0.96e2)*_t221*_t25*_t26*_t29*_t3*_t31*_t323*_t76 - _t221*_t746 - _t221*_t796 + (0.7e1 / 0.72e2)*_t25*_t3*_t30*_t31*_t53*_t76*_t794 + (0.7e1 / 0.144e3)*_t25*_t3*_t31*_t318*_t53*_t76*_t93 + (0.1e1 / 0.48e2)*_t26*_t29*_t3*_t31*_t323*_t76*_t90*_t93 - _t279*_t405*_t642 + (0.7e1 / 0.3072e4)*M_PI*_t292*_t293*_t318*_t401*_t703*_t93 + (0.7e1 / 0.144e3)*_t3*_t31*_t318*_t38*_t53*_t90 - _t674*_t748 - _t77*(-_t1479*_t90 + _t1482 - _t1564*_t741 + _t1583 + _t1584)) + _t473*((0.1e1 / 0.384e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t323*_t93 + (0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t25*_t323*_t76*_t90 - _t1121*_t794 - _t1152*_t1582 - _t1395*_t1553 - _t1473*_t638 - _t1476 - _t1551*_t38 - _t1560*_t320 - _t1562*_t749*_t93 - _t1563*_t324 - _t1579*_t747 + (0.1e1 / 0.48e2)*_t25*_t26*_t29*_t3*_t31*_t323*_t76*_t93 + (0.1e1 / 0.48e2)*_t26*_t29*_t3*_t31*_t323*_t38*_t90) + _t651*_t797 + _t677*_t762 + 0.2e1*_t798 + 0.2e1*_t799 + 0.2e1*_t800 + 0.2e1*_t801;
  const double d4F_dna_dgaa3 = _hc1[8] + _t1146*_t304 + _t1146*_t809 + _t1328*_t1622 + _t1388*_t304 + _t1388*_t809 + _t1494*_t802 + _t1623*_t709 + _t1624*_t1625 + _t1626 + _t187*_t830 + _t366*_t830 + _t454*((0.1e1 / 0.256e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t241*_t299 + (0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t170*_t30*_t75*_t812 + (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t25*_t30*_t69*_t76*_t812 + (0.1e1 / 0.4096e4)*M_PI*_t110*_t170*_t291*_t292*_t69*_t812 - _t1408*_t1597 - _t1586*_t554 - _t1588*_t38*_t818 - _t1592*_t241 - _t1593*_t705 - _t1594*_t1596 - _t1599*_t818 - _t1601*_t819 - _t1602*_t687 - _t1603*_t819 - _t1605*_t821 - _t1606*_t821 - _t1608*_t299 - _t1611*_t823 - _t1613*_t241 - _t1620 + (0.1e1 / 0.32e2)*_t241*_t25*_t26*_t29*_t299*_t3*_t31*_t76 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t75*_t76*_t812 + (0.1e1 / 0.64e2)*_t26*_t3*_t31*_t38*_t69*_t812 + (0.3e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t401*_t75*_t812 - _t77*(-_t1587*_t1588 - _t1590 + (0.1e1 / 0.64e2)*_t26*_t29*_t3*_t31*_t69*_t817)) + _t802*_t896;
  const double d4F_dna_dgaa2_dgbb = _t1146*_t834 + _t1198*_t304 + _t1346*_t1621 + _t1388*_t834 + _t1405*_t729 + _t1444*_t304 + _t1445*_t1577 + _t1470*_t304 + _t1494*_t1642 + _t1624*_t847 + _t1642*_t896 + _t1643 + _t187*_t843 + _t366*_t843 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t258*_t299 + (0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t115*_t170*_t299*_t30*_t75 + (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t115*_t25*_t299*_t30*_t69*_t76 + (0.1e1 / 0.12288e5)*M_PI*_t110*_t115*_t170*_t291*_t292*_t299*_t69 - _t115*_t1607*_t691 + (0.1e1 / 0.192e3)*_t115*_t25*_t26*_t299*_t3*_t31*_t75*_t76 + (0.1e1 / 0.192e3)*_t115*_t26*_t299*_t3*_t31*_t38*_t69 + (0.1e1 / 0.4096e4)*M_PI*_t115*_t291*_t292*_t293*_t299*_t401*_t75 - _t118*_t693*_t836 - _t1394*_t1632 - _t1408*_t254 - _t1421*_t591 - _t1426*_t258 - _t1447*_t554 - _t1450*_t652 - _t1611*_t842 - _t1631*_t241 - _t1633*_t1634 - _t1635*_t840 - _t1636*_t241 - _t1641 + (0.1e1 / 0.96e2)*_t25*_t258*_t26*_t29*_t299*_t3*_t31*_t76 - _t255*_t687 - _t258*_t768 - _t697*_t722 - _t77*(-_t1627 - _t1628*_t1630)) + _t709*_t761;
  const double d4F_dna_dgaa_dgbb2 = _t1146*_t326 + _t1198*_t847 + _t1328*_t1651 + _t1388*_t326 + _t1443*_t1577 + _t1444*_t847 + _t1470*_t847 + _t1494*_t1653 + _t1652*_t248 + _t1653*_t896 + _t1654 + _t187*_t853 + _t366*_t853 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t241*_t323 + (0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t170*_t30*_t323*_t75*_t96 + (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t25*_t30*_t323*_t69*_t76*_t96 + (0.1e1 / 0.12288e5)*M_PI*_t110*_t170*_t291*_t292*_t323*_t69*_t96 - _t1447*_t591 - _t1450*_t592 - _t1472*_t1648 - _t1478*_t266 - _t1485*_t554 - _t1608*_t850 - _t1611*_t852 - _t1631*_t258 - _t1634*_t1649 - _t1635*_t850 - _t1636*_t258 - _t1647*_t693 - _t1650 + (0.1e1 / 0.96e2)*_t241*_t25*_t26*_t29*_t3*_t31*_t323*_t76 - _t241*_t746 - _t241*_t796 + (0.1e1 / 0.192e3)*_t25*_t26*_t3*_t31*_t323*_t75*_t76*_t96 + (0.1e1 / 0.192e3)*_t26*_t3*_t31*_t323*_t38*_t69*_t96 - _t267*_t745 + (0.1e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t323*_t401*_t75*_t96 - _t722*_t748 - _t77*(-_t1630*_t1646 - _t1644)) + _t729*_t762 + _t753*_t781;
  const double d4F_dna_dgbb3 = _t1198*_t326 + _t1198*_t860 + _t1346*_t1665 + _t1444*_t326 + _t1444*_t860 + _t1470*_t1667 + _t1494*_t856 + _t1666*_t753 + _t1668 + _t187*_t869 + _t366*_t869 + _t454*((0.1e1 / 0.256e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t258*_t323 + (0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t170*_t30*_t75*_t863 + (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t25*_t30*_t69*_t76*_t863 + (0.1e1 / 0.4096e4)*M_PI*_t110*_t170*_t291*_t292*_t69*_t863 - _t1478*_t1660 - _t1588*_t38*_t865 - _t1593*_t751 - _t1596*_t1659 - _t1599*_t865 - _t1601*_t866 - _t1603*_t866 - _t1605*_t867 - _t1606*_t867 - _t1608*_t323 - _t1611*_t868 - _t1655*_t591 - _t1658*_t258 - _t1661*_t745 - _t1662*_t258 - _t1664 + (0.1e1 / 0.32e2)*_t25*_t258*_t26*_t29*_t3*_t31*_t323*_t76 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t75*_t76*_t863 + (0.1e1 / 0.64e2)*_t26*_t3*_t31*_t38*_t69*_t863 + (0.3e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t401*_t75*_t863 - _t77*(-_t1588*_t1656 - _t1657 + (0.1e1 / 0.64e2)*_t26*_t29*_t3*_t31*_t69*_t864)) + _t856*_t896;
  const double d4F_dnb_dgaa3 = _t1259*_t1622 + _t1330*_t1625 + _t1357*_t304 + _t1357*_t809 + _t1497*_t304 + _t1497*_t809 + _t1623*_t776 + _t1626 + _t1680*_t802 + _t208*_t830 + _t454*((0.1e1 / 0.256e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t271*_t299 + (0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t170*_t30*_t812*_t93 + (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t25*_t30*_t76*_t812*_t90 + (0.1e1 / 0.4096e4)*M_PI*_t110*_t170*_t291*_t292*_t812*_t90 - _t1503*_t1597 - _t1586*_t623 - _t1592*_t271 - _t1594*_t1671 - _t1602*_t766 - _t1613*_t271 - _t1620 - _t1669*_t38*_t818 - _t1670*_t705 - _t1672*_t818 - _t1674*_t819 - _t1675*_t819 - _t1676*_t821 - _t1677*_t821 - _t1678*_t299 - _t1679*_t823 + (0.1e1 / 0.32e2)*_t25*_t26*_t271*_t29*_t299*_t3*_t31*_t76 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t76*_t812*_t93 + (0.1e1 / 0.64e2)*_t26*_t3*_t31*_t38*_t812*_t90 + (0.3e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t401*_t812*_t93 - _t77*(-_t1587*_t1669 - _t1590 + (0.1e1 / 0.64e2)*_t26*_t29*_t3*_t31*_t817*_t90)) + _t473*_t830 + _t802*_t965;
  const double d4F_dnb_dgaa2_dgbb = _t1291*_t1621 + _t1330*_t847 + _t1347*_t304 + _t1357*_t834 + _t1375*_t304 + _t1405*_t787 + _t1497*_t834 + _t1530*_t304 + _t1577*_t782 + _t1642*_t1680 + _t1642*_t965 + _t1643 + _t208*_t843 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t279*_t299 + (0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t115*_t170*_t299*_t30*_t93 + (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t115*_t25*_t299*_t30*_t76*_t90 + (0.1e1 / 0.12288e5)*M_PI*_t110*_t115*_t170*_t291*_t292*_t299*_t90 + (0.1e1 / 0.192e3)*_t115*_t25*_t26*_t299*_t3*_t31*_t76*_t93 + (0.1e1 / 0.192e3)*_t115*_t26*_t299*_t3*_t31*_t38*_t90 + (0.1e1 / 0.4096e4)*M_PI*_t115*_t291*_t292*_t293*_t299*_t401*_t93 - 0.3e1 / 0.4096e4*_t118*_t771 - _t1421*_t638 - _t1426*_t279 - _t1447*_t623 - _t1503*_t254 - _t1512*_t1632 - _t1531*_t652 - _t1631*_t271 - _t1633*_t1682 - _t1636*_t271 - _t1641 - _t1678*_t840 - _t1679*_t842 - _t1683*_t840 + (0.1e1 / 0.96e2)*_t25*_t26*_t279*_t29*_t299*_t3*_t31*_t76 - _t255*_t766 - _t279*_t768 - _t697*_t784 - _t77*(-_t1627 - _t1628*_t1681)) + _t473*_t843 + _t761*_t776;
  const double d4F_dnb_dgaa_dgbb2 = _t1259*_t1651 + _t1330*_t326 + _t1347*_t847 + _t1357*_t326 + _t1497*_t326 + _t1530*_t847 + _t1543*_t1577 + _t1544*_t313 + _t1653*_t1680 + _t1653*_t965 + _t1654 + _t208*_t853 + _t454*((0.1e1 / 0.768e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t271*_t323 + (0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t170*_t30*_t323*_t93*_t96 + (0.5e1 / 0.3072e4)*_t102*_t103*_t104*_t25*_t30*_t323*_t76*_t90*_t96 + (0.1e1 / 0.12288e5)*M_PI*_t110*_t170*_t291*_t292*_t323*_t90*_t96 - _t1447*_t638 - _t1485*_t623 - _t1531*_t592 - _t1546*_t266 - _t1553*_t1648 - _t1631*_t279 - _t1636*_t279 - _t1647*_t770 - _t1649*_t1682 - _t1650 - _t1678*_t850 - _t1679*_t852 - _t1683*_t850 + (0.1e1 / 0.96e2)*_t25*_t26*_t271*_t29*_t3*_t31*_t323*_t76 + (0.1e1 / 0.192e3)*_t25*_t26*_t3*_t31*_t323*_t76*_t93*_t96 + (0.1e1 / 0.192e3)*_t26*_t3*_t31*_t323*_t38*_t90*_t96 - _t267*_t794 - _t271*_t746 - _t271*_t796 + (0.1e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t323*_t401*_t93*_t96 - _t748*_t784 - _t77*(-_t1644 - _t1646*_t1681)) + _t473*_t853 + _t762*_t787 + _t781*_t797;
  const double d4F_dnb_dgbb3 = _hc2[8] + _t1291*_t1665 + _t1347*_t1667 + _t1375*_t326 + _t1375*_t860 + _t1530*_t326 + _t1530*_t860 + _t1666*_t797 + _t1668 + _t1680*_t856 + _t208*_t869 + _t454*((0.1e1 / 0.256e3)*_t102*_t103*_t104*_t109*_t110*_t170*_t279*_t323 + (0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t170*_t30*_t863*_t93 + (0.5e1 / 0.1024e4)*_t102*_t103*_t104*_t25*_t30*_t76*_t863*_t90 + (0.1e1 / 0.4096e4)*M_PI*_t110*_t170*_t291*_t292*_t863*_t90 - _t1546*_t1660 - _t1655*_t638 - _t1658*_t279 - _t1659*_t1671 - _t1661*_t794 - _t1662*_t279 - _t1664 - _t1669*_t38*_t865 - _t1670*_t751 - _t1672*_t865 - _t1674*_t866 - _t1675*_t866 - _t1676*_t867 - _t1677*_t867 - _t1678*_t323 - _t1679*_t868 + (0.1e1 / 0.32e2)*_t25*_t26*_t279*_t29*_t3*_t31*_t323*_t76 + (0.1e1 / 0.64e2)*_t25*_t26*_t3*_t31*_t76*_t863*_t93 + (0.1e1 / 0.64e2)*_t26*_t3*_t31*_t38*_t863*_t90 + (0.3e1 / 0.4096e4)*M_PI*_t291*_t292*_t293*_t401*_t863*_t93 - _t77*(-_t1656*_t1669 - _t1657 + (0.1e1 / 0.64e2)*_t26*_t29*_t3*_t31*_t864*_t90)) + _t473*_t869 + _t856*_t965;
  const double d4F_dgaa4 = _hc1[4] + (_t113 * _t113 * _t113 * _t113)*_t893 + _t1387*_t1621 + _t1405*_t830 + _t1621*(_t108*_t705 + _t1685*_t1690 + _t1691*_t681 - _t806 - _t808) + _t1621*(_t1684*_t1685 + _t1687*_t681 + _t1688*_t705 - _t1689*_t300 - _t290*_t689) + _t1692*_t304 + _t186*(_t304 * _t304) + _t454*((0.5e1 / 0.2048e4)*_t102*_t103*_t104*_t109*_t110*_t1702*_t76 + (0.3e1 / 0.256e3)*_t102*_t103*_t104*_t110*_t29*_t76*_t817 + (0.9e1 / 0.4096e4)*M_PI*_t109*_t170*_t291*_t293*_t817 - _t110*_t1688*_t812 - _t1617*_t1701 - _t1697*_t1698 - _t1697*_t1700 - _t1697*_t1704 + (0.5e1 / 0.128e3)*_t1702*_t25*_t26*_t29*_t3*_t31*_t38 - _t1705*_t812 - _t1706*_t401*_t812 + (0.1e1 / 0.32768e5)*_t31*_t401*_t817*_t824*_t825*_t826*_t827) + _t781*((0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t30*_t76*_t812 - _t1687*_t818 - _t1693*_t704 - _t1694*_t819 - _t1695*_t821 - _t1696*_t823 + (0.1e1 / 0.2048e4)*M_PI*_t170*_t291*_t292*_t293*_t812 + (0.1e1 / 0.32e2)*_t25*_t26*_t3*_t31*_t38*_t812);
  const double d4F_dgaa3_dgbb = _t119*_t802*_t893 + _t1577*_t304 + _t1577*_t809 + _t1621*(_t115*_t1684*_t26*_t3*_t31*_t38*_t96 - _t1539*_t1707 - 0.5e1 / 0.512e3*_t1703*_t311) + _t1692*_t313 + _t1708*_t304 + _t454*((0.3e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t115*_t29*_t76*_t812 + (0.9e1 / 0.8192e4)*M_PI*_t109*_t115*_t170*_t291*_t293*_t812 - _t115*_t1706*_t823 - _t115*_t1712*_t817 + (0.1e1 / 0.65536e5)*_t115*_t31*_t401*_t812*_t824*_t825*_t826*_t827 - _t1639*_t1695 - _t1639*_t1705 - _t1639*_t1711 - 0.1e1 / 0.8192e4*_t1707*_t817 - _t1710*_t306*_t817) + _t761*_t830 + _t781*_t843 + _t781*((0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t115*_t299*_t30*_t76 + (0.1e1 / 0.6144e4)*M_PI*_t115*_t170*_t291*_t292*_t293*_t299 + (0.1e1 / 0.96e2)*_t115*_t25*_t26*_t299*_t3*_t31*_t38 - _t1696*_t842 - _t1709*_t840 - 0.3e1 / 0.2048e4*_t692*_t838);
  const double d4F_dgaa2_dgbb2 = _t1387*_t1651 + _t1468*_t1621 + 0.2e1*_t1577*_t834 + _t1652*_t304 + _t1708*_t834 + _t283*_t316*_t893 + _t454*((0.1e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t285*_t29*_t323*_t76 + (0.1e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t29*_t299*_t318*_t76 + (0.3e1 / 0.8192e4)*M_PI*_t109*_t170*_t285*_t291*_t293*_t323 + (0.3e1 / 0.8192e4)*M_PI*_t109*_t170*_t291*_t293*_t299*_t318 - 0.1e1 / 0.384e3*_t1686*_t1713*_t32 - _t1695*_t1714 - 0.1e1 / 0.24576e5*_t1699*_t1713 - 0.5e1 / 0.6144e4*_t1703*_t1713 - _t1705*_t1714 - _t1706*_t285*_t851 + (0.1e1 / 0.196608e6)*_t285*_t31*_t323*_t401*_t824*_t825*_t826*_t827 - 0.13e2 / 0.8192e4*_t294*_t324*_t692 + (0.1e1 / 0.196608e6)*_t299*_t31*_t318*_t401*_t824*_t825*_t826*_t827) + _t762*_t843 + _t781*((0.5e1 / 0.1536e4)*_t102*_t103*_t104*_t110*_t30*_t323*_t76*_t96 - _t1696*_t852 + (0.1e1 / 0.6144e4)*M_PI*_t170*_t291*_t292*_t293*_t323*_t96 - _t1709*_t850 + (0.1e1 / 0.96e2)*_t25*_t26*_t3*_t31*_t323*_t38*_t96 - 0.3e1 / 0.2048e4*_t747*_t848);
  const double d4F_dgaa_dgbb3 = _t113*_t856*_t893 + _t1441*_t1665 + _t1577*_t326 + _t1577*_t860 + 0.3e1*_t1652*_t313 + _t1666*_t853 + _t454*((0.3e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t29*_t76*_t863*_t96 + (0.9e1 / 0.8192e4)*M_PI*_t109*_t170*_t291*_t293*_t863*_t96 - _t1645*_t1695 - _t1645*_t1705 - _t1645*_t1711 - _t1645*_t1716 - 0.1e1 / 0.8192e4*_t1699*_t1715 - _t1710*_t1715*_t32 - _t1712*_t1715 + (0.1e1 / 0.65536e5)*_t31*_t401*_t824*_t825*_t826*_t827*_t863*_t96) + _t781*_t869;
  const double d4F_dgbb4 = _hc2[4] + (_t119 * _t119 * _t119 * _t119)*_t893 + _t1468*_t1651 + _t1651*(_t108*_t751 + _t1690*_t1717 + _t1691*_t741 - _t858 - _t859) + _t1651*(_t1684*_t1717 + _t1687*_t741 + _t1688*_t751 - _t1689*_t324 - _t321*_t689) + _t1652*_t860 + _t186*(_t326 * _t326) + _t454*((0.5e1 / 0.2048e4)*_t102*_t103*_t104*_t109*_t110*_t1719*_t76 + (0.3e1 / 0.256e3)*_t102*_t103*_t104*_t110*_t29*_t76*_t864 + (0.9e1 / 0.4096e4)*M_PI*_t109*_t170*_t291*_t293*_t864 - _t110*_t1688*_t863 - _t1663*_t1701 - _t1698*_t1718 - _t1700*_t1718 - _t1704*_t1718 - _t1705*_t863 - _t1716*_t863 + (0.5e1 / 0.128e3)*_t1719*_t25*_t26*_t29*_t3*_t31*_t38 + (0.1e1 / 0.32768e5)*_t31*_t401*_t824*_t825*_t826*_t827*_t864) + _t761*((0.5e1 / 0.512e3)*_t102*_t103*_t104*_t110*_t30*_t76*_t863 - _t1687*_t865 - _t1693*_t750 - _t1694*_t866 - _t1695*_t867 - _t1696*_t868 + (0.1e1 / 0.2048e4)*M_PI*_t170*_t291*_t292*_t293*_t863 + (0.1e1 / 0.32e2)*_t25*_t26*_t3*_t31*_t38*_t863) + _t762*_t869;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif