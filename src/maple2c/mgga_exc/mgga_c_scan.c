/*
  Generated from python/mgga_exc/mgga_c_scan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_scan
*/

#ifndef _MGGA_C_SCAN_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void mgga_alpha_total(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.5e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.5e1 / 0.3e1, _hc1);
  const double _t1 = _hc0[0] + _hc1[0] + 0.2e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = M_CBRT3*_t3;
  const double _t5 = _t2*_t4;
  const double _t6 = _hc0[0] + 0.1e1;
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = -0.1e1 / 0.8e1*(xt * xt) + (0.1e1 / 0.4e1)*M_CBRT2*(_t6*ts0 + _t7*ts1);
  const double _t9 = (0.20e2 / 0.9e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = _t10*_t3;
  const double _t12 = (0.5e1 / 0.9e1)*_t11;
  const double _t13 = _t12*_t2;
  const double _t14 = (0.5e1 / 0.9e1)*_t5;
  const double _t15 = _hc0[4]*ts0 - _hc1[4]*ts1;
  const double _t16 = (0.1e1 / (_t1 * _t1));
  const double _t17 = -_hc0[4] + _hc1[4];
  const double _t18 = _t16*_t17;
  const double _t19 = _t18*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.5e1 / 0.9e1)*_t19;
  const double _t21 = _hc0[7]*ts0 + _hc1[7]*ts1;
  const double _t22 = _t11*_t18;
  const double _t23 = (0.10e2 / 0.9e1)*_t22;
  const double _t24 = -_hc0[7] - _hc1[7];
  const double _t25 = _t16*_t24;
  const double _t26 = _t4*_t9;
  const double _t27 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t28 = -0.2e1*_hc0[4] + 0.2e1*_hc1[4];
  const double _t29 = _t27*_t28;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t12*_t25;
  const double _t32 = _t12*_t30;
  const double _t33 = (0.5e1 / 0.9e1)*_t4*xt;
  const double _t34 = (0.5e1 / 0.3e1)*_t11*_t15;
  const double _t35 = _t17*_t26;
#endif

  const double f = _t5*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t13*_t7;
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
  const double df_dts0 = _t13*_t6;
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
  const double df_dxt = -_t14*xt;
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
  const double d2f_dxt2 = -_t14;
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
  const double df_dz = _t13*_t15 + _t19*_t9;
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_hc1[4]*_t13 + (0.5e1 / 0.9e1)*_t10*_t16*_t17*_t3*_t7;
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[4]*_t13 + _t12*_t18*_t6;
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t20*xt;
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = 0;
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = -_t20;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t13*_t21 + _t15*_t23 + _t25*_t26 + _t26*_t30;
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = -_hc1[4]*_t23 + _hc1[7]*_t13 + _t31*_t7 + _t32*_t7;
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc0[4]*_t23 + _hc0[7]*_t13 + _t31*_t6 + _t32*_t6;
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = -_t25*_t33 - _t30*_t33;
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*(_hc0[9]*ts0 - _hc1[9]*ts1) + _t16*_t26*(-_hc0[9] + _hc1[9]) + (0.5e1 / 0.3e1)*_t21*_t22 + (0.40e2 / 0.9e1)*_t24*_t29*_t4*_t8 + _t25*_t34 + _t27*_t35*(-0.2e1*_hc0[7] - 0.2e1*_hc1[7]) + _t30*_t34 + _t28*_t35*(-0.3e1*_hc0[4] + 0.3e1*_hc1[4])/(_t1 * _t1 * _t1 * _t1);
  out[34] = d3f_dz3;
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

GPU_DEVICE_FUNCTION static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[10];
  opz_pow_n_m1(p, z, 0.2e1 / 0.3e1, _hc0);
  double _hc1[10];
  opz_pow_n_m1(p, -z, 0.2e1 / 0.3e1, _hc1);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / 0.2e1)*_hc0[0] + (0.1e1 / 0.2e1)*_hc1[0] + 0.1e1;
  const double _t3 = _t1/_t2;
  const double _t4 = pow(rs, -0.1e1 / 0.2e1);
  const double _t5 = (0.1e1 / 0.8e1)*_t4;
  const double _t6 = _t3*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = -0.1e1 / 0.2e1*_hc0[4] + (0.1e1 / 0.2e1)*_hc1[4];
  const double _t8 = _t1/(_t2 * _t2);
  const double _t9 = _t5*_t8;
  const double _t10 = _t7*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = -0.1e1 / 0.2e1*_hc0[7] - 0.1e1 / 0.2e1*_hc1[7];
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t14 = -_hc0[4] + _hc1[4];
  const double _t15 = _t1*_t13*_t14;
  const double _t16 = _t5*_t7;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _t11*xt;
  const double _t19 = _t1*_t16*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t21 = _t20*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _t20*_t8;
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t7*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t26 = _t25*_t3;
#endif

  const double f = _t6*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t6;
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
  const double df_dz = _t10*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t10;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*xt + _t17*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t12 + _t17;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t13*_t19*(-_hc0[7] - _hc1[7]) + _t14*_t19*(-0.3e1 / 0.2e1*_hc0[4] + (0.3e1 / 0.2e1)*_hc1[4])/(_t2 * _t2 * _t2 * _t2) + (0.1e1 / 0.4e1)*_t15*_t18*_t4 + _t9*xt*(-0.1e1 / 0.2e1*_hc0[9] + (0.1e1 / 0.2e1)*_hc1[9]);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t21;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t23*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t23;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t15*_t20*_t24 - _t18*_t22;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t26*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t26;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t24*_t25*_t8;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t3*xt/pow(rs, 0.7e1 / 0.2e1);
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

GPU_DEVICE_FUNCTION static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left0(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_c_f_a(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double a, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  const double _t1 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = M_CBRT3;
  const double _t6 = (0.1e1 / (M_PI * M_CBRTPI));
#endif
  double _hc1[20];
  scan_e0(p, rs, z, (0.1e1 / 0.6e1)*_t1*_t2*xt, _hc1);
  double _hc2[4];
  scan_f_alpha(p, a, _hc2);
  const double _t3 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = -_hc0[10] + (0.1e1 / 0.6e1)*_hc1[1]*_t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = -_hc0[16] + (0.1e1 / 0.12e2)*_hc1[2]*_t5*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = -_hc0[20] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = -_hc0[26] + (0.1e1 / 0.6e1)*_hc1[5]*_t1*_t2;
  const double _t10 = -_hc0[30] + _hc1[7];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = -_hc0[35] + _hc1[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = -_hc0[41] + (0.1e1 / 0.6e1)*_hc1[11]*_t1*_t2;
  const double _t13 = -_hc0[45] + _hc1[13];
  const double _t14 = -_hc0[50] + _hc1[16];
#endif

  const double f = _hc0[0] + _hc2[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = _hc2[1]*_t3;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _hc2[2]*_t3;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = _hc2[3]*_t3;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_hc2[0] + _hc0[1];
  out[4] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_da = -_hc0[1]*_hc2[1];
  out[5] = d2f_dxs1_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_da2 = -_hc0[1]*_hc2[2];
  out[6] = d3f_dxs1_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_hc2[0] + _hc0[2];
  out[7] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_da = -_hc0[2]*_hc2[1];
  out[8] = d3f_dxs12_da;
  const double d3f_dxs13 = -_hc0[3]*_hc2[0] + _hc0[3];
  out[9] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_hc2[0] + _hc0[4];
  out[10] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_da = -_hc0[4]*_hc2[1];
  out[11] = d2f_dxs0_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_da2 = -_hc0[4]*_hc2[2];
  out[12] = d3f_dxs0_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_hc2[0] + _hc0[5];
  out[13] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_da = -_hc0[5]*_hc2[1];
  out[14] = d3f_dxs0_dxs1_da;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_hc2[0] + _hc0[6];
  out[15] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_hc2[0] + _hc0[7];
  out[16] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_da = -_hc0[7]*_hc2[1];
  out[17] = d3f_dxs02_da;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_hc2[0] + _hc0[8];
  out[18] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_hc2[0] + _hc0[9];
  out[19] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _hc2[0]*_t4;
  out[20] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = _hc2[1]*_t4;
  out[21] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = _hc2[2]*_t4;
  out[22] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[11]*_hc2[0] + _hc0[11];
  out[23] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_da = -_hc0[11]*_hc2[1];
  out[24] = d3f_dxt_dxs1_da;
  const double d3f_dxt_dxs12 = -_hc0[12]*_hc2[0] + _hc0[12];
  out[25] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_hc2[0] + _hc0[13];
  out[26] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_da = -_hc0[13]*_hc2[1];
  out[27] = d3f_dxt_dxs0_da;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_hc2[0] + _hc0[14];
  out[28] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_hc2[0] + _hc0[15];
  out[29] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _hc2[0]*_t7;
  out[30] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = _hc2[1]*_t7;
  out[31] = d3f_dxt2_da;
  const double d3f_dxt2_dxs1 = -_hc0[17]*_hc2[0] + _hc0[17];
  out[32] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[18]*_hc2[0] + _hc0[18];
  out[33] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + _hc2[0]*(-_hc0[19] + (0.1e1 / 0.24e2)*_hc1[3]/(M_PI * M_PI));
  out[34] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc2[0]*_t8;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = _hc2[1]*_t8;
  out[36] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = _hc2[2]*_t8;
  out[37] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[21]*_hc2[0] + _hc0[21];
  out[38] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_da = -_hc0[21]*_hc2[1];
  out[39] = d3f_dz_dxs1_da;
  const double d3f_dz_dxs12 = -_hc0[22]*_hc2[0] + _hc0[22];
  out[40] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_hc2[0] + _hc0[23];
  out[41] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_da = -_hc0[23]*_hc2[1];
  out[42] = d3f_dz_dxs0_da;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_hc2[0] + _hc0[24];
  out[43] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_hc2[0] + _hc0[25];
  out[44] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _hc2[0]*_t9;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = _hc2[1]*_t9;
  out[46] = d3f_dz_dxt_da;
  const double d3f_dz_dxt_dxs1 = -_hc0[27]*_hc2[0] + _hc0[27];
  out[47] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[28]*_hc2[0] + _hc0[28];
  out[48] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _hc2[0]*(-_hc0[29] + (0.1e1 / 0.12e2)*_hc1[6]*_t5*_t6);
  out[49] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc2[0]*_t10;
  out[50] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = _hc2[1]*_t10;
  out[51] = d3f_dz2_da;
  const double d3f_dz2_dxs1 = -_hc0[31]*_hc2[0] + _hc0[31];
  out[52] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[32]*_hc2[0] + _hc0[32];
  out[53] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _hc2[0]*(-_hc0[33] + (0.1e1 / 0.6e1)*_hc1[8]*_t1*_t2);
  out[54] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _hc2[0]*(-_hc0[34] + _hc1[9]);
  out[55] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc2[0]*_t11;
  out[56] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = _hc2[1]*_t11;
  out[57] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _hc2[2]*_t11;
  out[58] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_hc2[0] + _hc0[36];
  out[59] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_da = -_hc0[36]*_hc2[1];
  out[60] = d3f_drs_dxs1_da;
  const double d3f_drs_dxs12 = -_hc0[37]*_hc2[0] + _hc0[37];
  out[61] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_hc2[0] + _hc0[38];
  out[62] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_da = -_hc0[38]*_hc2[1];
  out[63] = d3f_drs_dxs0_da;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_hc2[0] + _hc0[39];
  out[64] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_hc2[0] + _hc0[40];
  out[65] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _hc2[0]*_t12;
  out[66] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = _hc2[1]*_t12;
  out[67] = d3f_drs_dxt_da;
  const double d3f_drs_dxt_dxs1 = -_hc0[42]*_hc2[0] + _hc0[42];
  out[68] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[43]*_hc2[0] + _hc0[43];
  out[69] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _hc2[0]*(-_hc0[44] + (0.1e1 / 0.12e2)*_hc1[12]*_t5*_t6);
  out[70] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc2[0]*_t13;
  out[71] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = _hc2[1]*_t13;
  out[72] = d3f_drs_dz_da;
  const double d3f_drs_dz_dxs1 = -_hc0[46]*_hc2[0] + _hc0[46];
  out[73] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[47]*_hc2[0] + _hc0[47];
  out[74] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _hc2[0]*(-_hc0[48] + (0.1e1 / 0.6e1)*_hc1[14]*_t1*_t2);
  out[75] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc2[0]*(-_hc0[49] + _hc1[15]);
  out[76] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc2[0]*_t14;
  out[77] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = _hc2[1]*_t14;
  out[78] = d3f_drs2_da;
  const double d3f_drs2_dxs1 = -_hc0[51]*_hc2[0] + _hc0[51];
  out[79] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_hc2[0] + _hc0[52];
  out[80] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _hc2[0]*(-_hc0[53] + (0.1e1 / 0.6e1)*_hc1[17]*_t1*_t2);
  out[81] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc2[0]*(-_hc0[54] + _hc1[18]);
  out[82] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc2[0]*(-_hc0[55] + _hc1[19]);
  out[83] = d3f_drs3;
#endif
}

GPU_DEVICE_FUNCTION static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[35];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc0);
  double _hc1[84];
  scan_c_f_a(p, rs, z, xt, xs0, xs1, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[1]*_hc0[4];
  const double _t3 = ((_hc0[4]) * (_hc0[4]));
  const double _t4 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = _hc0[10]*_hc1[3];
  const double _t6 = _hc0[1]*_hc1[22];
  const double _t7 = _hc0[10]*_hc1[6];
  const double _t8 = _hc0[10]*_hc1[12];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[21] + _t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[16]*_hc1[2];
  const double _t11 = _hc0[1]*_t5 + _t6;
  const double _t12 = _hc0[4]*_hc1[22];
  const double _t13 = _hc0[4]*_t5 + _t12;
  const double _t14 = _hc1[24] + _t7;
  const double _t15 = _hc1[27] + _t8;
  const double _t16 = _hc0[10]*_hc1[22] + _hc1[31];
  const double _t17 = 0.2e1*_t9;
  const double _t18 = _hc1[22] + _t5;
  const double _t19 = _hc0[10]*_t18 + _t10 + _t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc0[20]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[21]*_hc1[2];
  const double _t22 = _hc0[20]*_hc1[3];
  const double _t23 = _hc0[23]*_hc1[2];
  const double _t24 = _hc0[1]*_hc1[37];
  const double _t25 = _hc0[20]*_hc1[6];
  const double _t26 = _hc0[20]*_hc1[12];
  const double _t27 = _hc0[10]*_hc1[37];
  const double _t28 = _hc0[26]*_hc1[2];
  const double _t29 = _hc1[46] + _t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc1[36] + _t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _hc0[30]*_hc1[2];
  const double _t32 = _hc0[4]*_hc1[37];
  const double _t33 = _hc0[20]*_hc1[37] + _hc1[51];
  const double _t34 = _hc0[10]*_hc1[58];
  const double _t35 = _hc1[67] + _t34;
  const double _t36 = _hc0[20]*_hc1[58];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc1[2]*_t1;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[4]*_hc1[1];
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc1[2]*_t2;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc0[4]*_hc1[3]*_t1;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc1[2]*_t3;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc0[1]*_hc1[3]*_t3;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_hc1[3];
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[4];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc0[1]*_hc1[5];
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _hc1[6]*_t1;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc0[4]*_hc1[5];
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _hc1[6]*_t2;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _hc1[6]*_t3;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[7];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc0[1]*_hc1[8];
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _hc0[4]*_hc1[8];
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = _hc1[9];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[10];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc0[1]*_hc1[11];
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _hc1[12]*_t1;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc0[4]*_hc1[11];
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _hc1[12]*_t2;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _hc1[12]*_t3;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[13];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc0[1]*_hc1[14];
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _hc0[4]*_hc1[14];
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = _hc1[15];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[16];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc0[1]*_hc1[17];
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _hc0[4]*_hc1[17];
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = _hc1[18];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc1[19];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10]*_hc1[1] + _hc1[20];
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[1]*_hc1[21] + _hc0[1]*_t4;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[22]*_t1 + _t1*_t5;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[4]*_hc1[21] + _hc0[4]*_t4;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[4]*_t6 + _t2*_t5;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc1[22]*_t3 + _t3*_t5;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc0[10]*_hc1[5] + _hc1[23];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _hc0[1]*_hc1[24] + _hc0[1]*_t7;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = _hc0[4]*_hc1[24] + _hc0[4]*_t7;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = _hc0[10]*_hc1[8] + _hc1[25];
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc0[10]*_hc1[11] + _hc1[26];
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _hc0[1]*_hc1[27] + _hc0[1]*_t8;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = _hc0[4]*_hc1[27] + _hc0[4]*_t8;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = _hc0[10]*_hc1[14] + _hc1[28];
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc0[10]*_hc1[17] + _hc1[29];
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[10]*_hc1[21] + _hc0[10]*_t9 + _hc0[16]*_hc1[1] + _hc1[30];
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_hc1[31] + _hc0[1]*_t10 + _hc0[10]*_t11 + _hc0[10]*_t6;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[10]*_t12 + _hc0[10]*_t13 + _hc0[4]*_hc1[31] + _hc0[4]*_t10;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = _hc0[10]*_hc1[24] + _hc0[10]*_t14 + _hc0[16]*_hc1[5] + _hc1[32];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc0[10]*_hc1[27] + _hc0[10]*_t15 + _hc0[16]*_hc1[11] + _hc1[33];
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[10]*_hc1[31] + _hc0[10]*_t16 + _hc0[10]*_t19 + _hc0[16]*_hc1[21] + _hc0[16]*_t17 + _hc1[34];
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20]*_hc1[1] + _hc1[35];
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_hc1[36] + _hc0[1]*_t20 + _hc0[21]*_hc1[1];
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0.2e1*_hc0[1]*_t21 + _hc1[37]*_t1 + _t1*_t22;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[23]*_hc1[1] + _hc0[4]*_hc1[36] + _hc0[4]*_t20;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[1]*_t23 + _hc0[4]*_t21 + _hc0[4]*_t24 + _t2*_t22;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0.2e1*_hc0[4]*_t23 + _hc1[37]*_t3 + _t22*_t3;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc0[20]*_hc1[5] + _hc1[38];
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc0[1]*_hc1[39] + _hc0[1]*_t25 + _hc0[21]*_hc1[5];
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = _hc0[23]*_hc1[5] + _hc0[4]*_hc1[39] + _hc0[4]*_t25;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = _hc0[20]*_hc1[8] + _hc1[40];
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc0[20]*_hc1[11] + _hc1[41];
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc0[1]*_hc1[42] + _hc0[1]*_t26 + _hc0[21]*_hc1[11];
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = _hc0[23]*_hc1[11] + _hc0[4]*_hc1[42] + _hc0[4]*_t26;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = _hc0[20]*_hc1[14] + _hc1[43];
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc0[20]*_hc1[17] + _hc1[44];
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[10]*_hc1[36] + _hc0[20]*_t9 + _hc0[26]*_hc1[1] + _hc1[45];
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[1]*_hc1[46] + _hc0[1]*_t27 + _hc0[1]*_t28 + _hc0[20]*_t11 + _hc0[21]*_t9;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc0[20]*_t13 + _hc0[23]*_t9 + _hc0[4]*_hc1[46] + _hc0[4]*_t27 + _hc0[4]*_t28;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = _hc0[10]*_hc1[39] + _hc0[20]*_t14 + _hc0[26]*_hc1[5] + _hc1[47];
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc0[10]*_hc1[42] + _hc0[20]*_t15 + _hc0[26]*_hc1[11] + _hc1[48];
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[10]*_hc1[46] + _hc0[10]*_t29 + _hc0[16]*_hc1[36] + _hc0[20]*_t19 + _hc0[26]*_t17 + _hc0[29]*_hc1[1] + _hc1[49];
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[20]*_hc1[36] + _hc0[20]*_t30 + _hc0[30]*_hc1[1] + _hc1[50];
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_hc1[51] + _hc0[1]*_t31 + _hc0[20]*_t24 + _hc0[20]*(_hc0[1]*_t22 + _t21 + _t24) + _hc0[21]*_hc1[36] + _hc0[21]*_t30 + _hc0[31]*_hc1[1];
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc0[20]*_t32 + _hc0[20]*(_hc0[4]*_t22 + _t23 + _t32) + _hc0[23]*_hc1[36] + _hc0[23]*_t30 + _hc0[32]*_hc1[1] + _hc0[4]*_hc1[51] + _hc0[4]*_t31;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = _hc0[20]*_hc1[39] + _hc0[20]*(_hc1[39] + _t25) + _hc0[30]*_hc1[5] + _hc1[52];
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc0[20]*_hc1[42] + _hc0[20]*(_hc1[42] + _t26) + _hc0[30]*_hc1[11] + _hc1[53];
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[10]*_hc1[51] + _hc0[20]*_t29 + _hc0[20]*(_hc0[20]*_t18 + _t28 + _t29) + _hc0[26]*_hc1[36] + _hc0[26]*_t30 + _hc0[30]*_t9 + _hc0[33]*_hc1[1] + _hc1[54];
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[20]*_hc1[51] + _hc0[20]*_t33 + _hc0[20]*(_hc0[20]*(_hc1[37] + _t22) + _t31 + _t33) + _hc0[30]*_hc1[36] + 0.2e1*_hc0[30]*_t30 + _hc0[34]*_hc1[1] + _hc1[55];
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[56];
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_hc1[57];
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[58]*_t1;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[4]*_hc1[57];
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[58]*_t2;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _hc1[58]*_t3;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[59];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _hc0[1]*_hc1[60];
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = _hc0[4]*_hc1[60];
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = _hc1[61];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[62];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _hc0[1]*_hc1[63];
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = _hc0[4]*_hc1[63];
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = _hc1[64];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc1[65];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[10]*_hc1[57] + _hc1[66];
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[1]*_hc1[67] + _hc0[1]*_t34;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc0[4]*_hc1[67] + _hc0[4]*_t34;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = _hc0[10]*_hc1[60] + _hc1[68];
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc0[10]*_hc1[63] + _hc1[69];
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[10]*_hc1[67] + _hc0[10]*_t35 + _hc0[16]*_hc1[57] + _hc1[70];
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[20]*_hc1[57] + _hc1[71];
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_hc1[72] + _hc0[1]*_t36 + _hc0[21]*_hc1[57];
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc0[23]*_hc1[57] + _hc0[4]*_hc1[72] + _hc0[4]*_t36;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = _hc0[20]*_hc1[60] + _hc1[73];
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc0[20]*_hc1[63] + _hc1[74];
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[10]*_hc1[72] + _hc0[20]*_t35 + _hc0[26]*_hc1[57] + _hc1[75];
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[20]*_hc1[72] + _hc0[20]*(_hc1[72] + _t36) + _hc0[30]*_hc1[57] + _hc1[76];
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[77];
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_hc1[78];
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc0[4]*_hc1[78];
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = _hc1[79];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc1[80];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[10]*_hc1[78] + _hc1[81];
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[20]*_hc1[78] + _hc1[82];
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc1[83];
  out[119] = d3f_drs3;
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

#define _MGGA_C_SCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_scan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / 0.6e1)*_t6;
  const double _t8 = sqrt(gaa);
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t10 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = (0.1e1 / 0.8e1)*gaa;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = xc_log1p(0);
  const double _t17 = xc_expm1((0.5e1 / 0.3e1)*_t16);
  const double _t18 = _t17 + 0.1e1;
  const double _t19 = 0.2e1*_t17 + 0.2e1;
  const double _t20 = M_CBRT3;
  const double _t21 = (M_PI * M_CBRTPI);
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t20*_t22;
  const double _t24 = _t23/_t19;
  const double _t25 = (0.20e2 / 0.9e1)*_t24;
  const double _t26 = xc_expm1((0.2e1 / 0.3e1)*_t16) + 0.1e1;
  const double _t27 = (_t26 * _t26 * _t26);
  const double _t28 = (0.1e1 / (_t27));
  const double _t29 = (M_PI * M_PI);
  const double _t30 = M_LN2;
  const double _t31 = 0.1e1 - _t30;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = _t29*_t32;
  const double _t35 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t36 = _t35*_t9;
  const double _t37 = (M_PI * M_PI * M_CBRTPI);
  const double _t38 = (0.1e1 / (_t26 * _t26));
  const double _t48 = (0.1e1 / (_t29));
  const double _t49 = _t27*_t48;
  const double _t50 = _t31*_t49;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[10];
  scan_H0(p, _t5, _t12*_t7, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t5, _hc3);
  double _hc4[4];
  scan_f_alpha(p, _t25*(-_t13*_t14 + _t15*_t18*ta), _hc4);
  const double _t34 = xc_expm1(-_hc0[0]*_t28*_t33);
  const double _t39 = (0.1e1 / (_t34));
  const double _t40 = _t38*_t39;
  const double _t41 = _t32*_t37*_t40;
  const double _t42 = _t36*_t41;
  const double _t43 = _t42*gaa;
  const double _t44 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t45 = _t43*_t44;
  const double _t46 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t45));
  const double _t47 = _t34*_t46;
  const double _t51 = _hc0[0] + _t50*xc_log1p(-_t47);
  const double _t52 = _hc2[0] + _hc3[0] - _t51;
  const double _t53 = _hc4[0]*_t52 + _t51;
  const double zk = _t53;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t54 = _t4*_t6;
  const double _t55 = (0.1e1 / 0.6e1)*_t54;
  const double _t57 = (0.2e1 / 0.9e1)*_t35;
  const double _t58 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t61 = _t28*_t32;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = _t69*gaa;
  const double _t71 = M_CBRT2;
  const double _t72 = (0.1e1 / 0.24e2)*_t71;
  const double _t73 = _t70*_t72;
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t82 = (M_PI * M_PI * M_PI * M_PI);
  const double _t83 = pow(_t26, -0.5e1);
  const double _t84 = (0.1e1 / (_t31 * _t31));
  const double _t99 = _t18*ta;
  const double _t100 = -0.5e1 / 0.3e1*_t13*_t99 + (0.1e1 / 0.3e1)*_t70;
  const double _t104 = (0.5e1 / 0.18e2)*_t13;
  const double _t110 = (0.1e1 / (_t8));
  const double _t56 = _hc2[1]*_t12;
  const double _t59 = _t34 + 0.1e1;
  const double _t60 = _t46*_t59;
  const double _t62 = _t60*_t61;
  const double _t63 = _t1*_t58*_t62;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = _t45 + 0.1e1;
  const double _t66 = (0.1e1 / (_t65));
  const double _t67 = _t46 + 0.1e1;
  const double _t68 = _hc1[4]*_t33*_t40;
  const double _t75 = _hc1[0]*_t9;
  const double _t76 = _t41*_t75;
  const double _t77 = _t74*_t76;
  const double _t78 = (0.7e1 / 0.36e2)*_t77;
  const double _t79 = (0.1e1 / (_t34 * _t34));
  const double _t80 = _t59*_t79;
  const double _t81 = _hc1[0]*_t80;
  const double _t85 = _hc0[1]*_t83*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _t81*_t86;
  const double _t88 = _t68*_t73 + _t73*_t87 + _t78*gaa;
  const double _t89 = -_t88;
  const double _t90 = -0.1e1 / 0.4e1*_t34*_t66*_t67*_t89 + _t64*_t7;
  const double _t91 = -_t90;
  const double _t92 = 0.1e1 - _t47;
  const double _t93 = (0.1e1 / (_t92));
  const double _t94 = _t50*_t93;
  const double _t95 = _t91*_t94;
  const double _t96 = -_hc0[1]*_t55 + _t95;
  const double _t97 = -_hc2[4]*_t55 - _hc3[1]*_t55 - _t56*_t57 - _t96;
  const double _t98 = _hc4[0]*_t97;
  const double _t101 = _hc4[1]*_t52;
  const double _t102 = _t101*_t25;
  const double _t103 = _t101*_t24;
  const double _t105 = _t66*_t67;
  const double _t106 = _hc1[0]*_t36;
  const double _t107 = _t105*_t106*_t2*_t26;
  const double _t108 = (0.1e1 / 0.48e2)*_t107;
  const double _t109 = _t108*_t93;
  const double _t111 = (0.1e1 / 0.12e2)*_hc2[1]*_t10*_t110*_t6*_t9 - _t109;
  const double _t112 = _hc4[0]*_t111 - _t103*_t104 + _t109;
  const double _t113 = _t102*_t18;
  const double dF_dna = _t53 + na*(_t100*_t102 + _t96 + _t98);
  const double dF_dgaa = _t112*na;
  const double dF_dta = _t113/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t115 = (0.40e2 / 0.9e1)*_t100;
  const double _t116 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t117 = _t12*_t57;
  const double _t122 = _t10*_t116;
  const double _t124 = (0.1e1 / 0.36e2)*_t13;
  const double _t125 = _t35*_t4;
  const double _t126 = (0.2e1 / 0.9e1)*_t125;
  const double _t127 = _t116*_t124;
  const double _t130 = pow(_t26, -0.6e1);
  const double _t132 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t133 = _t132*_t84;
  const double _t142 = (0.1e1 / 0.12e2)*_t6;
  const double _t146 = _t1*_t58;
  const double _t149 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t150 = _t149*gaa;
  const double _t153 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t157 = POW_1_3(0.12e2);
  const double _t158 = pow(na, -0.5e1);
  const double _t159 = (0.1e1 / 0.72e2)*_t158;
  const double _t160 = _t157*_t159;
  const double _t161 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t172 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t173 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t174 = pow(_t26, -0.8e1);
  const double _t175 = _t173*_t174;
  const double _t193 = -0.11e2 / 0.9e1*_t150 + (0.40e2 / 0.9e1)*_t18*_t69*ta;
  const double _t196 = (_t100 * _t100);
  const double _t197 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t202 = (0.1e1 / 0.18e2)*_t69;
  const double _t203 = _t11*_t110;
  const double _t204 = (0.1e1 / 0.9e1)*_t35;
  const double _t205 = (0.1e1 / (M_PI));
  const double _t206 = _t13*_t72;
  const double _t211 = _t69*_t72;
  const double _t228 = _t100*_t13;
  const double _t229 = _t13*_t18;
  const double _t231 = _t15*_t18;
  const double _t235 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t236 = (0.25e2 / 0.324e3)*_t235;
  const double _t239 = (0.1e1 / (_t26));
  const double _t243 = (0.5e1 / 0.9e1)*_t13;
  const double _t248 = (0.1e1 / (gaa));
  const double _t250 = (0.1e1 / 0.48e2)*_t13;
  const double _t251 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t254 = _t153*_t18;
  const double _t257 = (_t18 * _t18);
  const double _t114 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t118 = -_hc2[5]*_t117 - _hc2[7]*_t55;
  const double _t119 = (0.1e1 / (_t92 * _t92));
  const double _t120 = (_t91 * _t91);
  const double _t121 = -_hc2[2]*_t117 - _hc2[5]*_t55;
  const double _t123 = _hc0[2]*_t122;
  const double _t128 = _hc0[2]*_t21;
  const double _t129 = _t128*_t62;
  const double _t131 = ((_hc0[1]) * (_hc0[1]));
  const double _t134 = _t34*_t67;
  const double _t135 = (0.1e1 / 0.16e2)*_t134;
  const double _t136 = (0.1e1 / (_t65 * _t65));
  const double _t137 = (_t89 * _t89);
  const double _t138 = _t136*_t137;
  const double _t139 = (_t88 * _t88);
  const double _t140 = (0.1e1 / 0.4e1)*_t134;
  const double _t141 = _t139*_t140;
  const double _t143 = _t66*_t89;
  const double _t144 = _t143*_t59*_t61;
  const double _t145 = _hc0[1]*_t67;
  const double _t147 = _t145*_t146;
  const double _t148 = _t144*_t147;
  const double _t151 = _t68*_t71;
  const double _t152 = (0.7e1 / 0.36e2)*_t151;
  const double _t154 = _t153*_t76;
  const double _t155 = (0.35e2 / 0.54e2)*_t154;
  const double _t156 = _hc1[4]*_t126 + _hc1[7]*_t122*_t124;
  const double _t162 = _hc1[4]*_t80;
  const double _t163 = _t161*_t162*_t85;
  const double _t164 = _t160*_t163;
  const double _t165 = _t157*_t81;
  const double _t166 = (0.1e1 / 0.144e3)*_t158*_t165;
  const double _t167 = _hc0[2]*_t83;
  const double _t168 = _t161*_t167*_t84;
  const double _t169 = _t166*_t168;
  const double _t170 = _t71*_t87;
  const double _t171 = (0.1e1 / 0.4e1)*_t170;
  const double _t176 = _t131*_t175;
  const double _t177 = _t172*_t176;
  const double _t178 = _t166*_t177;
  const double _t179 = (_t59 * _t59);
  const double _t180 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t181 = _t179*_t180;
  const double _t182 = _hc1[0]*_t177;
  const double _t183 = _t181*_t182;
  const double _t184 = _t160*_t183;
  const double _t185 = _t150*_t152 + _t150*_t171 + _t155*gaa + (0.1e1 / 0.12e2)*_t156*_t43 + _t164*gaa + _t169*gaa - _t178*gaa + _t184*gaa;
  const double _t186 = _t140*_t66;
  const double _t187 = _t127*_t129 - _t127*_t130*_t131*_t133*_t60 - _t135*_t138 - _t136*_t141 + _t142*_t148 + _t185*_t186 + _t57*_t64;
  const double _t188 = _t187*_t94;
  const double _t189 = _hc0[1]*_t126 + _t123*_t124 + _t188;
  const double _t190 = (0.14e2 / 0.27e2)*_hc2[1]*_t10*_t74*_t8*_t9 + (0.2e1 / 0.9e1)*_hc2[4]*_t1*_t3*_t35 + (0.2e1 / 0.9e1)*_hc3[1]*_t1*_t3*_t35 + (0.1e1 / 0.36e2)*_hc3[2]*_t10*_t116*_t13 - _t117*_t121 - _t118*_t55 + _t119*_t120*_t27*_t31*_t48 - _t189;
  const double _t191 = _hc4[0]*_t190;
  const double _t192 = _t119*_t120*_t49;
  const double _t194 = _hc4[1]*_t24;
  const double _t195 = _t194*_t97;
  const double _t198 = _hc4[2]*_t9/((_t19 * _t19)*_t197);
  const double _t199 = _t198*_t52;
  const double _t200 = _t196*_t199;
  const double _t201 = _hc2[2]*_t23;
  const double _t207 = _t71*_t86;
  const double _t208 = _t207*_t69;
  const double _t209 = _t105*_t39*_t59;
  const double _t210 = _hc1[0]*_t209;
  const double _t212 = _t211*_t68 + _t211*_t87 + _t78;
  const double _t213 = -_t212;
  const double _t214 = (0.5e1 / 0.192e3)*_t67*_t89;
  const double _t215 = _t136*_t32;
  const double _t216 = _t106*_t37*_t38;
  const double _t217 = _t215*_t216;
  const double _t218 = _t186*_t213 + (0.1e1 / 0.96e2)*_t208*_t210 - _t214*_t217;
  const double _t219 = _t218*_t94;
  const double _t220 = _t108*_t119;
  const double _t221 = _t219 - _t220*_t91;
  const double _t222 = -_hc2[1]*_t203*_t204 - _hc2[5]*_t110*_t205*_t206 - _t201*_t202 - _t221;
  const double _t223 = _hc4[0]*_t222;
  const double _t224 = _hc4[1]*_t25;
  const double _t225 = _t100*_t111;
  const double _t226 = _t103*_t69;
  const double _t227 = (0.50e2 / 0.81e2)*_t199;
  const double _t230 = _t103*_t229;
  const double _t232 = (0.400e3 / 0.81e2)*_t199;
  const double _t233 = _t100*_t232;
  const double _t234 = _t224*_t231;
  const double _t237 = (_t67 * _t67);
  const double _t238 = _t119*_t237;
  const double _t240 = ((_hc1[0]) * (_hc1[0]));
  const double _t241 = _t149*_t197*_t20*_t215*_t239*_t240;
  const double _t242 = (0.1e1 / 0.768e3)*_t238*_t241;
  const double _t244 = _t111*_t194;
  const double _t245 = (0.5e1 / 0.768e3)*_t46 + 0.5e1 / 0.768e3;
  const double _t246 = _t241*_t39;
  const double _t247 = _t246*_t93;
  const double _t249 = _t201*_t248;
  const double _t252 = -0.1e1 / 0.24e2*_hc2[1]*_t11*_t251*_t6 + _t242 + _t245*_t247 + _t249*_t250;
  const double _t253 = _hc4[0]*_t252 + _t199*_t236 - _t242 - _t243*_t244 - _t245*_t247;
  const double _t255 = _t111*_t224;
  const double _t256 = -_t227*_t254 + _t231*_t255;
  const double _t258 = _t232*_t257;
  const double d2F_dna2 = _t103*_t115 - _t114*_t54 + 0.2e1*_t95 + 0.2e1*_t98 + na*(_t102*_t193 + _t115*_t195 + _t189 + _t191 - _t192*_t31 + (0.400e3 / 0.81e2)*_t200);
  const double d2F_dna_dgaa = _t112 + na*(-_t104*_t195 + _t221 + _t223 + _t224*_t225 + (0.20e2 / 0.27e2)*_t226 - _t227*_t228);
  const double d2F_dna_dta = _t113*_t15 + na*(-0.100e3 / 0.27e2*_t230 + _t231*_t233 + _t234*_t97);
  const double d2F_dgaa2 = _t253*na;
  const double d2F_dgaa_dta = _t256*na;
  const double d2F_dta2 = _t258*_t35;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t259 = (0.20e2 / 0.3e1)*_t193;
  const double _t260 = (0.1e1 / (na * na * na * na));
  const double _t261 = (0.1e1 / 0.36e2)*_t260;
  const double _t262 = _t205*_t261;
  const double _t263 = (0.14e2 / 0.27e2)*_t74;
  const double _t264 = _t12*_t263;
  const double _t266 = (0.1e1 / 0.9e1)*_t69;
  const double _t267 = _t263*_t4;
  const double _t269 = pow(M_PI, 0.5e1);
  const double _t281 = (0.1e1 / 0.36e2)*_t158*gaa;
  const double _t283 = _t159*gaa;
  const double _t286 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t287 = _t9*gaa;
  const double _t288 = pow(na, -0.6e1);
  const double _t289 = _t288*gaa;
  const double _t290 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t291 = _t133*_t290;
  const double _t294 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t295 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t296 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t297 = pow(_t26, -0.11e2);
  const double _t299 = (0.1e1 / 0.72e2)*_t290;
  const double _t303 = _t122*_t13;
  const double _t315 = (0.100e3 / 0.81e2)*_t228;
  const double _t318 = _t202*_t23;
  const double _t319 = _t110*_t205*_t206;
  const double _t320 = _t203*_t204;
  const double _t321 = (0.1e1 / 0.576e3)*_t157*_t158;
  const double _t328 = (0.40e2 / 0.27e2)*_t69;
  const double _t332 = (0.800e3 / 0.81e2)*_t231;
  const double _t335 = _t71*_t9;
  const double _t342 = _t257*_t74;
  const double _t343 = pow(na, -0.7e1);
  const double _t265 = -_hc2[6]*_t117 - _hc2[8]*_t55;
  const double _t268 = _t261*_t60;
  const double _t270 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t271 = (0.1e1 / (_t65 * _t65 * _t65));
  const double _t272 = _t135*_t271;
  const double _t273 = _t59*_t61;
  const double _t274 = _t147*_t273*_t6;
  const double _t275 = (0.1e1 / 0.12e2)*_t151;
  const double _t276 = (0.7e1 / 0.18e2)*_t77;
  const double _t277 = _t207*_t44*_t70*_t80 + _t275*_t70 + _t276*gaa;
  const double _t278 = _t136*_t185;
  const double _t279 = _t135*_t89;
  const double _t280 = _t157*_t163;
  const double _t282 = _t165*_t168;
  const double _t284 = _t157*_t183;
  const double _t285 = _t136*_t279;
  const double _t292 = _t75*gaa;
  const double _t293 = (0.1e1 / 0.432e3)*_t292*_t80;
  const double _t298 = _t270*_t295*_t296*_t297;
  const double _t300 = _t292*_t299;
  const double _t301 = _t181*_t294;
  const double _t302 = _t208*_t80;
  const double _t304 = _t119*_t50;
  const double _t305 = _t304*_t91;
  const double _t306 = _t134*_t143;
  const double _t307 = (0.1e1 / (_t92 * _t92 * _t92));
  const double _t308 = _t120*_t307;
  const double _t309 = _t304*_t90;
  const double _t310 = -_hc0[1]*_t267 - _hc0[3]*_t262 - _t123*_t266 - _t187*_t305 + 0.2e1*_t187*_t309 - _t308*_t50*(_t114*_t6*_t63 - 0.1e1 / 0.2e1*_t306) + _t94*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t130*_t260*_t46*_t59*_t84 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t185*_t28*_t32*_t58*_t59*_t6*_t66*_t67 - M_PI*_hc0[3]*_t268*_t61 - _t116*_t128*_t144*_t250*_t67 - _t116*_t129*_t266 + (0.1e1 / 0.48e2)*_t116*_t13*_t130*_t131*_t132*_t59*_t66*_t67*_t84*_t89 + (0.1e1 / 0.9e1)*_t116*_t130*_t131*_t132*_t46*_t59*_t69*_t84 - 0.1e1 / 0.8e1*_t136*_t139*_t274 + (0.1e1 / 0.2e1)*_t136*_t185*_t34*_t67*_t88 - 0.1e1 / 0.4e1*_t136*_t185*_t34*_t67*_t89 - _t137*_t272*_t277 - 0.1e1 / 0.32e2*_t138*_t274 - _t141*_t271*_t277 - 0.1e1 / 0.6e1*_t148*_t35 - _t173*_t268*_t269*_t270/pow(_t26, 0.9e1) - _t263*_t64 + (0.1e1 / 0.64e2)*_t271*_t34*_t67*(_t89 * _t89 * _t89) - _t272*(_t88 * _t88 * _t88) - _t278*_t279 - _t285*((0.7e1 / 0.18e2)*_t150*_t151 + (0.1e1 / 0.2e1)*_t150*_t170 + (0.35e2 / 0.27e2)*_t154*gaa + (0.1e1 / 0.6e1)*_t156*_t43 - _t165*_t177*_t283 + _t280*_t281 + _t281*_t284 + _t282*_t283) + (0.1e1 / 0.4e1)*_t34*_t66*_t67*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t173*_t174*_t290*_t294*_t59*_t79*_t9*gaa - _hc0[1]*_hc0[2]*_t175*_t300*_t301 - _hc0[3]*_t291*_t293*_t83 + (0.11e2 / 0.144e3)*_hc1[0]*_t131*_t157*_t172*_t173*_t174*_t288*_t59*_t79*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t179*_t180*_t270*_t290*_t295*_t296*_t297*_t9*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t131*_t173*_t174*_t290*_t294*_t59*_t79*_t9*gaa - _hc1[4]*_t176*_t287*_t299*_t301 - _t14*_t156*_t302 - _t14*_t280*_t288 - 0.35e2 / 0.36e2*_t151*_t286 - 0.7e1 / 0.12e2*_t156*_t287*_t41*_t74 - 0.1e1 / 0.144e3*_t162*_t167*_t287*_t291 - 0.161e3 / 0.108e3*_t170*_t286 - 0.455e3 / 0.162e3*_t235*_t76*gaa - 0.11e2 / 0.144e3*_t282*_t289 - 0.11e2 / 0.72e2*_t284*_t289 - _t290*_t293*_t298 - _t298*_t300*(_t59 * _t59 * _t59)/(_t34 * _t34 * _t34 * _t34) + (0.1e1 / 0.12e2)*_t32*_t35*_t37*_t38*_t39*_t9*gaa*(-_hc1[4]*_t267 - 0.2e1 / 0.27e2*_hc1[7]*_t122*_t69 + _t1*_t3*_t6*(-0.1e1 / 0.27e2*_hc1[7]*_t125 - 0.1e1 / 0.216e3*_hc1[9]*_t303))));
  const double _t311 = _hc4[3]*_t52/((_t19 * _t19 * _t19)*_t82);
  const double _t312 = (0.8000e4 / 0.243e3)*_t311;
  const double _t313 = _t190*_t194;
  const double _t314 = _t196*_t198;
  const double _t316 = (0.1e1 / 0.24e2)*_t107;
  const double _t317 = _t119*_t316;
  const double _t322 = _t216*_t32*_t67;
  const double _t323 = _t271*_t322;
  const double _t324 = _t136*_t140;
  const double _t325 = -_t187*_t220 - _t218*_t305 + _t218*_t309 + _t308*_t316 + _t94*(_hc0[1]*_t105*_t142*_t146*_t213*_t273 - _hc1[0]*_t136*_t208*_t214*_t39*_t59 + (0.3e1 / 0.256e3)*_t137*_t323 + (0.3e1 / 0.64e2)*_t139*_t323 - 0.1e1 / 0.72e2*_t149*_t207*_t210 - _t168*_t210*_t321 + _t182*_t209*_t321 + _t186*(_t149*_t152 + _t149*_t171 + _t155 + _t164 + _t169 - _t178 + _t184 + _t42*((0.1e1 / 0.54e2)*_hc1[4]*_t125 + (0.1e1 / 0.432e3)*_hc1[7]*_t303)) + _t212*_t324*_t89 + _t213*_t324*_t88 - 0.5e1 / 0.192e3*_t278*_t322 - _t285*(-_t275*_t69 - _t276 - _t302*_t44));
  const double _t326 = (0.1000e4 / 0.243e3)*_t311;
  const double _t327 = _t194*_t222;
  const double _t329 = (0.400e3 / 0.81e2)*_t111;
  const double _t330 = _t198*_t97;
  const double _t331 = _t100*_t199;
  const double _t333 = _t18*_t199;
  const double _t334 = _hc2[3]*_t48;
  const double _t336 = -0.1e1 / 0.1536e4*_t306 + (0.1e1 / 0.2304e4)*_t6*_t64;
  const double _t337 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t136*_t145*_t173*_t240*_t288*_t80/pow(_t26, 0.7e1);
  const double _t338 = (0.5e1 / 0.768e3)*_t119*_t246*_t67*_t91 - _t218*_t317 + _t94*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t149*_t20*_t240*_t271*_t39*_t67*_t84*_t89/(_t26 * _t26 * _t26 * _t26) - 0.5e1 / 0.96e2*_t213*_t217*_t67 - 0.1e1 / 0.1152e4*_t335*_t337 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t337);
  const double _t339 = _t224*_t252;
  const double _t340 = (0.125e3 / 0.243e3)*_t311;
  const double _t341 = _t198*_t225;
  const double _t344 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t269*_t271*_t28*_t343*_t84;
  const double _t345 = (0.1e1 / 0.6144e4)*_t307*_t344*(_t67 * _t67 * _t67);
  const double _t346 = (0.15e2 / 0.4096e4)*_t46 + 0.15e2 / 0.4096e4;
  const double _t347 = _t344*_t79*_t93;
  const double _t348 = (0.5e1 / 0.4096e4)*_t238*_t344*_t39;
  const double _t349 = _t111*_t198;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t125 + (0.40e2 / 0.3e1)*_t100*_t195 + _t103*_t259 + (0.1e1 / 0.12e2)*_t123*_t13 + 0.3e1*_t188 + 0.3e1*_t191 + _t192*(0.3e1*_t30 - 0.3e1) + (0.400e3 / 0.27e2)*_t200 + na*(_hc4[0]*(-_hc2[4]*_t267 - _hc3[1]*_t267 - _hc3[2]*_t122*_t266 - _hc3[3]*_t262 + (0.4e1 / 0.9e1)*_t1*_t118*_t3*_t35 + (0.28e2 / 0.27e2)*_t10*_t121*_t74*_t8*_t9 - _t117*(_hc2[2]*_t264 + _hc2[5]*_t126 - _t117*(-_hc2[3]*_t117 - _hc2[6]*_t55) - _t265*_t55) - 0.140e3 / 0.81e2*_t153*_t56 - _t310 - _t55*(_hc2[5]*_t264 + _hc2[7]*_t126 - _t117*_t265 - _t55*(-_hc2[8]*_t117 - _hc2[9]*_t55))) + (_t100 * _t100 * _t100)*_t312 + (0.20e2 / 0.3e1)*_t100*_t313 + _t102*(-0.440e3 / 0.27e2*_t149*_t99 + (0.154e3 / 0.27e2)*_t286) + _t193*_t233 + _t195*_t259 + _t233*(-0.22e2 / 0.9e1*_t150 + (0.80e2 / 0.9e1)*_t18*_t69*ta) + _t310 + (0.400e3 / 0.27e2)*_t314*_t97);
  const double d3F_dna2_dgaa = _t115*_t244 - _t195*_t243 - _t199*_t315 + 0.2e1*_t219 + 0.2e1*_t223 + (0.40e2 / 0.27e2)*_t226 - _t317*_t91 + na*(_hc4[0]*((0.7e1 / 0.27e2)*_hc2[1]*_t10*_t110*_t74*_t9 + (0.7e1 / 0.54e2)*_hc2[2]*_t149*_t20*_t22 + (0.1e1 / 0.18e2)*_hc2[5]*_t110*_t205*_t69*_t71 - _t117*(-_hc2[2]*_t320 - _hc2[3]*_t318 - _hc2[6]*_t319) - _t121*_t320 - _t325 - _t55*(-_hc2[5]*_t320 - _hc2[6]*_t318 - _hc2[8]*_t319)) - 0.220e3 / 0.81e2*_t103*_t149 - _t104*_t313 + _t115*_t327 - _t13*_t193*_t227 - _t13*_t196*_t326 + _t193*_t255 + _t195*_t328 + _t314*_t329 - _t315*_t330 + _t325 + (0.800e3 / 0.243e3)*_t331*_t69);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t195*_t231 - 0.200e3 / 0.27e2*_t230 + _t331*_t332 + na*(_t100*_t330*_t332 + (0.800e3 / 0.81e2)*_t18*_t226 + _t190*_t234 + _t193*_t231*_t232 - 0.200e3 / 0.27e2*_t195*_t229 + _t196*_t231*_t312 - 0.4000e4 / 0.243e3*_t228*_t333);
  const double d3F_dna_dgaa2 = _t253 + na*(_hc4[0]*((0.1e1 / 0.18e2)*_hc2[1]*_t10*_t251*_t35*_t9 + (0.1e1 / 0.48e2)*_hc2[5]*_t13*_t205*_t251*_t71 - 0.1e1 / 0.288e3*_hc2[6]*_t248*_t260*_t335/_t58 - _t110*_t159*_t334 + _t136*_t149*_t197*_t20*_t237*_t239*_t240*_t307*_t32*_t336 - 0.1e1 / 0.36e2*_t249*_t69 - _t338) + _t100*_t235*_t340 + _t100*_t339 - 0.100e3 / 0.81e2*_t13*_t341 - 0.100e3 / 0.243e3*_t199*_t290 + _t236*_t330 - _t237*_t241*_t307*_t336 - _t243*_t327 + _t244*_t328 + _t338);
  const double d3F_dna_dgaa_dta = _t256 + na*(-_t100*_t254*_t326 + _t222*_t234 - 0.100e3 / 0.27e2*_t229*_t244 + (0.400e3 / 0.81e2)*_t231*_t341 + (0.650e3 / 0.243e3)*_t235*_t333 - 0.50e2 / 0.81e2*_t254*_t330);
  const double d3F_dna_dta2 = _t258*_t74 + na*(_t100*_t312*_t342 - 0.4000e4 / 0.243e3*_t153*_t199*_t257 + (0.400e3 / 0.81e2)*_t330*_t342);
  const double d3F_dgaa3 = na*(_hc4[0]*((0.1e1 / 0.16e2)*_hc2[1]*_t11*_t6/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.32e2*_t13*_t201/(gaa * gaa) + (0.1e1 / 0.192e3)*_t251*_t260*_t334 - _t345 - _t346*_t347 - _t348) - 0.5e1 / 0.6e1*_t13*_t194*_t252 + (0.25e2 / 0.108e3)*_t235*_t349 - 0.125e3 / 0.1944e4*_t311/pow(na, 0.8e1) + _t345 + _t346*_t347 + _t348);
  const double d3F_dgaa2_dta = na*(_t18*_t340*_t343 + _t231*_t339 - 0.100e3 / 0.81e2*_t254*_t349);
  const double d3F_dgaa_dta2 = na*(_t198*_t329*_t342 - _t257*_t288*_t326);
  const double d3F_dta3 = (_t18 * _t18 * _t18)*_t260*_t312;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#else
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
  const double _t11 = -_t10;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t16 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t20 = (0.1e1 / 0.8e1)*_t13;
  const double _t21 = 0.2e1*na;
  const double _t22 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t23 = _t9*(_t21 - _t22);
  const double _t24 = _t23 <= 0;
  const double _t25 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t26 = _t23 > 0;
  const double _t27 = p->zeta_threshold - 0.1e1;
  const double _t28 = my_piecewise3(_t26, _t10, _t27);
  const double _t29 = xc_log1p(_t28);
  const double _t30 = xc_expm1((0.5e1 / 0.3e1)*_t29);
  const double _t31 = my_piecewise3(_t24, _t25, _t30);
  const double _t32 = _t31 + 0.1e1;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = _t33*ta;
  const double _t35 = -0.2e1*nb;
  const double _t36 = _t9*(-_t22 - _t35);
  const double _t37 = _t36 <= 0;
  const double _t38 = _t36 > 0;
  const double _t39 = my_piecewise3(_t38, _t11, _t27);
  const double _t40 = xc_log1p(_t39);
  const double _t41 = xc_expm1((0.5e1 / 0.3e1)*_t40);
  const double _t42 = my_piecewise3(_t37, _t25, _t41);
  const double _t43 = _t42 + 0.1e1;
  const double _t44 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t45 = _t44*tb;
  const double _t46 = M_CBRT2;
  const double _t47 = (0.1e1 / 0.4e1)*_t46;
  const double _t48 = -_t19*_t20 + _t47*(_t32*_t34 + _t43*_t45);
  const double _t49 = _t31 + _t42 + 0.2e1;
  const double _t50 = (0.1e1 / (_t49));
  const double _t51 = M_CBRT3;
  const double _t52 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t53 = _t51*_t52;
  const double _t54 = _t50*_t53;
  const double _t55 = (0.20e2 / 0.9e1)*_t54;
  const double _t57 = (0.1e1 / (_t1 * _t1));
  const double _t58 = (0.1e1 / ((0.2e1*_t46 - 0.2e1)));
  const double _t59 = 2.363*_t46 - 2.363;
  const double _t60 = _t58*_t59;
  const double _t62 = (_t8 * _t8);
  const double _t63 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t64 = (_t8 * _t8 * _t8 * _t8);
  const double _t65 = pow(_t1, -0.6e1);
  const double _t66 = pow(_t8, 0.6e1);
  const double _t67 = pow(_t1, -0.8e1);
  const double _t68 = pow(_t8, 0.8e1);
  const double _t69 = pow(_t1, -0.10e2);
  const double _t70 = pow(_t8, 0.10e2);
  const double _t71 = _t57*_t62 + _t63*_t64 + _t65*_t66 + _t67*_t68 + _t69*_t70 + 0.1e1;
  const double _t72 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t73 = xc_expm1((0.2e1 / 0.3e1)*_t29);
  const double _t74 = xc_expm1((0.2e1 / 0.3e1)*_t40);
  const double _t75 = (0.1e1 / 0.2e1)*my_piecewise3(_t24, _t72, _t73) + (0.1e1 / 0.2e1)*my_piecewise3(_t37, _t72, _t74) + 0.1e1;
  const double _t76 = (_t75 * _t75 * _t75);
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = (M_PI * M_PI);
  const double _t79 = M_LN2;
  const double _t80 = 0.1e1 - _t79;
  const double _t81 = (0.1e1 / (_t80));
  const double _t82 = _t78*_t81;
  const double _t83 = _t77*_t82;
  const double _t86 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t87 = _t15*_t86;
  const double _t88 = (_t75 * _t75);
  const double _t89 = (0.1e1 / (_t88));
  const double _t92 = (M_PI * M_PI * M_CBRTPI);
  const double _t93 = _t81*_t92;
  const double _t101 = (0.1e1 / (_t78));
  const double _t102 = _t101*_t76;
  const double _t103 = _t102*_t80;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t11, _hc3);
  double _hc4[10];
  scan_H0(p, _t7, (0.1e1 / 0.6e1)*_t12*_t18, _hc4);
  double _hc5[4];
  scan_eclda0(p, _t7, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _t48*_t55, _hc6);
  const double _t56 = _hc4[0] + _hc5[0];
  const double _t61 = -_t60*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t84 = xc_expm1(-_hc0[0]*_t83);
  const double _t85 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t90 = (0.1e1 / (_t84));
  const double _t91 = _t89*_t90;
  const double _t94 = _t91*_t93;
  const double _t95 = _t87*_t94;
  const double _t96 = _t13*_t95;
  const double _t97 = _t85*_t96;
  const double _t98 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t97));
  const double _t99 = _t84*_t98;
  const double _t100 = xc_log1p(-_t99);
  const double _t104 = _hc0[0] + _t100*_t103;
  const double _t105 = -_t104 + 0.4e1*_t56*_t57*_t61*_t71*na*nb;
  const double _t106 = _hc6[0]*_t105 + _t104;
  const double zk = _t106;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t107 = _t12*_t5;
  const double _t108 = (0.1e1 / 0.6e1)*_t107;
  const double _t110 = -_t57*_t8;
  const double _t111 = _t110 + _t9;
  const double _t114 = _t28 + 0.1e1;
  const double _t115 = (0.1e1 / (_t114));
  const double _t116 = -_t9;
  const double _t117 = _t57*_t8;
  const double _t118 = _t116 + _t117;
  const double _t119 = -_t118;
  const double _t120 = my_piecewise3(_t26, _t119, 0);
  const double _t121 = _t115*_t120;
  const double _t122 = _t73 + 0.1e1;
  const double _t123 = (0.2e1 / 0.3e1)*_t122;
  const double _t124 = my_piecewise3(_t24, 0, _t121*_t123);
  const double _t125 = _t39 + 0.1e1;
  const double _t126 = (0.1e1 / (_t125));
  const double _t127 = my_piecewise3(_t38, _t118, 0);
  const double _t128 = _t126*_t127;
  const double _t129 = _t74 + 0.1e1;
  const double _t130 = (0.2e1 / 0.3e1)*_t129;
  const double _t131 = my_piecewise3(_t37, 0, _t128*_t130);
  const double _t132 = (0.3e1 / 0.2e1)*_t124 + (0.3e1 / 0.2e1)*_t131;
  const double _t133 = -_t132;
  const double _t134 = (0.1e1 / (_t75 * _t75 * _t75 * _t75));
  const double _t135 = _t134*_t82;
  const double _t145 = _t89*_t93;
  const double _t153 = _t124 + _t131;
  const double _t154 = -_t153;
  const double _t155 = (0.1e1 / 0.24e2)*_t46;
  const double _t156 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t157 = _t13*_t156;
  const double _t161 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t176 = _t101*_t80;
  const double _t177 = _t176*_t88;
  const double _t183 = _t21 + _t35;
  const double _t184 = pow(_t8, 0.9e1);
  const double _t185 = 0.10e2*_t184*_t69;
  const double _t186 = pow(_t8, 0.7e1);
  const double _t187 = 0.8e1*_t186*_t67;
  const double _t188 = pow(_t8, 0.5e1);
  const double _t189 = 0.6e1*_t188*_t65;
  const double _t190 = (_t8 * _t8 * _t8);
  const double _t191 = 0.4e1*_t190*_t63;
  const double _t192 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t193 = 0.2e1*_t192;
  const double _t194 = pow(_t1, -0.5e1);
  const double _t195 = pow(_t1, -0.7e1);
  const double _t196 = pow(_t1, -0.9e1);
  const double _t197 = pow(_t1, -0.11e2);
  const double _t198 = _t193*_t62 + 0.4e1*_t194*_t64 + 0.6e1*_t195*_t66 + 0.8e1*_t196*_t68 + 0.10e2*_t197*_t70;
  const double _t199 = _t183*_t57 + _t185 + _t187 + _t189 + _t191 - _t198;
  const double _t200 = 0.4e1*_t57;
  const double _t201 = _t200*_t71;
  const double _t202 = na*nb;
  const double _t203 = _t201*_t202;
  const double _t207 = _t18*_t86;
  const double _t208 = (0.2e1 / 0.9e1)*_t207;
  const double _t210 = 0.8e1*na;
  const double _t218 = (0.1e1 / 0.3e1)*_t157;
  const double _t219 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t220 = (0.5e1 / 0.3e1)*_t219;
  const double _t221 = _t220*_t32;
  const double _t222 = _t30 + 0.1e1;
  const double _t223 = (0.5e1 / 0.3e1)*_t222;
  const double _t224 = my_piecewise3(_t24, 0, _t121*_t223);
  const double _t225 = _t224*_t33;
  const double _t226 = _t41 + 0.1e1;
  const double _t227 = (0.5e1 / 0.3e1)*_t226;
  const double _t228 = my_piecewise3(_t37, 0, _t128*_t227);
  const double _t229 = _t218 + _t47*(-_t221*ta + _t225*ta + _t228*_t45);
  const double _t230 = -_t224 - _t228;
  const double _t231 = (0.1e1 / (_t49 * _t49));
  const double _t232 = _t231*_t53;
  const double _t233 = _t230*_t232;
  const double _t234 = (0.20e2 / 0.9e1)*_t48;
  const double _t235 = _t229*_t55 + _t233*_t234;
  const double _t239 = _t110 + _t116;
  const double _t242 = _t117 + _t9;
  const double _t243 = my_piecewise3(_t38, _t242, 0);
  const double _t244 = _t126*_t243;
  const double _t245 = my_piecewise3(_t37, 0, _t130*_t244);
  const double _t246 = -_t242;
  const double _t247 = my_piecewise3(_t26, _t246, 0);
  const double _t248 = _t115*_t247;
  const double _t249 = my_piecewise3(_t24, 0, _t123*_t248);
  const double _t250 = (0.3e1 / 0.2e1)*_t245 + (0.3e1 / 0.2e1)*_t249;
  const double _t251 = -_t250;
  const double _t259 = _t245 + _t249;
  const double _t260 = -_t259;
  const double _t271 = -_t183;
  const double _t272 = -_t185 - _t187 - _t189 - _t191 - _t198 + _t271*_t57;
  const double _t277 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t278 = (0.5e1 / 0.3e1)*_t277;
  const double _t279 = _t278*_t43;
  const double _t280 = my_piecewise3(_t37, 0, _t227*_t244);
  const double _t281 = _t280*_t44;
  const double _t282 = my_piecewise3(_t24, 0, _t223*_t248);
  const double _t283 = _t218 + _t47*(-_t279*tb + _t281*tb + _t282*_t34);
  const double _t284 = -_t280 - _t282;
  const double _t285 = _t232*_t234;
  const double _t286 = _t283*_t55 + _t284*_t285;
  const double _t289 = _t19*_t54;
  const double _t298 = (0.1e1 / (_t14));
  const double _t305 = _t2*_t52;
  const double _t306 = _t305*_t50;
  const double _t307 = (0.5e1 / 0.9e1)*_t306;
  const double _t308 = _t307*_t33;
  const double _t309 = _t308*_t32;
  const double _t311 = _t307*_t44;
  const double _t312 = _t311*_t43;
  const double _t109 = -_hc0[4]*_t108;
  const double _t112 = _hc0[1]*_t111;
  const double _t113 = _t109 + _t112;
  const double _t136 = _hc0[0]*_t135;
  const double _t137 = _t133*_t136;
  const double _t138 = -_t113*_t77*_t78*_t81 - _t137;
  const double _t139 = _t84 + 0.1e1;
  const double _t140 = _t139*_t98;
  const double _t141 = _t138*_t140;
  const double _t142 = _t97 + 0.1e1;
  const double _t143 = (0.1e1 / (_t142));
  const double _t144 = _t98 + 0.1e1;
  const double _t146 = _t85*_t87;
  const double _t147 = (0.1e1 / (_t84 * _t84));
  const double _t148 = _t139*_t147;
  const double _t149 = _t138*_t148;
  const double _t150 = _t146*_t149;
  const double _t151 = _t145*_t150;
  const double _t152 = _t13*_t151;
  const double _t158 = _t82*_t91;
  const double _t159 = _hc1[4]*_t158;
  const double _t160 = _t157*_t159;
  const double _t162 = _hc1[0]*_t94;
  const double _t163 = _t15*_t162;
  const double _t164 = _t161*_t163;
  const double _t165 = (0.7e1 / 0.36e2)*_t164;
  const double _t166 = _t13*_t165 + _t155*_t160;
  const double _t167 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t15*_t154*_t77*_t81*_t86*_t90*_t92 + _t166;
  const double _t168 = _t152 + _t167;
  const double _t169 = -_t168;
  const double _t170 = _t141 - 0.1e1 / 0.4e1*_t143*_t144*_t169*_t84;
  const double _t171 = -_t170;
  const double _t172 = 0.1e1 - _t99;
  const double _t173 = (0.1e1 / (_t172));
  const double _t174 = _t103*_t173;
  const double _t175 = _t171*_t174;
  const double _t178 = _t100*_t177;
  const double _t179 = _t132*_t178;
  const double _t180 = _hc0[1]*_t119;
  const double _t181 = _t109 + _t180;
  const double _t182 = _t175 + _t179 + _t181;
  const double _t204 = _hc2[1]*_t111 + _hc3[1]*_t118;
  const double _t205 = _t56*_t60;
  const double _t206 = _t204*_t205;
  const double _t209 = -_hc4[1]*_t208 - _hc4[4]*_t108 - _hc5[1]*_t108;
  const double _t211 = _t56*_t61;
  const double _t212 = _t192*_t211;
  const double _t213 = _t212*_t71;
  const double _t214 = _t210*_t213;
  const double _t215 = -0.4e1*_t209*_t57*_t61*_t71*na*nb + _t214*nb;
  const double _t216 = -_t182 + 0.4e1*_t199*_t56*_t57*_t61*na*nb - _t203*_t206 - _t215 + 0.4e1*_t56*_t57*_t61*_t71*nb;
  const double _t217 = _hc6[0]*_t216;
  const double _t236 = _hc6[1]*_t105;
  const double _t237 = _t235*_t236;
  const double _t238 = _t217 + _t237;
  const double _t240 = _hc0[1]*_t239;
  const double _t241 = _t109 + _t240;
  const double _t252 = _t136*_t251;
  const double _t253 = -_t241*_t77*_t78*_t81 - _t252;
  const double _t254 = _t140*_t253;
  const double _t255 = _t148*_t253;
  const double _t256 = _t145*_t146;
  const double _t257 = _t255*_t256;
  const double _t258 = _t13*_t257;
  const double _t261 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t15*_t260*_t77*_t81*_t86*_t90*_t92 + _t166;
  const double _t262 = _t258 + _t261;
  const double _t263 = -_t262;
  const double _t264 = -0.1e1 / 0.4e1*_t143*_t144*_t263*_t84 + _t254;
  const double _t265 = -_t264;
  const double _t266 = _t174*_t265;
  const double _t267 = _t178*_t250;
  const double _t268 = _hc0[1]*_t246;
  const double _t269 = _t109 + _t268;
  const double _t270 = _t266 + _t267 + _t269;
  const double _t273 = _hc2[1]*_t239 + _hc3[1]*_t242;
  const double _t274 = _t205*_t273;
  const double _t275 = -_t203*_t274 - _t215 - _t270 + 0.4e1*_t272*_t56*_t57*_t61*na*nb + 0.4e1*_t56*_t57*_t61*_t71*na;
  const double _t276 = _hc6[0]*_t275;
  const double _t287 = _t236*_t286;
  const double _t288 = _t276 + _t287;
  const double _t290 = _t236*_t289;
  const double _t291 = _t173*_t75;
  const double _t292 = _hc1[0]*_t87;
  const double _t293 = _t144*_t292;
  const double _t294 = _t143*_t3;
  const double _t295 = _t293*_t294;
  const double _t296 = _t291*_t295;
  const double _t297 = (0.1e1 / 0.48e2)*_t296;
  const double _t299 = (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*na*nb - _t297;
  const double _t300 = _hc6[0]*_t299 - 0.5e1 / 0.18e2*_t290 + _t297;
  const double _t301 = _t1*_t300;
  const double _t302 = (0.1e1 / 0.24e2)*_t296;
  const double _t303 = (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*na*nb - _t302;
  const double _t304 = _hc6[0]*_t303 - 0.5e1 / 0.9e1*_t290 + _t302;
  const double _t310 = _t236*_t309;
  const double _t313 = _t236*_t312;
  const double dF_dna = _t1*(_t182 + _t238) + _t106;
  const double dF_dnb = _t1*(_t270 + _t288) + _t106;
  const double dF_dgaa = _t301;
  const double dF_dgab = _t1*_t304;
  const double dF_dgbb = _t301;
  const double dF_dta = _t1*_t310;
  const double dF_dtb = _t1*_t313;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t314 = (0.1e1 / 0.3e1)*_t107;
  const double _t316 = _t5*_t86;
  const double _t317 = (0.2e1 / 0.9e1)*_t316;
  const double _t319 = 0.2e1*_t57;
  const double _t320 = -_t319;
  const double _t321 = _t193*_t8;
  const double _t322 = _t320 + _t321;
  const double _t336 = _t183*_t192 - _t319;
  const double _t341 = _t133*_t135;
  const double _t343 = (0.1e1 / (_t114 * _t114));
  const double _t344 = (_t120 * _t120);
  const double _t345 = _t343*_t344;
  const double _t346 = (0.2e1 / 0.9e1)*_t122;
  const double _t347 = my_piecewise3(_t26, _t322, 0);
  const double _t348 = _t115*_t347;
  const double _t349 = my_piecewise3(_t24, 0, _t123*_t348 - _t345*_t346);
  const double _t350 = my_piecewise3(_t38, -_t322, 0);
  const double _t351 = _t126*_t350;
  const double _t352 = (0.1e1 / (_t125 * _t125));
  const double _t353 = (_t127 * _t127);
  const double _t354 = _t352*_t353;
  const double _t355 = (0.2e1 / 0.9e1)*_t129;
  const double _t356 = my_piecewise3(_t37, 0, _t130*_t351 - _t354*_t355);
  const double _t357 = (0.3e1 / 0.2e1)*_t349 + (0.3e1 / 0.2e1)*_t356;
  const double _t358 = -_t357;
  const double _t360 = pow(_t75, -0.5e1);
  const double _t361 = _t360*_t82;
  const double _t363 = -0.2e1*_t124 - 0.2e1*_t131;
  const double _t364 = _t133*_t363;
  const double _t378 = _t349 + _t356;
  const double _t379 = -_t378;
  const double _t380 = _t77*_t93;
  const double _t394 = _t134*_t93;
  const double _t399 = _t154*_t380;
  const double _t402 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t403 = _t16*_t402;
  const double _t404 = _t19*_t403;
  const double _t405 = (0.1e1 / 0.36e2)*_t404;
  const double _t407 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t408 = _t13*_t407;
  const double _t411 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t416 = _t15*_t161;
  const double _t420 = (0.1e1 / 0.12e2)*_t46;
  const double _t424 = _t82*_t89;
  const double _t436 = _t132*_t153;
  const double _t448 = _t183*_t192;
  const double _t449 = 0.200e3*_t184*_t197;
  const double _t450 = 0.128e3*_t186*_t196;
  const double _t451 = 0.72e2*_t188*_t195;
  const double _t452 = 0.32e2*_t190*_t194;
  const double _t453 = _t62*_t63;
  const double _t454 = _t64*_t65;
  const double _t455 = _t66*_t67;
  const double _t456 = pow(_t1, -0.12e2);
  const double _t457 = _t68*_t69;
  const double _t458 = _t319 + 0.18e2*_t453 + 0.50e2*_t454 + 0.98e2*_t455 + 0.110e3*_t456*_t70 + 0.162e3*_t457;
  const double _t459 = -_t449 - _t450 - _t451 - _t452 + _t458;
  const double _t460 = -0.4e1*_t448 + _t459;
  const double _t462 = 0.16e2*na;
  const double _t464 = 0.8e1*nb;
  const double _t465 = _t464*_t57;
  const double _t466 = _t465*_t71;
  const double _t467 = (_t119 * _t119);
  const double _t468 = _t192*_t271;
  const double _t469 = _t319 + _t468;
  const double _t470 = (_t118 * _t118);
  const double _t473 = _t210*_t57;
  const double _t474 = _t473*nb;
  const double _t475 = _t199*_t474;
  const double _t476 = _t473*_t71;
  const double _t482 = (0.14e2 / 0.27e2)*_t161;
  const double _t483 = _t18*_t482;
  const double _t492 = _t229*_t233;
  const double _t493 = (0.10e2 / 0.9e1)*_t222;
  const double _t494 = my_piecewise3(_t24, 0, _t223*_t348 + _t345*_t493);
  const double _t495 = (0.10e2 / 0.9e1)*_t226;
  const double _t496 = my_piecewise3(_t37, 0, _t227*_t351 + _t354*_t495);
  const double _t497 = -_t494 - _t496;
  const double _t498 = -0.2e1*_t224 - 0.2e1*_t228;
  const double _t499 = (0.1e1 / (_t49 * _t49 * _t49));
  const double _t500 = _t499*_t53;
  const double _t501 = _t234*_t500;
  const double _t502 = _t230*_t501;
  const double _t503 = -0.11e2 / 0.9e1*_t408;
  const double _t504 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t505 = (0.40e2 / 0.9e1)*_t504;
  const double _t506 = _t32*_t505;
  const double _t507 = (0.10e2 / 0.3e1)*_t219;
  const double _t508 = _t224*_t507;
  const double _t509 = _t33*_t494;
  const double _t510 = _t47*(_t45*_t496 + _t506*ta - _t508*ta + _t509*ta) + _t503;
  const double _t511 = _t285*_t497 + (0.40e2 / 0.9e1)*_t492 + _t498*_t502 + _t510*_t55;
  const double _t513 = (_t235 * _t235);
  const double _t519 = -_t102*_t80;
  const double _t521 = _t319 + 0.6e1*_t453 + 0.10e2*_t454 + 0.14e2*_t455 - 0.110e3*_t456*_t70 + 0.18e2*_t457;
  const double _t522 = -0.2e1*_t448 - 0.2e1*_t468 - _t521;
  const double _t524 = _t210*nb;
  const double _t525 = _t201*na;
  const double _t526 = _t201*nb;
  const double _t527 = _t200*na*nb;
  const double _t543 = _t135*_t251;
  const double _t547 = -0.2e1*_t245 - 0.2e1*_t249;
  const double _t550 = my_piecewise3(_t26, _t321, 0);
  const double _t551 = _t115*_t550;
  const double _t552 = _t120*_t343;
  const double _t553 = _t247*_t552;
  const double _t554 = my_piecewise3(_t24, 0, _t123*_t551 - _t346*_t553);
  const double _t555 = my_piecewise3(_t38, -_t321, 0);
  const double _t556 = _t126*_t555;
  const double _t557 = _t127*_t352;
  const double _t558 = _t243*_t557;
  const double _t559 = my_piecewise3(_t37, 0, _t130*_t556 - _t355*_t558);
  const double _t560 = (0.3e1 / 0.2e1)*_t554 + (0.3e1 / 0.2e1)*_t559;
  const double _t561 = -_t560;
  const double _t580 = _t554 + _t559;
  const double _t581 = -_t580;
  const double _t619 = _t232*_t284;
  const double _t620 = (0.20e2 / 0.9e1)*_t619;
  const double _t621 = (0.20e2 / 0.9e1)*_t283;
  const double _t622 = -0.2e1*_t280 - 0.2e1*_t282;
  const double _t623 = my_piecewise3(_t24, 0, _t223*_t551 + _t493*_t553);
  const double _t624 = my_piecewise3(_t37, 0, _t227*_t556 + _t495*_t558);
  const double _t625 = -_t623 - _t624;
  const double _t626 = _t220*_t282;
  const double _t627 = _t228*_t278;
  const double _t628 = _t33*_t623;
  const double _t629 = _t44*_t624;
  const double _t630 = _t47*(-_t626*ta - _t627*tb + _t628*ta + _t629*tb) + _t503;
  const double _t631 = _t229*_t620 + _t233*_t621 + _t285*_t625 + _t502*_t622 + _t55*_t630;
  const double _t635 = _t319 + _t321;
  const double _t640 = _t319 + _t448;
  const double _t645 = my_piecewise3(_t26, _t635, 0);
  const double _t646 = _t115*_t645;
  const double _t647 = (_t247 * _t247);
  const double _t648 = _t343*_t647;
  const double _t649 = my_piecewise3(_t24, 0, _t123*_t646 - _t346*_t648);
  const double _t650 = (_t243 * _t243);
  const double _t651 = _t352*_t650;
  const double _t652 = my_piecewise3(_t38, -_t635, 0);
  const double _t653 = _t126*_t652;
  const double _t654 = my_piecewise3(_t37, 0, _t130*_t653 - _t355*_t651);
  const double _t655 = (0.3e1 / 0.2e1)*_t649 + (0.3e1 / 0.2e1)*_t654;
  const double _t656 = -_t655;
  const double _t663 = _t649 + _t654;
  const double _t664 = -_t663;
  const double _t688 = _t449 + _t450 + _t451 + _t452 + _t458;
  const double _t689 = -0.4e1*_t468 + _t688;
  const double _t691 = (_t242 * _t242);
  const double _t692 = _t320 + _t468;
  const double _t693 = (_t246 * _t246);
  const double _t696 = _t272*_t474;
  const double _t700 = (0.40e2 / 0.9e1)*_t283;
  const double _t701 = my_piecewise3(_t24, 0, _t223*_t646 + _t493*_t648);
  const double _t702 = my_piecewise3(_t37, 0, _t227*_t653 + _t495*_t651);
  const double _t703 = -_t701 - _t702;
  const double _t704 = _t501*_t622;
  const double _t705 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t706 = (0.40e2 / 0.9e1)*_t705;
  const double _t707 = _t43*_t706;
  const double _t708 = (0.10e2 / 0.3e1)*_t277;
  const double _t709 = _t280*_t708;
  const double _t710 = _t44*_t702;
  const double _t711 = _t47*(_t34*_t701 + _t707*tb - _t709*tb + _t710*tb) + _t503;
  const double _t712 = _t284*_t704 + _t285*_t703 + _t55*_t711 + _t619*_t700;
  const double _t714 = (_t286 * _t286);
  const double _t719 = _t71*na;
  const double _t728 = (0.1e1 / 0.18e2)*_t156;
  const double _t730 = (0.1e1 / (M_PI));
  const double _t736 = (0.2e1 / 0.3e1)*nb;
  const double _t763 = -0.20e2 / 0.27e2*_t156*_t50*_t51*_t52;
  const double _t764 = _t19*_t233;
  const double _t765 = -_t763 - 0.5e1 / 0.18e2*_t764;
  const double _t769 = (0.5e1 / 0.18e2)*_t289;
  const double _t772 = (0.1e1 / 0.9e1)*_t156;
  const double _t775 = (0.4e1 / 0.3e1)*nb;
  const double _t791 = -0.40e2 / 0.27e2*_t156*_t50*_t51*_t52;
  const double _t792 = -0.5e1 / 0.9e1*_t764 - _t791;
  const double _t794 = (0.5e1 / 0.9e1)*_t289;
  const double _t799 = _t719*nb;
  const double _t813 = _t19*_t619;
  const double _t814 = -_t763 - 0.5e1 / 0.18e2*_t813;
  const double _t832 = -_t791 - 0.5e1 / 0.9e1*_t813;
  const double _t836 = -_t221 + _t225;
  const double _t837 = _t231*_t305;
  const double _t838 = (0.5e1 / 0.9e1)*_t230;
  const double _t839 = _t837*_t838;
  const double _t840 = _t32*_t33;
  const double _t841 = _t307*_t836 + _t839*_t840;
  const double _t844 = _t43*_t44;
  const double _t845 = _t228*_t311 + _t839*_t844;
  const double _t848 = (0.5e1 / 0.9e1)*_t284;
  const double _t849 = _t837*_t848;
  const double _t850 = _t282*_t308 + _t840*_t849;
  const double _t853 = -_t279 + _t281;
  const double _t854 = _t307*_t853 + _t844*_t849;
  const double _t857 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t858 = _t15*_t857;
  const double _t859 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t860 = _t231/_t859;
  const double _t865 = (0.1e1 / (_t75));
  const double _t878 = (0.1e1 / (_t13));
  const double _t884 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t911 = POW_1_3(0.18e2)*_t19;
  const double _t912 = (0.25e2 / 0.162e3)*_t911;
  const double _t918 = (0.25e2 / 0.81e2)*_t911;
  const double _t921 = (0.25e2 / 0.81e2)*_t402;
  const double _t922 = (_t32 * _t32)/(na * na * na * POW_1_3(na));
  const double _t923 = _t921*_t922;
  const double _t925 = _t844*_t921;
  const double _t927 = (_t43 * _t43)/(nb * nb * nb * POW_1_3(nb));
  const double _t928 = _t921*_t927;
  const double _t315 = -_hc0[4]*_t314;
  const double _t318 = _hc0[4]*_t317;
  const double _t323 = _hc0[1]*_t322;
  const double _t324 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t325 = -_t107*_t324;
  const double _t326 = _hc0[2]*_t119 + _t325;
  const double _t327 = _t119*_t326;
  const double _t328 = -_hc0[7]*_t108;
  const double _t329 = _hc0[5]*_t119 + _t328;
  const double _t330 = -_t108*_t329;
  const double _t331 = -_t137 - _t181*_t83;
  const double _t332 = (_t331 * _t331);
  const double _t333 = _hc0[7]*_t107;
  const double _t334 = -0.1e1 / 0.36e2*_t333;
  const double _t335 = _t111*_t324 + _t334;
  const double _t337 = _hc0[1]*_t336;
  const double _t338 = _hc0[2]*_t111 + _t325;
  const double _t339 = _t111*_t338;
  const double _t340 = _t318 + _t337 + _t339;
  const double _t342 = _t113*_t341;
  const double _t359 = _t136*_t358;
  const double _t362 = _hc0[0]*_t361;
  const double _t365 = _t362*_t364;
  const double _t366 = -0.2e1*_t342 - _t359 - _t365 + _t77*_t78*_t81*(_t12*_t2*_t335*_t4 - _t340);
  const double _t367 = (_t168 * _t168);
  const double _t368 = (0.1e1 / (_t142 * _t142));
  const double _t369 = _t144*_t84;
  const double _t370 = (0.1e1 / 0.4e1)*_t369;
  const double _t371 = _t368*_t370;
  const double _t372 = _t148*_t256;
  const double _t373 = _t13*_t372;
  const double _t374 = -_t167 - _t331*_t373;
  const double _t375 = (_t374 * _t374);
  const double _t376 = _t368*_t369;
  const double _t377 = (0.1e1 / 0.16e2)*_t376;
  const double _t381 = _t380*_t90;
  const double _t382 = _t146*_t381;
  const double _t383 = _t379*_t382;
  const double _t384 = _t332*_t372;
  const double _t385 = _t366*_t372;
  const double _t386 = (0.1e1 / 0.6e1)*_t292;
  const double _t387 = _t145*_t386;
  const double _t388 = _t332*_t387;
  const double _t389 = (_t139 * _t139);
  const double _t390 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t391 = _t389*_t390;
  const double _t392 = _t388*_t391;
  const double _t393 = _t154*_t90;
  const double _t395 = _t393*_t394;
  const double _t396 = _t133*_t395;
  const double _t397 = _t146*_t396;
  const double _t398 = _t13*_t386;
  const double _t400 = _t149*_t399;
  const double _t401 = _t398*_t400;
  const double _t406 = _hc1[4]*_t317 + _hc1[7]*_t405;
  const double _t409 = _t159*_t46;
  const double _t410 = _t408*_t409;
  const double _t412 = _t163*_t411;
  const double _t413 = (0.35e2 / 0.54e2)*_t412;
  const double _t414 = _t13*_t413 + (0.1e1 / 0.12e2)*_t406*_t96 + (0.7e1 / 0.36e2)*_t410;
  const double _t415 = _t380*_t393;
  const double _t417 = _hc1[0]*_t416;
  const double _t418 = _t415*_t417;
  const double _t419 = (0.7e1 / 0.18e2)*_t418;
  const double _t421 = _t393*_t83;
  const double _t422 = _hc1[4]*_t157;
  const double _t423 = _t421*_t422;
  const double _t425 = _t149*_t424;
  const double _t426 = _t420*_t422;
  const double _t427 = (0.7e1 / 0.18e2)*_t417;
  const double _t428 = _t145*_t149;
  const double _t429 = _t427*_t428;
  const double _t430 = -_t13*_t419 + _t13*_t429 - _t420*_t423 + _t425*_t426;
  const double _t431 = _t13*_t383 - _t13*_t384 - _t13*_t385 + _t13*_t392 + _t13*_t397 - _t401 + _t414 + _t430;
  const double _t432 = -0.1e1 / 0.2e1*_t138*_t139*_t143*_t144*_t169 + _t140*_t332 + _t140*_t366 - 0.1e1 / 0.4e1*_t143*_t144*_t431*_t84 + _t367*_t371 + _t375*_t377;
  const double _t433 = -_t432;
  const double _t434 = _t174*_t433;
  const double _t435 = _t178*_t357;
  const double _t437 = _t100*_t176;
  const double _t438 = _t437*_t75;
  const double _t439 = _t436*_t438;
  const double _t440 = _t173*_t177;
  const double _t441 = _t132*_t440;
  const double _t442 = _t171*_t441;
  const double _t443 = 0.2e1*_t442;
  const double _t444 = _t318 + _t323 + _t327 + _t330 + _t434 + _t435 + _t439 + _t443;
  const double _t445 = (0.1e1 / (_t172 * _t172));
  const double _t446 = (_t171 * _t171);
  const double _t447 = 0.16e2*_t213;
  const double _t461 = _t199*_t212;
  const double _t463 = _t461*_t462;
  const double _t471 = _hc2[1]*_t336 + _hc2[2]*_t467 + _hc3[1]*_t469 + _hc3[2]*_t470;
  const double _t472 = _t205*_t471;
  const double _t477 = _t209*_t60;
  const double _t478 = _t204*_t477;
  const double _t479 = _t476*_t478;
  const double _t480 = -_hc4[5]*_t208 - _hc4[7]*_t108;
  const double _t481 = -_hc4[2]*_t208 - _hc4[5]*_t108;
  const double _t484 = _hc4[1]*_t483 + _hc4[4]*_t317 + _hc5[1]*_t317 + _hc5[2]*_t405;
  const double _t485 = -_t108*_t480 - _t208*_t481 + _t484;
  const double _t486 = _t209*_t61;
  const double _t487 = _t192*_t486*_t71;
  const double _t488 = _t462*_t487;
  const double _t489 = -0.4e1*_t485*_t57*_t61*_t71*na*nb + _t488*nb - 0.24e2*_t56*_t61*_t63*_t71*na*nb;
  const double _t490 = _t101*_t445*_t446*_t76*_t80 + 0.16e2*_t192*_t204*_t56*_t58*_t59*_t71*na*nb + 0.8e1*_t199*_t209*_t57*_t61*na*nb + 0.8e1*_t199*_t56*_t57*_t61*nb - _t203*_t472 - _t206*_t466 - _t206*_t475 + 0.8e1*_t209*_t57*_t61*_t71*nb - _t444 - _t447*nb + 0.4e1*_t460*_t56*_t57*_t61*na*nb - _t463*nb - _t479*nb - _t489;
  const double _t491 = _hc6[0]*_t490;
  const double _t512 = _t236*_t511;
  const double _t514 = _hc6[2]*_t105;
  const double _t515 = _t513*_t514;
  const double _t516 = _hc6[1]*_t235;
  const double _t517 = _t216*_t516;
  const double _t518 = _t445*_t446;
  const double _t520 = _t491 + _t512 + _t515 + 0.2e1*_t517 + _t518*_t519;
  const double _t523 = _t212*_t272;
  const double _t528 = _t206*_t272;
  const double _t529 = _t199*_t274;
  const double _t530 = _hc2[2]*_t111;
  const double _t531 = _hc3[2]*_t118;
  const double _t532 = _hc2[1]*_t321 - _hc3[1]*_t321 + _t239*_t530 + _t242*_t531;
  const double _t533 = _t205*_t532;
  const double _t534 = _t273*_t477;
  const double _t535 = _hc0[1]*_t321;
  const double _t536 = _hc0[2]*_t246 + _t325;
  const double _t537 = _t119*_t536;
  const double _t538 = _t239*_t324 + _t334;
  const double _t539 = -_t12*_t2*_t4*_t538 + _t318;
  const double _t540 = _hc0[2]*_t239 + _t325;
  const double _t541 = _t111*_t540;
  const double _t542 = _t535 + _t541;
  const double _t544 = _t113*_t543;
  const double _t545 = _t135*_t241;
  const double _t546 = _t133*_t545;
  const double _t548 = _t362*_t547;
  const double _t549 = _t133*_t548;
  const double _t562 = _t136*_t561;
  const double _t563 = -_t544 - _t546 - _t549 - _t562 + _t77*_t78*_t81*(-_t539 - _t542);
  const double _t564 = _t143*_t169;
  const double _t565 = _t139*_t144;
  const double _t566 = _t564*_t565;
  const double _t567 = (0.1e1 / 0.4e1)*_t253;
  const double _t568 = _t143*_t263;
  const double _t569 = _t565*_t568;
  const double _t570 = (0.1e1 / 0.4e1)*_t138;
  const double _t571 = _t169*_t377;
  const double _t572 = _t169*_t371;
  const double _t573 = (0.7e1 / 0.36e2)*_t418;
  const double _t574 = _t260*_t381;
  const double _t575 = (0.7e1 / 0.36e2)*_t417;
  const double _t576 = _t574*_t575;
  const double _t577 = _t83*_t90;
  const double _t578 = _t260*_t577;
  const double _t579 = _t422*_t578;
  const double _t582 = _t382*_t581;
  const double _t583 = _t372*_t563;
  const double _t584 = _t251*_t395;
  const double _t585 = _t146*_t584;
  const double _t586 = _t155*_t422;
  const double _t587 = _t255*_t424;
  const double _t588 = _t13*_t575;
  const double _t589 = _t145*_t255;
  const double _t590 = _t13*_t146;
  const double _t591 = _t255*_t399;
  const double _t592 = _t146*_t260;
  const double _t593 = _t13*_t592;
  const double _t594 = _t149*_t380;
  const double _t595 = _t387*_t391;
  const double _t596 = _t138*_t253;
  const double _t597 = -_t13*_t573 - _t13*_t576 + _t13*_t582 - _t13*_t583 + _t13*_t585 + _t13*_t595*_t596 - _t152*_t253 - _t155*_t423 - _t155*_t579 + _t414 + _t425*_t586 + _t428*_t588 + _t586*_t587 + _t588*_t589 - _t590*_t591 - _t593*_t594;
  const double _t598 = _t143*_t370;
  const double _t599 = -_t140*_t563 - _t141*_t253 + _t262*_t572 - _t263*_t571 + _t566*_t567 + _t569*_t570 + _t597*_t598;
  const double _t600 = _t174*_t599;
  const double _t601 = _t178*_t560;
  const double _t602 = _t132*_t265;
  const double _t603 = _t440*_t602;
  const double _t604 = _t250*_t440;
  const double _t605 = _t171*_t604;
  const double _t606 = _t103*_t445;
  const double _t607 = _t171*_t264;
  const double _t608 = _t606*_t607;
  const double _t609 = _t259*_t438;
  const double _t610 = _t132*_t609;
  const double _t611 = _hc0[5]*_t246 + _t328;
  const double _t612 = -_t108*_t611 + _t318;
  const double _t613 = _t535 + _t537 + _t600 + _t601 + _t603 + _t605 + _t608 + _t610 + _t612;
  const double _t614 = 0.8e1*_t192*_t204*_t56*_t58*_t59*_t71*na*nb + 0.8e1*_t192*_t273*_t56*_t58*_t59*_t71*na*nb + 0.4e1*_t199*_t209*_t57*_t61*na*nb + 0.4e1*_t199*_t56*_t57*_t61*na - _t203*_t478 - _t203*_t533 - _t203*_t534 - _t206*_t525 + 0.4e1*_t209*_t272*_t57*_t61*na*nb + 0.4e1*_t209*_t57*_t61*_t71*na + 0.4e1*_t209*_t57*_t61*_t71*nb - _t213*_t464 - _t214 + 0.4e1*_t272*_t56*_t57*_t61*nb - _t274*_t526 - _t461*_t524 - _t489 + 0.4e1*_t522*_t56*_t57*_t61*na*nb - _t523*_t524 - _t527*_t528 - _t527*_t529 + 0.4e1*_t56*_t57*_t61*_t71 - _t613;
  const double _t615 = _hc6[0]*_t614;
  const double _t616 = _t275*_t516;
  const double _t617 = _hc6[1]*_t286;
  const double _t618 = _t216*_t617;
  const double _t632 = _t236*_t631;
  const double _t633 = _t235*_t514;
  const double _t634 = _t286*_t633;
  const double _t636 = _hc0[1]*_t635;
  const double _t637 = _t246*_t536;
  const double _t638 = -_t252 - _t269*_t83;
  const double _t639 = (_t638 * _t638);
  const double _t641 = _hc0[1]*_t640;
  const double _t642 = _t239*_t540;
  const double _t643 = _t641 + _t642;
  const double _t644 = 0.2e1*_t545;
  const double _t657 = _t136*_t656;
  const double _t658 = _t251*_t548;
  const double _t659 = -_t251*_t644 - _t657 - _t658 + _t77*_t78*_t81*(-_t539 - _t643);
  const double _t660 = (_t262 * _t262);
  const double _t661 = -_t261 - _t373*_t638;
  const double _t662 = (_t661 * _t661);
  const double _t665 = _t382*_t664;
  const double _t666 = _t372*_t639;
  const double _t667 = _t372*_t659;
  const double _t668 = _t391*_t639;
  const double _t669 = _t387*_t668;
  const double _t670 = _t251*_t394*_t90;
  const double _t671 = _t592*_t670;
  const double _t672 = _t255*_t380;
  const double _t673 = _t260*_t672;
  const double _t674 = _t417*_t574;
  const double _t675 = (0.7e1 / 0.18e2)*_t674;
  const double _t676 = _t427*_t589;
  const double _t677 = -_t13*_t675 + _t13*_t676 - _t420*_t579 + _t426*_t587;
  const double _t678 = _t13*_t665 - _t13*_t666 - _t13*_t667 + _t13*_t669 + _t13*_t671 - _t398*_t673 + _t414 + _t677;
  const double _t679 = -0.1e1 / 0.2e1*_t139*_t143*_t144*_t253*_t263 + _t140*_t639 + _t140*_t659 - 0.1e1 / 0.4e1*_t143*_t144*_t678*_t84 + _t371*_t660 + _t377*_t662;
  const double _t680 = -_t679;
  const double _t681 = _t174*_t680;
  const double _t682 = _t178*_t655;
  const double _t683 = _t250*_t609;
  const double _t684 = 0.2e1*_t604;
  const double _t685 = _t265*_t684;
  const double _t686 = _t612 + _t636 + _t637 + _t681 + _t682 + _t683 + _t685;
  const double _t687 = (_t265 * _t265);
  const double _t690 = _t462*_t523;
  const double _t694 = _hc2[1]*_t640 + _hc2[2]*_t693 + _hc3[1]*_t692 + _hc3[2]*_t691;
  const double _t695 = _t205*_t694;
  const double _t697 = _t476*_t534;
  const double _t698 = _t101*_t445*_t687*_t76*_t80 + 0.16e2*_t192*_t273*_t56*_t58*_t59*_t71*na*nb - _t203*_t695 + 0.8e1*_t209*_t272*_t57*_t61*na*nb + 0.8e1*_t209*_t57*_t61*_t71*na + 0.8e1*_t272*_t56*_t57*_t61*na - _t274*_t476 - _t274*_t696 - _t447*na - _t489 + 0.4e1*_t56*_t57*_t61*_t689*na*nb - _t686 - _t690*nb - _t697*nb;
  const double _t699 = _hc6[0]*_t698;
  const double _t713 = _t236*_t712;
  const double _t715 = _t514*_t714;
  const double _t716 = 0.2e1*_t617;
  const double _t717 = _t445*_t687;
  const double _t718 = _t275*_t716 + _t519*_t717 + _t699 + _t713 + _t715;
  const double _t720 = _hc4[1]*_t17;
  const double _t721 = _t298*_t720;
  const double _t722 = _t161*_t721;
  const double _t723 = _t60*_t722;
  const double _t724 = _t204*_t723;
  const double _t725 = _t719*_t724;
  const double _t726 = (0.1e1 / 0.3e1)*_t725;
  const double _t727 = _hc4[2]*_t53;
  const double _t729 = _t727*_t728;
  const double _t731 = _hc4[5]*_t298;
  const double _t732 = _t730*_t731;
  const double _t733 = _t19*_t732;
  const double _t734 = _t721*_t86;
  const double _t735 = -_t155*_t733 - _t729 - 0.1e1 / 0.9e1*_t734;
  const double _t737 = _t411*_t61*_t721;
  const double _t738 = _t719*_t737;
  const double _t739 = -0.4e1*_t57*_t61*_t71*_t735*na*nb + _t736*_t738;
  const double _t740 = _t143*_t565;
  const double _t741 = _hc1[0]*_t95;
  const double _t742 = _t740*_t741;
  const double _t743 = _t138*_t742;
  const double _t744 = _hc1[4]*_t156;
  const double _t745 = _t155*_t744;
  const double _t746 = _t158*_t745 + _t165;
  const double _t747 = -0.1e1 / 0.12e2*_hc1[0]*_t15*_t154*_t77*_t81*_t86*_t90*_t92 + _t151 + _t746;
  const double _t748 = -_t747;
  const double _t749 = (0.5e1 / 0.192e3)*_t368;
  const double _t750 = _t145*_t293;
  const double _t751 = _t169*_t750;
  const double _t752 = _t598*_t748 + (0.1e1 / 0.48e2)*_t743 - _t749*_t751;
  const double _t753 = _t174*_t752;
  const double _t754 = _t173*_t295;
  const double _t755 = _t132*_t754;
  const double _t756 = _t295*_t75;
  const double _t757 = _t171*_t445;
  const double _t758 = _t756*_t757;
  const double _t759 = _t753 + (0.1e1 / 0.48e2)*_t755 - 0.1e1 / 0.48e2*_t758;
  const double _t760 = (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*nb - _t726*nb - _t739 - _t759;
  const double _t761 = _hc6[0]*_t760;
  const double _t762 = _t299*_t516;
  const double _t766 = _t236*_t765;
  const double _t767 = _hc6[1]*_t216;
  const double _t768 = _t289*_t767;
  const double _t770 = -_t633*_t769 + _t759 + _t761 + _t762 + _t766 - 0.5e1 / 0.18e2*_t768;
  const double _t771 = _t1*_t770 + _t300;
  const double _t773 = _t727*_t772;
  const double _t774 = -_t420*_t733 - 0.2e1 / 0.9e1*_t734 - _t773;
  const double _t776 = -0.4e1*_t57*_t61*_t71*_t774*na*nb + _t738*_t775;
  const double _t777 = _t149*_t387;
  const double _t778 = _t158*_t744;
  const double _t779 = (0.7e1 / 0.18e2)*_t164;
  const double _t780 = _t420*_t778 + _t779;
  const double _t781 = -0.1e1 / 0.6e1*_hc1[0]*_t15*_t154*_t77*_t81*_t86*_t90*_t92 + _t777 + _t780;
  const double _t782 = -_t781;
  const double _t783 = (0.5e1 / 0.96e2)*_t368;
  const double _t784 = _t598*_t782 + (0.1e1 / 0.24e2)*_t743 - _t751*_t783;
  const double _t785 = _t174*_t784;
  const double _t786 = (0.1e1 / 0.24e2)*_t755 - 0.1e1 / 0.24e2*_t758;
  const double _t787 = _t785 + _t786;
  const double _t788 = (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*nb - _t725*_t736 - _t776 - _t787;
  const double _t789 = _hc6[0]*_t788;
  const double _t790 = _t303*_t516;
  const double _t793 = _t236*_t792;
  const double _t795 = -_t633*_t794 - 0.5e1 / 0.9e1*_t768;
  const double _t796 = _t787 + _t789 + _t790 + _t793 + _t795;
  const double _t797 = _t273*_t723;
  const double _t798 = (0.1e1 / 0.3e1)*_t797;
  const double _t800 = _t253*_t742;
  const double _t801 = -0.1e1 / 0.12e2*_hc1[0]*_t15*_t260*_t77*_t81*_t86*_t90*_t92 + _t257 + _t746;
  const double _t802 = -_t801;
  const double _t803 = _t263*_t750;
  const double _t804 = _t598*_t802 - _t749*_t803 + (0.1e1 / 0.48e2)*_t800;
  const double _t805 = _t174*_t804;
  const double _t806 = _t250*_t754;
  const double _t807 = _t445*_t756;
  const double _t808 = _t265*_t807;
  const double _t809 = _t805 + (0.1e1 / 0.48e2)*_t806 - 0.1e1 / 0.48e2*_t808;
  const double _t810 = (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*na - _t739 - _t798*_t799 - _t809;
  const double _t811 = _hc6[0]*_t810;
  const double _t812 = _t299*_t617;
  const double _t815 = _t236*_t814;
  const double _t816 = _hc6[1]*_t275;
  const double _t817 = _t289*_t816;
  const double _t818 = _t286*_t514;
  const double _t819 = -_t769*_t818 + _t809 + _t811 + _t812 + _t815 - 0.5e1 / 0.18e2*_t817;
  const double _t820 = _t1*_t819 + _t300;
  const double _t821 = _t719*_t797;
  const double _t822 = _t255*_t387;
  const double _t823 = -0.1e1 / 0.6e1*_hc1[0]*_t15*_t260*_t77*_t81*_t86*_t90*_t92 + _t780 + _t822;
  const double _t824 = -_t823;
  const double _t825 = _t598*_t824 - _t783*_t803 + (0.1e1 / 0.24e2)*_t800;
  const double _t826 = _t174*_t825;
  const double _t827 = (0.1e1 / 0.24e2)*_t806 - 0.1e1 / 0.24e2*_t808;
  const double _t828 = _t826 + _t827;
  const double _t829 = (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71*na - _t736*_t821 - _t776 - _t828;
  const double _t830 = _hc6[0]*_t829;
  const double _t831 = _t303*_t617;
  const double _t833 = _t236*_t832;
  const double _t834 = -_t794*_t818 - 0.5e1 / 0.9e1*_t817;
  const double _t835 = _t828 + _t830 + _t831 + _t833 + _t834;
  const double _t842 = _t236*_t841;
  const double _t843 = _t309*_t633 + _t309*_t767 + _t842;
  const double _t846 = _t236*_t845;
  const double _t847 = _t312*_t633 + _t312*_t767 + _t846;
  const double _t851 = _t236*_t850;
  const double _t852 = _t309*_t816 + _t309*_t818 + _t851;
  const double _t855 = _t236*_t854;
  const double _t856 = _t312*_t816 + _t312*_t818 + _t855;
  const double _t861 = _t514*_t860;
  const double _t862 = _t858*_t861;
  const double _t863 = (_t144 * _t144);
  const double _t864 = _t445*_t863;
  const double _t866 = ((_hc1[0]) * (_hc1[0]));
  const double _t867 = _t407*_t51*_t866;
  const double _t868 = _t81*_t859*_t867;
  const double _t869 = _t368*_t868;
  const double _t870 = _t865*_t869;
  const double _t871 = _t864*_t870;
  const double _t872 = (0.1e1 / 0.768e3)*_t871;
  const double _t873 = (0.5e1 / 0.768e3)*_t98 + 0.5e1 / 0.768e3;
  const double _t874 = _t870*_t90;
  const double _t875 = _t173*_t874;
  const double _t876 = _hc6[1]*_t299;
  const double _t877 = -_t794*_t876;
  const double _t879 = _t407*_t727;
  const double _t880 = _t878*_t879;
  const double _t881 = (0.1e1 / 0.12e2)*_t880;
  const double _t882 = _t61*_t719;
  const double _t883 = _t881*_t882;
  const double _t885 = _t720*_t884;
  const double _t886 = _t161*_t885;
  const double _t887 = (0.1e1 / 0.6e1)*_t61;
  const double _t888 = _t719*_t887;
  const double _t889 = _t886*_t888;
  const double _t890 = _t872 + _t873*_t875 + _t883*nb - _t889*nb;
  const double _t891 = _hc6[0]*_t890 + (0.25e2 / 0.324e3)*_t862 - _t872 - _t873*_t875 + _t877;
  const double _t892 = _t1*_t891;
  const double _t893 = (0.1e1 / 0.384e3)*_t871;
  const double _t894 = (0.5e1 / 0.384e3)*_t98 + 0.5e1 / 0.384e3;
  const double _t895 = _hc6[1]*_t303;
  const double _t896 = _t289*_t895;
  const double _t897 = _t880*_t888;
  const double _t898 = _t61*_t886;
  const double _t899 = _t719*_t898;
  const double _t900 = (0.1e1 / 0.3e1)*_t899;
  const double _t901 = _t875*_t894 + _t893 + _t897*nb - _t900*nb;
  const double _t902 = _hc6[0]*_t901 + (0.25e2 / 0.162e3)*_t862 - _t875*_t894 + _t877 - _t893 - 0.5e1 / 0.18e2*_t896;
  const double _t903 = _t1*_t902;
  const double _t904 = (0.1e1 / 0.192e3)*_t871;
  const double _t905 = (0.5e1 / 0.192e3)*_t98 + 0.5e1 / 0.192e3;
  const double _t906 = (0.1e1 / 0.3e1)*_t882;
  const double _t907 = _t880*_t906;
  const double _t908 = -_t736*_t899 + _t875*_t905 + _t904 + _t907*nb;
  const double _t909 = _hc6[0]*_t908 + (0.25e2 / 0.81e2)*_t862 - _t875*_t905 - 0.10e2 / 0.9e1*_t896 - _t904;
  const double _t910 = _t840*_t861;
  const double _t913 = _t309*_t876 - _t910*_t912;
  const double _t914 = _t1*_t913;
  const double _t915 = _t844*_t861;
  const double _t916 = _t312*_t876 - _t912*_t915;
  const double _t917 = _t1*_t916;
  const double _t919 = _t309*_t895 - _t910*_t918;
  const double _t920 = _t312*_t895 - _t915*_t918;
  const double _t924 = _t861*_t923;
  const double _t926 = _t910*_t925;
  const double _t929 = _t861*_t928;
  const double d2F_dna2 = _t1*(_t444 + _t520) + 0.2e1*_t175 + 0.2e1*_t179 + 0.2e1*_t180 + 0.2e1*_t217 + 0.2e1*_t237 + _t315;
  const double d2F_dna_dnb = _t1*(_t613 + _t615 + _t616 + _t618 + _t632 + _t634) + _t175 + _t179 + _t180 + _t238 + _t266 + _t267 + _t268 + _t288 + _t315;
  const double d2F_dnb2 = _t1*(_t686 + _t718) + 0.2e1*_t266 + 0.2e1*_t267 + 0.2e1*_t268 + 0.2e1*_t276 + 0.2e1*_t287 + _t315;
  const double d2F_dna_dgaa = _t771;
  const double d2F_dna_dgab = _t1*_t796 + _t304;
  const double d2F_dna_dgbb = _t771;
  const double d2F_dnb_dgaa = _t820;
  const double d2F_dnb_dgab = _t1*_t835 + _t304;
  const double d2F_dnb_dgbb = _t820;
  const double d2F_dna_dta = _t1*_t843 + _t310;
  const double d2F_dna_dtb = _t1*_t847 + _t313;
  const double d2F_dnb_dta = _t1*_t852 + _t310;
  const double d2F_dnb_dtb = _t1*_t856 + _t313;
  const double d2F_dgaa2 = _t892;
  const double d2F_dgaa_dgab = _t903;
  const double d2F_dgaa_dgbb = _t892;
  const double d2F_dgab2 = _t1*_t909;
  const double d2F_dgab_dgbb = _t903;
  const double d2F_dgbb2 = _t892;
  const double d2F_dgaa_dta = _t914;
  const double d2F_dgaa_dtb = _t917;
  const double d2F_dgab_dta = _t1*_t919;
  const double d2F_dgab_dtb = _t1*_t920;
  const double d2F_dgbb_dta = _t914;
  const double d2F_dgbb_dtb = _t917;
  const double d2F_dta2 = _t1*_t924;
  const double d2F_dta_dtb = _t1*_t926;
  const double d2F_dtb2 = _t1*_t929;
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
#if _KMAX >= 3
  const double _t931 = _t12*_t6;
  const double _t932 = _t102*(0.3e1*_t79 - 0.3e1);
  const double _t933 = 0.48e2*nb;
  const double _t934 = _t184*_t456;
  const double _t935 = 0.3300e4*_t934;
  const double _t936 = _t186*_t69;
  const double _t937 = 0.2448e4*_t936;
  const double _t938 = _t188*_t67;
  const double _t939 = 0.1092e4*_t938;
  const double _t940 = _t190*_t65;
  const double _t941 = 0.360e3*_t940;
  const double _t942 = _t194*_t62;
  const double _t943 = _t195*_t64;
  const double _t944 = 0.1320e4*_t70/pow(_t1, 0.13e2);
  const double _t945 = _t196*_t66;
  const double _t946 = _t197*_t68;
  const double _t947 = 0.12e2*_t192 + 0.168e3*_t942 + 0.660e3*_t943 + _t944 + 0.1680e4*_t945 + 0.3420e4*_t946;
  const double _t948 = 0.24e2*na;
  const double _t949 = _t948*nb;
  const double _t951 = _t933*na;
  const double _t953 = _t57*nb;
  const double _t954 = 0.12e2*_t953;
  const double _t955 = _t71*_t954;
  const double _t956 = 0.24e2*_t953;
  const double _t959 = 0.6e1*_t192;
  const double _t960 = 0.6e1*na - 0.6e1*nb;
  const double _t961 = -_t63*_t960;
  const double _t962 = _t959 + _t961;
  const double _t963 = -_t63*_t960;
  const double _t964 = 0.4e1*na - 0.4e1*nb;
  const double _t965 = -_t192*_t964;
  const double _t966 = -_t964;
  const double _t967 = _t192*_t966;
  const double _t969 = _t210 - 0.8e1*nb;
  const double _t970 = -_t192*_t969 + _t459;
  const double _t971 = _t954*na;
  const double _t972 = _t955*na;
  const double _t977 = 0.72e2*na*nb;
  const double _t978 = _t63*_t71;
  const double _t980 = _t482*_t5;
  const double _t983 = -_t959;
  const double _t984 = 0.6e1*_t63;
  const double _t985 = _t8*_t984;
  const double _t986 = _t983 + _t985;
  const double _t987 = -_t986;
  const double _t994 = (0.4e1 / 0.9e1)*_t316;
  const double _t1013 = (0.1e1 / 0.27e2)*_t316;
  const double _t1018 = (0.1e1 / 0.6e1)*_t111;
  const double _t1021 = _t361*_t364;
  const double _t1024 = (0.1e1 / (_t114 * _t114 * _t114));
  const double _t1025 = _t1024*(_t120 * _t120 * _t120);
  const double _t1026 = (0.8e1 / 0.27e2)*_t122;
  const double _t1027 = _t115*my_piecewise3(_t26, _t987, 0);
  const double _t1028 = _t347*_t552;
  const double _t1029 = my_piecewise3(_t24, 0, _t1025*_t1026 + _t1027*_t123 - _t1028*_t123);
  const double _t1030 = _t126*my_piecewise3(_t38, _t986, 0);
  const double _t1031 = (0.1e1 / (_t125 * _t125 * _t125));
  const double _t1032 = _t1031*(_t127 * _t127 * _t127);
  const double _t1033 = (0.8e1 / 0.27e2)*_t129;
  const double _t1034 = _t350*_t557;
  const double _t1035 = my_piecewise3(_t37, 0, _t1030*_t130 + _t1032*_t1033 - _t1034*_t130);
  const double _t1036 = (0.3e1 / 0.2e1)*_t1029 + (0.3e1 / 0.2e1)*_t1035;
  const double _t1041 = (0.1e1 / 0.6e1)*_t46;
  const double _t1061 = (0.7e1 / 0.12e2)*_t416;
  const double _t1064 = _t13*_t145;
  const double _t1082 = _t13*_t379;
  const double _t1084 = _t154*_t394;
  const double _t1085 = _t1084*_t133;
  const double _t1087 = (0.1e1 / 0.216e3)*_t404;
  const double _t1088 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1089 = _t1088*_t13;
  const double _t1108 = _t232*_t497;
  const double _t1109 = (0.20e2 / 0.3e1)*_t229;
  const double _t1110 = _t498*_t500;
  const double _t1111 = _t1110*_t230;
  const double _t1112 = (0.40e2 / 0.9e1)*_t48;
  const double _t1113 = (0.10e2 / 0.27e2)*_t222;
  const double _t1114 = (0.10e2 / 0.3e1)*_t222;
  const double _t1115 = my_piecewise3(_t24, 0, -_t1025*_t1113 + _t1027*_t223 + _t1028*_t1114);
  const double _t1116 = (0.10e2 / 0.27e2)*_t226;
  const double _t1117 = (0.10e2 / 0.3e1)*_t226;
  const double _t1118 = my_piecewise3(_t37, 0, _t1030*_t227 - _t1032*_t1116 + _t1034*_t1117);
  const double _t1119 = _t234*_t53/(_t49 * _t49 * _t49 * _t49);
  const double _t1120 = _t1119*_t230;
  const double _t1121 = _t1120*_t498;
  const double _t1122 = (0.154e3 / 0.27e2)*_t1089;
  const double _t1127 = (0.40e2 / 0.9e1)*_t54;
  const double _t1128 = 0.16e2*nb;
  const double _t1130 = 0.144e3*_t936;
  const double _t1131 = 0.84e2*_t938;
  const double _t1132 = 0.40e2*_t940;
  const double _t1133 = 0.1100e4*_t934;
  const double _t1134 = 0.4e1*_t192;
  const double _t1135 = _t1134 + 0.24e2*_t942 + 0.60e2*_t943 - _t944 + 0.112e3*_t945 + 0.180e3*_t946;
  const double _t1137 = _t462*nb;
  const double _t1139 = 0.32e2*_t202;
  const double _t1140 = _t193 + _t961;
  const double _t1141 = _t1134*_t8;
  const double _t1145 = _t474*(_t192*_t966 - _t521 - _t965);
  const double _t1146 = _t476*nb;
  const double _t1148 = -_t193 + _t985;
  const double _t1149 = -_t1148;
  const double _t1180 = _t361*_t547;
  const double _t1182 = 0.2e1*_t133;
  const double _t1183 = 0.2e1*_t561;
  const double _t1184 = -0.5e1 / 0.2e1*_t245 - 0.5e1 / 0.2e1*_t249;
  const double _t1185 = _t115*my_piecewise3(_t26, _t1149, 0);
  const double _t1186 = _t550*_t552;
  const double _t1187 = (0.4e1 / 0.9e1)*_t122;
  const double _t1188 = _t1024*_t1026;
  const double _t1189 = _t247*_t344;
  const double _t1190 = _t247*_t343;
  const double _t1191 = _t1190*_t347;
  const double _t1192 = my_piecewise3(_t24, 0, _t1185*_t123 - _t1186*_t1187 + _t1188*_t1189 - _t1191*_t346);
  const double _t1193 = _t126*my_piecewise3(_t38, _t1148, 0);
  const double _t1194 = _t555*_t557;
  const double _t1195 = (0.4e1 / 0.9e1)*_t129;
  const double _t1196 = _t243*_t352;
  const double _t1197 = _t1196*_t350;
  const double _t1198 = _t1031*_t1033;
  const double _t1199 = _t243*_t353;
  const double _t1200 = my_piecewise3(_t37, 0, _t1193*_t130 - _t1194*_t1195 - _t1197*_t355 + _t1198*_t1199);
  const double _t1201 = (0.3e1 / 0.2e1)*_t1192 + (0.3e1 / 0.2e1)*_t1200;
  const double _t1229 = (0.1e1 / 0.2e1)*_t245 + (0.1e1 / 0.2e1)*_t249;
  const double _t1234 = 0.2e1*_t560;
  const double _t1235 = _t132*_t259;
  const double _t1241 = (0.40e2 / 0.9e1)*_t229;
  const double _t1242 = _t500*_t622;
  const double _t1243 = _t1242*_t230;
  const double _t1244 = _t232*_t625;
  const double _t1245 = -0.3e1*_t280 - 0.3e1*_t282;
  const double _t1246 = (0.40e2 / 0.9e1)*_t630;
  const double _t1247 = (0.20e2 / 0.9e1)*_t222;
  const double _t1248 = _t1024*_t1113;
  const double _t1249 = my_piecewise3(_t24, 0, _t1185*_t223 + _t1186*_t1247 - _t1189*_t1248 + _t1191*_t493);
  const double _t1250 = (0.20e2 / 0.9e1)*_t226;
  const double _t1251 = _t1031*_t1116;
  const double _t1252 = my_piecewise3(_t37, 0, _t1193*_t227 + _t1194*_t1250 + _t1197*_t495 - _t1199*_t1251);
  const double _t1254 = 0.2e1*_t631;
  const double _t1256 = _t235*_t286;
  const double _t1262 = _t192*_t969 + _t688;
  const double _t1274 = -0.2e1*_t649 - 0.2e1*_t654;
  const double _t1276 = _t193 + _t985;
  const double _t1277 = _t115*my_piecewise3(_t26, -_t1276, 0);
  const double _t1278 = _t1190*_t550;
  const double _t1279 = _t552*_t645;
  const double _t1280 = _t120*_t647;
  const double _t1281 = my_piecewise3(_t24, 0, -_t1187*_t1278 + _t1188*_t1280 + _t123*_t1277 - _t1279*_t346);
  const double _t1282 = _t126*my_piecewise3(_t38, _t1276, 0);
  const double _t1283 = _t1196*_t555;
  const double _t1284 = _t127*_t650;
  const double _t1285 = _t557*_t652;
  const double _t1286 = my_piecewise3(_t37, 0, -_t1195*_t1283 + _t1198*_t1284 + _t1282*_t130 - _t1285*_t355);
  const double _t1287 = (0.3e1 / 0.2e1)*_t1281 + (0.3e1 / 0.2e1)*_t1286;
  const double _t1293 = _t260*_t380;
  const double _t1295 = _t13*_t664;
  const double _t1299 = _t250*_t259;
  const double _t1304 = _t232*_t703;
  const double _t1305 = (0.20e2 / 0.9e1)*_t229;
  const double _t1306 = _t1242*_t284;
  const double _t1307 = -0.2e1*_t701 - 0.2e1*_t702;
  const double _t1308 = _t1245*_t622;
  const double _t1309 = _t1112*_t1242;
  const double _t1310 = my_piecewise3(_t24, 0, _t1247*_t1278 - _t1248*_t1280 + _t1277*_t223 + _t1279*_t493);
  const double _t1311 = my_piecewise3(_t37, 0, _t1250*_t1283 - _t1251*_t1284 + _t1282*_t227 + _t1285*_t495);
  const double _t1315 = 0.48e2*na;
  const double _t1316 = _t57*_t948;
  const double _t1317 = _t961 + _t983;
  const double _t1318 = _t959 + _t985;
  const double _t1319 = -_t1318;
  const double _t1323 = _t115*my_piecewise3(_t26, _t1319, 0);
  const double _t1324 = _t1024*(_t247 * _t247 * _t247);
  const double _t1325 = _t1190*_t645;
  const double _t1326 = my_piecewise3(_t24, 0, _t1026*_t1324 + _t123*_t1323 - _t123*_t1325);
  const double _t1327 = _t1031*(_t243 * _t243 * _t243);
  const double _t1328 = _t126*my_piecewise3(_t38, _t1318, 0);
  const double _t1329 = _t1196*_t652;
  const double _t1330 = my_piecewise3(_t37, 0, _t1033*_t1327 + _t130*_t1328 - _t130*_t1329);
  const double _t1331 = (0.3e1 / 0.2e1)*_t1326 + (0.3e1 / 0.2e1)*_t1330;
  const double _t1344 = (0.20e2 / 0.3e1)*_t283;
  const double _t1345 = my_piecewise3(_t24, 0, -_t1113*_t1324 + _t1114*_t1325 + _t1323*_t223);
  const double _t1346 = my_piecewise3(_t37, 0, -_t1116*_t1327 + _t1117*_t1329 + _t1328*_t227);
  const double _t1349 = _t71*_t736;
  const double _t1351 = (0.1e1 / 0.3e1)*_t799;
  const double _t1352 = _t199*_t202;
  const double _t1377 = _t17*_t86;
  const double _t1378 = (0.1e1 / 0.9e1)*_t1377;
  const double _t1379 = _t1378*_t298;
  const double _t1380 = _t53*_t728;
  const double _t1381 = _t19*_t298*_t730;
  const double _t1382 = _t1381*_t155;
  const double _t1383 = _t1137*_t192*_t71;
  const double _t1385 = _t71*_t775;
  const double _t1389 = _t407*_t54;
  const double _t1390 = (0.220e3 / 0.81e2)*_t1389;
  const double _t1391 = -0.40e2 / 0.27e2*_t156*_t230*_t231*_t51*_t52;
  const double _t1392 = _t1108*_t19;
  const double _t1393 = (0.5e1 / 0.18e2)*_t19;
  const double _t1403 = (0.10e2 / 0.9e1)*_t289;
  const double _t1408 = _t719*_t736;
  const double _t1414 = (0.2e1 / 0.9e1)*_t1377;
  const double _t1415 = _t1414*_t298;
  const double _t1416 = _t53*_t772;
  const double _t1417 = _t1381*_t420;
  const double _t1419 = (0.440e3 / 0.81e2)*_t1389;
  const double _t1420 = _t19*_t838;
  const double _t1421 = -0.80e2 / 0.27e2*_t156*_t50*_t51*_t52;
  const double _t1424 = _t71*nb;
  const double _t1425 = _t202*_t272;
  const double _t1446 = _t1244*_t19;
  const double _t1462 = -0.40e2 / 0.27e2*_t156*_t231*_t284*_t51*_t52;
  const double _t1478 = _t1304*_t19;
  const double _t1487 = (0.10e2 / 0.9e1)*_t306;
  const double _t1488 = _t1487*_t840;
  const double _t1490 = (0.10e2 / 0.9e1)*_t230;
  const double _t1491 = _t837*_t840;
  const double _t1492 = _t836*_t837;
  const double _t1493 = (0.5e1 / 0.9e1)*_t497;
  const double _t1494 = _t305*_t499;
  const double _t1495 = _t1494*_t838;
  const double _t1496 = _t1495*_t498;
  const double _t1497 = _t1487*_t844;
  const double _t1498 = _t228*_t44;
  const double _t1499 = _t837*_t844;
  const double _t1500 = _t282*_t33;
  const double _t1501 = _t1495*_t622;
  const double _t1502 = (0.5e1 / 0.9e1)*_t625;
  const double _t1503 = _t837*_t853;
  const double _t1505 = (0.10e2 / 0.9e1)*_t284;
  const double _t1506 = (0.5e1 / 0.9e1)*_t703;
  const double _t1507 = _t1494*_t622*_t848;
  const double _t1508 = (0.1e1 / (_t80 * _t80));
  const double _t1509 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1524 = (0.1e1 / 0.512e3)*_t124 + (0.1e1 / 0.512e3)*_t131;
  const double _t1546 = _t858*_t860;
  const double _t1547 = (0.25e2 / 0.324e3)*_t1546;
  const double _t1561 = (0.1e1 / 0.256e3)*_t124 + (0.1e1 / 0.256e3)*_t131;
  const double _t1574 = (0.1e1 / 0.128e3)*_t124 + (0.1e1 / 0.128e3)*_t131;
  const double _t1594 = (0.1e1 / 0.512e3)*_t245 + (0.1e1 / 0.512e3)*_t249;
  const double _t1612 = (0.1e1 / 0.256e3)*_t245 + (0.1e1 / 0.256e3)*_t249;
  const double _t1621 = (0.1e1 / 0.128e3)*_t245 + (0.1e1 / 0.128e3)*_t249;
  const double _t1652 = _t840*_t844;
  const double _t1653 = _t1652*_t921;
  const double _t1692 = _t46*_t857;
  const double _t1693 = (0.125e3 / 0.972e3)*_t1692;
  const double _t1702 = (0.125e3 / 0.486e3)*_t1692;
  const double _t1707 = (0.125e3 / 0.243e3)*_t1692;
  const double _t1709 = (0.50e2 / 0.81e2)*_t911;
  const double _t1710 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t19;
  const double _t930 = (0.2e1 / 0.3e1)*_hc0[4]*_t316;
  const double _t950 = _t212*_t460;
  const double _t952 = _t192*_t199*_t486;
  const double _t957 = _t199*_t206;
  const double _t958 = _t478*_t956;
  const double _t968 = _t203*_t205;
  const double _t973 = (0.1e1 / 0.27e2)*_hc4[5];
  const double _t974 = _t60*(_t107*((0.1e1 / 0.36e2)*_hc4[7]*_t107 + _t207*_t973) + _t207*((0.4e1 / 0.81e2)*_hc4[2]*_t207 + _t107*_t973) + _t484);
  const double _t975 = _t204*_t974;
  const double _t976 = _t471*_t477;
  const double _t979 = _t206*_t978;
  const double _t981 = _hc0[4]*_t980;
  const double _t982 = -_t981;
  const double _t988 = _hc0[5]*_t317;
  const double _t989 = -_hc0[8]*_t108;
  const double _t990 = _hc0[6]*_t119 + _t989;
  const double _t991 = -_hc0[6]*_t108;
  const double _t992 = _hc0[7]*_t317;
  const double _t993 = -_hc0[9]*_t108;
  const double _t995 = (_t331 * _t331 * _t331);
  const double _t996 = (0.1e1 / (_t142 * _t142 * _t142));
  const double _t997 = _hc0[4]*_t994;
  const double _t998 = -0.1e1 / 0.18e2*_t333;
  const double _t999 = _hc0[5]*_t111;
  const double _t1000 = -0.4e1*_t342 - 0.2e1*_t359 - 0.2e1*_t365 + _t77*_t78*_t81*(_t12*_t2*_t4*(_t998 + (0.1e1 / 0.3e1)*_t999) - 0.2e1*_t337 - 0.2e1*_t339 - _t997);
  const double _t1001 = _t368*_t565;
  const double _t1002 = _t1001*_t138;
  const double _t1003 = _t13*_t777;
  const double _t1004 = _t13*_t779 + _t160*_t420;
  const double _t1005 = _t1003 + _t1004 - _t13*_t386*_t415;
  const double _t1006 = _t370*_t996;
  const double _t1007 = _t1006*_t367;
  const double _t1008 = _t369*_t996;
  const double _t1009 = (0.1e1 / 0.16e2)*_t375;
  const double _t1010 = _t1008*_t1009;
  const double _t1011 = -_t107*_t335 + _t340;
  const double _t1012 = -0.2e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1014 = _hc0[7]*_t1013;
  const double _t1015 = -0.1e1 / 0.216e3*_hc0[9]*_t12*_t2*_t4;
  const double _t1016 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t1017 = _hc0[6]*_t111;
  const double _t1019 = -0.1e1 / 0.36e2*_hc0[8]*_t12*_t2*_t4;
  const double _t1020 = _t113*_t135;
  const double _t1022 = _t133*_t362;
  const double _t1023 = _t362*_t363;
  const double _t1037 = _hc0[0]*_t82/pow(_t75, 0.6e1);
  const double _t1038 = _t1037*_t364;
  const double _t1039 = -0.3e1*_t1011*_t341 - 0.3e1*_t1020*_t358 - 0.3e1*_t1021*_t113 - _t1022*(-0.2e1*_t349 - 0.2e1*_t356) - 0.2e1*_t1023*_t358 + _t1036*_t136 - _t1038*(-0.5e1 / 0.2e1*_t124 - 0.5e1 / 0.2e1*_t131) + _t77*_t78*_t81*(-_hc0[1]*_t962 - _t111*(_hc0[2]*_t336 + _t107*(-0.1e1 / 0.6e1*_t1017 - _t1019) + _t111*(_hc0[3]*_t111 + _t991) + _t988) + _t12*_t2*_t4*(_t1014 + _t1018*(_t1017 + _t989) + _t107*(-_t1015 - _t1016*_t111) + _t324*_t336) + _t2*_t4*_t86*(-_t1012 - 0.4e1 / 0.9e1*_t999) - 0.2e1*_t336*_t338 - _t982);
  const double _t1040 = (0.7e1 / 0.9e1)*_t418;
  const double _t1042 = _t381*_t386;
  const double _t1043 = _t1042*_t379;
  const double _t1044 = _t148*_t388;
  const double _t1045 = _t148*_t387;
  const double _t1046 = _t1045*_t366;
  const double _t1047 = (0.1e1 / 0.3e1)*_t292;
  const double _t1048 = _t1047*_t145;
  const double _t1049 = _t332*_t391;
  const double _t1050 = _t1048*_t1049;
  const double _t1051 = _t386*_t396;
  const double _t1052 = _t1041*_t422;
  const double _t1053 = (0.7e1 / 0.9e1)*_t417;
  const double _t1054 = _t1053*_t428;
  const double _t1055 = _t1047*_t400;
  const double _t1056 = (0.35e2 / 0.27e2)*_t412;
  const double _t1057 = _t1056*_t13 + (0.1e1 / 0.6e1)*_t406*_t96 + (0.7e1 / 0.18e2)*_t410;
  const double _t1058 = _t379*_t577;
  const double _t1059 = _t20*_t46*_t744;
  const double _t1060 = _t379*_t381;
  const double _t1062 = _hc1[0]*_t13;
  const double _t1063 = _t1061*_t1062;
  const double _t1065 = _t1064*(_t139 * _t139 * _t139)/(_t84 * _t84 * _t84 * _t84);
  const double _t1066 = (0.1e1 / 0.2e1)*_t1065*_t292;
  const double _t1067 = _t1049*_t424;
  const double _t1068 = _t422*_t47;
  const double _t1069 = _t13*_t406;
  const double _t1070 = _t1069*_t87;
  const double _t1071 = _t1070*_t145*_t148;
  const double _t1072 = _t341*_t393;
  const double _t1073 = _t1049*_t1064;
  const double _t1074 = (0.7e1 / 0.6e1)*_t417;
  const double _t1075 = _hc1[4]*_t408*_t46;
  const double _t1076 = _t1075*_t425;
  const double _t1077 = _t1062*_t15*_t411;
  const double _t1078 = _t1077*_t428;
  const double _t1079 = _t148*_t292;
  const double _t1080 = (0.1e1 / 0.4e1)*_t1079;
  const double _t1081 = _t1080*_t13*_t399;
  const double _t1083 = _t1079*_t380;
  const double _t1086 = _t1079*_t13;
  const double _t1090 = _t1061*_t1069*_t94 + (0.35e2 / 0.36e2)*_t1089*_t409 - 0.1e1 / 0.12e2*_t13*_t15*_t81*_t86*_t89*_t90*_t92*(-_hc1[4]*_t980 - 0.2e1 / 0.27e2*_hc1[7]*_t156*_t403 + _t12*_t2*_t4*(-_hc1[7]*_t1013 - _hc1[9]*_t1087)) + (0.455e3 / 0.162e3)*_t13*_t162*_t858;
  const double _t1091 = _t171*_t606;
  const double _t1092 = _t436*_t437;
  const double _t1093 = _t132*_t438;
  const double _t1094 = (0.1e1 / 0.2e1)*_t369;
  const double _t1095 = (0.1e1 / (_t172 * _t172 * _t172));
  const double _t1096 = _t103*_t1095;
  const double _t1097 = _t1096*_t446;
  const double _t1098 = _t177*_t518;
  const double _t1099 = _t170*_t606;
  const double _t1100 = _t153*_t438;
  const double _t1101 = _t357*_t440;
  const double _t1102 = 0.3e1*_t171;
  const double _t1103 = _t176*_t291;
  const double _t1104 = _t1103*_t436;
  const double _t1105 = _hc0[1]*_t987 + _t1036*_t178 - _t108*(_hc0[5]*_t322 - _t108*(_hc0[8]*_t119 + _t993) + _t119*_t990 + _t992) + _t1091*_t432 + _t1092*((0.1e1 / 0.2e1)*_t124 + (0.1e1 / 0.2e1)*_t131) + _t1093*_t378 - _t1097*(-_t1094*_t564 + 0.2e1*_t141) - 0.3e1*_t1098*_t132 + 0.2e1*_t1099*_t433 + 0.2e1*_t1100*_t357 + _t1101*_t1102 + _t1102*_t1104 + _t119*(_hc0[2]*_t322 - _t108*_t990 + _t119*(_hc0[3]*_t119 + _t991) + _t988) + _t174*(-_t1000*_t141 - 0.3e1 / 0.4e1*_t1002*_t367 - 0.3e1 / 0.16e2*_t1002*_t375 - _t1005*_t1007 - _t1005*_t1010 - _t1010*_t168 - _t1039*_t140 + (0.3e1 / 0.4e1)*_t138*_t139*_t143*_t144*_t431 + (0.3e1 / 0.4e1)*_t139*_t143*_t144*_t169*_t332 + (0.3e1 / 0.4e1)*_t139*_t143*_t144*_t169*_t366 - _t140*_t995 - _t141*_t366 + (0.1e1 / 0.4e1)*_t143*_t144*_t84*((0.1e1 / 0.6e1)*_hc1[0]*_t1000*_t13*_t138*_t15*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t133*_t134*_t15*_t379*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t133*_t15*_t154*_t360*_t363*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t134*_t15*_t154*_t358*_t81*_t86*_t90*_t92 + (0.7e1 / 0.6e1)*_hc1[0]*_t13*_t138*_t139*_t147*_t15*_t154*_t161*_t77*_t81*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t138*_t15*_t366*_t389*_t390*_t81*_t86*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t332*_t81*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t366*_t81*_t89*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t15*_t154*_t332*_t389*_t390*_t77*_t81*_t86*_t92 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t15*_t154*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t332*_t389*_t390*_t81*_t86*_t89*_t92*(-0.2e1*_t137 + _t77*_t78*_t81*(-0.2e1*_t112 - _t315)) + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t389*_t390*_t81*_t86*_t89*_t92*_t995 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t77*_t81*_t86*_t90*_t92*(-_t1029 - _t1035) + (0.1e1 / 0.4e1)*_hc1[4]*_t13*_t138*_t139*_t147*_t154*_t156*_t46*_t77*_t78*_t81 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t139*_t147*_t156*_t332*_t46*_t78*_t81*_t89 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t139*_t147*_t156*_t366*_t46*_t78*_t81*_t89 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t154*_t407*_t46*_t77*_t78*_t81*_t90 - _t1000*_t152 - _t1039*_t373 - _t1058*_t1059 - _t1059*_t1072 - _t1060*_t1063 - _t1063*_t396 - _t1066*_t995 - _t1067*_t1068 - _t1071*_t570 - _t1073*_t1074 - 0.7e1 / 0.12e2*_t1076 - 0.35e2 / 0.18e2*_t1078 - _t1081*_t332 - _t1081*_t366 - _t1082*_t1083*_t570 - _t1085*_t1086*_t570 - _t1090 + (0.1e1 / 0.4e1)*_t13*_t15*_t154*_t406*_t77*_t81*_t86*_t90*_t92 - _t152*_t366 - _t373*_t995) + (0.1e1 / 0.2e1)*_t144*_t168*_t368*_t431*_t84 - 0.1e1 / 0.4e1*_t144*_t169*_t368*_t431*_t84 + (0.1e1 / 0.64e2)*_t144*(_t374 * _t374 * _t374)*_t84*_t996 - _t431*_t571 - _t571*(-_t1040*_t13 - _t1041*_t423 + _t1043*_t13 - _t1044*_t13 - _t1046*_t13 + _t1050*_t13 + _t1051*_t13 + _t1052*_t425 + _t1054*_t13 - _t1055*_t13 + _t1057)) + 0.2e1*_t322*_t326 + _t329*_t994 + 0.3e1*_t433*_t441 + _t982;
  const double _t1106 = -_hc4[6]*_t208 - _hc4[8]*_t108;
  const double _t1107 = _t192*_t485*_t61*_t71*_t949 + 0.96e2*_t194*_t211*_t719*nb - 0.72e2*_t209*_t61*_t63*_t71*na*nb - 0.4e1*_t57*_t61*_t71*na*nb*(-0.140e3 / 0.81e2*_hc4[1]*_t18*_t411 - _hc4[4]*_t980 - _hc5[1]*_t980 - _hc5[2]*_t403*_t772 - 0.1e1 / 0.36e2*_hc5[3]*_t63*_t730 - _t108*(_hc4[5]*_t483 + _hc4[7]*_t317 - _t108*(-_hc4[8]*_t208 - _hc4[9]*_t108) - _t1106*_t208) + (0.28e2 / 0.27e2)*_t14*_t15*_t16*_t161*_t481 + (0.4e1 / 0.9e1)*_t2*_t4*_t480*_t86 - _t208*(_hc4[2]*_t483 + _hc4[5]*_t317 - _t108*_t1106 - _t208*(-_hc4[3]*_t208 - _hc4[6]*_t108)));
  const double _t1123 = _hc6[3]*_t105;
  const double _t1124 = _hc6[1]*_t511;
  const double _t1125 = 0.3e1*_t216;
  const double _t1126 = _hc6[2]*_t513;
  const double _t1129 = 0.32e2*_t487;
  const double _t1136 = 0.8e1*_t205*_t57*_t71;
  const double _t1138 = _t192*_t272*_t486;
  const double _t1142 = _hc3[2]*_t242;
  const double _t1143 = _hc2[2]*_t239;
  const double _t1144 = _t273*_t974;
  const double _t1147 = _t274*_t978;
  const double _t1150 = _hc0[3]*_t246 + _t991;
  const double _t1151 = _hc0[6]*_t246 + _t989;
  const double _t1152 = -_t108*_t1151;
  const double _t1153 = _hc0[2]*_t321 + _t988;
  const double _t1154 = -_t108*(_hc0[8]*_t246 + _t993) + _t992;
  const double _t1155 = _t1001*_t253;
  const double _t1156 = (0.1e1 / 0.4e1)*_t569;
  const double _t1157 = _hc0[1]*_t1141;
  const double _t1158 = _hc0[5]*_t239;
  const double _t1159 = -_t12*_t2*_t4*((0.1e1 / 0.3e1)*_t1158 + _t998) + _t997;
  const double _t1160 = -0.2e1*_t544 - 0.2e1*_t546 - 0.2e1*_t549 - 0.2e1*_t562 + _t77*_t78*_t81*(-_t1157 - _t1159 - 0.2e1*_t541);
  const double _t1161 = (0.1e1 / 0.2e1)*_t138;
  const double _t1162 = (0.1e1 / 0.16e2)*_t1008;
  const double _t1163 = _t1162*_t263;
  const double _t1164 = _t13*_t822;
  const double _t1165 = _t1004 - _t1042*_t13*_t260 + _t1164;
  const double _t1166 = (0.1e1 / 0.64e2)*_t1008;
  const double _t1167 = (0.1e1 / 0.2e1)*_t563;
  const double _t1168 = (0.1e1 / 0.8e1)*_t263;
  const double _t1169 = _t1168*_t169;
  const double _t1170 = _t169*_t262;
  const double _t1171 = _t1001*_t1170;
  const double _t1172 = -_t107*_t538 + _t318;
  const double _t1173 = 0.2e1*_t1172 + 0.2e1*_t542;
  const double _t1174 = -0.1e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1175 = _hc0[6]*_t239;
  const double _t1176 = _t1175 + _t989;
  const double _t1177 = _t1014 + _t107*(-_t1015 - _t1016*_t239);
  const double _t1178 = _hc0[3]*_t239 + _t991;
  const double _t1179 = _t107*(-_t1019 - 0.1e1 / 0.6e1*_t1175);
  const double _t1181 = _t113*_t1180;
  const double _t1202 = -_t1011*_t543 - _t1020*_t1183 - _t1021*_t241 - _t1022*(-0.2e1*_t554 - 0.2e1*_t559) - _t1023*_t561 - _t1038*_t1184 - _t1173*_t341 - _t1181*_t1182 + _t1201*_t136 - _t358*_t545 - _t358*_t548 + _t77*_t78*_t81*(-_hc0[1]*_t1140 - _t111*(_t111*_t1178 + _t1153 + _t1179) + _t12*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t192*_t8 + _t1018*_t1176 + _t1177) + _t2*_t4*_t86*(-0.2e1 / 0.9e1*_t1158 - _t1174) + _t2*_t4*_t86*(-_t1174 - 0.2e1 / 0.9e1*_t999) - _t321*_t338 - _t336*_t540 - _t982);
  const double _t1203 = _t263*_t377;
  const double _t1204 = _t262*_t371;
  const double _t1205 = _t597*_t740;
  const double _t1206 = _t1042*_t581;
  const double _t1207 = _t1045*_t563;
  const double _t1208 = _t386*_t584;
  const double _t1209 = _t398*_t594;
  const double _t1210 = _t1209*_t260;
  const double _t1211 = _t391*_t596;
  const double _t1212 = _t1048*_t1211;
  const double _t1213 = _t168*_t371;
  const double _t1214 = (0.1e1 / 0.6e1)*_t1070;
  const double _t1215 = (0.1e1 / 0.12e2)*_t1070;
  const double _t1216 = _t1075*_t587;
  const double _t1217 = _t1077*_t589;
  const double _t1218 = (0.1e1 / 0.2e1)*_t253;
  const double _t1219 = _t1065*_t292;
  const double _t1220 = -0.2e1*_t252 + _t77*_t78*_t81*(-0.2e1*_t240 - _t315);
  const double _t1221 = _t148*_t398*_t563;
  const double _t1222 = _t148*_t380*_t593;
  const double _t1223 = _t149*_t251;
  const double _t1224 = _t1084*_t398;
  const double _t1225 = _t422*_t577;
  const double _t1226 = _t13*_t381;
  const double _t1227 = -0.7e1 / 0.18e2*_hc1[0]*_t13*_t138*_t139*_t147*_t15*_t161*_t253*_t81*_t89*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t138*_t139*_t147*_t15*_t161*_t260*_t77*_t81*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t139*_t147*_t15*_t154*_t161*_t253*_t77*_t81*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t563*_t81*_t89*_t92 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t138*_t139*_t147*_t156*_t253*_t46*_t78*_t81*_t89 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t138*_t139*_t147*_t156*_t260*_t46*_t77*_t78*_t81 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t139*_t147*_t154*_t156*_t253*_t46*_t77*_t78*_t81 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t139*_t147*_t156*_t46*_t563*_t78*_t81*_t89 + _t1052*_t1211*_t424 + _t1053*_t1064*_t1211 + _t1090 + _t1225*_t420*_t581 + _t1226*_t427*_t581 + _t13*_t427*_t584 + _t393*_t426*_t543;
  const double _t1228 = _t264*_t606;
  const double _t1230 = 0.2e1*_t254;
  const double _t1231 = -_t1094*_t568 + _t1230;
  const double _t1232 = 0.2e1*_t599;
  const double _t1233 = _t171*_t440;
  const double _t1236 = _t1103*_t171;
  const double _t1237 = _t132*_t445;
  const double _t1238 = 0.2e1*_t177*_t607;
  const double _t1239 = _hc0[1]*_t1149 - _t108*(_hc0[5]*_t321 + _t1151*_t119 + _t1154) - _t1091*_t599 + _t1092*_t1229 + _t1093*_t580 - _t1097*_t1231 - _t1098*_t250 + _t1099*_t599 + _t1100*_t560 + _t1101*_t265 + _t1104*_t265 + _t119*(_t1150*_t119 + _t1152 + _t1153) + _t1201*_t178 + _t1228*_t433 + _t1232*_t441 + _t1233*_t1234 + 0.2e1*_t1235*_t1236 + _t1237*_t1238 + _t174*(-_t1001*_t367*_t567 - _t1002*_t1169 - _t1007*_t1165 - _t1009*_t1155 - _t1010*_t1165 + _t1156*_t332 + _t1156*_t366 - _t1160*_t141 + _t1161*_t1171 + _t1161*_t1205 + _t1161*_t253*_t566 + _t1163*_t367 + _t1166*_t263*_t375 + _t1167*_t566 - _t1202*_t140 - _t1203*_t431 + _t1204*_t431 + _t1213*_t597 - _t254*_t332 - _t254*_t366 + _t431*_t567*_t740 - _t571*(-_t1003*_t253 + _t1057 + _t1206*_t13 - _t1207*_t13 + _t1208*_t13 - _t1210 + _t1212*_t13 - _t398*_t591 + _t430 + _t677) - _t572*_t597 + _t598*((0.1e1 / 0.6e1)*_hc1[0]*_t1160*_t13*_t138*_t15*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t1220*_t13*_t15*_t332*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t133*_t134*_t15*_t581*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t133*_t15*_t154*_t360*_t547*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t134*_t15*_t154*_t561*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t134*_t15*_t251*_t379*_t81*_t86*_t90*_t92 + (0.7e1 / 0.18e2)*_hc1[0]*_t13*_t138*_t139*_t147*_t15*_t154*_t161*_t77*_t81*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t138*_t15*_t154*_t253*_t389*_t390*_t77*_t81*_t86*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t332*_t81*_t89*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t366*_t81*_t89*_t92 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t15*_t154*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t253*_t332*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t253*_t366*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t260*_t332*_t389*_t390*_t77*_t81*_t86*_t92 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t15*_t260*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t77*_t81*_t86*_t90*_t92*(-_t1192 - _t1200) + (0.1e1 / 0.12e2)*_hc1[4]*_t13*_t138*_t139*_t147*_t154*_t156*_t46*_t77*_t78*_t81 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t139*_t147*_t156*_t332*_t46*_t78*_t81*_t89 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t139*_t147*_t156*_t366*_t46*_t78*_t81*_t89 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t154*_t407*_t46*_t77*_t78*_t81*_t90 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t260*_t407*_t46*_t77*_t78*_t81*_t90 - _t1058*_t586 - _t1060*_t588 - _t1067*_t426 - _t1072*_t586 - _t1073*_t427 - 0.7e1 / 0.18e2*_t1076 - 0.35e2 / 0.27e2*_t1078 - _t1082*_t146*_t672 - _t1085*_t255*_t590 - _t1160*_t152 - _t1202*_t373 - _t1209*_t581 - _t1214*_t428 - _t1215*_t589 - 0.7e1 / 0.36e2*_t1216 - 0.35e2 / 0.54e2*_t1217 - _t1218*_t1219*_t332 - _t1221*_t399 - _t1222*_t332 - _t1222*_t366 - _t1223*_t1224 - _t1227 + (0.1e1 / 0.6e1)*_t13*_t15*_t154*_t406*_t77*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_t13*_t15*_t260*_t406*_t77*_t81*_t86*_t90*_t92 - _t253*_t401 - _t258*_t332 - _t258*_t366 - _t396*_t588)) + _t317*_t329 + _t317*_t611 + _t321*_t326 + _t322*_t536 + _t357*_t609 + _t433*_t604 + _t982;
  const double _t1240 = _t1107 + _t1128*_t523 + _t1137*_t212*_t522 + _t1146*_t477*_t532 - 0.16e2*_t192*_t199*_t273*_t56*_t58*_t59*na*nb - 0.16e2*_t192*_t204*_t272*_t56*_t58*_t59*na*nb - 0.16e2*_t192*_t204*_t56*_t58*_t59*_t71*na - 0.16e2*_t192*_t273*_t56*_t58*_t59*_t71*nb - 0.16e2*_t192*_t532*_t56*_t58*_t59*_t71*na*nb - 0.8e1*_t199*_t209*_t57*_t61*na - 0.8e1*_t209*_t272*_t57*_t61*nb - 0.8e1*_t209*_t522*_t57*_t61*na*nb - 0.8e1*_t209*_t57*_t61*_t71 + _t447 + _t463 + _t466*_t534 + _t475*_t534 + _t478*_t696 + _t479;
  const double _t1253 = 0.2e1*_t516;
  const double _t1255 = _t1123*_t513;
  const double _t1257 = _hc6[2]*_t1256;
  const double _t1258 = 0.2e1*_t1257;
  const double _t1259 = _t1157 + 0.2e1*_t537 + 0.2e1*_t600 + 0.2e1*_t601 + 0.2e1*_t603 + 0.2e1*_t605 + 0.2e1*_t608 + 0.2e1*_t610 + 0.2e1*_t615 + 0.2e1*_t616 + 0.2e1*_t618 + 0.2e1*_t632 + 0.2e1*_t634;
  const double _t1260 = _t212*_t689;
  const double _t1261 = _t272*_t274;
  const double _t1263 = _t477*_t694;
  const double _t1264 = _hc0[2]*_t635 + _t1150*_t246 + _t1152 + _t988;
  const double _t1265 = _hc0[1]*_t193;
  const double _t1266 = _hc0[1]*_t985;
  const double _t1267 = (0.1e1 / 0.4e1)*_t566;
  const double _t1268 = _t1006*_t1165;
  const double _t1269 = _t1172 + _t643;
  const double _t1270 = -_t1012 - 0.4e1 / 0.9e1*_t1158;
  const double _t1271 = (0.1e1 / 0.6e1)*_t1176*_t239 + _t1177 + _t324*_t640;
  const double _t1272 = _hc0[2]*_t640 + _t1178*_t239 + _t1179 + _t988;
  const double _t1273 = _t1180*_t241;
  const double _t1275 = _t1037*_t1184;
  const double _t1288 = -_t1020*_t656 - _t1022*_t1274 - _t1173*_t543 - _t1181*_t251 - _t1182*_t1273 - _t1183*_t548 - _t1269*_t341 - _t1275*_t133*_t547 + _t1287*_t136 - _t561*_t644 + _t77*_t78*_t81*(_t107*_t1271 - _t111*_t1272 - _t1141*_t540 + _t1265 + _t1266 + _t1270*_t316 + _t981);
  const double _t1289 = -_t678;
  const double _t1290 = _t424*_t668;
  const double _t1291 = _t260*_t543*_t90;
  const double _t1292 = _t260*_t670;
  const double _t1294 = _t148*_t399*_t590;
  const double _t1296 = _t1229*_t437;
  const double _t1297 = _t177*_t717;
  const double _t1298 = _t265*_t440;
  const double _t1300 = _t1096*_t1231;
  const double _t1301 = _t250*_t445;
  const double _t1302 = -_t108*(_hc0[5]*_t635 + _t1151*_t246 + _t1154) + _t611*_t994 + _t982;
  const double _t1303 = _t1091*_t679 + _t1093*_t663 + 0.2e1*_t1103*_t259*_t602 + _t1141*_t536 + _t119*_t1264 + _t1228*_t1232 + _t1233*_t655 + _t1234*_t1298 + _t1234*_t609 + _t1235*_t1296 + _t1236*_t1299 + _t1238*_t1301 - _t1265 - _t1266 + _t1287*_t178 - _t1297*_t132 + _t1300*_t607 + _t1302 + _t174*(-_t1001*_t570*_t660 - 0.1e1 / 0.16e2*_t1002*_t662 - _t1155*_t1169 + _t1161*_t253*_t569 + _t1162*_t169*_t660 - _t1163*_t1165*_t169 + _t1166*_t169*_t662 + _t1167*_t569 - _t1168*_t376*_t597 + _t1170*_t1268 + _t1171*_t1218 + _t1205*_t1218 - _t1230*_t563 + _t1267*_t639 + _t1267*_t659 - _t1288*_t140 + _t1289*_t572 - _t141*_t639 - _t141*_t659 + (0.1e1 / 0.2e1)*_t262*_t376*_t597 + _t570*_t678*_t740 - _t571*_t678 + _t598*((0.1e1 / 0.6e1)*_hc1[0]*_t1220*_t13*_t138*_t15*_t253*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t134*_t15*_t154*_t656*_t81*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t134*_t15*_t251*_t581*_t81*_t86*_t90*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t138*_t15*_t253*_t260*_t389*_t390*_t77*_t81*_t86*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t138*_t15*_t389*_t390*_t639*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t138*_t15*_t389*_t390*_t659*_t81*_t86*_t89*_t92 + (0.7e1 / 0.18e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t253*_t260*_t77*_t81*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t639*_t81*_t89*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t659*_t81*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t154*_t251*_t360*_t547*_t81*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t154*_t389*_t390*_t639*_t77*_t81*_t86*_t92 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t15*_t154*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t15*_t253*_t389*_t390*_t563*_t81*_t86*_t89*_t92 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t15*_t260*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t77*_t81*_t86*_t90*_t92*(-_t1281 - _t1286) + (0.1e1 / 0.12e2)*_hc1[4]*_t13*_t139*_t147*_t156*_t253*_t260*_t46*_t77*_t78*_t81 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t139*_t147*_t156*_t46*_t639*_t78*_t81*_t89 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t139*_t147*_t156*_t46*_t659*_t78*_t81*_t89 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t154*_t407*_t46*_t77*_t78*_t81*_t90 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t260*_t407*_t46*_t77*_t78*_t81*_t90 - _t1064*_t427*_t668 - 0.7e1 / 0.36e2*_t1076 - 0.35e2 / 0.54e2*_t1078 - _t1161*_t1219*_t639 - _t1164*_t563 - _t1210*_t253 - _t1214*_t589 - _t1215*_t428 - 0.7e1 / 0.18e2*_t1216 - 0.35e2 / 0.27e2*_t1217 - _t1221*_t1293 - _t1223*_t394*_t593 - _t1224*_t251*_t255 - _t1225*_t155*_t664 - _t1226*_t575*_t664 - _t1227 - _t1288*_t373 - _t1290*_t426 - _t1291*_t586 - _t1292*_t588 - _t1294*_t639 - _t1294*_t659 - _t1295*_t150*_t380 + (0.1e1 / 0.12e2)*_t13*_t15*_t154*_t406*_t77*_t81*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_t13*_t15*_t260*_t406*_t77*_t81*_t86*_t90*_t92 - _t152*_t639 - _t152*_t659 - _t398*_t581*_t672)) + _t441*_t680 + _t599*_t684;
  const double _t1312 = _hc6[2]*_t714;
  const double _t1313 = _t1123*_t714;
  const double _t1314 = -_t611*_t931 + _t930;
  const double _t1320 = (_t638 * _t638 * _t638);
  const double _t1321 = -0.4e1*_t251*_t545 - 0.2e1*_t657 - 0.2e1*_t658 + _t77*_t78*_t81*(-_t1159 - 0.2e1*_t641 - 0.2e1*_t642);
  const double _t1322 = _t1162*_t662;
  const double _t1332 = -0.3e1*_t1269*_t543 - 0.3e1*_t1273*_t251 - _t1274*_t251*_t362 - _t1275*_t251*_t547 + _t1331*_t136 - 0.3e1*_t545*_t656 - 0.2e1*_t548*_t656 + _t77*_t78*_t81*(-_hc0[1]*_t1317 + _t12*_t1271*_t2*_t4 + _t1270*_t2*_t4*_t86 - _t1272*_t239 - 0.2e1*_t540*_t640 - _t982);
  const double _t1333 = (0.7e1 / 0.9e1)*_t674;
  const double _t1334 = _t1042*_t664;
  const double _t1335 = _t1045*_t639;
  const double _t1336 = _t1045*_t659;
  const double _t1337 = _t1048*_t668;
  const double _t1338 = _t1292*_t386;
  const double _t1339 = _t1053*_t589;
  const double _t1340 = _t1047*_t673;
  const double _t1341 = _t1080*_t1293*_t13;
  const double _t1342 = _t265*_t606;
  const double _t1343 = _hc0[1]*_t1319 + 0.3e1*_t1103*_t1299*_t265 + 0.2e1*_t1228*_t680 + _t1264*_t246 + _t1296*_t1299 - 0.3e1*_t1297*_t250 + 0.3e1*_t1298*_t655 - _t1300*_t687 + _t1302 + _t1331*_t178 + _t1342*_t679 + _t174*(-0.3e1 / 0.4e1*_t1155*_t660 - 0.3e1 / 0.16e2*_t1155*_t662 - _t1165*_t1322 - _t1203*_t678 - _t1203*(-_t1041*_t579 + _t1052*_t587 + _t1057 - _t13*_t1333 + _t13*_t1334 - _t13*_t1335 - _t13*_t1336 + _t13*_t1337 + _t13*_t1338 + _t13*_t1339 - _t13*_t1340) - _t1268*_t660 + (0.1e1 / 0.4e1)*_t1289*_t144*_t263*_t368*_t84 - _t1320*_t140 - _t1321*_t254 - _t1322*_t262 - _t1332*_t140 + (0.3e1 / 0.4e1)*_t139*_t143*_t144*_t253*_t678 + (0.3e1 / 0.4e1)*_t139*_t143*_t144*_t263*_t639 + (0.3e1 / 0.4e1)*_t139*_t143*_t144*_t263*_t659 + (0.1e1 / 0.4e1)*_t143*_t144*_t84*((0.1e1 / 0.6e1)*_hc1[0]*_t1220*_t13*_t15*_t389*_t390*_t639*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1320*_t15*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1321*_t15*_t253*_t389*_t390*_t81*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t134*_t15*_t251*_t664*_t81*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t134*_t15*_t260*_t656*_t81*_t86*_t90*_t92 + (0.7e1 / 0.6e1)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t253*_t260*_t77*_t81*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t639*_t81*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t139*_t147*_t15*_t161*_t659*_t81*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t251*_t260*_t360*_t547*_t81*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t15*_t253*_t389*_t390*_t659*_t81*_t86*_t89*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t15*_t260*_t389*_t390*_t639*_t77*_t81*_t86*_t92 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t15*_t260*_t411*_t77*_t81*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t15*_t77*_t81*_t86*_t90*_t92*(-_t1326 - _t1330) + (0.1e1 / 0.4e1)*_hc1[4]*_t13*_t139*_t147*_t156*_t253*_t260*_t46*_t77*_t78*_t81 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t139*_t147*_t156*_t46*_t639*_t78*_t81*_t89 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t139*_t147*_t156*_t46*_t659*_t78*_t81*_t89 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t260*_t407*_t46*_t77*_t78*_t81*_t90 - _t1059*_t1291 - _t1059*_t577*_t664 - _t1063*_t1292 - _t1063*_t381*_t664 - _t1064*_t1074*_t668 - _t1066*_t1320 - _t1068*_t1290 - _t1071*_t567 - _t1083*_t1295*_t567 - _t1086*_t251*_t260*_t394*_t567 - _t1090 - 0.7e1 / 0.12e2*_t1216 - 0.35e2 / 0.18e2*_t1217 + (0.1e1 / 0.4e1)*_t13*_t15*_t260*_t406*_t77*_t81*_t86*_t90*_t92 - _t1320*_t373 - _t1321*_t258 - _t1332*_t373 - _t1341*_t639 - _t1341*_t659 - _t258*_t659) + (0.1e1 / 0.2e1)*_t144*_t262*_t368*_t678*_t84 + (0.1e1 / 0.64e2)*_t144*(_t661 * _t661 * _t661)*_t84*_t996 - _t254*_t659) + _t250*_t438*_t663 + 0.2e1*_t536*_t635 + 0.3e1*_t604*_t680 + 0.2e1*_t609*_t655;
  const double _t1347 = _t60*_t735;
  const double _t1348 = _t1146*_t204;
  const double _t1350 = _t471*_t723;
  const double _t1353 = _t1352*_t724;
  const double _t1354 = (0.1e1 / 0.48e2)*_t742;
  const double _t1355 = _t750*_t996;
  const double _t1356 = _t1355*_t367;
  const double _t1357 = _t1355*_t375;
  const double _t1358 = _t1161*_t740;
  const double _t1359 = _t1002*_t741;
  const double _t1360 = _t1359*_t169;
  const double _t1361 = _t407*_t409;
  const double _t1362 = (0.7e1 / 0.36e2)*_t1361 + _t413 + _t95*((0.1e1 / 0.54e2)*_hc1[4]*_t316 + (0.1e1 / 0.432e3)*_hc1[7]*_t404);
  const double _t1363 = _t420*_t744;
  const double _t1364 = -_t1363*_t421 + _t1363*_t425 - _t419 + _t429;
  const double _t1365 = _t431*_t750;
  const double _t1366 = 0.2e1*_t441;
  const double _t1367 = _t357*_t754;
  const double _t1368 = _t1237*_t171;
  const double _t1369 = (0.1e1 / 0.24e2)*_t295;
  const double _t1370 = _t433*_t807;
  const double _t1371 = _t1095*_t446;
  const double _t1372 = (0.1e1 / 0.24e2)*_t756;
  const double _t1373 = _t754*_t865;
  const double _t1374 = _t1373*_t436;
  const double _t1375 = -_t1091*_t752 + _t1099*_t752 + _t1366*_t752 + (0.1e1 / 0.48e2)*_t1367 - _t1368*_t1369 - 0.1e1 / 0.48e2*_t1370 + _t1371*_t1372 + (0.1e1 / 0.48e2)*_t1374 + _t174*(_t1213*_t748 + _t1354*_t332 + _t1354*_t366 + (0.3e1 / 0.64e2)*_t1356 + (0.3e1 / 0.256e3)*_t1357 + _t1358*_t748 - 0.5e1 / 0.96e2*_t1360 - _t1365*_t749 - _t571*_t782 + _t572*_t747 + _t598*(_t1362 + _t1364 + _t383 - _t384 - _t385 - _t386*_t400 + _t392 + _t397));
  const double _t1376 = _t46*_t732;
  const double _t1384 = -0.2e1*_hc4[1]*_t15*_t16*_t298*_t61*_t71*_t857*na*nb + _t1383*_t61*_t735 - 0.4e1*_t57*_t61*_t71*na*nb*(-_t108*(-_hc4[6]*_t1380 - _hc4[8]*_t1382 - _t1378*_t731) + _t1376*_t728 - _t1379*_t481 - _t208*(-_hc4[2]*_t1379 - _hc4[3]*_t1380 - _hc4[6]*_t1382) + (0.7e1 / 0.27e2)*_t722 + (0.7e1 / 0.54e2)*_t879);
  const double _t1386 = _t202*_t737;
  const double _t1387 = _t1386*_t199;
  const double _t1388 = -0.4e1 / 0.3e1*_hc4[1]*_t15*_t16*_t204*_t298*_t411*_t58*_t59*_t71*na*nb + _t1385*_t737 + (0.4e1 / 0.3e1)*_t1387;
  const double _t1394 = 0.2e1*_t767;
  const double _t1395 = _hc6[1]*_t490;
  const double _t1396 = _hc6[2]*_t216;
  const double _t1397 = _t1396*_t235;
  const double _t1398 = _t511*_t514;
  const double _t1399 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t460*_t61*na*nb - _t1347*_t1348 - _t1349*_t724 - _t1350*_t1351 - 0.2e1 / 0.3e1*_t1353 - _t1375 - _t1384 - _t1388 + 0.8e1*_t199*_t57*_t61*_t735*na*nb + 0.8e1*_t57*_t61*_t71*_t735*nb) + _t1124*_t299 + _t1126*_t299 + _t1253*_t760 - _t1255*_t769 + _t1375 + _t1394*_t765 - _t1395*_t769 - _t1397*_t794 - _t1398*_t769 + _t236*(-_t1111*_t1393 - _t1390 - _t1391 - 0.5e1 / 0.18e2*_t1392) + _t633*_t792) + 0.2e1*_t753 + 0.2e1*_t761 + 0.2e1*_t762 + 0.2e1*_t766 + _t786 + _t795;
  const double _t1400 = _t146*_t294;
  const double _t1401 = _t144*_t173;
  const double _t1402 = _t132*_t1401;
  const double _t1404 = _t1400*_t144;
  const double _t1405 = _t1404*_t75;
  const double _t1406 = _t60*_t774;
  const double _t1407 = _t71*_t737;
  const double _t1409 = (0.1e1 / 0.24e2)*_t742;
  const double _t1410 = _t1041*_t778 + (0.7e1 / 0.9e1)*_t164;
  const double _t1411 = _t1041*_t744;
  const double _t1412 = _t1056 + (0.7e1 / 0.18e2)*_t1361 + _t95*(_hc1[4]*_t1013 + _hc1[7]*_t1087);
  const double _t1413 = -_t1091*_t784 + _t1099*_t784 + _t1366*_t784 + (0.1e1 / 0.24e2)*_t1367 - _t1368*_t1404 - 0.1e1 / 0.24e2*_t1370 + _t1371*_t1405 + (0.1e1 / 0.24e2)*_t1374 + _t174*(_t1213*_t782 + (0.3e1 / 0.32e2)*_t1356 + (0.3e1 / 0.128e3)*_t1357 + _t1358*_t782 - 0.5e1 / 0.48e2*_t1360 - _t1365*_t783 + _t1409*_t332 + _t1409*_t366 - _t571*((0.1e1 / 0.3e1)*_hc1[0]*_t15*_t154*_t77*_t81*_t86*_t90*_t92 - _t1047*_t428 - _t1410) + _t572*_t781 + _t598*(-_t1040 + _t1043 - _t1044 - _t1046 + _t1050 + _t1051 + _t1054 - _t1055 - _t1411*_t421 + _t1411*_t425 + _t1412));
  const double _t1418 = -0.4e1*_hc4[1]*_t15*_t16*_t298*_t61*_t71*_t857*na*nb + _t1383*_t61*_t774 - 0.4e1*_t57*_t61*_t71*na*nb*(-_t108*(-_hc4[6]*_t1416 - _hc4[8]*_t1417 - _t1414*_t731) + _t1376*_t772 - _t1415*_t481 - _t208*(-_hc4[2]*_t1415 - _hc4[3]*_t1416 - _hc4[6]*_t1417) + _t482*_t721 + (0.7e1 / 0.27e2)*_t879);
  const double _t1422 = _t1347*_t203;
  const double _t1423 = _t1386*_t272;
  const double _t1426 = _t1425*_t724;
  const double _t1427 = _t532*_t723;
  const double _t1428 = _t567*_t740;
  const double _t1429 = _t570*_t740;
  const double _t1430 = _t1155*_t741;
  const double _t1431 = _t1430*_t169;
  const double _t1432 = _t1359*_t263;
  const double _t1433 = _t263*_t751*_t996;
  const double _t1434 = _t1170*_t1355;
  const double _t1435 = _t597*_t750;
  const double _t1436 = -_t804;
  const double _t1437 = _t560*_t754;
  const double _t1438 = (0.1e1 / 0.48e2)*_t295;
  const double _t1439 = _t445*_t602;
  const double _t1440 = _t1301*_t171;
  const double _t1441 = _t599*_t807;
  const double _t1442 = _t1095*_t607;
  const double _t1443 = _t1235*_t1373;
  const double _t1444 = _t1091*_t1436 + _t1228*_t752 - _t1372*_t1442 + (0.1e1 / 0.48e2)*_t1437 - _t1438*_t1439 - _t1438*_t1440 - 0.1e1 / 0.48e2*_t1441 + (0.1e1 / 0.48e2)*_t1443 + _t174*(-_t1203*_t748 + _t1204*_t748 + _t1354*_t563 + _t1354*_t596 + _t1428*_t748 + _t1429*_t802 - 0.5e1 / 0.192e3*_t1431 - 0.5e1 / 0.192e3*_t1432 + (0.3e1 / 0.256e3)*_t1433 - 0.3e1 / 0.64e2*_t1434 - _t1435*_t749 - _t571*_t802 + _t572*_t801 + _t598*(_t1362 - _t146*_t591 - _t151*_t253 - _t421*_t745 + _t425*_t745 + _t428*_t575 - _t573 + _t575*_t589 - _t576 - _t578*_t745 + _t582 - _t583 + _t585 + _t587*_t745 - _t592*_t594 + _t595*_t596)) + _t441*_t804 + _t604*_t752;
  const double _t1445 = _hc6[1]*_t631;
  const double _t1447 = _hc6[2]*_t299;
  const double _t1448 = _hc6[1]*_t614;
  const double _t1449 = _hc6[2]*_t275;
  const double _t1450 = _t1449*_t235;
  const double _t1451 = _t1396*_t286;
  const double _t1452 = _t514*_t631;
  const double _t1453 = _t1123*_t1256;
  const double _t1454 = _t1*(_hc6[0]*((0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*na + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t522*_t61*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71 + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t204*_t298*_t411*_t58*_t59*_t71*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t273*_t298*_t411*_t58*_t59*_t71*na*nb - _t1351*_t1427 - _t1352*_t798 - _t1384 - 0.2e1 / 0.3e1*_t1387 - _t1407*_t736 - _t1422*_t204 - _t1422*_t273 - 0.2e1 / 0.3e1*_t1423 - _t1424*_t798 - 0.1e1 / 0.3e1*_t1426 - _t1444 + 0.4e1*_t199*_t57*_t61*_t735*na*nb + 0.4e1*_t272*_t57*_t61*_t735*na*nb + 0.4e1*_t57*_t61*_t71*_t735*na + 0.4e1*_t57*_t61*_t71*_t735*nb - _t726 - 0.2e1 / 0.3e1*_t738) + _t1256*_t1447 + _t1444 + _t1445*_t299 - _t1448*_t769 - _t1450*_t769 - _t1451*_t769 - _t1452*_t769 - _t1453*_t769 + _t236*(-_t1243*_t1393 - _t1390 - 0.5e1 / 0.18e2*_t1446 + (0.20e2 / 0.27e2)*_t156*_t230*_t231*_t51*_t52 + (0.20e2 / 0.27e2)*_t156*_t231*_t284*_t51*_t52) + _t516*_t810 + _t617*_t760 + _t633*_t814 + _t765*_t816 + _t765*_t818 + _t767*_t814) + _t770 + _t819;
  const double _t1455 = _t1406*_t203;
  const double _t1456 = (0.2e1 / 0.3e1)*_t797;
  const double _t1457 = -0.4e1 / 0.3e1*_hc4[1]*_t15*_t16*_t273*_t298*_t411*_t58*_t59*_t71*na*nb + (0.4e1 / 0.3e1)*_t1423 + (0.4e1 / 0.3e1)*_t738;
  const double _t1458 = _t260*_t386;
  const double _t1459 = -_t1363*_t578 + _t1363*_t587 - _t675 + _t676;
  const double _t1460 = -_t825;
  const double _t1461 = _t1091*_t1460 + _t1228*_t784 - _t1369*_t1439 - _t1369*_t1440 - _t1405*_t1442 + (0.1e1 / 0.24e2)*_t1437 - 0.1e1 / 0.24e2*_t1441 + (0.1e1 / 0.24e2)*_t1443 + _t174*(-_t1203*_t782 + _t1204*_t782 + _t1409*_t563 + _t1409*_t596 + _t1428*_t782 + _t1429*_t824 - 0.5e1 / 0.96e2*_t1431 - 0.5e1 / 0.96e2*_t1432 + (0.3e1 / 0.128e3)*_t1433 - 0.3e1 / 0.32e2*_t1434 - _t1435*_t783 - _t571*_t824 + _t572*_t823 + _t598*(_t1206 - _t1207 + _t1208 + _t1212 + _t1364 + _t1412 - _t1458*_t594 + _t1459 - _t253*_t777 - _t386*_t591)) + _t441*_t825 + _t604*_t784;
  const double _t1463 = _t1146*_t273;
  const double _t1464 = _t694*_t723;
  const double _t1465 = _t1355*_t660;
  const double _t1466 = _t1355*_t662;
  const double _t1467 = _t1218*_t740;
  const double _t1468 = _t1430*_t263;
  const double _t1469 = _t263*_t371;
  const double _t1470 = _t678*_t750;
  const double _t1471 = _t655*_t754;
  const double _t1472 = _t1301*_t265;
  const double _t1473 = _t680*_t807;
  const double _t1474 = _t1095*_t687;
  const double _t1475 = _t1299*_t1373;
  const double _t1476 = _t1228*_t804 + _t1342*_t1436 - _t1369*_t1472 + _t1372*_t1474 + (0.1e1 / 0.48e2)*_t1471 - 0.1e1 / 0.48e2*_t1473 + (0.1e1 / 0.48e2)*_t1475 + _t174*(-_t1203*_t824 + _t1204*_t802 + _t1354*_t639 + _t1354*_t659 + (0.3e1 / 0.64e2)*_t1465 + (0.3e1 / 0.256e3)*_t1466 + _t1467*_t802 - 0.5e1 / 0.96e2*_t1468 + _t1469*_t801 - _t1470*_t749 + _t598*(_t1362 - _t1458*_t672 + _t1459 + _t665 - _t666 - _t667 + _t669 + _t671)) + _t684*_t804;
  const double _t1477 = _hc6[1]*_t712;
  const double _t1479 = 0.2e1*_t816;
  const double _t1480 = _hc6[1]*_t698;
  const double _t1481 = _t1449*_t286;
  const double _t1482 = _t514*_t712;
  const double _t1483 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*na + (0.1e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t689*na*nb - _t1347*_t1463 - _t1351*_t1464 - _t1384 - _t1425*_t1456 - _t1457 - _t1476 + 0.8e1*_t272*_t57*_t61*_t735*na*nb + 0.8e1*_t57*_t61*_t71*_t735*na - 0.2e1 / 0.3e1*_t821) + _t1312*_t299 - _t1313*_t769 + _t1476 + _t1477*_t299 + _t1479*_t814 - _t1480*_t769 - _t1481*_t794 - _t1482*_t769 + _t236*(-_t1306*_t1393 - _t1390 - _t1462 - 0.5e1 / 0.18e2*_t1478) + _t716*_t810 + _t818*_t832) + 0.2e1*_t805 + 0.2e1*_t811 + 0.2e1*_t812 + 0.2e1*_t815 + _t827 + _t834;
  const double _t1484 = _t1401*_t250;
  const double _t1485 = _t1405*_t445;
  const double _t1486 = _t1228*_t825 + _t1342*_t1460 - _t1404*_t1472 + _t1405*_t1474 + (0.1e1 / 0.24e2)*_t1471 - 0.1e1 / 0.24e2*_t1473 + (0.1e1 / 0.24e2)*_t1475 + _t174*(-_t1203*((0.1e1 / 0.3e1)*_hc1[0]*_t15*_t260*_t77*_t81*_t86*_t90*_t92 - _t1048*_t255 - _t1410) + _t1204*_t824 + _t1409*_t639 + _t1409*_t659 + (0.3e1 / 0.32e2)*_t1465 + (0.3e1 / 0.128e3)*_t1466 + _t1467*_t824 - 0.5e1 / 0.48e2*_t1468 + _t1469*_t823 - _t1470*_t783 + _t598*(-_t1333 + _t1334 - _t1335 - _t1336 + _t1337 + _t1338 + _t1339 - _t1340 - _t1411*_t578 + _t1411*_t587 + _t1412)) + _t684*_t825;
  const double _t1489 = _t1487*_t767;
  const double _t1504 = _t1487*_t816;
  const double _t1510 = _t134*_t147*_t1508*_t1509*_t867;
  const double _t1511 = _t1002*_t1510;
  const double _t1512 = _t750*_t783;
  const double _t1513 = _t1512*_t748;
  const double _t1514 = _t174*((0.15e2 / 0.1024e4)*_t134*_t144*_t1508*_t1509*_t169*_t407*_t51*_t866*_t90*_t996 - 0.5e1 / 0.768e3*_t1511 - _t1513);
  const double _t1515 = _t1424*_t887;
  const double _t1516 = _t1424*_t61;
  const double _t1517 = _t1352*_t887;
  const double _t1518 = _t1352*_t61;
  const double _t1519 = (0.1e1 / 0.24e2)*_t807;
  const double _t1520 = _t1519*_t752;
  const double _t1521 = _t369*_t564;
  const double _t1522 = (0.1e1 / 0.384e3)*_t141 - 0.1e1 / 0.1536e4*_t1521;
  const double _t1523 = _t1095*_t863*_t870;
  const double _t1525 = _t864*_t869*_t89;
  const double _t1526 = _t144*_t874;
  const double _t1527 = _t1526*_t757;
  const double _t1528 = (0.5e1 / 0.768e3)*_t1527;
  const double _t1529 = _t204*_t60;
  const double _t1530 = _t1529*_t799;
  const double _t1531 = (0.1e1 / 0.6e1)*_t1530;
  const double _t1532 = _t1402*_t91;
  const double _t1533 = _t1532*_t869;
  const double _t1534 = (0.5e1 / 0.768e3)*_t1533;
  const double _t1535 = _hc4[3]*_t101;
  const double _t1536 = _t1535*_t194*_t298;
  const double _t1537 = _t727*_t878;
  const double _t1538 = _hc4[6]*_t15*_t46*_t63*_t878/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1539 = _t203*_t61;
  const double _t1540 = _t888*nb;
  const double _t1541 = _t1088*_t1537;
  const double _t1542 = _t906*nb;
  const double _t1543 = _t411*_t885;
  const double _t1544 = _t1539*((0.1e1 / 0.18e2)*_hc4[1]*_t15*_t16*_t86*_t884 + (0.1e1 / 0.48e2)*_hc4[5]*_t19*_t46*_t730*_t884 - 0.1e1 / 0.72e2*_t1536 - 0.1e1 / 0.36e2*_t1537*_t156 - 0.1e1 / 0.288e3*_t1538) - _t1540*_t1541 + _t1542*_t1543;
  const double _t1545 = 0.2e1*_t876;
  const double _t1548 = _t1123*_t235;
  const double _t1549 = _hc6[1]*_t794;
  const double _t1550 = _t1447*_t794;
  const double _t1551 = _t514*_t794;
  const double _t1552 = -_t1520 - _t1549*_t760 - _t1550*_t235 - _t1551*_t765;
  const double _t1553 = _t1*(_hc6[0]*(-_t1514 - _t1515*_t886 + _t1516*_t881 - _t1517*_t886 + _t1518*_t881 + _t1520 + _t1522*_t1523 + _t1524*_t1525 - _t1528 - _t1530*_t881 + _t1531*_t886 + _t1534 + _t1544) + _t1396*_t1547 + _t1514 - _t1522*_t1523 - _t1524*_t1525 + _t1528 - _t1534 + _t1545*_t765 + _t1547*_t1548 + _t1552 + _t516*_t890) + _t891;
  const double _t1554 = _t750*_t782;
  const double _t1555 = _t174*((0.15e2 / 0.512e3)*_t134*_t144*_t1508*_t1509*_t169*_t407*_t51*_t866*_t90*_t996 - 0.5e1 / 0.384e3*_t1511 - _t1513 - _t1554*_t749);
  const double _t1556 = (0.1e1 / 0.3e1)*_t1516;
  const double _t1557 = _t1352*_t898;
  const double _t1558 = (0.1e1 / 0.48e2)*_t807;
  const double _t1559 = _t1558*_t784;
  const double _t1560 = (0.1e1 / 0.192e3)*_t141 - 0.1e1 / 0.768e3*_t1521;
  const double _t1562 = (0.5e1 / 0.384e3)*_t1527;
  const double _t1563 = _t1351*_t886;
  const double _t1564 = (0.5e1 / 0.384e3)*_t1533;
  const double _t1565 = _t736*_t882;
  const double _t1566 = _t1539*((0.1e1 / 0.9e1)*_hc4[1]*_t15*_t16*_t86*_t884 + (0.1e1 / 0.24e2)*_hc4[5]*_t19*_t46*_t730*_t884 - 0.1e1 / 0.36e2*_t1536 - 0.1e1 / 0.144e3*_t1538 - _t729*_t878) - _t1541*_t1542 + _t1543*_t1565;
  const double _t1567 = _hc6[1]*_t788;
  const double _t1568 = _t1396*_t1546;
  const double _t1569 = _hc6[2]*_t303;
  const double _t1570 = _t1569*_t235;
  const double _t1571 = _t514*_t792;
  const double _t1572 = _t1546*_t1548;
  const double _t1573 = _t1*(_hc6[0]*(_t1515*_t880 + _t1517*_t880 + _t1520 + _t1523*_t1560 + _t1525*_t1561 + _t1529*_t1563 - _t1531*_t880 - _t1555 - _t1556*_t886 - 0.1e1 / 0.3e1*_t1557 + _t1559 - _t1562 + _t1564 + _t1566) - _t1523*_t1560 - _t1525*_t1561 + _t1552 + _t1555 - _t1559 + _t1562 - _t1564 - _t1567*_t769 + (0.25e2 / 0.162e3)*_t1568 - _t1570*_t769 - _t1571*_t769 + (0.25e2 / 0.162e3)*_t1572 + _t516*_t901 + _t765*_t895 + _t792*_t876) + _t902;
  const double _t1575 = _t749*_t868;
  const double _t1576 = _t1532*_t1575;
  const double _t1577 = 0.2e1*_t895;
  const double _t1578 = (0.1e1 / 0.96e2)*_t141 - 0.1e1 / 0.384e3*_t1521;
  const double _t1579 = _t144*_t1575*_t865*_t90;
  const double _t1580 = _t1579*_t757;
  const double _t1581 = (0.5e1 / 0.48e2)*_t368;
  const double _t1582 = _t174*((0.15e2 / 0.256e3)*_t134*_t144*_t1508*_t1509*_t169*_t407*_t51*_t866*_t90*_t996 - 0.5e1 / 0.192e3*_t1511 - _t1554*_t1581);
  const double _t1583 = _t1485*_t784;
  const double _t1584 = (0.1e1 / 0.3e1)*_t880;
  const double _t1585 = _t1539*((0.2e1 / 0.9e1)*_hc4[1]*_t15*_t16*_t86*_t884 + (0.1e1 / 0.12e2)*_hc4[5]*_t19*_t46*_t730*_t884 - 0.1e1 / 0.18e2*_t1536 - 0.1e1 / 0.72e2*_t1538 - _t773*_t878) - _t1541*_t1565 + _t1543*_t775*_t882;
  const double _t1586 = _t1155*_t1510;
  const double _t1587 = _t1512*_t802;
  const double _t1588 = _t174*((0.15e2 / 0.1024e4)*_t134*_t144*_t1508*_t1509*_t263*_t407*_t51*_t866*_t90*_t996 - 0.5e1 / 0.768e3*_t1586 - _t1587);
  const double _t1589 = _t1425*_t887;
  const double _t1590 = _t1425*_t61;
  const double _t1591 = _t1519*_t804;
  const double _t1592 = _t369*_t568;
  const double _t1593 = -0.1e1 / 0.1536e4*_t1592 + (0.1e1 / 0.384e3)*_t254;
  const double _t1595 = _t265*_t445;
  const double _t1596 = _t1526*_t1595;
  const double _t1597 = (0.5e1 / 0.768e3)*_t1596;
  const double _t1598 = _t273*_t60;
  const double _t1599 = _t1598*_t799;
  const double _t1600 = (0.1e1 / 0.6e1)*_t1599;
  const double _t1601 = _t1484*_t91;
  const double _t1602 = _t1601*_t869;
  const double _t1603 = (0.5e1 / 0.768e3)*_t1602;
  const double _t1604 = _t1123*_t286;
  const double _t1605 = -_t1549*_t810 - _t1550*_t286 - _t1551*_t814 - _t1591;
  const double _t1606 = _t1*(_hc6[0]*(_t1523*_t1593 + _t1525*_t1594 + _t1544 - _t1588 - _t1589*_t886 + _t1590*_t881 + _t1591 - _t1597 - _t1599*_t881 + _t1600*_t886 + _t1603 + _t883 - _t889) + _t1449*_t1547 - _t1523*_t1593 - _t1525*_t1594 + _t1545*_t814 + _t1547*_t1604 + _t1588 + _t1597 - _t1603 + _t1605 + _t617*_t890) + _t891;
  const double _t1607 = _t750*_t824;
  const double _t1608 = _t174*((0.15e2 / 0.512e3)*_t134*_t144*_t1508*_t1509*_t263*_t407*_t51*_t866*_t90*_t996 - 0.5e1 / 0.384e3*_t1586 - _t1587 - _t1607*_t749);
  const double _t1609 = _t1425*_t898;
  const double _t1610 = _t1558*_t825;
  const double _t1611 = -0.1e1 / 0.768e3*_t1592 + (0.1e1 / 0.192e3)*_t254;
  const double _t1613 = (0.5e1 / 0.384e3)*_t1596;
  const double _t1614 = (0.5e1 / 0.384e3)*_t1602;
  const double _t1615 = _hc6[1]*_t829;
  const double _t1616 = _t1449*_t1546;
  const double _t1617 = _t1569*_t286;
  const double _t1618 = _t514*_t832;
  const double _t1619 = _t1546*_t1604;
  const double _t1620 = _t1*(_hc6[0]*(_t1523*_t1611 + _t1525*_t1612 + _t1563*_t1598 + _t1566 + _t1589*_t880 + _t1591 - _t1600*_t880 - _t1608 - 0.1e1 / 0.3e1*_t1609 + _t1610 - _t1613 + _t1614 + _t897 - _t900) - _t1523*_t1611 - _t1525*_t1612 + _t1605 + _t1608 - _t1610 + _t1613 - _t1614 - _t1615*_t769 + (0.25e2 / 0.162e3)*_t1616 - _t1617*_t769 - _t1618*_t769 + (0.25e2 / 0.162e3)*_t1619 + _t617*_t901 + _t814*_t895 + _t832*_t876) + _t902;
  const double _t1622 = _t1575*_t1601;
  const double _t1623 = -0.1e1 / 0.384e3*_t1592 + (0.1e1 / 0.96e2)*_t254;
  const double _t1624 = _t1579*_t1595;
  const double _t1625 = _t174*((0.15e2 / 0.256e3)*_t134*_t144*_t1508*_t1509*_t263*_t407*_t51*_t866*_t90*_t996 - _t1581*_t1607 - 0.5e1 / 0.192e3*_t1586);
  const double _t1626 = _t1485*_t825;
  const double _t1627 = _t514*_t765;
  const double _t1628 = _t514*_t769;
  const double _t1629 = _t1548*_t860;
  const double _t1630 = _t1629*_t912;
  const double _t1631 = _t1447*_t235;
  const double _t1632 = _t1396*_t860;
  const double _t1633 = _t1632*_t912;
  const double _t1634 = _hc6[1]*_t760;
  const double _t1635 = _t1*(_t1627*_t309 - _t1628*_t841 - _t1630*_t840 + _t1631*_t309 - _t1633*_t840 + _t1634*_t309 + _t841*_t876) + _t913;
  const double _t1636 = _t1*(_t1627*_t312 - _t1628*_t845 - _t1630*_t844 + _t1631*_t312 - _t1633*_t844 + _t1634*_t312 + _t845*_t876) + _t916;
  const double _t1637 = _t1629*_t918;
  const double _t1638 = _t1632*_t918;
  const double _t1639 = _t514*_t814;
  const double _t1640 = _t1604*_t860;
  const double _t1641 = _t1640*_t912;
  const double _t1642 = _t1447*_t286;
  const double _t1643 = _t1449*_t860;
  const double _t1644 = _t1643*_t912;
  const double _t1645 = _hc6[1]*_t810;
  const double _t1646 = _t1*(-_t1628*_t850 + _t1639*_t309 - _t1641*_t840 + _t1642*_t309 - _t1644*_t840 + _t1645*_t309 + _t850*_t876) + _t913;
  const double _t1647 = _t1*(-_t1628*_t854 + _t1639*_t312 - _t1641*_t844 + _t1642*_t312 - _t1644*_t844 + _t1645*_t312 + _t854*_t876) + _t916;
  const double _t1648 = _t1640*_t918;
  const double _t1649 = _t1643*_t918;
  const double _t1650 = _t514*_t841;
  const double _t1651 = _t514*_t845;
  const double _t1654 = _t1632*_t921;
  const double _t1655 = _t514*_t850;
  const double _t1656 = _t514*_t854;
  const double _t1657 = _t1123*_t499/(M_PI * M_PI * M_PI * M_PI);
  const double _t1658 = _t1657*_t67;
  const double _t1659 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1508*_t195*_t77*_t996;
  const double _t1660 = _t1095*(_t144 * _t144 * _t144)*_t1659;
  const double _t1661 = (0.1e1 / 0.6144e4)*_t1660;
  const double _t1662 = (0.15e2 / 0.4096e4)*_t98 + 0.15e2 / 0.4096e4;
  const double _t1663 = _t147*_t1659*_t173;
  const double _t1664 = _t1659*_t864*_t90;
  const double _t1665 = (0.5e1 / 0.4096e4)*_t1664;
  const double _t1666 = _t1447*_t1546;
  const double _t1667 = _hc6[1]*_t289;
  const double _t1668 = _t882*nb;
  const double _t1669 = _t1535*_t65;
  const double _t1670 = _t1668*_t1669;
  const double _t1671 = _t1668*_t879/(_t13 * _t13);
  const double _t1672 = _t161*_t720/pow(_t13, 0.5e1 / 0.2e1);
  const double _t1673 = _t1668*_t1672;
  const double _t1674 = _t1*(_hc6[0]*(-_t1661 - _t1662*_t1663 - _t1665 + (0.1e1 / 0.48e2)*_t1670*_t884 - 0.1e1 / 0.8e1*_t1671 + (0.1e1 / 0.4e1)*_t1673) - 0.125e3 / 0.1944e4*_t1658 + _t1661 + _t1662*_t1663 + _t1665 + (0.25e2 / 0.108e3)*_t1666 - 0.5e1 / 0.6e1*_t1667*_t890);
  const double _t1675 = (0.1e1 / 0.3072e4)*_t1660;
  const double _t1676 = (0.15e2 / 0.2048e4)*_t98 + 0.15e2 / 0.2048e4;
  const double _t1677 = (0.5e1 / 0.2048e4)*_t1664;
  const double _t1678 = (0.25e2 / 0.81e2)*_t1666;
  const double _t1679 = _t1670*_t884;
  const double _t1680 = _t1*(_hc6[0]*(-_t1663*_t1676 - 0.1e1 / 0.4e1*_t1671 + (0.1e1 / 0.2e1)*_t1673 - _t1675 - _t1677 + (0.1e1 / 0.24e2)*_t1679) + _t1547*_t1569 - _t1549*_t890 - _t1549*_t901 - 0.125e3 / 0.972e3*_t1658 + _t1663*_t1676 + _t1675 + _t1677 + _t1678);
  const double _t1681 = (0.1e1 / 0.1536e4)*_t1660;
  const double _t1682 = (0.15e2 / 0.1024e4)*_t98 + 0.15e2 / 0.1024e4;
  const double _t1683 = (0.5e1 / 0.1024e4)*_t1664;
  const double _t1684 = _t1546*_t1569;
  const double _t1685 = _hc6[1]*_t901;
  const double _t1686 = _hc6[1]*_t908;
  const double _t1687 = _t1*(_hc6[0]*(-_t1663*_t1682 - 0.1e1 / 0.2e1*_t1671 + _t1673 + (0.1e1 / 0.12e2)*_t1679 - _t1681 - _t1683) - _t1403*_t1685 - 0.125e3 / 0.486e3*_t1658 + _t1663*_t1682 + _t1678 + _t1681 + _t1683 + (0.25e2 / 0.81e2)*_t1684 - _t1686*_t769);
  const double _t1688 = (0.1e1 / 0.768e3)*_t1660;
  const double _t1689 = (0.15e2 / 0.512e3)*_t98 + 0.15e2 / 0.512e3;
  const double _t1690 = (0.5e1 / 0.512e3)*_t1664;
  const double _t1691 = _t1657*_t840;
  const double _t1694 = _t1447*_t860;
  const double _t1695 = _t1694*_t918;
  const double _t1696 = -_t1695*_t840;
  const double _t1697 = _hc6[1]*_t890;
  const double _t1698 = _t1*(_t1691*_t1693 + _t1696 + _t1697*_t309);
  const double _t1699 = _t1657*_t844;
  const double _t1700 = -_t1695*_t844;
  const double _t1701 = _t1*(_t1693*_t1699 + _t1697*_t312 + _t1700);
  const double _t1703 = _t1569*_t860;
  const double _t1704 = _t1703*_t912;
  const double _t1705 = _t1*(_t1685*_t309 + _t1691*_t1702 + _t1696 - _t1704*_t840);
  const double _t1706 = _t1*(_t1685*_t312 + _t1699*_t1702 + _t1700 - _t1704*_t844);
  const double _t1708 = _t1703*_t840;
  const double _t1711 = _t1657*_t1710;
  const double _t1712 = (0.125e3 / 0.486e3)*_t1711;
  const double _t1713 = _t1*(_t1694*_t923 - _t1712*_t922);
  const double _t1714 = _t1691*_t1710*_t844;
  const double _t1715 = _t1*(_t1653*_t1694 - 0.125e3 / 0.486e3*_t1714);
  const double _t1716 = _t1*(_t1694*_t928 - _t1712*_t927);
  const double _t1717 = (0.125e3 / 0.243e3)*_t1711;
  const double _t1718 = (0.250e3 / 0.243e3)*_t1*_t1657;
  const double d3F_dna3 = _t1*(_hc6[0]*(-_t1105 - _t1107 + 0.48e2*_t192*_t199*_t204*_t56*_t58*_t59*na*nb + 0.48e2*_t192*_t204*_t209*_t58*_t59*_t71*na*nb + 0.48e2*_t192*_t204*_t56*_t58*_t59*_t71*nb + 0.24e2*_t192*_t471*_t56*_t58*_t59*_t71*na*nb + 0.24e2*_t199*_t209*_t57*_t61*nb - _t199*_t472*_t971 + 0.12e2*_t199*_t485*_t57*_t61*na*nb + 0.72e2*_t199*_t56*_t61*_t63*na*nb - _t199*_t958*na - _t206*_t970*_t971 + 0.12e2*_t209*_t460*_t57*_t61*na*nb + 0.12e2*_t460*_t56*_t57*_t61*nb - _t461*_t933 - _t472*_t955 + 0.12e2*_t485*_t57*_t61*_t71*nb - _t487*_t933 + 0.4e1*_t56*_t57*_t61*na*nb*(0.30e2*_t183*_t63 + _t935 + _t937 + _t939 + _t941 - _t947) + 0.72e2*_t56*_t61*_t63*_t71*nb - _t71*_t958 - _t949*_t950 - _t951*_t952 - _t956*_t957 - _t968*(_hc2[1]*_t962 + _hc2[3]*(_t119 * _t119 * _t119) + _hc3[1]*(-_t959 - _t963) + _hc3[3]*(_t118 * _t118 * _t118) + _t336*_t530 + _t469*_t531 + _t530*(-_t200 - _t965) + _t531*(_t200 + _t967)) - _t972*_t975 - _t972*_t976 - _t977*_t979) + _t1105 + _t1123*(_t235 * _t235 * _t235) + _t1124*_t1125 + _t1125*_t1126 + _t236*(_t1108*_t1109 + _t1109*_t1111 + _t1110*_t1112*_t497 + _t1121*(-0.3e1*_t224 - 0.3e1*_t228) + (0.20e2 / 0.3e1)*_t233*_t510 + _t285*(-_t1115 - _t1118) + _t502*(-0.2e1*_t494 - 0.2e1*_t496) + _t55*(_t1122 + _t47*(_t1115*_t34 + _t1118*_t45 - 0.5e1*_t219*_t494*ta + (0.40e2 / 0.3e1)*_t224*_t504*ta - 0.440e3 / 0.27e2*_t32*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na))))) + 0.3e1*_t490*_t516 + _t511*_t633 + _t633*(_t1108*_t1112 + _t1111*_t1112 + _t1127*_t510 + (0.80e2 / 0.9e1)*_t492)) + 0.3e1*_t323 + 0.3e1*_t327 - _t329*_t931 + 0.3e1*_t434 + 0.3e1*_t435 + 0.3e1*_t439 + 0.6e1*_t442 + 0.3e1*_t491 + 0.3e1*_t512 + 0.3e1*_t515 + 0.6e1*_t517 + _t518*_t932 + _t930;
  const double d3F_dna2_dnb = _t1*(_hc6[0]*(-_t1128*_t461 - _t1129*nb - _t1136*_t204 - _t1137*_t1138 - _t1139*_t952 - _t1144*_t203 - _t1145*_t206 - _t1146*_t975 - _t1147*_t949 - _t1239 - _t1240 + 0.16e2*_t192*_t199*_t204*_t56*_t58*_t59*na*nb + 0.32e2*_t192*_t204*_t209*_t58*_t59*_t71*na*nb + 0.16e2*_t192*_t204*_t56*_t58*_t59*_t71*nb + 0.16e2*_t192*_t209*_t273*_t58*_t59*_t71*na*nb + 0.8e1*_t192*_t471*_t56*_t58*_t59*_t71*na*nb + 0.8e1*_t199*_t209*_t57*_t61*nb + 0.8e1*_t199*_t485*_t57*_t61*na*nb + 0.8e1*_t199*_t56*_t57*_t61 + 0.48e2*_t199*_t56*_t61*_t63*na*nb - _t203*_t976 + 0.4e1*_t209*_t460*_t57*_t61*na*nb - _t272*_t472*_t527 + 0.4e1*_t272*_t485*_t57*_t61*na*nb + 0.24e2*_t272*_t56*_t61*_t63*na*nb - _t274*_t527*_t970 + 0.4e1*_t460*_t56*_t57*_t61*na - _t465*_t528 - _t465*_t529 - _t466*_t478 - _t466*_t533 - _t472*_t525 - _t473*_t957 - _t475*_t478 - _t475*_t533 + 0.4e1*_t485*_t57*_t61*_t71*na + 0.8e1*_t485*_t57*_t61*_t71*nb - _t488 + 0.8e1*_t522*_t56*_t57*_t61*nb - _t524*_t950 + 0.4e1*_t56*_t57*_t61*na*nb*(-_t1130 - _t1131 - _t1132 + _t1133 + _t1135 + 0.12e2*_t183*_t63 + 0.18e2*_t271*_t63) + 0.24e2*_t56*_t61*_t63*_t71*na + 0.48e2*_t56*_t61*_t63*_t71*nb - _t951*_t979 - _t968*(_hc2[1]*_t1140 + _hc2[3]*_t239*_t467 + _hc3[1]*(-_t193 - _t963) + _hc3[3]*_t242*_t470 + _t1141*_t530 - _t1141*_t531 + _t1142*_t469 + _t1143*_t336)) + _t1124*_t275 + _t1126*_t275 + _t1239 + _t1253*_t614 + _t1254*_t767 + _t1255*_t286 + _t1258*_t216 + _t236*(_t1108*_t621 + _t1111*_t621 + _t1121*_t1245 + _t1241*_t1243 + _t1241*_t1244 + _t1246*_t233 + _t285*(-_t1249 - _t1252) + _t497*_t704 + _t498*_t501*_t625 + _t502*(-0.2e1*_t623 - 0.2e1*_t624) + _t510*_t620 + _t55*(_t1122 + _t47*(_t1249*_t34 + _t1252*_t45 - _t278*_t496*tb + _t282*_t505*ta - _t507*_t623*ta))) + _t490*_t617 + _t511*_t818 + _t633*(_t1112*_t1243 + _t1112*_t1244 + _t1127*_t630 + _t1241*_t619 + _t233*_t700)) + _t1259 - _t314*_t611 + _t323 + _t327 + _t330 + _t434 + _t435 + _t439 + _t443 + _t520 + _t930;
  const double d3F_dna_dnb2 = _t1*(_hc6[0]*(-_t1128*_t487 - _t1129*na - _t1136*_t273 - _t1137*_t952 - _t1138*_t1139 - _t1144*_t1146 - _t1145*_t274 - _t1147*_t951 - _t1240 - _t1260*_t524 - _t1261*_t465 - _t1262*_t206*_t527 - _t1263*_t203 - _t1303 + 0.16e2*_t192*_t204*_t209*_t58*_t59*_t71*na*nb + 0.32e2*_t192*_t209*_t273*_t58*_t59*_t71*na*nb + 0.16e2*_t192*_t272*_t273*_t56*_t58*_t59*na*nb + 0.16e2*_t192*_t273*_t56*_t58*_t59*_t71*na + 0.8e1*_t192*_t56*_t58*_t59*_t694*_t71*na*nb + 0.4e1*_t199*_t485*_t57*_t61*na*nb - _t199*_t527*_t695 + 0.24e2*_t199*_t56*_t61*_t63*na*nb - _t203*_t975 + 0.8e1*_t209*_t272*_t57*_t61*na + 0.4e1*_t209*_t57*_t61*_t689*na*nb + 0.8e1*_t272*_t485*_t57*_t61*na*nb + 0.8e1*_t272*_t56*_t57*_t61 + 0.48e2*_t272*_t56*_t61*_t63*na*nb - _t473*_t528 - _t473*_t529 - _t476*_t533 + 0.8e1*_t485*_t57*_t61*_t71*na + 0.4e1*_t485*_t57*_t61*_t71*nb + 0.8e1*_t522*_t56*_t57*_t61*na - _t526*_t695 - _t533*_t696 - _t534*_t696 + 0.4e1*_t56*_t57*_t61*_t689*nb + 0.4e1*_t56*_t57*_t61*na*nb*(_t1130 + _t1131 + _t1132 - _t1133 + _t1135 + _t183*_t984) + 0.48e2*_t56*_t61*_t63*_t71*na + 0.24e2*_t56*_t61*_t63*_t71*nb - _t690 - _t697 - _t949*_t979 - _t968*(-_hc2[1]*_t193 - _hc2[1]*_t985 + _hc2[3]*_t111*_t693 + _hc3[1]*_t193 + _hc3[1]*_t985 + _hc3[3]*_t118*_t691 - _t1141*_t1142 + _t1141*_t1143 + _t530*_t640 + _t531*_t692)) + _t1254*_t816 + _t1254*_t818 + _t1258*_t275 + _t1303 + _t1312*_t216 + _t1313*_t235 + _t236*(_t1120*_t1308 + _t1243*_t700 + _t1244*_t700 + _t1246*_t619 + _t1304*_t1305 + _t1305*_t1306 + _t1307*_t502 + _t1309*_t625 + (0.20e2 / 0.9e1)*_t233*_t711 + _t285*(-_t1310 - _t1311) + _t55*(_t1122 + _t47*(_t1310*_t34 + _t1311*_t45 - _t220*_t701*ta + _t228*_t706*tb - _t624*_t708*tb))) + _t516*_t698 + _t614*_t716 + _t633*_t712 + _t712*_t767) + _t1259 + _t1314 + _t636 + _t637 + _t681 + _t682 + _t683 + _t685 + _t718;
  const double d3F_dnb3 = _t1*(_hc6[0]*(-_t1107 - _t1138*_t951 - _t1144*_t972 - _t1147*_t977 - _t1260*_t949 - _t1261*_t1316 - _t1262*_t274*_t971 - _t1263*_t972 - _t1315*_t487 - _t1315*_t523 - _t1316*_t534*_t71 - _t1343 + 0.48e2*_t192*_t209*_t273*_t58*_t59*_t71*na*nb + 0.48e2*_t192*_t272*_t273*_t56*_t58*_t59*na*nb + 0.48e2*_t192*_t273*_t56*_t58*_t59*_t71*na + 0.24e2*_t192*_t56*_t58*_t59*_t694*_t71*na*nb + 0.24e2*_t209*_t272*_t57*_t61*na + 0.12e2*_t209*_t57*_t61*_t689*na*nb + 0.12e2*_t272*_t485*_t57*_t61*na*nb - _t272*_t534*_t956*na + 0.72e2*_t272*_t56*_t61*_t63*na*nb - _t272*_t695*_t971 + 0.12e2*_t485*_t57*_t61*_t71*na + 0.12e2*_t56*_t57*_t61*_t689*na + 0.4e1*_t56*_t57*_t61*na*nb*(0.30e2*_t271*_t63 - _t935 - _t937 - _t939 - _t941 - _t947) + 0.72e2*_t56*_t61*_t63*_t71*na - 0.12e2*_t57*_t695*_t71*na - _t968*(_hc2[1]*_t1317 + _hc2[3]*(_t246 * _t246 * _t246) + _hc3[1]*(_t63*_t960 + _t959) + _hc3[3]*(_t242 * _t242 * _t242) + _t1142*_t692 + _t1142*(-_t200 + _t967) + _t1143*_t640 + _t1143*(_t192*_t964 + _t200))) + _t1123*(_t286 * _t286 * _t286) + 0.3e1*_t1312*_t275 + _t1343 + _t236*(_t1119*_t1308*_t284 + _t1304*_t1344 + _t1306*_t1344 + _t1307*_t284*_t501 + _t1309*_t703 + _t285*(-_t1345 - _t1346) + _t55*(_t1122 + _t47*(_t1345*_t34 + _t1346*_t45 - 0.5e1*_t277*_t702*tb + (0.40e2 / 0.3e1)*_t280*_t705*tb - 0.440e3 / 0.27e2*_t43*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t619*_t711) + 0.3e1*_t617*_t698 + 0.3e1*_t712*_t816 + _t712*_t818 + _t818*(_t1112*_t1304 + _t1112*_t1306 + _t1127*_t711 + (0.80e2 / 0.9e1)*_t283*_t619)) + _t1314 + 0.6e1*_t265*_t604 + 0.6e1*_t275*_t617 + 0.3e1*_t636 + 0.3e1*_t637 + 0.3e1*_t681 + 0.3e1*_t682 + 0.3e1*_t683 + 0.3e1*_t699 + 0.3e1*_t713 + 0.3e1*_t715 + _t717*_t932;
  const double d3F_dna2_dgaa = _t1399;
  const double d3F_dna2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t460*_t61*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t204*_t298*_t411*_t58*_t59*_t71*na*nb - _t1348*_t1406 - _t1350*_t1408 - 0.4e1 / 0.3e1*_t1353 - _t1385*_t724 - 0.8e1 / 0.3e1*_t1387 - 0.8e1 / 0.3e1*_t1407*nb - _t1413 - _t1418 + 0.8e1*_t199*_t57*_t61*_t774*na*nb + 0.8e1*_t57*_t61*_t71*_t774*nb) + _t1124*_t303 + _t1126*_t303 + _t1253*_t788 - _t1255*_t794 + _t1394*_t792 - _t1395*_t794 - _t1397*_t1403 - _t1398*_t794 + _t1413 + _t236*(-_t1110*_t1420 - 0.5e1 / 0.9e1*_t1392 - _t1419 + (0.80e2 / 0.27e2)*_t156*_t230*_t231*_t51*_t52) + _t633*(-_t1421 - 0.10e2 / 0.9e1*_t764)) + _t1400*_t1402 - _t1403*_t633 - _t1405*_t757 - 0.10e2 / 0.9e1*_t768 + 0.2e1*_t785 + 0.2e1*_t789 + 0.2e1*_t790 + 0.2e1*_t793;
  const double d3F_dna2_dgbb = _t1399;
  const double d3F_dna_dnb_dgaa = _t1454;
  const double d3F_dna_dnb_dgab = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t199*_t298*_t61*na + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t522*_t61*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t71 - _t1349*_t797 - _t1352*_t1456 - _t1388 - _t1408*_t1427 - _t1418 - 0.2e1 / 0.3e1*_t1426 - _t1455*_t204 - _t1455*_t273 - _t1457 - _t1461 + 0.4e1*_t199*_t57*_t61*_t774*na*nb + 0.4e1*_t272*_t57*_t61*_t774*na*nb + 0.4e1*_t57*_t61*_t71*_t774*na + 0.4e1*_t57*_t61*_t71*_t774*nb - 0.2e1 / 0.3e1*_t725) + _t1257*_t303 + _t1445*_t303 - _t1448*_t794 - _t1450*_t794 - _t1451*_t794 - _t1452*_t794 - _t1453*_t794 + _t1461 + _t236*(-_t1242*_t1420 - _t1391 - _t1419 - 0.5e1 / 0.9e1*_t1446 - _t1462) + _t516*_t829 + _t617*_t788 + _t633*_t832 + _t767*_t832 + _t792*_t816 + _t792*_t818) + _t796 + _t835;
  const double d3F_dna_dnb_dgbb = _t1454;
  const double d3F_dnb2_dgaa = _t1483;
  const double d3F_dnb2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t272*_t298*_t61*na + (0.2e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t161*_t298*_t61*_t689*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t15*_t16*_t273*_t298*_t411*_t58*_t59*_t71*na*nb - _t1406*_t1463 - _t1408*_t1464 - _t1418 - 0.8e1 / 0.3e1*_t1423 - 0.4e1 / 0.3e1*_t1425*_t797 - _t1486 + 0.8e1*_t272*_t57*_t61*_t774*na*nb + 0.8e1*_t57*_t61*_t71*_t774*na - 0.8e1 / 0.3e1*_t738 - 0.4e1 / 0.3e1*_t821) + _t1312*_t303 - _t1313*_t794 - _t1403*_t1481 + _t1477*_t303 + _t1479*_t832 - _t1480*_t794 - _t1482*_t794 + _t1486 + _t236*(-_t1242*_t19*_t848 - _t1419 - 0.5e1 / 0.9e1*_t1478 + (0.80e2 / 0.27e2)*_t156*_t231*_t284*_t51*_t52) + _t716*_t829 + _t818*(-_t1421 - 0.10e2 / 0.9e1*_t813)) + _t1400*_t1484 - _t1403*_t818 - _t1485*_t265 - 0.10e2 / 0.9e1*_t817 + 0.2e1*_t826 + 0.2e1*_t830 + 0.2e1*_t831 + 0.2e1*_t833;
  const double d3F_dnb2_dgbb = _t1483;
  const double d3F_dna2_dta = _t1*(_t1255*_t309 + _t1394*_t841 + _t1395*_t309 + _t1397*_t1488 + _t1398*_t309 + _t236*(_t1490*_t1492 + _t1491*_t1493 + _t1496*_t840 + _t307*(_t506 - _t508 + _t509)) + _t633*(_t1487*_t836 + _t1490*_t1491)) + _t1488*_t633 + _t1489*_t840 + 0.2e1*_t842;
  const double d3F_dna2_dtb = _t1*(_t1255*_t312 + _t1394*_t845 + _t1395*_t312 + _t1397*_t1497 + _t1398*_t312 + _t236*(_t1490*_t1498*_t837 + _t1493*_t1499 + _t1496*_t844 + _t311*_t496) + _t633*(_t1487*_t1498 + _t1490*_t1499)) + _t1489*_t844 + _t1497*_t633 + 0.2e1*_t846;
  const double d3F_dna_dnb_dta = _t1*(_t1448*_t309 + _t1450*_t309 + _t1451*_t309 + _t1452*_t309 + _t1453*_t309 + _t236*(_t1491*_t1502 + _t1492*_t848 + _t1500*_t839 + _t1501*_t840 + _t307*(-_t626 + _t628)) + _t633*_t850 + _t767*_t850 + _t816*_t841 + _t818*_t841) + _t843 + _t852;
  const double d3F_dna_dnb_dtb = _t1*(_t1448*_t312 + _t1450*_t312 + _t1451*_t312 + _t1452*_t312 + _t1453*_t312 + _t236*(_t1498*_t849 + _t1499*_t1502 + _t1501*_t844 + _t1503*_t838 + _t307*(-_t627 + _t629)) + _t633*_t854 + _t767*_t854 + _t816*_t845 + _t818*_t845) + _t847 + _t856;
  const double d3F_dnb2_dta = _t1*(_t1313*_t309 + _t1479*_t850 + _t1480*_t309 + _t1481*_t1488 + _t1482*_t309 + _t236*(_t1491*_t1506 + _t1500*_t1505*_t837 + _t1507*_t840 + _t308*_t701) + _t818*(_t1487*_t1500 + _t1491*_t1505)) + _t1488*_t818 + _t1504*_t840 + 0.2e1*_t851;
  const double d3F_dnb2_dtb = _t1*(_t1313*_t312 + _t1479*_t854 + _t1480*_t312 + _t1481*_t1497 + _t1482*_t312 + _t236*(_t1499*_t1506 + _t1503*_t1505 + _t1507*_t844 + _t307*(_t707 - _t709 + _t710)) + _t818*(_t1487*_t853 + _t1499*_t1505)) + _t1497*_t818 + _t1504*_t844 + 0.2e1*_t855;
  const double d3F_dna_dgaa2 = _t1553;
  const double d3F_dna_dgaa_dgab = _t1573;
  const double d3F_dna_dgaa_dgbb = _t1553;
  const double d3F_dna_dgab2 = _t1*(_hc6[0]*(-_t1349*_t898 + _t1518*_t1584 + _t1523*_t1578 + _t1525*_t1574 + _t1529*_t719*_t736*_t886 - _t1530*_t1584 + _t1556*_t880 - 0.2e1 / 0.3e1*_t1557 + _t1576 - _t1580 - _t1582 + _t1583 + _t1585) - _t1403*_t1567 - _t1403*_t1570 - _t1403*_t1571 - _t1523*_t1578 - _t1525*_t1574 + (0.25e2 / 0.81e2)*_t1568 + (0.25e2 / 0.81e2)*_t1572 - _t1576 + _t1577*_t792 + _t1580 + _t1582 - _t1583 + _t516*_t908) + _t909;
  const double d3F_dna_dgab_dgbb = _t1573;
  const double d3F_dna_dgbb2 = _t1553;
  const double d3F_dnb_dgaa2 = _t1606;
  const double d3F_dnb_dgaa_dgab = _t1620;
  const double d3F_dnb_dgaa_dgbb = _t1606;
  const double d3F_dnb_dgab2 = _t1*(_hc6[0]*(_t1408*_t1598*_t886 + _t1523*_t1623 + _t1525*_t1621 + _t1584*_t1590 - _t1584*_t1599 + _t1585 - 0.2e1 / 0.3e1*_t1609 + _t1622 - _t1624 - _t1625 + _t1626 - 0.2e1 / 0.3e1*_t899 + _t907) - _t1403*_t1615 - _t1403*_t1617 - _t1403*_t1618 - _t1523*_t1623 - _t1525*_t1621 + _t1577*_t832 + (0.25e2 / 0.81e2)*_t1616 + (0.25e2 / 0.81e2)*_t1619 - _t1622 + _t1624 + _t1625 - _t1626 + _t617*_t908) + _t909;
  const double d3F_dnb_dgab_dgbb = _t1620;
  const double d3F_dnb_dgbb2 = _t1606;
  const double d3F_dna_dgaa_dta = _t1635;
  const double d3F_dna_dgaa_dtb = _t1636;
  const double d3F_dna_dgab_dta = _t1*(-_t1551*_t841 + _t1567*_t309 + _t1570*_t309 + _t1571*_t309 - _t1637*_t840 - _t1638*_t840 + _t841*_t895) + _t919;
  const double d3F_dna_dgab_dtb = _t1*(-_t1551*_t845 + _t1567*_t312 + _t1570*_t312 + _t1571*_t312 - _t1637*_t844 - _t1638*_t844 + _t845*_t895) + _t920;
  const double d3F_dna_dgbb_dta = _t1635;
  const double d3F_dna_dgbb_dtb = _t1636;
  const double d3F_dnb_dgaa_dta = _t1646;
  const double d3F_dnb_dgaa_dtb = _t1647;
  const double d3F_dnb_dgab_dta = _t1*(-_t1551*_t850 + _t1615*_t309 + _t1617*_t309 + _t1618*_t309 - _t1648*_t840 - _t1649*_t840 + _t850*_t895) + _t919;
  const double d3F_dnb_dgab_dtb = _t1*(-_t1551*_t854 + _t1615*_t312 + _t1617*_t312 + _t1618*_t312 - _t1648*_t844 - _t1649*_t844 + _t854*_t895) + _t920;
  const double d3F_dnb_dgbb_dta = _t1646;
  const double d3F_dnb_dgbb_dtb = _t1647;
  const double d3F_dna_dta2 = _t1*(_t1488*_t1650 + _t1629*_t923 + _t1632*_t923) + _t924;
  const double d3F_dna_dta_dtb = _t1*(_t1629*_t1653 + _t1650*_t312 + _t1651*_t309 + _t1652*_t1654) + _t926;
  const double d3F_dna_dtb2 = _t1*(_t1497*_t1651 + _t1629*_t928 + _t1654*_t927) + _t929;
  const double d3F_dnb_dta2 = _t1*(_t1488*_t1655 + _t1640*_t923 + _t1643*_t923) + _t924;
  const double d3F_dnb_dta_dtb = _t1*(_t1640*_t1653 + _t1643*_t1653 + _t1655*_t312 + _t1656*_t309) + _t926;
  const double d3F_dnb_dtb2 = _t1*(_t1497*_t1656 + _t1640*_t928 + _t1643*_t928) + _t929;
  const double d3F_dgaa3 = _t1674;
  const double d3F_dgaa2_dgab = _t1680;
  const double d3F_dgaa2_dgbb = _t1674;
  const double d3F_dgaa_dgab2 = _t1687;
  const double d3F_dgaa_dgab_dgbb = _t1680;
  const double d3F_dgaa_dgbb2 = _t1674;
  const double d3F_dgab3 = _t1*(_hc6[0]*(_t1516*_t1672*_t21 + _t1540*_t1669*_t884 - _t1663*_t1689 - _t1671 - _t1688 - _t1690) - 0.125e3 / 0.243e3*_t1658 + _t1663*_t1689 - 0.5e1 / 0.3e1*_t1667*_t908 + (0.25e2 / 0.27e2)*_t1684 + _t1688 + _t1690);
  const double d3F_dgab2_dgbb = _t1687;
  const double d3F_dgab_dgbb2 = _t1680;
  const double d3F_dgbb3 = _t1674;
  const double d3F_dgaa2_dta = _t1698;
  const double d3F_dgaa2_dtb = _t1701;
  const double d3F_dgaa_dgab_dta = _t1705;
  const double d3F_dgaa_dgab_dtb = _t1706;
  const double d3F_dgaa_dgbb_dta = _t1698;
  const double d3F_dgaa_dgbb_dtb = _t1701;
  const double d3F_dgab2_dta = _t1*(_t1686*_t309 + _t1691*_t1707 - _t1708*_t1709);
  const double d3F_dgab2_dtb = _t1*(_t1686*_t312 + _t1699*_t1707 - _t1703*_t1709*_t844);
  const double d3F_dgab_dgbb_dta = _t1705;
  const double d3F_dgab_dgbb_dtb = _t1706;
  const double d3F_dgbb2_dta = _t1698;
  const double d3F_dgbb2_dtb = _t1701;
  const double d3F_dgaa_dta2 = _t1713;
  const double d3F_dgaa_dta_dtb = _t1715;
  const double d3F_dgaa_dtb2 = _t1716;
  const double d3F_dgab_dta2 = _t1*(_t1703*_t923 - _t1717*_t922);
  const double d3F_dgab_dta_dtb = _t1*(_t1708*_t925 - 0.125e3 / 0.243e3*_t1714);
  const double d3F_dgab_dtb2 = _t1*(_t1703*_t928 - _t1717*_t927);
  const double d3F_dgbb_dta2 = _t1713;
  const double d3F_dgbb_dta_dtb = _t1715;
  const double d3F_dgbb_dtb2 = _t1716;
  const double d3F_dta3 = _t1718*(_t32 * _t32 * _t32)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1718*_t844*_t922;
  const double d3F_dta_dtb2 = _t1718*_t840*_t927;
  const double d3F_dtb3 = _t1718*(_t43 * _t43 * _t43)/pow(nb, 0.5e1);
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
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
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
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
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
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#endif
}
#endif