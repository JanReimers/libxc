/*
  Generated from python/mgga_exc/mgga_c_revscan.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_revscan
*/

#ifndef _MGGA_C_REVSCAN_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_left(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right0(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_f_alpha_right(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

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

GPU_DEVICE_FUNCTION static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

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

#define _MGGA_C_REVSCAN_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_revscan.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_revscan.c"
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
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / 0.6e1)*_t5;
  const double _t7 = sqrt(gaa);
  const double _t8 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t9 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = xc_log1p(0);
  const double _t15 = xc_expm1((0.5e1 / 0.3e1)*_t14);
  const double _t16 = _t15 + 0.1e1;
  const double _t17 = 0.2e1*_t15 + 0.2e1;
  const double _t18 = M_CBRT3;
  const double _t19 = (M_PI * M_CBRTPI);
  const double _t20 = (0.1e1 / (_t19));
  const double _t21 = _t18*_t20;
  const double _t22 = _t21/_t17;
  const double _t23 = (0.20e2 / 0.9e1)*_t22;
  const double _t24 = xc_expm1((0.2e1 / 0.3e1)*_t14) + 0.1e1;
  const double _t25 = (_t24 * _t24 * _t24);
  const double _t26 = (0.1e1 / (_t25));
  const double _t27 = (M_PI * M_PI);
  const double _t28 = 0.1e1 - M_LN2;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t27*_t29;
  const double _t33 = (M_PI * M_PI * M_CBRTPI);
  const double _t34 = _t29*_t33;
  const double _t36 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t37 = (0.1e1 / (_t24 * _t24));
  const double _t44 = (gaa * gaa);
  const double _t47 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t48 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t49 = (0.1e1 / (_t28 * _t28));
  const double _t57 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t58 = (0.5e1 / 0.48e2)*_t57;
  const double _t63 = (0.1e1 / (_t27));
  const double _t64 = _t25*_t28*_t63;
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[10];
  scan_H0(p, _t4, _t11*_t6, _hc2);
  double _hc3[4];
  scan_eclda0(p, _t4, _hc3);
  double _hc4[4];
  scan_f_alpha(p, _t23*(-0.1e1 / 0.8e1*_t12*gaa + _t13*_t16*ta), _hc4);
  const double _t31 = xc_expm1(-_hc0[0]*_t26*_t30);
  const double _t32 = _hc1[0]*_t8;
  const double _t35 = _t32*_t34;
  const double _t38 = (0.1e1 / (_t31));
  const double _t39 = _t37*_t38;
  const double _t40 = _t36*_t39;
  const double _t41 = (0.1e1 / 0.6e1)*_t40;
  const double _t42 = _t35*_t41*gaa;
  const double _t43 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t42));
  const double _t45 = ((_hc1[0]) * (_hc1[0]));
  const double _t46 = _t18*_t45;
  const double _t50 = (_t31 * _t31);
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = _t49*_t51;
  const double _t53 = _t48*_t52;
  const double _t54 = _t47*_t53;
  const double _t55 = _t46*_t54;
  const double _t56 = _t44*_t55;
  const double _t59 = _t56*_t58;
  const double _t60 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t59));
  const double _t61 = -0.1e1 / 0.2e1*_t43 - 0.1e1 / 0.2e1*_t60;
  const double _t62 = _t31*_t61;
  const double _t65 = _hc0[0] + _t64*xc_log1p(_t62);
  const double _t66 = _hc2[0] + _hc3[0] - _t65;
  const double _t67 = _hc4[0]*_t66 + _t65;
  const double zk = _t67;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t68 = _t3*_t6;
  const double _t70 = (0.2e1 / 0.9e1)*_t36;
  const double _t73 = _t26*_t29;
  const double _t75 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t76 = _t1*_t75;
  const double _t80 = M_CBRT2;
  const double _t84 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t85 = _t84*gaa;
  const double _t86 = (0.1e1 / 0.12e2)*_t85;
  const double _t88 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t92 = (M_PI * M_PI * M_PI * M_PI);
  const double _t106 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t110 = pow(na, -0.6e1);
  const double _t111 = POW_1_3(0.18e2);
  const double _t112 = _t110*_t111;
  const double _t113 = (0.5e1 / 0.144e3)*_t112;
  const double _t114 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t117 = pow(_t24, -0.7e1);
  const double _t118 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t142 = _t16*ta;
  const double _t143 = -0.5e1 / 0.3e1*_t12*_t142 + (0.1e1 / 0.3e1)*_t85;
  const double _t147 = (0.5e1 / 0.18e2)*_t12;
  const double _t149 = _t57*gaa;
  const double _t154 = (0.1e1 / (_t7));
  const double _t155 = _t10*_t154;
  const double _t69 = _hc2[1]*_t11;
  const double _t71 = _t31 + 0.1e1;
  const double _t72 = _t61*_t71;
  const double _t74 = _t72*_t73;
  const double _t77 = _hc0[1]*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t43 + 0.1e1;
  const double _t81 = _hc1[4]*_t30;
  const double _t82 = _t39*_t81;
  const double _t83 = _t80*_t82;
  const double _t87 = (0.7e1 / 0.18e2)*_t39;
  const double _t89 = _t35*_t88;
  const double _t90 = _t87*_t89;
  const double _t91 = _hc1[0]*_t71;
  const double _t93 = _t52/pow(_t24, 0.5e1);
  const double _t94 = _hc0[1]*_t93;
  const double _t95 = _t92*_t94;
  const double _t96 = _t91*_t95;
  const double _t97 = _t80*_t96;
  const double _t98 = _t83*_t86 + _t86*_t97 + _t90*gaa;
  const double _t99 = -_t98;
  const double _t100 = _t79*_t99;
  const double _t101 = _t42 + 0.1e1;
  const double _t102 = (0.1e1 / (_t101));
  const double _t103 = (0.1e1 / 0.8e1)*_t102;
  const double _t104 = _t60 + 0.1e1;
  const double _t105 = _t44*_t53;
  const double _t107 = _hc1[0]*_hc1[4];
  const double _t108 = _t106*_t107;
  const double _t109 = _t105*_t108;
  const double _t115 = _t114*_t55;
  const double _t116 = _t45*_t71;
  const double _t119 = (_t31 * _t31 * _t31);
  const double _t120 = (0.1e1 / (_t119));
  const double _t121 = _t118*_t120;
  const double _t122 = _t117*_t121;
  const double _t123 = _t116*_t122;
  const double _t124 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1];
  const double _t125 = _t123*_t124;
  const double _t126 = _t125*_t44;
  const double _t127 = _t109*_t113 + _t113*_t126 + (0.35e2 / 0.72e2)*_t115*_t44;
  const double _t128 = -_t127;
  const double _t129 = _t104*_t128;
  const double _t130 = _t59 + 0.1e1;
  const double _t131 = (0.1e1 / (_t130));
  const double _t132 = (0.1e1 / 0.16e2)*_t131;
  const double _t133 = _t100*_t103 + _t129*_t132;
  const double _t134 = _t133*_t31;
  const double _t135 = _t134 + _t6*_t78;
  const double _t136 = _t62 + 0.1e1;
  const double _t137 = _t64/_t136;
  const double _t138 = _t135*_t137;
  const double _t139 = -_hc0[1]*_t68 + _t138;
  const double _t140 = -_hc2[4]*_t68 - _hc3[1]*_t68 - _t139 - _t69*_t70;
  const double _t141 = _hc4[0]*_t140;
  const double _t144 = _hc4[1]*_t66;
  const double _t145 = _t144*_t23;
  const double _t146 = _t144*_t22;
  const double _t148 = _t35*_t40;
  const double _t150 = _t149*_t55;
  const double _t151 = (0.1e1 / 0.48e2)*_t102*_t148*_t79 + (0.5e1 / 0.384e3)*_t104*_t131*_t150;
  const double _t152 = _t137*_t31;
  const double _t153 = _t151*_t152;
  const double _t156 = _hc2[1]*_t155;
  const double _t157 = -_t153 + (0.1e1 / 0.12e2)*_t156*_t5;
  const double _t158 = _hc4[0]*_t157 - _t146*_t147 + _t153;
  const double _t159 = _t145*_t16;
  const double dF_dna = _t67 + na*(_t139 + _t141 + _t143*_t145);
  const double dF_dgaa = _t158*na;
  const double dF_dta = _t159/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t161 = (0.1e1 / 0.3e1)*_t5;
  const double _t162 = (0.40e2 / 0.9e1)*_t143;
  const double _t163 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t164 = _t11*_t70;
  const double _t168 = _t163*_t9;
  const double _t169 = _t12*_t168;
  const double _t170 = _t3*_t36;
  const double _t171 = (0.2e1 / 0.9e1)*_t170;
  const double _t172 = _t12*_t163;
  const double _t173 = _t172*_t19;
  const double _t175 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t176 = pow(_t24, -0.6e1);
  const double _t196 = _t149*_t80;
  const double _t197 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t201 = (0.1e1 / 0.36e2)*_t169;
  const double _t205 = pow(na, -0.5e1);
  const double _t206 = POW_1_3(0.12e2);
  const double _t207 = _t205*_t206;
  const double _t208 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t213 = (0.1e1 / 0.72e2)*_t205;
  const double _t221 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t222 = pow(_t24, -0.8e1);
  const double _t223 = _t221*_t222;
  const double _t234 = pow(na, -0.7e1);
  const double _t237 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t238 = _t237/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t239 = (0.5e1 / 0.288e3)*_t238;
  const double _t242 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t244 = _t18*_t44;
  const double _t249 = _t238*_t44;
  const double _t250 = pow(M_PI, 0.6e1);
  const double _t258 = _t239*_t44;
  const double _t260 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t261 = pow(M_PI, 0.8e1);
  const double _t262 = pow(_t24, -0.10e2);
  const double _t284 = -0.11e2 / 0.9e1*_t149 + (0.40e2 / 0.9e1)*_t16*_t84*ta;
  const double _t287 = (_t143 * _t143);
  const double _t292 = (0.1e1 / 0.18e2)*_t84;
  const double _t293 = (0.1e1 / 0.9e1)*_t36;
  const double _t294 = (0.1e1 / (M_PI));
  const double _t295 = (0.1e1 / 0.24e2)*_t12;
  const double _t298 = _t80*_t84;
  const double _t299 = (0.1e1 / 0.12e2)*_t298;
  const double _t303 = (0.5e1 / 0.72e2)*_t112;
  const double _t305 = _t114*gaa;
  const double _t324 = _t12*_t143;
  const double _t325 = _t12*_t16;
  const double _t327 = _t13*_t16;
  const double _t331 = (0.1e1 / (gaa));
  const double _t332 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t335 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t337 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t339 = _t222*_t8;
  const double _t347 = (0.5e1 / 0.9e1)*_t12;
  const double _t349 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t350 = (0.25e2 / 0.324e3)*_t349;
  const double _t352 = _t16*_t197;
  const double _t355 = (_t16 * _t16);
  const double _t160 = _hc0[1]*_t3;
  const double _t165 = -_hc2[5]*_t164 - _hc2[7]*_t68;
  const double _t166 = -_hc2[2]*_t164 - _hc2[5]*_t68;
  const double _t167 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t174 = _t167*_t173;
  const double _t177 = _t176*_t49*_t72;
  const double _t178 = _t175*_t177;
  const double _t179 = ((_hc0[1]) * (_hc0[1]));
  const double _t180 = (0.1e1 / 0.36e2)*_t179;
  const double _t181 = _t172*_t180;
  const double _t182 = _t133*_t71;
  const double _t183 = _t73*_t77;
  const double _t184 = _t161*_t183;
  const double _t185 = (0.1e1 / (_t101 * _t101));
  const double _t186 = -0.1e1 / 0.32e2*_t43 - 0.1e1 / 0.32e2;
  const double _t187 = (_t99 * _t99);
  const double _t188 = (0.1e1 / (_t130 * _t130));
  const double _t189 = -0.1e1 / 0.128e3*_t60 - 0.1e1 / 0.128e3;
  const double _t190 = (_t128 * _t128);
  const double _t191 = _t100*_t185;
  const double _t192 = (0.1e1 / 0.8e1)*_t191;
  const double _t193 = _t129*_t188;
  const double _t194 = (0.1e1 / 0.16e2)*_t193;
  const double _t195 = _t81*_t87;
  const double _t198 = _t35*_t39;
  const double _t199 = _t197*_t198;
  const double _t200 = (0.35e2 / 0.27e2)*_t199;
  const double _t202 = _hc1[4]*_t171 + _hc1[7]*_t201;
  const double _t203 = _t202*_t34*_t8;
  const double _t204 = _t203*_t41;
  const double _t209 = _hc1[4]*_t71;
  const double _t210 = _t208*_t209*_t94;
  const double _t211 = _t207*_t210;
  const double _t212 = (0.1e1 / 0.36e2)*_t211;
  const double _t214 = _t206*_t91;
  const double _t215 = _t213*_t214;
  const double _t216 = _hc0[2]*_t93;
  const double _t217 = _t208*_t216;
  const double _t218 = _t215*_t217;
  const double _t219 = _t196*_t96;
  const double _t220 = _t118*_t51;
  const double _t224 = _t179*_t223;
  const double _t225 = _t215*_t220*_t224;
  const double _t226 = _t180*_t223;
  const double _t227 = (_t71 * _t71);
  const double _t228 = _t121*_t227;
  const double _t229 = _hc1[0]*_t228;
  const double _t230 = _t207*_t229;
  const double _t231 = _t226*_t230;
  const double _t232 = _t195*_t196 + _t200*gaa + _t204*gaa + _t212*gaa + _t218*gaa + (0.1e1 / 0.2e1)*_t219 - _t225*gaa + _t231*gaa;
  const double _t233 = _t103*_t79;
  const double _t235 = _t109*_t111;
  const double _t236 = _t234*_t235;
  const double _t240 = ((_hc1[4]) * (_hc1[4]));
  const double _t241 = _t105*_t240*_t92;
  const double _t243 = _t242*_t56;
  const double _t245 = (0.4e1 / 0.9e1)*_hc1[4]*_t170 + (0.1e1 / 0.18e2)*_hc1[7]*_t169;
  const double _t246 = _hc1[0]*_t245;
  const double _t247 = _t246*_t54;
  const double _t248 = _t244*_t247;
  const double _t251 = _hc0[1]*_t71;
  const double _t252 = _t107*_t122*_t250*_t251;
  const double _t253 = _t249*_t252;
  const double _t254 = _t124*_t44;
  const double _t255 = _t121*_t234;
  const double _t256 = _t111*_t116*_t117*_t255;
  const double _t257 = _t254*_t256;
  const double _t259 = _hc0[2]*_t123*_t250;
  const double _t263 = _t179*_t262;
  const double _t264 = _t261*_t263;
  const double _t265 = _t116*_t120*_t260*_t264;
  const double _t266 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t267 = _t260*_t266;
  const double _t268 = _t227*_t267;
  const double _t269 = (0.5e1 / 0.96e2)*_t268;
  const double _t270 = _t264*_t45;
  const double _t271 = _t249*_t270;
  const double _t272 = (0.35e2 / 0.108e3)*_t236 + _t239*_t241 + (0.595e3 / 0.216e3)*_t243 + _t248*_t58 + (0.5e1 / 0.72e2)*_t253 + (0.10e2 / 0.27e2)*_t257 + _t258*_t259 - _t258*_t265 + _t269*_t271;
  const double _t273 = _t104*_t132;
  const double _t274 = _t127*_t194 + _t185*_t186*_t187 + _t188*_t189*_t190 + _t192*_t98 + _t232*_t233 + _t272*_t273;
  const double _t275 = -_t174*_t74 + _t178*_t181 + _t182*_t184 + _t274*_t31 - _t70*_t78;
  const double _t276 = _t137*_t275;
  const double _t277 = -_t135;
  const double _t278 = _t64/(_t136 * _t136);
  const double _t279 = _t135*_t278;
  const double _t280 = _t277*_t279;
  const double _t281 = _hc0[1]*_t171 + _t167*_t169 + _t276 + _t280;
  const double _t282 = (0.14e2 / 0.27e2)*_hc2[1]*_t7*_t8*_t88*_t9 + (0.2e1 / 0.9e1)*_hc2[4]*_t1*_t2*_t36 + (0.2e1 / 0.9e1)*_hc3[1]*_t1*_t2*_t36 + (0.1e1 / 0.36e2)*_hc3[2]*_t12*_t163*_t9 - _t164*_t166 - _t165*_t68 - _t281;
  const double _t283 = _hc4[0]*_t282;
  const double _t285 = _hc4[1]*_t22;
  const double _t286 = _t140*_t285;
  const double _t288 = _hc4[2]*_t8/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t17 * _t17));
  const double _t289 = _t288*_t66;
  const double _t290 = _t287*_t289;
  const double _t291 = _hc2[2]*_t21;
  const double _t296 = _t183*_t71;
  const double _t297 = _t151*_t296;
  const double _t300 = _t299*_t82 + _t299*_t96 + _t90;
  const double _t301 = -_t300;
  const double _t302 = _t53*gaa;
  const double _t304 = _t108*_t303;
  const double _t306 = _t305*_t55;
  const double _t307 = _t125*_t303;
  const double _t308 = _t302*_t304 + (0.35e2 / 0.36e2)*_t306 + _t307*gaa;
  const double _t309 = -_t308;
  const double _t310 = (0.5e1 / 0.192e3)*_t148;
  const double _t311 = (0.15e2 / 0.1024e4)*_t193;
  const double _t312 = (0.1e1 / 0.8e1)*_t102*_t301*_t79 + (0.1e1 / 0.16e2)*_t104*_t131*_t309 - _t150*_t311 - _t191*_t310;
  const double _t313 = _t297*_t6 + _t31*_t312;
  const double _t314 = _t137*_t313;
  const double _t315 = _t151*_t31;
  const double _t316 = _t279*_t315;
  const double _t317 = _t314 - _t316;
  const double _t318 = -_hc2[5]*_t154*_t294*_t295*_t80 - _t156*_t293 - _t291*_t292 - _t317;
  const double _t319 = _hc4[0]*_t318;
  const double _t320 = _hc4[1]*_t23;
  const double _t321 = _t143*_t157;
  const double _t322 = _t146*_t84;
  const double _t323 = (0.50e2 / 0.81e2)*_t289;
  const double _t326 = _t146*_t325;
  const double _t328 = (0.400e3 / 0.81e2)*_t289;
  const double _t329 = _t143*_t328;
  const double _t330 = _t320*_t327;
  const double _t333 = _t185*_t79;
  const double _t334 = _t55*_t57;
  const double _t336 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t338 = _t104*_t188;
  const double _t340 = _t267*_t335*_t336*_t337*_t338*_t339;
  const double _t341 = _t340*_t44;
  const double _t342 = (0.5e1 / 0.384e3)*_t104*_t131*_t18*_t45*_t47*_t48*_t49*_t51*_t57 - 0.5e1 / 0.384e3*_t333*_t334 - 0.25e2 / 0.8192e4*_t341;
  const double _t343 = (_t151 * _t151);
  const double _t344 = _t278*_t50;
  const double _t345 = _t152*_t342 - _t343*_t344;
  const double _t346 = -0.1e1 / 0.24e2*_hc2[1]*_t10*_t332*_t5 + (0.1e1 / 0.48e2)*_hc2[2]*_t12*_t18*_t20*_t331 - _t345;
  const double _t348 = _t157*_t285;
  const double _t351 = _hc4[0]*_t346 + _t289*_t350 + _t345 - _t347*_t348;
  const double _t353 = _t157*_t320;
  const double _t354 = -_t323*_t352 + _t327*_t353;
  const double _t356 = _t328*_t355;
  const double d2F_dna2 = 0.2e1*_t138 + 0.2e1*_t141 + _t146*_t162 - _t160*_t161 + na*(_t145*_t284 + _t162*_t286 + _t281 + _t283 + (0.400e3 / 0.81e2)*_t290);
  const double d2F_dna_dgaa = _t158 + na*(-_t147*_t286 + _t317 + _t319 + _t320*_t321 + (0.20e2 / 0.27e2)*_t322 - _t323*_t324);
  const double d2F_dna_dta = _t13*_t159 + na*(_t140*_t330 - 0.100e3 / 0.27e2*_t326 + _t327*_t329);
  const double d2F_dgaa2 = _t351*na;
  const double d2F_dgaa_dta = _t354*na;
  const double d2F_dta2 = _t356*_t36;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t359 = (0.20e2 / 0.3e1)*_t284;
  const double _t360 = (0.1e1 / (na * na * na * na));
  const double _t361 = (0.1e1 / 0.36e2)*_t360;
  const double _t362 = _t294*_t361;
  const double _t363 = (0.14e2 / 0.27e2)*_t88;
  const double _t364 = _t11*_t363;
  const double _t366 = _t168*_t84;
  const double _t367 = (0.1e1 / 0.9e1)*_t366;
  const double _t368 = _t3*_t363;
  const double _t371 = (0.1e1 / 0.9e1)*_t163*_t84;
  const double _t373 = _t175*_t176*_t49;
  const double _t377 = _t80*_t85;
  const double _t388 = (0.1e1 / 0.18e2)*gaa;
  const double _t393 = (0.5e1 / 0.144e3)*_t238;
  const double _t394 = _t393*_t44;
  const double _t397 = _t110*gaa;
  const double _t398 = _t206*_t397;
  const double _t399 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t400 = _t399*gaa;
  const double _t403 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t404 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t405 = pow(_t24, -0.11e2);
  const double _t411 = pow(na, -0.8e1);
  const double _t412 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t413 = _t237*_t412;
  const double _t415 = _t413*_t44;
  const double _t417 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t418 = _t244*_t417;
  const double _t422 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t423 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t424 = pow(_t28, -0.5e1);
  const double _t425 = pow(_t24, -0.13e2);
  const double _t437 = (0.100e3 / 0.81e2)*_t324;
  const double _t438 = _t21*_t292;
  const double _t439 = _t154*_t294*_t295*_t80;
  const double _t440 = _t155*_t293;
  const double _t445 = (0.5e1 / 0.36e2)*_t112;
  const double _t446 = _t57*_t80;
  const double _t447 = _t238*gaa;
  const double _t448 = _t393*gaa;
  const double _t454 = (0.40e2 / 0.27e2)*_t84;
  const double _t458 = (0.800e3 / 0.81e2)*_t327;
  const double _t465 = _t355*_t88;
  const double _t357 = (0.2e1 / 0.3e1)*_hc0[1];
  const double _t358 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t365 = -_hc2[6]*_t164 - _hc2[8]*_t68;
  const double _t369 = _t361*_t72;
  const double _t370 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t372 = _t182*_t73;
  const double _t374 = (0.1e1 / (_t101 * _t101 * _t101));
  const double _t375 = (0.1e1 / (_t130 * _t130 * _t130));
  const double _t376 = (0.1e1 / 0.6e1)*_t82;
  const double _t378 = (0.7e1 / 0.9e1)*_t39*_t89;
  const double _t379 = (0.1e1 / 0.6e1)*_t96;
  const double _t380 = _t374*(_t376*_t377 + _t377*_t379 + _t378*gaa);
  const double _t381 = _t187*_t79;
  const double _t382 = (0.35e2 / 0.36e2)*_t115;
  const double _t383 = _t375*(_t105*_t304 + _t307*_t44 + _t382*_t44);
  const double _t384 = _t104*_t190;
  const double _t385 = _t100*_t98;
  const double _t386 = _t127*_t129;
  const double _t387 = _t203*gaa;
  const double _t389 = _t205*_t214*gaa;
  const double _t390 = (0.1e1 / 0.32e2)*_t191;
  const double _t391 = _t333*_t98;
  const double _t392 = (0.1e1 / 0.128e3)*_t193;
  const double _t395 = (0.5e1 / 0.48e2)*_t268;
  const double _t396 = _t127*_t338;
  const double _t401 = _t32*_t400;
  const double _t402 = (0.1e1 / 0.216e3)*_t71;
  const double _t406 = _t401*_t404*_t405;
  const double _t407 = _t228*_t403;
  const double _t408 = _t370*(_t71 * _t71 * _t71);
  const double _t409 = _hc1[7]*_t366;
  const double _t410 = _hc1[7]*_t171 + _hc1[9]*_t201;
  const double _t414 = _hc1[4]*_t105*_t106*_t113;
  const double _t416 = _t122*_t221;
  const double _t419 = (0.5e1 / 0.144e3)*_t416*_t418;
  const double _t420 = _t417*_t44*_t46;
  const double _t421 = (0.5e1 / 0.864e3)*_t71;
  const double _t426 = _t420*_t423*_t424*_t425;
  const double _t427 = _t268*_t270;
  const double _t428 = _t277*_t278;
  const double _t429 = _t64/(_t136 * _t136 * _t136);
  const double _t430 = _t135*_t429;
  const double _t431 = _t277*_t430;
  const double _t432 = -_hc0[2]*_t367 - _hc0[3]*_t362 + _t137*(-(M_PI * M_PI * M_PI)*_hc0[1]*_t177*_t358*_t360 + _hc0[2]*_t19*_t371*_t74 + M_PI*_hc0[3]*_t369*_t73 + pow(M_PI, 0.5e1)*_t118*_t369*_t370/pow(_t24, 0.9e1) + (0.1e1 / 0.12e2)*_t172*_t179*_t182*_t373 - _t173*_t358*_t372 - _t178*_t179*_t371 + (0.1e1 / 0.2e1)*_t274*_t296*_t5 + _t31*((_t127 * _t127 * _t127)*_t189*_t375 + (_t128 * _t128 * _t128)*_t375*((0.1e1 / 0.1024e4)*_t60 + 0.1e1 / 0.1024e4) + _t186*_t374*(_t98 * _t98 * _t98) - _t192*_t232 - _t194*_t272 - _t232*_t390 + (0.1e1 / 0.4e1)*_t232*_t391 + _t233*((0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[0]*_t118*_t222*_t399*_t403*_t51*_t71*_t8*gaa - _hc0[1]*_t167*_t222*_t401*_t407 - _hc0[3]*_t175*_t401*_t402*_t93 + (0.11e2 / 0.72e2)*_hc1[0]*_t110*_t118*_t179*_t206*_t221*_t222*_t51*_t71*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t120*_t227*_t260*_t370*_t399*_t404*_t405*_t8*gaa + (0.1e1 / 0.72e2)*_hc1[4]*_t118*_t179*_t222*_t399*_t403*_t51*_t71*_t8*gaa - _hc1[4]*_t180*_t339*_t400*_t407 - 0.1e1 / 0.72e2*_t175*_t209*_t216*_t400*_t8 - 0.455e3 / 0.81e2*_t198*_t349*gaa - 0.1e1 / 0.4e1*_t202*_t377*_t71*_t95 - 0.1e1 / 0.4e1*_t210*_t398 - 0.11e2 / 0.72e2*_t214*_t217*_t397 - 0.11e2 / 0.36e2*_t224*_t229*_t398 - _t260*_t370*_t402*_t406*_t51 - 0.1e1 / 0.36e2*_t267*_t406*_t408 + (0.1e1 / 0.6e1)*_t29*_t33*_t36*_t37*_t38*_t8*gaa*(-_hc1[4]*_t368 - 0.2e1 / 0.27e2*_t409 - _t410*_t68) - 0.35e2 / 0.18e2*_t305*_t83 - 0.161e3 / 0.54e2*_t305*_t97 - 0.7e1 / 0.6e1*_t387*_t39*_t88) - _t272*_t392 + (0.1e1 / 0.8e1)*_t272*_t396 + _t273*((0.5e1 / 0.288e3)*_hc0[1]*_hc0[2]*_t120*_t18*_t260*_t262*_t417*_t422*_t44*_t45*_t71 - _hc0[1]*_hc0[2]*_t262*_t269*_t420*_t422 - _hc0[2]*_t107*_t419*_t71 - _hc0[3]*_t416*_t420*_t421 + (0.5e1 / 0.144e3)*_hc1[0]*_hc1[4]*_t120*_t179*_t18*_t260*_t262*_t417*_t422*_t44*_t71 + (0.5e1 / 0.48e2)*_hc1[0]*_t18*_t44*_t47*_t48*_t49*_t51*_t57*(-0.28e2 / 0.27e2*_hc1[4]*_t3*_t88 - _t161*_t3*_t410 - 0.4e1 / 0.27e2*_t409) - _t107*_t263*_t395*_t418*_t422 - 0.2275e4 / 0.648e3*_t111*_t126*_t411 - 0.5e1 / 0.48e2*_t112*_t122*_t246*_t254*_t71 - 0.35e2 / 0.24e2*_t114*_t248 + (0.5e1 / 0.16e2)*_t120*_t179*_t237*_t260*_t261*_t262*_t412*_t44*_t45*_t71 - _t120*_t370*_t421*_t426 + (0.5e1 / 0.96e2)*_t18*_t227*_t266*_t370*_t417*_t423*_t424*_t425*_t44*_t45 - _t202*_t414 - 0.595e3 / 0.216e3*_t235*_t411 - _t240*_t251*_t419 - 0.35e2 / 0.144e3*_t241*_t413 - _t245*_t414 - 0.10e2 / 0.9e1*_t252*_t415 - 0.5e1 / 0.16e2*_t259*_t415 - 0.15e2 / 0.16e2*_t415*_t427 - 0.2975e4 / 0.162e3*_t56/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.5e1 / 0.72e2*_t408*_t426/pow(_t31, 0.5e1)) + _t374*(_t99 * _t99 * _t99)*((0.1e1 / 0.128e3)*_t43 + 0.1e1 / 0.128e3) - 0.1e1 / 0.32e2*_t380*_t381 + (0.1e1 / 0.8e1)*_t380*_t385 - 0.1e1 / 0.128e3*_t383*_t384 + (0.1e1 / 0.16e2)*_t383*_t386 - _t390*((0.7e1 / 0.9e1)*_t149*_t83 + _t167*_t208*_t389*_t93 + (0.70e2 / 0.27e2)*_t199*gaa + _t211*_t388 + _t219 - _t220*_t226*_t389 + _t224*_t230*_t388 + (0.1e1 / 0.3e1)*_t387*_t40) - _t392*((0.35e2 / 0.54e2)*_t236 + _t241*_t393 + (0.595e3 / 0.108e3)*_t243 + (0.5e1 / 0.24e2)*_t248*_t57 + (0.5e1 / 0.36e2)*_t253 + (0.20e2 / 0.27e2)*_t257 + _t259*_t394 - _t265*_t394 + _t271*_t395)) - _t357*_t36*_t372*_t76 + _t363*_t78) - _t160*_t363 - _t275*_t279 + 0.2e1*_t275*_t428 + _t431*(-0.2e1*_t134 - _t161*_t78);
  const double _t433 = _hc4[3]*_t66/((_t17 * _t17 * _t17)*_t92);
  const double _t434 = (0.8000e4 / 0.243e3)*_t433;
  const double _t435 = _t282*_t285;
  const double _t436 = _t287*_t288;
  const double _t441 = _t151*_t71;
  const double _t442 = _t148*_t374;
  const double _t443 = _t150*_t375;
  const double _t444 = _t108*_t302;
  const double _t449 = _t150*_t338;
  const double _t450 = _t278*_t315;
  const double _t451 = _t137*(-_t174*_t441*_t73 + _t181*_t373*_t441 + _t184*_t312*_t71 - _t297*_t70 + _t31*(_t192*_t300 + _t194*_t308 - _t232*_t310*_t333 + _t233*(_t195*_t446 + _t200 + _t204 + _t212 + _t218 - _t225 + _t231 + (0.1e1 / 0.2e1)*_t446*_t96) - 0.15e2 / 0.1024e4*_t272*_t449 + _t273*((0.35e2 / 0.54e2)*_t111*_t234*_t444 + (0.20e2 / 0.27e2)*_t124*_t256*gaa + (0.5e1 / 0.24e2)*_t149*_t18*_t247 + _t240*_t302*_t393*_t92 + (0.595e3 / 0.108e3)*_t242*_t55*gaa + (0.5e1 / 0.36e2)*_t252*_t447 + _t259*_t448 - _t265*_t448 + (0.5e1 / 0.48e2)*_t427*_t447) + (0.1e1 / 0.8e1)*_t301*_t391 + (0.1e1 / 0.16e2)*_t309*_t396 + (0.3e1 / 0.256e3)*_t381*_t442 + (0.85e2 / 0.24576e5)*_t384*_t443 - 0.3e1 / 0.64e2*_t385*_t442 - 0.85e2 / 0.3072e4*_t386*_t443 - _t390*(-_t298*_t376 - _t298*_t379 - _t378) - _t392*(-_t125*_t445*gaa - 0.35e2 / 0.18e2*_t306 - _t444*_t445))) - _t275*_t450 - _t279*_t313 + _t313*_t428 - 0.2e1*_t315*_t431;
  const double _t452 = (0.1000e4 / 0.243e3)*_t433;
  const double _t453 = _t285*_t318;
  const double _t455 = (0.400e3 / 0.81e2)*_t157;
  const double _t456 = _t140*_t288;
  const double _t457 = _t143*_t289;
  const double _t459 = _t16*_t289;
  const double _t460 = _hc2[3]*_t63;
  const double _t461 = _t137*(_t296*_t342*_t6 + _t31*((0.15e2 / 0.512e3)*_t100*_t334*_t374 + (0.425e3 / 0.65536e5)*_t129*_t267*_t335*_t336*_t337*_t339*_t375*_t44 - 0.5e1 / 0.96e2*_t148*_t301*_t333 + _t273*(-_t304*_t53 - _t307 - _t382) - 0.15e2 / 0.512e3*_t309*_t449 - _t311*_t334)) - _t279*_t31*_t342 - 0.2e1*_t313*_t450 + 0.2e1*_t343*_t430*_t50;
  const double _t462 = _t320*_t346;
  const double _t463 = (0.125e3 / 0.243e3)*_t433;
  const double _t464 = _t288*_t321;
  const double _t466 = 0.2e1*_t119*(_t151 * _t151 * _t151)*_t429;
  const double _t467 = _t157*_t288;
  const double _t468 = _t152*((0.2125e4 / 0.524288e6)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t104*_t375*(gaa * gaa * gaa)/(pow(_t24, 0.12e2)*pow(_t28, 0.6e1)*pow(_t31, 0.6e1)*pow(na, 0.14e2)) + (0.15e2 / 0.1024e4)*pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t176*_t255*_t374*_t79 - 0.75e2 / 0.8192e4*_t340*gaa);
  const double _t469 = _t151*_t344;
  const double _t470 = _t469*((0.5e1 / 0.192e3)*_t104*_t131*_t18*_t45*_t47*_t48*_t49*_t51*_t57 - 0.5e1 / 0.192e3*_t333*_t334 - 0.25e2 / 0.4096e4*_t341);
  const double _t471 = _t342*_t469;
  const double d3F_dna3 = (0.40e2 / 0.3e1)*_t143*_t286 + _t146*_t359 + _t169*_t358 + _t170*_t357 + 0.3e1*_t276 + 0.3e1*_t280 + 0.3e1*_t283 + (0.400e3 / 0.27e2)*_t290 + na*(_hc4[0]*(-_hc2[4]*_t368 - _hc3[1]*_t368 - _hc3[2]*_t367 - _hc3[3]*_t362 + (0.4e1 / 0.9e1)*_t1*_t165*_t2*_t36 - _t164*(_hc2[2]*_t364 + _hc2[5]*_t171 - _t164*(-_hc2[3]*_t164 - _hc2[6]*_t68) - _t365*_t68) + (0.28e2 / 0.27e2)*_t166*_t7*_t8*_t88*_t9 - 0.140e3 / 0.81e2*_t197*_t69 - _t432 - _t68*(_hc2[5]*_t364 + _hc2[7]*_t171 - _t164*_t365 - _t68*(-_hc2[8]*_t164 - _hc2[9]*_t68))) + (0.400e3 / 0.27e2)*_t140*_t436 + (_t143 * _t143 * _t143)*_t434 + (0.20e2 / 0.3e1)*_t143*_t435 + _t145*(-0.440e3 / 0.27e2*_t142*_t57 + (0.154e3 / 0.27e2)*_t305) + _t284*_t329 + _t286*_t359 + _t329*(-0.22e2 / 0.9e1*_t149 + (0.80e2 / 0.9e1)*_t16*_t84*ta) + _t432);
  const double d3F_dna2_dgaa = _t162*_t348 - _t286*_t347 - _t289*_t437 + 0.2e1*_t314 - 0.2e1*_t316 + 0.2e1*_t319 + (0.40e2 / 0.27e2)*_t322 + na*(_hc4[0]*((0.7e1 / 0.27e2)*_hc2[1]*_t154*_t8*_t88*_t9 + (0.7e1 / 0.54e2)*_hc2[2]*_t18*_t20*_t57 + (0.1e1 / 0.18e2)*_hc2[5]*_t154*_t294*_t80*_t84 - _t164*(-_hc2[2]*_t440 - _hc2[3]*_t438 - _hc2[6]*_t439) - _t166*_t440 - _t451 - _t68*(-_hc2[5]*_t440 - _hc2[6]*_t438 - _hc2[8]*_t439)) - _t12*_t284*_t323 - _t12*_t287*_t452 - 0.220e3 / 0.81e2*_t146*_t57 - _t147*_t435 + _t162*_t453 + _t284*_t353 + _t286*_t454 + _t436*_t455 - _t437*_t456 + _t451 + (0.800e3 / 0.243e3)*_t457*_t84);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t286*_t327 - 0.200e3 / 0.27e2*_t326 + _t457*_t458 + na*(_t143*_t456*_t458 + (0.800e3 / 0.81e2)*_t16*_t322 + _t282*_t330 + _t284*_t327*_t328 - 0.200e3 / 0.27e2*_t286*_t325 + _t287*_t327*_t434 - 0.4000e4 / 0.243e3*_t324*_t459);
  const double d3F_dna_dgaa2 = _t351 + na*(_hc4[0]*((0.1e1 / 0.18e2)*_hc2[1]*_t332*_t36*_t8*_t9 + (0.1e1 / 0.48e2)*_hc2[5]*_t12*_t294*_t332*_t80 - 0.1e1 / 0.288e3*_hc2[6]*_t331*_t360*_t8*_t80/_t75 - _t154*_t213*_t460 - 0.1e1 / 0.36e2*_t291*_t331*_t84 - _t461) - 0.100e3 / 0.81e2*_t12*_t464 + _t143*_t349*_t463 + _t143*_t462 - 0.100e3 / 0.243e3*_t289*_t399 - _t347*_t453 + _t348*_t454 + _t350*_t456 + _t461);
  const double d3F_dna_dgaa_dta = _t354 + na*(-_t143*_t352*_t452 + _t318*_t330 - 0.100e3 / 0.27e2*_t325*_t348 + (0.400e3 / 0.81e2)*_t327*_t464 + (0.650e3 / 0.243e3)*_t349*_t459 - 0.50e2 / 0.81e2*_t352*_t456);
  const double d3F_dna_dta2 = _t356*_t88 + na*(_t143*_t434*_t465 - 0.4000e4 / 0.243e3*_t197*_t289*_t355 + (0.400e3 / 0.81e2)*_t456*_t465);
  const double d3F_dgaa3 = na*(_hc4[0]*((0.1e1 / 0.16e2)*_hc2[1]*_t10*_t5/pow(gaa, 0.5e1 / 0.2e1) - 0.1e1 / 0.32e2*_t12*_t291/_t44 + (0.1e1 / 0.192e3)*_t332*_t360*_t460 - _t466 - _t468 + _t470 + _t471) - 0.5e1 / 0.6e1*_t12*_t285*_t346 + (0.25e2 / 0.108e3)*_t349*_t467 - 0.125e3 / 0.1944e4*_t411*_t433 + _t466 + _t468 - _t470 - _t471);
  const double d3F_dgaa2_dta = na*(_t16*_t234*_t463 + _t327*_t462 - 0.100e3 / 0.81e2*_t352*_t467);
  const double d3F_dgaa_dta2 = na*(-_t110*_t355*_t452 + _t288*_t455*_t465);
  const double d3F_dta3 = (_t16 * _t16 * _t16)*_t360*_t434;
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
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(_t1);
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t7*_t8;
  const double _t10 = -_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
  const double _t18 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t19 = 0.2e1*na;
  const double _t20 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t21 = _t8*(_t19 - _t20);
  const double _t22 = _t21 <= 0;
  const double _t23 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t24 = _t21 > 0;
  const double _t25 = p->zeta_threshold - 0.1e1;
  const double _t26 = my_piecewise3(_t24, _t9, _t25);
  const double _t27 = xc_log1p(_t26);
  const double _t28 = xc_expm1((0.5e1 / 0.3e1)*_t27);
  const double _t29 = my_piecewise3(_t22, _t23, _t28);
  const double _t30 = _t29 + 0.1e1;
  const double _t31 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = _t31*ta;
  const double _t33 = -0.2e1*nb;
  const double _t34 = _t8*(-_t20 - _t33);
  const double _t35 = _t34 <= 0;
  const double _t36 = _t34 > 0;
  const double _t37 = my_piecewise3(_t36, _t10, _t25);
  const double _t38 = xc_log1p(_t37);
  const double _t39 = xc_expm1((0.5e1 / 0.3e1)*_t38);
  const double _t40 = my_piecewise3(_t35, _t23, _t39);
  const double _t41 = _t40 + 0.1e1;
  const double _t42 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t43 = _t42*tb;
  const double _t44 = M_CBRT2;
  const double _t45 = (0.1e1 / 0.4e1)*_t44;
  const double _t46 = -0.1e1 / 0.8e1*_t12*_t18 + _t45*(_t30*_t32 + _t41*_t43);
  const double _t47 = _t29 + _t40 + 0.2e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = M_CBRT3;
  const double _t50 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = (0.20e2 / 0.9e1)*_t52;
  const double _t55 = (0.1e1 / (_t1 * _t1));
  const double _t56 = (0.1e1 / ((0.2e1*_t44 - 0.2e1)));
  const double _t57 = 2.363*_t44 - 2.363;
  const double _t58 = _t56*_t57;
  const double _t60 = (_t7 * _t7);
  const double _t61 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t62 = (_t7 * _t7 * _t7 * _t7);
  const double _t63 = pow(_t1, -0.6e1);
  const double _t64 = pow(_t7, 0.6e1);
  const double _t65 = pow(_t1, -0.8e1);
  const double _t66 = pow(_t7, 0.8e1);
  const double _t67 = pow(_t1, -0.10e2);
  const double _t68 = pow(_t7, 0.10e2);
  const double _t69 = _t55*_t60 + _t61*_t62 + _t63*_t64 + _t65*_t66 + _t67*_t68 + 0.1e1;
  const double _t70 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t71 = xc_expm1((0.2e1 / 0.3e1)*_t27);
  const double _t72 = xc_expm1((0.2e1 / 0.3e1)*_t38);
  const double _t73 = (0.1e1 / 0.2e1)*my_piecewise3(_t22, _t70, _t71) + (0.1e1 / 0.2e1)*my_piecewise3(_t35, _t70, _t72) + 0.1e1;
  const double _t74 = (_t73 * _t73 * _t73);
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = (M_PI * M_PI);
  const double _t77 = 0.1e1 - M_LN2;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t76*_t78;
  const double _t80 = _t75*_t79;
  const double _t82 = (M_PI * M_PI * M_CBRTPI);
  const double _t83 = _t14*_t78*_t82;
  const double _t85 = (_t73 * _t73);
  const double _t86 = (0.1e1 / (_t85));
  const double _t89 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t90 = (0.1e1 / 0.6e1)*_t89;
  const double _t94 = (_t12 * _t12);
  const double _t95 = (0.1e1 / (_t73 * _t73 * _t73 * _t73));
  const double _t96 = (0.1e1 / (_t77 * _t77));
  const double _t102 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t104 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t105 = _t104*_t49;
  const double _t114 = (0.1e1 / (_t76));
  const double _t115 = _t114*_t77;
  const double _t116 = _t115*_t74;
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t9, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t10, _hc3);
  double _hc4[10];
  scan_H0(p, _t6, (0.1e1 / 0.6e1)*_t11*_t17, _hc4);
  double _hc5[4];
  scan_eclda0(p, _t6, _hc5);
  double _hc6[4];
  scan_f_alpha(p, _t46*_t53, _hc6);
  const double _t54 = _hc4[0] + _hc5[0];
  const double _t59 = -_t58*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t81 = xc_expm1(-_hc0[0]*_t80);
  const double _t84 = _hc1[0]*_t83;
  const double _t87 = (0.1e1 / (_t81));
  const double _t88 = _t86*_t87;
  const double _t91 = _t88*_t90;
  const double _t92 = _t12*_t84*_t91;
  const double _t93 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t92));
  const double _t97 = (_t81 * _t81);
  const double _t98 = (0.1e1 / (_t97));
  const double _t99 = _t96*_t98;
  const double _t100 = _t95*_t99;
  const double _t101 = _t100*_t94;
  const double _t103 = ((_hc1[0]) * (_hc1[0]));
  const double _t106 = _t103*_t105;
  const double _t107 = _t102*_t106;
  const double _t108 = (0.5e1 / 0.48e2)*_t107;
  const double _t109 = _t101*_t108;
  const double _t110 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t109));
  const double _t111 = -0.1e1 / 0.2e1*_t110 - 0.1e1 / 0.2e1*_t93;
  const double _t112 = _t111*_t81;
  const double _t113 = xc_log1p(_t112);
  const double _t117 = _hc0[0] + _t113*_t116;
  const double _t118 = -_t117 + 0.4e1*_t54*_t55*_t59*_t69*na*nb;
  const double _t119 = _hc6[0]*_t118 + _t117;
  const double zk = _t119;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t120 = _t11*_t4;
  const double _t121 = (0.1e1 / 0.6e1)*_t120;
  const double _t123 = -_t8;
  const double _t124 = _t55*_t7;
  const double _t125 = _t123 + _t124;
  const double _t126 = -_t125;
  const double _t129 = _t26 + 0.1e1;
  const double _t130 = (0.1e1 / (_t129));
  const double _t131 = my_piecewise3(_t24, _t126, 0);
  const double _t132 = _t130*_t131;
  const double _t133 = _t71 + 0.1e1;
  const double _t134 = (0.2e1 / 0.3e1)*_t133;
  const double _t135 = my_piecewise3(_t22, 0, _t132*_t134);
  const double _t136 = _t37 + 0.1e1;
  const double _t137 = (0.1e1 / (_t136));
  const double _t138 = my_piecewise3(_t36, _t125, 0);
  const double _t139 = _t137*_t138;
  const double _t140 = _t72 + 0.1e1;
  const double _t141 = (0.2e1 / 0.3e1)*_t140;
  const double _t142 = my_piecewise3(_t35, 0, _t139*_t141);
  const double _t143 = (0.3e1 / 0.2e1)*_t135 + (0.3e1 / 0.2e1)*_t142;
  const double _t144 = -_t143;
  const double _t145 = _t79*_t95;
  const double _t159 = _t135 + _t142;
  const double _t160 = -_t159;
  const double _t166 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t167 = (0.1e1 / 0.12e2)*_t166;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t182 = pow(_t73, -0.5e1);
  const double _t183 = -0.2e1*_t135 - 0.2e1*_t142;
  const double _t188 = _t95*_t96;
  const double _t192 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t196 = POW_1_3(0.18e2);
  const double _t197 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t215 = _t115*_t85;
  const double _t219 = _t19 + _t33;
  const double _t220 = pow(_t7, 0.9e1);
  const double _t221 = 0.10e2*_t220*_t67;
  const double _t222 = pow(_t7, 0.7e1);
  const double _t223 = 0.8e1*_t222*_t65;
  const double _t224 = pow(_t7, 0.5e1);
  const double _t225 = 0.6e1*_t224*_t63;
  const double _t226 = (_t7 * _t7 * _t7);
  const double _t227 = 0.4e1*_t226*_t61;
  const double _t228 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t229 = 0.2e1*_t228;
  const double _t230 = pow(_t1, -0.5e1);
  const double _t231 = pow(_t1, -0.7e1);
  const double _t232 = pow(_t1, -0.9e1);
  const double _t233 = pow(_t1, -0.11e2);
  const double _t234 = _t229*_t60 + 0.4e1*_t230*_t62 + 0.6e1*_t231*_t64 + 0.8e1*_t232*_t66 + 0.10e2*_t233*_t68;
  const double _t235 = _t219*_t55 + _t221 + _t223 + _t225 + _t227 - _t234;
  const double _t236 = 0.4e1*_t55;
  const double _t237 = _t236*_t69;
  const double _t238 = na*nb;
  const double _t239 = _t237*_t238;
  const double _t240 = -_t55*_t7;
  const double _t241 = _t240 + _t8;
  const double _t245 = _t17*_t89;
  const double _t246 = (0.2e1 / 0.9e1)*_t245;
  const double _t248 = 0.8e1*na;
  const double _t256 = (0.1e1 / 0.3e1)*_t166;
  const double _t257 = _t12*_t256;
  const double _t258 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t259 = (0.5e1 / 0.3e1)*_t258;
  const double _t260 = _t259*_t30;
  const double _t261 = _t28 + 0.1e1;
  const double _t262 = (0.5e1 / 0.3e1)*_t261;
  const double _t263 = my_piecewise3(_t22, 0, _t132*_t262);
  const double _t264 = _t263*_t31;
  const double _t265 = _t39 + 0.1e1;
  const double _t266 = (0.5e1 / 0.3e1)*_t265;
  const double _t267 = my_piecewise3(_t35, 0, _t139*_t266);
  const double _t268 = _t257 + _t45*(-_t260*ta + _t264*ta + _t267*_t43);
  const double _t269 = -_t263 - _t267;
  const double _t270 = (0.1e1 / (_t47 * _t47));
  const double _t271 = _t270*_t51;
  const double _t272 = _t269*_t271;
  const double _t273 = (0.20e2 / 0.9e1)*_t46;
  const double _t274 = _t268*_t53 + _t272*_t273;
  const double _t278 = _t124 + _t8;
  const double _t279 = -_t278;
  const double _t283 = my_piecewise3(_t36, _t278, 0);
  const double _t284 = _t137*_t283;
  const double _t285 = my_piecewise3(_t35, 0, _t141*_t284);
  const double _t286 = my_piecewise3(_t24, _t279, 0);
  const double _t287 = _t130*_t286;
  const double _t288 = my_piecewise3(_t22, 0, _t134*_t287);
  const double _t289 = (0.3e1 / 0.2e1)*_t285 + (0.3e1 / 0.2e1)*_t288;
  const double _t290 = -_t289;
  const double _t298 = _t285 + _t288;
  const double _t299 = -_t298;
  const double _t304 = -0.2e1*_t285 - 0.2e1*_t288;
  const double _t316 = -_t219;
  const double _t317 = -_t221 - _t223 - _t225 - _t227 - _t234 + _t316*_t55;
  const double _t318 = _t123 + _t240;
  const double _t323 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t324 = (0.5e1 / 0.3e1)*_t323;
  const double _t325 = _t324*_t41;
  const double _t326 = my_piecewise3(_t35, 0, _t266*_t284);
  const double _t327 = _t326*_t42;
  const double _t328 = my_piecewise3(_t22, 0, _t262*_t287);
  const double _t329 = _t257 + _t45*(_t32*_t328 - _t325*tb + _t327*tb);
  const double _t330 = -_t326 - _t328;
  const double _t331 = _t271*_t273;
  const double _t332 = _t329*_t53 + _t330*_t331;
  const double _t335 = _t18*_t52;
  const double _t340 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t347 = _t69*na;
  const double _t348 = (0.1e1 / (_t13));
  const double _t356 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t363 = _t2*_t50;
  const double _t364 = _t363*_t48;
  const double _t365 = (0.5e1 / 0.9e1)*_t364;
  const double _t366 = _t31*_t365;
  const double _t367 = _t30*_t366;
  const double _t369 = _t365*_t42;
  const double _t370 = _t369*_t41;
  const double _t122 = -_hc0[4]*_t121;
  const double _t127 = _hc0[1]*_t126;
  const double _t128 = _t122 + _t127;
  const double _t146 = _hc0[0]*_t145;
  const double _t147 = _t144*_t146;
  const double _t148 = -_t128*_t80 - _t147;
  const double _t149 = _t81 + 0.1e1;
  const double _t150 = _t111*_t149;
  const double _t151 = _t148*_t150;
  const double _t152 = _t93 + 0.1e1;
  const double _t153 = _t84*_t90;
  const double _t154 = _t148*_t149;
  const double _t155 = _t86*_t98;
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = _t12*_t157;
  const double _t161 = _t160*_t87;
  const double _t162 = _t161*_t75;
  const double _t163 = _hc1[4]*_t44;
  const double _t164 = _t163*_t79;
  const double _t165 = _t164*_t88;
  const double _t168 = _t165*_t167;
  const double _t169 = (0.7e1 / 0.18e2)*_t88;
  const double _t171 = _t170*_t84;
  const double _t172 = _t169*_t171;
  const double _t173 = _t12*_t168 + _t12*_t172;
  const double _t174 = -_t12*_t153*_t162 + _t173;
  const double _t175 = _t158 + _t174;
  const double _t176 = -_t175;
  const double _t177 = _t152*_t176;
  const double _t178 = _t92 + 0.1e1;
  const double _t179 = (0.1e1 / (_t178));
  const double _t180 = (0.1e1 / 0.8e1)*_t179;
  const double _t181 = _t110 + 0.1e1;
  const double _t184 = (_t81 * _t81 * _t81);
  const double _t185 = (0.1e1 / (_t184));
  const double _t186 = _t154*_t185;
  const double _t187 = _t107*_t94;
  const double _t189 = _t187*_t188;
  const double _t190 = (0.5e1 / 0.24e2)*_t189;
  const double _t191 = _t186*_t190;
  const double _t193 = _t106*_t192;
  const double _t194 = _t100*_t193;
  const double _t195 = (0.35e2 / 0.72e2)*_t194;
  const double _t198 = _hc1[0]*_hc1[4]*_t196*_t197;
  const double _t199 = _t198*_t63;
  const double _t200 = (0.5e1 / 0.144e3)*_t199;
  const double _t201 = _t101*_t200 + _t195*_t94;
  const double _t202 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t183*_t49*_t94*_t96*_t98 + _t191 + _t201;
  const double _t203 = -_t202;
  const double _t204 = _t181*_t203;
  const double _t205 = _t109 + 0.1e1;
  const double _t206 = (0.1e1 / (_t205));
  const double _t207 = (0.1e1 / 0.16e2)*_t206;
  const double _t208 = _t177*_t180 + _t204*_t207;
  const double _t209 = _t208*_t81;
  const double _t210 = _t151 + _t209;
  const double _t211 = _t112 + 0.1e1;
  const double _t212 = (0.1e1 / (_t211));
  const double _t213 = _t116*_t212;
  const double _t214 = _t210*_t213;
  const double _t216 = _t113*_t215;
  const double _t217 = _t143*_t216;
  const double _t218 = _t128 + _t214 + _t217;
  const double _t242 = _hc2[1]*_t241 + _hc3[1]*_t125;
  const double _t243 = _t54*_t58;
  const double _t244 = _t242*_t243;
  const double _t247 = -_hc4[1]*_t246 - _hc4[4]*_t121 - _hc5[1]*_t121;
  const double _t249 = _t54*_t59;
  const double _t250 = _t228*_t249;
  const double _t251 = _t250*_t69;
  const double _t252 = _t248*_t251;
  const double _t253 = -0.4e1*_t247*_t55*_t59*_t69*na*nb + _t252*nb;
  const double _t254 = -_t218 + 0.4e1*_t235*_t54*_t55*_t59*na*nb - _t239*_t244 - _t253 + 0.4e1*_t54*_t55*_t59*_t69*nb;
  const double _t255 = _hc6[0]*_t254;
  const double _t275 = _hc6[1]*_t118;
  const double _t276 = _t274*_t275;
  const double _t277 = _t255 + _t276;
  const double _t280 = _hc0[1]*_t279;
  const double _t281 = _t122 + _t280;
  const double _t282 = _t281*_t80;
  const double _t291 = _t146*_t290;
  const double _t292 = -_t282 - _t291;
  const double _t293 = _t150*_t292;
  const double _t294 = _t149*_t292;
  const double _t295 = _t155*_t294;
  const double _t296 = _t153*_t295;
  const double _t297 = _t12*_t296;
  const double _t300 = -0.1e1 / 0.6e1*_hc1[0]*_t12*_t14*_t299*_t75*_t78*_t82*_t87*_t89 + _t173;
  const double _t301 = _t297 + _t300;
  const double _t302 = -_t301;
  const double _t303 = _t152*_t180;
  const double _t305 = _t185*_t190;
  const double _t306 = _t294*_t305;
  const double _t307 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t304*_t49*_t94*_t96*_t98 + _t201 + _t306;
  const double _t308 = -_t307;
  const double _t309 = _t181*_t207;
  const double _t310 = _t302*_t303 + _t308*_t309;
  const double _t311 = _t310*_t81;
  const double _t312 = _t293 + _t311;
  const double _t313 = _t213*_t312;
  const double _t314 = _t216*_t289;
  const double _t315 = _t281 + _t313 + _t314;
  const double _t319 = _hc2[1]*_t318 + _hc3[1]*_t278;
  const double _t320 = _t243*_t319;
  const double _t321 = -_t239*_t320 - _t253 - _t315 + 0.4e1*_t317*_t54*_t55*_t59*na*nb + 0.4e1*_t54*_t55*_t59*_t69*na;
  const double _t322 = _hc6[0]*_t321;
  const double _t333 = _t275*_t332;
  const double _t334 = _t322 + _t333;
  const double _t336 = _t275*_t335;
  const double _t337 = _t84*_t88;
  const double _t338 = _t337*_t89;
  const double _t339 = _t152*_t179*_t338;
  const double _t341 = _t100*_t340;
  const double _t342 = _t107*_t341;
  const double _t343 = (0.5e1 / 0.768e3)*_t181*_t206;
  const double _t344 = (0.1e1 / 0.48e2)*_t339 + _t342*_t343;
  const double _t345 = _t213*_t81;
  const double _t346 = _t344*_t345;
  const double _t349 = _hc4[1]*_t16;
  const double _t350 = _t348*_t349;
  const double _t351 = _t170*_t350;
  const double _t352 = _t347*_t351*_t59;
  const double _t353 = -_t346 + (0.1e1 / 0.3e1)*_t352*nb;
  const double _t354 = _hc6[0]*_t353 - 0.5e1 / 0.18e2*_t336 + _t346;
  const double _t355 = _t1*_t354;
  const double _t357 = _t100*_t356;
  const double _t358 = _t107*_t357;
  const double _t359 = (0.1e1 / 0.24e2)*_t339 + _t343*_t358;
  const double _t360 = _t345*_t359;
  const double _t361 = (0.2e1 / 0.3e1)*_t352*nb - _t360;
  const double _t362 = _hc6[0]*_t361 - 0.5e1 / 0.9e1*_t336 + _t360;
  const double _t368 = _t275*_t367;
  const double _t371 = _t275*_t370;
  const double dF_dna = _t1*(_t218 + _t277) + _t119;
  const double dF_dnb = _t1*(_t315 + _t334) + _t119;
  const double dF_dgaa = _t355;
  const double dF_dgab = _t1*_t362;
  const double dF_dgbb = _t355;
  const double dF_dta = _t1*_t368;
  const double dF_dtb = _t1*_t371;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t372 = (0.1e1 / 0.3e1)*_t120;
  const double _t376 = _t4*_t89;
  const double _t377 = (0.2e1 / 0.9e1)*_t376;
  const double _t379 = 0.2e1*_t55;
  const double _t380 = -_t379;
  const double _t381 = _t229*_t7;
  const double _t382 = _t380 + _t381;
  const double _t392 = _t144*_t145;
  const double _t394 = (0.1e1 / (_t129 * _t129));
  const double _t395 = (_t131 * _t131);
  const double _t396 = _t394*_t395;
  const double _t397 = (0.2e1 / 0.9e1)*_t133;
  const double _t398 = my_piecewise3(_t24, _t382, 0);
  const double _t399 = _t130*_t398;
  const double _t400 = my_piecewise3(_t22, 0, _t134*_t399 - _t396*_t397);
  const double _t401 = my_piecewise3(_t36, -_t382, 0);
  const double _t402 = _t137*_t401;
  const double _t403 = (0.1e1 / (_t136 * _t136));
  const double _t404 = (_t138 * _t138);
  const double _t405 = _t403*_t404;
  const double _t406 = (0.2e1 / 0.9e1)*_t140;
  const double _t407 = my_piecewise3(_t35, 0, _t141*_t402 - _t405*_t406);
  const double _t408 = (0.3e1 / 0.2e1)*_t400 + (0.3e1 / 0.2e1)*_t407;
  const double _t409 = -_t408;
  const double _t411 = _t182*_t79;
  const double _t413 = _t144*_t183;
  const double _t427 = _t400 + _t407;
  const double _t428 = -_t427;
  const double _t441 = (0.1e1 / 0.3e1)*_t89;
  const double _t448 = _t160*_t75;
  const double _t452 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t453 = _t15*_t452;
  const double _t459 = _t102*_t12;
  const double _t461 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t467 = (0.1e1 / 0.6e1)*_t166;
  const double _t480 = -0.2e1*_t400 - 0.2e1*_t407;
  const double _t488 = pow(_t73, -0.6e1);
  const double _t489 = -0.5e1 / 0.2e1*_t135 - 0.5e1 / 0.2e1*_t142;
  const double _t490 = _t488*_t489;
  const double _t494 = _t182*_t96;
  const double _t497 = (0.5e1 / 0.12e2)*_t183;
  const double _t498 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t499 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t500 = (M_PI * M_PI * M_PI * M_PI);
  const double _t504 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t507 = (0.4e1 / 0.9e1)*_t376;
  const double _t511 = (0.5e1 / 0.48e2)*_t102;
  const double _t519 = _t188*_t94;
  const double _t546 = _t219*_t228;
  const double _t547 = 0.200e3*_t220*_t233;
  const double _t548 = 0.128e3*_t222*_t232;
  const double _t549 = 0.72e2*_t224*_t231;
  const double _t550 = 0.32e2*_t226*_t230;
  const double _t551 = _t60*_t61;
  const double _t552 = _t62*_t63;
  const double _t553 = _t64*_t65;
  const double _t554 = pow(_t1, -0.12e2);
  const double _t555 = _t66*_t67;
  const double _t556 = _t379 + 0.18e2*_t551 + 0.50e2*_t552 + 0.98e2*_t553 + 0.110e3*_t554*_t68 + 0.162e3*_t555;
  const double _t557 = -_t547 - _t548 - _t549 - _t550 + _t556;
  const double _t558 = -0.4e1*_t546 + _t557;
  const double _t560 = 0.16e2*na;
  const double _t562 = 0.8e1*nb;
  const double _t563 = _t55*_t562;
  const double _t564 = _t563*_t69;
  const double _t565 = (_t126 * _t126);
  const double _t566 = _t219*_t228 - _t379;
  const double _t567 = _t228*_t316;
  const double _t568 = _t379 + _t567;
  const double _t569 = (_t125 * _t125);
  const double _t572 = _t248*_t55;
  const double _t573 = _t572*nb;
  const double _t574 = _t235*_t573;
  const double _t575 = _t572*_t69;
  const double _t582 = (0.1e1 / 0.36e2)*_t18;
  const double _t584 = (0.14e2 / 0.27e2)*_t170;
  const double _t593 = _t268*_t272;
  const double _t594 = (0.10e2 / 0.9e1)*_t261;
  const double _t595 = my_piecewise3(_t22, 0, _t262*_t399 + _t396*_t594);
  const double _t596 = (0.10e2 / 0.9e1)*_t265;
  const double _t597 = my_piecewise3(_t35, 0, _t266*_t402 + _t405*_t596);
  const double _t598 = -_t595 - _t597;
  const double _t599 = -0.2e1*_t263 - 0.2e1*_t267;
  const double _t600 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t601 = _t51*_t600;
  const double _t602 = _t273*_t601;
  const double _t603 = _t269*_t602;
  const double _t604 = -0.11e2 / 0.9e1*_t459;
  const double _t605 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t606 = (0.40e2 / 0.9e1)*_t605;
  const double _t607 = _t30*_t606;
  const double _t608 = (0.10e2 / 0.3e1)*_t258;
  const double _t609 = _t263*_t608;
  const double _t610 = _t31*_t595;
  const double _t611 = _t45*(_t43*_t597 + _t607*ta - _t609*ta + _t610*ta) + _t604;
  const double _t612 = _t331*_t598 + _t53*_t611 + (0.40e2 / 0.9e1)*_t593 + _t599*_t603;
  const double _t614 = (_t274 * _t274);
  const double _t620 = _t379 + 0.6e1*_t551 + 0.10e2*_t552 + 0.14e2*_t553 - 0.110e3*_t554*_t68 + 0.18e2*_t555;
  const double _t621 = -0.2e1*_t546 - 0.2e1*_t567 - _t620;
  const double _t623 = _t248*nb;
  const double _t624 = _t237*na;
  const double _t625 = _t237*nb;
  const double _t626 = _t236*na*nb;
  const double _t640 = _t145*_t290;
  const double _t646 = my_piecewise3(_t24, _t381, 0);
  const double _t647 = _t130*_t646;
  const double _t648 = _t131*_t394;
  const double _t649 = _t286*_t648;
  const double _t650 = my_piecewise3(_t22, 0, _t134*_t647 - _t397*_t649);
  const double _t651 = my_piecewise3(_t36, -_t381, 0);
  const double _t652 = _t137*_t651;
  const double _t653 = _t138*_t403;
  const double _t654 = _t283*_t653;
  const double _t655 = my_piecewise3(_t35, 0, _t141*_t652 - _t406*_t654);
  const double _t656 = (0.3e1 / 0.2e1)*_t650 + (0.3e1 / 0.2e1)*_t655;
  const double _t657 = -_t656;
  const double _t671 = _t650 + _t655;
  const double _t672 = -_t671;
  const double _t694 = -0.2e1*_t650 - 0.2e1*_t655;
  const double _t696 = -0.5e1 / 0.2e1*_t285 - 0.5e1 / 0.2e1*_t288;
  const double _t697 = _t488*_t696;
  const double _t699 = (0.5e1 / 0.24e2)*_t183;
  const double _t702 = (0.5e1 / 0.24e2)*_t304;
  const double _t722 = _t271*_t330;
  const double _t723 = (0.20e2 / 0.9e1)*_t722;
  const double _t724 = (0.20e2 / 0.9e1)*_t329;
  const double _t725 = -0.2e1*_t326 - 0.2e1*_t328;
  const double _t726 = my_piecewise3(_t22, 0, _t262*_t647 + _t594*_t649);
  const double _t727 = my_piecewise3(_t35, 0, _t266*_t652 + _t596*_t654);
  const double _t728 = -_t726 - _t727;
  const double _t729 = _t259*_t328;
  const double _t730 = _t267*_t324;
  const double _t731 = _t31*_t726;
  const double _t732 = _t42*_t727;
  const double _t733 = _t45*(-_t729*ta - _t730*tb + _t731*ta + _t732*tb) + _t604;
  const double _t734 = _t268*_t723 + _t272*_t724 + _t331*_t728 + _t53*_t733 + _t603*_t725;
  const double _t740 = _t379 + _t381;
  const double _t747 = my_piecewise3(_t24, _t740, 0);
  const double _t748 = _t130*_t747;
  const double _t749 = (_t286 * _t286);
  const double _t750 = _t394*_t749;
  const double _t751 = my_piecewise3(_t22, 0, _t134*_t748 - _t397*_t750);
  const double _t752 = (_t283 * _t283);
  const double _t753 = _t403*_t752;
  const double _t754 = my_piecewise3(_t36, -_t740, 0);
  const double _t755 = _t137*_t754;
  const double _t756 = my_piecewise3(_t35, 0, _t141*_t755 - _t406*_t753);
  const double _t757 = (0.3e1 / 0.2e1)*_t751 + (0.3e1 / 0.2e1)*_t756;
  const double _t758 = -_t757;
  const double _t772 = _t751 + _t756;
  const double _t773 = -_t772;
  const double _t783 = _t290*_t95;
  const double _t786 = _t299*_t75;
  const double _t799 = -0.2e1*_t751 - 0.2e1*_t756;
  const double _t801 = _t304*_t697;
  const double _t803 = (0.5e1 / 0.12e2)*_t304;
  const double _t819 = _t547 + _t548 + _t549 + _t550 + _t556;
  const double _t820 = -0.4e1*_t567 + _t819;
  const double _t822 = (_t278 * _t278);
  const double _t823 = _t379 + _t546;
  const double _t824 = _t380 + _t567;
  const double _t825 = (_t279 * _t279);
  const double _t828 = _t317*_t573;
  const double _t832 = (0.40e2 / 0.9e1)*_t329;
  const double _t833 = my_piecewise3(_t22, 0, _t262*_t748 + _t594*_t750);
  const double _t834 = my_piecewise3(_t35, 0, _t266*_t755 + _t596*_t753);
  const double _t835 = -_t833 - _t834;
  const double _t836 = _t602*_t725;
  const double _t837 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t838 = (0.40e2 / 0.9e1)*_t837;
  const double _t839 = _t41*_t838;
  const double _t840 = (0.10e2 / 0.3e1)*_t323;
  const double _t841 = _t326*_t840;
  const double _t842 = _t42*_t834;
  const double _t843 = _t45*(_t32*_t833 + _t839*tb - _t841*tb + _t842*tb) + _t604;
  const double _t844 = _t330*_t836 + _t331*_t835 + _t53*_t843 + _t722*_t832;
  const double _t846 = (_t332 * _t332);
  const double _t855 = (0.1e1 / 0.18e2)*_t166;
  const double _t857 = (0.1e1 / (M_PI));
  const double _t863 = (0.2e1 / 0.3e1)*nb;
  const double _t889 = -0.20e2 / 0.27e2*_t166*_t48*_t49*_t50;
  const double _t890 = _t18*_t272;
  const double _t891 = -_t889 - 0.5e1 / 0.18e2*_t890;
  const double _t895 = (0.5e1 / 0.18e2)*_t335;
  const double _t898 = (0.1e1 / 0.9e1)*_t166;
  const double _t901 = (0.4e1 / 0.3e1)*nb;
  const double _t923 = -0.40e2 / 0.27e2*_t166*_t48*_t49*_t50;
  const double _t924 = -0.5e1 / 0.9e1*_t890 - _t923;
  const double _t926 = (0.5e1 / 0.9e1)*_t335;
  const double _t931 = _t347*nb;
  const double _t954 = _t18*_t722;
  const double _t955 = -_t889 - 0.5e1 / 0.18e2*_t954;
  const double _t980 = -_t923 - 0.5e1 / 0.9e1*_t954;
  const double _t984 = -_t260 + _t264;
  const double _t985 = _t270*_t363;
  const double _t986 = (0.5e1 / 0.9e1)*_t269;
  const double _t987 = _t985*_t986;
  const double _t988 = _t30*_t31;
  const double _t989 = _t365*_t984 + _t987*_t988;
  const double _t992 = _t41*_t42;
  const double _t993 = _t267*_t369 + _t987*_t992;
  const double _t996 = (0.5e1 / 0.9e1)*_t330;
  const double _t997 = _t985*_t996;
  const double _t998 = _t328*_t366 + _t988*_t997;
  const double _t1001 = -_t325 + _t327;
  const double _t1002 = _t1001*_t365 + _t992*_t997;
  const double _t1005 = (0.1e1 / (_t12));
  const double _t1006 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t1013 = (_t340 * _t340);
  const double _t1014 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t1016 = (0.1e1 / (_t77 * _t77 * _t77 * _t77));
  const double _t1017 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1018 = pow(_t73, -0.8e1);
  const double _t1029 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1030 = _t1029*_t14;
  const double _t1031 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1032 = _t1031*_t270;
  const double _t1049 = (_t356 * _t356);
  const double _t1057 = _t18*_t196;
  const double _t1058 = (0.25e2 / 0.162e3)*_t1057;
  const double _t1064 = (0.25e2 / 0.81e2)*_t1057;
  const double _t1067 = (0.25e2 / 0.81e2)*_t452;
  const double _t1068 = (_t30 * _t30)/(na * na * na * POW_1_3(na));
  const double _t1069 = _t1067*_t1068;
  const double _t1071 = _t1067*_t992;
  const double _t1073 = (_t41 * _t41)/(nb * nb * nb * POW_1_3(nb));
  const double _t1074 = _t1067*_t1073;
  const double _t373 = -_hc0[4]*_t372;
  const double _t374 = (_t148 * _t148);
  const double _t375 = _t150*_t374;
  const double _t378 = _hc0[4]*_t377;
  const double _t383 = _hc0[1]*_t382;
  const double _t384 = -_hc0[5]*_t121;
  const double _t385 = _hc0[2]*_t126 + _t384;
  const double _t386 = _t126*_t385;
  const double _t387 = -_hc0[7]*_t121;
  const double _t388 = _hc0[5]*_t126 + _t387;
  const double _t389 = -_t121*_t388 + _t383 + _t386;
  const double _t390 = _t378 + _t389;
  const double _t391 = _t390*_t80;
  const double _t393 = _t128*_t392;
  const double _t410 = _t146*_t409;
  const double _t412 = _hc0[0]*_t411;
  const double _t414 = _t412*_t413;
  const double _t415 = -_t391 - 0.2e1*_t393 - _t410 - _t414;
  const double _t416 = 0.2e1*_t208;
  const double _t417 = (_t176 * _t176);
  const double _t418 = (0.1e1 / (_t178 * _t178));
  const double _t419 = _t418*(-0.1e1 / 0.32e2*_t93 - 0.1e1 / 0.32e2);
  const double _t420 = (_t203 * _t203);
  const double _t421 = (0.1e1 / (_t205 * _t205));
  const double _t422 = _t421*(-0.1e1 / 0.128e3*_t110 - 0.1e1 / 0.128e3);
  const double _t423 = _t177*_t418;
  const double _t424 = (0.1e1 / 0.8e1)*_t423;
  const double _t425 = _t204*_t421;
  const double _t426 = (0.1e1 / 0.16e2)*_t425;
  const double _t429 = _t75*_t87;
  const double _t430 = _t153*_t429;
  const double _t431 = _t428*_t430;
  const double _t432 = _t149*_t374;
  const double _t433 = _t153*_t155;
  const double _t434 = _t432*_t433;
  const double _t435 = _t12*_t434;
  const double _t436 = _t149*_t415;
  const double _t437 = _t433*_t436;
  const double _t438 = (_t149 * _t149);
  const double _t439 = _t185*_t374;
  const double _t440 = _t438*_t439;
  const double _t442 = _t441*_t84;
  const double _t443 = _t442*_t86;
  const double _t444 = _t440*_t443;
  const double _t445 = _t161*_t95;
  const double _t446 = _t144*_t445;
  const double _t447 = _t153*_t446;
  const double _t449 = _t448*_t98;
  const double _t450 = _t154*_t449;
  const double _t451 = _t442*_t450;
  const double _t454 = _hc1[7]*_t453;
  const double _t455 = _t18*_t454;
  const double _t456 = _hc1[4]*_t377 + (0.1e1 / 0.36e2)*_t455;
  const double _t457 = _t456*_t83;
  const double _t458 = _t457*_t91;
  const double _t460 = _t164*_t169;
  const double _t462 = _t337*_t461;
  const double _t463 = (0.35e2 / 0.27e2)*_t462;
  const double _t464 = _t12*_t458 + _t12*_t463 + _t459*_t460;
  const double _t465 = _t162*_t171;
  const double _t466 = (0.7e1 / 0.9e1)*_t465;
  const double _t468 = _t163*_t80;
  const double _t469 = _t161*_t468;
  const double _t470 = _t467*_t469;
  const double _t471 = _t156*_t164;
  const double _t472 = _t467*_t471;
  const double _t473 = _t156*_t171;
  const double _t474 = (0.7e1 / 0.9e1)*_t473;
  const double _t475 = -_t12*_t466 - _t12*_t470 + _t12*_t472 + _t12*_t474;
  const double _t476 = _t12*_t431 - _t12*_t437 + _t12*_t444 + _t12*_t447 - _t12*_t451 - _t435 + _t464 + _t475;
  const double _t477 = (0.5e1 / 0.24e2)*_t81 + 0.5e1 / 0.24e2;
  const double _t478 = -_t477;
  const double _t479 = _t189*_t478;
  const double _t481 = _t182*_t99;
  const double _t482 = _t481*_t94;
  const double _t483 = _t108*_t482;
  const double _t484 = (0.1e1 / (_t81 * _t81 * _t81 * _t81));
  const double _t485 = _t438*_t484;
  const double _t486 = _t374*_t485;
  const double _t487 = (0.5e1 / 0.8e1)*_t189;
  const double _t491 = _t108*_t183;
  const double _t492 = _t94*_t99;
  const double _t493 = _t491*_t492;
  const double _t495 = _t187*_t494;
  const double _t496 = _t186*_t495;
  const double _t501 = ((_hc1[4]) * (_hc1[4]));
  const double _t502 = _t101*_t499*_t500*_t501;
  const double _t503 = _t498*_t502;
  const double _t505 = _t101*_t106;
  const double _t506 = _t504*_t505;
  const double _t508 = _hc1[4]*_t507 + (0.1e1 / 0.18e2)*_t455;
  const double _t509 = _t101*_t508;
  const double _t510 = _hc1[0]*_t105*_t509;
  const double _t512 = _t101*_t198;
  const double _t513 = _t231*_t512;
  const double _t514 = (0.5e1 / 0.288e3)*_t503 + (0.595e3 / 0.216e3)*_t506 + _t510*_t511 + (0.35e2 / 0.108e3)*_t513;
  const double _t515 = _t193*_t482;
  const double _t516 = _t183*_t515;
  const double _t517 = _t183*_t482;
  const double _t518 = (0.5e1 / 0.72e2)*_t199;
  const double _t520 = _t193*_t519;
  const double _t521 = _t186*_t520;
  const double _t522 = _t186*_t519;
  const double _t523 = (0.5e1 / 0.36e2)*_t199;
  const double _t524 = -0.35e2 / 0.36e2*_t516 - _t517*_t518 + (0.35e2 / 0.18e2)*_t521 + _t522*_t523;
  const double _t525 = -_t305*_t436 + _t480*_t483 + _t486*_t487 + _t490*_t493 - _t496*_t497 + _t514 + _t524;
  const double _t526 = _t439*_t479 + _t525;
  const double _t527 = _t175*_t424 + _t202*_t426 + _t303*_t476 + _t309*_t526 + _t417*_t419 + _t420*_t422;
  const double _t528 = _t150*_t415 + _t154*_t416 + _t375 + _t527*_t81;
  const double _t529 = _t213*_t528;
  const double _t530 = _t216*_t408;
  const double _t531 = -_t210;
  const double _t532 = (0.1e1 / (_t211 * _t211));
  const double _t533 = _t116*_t532;
  const double _t534 = _t210*_t533;
  const double _t535 = _t531*_t534;
  const double _t536 = _t113*_t115;
  const double _t537 = _t536*_t73;
  const double _t538 = _t143*_t537;
  const double _t539 = _t159*_t538;
  const double _t540 = _t212*_t215;
  const double _t541 = _t143*_t540;
  const double _t542 = _t210*_t541;
  const double _t543 = 0.2e1*_t542;
  const double _t544 = _t390 + _t529 + _t530 + _t535 + _t539 + _t543;
  const double _t545 = 0.16e2*_t251;
  const double _t559 = _t235*_t250;
  const double _t561 = _t559*_t560;
  const double _t570 = _hc2[1]*_t566 + _hc2[2]*_t565 + _hc3[1]*_t568 + _hc3[2]*_t569;
  const double _t571 = _t243*_t570;
  const double _t576 = _t247*_t58;
  const double _t577 = _t242*_t576;
  const double _t578 = _t575*_t577;
  const double _t579 = -_hc4[5]*_t246 - _hc4[7]*_t121;
  const double _t580 = -_hc4[2]*_t246 - _hc4[5]*_t121;
  const double _t581 = _hc5[2]*_t453;
  const double _t583 = _hc4[1]*_t17;
  const double _t585 = _hc4[4]*_t377 + _hc5[1]*_t377 + _t581*_t582 + _t583*_t584;
  const double _t586 = -_t121*_t579 - _t246*_t580 + _t585;
  const double _t587 = _t247*_t59;
  const double _t588 = _t228*_t587*_t69;
  const double _t589 = _t560*_t588;
  const double _t590 = -0.24e2*_t54*_t59*_t61*_t69*na*nb - 0.4e1*_t55*_t586*_t59*_t69*na*nb + _t589*nb;
  const double _t591 = 0.16e2*_t228*_t242*_t54*_t56*_t57*_t69*na*nb + 0.8e1*_t235*_t247*_t55*_t59*na*nb + 0.8e1*_t235*_t54*_t55*_t59*nb - _t239*_t571 - _t244*_t564 - _t244*_t574 + 0.8e1*_t247*_t55*_t59*_t69*nb + 0.4e1*_t54*_t55*_t558*_t59*na*nb - _t544 - _t545*nb - _t561*nb - _t578*nb - _t590;
  const double _t592 = _hc6[0]*_t591;
  const double _t613 = _t275*_t612;
  const double _t615 = _hc6[2]*_t118;
  const double _t616 = _t614*_t615;
  const double _t617 = _hc6[1]*_t274;
  const double _t618 = _t254*_t617;
  const double _t619 = _t592 + _t613 + _t616 + 0.2e1*_t618;
  const double _t622 = _t250*_t317;
  const double _t627 = _t244*_t317;
  const double _t628 = _t235*_t320;
  const double _t629 = _hc2[2]*_t241;
  const double _t630 = _hc3[2]*_t125;
  const double _t631 = _hc2[1]*_t381 - _hc3[1]*_t381 + _t278*_t630 + _t318*_t629;
  const double _t632 = _t243*_t631;
  const double _t633 = _t319*_t576;
  const double _t634 = _hc0[2]*_t279 + _t384;
  const double _t635 = _t126*_t634;
  const double _t636 = _hc0[5]*_t279 + _t387;
  const double _t637 = -_t121*_t636 + _t378;
  const double _t638 = _hc0[1]*_t381 + _t635 + _t637;
  const double _t639 = _t638*_t80;
  const double _t641 = _t128*_t640;
  const double _t642 = _t145*_t281;
  const double _t643 = _t144*_t642;
  const double _t644 = _t304*_t412;
  const double _t645 = _t144*_t644;
  const double _t658 = _t146*_t657;
  const double _t659 = -_t639 - _t641 - _t643 - _t645 - _t658;
  const double _t660 = _t208*_t294;
  const double _t661 = (0.1e1 / 0.32e2)*_t423;
  const double _t662 = (0.1e1 / 0.128e3)*_t425;
  const double _t663 = (0.7e1 / 0.18e2)*_t465;
  const double _t664 = _t299*_t429;
  const double _t665 = (0.7e1 / 0.18e2)*_t171;
  const double _t666 = _t664*_t665;
  const double _t667 = _t167*_t469;
  const double _t668 = _t468*_t87;
  const double _t669 = _t299*_t668;
  const double _t670 = _t167*_t669;
  const double _t673 = _t430*_t672;
  const double _t674 = _t149*_t659;
  const double _t675 = _t433*_t674;
  const double _t676 = _t290*_t445;
  const double _t677 = _t153*_t676;
  const double _t678 = _t167*_t471;
  const double _t679 = _t164*_t295;
  const double _t680 = _t167*_t679;
  const double _t681 = _t156*_t665;
  const double _t682 = _t295*_t665;
  const double _t683 = _t12*_t153;
  const double _t684 = _t294*_t449;
  const double _t685 = _t153*_t299;
  const double _t686 = _t12*_t685;
  const double _t687 = _t154*_t98;
  const double _t688 = _t687*_t75;
  const double _t689 = _t185*_t438;
  const double _t690 = _t443*_t689;
  const double _t691 = _t148*_t292;
  const double _t692 = -_t12*_t663 - _t12*_t666 - _t12*_t667 - _t12*_t670 + _t12*_t673 - _t12*_t675 + _t12*_t677 + _t12*_t678 + _t12*_t680 + _t12*_t681 + _t12*_t682 + _t12*_t690*_t691 - _t148*_t297 + _t464 - _t683*_t684 - _t686*_t688;
  const double _t693 = _t304*_t515;
  const double _t695 = _t304*_t482;
  const double _t698 = _t185*_t294*_t520;
  const double _t700 = _t185*_t294;
  const double _t701 = _t495*_t700;
  const double _t703 = _t519*_t700;
  const double _t704 = -_t148*_t306 - _t200*_t517 - _t200*_t695 - _t305*_t674 + _t483*_t694 + _t485*_t487*_t691 + _t493*_t697 - _t496*_t702 + _t514 - 0.35e2 / 0.72e2*_t516 + _t518*_t522 + _t518*_t703 + (0.35e2 / 0.36e2)*_t521 - 0.35e2 / 0.72e2*_t693 + (0.35e2 / 0.36e2)*_t698 - _t699*_t701;
  const double _t705 = _t301*_t424 - _t302*_t661 + _t303*_t692 + _t307*_t426 - _t308*_t662 + _t309*_t704;
  const double _t706 = _t150*_t659 + _t151*_t292 + _t154*_t310 + _t660 + _t705*_t81;
  const double _t707 = _t213*_t706;
  const double _t708 = _t216*_t656;
  const double _t709 = _t312*_t540;
  const double _t710 = _t143*_t709;
  const double _t711 = _t289*_t540;
  const double _t712 = _t210*_t711;
  const double _t713 = -_t312;
  const double _t714 = _t534*_t713;
  const double _t715 = _t298*_t538;
  const double _t716 = _t638 + _t707 + _t708 + _t710 + _t712 + _t714 + _t715;
  const double _t717 = 0.8e1*_t228*_t242*_t54*_t56*_t57*_t69*na*nb + 0.8e1*_t228*_t319*_t54*_t56*_t57*_t69*na*nb + 0.4e1*_t235*_t247*_t55*_t59*na*nb + 0.4e1*_t235*_t54*_t55*_t59*na - _t239*_t577 - _t239*_t632 - _t239*_t633 - _t244*_t624 + 0.4e1*_t247*_t317*_t55*_t59*na*nb + 0.4e1*_t247*_t55*_t59*_t69*na + 0.4e1*_t247*_t55*_t59*_t69*nb - _t251*_t562 - _t252 + 0.4e1*_t317*_t54*_t55*_t59*nb - _t320*_t625 + 0.4e1*_t54*_t55*_t59*_t621*na*nb + 0.4e1*_t54*_t55*_t59*_t69 - _t559*_t623 - _t590 - _t622*_t623 - _t626*_t627 - _t626*_t628 - _t716;
  const double _t718 = _hc6[0]*_t717;
  const double _t719 = _t321*_t617;
  const double _t720 = _hc6[1]*_t332;
  const double _t721 = _t254*_t720;
  const double _t735 = _t275*_t734;
  const double _t736 = _t274*_t615;
  const double _t737 = _t332*_t736;
  const double _t738 = (_t292 * _t292);
  const double _t739 = _t150*_t738;
  const double _t741 = _hc0[1]*_t740;
  const double _t742 = _t279*_t634;
  const double _t743 = _t741 + _t742;
  const double _t744 = _t637 + _t743;
  const double _t745 = _t744*_t80;
  const double _t746 = 0.2e1*_t642;
  const double _t759 = _t146*_t758;
  const double _t760 = _t290*_t644;
  const double _t761 = -_t290*_t746 - _t745 - _t759 - _t760;
  const double _t762 = 0.2e1*_t310;
  const double _t763 = _t294*_t762;
  const double _t764 = (_t302 * _t302);
  const double _t765 = (_t308 * _t308);
  const double _t766 = _t301*_t302;
  const double _t767 = _t152*_t418;
  const double _t768 = (0.1e1 / 0.8e1)*_t767;
  const double _t769 = _t307*_t308;
  const double _t770 = _t181*_t421;
  const double _t771 = (0.1e1 / 0.16e2)*_t770;
  const double _t774 = _t430*_t773;
  const double _t775 = _t149*_t738;
  const double _t776 = _t433*_t775;
  const double _t777 = _t12*_t776;
  const double _t778 = _t149*_t761;
  const double _t779 = _t433*_t778;
  const double _t780 = _t185*_t738;
  const double _t781 = _t438*_t780;
  const double _t782 = _t443*_t781;
  const double _t784 = _t783*_t87;
  const double _t785 = _t685*_t784;
  const double _t787 = _t442*_t786;
  const double _t788 = _t294*_t98;
  const double _t789 = _t787*_t788;
  const double _t790 = _t12*_t789;
  const double _t791 = _t171*_t664;
  const double _t792 = (0.7e1 / 0.9e1)*_t791;
  const double _t793 = _t467*_t669;
  const double _t794 = _t467*_t679;
  const double _t795 = _t171*_t295;
  const double _t796 = (0.7e1 / 0.9e1)*_t795;
  const double _t797 = -_t12*_t792 - _t12*_t793 + _t12*_t794 + _t12*_t796;
  const double _t798 = _t12*_t774 - _t12*_t779 + _t12*_t782 + _t12*_t785 + _t464 - _t777 - _t790 + _t797;
  const double _t800 = _t485*_t738;
  const double _t802 = _t492*_t801;
  const double _t804 = _t701*_t803;
  const double _t805 = -_t518*_t695 + _t523*_t703 - 0.35e2 / 0.36e2*_t693 + (0.35e2 / 0.18e2)*_t698;
  const double _t806 = _t108*_t802 - _t305*_t778 + _t483*_t799 + _t487*_t800 + _t514 - _t804 + _t805;
  const double _t807 = _t185*_t479*_t738 + _t806;
  const double _t808 = _t303*_t798 + _t309*_t807 + _t419*_t764 + _t422*_t765 + _t766*_t768 + _t769*_t771;
  const double _t809 = _t150*_t761 + _t739 + _t763 + _t808*_t81;
  const double _t810 = _t213*_t809;
  const double _t811 = _t216*_t757;
  const double _t812 = _t533*_t713;
  const double _t813 = _t312*_t812;
  const double _t814 = _t298*_t537;
  const double _t815 = _t289*_t814;
  const double _t816 = 0.2e1*_t709;
  const double _t817 = _t289*_t816;
  const double _t818 = _t744 + _t810 + _t811 + _t813 + _t815 + _t817;
  const double _t821 = _t560*_t622;
  const double _t826 = _hc2[1]*_t823 + _hc2[2]*_t825 + _hc3[1]*_t824 + _hc3[2]*_t822;
  const double _t827 = _t243*_t826;
  const double _t829 = _t575*_t633;
  const double _t830 = 0.16e2*_t228*_t319*_t54*_t56*_t57*_t69*na*nb - _t239*_t827 + 0.8e1*_t247*_t317*_t55*_t59*na*nb + 0.8e1*_t247*_t55*_t59*_t69*na + 0.8e1*_t317*_t54*_t55*_t59*na - _t320*_t575 - _t320*_t828 + 0.4e1*_t54*_t55*_t59*_t820*na*nb - _t545*na - _t590 - _t818 - _t821*nb - _t829*nb;
  const double _t831 = _hc6[0]*_t830;
  const double _t845 = _t275*_t844;
  const double _t847 = _t615*_t846;
  const double _t848 = 0.2e1*_t720;
  const double _t849 = _t321*_t848 + _t831 + _t845 + _t847;
  const double _t850 = _t351*_t58;
  const double _t851 = _t242*_t850;
  const double _t852 = _t347*_t851;
  const double _t853 = (0.1e1 / 0.3e1)*_t852;
  const double _t854 = _hc4[2]*_t51;
  const double _t856 = _t854*_t855;
  const double _t858 = _hc4[5]*_t348;
  const double _t859 = _t44*_t857*_t858;
  const double _t860 = _t18*_t859;
  const double _t861 = _t350*_t89;
  const double _t862 = -_t856 - 0.1e1 / 0.24e2*_t860 - 0.1e1 / 0.9e1*_t861;
  const double _t864 = _t350*_t461*_t59;
  const double _t865 = _t347*_t864;
  const double _t866 = -0.4e1*_t55*_t59*_t69*_t862*na*nb + _t863*_t865;
  const double _t867 = _t168 + _t172;
  const double _t868 = -0.1e1 / 0.6e1*_hc1[0]*_t14*_t160*_t75*_t78*_t82*_t87*_t89 + _t157 + _t867;
  const double _t869 = -_t868;
  const double _t870 = _t107*_t188;
  const double _t871 = _t185*_t870;
  const double _t872 = _t154*_t871;
  const double _t873 = (0.5e1 / 0.24e2)*_t872;
  const double _t874 = _t195*_t340 + _t200*_t341;
  const double _t875 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t183*_t340*_t49*_t96*_t98 + _t340*_t873 + _t874;
  const double _t876 = -_t875;
  const double _t877 = _t338*_t423;
  const double _t878 = (0.15e2 / 0.2048e4)*_t425;
  const double _t879 = (0.1e1 / 0.8e1)*_t152*_t179*_t869 + (0.1e1 / 0.16e2)*_t181*_t206*_t876 - _t342*_t878 - 0.5e1 / 0.192e3*_t877;
  const double _t880 = _t154*_t344 + _t81*_t879;
  const double _t881 = _t213*_t880;
  const double _t882 = _t344*_t81;
  const double _t883 = _t541*_t882;
  const double _t884 = _t534*_t882;
  const double _t885 = _t881 + _t883 - _t884;
  const double _t886 = (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69*nb - _t853*nb - _t866 - _t885;
  const double _t887 = _hc6[0]*_t886;
  const double _t888 = _t353*_t617;
  const double _t892 = _t275*_t891;
  const double _t893 = _hc6[1]*_t254;
  const double _t894 = _t335*_t893;
  const double _t896 = -_t736*_t895 + _t885 + _t887 + _t888 + _t892 - 0.5e1 / 0.18e2*_t894;
  const double _t897 = _t1*_t896 + _t354;
  const double _t899 = _t854*_t898;
  const double _t900 = -0.1e1 / 0.12e2*_t860 - 0.2e1 / 0.9e1*_t861 - _t899;
  const double _t902 = -0.4e1*_t55*_t59*_t69*_t900*na*nb + _t865*_t901;
  const double _t903 = _t156*_t442;
  const double _t904 = _t165*_t467;
  const double _t905 = _t171*_t88;
  const double _t906 = (0.7e1 / 0.9e1)*_t905;
  const double _t907 = _t904 + _t906;
  const double _t908 = -0.1e1 / 0.3e1*_hc1[0]*_t14*_t160*_t75*_t78*_t82*_t87*_t89 + _t903 + _t907;
  const double _t909 = -_t908;
  const double _t910 = _t195*_t356 + _t200*_t357;
  const double _t911 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t183*_t356*_t49*_t96*_t98 + _t356*_t873 + _t910;
  const double _t912 = -_t911;
  const double _t913 = (0.1e1 / 0.8e1)*_t152*_t179*_t909 + (0.1e1 / 0.16e2)*_t181*_t206*_t912 - _t358*_t878 - 0.5e1 / 0.96e2*_t877;
  const double _t914 = _t154*_t359 + _t81*_t913;
  const double _t915 = _t213*_t914;
  const double _t916 = _t359*_t81;
  const double _t917 = _t541*_t916;
  const double _t918 = _t534*_t916;
  const double _t919 = _t915 + _t917 - _t918;
  const double _t920 = (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69*nb - _t852*_t863 - _t902 - _t919;
  const double _t921 = _hc6[0]*_t920;
  const double _t922 = _t361*_t617;
  const double _t925 = _t275*_t924;
  const double _t927 = -_t736*_t926 - 0.5e1 / 0.9e1*_t894;
  const double _t928 = _t919 + _t921 + _t922 + _t925 + _t927;
  const double _t929 = _t319*_t850;
  const double _t930 = (0.1e1 / 0.3e1)*_t929;
  const double _t932 = _t294*_t344;
  const double _t933 = -0.1e1 / 0.6e1*_hc1[0]*_t14*_t299*_t75*_t78*_t82*_t87*_t89 + _t296 + _t867;
  const double _t934 = -_t933;
  const double _t935 = _t294*_t871;
  const double _t936 = (0.5e1 / 0.24e2)*_t935;
  const double _t937 = _t340*_t936;
  const double _t938 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t304*_t340*_t49*_t96*_t98 + _t874 + _t937;
  const double _t939 = -_t938;
  const double _t940 = (0.5e1 / 0.192e3)*_t338;
  const double _t941 = _t302*_t767;
  const double _t942 = _t308*_t770;
  const double _t943 = (0.15e2 / 0.2048e4)*_t942;
  const double _t944 = (0.1e1 / 0.8e1)*_t152*_t179*_t934 + (0.1e1 / 0.16e2)*_t181*_t206*_t939 - _t342*_t943 - _t940*_t941;
  const double _t945 = _t81*_t944 + _t932;
  const double _t946 = _t213*_t945;
  const double _t947 = _t711*_t882;
  const double _t948 = _t312*_t533;
  const double _t949 = _t882*_t948;
  const double _t950 = _t946 + _t947 - _t949;
  const double _t951 = (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69*na - _t866 - _t930*_t931 - _t950;
  const double _t952 = _hc6[0]*_t951;
  const double _t953 = _t353*_t720;
  const double _t956 = _t275*_t955;
  const double _t957 = _hc6[1]*_t321;
  const double _t958 = _t335*_t957;
  const double _t959 = _t332*_t615;
  const double _t960 = -_t895*_t959 + _t950 + _t952 + _t953 + _t956 - 0.5e1 / 0.18e2*_t958;
  const double _t961 = _t1*_t960 + _t354;
  const double _t962 = _t347*_t929;
  const double _t963 = _t294*_t359;
  const double _t964 = _t295*_t442;
  const double _t965 = -0.1e1 / 0.3e1*_hc1[0]*_t14*_t299*_t75*_t78*_t82*_t87*_t89 + _t907 + _t964;
  const double _t966 = -_t965;
  const double _t967 = _t356*_t936;
  const double _t968 = -0.5e1 / 0.48e2*_t102*_t103*_t104*_t182*_t304*_t356*_t49*_t96*_t98 + _t910 + _t967;
  const double _t969 = -_t968;
  const double _t970 = (0.5e1 / 0.96e2)*_t338;
  const double _t971 = (0.1e1 / 0.8e1)*_t152*_t179*_t966 + (0.1e1 / 0.16e2)*_t181*_t206*_t969 - _t358*_t943 - _t941*_t970;
  const double _t972 = _t81*_t971 + _t963;
  const double _t973 = _t213*_t972;
  const double _t974 = _t711*_t916;
  const double _t975 = _t916*_t948;
  const double _t976 = _t973 + _t974 - _t975;
  const double _t977 = (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69*na - _t863*_t962 - _t902 - _t976;
  const double _t978 = _hc6[0]*_t977;
  const double _t979 = _t361*_t720;
  const double _t981 = _t275*_t980;
  const double _t982 = -_t926*_t959 - 0.5e1 / 0.9e1*_t958;
  const double _t983 = _t976 + _t978 + _t979 + _t981 + _t982;
  const double _t990 = _t275*_t989;
  const double _t991 = _t367*_t736 + _t367*_t893 + _t990;
  const double _t994 = _t275*_t993;
  const double _t995 = _t370*_t736 + _t370*_t893 + _t994;
  const double _t999 = _t275*_t998;
  const double _t1000 = _t367*_t957 + _t367*_t959 + _t999;
  const double _t1003 = _t1002*_t275;
  const double _t1004 = _t1003 + _t370*_t957 + _t370*_t959;
  const double _t1007 = _t1006*_t349;
  const double _t1008 = _t1007*_t170;
  const double _t1009 = (0.1e1 / 0.6e1)*_t59;
  const double _t1010 = _t1009*_t347;
  const double _t1011 = _t1008*_t1010;
  const double _t1012 = _t100*_t107;
  const double _t1015 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1019 = _t1014*_t1015*_t1016*_t1017*_t1018*_t14*_t484;
  const double _t1020 = _t1019*_t770;
  const double _t1021 = (0.25e2 / 0.32768e5)*_t1020;
  const double _t1022 = -0.5e1 / 0.384e3*_t1012*_t767 - _t1013*_t1021 + (0.5e1 / 0.384e3)*_t102*_t103*_t104*_t181*_t206*_t49*_t95*_t96*_t98;
  const double _t1023 = (_t344 * _t344);
  const double _t1024 = _t533*_t97;
  const double _t1025 = _t1022*_t345 - _t1023*_t1024;
  const double _t1026 = (0.1e1 / 0.12e2)*_hc4[2]*_t1005*_t102*_t49*_t50*_t59*_t69*na*nb - _t1011*nb - _t1025;
  const double _t1027 = _hc6[1]*_t353;
  const double _t1028 = -_t1027*_t926;
  const double _t1033 = _t1032*_t615;
  const double _t1034 = _t1030*_t1033;
  const double _t1035 = _hc6[0]*_t1026 + _t1025 + _t1028 + (0.25e2 / 0.324e3)*_t1034;
  const double _t1036 = _t1*_t1035;
  const double _t1037 = _t1008*_t59;
  const double _t1038 = _t1037*_t347;
  const double _t1039 = (0.1e1 / 0.3e1)*_t1038;
  const double _t1040 = (0.5e1 / 0.192e3)*_t1012*_t767 - 0.5e1 / 0.192e3*_t102*_t103*_t104*_t181*_t206*_t49*_t95*_t96*_t98;
  const double _t1041 = -_t1021*_t340*_t356 - _t1040;
  const double _t1042 = _t1024*_t344;
  const double _t1043 = _t1041*_t345 - _t1042*_t359;
  const double _t1044 = (0.1e1 / 0.6e1)*_hc4[2]*_t1005*_t102*_t49*_t50*_t59*_t69*na*nb - _t1039*nb - _t1043;
  const double _t1045 = _hc6[1]*_t361;
  const double _t1046 = _t1045*_t335;
  const double _t1047 = _hc6[0]*_t1044 + _t1028 + (0.25e2 / 0.162e3)*_t1034 + _t1043 - 0.5e1 / 0.18e2*_t1046;
  const double _t1048 = _t1*_t1047;
  const double _t1050 = (0.5e1 / 0.96e2)*_t1012*_t767 - 0.5e1 / 0.96e2*_t102*_t103*_t104*_t181*_t206*_t49*_t95*_t96*_t98;
  const double _t1051 = -_t1021*_t1049 - _t1050;
  const double _t1052 = (_t359 * _t359);
  const double _t1053 = -_t1024*_t1052 + _t1051*_t345;
  const double _t1054 = (0.1e1 / 0.3e1)*_hc4[2]*_t1005*_t102*_t49*_t50*_t59*_t69*na*nb - _t1038*_t863 - _t1053;
  const double _t1055 = _hc6[0]*_t1054 + (0.25e2 / 0.81e2)*_t1034 - 0.10e2 / 0.9e1*_t1046 + _t1053;
  const double _t1056 = _t1033*_t988;
  const double _t1059 = _t1027*_t367 - _t1056*_t1058;
  const double _t1060 = _t1*_t1059;
  const double _t1061 = _t1033*_t992;
  const double _t1062 = _t1027*_t370 - _t1058*_t1061;
  const double _t1063 = _t1*_t1062;
  const double _t1065 = _t1045*_t367 - _t1056*_t1064;
  const double _t1066 = _t1045*_t370 - _t1061*_t1064;
  const double _t1070 = _t1033*_t1069;
  const double _t1072 = _t1056*_t1071;
  const double _t1075 = _t1033*_t1074;
  const double d2F_dna2 = _t1*(_t544 + _t619) + 0.2e1*_t127 + 0.2e1*_t214 + 0.2e1*_t217 + 0.2e1*_t255 + 0.2e1*_t276 + _t373;
  const double d2F_dna_dnb = _t1*(_t716 + _t718 + _t719 + _t721 + _t735 + _t737) + _t127 + _t214 + _t217 + _t277 + _t280 + _t313 + _t314 + _t334 + _t373;
  const double d2F_dnb2 = _t1*(_t818 + _t849) + 0.2e1*_t280 + 0.2e1*_t313 + 0.2e1*_t314 + 0.2e1*_t322 + 0.2e1*_t333 + _t373;
  const double d2F_dna_dgaa = _t897;
  const double d2F_dna_dgab = _t1*_t928 + _t362;
  const double d2F_dna_dgbb = _t897;
  const double d2F_dnb_dgaa = _t961;
  const double d2F_dnb_dgab = _t1*_t983 + _t362;
  const double d2F_dnb_dgbb = _t961;
  const double d2F_dna_dta = _t1*_t991 + _t368;
  const double d2F_dna_dtb = _t1*_t995 + _t371;
  const double d2F_dnb_dta = _t1*_t1000 + _t368;
  const double d2F_dnb_dtb = _t1*_t1004 + _t371;
  const double d2F_dgaa2 = _t1036;
  const double d2F_dgaa_dgab = _t1048;
  const double d2F_dgaa_dgbb = _t1036;
  const double d2F_dgab2 = _t1*_t1055;
  const double d2F_dgab_dgbb = _t1048;
  const double d2F_dgbb2 = _t1036;
  const double d2F_dgaa_dta = _t1060;
  const double d2F_dgaa_dtb = _t1063;
  const double d2F_dgab_dta = _t1*_t1065;
  const double d2F_dgab_dtb = _t1*_t1066;
  const double d2F_dgbb_dta = _t1060;
  const double d2F_dgbb_dtb = _t1063;
  const double d2F_dta2 = _t1*_t1070;
  const double d2F_dta_dtb = _t1*_t1072;
  const double d2F_dtb2 = _t1*_t1075;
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
  const double _t1077 = _t11*_t5;
  const double _t1078 = 0.48e2*nb;
  const double _t1079 = _t220*_t554;
  const double _t1080 = 0.3300e4*_t1079;
  const double _t1081 = _t222*_t67;
  const double _t1082 = 0.2448e4*_t1081;
  const double _t1083 = _t224*_t65;
  const double _t1084 = 0.1092e4*_t1083;
  const double _t1085 = _t226*_t63;
  const double _t1086 = 0.360e3*_t1085;
  const double _t1087 = _t230*_t60;
  const double _t1088 = _t231*_t62;
  const double _t1089 = 0.1320e4*_t68/pow(_t1, 0.13e2);
  const double _t1090 = _t232*_t64;
  const double _t1091 = _t233*_t66;
  const double _t1092 = 0.168e3*_t1087 + 0.660e3*_t1088 + _t1089 + 0.1680e4*_t1090 + 0.3420e4*_t1091 + 0.12e2*_t228;
  const double _t1093 = 0.24e2*na;
  const double _t1094 = _t1093*nb;
  const double _t1096 = _t1078*na;
  const double _t1098 = _t55*nb;
  const double _t1099 = 0.12e2*_t1098;
  const double _t1100 = _t1099*_t69;
  const double _t1101 = 0.24e2*_t1098;
  const double _t1104 = 0.6e1*_t228;
  const double _t1105 = 0.6e1*na - 0.6e1*nb;
  const double _t1106 = -_t1105*_t61;
  const double _t1107 = -_t1105*_t61;
  const double _t1108 = 0.4e1*na - 0.4e1*nb;
  const double _t1109 = -_t1108*_t228;
  const double _t1110 = -_t1108;
  const double _t1111 = _t1110*_t228;
  const double _t1113 = _t248 - 0.8e1*nb;
  const double _t1114 = -_t1113*_t228 + _t557;
  const double _t1115 = _t1099*na;
  const double _t1116 = _t1100*na;
  const double _t1121 = 0.72e2*na*nb;
  const double _t1122 = _t61*_t69;
  const double _t1133 = (0.5e1 / 0.24e2)*_t135 + (0.5e1 / 0.24e2)*_t142;
  const double _t1138 = _t170*_t4;
  const double _t1139 = (0.14e2 / 0.27e2)*_t1138;
  const double _t1142 = -_t1104;
  const double _t1143 = 0.6e1*_t61;
  const double _t1144 = _t1143*_t7;
  const double _t1145 = _t1142 + _t1144;
  const double _t1146 = -_t1145;
  const double _t1155 = _t411*_t413;
  const double _t1158 = (0.1e1 / (_t129 * _t129 * _t129));
  const double _t1159 = _t1158*(_t131 * _t131 * _t131);
  const double _t1160 = (0.8e1 / 0.27e2)*_t133;
  const double _t1161 = _t130*my_piecewise3(_t24, _t1146, 0);
  const double _t1162 = _t398*_t648;
  const double _t1163 = my_piecewise3(_t22, 0, _t1159*_t1160 + _t1161*_t134 - _t1162*_t134);
  const double _t1164 = _t137*my_piecewise3(_t36, _t1145, 0);
  const double _t1165 = (0.1e1 / (_t136 * _t136 * _t136));
  const double _t1166 = _t1165*(_t138 * _t138 * _t138);
  const double _t1167 = (0.8e1 / 0.27e2)*_t140;
  const double _t1168 = _t401*_t653;
  const double _t1169 = my_piecewise3(_t35, 0, _t1164*_t141 + _t1166*_t1167 - _t1168*_t141);
  const double _t1170 = (0.3e1 / 0.2e1)*_t1163 + (0.3e1 / 0.2e1)*_t1169;
  const double _t1207 = _t86*_t89;
  const double _t1223 = (0.5e1 / 0.24e2)*_t102;
  const double _t1226 = _t12*_t428;
  const double _t1229 = (0.7e1 / 0.6e1)*_t12;
  const double _t1239 = (0.1e1 / 0.2e1)*_t166;
  const double _t1255 = _t144*_t95;
  const double _t1260 = _t12*_t192;
  const double _t1272 = _t183*_t490;
  const double _t1276 = pow(_t73, -0.7e1);
  const double _t1308 = _t17*_t584;
  const double _t1311 = _t271*_t598;
  const double _t1312 = (0.20e2 / 0.3e1)*_t268;
  const double _t1313 = _t599*_t601;
  const double _t1314 = _t1313*_t269;
  const double _t1315 = (0.40e2 / 0.9e1)*_t46;
  const double _t1316 = (0.10e2 / 0.27e2)*_t261;
  const double _t1317 = (0.10e2 / 0.3e1)*_t261;
  const double _t1318 = my_piecewise3(_t22, 0, -_t1159*_t1316 + _t1161*_t262 + _t1162*_t1317);
  const double _t1319 = (0.10e2 / 0.27e2)*_t265;
  const double _t1320 = (0.10e2 / 0.3e1)*_t265;
  const double _t1321 = my_piecewise3(_t35, 0, _t1164*_t266 - _t1166*_t1319 + _t1168*_t1320);
  const double _t1322 = _t273*_t51/(_t47 * _t47 * _t47 * _t47);
  const double _t1323 = _t1322*_t269;
  const double _t1324 = _t1323*_t599;
  const double _t1325 = (0.154e3 / 0.27e2)*_t1260;
  const double _t1330 = (0.40e2 / 0.9e1)*_t52;
  const double _t1331 = 0.16e2*nb;
  const double _t1333 = 0.144e3*_t1081;
  const double _t1334 = 0.84e2*_t1083;
  const double _t1335 = 0.40e2*_t1085;
  const double _t1336 = 0.1100e4*_t1079;
  const double _t1337 = 0.4e1*_t228;
  const double _t1338 = 0.24e2*_t1087 + 0.60e2*_t1088 - _t1089 + 0.112e3*_t1090 + 0.180e3*_t1091 + _t1337;
  const double _t1340 = _t560*nb;
  const double _t1342 = 0.32e2*_t238;
  const double _t1343 = _t1337*_t7;
  const double _t1347 = _t573*(-_t1109 + _t1110*_t228 - _t620);
  const double _t1348 = _t575*nb;
  const double _t1356 = (0.5e1 / 0.24e2)*_t285 + (0.5e1 / 0.24e2)*_t288;
  const double _t1361 = _t1144 - _t229;
  const double _t1362 = -_t1361;
  const double _t1368 = _t304*_t411;
  const double _t1370 = 0.2e1*_t144;
  const double _t1371 = 0.2e1*_t657;
  const double _t1372 = _t130*my_piecewise3(_t24, _t1362, 0);
  const double _t1373 = _t646*_t648;
  const double _t1374 = (0.4e1 / 0.9e1)*_t133;
  const double _t1375 = _t1158*_t1160;
  const double _t1376 = _t286*_t395;
  const double _t1377 = _t286*_t394;
  const double _t1378 = _t1377*_t398;
  const double _t1379 = my_piecewise3(_t22, 0, _t134*_t1372 - _t1373*_t1374 + _t1375*_t1376 - _t1378*_t397);
  const double _t1380 = _t137*my_piecewise3(_t36, _t1361, 0);
  const double _t1381 = _t651*_t653;
  const double _t1382 = (0.4e1 / 0.9e1)*_t140;
  const double _t1383 = _t283*_t403;
  const double _t1384 = _t1383*_t401;
  const double _t1385 = _t1165*_t1167;
  const double _t1386 = _t283*_t404;
  const double _t1387 = my_piecewise3(_t35, 0, _t1380*_t141 - _t1381*_t1382 - _t1384*_t406 + _t1385*_t1386);
  const double _t1388 = (0.3e1 / 0.2e1)*_t1379 + (0.3e1 / 0.2e1)*_t1387;
  const double _t1429 = _t12*_t672;
  const double _t1442 = -0.3e1*_t285 - 0.3e1*_t288;
  const double _t1444 = (0.5e1 / 0.12e2)*_t694;
  const double _t1448 = _t497*_t697;
  const double _t1450 = (0.35e2 / 0.36e2)*_t183;
  const double _t1453 = (0.1e1 / 0.2e1)*_t285 + (0.1e1 / 0.2e1)*_t288;
  const double _t1455 = 0.2e1*_t656;
  const double _t1466 = (0.40e2 / 0.9e1)*_t268;
  const double _t1467 = _t601*_t725;
  const double _t1468 = _t1467*_t269;
  const double _t1469 = _t271*_t728;
  const double _t1470 = -0.3e1*_t326 - 0.3e1*_t328;
  const double _t1471 = (0.40e2 / 0.9e1)*_t733;
  const double _t1472 = (0.20e2 / 0.9e1)*_t261;
  const double _t1473 = _t1158*_t1316;
  const double _t1474 = my_piecewise3(_t22, 0, _t1372*_t262 + _t1373*_t1472 - _t1376*_t1473 + _t1378*_t594);
  const double _t1475 = (0.20e2 / 0.9e1)*_t265;
  const double _t1476 = _t1165*_t1319;
  const double _t1477 = my_piecewise3(_t35, 0, _t1380*_t266 + _t1381*_t1475 + _t1384*_t596 - _t1386*_t1476);
  const double _t1479 = 0.2e1*_t734;
  const double _t1481 = _t274*_t332;
  const double _t1487 = _t1113*_t228 + _t819;
  const double _t1498 = _t1144 + _t229;
  const double _t1499 = _t130*my_piecewise3(_t24, -_t1498, 0);
  const double _t1500 = _t1377*_t646;
  const double _t1501 = _t648*_t747;
  const double _t1502 = _t131*_t749;
  const double _t1503 = my_piecewise3(_t22, 0, _t134*_t1499 - _t1374*_t1500 + _t1375*_t1502 - _t1501*_t397);
  const double _t1504 = _t137*my_piecewise3(_t36, _t1498, 0);
  const double _t1505 = _t1383*_t651;
  const double _t1506 = _t138*_t752;
  const double _t1507 = _t653*_t754;
  const double _t1508 = my_piecewise3(_t35, 0, -_t1382*_t1505 + _t1385*_t1506 + _t141*_t1504 - _t1507*_t406);
  const double _t1509 = (0.3e1 / 0.2e1)*_t1503 + (0.3e1 / 0.2e1)*_t1508;
  const double _t1521 = _t12*_t773;
  const double _t1528 = -0.5e1 / 0.2e1*_t751 - 0.5e1 / 0.2e1*_t756;
  const double _t1536 = (0.5e1 / 0.24e2)*_t801;
  const double _t1538 = _t1453*_t298;
  const double _t1543 = _t271*_t835;
  const double _t1544 = (0.20e2 / 0.9e1)*_t268;
  const double _t1545 = _t1467*_t330;
  const double _t1546 = -0.2e1*_t833 - 0.2e1*_t834;
  const double _t1547 = _t1470*_t725;
  const double _t1548 = _t1315*_t1467;
  const double _t1549 = my_piecewise3(_t22, 0, _t1472*_t1500 - _t1473*_t1502 + _t1499*_t262 + _t1501*_t594);
  const double _t1550 = my_piecewise3(_t35, 0, _t1475*_t1505 - _t1476*_t1506 + _t1504*_t266 + _t1507*_t596);
  const double _t1554 = 0.48e2*na;
  const double _t1555 = _t1093*_t55;
  const double _t1558 = _t1104 + _t1144;
  const double _t1559 = -_t1558;
  const double _t1561 = _t130*my_piecewise3(_t24, _t1559, 0);
  const double _t1562 = _t1158*(_t286 * _t286 * _t286);
  const double _t1563 = _t1377*_t747;
  const double _t1564 = my_piecewise3(_t22, 0, _t1160*_t1562 + _t134*_t1561 - _t134*_t1563);
  const double _t1565 = _t1165*(_t283 * _t283 * _t283);
  const double _t1566 = _t137*my_piecewise3(_t36, _t1558, 0);
  const double _t1567 = _t1383*_t754;
  const double _t1568 = my_piecewise3(_t35, 0, _t1167*_t1565 + _t141*_t1566 - _t141*_t1567);
  const double _t1569 = (0.3e1 / 0.2e1)*_t1564 + (0.3e1 / 0.2e1)*_t1568;
  const double _t1594 = (0.20e2 / 0.3e1)*_t329;
  const double _t1595 = my_piecewise3(_t22, 0, -_t1316*_t1562 + _t1317*_t1563 + _t1561*_t262);
  const double _t1596 = my_piecewise3(_t35, 0, -_t1319*_t1565 + _t1320*_t1567 + _t1566*_t266);
  const double _t1599 = _t69*_t863;
  const double _t1601 = (0.1e1 / 0.3e1)*_t931;
  const double _t1602 = _t235*_t238;
  const double _t1616 = (0.5e1 / 0.4e1)*gaa + (0.5e1 / 0.2e1)*gab + (0.5e1 / 0.4e1)*gbb;
  const double _t1641 = _t16*_t89;
  const double _t1642 = (0.1e1 / 0.9e1)*_t1641;
  const double _t1643 = _t1642*_t348;
  const double _t1644 = _t51*_t855;
  const double _t1645 = _t18*_t348*_t44*_t857;
  const double _t1646 = (0.1e1 / 0.24e2)*_t1645;
  const double _t1647 = _t1340*_t228*_t69;
  const double _t1649 = _t69*_t901;
  const double _t1653 = _t102*_t52;
  const double _t1654 = (0.220e3 / 0.81e2)*_t1653;
  const double _t1655 = -0.40e2 / 0.27e2*_t166*_t269*_t270*_t49*_t50;
  const double _t1656 = _t1311*_t18;
  const double _t1657 = (0.5e1 / 0.18e2)*_t18;
  const double _t1664 = (0.10e2 / 0.9e1)*_t335;
  const double _t1667 = _t347*_t863;
  const double _t1673 = (0.5e1 / 0.2e1)*gaa + 0.5e1*gab + (0.5e1 / 0.2e1)*gbb;
  const double _t1679 = (0.2e1 / 0.9e1)*_t1641;
  const double _t1680 = _t1679*_t348;
  const double _t1681 = _t51*_t898;
  const double _t1682 = (0.1e1 / 0.12e2)*_t1645;
  const double _t1684 = (0.440e3 / 0.81e2)*_t1653;
  const double _t1685 = _t18*_t986;
  const double _t1686 = -0.80e2 / 0.27e2*_t166*_t48*_t49*_t50;
  const double _t1689 = _t69*nb;
  const double _t1690 = _t238*_t317;
  const double _t1716 = _t1469*_t18;
  const double _t1734 = -0.40e2 / 0.27e2*_t166*_t270*_t330*_t49*_t50;
  const double _t1743 = (0.35e2 / 0.36e2)*_t304;
  const double _t1758 = _t1543*_t18;
  const double _t1765 = (0.10e2 / 0.9e1)*_t364;
  const double _t1766 = _t1765*_t988;
  const double _t1768 = (0.10e2 / 0.9e1)*_t269;
  const double _t1769 = _t985*_t988;
  const double _t1770 = _t984*_t985;
  const double _t1771 = (0.5e1 / 0.9e1)*_t598;
  const double _t1772 = _t363*_t600;
  const double _t1773 = _t1772*_t986;
  const double _t1774 = _t1773*_t599;
  const double _t1775 = _t1765*_t992;
  const double _t1776 = _t267*_t42;
  const double _t1777 = _t985*_t992;
  const double _t1778 = _t31*_t328;
  const double _t1779 = _t1773*_t725;
  const double _t1780 = (0.5e1 / 0.9e1)*_t728;
  const double _t1781 = _t1001*_t985;
  const double _t1783 = (0.10e2 / 0.9e1)*_t330;
  const double _t1784 = (0.5e1 / 0.9e1)*_t835;
  const double _t1785 = _t1772*_t725*_t996;
  const double _t1788 = _t1030*_t1032;
  const double _t1789 = (0.25e2 / 0.324e3)*_t1788;
  const double _t1932 = _t988*_t992;
  const double _t1933 = _t1067*_t1932;
  const double _t1987 = _t1029*_t44;
  const double _t1988 = (0.125e3 / 0.972e3)*_t1987;
  const double _t1997 = (0.125e3 / 0.486e3)*_t1987;
  const double _t2002 = (0.125e3 / 0.243e3)*_t1987;
  const double _t2004 = (0.50e2 / 0.81e2)*_t1057;
  const double _t2005 = _t18*_t499;
  const double _t1076 = (0.2e1 / 0.3e1)*_hc0[4]*_t376;
  const double _t1095 = _t250*_t558;
  const double _t1097 = _t228*_t235*_t587;
  const double _t1102 = _t235*_t244;
  const double _t1103 = _t1101*_t577;
  const double _t1112 = _t239*_t243;
  const double _t1117 = (0.1e1 / 0.27e2)*_hc4[5];
  const double _t1118 = _t58*(_t120*((0.1e1 / 0.36e2)*_hc4[7]*_t120 + _t1117*_t245) + _t245*((0.4e1 / 0.81e2)*_hc4[2]*_t245 + _t1117*_t120) + _t585);
  const double _t1119 = _t1118*_t242;
  const double _t1120 = _t570*_t576;
  const double _t1123 = _t1122*_t244;
  const double _t1124 = (_t148 * _t148 * _t148);
  const double _t1125 = -0.2e1*_t391 - 0.4e1*_t393 - 0.2e1*_t410 - 0.2e1*_t414;
  const double _t1126 = _hc0[1]*_t241;
  const double _t1127 = -_t1126 - _t122;
  const double _t1128 = _t1127*_t75*_t76*_t78 - _t147;
  const double _t1129 = _t149*_t433;
  const double _t1130 = _t1129*_t12;
  const double _t1131 = _t1128*_t1130 + _t174;
  const double _t1132 = -_t1131;
  const double _t1134 = _t149*_t305;
  const double _t1135 = _t1128*_t1134 + _t201;
  const double _t1136 = -_t102*_t103*_t104*_t1133*_t182*_t49*_t94*_t96*_t98 - _t1135;
  const double _t1137 = _t1132*_t303 + _t1136*_t309;
  const double _t1140 = _hc0[4]*_t1139;
  const double _t1141 = -_t1140;
  const double _t1147 = _hc0[7]*_t377;
  const double _t1148 = -_hc0[9]*_t121;
  const double _t1149 = -_hc0[8]*_t121;
  const double _t1150 = _hc0[6]*_t126 + _t1149;
  const double _t1151 = _hc0[5]*_t377;
  const double _t1152 = -_hc0[6]*_t121;
  const double _t1153 = _hc0[1]*_t1146 + _t1141 - _t121*(_hc0[5]*_t382 + _t1147 + _t1150*_t126 - _t121*(_hc0[8]*_t126 + _t1148)) + _t126*(_hc0[2]*_t382 - _t1150*_t121 + _t1151 + _t126*(_hc0[3]*_t126 + _t1152)) + 0.2e1*_t382*_t385 + _t388*_t507;
  const double _t1154 = _t128*_t145;
  const double _t1156 = _t144*_t412;
  const double _t1157 = _t183*_t412;
  const double _t1171 = _hc0[0]*_t79;
  const double _t1172 = _t1171*_t413;
  const double _t1173 = -_t1153*_t80 - 0.3e1*_t1154*_t409 - 0.3e1*_t1155*_t128 - _t1156*_t480 - 0.2e1*_t1157*_t409 + _t1170*_t146 - _t1172*_t490 - 0.3e1*_t390*_t392;
  const double _t1174 = (0.1e1 / (_t178 * _t178 * _t178));
  const double _t1175 = _t1174*((0.1e1 / 0.128e3)*_t93 + 0.1e1 / 0.128e3);
  const double _t1176 = (0.1e1 / (_t205 * _t205 * _t205));
  const double _t1177 = _t1176*((0.1e1 / 0.1024e4)*_t110 + 0.1e1 / 0.1024e4);
  const double _t1178 = _t1174*_t152;
  const double _t1179 = _t1178*_t417;
  const double _t1180 = (0.1e1 / 0.32e2)*_t1179;
  const double _t1181 = _t1128*_t149;
  const double _t1182 = _t155*_t442;
  const double _t1183 = _t1182*_t12;
  const double _t1184 = _t12*_t904 + _t12*_t906;
  const double _t1185 = _t1184 - _t12*_t162*_t442;
  const double _t1186 = _t187*_t481;
  const double _t1187 = _t1176*_t181;
  const double _t1188 = _t1187*_t420;
  const double _t1189 = (0.1e1 / 0.128e3)*_t1188;
  const double _t1190 = (0.5e1 / 0.12e2)*_t189;
  const double _t1191 = _t1190*_t185;
  const double _t1192 = (0.35e2 / 0.36e2)*_t194;
  const double _t1193 = _t101*_t518 + _t1192*_t94;
  const double _t1194 = _t1174*_t177;
  const double _t1195 = _t1194*_t175;
  const double _t1196 = (0.1e1 / 0.8e1)*_t1195;
  const double _t1197 = _t1176*_t204;
  const double _t1198 = _t1197*_t202;
  const double _t1199 = (0.1e1 / 0.16e2)*_t1198;
  const double _t1200 = (0.14e2 / 0.9e1)*_t465;
  const double _t1201 = _t429*_t442;
  const double _t1202 = _t1201*_t428;
  const double _t1203 = _t1182*_t432;
  const double _t1204 = _t1182*_t436;
  const double _t1205 = _t442*_t446;
  const double _t1206 = (0.2e1 / 0.3e1)*_t84;
  const double _t1208 = _t1206*_t1207;
  const double _t1209 = _t1208*_t440;
  const double _t1210 = (0.14e2 / 0.9e1)*_t473;
  const double _t1211 = _t1206*_t89;
  const double _t1212 = _t1211*_t450;
  const double _t1213 = _t457*_t88;
  const double _t1214 = _t1213*_t441;
  const double _t1215 = (0.7e1 / 0.9e1)*_t165;
  const double _t1216 = (0.70e2 / 0.27e2)*_t462;
  const double _t1217 = _t12*_t1214 + _t12*_t1216 + _t1215*_t459;
  const double _t1218 = _t476*_t767;
  const double _t1219 = (0.5e1 / 0.24e2)*_t1186;
  const double _t1220 = -0.5e1 / 0.12e2*_t81 - 0.5e1 / 0.12e2;
  const double _t1221 = _t187*_t99;
  const double _t1222 = (0.5e1 / 0.18e2)*_t199;
  const double _t1224 = _t1223*_t510 + (0.5e1 / 0.144e3)*_t503 + (0.595e3 / 0.108e3)*_t506 + (0.35e2 / 0.54e2)*_t513;
  const double _t1225 = _t526*_t770;
  const double _t1227 = _hc1[4]*_t166*_t45;
  const double _t1228 = _t1227*_t80;
  const double _t1230 = _t171*_t429;
  const double _t1231 = _t1229*_t1230;
  const double _t1232 = (_t149 * _t149 * _t149);
  const double _t1233 = _t1124*_t1232;
  const double _t1234 = _t12*_t84;
  const double _t1235 = _t1207*_t1234*_t484;
  const double _t1236 = _t440*_t86;
  const double _t1237 = _t12*_t164;
  const double _t1238 = _t1236*_t1237;
  const double _t1240 = _t12*_t457;
  const double _t1241 = (0.1e1 / 0.2e1)*_t1240*_t89;
  const double _t1242 = _t12*_t1227;
  const double _t1243 = _t161*_t392;
  const double _t1244 = _t12*_t171;
  const double _t1245 = (0.7e1 / 0.3e1)*_t1244;
  const double _t1246 = _t1229*_t171;
  const double _t1247 = _t459*_t471;
  const double _t1248 = _t1234*_t461;
  const double _t1249 = _t1248*_t156;
  const double _t1250 = _t432*_t98;
  const double _t1251 = _t1234*_t89;
  const double _t1252 = (0.1e1 / 0.2e1)*_t1251*_t448;
  const double _t1253 = _t436*_t98;
  const double _t1254 = -0.2e1*_t1126 - _t373;
  const double _t1256 = _t160*_t687;
  const double _t1257 = (0.1e1 / 0.2e1)*_t1251;
  const double _t1258 = _t166*_t454;
  const double _t1259 = _hc1[7]*_t377 + _hc1[9]*_t453*_t582;
  const double _t1261 = (0.455e3 / 0.81e2)*_hc1[0]*_t1030*_t12*_t78*_t82*_t88 - 0.1e1 / 0.6e1*_t12*_t14*_t78*_t82*_t86*_t87*_t89*(-_hc1[4]*_t1139 - _t121*_t1259 - 0.2e1 / 0.27e2*_t1258) + _t1213*_t1229*_t170 + (0.35e2 / 0.18e2)*_t1260*_t165;
  const double _t1262 = _t480*_t515;
  const double _t1263 = (0.35e2 / 0.12e2)*_t81 + 0.35e2 / 0.12e2;
  const double _t1264 = pow(_t81, -0.5e1);
  const double _t1265 = (0.5e1 / 0.2e1)*_t1264*_t189;
  const double _t1266 = _t480*_t482;
  const double _t1267 = (0.5e1 / 0.48e2)*_t199;
  const double _t1268 = _t498*_t499*_t500*_t501;
  const double _t1269 = _t1268*_t522;
  const double _t1270 = _t486*_t520;
  const double _t1271 = _t193*_t492;
  const double _t1273 = _t1271*_t1272;
  const double _t1274 = _t106*_t504;
  const double _t1275 = _t1274*_t522;
  const double _t1277 = _t199*_t519;
  const double _t1278 = _t1277*_t486;
  const double _t1279 = _hc1[0]*_t105;
  const double _t1280 = _t1279*_t508;
  const double _t1281 = _t102*_t1280;
  const double _t1282 = _t1281*_t522;
  const double _t1283 = _t185*_t432;
  const double _t1284 = (0.5e1 / 0.8e1)*_t183*_t495;
  const double _t1285 = _t185*_t436;
  const double _t1286 = _t1272*_t492;
  const double _t1287 = _t185*_t231;
  const double _t1288 = _t1287*_t198*_t519;
  const double _t1289 = _t1288*_t154;
  const double _t1290 = _t187*_t96;
  const double _t1291 = _t1290*_t186;
  const double _t1292 = (0.5e1 / 0.144e3)*_hc1[4]*_t196*_t197*_t63;
  const double _t1293 = -0.5e1 / 0.48e2*_hc1[0]*_t102*_t104*_t49*_t94*_t95*_t96*_t98*(-0.28e2 / 0.27e2*_hc1[4]*_t1138 - 0.4e1 / 0.27e2*_t1258 - _t1259*_t372) + _t101*_t1292*_t456 + _t1292*_t509 + (0.35e2 / 0.24e2)*_t192*_t510 + (0.595e3 / 0.216e3)*_t512*_t65 + (0.2975e4 / 0.162e3)*_t505/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (0.35e2 / 0.144e3)*_t502/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1294 = _t143*_t536;
  const double _t1295 = _t1294*_t159;
  const double _t1296 = _t531*_t533;
  const double _t1297 = _t159*_t537;
  const double _t1298 = _t210*_t540;
  const double _t1299 = _t210*_t531;
  const double _t1300 = _t116/(_t211 * _t211 * _t211);
  const double _t1301 = _t1299*_t1300;
  const double _t1302 = _t115*_t212*_t73;
  const double _t1303 = _t1302*_t159;
  const double _t1304 = _t1303*_t143;
  const double _t1305 = _t215*_t532;
  const double _t1306 = _t1305*_t143;
  const double _t1307 = _t1153 + _t1170*_t216 + _t1295*((0.1e1 / 0.2e1)*_t135 + (0.1e1 / 0.2e1)*_t142) + 0.2e1*_t1296*_t528 + 0.2e1*_t1297*_t408 + 0.3e1*_t1298*_t408 + 0.3e1*_t1299*_t1306 + _t1301*(-0.2e1*_t151 - 0.2e1*_t209) + 0.3e1*_t1304*_t210 + _t213*(_t1124*_t150 + _t1125*_t151 + 0.3e1*_t1137*_t432 + _t1173*_t150 + _t151*_t415 + 0.3e1*_t154*_t527 + 0.3e1*_t208*_t436 + _t81*(-_t1131*_t1180 + _t1175*(_t176 * _t176 * _t176) + _t1177*(_t203 * _t203 * _t203) - _t1180*(_t1181*_t1183 + _t1185) - _t1189*(_t1133*_t1186 + _t1135) - _t1189*(_t1181*_t1191 + _t1186*((0.5e1 / 0.12e2)*_t135 + (0.5e1 / 0.12e2)*_t142) + _t1193) + _t1196*(_t1185 + _t12*_t903) + _t1199*(-_t1186*_t699 + _t1190*_t186 + _t1193) + (0.1e1 / 0.4e1)*_t1218*_t175 + (0.1e1 / 0.8e1)*_t1225*_t202 + _t303*((0.1e1 / 0.3e1)*_hc1[0]*_t1124*_t12*_t14*_t185*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t1125*_t12*_t14*_t148*_t185*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t144*_t160*_t182*_t183*_t78*_t82*_t87*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t144*_t428*_t78*_t82*_t87*_t89*_t95 + (0.7e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t149*_t160*_t170*_t75*_t78*_t82*_t98 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t185*_t415*_t438*_t78*_t82*_t86*_t89 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t374*_t78*_t82*_t86*_t98 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t415*_t78*_t82*_t86*_t98 + _hc1[0]*_t12*_t14*_t160*_t185*_t374*_t438*_t75*_t78*_t82*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t160*_t409*_t78*_t82*_t87*_t89*_t95 + (0.35e2 / 0.9e1)*_hc1[0]*_t12*_t14*_t160*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t185*_t374*_t438*_t78*_t82*_t86*_t89*(_t1254*_t75*_t76*_t78 - 0.2e1*_t147) + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t75*_t78*_t82*_t87*_t89*(-_t1163 - _t1169) + (0.7e1 / 0.6e1)*_hc1[4]*_t102*_t12*_t160*_t44*_t75*_t76*_t78*_t87 + (0.1e1 / 0.2e1)*_hc1[4]*_t12*_t148*_t149*_t160*_t166*_t44*_t75*_t76*_t78*_t98 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t149*_t166*_t374*_t44*_t76*_t78*_t86*_t98 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t149*_t166*_t415*_t44*_t76*_t78*_t86*_t98 - _t1124*_t1129*_t12 - _t1125*_t158 - _t1130*_t1173 + (0.1e1 / 0.2e1)*_t12*_t14*_t160*_t456*_t75*_t78*_t82*_t87*_t89 - _t1226*_t1228*_t87 - 0.1e1 / 0.2e1*_t1226*_t688*_t84*_t89 - _t1231*_t428 - _t1233*_t1235 - _t1236*_t1245 - _t1238*_t1239 - _t1241*_t156 - _t1242*_t1243 - _t1246*_t446 - 0.7e1 / 0.6e1*_t1247 - 0.35e2 / 0.9e1*_t1249 - _t1250*_t1252 - _t1252*_t1253 - _t1255*_t1256*_t1257 - _t1261 - _t158*_t415) + _t309*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t148*_t149*_t182*_t183*_t185*_t196*_t197*_t63*_t94*_t96 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t374*_t63*_t94*_t95*_t96 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t415*_t63*_t94*_t95*_t96 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t182*_t183*_t196*_t197*_t231*_t94*_t96*_t98 + (0.5e1 / 0.16e2)*_hc1[0]*_t102*_t104*_t182*_t183*_t49*_t508*_t94*_t96*_t98 + _t102*_t103*_t104*_t1124*_t185*_t478*_t49*_t94*_t95*_t96 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t1124*_t438*_t484*_t49*_t94*_t95*_t96 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t1125*_t148*_t438*_t484*_t49*_t94*_t95*_t96 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1276*_t183*_t489*_t49*_t94*_t96*_t98*(-0.3e1*_t135 - 0.3e1*_t142) + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t148*_t415*_t438*_t484*_t49*_t94*_t95*_t96 + _t102*_t103*_t104*_t182*_t374*_t438*_t484*_t49*_t94*_t96*(-0.15e2 / 0.4e1*_t135 - 0.15e2 / 0.4e1*_t142) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t182*_t49*_t94*_t96*_t98*(-0.2e1*_t1163 - 0.2e1*_t1169) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t183*_t488*_t49*_t94*_t96*_t98*(-0.5e1 / 0.2e1*_t400 - 0.5e1 / 0.2e1*_t407) + _t102*_t103*_t104*_t374*_t438*_t484*_t49*_t94*_t95*_t96*((0.5e1 / 0.8e1)*_t1254*_t75*_t76*_t78 - 0.5e1 / 0.4e1*_t147) + (0.5e1 / 0.24e2)*_t102*_t103*_t104*_t480*_t488*_t489*_t49*_t94*_t96*_t98 + _t103*_t104*_t1263*_t185*_t192*_t374*_t49*_t94*_t95*_t96 + (0.35e2 / 0.6e1)*_t103*_t104*_t148*_t149*_t182*_t183*_t185*_t192*_t49*_t94*_t96 + (0.35e2 / 0.12e2)*_t103*_t104*_t149*_t185*_t192*_t415*_t49*_t94*_t95*_t96 + (0.595e3 / 0.72e2)*_t103*_t104*_t182*_t183*_t49*_t504*_t94*_t96*_t98 - _t1125*_t191 - _t1134*_t1173 - _t1233*_t1265 - 0.35e2 / 0.24e2*_t1262 - _t1266*_t1267 - _t1267*_t1286 - 0.5e1 / 0.48e2*_t1269 - 0.35e2 / 0.4e1*_t1270 - 0.5e1 / 0.8e1*_t1272*_t1291 - 0.35e2 / 0.24e2*_t1273 - 0.595e3 / 0.36e2*_t1275 - 0.5e1 / 0.8e1*_t1278 - 0.5e1 / 0.8e1*_t1282 - _t1283*_t1284 - _t1284*_t1285 - 0.35e2 / 0.18e2*_t1289 - _t1293 + (0.5e1 / 0.96e2)*_t182*_t183*_t498*_t499*_t500*_t501*_t94*_t96*_t98 - _t191*_t415 - 0.5e1 / 0.8e1*_t480*_t496) - _t424*_t476 + _t426*(_t102*_t103*_t104*_t185*_t374*_t477*_t49*_t94*_t95*_t96 - _t525) - _t476*_t661 - _t526*_t662 - _t661*(-_t12*_t1200 + _t12*_t1202 - _t12*_t1203 - _t12*_t1204 + _t12*_t1205 + _t12*_t1209 + _t12*_t1210 - _t12*_t1212 + _t1217 - _t257*_t469 + _t257*_t471) - _t662*(-_t1191*_t436 + _t1219*_t480 + _t1220*_t189*_t439 + _t1221*_t490*_t699 + _t1222*_t522 + _t1224 - 0.5e1 / 0.6e1*_t183*_t496 + (0.5e1 / 0.4e1)*_t189*_t486 - 0.35e2 / 0.18e2*_t516 - _t517*_t523 + (0.35e2 / 0.9e1)*_t521))) + _t427*_t538 - _t528*_t534 + 0.3e1*_t528*_t541;
  const double _t1309 = -_hc4[6]*_t246 - _hc4[8]*_t121;
  const double _t1310 = _t1094*_t228*_t586*_t59*_t69 + 0.96e2*_t230*_t249*_t347*nb - 0.72e2*_t247*_t59*_t61*_t69*na*nb - 0.4e1*_t55*_t59*_t69*na*nb*(-_hc4[4]*_t1139 - _hc5[1]*_t1139 - 0.1e1 / 0.36e2*_hc5[3]*_t61*_t857 - _t121*(_hc4[5]*_t1308 + _hc4[7]*_t377 - _t121*(-_hc4[8]*_t246 - _hc4[9]*_t121) - _t1309*_t246) + (0.28e2 / 0.27e2)*_t13*_t14*_t15*_t170*_t580 + (0.4e1 / 0.9e1)*_t2*_t3*_t579*_t89 - _t246*(_hc4[2]*_t1308 + _hc4[5]*_t377 - _t121*_t1309 - _t246*(-_hc4[3]*_t246 - _hc4[6]*_t121)) - 0.140e3 / 0.81e2*_t461*_t583 - _t581*_t898);
  const double _t1326 = _hc6[3]*_t118;
  const double _t1327 = _hc6[1]*_t612;
  const double _t1328 = 0.3e1*_t254;
  const double _t1329 = _hc6[2]*_t614;
  const double _t1332 = 0.32e2*_t588;
  const double _t1339 = 0.8e1*_t243*_t55*_t69;
  const double _t1341 = _t228*_t317*_t587;
  const double _t1344 = _hc3[2]*_t278;
  const double _t1345 = _hc2[2]*_t318;
  const double _t1346 = _t1118*_t319;
  const double _t1349 = _t1122*_t320;
  const double _t1350 = _hc0[1]*_t318;
  const double _t1351 = -_t122 - _t1350;
  const double _t1352 = _t1351*_t75*_t76*_t78 - _t291;
  const double _t1353 = -0.2e1*_t639 - 0.2e1*_t641 - 0.2e1*_t643 - 0.2e1*_t645 - 0.2e1*_t658;
  const double _t1354 = _t1130*_t1352 + _t300;
  const double _t1355 = -_t1354;
  const double _t1357 = _t1134*_t1352 + _t201;
  const double _t1358 = -_t102*_t103*_t104*_t1356*_t182*_t49*_t94*_t96*_t98 - _t1357;
  const double _t1359 = _t1355*_t303 + _t1358*_t309;
  const double _t1360 = 0.2e1*_t638;
  const double _t1363 = _hc0[6]*_t279 + _t1149;
  const double _t1364 = _t1147 - _t121*(_hc0[8]*_t279 + _t1148);
  const double _t1365 = _hc0[3]*_t279 + _t1152;
  const double _t1366 = _t1151 - _t121*_t1363;
  const double _t1367 = _hc0[1]*_t1362 + _t1141 - _t121*(_hc0[5]*_t381 + _t126*_t1363 + _t1364) + _t126*(_hc0[2]*_t381 + _t126*_t1365 + _t1366) + _t377*_t388 + _t377*_t636 + _t381*_t385 + _t382*_t634;
  const double _t1369 = _t128*_t1368;
  const double _t1389 = -_t1154*_t1371 - _t1155*_t281 - _t1156*_t694 - _t1157*_t657 - _t1172*_t697 - _t1360*_t392 - _t1367*_t80 - _t1369*_t1370 + _t1388*_t146 - _t390*_t640 - _t409*_t642 - _t409*_t644;
  const double _t1390 = 0.2e1*_t705;
  const double _t1391 = _t1352*_t149;
  const double _t1392 = _t1184 - _t12*_t1201*_t299;
  const double _t1393 = _t1183*_t1391 + _t1392;
  const double _t1394 = _t1186*((0.5e1 / 0.12e2)*_t285 + (0.5e1 / 0.12e2)*_t288) + _t1191*_t1391 + _t1193;
  const double _t1395 = (0.1e1 / 0.32e2)*_t302;
  const double _t1396 = _t12*_t964;
  const double _t1397 = _t1392 + _t1396;
  const double _t1398 = (0.1e1 / 0.128e3)*_t308;
  const double _t1399 = _t1191*_t294;
  const double _t1400 = _t1193 - _t1219*_t304 + _t1399;
  const double _t1401 = _t301*_t768;
  const double _t1402 = _t307*_t771;
  const double _t1403 = _t1201*_t672;
  const double _t1404 = _t1182*_t674;
  const double _t1405 = _t442*_t676;
  const double _t1406 = _t442*_t684;
  const double _t1407 = _t12*_t1406;
  const double _t1408 = _t687*_t787;
  const double _t1409 = _t689*_t691;
  const double _t1410 = _t1208*_t1409;
  const double _t1411 = _t175*_t768;
  const double _t1412 = _t497*_t701;
  const double _t1413 = _t485*_t691;
  const double _t1414 = _t202*_t771;
  const double _t1415 = _t167*_t668;
  const double _t1416 = _t429*_t665;
  const double _t1417 = _t1240*_t441;
  const double _t1418 = _t1240*_t90;
  const double _t1419 = _t12*_t163;
  const double _t1420 = (0.7e1 / 0.9e1)*_t1244;
  const double _t1421 = _t12*_t665;
  const double _t1422 = _t459*_t679;
  const double _t1423 = _t1248*_t295;
  const double _t1424 = _t1232*_t1235;
  const double _t1425 = -0.2e1*_t1350 - _t373;
  const double _t1426 = 0.2e1*_t291;
  const double _t1427 = _t1425*_t75*_t76*_t78 - _t1426;
  const double _t1428 = _t12*_t674;
  const double _t1430 = _t1429*_t442;
  const double _t1431 = _t686*_t75;
  const double _t1432 = _t75*_t788;
  const double _t1433 = _t12*_t442*_t783;
  const double _t1434 = _t160*_t788;
  const double _t1435 = _t1419*_t640;
  const double _t1436 = _t1409*_t86;
  const double _t1437 = -0.7e1 / 0.9e1*_hc1[0]*_t12*_t14*_t148*_t149*_t170*_t292*_t78*_t82*_t86*_t98 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t14*_t148*_t149*_t170*_t299*_t75*_t78*_t82*_t98 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t14*_t149*_t160*_t170*_t292*_t75*_t78*_t82*_t98 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t14*_t149*_t170*_t659*_t78*_t82*_t86*_t98 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t148*_t149*_t166*_t292*_t44*_t76*_t78*_t86*_t98 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t148*_t149*_t166*_t299*_t44*_t75*_t76*_t78*_t98 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t149*_t160*_t166*_t292*_t44*_t75*_t76*_t78*_t98 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t149*_t166*_t44*_t659*_t76*_t78*_t86*_t98 + (0.7e1 / 0.9e1)*_t1230*_t1429 + (0.14e2 / 0.9e1)*_t1244*_t1436 + _t1261 + _t1420*_t676 + _t1429*_t467*_t668 + _t1435*_t161*_t467 + _t1436*_t164*_t257;
  const double _t1438 = (0.35e2 / 0.36e2)*_t81 + 0.35e2 / 0.36e2;
  const double _t1439 = _t1268*_t703;
  const double _t1440 = _t1274*_t703;
  const double _t1441 = (0.5e1 / 0.8e1)*_t1425*_t75*_t76*_t78 - 0.5e1 / 0.4e1*_t291;
  const double _t1443 = _t185*_t495*_t674;
  const double _t1445 = _t1223*_t1280;
  const double _t1446 = _t495*_t702;
  const double _t1447 = _t1288*_t294;
  const double _t1449 = _t1290*_t700;
  const double _t1451 = _t183*_t518;
  const double _t1452 = -0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t148*_t149*_t182*_t185*_t196*_t197*_t304*_t63*_t94*_t96 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t148*_t149*_t185*_t196*_t197*_t292*_t63*_t94*_t95*_t96 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t149*_t182*_t183*_t185*_t196*_t197*_t292*_t63*_t94*_t96 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t63*_t659*_t94*_t95*_t96 - 0.35e2 / 0.18e2*_t103*_t104*_t148*_t149*_t182*_t185*_t192*_t304*_t49*_t94*_t96 - 0.35e2 / 0.18e2*_t103*_t104*_t148*_t149*_t185*_t192*_t292*_t49*_t94*_t95*_t96 - 0.35e2 / 0.18e2*_t103*_t104*_t149*_t182*_t183*_t185*_t192*_t292*_t49*_t94*_t96 - 0.35e2 / 0.18e2*_t103*_t104*_t149*_t185*_t192*_t49*_t659*_t94*_t95*_t96 + _t1271*_t1450*_t697 + (0.5e1 / 0.12e2)*_t1277*_t1413 + _t1293 + (0.35e2 / 0.6e1)*_t1413*_t520 + _t1451*_t492*_t697 + _t482*_t518*_t694 + (0.35e2 / 0.36e2)*_t515*_t694;
  const double _t1454 = 0.2e1*_t706;
  const double _t1456 = _t143*_t312;
  const double _t1457 = 0.2e1*_t293;
  const double _t1458 = -_t1457 - 0.2e1*_t311;
  const double _t1459 = _t1305*_t289;
  const double _t1460 = _t1302*_t298;
  const double _t1461 = _t1460*_t210;
  const double _t1462 = _t210*_t713;
  const double _t1463 = 0.2e1*_t1462;
  const double _t1464 = _t1295*_t1453 + _t1296*_t706 + _t1297*_t656 + _t1298*_t1455 + _t1299*_t1459 + _t1301*_t1458 + _t1303*_t1456 + _t1306*_t1463 + _t1367 + _t1388*_t216 + 0.2e1*_t143*_t1461 + _t1454*_t541 + _t213*(_t1352*_t375 + _t1353*_t151 + _t1359*_t432 + _t1389*_t150 + _t1390*_t154 + 0.2e1*_t148*_t660 + _t293*_t415 + _t294*_t527 + _t310*_t436 + _t416*_t674 + _t81*((0.1e1 / 0.128e3)*_t1179*_t1355 - _t1180*_t1393 + (0.1e1 / 0.1024e4)*_t1188*_t1358 - _t1189*_t1394 - _t1195*_t1395 + _t1196*_t1397 - _t1198*_t1398 + _t1199*_t1400 - _t1218*_t1395 - _t1225*_t1398 + _t1401*_t476 + _t1402*_t526 + _t1411*_t692 + _t1414*_t704 + _t303*((0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1352*_t14*_t185*_t374*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1353*_t14*_t148*_t185*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t1427*_t185*_t374*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t144*_t160*_t182*_t304*_t78*_t82*_t87*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t144*_t672*_t78*_t82*_t87*_t89*_t95 + (0.7e1 / 0.9e1)*_hc1[0]*_t12*_t14*_t148*_t149*_t160*_t170*_t75*_t78*_t82*_t98 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t160*_t185*_t292*_t438*_t75*_t78*_t82*_t89 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t149*_t170*_t374*_t78*_t82*_t86*_t98 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t149*_t170*_t415*_t78*_t82*_t86*_t98 + (0.70e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t160*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t160*_t657*_t78*_t82*_t87*_t89*_t95 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t185*_t292*_t415*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t185*_t299*_t374*_t438*_t75*_t78*_t82*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t290*_t428*_t78*_t82*_t87*_t89*_t95 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t299*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t75*_t78*_t82*_t87*_t89*(-_t1379 - _t1387) + (0.7e1 / 0.9e1)*_hc1[4]*_t102*_t12*_t160*_t44*_t75*_t76*_t78*_t87 + (0.7e1 / 0.18e2)*_hc1[4]*_t102*_t12*_t299*_t44*_t75*_t76*_t78*_t87 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t148*_t149*_t160*_t166*_t44*_t75*_t76*_t78*_t98 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t149*_t166*_t374*_t44*_t76*_t78*_t86*_t98 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t149*_t166*_t415*_t44*_t76*_t78*_t86*_t98 - _t1130*_t1389 + (0.1e1 / 0.3e1)*_t12*_t14*_t160*_t456*_t75*_t78*_t82*_t87*_t89 + (0.1e1 / 0.6e1)*_t12*_t14*_t299*_t456*_t75*_t78*_t82*_t87*_t89 - _t1226*_t1415 - _t1226*_t1416 - _t1226*_t1432*_t153 - _t1236*_t1420 - _t1238*_t467 - _t1243*_t1419*_t167 - 0.7e1 / 0.9e1*_t1247 - 0.70e2 / 0.27e2*_t1249 - _t1250*_t1431 - _t1253*_t1431 - _t1255*_t1434*_t683 - _t1256*_t1433 - _t1352*_t1424*_t374 - _t1352*_t435 - _t1353*_t158 - _t1407*_t148 - _t1417*_t156 - _t1418*_t295 - _t1421*_t446 - 0.7e1 / 0.18e2*_t1422 - 0.35e2 / 0.27e2*_t1423 - _t1428*_t442*_t449 - _t1430*_t688 - _t1437 - _t297*_t415) + _t309*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t148*_t149*_t182*_t183*_t185*_t196*_t197*_t63*_t94*_t96 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t374*_t63*_t94*_t95*_t96 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t415*_t63*_t94*_t95*_t96 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t182*_t183*_t196*_t197*_t231*_t94*_t96*_t98 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t182*_t196*_t197*_t231*_t304*_t94*_t96*_t98 + (0.5e1 / 0.24e2)*_hc1[0]*_t102*_t104*_t182*_t183*_t49*_t508*_t94*_t96*_t98 + (0.5e1 / 0.48e2)*_hc1[0]*_t102*_t104*_t182*_t304*_t49*_t508*_t94*_t96*_t98 + _t102*_t103*_t104*_t1232*_t1264*_t374*_t49*_t94*_t95*_t96*(-0.5e1 / 0.2e1*_t1351*_t80 + (0.5e1 / 0.2e1)*_t291) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1276*_t1442*_t183*_t489*_t49*_t94*_t96*_t98 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t1353*_t148*_t438*_t484*_t49*_t94*_t95*_t96 + _t102*_t103*_t104*_t1441*_t374*_t438*_t484*_t49*_t94*_t95*_t96 + (0.5e1 / 0.4e1)*_t102*_t103*_t104*_t148*_t182*_t183*_t292*_t438*_t484*_t49*_t94*_t96 + _t102*_t103*_t104*_t182*_t374*_t438*_t484*_t49*_t94*_t96*(-0.5e1 / 0.4e1*_t285 - 0.5e1 / 0.4e1*_t288) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t182*_t49*_t94*_t96*_t98*(-0.2e1*_t1379 - 0.2e1*_t1387) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t183*_t488*_t49*_t94*_t96*_t98*(-0.5e1 / 0.2e1*_t650 - 0.5e1 / 0.2e1*_t655) + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t292*_t415*_t438*_t484*_t49*_t94*_t95*_t96 + _t102*_t103*_t104*_t374*_t438*_t484*_t49*_t94*_t95*_t96*((0.5e1 / 0.8e1)*_t1351*_t75*_t76*_t78 - 0.5e1 / 0.8e1*_t291) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t480*_t488*_t49*_t696*_t94*_t96*_t98 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t488*_t489*_t49*_t694*_t94*_t96*_t98 + _t103*_t104*_t1438*_t185*_t192*_t374*_t49*_t94*_t95*_t96 + (0.35e2 / 0.18e2)*_t103*_t104*_t148*_t149*_t182*_t183*_t185*_t192*_t49*_t94*_t96 + (0.35e2 / 0.36e2)*_t103*_t104*_t149*_t185*_t192*_t415*_t49*_t94*_t95*_t96 + (0.595e3 / 0.108e3)*_t103*_t104*_t182*_t183*_t49*_t504*_t94*_t96*_t98 + (0.595e3 / 0.216e3)*_t103*_t104*_t182*_t304*_t49*_t504*_t94*_t96*_t98 - _t1134*_t1389 - 0.35e2 / 0.72e2*_t1262 - _t1266*_t200 - 0.5e1 / 0.72e2*_t1269 - 0.35e2 / 0.12e2*_t1270 - 0.35e2 / 0.72e2*_t1273 - 0.595e3 / 0.54e2*_t1275 - 0.5e1 / 0.24e2*_t1278 - 0.5e1 / 0.12e2*_t1282 - _t1283*_t1446 - _t1285*_t1446 - _t1286*_t200 - 0.35e2 / 0.27e2*_t1289 - _t1291*_t1448 - _t1352*_t305*_t432 - _t1353*_t191 - _t1412*_t148 - 0.5e1 / 0.144e3*_t1439 - 0.595e3 / 0.108e3*_t1440 - _t1443*_t497 - _t1444*_t496 - _t1445*_t703 - 0.35e2 / 0.54e2*_t1447 - _t1449*_t490*_t699 - _t1452 + (0.5e1 / 0.144e3)*_t182*_t183*_t498*_t499*_t500*_t501*_t94*_t96*_t98 + (0.5e1 / 0.288e3)*_t182*_t304*_t498*_t499*_t500*_t501*_t94*_t96*_t98 - _t306*_t415 - 0.5e1 / 0.24e2*_t480*_t701) - _t424*_t692 - _t426*_t704 - _t661*(_t12*_t1403 - _t12*_t1404 + _t12*_t1405 - _t12*_t1408 + _t12*_t1410 + _t1217 - _t1396*_t148 - _t1407 + _t475 + _t797) - _t662*(-_t1191*_t674 + _t1219*_t694 + _t1221*_t697*_t699 + _t1224 - _t1399*_t148 - _t1412 + (0.5e1 / 0.4e1)*_t1413*_t189 - _t496*_t803 + _t524 + _t805))) + _t408*_t709 + _t408*_t814 + _t528*_t711 + _t528*_t812 - _t534*_t706 + _t538*_t671;
  const double _t1465 = _t1310 + _t1331*_t622 + _t1340*_t250*_t621 + _t1348*_t576*_t631 - 0.16e2*_t228*_t235*_t319*_t54*_t56*_t57*na*nb - 0.16e2*_t228*_t242*_t317*_t54*_t56*_t57*na*nb - 0.16e2*_t228*_t242*_t54*_t56*_t57*_t69*na - 0.16e2*_t228*_t319*_t54*_t56*_t57*_t69*nb - 0.16e2*_t228*_t54*_t56*_t57*_t631*_t69*na*nb - 0.8e1*_t235*_t247*_t55*_t59*na - 0.8e1*_t247*_t317*_t55*_t59*nb - 0.8e1*_t247*_t55*_t59*_t621*na*nb - 0.8e1*_t247*_t55*_t59*_t69 + _t545 + _t561 + _t564*_t633 + _t574*_t633 + _t577*_t828 + _t578;
  const double _t1478 = 0.2e1*_t617;
  const double _t1480 = _t1326*_t614;
  const double _t1482 = _hc6[2]*_t1481;
  const double _t1483 = 0.2e1*_t1482;
  const double _t1484 = _hc0[1]*_t1343 + 0.2e1*_t635 + 0.2e1*_t707 + 0.2e1*_t708 + 0.2e1*_t710 + 0.2e1*_t712 + 0.2e1*_t714 + 0.2e1*_t715 + 0.2e1*_t718 + 0.2e1*_t719 + 0.2e1*_t721 + 0.2e1*_t735 + 0.2e1*_t737;
  const double _t1485 = _t250*_t820;
  const double _t1486 = _t317*_t320;
  const double _t1488 = _t576*_t826;
  const double _t1489 = _hc0[2]*_t740 + _t1365*_t279 + _t1366;
  const double _t1490 = _t126*_t1489;
  const double _t1491 = _hc0[1]*_t229;
  const double _t1492 = _hc0[1]*_t1144;
  const double _t1493 = _t1343*_t634;
  const double _t1494 = _t507*_t636;
  const double _t1495 = _t121*(_hc0[5]*_t740 + _t1363*_t279 + _t1364);
  const double _t1496 = _t1368*_t281;
  const double _t1497 = _t1171*_t801;
  const double _t1510 = -_t1154*_t758 - _t1156*_t799 - _t1360*_t640 - _t1369*_t290 - _t1370*_t1496 - _t1371*_t644 - _t144*_t1497 + _t146*_t1509 - _t392*_t744 - _t657*_t746 - _t80*(-_t1140 + _t1490 - _t1491 - _t1492 + _t1493 + _t1494 - _t1495);
  const double _t1511 = _t1178*_t764;
  const double _t1512 = _t1187*_t765;
  const double _t1513 = _t1194*_t1397;
  const double _t1514 = _t1197*_t1400;
  const double _t1515 = -_t798;
  const double _t1516 = _t102*_t103*_t104*_t185*_t477*_t49*_t738*_t94*_t95*_t96 - _t806;
  const double _t1517 = _t692*_t767;
  const double _t1518 = (0.1e1 / 0.4e1)*_t301;
  const double _t1519 = _t704*_t770;
  const double _t1520 = (0.1e1 / 0.8e1)*_t307;
  const double _t1522 = _t781*_t86;
  const double _t1523 = _t299*_t87;
  const double _t1524 = _t299*_t784;
  const double _t1525 = _t449*_t683;
  const double _t1526 = -_t1426 - 0.2e1*_t282;
  const double _t1527 = _t515*_t799;
  const double _t1529 = _t482*_t799;
  const double _t1530 = _t520*_t800;
  const double _t1531 = _t193*_t802;
  const double _t1532 = _t1281*_t703;
  const double _t1533 = _t185*_t775;
  const double _t1534 = _t495*_t699;
  const double _t1535 = _t185*_t778;
  const double _t1537 = -_t809;
  const double _t1539 = _t1300*_t1458;
  const double _t1540 = _t1305*_t1456;
  const double _t1541 = _t1141 + _t1494 - _t1495;
  const double _t1542 = _t1294*_t1538 + _t1298*_t757 + _t1454*_t711 + _t1454*_t812 + _t1455*_t814 + 0.2e1*_t1456*_t1460 + _t1459*_t1463 + _t1461*_t289 + _t1462*_t1539 + _t1490 - _t1491 - _t1492 + _t1493 + _t1509*_t216 + _t1537*_t534 + _t1540*_t713 + _t1541 + _t213*(_t1128*_t739 + _t1137*_t775 + _t1390*_t294 + _t1457*_t659 + _t148*_t763 + _t150*_t1510 + _t151*_t761 + _t154*_t808 + _t208*_t778 + _t674*_t762 + _t81*((0.1e1 / 0.128e3)*_t1132*_t1511 + (0.1e1 / 0.1024e4)*_t1136*_t1512 - 0.1e1 / 0.32e2*_t1194*_t766 - 0.1e1 / 0.128e3*_t1197*_t769 - _t1395*_t1513 - _t1398*_t1514 + (0.1e1 / 0.8e1)*_t1513*_t301 + (0.1e1 / 0.16e2)*_t1514*_t307 + _t1515*_t424 + _t1516*_t426 + _t1517*_t1518 - 0.1e1 / 0.16e2*_t1517*_t302 + _t1519*_t1520 - 0.1e1 / 0.64e2*_t1519*_t308 + _t303*((0.1e1 / 0.3e1)*_hc1[0]*_t1128*_t12*_t14*_t185*_t438*_t738*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t1526*_t185*_t292*_t438*_t78*_t82*_t86*_t89 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t185*_t292*_t299*_t438*_t75*_t78*_t82*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t148*_t185*_t438*_t761*_t78*_t82*_t86*_t89 + (0.7e1 / 0.9e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t292*_t299*_t75*_t78*_t82*_t98 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t149*_t170*_t738*_t78*_t82*_t86*_t98 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t149*_t170*_t761*_t78*_t82*_t86*_t98 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t160*_t182*_t290*_t304*_t78*_t82*_t87*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t160*_t185*_t438*_t738*_t75*_t78*_t82*_t89 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t160*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t160*_t758*_t78*_t82*_t87*_t89*_t95 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t185*_t292*_t438*_t659*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t290*_t672*_t78*_t82*_t87*_t89*_t95 + (0.70e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t299*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t75*_t78*_t82*_t87*_t89*(-_t1503 - _t1508) + (0.7e1 / 0.18e2)*_hc1[4]*_t102*_t12*_t160*_t44*_t75*_t76*_t78*_t87 + (0.7e1 / 0.9e1)*_hc1[4]*_t102*_t12*_t299*_t44*_t75*_t76*_t78*_t87 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t149*_t166*_t292*_t299*_t44*_t75*_t76*_t78*_t98 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t149*_t166*_t44*_t738*_t76*_t78*_t86*_t98 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t149*_t166*_t44*_t76*_t761*_t78*_t86*_t98 - _t1128*_t1424*_t738 - _t1128*_t777 - _t1130*_t1510 + (0.1e1 / 0.6e1)*_t12*_t14*_t160*_t456*_t75*_t78*_t82*_t87*_t89 + (0.1e1 / 0.3e1)*_t12*_t14*_t299*_t456*_t75*_t78*_t82*_t87*_t89 - _t1237*_t1522*_t467 - 0.7e1 / 0.18e2*_t1247 - 0.35e2 / 0.27e2*_t1249 - _t1396*_t659 - _t1415*_t1521 - _t1416*_t1521 - _t1417*_t295 - _t1418*_t156 - _t1420*_t1522 - _t1421*_t1524 - 0.7e1 / 0.9e1*_t1422 - 0.70e2 / 0.27e2*_t1423 - _t1428*_t787*_t98 - _t1430*_t1432 - _t1433*_t1434 - _t1435*_t1523*_t167 - _t1437 - _t148*_t790 - _t1521*_t153*_t688 - _t1525*_t775 - _t1525*_t778 - _t158*_t761 - _t686*_t687*_t783) + _t309*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t149*_t182*_t185*_t196*_t197*_t292*_t304*_t63*_t94*_t96 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t63*_t738*_t94*_t95*_t96 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t63*_t761*_t94*_t95*_t96 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t182*_t183*_t196*_t197*_t231*_t94*_t96*_t98 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t182*_t196*_t197*_t231*_t304*_t94*_t96*_t98 + (0.5e1 / 0.48e2)*_hc1[0]*_t102*_t104*_t182*_t183*_t49*_t508*_t94*_t96*_t98 + (0.5e1 / 0.24e2)*_hc1[0]*_t102*_t104*_t182*_t304*_t49*_t508*_t94*_t96*_t98 + _t102*_t103*_t104*_t1232*_t1264*_t49*_t738*_t94*_t95*_t96*(-0.5e1 / 0.2e1*_t1127*_t80 + (0.5e1 / 0.2e1)*_t147) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1276*_t1442*_t183*_t49*_t696*_t94*_t96*_t98 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t148*_t1526*_t292*_t438*_t484*_t49*_t94*_t95*_t96 + (0.5e1 / 0.4e1)*_t102*_t103*_t104*_t148*_t182*_t292*_t304*_t438*_t484*_t49*_t94*_t96 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t148*_t438*_t484*_t49*_t761*_t94*_t95*_t96 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1528*_t183*_t488*_t49*_t94*_t96*_t98 + _t102*_t103*_t104*_t182*_t438*_t484*_t49*_t738*_t94*_t96*(-0.5e1 / 0.4e1*_t135 - 0.5e1 / 0.4e1*_t142) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t182*_t49*_t94*_t96*_t98*(-0.2e1*_t1503 - 0.2e1*_t1508) + (0.5e1 / 0.4e1)*_t102*_t103*_t104*_t292*_t438*_t484*_t49*_t659*_t94*_t95*_t96 + _t102*_t103*_t104*_t438*_t484*_t49*_t738*_t94*_t95*_t96*((0.5e1 / 0.8e1)*_t1127*_t75*_t76*_t78 - 0.5e1 / 0.8e1*_t147) + (0.5e1 / 0.24e2)*_t102*_t103*_t104*_t488*_t49*_t694*_t696*_t94*_t96*_t98 + _t103*_t104*_t1438*_t185*_t192*_t49*_t738*_t94*_t95*_t96 + (0.35e2 / 0.18e2)*_t103*_t104*_t149*_t182*_t185*_t192*_t292*_t304*_t49*_t94*_t96 + (0.35e2 / 0.36e2)*_t103*_t104*_t149*_t185*_t192*_t49*_t761*_t94*_t95*_t96 + (0.595e3 / 0.216e3)*_t103*_t104*_t182*_t183*_t49*_t504*_t94*_t96*_t98 + (0.595e3 / 0.108e3)*_t103*_t104*_t182*_t304*_t49*_t504*_t94*_t96*_t98 - _t1128*_t305*_t775 - _t1134*_t1510 - 0.5e1 / 0.144e3*_t1269 - 0.595e3 / 0.108e3*_t1275 - 0.5e1 / 0.24e2*_t1277*_t800 - 0.35e2 / 0.54e2*_t1289 - _t1291*_t1536 - _t1399*_t659 - 0.5e1 / 0.72e2*_t1439 - 0.595e3 / 0.54e2*_t1440 - _t1443*_t803 - _t1444*_t701 - _t1445*_t522 - 0.35e2 / 0.27e2*_t1447 - _t1448*_t1449 - _t1452 - _t148*_t804 - 0.35e2 / 0.72e2*_t1527 - _t1529*_t200 - 0.35e2 / 0.12e2*_t1530 - 0.35e2 / 0.72e2*_t1531 - 0.5e1 / 0.12e2*_t1532 - _t1533*_t1534 - _t1534*_t1535 + (0.5e1 / 0.288e3)*_t182*_t183*_t498*_t499*_t500*_t501*_t94*_t96*_t98 + (0.5e1 / 0.144e3)*_t182*_t304*_t498*_t499*_t500*_t501*_t94*_t96*_t98 - _t191*_t761 - _t200*_t802 - 0.5e1 / 0.24e2*_t496*_t799) - _t661*_t798 - _t662*_t807)) + _t538*_t772 + _t541*_t809 + _t656*_t816;
  const double _t1551 = _hc6[2]*_t846;
  const double _t1552 = _t1326*_t846;
  const double _t1553 = _t1076 - _t1077*_t636;
  const double _t1556 = (_t292 * _t292 * _t292);
  const double _t1557 = -0.4e1*_t290*_t642 - 0.2e1*_t745 - 0.2e1*_t759 - 0.2e1*_t760;
  const double _t1560 = _hc0[1]*_t1559 + _t1489*_t279 + _t1541 + 0.2e1*_t634*_t740;
  const double _t1570 = _t146*_t1569 - 0.3e1*_t1496*_t290 - _t1497*_t290 - _t1560*_t80 - _t290*_t412*_t799 - 0.3e1*_t640*_t744 - 0.3e1*_t642*_t758 - 0.2e1*_t644*_t758;
  const double _t1571 = (0.1e1 / 0.32e2)*_t1511;
  const double _t1572 = (0.1e1 / 0.128e3)*_t1512;
  const double _t1573 = _t1178*_t766;
  const double _t1574 = _t1187*_t769;
  const double _t1575 = _t302*_t768;
  const double _t1576 = _t1395*_t767;
  const double _t1577 = (0.14e2 / 0.9e1)*_t791;
  const double _t1578 = _t1201*_t773;
  const double _t1579 = _t1182*_t775;
  const double _t1580 = _t1182*_t778;
  const double _t1581 = _t1524*_t442;
  const double _t1582 = _t1208*_t781;
  const double _t1583 = (0.14e2 / 0.9e1)*_t795;
  const double _t1584 = _t1211*_t786*_t788;
  const double _t1585 = _t767*_t798;
  const double _t1586 = _t1398*_t770;
  const double _t1587 = _t308*_t771;
  const double _t1588 = _t770*_t807;
  const double _t1589 = (0.1e1 / 0.2e1)*_t1251*_t786*_t98;
  const double _t1590 = (0.5e1 / 0.8e1)*_t304*_t495;
  const double _t1591 = _t312*_t713;
  const double _t1592 = _t1460*_t289;
  const double _t1593 = 0.3e1*_t1459*_t1591 + _t1537*_t948 + _t1538*_t289*_t536 + _t1539*_t1591 + _t1560 + _t1569*_t216 + 0.3e1*_t1592*_t312 + _t213*(0.3e1*_t1359*_t775 + _t150*_t1556 + _t150*_t1570 + _t1557*_t293 + _t293*_t761 + 0.3e1*_t294*_t808 + 0.3e1*_t310*_t778 + _t81*(_t1175*(_t302 * _t302 * _t302) + _t1177*(_t308 * _t308 * _t308) - _t1354*_t1571 - _t1393*_t1571 - _t1394*_t1572 + (0.1e1 / 0.8e1)*_t1397*_t1573 + (0.1e1 / 0.16e2)*_t1400*_t1574 + _t1515*_t1575 + _t1516*_t1587 + _t1518*_t1585 + _t1520*_t1588 - _t1572*(_t1186*_t1356 + _t1357) - _t1576*_t798 - _t1576*(-_t12*_t1577 + _t12*_t1578 - _t12*_t1579 - _t12*_t1580 + _t12*_t1581 + _t12*_t1582 + _t12*_t1583 - _t12*_t1584 + _t1217 - _t257*_t669 + _t257*_t679) - _t1586*_t807 - _t1586*(-_t1191*_t778 + _t1219*_t799 + _t1220*_t189*_t780 + _t1221*_t1536 + _t1222*_t703 + _t1224 + (0.5e1 / 0.4e1)*_t189*_t800 - 0.5e1 / 0.6e1*_t304*_t701 - _t523*_t695 - 0.35e2 / 0.18e2*_t693 + (0.35e2 / 0.9e1)*_t698) + _t303*((0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t1427*_t185*_t438*_t738*_t78*_t82*_t86*_t89 + (0.7e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t292*_t299*_t75*_t78*_t82*_t98 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t738*_t78*_t82*_t86*_t98 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t170*_t761*_t78*_t82*_t86*_t98 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t1556*_t185*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t1557*_t185*_t292*_t438*_t78*_t82*_t86*_t89 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t182*_t290*_t299*_t304*_t78*_t82*_t87*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t185*_t292*_t438*_t761*_t78*_t82*_t86*_t89 + _hc1[0]*_t12*_t14*_t185*_t299*_t438*_t738*_t75*_t78*_t82*_t89 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t290*_t773*_t78*_t82*_t87*_t89*_t95 + (0.35e2 / 0.9e1)*_hc1[0]*_t12*_t14*_t299*_t461*_t75*_t78*_t82*_t87 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t299*_t758*_t78*_t82*_t87*_t89*_t95 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t75*_t78*_t82*_t87*_t89*(-_t1564 - _t1568) + (0.7e1 / 0.6e1)*_hc1[4]*_t102*_t12*_t299*_t44*_t75*_t76*_t78*_t87 + (0.1e1 / 0.2e1)*_hc1[4]*_t12*_t149*_t166*_t292*_t299*_t44*_t75*_t76*_t78*_t98 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t149*_t166*_t44*_t738*_t76*_t78*_t86*_t98 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t149*_t166*_t44*_t76*_t761*_t78*_t86*_t98 - _t1130*_t1556 - _t1130*_t1570 + (0.1e1 / 0.2e1)*_t12*_t14*_t299*_t456*_t75*_t78*_t82*_t87*_t89 - _t1228*_t1521*_t87 - _t1231*_t773 - _t1237*_t1239*_t1522 - _t1241*_t295 - _t1242*_t1523*_t640 - _t1245*_t1522 - _t1246*_t1524 - _t1257*_t1432*_t773 - _t1257*_t299*_t783*_t788 - _t1261 - 0.7e1 / 0.6e1*_t1422 - 0.35e2 / 0.9e1*_t1423 - _t1424*_t1556 - _t1557*_t297 - _t1589*_t775 - _t1589*_t778 - _t297*_t761) + _t309*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t149*_t182*_t185*_t196*_t197*_t292*_t304*_t63*_t94*_t96 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t63*_t738*_t94*_t95*_t96 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t149*_t185*_t196*_t197*_t63*_t761*_t94*_t95*_t96 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t182*_t196*_t197*_t231*_t304*_t94*_t96*_t98 + (0.5e1 / 0.16e2)*_hc1[0]*_t102*_t104*_t182*_t304*_t49*_t508*_t94*_t96*_t98 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1276*_t1442*_t304*_t49*_t696*_t94*_t96*_t98 + _t102*_t103*_t104*_t1441*_t438*_t484*_t49*_t738*_t94*_t95*_t96 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t1528*_t304*_t488*_t49*_t94*_t96*_t98 + _t102*_t103*_t104*_t1556*_t185*_t478*_t49*_t94*_t95*_t96 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t1556*_t438*_t484*_t49*_t94*_t95*_t96 + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t1557*_t292*_t438*_t484*_t49*_t94*_t95*_t96 + _t102*_t103*_t104*_t182*_t438*_t484*_t49*_t738*_t94*_t96*(-0.15e2 / 0.4e1*_t285 - 0.15e2 / 0.4e1*_t288) + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t182*_t49*_t94*_t96*_t98*(-0.2e1*_t1564 - 0.2e1*_t1568) + (0.5e1 / 0.8e1)*_t102*_t103*_t104*_t292*_t438*_t484*_t49*_t761*_t94*_t95*_t96 + (0.5e1 / 0.24e2)*_t102*_t103*_t104*_t488*_t49*_t696*_t799*_t94*_t96*_t98 + _t103*_t104*_t1263*_t185*_t192*_t49*_t738*_t94*_t95*_t96 + (0.35e2 / 0.6e1)*_t103*_t104*_t149*_t182*_t185*_t192*_t292*_t304*_t49*_t94*_t96 + (0.35e2 / 0.12e2)*_t103*_t104*_t149*_t185*_t192*_t49*_t761*_t94*_t95*_t96 + (0.595e3 / 0.72e2)*_t103*_t104*_t182*_t304*_t49*_t504*_t94*_t96*_t98 - _t1134*_t1570 - _t1232*_t1265*_t1556 - _t1267*_t1529 - _t1267*_t802 - 0.5e1 / 0.8e1*_t1277*_t800 - _t1293 - 0.5e1 / 0.48e2*_t1439 - 0.595e3 / 0.36e2*_t1440 - 0.35e2 / 0.18e2*_t1447 - 0.5e1 / 0.8e1*_t1449*_t801 - 0.35e2 / 0.24e2*_t1527 - 0.35e2 / 0.4e1*_t1530 - 0.35e2 / 0.24e2*_t1531 - 0.5e1 / 0.8e1*_t1532 - _t1533*_t1590 - _t1535*_t1590 - _t1557*_t306 + (0.5e1 / 0.96e2)*_t182*_t304*_t498*_t499*_t500*_t501*_t94*_t96*_t98 - _t306*_t761 - 0.5e1 / 0.8e1*_t701*_t799))) + _t289*_t537*_t772 + 0.3e1*_t709*_t757 + 0.3e1*_t711*_t809 + 0.2e1*_t757*_t814 + 0.2e1*_t809*_t812;
  const double _t1597 = _t58*_t862;
  const double _t1598 = _t1348*_t242;
  const double _t1600 = _t570*_t850;
  const double _t1603 = _t1602*_t851;
  const double _t1604 = 0.2e1*_t154;
  const double _t1605 = _t1179*_t338;
  const double _t1606 = (0.85e2 / 0.49152e5)*_t1188;
  const double _t1607 = (0.5e1 / 0.12e2)*_t872;
  const double _t1608 = _t1192*_t340 + _t341*_t518;
  const double _t1609 = _t1195*_t338;
  const double _t1610 = (0.85e2 / 0.6144e4)*_t1198;
  const double _t1611 = _t102*_t460 + _t458 + _t463;
  const double _t1612 = -_t466 - _t470 + _t472 + _t474;
  const double _t1613 = _t340*_t481;
  const double _t1614 = _t1613*_t193;
  const double _t1615 = _t108*_t480;
  const double _t1617 = _t486*_t870;
  const double _t1618 = (0.5e1 / 0.24e2)*_t871;
  const double _t1619 = _t1618*_t340;
  const double _t1620 = _t491*_t99;
  const double _t1621 = _t1620*_t490;
  const double _t1622 = _t186*_t340;
  const double _t1623 = _t188*_t193;
  const double _t1624 = (0.35e2 / 0.18e2)*_t1623;
  const double _t1625 = _t107*_t494;
  const double _t1626 = _t1625*_t497;
  const double _t1627 = _t188*_t523;
  const double _t1628 = (0.5e1 / 0.288e3)*_t1268;
  const double _t1629 = (0.595e3 / 0.216e3)*_t1274;
  const double _t1630 = _t1279*_t508*_t511;
  const double _t1631 = (0.35e2 / 0.108e3)*_t198*_t231;
  const double _t1632 = _t1628*_t341 + _t1629*_t341 + _t1630*_t341 + _t1631*_t341;
  const double _t1633 = (0.15e2 / 0.2048e4)*_t1225;
  const double _t1634 = 0.2e1*_t541;
  const double _t1635 = _t408*_t540;
  const double _t1636 = _t528*_t533;
  const double _t1637 = 0.2e1*_t882;
  const double _t1638 = _t1306*_t210;
  const double _t1639 = _t1296*_t880 - _t1301*_t1637 + _t1304*_t882 + _t1634*_t880 + _t1635*_t882 - _t1636*_t882 - _t1637*_t1638 + _t213*(_t1604*_t879 + _t344*_t432 + _t344*_t436 + _t81*(-_t1218*_t940 + _t1411*_t869 + _t1414*_t876 + (0.3e1 / 0.256e3)*_t1605 + _t1606*_t342 - 0.3e1 / 0.64e2*_t1609 - _t1610*_t342 - _t1633*_t342 + _t303*(_t1611 + _t1612 + _t431 - _t434 - _t437 + _t444 + _t447 - _t451) + _t309*(-_t1450*_t1614 - _t1451*_t1613 + _t1613*_t1615 + _t1616*_t1617 - _t1619*_t432 - _t1619*_t436 + _t1621*_t340 + _t1622*_t1624 - _t1622*_t1626 + _t1622*_t1627 + _t1632) + _t424*_t868 + _t426*_t875 - _t661*_t909 - _t662*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t183*_t340*_t49*_t96*_t98 - _t1607*_t340 - _t1608))) - _t534*_t880;
  const double _t1640 = _t102*_t854;
  const double _t1648 = -0.2e1*_hc4[1]*_t1029*_t14*_t15*_t348*_t59*_t69*na*nb + _t1647*_t59*_t862 - 0.4e1*_t55*_t59*_t69*na*nb*(-_t121*(-_hc4[6]*_t1644 - _hc4[8]*_t1646 - _t1642*_t858) + (0.7e1 / 0.54e2)*_t1640 - _t1643*_t580 - _t246*(-_hc4[2]*_t1643 - _hc4[3]*_t1644 - _hc4[6]*_t1646) + (0.7e1 / 0.27e2)*_t351 + _t855*_t859);
  const double _t1650 = _t238*_t864;
  const double _t1651 = _t1650*_t235;
  const double _t1652 = -0.4e1 / 0.3e1*_hc4[1]*_t14*_t15*_t242*_t348*_t461*_t56*_t57*_t69*na*nb + _t1649*_t864 + (0.4e1 / 0.3e1)*_t1651;
  const double _t1658 = 0.2e1*_t893;
  const double _t1659 = _hc6[1]*_t591;
  const double _t1660 = _hc6[2]*_t254;
  const double _t1661 = _t1660*_t274;
  const double _t1662 = _t612*_t615;
  const double _t1663 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t558*_t59*na*nb - _t1597*_t1598 - _t1599*_t851 - _t1600*_t1601 - 0.2e1 / 0.3e1*_t1603 - _t1639 - _t1648 - _t1652 + 0.8e1*_t235*_t55*_t59*_t862*na*nb + 0.8e1*_t55*_t59*_t69*_t862*nb) + _t1327*_t353 + _t1329*_t353 + _t1478*_t886 - _t1480*_t895 + _t1639 + _t1658*_t891 - _t1659*_t895 - _t1661*_t926 - _t1662*_t895 + _t275*(-_t1314*_t1657 - _t1654 - _t1655 - 0.5e1 / 0.18e2*_t1656) + _t736*_t924) + 0.2e1*_t881 + 0.2e1*_t883 - 0.2e1*_t884 + 0.2e1*_t887 + 0.2e1*_t888 + 0.2e1*_t892 + _t927;
  const double _t1665 = _t58*_t900;
  const double _t1666 = _t69*_t864;
  const double _t1668 = _t165*_t256 + (0.14e2 / 0.9e1)*_t905;
  const double _t1669 = _t1192*_t356 + _t357*_t518;
  const double _t1670 = _t102*_t1215 + _t1214 + _t1216;
  const double _t1671 = _t356*_t481;
  const double _t1672 = _t1671*_t193;
  const double _t1674 = _t1618*_t356;
  const double _t1675 = _t186*_t356;
  const double _t1676 = _t1628*_t357 + _t1629*_t357 + _t1630*_t357 + _t1631*_t357;
  const double _t1677 = 0.2e1*_t916;
  const double _t1678 = _t1296*_t914 - _t1301*_t1677 + _t1304*_t916 + _t1634*_t914 + _t1635*_t916 - _t1636*_t916 - _t1638*_t1677 + _t213*(_t1604*_t913 + _t359*_t432 + _t359*_t436 + _t81*(-_t1218*_t970 + _t1411*_t909 + _t1414*_t912 + (0.3e1 / 0.128e3)*_t1605 + _t1606*_t358 - 0.3e1 / 0.32e2*_t1609 - _t1610*_t358 - _t1633*_t358 + _t303*(-_t1200 + _t1202 - _t1203 - _t1204 + _t1205 + _t1209 + _t1210 - _t1212 + _t1670 - _t256*_t469 + _t256*_t471) + _t309*(-_t1450*_t1672 - _t1451*_t1671 + _t1615*_t1671 + _t1617*_t1673 + _t1621*_t356 + _t1624*_t1675 - _t1626*_t1675 + _t1627*_t1675 - _t1674*_t432 - _t1674*_t436 + _t1676) + _t424*_t908 + _t426*_t911 - _t661*((0.2e1 / 0.3e1)*_hc1[0]*_t14*_t160*_t75*_t78*_t82*_t87*_t89 - _t1211*_t156 - _t1668) - _t662*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t183*_t356*_t49*_t96*_t98 - _t1607*_t356 - _t1669))) - _t534*_t914;
  const double _t1683 = -0.4e1*_hc4[1]*_t1029*_t14*_t15*_t348*_t59*_t69*na*nb + _t1647*_t59*_t900 - 0.4e1*_t55*_t59*_t69*na*nb*(-_t121*(-_hc4[6]*_t1681 - _hc4[8]*_t1682 - _t1679*_t858) + (0.7e1 / 0.27e2)*_t1640 - _t1680*_t580 - _t246*(-_hc4[2]*_t1680 - _hc4[3]*_t1681 - _hc4[6]*_t1682) + _t350*_t584 + _t859*_t898);
  const double _t1687 = _t1597*_t239;
  const double _t1688 = _t1650*_t317;
  const double _t1691 = _t1690*_t851;
  const double _t1692 = _t631*_t850;
  const double _t1693 = _t1194*_t301*_t338;
  const double _t1694 = (0.85e2 / 0.6144e4)*_t307;
  const double _t1695 = (0.35e2 / 0.72e2)*_t1614;
  const double _t1696 = _t108*_t694;
  const double _t1697 = _t1613*_t200;
  const double _t1698 = _t1620*_t697;
  const double _t1699 = (0.35e2 / 0.36e2)*_t1623;
  const double _t1700 = _t1699*_t700;
  const double _t1701 = _t340*_t700;
  const double _t1702 = _t1625*_t699;
  const double _t1703 = _t1625*_t702;
  const double _t1704 = (0.5e1 / 0.8e1)*_t1413*_t870;
  const double _t1705 = _t188*_t518;
  const double _t1706 = (0.15e2 / 0.2048e4)*_t1519;
  const double _t1707 = -_t945;
  const double _t1708 = _t540*_t656;
  const double _t1709 = _t533*_t706;
  const double _t1710 = _t143*_t1460;
  const double _t1711 = _t1459*_t210;
  const double _t1712 = 0.2e1*_t1300;
  const double _t1713 = _t1462*_t1712;
  const double _t1714 = -_t1540*_t882 + _t1707*_t534 + _t1708*_t882 - _t1709*_t882 + _t1710*_t882 - _t1711*_t882 - _t1713*_t882 + _t213*(_t148*_t932 + _t154*_t944 + _t294*_t879 + _t344*_t674 + _t81*((0.3e1 / 0.256e3)*_hc1[0]*_t1174*_t14*_t152*_t176*_t302*_t78*_t82*_t86*_t87*_t89 + (0.85e2 / 0.49152e5)*_t102*_t103*_t104*_t1176*_t181*_t203*_t308*_t340*_t49*_t95*_t96*_t98 - _t1197*_t1694*_t342 - _t1517*_t940 + (0.1e1 / 0.8e1)*_t152*_t176*_t418*_t933 + (0.1e1 / 0.8e1)*_t152*_t179*(-_t148*_t296 - _t153*_t684 + _t1611 - _t663 - _t666 - _t667 - _t670 + _t673 - _t675 + _t677 + _t678 + _t680 + _t681 + _t682 - _t685*_t688 + _t690*_t691) + (0.1e1 / 0.8e1)*_t152*_t301*_t418*_t869 - _t1576*_t869 - _t1586*_t876 - 0.3e1 / 0.64e2*_t1693 - _t1706*_t342 + (0.1e1 / 0.16e2)*_t181*_t203*_t421*_t938 + (0.1e1 / 0.16e2)*_t181*_t206*(-_t148*_t937 + _t1613*_t1696 - _t1619*_t674 + _t1622*_t1699 - _t1622*_t1703 + _t1622*_t1705 + _t1632 - _t1695*_t183 - _t1695*_t304 - _t1697*_t183 - _t1697*_t304 + _t1698*_t340 + _t1700*_t340 - _t1701*_t1702 + _t1701*_t1705 + _t1704*_t340) + (0.1e1 / 0.16e2)*_t181*_t307*_t421*_t876 - _t661*_t934 - _t662*_t939)) + _t541*_t945 + _t711*_t880 + _t812*_t880;
  const double _t1715 = _hc6[1]*_t734;
  const double _t1717 = _hc6[2]*_t353;
  const double _t1718 = _hc6[1]*_t717;
  const double _t1719 = _hc6[2]*_t321;
  const double _t1720 = _t1719*_t274;
  const double _t1721 = _t1660*_t332;
  const double _t1722 = _t615*_t734;
  const double _t1723 = _t1326*_t1481;
  const double _t1724 = _t1*(_hc6[0]*((0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*na + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t621*na*nb + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69 + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t242*_t348*_t461*_t56*_t57*_t69*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t319*_t348*_t461*_t56*_t57*_t69*na*nb - _t1601*_t1692 - _t1602*_t930 - _t1648 - 0.2e1 / 0.3e1*_t1651 - _t1666*_t863 - _t1687*_t242 - _t1687*_t319 - 0.2e1 / 0.3e1*_t1688 - _t1689*_t930 - 0.1e1 / 0.3e1*_t1691 - _t1714 + 0.4e1*_t235*_t55*_t59*_t862*na*nb + 0.4e1*_t317*_t55*_t59*_t862*na*nb + 0.4e1*_t55*_t59*_t69*_t862*na + 0.4e1*_t55*_t59*_t69*_t862*nb - _t853 - 0.2e1 / 0.3e1*_t865) + _t1481*_t1717 + _t1714 + _t1715*_t353 - _t1718*_t895 - _t1720*_t895 - _t1721*_t895 - _t1722*_t895 - _t1723*_t895 + _t275*(-_t1468*_t1657 - _t1654 + (0.20e2 / 0.27e2)*_t166*_t269*_t270*_t49*_t50 + (0.20e2 / 0.27e2)*_t166*_t270*_t330*_t49*_t50 - 0.5e1 / 0.18e2*_t1716) + _t617*_t951 + _t720*_t886 + _t736*_t955 + _t891*_t957 + _t891*_t959 + _t893*_t955) + _t896 + _t960;
  const double _t1725 = _t1665*_t239;
  const double _t1726 = (0.2e1 / 0.3e1)*_t929;
  const double _t1727 = -0.4e1 / 0.3e1*_hc4[1]*_t14*_t15*_t319*_t348*_t461*_t56*_t57*_t69*na*nb + (0.4e1 / 0.3e1)*_t1688 + (0.4e1 / 0.3e1)*_t865;
  const double _t1728 = -_t792 - _t793 + _t794 + _t796;
  const double _t1729 = (0.35e2 / 0.72e2)*_t1672;
  const double _t1730 = _t1671*_t200;
  const double _t1731 = _t356*_t700;
  const double _t1732 = -_t972;
  const double _t1733 = -_t1540*_t916 + _t1708*_t916 - _t1709*_t916 + _t1710*_t916 - _t1711*_t916 - _t1713*_t916 + _t1732*_t534 + _t213*(_t148*_t963 + _t154*_t971 + _t294*_t913 + _t359*_t674 + _t81*((0.3e1 / 0.128e3)*_hc1[0]*_t1174*_t14*_t152*_t176*_t302*_t78*_t82*_t86*_t87*_t89 + (0.85e2 / 0.49152e5)*_t102*_t103*_t104*_t1176*_t181*_t203*_t308*_t356*_t49*_t95*_t96*_t98 - _t1197*_t1694*_t358 - _t1517*_t970 + (0.1e1 / 0.8e1)*_t152*_t176*_t418*_t965 + (0.1e1 / 0.8e1)*_t152*_t179*(_t1403 - _t1404 + _t1405 - _t1406 - _t1408 + _t1410 - _t148*_t964 + _t1612 + _t1670 + _t1728) + (0.1e1 / 0.8e1)*_t152*_t301*_t418*_t909 - _t1576*_t909 - _t1586*_t912 - 0.3e1 / 0.32e2*_t1693 - _t1706*_t358 + (0.1e1 / 0.16e2)*_t181*_t203*_t421*_t968 + (0.1e1 / 0.16e2)*_t181*_t206*(-_t148*_t967 + _t1671*_t1696 - _t1674*_t674 + _t1675*_t1699 - _t1675*_t1703 + _t1675*_t1705 + _t1676 + _t1698*_t356 + _t1700*_t356 - _t1702*_t1731 + _t1704*_t356 + _t1705*_t1731 - _t1729*_t183 - _t1729*_t304 - _t1730*_t183 - _t1730*_t304) + (0.1e1 / 0.16e2)*_t181*_t307*_t421*_t912 - _t661*_t966 - _t662*_t969)) + _t541*_t972 + _t711*_t914 + _t812*_t914;
  const double _t1735 = _t1348*_t319;
  const double _t1736 = _t826*_t850;
  const double _t1737 = 0.2e1*_t294;
  const double _t1738 = _t1511*_t338;
  const double _t1739 = (0.85e2 / 0.49152e5)*_t1512;
  const double _t1740 = (0.5e1 / 0.12e2)*_t935;
  const double _t1741 = _t1573*_t338;
  const double _t1742 = (0.85e2 / 0.6144e4)*_t1574;
  const double _t1744 = _t108*_t799;
  const double _t1745 = _t800*_t870;
  const double _t1746 = _t304*_t518;
  const double _t1747 = _t108*_t801*_t99;
  const double _t1748 = _t1624*_t700;
  const double _t1749 = _t1625*_t803;
  const double _t1750 = (0.15e2 / 0.2048e4)*_t1588;
  const double _t1751 = 0.2e1*_t711;
  const double _t1752 = _t540*_t757;
  const double _t1753 = _t533*_t809;
  const double _t1754 = _t1591*_t1712;
  const double _t1755 = _t1459*_t312;
  const double _t1756 = _t1592*_t882 - _t1637*_t1755 + _t1707*_t948 + _t1751*_t945 + _t1752*_t882 - _t1753*_t882 - _t1754*_t882 + _t213*(_t1737*_t944 + _t344*_t775 + _t344*_t778 + _t81*(_t1401*_t934 + _t1402*_t939 + _t1575*_t933 - _t1576*_t966 - _t1585*_t940 - _t1586*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t304*_t340*_t49*_t96*_t98 - _t1608 - _t1740*_t340) + _t1587*_t938 + (0.3e1 / 0.256e3)*_t1738 + _t1739*_t342 - 0.3e1 / 0.64e2*_t1741 - _t1742*_t342 - _t1750*_t342 + _t303*(_t1611 + _t1728 + _t774 - _t776 - _t779 + _t782 + _t785 - _t789) + _t309*(_t1613*_t1744 - _t1613*_t1746 - _t1614*_t1743 + _t1616*_t1745 - _t1619*_t775 - _t1619*_t778 + _t1627*_t1701 + _t1632 - _t1701*_t1749 + _t1747*_t340 + _t1748*_t340))) + _t812*_t945;
  const double _t1757 = _hc6[1]*_t844;
  const double _t1759 = 0.2e1*_t957;
  const double _t1760 = _hc6[1]*_t830;
  const double _t1761 = _t1719*_t332;
  const double _t1762 = _t615*_t844;
  const double _t1763 = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*na + (0.1e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t820*na*nb - _t1597*_t1735 - _t1601*_t1736 - _t1648 - _t1690*_t1726 - _t1727 - _t1756 + 0.8e1*_t317*_t55*_t59*_t862*na*nb + 0.8e1*_t55*_t59*_t69*_t862*na - 0.2e1 / 0.3e1*_t962) + _t1551*_t353 - _t1552*_t895 + _t1756 + _t1757*_t353 + _t1759*_t955 - _t1760*_t895 - _t1761*_t926 - _t1762*_t895 + _t275*(-_t1545*_t1657 - _t1654 - _t1734 - 0.5e1 / 0.18e2*_t1758) + _t848*_t951 + _t959*_t980) + 0.2e1*_t946 + 0.2e1*_t947 - 0.2e1*_t949 + 0.2e1*_t952 + 0.2e1*_t953 + 0.2e1*_t956 + _t982;
  const double _t1764 = _t1592*_t916 - _t1677*_t1755 + _t1732*_t948 + _t1751*_t972 + _t1752*_t916 - _t1753*_t916 - _t1754*_t916 + _t213*(_t1737*_t971 + _t359*_t775 + _t359*_t778 + _t81*(_t1401*_t966 + _t1402*_t969 + _t1575*_t965 - _t1576*((0.2e1 / 0.3e1)*_hc1[0]*_t14*_t299*_t75*_t78*_t82*_t87*_t89 - _t1211*_t295 - _t1668) - _t1585*_t970 - _t1586*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t304*_t356*_t49*_t96*_t98 - _t1669 - _t1740*_t356) + _t1587*_t968 + (0.3e1 / 0.128e3)*_t1738 + _t1739*_t358 - 0.3e1 / 0.32e2*_t1741 - _t1742*_t358 - _t1750*_t358 + _t303*(-_t1577 + _t1578 - _t1579 - _t1580 + _t1581 + _t1582 + _t1583 - _t1584 + _t1670 - _t256*_t669 + _t256*_t679) + _t309*(_t1627*_t1731 + _t1671*_t1744 - _t1671*_t1746 - _t1672*_t1743 + _t1673*_t1745 - _t1674*_t775 - _t1674*_t778 + _t1676 - _t1731*_t1749 + _t1747*_t356 + _t1748*_t356))) + _t812*_t972;
  const double _t1767 = _t1765*_t893;
  const double _t1782 = _t1765*_t957;
  const double _t1786 = _t615*_t926;
  const double _t1787 = _t1786*_t891;
  const double _t1790 = _t1326*_t274;
  const double _t1791 = _t1023*_t97;
  const double _t1792 = _t1306*_t1791;
  const double _t1793 = 0.2e1*_t1027;
  const double _t1794 = _t1022*_t81;
  const double _t1795 = _t1794*_t541;
  const double _t1796 = _t1717*_t926;
  const double _t1797 = _t1796*_t274;
  const double _t1798 = _t1712*_t210;
  const double _t1799 = _t1791*_t1798;
  const double _t1800 = _t1794*_t534;
  const double _t1801 = _t533*_t882;
  const double _t1802 = 0.2e1*_t1801;
  const double _t1803 = _t1802*_t880;
  const double _t1804 = _t100*_t199;
  const double _t1805 = _t1192 + (0.5e1 / 0.72e2)*_t1804;
  const double _t1806 = _t767*_t970;
  const double _t1807 = _t1806*_t869;
  const double _t1808 = _t1012*_t1194;
  const double _t1809 = _t1012*_t425;
  const double _t1810 = (0.425e3 / 0.262144e6)*_t1019;
  const double _t1811 = _t1197*_t1810;
  const double _t1812 = _t342*_t770;
  const double _t1813 = (0.15e2 / 0.1024e4)*_t1812;
  const double _t1814 = _t213*(_t1022*_t154 + _t81*(_t1013*_t1811 - _t1807 + (0.15e2 / 0.512e3)*_t1808 - 0.15e2 / 0.1024e4*_t1809 - _t1813*_t876 + _t309*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t183*_t49*_t96*_t98 - _t1607 - _t1805)));
  const double _t1815 = _hc6[1]*_t926;
  const double _t1816 = _t1815*_t886;
  const double _t1817 = _t1009*_t1689;
  const double _t1818 = _t1689*_t59;
  const double _t1819 = _t1005*_t1640;
  const double _t1820 = (0.1e1 / 0.12e2)*_t1819;
  const double _t1821 = _t1009*_t1602;
  const double _t1822 = _t1602*_t59;
  const double _t1823 = _t242*_t58;
  const double _t1824 = _t1823*_t931;
  const double _t1825 = (0.1e1 / 0.6e1)*_t1824;
  const double _t1826 = _hc4[3]*_t114;
  const double _t1827 = _t1826*_t230*_t348;
  const double _t1828 = _t1005*_t854;
  const double _t1829 = _hc4[6]*_t1005*_t14*_t44*_t61/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1830 = _t239*_t59;
  const double _t1831 = _t1010*nb;
  const double _t1832 = _t1828*_t192;
  const double _t1833 = _t347*_t59;
  const double _t1834 = (0.1e1 / 0.3e1)*_t1833;
  const double _t1835 = _t1834*nb;
  const double _t1836 = _t1007*_t461;
  const double _t1837 = _t1830*((0.1e1 / 0.18e2)*_hc4[1]*_t1006*_t14*_t15*_t89 + (0.1e1 / 0.48e2)*_hc4[5]*_t1006*_t18*_t44*_t857 - 0.1e1 / 0.36e2*_t166*_t1828 - 0.1e1 / 0.72e2*_t1827 - 0.1e1 / 0.288e3*_t1829) - _t1831*_t1832 + _t1835*_t1836;
  const double _t1838 = _t1*(_hc6[0]*(-_t1008*_t1817 - _t1008*_t1821 + _t1008*_t1825 + _t1792 - _t1795 - _t1799 + _t1800 + _t1803 - _t1814 + _t1818*_t1820 + _t1820*_t1822 - _t1820*_t1824 + _t1837) + _t1026*_t617 + _t1660*_t1789 - _t1787 + _t1789*_t1790 - _t1792 + _t1793*_t891 + _t1795 - _t1797 + _t1799 - _t1800 - _t1803 + _t1814 - _t1816) + _t1035;
  const double _t1839 = (0.1e1 / 0.3e1)*_t1818;
  const double _t1840 = _t1037*_t1602;
  const double _t1841 = _t1008*_t1601;
  const double _t1842 = _t1833*_t863;
  const double _t1843 = _t1830*((0.1e1 / 0.9e1)*_hc4[1]*_t1006*_t14*_t15*_t89 + (0.1e1 / 0.24e2)*_hc4[5]*_t1006*_t18*_t44*_t857 - _t1005*_t856 - 0.1e1 / 0.36e2*_t1827 - 0.1e1 / 0.144e3*_t1829) - _t1832*_t1835 + _t1836*_t1842;
  const double _t1844 = (0.5e1 / 0.36e2)*_t1804 + (0.35e2 / 0.18e2)*_t194;
  const double _t1845 = _t767*_t909;
  const double _t1846 = (0.15e2 / 0.2048e4)*_t1812;
  const double _t1847 = _t358*_t770;
  const double _t1848 = (0.15e2 / 0.2048e4)*_t1847;
  const double _t1849 = _t1041*_t81;
  const double _t1850 = _t533*_t916;
  const double _t1851 = _t344*_t359*_t97;
  const double _t1852 = _t1306*_t1851 - _t1798*_t1851 + _t1801*_t914 + _t1849*_t534 - _t1849*_t541 + _t1850*_t880 - _t213*(_t1041*_t154 + _t81*((0.425e3 / 0.262144e6)*_t1014*_t1015*_t1016*_t1017*_t1018*_t1176*_t14*_t181*_t203*_t340*_t356*_t484 + (0.15e2 / 0.256e3)*_t102*_t103*_t104*_t1174*_t152*_t176*_t49*_t95*_t96*_t98 - _t1807 - 0.15e2 / 0.512e3*_t1809 + (0.1e1 / 0.16e2)*_t181*_t206*((0.5e1 / 0.12e2)*_t102*_t103*_t104*_t182*_t183*_t49*_t96*_t98 - _t1844 - 0.5e1 / 0.6e1*_t872) - _t1845*_t940 - _t1846*_t912 - _t1848*_t876));
  const double _t1853 = _hc6[1]*_t920;
  const double _t1854 = _hc6[2]*_t361;
  const double _t1855 = _t1854*_t274;
  const double _t1856 = _t615*_t924;
  const double _t1857 = _t1*(_hc6[0]*(-_t1008*_t1839 + _t1817*_t1819 + _t1819*_t1821 - _t1819*_t1825 + _t1823*_t1841 - 0.1e1 / 0.3e1*_t1840 + _t1843 + _t1852) + _hc6[1]*_t1044*_t274 + _hc6[1]*_t353*_t924 + _hc6[1]*_t361*_t891 + (0.25e2 / 0.162e3)*_hc6[2]*_t1029*_t1031*_t14*_t254*_t270 + (0.25e2 / 0.162e3)*_hc6[3]*_t1029*_t1031*_t118*_t14*_t270*_t274 - _t1787 - _t1797 - _t1816 - _t1852 - _t1853*_t895 - _t1855*_t895 - _t1856*_t895) + _t1047;
  const double _t1858 = _t1052*_t97;
  const double _t1859 = _t1306*_t1858;
  const double _t1860 = 0.2e1*_t1045;
  const double _t1861 = _t1051*_t81;
  const double _t1862 = _t1861*_t541;
  const double _t1863 = _t1798*_t1858;
  const double _t1864 = _t1861*_t534;
  const double _t1865 = 0.2e1*_t1850;
  const double _t1866 = _t1865*_t914;
  const double _t1867 = (0.5e1 / 0.18e2)*_t1804 + (0.35e2 / 0.9e1)*_t194;
  const double _t1868 = (0.5e1 / 0.48e2)*_t338;
  const double _t1869 = (0.15e2 / 0.1024e4)*_t1847;
  const double _t1870 = _t213*(_t1051*_t154 + _t81*(_t1049*_t1811 + (0.15e2 / 0.128e3)*_t1808 - 0.15e2 / 0.256e3*_t1809 - _t1845*_t1868 - _t1869*_t912 + _t309*((0.5e1 / 0.6e1)*_t102*_t103*_t104*_t182*_t183*_t49*_t96*_t98 - _t1867 - 0.5e1 / 0.3e1*_t872)));
  const double _t1871 = (0.1e1 / 0.3e1)*_t1819;
  const double _t1872 = _t1830*((0.2e1 / 0.9e1)*_hc4[1]*_t1006*_t14*_t15*_t89 + (0.1e1 / 0.12e2)*_hc4[5]*_t1006*_t18*_t44*_t857 - _t1005*_t899 - 0.1e1 / 0.18e2*_t1827 - 0.1e1 / 0.72e2*_t1829) - _t1832*_t1842 + _t1833*_t1836*_t901;
  const double _t1873 = _t1786*_t955;
  const double _t1874 = _t1326*_t332;
  const double _t1875 = _t1459*_t1791;
  const double _t1876 = _t1794*_t711;
  const double _t1877 = _t1796*_t332;
  const double _t1878 = _t1712*_t312;
  const double _t1879 = _t1791*_t1878;
  const double _t1880 = _t1794*_t948;
  const double _t1881 = _t1802*_t945;
  const double _t1882 = _t1806*_t934;
  const double _t1883 = _t1012*_t1178*_t302;
  const double _t1884 = _t1012*_t942;
  const double _t1885 = _t1187*_t1810*_t308;
  const double _t1886 = _t213*(_t1022*_t294 + _t81*(_t1013*_t1885 - _t1813*_t939 - _t1882 + (0.15e2 / 0.512e3)*_t1883 - 0.15e2 / 0.1024e4*_t1884 + _t309*((0.5e1 / 0.24e2)*_t102*_t103*_t104*_t182*_t304*_t49*_t96*_t98 - _t1740 - _t1805)));
  const double _t1887 = _t1815*_t951;
  const double _t1888 = _t1009*_t1690;
  const double _t1889 = _t1690*_t59;
  const double _t1890 = _t319*_t58;
  const double _t1891 = _t1890*_t931;
  const double _t1892 = (0.1e1 / 0.6e1)*_t1891;
  const double _t1893 = _t1*(_hc6[0]*(-_t1008*_t1888 + _t1008*_t1892 - _t1011 + _t1820*_t1833 + _t1820*_t1889 - _t1820*_t1891 + _t1837 + _t1875 - _t1876 - _t1879 + _t1880 + _t1881 - _t1886) + _t1026*_t720 + _t1719*_t1789 + _t1789*_t1874 + _t1793*_t955 - _t1873 - _t1875 + _t1876 - _t1877 + _t1879 - _t1880 - _t1881 + _t1886 - _t1887) + _t1035;
  const double _t1894 = _t1037*_t1690;
  const double _t1895 = _t767*_t966;
  const double _t1896 = _t1459*_t1851 + _t1801*_t972 - _t1849*_t711 + _t1849*_t948 + _t1850*_t945 - _t1851*_t1878 - _t213*(_t1041*_t294 + _t81*((0.425e3 / 0.262144e6)*_t1014*_t1015*_t1016*_t1017*_t1018*_t1176*_t14*_t181*_t308*_t340*_t356*_t484 + (0.15e2 / 0.256e3)*_t102*_t103*_t104*_t1174*_t152*_t302*_t49*_t95*_t96*_t98 + (0.1e1 / 0.16e2)*_t181*_t206*((0.5e1 / 0.12e2)*_t102*_t103*_t104*_t182*_t304*_t49*_t96*_t98 - _t1844 - 0.5e1 / 0.6e1*_t935) - _t1846*_t969 - _t1848*_t939 - _t1882 - 0.15e2 / 0.512e3*_t1884 - _t1895*_t940));
  const double _t1897 = _hc6[1]*_t977;
  const double _t1898 = _t1854*_t332;
  const double _t1899 = _t615*_t980;
  const double _t1900 = _t1*(_hc6[0]*(_t1010*_t1819 - _t1039 + _t1819*_t1888 - _t1819*_t1892 + _t1841*_t1890 + _t1843 - 0.1e1 / 0.3e1*_t1894 + _t1896) + _hc6[1]*_t1044*_t332 + _hc6[1]*_t353*_t980 + _hc6[1]*_t361*_t955 + (0.25e2 / 0.162e3)*_hc6[2]*_t1029*_t1031*_t14*_t270*_t321 + (0.25e2 / 0.162e3)*_hc6[3]*_t1029*_t1031*_t118*_t14*_t270*_t332 - _t1873 - _t1877 - _t1887 - _t1896 - _t1897*_t895 - _t1898*_t895 - _t1899*_t895) + _t1047;
  const double _t1901 = _t1459*_t1858;
  const double _t1902 = _t1861*_t711;
  const double _t1903 = _t1858*_t1878;
  const double _t1904 = _t1861*_t948;
  const double _t1905 = _t1865*_t972;
  const double _t1906 = _t213*(_t1051*_t294 + _t81*(_t1049*_t1885 - _t1868*_t1895 - _t1869*_t969 + (0.15e2 / 0.128e3)*_t1883 - 0.15e2 / 0.256e3*_t1884 + _t309*((0.5e1 / 0.6e1)*_t102*_t103*_t104*_t182*_t304*_t49*_t96*_t98 - _t1867 - 0.5e1 / 0.3e1*_t935)));
  const double _t1907 = _t615*_t891;
  const double _t1908 = _t615*_t895;
  const double _t1909 = _t1032*_t1790;
  const double _t1910 = _t1058*_t1909;
  const double _t1911 = _t1717*_t274;
  const double _t1912 = _t1032*_t1660;
  const double _t1913 = _t1058*_t1912;
  const double _t1914 = _hc6[1]*_t886;
  const double _t1915 = _t1*(_t1027*_t989 + _t1907*_t367 - _t1908*_t989 - _t1910*_t988 + _t1911*_t367 - _t1913*_t988 + _t1914*_t367) + _t1059;
  const double _t1916 = _t1*(_t1027*_t993 + _t1907*_t370 - _t1908*_t993 - _t1910*_t992 + _t1911*_t370 - _t1913*_t992 + _t1914*_t370) + _t1062;
  const double _t1917 = _t1064*_t1909;
  const double _t1918 = _t1064*_t1912;
  const double _t1919 = _t615*_t955;
  const double _t1920 = _t1032*_t1874;
  const double _t1921 = _t1058*_t1920;
  const double _t1922 = _t1717*_t332;
  const double _t1923 = _t1032*_t1719;
  const double _t1924 = _t1058*_t1923;
  const double _t1925 = _hc6[1]*_t951;
  const double _t1926 = _t1*(_t1027*_t998 - _t1908*_t998 + _t1919*_t367 - _t1921*_t988 + _t1922*_t367 - _t1924*_t988 + _t1925*_t367) + _t1059;
  const double _t1927 = _t1*(_t1002*_t1027 - _t1002*_t1908 + _t1919*_t370 - _t1921*_t992 + _t1922*_t370 - _t1924*_t992 + _t1925*_t370) + _t1062;
  const double _t1928 = _t1064*_t1920;
  const double _t1929 = _t1064*_t1923;
  const double _t1930 = _t615*_t989;
  const double _t1931 = _t615*_t993;
  const double _t1934 = _t1067*_t1912;
  const double _t1935 = _t615*_t998;
  const double _t1936 = _t1002*_t615;
  const double _t1937 = _t1326*_t600/_t500;
  const double _t1938 = _t1937*_t65;
  const double _t1939 = _t1712*_t184;
  const double _t1940 = _t1939*(_t344 * _t344 * _t344);
  const double _t1941 = _t1717*_t1788;
  const double _t1942 = pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1178*_t1287*_t488/(_t77 * _t77 * _t77);
  const double _t1943 = (0.2125e4 / 0.4194304e7)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t1187/(pow(_t1, 0.14e2)*pow(_t73, 0.12e2)*pow(_t77, 0.6e1)*pow(_t81, 0.6e1));
  const double _t1944 = _t1020*_t340;
  const double _t1945 = _t345*((0.15e2 / 0.1024e4)*_t1942 + _t1943*(_t340 * _t340 * _t340) - 0.75e2 / 0.16384e5*_t1944);
  const double _t1946 = (0.25e2 / 0.16384e5)*_t1020;
  const double _t1947 = _t1042*(-_t1013*_t1946 - _t1040);
  const double _t1948 = _t1022*_t1042;
  const double _t1949 = _hc6[1]*_t335;
  const double _t1950 = _t1833*nb;
  const double _t1951 = _t1826*_t63;
  const double _t1952 = _t1950*_t1951;
  const double _t1953 = _t1640*_t1950/_t94;
  const double _t1954 = _t170*_t349/pow(_t12, 0.5e1 / 0.2e1);
  const double _t1955 = _t1950*_t1954;
  const double _t1956 = _t1*(_hc6[0]*((0.1e1 / 0.48e2)*_t1006*_t1952 - _t1940 - _t1945 + _t1947 + _t1948 - 0.1e1 / 0.8e1*_t1953 + (0.1e1 / 0.4e1)*_t1955) - 0.5e1 / 0.6e1*_t1026*_t1949 - 0.125e3 / 0.1944e4*_t1938 + _t1940 + (0.25e2 / 0.108e3)*_t1941 + _t1945 - _t1947 - _t1948);
  const double _t1957 = -_t1050 - 0.25e2 / 0.16384e5*_t1944*_t356;
  const double _t1958 = _t1042*_t1957;
  const double _t1959 = -0.25e2 / 0.4096e4*_t1944;
  const double _t1960 = _t345*(_t1013*_t1943*_t356 + (0.15e2 / 0.512e3)*_t1942 - _t1946*_t356 + _t1959);
  const double _t1961 = _t1024*_t359;
  const double _t1962 = _t1022*_t1961;
  const double _t1963 = _t1023*_t1939*_t359;
  const double _t1964 = _t1006*_t1952;
  const double _t1965 = -0.1e1 / 0.4e1*_t1953 + (0.1e1 / 0.2e1)*_t1955 - _t1960 + _t1962 - _t1963 + (0.1e1 / 0.24e2)*_t1964;
  const double _t1966 = (0.25e2 / 0.81e2)*_t1941;
  const double _t1967 = -_t1026*_t1815 - _t1044*_t1815 + _t1789*_t1854 - 0.125e3 / 0.972e3*_t1938 + _t1960 - _t1962 + _t1963 + _t1966;
  const double _t1968 = 0.2e1*_t1041;
  const double _t1969 = _t1961*_t1968;
  const double _t1970 = _t1020*_t356;
  const double _t1971 = _t345*(_t1049*_t1943*_t340 + (0.15e2 / 0.256e3)*_t1942 + _t1959 - 0.25e2 / 0.4096e4*_t1970);
  const double _t1972 = _t1042*_t1051;
  const double _t1973 = _t1052*_t1939*_t344;
  const double _t1974 = -0.1e1 / 0.2e1*_t1953 + _t1955 + (0.1e1 / 0.12e2)*_t1964 - _t1971 + _t1972 - _t1973;
  const double _t1975 = _hc6[1]*_t1044;
  const double _t1976 = _hc6[1]*_t1054;
  const double _t1977 = _t1788*_t1854;
  const double _t1978 = -_t1664*_t1975 - 0.125e3 / 0.486e3*_t1938 + _t1966 + _t1971 - _t1972 + _t1973 - _t1976*_t895 + (0.25e2 / 0.81e2)*_t1977;
  const double _t1979 = _t1042*_t1968;
  const double _t1980 = _t1*(_hc6[0]*(_t1965 + _t1979) + _t1967 - _t1979);
  const double _t1981 = _t1939*(_t359 * _t359 * _t359);
  const double _t1982 = _t345*((0.15e2 / 0.128e3)*_t1942 + _t1943*(_t356 * _t356 * _t356) - 0.75e2 / 0.4096e4*_t1970);
  const double _t1983 = _t1961*(-_t100*_t108*_t767 + (0.5e1 / 0.48e2)*_t102*_t103*_t104*_t181*_t206*_t49*_t95*_t96*_t98 - _t1049*_t1946);
  const double _t1984 = _t1051*_t1961;
  const double _t1985 = _t1957*_t1961;
  const double _t1986 = _t1937*_t988;
  const double _t1989 = _t1032*_t1717;
  const double _t1990 = _t1064*_t1989;
  const double _t1991 = -_t1990*_t988;
  const double _t1992 = _hc6[1]*_t1026;
  const double _t1993 = _t1*(_t1986*_t1988 + _t1991 + _t1992*_t367);
  const double _t1994 = _t1937*_t992;
  const double _t1995 = -_t1990*_t992;
  const double _t1996 = _t1*(_t1988*_t1994 + _t1992*_t370 + _t1995);
  const double _t1998 = _t1032*_t1854;
  const double _t1999 = _t1058*_t1998;
  const double _t2000 = _t1*(_t1975*_t367 + _t1986*_t1997 + _t1991 - _t1999*_t988);
  const double _t2001 = _t1*(_t1975*_t370 + _t1994*_t1997 + _t1995 - _t1999*_t992);
  const double _t2003 = _t1998*_t988;
  const double _t2006 = _t1937*_t2005;
  const double _t2007 = (0.125e3 / 0.486e3)*_t2006;
  const double _t2008 = _t1*(-_t1068*_t2007 + _t1069*_t1989);
  const double _t2009 = _t1986*_t2005*_t992;
  const double _t2010 = _t1*(_t1933*_t1989 - 0.125e3 / 0.486e3*_t2009);
  const double _t2011 = _t1*(-_t1073*_t2007 + _t1074*_t1989);
  const double _t2012 = (0.125e3 / 0.243e3)*_t2006;
  const double _t2013 = (0.250e3 / 0.243e3)*_t1*_t1937;
  const double d3F_dna3 = _t1*(_hc6[0]*(-_t1078*_t559 - _t1078*_t588 - _t1094*_t1095 - _t1096*_t1097 - _t1100*_t571 - _t1101*_t1102 - _t1103*_t235*na - _t1103*_t69 - _t1112*(_hc2[1]*(_t1104 + _t1106) + _hc2[3]*(_t126 * _t126 * _t126) + _hc3[1]*(-_t1104 - _t1107) + _hc3[3]*(_t125 * _t125 * _t125) + _t566*_t629 + _t568*_t630 + _t629*(-_t1109 - _t236) + _t630*(_t1111 + _t236)) - _t1114*_t1115*_t244 - _t1115*_t235*_t571 - _t1116*_t1119 - _t1116*_t1120 - _t1121*_t1123 - _t1307 - _t1310 + 0.48e2*_t228*_t235*_t242*_t54*_t56*_t57*na*nb + 0.48e2*_t228*_t242*_t247*_t56*_t57*_t69*na*nb + 0.48e2*_t228*_t242*_t54*_t56*_t57*_t69*nb + 0.24e2*_t228*_t54*_t56*_t57*_t570*_t69*na*nb + 0.24e2*_t235*_t247*_t55*_t59*nb + 0.72e2*_t235*_t54*_t59*_t61*na*nb + 0.12e2*_t235*_t55*_t586*_t59*na*nb + 0.12e2*_t247*_t55*_t558*_t59*na*nb + 0.12e2*_t54*_t55*_t558*_t59*nb + 0.4e1*_t54*_t55*_t59*na*nb*(_t1080 + _t1082 + _t1084 + _t1086 - _t1092 + 0.30e2*_t219*_t61) + 0.72e2*_t54*_t59*_t61*_t69*nb + 0.12e2*_t55*_t586*_t59*_t69*nb) + _t1307 + _t1326*(_t274 * _t274 * _t274) + _t1327*_t1328 + _t1328*_t1329 + _t275*(_t1311*_t1312 + _t1312*_t1314 + _t1313*_t1315*_t598 + _t1324*(-0.3e1*_t263 - 0.3e1*_t267) + (0.20e2 / 0.3e1)*_t272*_t611 + _t331*(-_t1318 - _t1321) + _t53*(_t1325 + _t45*(_t1318*_t32 + _t1321*_t43 - 0.5e1*_t258*_t595*ta + (0.40e2 / 0.3e1)*_t263*_t605*ta - 0.440e3 / 0.27e2*_t30*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)))) + _t603*(-0.2e1*_t595 - 0.2e1*_t597)) + 0.3e1*_t591*_t617 + _t612*_t736 + _t736*(_t1311*_t1315 + _t1314*_t1315 + _t1330*_t611 + (0.80e2 / 0.9e1)*_t593)) + _t1076 - _t1077*_t388 + 0.3e1*_t383 + 0.3e1*_t386 + 0.3e1*_t529 + 0.3e1*_t530 + 0.3e1*_t535 + 0.3e1*_t539 + 0.6e1*_t542 + 0.3e1*_t592 + 0.3e1*_t613 + 0.3e1*_t616 + 0.6e1*_t618;
  const double d3F_dna2_dnb = _t1*(_hc6[0]*(-_t1094*_t1349 - _t1095*_t623 - _t1096*_t1123 - _t1097*_t1342 - _t1102*_t572 - _t1112*(_hc2[1]*(_t1106 + _t229) + _hc2[3]*_t318*_t565 + _hc3[1]*(-_t1107 - _t229) + _hc3[3]*_t278*_t569 + _t1343*_t629 - _t1343*_t630 + _t1344*_t568 + _t1345*_t566) - _t1114*_t320*_t626 - _t1119*_t1348 - _t1120*_t239 - _t1331*_t559 - _t1332*nb - _t1339*_t242 - _t1340*_t1341 - _t1346*_t239 - _t1347*_t244 - _t1464 - _t1465 + 0.16e2*_t228*_t235*_t242*_t54*_t56*_t57*na*nb + 0.32e2*_t228*_t242*_t247*_t56*_t57*_t69*na*nb + 0.16e2*_t228*_t242*_t54*_t56*_t57*_t69*nb + 0.16e2*_t228*_t247*_t319*_t56*_t57*_t69*na*nb + 0.8e1*_t228*_t54*_t56*_t57*_t570*_t69*na*nb + 0.8e1*_t235*_t247*_t55*_t59*nb + 0.8e1*_t235*_t54*_t55*_t59 + 0.48e2*_t235*_t54*_t59*_t61*na*nb + 0.8e1*_t235*_t55*_t586*_t59*na*nb + 0.4e1*_t247*_t55*_t558*_t59*na*nb + 0.24e2*_t317*_t54*_t59*_t61*na*nb + 0.4e1*_t317*_t55*_t586*_t59*na*nb - _t317*_t571*_t626 + 0.4e1*_t54*_t55*_t558*_t59*na + 0.8e1*_t54*_t55*_t59*_t621*nb + 0.4e1*_t54*_t55*_t59*na*nb*(-_t1333 - _t1334 - _t1335 + _t1336 + _t1338 + 0.12e2*_t219*_t61 + 0.18e2*_t316*_t61) + 0.24e2*_t54*_t59*_t61*_t69*na + 0.48e2*_t54*_t59*_t61*_t69*nb + 0.4e1*_t55*_t586*_t59*_t69*na + 0.8e1*_t55*_t586*_t59*_t69*nb - _t563*_t627 - _t563*_t628 - _t564*_t577 - _t564*_t632 - _t571*_t624 - _t574*_t577 - _t574*_t632 - _t589) + _t1327*_t321 + _t1329*_t321 + _t1464 + _t1478*_t717 + _t1479*_t893 + _t1480*_t332 + _t1483*_t254 + _t275*(_t1311*_t724 + _t1314*_t724 + _t1324*_t1470 + _t1466*_t1468 + _t1466*_t1469 + _t1471*_t272 + _t331*(-_t1474 - _t1477) + _t53*(_t1325 + _t45*(_t1474*_t32 + _t1477*_t43 - _t324*_t597*tb + _t328*_t606*ta - _t608*_t726*ta)) + _t598*_t836 + _t599*_t602*_t728 + _t603*(-0.2e1*_t726 - 0.2e1*_t727) + _t611*_t723) + _t591*_t720 + _t612*_t959 + _t736*(_t1315*_t1468 + _t1315*_t1469 + _t1330*_t733 + _t1466*_t722 + _t272*_t832)) + _t1076 + _t1484 - _t372*_t636 + _t389 + _t529 + _t530 + _t535 + _t539 + _t543 + _t619;
  const double d3F_dna_dnb2 = _t1*(_hc6[0]*(-_t1094*_t1123 - _t1096*_t1349 - _t1097*_t1340 - _t1112*(-_hc2[1]*_t1144 - _hc2[1]*_t229 + _hc2[3]*_t241*_t825 + _hc3[1]*_t1144 + _hc3[1]*_t229 + _hc3[3]*_t125*_t822 - _t1343*_t1344 + _t1343*_t1345 + _t629*_t823 + _t630*_t824) - _t1119*_t239 - _t1331*_t588 - _t1332*na - _t1339*_t319 - _t1341*_t1342 - _t1346*_t1348 - _t1347*_t320 - _t1465 - _t1485*_t623 - _t1486*_t563 - _t1487*_t244*_t626 - _t1488*_t239 - _t1542 + 0.16e2*_t228*_t242*_t247*_t56*_t57*_t69*na*nb + 0.32e2*_t228*_t247*_t319*_t56*_t57*_t69*na*nb + 0.16e2*_t228*_t317*_t319*_t54*_t56*_t57*na*nb + 0.16e2*_t228*_t319*_t54*_t56*_t57*_t69*na + 0.8e1*_t228*_t54*_t56*_t57*_t69*_t826*na*nb + 0.24e2*_t235*_t54*_t59*_t61*na*nb + 0.4e1*_t235*_t55*_t586*_t59*na*nb - _t235*_t626*_t827 + 0.8e1*_t247*_t317*_t55*_t59*na + 0.4e1*_t247*_t55*_t59*_t820*na*nb + 0.8e1*_t317*_t54*_t55*_t59 + 0.48e2*_t317*_t54*_t59*_t61*na*nb + 0.8e1*_t317*_t55*_t586*_t59*na*nb + 0.8e1*_t54*_t55*_t59*_t621*na + 0.4e1*_t54*_t55*_t59*_t820*nb + 0.4e1*_t54*_t55*_t59*na*nb*(_t1143*_t219 + _t1333 + _t1334 + _t1335 - _t1336 + _t1338) + 0.48e2*_t54*_t59*_t61*_t69*na + 0.24e2*_t54*_t59*_t61*_t69*nb + 0.8e1*_t55*_t586*_t59*_t69*na + 0.4e1*_t55*_t586*_t59*_t69*nb - _t572*_t627 - _t572*_t628 - _t575*_t632 - _t625*_t827 - _t632*_t828 - _t633*_t828 - _t821 - _t829) + _t1479*_t957 + _t1479*_t959 + _t1483*_t321 + _t1542 + _t1551*_t254 + _t1552*_t274 + _t275*(_t1323*_t1547 + _t1468*_t832 + _t1469*_t832 + _t1471*_t722 + _t1543*_t1544 + _t1544*_t1545 + _t1546*_t603 + _t1548*_t728 + (0.20e2 / 0.9e1)*_t272*_t843 + _t331*(-_t1549 - _t1550) + _t53*(_t1325 + _t45*(_t1549*_t32 + _t1550*_t43 - _t259*_t833*ta + _t267*_t838*tb - _t727*_t840*tb))) + _t617*_t830 + _t717*_t848 + _t736*_t844 + _t844*_t893) + _t1484 + _t1553 + _t743 + _t810 + _t811 + _t813 + _t815 + _t817 + _t849;
  const double d3F_dnb3 = _t1*(_hc6[0]*(-_t1094*_t1485 - _t1096*_t1341 - _t1101*_t317*_t633*na - _t1112*(_hc2[1]*(_t1106 + _t1142) + _hc2[3]*(_t279 * _t279 * _t279) + _hc3[1]*(_t1104 + _t1105*_t61) + _hc3[3]*(_t278 * _t278 * _t278) + _t1344*_t824 + _t1344*(_t1111 - _t236) + _t1345*_t823 + _t1345*(_t1108*_t228 + _t236)) - _t1115*_t1487*_t320 - _t1115*_t317*_t827 - _t1116*_t1346 - _t1116*_t1488 - _t1121*_t1349 - _t1310 - _t1486*_t1555 - _t1554*_t588 - _t1554*_t622 - _t1555*_t633*_t69 - _t1593 + 0.48e2*_t228*_t247*_t319*_t56*_t57*_t69*na*nb + 0.48e2*_t228*_t317*_t319*_t54*_t56*_t57*na*nb + 0.48e2*_t228*_t319*_t54*_t56*_t57*_t69*na + 0.24e2*_t228*_t54*_t56*_t57*_t69*_t826*na*nb + 0.24e2*_t247*_t317*_t55*_t59*na + 0.12e2*_t247*_t55*_t59*_t820*na*nb + 0.72e2*_t317*_t54*_t59*_t61*na*nb + 0.12e2*_t317*_t55*_t586*_t59*na*nb + 0.12e2*_t54*_t55*_t59*_t820*na + 0.4e1*_t54*_t55*_t59*na*nb*(-_t1080 - _t1082 - _t1084 - _t1086 - _t1092 + 0.30e2*_t316*_t61) + 0.72e2*_t54*_t59*_t61*_t69*na + 0.12e2*_t55*_t586*_t59*_t69*na - 0.12e2*_t55*_t69*_t827*na) + _t1326*(_t332 * _t332 * _t332) + 0.3e1*_t1551*_t321 + _t1593 + _t275*(_t1322*_t1547*_t330 + _t1543*_t1594 + _t1545*_t1594 + _t1546*_t330*_t602 + _t1548*_t835 + _t331*(-_t1595 - _t1596) + _t53*(_t1325 + _t45*(_t1595*_t32 + _t1596*_t43 - 0.5e1*_t323*_t834*tb + (0.40e2 / 0.3e1)*_t326*_t837*tb - 0.440e3 / 0.27e2*_t41*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t722*_t843) + 0.3e1*_t720*_t830 + 0.3e1*_t844*_t957 + _t844*_t959 + _t959*(_t1315*_t1543 + _t1315*_t1545 + _t1330*_t843 + (0.80e2 / 0.9e1)*_t329*_t722)) + _t1553 + 0.6e1*_t289*_t709 + 0.6e1*_t321*_t720 + 0.3e1*_t741 + 0.3e1*_t742 + 0.3e1*_t810 + 0.3e1*_t811 + 0.3e1*_t813 + 0.3e1*_t815 + 0.3e1*_t831 + 0.3e1*_t845 + 0.3e1*_t847;
  const double d3F_dna2_dgaa = _t1663;
  const double d3F_dna2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t558*_t59*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t242*_t348*_t461*_t56*_t57*_t69*na*nb - _t1598*_t1665 - _t1600*_t1667 - 0.4e1 / 0.3e1*_t1603 - _t1649*_t851 - 0.8e1 / 0.3e1*_t1651 - 0.8e1 / 0.3e1*_t1666*nb - _t1678 - _t1683 + 0.8e1*_t235*_t55*_t59*_t900*na*nb + 0.8e1*_t55*_t59*_t69*_t900*nb) + _t1327*_t361 + _t1329*_t361 + _t1478*_t920 - _t1480*_t926 + _t1658*_t924 - _t1659*_t926 - _t1661*_t1664 - _t1662*_t926 + _t1678 + _t275*(-_t1313*_t1685 - 0.5e1 / 0.9e1*_t1656 + (0.80e2 / 0.27e2)*_t166*_t269*_t270*_t49*_t50 - _t1684) + _t736*(-_t1686 - 0.10e2 / 0.9e1*_t890)) - _t1664*_t736 - 0.10e2 / 0.9e1*_t894 + 0.2e1*_t915 + 0.2e1*_t917 - 0.2e1*_t918 + 0.2e1*_t921 + 0.2e1*_t922 + 0.2e1*_t925;
  const double d3F_dna2_dgbb = _t1663;
  const double d3F_dna_dnb_dgaa = _t1724;
  const double d3F_dna_dnb_dgab = _t1*(_hc6[0]*((0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t235*_t348*_t59*na + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t621*na*nb + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t69 - _t1599*_t929 - _t1602*_t1726 - _t1652 - _t1667*_t1692 - _t1683 - 0.2e1 / 0.3e1*_t1691 - _t1725*_t242 - _t1725*_t319 - _t1727 - _t1733 + 0.4e1*_t235*_t55*_t59*_t900*na*nb + 0.4e1*_t317*_t55*_t59*_t900*na*nb + 0.4e1*_t55*_t59*_t69*_t900*na + 0.4e1*_t55*_t59*_t69*_t900*nb - 0.2e1 / 0.3e1*_t852) + _t1482*_t361 + _t1715*_t361 - _t1718*_t926 - _t1720*_t926 - _t1721*_t926 - _t1722*_t926 - _t1723*_t926 + _t1733 + _t275*(-_t1467*_t1685 - _t1655 - _t1684 - 0.5e1 / 0.9e1*_t1716 - _t1734) + _t617*_t977 + _t720*_t920 + _t736*_t980 + _t893*_t980 + _t924*_t957 + _t924*_t959) + _t928 + _t983;
  const double d3F_dna_dnb_dgbb = _t1724;
  const double d3F_dnb2_dgaa = _t1763;
  const double d3F_dnb2_dgab = _t1*(_hc6[0]*((0.4e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t317*_t348*_t59*na + (0.2e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t170*_t348*_t59*_t820*na*nb + (0.8e1 / 0.3e1)*_hc4[1]*_t14*_t15*_t319*_t348*_t461*_t56*_t57*_t69*na*nb - _t1665*_t1735 - _t1667*_t1736 - _t1683 - 0.8e1 / 0.3e1*_t1688 - 0.4e1 / 0.3e1*_t1690*_t929 - _t1764 + 0.8e1*_t317*_t55*_t59*_t900*na*nb + 0.8e1*_t55*_t59*_t69*_t900*na - 0.8e1 / 0.3e1*_t865 - 0.4e1 / 0.3e1*_t962) + _t1551*_t361 - _t1552*_t926 - _t1664*_t1761 + _t1757*_t361 + _t1759*_t980 - _t1760*_t926 - _t1762*_t926 + _t1764 + _t275*(-_t1467*_t18*_t996 + (0.80e2 / 0.27e2)*_t166*_t270*_t330*_t49*_t50 - _t1684 - 0.5e1 / 0.9e1*_t1758) + _t848*_t977 + _t959*(-_t1686 - 0.10e2 / 0.9e1*_t954)) - _t1664*_t959 - 0.10e2 / 0.9e1*_t958 + 0.2e1*_t973 + 0.2e1*_t974 - 0.2e1*_t975 + 0.2e1*_t978 + 0.2e1*_t979 + 0.2e1*_t981;
  const double d3F_dnb2_dgbb = _t1763;
  const double d3F_dna2_dta = _t1*(_t1480*_t367 + _t1658*_t989 + _t1659*_t367 + _t1661*_t1766 + _t1662*_t367 + _t275*(_t1768*_t1770 + _t1769*_t1771 + _t1774*_t988 + _t365*(_t607 - _t609 + _t610)) + _t736*(_t1765*_t984 + _t1768*_t1769)) + _t1766*_t736 + _t1767*_t988 + 0.2e1*_t990;
  const double d3F_dna2_dtb = _t1*(_t1480*_t370 + _t1658*_t993 + _t1659*_t370 + _t1661*_t1775 + _t1662*_t370 + _t275*(_t1768*_t1776*_t985 + _t1771*_t1777 + _t1774*_t992 + _t369*_t597) + _t736*(_t1765*_t1776 + _t1768*_t1777)) + _t1767*_t992 + _t1775*_t736 + 0.2e1*_t994;
  const double d3F_dna_dnb_dta = _t1*(_t1718*_t367 + _t1720*_t367 + _t1721*_t367 + _t1722*_t367 + _t1723*_t367 + _t275*(_t1769*_t1780 + _t1770*_t996 + _t1778*_t987 + _t1779*_t988 + _t365*(-_t729 + _t731)) + _t736*_t998 + _t893*_t998 + _t957*_t989 + _t959*_t989) + _t1000 + _t991;
  const double d3F_dna_dnb_dtb = _t1*(_t1002*_t736 + _t1002*_t893 + _t1718*_t370 + _t1720*_t370 + _t1721*_t370 + _t1722*_t370 + _t1723*_t370 + _t275*(_t1776*_t997 + _t1777*_t1780 + _t1779*_t992 + _t1781*_t986 + _t365*(-_t730 + _t732)) + _t957*_t993 + _t959*_t993) + _t1004 + _t995;
  const double d3F_dnb2_dta = _t1*(_t1552*_t367 + _t1759*_t998 + _t1760*_t367 + _t1761*_t1766 + _t1762*_t367 + _t275*(_t1769*_t1784 + _t1778*_t1783*_t985 + _t1785*_t988 + _t366*_t833) + _t959*(_t1765*_t1778 + _t1769*_t1783)) + _t1766*_t959 + _t1782*_t988 + 0.2e1*_t999;
  const double d3F_dnb2_dtb = _t1*(_t1002*_t1759 + _t1552*_t370 + _t1760*_t370 + _t1761*_t1775 + _t1762*_t370 + _t275*(_t1777*_t1784 + _t1781*_t1783 + _t1785*_t992 + _t365*(_t839 - _t841 + _t842)) + _t959*(_t1001*_t1765 + _t1777*_t1783)) + 0.2e1*_t1003 + _t1775*_t959 + _t1782*_t992;
  const double d3F_dna_dgaa2 = _t1838;
  const double d3F_dna_dgaa_dgab = _t1857;
  const double d3F_dna_dgaa_dgbb = _t1838;
  const double d3F_dna_dgab2 = _t1*(_hc6[0]*(_t1008*_t1823*_t347*_t863 - _t1037*_t1599 + _t1819*_t1839 + _t1822*_t1871 - _t1824*_t1871 - 0.2e1 / 0.3e1*_t1840 + _t1859 - _t1862 - _t1863 + _t1864 + _t1866 - _t1870 + _t1872) + _t1054*_t617 + (0.25e2 / 0.81e2)*_t1660*_t1788 - _t1664*_t1853 - _t1664*_t1855 - _t1664*_t1856 + (0.25e2 / 0.81e2)*_t1788*_t1790 - _t1859 + _t1860*_t924 + _t1862 + _t1863 - _t1864 - _t1866 + _t1870) + _t1055;
  const double d3F_dna_dgab_dgbb = _t1857;
  const double d3F_dna_dgbb2 = _t1838;
  const double d3F_dnb_dgaa2 = _t1893;
  const double d3F_dnb_dgaa_dgab = _t1900;
  const double d3F_dnb_dgaa_dgbb = _t1893;
  const double d3F_dnb_dgab2 = _t1*(_hc6[0]*(_t1008*_t1667*_t1890 - 0.2e1 / 0.3e1*_t1038 + _t1819*_t1834 + _t1871*_t1889 - _t1871*_t1891 + _t1872 - 0.2e1 / 0.3e1*_t1894 + _t1901 - _t1902 - _t1903 + _t1904 + _t1905 - _t1906) + _t1054*_t720 - _t1664*_t1897 - _t1664*_t1898 - _t1664*_t1899 + (0.25e2 / 0.81e2)*_t1719*_t1788 + (0.25e2 / 0.81e2)*_t1788*_t1874 + _t1860*_t980 - _t1901 + _t1902 + _t1903 - _t1904 - _t1905 + _t1906) + _t1055;
  const double d3F_dnb_dgab_dgbb = _t1900;
  const double d3F_dnb_dgbb2 = _t1893;
  const double d3F_dna_dgaa_dta = _t1915;
  const double d3F_dna_dgaa_dtb = _t1916;
  const double d3F_dna_dgab_dta = _t1*(_t1045*_t989 - _t1786*_t989 + _t1853*_t367 + _t1855*_t367 + _t1856*_t367 - _t1917*_t988 - _t1918*_t988) + _t1065;
  const double d3F_dna_dgab_dtb = _t1*(_t1045*_t993 - _t1786*_t993 + _t1853*_t370 + _t1855*_t370 + _t1856*_t370 - _t1917*_t992 - _t1918*_t992) + _t1066;
  const double d3F_dna_dgbb_dta = _t1915;
  const double d3F_dna_dgbb_dtb = _t1916;
  const double d3F_dnb_dgaa_dta = _t1926;
  const double d3F_dnb_dgaa_dtb = _t1927;
  const double d3F_dnb_dgab_dta = _t1*(_t1045*_t998 - _t1786*_t998 + _t1897*_t367 + _t1898*_t367 + _t1899*_t367 - _t1928*_t988 - _t1929*_t988) + _t1065;
  const double d3F_dnb_dgab_dtb = _t1*(_t1002*_t1045 - _t1002*_t1786 + _t1897*_t370 + _t1898*_t370 + _t1899*_t370 - _t1928*_t992 - _t1929*_t992) + _t1066;
  const double d3F_dnb_dgbb_dta = _t1926;
  const double d3F_dnb_dgbb_dtb = _t1927;
  const double d3F_dna_dta2 = _t1*(_t1069*_t1909 + _t1069*_t1912 + _t1766*_t1930) + _t1070;
  const double d3F_dna_dta_dtb = _t1*(_t1909*_t1933 + _t1930*_t370 + _t1931*_t367 + _t1932*_t1934) + _t1072;
  const double d3F_dna_dtb2 = _t1*(_t1073*_t1934 + _t1074*_t1909 + _t1775*_t1931) + _t1075;
  const double d3F_dnb_dta2 = _t1*(_t1069*_t1920 + _t1069*_t1923 + _t1766*_t1935) + _t1070;
  const double d3F_dnb_dta_dtb = _t1*(_t1920*_t1933 + _t1923*_t1933 + _t1935*_t370 + _t1936*_t367) + _t1072;
  const double d3F_dnb_dtb2 = _t1*(_t1074*_t1920 + _t1074*_t1923 + _t1775*_t1936) + _t1075;
  const double d3F_dgaa3 = _t1956;
  const double d3F_dgaa2_dgab = _t1*(_hc6[0]*(_t1958 + _t1965) - _t1958 + _t1967);
  const double d3F_dgaa2_dgbb = _t1956;
  const double d3F_dgaa_dgab2 = _t1*(_hc6[0]*(_t1969 + _t1974) - _t1969 + _t1978);
  const double d3F_dgaa_dgab_dgbb = _t1980;
  const double d3F_dgaa_dgbb2 = _t1956;
  const double d3F_dgab3 = _t1*(_hc6[0]*(_t1006*_t1831*_t1951 + _t1818*_t19*_t1954 - _t1953 - _t1981 - _t1982 + _t1983 + _t1984) - 0.5e1 / 0.3e1*_t1054*_t1949 - 0.125e3 / 0.243e3*_t1938 + (0.25e2 / 0.27e2)*_t1977 + _t1981 + _t1982 - _t1983 - _t1984);
  const double d3F_dgab2_dgbb = _t1*(_hc6[0]*(_t1974 + _t1985) + _t1978 - _t1985);
  const double d3F_dgab_dgbb2 = _t1980;
  const double d3F_dgbb3 = _t1956;
  const double d3F_dgaa2_dta = _t1993;
  const double d3F_dgaa2_dtb = _t1996;
  const double d3F_dgaa_dgab_dta = _t2000;
  const double d3F_dgaa_dgab_dtb = _t2001;
  const double d3F_dgaa_dgbb_dta = _t1993;
  const double d3F_dgaa_dgbb_dtb = _t1996;
  const double d3F_dgab2_dta = _t1*(_t1976*_t367 + _t1986*_t2002 - _t2003*_t2004);
  const double d3F_dgab2_dtb = _t1*(_t1976*_t370 + _t1994*_t2002 - _t1998*_t2004*_t992);
  const double d3F_dgab_dgbb_dta = _t2000;
  const double d3F_dgab_dgbb_dtb = _t2001;
  const double d3F_dgbb2_dta = _t1993;
  const double d3F_dgbb2_dtb = _t1996;
  const double d3F_dgaa_dta2 = _t2008;
  const double d3F_dgaa_dta_dtb = _t2010;
  const double d3F_dgaa_dtb2 = _t2011;
  const double d3F_dgab_dta2 = _t1*(-_t1068*_t2012 + _t1069*_t1998);
  const double d3F_dgab_dta_dtb = _t1*(_t1071*_t2003 - 0.125e3 / 0.243e3*_t2009);
  const double d3F_dgab_dtb2 = _t1*(-_t1073*_t2012 + _t1074*_t1998);
  const double d3F_dgbb_dta2 = _t2008;
  const double d3F_dgbb_dta_dtb = _t2010;
  const double d3F_dgbb_dtb2 = _t2011;
  const double d3F_dta3 = _t2013*(_t30 * _t30 * _t30)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1068*_t2013*_t992;
  const double d3F_dta_dtb2 = _t1073*_t2013*_t988;
  const double d3F_dtb3 = _t2013*(_t41 * _t41 * _t41)/pow(nb, 0.5e1);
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