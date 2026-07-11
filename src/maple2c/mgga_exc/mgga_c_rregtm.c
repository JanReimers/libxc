/*
  Generated from python/mgga_exc/mgga_c_rregtm.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rregtm
*/

#ifndef _MGGA_C_RREGTM_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void rregtm_g(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void rregtm_f2g(const xc_func_type *p, double g, double *out) {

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

GPU_DEVICE_FUNCTION static inline void rregtm_f2(const xc_func_type *p, double a, double *out) {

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

GPU_DEVICE_FUNCTION static inline void rregtm_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.12e2)*M_CBRT3/(M_PI * M_CBRTPI);
#endif
  double _hc0[20];
  scan_e0(p, rs, z, _t1*xt, _hc0);
  double _hc1[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc1);
  double _hc2[35];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc2);
  double _hc3[4];
  rregtm_f2(p, _hc2[0], _hc3);
  const double _t2 = -_hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc3[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc2[1]) * (_hc2[1]));
  const double _t5 = _hc3[2]*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc3[3]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc2[1]*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = ((_hc2[4]) * (_hc2[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _t6*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[1]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _hc1[1]*_hc3[2];
  const double _t13 = _hc1[2]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[4]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc1[4]*_hc3[2];
  const double _t16 = _hc1[5]*_hc3[1];
  const double _t17 = _hc1[7]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _hc0[1]*_t1;
  const double _t19 = _hc1[10] - _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc2[10]*_t5;
  const double _t21 = _hc3[1]*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _hc3[2]*_t19;
  const double _t23 = _t6*_t7;
  const double _t24 = _hc1[11]*_hc3[1];
  const double _t25 = _hc2[10]*_t12;
  const double _t26 = _hc1[13]*_hc3[1];
  const double _t27 = _hc2[10]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _hc0[2]*_t28;
  const double _t30 = ((_hc2[10]) * (_hc2[10]));
  const double _t31 = _hc1[16] - _t29;
  const double _t32 = 0.2e1*_hc2[10];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[16]*_t5;
  const double _t34 = _t30*_t6;
  const double _t35 = _hc3[1]*_t31;
  const double _t36 = _t22*_t32;
  const double _t37 = (0.1e1 / 0.24e2)*_hc0[3]/(M_PI * M_PI);
  const double _t38 = 0.3e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = -_hc0[4] + _hc1[20];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc3[1]*_t39;
  const double _t41 = _hc2[20]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = _hc3[2]*_t39;
  const double _t43 = _hc2[1]*_t5;
  const double _t44 = 0.2e1*_hc2[21];
  const double _t45 = _hc2[4]*_t5;
  const double _t46 = 0.2e1*_hc2[23];
  const double _t47 = _hc1[21]*_hc3[1];
  const double _t48 = _hc2[20]*_t12;
  const double _t49 = _hc1[23]*_hc3[1];
  const double _t50 = _hc2[20]*_t15;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _hc0[5]*_t1;
  const double _t52 = _hc1[26] - _t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t53 = _hc2[10]*_t42;
  const double _t54 = _hc2[10]*_hc2[20]*_t6;
  const double _t55 = _hc3[1]*_t52;
  const double _t56 = _hc2[20]*_t22;
  const double _t57 = _hc0[6]*_t28;
  const double _t58 = 0.2e1*_hc2[26];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = -_hc0[7] + _hc1[30];
  const double _t60 = 0.2e1*_t40;
  const double _t61 = ((_hc2[20]) * (_hc2[20]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc3[1]*_t59;
  const double _t63 = 0.2e1*_hc2[20];
  const double _t64 = _t42*_t63;
  const double _t65 = _t6*_t61;
  const double _t66 = _hc0[8]*_t1;
  const double _t67 = 0.3e1*_hc2[30];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t68 = -_hc0[10] + _hc1[35];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _hc3[1]*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _hc3[2]*_t68;
  const double _t71 = _hc1[36]*_hc3[1];
  const double _t72 = _hc1[38]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = _hc0[11]*_t1;
  const double _t74 = _hc1[41] - _t73;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc2[10]*_t70;
  const double _t76 = _hc3[1]*_t74;
  const double _t77 = _hc0[12]*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t78 = -_hc0[13] + _hc1[45];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _hc3[1]*_t78;
  const double _t80 = _hc2[20]*_t70;
  const double _t81 = _hc0[14]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = -_hc0[16] + _hc1[50];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = _hc3[1]*_t82;
  const double _t84 = _hc0[17]*_t1;
#endif

  const double f = _hc0[0] + _hc3[0]*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc2[1]*_t3;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t4*_t5;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t6;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc2[4]*_t3;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t5*_t7;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc2[4]*_t8;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t5*_t9;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc2[1]*_t10;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = ((_hc2[4]) * (_hc2[4]) * (_hc2[4]))*_t6;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc1[1]*_hc3[0];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = _hc2[1]*_t11;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = _t12*_t4;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = _hc2[4]*_t11;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = _t12*_t7;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = _t12*_t9;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = _hc1[2]*_hc3[0];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = _hc2[1]*_t13;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = _hc2[4]*_t13;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = _hc1[3]*_hc3[0];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[4]*_hc3[0];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = _hc2[1]*_t14;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = _t15*_t4;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = _hc2[4]*_t14;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = _t15*_t7;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = _t15*_t9;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = _hc1[5]*_hc3[0];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = _hc2[1]*_t16;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = _hc2[4]*_t16;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = _hc1[6]*_hc3[0];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = _hc1[7]*_hc3[0];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = _hc2[1]*_t17;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = _hc2[4]*_t17;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = _hc1[8]*_hc3[0];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = _hc1[9]*_hc3[0];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[10]*_t3 + _hc3[0]*_t19 + _t18;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc2[1]*_t20 + _hc2[1]*_t21;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc2[10]*_t8 + _t22*_t4;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc2[4]*_t20 + _hc2[4]*_t21;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc2[10]*_t23 + _t22*_t7;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _hc2[10]*_t10 + _t22*_t9;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = _hc1[11]*_hc3[0] + _hc2[10]*_t11;
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = _hc2[1]*_t24 + _hc2[1]*_t25;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = _hc2[4]*_t24 + _hc2[4]*_t25;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = _hc1[12]*_hc3[0] + _hc2[10]*_t13;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = _hc1[13]*_hc3[0] + _hc2[10]*_t14;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = _hc2[1]*_t26 + _hc2[1]*_t27;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = _hc2[4]*_t26 + _hc2[4]*_t27;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = _hc1[14]*_hc3[0] + _hc2[10]*_t16;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = _hc1[15]*_hc3[0] + _hc2[10]*_t17;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc2[16]*_t3 + _hc3[0]*_t31 + _t21*_t32 + _t29 + _t30*_t5;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc2[1]*_t33 + _hc2[1]*_t34 + _hc2[1]*_t35 + _hc2[1]*_t36;
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc2[4]*_t33 + _hc2[4]*_t34 + _hc2[4]*_t35 + _hc2[4]*_t36;
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = _hc1[17]*_hc3[0] + _hc2[16]*_t11 + _t12*_t30 + _t24*_t32;
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = _hc1[18]*_hc3[0] + _hc2[16]*_t14 + _t15*_t30 + _t26*_t32;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc2[10]) * (_hc2[10]) * (_hc2[10]))*_t6 + 0.3e1*_hc2[10]*_t35 + _hc3[0]*(_hc1[19] - _t37) + _t20*_t38 + _t21*_t38 + 0.3e1*_t22*_t30 + _t37;
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4] + _hc2[20]*_t3 + _hc3[0]*_t39;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc2[1]*_t40 + _hc2[1]*_t41 + _hc2[21]*_t3;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc2[20]*_t8 + _t4*_t42 + _t43*_t44;
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc2[23]*_t3 + _hc2[4]*_t40 + _hc2[4]*_t41;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc2[20]*_t23 + _hc2[21]*_t45 + _hc2[23]*_t43 + _t42*_t7;
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _hc2[20]*_t10 + _t42*_t9 + _t45*_t46;
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = _hc1[21]*_hc3[0] + _hc2[20]*_t11;
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = _hc2[1]*_t47 + _hc2[1]*_t48 + _hc2[21]*_t11;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = _hc2[23]*_t11 + _hc2[4]*_t47 + _hc2[4]*_t48;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = _hc1[22]*_hc3[0] + _hc2[20]*_t13;
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = _hc1[23]*_hc3[0] + _hc2[20]*_t14;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = _hc2[1]*_t49 + _hc2[1]*_t50 + _hc2[21]*_t14;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = _hc2[23]*_t14 + _hc2[4]*_t49 + _hc2[4]*_t50;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = _hc1[24]*_hc3[0] + _hc2[20]*_t16;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = _hc1[25]*_hc3[0] + _hc2[20]*_t17;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc2[10]*_t40 + _hc2[20]*_t20 + _hc2[20]*_t21 + _hc2[26]*_t3 + _hc3[0]*_t52 + _t51;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc2[1]*_t53 + _hc2[1]*_t54 + _hc2[1]*_t55 + _hc2[1]*_t56 + _hc2[21]*_t20 + _hc2[21]*_t21 + _hc2[26]*_t43;
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc2[23]*_t20 + _hc2[23]*_t21 + _hc2[26]*_t45 + _hc2[4]*_t53 + _hc2[4]*_t54 + _hc2[4]*_t55 + _hc2[4]*_t56;
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = _hc1[27]*_hc3[0] + _hc2[10]*_t47 + _hc2[20]*_t24 + _hc2[20]*_t25 + _hc2[26]*_t11;
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = _hc1[28]*_hc3[0] + _hc2[10]*_t49 + _hc2[20]*_t26 + _hc2[20]*_t27 + _hc2[26]*_t14;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc2[16]*_t40 + _hc2[20]*_t33 + _hc2[20]*_t34 + _hc2[20]*_t35 + _hc2[29]*_t3 + _hc3[0]*(_hc1[29] - _t57) + _t20*_t58 + _t21*_t58 + _t30*_t42 + _t32*_t55 + _t32*_t56 + _t57;
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7] + _hc2[20]*_t60 + _hc2[30]*_t3 + _hc3[0]*_t59 + _t5*_t61;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc2[1]*_t62 + _hc2[1]*_t64 + _hc2[1]*_t65 + _hc2[21]*_t60 + _hc2[30]*_t43 + _hc2[31]*_t3 + _t41*_t44;
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc2[23]*_t60 + _hc2[30]*_t45 + _hc2[32]*_t3 + _hc2[4]*_t62 + _hc2[4]*_t64 + _hc2[4]*_t65 + _t41*_t46;
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = _hc1[31]*_hc3[0] + _hc2[30]*_t11 + _t12*_t61 + _t47*_t63;
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = _hc1[32]*_hc3[0] + _hc2[30]*_t14 + _t15*_t61 + _t49*_t63;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc2[10]*_t62 + _hc2[10]*_t65 + _hc2[20]*_t32*_t42 + _hc2[30]*_t20 + _hc2[30]*_t21 + _hc2[33]*_t3 + _hc3[0]*(_hc1[33] - _t66) + _t22*_t61 + _t40*_t58 + _t41*_t58 + _t55*_t63 + _t66;
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[9] + ((_hc2[20]) * (_hc2[20]) * (_hc2[20]))*_t6 + 0.3e1*_hc2[20]*_t62 + _hc2[34]*_t3 + _hc3[0]*(-_hc0[9] + _hc1[34]) + _t40*_t67 + _t41*_t67 + 0.3e1*_t42*_t61;
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10] + _hc3[0]*_t68;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc2[1]*_t69;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t4*_t70;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc2[4]*_t69;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t7*_t70;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t70*_t9;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = _hc1[36]*_hc3[0];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = _hc2[1]*_t71;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = _hc2[4]*_t71;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = _hc1[37]*_hc3[0];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = _hc1[38]*_hc3[0];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = _hc2[1]*_t72;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = _hc2[4]*_t72;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = _hc1[39]*_hc3[0];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = _hc1[40]*_hc3[0];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc2[10]*_t69 + _hc3[0]*_t74 + _t73;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc2[1]*_t75 + _hc2[1]*_t76;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _hc2[4]*_t75 + _hc2[4]*_t76;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = _hc1[42]*_hc3[0] + _hc2[10]*_t71;
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = _hc1[43]*_hc3[0] + _hc2[10]*_t72;
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc2[16]*_t69 + _hc3[0]*(_hc1[44] - _t77) + _t30*_t70 + _t32*_t76 + _t77;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13] + _hc2[20]*_t69 + _hc3[0]*_t78;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc2[1]*_t79 + _hc2[1]*_t80 + _hc2[21]*_t69;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _hc2[23]*_t69 + _hc2[4]*_t79 + _hc2[4]*_t80;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = _hc1[46]*_hc3[0] + _hc2[20]*_t71;
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = _hc1[47]*_hc3[0] + _hc2[20]*_t72;
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc2[10]*_t79 + _hc2[20]*_t75 + _hc2[20]*_t76 + _hc2[26]*_t69 + _hc3[0]*(_hc1[48] - _t81) + _t81;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[15] + _hc2[30]*_t69 + _hc3[0]*(-_hc0[15] + _hc1[49]) + _t61*_t70 + _t63*_t79;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16] + _hc3[0]*_t82;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc2[1]*_t83;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _hc2[4]*_t83;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = _hc1[51]*_hc3[0];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = _hc1[52]*_hc3[0];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc2[10]*_t83 + _hc3[0]*(_hc1[53] - _t84) + _t84;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[18] + _hc2[20]*_t83 + _hc3[0]*(-_hc0[18] + _hc1[54]);
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[19] + _hc3[0]*(-_hc0[19] + _hc1[55]);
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

#define _MGGA_C_RREGTM_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_c_rregtm.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_c_rregtm.c"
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
  const double _t5 = (0.1e1 / 0.2e1)*_t4;
  const double _t6 = _t5/POW_1_3(na);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / 0.6e1)*_t7;
  const double _t9 = sqrt(gaa);
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.1e1 / 0.8e1)*gaa;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = xc_log1p(0);
  const double _t18 = xc_expm1((0.5e1 / 0.3e1)*_t17);
  const double _t19 = _t18 + 0.1e1;
  const double _t20 = 0.2e1*_t18 + 0.2e1;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = M_CBRT3;
  const double _t23 = (M_PI * M_CBRTPI);
  const double _t24 = (0.1e1 / (_t23));
  const double _t25 = _t22*_t24;
  const double _t26 = _t21*_t25;
  const double _t27 = (0.20e2 / 0.9e1)*_t26;
  const double _t28 = (M_PI * M_PI);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = 0.1e1 - M_LN2;
  const double _t31 = xc_expm1((0.2e1 / 0.3e1)*_t17) + 0.1e1;
  const double _t32 = (_t31 * _t31 * _t31);
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = (0.1e1 / (_t30));
  const double _t35 = _t28*_t34;
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t38 = _t10*_t37;
  const double _t39 = (M_PI * M_PI * M_CBRTPI);
  const double _t40 = (0.1e1 / (_t31 * _t31));
  double _hc0[10];
  scan_H0(p, _t6, _t13*_t8, _hc0);
  double _hc1[4];
  scan_eclda0(p, _t6, _hc1);
  double _hc2[4];
  f_pw_zeta0(p, _t6, _hc2);
  double _hc3[10];
  mbeta(p, _t6, 0, _hc3);
  double _hc4[4];
  rregtm_f2(p, _t27*(-_t14*_t15 + _t16*_t19*ta), _hc4);
  const double _t36 = xc_expm1(-_hc2[0]*_t33*_t35);
  const double _t41 = (0.1e1 / (_t36));
  const double _t42 = _t40*_t41;
  const double _t43 = _t34*_t39*_t42;
  const double _t44 = _t38*_t43;
  const double _t45 = _t44*gaa;
  const double _t46 = (0.1e1 / 0.12e2)*_hc3[0];
  const double _t47 = _t45*_t46;
  const double _t48 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t47));
  const double _t49 = _t36*_t48;
  const double _t50 = _hc0[0] + _hc1[0];
  const double _t51 = _hc2[0] + _t29*_t30*_t32*xc_log1p(-_t49) - _t50;
  const double _t52 = _hc4[0]*_t51 + _t50;
  const double zk = _t52;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t53 = _t4*_t7;
  const double _t54 = (0.1e1 / 0.6e1)*_t53;
  const double _t57 = _t33*_t34;
  const double _t59 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t67 = _t66*gaa;
  const double _t68 = M_CBRT2;
  const double _t69 = (0.1e1 / 0.24e2)*_t68;
  const double _t70 = _t67*_t69;
  const double _t71 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t79 = (M_PI * M_PI * M_PI * M_PI);
  const double _t80 = pow(_t31, -0.5e1);
  const double _t81 = (0.1e1 / (_t30 * _t30));
  const double _t91 = _t29*_t32;
  const double _t92 = _t30*_t91;
  const double _t95 = (0.2e1 / 0.9e1)*_t37;
  const double _t98 = _t19*ta;
  const double _t99 = -0.5e1 / 0.3e1*_t14*_t98 + (0.1e1 / 0.3e1)*_t67;
  const double _t100 = (0.1e1 / 0.12e2)*_t7;
  const double _t101 = (0.1e1 / (_t9));
  const double _t102 = _t101*_t12;
  const double _t107 = (0.5e1 / 0.18e2)*_t14;
  const double _t55 = _t36 + 0.1e1;
  const double _t56 = _t48*_t55;
  const double _t58 = _t56*_t57;
  const double _t60 = _hc2[1]*_t1*_t59;
  const double _t61 = _t58*_t60;
  const double _t62 = _t47 + 0.1e1;
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = _t48 + 0.1e1;
  const double _t65 = _hc3[4]*_t35*_t42;
  const double _t72 = _hc3[0]*_t10;
  const double _t73 = _t43*_t72;
  const double _t74 = _t71*_t73;
  const double _t75 = (0.7e1 / 0.36e2)*_t74;
  const double _t76 = (0.1e1 / (_t36 * _t36));
  const double _t77 = _t55*_t76;
  const double _t78 = _hc3[0]*_t77;
  const double _t82 = _hc2[1]*_t80*_t81;
  const double _t83 = _t79*_t82;
  const double _t84 = _t78*_t83;
  const double _t85 = _t65*_t70 + _t70*_t84 + _t75*gaa;
  const double _t86 = -_t85;
  const double _t87 = -0.1e1 / 0.4e1*_t36*_t63*_t64*_t86 + _t61*_t8;
  const double _t88 = -_t87;
  const double _t89 = 0.1e1 - _t49;
  const double _t90 = (0.1e1 / (_t89));
  const double _t93 = _t90*_t92;
  const double _t94 = _hc0[1]*_t13;
  const double _t96 = _hc0[4]*_t54 + _hc1[1]*_t54 + _t94*_t95;
  const double _t97 = -_hc2[1]*_t54 + _t88*_t93 + _t96;
  const double _t103 = _hc0[1]*_t102;
  const double _t104 = _t100*_t103;
  const double _t105 = _hc4[1]*_t51;
  const double _t106 = _t105*_t26;
  const double _t108 = (0.1e1 / 0.48e2)*_hc3[0]*_t10*_t2*_t31*_t37*_t63*_t64*_t90 - _t104;
  const double _t109 = _hc4[0]*_t108 + _t104 - _t106*_t107;
  const double _t110 = _t105*_t27;
  const double _t111 = _t110*_t19;
  const double dF_dna = _t52 + na*(_hc4[0]*_t97 + (0.20e2 / 0.9e1)*_hc4[1]*_t21*_t22*_t24*_t51*_t99 - _t96);
  const double dF_dgaa = _t109*na;
  const double dF_dta = _t111/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t112 = (0.1e1 / 0.3e1)*_t53;
  const double _t113 = _t37*_t4;
  const double _t114 = (0.2e1 / 0.9e1)*_t113;
  const double _t117 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t118 = _t11*_t117;
  const double _t120 = (0.1e1 / 0.36e2)*_t14;
  const double _t122 = (0.14e2 / 0.27e2)*_t71;
  const double _t124 = _t13*_t95;
  const double _t129 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = _t129*gaa;
  const double _t131 = -0.11e2 / 0.9e1*_t130 + (0.40e2 / 0.9e1)*_t19*_t66*ta;
  const double _t132 = (_t99 * _t99);
  const double _t133 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t137 = (0.40e2 / 0.9e1)*_t99;
  const double _t140 = _t118*_t120;
  const double _t143 = _t117*_t120;
  const double _t145 = pow(_t31, -0.6e1);
  const double _t147 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t148 = _t147*_t81;
  const double _t163 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t167 = POW_1_3(0.12e2);
  const double _t168 = pow(na, -0.5e1);
  const double _t169 = (0.1e1 / 0.72e2)*_t168;
  const double _t170 = _t167*_t169;
  const double _t171 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t182 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t183 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t184 = pow(_t31, -0.8e1);
  const double _t185 = _t183*_t184;
  const double _t205 = _t66*_t69;
  const double _t217 = (0.1e1 / 0.18e2)*_t66;
  const double _t218 = (0.1e1 / 0.9e1)*_t37;
  const double _t219 = (0.1e1 / (M_PI));
  const double _t221 = _t14*_t69;
  const double _t225 = _t14*_t99;
  const double _t226 = _t14*_t19;
  const double _t228 = _t16*_t19;
  const double _t233 = (0.1e1 / 0.48e2)*_t14;
  const double _t234 = (0.1e1 / (gaa));
  const double _t237 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t240 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t241 = (0.25e2 / 0.324e3)*_t240;
  const double _t242 = (0.5e1 / 0.9e1)*_t14;
  const double _t251 = _t163*_t19;
  const double _t254 = (_t19 * _t19);
  const double _t115 = _hc0[4]*_t114;
  const double _t116 = _hc1[1]*_t114;
  const double _t119 = _hc1[2]*_t118;
  const double _t121 = _t119*_t120;
  const double _t123 = _t122*_t94;
  const double _t125 = -_hc0[5]*_t124 - _hc0[7]*_t54;
  const double _t126 = _t125*_t54;
  const double _t127 = -_hc0[2]*_t124 - _hc0[5]*_t54;
  const double _t128 = _t124*_t127;
  const double _t134 = _hc4[2]*_t10/(_t133*(_t20 * _t20));
  const double _t135 = _t134*_t51;
  const double _t136 = _t132*_t135;
  const double _t138 = _hc4[1]*_t26;
  const double _t139 = _t138*_t97;
  const double _t141 = (0.1e1 / (_t89 * _t89));
  const double _t142 = (_t88 * _t88);
  const double _t144 = _t23*_t58;
  const double _t146 = ((_hc2[1]) * (_hc2[1]));
  const double _t149 = _t36*_t64;
  const double _t150 = (0.1e1 / 0.16e2)*_t149;
  const double _t151 = (0.1e1 / (_t62 * _t62));
  const double _t152 = (_t86 * _t86);
  const double _t153 = _t151*_t152;
  const double _t154 = (_t85 * _t85);
  const double _t155 = (0.1e1 / 0.4e1)*_t149;
  const double _t156 = _t154*_t155;
  const double _t157 = _t63*_t86;
  const double _t158 = _t157*_t64;
  const double _t159 = _t55*_t57*_t60;
  const double _t160 = _t100*_t159;
  const double _t161 = _t65*_t68;
  const double _t162 = (0.7e1 / 0.36e2)*_t161;
  const double _t164 = _t163*_t73;
  const double _t165 = (0.35e2 / 0.54e2)*_t164;
  const double _t166 = _hc3[4]*_t114 + _hc3[7]*_t140;
  const double _t172 = _hc3[4]*_t77;
  const double _t173 = _t171*_t172*_t82;
  const double _t174 = _t170*_t173;
  const double _t175 = _t167*_t78;
  const double _t176 = (0.1e1 / 0.144e3)*_t168*_t175;
  const double _t177 = _hc2[2]*_t80;
  const double _t178 = _t171*_t177*_t81;
  const double _t179 = _t176*_t178;
  const double _t180 = _t68*_t84;
  const double _t181 = (0.1e1 / 0.4e1)*_t180;
  const double _t186 = _t146*_t185;
  const double _t187 = _t182*_t186;
  const double _t188 = _t176*_t187;
  const double _t189 = (_t55 * _t55);
  const double _t190 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t191 = _t189*_t190;
  const double _t192 = _hc3[0]*_t187;
  const double _t193 = _t191*_t192;
  const double _t194 = _t170*_t193;
  const double _t195 = _t130*_t162 + _t130*_t181 + _t165*gaa + (0.1e1 / 0.12e2)*_t166*_t45 + _t174*gaa + _t179*gaa - _t188*gaa + _t194*gaa;
  const double _t196 = _t155*_t63;
  const double _t197 = _hc2[2]*_t143*_t144 - _t143*_t145*_t146*_t148*_t56 - _t150*_t153 - _t151*_t156 + _t158*_t160 + _t195*_t196 + _t61*_t95;
  const double _t198 = _hc2[1]*_t114 + _hc2[2]*_t140 - _t115 - _t116 - _t121 - _t123 + _t126 + _t128 - _t141*_t142*_t30*_t91 + _t197*_t93;
  const double _t199 = _hc4[0]*_t198;
  const double _t200 = _t68*_t83;
  const double _t201 = _t200*_t66;
  const double _t202 = _t63*_t64;
  const double _t203 = _t202*_t41*_t55;
  const double _t204 = _hc3[0]*_t203;
  const double _t206 = _t205*_t65 + _t205*_t84 + _t75;
  const double _t207 = -_t206;
  const double _t208 = (0.5e1 / 0.192e3)*_t64*_t86;
  const double _t209 = _t151*_t34;
  const double _t210 = _hc3[0]*_t38;
  const double _t211 = _t210*_t39*_t40;
  const double _t212 = _t209*_t211;
  const double _t213 = _t196*_t207 + (0.1e1 / 0.96e2)*_t201*_t204 - _t208*_t212;
  const double _t214 = _t2*_t202*_t210*_t31;
  const double _t215 = (0.1e1 / 0.48e2)*_t141*_t214;
  const double _t216 = _hc0[2]*_t25;
  const double _t220 = _hc0[5]*_t101*_t219;
  const double _t222 = _t103*_t218 + _t216*_t217 + _t220*_t221;
  const double _t223 = _t213*_t93 - _t215*_t88 + _t222;
  const double _t224 = (0.50e2 / 0.81e2)*_t135;
  const double _t227 = _t106*_t226;
  const double _t229 = (0.400e3 / 0.81e2)*_t135;
  const double _t230 = _t229*_t99;
  const double _t231 = _hc4[1]*_t27;
  const double _t232 = _t228*_t231;
  const double _t235 = _t216*_t234;
  const double _t236 = _t233*_t235;
  const double _t238 = _hc0[1]*_t12*_t237;
  const double _t239 = (0.1e1 / 0.24e2)*_t238*_t7;
  const double _t243 = _t108*_t138;
  const double _t244 = (_t64 * _t64);
  const double _t245 = _t141*_t244;
  const double _t246 = ((_hc3[0]) * (_hc3[0]));
  const double _t247 = _t129*_t133*_t209*_t22*_t246/_t31;
  const double _t248 = _t247*_t41;
  const double _t249 = -_t236 + _t239 - 0.1e1 / 0.768e3*_t245*_t247 + _t248*_t90*(-0.5e1 / 0.768e3*_t48 - 0.5e1 / 0.768e3);
  const double _t250 = _hc4[0]*_t249 + _t135*_t241 + _t236 - _t239 - _t242*_t243;
  const double _t252 = _t108*_t231;
  const double _t253 = -_t224*_t251 + _t228*_t252;
  const double _t255 = _t229*_t254;
  const double d2F_dna2 = -_hc0[4]*_t112 - _hc1[1]*_t112 + 0.2e1*_hc4[0]*_t97 + (0.40e2 / 0.9e1)*_hc4[1]*_t21*_t22*_t24*_t51*_t99 - 0.4e1 / 0.9e1*_t37*_t94 + na*(_t110*_t131 + _t115 + _t116 + _t121 + _t123 - _t126 - _t128 + (0.400e3 / 0.81e2)*_t136 + _t137*_t139 + _t199);
  const double d2F_dna_dgaa = _t109 + na*(_hc4[0]*_t223 + (0.20e2 / 0.9e1)*_hc4[1]*_t108*_t21*_t22*_t24*_t99 + (0.20e2 / 0.27e2)*_hc4[1]*_t21*_t22*_t24*_t51*_t66 - _t107*_t139 - _t222 - _t224*_t225);
  const double d2F_dna_dta = _t111*_t16 + na*(-0.100e3 / 0.27e2*_t227 + _t228*_t230 + _t232*_t97);
  const double d2F_dgaa2 = _t250*na;
  const double d2F_dgaa_dta = _t253*na;
  const double d2F_dta2 = _t255*_t37;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t256 = (0.2e1 / 0.3e1)*_t113;
  const double _t257 = (0.1e1 / 0.12e2)*_t14;
  const double _t259 = (0.20e2 / 0.3e1)*_t131;
  const double _t260 = (0.1e1 / (na * na * na * na));
  const double _t261 = (0.1e1 / 0.36e2)*_t260;
  const double _t262 = _t219*_t261;
  const double _t264 = _t122*_t4;
  const double _t267 = (0.1e1 / 0.9e1)*_t66;
  const double _t272 = _t122*_t13;
  const double _t278 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t289 = pow(M_PI, 0.5e1);
  const double _t301 = (0.1e1 / 0.36e2)*_t168*gaa;
  const double _t303 = _t169*gaa;
  const double _t306 = _t10*gaa;
  const double _t307 = pow(na, -0.6e1);
  const double _t308 = _t307*gaa;
  const double _t309 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t310 = _t148*_t309;
  const double _t313 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t314 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t315 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t316 = pow(_t31, -0.11e2);
  const double _t318 = (0.1e1 / 0.72e2)*_t309;
  const double _t322 = _t118*_t14;
  const double _t324 = (0.100e3 / 0.81e2)*_t225;
  const double _t328 = _t102*_t218;
  const double _t330 = _t217*_t25;
  const double _t331 = _t101*_t219*_t221;
  const double _t337 = (0.40e2 / 0.27e2)*_t66;
  const double _t341 = (0.1e1 / 0.576e3)*_t167*_t168;
  const double _t345 = (0.800e3 / 0.81e2)*_t228;
  const double _t352 = _t10*_t68;
  const double _t358 = _t254*_t71;
  const double _t363 = pow(na, -0.7e1);
  const double _t258 = _t127*_t13;
  const double _t263 = _hc1[3]*_t262;
  const double _t265 = _hc0[4]*_t264;
  const double _t266 = _hc1[1]*_t264;
  const double _t268 = _t119*_t267;
  const double _t269 = (0.140e3 / 0.81e2)*_t163*_t94;
  const double _t270 = (0.4e1 / 0.9e1)*_t113*_t125;
  const double _t271 = (0.28e2 / 0.27e2)*_t258*_t71;
  const double _t273 = -_hc0[6]*_t124 - _hc0[8]*_t54;
  const double _t274 = _t54*(_hc0[5]*_t272 + _hc0[7]*_t114 - _t124*_t273 - _t54*(-_hc0[8]*_t124 - _hc0[9]*_t54));
  const double _t275 = _t124*(_hc0[2]*_t272 + _hc0[5]*_t114 - _t124*(-_hc0[3]*_t124 - _hc0[6]*_t54) - _t273*_t54);
  const double _t276 = _hc4[3]*_t51/((_t20 * _t20 * _t20)*_t79);
  const double _t277 = (0.8000e4 / 0.243e3)*_t276;
  const double _t279 = _t132*_t134;
  const double _t280 = _t138*_t198;
  const double _t281 = _hc2[2]*_t267;
  const double _t282 = _t61*_t7;
  const double _t283 = (0.1e1 / (_t89 * _t89 * _t89));
  const double _t284 = _t142*_t283;
  const double _t285 = _t141*_t92;
  const double _t286 = _t285*_t88;
  const double _t287 = _t285*_t87;
  const double _t288 = _t261*_t56;
  const double _t290 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t291 = (0.1e1 / (_t62 * _t62 * _t62));
  const double _t292 = _t150*_t291;
  const double _t293 = _t159*_t7;
  const double _t294 = _t151*_t64;
  const double _t295 = (0.1e1 / 0.12e2)*_t161;
  const double _t296 = (0.7e1 / 0.18e2)*_t74;
  const double _t297 = _t200*_t46*_t67*_t77 + _t295*_t67 + _t296*gaa;
  const double _t298 = _t151*_t195;
  const double _t299 = _t150*_t86;
  const double _t300 = _t167*_t173;
  const double _t302 = _t175*_t178;
  const double _t304 = _t167*_t193;
  const double _t305 = _t151*_t299;
  const double _t311 = _t72*gaa;
  const double _t312 = (0.1e1 / 0.432e3)*_t311*_t77;
  const double _t317 = _t290*_t314*_t315*_t316;
  const double _t319 = _t311*_t318;
  const double _t320 = _t191*_t313;
  const double _t321 = _t201*_t77;
  const double _t323 = _t220*_t68;
  const double _t325 = (0.7e1 / 0.54e2)*_t129*_t216;
  const double _t326 = _t217*_t323;
  const double _t327 = (0.7e1 / 0.27e2)*_t103*_t71;
  const double _t329 = _t127*_t328;
  const double _t332 = _t54*(-_hc0[5]*_t328 - _hc0[6]*_t330 - _hc0[8]*_t331);
  const double _t333 = _t124*(-_hc0[2]*_t328 - _hc0[3]*_t330 - _hc0[6]*_t331);
  const double _t334 = (0.1000e4 / 0.243e3)*_t276;
  const double _t335 = _t135*_t99;
  const double _t336 = (0.400e3 / 0.81e2)*_t108;
  const double _t338 = _t134*_t97;
  const double _t339 = _t138*_t223;
  const double _t340 = (0.1e1 / 0.24e2)*_t214;
  const double _t342 = _t211*_t34*_t64;
  const double _t343 = _t291*_t342;
  const double _t344 = _t151*_t155;
  const double _t346 = _t135*_t19;
  const double _t347 = _hc0[3]*_t29;
  const double _t348 = _t101*_t169*_t347;
  const double _t349 = _hc0[5]*_t219*_t233*_t237*_t68;
  const double _t350 = (0.1e1 / 0.36e2)*_t235*_t66;
  const double _t351 = (0.1e1 / 0.18e2)*_t238*_t37;
  const double _t353 = (0.1e1 / 0.288e3)*_hc0[6]*_t234*_t260*_t352/_t59;
  const double _t354 = (0.125e3 / 0.243e3)*_t276;
  const double _t355 = _t108*_t134*_t99;
  const double _t356 = _t231*_t249;
  const double _t357 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc2[1]*_t183*_t246*_t294*_t307*_t77/pow(_t31, 0.7e1);
  const double _t359 = (0.1e1 / 0.192e3)*_t237*_t260*_t347;
  const double _t360 = (0.1e1 / 0.32e2)*_t14*_t216/(gaa * gaa);
  const double _t361 = (0.1e1 / 0.16e2)*_hc0[1]*_t12*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t362 = _t108*_t134;
  const double _t364 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*_t289*_t291*_t33*_t363*_t81;
  const double d3F_dna3 = _hc0[4]*_t256 + _hc1[1]*_t256 + _t106*_t259 + _t119*_t257 - _t125*_t5*_t7 + (0.400e3 / 0.27e2)*_t136 + (0.40e2 / 0.3e1)*_t139*_t99 + 0.3e1*_t199 - 0.2e1 / 0.3e1*_t258*_t37 + (0.14e2 / 0.9e1)*_t71*_t94 + na*(_hc4[0]*(-_hc2[1]*_t264 - _hc2[3]*_t262 - _t118*_t281 - _t197*_t286 + 0.2e1*_t197*_t287 + _t263 + _t265 + _t266 + _t268 + _t269 - _t270 - _t271 + _t274 + _t275 - _t284*_t92*(-0.1e1 / 0.2e1*_t149*_t157 + (0.1e1 / 0.3e1)*_t282) + _t93*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc2[1]*_hc2[2]*_t145*_t260*_t48*_t55*_t81 + (0.1e1 / 0.8e1)*_hc2[1]*_t1*_t195*_t33*_t34*_t55*_t59*_t63*_t64*_t7 - _hc2[2]*_t117*_t158*_t23*_t233*_t55*_t57 - M_PI*_hc2[3]*_t288*_t57 + (0.1e1 / 0.48e2)*_t117*_t14*_t145*_t146*_t147*_t55*_t63*_t64*_t81*_t86 - _t117*_t144*_t281 + (0.1e1 / 0.9e1)*_t117*_t145*_t146*_t147*_t48*_t55*_t66*_t81 - _t122*_t61 + (0.1e1 / 0.2e1)*_t151*_t195*_t36*_t64*_t85 - 0.1e1 / 0.4e1*_t151*_t195*_t36*_t64*_t86 - _t152*_t292*_t297 - 0.1e1 / 0.32e2*_t153*_t293*_t64 - 0.1e1 / 0.8e1*_t154*_t293*_t294 - _t156*_t291*_t297 - 0.1e1 / 0.6e1*_t158*_t159*_t37 - _t183*_t288*_t289*_t290/pow(_t31, 0.9e1) + (0.1e1 / 0.64e2)*_t291*_t36*_t64*(_t86 * _t86 * _t86) - _t292*(_t85 * _t85 * _t85) - _t298*_t299 - _t305*((0.7e1 / 0.18e2)*_t130*_t161 + (0.1e1 / 0.2e1)*_t130*_t180 + (0.35e2 / 0.27e2)*_t164*gaa + (0.1e1 / 0.6e1)*_t166*_t45 - _t175*_t187*_t303 + _t300*_t301 + _t301*_t304 + _t302*_t303) + (0.1e1 / 0.4e1)*_t36*_t63*_t64*((0.1e1 / 0.144e3)*_hc2[1]*_hc2[2]*_hc3[0]*_t10*_t183*_t184*_t309*_t313*_t55*_t76*gaa - _hc2[1]*_hc2[2]*_t185*_t319*_t320 - _hc2[3]*_t310*_t312*_t80 + (0.1e1 / 0.72e2)*_hc3[0]*_t10*_t189*_t190*_t290*_t309*_t314*_t315*_t316*gaa + (0.11e2 / 0.144e3)*_hc3[0]*_t146*_t167*_t182*_t183*_t184*_t307*_t55*_t76*gaa + (0.1e1 / 0.144e3)*_hc3[4]*_t10*_t146*_t183*_t184*_t309*_t313*_t55*_t76*gaa - _hc3[4]*_t186*_t306*_t318*_t320 + (0.1e1 / 0.12e2)*_t10*_t34*_t37*_t39*_t40*_t41*gaa*(-_hc3[4]*_t264 - 0.2e1 / 0.27e2*_hc3[7]*_t118*_t66 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc3[7]*_t113 - 0.1e1 / 0.216e3*_hc3[9]*_t322)) - _t15*_t166*_t321 - _t15*_t300*_t307 - 0.35e2 / 0.36e2*_t161*_t278 - 0.7e1 / 0.12e2*_t166*_t306*_t43*_t71 - 0.1e1 / 0.144e3*_t172*_t177*_t306*_t310 - 0.161e3 / 0.108e3*_t180*_t278 - 0.455e3 / 0.162e3*_t240*_t73*gaa - 0.11e2 / 0.144e3*_t302*_t308 - 0.11e2 / 0.72e2*_t304*_t308 - _t309*_t312*_t317 - _t317*_t319*(_t55 * _t55 * _t55)/(_t36 * _t36 * _t36 * _t36)))) + _t110*(-0.440e3 / 0.27e2*_t129*_t98 + (0.154e3 / 0.27e2)*_t278) + _t131*_t230 + _t139*_t259 + _t230*(-0.22e2 / 0.9e1*_t130 + (0.80e2 / 0.9e1)*_t19*_t66*ta) - _t263 - _t265 - _t266 - _t268 - _t269 + _t270 + _t271 - _t274 - _t275 + _t277*(_t99 * _t99 * _t99) + (0.400e3 / 0.27e2)*_t279*_t97 + (0.20e2 / 0.3e1)*_t280*_t99);
  const double d3F_dna2_dgaa = 0.2e1*_hc4[0]*_t223 + (0.40e2 / 0.9e1)*_hc4[1]*_t108*_t21*_t22*_t24*_t99 + (0.40e2 / 0.27e2)*_hc4[1]*_t21*_t22*_t24*_t51*_t66 - _t103*_t95 - _t135*_t324 - _t139*_t242 - _t216*_t267 - _t257*_t323 + na*(_hc4[0]*(-_t197*_t215 - _t213*_t286 + _t213*_t287 + _t284*_t340 - _t325 - _t326 - _t327 + _t329 + _t332 + _t333 + _t93*(-_hc3[0]*_t151*_t201*_t208*_t41*_t55 - 0.1e1 / 0.72e2*_t129*_t200*_t204 + (0.3e1 / 0.256e3)*_t152*_t343 + (0.3e1 / 0.64e2)*_t154*_t343 + _t160*_t202*_t207 - _t178*_t204*_t341 + _t192*_t203*_t341 + _t196*(_t129*_t162 + _t129*_t181 + _t165 + _t174 + _t179 - _t188 + _t194 + _t44*((0.1e1 / 0.54e2)*_hc3[4]*_t113 + (0.1e1 / 0.432e3)*_hc3[7]*_t322)) + _t206*_t344*_t86 + _t207*_t344*_t85 - 0.5e1 / 0.192e3*_t298*_t342 - _t305*(-_t295*_t66 - _t296 - _t321*_t46))) - 0.220e3 / 0.81e2*_t106*_t129 - _t107*_t280 - _t131*_t14*_t224 + _t131*_t252 - _t132*_t14*_t334 + _t137*_t339 + _t139*_t337 + _t279*_t336 - _t324*_t338 + _t325 + _t326 + _t327 - _t329 - _t332 - _t333 + (0.800e3 / 0.243e3)*_t335*_t66);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t139*_t228 - 0.200e3 / 0.27e2*_t227 + _t335*_t345 + na*((0.800e3 / 0.81e2)*_t106*_t19*_t66 + _t131*_t228*_t229 + _t132*_t228*_t277 - 0.200e3 / 0.27e2*_t139*_t226 + _t198*_t232 - 0.4000e4 / 0.243e3*_t225*_t346 + _t338*_t345*_t99);
  const double d3F_dna_dgaa2 = _t250 + na*(_hc4[0]*(-_t141*_t213*_t340 + (0.5e1 / 0.768e3)*_t141*_t248*_t64*_t88 + _t244*_t247*_t283*(-0.1e1 / 0.2304e4*_t282 + (0.1e1 / 0.1536e4)*_t36*_t63*_t64*_t86) + _t348 - _t349 + _t350 - _t351 + _t353 + _t93*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t129*_t22*_t246*_t291*_t41*_t64*_t81*_t86/(_t31 * _t31 * _t31 * _t31) - 0.5e1 / 0.96e2*_t207*_t212*_t64 - 0.1e1 / 0.1152e4*_t352*_t357 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t357)) - 0.100e3 / 0.243e3*_t135*_t309 - 0.100e3 / 0.81e2*_t14*_t355 + _t240*_t354*_t99 + _t241*_t338 - _t242*_t339 + _t243*_t337 - _t348 + _t349 - _t350 + _t351 - _t353 + _t356*_t99);
  const double d3F_dna_dgaa_dta = _t253 + na*(_t223*_t232 - 0.100e3 / 0.27e2*_t226*_t243 + (0.400e3 / 0.81e2)*_t228*_t355 + (0.650e3 / 0.243e3)*_t240*_t346 - _t251*_t334*_t99 - 0.50e2 / 0.81e2*_t251*_t338);
  const double d3F_dna_dta2 = _t255*_t71 + na*(-0.4000e4 / 0.243e3*_t135*_t163*_t254 + _t277*_t358*_t99 + (0.400e3 / 0.81e2)*_t338*_t358);
  const double d3F_dgaa3 = na*(_hc4[0]*((0.5e1 / 0.4096e4)*_t245*_t364*_t41 + (0.1e1 / 0.6144e4)*_t283*_t364*(_t64 * _t64 * _t64) - _t359 + _t360 - _t361 + _t364*_t76*_t90*((0.15e2 / 0.4096e4)*_t48 + 0.15e2 / 0.4096e4)) - 0.5e1 / 0.6e1*_t138*_t14*_t249 + (0.25e2 / 0.108e3)*_t240*_t362 - 0.125e3 / 0.1944e4*_t276/pow(na, 0.8e1) + _t359 - _t360 + _t361);
  const double d3F_dgaa2_dta = na*(_t19*_t354*_t363 + _t228*_t356 - 0.100e3 / 0.81e2*_t251*_t362);
  const double d3F_dgaa_dta2 = na*(_t134*_t336*_t358 - _t254*_t307*_t334);
  const double d3F_dta3 = (_t19 * _t19 * _t19)*_t260*_t277;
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
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t1);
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
  const double _t19 = (0.1e1 / 0.8e1)*_t12;
  const double _t20 = 0.2e1*na;
  const double _t21 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t22 = _t8*(_t20 - _t21);
  const double _t23 = _t22 <= 0;
  const double _t24 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t25 = _t22 > 0;
  const double _t26 = p->zeta_threshold - 0.1e1;
  const double _t27 = my_piecewise3(_t25, _t9, _t26);
  const double _t28 = xc_log1p(_t27);
  const double _t29 = xc_expm1((0.5e1 / 0.3e1)*_t28);
  const double _t30 = my_piecewise3(_t23, _t24, _t29);
  const double _t31 = _t30 + 0.1e1;
  const double _t32 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = _t32*ta;
  const double _t34 = -0.2e1*nb;
  const double _t35 = _t8*(-_t21 - _t34);
  const double _t36 = _t35 <= 0;
  const double _t37 = _t35 > 0;
  const double _t38 = my_piecewise3(_t37, _t10, _t26);
  const double _t39 = xc_log1p(_t38);
  const double _t40 = xc_expm1((0.5e1 / 0.3e1)*_t39);
  const double _t41 = my_piecewise3(_t36, _t24, _t40);
  const double _t42 = _t41 + 0.1e1;
  const double _t43 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t44 = _t43*tb;
  const double _t45 = M_CBRT2;
  const double _t46 = (0.1e1 / 0.4e1)*_t45;
  const double _t47 = -_t18*_t19 + _t46*(_t31*_t33 + _t42*_t44);
  const double _t48 = _t30 + _t41 + 0.2e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = M_CBRT3;
  const double _t51 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t52 = _t50*_t51;
  const double _t53 = _t49*_t52;
  const double _t54 = (0.20e2 / 0.9e1)*_t53;
  const double _t55 = (2.363*_t45 - 2.363)/(0.2e1*_t45 - 0.2e1);
  const double _t59 = (0.1e1 / (_t1 * _t1));
  const double _t60 = (_t7 * _t7);
  const double _t61 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t62 = (_t7 * _t7 * _t7 * _t7);
  const double _t63 = pow(_t1, -0.6e1);
  const double _t64 = pow(_t7, 0.6e1);
  const double _t65 = pow(_t1, -0.8e1);
  const double _t66 = pow(_t7, 0.8e1);
  const double _t67 = pow(_t1, -0.10e2);
  const double _t68 = pow(_t7, 0.10e2);
  const double _t69 = _t59*_t60 + _t61*_t62 + _t63*_t64 + _t65*_t66 + _t67*_t68 + 0.1e1;
  const double _t70 = 0.4e1*_t59;
  const double _t71 = _t69*_t70;
  const double _t75 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t76 = xc_expm1((0.2e1 / 0.3e1)*_t28);
  const double _t77 = xc_expm1((0.2e1 / 0.3e1)*_t39);
  const double _t78 = (0.1e1 / 0.2e1)*my_piecewise3(_t23, _t75, _t76) + (0.1e1 / 0.2e1)*my_piecewise3(_t36, _t75, _t77) + 0.1e1;
  const double _t79 = (_t78 * _t78 * _t78);
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = (M_PI * M_PI);
  const double _t82 = 0.1e1 - M_LN2;
  const double _t83 = (0.1e1 / (_t82));
  const double _t84 = _t81*_t83;
  const double _t85 = _t80*_t84;
  const double _t88 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t89 = _t14*_t88;
  const double _t90 = (_t78 * _t78);
  const double _t91 = (0.1e1 / (_t90));
  const double _t94 = (M_PI * M_PI * M_CBRTPI);
  const double _t95 = _t83*_t94;
  const double _t103 = (0.1e1 / (_t81));
  const double _t104 = _t103*_t79;
  const double _t105 = _t104*_t82;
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
  rregtm_f2(p, _t47*_t54, _hc6);
  const double _t56 = -_t55*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t57 = _hc4[0] + _hc5[0];
  const double _t58 = _t56*_t57;
  const double _t72 = _t58*_t71;
  const double _t73 = _t72*nb;
  const double _t74 = _t73*na;
  const double _t86 = xc_expm1(-_hc0[0]*_t85);
  const double _t87 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t92 = (0.1e1 / (_t86));
  const double _t93 = _t91*_t92;
  const double _t96 = _t93*_t95;
  const double _t97 = _t89*_t96;
  const double _t98 = _t12*_t97;
  const double _t99 = _t87*_t98;
  const double _t100 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t99));
  const double _t101 = _t100*_t86;
  const double _t102 = xc_log1p(-_t101);
  const double _t106 = _hc0[0] + _t102*_t105 - _t74;
  const double _t107 = _hc6[0]*_t106 + _t74;
  const double zk = _t107;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t108 = 0.8e1*na;
  const double _t109 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t114 = _t11*_t5;
  const double _t115 = (0.1e1 / 0.6e1)*_t114;
  const double _t116 = _t17*_t88;
  const double _t117 = (0.2e1 / 0.9e1)*_t116;
  const double _t125 = -_t59*_t7;
  const double _t126 = _t125 + _t8;
  const double _t129 = _t27 + 0.1e1;
  const double _t130 = (0.1e1 / (_t129));
  const double _t131 = -_t8;
  const double _t132 = _t59*_t7;
  const double _t133 = _t131 + _t132;
  const double _t134 = -_t133;
  const double _t135 = my_piecewise3(_t25, _t134, 0);
  const double _t136 = _t130*_t135;
  const double _t137 = _t76 + 0.1e1;
  const double _t138 = (0.2e1 / 0.3e1)*_t137;
  const double _t139 = my_piecewise3(_t23, 0, _t136*_t138);
  const double _t140 = _t38 + 0.1e1;
  const double _t141 = (0.1e1 / (_t140));
  const double _t142 = my_piecewise3(_t37, _t133, 0);
  const double _t143 = _t141*_t142;
  const double _t144 = _t77 + 0.1e1;
  const double _t145 = (0.2e1 / 0.3e1)*_t144;
  const double _t146 = my_piecewise3(_t36, 0, _t143*_t145);
  const double _t147 = (0.3e1 / 0.2e1)*_t139 + (0.3e1 / 0.2e1)*_t146;
  const double _t148 = -_t147;
  const double _t149 = (0.1e1 / (_t78 * _t78 * _t78 * _t78));
  const double _t150 = _t149*_t84;
  const double _t160 = _t91*_t95;
  const double _t168 = _t139 + _t146;
  const double _t169 = -_t168;
  const double _t170 = (0.1e1 / 0.24e2)*_t45;
  const double _t171 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t172 = _t12*_t171;
  const double _t176 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t190 = _t103*_t82;
  const double _t191 = _t190*_t90;
  const double _t193 = _t20 + _t34;
  const double _t194 = pow(_t7, 0.9e1);
  const double _t195 = 0.10e2*_t194*_t67;
  const double _t196 = pow(_t7, 0.7e1);
  const double _t197 = 0.8e1*_t196*_t65;
  const double _t198 = pow(_t7, 0.5e1);
  const double _t199 = 0.6e1*_t198*_t63;
  const double _t200 = (_t7 * _t7 * _t7);
  const double _t201 = 0.4e1*_t200*_t61;
  const double _t202 = 0.2e1*_t109;
  const double _t203 = pow(_t1, -0.5e1);
  const double _t204 = pow(_t1, -0.7e1);
  const double _t205 = pow(_t1, -0.9e1);
  const double _t206 = pow(_t1, -0.11e2);
  const double _t207 = _t202*_t60 + 0.4e1*_t203*_t62 + 0.6e1*_t204*_t64 + 0.8e1*_t205*_t66 + 0.10e2*_t206*_t68;
  const double _t208 = _t193*_t59 + _t195 + _t197 + _t199 + _t201 - _t207;
  const double _t210 = _t70*na;
  const double _t213 = na*nb;
  const double _t214 = _t213*_t71;
  const double _t223 = (0.1e1 / 0.3e1)*_t172;
  const double _t224 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t225 = (0.5e1 / 0.3e1)*_t224;
  const double _t226 = _t225*_t31;
  const double _t227 = _t29 + 0.1e1;
  const double _t228 = (0.5e1 / 0.3e1)*_t227;
  const double _t229 = my_piecewise3(_t23, 0, _t136*_t228);
  const double _t230 = _t229*_t32;
  const double _t231 = _t40 + 0.1e1;
  const double _t232 = (0.5e1 / 0.3e1)*_t231;
  const double _t233 = my_piecewise3(_t36, 0, _t143*_t232);
  const double _t234 = _t223 + _t46*(-_t226*ta + _t230*ta + _t233*_t44);
  const double _t235 = -_t229 - _t233;
  const double _t236 = (0.1e1 / (_t48 * _t48));
  const double _t237 = _t236*_t52;
  const double _t238 = _t235*_t237;
  const double _t239 = (0.20e2 / 0.9e1)*_t47;
  const double _t240 = _t234*_t54 + _t238*_t239;
  const double _t244 = _t125 + _t131;
  const double _t247 = _t132 + _t8;
  const double _t248 = my_piecewise3(_t37, _t247, 0);
  const double _t249 = _t141*_t248;
  const double _t250 = my_piecewise3(_t36, 0, _t145*_t249);
  const double _t251 = -_t247;
  const double _t252 = my_piecewise3(_t25, _t251, 0);
  const double _t253 = _t130*_t252;
  const double _t254 = my_piecewise3(_t23, 0, _t138*_t253);
  const double _t255 = (0.3e1 / 0.2e1)*_t250 + (0.3e1 / 0.2e1)*_t254;
  const double _t256 = -_t255;
  const double _t264 = _t250 + _t254;
  const double _t265 = -_t264;
  const double _t272 = -_t193;
  const double _t273 = -_t195 - _t197 - _t199 - _t201 - _t207 + _t272*_t59;
  const double _t283 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t284 = (0.5e1 / 0.3e1)*_t283;
  const double _t285 = _t284*_t42;
  const double _t286 = my_piecewise3(_t36, 0, _t232*_t249);
  const double _t287 = _t286*_t43;
  const double _t288 = my_piecewise3(_t23, 0, _t228*_t253);
  const double _t289 = _t223 + _t46*(-_t285*tb + _t287*tb + _t288*_t33);
  const double _t290 = -_t286 - _t288;
  const double _t291 = _t237*_t239;
  const double _t292 = _t289*_t54 + _t290*_t291;
  const double _t295 = (0.1e1 / (_t13));
  const double _t300 = (0.1e1 / 0.3e1)*_t69;
  const double _t303 = _t18*_t53;
  const double _t319 = _t2*_t51;
  const double _t320 = _t319*_t49;
  const double _t321 = (0.5e1 / 0.9e1)*_t320;
  const double _t322 = _t32*_t321;
  const double _t323 = _t31*_t322;
  const double _t325 = _t321*_t43;
  const double _t326 = _t325*_t42;
  const double _t110 = _t58*_t69;
  const double _t111 = _t109*_t110;
  const double _t112 = _t108*_t111;
  const double _t113 = _t112*nb;
  const double _t118 = -_hc4[1]*_t117 - _hc4[4]*_t115 - _hc5[1]*_t115;
  const double _t119 = _t118*_t56;
  const double _t120 = _t119*_t71;
  const double _t121 = _t120*na;
  const double _t122 = _t121*nb;
  const double _t123 = -_t113 + _t122;
  const double _t124 = -_hc0[4]*_t115;
  const double _t127 = _hc0[1]*_t126;
  const double _t128 = _t124 + _t127;
  const double _t151 = _hc0[0]*_t150;
  const double _t152 = _t148*_t151;
  const double _t153 = -_t128*_t80*_t81*_t83 - _t152;
  const double _t154 = _t86 + 0.1e1;
  const double _t155 = _t100*_t154;
  const double _t156 = _t153*_t155;
  const double _t157 = _t99 + 0.1e1;
  const double _t158 = (0.1e1 / (_t157));
  const double _t159 = _t100 + 0.1e1;
  const double _t161 = _t87*_t89;
  const double _t162 = (0.1e1 / (_t86 * _t86));
  const double _t163 = _t154*_t162;
  const double _t164 = _t153*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t160*_t165;
  const double _t167 = _t12*_t166;
  const double _t173 = _t84*_t93;
  const double _t174 = _hc1[4]*_t173;
  const double _t175 = _t172*_t174;
  const double _t177 = _hc1[0]*_t96;
  const double _t178 = _t14*_t177;
  const double _t179 = _t176*_t178;
  const double _t180 = (0.7e1 / 0.36e2)*_t179;
  const double _t181 = _t12*_t180 + _t170*_t175;
  const double _t182 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t14*_t169*_t80*_t83*_t88*_t92*_t94 + _t181;
  const double _t183 = _t167 + _t182;
  const double _t184 = -_t183;
  const double _t185 = _t156 - 0.1e1 / 0.4e1*_t158*_t159*_t184*_t86;
  const double _t186 = -_t185;
  const double _t187 = 0.1e1 - _t101;
  const double _t188 = (0.1e1 / (_t187));
  const double _t189 = _t105*_t188;
  const double _t192 = _t102*_t191;
  const double _t209 = _t208*_t58;
  const double _t211 = _t209*_t210;
  const double _t212 = _t211*nb;
  const double _t215 = _hc2[1]*_t126 + _hc3[1]*_t133;
  const double _t216 = _t55*_t57;
  const double _t217 = _t215*_t216;
  const double _t218 = _t214*_t217;
  const double _t219 = _hc0[1]*_t134 + _t124;
  const double _t220 = _t113 - _t122;
  const double _t221 = _t147*_t192 + _t186*_t189 - _t212 + _t218 + _t219 + _t220 - _t73;
  const double _t222 = _hc6[0]*_t221;
  const double _t241 = _hc6[1]*_t106;
  const double _t242 = _t240*_t241;
  const double _t243 = _t212 - _t218 + _t222 + _t242 + _t73;
  const double _t245 = _hc0[1]*_t244;
  const double _t246 = _t124 + _t245;
  const double _t257 = _t151*_t256;
  const double _t258 = -_t246*_t80*_t81*_t83 - _t257;
  const double _t259 = _t155*_t258;
  const double _t260 = _t163*_t258;
  const double _t261 = _t160*_t161;
  const double _t262 = _t260*_t261;
  const double _t263 = _t12*_t262;
  const double _t266 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t14*_t265*_t80*_t83*_t88*_t92*_t94 + _t181;
  const double _t267 = _t263 + _t266;
  const double _t268 = -_t267;
  const double _t269 = -0.1e1 / 0.4e1*_t158*_t159*_t268*_t86 + _t259;
  const double _t270 = -_t269;
  const double _t271 = _t72*na;
  const double _t274 = _t273*_t58;
  const double _t275 = _t274*nb;
  const double _t276 = _t210*_t275;
  const double _t277 = _hc2[1]*_t244 + _hc3[1]*_t247;
  const double _t278 = _t216*_t277;
  const double _t279 = _t214*_t278;
  const double _t280 = _hc0[1]*_t251 + _t124;
  const double _t281 = _t189*_t270 + _t192*_t255 + _t220 - _t271 - _t276 + _t279 + _t280;
  const double _t282 = _hc6[0]*_t281;
  const double _t293 = _t241*_t292;
  const double _t294 = _t271 + _t276 - _t279 + _t282 + _t293;
  const double _t296 = _hc4[1]*_t16;
  const double _t297 = _t295*_t296;
  const double _t298 = _t176*_t297;
  const double _t299 = _t298*_t56;
  const double _t301 = _t299*_t300;
  const double _t302 = _t213*_t301;
  const double _t304 = _t241*_t303;
  const double _t305 = _t188*_t78;
  const double _t306 = _hc1[0]*_t89;
  const double _t307 = _t159*_t306;
  const double _t308 = _t158*_t3;
  const double _t309 = _t307*_t308;
  const double _t310 = _t305*_t309;
  const double _t311 = -_t302 + (0.1e1 / 0.48e2)*_t310;
  const double _t312 = _hc6[0]*_t311 + _t302 - 0.5e1 / 0.18e2*_t304;
  const double _t313 = _t1*_t312;
  const double _t314 = (0.2e1 / 0.3e1)*_t299;
  const double _t315 = _t314*_t69;
  const double _t316 = _t213*_t315;
  const double _t317 = (0.1e1 / 0.24e2)*_t310 - _t316;
  const double _t318 = _hc6[0]*_t317 - 0.5e1 / 0.9e1*_t304 + _t316;
  const double _t324 = _t241*_t323;
  const double _t327 = _t241*_t326;
  const double dF_dna = _t1*(_t123 + _t243) + _t107;
  const double dF_dnb = _t1*(_t123 + _t294) + _t107;
  const double dF_dgaa = _t313;
  const double dF_dgab = _t1*_t318;
  const double dF_dgbb = _t313;
  const double dF_dta = _t1*_t324;
  const double dF_dtb = _t1*_t327;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t329 = 0.16e2*_t109;
  const double _t330 = _t329*na;
  const double _t335 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t336 = _t15*_t335;
  const double _t337 = _t18*_t336;
  const double _t338 = (0.1e1 / 0.36e2)*_t337;
  const double _t339 = _t5*_t88;
  const double _t340 = (0.2e1 / 0.9e1)*_t339;
  const double _t341 = (0.14e2 / 0.27e2)*_t176;
  const double _t342 = _t17*_t341;
  const double _t355 = 0.8e1*nb;
  const double _t356 = _t355*_t59;
  const double _t360 = _t108*_t59;
  const double _t364 = _t360*_t69;
  const double _t369 = _t330*nb;
  const double _t370 = _t369*_t69;
  const double _t373 = 0.2e1*_t59;
  const double _t374 = -_t373;
  const double _t375 = _t202*_t7;
  const double _t376 = _t374 + _t375;
  const double _t387 = _t109*_t193 - _t373;
  const double _t393 = _t148*_t150;
  const double _t395 = (0.1e1 / (_t129 * _t129));
  const double _t396 = (_t135 * _t135);
  const double _t397 = _t395*_t396;
  const double _t398 = (0.2e1 / 0.9e1)*_t137;
  const double _t399 = my_piecewise3(_t25, _t376, 0);
  const double _t400 = _t130*_t399;
  const double _t401 = my_piecewise3(_t23, 0, _t138*_t400 - _t397*_t398);
  const double _t402 = my_piecewise3(_t37, -_t376, 0);
  const double _t403 = _t141*_t402;
  const double _t404 = (0.1e1 / (_t140 * _t140));
  const double _t405 = (_t142 * _t142);
  const double _t406 = _t404*_t405;
  const double _t407 = (0.2e1 / 0.9e1)*_t144;
  const double _t408 = my_piecewise3(_t36, 0, _t145*_t403 - _t406*_t407);
  const double _t409 = (0.3e1 / 0.2e1)*_t401 + (0.3e1 / 0.2e1)*_t408;
  const double _t410 = -_t409;
  const double _t412 = pow(_t78, -0.5e1);
  const double _t413 = _t412*_t84;
  const double _t415 = -0.2e1*_t139 - 0.2e1*_t146;
  const double _t416 = _t148*_t415;
  const double _t430 = _t401 + _t408;
  const double _t431 = -_t430;
  const double _t432 = _t80*_t95;
  const double _t446 = _t149*_t95;
  const double _t451 = _t169*_t432;
  const double _t455 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t456 = _t12*_t455;
  const double _t459 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t464 = _t14*_t176;
  const double _t468 = (0.1e1 / 0.12e2)*_t45;
  const double _t472 = _t84*_t91;
  const double _t485 = -_t104*_t82;
  const double _t487 = _t147*_t168;
  const double _t490 = _t109*_t193;
  const double _t491 = 0.200e3*_t194*_t206;
  const double _t492 = 0.128e3*_t196*_t205;
  const double _t493 = 0.72e2*_t198*_t204;
  const double _t494 = 0.32e2*_t200*_t203;
  const double _t495 = _t60*_t61;
  const double _t496 = _t62*_t63;
  const double _t497 = _t64*_t65;
  const double _t498 = pow(_t1, -0.12e2);
  const double _t499 = _t66*_t67;
  const double _t500 = _t373 + 0.18e2*_t495 + 0.50e2*_t496 + 0.98e2*_t497 + 0.110e3*_t498*_t68 + 0.162e3*_t499;
  const double _t501 = -_t491 - _t492 - _t493 - _t494 + _t500;
  const double _t502 = -0.4e1*_t490 + _t501;
  const double _t509 = _t356*_t69;
  const double _t511 = (_t134 * _t134);
  const double _t512 = _t109*_t272;
  const double _t513 = _t373 + _t512;
  const double _t514 = (_t133 * _t133);
  const double _t518 = _t360*nb;
  const double _t519 = _t208*_t518;
  const double _t524 = _t234*_t238;
  const double _t525 = (0.10e2 / 0.9e1)*_t227;
  const double _t526 = my_piecewise3(_t23, 0, _t228*_t400 + _t397*_t525);
  const double _t527 = (0.10e2 / 0.9e1)*_t231;
  const double _t528 = my_piecewise3(_t36, 0, _t232*_t403 + _t406*_t527);
  const double _t529 = -_t526 - _t528;
  const double _t530 = -0.2e1*_t229 - 0.2e1*_t233;
  const double _t531 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t532 = _t52*_t531;
  const double _t533 = _t239*_t532;
  const double _t534 = _t235*_t533;
  const double _t535 = -0.11e2 / 0.9e1*_t456;
  const double _t536 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t537 = (0.40e2 / 0.9e1)*_t536;
  const double _t538 = _t31*_t537;
  const double _t539 = (0.10e2 / 0.3e1)*_t224;
  const double _t540 = _t229*_t539;
  const double _t541 = _t32*_t526;
  const double _t542 = _t46*(_t44*_t528 + _t538*ta - _t540*ta + _t541*ta) + _t535;
  const double _t543 = _t291*_t529 + (0.40e2 / 0.9e1)*_t524 + _t530*_t534 + _t54*_t542;
  const double _t545 = (_t240 * _t240);
  const double _t562 = _t150*_t256;
  const double _t566 = -0.2e1*_t250 - 0.2e1*_t254;
  const double _t569 = my_piecewise3(_t25, _t375, 0);
  const double _t570 = _t130*_t569;
  const double _t571 = _t135*_t395;
  const double _t572 = _t252*_t571;
  const double _t573 = my_piecewise3(_t23, 0, _t138*_t570 - _t398*_t572);
  const double _t574 = my_piecewise3(_t37, -_t375, 0);
  const double _t575 = _t141*_t574;
  const double _t576 = _t142*_t404;
  const double _t577 = _t248*_t576;
  const double _t578 = my_piecewise3(_t36, 0, _t145*_t575 - _t407*_t577);
  const double _t579 = (0.3e1 / 0.2e1)*_t573 + (0.3e1 / 0.2e1)*_t578;
  const double _t580 = -_t579;
  const double _t599 = _t573 + _t578;
  const double _t600 = -_t599;
  const double _t627 = _t373 + 0.6e1*_t495 + 0.10e2*_t496 + 0.14e2*_t497 - 0.110e3*_t498*_t68 + 0.18e2*_t499;
  const double _t628 = -0.2e1*_t490 - 0.2e1*_t512 - _t627;
  const double _t630 = _t210*nb;
  const double _t635 = _t108*_t109;
  const double _t639 = _t71*na;
  const double _t641 = _t71*nb;
  const double _t643 = _t635*nb;
  const double _t667 = _t237*_t290;
  const double _t668 = (0.20e2 / 0.9e1)*_t667;
  const double _t669 = (0.20e2 / 0.9e1)*_t289;
  const double _t670 = -0.2e1*_t286 - 0.2e1*_t288;
  const double _t671 = my_piecewise3(_t23, 0, _t228*_t570 + _t525*_t572);
  const double _t672 = my_piecewise3(_t36, 0, _t232*_t575 + _t527*_t577);
  const double _t673 = -_t671 - _t672;
  const double _t674 = _t225*_t288;
  const double _t675 = _t233*_t284;
  const double _t676 = _t32*_t671;
  const double _t677 = _t43*_t672;
  const double _t678 = _t46*(-_t674*ta - _t675*tb + _t676*ta + _t677*tb) + _t535;
  const double _t679 = _t234*_t668 + _t238*_t669 + _t291*_t673 + _t534*_t670 + _t54*_t678;
  const double _t691 = _t373 + _t375;
  const double _t694 = _t373 + _t490;
  const double _t699 = my_piecewise3(_t25, _t691, 0);
  const double _t700 = _t130*_t699;
  const double _t701 = (_t252 * _t252);
  const double _t702 = _t395*_t701;
  const double _t703 = my_piecewise3(_t23, 0, _t138*_t700 - _t398*_t702);
  const double _t704 = (_t248 * _t248);
  const double _t705 = _t404*_t704;
  const double _t706 = my_piecewise3(_t37, -_t691, 0);
  const double _t707 = _t141*_t706;
  const double _t708 = my_piecewise3(_t36, 0, _t145*_t707 - _t407*_t705);
  const double _t709 = (0.3e1 / 0.2e1)*_t703 + (0.3e1 / 0.2e1)*_t708;
  const double _t710 = -_t709;
  const double _t717 = _t703 + _t708;
  const double _t718 = -_t717;
  const double _t738 = _t491 + _t492 + _t493 + _t494 + _t500;
  const double _t739 = -0.4e1*_t512 + _t738;
  const double _t745 = (_t247 * _t247);
  const double _t746 = _t374 + _t512;
  const double _t747 = (_t251 * _t251);
  const double _t751 = _t273*_t518;
  const double _t755 = (0.40e2 / 0.9e1)*_t289;
  const double _t756 = my_piecewise3(_t23, 0, _t228*_t700 + _t525*_t702);
  const double _t757 = my_piecewise3(_t36, 0, _t232*_t707 + _t527*_t705);
  const double _t758 = -_t756 - _t757;
  const double _t759 = _t533*_t670;
  const double _t760 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t761 = (0.40e2 / 0.9e1)*_t760;
  const double _t762 = _t42*_t761;
  const double _t763 = (0.10e2 / 0.3e1)*_t283;
  const double _t764 = _t286*_t763;
  const double _t765 = _t43*_t757;
  const double _t766 = _t46*(_t33*_t756 + _t762*tb - _t764*tb + _t765*tb) + _t535;
  const double _t767 = _t290*_t759 + _t291*_t758 + _t54*_t766 + _t667*_t755;
  const double _t769 = (_t292 * _t292);
  const double _t774 = (0.1e1 / 0.18e2)*_t171;
  const double _t776 = (0.1e1 / (M_PI));
  const double _t809 = _t208*_t213;
  const double _t822 = -0.20e2 / 0.27e2*_t171*_t49*_t50*_t51;
  const double _t823 = _t18*_t238;
  const double _t824 = -_t822 - 0.5e1 / 0.18e2*_t823;
  const double _t828 = (0.5e1 / 0.18e2)*_t303;
  const double _t831 = (0.1e1 / 0.9e1)*_t171;
  const double _t838 = (0.4e1 / 0.3e1)*_t69;
  const double _t854 = (0.2e1 / 0.3e1)*_t69;
  const double _t860 = -0.40e2 / 0.27e2*_t171*_t49*_t50*_t51;
  const double _t861 = -0.5e1 / 0.9e1*_t823 - _t860;
  const double _t863 = (0.5e1 / 0.9e1)*_t303;
  const double _t878 = _t213*_t300;
  const double _t883 = _t18*_t667;
  const double _t884 = -_t822 - 0.5e1 / 0.18e2*_t883;
  const double _t903 = -_t860 - 0.5e1 / 0.9e1*_t883;
  const double _t907 = -_t226 + _t230;
  const double _t908 = _t236*_t319;
  const double _t909 = (0.5e1 / 0.9e1)*_t235;
  const double _t910 = _t908*_t909;
  const double _t911 = _t31*_t32;
  const double _t912 = _t321*_t907 + _t910*_t911;
  const double _t915 = _t42*_t43;
  const double _t916 = _t233*_t325 + _t910*_t915;
  const double _t919 = (0.5e1 / 0.9e1)*_t290;
  const double _t920 = _t908*_t919;
  const double _t921 = _t288*_t322 + _t911*_t920;
  const double _t924 = -_t285 + _t287;
  const double _t925 = _t321*_t924 + _t915*_t920;
  const double _t928 = (0.1e1 / (_t12));
  const double _t934 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t939 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t940 = _t14*_t939;
  const double _t941 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t942 = (0.1e1 / (_t941));
  const double _t943 = _t236*_t942;
  const double _t951 = (0.1e1 / (_t78));
  const double _t978 = POW_1_3(0.18e2)*_t18;
  const double _t979 = (0.25e2 / 0.162e3)*_t978;
  const double _t985 = (0.25e2 / 0.81e2)*_t978;
  const double _t988 = (0.25e2 / 0.81e2)*_t335;
  const double _t989 = (_t31 * _t31)/(na * na * na * POW_1_3(na));
  const double _t990 = _t988*_t989;
  const double _t992 = _t915*_t988;
  const double _t994 = (_t42 * _t42)/(nb * nb * nb * POW_1_3(nb));
  const double _t995 = _t988*_t994;
  const double _t328 = _t119*_t69;
  const double _t331 = _t328*_t330;
  const double _t332 = _t331*nb;
  const double _t333 = -_hc4[5]*_t117 - _hc4[7]*_t115;
  const double _t334 = -_hc4[2]*_t117 - _hc4[5]*_t115;
  const double _t343 = _hc4[1]*_t342 + _hc4[4]*_t340 + _hc5[1]*_t340 + _hc5[2]*_t338;
  const double _t344 = _t56*(-_t115*_t333 - _t117*_t334 + _t343);
  const double _t345 = _t344*_t71;
  const double _t346 = _t345*na;
  const double _t347 = _t346*nb;
  const double _t348 = _t110*_t61;
  const double _t349 = _t348*nb;
  const double _t350 = 0.24e2*_t349;
  const double _t351 = _t350*na;
  const double _t352 = -_t332 + _t347 + _t351;
  const double _t353 = _t110*_t329;
  const double _t354 = _t353*nb;
  const double _t357 = _t328*_t356;
  const double _t358 = _t209*_t330;
  const double _t359 = _t358*nb;
  const double _t361 = _t119*_t208;
  const double _t362 = _t360*_t361;
  const double _t363 = _t362*nb;
  const double _t365 = _t118*_t55;
  const double _t366 = _t215*_t365;
  const double _t367 = _t364*_t366;
  const double _t368 = _t367*nb;
  const double _t371 = _t217*_t370;
  const double _t372 = -_t354 + _t357 - _t359 + _t363 - _t368 + _t371;
  const double _t377 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t378 = -_t114*_t377;
  const double _t379 = _hc0[2]*_t134 + _t378;
  const double _t380 = -_hc0[7]*_t115;
  const double _t381 = _hc0[5]*_t134 + _t380;
  const double _t382 = -_t152 - _t219*_t85;
  const double _t383 = (_t382 * _t382);
  const double _t384 = _hc0[7]*_t114;
  const double _t385 = -0.1e1 / 0.36e2*_t384;
  const double _t386 = _t126*_t377 + _t385;
  const double _t388 = _hc0[1]*_t387;
  const double _t389 = _hc0[2]*_t126 + _t378;
  const double _t390 = _t126*_t389;
  const double _t391 = _hc0[4]*_t340;
  const double _t392 = _t388 + _t390 + _t391;
  const double _t394 = _t128*_t393;
  const double _t411 = _t151*_t410;
  const double _t414 = _hc0[0]*_t413;
  const double _t417 = _t414*_t416;
  const double _t418 = -0.2e1*_t394 - _t411 - _t417 + _t80*_t81*_t83*(_t11*_t2*_t386*_t4 - _t392);
  const double _t419 = (_t183 * _t183);
  const double _t420 = (0.1e1 / (_t157 * _t157));
  const double _t421 = _t159*_t86;
  const double _t422 = (0.1e1 / 0.4e1)*_t421;
  const double _t423 = _t420*_t422;
  const double _t424 = _t163*_t261;
  const double _t425 = _t12*_t424;
  const double _t426 = -_t182 - _t382*_t425;
  const double _t427 = (_t426 * _t426);
  const double _t428 = _t420*_t421;
  const double _t429 = (0.1e1 / 0.16e2)*_t428;
  const double _t433 = _t432*_t92;
  const double _t434 = _t161*_t433;
  const double _t435 = _t431*_t434;
  const double _t436 = _t383*_t424;
  const double _t437 = _t418*_t424;
  const double _t438 = (0.1e1 / 0.6e1)*_t306;
  const double _t439 = _t160*_t438;
  const double _t440 = _t383*_t439;
  const double _t441 = (_t154 * _t154);
  const double _t442 = (0.1e1 / (_t86 * _t86 * _t86));
  const double _t443 = _t441*_t442;
  const double _t444 = _t440*_t443;
  const double _t445 = _t169*_t92;
  const double _t447 = _t445*_t446;
  const double _t448 = _t148*_t447;
  const double _t449 = _t161*_t448;
  const double _t450 = _t12*_t438;
  const double _t452 = _t164*_t451;
  const double _t453 = _t450*_t452;
  const double _t454 = _hc1[4]*_t340 + _hc1[7]*_t338;
  const double _t457 = _t174*_t45;
  const double _t458 = _t456*_t457;
  const double _t460 = _t178*_t459;
  const double _t461 = (0.35e2 / 0.54e2)*_t460;
  const double _t462 = _t12*_t461 + (0.1e1 / 0.12e2)*_t454*_t98 + (0.7e1 / 0.36e2)*_t458;
  const double _t463 = _t432*_t445;
  const double _t465 = _hc1[0]*_t464;
  const double _t466 = _t463*_t465;
  const double _t467 = (0.7e1 / 0.18e2)*_t466;
  const double _t469 = _t445*_t85;
  const double _t470 = _hc1[4]*_t172;
  const double _t471 = _t469*_t470;
  const double _t473 = _t164*_t472;
  const double _t474 = _t468*_t470;
  const double _t475 = (0.7e1 / 0.18e2)*_t465;
  const double _t476 = _t160*_t164;
  const double _t477 = _t475*_t476;
  const double _t478 = -_t12*_t467 + _t12*_t477 - _t468*_t471 + _t473*_t474;
  const double _t479 = _t12*_t435 - _t12*_t436 - _t12*_t437 + _t12*_t444 + _t12*_t449 - _t453 + _t462 + _t478;
  const double _t480 = -0.1e1 / 0.2e1*_t153*_t154*_t158*_t159*_t184 + _t155*_t383 + _t155*_t418 - 0.1e1 / 0.4e1*_t158*_t159*_t479*_t86 + _t419*_t423 + _t427*_t429;
  const double _t481 = -_t480;
  const double _t482 = (0.1e1 / (_t187 * _t187));
  const double _t483 = (_t186 * _t186);
  const double _t484 = _t482*_t483;
  const double _t486 = _t209*_t356;
  const double _t488 = _t102*_t190;
  const double _t489 = _t488*_t78;
  const double _t503 = _t502*_t58;
  const double _t504 = _t210*_t503;
  const double _t505 = _t504*nb;
  const double _t506 = _t188*_t191;
  const double _t507 = _t147*_t506;
  const double _t508 = 0.2e1*_t507;
  const double _t510 = _t217*_t509;
  const double _t515 = _hc2[1]*_t387 + _hc2[2]*_t511 + _hc3[1]*_t513 + _hc3[2]*_t514;
  const double _t516 = _t216*_t515;
  const double _t517 = _t214*_t516;
  const double _t520 = _t217*_t519;
  const double _t521 = _t332 - _t347 - _t351 + _t391;
  const double _t522 = _hc0[1]*_t376 - _t115*_t381 + _t134*_t379 + _t186*_t508 + _t189*_t481 + _t192*_t409 + _t354 - _t357 + _t359 - _t363 + _t368 - _t371 + _t484*_t485 - _t486 + _t487*_t489 - _t505 + _t510 + _t517 + _t520 + _t521;
  const double _t523 = _hc6[0]*_t522;
  const double _t544 = _t241*_t543;
  const double _t546 = _hc6[2]*_t106;
  const double _t547 = _t545*_t546;
  const double _t548 = _hc6[1]*_t240;
  const double _t549 = _t221*_t548;
  const double _t550 = _t486 + _t505 - _t510 - _t517 - _t520 + _t523 + _t544 + _t547 + 0.2e1*_t549;
  const double _t551 = _t209*_t360;
  const double _t552 = _t217*_t364;
  const double _t553 = _t328*_t360;
  const double _t554 = -_t354*na + _t553*nb;
  const double _t555 = _hc0[1]*_t375;
  const double _t556 = _hc0[2]*_t251 + _t378;
  const double _t557 = _t244*_t377 + _t385;
  const double _t558 = -_t11*_t2*_t4*_t557 + _t391;
  const double _t559 = _hc0[2]*_t244 + _t378;
  const double _t560 = _t126*_t559;
  const double _t561 = _t555 + _t560;
  const double _t563 = _t128*_t562;
  const double _t564 = _t150*_t246;
  const double _t565 = _t148*_t564;
  const double _t567 = _t414*_t566;
  const double _t568 = _t148*_t567;
  const double _t581 = _t151*_t580;
  const double _t582 = -_t563 - _t565 - _t568 - _t581 + _t80*_t81*_t83*(-_t558 - _t561);
  const double _t583 = _t158*_t184;
  const double _t584 = _t154*_t159;
  const double _t585 = _t583*_t584;
  const double _t586 = (0.1e1 / 0.4e1)*_t258;
  const double _t587 = _t158*_t268;
  const double _t588 = _t584*_t587;
  const double _t589 = (0.1e1 / 0.4e1)*_t153;
  const double _t590 = _t184*_t429;
  const double _t591 = _t184*_t423;
  const double _t592 = (0.7e1 / 0.36e2)*_t466;
  const double _t593 = _t265*_t433;
  const double _t594 = (0.7e1 / 0.36e2)*_t465;
  const double _t595 = _t593*_t594;
  const double _t596 = _t85*_t92;
  const double _t597 = _t265*_t596;
  const double _t598 = _t470*_t597;
  const double _t601 = _t434*_t600;
  const double _t602 = _t424*_t582;
  const double _t603 = _t256*_t447;
  const double _t604 = _t161*_t603;
  const double _t605 = _t170*_t470;
  const double _t606 = _t260*_t472;
  const double _t607 = _t12*_t594;
  const double _t608 = _t160*_t260;
  const double _t609 = _t12*_t161;
  const double _t610 = _t260*_t451;
  const double _t611 = _t161*_t265;
  const double _t612 = _t12*_t611;
  const double _t613 = _t164*_t432;
  const double _t614 = _t439*_t443;
  const double _t615 = _t153*_t258;
  const double _t616 = -_t12*_t592 - _t12*_t595 + _t12*_t601 - _t12*_t602 + _t12*_t604 + _t12*_t614*_t615 - _t167*_t258 - _t170*_t471 - _t170*_t598 + _t462 + _t473*_t605 + _t476*_t607 + _t605*_t606 + _t607*_t608 - _t609*_t610 - _t612*_t613;
  const double _t617 = _t158*_t422;
  const double _t618 = -_t155*_t582 - _t156*_t258 + _t267*_t591 - _t268*_t590 + _t585*_t586 + _t588*_t589 + _t616*_t617;
  const double _t619 = _t275*_t70;
  const double _t620 = _t120*nb;
  const double _t621 = _t111*_t355;
  const double _t622 = _t147*_t270;
  const double _t623 = _t255*_t506;
  const double _t624 = _t105*_t482;
  const double _t625 = _t186*_t269;
  const double _t626 = _t264*_t489;
  const double _t629 = _t58*_t628;
  const double _t631 = _t629*_t630;
  const double _t632 = _t119*_t273;
  const double _t633 = _t630*_t632;
  const double _t634 = _t361*_t630;
  const double _t636 = _t275*_t635;
  const double _t637 = _t209*nb;
  const double _t638 = _t635*_t637;
  const double _t640 = _t217*_t639;
  const double _t642 = _t278*_t641;
  const double _t644 = _t217*_t69;
  const double _t645 = _t643*_t644;
  const double _t646 = _t278*_t69;
  const double _t647 = _t643*_t646;
  const double _t648 = _t217*_t273;
  const double _t649 = _t630*_t648;
  const double _t650 = _t208*_t278;
  const double _t651 = _t630*_t650;
  const double _t652 = _hc2[2]*_t126;
  const double _t653 = _hc3[2]*_t133;
  const double _t654 = _hc2[1]*_t375 - _hc3[1]*_t375 + _t244*_t652 + _t247*_t653;
  const double _t655 = _t216*_t654;
  const double _t656 = _t214*_t655;
  const double _t657 = _t214*_t366;
  const double _t658 = _t277*_t365;
  const double _t659 = _t214*_t658;
  const double _t660 = _hc0[5]*_t251 + _t380;
  const double _t661 = -_t115*_t660 + _t521;
  const double _t662 = _t112 - _t121 + _t134*_t556 + _t147*_t626 + _t186*_t623 + _t189*_t618 + _t192*_t579 - _t211 + _t506*_t622 + _t555 - _t619 - _t620 + _t621 + _t624*_t625 - _t631 - _t633 - _t634 + _t636 + _t638 + _t640 + _t642 - _t645 - _t647 + _t649 + _t651 + _t656 + _t657 + _t659 + _t661 - _t72;
  const double _t663 = _hc6[0]*_t662;
  const double _t664 = _t281*_t548;
  const double _t665 = _hc6[1]*_t292;
  const double _t666 = _t221*_t665;
  const double _t680 = _t241*_t679;
  const double _t681 = _t240*_t546;
  const double _t682 = _t292*_t681;
  const double _t683 = _t353*na;
  const double _t684 = _t275*_t330;
  const double _t685 = _t360*_t632;
  const double _t686 = _t685*nb;
  const double _t687 = _t364*_t658;
  const double _t688 = _t687*nb;
  const double _t689 = _t278*_t370;
  const double _t690 = _t553 - _t683 - _t684 + _t686 - _t688 + _t689;
  const double _t692 = -_t257 - _t280*_t85;
  const double _t693 = (_t692 * _t692);
  const double _t695 = _hc0[1]*_t694;
  const double _t696 = _t244*_t559;
  const double _t697 = _t695 + _t696;
  const double _t698 = 0.2e1*_t564;
  const double _t711 = _t151*_t710;
  const double _t712 = _t256*_t567;
  const double _t713 = -_t256*_t698 - _t711 - _t712 + _t80*_t81*_t83*(-_t558 - _t697);
  const double _t714 = (_t267 * _t267);
  const double _t715 = -_t266 - _t425*_t692;
  const double _t716 = (_t715 * _t715);
  const double _t719 = _t434*_t718;
  const double _t720 = _t424*_t693;
  const double _t721 = _t424*_t713;
  const double _t722 = _t443*_t693;
  const double _t723 = _t439*_t722;
  const double _t724 = _t256*_t446*_t92;
  const double _t725 = _t611*_t724;
  const double _t726 = _t260*_t432;
  const double _t727 = _t265*_t726;
  const double _t728 = _t465*_t593;
  const double _t729 = (0.7e1 / 0.18e2)*_t728;
  const double _t730 = _t475*_t608;
  const double _t731 = -_t12*_t729 + _t12*_t730 - _t468*_t598 + _t474*_t606;
  const double _t732 = _t12*_t719 - _t12*_t720 - _t12*_t721 + _t12*_t723 + _t12*_t725 - _t450*_t727 + _t462 + _t731;
  const double _t733 = -0.1e1 / 0.2e1*_t154*_t158*_t159*_t258*_t268 + _t155*_t693 + _t155*_t713 - 0.1e1 / 0.4e1*_t158*_t159*_t732*_t86 + _t423*_t714 + _t429*_t716;
  const double _t734 = -_t733;
  const double _t735 = (_t270 * _t270);
  const double _t736 = _t482*_t735;
  const double _t737 = _t274*_t360;
  const double _t740 = _t58*_t739;
  const double _t741 = _t740*nb;
  const double _t742 = _t210*_t741;
  const double _t743 = 0.2e1*_t623;
  const double _t744 = _t278*_t364;
  const double _t748 = _hc2[1]*_t694 + _hc2[2]*_t747 + _hc3[1]*_t746 + _hc3[2]*_t745;
  const double _t749 = _t216*_t748;
  const double _t750 = _t214*_t749;
  const double _t752 = _t278*_t751;
  const double _t753 = _hc0[1]*_t691 + _t189*_t734 + _t192*_t709 + _t251*_t556 + _t255*_t626 + _t270*_t743 + _t485*_t736 - _t553 + _t661 + _t683 + _t684 - _t686 + _t688 - _t689 - _t737 - _t742 + _t744 + _t750 + _t752;
  const double _t754 = _hc6[0]*_t753;
  const double _t768 = _t241*_t767;
  const double _t770 = _t546*_t769;
  const double _t771 = 0.2e1*_t665;
  const double _t772 = _t281*_t771 + _t737 + _t742 - _t744 - _t750 - _t752 + _t754 + _t768 + _t770;
  const double _t773 = _hc4[2]*_t52;
  const double _t775 = _t773*_t774;
  const double _t777 = _hc4[5]*_t295;
  const double _t778 = _t776*_t777;
  const double _t779 = _t18*_t778;
  const double _t780 = _t297*_t88;
  const double _t781 = -_t170*_t779 - _t775 - 0.1e1 / 0.9e1*_t780;
  const double _t782 = _t56*_t781;
  const double _t783 = _t71*_t782;
  const double _t784 = _t783*na;
  const double _t785 = _t784*nb;
  const double _t786 = _t297*_t459;
  const double _t787 = _t69*_t786;
  const double _t788 = (0.2e1 / 0.3e1)*_t787;
  const double _t789 = _t213*_t56;
  const double _t790 = _t788*_t789;
  const double _t791 = _t785 - _t790;
  const double _t792 = _t158*_t584;
  const double _t793 = _hc1[0]*_t97;
  const double _t794 = _t792*_t793;
  const double _t795 = _t153*_t794;
  const double _t796 = _hc1[4]*_t171;
  const double _t797 = _t170*_t796;
  const double _t798 = _t173*_t797 + _t180;
  const double _t799 = -0.1e1 / 0.12e2*_hc1[0]*_t14*_t169*_t80*_t83*_t88*_t92*_t94 + _t166 + _t798;
  const double _t800 = -_t799;
  const double _t801 = (0.5e1 / 0.192e3)*_t420;
  const double _t802 = _t160*_t307;
  const double _t803 = _t184*_t802;
  const double _t804 = _t617*_t800 + (0.1e1 / 0.48e2)*_t795 - _t801*_t803;
  const double _t805 = _t301*nb;
  const double _t806 = _t188*_t309;
  const double _t807 = _t147*_t806;
  const double _t808 = (0.1e1 / 0.3e1)*_t299;
  const double _t810 = _t808*_t809;
  const double _t811 = _t482*_t78;
  const double _t812 = _t186*_t309;
  const double _t813 = (0.1e1 / 0.48e2)*_t812;
  const double _t814 = _t298*_t55;
  const double _t815 = _t215*_t814;
  const double _t816 = _t213*_t815;
  const double _t817 = _t300*_t816;
  const double _t818 = -_t785 + _t790;
  const double _t819 = _t189*_t804 - _t805 + (0.1e1 / 0.48e2)*_t807 - _t810 - _t811*_t813 + _t817 + _t818;
  const double _t820 = _hc6[0]*_t819;
  const double _t821 = _t311*_t548;
  const double _t825 = _t241*_t824;
  const double _t826 = _hc6[1]*_t221;
  const double _t827 = _t303*_t826;
  const double _t829 = -_t681*_t828 + _t805 + _t810 - _t817 + _t820 + _t821 + _t825 - 0.5e1 / 0.18e2*_t827;
  const double _t830 = _t1*(_t791 + _t829) + _t312;
  const double _t832 = _t773*_t831;
  const double _t833 = -_t468*_t779 - 0.2e1 / 0.9e1*_t780 - _t832;
  const double _t834 = _t56*_t833;
  const double _t835 = _t71*_t834;
  const double _t836 = _t835*na;
  const double _t837 = _t836*nb;
  const double _t839 = _t786*_t838;
  const double _t840 = _t789*_t839;
  const double _t841 = -_t840;
  const double _t842 = _t837 + _t841;
  const double _t843 = _t164*_t439;
  const double _t844 = _t173*_t796;
  const double _t845 = (0.7e1 / 0.18e2)*_t179;
  const double _t846 = _t468*_t844 + _t845;
  const double _t847 = -0.1e1 / 0.6e1*_hc1[0]*_t14*_t169*_t80*_t83*_t88*_t92*_t94 + _t843 + _t846;
  const double _t848 = -_t847;
  const double _t849 = (0.5e1 / 0.96e2)*_t420;
  const double _t850 = _t617*_t848 + (0.1e1 / 0.24e2)*_t795 - _t803*_t849;
  const double _t851 = _t315*nb;
  const double _t852 = _t314*_t809;
  const double _t853 = (0.1e1 / 0.24e2)*_t811;
  const double _t855 = _t816*_t854;
  const double _t856 = -_t837 + _t840;
  const double _t857 = _t189*_t850 + (0.1e1 / 0.24e2)*_t807 - _t812*_t853 - _t851 - _t852 + _t855 + _t856;
  const double _t858 = _hc6[0]*_t857;
  const double _t859 = _t317*_t548;
  const double _t862 = _t241*_t861;
  const double _t864 = -_t681*_t863 - 0.5e1 / 0.9e1*_t827 + _t851 + _t852 - _t855;
  const double _t865 = _t858 + _t859 + _t862 + _t864;
  const double _t866 = _t258*_t794;
  const double _t867 = -0.1e1 / 0.12e2*_hc1[0]*_t14*_t265*_t80*_t83*_t88*_t92*_t94 + _t262 + _t798;
  const double _t868 = -_t867;
  const double _t869 = _t268*_t802;
  const double _t870 = _t617*_t868 - _t801*_t869 + (0.1e1 / 0.48e2)*_t866;
  const double _t871 = _t301*na;
  const double _t872 = _t255*_t806;
  const double _t873 = _t213*_t808;
  const double _t874 = _t273*_t873;
  const double _t875 = _t270*_t309;
  const double _t876 = (0.1e1 / 0.48e2)*_t811;
  const double _t877 = _t277*_t814;
  const double _t879 = _t877*_t878;
  const double _t880 = _t189*_t870 + _t818 - _t871 + (0.1e1 / 0.48e2)*_t872 - _t874 - _t875*_t876 + _t879;
  const double _t881 = _hc6[0]*_t880;
  const double _t882 = _t311*_t665;
  const double _t885 = _t241*_t884;
  const double _t886 = _hc6[1]*_t281;
  const double _t887 = _t303*_t886;
  const double _t888 = _t292*_t546;
  const double _t889 = -_t828*_t888 + _t871 + _t874 - _t879 + _t881 + _t882 + _t885 - 0.5e1 / 0.18e2*_t887;
  const double _t890 = _t1*(_t791 + _t889) + _t312;
  const double _t891 = _t260*_t439;
  const double _t892 = -0.1e1 / 0.6e1*_hc1[0]*_t14*_t265*_t80*_t83*_t88*_t92*_t94 + _t846 + _t891;
  const double _t893 = -_t892;
  const double _t894 = _t617*_t893 - _t849*_t869 + (0.1e1 / 0.24e2)*_t866;
  const double _t895 = _t315*na;
  const double _t896 = _t273*_t314;
  const double _t897 = _t213*_t896;
  const double _t898 = _t854*_t877;
  const double _t899 = _t213*_t898;
  const double _t900 = _t189*_t894 - _t853*_t875 + _t856 + (0.1e1 / 0.24e2)*_t872 - _t895 - _t897 + _t899;
  const double _t901 = _hc6[0]*_t900;
  const double _t902 = _t317*_t665;
  const double _t904 = _t241*_t903;
  const double _t905 = -_t863*_t888 - 0.5e1 / 0.9e1*_t887 + _t895 + _t897 - _t899;
  const double _t906 = _t901 + _t902 + _t904 + _t905;
  const double _t913 = _t241*_t912;
  const double _t914 = _t323*_t681 + _t323*_t826 + _t913;
  const double _t917 = _t241*_t916;
  const double _t918 = _t326*_t681 + _t326*_t826 + _t917;
  const double _t922 = _t241*_t921;
  const double _t923 = _t323*_t886 + _t323*_t888 + _t922;
  const double _t926 = _t241*_t925;
  const double _t927 = _t326*_t886 + _t326*_t888 + _t926;
  const double _t929 = _t455*_t773;
  const double _t930 = _t928*_t929;
  const double _t931 = (0.1e1 / 0.12e2)*_t930;
  const double _t932 = _t69*_t789;
  const double _t933 = _t931*_t932;
  const double _t935 = _t296*_t934;
  const double _t936 = _t176*_t935;
  const double _t937 = (0.1e1 / 0.6e1)*_t932;
  const double _t938 = _t936*_t937;
  const double _t944 = _t546*_t943;
  const double _t945 = _t940*_t944;
  const double _t946 = _hc6[1]*_t311;
  const double _t947 = _t863*_t946;
  const double _t948 = -_t947;
  const double _t949 = (_t159 * _t159);
  const double _t950 = _t482*_t949;
  const double _t952 = ((_hc1[0]) * (_hc1[0]));
  const double _t953 = _t455*_t50*_t952;
  const double _t954 = _t83*_t941*_t953;
  const double _t955 = _t420*_t954;
  const double _t956 = _t951*_t955;
  const double _t957 = _t950*_t956;
  const double _t958 = _t92*_t956;
  const double _t959 = _t188*_t958;
  const double _t960 = -_t933 + _t938 - 0.1e1 / 0.768e3*_t957 + _t959*(-0.5e1 / 0.768e3*_t100 - 0.5e1 / 0.768e3);
  const double _t961 = _hc6[0]*_t960 + _t933 - _t938 + (0.25e2 / 0.324e3)*_t945 + _t948;
  const double _t962 = _t1*_t961;
  const double _t963 = _t930*_t937;
  const double _t964 = _t300*_t789;
  const double _t965 = _t936*_t964;
  const double _t966 = -_t963 + _t965;
  const double _t967 = -0.1e1 / 0.384e3*_t957 + _t959*(-0.5e1 / 0.384e3*_t100 - 0.5e1 / 0.384e3) + _t966;
  const double _t968 = _hc6[1]*_t317;
  const double _t969 = _t303*_t968;
  const double _t970 = (0.5e1 / 0.18e2)*_t969;
  const double _t971 = _t1*(_hc6[0]*_t967 + (0.25e2 / 0.162e3)*_hc6[2]*_t106*_t14*_t236*_t939*_t942 - _t947 - _t966 - _t970);
  const double _t972 = _t930*_t964;
  const double _t973 = (0.2e1 / 0.3e1)*_t936;
  const double _t974 = _t932*_t973;
  const double _t975 = -0.1e1 / 0.192e3*_t957 + _t959*(-0.5e1 / 0.192e3*_t100 - 0.5e1 / 0.192e3) - _t972 + _t974;
  const double _t976 = _hc6[0]*_t975 + (0.25e2 / 0.81e2)*_t945 - 0.10e2 / 0.9e1*_t969 + _t972 - _t974;
  const double _t977 = _t911*_t944;
  const double _t980 = _t323*_t946 - _t977*_t979;
  const double _t981 = _t1*_t980;
  const double _t982 = _t915*_t944;
  const double _t983 = _t326*_t946 - _t979*_t982;
  const double _t984 = _t1*_t983;
  const double _t986 = _t323*_t968 - _t977*_t985;
  const double _t987 = _t326*_t968 - _t982*_t985;
  const double _t991 = _t944*_t990;
  const double _t993 = _t977*_t992;
  const double _t996 = _t944*_t995;
  const double d2F_dna2 = _t1*(_t352 + _t372 + _t550) + _t110*_t356 + 0.2e1*_t222 + 0.2e1*_t242 + _t551*nb - _t552*nb + _t554;
  const double d2F_dna_dnb = _t1*(-_t112 + _t121 + _t211 + _t352 + _t619 + _t620 - _t621 + _t631 + _t633 + _t634 - _t636 - _t638 - _t640 - _t642 + _t645 + _t647 - _t649 - _t651 - _t656 - _t657 - _t659 + _t663 + _t664 + _t666 + _t680 + _t682 + _t72) + _t243 + _t294 + _t554;
  const double d2F_dnb2 = _t1*(_t352 + _t690 + _t772) + _t110*_t360 + _t275*_t360 + 0.2e1*_t282 + 0.2e1*_t293 + _t554 - _t744*nb;
  const double d2F_dna_dgaa = _t830;
  const double d2F_dna_dgab = _t1*(_t842 + _t865) + _t318;
  const double d2F_dna_dgbb = _t830;
  const double d2F_dnb_dgaa = _t890;
  const double d2F_dnb_dgab = _t1*(_t842 + _t906) + _t318;
  const double d2F_dnb_dgbb = _t890;
  const double d2F_dna_dta = _t1*_t914 + _t324;
  const double d2F_dna_dtb = _t1*_t918 + _t327;
  const double d2F_dnb_dta = _t1*_t923 + _t324;
  const double d2F_dnb_dtb = _t1*_t927 + _t327;
  const double d2F_dgaa2 = _t962;
  const double d2F_dgaa_dgab = _t971;
  const double d2F_dgaa_dgbb = _t962;
  const double d2F_dgab2 = _t1*_t976;
  const double d2F_dgab_dgbb = _t971;
  const double d2F_dgbb2 = _t962;
  const double d2F_dgaa_dta = _t981;
  const double d2F_dgaa_dtb = _t984;
  const double d2F_dgab_dta = _t1*_t986;
  const double d2F_dgab_dtb = _t1*_t987;
  const double d2F_dgbb_dta = _t981;
  const double d2F_dgbb_dtb = _t984;
  const double d2F_dta2 = _t1*_t991;
  const double d2F_dta_dtb = _t1*_t993;
  const double d2F_dtb2 = _t1*_t996;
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
  const double _t997 = 0.6e1*_t109;
  const double _t998 = -_t997;
  const double _t999 = 0.6e1*_t61;
  const double _t1000 = _t7*_t999;
  const double _t1001 = _t1000 + _t998;
  const double _t1002 = -_t1001;
  const double _t1009 = (0.4e1 / 0.9e1)*_t339;
  const double _t1027 = _t341*_t5;
  const double _t1030 = 0.6e1*na - 0.6e1*nb;
  const double _t1031 = -_t1030*_t61;
  const double _t1032 = _t1031 + _t997;
  const double _t1034 = (0.1e1 / 0.27e2)*_t339;
  const double _t1039 = (0.1e1 / 0.6e1)*_t126;
  const double _t1042 = _t413*_t416;
  const double _t1045 = (0.1e1 / (_t129 * _t129 * _t129));
  const double _t1046 = _t1045*(_t135 * _t135 * _t135);
  const double _t1047 = (0.8e1 / 0.27e2)*_t137;
  const double _t1048 = _t130*my_piecewise3(_t25, _t1002, 0);
  const double _t1049 = _t399*_t571;
  const double _t1050 = my_piecewise3(_t23, 0, _t1046*_t1047 + _t1048*_t138 - _t1049*_t138);
  const double _t1051 = _t141*my_piecewise3(_t37, _t1001, 0);
  const double _t1052 = (0.1e1 / (_t140 * _t140 * _t140));
  const double _t1053 = _t1052*(_t142 * _t142 * _t142);
  const double _t1054 = (0.8e1 / 0.27e2)*_t144;
  const double _t1055 = _t402*_t576;
  const double _t1056 = my_piecewise3(_t36, 0, _t1051*_t145 + _t1053*_t1054 - _t1055*_t145);
  const double _t1057 = (0.3e1 / 0.2e1)*_t1050 + (0.3e1 / 0.2e1)*_t1056;
  const double _t1062 = (0.1e1 / 0.6e1)*_t45;
  const double _t1082 = (0.7e1 / 0.12e2)*_t464;
  const double _t1085 = _t12*_t160;
  const double _t1104 = _t12*_t431;
  const double _t1106 = _t169*_t446;
  const double _t1107 = _t1106*_t148;
  const double _t1109 = (0.1e1 / 0.216e3)*_t337;
  const double _t1110 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1111 = _t1110*_t12;
  const double _t1114 = _t59*nb;
  const double _t1115 = 0.24e2*_t1114;
  const double _t1117 = 0.12e2*_t1114;
  const double _t1119 = _t1117*_t69;
  const double _t1121 = 0.48e2*nb;
  const double _t1122 = _t109*_t1121;
  const double _t1132 = _t61*na;
  const double _t1133 = 0.72e2*_t1132;
  const double _t1135 = _t1117*na;
  const double _t1140 = _t194*_t498;
  const double _t1141 = 0.3300e4*_t1140;
  const double _t1142 = _t196*_t67;
  const double _t1143 = 0.2448e4*_t1142;
  const double _t1144 = _t198*_t65;
  const double _t1145 = 0.1092e4*_t1144;
  const double _t1146 = _t200*_t63;
  const double _t1147 = 0.360e3*_t1146;
  const double _t1148 = _t203*_t60;
  const double _t1149 = _t204*_t62;
  const double _t1150 = 0.1320e4*_t68/pow(_t1, 0.13e2);
  const double _t1151 = _t205*_t64;
  const double _t1152 = _t206*_t66;
  const double _t1153 = 0.12e2*_t109 + 0.168e3*_t1148 + 0.660e3*_t1149 + _t1150 + 0.1680e4*_t1151 + 0.3420e4*_t1152;
  const double _t1161 = 0.24e2*_t109;
  const double _t1162 = _t1161*_t213;
  const double _t1174 = _t1122*na;
  const double _t1179 = -_t1030*_t61;
  const double _t1180 = 0.4e1*nb;
  const double _t1181 = -_t1180 + 0.4e1*na;
  const double _t1182 = -_t109*_t1181;
  const double _t1183 = -_t1181;
  const double _t1184 = _t109*_t1183;
  const double _t1187 = _t108 - 0.8e1*nb;
  const double _t1188 = -_t109*_t1187 + _t501;
  const double _t1191 = _t1119*na;
  const double _t1198 = _t1115*na;
  const double _t1200 = _t1133*nb;
  const double _t1210 = _t237*_t529;
  const double _t1211 = (0.20e2 / 0.3e1)*_t234;
  const double _t1212 = _t530*_t532;
  const double _t1213 = _t1212*_t235;
  const double _t1214 = (0.40e2 / 0.9e1)*_t47;
  const double _t1215 = (0.10e2 / 0.27e2)*_t227;
  const double _t1216 = (0.10e2 / 0.3e1)*_t227;
  const double _t1217 = my_piecewise3(_t23, 0, -_t1046*_t1215 + _t1048*_t228 + _t1049*_t1216);
  const double _t1218 = (0.10e2 / 0.27e2)*_t231;
  const double _t1219 = (0.10e2 / 0.3e1)*_t231;
  const double _t1220 = my_piecewise3(_t36, 0, _t1051*_t232 - _t1053*_t1218 + _t1055*_t1219);
  const double _t1221 = _t239*_t52/(_t48 * _t48 * _t48 * _t48);
  const double _t1222 = _t1221*_t235;
  const double _t1223 = _t1222*_t530;
  const double _t1224 = (0.154e3 / 0.27e2)*_t1111;
  const double _t1229 = (0.40e2 / 0.9e1)*_t53;
  const double _t1232 = _t1000 - _t202;
  const double _t1233 = -_t1232;
  const double _t1238 = 0.8e1*_t59;
  const double _t1243 = 0.4e1*_t109;
  const double _t1244 = _t1243*_t7;
  const double _t1261 = _t1031 + _t202;
  const double _t1268 = _t413*_t566;
  const double _t1270 = 0.2e1*_t148;
  const double _t1271 = 0.2e1*_t580;
  const double _t1272 = -0.5e1 / 0.2e1*_t250 - 0.5e1 / 0.2e1*_t254;
  const double _t1273 = _t130*my_piecewise3(_t25, _t1233, 0);
  const double _t1274 = _t569*_t571;
  const double _t1275 = (0.4e1 / 0.9e1)*_t137;
  const double _t1276 = _t1045*_t1047;
  const double _t1277 = _t252*_t396;
  const double _t1278 = _t252*_t395;
  const double _t1279 = _t1278*_t399;
  const double _t1280 = my_piecewise3(_t23, 0, _t1273*_t138 - _t1274*_t1275 + _t1276*_t1277 - _t1279*_t398);
  const double _t1281 = _t141*my_piecewise3(_t37, _t1232, 0);
  const double _t1282 = _t574*_t576;
  const double _t1283 = (0.4e1 / 0.9e1)*_t144;
  const double _t1284 = _t248*_t404;
  const double _t1285 = _t1284*_t402;
  const double _t1286 = _t1052*_t1054;
  const double _t1287 = _t248*_t405;
  const double _t1288 = my_piecewise3(_t36, 0, _t1281*_t145 - _t1282*_t1283 - _t1285*_t407 + _t1286*_t1287);
  const double _t1289 = (0.3e1 / 0.2e1)*_t1280 + (0.3e1 / 0.2e1)*_t1288;
  const double _t1322 = _t329*nb;
  const double _t1324 = 0.32e2*nb;
  const double _t1328 = (0.1e1 / 0.2e1)*_t250 + (0.1e1 / 0.2e1)*_t254;
  const double _t1331 = _t1121*_t1132;
  const double _t1333 = 0.24e2*_t1132;
  const double _t1336 = 0.144e3*_t1142;
  const double _t1337 = 0.84e2*_t1144;
  const double _t1338 = 0.40e2*_t1146;
  const double _t1339 = 0.1100e4*_t1140;
  const double _t1340 = 0.24e2*_t1148 + 0.60e2*_t1149 - _t1150 + 0.112e3*_t1151 + 0.180e3*_t1152 + _t1243;
  const double _t1346 = 0.2e1*_t579;
  const double _t1348 = _t1238*_t69;
  const double _t1352 = _t109*_t1324;
  const double _t1355 = _t147*_t264;
  const double _t1365 = _t1352*na;
  const double _t1378 = _t518*(_t109*_t1183 - _t1182 - _t627);
  const double _t1382 = _t364*nb;
  const double _t1384 = _t1333*nb;
  const double _t1402 = (0.40e2 / 0.9e1)*_t234;
  const double _t1403 = _t532*_t670;
  const double _t1404 = _t1403*_t235;
  const double _t1405 = _t237*_t673;
  const double _t1406 = -0.3e1*_t286 - 0.3e1*_t288;
  const double _t1407 = (0.40e2 / 0.9e1)*_t678;
  const double _t1408 = (0.20e2 / 0.9e1)*_t227;
  const double _t1409 = _t1045*_t1215;
  const double _t1410 = my_piecewise3(_t23, 0, _t1273*_t228 + _t1274*_t1408 - _t1277*_t1409 + _t1279*_t525);
  const double _t1411 = (0.20e2 / 0.9e1)*_t231;
  const double _t1412 = _t1052*_t1218;
  const double _t1413 = my_piecewise3(_t36, 0, _t1281*_t232 + _t1282*_t1411 + _t1285*_t527 - _t1287*_t1412);
  const double _t1415 = 0.2e1*_t679;
  const double _t1417 = _t240*_t292;
  const double _t1422 = 0.16e2*_t1114;
  const double _t1423 = _t1422*na;
  const double _t1438 = -0.2e1*_t703 - 0.2e1*_t708;
  const double _t1440 = _t1000 + _t202;
  const double _t1441 = _t130*my_piecewise3(_t25, -_t1440, 0);
  const double _t1442 = _t1278*_t569;
  const double _t1443 = _t571*_t699;
  const double _t1444 = _t135*_t701;
  const double _t1445 = my_piecewise3(_t23, 0, -_t1275*_t1442 + _t1276*_t1444 + _t138*_t1441 - _t1443*_t398);
  const double _t1446 = _t141*my_piecewise3(_t37, _t1440, 0);
  const double _t1447 = _t1284*_t574;
  const double _t1448 = _t142*_t704;
  const double _t1449 = _t576*_t706;
  const double _t1450 = my_piecewise3(_t36, 0, -_t1283*_t1447 + _t1286*_t1448 + _t1446*_t145 - _t1449*_t407);
  const double _t1451 = (0.3e1 / 0.2e1)*_t1445 + (0.3e1 / 0.2e1)*_t1450;
  const double _t1457 = _t265*_t432;
  const double _t1459 = _t12*_t718;
  const double _t1466 = 0.32e2*na;
  const double _t1470 = 0.48e2*na;
  const double _t1484 = _t255*_t264;
  const double _t1499 = _t109*_t1187 + _t738;
  const double _t1513 = _t237*_t758;
  const double _t1514 = (0.20e2 / 0.9e1)*_t234;
  const double _t1515 = _t1403*_t290;
  const double _t1516 = -0.2e1*_t756 - 0.2e1*_t757;
  const double _t1517 = _t1406*_t670;
  const double _t1518 = _t1214*_t1403;
  const double _t1519 = my_piecewise3(_t23, 0, _t1408*_t1442 - _t1409*_t1444 + _t1441*_t228 + _t1443*_t525);
  const double _t1520 = my_piecewise3(_t36, 0, _t1411*_t1447 - _t1412*_t1448 + _t1446*_t232 + _t1449*_t527);
  const double _t1523 = _t59*na;
  const double _t1525 = _t1000 + _t997;
  const double _t1526 = -_t1525;
  const double _t1530 = _t1031 + _t998;
  const double _t1531 = _t130*my_piecewise3(_t25, _t1526, 0);
  const double _t1532 = _t1045*(_t252 * _t252 * _t252);
  const double _t1533 = _t1278*_t699;
  const double _t1534 = my_piecewise3(_t23, 0, _t1047*_t1532 + _t138*_t1531 - _t138*_t1533);
  const double _t1535 = _t1052*(_t248 * _t248 * _t248);
  const double _t1536 = _t141*my_piecewise3(_t37, _t1525, 0);
  const double _t1537 = _t1284*_t706;
  const double _t1538 = my_piecewise3(_t36, 0, _t1054*_t1535 + _t145*_t1536 - _t145*_t1537);
  const double _t1539 = (0.3e1 / 0.2e1)*_t1534 + (0.3e1 / 0.2e1)*_t1538;
  const double _t1551 = 0.24e2*_t1523;
  const double _t1553 = 0.12e2*_t1523;
  const double _t1556 = _t109*_t1470;
  const double _t1580 = (0.20e2 / 0.3e1)*_t289;
  const double _t1581 = my_piecewise3(_t23, 0, -_t1215*_t1532 + _t1216*_t1533 + _t1531*_t228);
  const double _t1582 = my_piecewise3(_t36, 0, -_t1218*_t1535 + _t1219*_t1537 + _t1536*_t232);
  const double _t1600 = _t208*nb;
  const double _t1618 = _t16*_t88;
  const double _t1619 = (0.1e1 / 0.9e1)*_t1618;
  const double _t1620 = _t1619*_t295;
  const double _t1621 = _t52*_t774;
  const double _t1622 = _t18*_t295*_t776;
  const double _t1623 = _t1622*_t170;
  const double _t1636 = _t213*_t55;
  const double _t1640 = _t455*_t53;
  const double _t1641 = (0.220e3 / 0.81e2)*_t1640;
  const double _t1642 = -0.40e2 / 0.27e2*_t171*_t235*_t236*_t50*_t51;
  const double _t1643 = _t1210*_t18;
  const double _t1644 = (0.5e1 / 0.18e2)*_t18;
  const double _t1676 = _t213*_t854;
  const double _t1679 = (0.2e1 / 0.9e1)*_t1618;
  const double _t1680 = _t1679*_t295;
  const double _t1681 = _t52*_t831;
  const double _t1682 = _t1622*_t468;
  const double _t1689 = (0.440e3 / 0.81e2)*_t1640;
  const double _t1690 = _t18*_t909;
  const double _t1691 = -0.80e2 / 0.27e2*_t171*_t49*_t50*_t51;
  const double _t1692 = (0.10e2 / 0.9e1)*_t303;
  const double _t1713 = _t208*na;
  const double _t1715 = (0.1e1 / 0.3e1)*_t273;
  const double _t1741 = _t1405*_t18;
  const double _t1765 = (0.2e1 / 0.3e1)*_t273;
  const double _t1773 = -0.40e2 / 0.27e2*_t171*_t236*_t290*_t50*_t51;
  const double _t1796 = _t1513*_t18;
  const double _t1809 = _t838*na;
  const double _t1814 = (0.10e2 / 0.9e1)*_t320;
  const double _t1815 = _t1814*_t911;
  const double _t1817 = (0.10e2 / 0.9e1)*_t235;
  const double _t1818 = _t908*_t911;
  const double _t1819 = _t907*_t908;
  const double _t1820 = (0.5e1 / 0.9e1)*_t529;
  const double _t1821 = _t319*_t531;
  const double _t1822 = _t1821*_t909;
  const double _t1823 = _t1822*_t530;
  const double _t1824 = _t1814*_t915;
  const double _t1825 = _t233*_t43;
  const double _t1826 = _t908*_t915;
  const double _t1827 = _t288*_t32;
  const double _t1828 = _t1822*_t670;
  const double _t1829 = (0.5e1 / 0.9e1)*_t673;
  const double _t1830 = _t908*_t924;
  const double _t1832 = (0.10e2 / 0.9e1)*_t290;
  const double _t1833 = (0.5e1 / 0.9e1)*_t758;
  const double _t1834 = _t1821*_t670*_t919;
  const double _t1835 = (0.1e1 / (_t82 * _t82));
  const double _t1836 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1872 = _t940*_t943;
  const double _t1873 = (0.25e2 / 0.324e3)*_t1872;
  const double _t1886 = _t55*_t878;
  const double _t1978 = _t911*_t915;
  const double _t1979 = _t1978*_t988;
  const double _t2014 = _t45*_t939;
  const double _t2015 = (0.125e3 / 0.972e3)*_t2014;
  const double _t2024 = (0.125e3 / 0.486e3)*_t2014;
  const double _t2029 = (0.125e3 / 0.243e3)*_t2014;
  const double _t2031 = (0.50e2 / 0.81e2)*_t978;
  const double _t2032 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t18;
  const double _t1003 = _hc0[5]*_t340;
  const double _t1004 = -_hc0[8]*_t115;
  const double _t1005 = _hc0[6]*_t134 + _t1004;
  const double _t1006 = -_hc0[6]*_t115;
  const double _t1007 = _hc0[7]*_t340;
  const double _t1008 = -_hc0[9]*_t115;
  const double _t1010 = (_t382 * _t382 * _t382);
  const double _t1011 = (0.1e1 / (_t157 * _t157 * _t157));
  const double _t1012 = _hc0[4]*_t1009;
  const double _t1013 = -0.1e1 / 0.18e2*_t384;
  const double _t1014 = _hc0[5]*_t126;
  const double _t1015 = -0.4e1*_t394 - 0.2e1*_t411 - 0.2e1*_t417 + _t80*_t81*_t83*(-_t1012 + _t11*_t2*_t4*(_t1013 + (0.1e1 / 0.3e1)*_t1014) - 0.2e1*_t388 - 0.2e1*_t390);
  const double _t1016 = _t420*_t584;
  const double _t1017 = _t1016*_t153;
  const double _t1018 = _t12*_t843;
  const double _t1019 = _t12*_t845 + _t175*_t468;
  const double _t1020 = _t1018 + _t1019 - _t12*_t438*_t463;
  const double _t1021 = _t1011*_t422;
  const double _t1022 = _t1021*_t419;
  const double _t1023 = _t1011*_t421;
  const double _t1024 = (0.1e1 / 0.16e2)*_t427;
  const double _t1025 = _t1023*_t1024;
  const double _t1026 = -_t114*_t386 + _t392;
  const double _t1028 = _hc0[4]*_t1027;
  const double _t1029 = -_t1028;
  const double _t1033 = -0.2e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1035 = _hc0[7]*_t1034;
  const double _t1036 = -0.1e1 / 0.216e3*_hc0[9]*_t11*_t2*_t4;
  const double _t1037 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t1038 = _hc0[6]*_t126;
  const double _t1040 = -0.1e1 / 0.36e2*_hc0[8]*_t11*_t2*_t4;
  const double _t1041 = _t128*_t150;
  const double _t1043 = _t148*_t414;
  const double _t1044 = _t414*_t415;
  const double _t1058 = _hc0[0]*_t84/pow(_t78, 0.6e1);
  const double _t1059 = _t1058*_t416;
  const double _t1060 = -0.3e1*_t1026*_t393 - 0.3e1*_t1041*_t410 - 0.3e1*_t1042*_t128 - _t1043*(-0.2e1*_t401 - 0.2e1*_t408) - 0.2e1*_t1044*_t410 + _t1057*_t151 - _t1059*(-0.5e1 / 0.2e1*_t139 - 0.5e1 / 0.2e1*_t146) + _t80*_t81*_t83*(-_hc0[1]*_t1032 - _t1029 + _t11*_t2*_t4*(_t1035 + _t1039*(_t1004 + _t1038) + _t114*(-_t1036 - _t1037*_t126) + _t377*_t387) - _t126*(_hc0[2]*_t387 + _t1003 + _t114*(-0.1e1 / 0.6e1*_t1038 - _t1040) + _t126*(_hc0[3]*_t126 + _t1006)) + _t2*_t4*_t88*(-0.4e1 / 0.9e1*_t1014 - _t1033) - 0.2e1*_t387*_t389);
  const double _t1061 = (0.7e1 / 0.9e1)*_t466;
  const double _t1063 = _t433*_t438;
  const double _t1064 = _t1063*_t431;
  const double _t1065 = _t163*_t440;
  const double _t1066 = _t163*_t439;
  const double _t1067 = _t1066*_t418;
  const double _t1068 = (0.1e1 / 0.3e1)*_t306;
  const double _t1069 = _t1068*_t160;
  const double _t1070 = _t383*_t443;
  const double _t1071 = _t1069*_t1070;
  const double _t1072 = _t438*_t448;
  const double _t1073 = _t1062*_t470;
  const double _t1074 = (0.7e1 / 0.9e1)*_t465;
  const double _t1075 = _t1074*_t476;
  const double _t1076 = _t1068*_t452;
  const double _t1077 = (0.35e2 / 0.27e2)*_t460;
  const double _t1078 = _t1077*_t12 + (0.1e1 / 0.6e1)*_t454*_t98 + (0.7e1 / 0.18e2)*_t458;
  const double _t1079 = _t431*_t596;
  const double _t1080 = _t19*_t45*_t796;
  const double _t1081 = _t431*_t433;
  const double _t1083 = _hc1[0]*_t12;
  const double _t1084 = _t1082*_t1083;
  const double _t1086 = _t1085*(_t154 * _t154 * _t154)/(_t86 * _t86 * _t86 * _t86);
  const double _t1087 = (0.1e1 / 0.2e1)*_t1086*_t306;
  const double _t1088 = _t1070*_t472;
  const double _t1089 = _t46*_t470;
  const double _t1090 = _t12*_t454;
  const double _t1091 = _t1090*_t89;
  const double _t1092 = _t1091*_t160*_t163;
  const double _t1093 = _t393*_t445;
  const double _t1094 = _t1070*_t1085;
  const double _t1095 = (0.7e1 / 0.6e1)*_t465;
  const double _t1096 = _hc1[4]*_t45*_t456;
  const double _t1097 = _t1096*_t473;
  const double _t1098 = _t1083*_t14*_t459;
  const double _t1099 = _t1098*_t476;
  const double _t1100 = -0.1e1 / 0.3e1*_hc0[4]*_t11*_t2*_t4;
  const double _t1101 = _t163*_t306;
  const double _t1102 = (0.1e1 / 0.4e1)*_t1101;
  const double _t1103 = _t1102*_t12*_t451;
  const double _t1105 = _t1101*_t432;
  const double _t1108 = _t1101*_t12;
  const double _t1112 = _t1082*_t1090*_t96 + (0.35e2 / 0.36e2)*_t1111*_t457 - 0.1e1 / 0.12e2*_t12*_t14*_t83*_t88*_t91*_t92*_t94*(-_hc1[4]*_t1027 - 0.2e1 / 0.27e2*_hc1[7]*_t171*_t336 + _t11*_t2*_t4*(-_hc1[7]*_t1034 - _hc1[9]*_t1109)) + (0.455e3 / 0.162e3)*_t12*_t177*_t940;
  const double _t1113 = 0.72e2*_t349;
  const double _t1116 = _t1115*_t361;
  const double _t1118 = _t1117*_t503;
  const double _t1120 = _t1119*_t344;
  const double _t1123 = _t1122*_t209;
  const double _t1124 = _t1122*_t328;
  const double _t1125 = _t186*_t624;
  const double _t1126 = _t487*_t488;
  const double _t1127 = _t147*_t489;
  const double _t1128 = (0.1e1 / 0.2e1)*_t421;
  const double _t1129 = (0.1e1 / (_t187 * _t187 * _t187));
  const double _t1130 = _t105*_t1129;
  const double _t1131 = _t1130*_t483;
  const double _t1134 = _t1133*_t637;
  const double _t1136 = _t119*_t502;
  const double _t1137 = _t1135*_t1136;
  const double _t1138 = _t208*_t344;
  const double _t1139 = _t1135*_t1138;
  const double _t1154 = _t58*_t630;
  const double _t1155 = _t1154*(_t1141 + _t1143 + _t1145 + _t1147 - _t1153 + 0.30e2*_t193*_t61);
  const double _t1156 = _t191*_t484;
  const double _t1157 = _t185*_t624;
  const double _t1158 = _t168*_t489;
  const double _t1159 = _t409*_t506;
  const double _t1160 = 0.3e1*_t186;
  const double _t1163 = _t1162*_t503;
  const double _t1164 = _t361*na;
  const double _t1165 = _t1122*_t1164;
  const double _t1166 = _t1122*_t644;
  const double _t1167 = _t190*_t305;
  const double _t1168 = _t1167*_t487;
  const double _t1169 = _t1119*_t516;
  const double _t1170 = _t208*_t217;
  const double _t1171 = _t1115*_t1170;
  const double _t1172 = _t366*_t69;
  const double _t1173 = _t1115*_t1172;
  const double _t1175 = _t1170*_t1174;
  const double _t1176 = _t1172*_t1174;
  const double _t1177 = _t516*_t69;
  const double _t1178 = _t1162*_t1177;
  const double _t1185 = _t214*_t216;
  const double _t1186 = _t1185*(_hc2[1]*_t1032 + _hc2[3]*(_t134 * _t134 * _t134) + _hc3[1]*(-_t1179 - _t997) + _hc3[3]*(_t133 * _t133 * _t133) + _t387*_t652 + _t513*_t653 + _t652*(-_t1182 - _t70) + _t653*(_t1184 + _t70));
  const double _t1189 = _t1135*_t1188*_t217;
  const double _t1190 = _t1135*_t208*_t516;
  const double _t1192 = (0.1e1 / 0.27e2)*_hc4[5];
  const double _t1193 = _t55*(_t114*((0.1e1 / 0.36e2)*_hc4[7]*_t114 + _t116*_t1192) + _t116*((0.4e1 / 0.81e2)*_hc4[2]*_t116 + _t114*_t1192) + _t343);
  const double _t1194 = _t1193*_t215;
  const double _t1195 = _t1191*_t1194;
  const double _t1196 = _t365*_t515;
  const double _t1197 = _t1191*_t1196;
  const double _t1199 = _t1198*_t208*_t366;
  const double _t1201 = _t1200*_t644;
  const double _t1202 = _t1200*_t328;
  const double _t1203 = -_hc4[6]*_t117 - _hc4[8]*_t115;
  const double _t1204 = _t214*_t56;
  const double _t1205 = _t1204*(-0.140e3 / 0.81e2*_hc4[1]*_t17*_t459 - _hc4[4]*_t1027 - _hc5[1]*_t1027 - _hc5[2]*_t336*_t831 - 0.1e1 / 0.36e2*_hc5[3]*_t61*_t776 - _t115*(_hc4[5]*_t342 + _hc4[7]*_t340 - _t115*(-_hc4[8]*_t117 - _hc4[9]*_t115) - _t117*_t1203) - _t117*(_hc4[2]*_t342 + _hc4[5]*_t340 - _t115*_t1203 - _t117*(-_hc4[3]*_t117 - _hc4[6]*_t115)) + (0.28e2 / 0.27e2)*_t13*_t14*_t15*_t176*_t334 + (0.4e1 / 0.9e1)*_t2*_t333*_t4*_t88);
  const double _t1206 = _t344*_t69;
  const double _t1207 = _t1162*_t1206;
  const double _t1208 = 0.96e2*_t110*_t203*_t213;
  const double _t1209 = _t1029 - _t1202 - _t1205 + _t1207 + _t1208;
  const double _t1225 = _hc6[3]*_t106;
  const double _t1226 = _hc6[1]*_t543;
  const double _t1227 = 0.3e1*_t221;
  const double _t1228 = _hc6[2]*_t545;
  const double _t1230 = _t1202 + _t1205 - _t1207 - _t1208;
  const double _t1231 = _t1113*na + _t1120*na - _t1124*na;
  const double _t1234 = _hc0[3]*_t251 + _t1006;
  const double _t1235 = _hc0[6]*_t251 + _t1004;
  const double _t1236 = -_t115*_t1235;
  const double _t1237 = _hc0[2]*_t375 + _t1003;
  const double _t1239 = _t1238*_t209;
  const double _t1240 = _t1007 - _t115*(_hc0[8]*_t251 + _t1008);
  const double _t1241 = _t1016*_t258;
  const double _t1242 = (0.1e1 / 0.4e1)*_t588;
  const double _t1245 = _hc0[5]*_t244;
  const double _t1246 = _t1012 - _t11*_t2*_t4*(_t1013 + (0.1e1 / 0.3e1)*_t1245);
  const double _t1247 = -0.2e1*_t563 - 0.2e1*_t565 - 0.2e1*_t568 - 0.2e1*_t581 + _t80*_t81*_t83*(-_hc0[1]*_t1244 - _t1246 - 0.2e1*_t560);
  const double _t1248 = (0.1e1 / 0.2e1)*_t153;
  const double _t1249 = (0.1e1 / 0.16e2)*_t1023;
  const double _t1250 = _t1249*_t268;
  const double _t1251 = _t12*_t891;
  const double _t1252 = _t1019 - _t1063*_t12*_t265 + _t1251;
  const double _t1253 = (0.1e1 / 0.64e2)*_t1023;
  const double _t1254 = (0.1e1 / 0.2e1)*_t582;
  const double _t1255 = (0.1e1 / 0.8e1)*_t268;
  const double _t1256 = _t1255*_t184;
  const double _t1257 = _t184*_t267;
  const double _t1258 = _t1016*_t1257;
  const double _t1259 = -_t114*_t557 + _t391;
  const double _t1260 = 0.2e1*_t1259 + 0.2e1*_t561;
  const double _t1262 = -0.1e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1263 = _hc0[6]*_t244;
  const double _t1264 = _t1004 + _t1263;
  const double _t1265 = _t1035 + _t114*(-_t1036 - _t1037*_t244);
  const double _t1266 = _hc0[3]*_t244 + _t1006;
  const double _t1267 = _t114*(-_t1040 - 0.1e1 / 0.6e1*_t1263);
  const double _t1269 = _t1268*_t128;
  const double _t1290 = -_t1026*_t562 - _t1041*_t1271 - _t1042*_t246 - _t1043*(-0.2e1*_t573 - 0.2e1*_t578) - _t1044*_t580 - _t1059*_t1272 - _t1260*_t393 - _t1269*_t1270 + _t1289*_t151 - _t410*_t564 - _t410*_t567 + _t80*_t81*_t83*(-_hc0[1]*_t1261 - _t1029 + _t11*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t109*_t7 + _t1039*_t1264 + _t1265) - _t126*(_t1237 + _t126*_t1266 + _t1267) + _t2*_t4*_t88*(-0.2e1 / 0.9e1*_t1014 - _t1262) + _t2*_t4*_t88*(-0.2e1 / 0.9e1*_t1245 - _t1262) - _t375*_t389 - _t387*_t559);
  const double _t1291 = _t268*_t429;
  const double _t1292 = _t267*_t423;
  const double _t1293 = _t616*_t792;
  const double _t1294 = _t1063*_t600;
  const double _t1295 = _t1066*_t582;
  const double _t1296 = _t438*_t603;
  const double _t1297 = _t450*_t613;
  const double _t1298 = _t1297*_t265;
  const double _t1299 = _t443*_t615;
  const double _t1300 = _t1069*_t1299;
  const double _t1301 = _t183*_t423;
  const double _t1302 = (0.1e1 / 0.6e1)*_t1091;
  const double _t1303 = (0.1e1 / 0.12e2)*_t1091;
  const double _t1304 = _t1096*_t606;
  const double _t1305 = _t1098*_t608;
  const double _t1306 = (0.1e1 / 0.2e1)*_t258;
  const double _t1307 = _t1086*_t306;
  const double _t1308 = -0.2e1*_t257 + _t80*_t81*_t83*(-_t1100 - 0.2e1*_t245);
  const double _t1309 = _t163*_t450*_t582;
  const double _t1310 = _t163*_t432*_t612;
  const double _t1311 = _t164*_t256;
  const double _t1312 = _t1106*_t450;
  const double _t1313 = _t470*_t596;
  const double _t1314 = _t12*_t433;
  const double _t1315 = -0.7e1 / 0.18e2*_hc1[0]*_t12*_t14*_t153*_t154*_t162*_t176*_t258*_t83*_t91*_t94 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t14*_t153*_t154*_t162*_t176*_t265*_t80*_t83*_t94 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t14*_t154*_t162*_t169*_t176*_t258*_t80*_t83*_t94 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t582*_t83*_t91*_t94 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t153*_t154*_t162*_t171*_t258*_t45*_t81*_t83*_t91 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t153*_t154*_t162*_t171*_t265*_t45*_t80*_t81*_t83 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t154*_t162*_t169*_t171*_t258*_t45*_t80*_t81*_t83 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t154*_t162*_t171*_t45*_t582*_t81*_t83*_t91 + _t1073*_t1299*_t472 + _t1074*_t1085*_t1299 + _t1112 + _t12*_t475*_t603 + _t1313*_t468*_t600 + _t1314*_t475*_t600 + _t445*_t474*_t562;
  const double _t1316 = 0.48e2*_t349;
  const double _t1317 = _t348*na;
  const double _t1318 = 0.24e2*_t1317;
  const double _t1319 = _t356*_t629;
  const double _t1320 = _t356*_t361;
  const double _t1321 = _t1206*_t356;
  const double _t1323 = _t1322*_t209;
  const double _t1325 = _t109*_t328;
  const double _t1326 = _t1324*_t1325;
  const double _t1327 = _t269*_t624;
  const double _t1329 = 0.2e1*_t259;
  const double _t1330 = -_t1128*_t587 + _t1329;
  const double _t1332 = _t1331*_t209;
  const double _t1334 = _t1333*_t275;
  const double _t1335 = _t1138*_t518;
  const double _t1341 = _t1154*(-_t1336 - _t1337 - _t1338 + _t1339 + _t1340 + 0.12e2*_t193*_t61 + 0.18e2*_t272*_t61);
  const double _t1342 = _t1136*_t630;
  const double _t1343 = _t273*_t344;
  const double _t1344 = _t1343*_t630;
  const double _t1345 = _t186*_t506;
  const double _t1347 = _t503*_t643;
  const double _t1349 = _t1348*_t216;
  const double _t1350 = _t1349*_t215;
  const double _t1351 = _t369*_t632;
  const double _t1353 = _t1164*_t1352;
  const double _t1354 = _t1322*_t644;
  const double _t1356 = _t1167*_t186;
  const double _t1357 = _t147*_t482;
  const double _t1358 = 0.2e1*_t191*_t625;
  const double _t1359 = _t516*_t639;
  const double _t1360 = _t1170*_t360;
  const double _t1361 = _t356*_t648;
  const double _t1362 = _t356*_t650;
  const double _t1363 = _t509*_t655;
  const double _t1364 = _t366*_t509;
  const double _t1366 = _t1172*_t1365;
  const double _t1367 = _t1170*_t369;
  const double _t1368 = _t370*_t658;
  const double _t1369 = _t1177*_t643;
  const double _t1370 = _t1188*_t278*_t630;
  const double _t1371 = _t273*_t516*_t630;
  const double _t1372 = _hc3[2]*_t247;
  const double _t1373 = _hc2[2]*_t244;
  const double _t1374 = _t1185*(_hc2[1]*_t1261 + _hc2[3]*_t244*_t511 + _hc3[1]*(-_t1179 - _t202) + _hc3[3]*_t247*_t514 + _t1244*_t652 - _t1244*_t653 + _t1372*_t513 + _t1373*_t387);
  const double _t1375 = _t1193*_t277;
  const double _t1376 = _t1375*_t214;
  const double _t1377 = _t1196*_t214;
  const double _t1379 = _t1378*_t217;
  const double _t1380 = _t519*_t655;
  const double _t1381 = _t366*_t519;
  const double _t1383 = _t1194*_t1382;
  const double _t1385 = _t1384*_t646;
  const double _t1386 = _t1331*_t644;
  const double _t1387 = _t119*_t1348;
  const double _t1388 = _t356*_t632;
  const double _t1389 = _t275*_t329;
  const double _t1390 = _t119*_t518*_t628;
  const double _t1391 = _t369*_t629;
  const double _t1392 = _t330*_t644;
  const double _t1393 = _t1322*_t646;
  const double _t1394 = _t509*_t658;
  const double _t1395 = _t369*_t648;
  const double _t1396 = _t369*_t650;
  const double _t1397 = _t370*_t655;
  const double _t1398 = _t366*_t751;
  const double _t1399 = _t519*_t658;
  const double _t1400 = _t1382*_t365*_t654;
  const double _t1401 = -_t1387 - _t1388 + _t1389 - _t1390 + _t1391 - _t1392 - _t1393 + _t1394 - _t1395 - _t1396 - _t1397 + _t1398 + _t1399 + _t1400 + _t353 + _t358 - _t362 + _t367;
  const double _t1414 = 0.2e1*_t548;
  const double _t1416 = _t1225*_t545;
  const double _t1418 = _hc6[2]*_t1417;
  const double _t1419 = 0.2e1*_t1418;
  const double _t1420 = _t1230 + _t1387 + _t1388 - _t1389 + _t1390 - _t1391 + _t1392 + _t1393 - _t1394 + _t1395 + _t1396 + _t1397 - _t1398 - _t1399 - _t1400 - _t353 - _t358 + _t362 - _t367;
  const double _t1421 = 0.16e2*_t328;
  const double _t1424 = _t360*_t629;
  const double _t1425 = _t364*_t655;
  const double _t1426 = _t1231 + _t1348*_t58 + _t1424*nb - _t1425*nb - _t217*_t751 + _t274*_t356 - _t278*_t509 - _t278*_t519 + _t551 - _t552 + 0.2e1*_t663 + 0.2e1*_t664 + 0.2e1*_t666 + 0.2e1*_t680 + 0.2e1*_t682;
  const double _t1427 = _hc0[2]*_t691 + _t1003 + _t1234*_t251 + _t1236;
  const double _t1428 = _hc0[1]*_t202;
  const double _t1429 = _hc0[1]*_t1000;
  const double _t1430 = _t1238*_t274;
  const double _t1431 = (0.1e1 / 0.4e1)*_t585;
  const double _t1432 = _t1021*_t1252;
  const double _t1433 = _t1259 + _t697;
  const double _t1434 = -_t1033 - 0.4e1 / 0.9e1*_t1245;
  const double _t1435 = (0.1e1 / 0.6e1)*_t1264*_t244 + _t1265 + _t377*_t694;
  const double _t1436 = _hc0[2]*_t694 + _t1003 + _t1266*_t244 + _t1267;
  const double _t1437 = _t1268*_t246;
  const double _t1439 = _t1058*_t1272;
  const double _t1452 = -_t1041*_t710 - _t1043*_t1438 - _t1260*_t562 - _t1269*_t256 - _t1270*_t1437 - _t1271*_t567 - _t1433*_t393 - _t1439*_t148*_t566 + _t1451*_t151 - _t580*_t698 + _t80*_t81*_t83*(_t1028 + _t114*_t1435 - _t1244*_t559 - _t126*_t1436 + _t1428 + _t1429 + _t1434*_t339);
  const double _t1453 = -_t732;
  const double _t1454 = _t472*_t722;
  const double _t1455 = _t265*_t562*_t92;
  const double _t1456 = _t265*_t724;
  const double _t1458 = _t163*_t451*_t609;
  const double _t1460 = 0.48e2*_t1317;
  const double _t1461 = _t1206*_t360;
  const double _t1462 = _t70*_t741;
  const double _t1463 = _t345*nb;
  const double _t1464 = _t274*_t330;
  const double _t1465 = _t1322*_t328;
  const double _t1467 = _t1325*_t1466;
  const double _t1468 = _t1328*_t488;
  const double _t1469 = _t191*_t736;
  const double _t1471 = _t1470*_t275*_t61;
  const double _t1472 = _t1333*_t637;
  const double _t1473 = _t1343*_t518;
  const double _t1474 = _t1154*(_t1336 + _t1337 + _t1338 - _t1339 + _t1340 + _t193*_t999);
  const double _t1475 = _t119*_t739;
  const double _t1476 = _t1475*_t630;
  const double _t1477 = _t1138*_t630;
  const double _t1478 = _t270*_t506;
  const double _t1479 = 0.2e1*_t1327;
  const double _t1480 = _t635*_t741;
  const double _t1481 = _t1349*_t277;
  const double _t1482 = _t361*_t369;
  const double _t1483 = _t1365*_t632;
  const double _t1485 = _t1130*_t1330;
  const double _t1486 = _t330*_t646;
  const double _t1487 = _t255*_t482;
  const double _t1488 = _t641*_t749;
  const double _t1489 = _t360*_t648;
  const double _t1490 = _t360*_t650;
  const double _t1491 = _t273*_t278;
  const double _t1492 = _t1491*_t356;
  const double _t1493 = _t658*_t69;
  const double _t1494 = _t1365*_t1493;
  const double _t1495 = _t1491*_t369;
  const double _t1496 = _t366*_t370;
  const double _t1497 = _t69*_t749;
  const double _t1498 = _t1497*_t643;
  const double _t1500 = _t1499*_t217*_t630;
  const double _t1501 = _t208*_t630*_t749;
  const double _t1502 = _t1185*(-_hc2[1]*_t1000 - _hc2[1]*_t202 + _hc2[3]*_t126*_t747 + _hc3[1]*_t1000 + _hc3[1]*_t202 + _hc3[3]*_t133*_t745 - _t1244*_t1372 + _t1244*_t1373 + _t652*_t694 + _t653*_t746);
  const double _t1503 = _t1194*_t214;
  const double _t1504 = _t365*_t748;
  const double _t1505 = _t1504*_t214;
  const double _t1506 = _t1378*_t278;
  const double _t1507 = _t655*_t751;
  const double _t1508 = _t658*_t751;
  const double _t1509 = _t1375*_t1382;
  const double _t1510 = _t1384*_t644;
  const double _t1511 = _t1331*_t646;
  const double _t1512 = _t1009*_t660 - _t115*(_hc0[5]*_t691 + _t1235*_t251 + _t1240) + _t1209;
  const double _t1521 = _hc6[2]*_t769;
  const double _t1522 = _t1225*_t769;
  const double _t1524 = _t632*na;
  const double _t1527 = (_t692 * _t692 * _t692);
  const double _t1528 = -0.4e1*_t256*_t564 - 0.2e1*_t711 - 0.2e1*_t712 + _t80*_t81*_t83*(-_t1246 - 0.2e1*_t695 - 0.2e1*_t696);
  const double _t1529 = _t1249*_t716;
  const double _t1540 = -0.3e1*_t1433*_t562 - 0.3e1*_t1437*_t256 - _t1438*_t256*_t414 - _t1439*_t256*_t566 + _t151*_t1539 - 0.3e1*_t564*_t710 - 0.2e1*_t567*_t710 + _t80*_t81*_t83*(-_hc0[1]*_t1530 - _t1029 + _t11*_t1435*_t2*_t4 + _t1434*_t2*_t4*_t88 - _t1436*_t244 - 0.2e1*_t559*_t694);
  const double _t1541 = (0.7e1 / 0.9e1)*_t728;
  const double _t1542 = _t1063*_t718;
  const double _t1543 = _t1066*_t693;
  const double _t1544 = _t1066*_t713;
  const double _t1545 = _t1069*_t722;
  const double _t1546 = _t1456*_t438;
  const double _t1547 = _t1074*_t608;
  const double _t1548 = _t1068*_t727;
  const double _t1549 = _t1102*_t12*_t1457;
  const double _t1550 = 0.72e2*_t1317;
  const double _t1552 = _t1551*_t632;
  const double _t1554 = _t1553*_t740;
  const double _t1555 = _t1206*_t1553;
  const double _t1557 = _t1556*_t274;
  const double _t1558 = _t1325*_t1470;
  const double _t1559 = _t270*_t624;
  const double _t1560 = _t1133*_t275;
  const double _t1561 = _t1135*_t1475;
  const double _t1562 = _t1135*_t1343;
  const double _t1563 = _t1154*(-_t1141 - _t1143 - _t1145 - _t1147 - _t1153 + 0.30e2*_t272*_t61);
  const double _t1564 = _t1161*_t741*na;
  const double _t1565 = _t1122*_t1524;
  const double _t1566 = _t1556*_t646;
  const double _t1567 = _t1497*_t1553;
  const double _t1568 = _t1491*_t1551;
  const double _t1569 = _t1493*_t1551;
  const double _t1570 = _t1174*_t1491;
  const double _t1571 = _t1174*_t1493;
  const double _t1572 = _t1162*_t1497;
  const double _t1573 = _t1185*(_hc2[1]*_t1530 + _hc2[3]*(_t251 * _t251 * _t251) + _hc3[1]*(_t1030*_t61 + _t997) + _hc3[3]*(_t247 * _t247 * _t247) + _t1372*_t746 + _t1372*(_t1184 - _t70) + _t1373*_t694 + _t1373*(_t109*_t1181 + _t70));
  const double _t1574 = _t1135*_t1499*_t278;
  const double _t1575 = _t1135*_t273*_t749;
  const double _t1576 = _t1191*_t1375;
  const double _t1577 = _t1191*_t1504;
  const double _t1578 = _t1198*_t273*_t658;
  const double _t1579 = _t1200*_t646;
  const double _t1583 = (0.1e1 / 0.48e2)*_t794;
  const double _t1584 = _t1011*_t802;
  const double _t1585 = _t1584*_t419;
  const double _t1586 = _t1584*_t427;
  const double _t1587 = _t1248*_t792;
  const double _t1588 = _t1017*_t793;
  const double _t1589 = _t1588*_t184;
  const double _t1590 = _t455*_t457;
  const double _t1591 = (0.7e1 / 0.36e2)*_t1590 + _t461 + _t97*((0.1e1 / 0.54e2)*_hc1[4]*_t339 + (0.1e1 / 0.432e3)*_hc1[7]*_t337);
  const double _t1592 = _t468*_t796;
  const double _t1593 = -_t1592*_t469 + _t1592*_t473 - _t467 + _t477;
  const double _t1594 = _t479*_t802;
  const double _t1595 = _t509*_t782;
  const double _t1596 = _t519*_t782;
  const double _t1597 = _t55*_t781;
  const double _t1598 = _t1382*_t215;
  const double _t1599 = _t1597*_t1598;
  const double _t1601 = _t1600*_t314;
  const double _t1602 = _t409*_t806;
  const double _t1603 = _t502*_t873;
  const double _t1604 = (0.1e1 / 0.24e2)*_t812;
  const double _t1605 = _t309*_t481;
  const double _t1606 = (0.1e1 / 0.24e2)*_t309;
  const double _t1607 = _t1129*_t78;
  const double _t1608 = _t1607*_t483;
  const double _t1609 = _t806*_t951;
  const double _t1610 = _t1609*_t487;
  const double _t1611 = _t815*nb;
  const double _t1612 = _t1611*_t854;
  const double _t1613 = _t515*_t814;
  const double _t1614 = _t1613*_t878;
  const double _t1615 = _t809*_t815;
  const double _t1616 = (0.2e1 / 0.3e1)*_t1615;
  const double _t1617 = _t45*_t778;
  const double _t1624 = _t1204*(-_t115*(-_hc4[6]*_t1621 - _hc4[8]*_t1623 - _t1619*_t777) - _t117*(-_hc4[2]*_t1620 - _hc4[3]*_t1621 - _hc4[6]*_t1623) + _t1617*_t774 - _t1620*_t334 + (0.7e1 / 0.27e2)*_t298 + (0.7e1 / 0.54e2)*_t929);
  const double _t1625 = _t370*_t782;
  const double _t1626 = _t297*_t939;
  const double _t1627 = _t56*nb;
  const double _t1628 = _t1627*_t69;
  const double _t1629 = _t1628*_t20;
  const double _t1630 = _t1626*_t1629;
  const double _t1631 = -_t1624 + _t1625 - _t1630;
  const double _t1632 = _t1627*_t839;
  const double _t1633 = _t786*_t789;
  const double _t1634 = _t1633*_t208;
  const double _t1635 = (0.4e1 / 0.3e1)*_t1634;
  const double _t1637 = _t1636*_t215;
  const double _t1638 = _t1637*_t839;
  const double _t1639 = _t1632 + _t1635 - _t1638;
  const double _t1645 = 0.2e1*_t826;
  const double _t1646 = _hc6[1]*_t522;
  const double _t1647 = _hc6[2]*_t221;
  const double _t1648 = _t1647*_t240;
  const double _t1649 = _t543*_t546;
  const double _t1650 = _t1624 - _t1625 + _t1630;
  const double _t1651 = -_t1632 - _t1635 + _t1638;
  const double _t1652 = _t364*_t782;
  const double _t1653 = _t1652*nb + _t841;
  const double _t1654 = _t1*(_hc6[0]*(-_t1125*_t804 + _t1157*_t804 - _t1357*_t1604 - _t1595 - _t1596 + _t1599 - _t1601 + (0.1e1 / 0.48e2)*_t1602 - _t1603 - _t1605*_t876 + _t1606*_t1608 + (0.1e1 / 0.48e2)*_t1610 + _t1612 + _t1614 + _t1616 + _t1631 + _t1639 + _t189*(_t1301*_t800 + _t1583*_t383 + _t1583*_t418 + (0.3e1 / 0.64e2)*_t1585 + (0.3e1 / 0.256e3)*_t1586 + _t1587*_t800 - 0.5e1 / 0.96e2*_t1589 - _t1594*_t801 - _t590*_t848 + _t591*_t799 + _t617*(_t1591 + _t1593 + _t435 - _t436 - _t437 - _t438*_t452 + _t444 + _t449)) + _t508*_t804) + _t1226*_t311 + _t1228*_t311 + _t1414*_t819 - _t1416*_t828 + _t1595 + _t1596 - _t1599 + _t1601 + _t1603 - _t1612 - _t1614 - _t1616 + _t1645*_t824 - _t1646*_t828 - _t1648*_t863 - _t1649*_t828 + _t1650 + _t1651 + _t241*(-_t1213*_t1644 - _t1641 - _t1642 - 0.5e1 / 0.18e2*_t1643) + _t681*_t861) + _t1653 + 0.2e1*_t820 + 0.2e1*_t821 + 0.2e1*_t825 + _t864;
  const double _t1655 = (0.1e1 / 0.24e2)*_t794;
  const double _t1656 = _t1062*_t844 + (0.7e1 / 0.9e1)*_t179;
  const double _t1657 = _t1062*_t796;
  const double _t1658 = _t1077 + (0.7e1 / 0.18e2)*_t1590 + _t97*(_hc1[4]*_t1034 + _hc1[7]*_t1109);
  const double _t1659 = _t509*_t834;
  const double _t1660 = _t519*_t834;
  const double _t1661 = _t55*_t833;
  const double _t1662 = _t1598*_t1661;
  const double _t1663 = (0.4e1 / 0.3e1)*_t299;
  const double _t1664 = _t1600*_t1663;
  const double _t1665 = _t1627*_t787;
  const double _t1666 = (0.8e1 / 0.3e1)*_t1665;
  const double _t1667 = _t213*_t314;
  const double _t1668 = _t1667*_t502;
  const double _t1669 = _t159*_t186;
  const double _t1670 = _t161*_t308;
  const double _t1671 = _t159*_t1670;
  const double _t1672 = (0.8e1 / 0.3e1)*_t1634;
  const double _t1673 = _t1611*_t838;
  const double _t1674 = (0.8e1 / 0.3e1)*_t787;
  const double _t1675 = _t1637*_t1674;
  const double _t1677 = _t1613*_t1676;
  const double _t1678 = (0.4e1 / 0.3e1)*_t1615;
  const double _t1683 = _t1204*(-_t115*(-_hc4[6]*_t1681 - _hc4[8]*_t1682 - _t1679*_t777) - _t117*(-_hc4[2]*_t1680 - _hc4[3]*_t1681 - _hc4[6]*_t1682) + _t1617*_t831 - _t1680*_t334 + _t297*_t341 + (0.7e1 / 0.27e2)*_t929);
  const double _t1684 = _t370*_t834;
  const double _t1685 = _t56*na;
  const double _t1686 = _t1685*_t69;
  const double _t1687 = _t1180*_t1626*_t1686;
  const double _t1688 = -_t1683 + _t1684 - _t1687;
  const double _t1693 = _t1683 - _t1684 + _t1687;
  const double _t1694 = _t299*nb;
  const double _t1695 = _t364*_t834;
  const double _t1696 = -_t1674*_t789 + _t1695*nb;
  const double _t1697 = _t586*_t792;
  const double _t1698 = _t589*_t792;
  const double _t1699 = _t1241*_t793;
  const double _t1700 = _t1699*_t184;
  const double _t1701 = _t1588*_t268;
  const double _t1702 = _t1011*_t268*_t803;
  const double _t1703 = _t1257*_t1584;
  const double _t1704 = _t616*_t802;
  const double _t1705 = _t783*nb;
  const double _t1706 = -_t870;
  const double _t1707 = _t630*_t782;
  const double _t1708 = _t1707*_t273;
  const double _t1709 = _t1707*_t208;
  const double _t1710 = _t1597*_t214;
  const double _t1711 = _t1710*_t215;
  const double _t1712 = _t1710*_t277;
  const double _t1714 = _t1713*_t808;
  const double _t1716 = _t1694*_t1715;
  const double _t1717 = _t579*_t806;
  const double _t1718 = _t1685*_t788;
  const double _t1719 = (0.2e1 / 0.3e1)*_t1665;
  const double _t1720 = _t628*_t873;
  const double _t1721 = _t482*_t622;
  const double _t1722 = _t309*_t618;
  const double _t1723 = _t1633*_t273;
  const double _t1724 = (0.2e1 / 0.3e1)*_t1723;
  const double _t1725 = (0.2e1 / 0.3e1)*_t1634;
  const double _t1726 = _t1607*_t625;
  const double _t1727 = _t815*na;
  const double _t1728 = _t1727*_t300;
  const double _t1729 = _t877*nb;
  const double _t1730 = _t1729*_t300;
  const double _t1731 = _t1355*_t1609;
  const double _t1732 = _t1637*_t788;
  const double _t1733 = _t1636*_t277;
  const double _t1734 = _t1733*_t788;
  const double _t1735 = _t1715*_t816;
  const double _t1736 = _t809*_t877;
  const double _t1737 = (0.1e1 / 0.3e1)*_t1736;
  const double _t1738 = _t654*_t814;
  const double _t1739 = _t1738*_t878;
  const double _t1740 = _hc6[1]*_t679;
  const double _t1742 = _hc6[2]*_t311;
  const double _t1743 = _hc6[1]*_t662;
  const double _t1744 = _hc6[2]*_t281;
  const double _t1745 = _t1744*_t240;
  const double _t1746 = _t1647*_t292;
  const double _t1747 = _t546*_t679;
  const double _t1748 = _t1225*_t1417;
  const double _t1749 = _t1*(_hc6[0]*(_t1125*_t1706 + _t1327*_t804 - _t1487*_t813 - _t1606*_t1726 + _t1631 - _t1705 - _t1708 - _t1709 + _t1711 + _t1712 - _t1714 - _t1716 + (0.1e1 / 0.48e2)*_t1717 + _t1718 + _t1719 - _t1720 - 0.1e1 / 0.48e2*_t1721*_t309 - _t1722*_t876 + _t1724 + _t1725 + _t1728 + _t1730 + (0.1e1 / 0.48e2)*_t1731 - _t1732 - _t1734 + _t1735 + _t1737 + _t1739 + _t189*(-_t1291*_t800 + _t1292*_t800 + _t1583*_t582 + _t1583*_t615 + _t1697*_t800 + _t1698*_t868 - 0.5e1 / 0.192e3*_t1700 - 0.5e1 / 0.192e3*_t1701 + (0.3e1 / 0.256e3)*_t1702 - 0.3e1 / 0.64e2*_t1703 - _t1704*_t801 - _t590*_t868 + _t591*_t867 + _t617*(_t1591 - _t161*_t610 - _t166*_t258 - _t469*_t797 + _t473*_t797 + _t476*_t594 - _t592 + _t594*_t608 - _t595 - _t597*_t797 + _t601 - _t602 + _t604 + _t606*_t797 - _t611*_t613 + _t614*_t615)) - _t301 + _t507*_t870 + _t623*_t804 - _t784) + _t1417*_t1742 + _t1650 + _t1705 + _t1708 + _t1709 - _t1711 - _t1712 + _t1714 + _t1716 - _t1718 - _t1719 + _t1720 - _t1724 - _t1725 - _t1728 - _t1730 + _t1732 + _t1734 - _t1735 - _t1737 - _t1739 + _t1740*_t311 - _t1743*_t828 - _t1745*_t828 - _t1746*_t828 - _t1747*_t828 - _t1748*_t828 + _t241*(-_t1404*_t1644 - _t1641 + (0.20e2 / 0.27e2)*_t171*_t235*_t236*_t50*_t51 + (0.20e2 / 0.27e2)*_t171*_t236*_t290*_t50*_t51 - 0.5e1 / 0.18e2*_t1741) + _t301 + _t548*_t880 + _t665*_t819 + _t681*_t884 + _t784 + _t824*_t886 + _t824*_t888 + _t826*_t884) + _t1653 + _t829 + _t889;
  const double _t1750 = _t265*_t438;
  const double _t1751 = -_t1592*_t597 + _t1592*_t606 - _t729 + _t730;
  const double _t1752 = _t835*nb;
  const double _t1753 = -_t894;
  const double _t1754 = _t630*_t834;
  const double _t1755 = _t1754*_t273;
  const double _t1756 = _t1754*_t208;
  const double _t1757 = _t1661*_t214;
  const double _t1758 = _t1757*_t215;
  const double _t1759 = _t1757*_t277;
  const double _t1760 = _t1713*_t314;
  const double _t1761 = _t896*nb;
  const double _t1762 = _t1667*_t628;
  const double _t1763 = _t1727*_t854;
  const double _t1764 = _t1729*_t854;
  const double _t1766 = _t1765*_t816;
  const double _t1767 = (0.2e1 / 0.3e1)*_t1736;
  const double _t1768 = _t1676*_t1738;
  const double _t1769 = _t1685*_t839;
  const double _t1770 = (0.4e1 / 0.3e1)*_t1723;
  const double _t1771 = _t1733*_t839;
  const double _t1772 = _t1769 + _t1770 - _t1771;
  const double _t1774 = -_t1769 - _t1770 + _t1771;
  const double _t1775 = _t1584*_t714;
  const double _t1776 = _t1584*_t716;
  const double _t1777 = _t1306*_t792;
  const double _t1778 = _t1699*_t268;
  const double _t1779 = _t268*_t423;
  const double _t1780 = _t732*_t802;
  const double _t1781 = _t751*_t782;
  const double _t1782 = _t1382*_t277;
  const double _t1783 = _t1597*_t1782;
  const double _t1784 = _t896*na;
  const double _t1785 = _t709*_t806;
  const double _t1786 = _t739*_t873;
  const double _t1787 = _t309*_t734;
  const double _t1788 = _t1607*_t735;
  const double _t1789 = _t1484*_t1609;
  const double _t1790 = _t898*na;
  const double _t1791 = _t748*_t814;
  const double _t1792 = _t1791*_t878;
  const double _t1793 = _t213*_t877;
  const double _t1794 = _t1765*_t1793;
  const double _t1795 = _hc6[1]*_t767;
  const double _t1797 = 0.2e1*_t886;
  const double _t1798 = _hc6[1]*_t753;
  const double _t1799 = _t1744*_t292;
  const double _t1800 = _t546*_t767;
  const double _t1801 = _t1*(_hc6[0]*(_t1327*_t870 - 0.1e1 / 0.24e2*_t1487*_t875 + _t1559*_t1706 + _t1606*_t1788 + _t1631 - _t1652 + _t1772 - _t1781 + _t1783 - _t1784 + (0.1e1 / 0.48e2)*_t1785 - _t1786 - _t1787*_t876 + (0.1e1 / 0.48e2)*_t1789 + _t1790 + _t1792 + _t1794 + _t189*(-_t1291*_t893 + _t1292*_t868 + _t1583*_t693 + _t1583*_t713 + (0.3e1 / 0.64e2)*_t1775 + (0.3e1 / 0.256e3)*_t1776 + _t1777*_t868 - 0.5e1 / 0.96e2*_t1778 + _t1779*_t867 - _t1780*_t801 + _t617*(_t1591 - _t1750*_t726 + _t1751 + _t719 - _t720 - _t721 + _t723 + _t725)) + _t743*_t870) + _t1521*_t311 - _t1522*_t828 + _t1650 + _t1652 + _t1774 + _t1781 - _t1783 + _t1784 + _t1786 - _t1790 - _t1792 - _t1794 + _t1795*_t311 + _t1797*_t884 - _t1798*_t828 - _t1799*_t863 - _t1800*_t828 + _t241*(-_t1515*_t1644 - _t1641 - _t1773 - 0.5e1 / 0.18e2*_t1796) + _t771*_t880 + _t888*_t903) + _t1653 + 0.2e1*_t881 + 0.2e1*_t882 + 0.2e1*_t885 + _t905;
  const double _t1802 = _t751*_t834;
  const double _t1803 = _t1661*_t1782;
  const double _t1804 = _t1663*_t273;
  const double _t1805 = _t1804*na;
  const double _t1806 = _t1674*_t1685;
  const double _t1807 = _t1667*_t739;
  const double _t1808 = (0.8e1 / 0.3e1)*_t1723;
  const double _t1810 = _t1809*_t877;
  const double _t1811 = _t1674*_t1733;
  const double _t1812 = _t1676*_t1791;
  const double _t1813 = (0.4e1 / 0.3e1)*_t1793*_t273;
  const double _t1816 = _t1814*_t826;
  const double _t1831 = _t1814*_t886;
  const double _t1837 = _t149*_t162*_t1835*_t1836*_t953;
  const double _t1838 = _t1017*_t1837;
  const double _t1839 = _t802*_t849;
  const double _t1840 = _t1839*_t800;
  const double _t1841 = _t1628*_t931;
  const double _t1842 = (0.1e1 / 0.6e1)*_t1628;
  const double _t1843 = _t1842*_t936;
  const double _t1844 = _t208*_t789;
  const double _t1845 = _t1844*_t931;
  const double _t1846 = _t309*_t853;
  const double _t1847 = _t1846*_t804;
  const double _t1848 = (0.1e1 / 0.6e1)*_t1844;
  const double _t1849 = _t1848*_t936;
  const double _t1850 = _t1129*_t949*_t956;
  const double _t1851 = _t91*_t950*_t955;
  const double _t1852 = (0.5e1 / 0.768e3)*_t159;
  const double _t1853 = _t188*_t93;
  const double _t1854 = _t147*_t1853;
  const double _t1855 = _t1854*_t955;
  const double _t1856 = _t1637*_t69;
  const double _t1857 = (0.1e1 / 0.6e1)*_t1856;
  const double _t1858 = _t1857*_t936;
  const double _t1859 = _t1856*_t931;
  const double _t1860 = _t1669*_t482;
  const double _t1861 = _hc4[3]*_t103;
  const double _t1862 = _t1861*_t203*_t295;
  const double _t1863 = _t773*_t928;
  const double _t1864 = _hc4[6]*_t14*_t45*_t61*_t928/(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1865 = _t1204*((0.1e1 / 0.18e2)*_hc4[1]*_t14*_t15*_t88*_t934 + (0.1e1 / 0.48e2)*_hc4[5]*_t18*_t45*_t776*_t934 - 0.1e1 / 0.36e2*_t171*_t1863 - 0.1e1 / 0.72e2*_t1862 - 0.1e1 / 0.288e3*_t1864);
  const double _t1866 = _t459*_t935;
  const double _t1867 = _t1866*_t964;
  const double _t1868 = _t1110*_t1863;
  const double _t1869 = _t1868*_t937;
  const double _t1870 = -_t1865 - _t1867 + _t1869;
  const double _t1871 = 0.2e1*_t946;
  const double _t1874 = _t1225*_t240;
  const double _t1875 = _t1865 + _t1867 - _t1869;
  const double _t1876 = _hc6[1]*_t863;
  const double _t1877 = _t1742*_t863;
  const double _t1878 = _t546*_t863;
  const double _t1879 = -_t1876*_t819 - _t1877*_t240 - _t1878*_t824;
  const double _t1880 = _t1*(_hc6[0]*(-_t1841 + _t1843 - _t1845 - _t1847 + _t1849 + _t1850*(-0.1e1 / 0.384e3*_t156 + (0.1e1 / 0.1536e4)*_t158*_t159*_t184*_t86) + _t1851*(-0.1e1 / 0.512e3*_t139 - 0.1e1 / 0.512e3*_t146) - _t1852*_t1855 - _t1858 + _t1859 + (0.5e1 / 0.768e3)*_t1860*_t958 + _t1870 + _t189*((0.15e2 / 0.1024e4)*_t1011*_t149*_t159*_t1835*_t1836*_t184*_t455*_t50*_t92*_t952 - 0.5e1 / 0.768e3*_t1838 - _t1840)) + _t1647*_t1873 + _t1841 - _t1843 + _t1845 - _t1849 + _t1858 - _t1859 + _t1871*_t824 + _t1873*_t1874 + _t1875 + _t1879 + _t548*_t960) + _t961;
  const double _t1881 = _t802*_t848;
  const double _t1882 = _t309*_t876;
  const double _t1883 = (0.5e1 / 0.384e3)*_t159;
  const double _t1884 = _t1627*_t300;
  const double _t1885 = (0.1e1 / 0.3e1)*_t1844;
  const double _t1887 = _t1886*_t215;
  const double _t1888 = (0.2e1 / 0.3e1)*_t932;
  const double _t1889 = _t1204*((0.1e1 / 0.9e1)*_hc4[1]*_t14*_t15*_t88*_t934 + (0.1e1 / 0.24e2)*_hc4[5]*_t18*_t45*_t776*_t934 - 0.1e1 / 0.36e2*_t1862 - 0.1e1 / 0.144e3*_t1864 - _t775*_t928) + _t1866*_t1888 - _t1868*_t964;
  const double _t1890 = _t1842*_t930 + _t1848*_t930 - _t1857*_t930 - _t1884*_t936 - _t1885*_t936 + _t1887*_t936 + _t1889;
  const double _t1891 = _hc6[1]*_t857;
  const double _t1892 = _t1647*_t1872;
  const double _t1893 = _hc6[2]*_t317;
  const double _t1894 = _t1893*_t240;
  const double _t1895 = _t546*_t861;
  const double _t1896 = _t1872*_t1874;
  const double _t1897 = _hc6[0]*_t967 + (0.25e2 / 0.162e3)*_t945 + _t948 + _t963 - _t965 - _t970;
  const double _t1898 = _t1*(_hc6[0]*(_t103*_t188*_t79*_t82*((0.15e2 / 0.512e3)*_t1011*_t149*_t159*_t1835*_t1836*_t184*_t455*_t50*_t92*_t952 - 0.5e1 / 0.384e3*_t1838 - _t1840 - _t1881*_t801) + _t1129*_t420*_t455*_t50*_t83*_t941*_t949*_t951*_t952*(-0.1e1 / 0.192e3*_t156 + (0.1e1 / 0.768e3)*_t158*_t159*_t184*_t86) + (0.5e1 / 0.384e3)*_t159*_t186*_t420*_t455*_t482*_t50*_t83*_t92*_t941*_t951*_t952 - _t1847 - _t1855*_t1883 - _t1882*_t850 - _t1890 + _t420*_t455*_t482*_t50*_t83*_t91*_t941*_t949*_t952*(-0.1e1 / 0.256e3*_t139 - 0.1e1 / 0.256e3*_t146)) + _t1879 + _t1890 - _t1891*_t828 + (0.25e2 / 0.162e3)*_t1892 - _t1894*_t828 - _t1895*_t828 + (0.25e2 / 0.162e3)*_t1896 + _t548*_t967 + _t824*_t968 + _t861*_t946) + _t1897;
  const double _t1899 = (0.5e1 / 0.48e2)*_t420;
  const double _t1900 = _t1884*_t930;
  const double _t1901 = _t1628*_t973;
  const double _t1902 = _t1885*_t930;
  const double _t1903 = _t1671*_t811;
  const double _t1904 = _t1844*_t973;
  const double _t1905 = _t801*_t954;
  const double _t1906 = _t159*_t1905;
  const double _t1907 = _t1856*_t973;
  const double _t1908 = _t1887*_t930;
  const double _t1909 = _t1905*_t951;
  const double _t1910 = _t1204*((0.2e1 / 0.9e1)*_hc4[1]*_t14*_t15*_t88*_t934 + (0.1e1 / 0.12e2)*_hc4[5]*_t18*_t45*_t776*_t934 - 0.1e1 / 0.18e2*_t1862 - 0.1e1 / 0.72e2*_t1864 - _t832*_t928);
  const double _t1911 = _t1866*_t789*_t838;
  const double _t1912 = _t1868*_t1888;
  const double _t1913 = -_t1910 - _t1911 + _t1912;
  const double _t1914 = 0.2e1*_t968;
  const double _t1915 = _t1910 + _t1911 - _t1912;
  const double _t1916 = _t1241*_t1837;
  const double _t1917 = _t1839*_t868;
  const double _t1918 = _t1686*_t931;
  const double _t1919 = (0.1e1 / 0.6e1)*_t1686;
  const double _t1920 = _t1919*_t936;
  const double _t1921 = _t273*_t789;
  const double _t1922 = _t1921*_t931;
  const double _t1923 = _t1846*_t870;
  const double _t1924 = (0.1e1 / 0.6e1)*_t1921;
  const double _t1925 = _t1924*_t936;
  const double _t1926 = _t1853*_t255;
  const double _t1927 = _t1926*_t955;
  const double _t1928 = _t1733*_t69;
  const double _t1929 = (0.1e1 / 0.6e1)*_t1928;
  const double _t1930 = _t1929*_t936;
  const double _t1931 = _t1928*_t931;
  const double _t1932 = _t270*_t482;
  const double _t1933 = _t1225*_t292;
  const double _t1934 = -_t1876*_t880 - _t1877*_t292 - _t1878*_t884;
  const double _t1935 = _t1*(_hc6[0]*(_t1850*((0.1e1 / 0.1536e4)*_t158*_t159*_t268*_t86 - 0.1e1 / 0.384e3*_t259) + _t1851*(-0.1e1 / 0.512e3*_t250 - 0.1e1 / 0.512e3*_t254) - _t1852*_t1927 + _t1852*_t1932*_t958 + _t1870 + _t189*((0.15e2 / 0.1024e4)*_t1011*_t149*_t159*_t1835*_t1836*_t268*_t455*_t50*_t92*_t952 - 0.5e1 / 0.768e3*_t1916 - _t1917) - _t1918 + _t1920 - _t1922 - _t1923 + _t1925 - _t1930 + _t1931) + _t1744*_t1873 + _t1871*_t884 + _t1873*_t1933 + _t1875 + _t1918 - _t1920 + _t1922 - _t1925 + _t1930 - _t1931 + _t1934 + _t665*_t960) + _t961;
  const double _t1936 = _t802*_t893;
  const double _t1937 = _t1685*_t300;
  const double _t1938 = _t1715*_t789;
  const double _t1939 = _t1886*_t277;
  const double _t1940 = _t1889 + _t1919*_t930 + _t1924*_t930 - _t1929*_t930 - _t1937*_t936 - _t1938*_t936 + _t1939*_t936;
  const double _t1941 = _hc6[1]*_t900;
  const double _t1942 = _t1744*_t1872;
  const double _t1943 = _t1893*_t292;
  const double _t1944 = _t546*_t903;
  const double _t1945 = _t1872*_t1933;
  const double _t1946 = _t1*(_hc6[0]*(_t103*_t188*_t79*_t82*((0.15e2 / 0.512e3)*_t1011*_t149*_t159*_t1835*_t1836*_t268*_t455*_t50*_t92*_t952 - 0.5e1 / 0.384e3*_t1916 - _t1917 - _t1936*_t801) + _t1129*_t420*_t455*_t50*_t83*_t941*_t949*_t951*_t952*((0.1e1 / 0.768e3)*_t158*_t159*_t268*_t86 - 0.1e1 / 0.192e3*_t259) + (0.5e1 / 0.384e3)*_t159*_t270*_t420*_t455*_t482*_t50*_t83*_t92*_t941*_t951*_t952 - _t1882*_t894 - _t1883*_t1927 - _t1923 - _t1940 + _t420*_t455*_t482*_t50*_t83*_t91*_t941*_t949*_t952*(-0.1e1 / 0.256e3*_t250 - 0.1e1 / 0.256e3*_t254)) + _t1934 + _t1940 - _t1941*_t828 + (0.25e2 / 0.162e3)*_t1942 - _t1943*_t828 - _t1944*_t828 + (0.25e2 / 0.162e3)*_t1945 + _t665*_t967 + _t884*_t968 + _t903*_t946) + _t1897;
  const double _t1947 = _t1937*_t930;
  const double _t1948 = _t1686*_t973;
  const double _t1949 = _t1938*_t930;
  const double _t1950 = _t1921*_t973;
  const double _t1951 = _t1928*_t973;
  const double _t1952 = _t1939*_t930;
  const double _t1953 = _t546*_t824;
  const double _t1954 = _t546*_t828;
  const double _t1955 = _t1874*_t943;
  const double _t1956 = _t1955*_t979;
  const double _t1957 = _t1742*_t240;
  const double _t1958 = _t1647*_t943;
  const double _t1959 = _t1958*_t979;
  const double _t1960 = _hc6[1]*_t819;
  const double _t1961 = _t1*(_t1953*_t323 - _t1954*_t912 - _t1956*_t911 + _t1957*_t323 - _t1959*_t911 + _t1960*_t323 + _t912*_t946) + _t980;
  const double _t1962 = _t1*(_t1953*_t326 - _t1954*_t916 - _t1956*_t915 + _t1957*_t326 - _t1959*_t915 + _t1960*_t326 + _t916*_t946) + _t983;
  const double _t1963 = _t1955*_t985;
  const double _t1964 = _t1958*_t985;
  const double _t1965 = _t546*_t884;
  const double _t1966 = _t1933*_t943;
  const double _t1967 = _t1966*_t979;
  const double _t1968 = _t1742*_t292;
  const double _t1969 = _t1744*_t943;
  const double _t1970 = _t1969*_t979;
  const double _t1971 = _hc6[1]*_t880;
  const double _t1972 = _t1*(-_t1954*_t921 + _t1965*_t323 - _t1967*_t911 + _t1968*_t323 - _t1970*_t911 + _t1971*_t323 + _t921*_t946) + _t980;
  const double _t1973 = _t1*(-_t1954*_t925 + _t1965*_t326 - _t1967*_t915 + _t1968*_t326 - _t1970*_t915 + _t1971*_t326 + _t925*_t946) + _t983;
  const double _t1974 = _t1966*_t985;
  const double _t1975 = _t1969*_t985;
  const double _t1976 = _t546*_t912;
  const double _t1977 = _t546*_t916;
  const double _t1980 = _t1958*_t988;
  const double _t1981 = _t546*_t921;
  const double _t1982 = _t546*_t925;
  const double _t1983 = _t1861*_t63*_t932;
  const double _t1984 = (0.1e1 / 0.48e2)*_t1983*_t934;
  const double _t1985 = _t929*_t932/(_t12 * _t12);
  const double _t1986 = (0.1e1 / 0.8e1)*_t1985;
  const double _t1987 = _t176*_t296/pow(_t12, 0.5e1 / 0.2e1);
  const double _t1988 = _t1987*_t932;
  const double _t1989 = (0.1e1 / 0.4e1)*_t1988;
  const double _t1990 = _t1225*_t531/(M_PI * M_PI * M_PI * M_PI);
  const double _t1991 = _t1990*_t65;
  const double _t1992 = _t1742*_t1872;
  const double _t1993 = _hc6[1]*_t303;
  const double _t1994 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1011*_t1835*_t204*_t80;
  const double _t1995 = _t1129*(_t159 * _t159 * _t159)*_t1994;
  const double _t1996 = _t162*_t188*_t1994;
  const double _t1997 = _t1994*_t92*_t950;
  const double _t1998 = _t1*(_hc6[0]*(-_t1984 + _t1986 - _t1989 + (0.1e1 / 0.6144e4)*_t1995 + _t1996*((0.15e2 / 0.4096e4)*_t100 + 0.15e2 / 0.4096e4) + (0.5e1 / 0.4096e4)*_t1997) + _t1984 - _t1986 + _t1989 - 0.125e3 / 0.1944e4*_t1991 + (0.25e2 / 0.108e3)*_t1992 - 0.5e1 / 0.6e1*_t1993*_t960);
  const double _t1999 = _t1983*_t934;
  const double _t2000 = (0.1e1 / 0.24e2)*_t1999;
  const double _t2001 = (0.1e1 / 0.4e1)*_t1985;
  const double _t2002 = (0.1e1 / 0.2e1)*_t1988;
  const double _t2003 = (0.25e2 / 0.81e2)*_t1992;
  const double _t2004 = _t1*(_hc6[0]*((0.1e1 / 0.3072e4)*_t1995 + _t1996*((0.15e2 / 0.2048e4)*_t100 + 0.15e2 / 0.2048e4) + (0.5e1 / 0.2048e4)*_t1997 - _t2000 + _t2001 - _t2002) + _t1873*_t1893 - _t1876*_t960 - _t1876*_t967 - 0.125e3 / 0.972e3*_t1991 + _t2000 - _t2001 + _t2002 + _t2003);
  const double _t2005 = (0.1e1 / 0.12e2)*_t1999;
  const double _t2006 = (0.1e1 / 0.2e1)*_t1985;
  const double _t2007 = _t1872*_t1893;
  const double _t2008 = _hc6[1]*_t975;
  const double _t2009 = _hc6[1]*_t967;
  const double _t2010 = _t1*(_hc6[0]*(-_t1988 + (0.1e1 / 0.1536e4)*_t1995 + _t1996*((0.15e2 / 0.1024e4)*_t100 + 0.15e2 / 0.1024e4) + (0.5e1 / 0.1024e4)*_t1997 - _t2005 + _t2006) - _t1692*_t2009 + _t1988 - 0.125e3 / 0.486e3*_t1991 + _t2003 + _t2005 - _t2006 + (0.25e2 / 0.81e2)*_t2007 - _t2008*_t828);
  const double _t2011 = (0.1e1 / 0.6e1)*_t1999;
  const double _t2012 = _t1629*_t1987;
  const double _t2013 = _t1990*_t911;
  const double _t2016 = _t1742*_t943;
  const double _t2017 = _t2016*_t985;
  const double _t2018 = -_t2017*_t911;
  const double _t2019 = _hc6[1]*_t960;
  const double _t2020 = _t1*(_t2013*_t2015 + _t2018 + _t2019*_t323);
  const double _t2021 = _t1990*_t915;
  const double _t2022 = -_t2017*_t915;
  const double _t2023 = _t1*(_t2015*_t2021 + _t2019*_t326 + _t2022);
  const double _t2025 = _t1893*_t943;
  const double _t2026 = _t2025*_t979;
  const double _t2027 = _t1*(_t2009*_t323 + _t2013*_t2024 + _t2018 - _t2026*_t911);
  const double _t2028 = _t1*(_t2009*_t326 + _t2021*_t2024 + _t2022 - _t2026*_t915);
  const double _t2030 = _t2025*_t911;
  const double _t2033 = _t1990*_t2032;
  const double _t2034 = (0.125e3 / 0.486e3)*_t2033;
  const double _t2035 = _t1*(_t2016*_t990 - _t2034*_t989);
  const double _t2036 = _t2013*_t2032*_t915;
  const double _t2037 = _t1*(_t1979*_t2016 - 0.125e3 / 0.486e3*_t2036);
  const double _t2038 = _t1*(_t2016*_t995 - _t2034*_t994);
  const double _t2039 = (0.125e3 / 0.243e3)*_t2033;
  const double _t2040 = (0.250e3 / 0.243e3)*_t1*_t1990;
  const double d3F_dna3 = _t1*(_hc6[0]*(_hc0[1]*_t1002 + _t1009*_t381 + _t1057*_t192 - _t1113 - _t1116 - _t1118 - _t1120 + _t1123 + _t1124 + _t1125*_t480 + _t1126*((0.1e1 / 0.2e1)*_t139 + (0.1e1 / 0.2e1)*_t146) + _t1127*_t430 - _t1131*(-_t1128*_t583 + 0.2e1*_t156) - _t1134 - _t1137 - _t1139 - _t115*(_hc0[5]*_t376 + _t1005*_t134 + _t1007 - _t115*(_hc0[8]*_t134 + _t1008)) - _t1155 - 0.3e1*_t1156*_t147 + 0.2e1*_t1157*_t481 + 0.2e1*_t1158*_t409 + _t1159*_t1160 + _t1160*_t1168 + _t1163 + _t1165 - _t1166 + _t1169 + _t1171 + _t1173 - _t1175 - _t1176 - _t1178 + _t1186 + _t1189 + _t1190 + _t1195 + _t1197 + _t1199 + _t1201 + _t1209 + _t134*(_hc0[2]*_t376 + _t1003 - _t1005*_t115 + _t134*(_hc0[3]*_t134 + _t1006)) + _t189*(-_t1010*_t155 + (0.1e1 / 0.64e2)*_t1011*_t159*(_t426 * _t426 * _t426)*_t86 - _t1015*_t156 - 0.3e1 / 0.4e1*_t1017*_t419 - 0.3e1 / 0.16e2*_t1017*_t427 - _t1020*_t1022 - _t1020*_t1025 - _t1025*_t183 - _t1060*_t155 + (0.3e1 / 0.4e1)*_t153*_t154*_t158*_t159*_t479 + (0.3e1 / 0.4e1)*_t154*_t158*_t159*_t184*_t383 + (0.3e1 / 0.4e1)*_t154*_t158*_t159*_t184*_t418 - _t156*_t418 + (0.1e1 / 0.4e1)*_t158*_t159*_t86*((0.1e1 / 0.6e1)*_hc1[0]*_t1010*_t12*_t14*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t1015*_t12*_t14*_t153*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t148*_t149*_t431*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t148*_t169*_t412*_t415*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t149*_t169*_t410*_t83*_t88*_t92*_t94 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t153*_t154*_t162*_t169*_t176*_t80*_t83*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t153*_t418*_t441*_t442*_t83*_t88*_t91*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t383*_t83*_t91*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t418*_t83*_t91*_t94 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t14*_t169*_t383*_t441*_t442*_t80*_t83*_t88*_t94 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t14*_t169*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t383*_t441*_t442*_t83*_t88*_t91*_t94*(-0.2e1*_t152 + _t80*_t81*_t83*(-_t1100 - 0.2e1*_t127)) + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t80*_t83*_t88*_t92*_t94*(-_t1050 - _t1056) + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t153*_t154*_t162*_t169*_t171*_t45*_t80*_t81*_t83 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t154*_t162*_t171*_t383*_t45*_t81*_t83*_t91 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t154*_t162*_t171*_t418*_t45*_t81*_t83*_t91 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t169*_t45*_t455*_t80*_t81*_t83*_t92 - _t1010*_t1087 - _t1010*_t425 - _t1015*_t167 - _t1060*_t425 - _t1079*_t1080 - _t1080*_t1093 - _t1081*_t1084 - _t1084*_t448 - _t1088*_t1089 - _t1092*_t589 - _t1094*_t1095 - 0.7e1 / 0.12e2*_t1097 - 0.35e2 / 0.18e2*_t1099 - _t1103*_t383 - _t1103*_t418 - _t1104*_t1105*_t589 - _t1107*_t1108*_t589 - _t1112 + (0.1e1 / 0.4e1)*_t12*_t14*_t169*_t454*_t80*_t83*_t88*_t92*_t94 - _t167*_t418) + (0.1e1 / 0.2e1)*_t159*_t183*_t420*_t479*_t86 - 0.1e1 / 0.4e1*_t159*_t184*_t420*_t479*_t86 - _t479*_t590 - _t590*(-_t1061*_t12 - _t1062*_t471 + _t1064*_t12 - _t1065*_t12 - _t1067*_t12 + _t1071*_t12 + _t1072*_t12 + _t1073*_t473 + _t1075*_t12 - _t1076*_t12 + _t1078)) + 0.2e1*_t376*_t379 + 0.3e1*_t481*_t507) + _t1113 + _t1116 + _t1118 + _t1120 - _t1123 - _t1124 + _t1134 + _t1137 + _t1139 + _t1155 - _t1163 - _t1165 + _t1166 - _t1169 - _t1171 - _t1173 + _t1175 + _t1176 + _t1178 - _t1186 - _t1189 - _t1190 - _t1195 - _t1197 - _t1199 - _t1201 + _t1225*(_t240 * _t240 * _t240) + _t1226*_t1227 + _t1227*_t1228 + _t1230 + _t241*(_t1210*_t1211 + _t1211*_t1213 + _t1212*_t1214*_t529 + _t1223*(-0.3e1*_t229 - 0.3e1*_t233) + (0.20e2 / 0.3e1)*_t238*_t542 + _t291*(-_t1217 - _t1220) + _t534*(-0.2e1*_t526 - 0.2e1*_t528) + _t54*(_t1224 + _t46*(_t1217*_t33 + _t1220*_t44 - 0.5e1*_t224*_t526*ta + (0.40e2 / 0.3e1)*_t229*_t536*ta - 0.440e3 / 0.27e2*_t31*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na))))) + 0.3e1*_t522*_t548 + _t543*_t681 + _t681*(_t1210*_t1214 + _t1213*_t1214 + _t1229*_t542 + (0.80e2 / 0.9e1)*_t524)) - _t111*_t1121 + _t1115*_t209 + _t1115*_t328 - _t1115*_t644 + _t1116*na + _t1118*na - _t1123*na + _t1166*na - _t1169*na - _t1171*na - _t1173*na + _t1231 + 0.3e1*_t523 + 0.3e1*_t544 + 0.3e1*_t547 + 0.6e1*_t549;
  const double d3F_dna2_dnb = _t1*(_hc6[0]*(_hc0[1]*_t1233 - _t1125*_t618 + _t1126*_t1328 + _t1127*_t599 - _t1131*_t1330 - _t115*(_hc0[5]*_t375 + _t1235*_t134 + _t1240) - _t1156*_t255 + _t1157*_t618 + _t1158*_t579 + _t1159*_t270 + _t1168*_t270 + _t1209 - _t1239 + _t1289*_t192 - _t1316 - _t1318 - _t1319 - _t1320 - _t1321 + _t1323 + _t1326 + _t1327*_t481 - _t1332 - _t1334 - _t1335 + _t134*(_t1234*_t134 + _t1236 + _t1237) - _t1341 - _t1342 - _t1344 + _t1345*_t1346 + _t1347 + _t1350 + _t1351 + _t1353 - _t1354 + 0.2e1*_t1355*_t1356 + _t1357*_t1358 + _t1359 + _t1360 + _t1361 + _t1362 + _t1363 + _t1364 - _t1366 - _t1367 - _t1368 - _t1369 + _t1370 + _t1371 + _t1374 + _t1376 + _t1377 + _t1379 + _t1380 + _t1381 + _t1383 + _t1385 + _t1386 + _t1401 + _t189*(-_t1016*_t419*_t586 - _t1017*_t1256 - _t1022*_t1252 - _t1024*_t1241 - _t1025*_t1252 + _t1242*_t383 + _t1242*_t418 - _t1247*_t156 + _t1248*_t1258 + _t1248*_t1293 + _t1248*_t258*_t585 + _t1250*_t419 + _t1253*_t268*_t427 + _t1254*_t585 - _t1290*_t155 - _t1291*_t479 + _t1292*_t479 + _t1301*_t616 - _t259*_t383 - _t259*_t418 + _t479*_t586*_t792 - _t590*(-_t1018*_t258 + _t1078 + _t12*_t1294 - _t12*_t1295 + _t12*_t1296 + _t12*_t1300 - _t1298 - _t450*_t610 + _t478 + _t731) - _t591*_t616 + _t617*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1247*_t14*_t153*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1308*_t14*_t383*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t148*_t149*_t600*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t148*_t169*_t412*_t566*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t149*_t169*_t580*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t149*_t256*_t431*_t83*_t88*_t92*_t94 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t153*_t154*_t162*_t169*_t176*_t80*_t83*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t153*_t169*_t258*_t441*_t442*_t80*_t83*_t88*_t94 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t383*_t83*_t91*_t94 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t418*_t83*_t91*_t94 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t169*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t258*_t383*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t258*_t418*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t265*_t383*_t441*_t442*_t80*_t83*_t88*_t94 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t14*_t265*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t80*_t83*_t88*_t92*_t94*(-_t1280 - _t1288) + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t153*_t154*_t162*_t169*_t171*_t45*_t80*_t81*_t83 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t154*_t162*_t171*_t383*_t45*_t81*_t83*_t91 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t154*_t162*_t171*_t418*_t45*_t81*_t83*_t91 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t169*_t45*_t455*_t80*_t81*_t83*_t92 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t265*_t45*_t455*_t80*_t81*_t83*_t92 - _t1079*_t605 - _t1081*_t607 - _t1088*_t474 - _t1093*_t605 - _t1094*_t475 - 0.7e1 / 0.18e2*_t1097 - 0.35e2 / 0.27e2*_t1099 - _t1104*_t161*_t726 - _t1107*_t260*_t609 + (0.1e1 / 0.6e1)*_t12*_t14*_t169*_t454*_t80*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_t12*_t14*_t265*_t454*_t80*_t83*_t88*_t92*_t94 - _t1247*_t167 - _t1290*_t425 - _t1297*_t600 - _t1302*_t476 - _t1303*_t608 - 0.7e1 / 0.36e2*_t1304 - 0.35e2 / 0.54e2*_t1305 - _t1306*_t1307*_t383 - _t1309*_t451 - _t1310*_t383 - _t1310*_t418 - _t1311*_t1312 - _t1315 - _t258*_t453 - _t263*_t383 - _t263*_t418 - _t448*_t607)) + _t331 + _t340*_t381 + _t340*_t660 - _t346 + _t375*_t379 + _t376*_t556 + _t409*_t626 + _t481*_t623 - _t504 + _t508*_t618) + _t1226*_t281 + _t1228*_t281 + _t1239 + _t1316 + _t1318 + _t1319 + _t1320 + _t1321 - _t1323 - _t1326 + _t1332 + _t1334 + _t1335 + _t1341 + _t1342 + _t1344 - _t1347 - _t1350 - _t1351 - _t1353 + _t1354 - _t1359 - _t1360 - _t1361 - _t1362 - _t1363 - _t1364 + _t1366 + _t1367 + _t1368 + _t1369 - _t1370 - _t1371 - _t1374 - _t1376 - _t1377 - _t1379 - _t1380 - _t1381 - _t1383 - _t1385 - _t1386 + _t1414*_t662 + _t1415*_t826 + _t1416*_t292 + _t1419*_t221 + _t1420 + _t241*(_t1210*_t669 + _t1213*_t669 + _t1223*_t1406 + _t1402*_t1404 + _t1402*_t1405 + _t1407*_t238 + _t291*(-_t1410 - _t1413) + _t529*_t759 + _t530*_t533*_t673 + _t534*(-0.2e1*_t671 - 0.2e1*_t672) + _t54*(_t1224 + _t46*(_t1410*_t33 + _t1413*_t44 - _t284*_t528*tb + _t288*_t537*ta - _t539*_t671*ta)) + _t542*_t668) - _t331 + _t346 + _t504 + _t522*_t665 + _t543*_t888 + _t681*(_t1214*_t1404 + _t1214*_t1405 + _t1229*_t678 + _t1402*_t667 + _t238*_t755)) - _t111*_t1324 + _t1114*_t1421 + _t1164*_t1422 - _t1172*_t1423 - _t1365*_t209 + _t1365*_t644 + _t1426 + _t550 + _t690;
  const double d3F_dna_dnb2 = _t1*(_hc6[0]*(_t1125*_t733 + _t1127*_t717 + 0.2e1*_t1167*_t264*_t622 + _t1244*_t556 + _t134*_t1427 + _t1345*_t709 + _t1346*_t1478 + _t1346*_t626 + _t1355*_t1468 + _t1356*_t1484 + _t1358*_t1487 + _t1401 - _t1424 + _t1425 - _t1428 - _t1429 - _t1430 + _t1451*_t192 - _t1460 - _t1461 - _t1462 - _t1463 + _t1464 + _t1465 + _t1467 - _t1469*_t147 - _t1471 - _t1472 - _t1473 - _t1474 - _t1476 - _t1477 + _t1479*_t618 + _t1480 + _t1481 + _t1482 + _t1483 + _t1485*_t625 - _t1486 + _t1488 + _t1489 + _t1490 + _t1492 - _t1494 - _t1495 - _t1496 - _t1498 + _t1500 + _t1501 + _t1502 + _t1503 + _t1505 + _t1506 + _t1507 + _t1508 + _t1509 + _t1510 + _t1511 + _t1512 + _t189*(-_t1016*_t589*_t714 - 0.1e1 / 0.16e2*_t1017*_t716 - _t1241*_t1256 + _t1248*_t258*_t588 + _t1249*_t184*_t714 - _t1250*_t1252*_t184 + _t1253*_t184*_t716 + _t1254*_t588 - _t1255*_t428*_t616 + _t1257*_t1432 + _t1258*_t1306 + _t1293*_t1306 - _t1329*_t582 + _t1431*_t693 + _t1431*_t713 - _t1452*_t155 + _t1453*_t591 - _t156*_t693 - _t156*_t713 + (0.1e1 / 0.2e1)*_t267*_t428*_t616 + _t589*_t732*_t792 - _t590*_t732 + _t617*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1308*_t14*_t153*_t258*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t149*_t169*_t710*_t83*_t88*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t256*_t600*_t83*_t88*_t92*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t153*_t258*_t265*_t441*_t442*_t80*_t83*_t88*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t153*_t441*_t442*_t693*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t153*_t441*_t442*_t713*_t83*_t88*_t91*_t94 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t258*_t265*_t80*_t83*_t94 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t693*_t83*_t91*_t94 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t713*_t83*_t91*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t169*_t256*_t412*_t566*_t83*_t88*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t169*_t441*_t442*_t693*_t80*_t83*_t88*_t94 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t14*_t169*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t14*_t258*_t441*_t442*_t582*_t83*_t88*_t91*_t94 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t14*_t265*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t80*_t83*_t88*_t92*_t94*(-_t1445 - _t1450) + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t154*_t162*_t171*_t258*_t265*_t45*_t80*_t81*_t83 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t154*_t162*_t171*_t45*_t693*_t81*_t83*_t91 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t154*_t162*_t171*_t45*_t713*_t81*_t83*_t91 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t169*_t45*_t455*_t80*_t81*_t83*_t92 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t265*_t45*_t455*_t80*_t81*_t83*_t92 - _t1085*_t475*_t722 - 0.7e1 / 0.36e2*_t1097 - 0.35e2 / 0.54e2*_t1099 + (0.1e1 / 0.12e2)*_t12*_t14*_t169*_t454*_t80*_t83*_t88*_t92*_t94 + (0.1e1 / 0.6e1)*_t12*_t14*_t265*_t454*_t80*_t83*_t88*_t92*_t94 - _t1248*_t1307*_t693 - _t1251*_t582 - _t1298*_t258 - _t1302*_t608 - _t1303*_t476 - 0.7e1 / 0.18e2*_t1304 - 0.35e2 / 0.27e2*_t1305 - _t1309*_t1457 - _t1311*_t446*_t612 - _t1312*_t256*_t260 - _t1313*_t170*_t718 - _t1314*_t594*_t718 - _t1315 - _t1452*_t425 - _t1454*_t474 - _t1455*_t605 - _t1456*_t607 - _t1458*_t693 - _t1458*_t713 - _t1459*_t165*_t432 - _t167*_t693 - _t167*_t713 - _t450*_t600*_t726)) - _t350 + _t507*_t734 + _t618*_t743 - _t685 + _t687) + _t1415*_t886 + _t1415*_t888 + _t1419*_t281 + _t1420 + _t1424 - _t1425 + _t1430 + _t1460 + _t1461 + _t1462 + _t1463 - _t1464 - _t1465 - _t1467 + _t1471 + _t1472 + _t1473 + _t1474 + _t1476 + _t1477 - _t1480 - _t1481 - _t1482 - _t1483 + _t1486 - _t1488 - _t1489 - _t1490 - _t1492 + _t1494 + _t1495 + _t1496 + _t1498 - _t1500 - _t1501 - _t1502 - _t1503 - _t1505 - _t1506 - _t1507 - _t1508 - _t1509 - _t1510 - _t1511 + _t1521*_t221 + _t1522*_t240 + _t241*(_t1222*_t1517 + _t1404*_t755 + _t1405*_t755 + _t1407*_t667 + _t1513*_t1514 + _t1514*_t1515 + _t1516*_t534 + _t1518*_t673 + (0.20e2 / 0.9e1)*_t238*_t766 + _t291*(-_t1519 - _t1520) + _t54*(_t1224 + _t46*(_t1519*_t33 + _t1520*_t44 - _t225*_t756*ta + _t233*_t761*tb - _t672*_t763*tb))) + _t350 + _t548*_t753 + _t662*_t771 + _t681*_t767 + _t685 - _t687 + _t767*_t826) - _t109*_t1466*_t275 - _t111*_t1466 + _t1365*_t646 + _t1421*_t1523 + _t1422*_t1524 - _t1423*_t1493 + _t1426 + _t372 + _t772;
  const double d3F_dnb3 = _t1*(_hc6[0]*(_hc0[1]*_t1526 + 0.3e1*_t1167*_t1484*_t270 + _t1427*_t251 + _t1468*_t1484 - 0.3e1*_t1469*_t255 + 0.3e1*_t1478*_t709 + _t1479*_t734 - _t1485*_t735 + _t1512 + _t1539*_t192 - _t1550 - _t1552 - _t1554 - _t1555 + _t1557 + _t1558 + _t1559*_t733 - _t1560 - _t1561 - _t1562 - _t1563 + _t1564 + _t1565 - _t1566 + _t1567 + _t1568 + _t1569 - _t1570 - _t1571 - _t1572 + _t1573 + _t1574 + _t1575 + _t1576 + _t1577 + _t1578 + _t1579 + _t189*((0.1e1 / 0.64e2)*_t1011*_t159*(_t715 * _t715 * _t715)*_t86 - 0.3e1 / 0.4e1*_t1241*_t714 - 0.3e1 / 0.16e2*_t1241*_t716 - _t1252*_t1529 - _t1291*_t732 - _t1291*(-_t1062*_t598 + _t1073*_t606 + _t1078 - _t12*_t1541 + _t12*_t1542 - _t12*_t1543 - _t12*_t1544 + _t12*_t1545 + _t12*_t1546 + _t12*_t1547 - _t12*_t1548) - _t1432*_t714 + (0.1e1 / 0.4e1)*_t1453*_t159*_t268*_t420*_t86 - _t1527*_t155 - _t1528*_t259 - _t1529*_t267 + (0.3e1 / 0.4e1)*_t154*_t158*_t159*_t258*_t732 + (0.3e1 / 0.4e1)*_t154*_t158*_t159*_t268*_t693 + (0.3e1 / 0.4e1)*_t154*_t158*_t159*_t268*_t713 - _t1540*_t155 + (0.1e1 / 0.4e1)*_t158*_t159*_t86*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1308*_t14*_t441*_t442*_t693*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t149*_t256*_t718*_t83*_t88*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t149*_t265*_t710*_t83*_t88*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t1527*_t441*_t442*_t83*_t88*_t91*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t1528*_t258*_t441*_t442*_t83*_t88*_t91*_t94 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t258*_t265*_t80*_t83*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t693*_t83*_t91*_t94 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t154*_t162*_t176*_t713*_t83*_t91*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t256*_t265*_t412*_t566*_t83*_t88*_t92*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t14*_t258*_t441*_t442*_t713*_t83*_t88*_t91*_t94 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t14*_t265*_t441*_t442*_t693*_t80*_t83*_t88*_t94 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t14*_t265*_t459*_t80*_t83*_t92*_t94 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t14*_t80*_t83*_t88*_t92*_t94*(-_t1534 - _t1538) + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t154*_t162*_t171*_t258*_t265*_t45*_t80*_t81*_t83 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t154*_t162*_t171*_t45*_t693*_t81*_t83*_t91 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t154*_t162*_t171*_t45*_t713*_t81*_t83*_t91 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t265*_t45*_t455*_t80*_t81*_t83*_t92 - _t1080*_t1455 - _t1080*_t596*_t718 - _t1084*_t1456 - _t1084*_t433*_t718 - _t1085*_t1095*_t722 - _t1087*_t1527 - _t1089*_t1454 - _t1092*_t586 - _t1105*_t1459*_t586 - _t1108*_t256*_t265*_t446*_t586 - _t1112 + (0.1e1 / 0.4e1)*_t12*_t14*_t265*_t454*_t80*_t83*_t88*_t92*_t94 - 0.7e1 / 0.12e2*_t1304 - 0.35e2 / 0.18e2*_t1305 - _t1527*_t425 - _t1528*_t263 - _t1540*_t425 - _t1549*_t693 - _t1549*_t713 - _t263*_t713) + (0.1e1 / 0.2e1)*_t159*_t267*_t420*_t732*_t86 - _t259*_t713) + _t255*_t489*_t717 + 0.2e1*_t556*_t691 + 0.3e1*_t623*_t734 + 0.2e1*_t626*_t709) + _t1225*(_t292 * _t292 * _t292) + _t1230 + 0.3e1*_t1521*_t281 + _t1550 + _t1552 + _t1554 + _t1555 - _t1557 - _t1558 + _t1560 + _t1561 + _t1562 + _t1563 - _t1564 - _t1565 + _t1566 - _t1567 - _t1568 - _t1569 + _t1570 + _t1571 + _t1572 - _t1573 - _t1574 - _t1575 - _t1576 - _t1577 - _t1578 - _t1579 + _t241*(_t1221*_t1517*_t290 + _t1513*_t1580 + _t1515*_t1580 + _t1516*_t290*_t533 + _t1518*_t758 + _t291*(-_t1581 - _t1582) + _t54*(_t1224 + _t46*(_t1581*_t33 + _t1582*_t44 - 0.5e1*_t283*_t757*tb + (0.40e2 / 0.3e1)*_t286*_t760*tb - 0.440e3 / 0.27e2*_t42*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t667*_t766) + 0.3e1*_t665*_t753 + 0.3e1*_t767*_t886 + _t767*_t888 + _t888*(_t1214*_t1513 + _t1214*_t1515 + _t1229*_t766 + (0.80e2 / 0.9e1)*_t289*_t667)) - _t111*_t1470 + _t1115*_t1524 + _t1135*_t740 + _t1174*_t646 - _t1191*_t749 - _t1198*_t1491 - _t1198*_t1493 + _t1231 + _t1551*_t274 + _t1551*_t328 - _t1551*_t646 - _t1556*_t275 + 0.6e1*_t281*_t665 + 0.3e1*_t754 + 0.3e1*_t768 + 0.3e1*_t770;
  const double d3F_dna2_dgaa = _t1654;
  const double d3F_dna2_dgab = _t1*(_hc6[0]*(-_t1125*_t850 + _t1157*_t850 - _t1357*_t1669*_t1670 + (0.1e1 / 0.24e2)*_t1602 - _t1605*_t853 + _t1608*_t1671 + (0.1e1 / 0.24e2)*_t1610 - _t1659 - _t1660 + _t1662 - _t1664 + _t1666 - _t1668 + _t1672 + _t1673 - _t1675 + _t1677 + _t1678 + _t1688 + _t189*(_t1301*_t848 + (0.3e1 / 0.32e2)*_t1585 + (0.3e1 / 0.128e3)*_t1586 + _t1587*_t848 - 0.5e1 / 0.48e2*_t1589 - _t1594*_t849 + _t1655*_t383 + _t1655*_t418 - _t590*((0.1e1 / 0.3e1)*_hc1[0]*_t14*_t169*_t80*_t83*_t88*_t92*_t94 - _t1068*_t476 - _t1656) + _t591*_t847 + _t617*(-_t1061 + _t1064 - _t1065 - _t1067 + _t1071 + _t1072 + _t1075 - _t1076 - _t1657*_t469 + _t1657*_t473 + _t1658)) + _t508*_t850) + _t1226*_t317 + _t1228*_t317 + _t1414*_t857 - _t1416*_t863 + _t1645*_t861 - _t1646*_t863 - _t1648*_t1692 - _t1649*_t863 + _t1659 + _t1660 - _t1662 + _t1664 - _t1666 + _t1668 - _t1672 - _t1673 + _t1675 - _t1677 - _t1678 + _t1693 + _t241*(-_t1212*_t1690 - 0.5e1 / 0.9e1*_t1643 - _t1689 + (0.80e2 / 0.27e2)*_t171*_t235*_t236*_t50*_t51) + _t681*(-_t1691 - 0.10e2 / 0.9e1*_t823)) + _t1663*_t809 - _t1692*_t681 + _t1694*_t838 + _t1696 - _t816*_t838 - 0.10e2 / 0.9e1*_t827 + 0.2e1*_t858 + 0.2e1*_t859 + 0.2e1*_t862;
  const double d3F_dna2_dgbb = _t1654;
  const double d3F_dna_dnb_dgaa = _t1749;
  const double d3F_dna_dnb_dgab = _t1*(_hc6[0]*(_t1125*_t1753 + _t1327*_t850 - _t1487*_t1604 - _t1606*_t1721 + _t1639 - _t1671*_t1726 + _t1688 + (0.1e1 / 0.24e2)*_t1717 - _t1722*_t853 + (0.1e1 / 0.24e2)*_t1731 - _t1752 - _t1755 - _t1756 + _t1758 + _t1759 - _t1760 - _t1761 - _t1762 + _t1763 + _t1764 + _t1766 + _t1767 + _t1768 + _t1772 + _t189*(-_t1291*_t848 + _t1292*_t848 + _t1655*_t582 + _t1655*_t615 + _t1697*_t848 + _t1698*_t893 - 0.5e1 / 0.96e2*_t1700 - 0.5e1 / 0.96e2*_t1701 + (0.3e1 / 0.128e3)*_t1702 - 0.3e1 / 0.32e2*_t1703 - _t1704*_t849 - _t590*_t893 + _t591*_t892 + _t617*(_t1294 - _t1295 + _t1296 + _t1300 + _t1593 + _t1658 - _t1750*_t613 + _t1751 - _t258*_t843 - _t438*_t610)) - _t315 + _t507*_t894 + _t623*_t850 - _t836) + _t1418*_t317 + _t1651 + _t1693 + _t1740*_t317 - _t1743*_t863 - _t1745*_t863 - _t1746*_t863 - _t1747*_t863 - _t1748*_t863 + _t1752 + _t1755 + _t1756 - _t1758 - _t1759 + _t1760 + _t1761 + _t1762 - _t1763 - _t1764 - _t1766 - _t1767 - _t1768 + _t1774 + _t241*(-_t1403*_t1690 - _t1642 - _t1689 - 0.5e1 / 0.9e1*_t1741 - _t1773) + _t315 + _t548*_t900 + _t665*_t857 + _t681*_t903 + _t826*_t903 + _t836 + _t861*_t886 + _t861*_t888) + _t1696 + _t865 + _t906;
  const double d3F_dna_dnb_dgbb = _t1749;
  const double d3F_dnb2_dgaa = _t1801;
  const double d3F_dnb2_dgab = _t1*(_hc6[0]*(_t1327*_t894 - _t1487*_t1671*_t270 + _t1559*_t1753 + _t1671*_t1788 + _t1688 - _t1695 + (0.1e1 / 0.24e2)*_t1785 - _t1787*_t853 + (0.1e1 / 0.24e2)*_t1789 - _t1802 + _t1803 - _t1805 + _t1806 - _t1807 + _t1808 + _t1810 - _t1811 + _t1812 + _t1813 + _t189*(-_t1291*((0.1e1 / 0.3e1)*_hc1[0]*_t14*_t265*_t80*_t83*_t88*_t92*_t94 - _t1069*_t260 - _t1656) + _t1292*_t893 + _t1655*_t693 + _t1655*_t713 + (0.3e1 / 0.32e2)*_t1775 + (0.3e1 / 0.128e3)*_t1776 + _t1777*_t893 - 0.5e1 / 0.48e2*_t1778 + _t1779*_t892 - _t1780*_t849 + _t617*(-_t1541 + _t1542 - _t1543 - _t1544 + _t1545 + _t1546 + _t1547 - _t1548 - _t1657*_t597 + _t1657*_t606 + _t1658)) + _t743*_t894) + _t1521*_t317 - _t1522*_t863 - _t1692*_t1799 + _t1693 + _t1695 + _t1795*_t317 + _t1797*_t903 - _t1798*_t863 - _t1800*_t863 + _t1802 - _t1803 + _t1805 - _t1806 + _t1807 - _t1808 - _t1810 + _t1811 - _t1812 - _t1813 + _t241*(-_t1403*_t18*_t919 - _t1689 + (0.80e2 / 0.27e2)*_t171*_t236*_t290*_t50*_t51 - 0.5e1 / 0.9e1*_t1796) + _t771*_t900 + _t888*(-_t1691 - 0.10e2 / 0.9e1*_t883)) - _t1692*_t888 + _t1696 - _t1793*_t838 + _t1804*_t213 + _t1809*_t299 - 0.10e2 / 0.9e1*_t887 + 0.2e1*_t901 + 0.2e1*_t902 + 0.2e1*_t904;
  const double d3F_dnb2_dgbb = _t1801;
  const double d3F_dna2_dta = _t1*(_t1416*_t323 + _t1645*_t912 + _t1646*_t323 + _t1648*_t1815 + _t1649*_t323 + _t241*(_t1817*_t1819 + _t1818*_t1820 + _t1823*_t911 + _t321*(_t538 - _t540 + _t541)) + _t681*(_t1814*_t907 + _t1817*_t1818)) + _t1815*_t681 + _t1816*_t911 + 0.2e1*_t913;
  const double d3F_dna2_dtb = _t1*(_t1416*_t326 + _t1645*_t916 + _t1646*_t326 + _t1648*_t1824 + _t1649*_t326 + _t241*(_t1817*_t1825*_t908 + _t1820*_t1826 + _t1823*_t915 + _t325*_t528) + _t681*(_t1814*_t1825 + _t1817*_t1826)) + _t1816*_t915 + _t1824*_t681 + 0.2e1*_t917;
  const double d3F_dna_dnb_dta = _t1*(_t1743*_t323 + _t1745*_t323 + _t1746*_t323 + _t1747*_t323 + _t1748*_t323 + _t241*(_t1818*_t1829 + _t1819*_t919 + _t1827*_t910 + _t1828*_t911 + _t321*(-_t674 + _t676)) + _t681*_t921 + _t826*_t921 + _t886*_t912 + _t888*_t912) + _t914 + _t923;
  const double d3F_dna_dnb_dtb = _t1*(_t1743*_t326 + _t1745*_t326 + _t1746*_t326 + _t1747*_t326 + _t1748*_t326 + _t241*(_t1825*_t920 + _t1826*_t1829 + _t1828*_t915 + _t1830*_t909 + _t321*(-_t675 + _t677)) + _t681*_t925 + _t826*_t925 + _t886*_t916 + _t888*_t916) + _t918 + _t927;
  const double d3F_dnb2_dta = _t1*(_t1522*_t323 + _t1797*_t921 + _t1798*_t323 + _t1799*_t1815 + _t1800*_t323 + _t241*(_t1818*_t1833 + _t1827*_t1832*_t908 + _t1834*_t911 + _t322*_t756) + _t888*(_t1814*_t1827 + _t1818*_t1832)) + _t1815*_t888 + _t1831*_t911 + 0.2e1*_t922;
  const double d3F_dnb2_dtb = _t1*(_t1522*_t326 + _t1797*_t925 + _t1798*_t326 + _t1799*_t1824 + _t1800*_t326 + _t241*(_t1826*_t1833 + _t1830*_t1832 + _t1834*_t915 + _t321*(_t762 - _t764 + _t765)) + _t888*(_t1814*_t924 + _t1826*_t1832)) + _t1824*_t888 + _t1831*_t915 + 0.2e1*_t926;
  const double d3F_dna_dgaa2 = _t1880;
  const double d3F_dna_dgaa_dgab = _t1898;
  const double d3F_dna_dgaa_dgbb = _t1880;
  const double d3F_dna_dgab2 = _t1*(_hc6[0]*(_t1850*(-0.1e1 / 0.96e2*_t156 + (0.1e1 / 0.384e3)*_t158*_t159*_t184*_t86) + _t1851*(-0.1e1 / 0.128e3*_t139 - 0.1e1 / 0.128e3*_t146) - _t1854*_t1906 + _t1860*_t1909*_t92 + _t189*((0.15e2 / 0.256e3)*_t1011*_t149*_t159*_t1835*_t1836*_t184*_t455*_t50*_t92*_t952 - 0.5e1 / 0.192e3*_t1838 - _t1881*_t1899) - _t1900 + _t1901 - _t1902 - _t1903*_t850 + _t1904 - _t1907 + _t1908 + _t1913) - _t1692*_t1891 - _t1692*_t1894 - _t1692*_t1895 + (0.25e2 / 0.81e2)*_t1892 + (0.25e2 / 0.81e2)*_t1896 + _t1900 - _t1901 + _t1902 - _t1904 + _t1907 - _t1908 + _t1914*_t861 + _t1915 + _t548*_t975) + _t976;
  const double d3F_dna_dgab_dgbb = _t1898;
  const double d3F_dna_dgbb2 = _t1880;
  const double d3F_dnb_dgaa2 = _t1935;
  const double d3F_dnb_dgaa_dgab = _t1946;
  const double d3F_dnb_dgaa_dgbb = _t1935;
  const double d3F_dnb_dgab2 = _t1*(_hc6[0]*(_t159*_t1909*_t1932*_t92 + _t1850*((0.1e1 / 0.384e3)*_t158*_t159*_t268*_t86 - 0.1e1 / 0.96e2*_t259) + _t1851*(-0.1e1 / 0.128e3*_t250 - 0.1e1 / 0.128e3*_t254) + _t189*((0.15e2 / 0.256e3)*_t1011*_t149*_t159*_t1835*_t1836*_t268*_t455*_t50*_t92*_t952 - _t1899*_t1936 - 0.5e1 / 0.192e3*_t1916) - _t1903*_t894 - _t1906*_t1926 + _t1913 - _t1947 + _t1948 - _t1949 + _t1950 - _t1951 + _t1952) - _t1692*_t1941 - _t1692*_t1943 - _t1692*_t1944 + _t1914*_t903 + _t1915 + (0.25e2 / 0.81e2)*_t1942 + (0.25e2 / 0.81e2)*_t1945 + _t1947 - _t1948 + _t1949 - _t1950 + _t1951 - _t1952 + _t665*_t975) + _t976;
  const double d3F_dnb_dgab_dgbb = _t1946;
  const double d3F_dnb_dgbb2 = _t1935;
  const double d3F_dna_dgaa_dta = _t1961;
  const double d3F_dna_dgaa_dtb = _t1962;
  const double d3F_dna_dgab_dta = _t1*(-_t1878*_t912 + _t1891*_t323 + _t1894*_t323 + _t1895*_t323 - _t1963*_t911 - _t1964*_t911 + _t912*_t968) + _t986;
  const double d3F_dna_dgab_dtb = _t1*(-_t1878*_t916 + _t1891*_t326 + _t1894*_t326 + _t1895*_t326 - _t1963*_t915 - _t1964*_t915 + _t916*_t968) + _t987;
  const double d3F_dna_dgbb_dta = _t1961;
  const double d3F_dna_dgbb_dtb = _t1962;
  const double d3F_dnb_dgaa_dta = _t1972;
  const double d3F_dnb_dgaa_dtb = _t1973;
  const double d3F_dnb_dgab_dta = _t1*(-_t1878*_t921 + _t1941*_t323 + _t1943*_t323 + _t1944*_t323 - _t1974*_t911 - _t1975*_t911 + _t921*_t968) + _t986;
  const double d3F_dnb_dgab_dtb = _t1*(-_t1878*_t925 + _t1941*_t326 + _t1943*_t326 + _t1944*_t326 - _t1974*_t915 - _t1975*_t915 + _t925*_t968) + _t987;
  const double d3F_dnb_dgbb_dta = _t1972;
  const double d3F_dnb_dgbb_dtb = _t1973;
  const double d3F_dna_dta2 = _t1*(_t1815*_t1976 + _t1955*_t990 + _t1958*_t990) + _t991;
  const double d3F_dna_dta_dtb = _t1*(_t1955*_t1979 + _t1976*_t326 + _t1977*_t323 + _t1978*_t1980) + _t993;
  const double d3F_dna_dtb2 = _t1*(_t1824*_t1977 + _t1955*_t995 + _t1980*_t994) + _t996;
  const double d3F_dnb_dta2 = _t1*(_t1815*_t1981 + _t1966*_t990 + _t1969*_t990) + _t991;
  const double d3F_dnb_dta_dtb = _t1*(_t1966*_t1979 + _t1969*_t1979 + _t1981*_t326 + _t1982*_t323) + _t993;
  const double d3F_dnb_dtb2 = _t1*(_t1824*_t1982 + _t1966*_t995 + _t1969*_t995) + _t996;
  const double d3F_dgaa3 = _t1998;
  const double d3F_dgaa2_dgab = _t2004;
  const double d3F_dgaa2_dgbb = _t1998;
  const double d3F_dgaa_dgab2 = _t2010;
  const double d3F_dgaa_dgab_dgbb = _t2004;
  const double d3F_dgaa_dgbb2 = _t1998;
  const double d3F_dgab3 = _t1*(_hc6[0]*(_t1985 + (0.1e1 / 0.768e3)*_t1995 + _t1996*((0.15e2 / 0.512e3)*_t100 + 0.15e2 / 0.512e3) + (0.5e1 / 0.512e3)*_t1997 - _t2011 - _t2012) - _t1985 - 0.125e3 / 0.243e3*_t1991 - 0.5e1 / 0.3e1*_t1993*_t975 + (0.25e2 / 0.27e2)*_t2007 + _t2011 + _t2012);
  const double d3F_dgab2_dgbb = _t2010;
  const double d3F_dgab_dgbb2 = _t2004;
  const double d3F_dgbb3 = _t1998;
  const double d3F_dgaa2_dta = _t2020;
  const double d3F_dgaa2_dtb = _t2023;
  const double d3F_dgaa_dgab_dta = _t2027;
  const double d3F_dgaa_dgab_dtb = _t2028;
  const double d3F_dgaa_dgbb_dta = _t2020;
  const double d3F_dgaa_dgbb_dtb = _t2023;
  const double d3F_dgab2_dta = _t1*(_t2008*_t323 + _t2013*_t2029 - _t2030*_t2031);
  const double d3F_dgab2_dtb = _t1*(_t2008*_t326 + _t2021*_t2029 - _t2025*_t2031*_t915);
  const double d3F_dgab_dgbb_dta = _t2027;
  const double d3F_dgab_dgbb_dtb = _t2028;
  const double d3F_dgbb2_dta = _t2020;
  const double d3F_dgbb2_dtb = _t2023;
  const double d3F_dgaa_dta2 = _t2035;
  const double d3F_dgaa_dta_dtb = _t2037;
  const double d3F_dgaa_dtb2 = _t2038;
  const double d3F_dgab_dta2 = _t1*(_t2025*_t990 - _t2039*_t989);
  const double d3F_dgab_dta_dtb = _t1*(_t2030*_t992 - 0.125e3 / 0.243e3*_t2036);
  const double d3F_dgab_dtb2 = _t1*(_t2025*_t995 - _t2039*_t994);
  const double d3F_dgbb_dta2 = _t2035;
  const double d3F_dgbb_dta_dtb = _t2037;
  const double d3F_dgbb_dtb2 = _t2038;
  const double d3F_dta3 = _t2040*(_t31 * _t31 * _t31)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t2040*_t915*_t989;
  const double d3F_dta_dtb2 = _t2040*_t911*_t994;
  const double d3F_dtb3 = _t2040*(_t42 * _t42 * _t42)/pow(nb, 0.5e1);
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