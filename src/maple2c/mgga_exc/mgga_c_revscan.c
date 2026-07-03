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
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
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

GPU_DEVICE_FUNCTION static inline void scan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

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
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = xc_log1p(0);
  const double _t10 = xc_expm1((0.5e1 / 0.3e1)*_t9);
  const double _t11 = _t10 + 0.1e1;
  const double _t12 = M_CBRT3;
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = 0.2e1*_t10 + 0.2e1;
  const double _t15 = _t12/(_t13*_t14);
  const double _t16 = (0.20e2 / 0.9e1)*_t15;
  const double _t17 = xc_expm1((0.2e1 / 0.3e1)*_t9) + 0.1e1;
  const double _t18 = (_t17 * _t17 * _t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (M_PI * M_PI);
  const double _t21 = 0.1e1 - M_LN2;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t20*_t22;
  const double _t25 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t27 = (M_PI * M_PI * M_CBRTPI);
  const double _t28 = _t22*_t27;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t31 = (0.1e1 / (_t17 * _t17));
  const double _t38 = (gaa * gaa);
  const double _t41 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t43 = (0.1e1 / (_t21 * _t21));
  const double _t51 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = (0.5e1 / 0.48e2)*_t51;
  const double _t57 = _t18*_t21/_t20;
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t5*_t6, _hc2);
  double _hc3[10];
  scan_H0(p, _t4, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t4, _hc4);
  double _hc5[4];
  scan_f_alpha(p, _t16*(_t11*_t8*ta - 0.1e1 / 0.8e1*_t7*gaa), _hc5);
  const double _t24 = xc_expm1(-_hc0[0]*_t19*_t23);
  const double _t26 = _hc1[0]*_t25;
  const double _t29 = _t26*_t28;
  const double _t32 = (0.1e1 / (_t24));
  const double _t33 = _t31*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = (0.1e1 / 0.6e1)*_t34;
  const double _t36 = _t29*_t35*gaa;
  const double _t37 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t36));
  const double _t39 = ((_hc1[0]) * (_hc1[0]));
  const double _t40 = _t12*_t39;
  const double _t44 = (_t24 * _t24);
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = _t43*_t45;
  const double _t47 = _t42*_t46;
  const double _t48 = _t41*_t47;
  const double _t49 = _t40*_t48;
  const double _t50 = _t38*_t49;
  const double _t53 = _t50*_t52;
  const double _t54 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t53));
  const double _t55 = -0.1e1 / 0.2e1*_t37 - 0.1e1 / 0.2e1*_t54;
  const double _t56 = _t24*_t55;
  const double _t58 = _hc0[0] + _t57*xc_log1p(_t56);
  const double _t59 = _hc3[0] + _hc4[0] - _t58;
  const double _t60 = _hc5[0]*_t59 + _t58;
  const double zk = _t60;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t62 = (0.1e1 / 0.6e1)*_t6;
  const double _t63 = _t3*_t62;
  const double _t66 = (0.4e1 / 0.3e1)*_t30;
  const double _t69 = _t19*_t22;
  const double _t74 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t75 = M_CBRT2;
  const double _t76 = _t74*_t75;
  const double _t77 = (0.1e1 / 0.12e2)*_t76;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t86 = (M_PI * M_PI * M_PI * M_PI);
  const double _t100 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t104 = pow(na, -0.6e1);
  const double _t105 = POW_1_3(0.18e2);
  const double _t106 = _t104*_t105;
  const double _t107 = (0.5e1 / 0.144e3)*_t106;
  const double _t108 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t111 = pow(_t17, -0.7e1);
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t136 = (0.1e1 / 0.3e1)*_t74;
  const double _t137 = _t11*ta;
  const double _t138 = _t136*gaa - 0.5e1 / 0.3e1*_t137*_t7;
  const double _t142 = (0.5e1 / 0.18e2)*_t7;
  const double _t144 = _t51*gaa;
  const double _t149 = (0.1e1 / (_t5));
  const double _t151 = (0.1e1 / 0.2e1)*_t6;
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t61 = _hc3[4]*_t3;
  const double _t64 = _hc3[1]*_hc6[1];
  const double _t65 = _t5*_t64;
  const double _t67 = _t24 + 0.1e1;
  const double _t68 = _t55*_t67;
  const double _t70 = _t68*_t69;
  const double _t71 = (M_PI * M_CBRTPI * M_CBRTPI)*_hc0[1]*_t1;
  const double _t72 = _t70*_t71;
  const double _t73 = _t37 + 0.1e1;
  const double _t78 = _hc1[4]*_t23;
  const double _t79 = _t33*_t78;
  const double _t80 = _t77*_t79;
  const double _t81 = (0.7e1 / 0.18e2)*_t33;
  const double _t83 = _t29*_t82;
  const double _t84 = _t81*_t83;
  const double _t85 = _hc1[0]*_t67;
  const double _t87 = _t46/pow(_t17, 0.5e1);
  const double _t88 = _hc0[1]*_t87;
  const double _t89 = _t86*_t88;
  const double _t90 = _t85*_t89;
  const double _t91 = _t77*_t90;
  const double _t92 = _t80*gaa + _t84*gaa + _t91*gaa;
  const double _t93 = -_t92;
  const double _t94 = _t73*_t93;
  const double _t95 = _t36 + 0.1e1;
  const double _t96 = (0.1e1 / (_t95));
  const double _t97 = (0.1e1 / 0.8e1)*_t96;
  const double _t98 = _t54 + 0.1e1;
  const double _t99 = _t38*_t47;
  const double _t101 = _hc1[0]*_hc1[4];
  const double _t102 = _t100*_t101;
  const double _t103 = _t102*_t99;
  const double _t109 = _t108*_t49;
  const double _t110 = _t39*_t67;
  const double _t113 = (_t24 * _t24 * _t24);
  const double _t114 = (0.1e1 / (_t113));
  const double _t115 = _t112*_t114;
  const double _t116 = _t111*_t115;
  const double _t117 = _t110*_t116;
  const double _t118 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_hc0[1];
  const double _t119 = _t117*_t118;
  const double _t120 = _t119*_t38;
  const double _t121 = _t103*_t107 + _t107*_t120 + (0.35e2 / 0.72e2)*_t109*_t38;
  const double _t122 = -_t121;
  const double _t123 = _t122*_t98;
  const double _t124 = _t53 + 0.1e1;
  const double _t125 = (0.1e1 / (_t124));
  const double _t126 = (0.1e1 / 0.16e2)*_t125;
  const double _t127 = _t123*_t126 + _t94*_t97;
  const double _t128 = _t127*_t24;
  const double _t129 = _t128 + _t62*_t72;
  const double _t130 = _t56 + 0.1e1;
  const double _t131 = _t57/_t130;
  const double _t132 = _t129*_t131;
  const double _t133 = -_hc0[1]*_t63 + _t132;
  const double _t134 = -_hc4[1]*_t63 - _t133 - _t61*_t62 - _t65*_t66;
  const double _t135 = _hc5[0]*_t134;
  const double _t139 = _hc5[1]*_t59;
  const double _t140 = _t139*_t16;
  const double _t141 = _t139*_t15;
  const double _t143 = _t29*_t34;
  const double _t145 = _t144*_t49;
  const double _t146 = (0.5e1 / 0.384e3)*_t125*_t145*_t98 + (0.1e1 / 0.48e2)*_t143*_t73*_t96;
  const double _t147 = _t131*_t24;
  const double _t148 = _t146*_t147;
  const double _t150 = _t149*_t64;
  const double _t152 = -_t148 + _t150*_t151;
  const double _t153 = _hc5[0]*_t152 - _t141*_t142 + _t148;
  const double _t154 = _t11*_t140;
  const double dF_dna = _t60 + na*(_t133 + _t135 + _t138*_t140);
  const double dF_dgaa = _t153*na;
  const double dF_dta = _t154/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t156 = (0.1e1 / 0.3e1)*_t6;
  const double _t157 = (0.40e2 / 0.9e1)*_t138;
  const double _t158 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t159 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t165 = _t158*_t159;
  const double _t166 = _t165*_t7;
  const double _t167 = (0.2e1 / 0.9e1)*_t30;
  const double _t168 = _t158*_t7;
  const double _t169 = _t13*_t168;
  const double _t171 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t172 = pow(_t17, -0.6e1);
  const double _t192 = _t144*_t75;
  const double _t193 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t197 = _t167*_t3;
  const double _t198 = (0.1e1 / 0.36e2)*_t166;
  const double _t202 = pow(na, -0.5e1);
  const double _t203 = POW_1_3(0.12e2);
  const double _t204 = _t202*_t203;
  const double _t205 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t216 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t217 = pow(_t17, -0.8e1);
  const double _t218 = _t216*_t217;
  const double _t230 = pow(na, -0.7e1);
  const double _t233 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t234 = _t233/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t235 = (0.5e1 / 0.288e3)*_t234;
  const double _t238 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = _t12*_t38;
  const double _t246 = _t234*_t38;
  const double _t248 = pow(M_PI, 0.6e1);
  const double _t256 = _t235*_t38;
  const double _t258 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t259 = pow(M_PI, 0.8e1);
  const double _t260 = pow(_t17, -0.10e2);
  const double _t282 = (0.40e2 / 0.9e1)*_t11*_t74*ta - 0.11e2 / 0.9e1*_t144;
  const double _t285 = (_t138 * _t138);
  const double _t291 = (0.2e1 / 0.3e1)*_t74;
  const double _t292 = (0.2e1 / 0.3e1)*_t30;
  const double _t293 = (0.1e1 / 0.12e2)*_t7;
  const double _t300 = (0.5e1 / 0.72e2)*_t106;
  const double _t302 = _t108*gaa;
  const double _t321 = _t138*_t7;
  const double _t322 = _t11*_t7;
  const double _t324 = _t11*_t8;
  const double _t328 = (0.1e1 / (gaa));
  const double _t329 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t332 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t334 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t336 = _t217*_t25;
  const double _t344 = (0.5e1 / 0.9e1)*_t7;
  const double _t346 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t347 = (0.25e2 / 0.324e3)*_t346;
  const double _t349 = _t11*_t193;
  const double _t352 = (_t11 * _t11);
  const double _t155 = _hc0[1]*_t3;
  const double _t160 = _hc6[1]*_t5;
  const double _t161 = _t160*_t66;
  const double _t162 = -_hc3[5]*_t161 - _hc3[7]*_t63;
  const double _t163 = -_hc3[2]*_t161 - _hc3[5]*_t63;
  const double _t164 = (0.1e1 / 0.36e2)*_hc0[2];
  const double _t170 = _t164*_t169;
  const double _t173 = _t172*_t43*_t68;
  const double _t174 = _t171*_t173;
  const double _t175 = ((_hc0[1]) * (_hc0[1]));
  const double _t176 = (0.1e1 / 0.36e2)*_t175;
  const double _t177 = _t168*_t176;
  const double _t178 = _t127*_t67;
  const double _t179 = _t69*_t71;
  const double _t180 = _t178*_t179;
  const double _t181 = (0.1e1 / (_t95 * _t95));
  const double _t182 = -0.1e1 / 0.32e2*_t37 - 0.1e1 / 0.32e2;
  const double _t183 = (_t93 * _t93);
  const double _t184 = (0.1e1 / (_t124 * _t124));
  const double _t185 = -0.1e1 / 0.128e3*_t54 - 0.1e1 / 0.128e3;
  const double _t186 = (_t122 * _t122);
  const double _t187 = _t181*_t94;
  const double _t188 = (0.1e1 / 0.8e1)*_t187;
  const double _t189 = _t123*_t184;
  const double _t190 = (0.1e1 / 0.16e2)*_t189;
  const double _t191 = _t78*_t81;
  const double _t194 = _t29*_t33;
  const double _t195 = _t193*_t194;
  const double _t196 = (0.35e2 / 0.27e2)*_t195;
  const double _t199 = _hc1[4]*_t197 + _hc1[7]*_t198;
  const double _t200 = _t199*_t25*_t28;
  const double _t201 = _t200*_t35;
  const double _t206 = _hc1[4]*_t67;
  const double _t207 = _t205*_t206*_t88;
  const double _t208 = _t204*_t207;
  const double _t209 = (0.1e1 / 0.36e2)*_t208;
  const double _t210 = _t204*_t85;
  const double _t211 = (0.1e1 / 0.72e2)*_t210;
  const double _t212 = _hc0[2]*_t87;
  const double _t213 = _t205*_t212;
  const double _t214 = _t211*_t213;
  const double _t215 = _t192*_t90;
  const double _t219 = _t175*_t218;
  const double _t220 = _t112*_t45;
  const double _t221 = _t211*_t219*_t220;
  const double _t222 = _t176*_t218;
  const double _t223 = (_t67 * _t67);
  const double _t224 = _t115*_t223;
  const double _t225 = _hc1[0]*_t224;
  const double _t226 = _t204*_t225;
  const double _t227 = _t222*_t226;
  const double _t228 = _t191*_t192 + _t196*gaa + _t201*gaa + _t209*gaa + _t214*gaa + (0.1e1 / 0.2e1)*_t215 - _t221*gaa + _t227*gaa;
  const double _t229 = _t73*_t97;
  const double _t231 = _t103*_t105;
  const double _t232 = _t230*_t231;
  const double _t236 = ((_hc1[4]) * (_hc1[4]));
  const double _t237 = _t236*_t86*_t99;
  const double _t239 = _t238*_t50;
  const double _t241 = _hc1[4]*_t3;
  const double _t242 = (0.1e1 / 0.18e2)*_hc1[7]*_t166 + (0.4e1 / 0.9e1)*_t241*_t30;
  const double _t243 = _hc1[0]*_t242;
  const double _t244 = _t243*_t48;
  const double _t245 = _t240*_t244;
  const double _t247 = _t116*_t67;
  const double _t249 = _hc0[1]*_t101*_t248;
  const double _t250 = _t247*_t249;
  const double _t251 = _t246*_t250;
  const double _t252 = _t118*_t38;
  const double _t253 = _t115*_t230;
  const double _t254 = _t105*_t110*_t111*_t253;
  const double _t255 = _t252*_t254;
  const double _t257 = _hc0[2]*_t117*_t248;
  const double _t261 = _t175*_t260;
  const double _t262 = _t259*_t261;
  const double _t263 = _t110*_t114*_t258*_t262;
  const double _t264 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t265 = _t258*_t264;
  const double _t266 = _t223*_t265;
  const double _t267 = (0.5e1 / 0.96e2)*_t266;
  const double _t268 = _t262*_t39;
  const double _t269 = _t246*_t268;
  const double _t270 = (0.35e2 / 0.108e3)*_t232 + _t235*_t237 + (0.595e3 / 0.216e3)*_t239 + _t245*_t52 + (0.5e1 / 0.72e2)*_t251 + (0.10e2 / 0.27e2)*_t255 + _t256*_t257 - _t256*_t263 + _t267*_t269;
  const double _t271 = _t126*_t98;
  const double _t272 = _t121*_t190 + _t181*_t182*_t183 + _t184*_t185*_t186 + _t188*_t92 + _t228*_t229 + _t270*_t271;
  const double _t273 = _t156*_t180 - _t167*_t72 - _t170*_t70 + _t174*_t177 + _t24*_t272;
  const double _t274 = _t131*_t273;
  const double _t275 = -_t129;
  const double _t276 = _t57/(_t130 * _t130);
  const double _t277 = _t129*_t276;
  const double _t278 = _t275*_t277;
  const double _t279 = _t155*_t167 + _t164*_t166 + _t274 + _t278;
  const double _t280 = (0.28e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t5*_t82 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t2*_t30 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t2*_t30 + (0.1e1 / 0.36e2)*_hc4[2]*_t158*_t159*_t7 - _t161*_t163 - _t162*_t63 - _t279;
  const double _t281 = _hc5[0]*_t280;
  const double _t283 = _hc5[1]*_t15;
  const double _t284 = _t134*_t283;
  const double _t286 = _hc5[2]*_t25/((M_PI * M_PI * M_CBRTPI * M_CBRTPI)*(_t14 * _t14));
  const double _t287 = _t286*_t59;
  const double _t288 = _t285*_t287;
  const double _t289 = ((_hc6[1]) * (_hc6[1]));
  const double _t290 = _hc3[2]*_t289;
  const double _t294 = _hc6[1]*_t149;
  const double _t295 = _t179*_t67;
  const double _t296 = _t146*_t295;
  const double _t297 = _t80 + _t84 + _t91;
  const double _t298 = -_t297;
  const double _t299 = _t47*gaa;
  const double _t301 = _t102*_t300;
  const double _t303 = _t302*_t49;
  const double _t304 = _t119*_t300;
  const double _t305 = _t299*_t301 + (0.35e2 / 0.36e2)*_t303 + _t304*gaa;
  const double _t306 = -_t305;
  const double _t307 = (0.5e1 / 0.192e3)*_t143;
  const double _t308 = (0.15e2 / 0.1024e4)*_t189;
  const double _t309 = (0.1e1 / 0.16e2)*_t125*_t306*_t98 - _t145*_t308 - _t187*_t307 + (0.1e1 / 0.8e1)*_t298*_t73*_t96;
  const double _t310 = _t24*_t309 + _t296*_t62;
  const double _t311 = _t131*_t310;
  const double _t312 = _t146*_t24;
  const double _t313 = _t277*_t312;
  const double _t314 = _t311 - _t313;
  const double _t315 = -_hc3[5]*_t293*_t294*_t3 - _t150*_t292 - _t290*_t291 - _t314;
  const double _t316 = _hc5[0]*_t315;
  const double _t317 = _hc5[1]*_t16;
  const double _t318 = _t138*_t152;
  const double _t319 = _t141*_t74;
  const double _t320 = (0.50e2 / 0.81e2)*_t287;
  const double _t323 = _t141*_t322;
  const double _t325 = (0.400e3 / 0.81e2)*_t287;
  const double _t326 = _t138*_t325;
  const double _t327 = _t317*_t324;
  const double _t330 = _t181*_t73;
  const double _t331 = _t49*_t51;
  const double _t333 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t335 = _t184*_t98;
  const double _t337 = _t265*_t332*_t333*_t334*_t335*_t336;
  const double _t338 = _t337*_t38;
  const double _t339 = (0.5e1 / 0.384e3)*_t12*_t125*_t39*_t41*_t42*_t43*_t45*_t51*_t98 - 0.5e1 / 0.384e3*_t330*_t331 - 0.25e2 / 0.8192e4*_t338;
  const double _t340 = (_t146 * _t146);
  const double _t341 = _t276*_t44;
  const double _t342 = _t147*_t339 - _t340*_t341;
  const double _t343 = (0.1e1 / 0.4e1)*_hc3[2]*_t289*_t328*_t7 - 0.1e1 / 0.4e1*_t329*_t6*_t64 - _t342;
  const double _t345 = _t152*_t283;
  const double _t348 = _hc5[0]*_t343 + _t287*_t347 + _t342 - _t344*_t345;
  const double _t350 = _t152*_t317;
  const double _t351 = -_t320*_t349 + _t324*_t350;
  const double _t353 = _t325*_t352;
  const double d2F_dna2 = 0.2e1*_t132 + 0.2e1*_t135 + _t141*_t157 - _t155*_t156 + na*(_t140*_t282 + _t157*_t284 + _t279 + _t281 + (0.400e3 / 0.81e2)*_t288);
  const double d2F_dna_dgaa = _t153 + na*(-_t142*_t284 + _t314 + _t316 + _t317*_t318 + (0.20e2 / 0.27e2)*_t319 - _t320*_t321);
  const double d2F_dna_dta = _t154*_t8 + na*(_t134*_t327 - 0.100e3 / 0.27e2*_t323 + _t324*_t326);
  const double d2F_dgaa2 = _t348*na;
  const double d2F_dgaa_dta = _t351*na;
  const double d2F_dta2 = _t30*_t353;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t355 = (0.20e2 / 0.3e1)*_t282;
  const double _t356 = (0.1e1 / (na * na * na * na));
  const double _t357 = (0.1e1 / 0.36e2)*_t356;
  const double _t358 = _t357/M_PI;
  const double _t361 = _t165*_t74;
  const double _t362 = (0.1e1 / 0.9e1)*_t361;
  const double _t363 = (0.14e2 / 0.27e2)*_t82;
  const double _t366 = (0.1e1 / 0.9e1)*_t158*_t74;
  const double _t367 = _t171*_t172*_t43;
  const double _t370 = (0.1e1 / 0.6e1)*_t76;
  const double _t387 = (0.5e1 / 0.144e3)*_t234;
  const double _t388 = _t38*_t387;
  const double _t391 = _t302*_t75;
  const double _t392 = _t104*_t203;
  const double _t393 = _t392*gaa;
  const double _t394 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t395 = _t394*gaa;
  const double _t398 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t399 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t400 = pow(_t17, -0.11e2);
  const double _t401 = _t399*_t400;
  const double _t407 = pow(na, -0.8e1);
  const double _t408 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t409 = _t233*_t408;
  const double _t411 = _t38*_t409;
  const double _t413 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t414 = _t240*_t413;
  const double _t417 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t418 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t419 = pow(_t21, -0.5e1);
  const double _t420 = pow(_t17, -0.13e2);
  const double _t432 = (0.100e3 / 0.81e2)*_t321;
  const double _t441 = (0.5e1 / 0.36e2)*_t106;
  const double _t442 = _t51*_t75;
  const double _t443 = _t387*gaa;
  const double _t449 = (0.40e2 / 0.27e2)*_t74;
  const double _t453 = (0.800e3 / 0.81e2)*_t324;
  const double _t460 = _t352*_t82;
  const double _t354 = (0.1e1 / 0.12e2)*_hc0[2];
  const double _t359 = (0.28e2 / 0.9e1)*_t160*_t82;
  const double _t360 = -_hc3[6]*_t161 - _hc3[8]*_t63;
  const double _t364 = _t357*_t68;
  const double _t365 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t368 = (0.1e1 / (_t95 * _t95 * _t95));
  const double _t369 = (0.1e1 / (_t124 * _t124 * _t124));
  const double _t371 = _t370*_t79;
  const double _t372 = (0.7e1 / 0.9e1)*_t33*_t83;
  const double _t373 = _t370*_t90;
  const double _t374 = _t368*(_t371*gaa + _t372*gaa + _t373*gaa);
  const double _t375 = _t183*_t73;
  const double _t376 = (0.35e2 / 0.36e2)*_t109;
  const double _t377 = _t369*(_t301*_t99 + _t304*_t38 + _t376*_t38);
  const double _t378 = _t186*_t98;
  const double _t379 = _t92*_t94;
  const double _t380 = _t121*_t123;
  const double _t381 = _t200*_t33*gaa;
  const double _t382 = _t210*gaa;
  const double _t383 = _t219*gaa;
  const double _t384 = (0.1e1 / 0.32e2)*_t187;
  const double _t385 = _t330*_t92;
  const double _t386 = (0.1e1 / 0.128e3)*_t189;
  const double _t389 = (0.5e1 / 0.48e2)*_t266;
  const double _t390 = _t121*_t335;
  const double _t396 = _t67*gaa;
  const double _t397 = (0.1e1 / 0.216e3)*_t26*_t394*_t396;
  const double _t402 = _t26*_t395;
  const double _t403 = _t224*_t398;
  const double _t404 = _t365*(_t67 * _t67 * _t67);
  const double _t405 = _hc1[7]*_t361;
  const double _t406 = _hc1[7]*_t197 + _hc1[9]*_t198;
  const double _t410 = _hc1[4]*_t100*_t107*_t99;
  const double _t412 = _t216*_t247;
  const double _t415 = (0.5e1 / 0.144e3)*_t412*_t414;
  const double _t416 = _t38*_t40*_t413;
  const double _t421 = _t416*_t418*_t419*_t420;
  const double _t422 = _t266*_t268;
  const double _t423 = _t275*_t276;
  const double _t424 = _t57/(_t130 * _t130 * _t130);
  const double _t425 = _t129*_t424;
  const double _t426 = _t275*_t425;
  const double _t427 = -_hc0[2]*_t362 - _hc0[3]*_t358 + _t131*(-(M_PI * M_PI * M_PI)*_hc0[1]*_t173*_t354*_t356 + _hc0[2]*_t13*_t366*_t70 + M_PI*_hc0[3]*_t364*_t69 + pow(M_PI, 0.5e1)*_t112*_t364*_t365/pow(_t17, 0.9e1) + _t151*_t272*_t295 + _t158*_t175*_t178*_t293*_t367 - _t169*_t178*_t354*_t69 - _t174*_t175*_t366 - _t180*_t292 + _t24*((_t121 * _t121 * _t121)*_t185*_t369 + (_t122 * _t122 * _t122)*_t369*((0.1e1 / 0.1024e4)*_t54 + 0.1e1 / 0.1024e4) + _t182*_t368*(_t92 * _t92 * _t92) - _t188*_t228 - _t190*_t270 - _t228*_t384 + (0.1e1 / 0.4e1)*_t228*_t385 + _t229*((0.1e1 / 0.72e2)*_hc0[1]*_hc0[2]*_hc1[0]*_t112*_t217*_t25*_t394*_t398*_t45*_t67*gaa - _hc0[1]*_t164*_t217*_t402*_t403 - _hc0[3]*_t171*_t397*_t87 + (0.11e2 / 0.72e2)*_hc1[0]*_t104*_t112*_t175*_t203*_t216*_t217*_t45*_t67*gaa + (0.1e1 / 0.36e2)*_hc1[0]*_t114*_t223*_t25*_t258*_t365*_t394*_t399*_t400*gaa + (0.1e1 / 0.72e2)*_hc1[4]*_t112*_t175*_t217*_t25*_t394*_t398*_t45*_t67*gaa - _hc1[4]*_t176*_t336*_t395*_t403 - 0.1e1 / 0.72e2*_t171*_t206*_t212*_t25*_t395 - 0.455e3 / 0.81e2*_t194*_t346*gaa - 0.1e1 / 0.4e1*_t199*_t396*_t76*_t89 - 0.1e1 / 0.4e1*_t207*_t393 - 0.11e2 / 0.72e2*_t213*_t393*_t85 + (0.1e1 / 0.6e1)*_t22*_t25*_t27*_t30*_t31*_t32*gaa*(-_t241*_t363 - 0.2e1 / 0.27e2*_t405 - _t406*_t63) - 0.11e2 / 0.36e2*_t225*_t383*_t392 - _t258*_t365*_t397*_t401*_t45 - 0.1e1 / 0.36e2*_t265*_t401*_t402*_t404 - 0.7e1 / 0.6e1*_t381*_t82 - 0.35e2 / 0.18e2*_t391*_t79 - 0.161e3 / 0.54e2*_t391*_t90) - _t270*_t386 + (0.1e1 / 0.8e1)*_t270*_t390 + _t271*((0.5e1 / 0.288e3)*_hc0[1]*_hc0[2]*_t114*_t12*_t258*_t260*_t38*_t39*_t413*_t417*_t67 - _hc0[1]*_hc0[2]*_t260*_t267*_t416*_t417 - _hc0[1]*_t236*_t415 - _hc0[2]*_t101*_t415 - 0.5e1 / 0.864e3*_hc0[3]*_t412*_t416 + (0.5e1 / 0.144e3)*_hc1[0]*_hc1[4]*_t114*_t12*_t175*_t258*_t260*_t38*_t413*_t417*_t67 + (0.5e1 / 0.48e2)*_hc1[0]*_t12*_t38*_t41*_t42*_t43*_t45*_t51*(-_t156*_t3*_t406 - 0.28e2 / 0.27e2*_t241*_t82 - 0.4e1 / 0.27e2*_t405) - _t101*_t261*_t389*_t414*_t417 - 0.2275e4 / 0.648e3*_t105*_t120*_t407 - 0.5e1 / 0.48e2*_t106*_t243*_t247*_t252 - 0.35e2 / 0.24e2*_t108*_t245 + (0.5e1 / 0.16e2)*_t114*_t175*_t233*_t258*_t259*_t260*_t38*_t39*_t408*_t67 - 0.5e1 / 0.864e3*_t114*_t365*_t421*_t67 + (0.5e1 / 0.96e2)*_t12*_t223*_t264*_t365*_t38*_t39*_t413*_t418*_t419*_t420 - _t199*_t410 - 0.595e3 / 0.216e3*_t231*_t407 - 0.35e2 / 0.144e3*_t237*_t409 - _t242*_t410 - 0.10e2 / 0.9e1*_t250*_t411 - 0.5e1 / 0.16e2*_t257*_t411 - 0.15e2 / 0.16e2*_t411*_t422 - 0.2975e4 / 0.162e3*_t50/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.5e1 / 0.72e2*_t404*_t421/pow(_t24, 0.5e1)) + _t368*(_t93 * _t93 * _t93)*((0.1e1 / 0.128e3)*_t37 + 0.1e1 / 0.128e3) - 0.1e1 / 0.32e2*_t374*_t375 + (0.1e1 / 0.8e1)*_t374*_t379 - 0.1e1 / 0.128e3*_t377*_t378 + (0.1e1 / 0.16e2)*_t377*_t380 - _t384*(_t164*_t205*_t382*_t87 + (0.7e1 / 0.9e1)*_t192*_t79 + (0.70e2 / 0.27e2)*_t195*gaa + (0.1e1 / 0.18e2)*_t208*gaa + _t215 - _t220*_t222*_t382 + (0.1e1 / 0.18e2)*_t226*_t383 + (0.1e1 / 0.3e1)*_t30*_t381) - _t386*((0.35e2 / 0.54e2)*_t232 + _t237*_t387 + (0.595e3 / 0.108e3)*_t239 + (0.5e1 / 0.24e2)*_t245*_t51 + (0.5e1 / 0.36e2)*_t251 + (0.20e2 / 0.27e2)*_t255 + _t257*_t388 - _t263*_t388 + _t269*_t389)) + _t363*_t72) - _t155*_t363 - _t273*_t277 + 0.2e1*_t273*_t423 + _t426*(-0.2e1*_t128 - _t156*_t72);
  const double _t428 = _hc5[3]*_t59/((_t14 * _t14 * _t14)*_t86);
  const double _t429 = (0.8000e4 / 0.243e3)*_t428;
  const double _t430 = _t280*_t283;
  const double _t431 = _t285*_t286;
  const double _t433 = _t289*_t291;
  const double _t434 = _t292*_t294;
  const double _t435 = _t293*_t294;
  const double _t436 = _hc3[6]*_t3;
  const double _t437 = _t146*_t67;
  const double _t438 = _t143*_t368;
  const double _t439 = _t145*_t369;
  const double _t440 = _t102*_t299;
  const double _t444 = _t145*_t335;
  const double _t445 = _t276*_t312;
  const double _t446 = _t131*(_t156*_t295*_t309 - _t167*_t296 - _t170*_t437*_t69 + _t177*_t367*_t437 + _t24*(_t188*_t297 + _t190*_t305 - _t228*_t307*_t330 + _t229*(_t191*_t442 + _t196 + _t201 + _t209 + _t214 - _t221 + _t227 + (0.1e1 / 0.2e1)*_t442*_t90) - 0.15e2 / 0.1024e4*_t270*_t444 + _t271*((0.35e2 / 0.54e2)*_t105*_t230*_t440 + (0.5e1 / 0.36e2)*_t116*_t234*_t249*_t396 + (0.20e2 / 0.27e2)*_t118*_t254*gaa + (0.5e1 / 0.24e2)*_t12*_t144*_t244 + (0.5e1 / 0.48e2)*_t234*_t422*gaa + _t236*_t299*_t387*_t86 + (0.595e3 / 0.108e3)*_t238*_t49*gaa + _t257*_t443 - _t263*_t443) + (0.1e1 / 0.8e1)*_t298*_t385 + (0.1e1 / 0.16e2)*_t306*_t390 + (0.3e1 / 0.256e3)*_t375*_t438 + (0.85e2 / 0.24576e5)*_t378*_t439 - 0.3e1 / 0.64e2*_t379*_t438 - 0.85e2 / 0.3072e4*_t380*_t439 - _t384*(-_t371 - _t372 - _t373) - _t386*(-_t119*_t441*gaa - 0.35e2 / 0.18e2*_t303 - _t440*_t441))) - _t273*_t445 - _t277*_t310 + _t310*_t423 - 0.2e1*_t312*_t426;
  const double _t447 = (0.1000e4 / 0.243e3)*_t428;
  const double _t448 = _t283*_t315;
  const double _t450 = (0.400e3 / 0.81e2)*_t152;
  const double _t451 = _t134*_t286;
  const double _t452 = _t138*_t287;
  const double _t454 = _t11*_t287;
  const double _t455 = _hc3[3]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t456 = _t131*(_t24*((0.425e3 / 0.65536e5)*_t123*_t265*_t332*_t333*_t334*_t336*_t369*_t38 - 0.5e1 / 0.96e2*_t143*_t298*_t330 + _t271*(-_t301*_t47 - _t304 - _t376) - 0.15e2 / 0.512e3*_t306*_t444 - _t308*_t331 + (0.15e2 / 0.512e3)*_t331*_t368*_t94) + _t295*_t339*_t62) - _t24*_t277*_t339 - 0.2e1*_t310*_t445 + 0.2e1*_t340*_t425*_t44;
  const double _t457 = _t317*_t343;
  const double _t458 = (0.125e3 / 0.243e3)*_t428;
  const double _t459 = _t286*_t318;
  const double _t461 = 0.2e1*_t113*(_t146 * _t146 * _t146)*_t424;
  const double _t462 = _t152*_t286;
  const double _t463 = _t147*((0.2125e4 / 0.524288e6)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t369*_t98*(gaa * gaa * gaa)/(pow(_t17, 0.12e2)*pow(_t21, 0.6e1)*pow(_t24, 0.6e1)*pow(na, 0.14e2)) + (0.15e2 / 0.1024e4)*pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t172*_t253*_t368*_t73 - 0.75e2 / 0.8192e4*_t337*gaa);
  const double _t464 = _t146*_t341;
  const double _t465 = _t464*((0.5e1 / 0.192e3)*_t12*_t125*_t39*_t41*_t42*_t43*_t45*_t51*_t98 - 0.5e1 / 0.192e3*_t330*_t331 - 0.25e2 / 0.4096e4*_t338);
  const double _t466 = _t339*_t464;
  const double d3F_dna3 = (0.40e2 / 0.3e1)*_t138*_t284 + _t141*_t355 + _t155*_t292 + _t166*_t354 + 0.3e1*_t274 + 0.3e1*_t278 + 0.3e1*_t281 + (0.400e3 / 0.27e2)*_t288 + na*(_hc5[0]*(-_hc4[1]*_t3*_t363 - _hc4[2]*_t362 - _hc4[3]*_t358 + (0.56e2 / 0.9e1)*_hc6[1]*_t163*_t5*_t82 + (0.4e1 / 0.9e1)*_t1*_t162*_t2*_t30 - _t161*(_hc3[2]*_t359 + _hc3[5]*_t197 - _t161*(-_hc3[3]*_t161 - _hc3[6]*_t63) - _t360*_t63) - 0.280e3 / 0.27e2*_t193*_t65 - _t363*_t61 - _t427 - _t63*(_hc3[5]*_t359 + _hc3[7]*_t197 - _t161*_t360 - _t63*(-_hc3[8]*_t161 - _hc3[9]*_t63))) + (0.400e3 / 0.27e2)*_t134*_t431 + (_t138 * _t138 * _t138)*_t429 + (0.20e2 / 0.3e1)*_t138*_t430 + _t140*(-0.440e3 / 0.27e2*_t137*_t51 + (0.154e3 / 0.27e2)*_t302) + _t282*_t326 + _t284*_t355 + _t326*((0.80e2 / 0.9e1)*_t11*_t74*ta - 0.22e2 / 0.9e1*_t144) + _t427);
  const double d3F_dna2_dgaa = _t157*_t345 - _t284*_t344 - _t287*_t432 + 0.2e1*_t311 - 0.2e1*_t313 + 0.2e1*_t316 + (0.40e2 / 0.27e2)*_t319 + na*(_hc5[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t149*_t82 + (0.14e2 / 0.9e1)*_hc3[2]*_t289*_t51 + (0.1e1 / 0.9e1)*_hc3[5]*_hc6[1]*_t1*_t149*_t2*_t74 - _t161*(-_hc3[2]*_t434 - _hc3[3]*_t433 - _t435*_t436) - _t163*_t434 - _t446 - _t63*(-_hc3[5]*_t434 - _hc3[6]*_t433 - _hc3[8]*_t3*_t435)) - 0.220e3 / 0.81e2*_t141*_t51 - _t142*_t430 + _t157*_t448 - _t282*_t320*_t7 + _t282*_t350 + _t284*_t449 - _t285*_t447*_t7 + _t431*_t450 - _t432*_t451 + _t446 + (0.800e3 / 0.243e3)*_t452*_t74);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t284*_t324 - 0.200e3 / 0.27e2*_t323 + _t452*_t453 + na*((0.800e3 / 0.81e2)*_t11*_t319 + _t138*_t451*_t453 + _t280*_t327 + _t282*_t324*_t325 - 0.200e3 / 0.27e2*_t284*_t322 + _t285*_t324*_t429 - 0.4000e4 / 0.243e3*_t321*_t454);
  const double d3F_dna_dgaa2 = _t348 + na*(_hc5[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc6[1]*_t30*_t329 + (0.1e1 / 0.24e2)*_hc3[5]*_hc6[1]*_t1*_t2*_t329*_t7 - _t136*_t290*_t328 - 0.1e1 / 0.3e1*_t149*_t202*_t455 - 0.1e1 / 0.24e2*_t289*_t328*_t356*_t436 - _t456) + _t138*_t346*_t458 + _t138*_t457 - 0.100e3 / 0.243e3*_t287*_t394 - _t344*_t448 + _t345*_t449 + _t347*_t451 + _t456 - 0.100e3 / 0.81e2*_t459*_t7);
  const double d3F_dna_dgaa_dta = _t351 + na*(-_t138*_t349*_t447 + _t315*_t327 - 0.100e3 / 0.27e2*_t322*_t345 + (0.400e3 / 0.81e2)*_t324*_t459 + (0.650e3 / 0.243e3)*_t346*_t454 - 0.50e2 / 0.81e2*_t349*_t451);
  const double d3F_dna_dta2 = _t353*_t82 + na*(_t138*_t429*_t460 - 0.4000e4 / 0.243e3*_t193*_t287*_t352 + (0.400e3 / 0.81e2)*_t451*_t460);
  const double d3F_dgaa3 = na*(_hc5[0]*(-0.3e1 / 0.8e1*_t290*_t7/_t38 + (0.1e1 / 0.8e1)*_t329*_t356*_t455 - _t461 - _t463 + _t465 + _t466 + (0.3e1 / 0.8e1)*_t6*_t64/pow(gaa, 0.5e1 / 0.2e1)) - 0.5e1 / 0.6e1*_t283*_t343*_t7 + (0.25e2 / 0.108e3)*_t346*_t462 - 0.125e3 / 0.1944e4*_t407*_t428 + _t461 + _t463 - _t465 - _t466);
  const double d3F_dgaa2_dta = na*(_t11*_t230*_t458 + _t324*_t457 - 0.100e3 / 0.81e2*_t349*_t462);
  const double d3F_dgaa_dta2 = na*(-_t104*_t352*_t447 + _t286*_t450*_t460);
  const double d3F_dta3 = (_t11 * _t11 * _t11)*_t356*_t429;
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
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = 0.2e1*na;
  const double _t16 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t17 = _t8*(_t15 - _t16);
  const double _t18 = _t17 <= 0;
  const double _t19 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t20 = _t17 > 0;
  const double _t21 = p->zeta_threshold - 0.1e1;
  const double _t22 = my_piecewise3(_t20, _t9, _t21);
  const double _t23 = xc_log1p(_t22);
  const double _t24 = xc_expm1((0.5e1 / 0.3e1)*_t23);
  const double _t25 = my_piecewise3(_t18, _t19, _t24);
  const double _t26 = _t25 + 0.1e1;
  const double _t27 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t27*ta;
  const double _t29 = 0.2e1*nb;
  const double _t30 = -_t29;
  const double _t31 = _t8*(-_t16 - _t30);
  const double _t32 = _t31 <= 0;
  const double _t33 = _t31 > 0;
  const double _t34 = my_piecewise3(_t33, _t10, _t21);
  const double _t35 = xc_log1p(_t34);
  const double _t36 = xc_expm1((0.5e1 / 0.3e1)*_t35);
  const double _t37 = my_piecewise3(_t32, _t19, _t36);
  const double _t38 = _t37 + 0.1e1;
  const double _t39 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t40 = _t39*tb;
  const double _t41 = M_CBRT2;
  const double _t42 = (0.1e1 / 0.4e1)*_t41;
  const double _t43 = -0.1e1 / 0.8e1*_t12*_t14 + _t42*(_t26*_t28 + _t38*_t40);
  const double _t44 = M_CBRT3;
  const double _t45 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t46 = _t25 + _t37 + 0.2e1;
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t45*_t47;
  const double _t49 = _t44*_t48;
  const double _t50 = (0.20e2 / 0.9e1)*_t49;
  const double _t52 = (0.1e1 / (_t1 * _t1));
  const double _t53 = (0.1e1 / ((0.2e1*_t41 - 0.2e1)));
  const double _t54 = 2.363*_t41 - 2.363;
  const double _t55 = _t53*_t54;
  const double _t57 = (_t7 * _t7);
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t59 = (_t7 * _t7 * _t7 * _t7);
  const double _t60 = pow(_t1, -0.6e1);
  const double _t61 = pow(_t7, 0.6e1);
  const double _t62 = pow(_t1, -0.8e1);
  const double _t63 = pow(_t7, 0.8e1);
  const double _t64 = pow(_t1, -0.10e2);
  const double _t65 = pow(_t7, 0.10e2);
  const double _t66 = _t52*_t57 + _t58*_t59 + _t60*_t61 + _t62*_t63 + _t64*_t65 + 0.1e1;
  const double _t67 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t68 = xc_expm1((0.2e1 / 0.3e1)*_t23);
  const double _t69 = xc_expm1((0.2e1 / 0.3e1)*_t35);
  const double _t70 = (0.1e1 / 0.2e1)*my_piecewise3(_t18, _t67, _t68) + (0.1e1 / 0.2e1)*my_piecewise3(_t32, _t67, _t69) + 0.1e1;
  const double _t71 = (_t70 * _t70 * _t70);
  const double _t72 = (0.1e1 / (_t71));
  const double _t73 = (M_PI * M_PI);
  const double _t74 = 0.1e1 - M_LN2;
  const double _t75 = (0.1e1 / (_t74));
  const double _t76 = _t73*_t75;
  const double _t77 = _t72*_t76;
  const double _t79 = (_t70 * _t70);
  const double _t80 = (0.1e1 / (_t79));
  const double _t83 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t84 = (M_PI * M_PI * M_CBRTPI);
  const double _t85 = _t75*_t83*_t84;
  const double _t88 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t89 = (0.1e1 / 0.6e1)*_t88;
  const double _t90 = _t12*_t89;
  const double _t93 = (_t12 * _t12);
  const double _t94 = (0.1e1 / (_t70 * _t70 * _t70 * _t70));
  const double _t95 = (0.1e1 / (_t74 * _t74));
  const double _t101 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t103 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t104 = _t103*_t44;
  const double _t113 = _t74/_t73;
  const double _t114 = _t113*_t71;
  double _hc0[10];
  f_pw(p, _t6, _t9, _hc0);
  double _hc1[10];
  mbeta(p, _t6, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t9, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t10, _hc3);
  double _hc4[4];
  gga_s_total(p, _t11*_t13, _hc4);
  double _hc5[10];
  scan_H0(p, _t6, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t6, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t43*_t50, _hc7);
  const double _t51 = _hc5[0] + _hc6[0];
  const double _t56 = -_t55*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t78 = xc_expm1(-_hc0[0]*_t77);
  const double _t81 = (0.1e1 / (_t78));
  const double _t82 = _t80*_t81;
  const double _t86 = _hc1[0]*_t85;
  const double _t87 = _t82*_t86;
  const double _t91 = _t87*_t90;
  const double _t92 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t91));
  const double _t96 = (_t78 * _t78);
  const double _t97 = (0.1e1 / (_t96));
  const double _t98 = _t95*_t97;
  const double _t99 = _t94*_t98;
  const double _t100 = _t93*_t99;
  const double _t102 = ((_hc1[0]) * (_hc1[0]));
  const double _t105 = _t102*_t104;
  const double _t106 = _t101*_t105;
  const double _t107 = (0.5e1 / 0.48e2)*_t106;
  const double _t108 = _t100*_t107;
  const double _t109 = xc_expm1(-0.1e1 / 0.8e1*xc_log1p(_t108));
  const double _t110 = -0.1e1 / 0.2e1*_t109 - 0.1e1 / 0.2e1*_t92;
  const double _t111 = _t110*_t78;
  const double _t112 = xc_log1p(_t111);
  const double _t115 = _hc0[0] + _t112*_t114;
  const double _t116 = -_t115 + 0.4e1*_t51*_t52*_t56*_t66*na*nb;
  const double _t117 = _hc7[0]*_t116 + _t115;
  const double zk = _t117;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t118 = _t11*_t4;
  const double _t119 = (0.1e1 / 0.6e1)*_t118;
  const double _t121 = -_t8;
  const double _t122 = _t52*_t7;
  const double _t123 = _t121 + _t122;
  const double _t124 = -_t123;
  const double _t127 = _t22 + 0.1e1;
  const double _t128 = (0.1e1 / (_t127));
  const double _t129 = my_piecewise3(_t20, _t124, 0);
  const double _t130 = _t128*_t129;
  const double _t131 = _t68 + 0.1e1;
  const double _t132 = (0.2e1 / 0.3e1)*_t131;
  const double _t133 = my_piecewise3(_t18, 0, _t130*_t132);
  const double _t134 = _t34 + 0.1e1;
  const double _t135 = (0.1e1 / (_t134));
  const double _t136 = my_piecewise3(_t33, _t123, 0);
  const double _t137 = _t135*_t136;
  const double _t138 = _t69 + 0.1e1;
  const double _t139 = (0.2e1 / 0.3e1)*_t138;
  const double _t140 = my_piecewise3(_t32, 0, _t137*_t139);
  const double _t141 = (0.3e1 / 0.2e1)*_t133 + (0.3e1 / 0.2e1)*_t140;
  const double _t142 = -_t141;
  const double _t143 = _t76*_t94;
  const double _t156 = _t133 + _t140;
  const double _t157 = -_t156;
  const double _t163 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t164 = (0.1e1 / 0.12e2)*_t163;
  const double _t167 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t179 = pow(_t70, -0.5e1);
  const double _t180 = -0.2e1*_t133 - 0.2e1*_t140;
  const double _t185 = _t94*_t95;
  const double _t189 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t193 = POW_1_3(0.18e2);
  const double _t194 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t212 = _t113*_t79;
  const double _t216 = _t15 + _t30;
  const double _t217 = pow(_t7, 0.9e1);
  const double _t218 = 0.10e2*_t217*_t64;
  const double _t219 = pow(_t7, 0.7e1);
  const double _t220 = 0.8e1*_t219*_t62;
  const double _t221 = pow(_t7, 0.5e1);
  const double _t222 = 0.6e1*_t221*_t60;
  const double _t223 = (_t7 * _t7 * _t7);
  const double _t224 = 0.4e1*_t223*_t58;
  const double _t225 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t226 = 0.2e1*_t225;
  const double _t227 = pow(_t1, -0.5e1);
  const double _t228 = pow(_t1, -0.7e1);
  const double _t229 = pow(_t1, -0.9e1);
  const double _t230 = pow(_t1, -0.11e2);
  const double _t231 = _t226*_t57 + 0.4e1*_t227*_t59 + 0.6e1*_t228*_t61 + 0.8e1*_t229*_t63 + 0.10e2*_t230*_t65;
  const double _t232 = _t216*_t52 + _t218 + _t220 + _t222 + _t224 - _t231;
  const double _t233 = -_t52*_t7;
  const double _t234 = _t233 + _t8;
  const double _t238 = 0.4e1*_t52;
  const double _t239 = _t238*_t66;
  const double _t240 = na*nb;
  const double _t241 = _t239*_t240;
  const double _t244 = (0.4e1 / 0.3e1)*_t88;
  const double _t246 = 0.8e1*na;
  const double _t254 = (0.1e1 / 0.3e1)*_t163;
  const double _t255 = _t12*_t254;
  const double _t256 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t257 = (0.5e1 / 0.3e1)*_t256;
  const double _t258 = _t257*_t26;
  const double _t259 = _t24 + 0.1e1;
  const double _t260 = (0.5e1 / 0.3e1)*_t259;
  const double _t261 = my_piecewise3(_t18, 0, _t130*_t260);
  const double _t262 = _t261*_t27;
  const double _t263 = _t36 + 0.1e1;
  const double _t264 = (0.5e1 / 0.3e1)*_t263;
  const double _t265 = my_piecewise3(_t32, 0, _t137*_t264);
  const double _t266 = _t255 + _t42*(-_t258*ta + _t262*ta + _t265*_t40);
  const double _t267 = -_t261 - _t265;
  const double _t268 = (0.1e1 / (_t46 * _t46));
  const double _t269 = _t268*_t45;
  const double _t270 = _t269*_t44;
  const double _t271 = _t267*_t270;
  const double _t272 = (0.20e2 / 0.9e1)*_t43;
  const double _t273 = _t266*_t50 + _t271*_t272;
  const double _t277 = _t122 + _t8;
  const double _t278 = -_t277;
  const double _t282 = my_piecewise3(_t33, _t277, 0);
  const double _t283 = _t135*_t282;
  const double _t284 = my_piecewise3(_t32, 0, _t139*_t283);
  const double _t285 = my_piecewise3(_t20, _t278, 0);
  const double _t286 = _t128*_t285;
  const double _t287 = my_piecewise3(_t18, 0, _t132*_t286);
  const double _t288 = (0.3e1 / 0.2e1)*_t284 + (0.3e1 / 0.2e1)*_t287;
  const double _t289 = -_t288;
  const double _t296 = _t284 + _t287;
  const double _t297 = -_t296;
  const double _t302 = -0.2e1*_t284 - 0.2e1*_t287;
  const double _t314 = -_t216;
  const double _t315 = -_t218 - _t220 - _t222 - _t224 - _t231 + _t314*_t52;
  const double _t316 = _t121 + _t233;
  const double _t321 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t322 = (0.5e1 / 0.3e1)*_t321;
  const double _t323 = _t322*_t38;
  const double _t324 = my_piecewise3(_t32, 0, _t264*_t283);
  const double _t325 = _t324*_t39;
  const double _t326 = my_piecewise3(_t18, 0, _t260*_t286);
  const double _t327 = _t255 + _t42*(_t28*_t326 - _t323*tb + _t325*tb);
  const double _t328 = -_t324 - _t326;
  const double _t329 = _t270*_t272;
  const double _t330 = _t327*_t50 + _t328*_t329;
  const double _t333 = _t14*_t49;
  const double _t337 = 0.2e1*gaa + 0.4e1*gab + 0.2e1*gbb;
  const double _t344 = (0.1e1 / (_t13));
  const double _t352 = 0.4e1*gaa + 0.8e1*gab + 0.4e1*gbb;
  const double _t357 = 0.4e1*nb;
  const double _t358 = _t66*na;
  const double _t363 = _t2*_t48;
  const double _t364 = (0.5e1 / 0.9e1)*_t363;
  const double _t365 = _t27*_t364;
  const double _t366 = _t26*_t365;
  const double _t368 = _t364*_t39;
  const double _t369 = _t368*_t38;
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t120 = -_hc0[4]*_t119;
  const double _t125 = _hc0[1]*_t124;
  const double _t126 = _t120 + _t125;
  const double _t144 = _hc0[0]*_t143;
  const double _t145 = _t142*_t144;
  const double _t146 = -_t126*_t77 - _t145;
  const double _t147 = _t78 + 0.1e1;
  const double _t148 = _t110*_t147;
  const double _t149 = _t146*_t148;
  const double _t150 = _t92 + 0.1e1;
  const double _t151 = _t86*_t90;
  const double _t152 = _t146*_t147;
  const double _t153 = _t80*_t97;
  const double _t154 = _t152*_t153;
  const double _t155 = _t151*_t154;
  const double _t158 = _t157*_t81;
  const double _t159 = _t158*_t72;
  const double _t160 = _hc1[4]*_t41;
  const double _t161 = _t160*_t76;
  const double _t162 = _t161*_t82;
  const double _t165 = _t162*_t164;
  const double _t166 = (0.7e1 / 0.18e2)*_t82;
  const double _t168 = _t167*_t86;
  const double _t169 = _t166*_t168;
  const double _t170 = _t12*_t165 + _t12*_t169;
  const double _t171 = -_t151*_t159 + _t170;
  const double _t172 = _t155 + _t171;
  const double _t173 = -_t172;
  const double _t174 = _t150*_t173;
  const double _t175 = _t91 + 0.1e1;
  const double _t176 = (0.1e1 / (_t175));
  const double _t177 = (0.1e1 / 0.8e1)*_t176;
  const double _t178 = _t109 + 0.1e1;
  const double _t181 = (_t78 * _t78 * _t78);
  const double _t182 = (0.1e1 / (_t181));
  const double _t183 = _t152*_t182;
  const double _t184 = _t106*_t93;
  const double _t186 = _t184*_t185;
  const double _t187 = (0.5e1 / 0.24e2)*_t186;
  const double _t188 = _t183*_t187;
  const double _t190 = _t105*_t189;
  const double _t191 = _t190*_t99;
  const double _t192 = (0.35e2 / 0.72e2)*_t191;
  const double _t195 = _hc1[0]*_hc1[4]*_t193*_t194;
  const double _t196 = _t195*_t60;
  const double _t197 = (0.5e1 / 0.144e3)*_t196;
  const double _t198 = _t100*_t197 + _t192*_t93;
  const double _t199 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t180*_t44*_t93*_t95*_t97 + _t188 + _t198;
  const double _t200 = -_t199;
  const double _t201 = _t178*_t200;
  const double _t202 = _t108 + 0.1e1;
  const double _t203 = (0.1e1 / (_t202));
  const double _t204 = (0.1e1 / 0.16e2)*_t203;
  const double _t205 = _t174*_t177 + _t201*_t204;
  const double _t206 = _t205*_t78;
  const double _t207 = _t149 + _t206;
  const double _t208 = _t111 + 0.1e1;
  const double _t209 = (0.1e1 / (_t208));
  const double _t210 = _t114*_t209;
  const double _t211 = _t207*_t210;
  const double _t213 = _t112*_t212;
  const double _t214 = _t141*_t213;
  const double _t215 = _t126 + _t211 + _t214;
  const double _t235 = _hc2[1]*_t234 + _hc3[1]*_t123;
  const double _t236 = _t51*_t55;
  const double _t237 = _t235*_t236;
  const double _t242 = _hc8[1]*_t13;
  const double _t243 = _hc5[1]*_t242;
  const double _t245 = -_hc5[4]*_t119 - _hc6[1]*_t119 - _t243*_t244;
  const double _t247 = _t51*_t56;
  const double _t248 = _t225*_t247;
  const double _t249 = _t248*_t66;
  const double _t250 = _t246*_t249;
  const double _t251 = -0.4e1*_t245*_t52*_t56*_t66*na*nb + _t250*nb;
  const double _t252 = -_t215 + 0.4e1*_t232*_t51*_t52*_t56*na*nb - _t237*_t241 - _t251 + 0.4e1*_t51*_t52*_t56*_t66*nb;
  const double _t253 = _hc7[0]*_t252;
  const double _t274 = _hc7[1]*_t116;
  const double _t275 = _t273*_t274;
  const double _t276 = _t253 + _t275;
  const double _t279 = _hc0[1]*_t278;
  const double _t280 = _t120 + _t279;
  const double _t281 = _t280*_t77;
  const double _t290 = _t144*_t289;
  const double _t291 = -_t281 - _t290;
  const double _t292 = _t148*_t291;
  const double _t293 = _t147*_t291;
  const double _t294 = _t153*_t293;
  const double _t295 = _t151*_t294;
  const double _t298 = -0.1e1 / 0.6e1*_hc1[0]*_t12*_t297*_t72*_t75*_t81*_t83*_t84*_t88 + _t170;
  const double _t299 = _t295 + _t298;
  const double _t300 = -_t299;
  const double _t301 = _t150*_t177;
  const double _t303 = _t182*_t187;
  const double _t304 = _t293*_t303;
  const double _t305 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t302*_t44*_t93*_t95*_t97 + _t198 + _t304;
  const double _t306 = -_t305;
  const double _t307 = _t178*_t204;
  const double _t308 = _t300*_t301 + _t306*_t307;
  const double _t309 = _t308*_t78;
  const double _t310 = _t292 + _t309;
  const double _t311 = _t210*_t310;
  const double _t312 = _t213*_t288;
  const double _t313 = _t280 + _t311 + _t312;
  const double _t317 = _hc2[1]*_t316 + _hc3[1]*_t277;
  const double _t318 = _t236*_t317;
  const double _t319 = -_t241*_t318 - _t251 - _t313 + 0.4e1*_t315*_t51*_t52*_t56*na*nb + 0.4e1*_t51*_t52*_t56*_t66*na;
  const double _t320 = _hc7[0]*_t319;
  const double _t331 = _t274*_t330;
  const double _t332 = _t320 + _t331;
  const double _t334 = _t274*_t333;
  const double _t335 = _t87*_t88;
  const double _t336 = _t150*_t176*_t335;
  const double _t338 = _t337*_t99;
  const double _t339 = _t106*_t338;
  const double _t340 = (0.5e1 / 0.768e3)*_t178*_t203;
  const double _t341 = (0.1e1 / 0.48e2)*_t336 + _t339*_t340;
  const double _t342 = _t210*_t78;
  const double _t343 = _t341*_t342;
  const double _t345 = _hc8[1]*_t344;
  const double _t346 = _hc5[1]*_t345;
  const double _t347 = _t167*_t346;
  const double _t348 = _t56*_t66;
  const double _t349 = _t15*_t347*_t348*nb - _t343;
  const double _t350 = _hc7[0]*_t349 - 0.5e1 / 0.18e2*_t334 + _t343;
  const double _t351 = _t1*_t350;
  const double _t353 = _t352*_t99;
  const double _t354 = _t106*_t353;
  const double _t355 = (0.1e1 / 0.24e2)*_t336 + _t340*_t354;
  const double _t356 = _t342*_t355;
  const double _t359 = _t358*_t56;
  const double _t360 = _t357*_t359;
  const double _t361 = _t347*_t360 - _t356;
  const double _t362 = _hc7[0]*_t361 - 0.5e1 / 0.9e1*_t334 + _t356;
  const double _t367 = _t274*_t366;
  const double _t370 = _t274*_t369;
  const double dF_dna = _t1*(_t215 + _t276) + _t117;
  const double dF_dnb = _t1*(_t313 + _t332) + _t117;
  const double dF_dgaa = _t351;
  const double dF_dgab = _t1*_t362;
  const double dF_dgbb = _t351;
  const double dF_dta = _t1*_t367;
  const double dF_dtb = _t1*_t370;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t371 = (0.1e1 / 0.3e1)*_t118;
  const double _t375 = _t4*_t88;
  const double _t376 = (0.2e1 / 0.9e1)*_t375;
  const double _t378 = 0.2e1*_t52;
  const double _t379 = -_t378;
  const double _t380 = _t226*_t7;
  const double _t381 = _t379 + _t380;
  const double _t391 = _t142*_t143;
  const double _t393 = (0.1e1 / (_t127 * _t127));
  const double _t394 = (_t129 * _t129);
  const double _t395 = _t393*_t394;
  const double _t396 = (0.2e1 / 0.9e1)*_t131;
  const double _t397 = my_piecewise3(_t20, _t381, 0);
  const double _t398 = _t128*_t397;
  const double _t399 = my_piecewise3(_t18, 0, _t132*_t398 - _t395*_t396);
  const double _t400 = my_piecewise3(_t33, -_t381, 0);
  const double _t401 = _t135*_t400;
  const double _t402 = (0.1e1 / (_t134 * _t134));
  const double _t403 = (_t136 * _t136);
  const double _t404 = _t402*_t403;
  const double _t405 = (0.2e1 / 0.9e1)*_t138;
  const double _t406 = my_piecewise3(_t32, 0, _t139*_t401 - _t404*_t405);
  const double _t407 = (0.3e1 / 0.2e1)*_t399 + (0.3e1 / 0.2e1)*_t406;
  const double _t408 = -_t407;
  const double _t410 = _t179*_t76;
  const double _t412 = _t142*_t180;
  const double _t426 = _t399 + _t406;
  const double _t427 = -_t426;
  const double _t437 = (0.1e1 / 0.3e1)*_t88;
  const double _t439 = _t12*_t80;
  const double _t446 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t447 = _t446/(M_CBRTPI * M_CBRTPI);
  const double _t454 = _t101*_t12;
  const double _t456 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t462 = (0.1e1 / 0.6e1)*_t163;
  const double _t475 = -0.2e1*_t399 - 0.2e1*_t406;
  const double _t483 = pow(_t70, -0.6e1);
  const double _t484 = -0.5e1 / 0.2e1*_t133 - 0.5e1 / 0.2e1*_t140;
  const double _t485 = _t483*_t484;
  const double _t489 = _t179*_t95;
  const double _t492 = (0.5e1 / 0.12e2)*_t180;
  const double _t493 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t494 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t495 = (M_PI * M_PI * M_PI * M_PI);
  const double _t499 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t502 = (0.4e1 / 0.9e1)*_t375;
  const double _t506 = (0.5e1 / 0.48e2)*_t101;
  const double _t514 = _t185*_t93;
  const double _t540 = 0.16e2*_t66;
  const double _t542 = _t216*_t225;
  const double _t543 = 0.200e3*_t217*_t230;
  const double _t544 = 0.128e3*_t219*_t229;
  const double _t545 = 0.72e2*_t221*_t228;
  const double _t546 = 0.32e2*_t223*_t227;
  const double _t547 = _t57*_t58;
  const double _t548 = _t59*_t60;
  const double _t549 = _t61*_t62;
  const double _t550 = pow(_t1, -0.12e2);
  const double _t551 = _t63*_t64;
  const double _t552 = _t378 + 0.18e2*_t547 + 0.50e2*_t548 + 0.98e2*_t549 + 0.110e3*_t550*_t65 + 0.162e3*_t551;
  const double _t553 = -_t543 - _t544 - _t545 - _t546 + _t552;
  const double _t554 = -0.4e1*_t542 + _t553;
  const double _t558 = 0.8e1*nb;
  const double _t559 = _t52*_t558;
  const double _t560 = _t559*_t66;
  const double _t561 = (_t124 * _t124);
  const double _t562 = _t216*_t225 - _t378;
  const double _t563 = _t225*_t314;
  const double _t564 = _t378 + _t563;
  const double _t565 = (_t123 * _t123);
  const double _t568 = _t246*_t52;
  const double _t569 = _t568*nb;
  const double _t570 = _t232*_t569;
  const double _t571 = _t568*_t66;
  const double _t579 = (0.1e1 / 0.36e2)*_t14;
  const double _t580 = (0.28e2 / 0.9e1)*_t167;
  const double _t585 = _t225*_t540;
  const double _t590 = _t266*_t271;
  const double _t591 = (0.10e2 / 0.9e1)*_t259;
  const double _t592 = my_piecewise3(_t18, 0, _t260*_t398 + _t395*_t591);
  const double _t593 = (0.10e2 / 0.9e1)*_t263;
  const double _t594 = my_piecewise3(_t32, 0, _t264*_t401 + _t404*_t593);
  const double _t595 = -_t592 - _t594;
  const double _t596 = -0.2e1*_t261 - 0.2e1*_t265;
  const double _t597 = (0.1e1 / (_t46 * _t46 * _t46));
  const double _t598 = _t45*_t597;
  const double _t599 = _t44*_t598;
  const double _t600 = _t272*_t599;
  const double _t601 = _t267*_t600;
  const double _t602 = -0.11e2 / 0.9e1*_t454;
  const double _t603 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t604 = (0.40e2 / 0.9e1)*_t603;
  const double _t605 = _t26*_t604;
  const double _t606 = (0.10e2 / 0.3e1)*_t256;
  const double _t607 = _t261*_t606;
  const double _t608 = _t27*_t592;
  const double _t609 = _t42*(_t40*_t594 + _t605*ta - _t607*ta + _t608*ta) + _t602;
  const double _t610 = _t329*_t595 + _t50*_t609 + (0.40e2 / 0.9e1)*_t590 + _t596*_t601;
  const double _t612 = (_t273 * _t273);
  const double _t618 = _t378 + 0.6e1*_t547 + 0.10e2*_t548 + 0.14e2*_t549 - 0.110e3*_t550*_t65 + 0.18e2*_t551;
  const double _t619 = -0.2e1*_t542 - 0.2e1*_t563 - _t618;
  const double _t621 = _t246*nb;
  const double _t622 = _t239*na;
  const double _t623 = _t238*na*nb;
  const double _t637 = _t143*_t289;
  const double _t643 = my_piecewise3(_t20, _t380, 0);
  const double _t644 = _t128*_t643;
  const double _t645 = _t129*_t393;
  const double _t646 = _t285*_t645;
  const double _t647 = my_piecewise3(_t18, 0, _t132*_t644 - _t396*_t646);
  const double _t648 = my_piecewise3(_t33, -_t380, 0);
  const double _t649 = _t135*_t648;
  const double _t650 = _t136*_t402;
  const double _t651 = _t282*_t650;
  const double _t652 = my_piecewise3(_t32, 0, _t139*_t649 - _t405*_t651);
  const double _t653 = (0.3e1 / 0.2e1)*_t647 + (0.3e1 / 0.2e1)*_t652;
  const double _t654 = -_t653;
  const double _t668 = _t647 + _t652;
  const double _t669 = -_t668;
  const double _t679 = _t297*_t72;
  const double _t685 = -0.2e1*_t647 - 0.2e1*_t652;
  const double _t687 = -0.5e1 / 0.2e1*_t284 - 0.5e1 / 0.2e1*_t287;
  const double _t688 = _t483*_t687;
  const double _t690 = (0.5e1 / 0.24e2)*_t180;
  const double _t693 = (0.5e1 / 0.24e2)*_t302;
  const double _t713 = _t270*_t328;
  const double _t714 = (0.20e2 / 0.9e1)*_t713;
  const double _t715 = (0.20e2 / 0.9e1)*_t327;
  const double _t716 = -0.2e1*_t324 - 0.2e1*_t326;
  const double _t717 = my_piecewise3(_t18, 0, _t260*_t644 + _t591*_t646);
  const double _t718 = my_piecewise3(_t32, 0, _t264*_t649 + _t593*_t651);
  const double _t719 = -_t717 - _t718;
  const double _t720 = _t257*_t326;
  const double _t721 = _t265*_t322;
  const double _t722 = _t27*_t717;
  const double _t723 = _t39*_t718;
  const double _t724 = _t42*(-_t720*ta - _t721*tb + _t722*ta + _t723*tb) + _t602;
  const double _t725 = _t266*_t714 + _t271*_t715 + _t329*_t719 + _t50*_t724 + _t601*_t716;
  const double _t731 = _t378 + _t380;
  const double _t738 = my_piecewise3(_t20, _t731, 0);
  const double _t739 = _t128*_t738;
  const double _t740 = (_t285 * _t285);
  const double _t741 = _t393*_t740;
  const double _t742 = my_piecewise3(_t18, 0, _t132*_t739 - _t396*_t741);
  const double _t743 = (_t282 * _t282);
  const double _t744 = _t402*_t743;
  const double _t745 = my_piecewise3(_t33, -_t731, 0);
  const double _t746 = _t135*_t745;
  const double _t747 = my_piecewise3(_t32, 0, _t139*_t746 - _t405*_t744);
  const double _t748 = (0.3e1 / 0.2e1)*_t742 + (0.3e1 / 0.2e1)*_t747;
  const double _t749 = -_t748;
  const double _t763 = _t742 + _t747;
  const double _t764 = -_t763;
  const double _t781 = -0.2e1*_t742 - 0.2e1*_t747;
  const double _t783 = _t302*_t688;
  const double _t785 = (0.5e1 / 0.12e2)*_t302;
  const double _t801 = _t543 + _t544 + _t545 + _t546 + _t552;
  const double _t802 = -0.4e1*_t563 + _t801;
  const double _t803 = 0.16e2*nb;
  const double _t805 = (_t277 * _t277);
  const double _t806 = _t378 + _t542;
  const double _t807 = _t379 + _t563;
  const double _t808 = (_t278 * _t278);
  const double _t812 = _t315*_t569;
  const double _t816 = (0.40e2 / 0.9e1)*_t327;
  const double _t817 = my_piecewise3(_t18, 0, _t260*_t739 + _t591*_t741);
  const double _t818 = my_piecewise3(_t32, 0, _t264*_t746 + _t593*_t744);
  const double _t819 = -_t817 - _t818;
  const double _t820 = _t600*_t716;
  const double _t821 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t822 = (0.40e2 / 0.9e1)*_t821;
  const double _t823 = _t38*_t822;
  const double _t824 = (0.10e2 / 0.3e1)*_t321;
  const double _t825 = _t324*_t824;
  const double _t826 = _t39*_t818;
  const double _t827 = _t42*(_t28*_t817 + _t823*tb - _t825*tb + _t826*tb) + _t602;
  const double _t828 = _t328*_t820 + _t329*_t819 + _t50*_t827 + _t713*_t816;
  const double _t830 = (_t330 * _t330);
  const double _t834 = _t15*nb;
  const double _t842 = (0.2e1 / 0.3e1)*_t88;
  const double _t872 = -0.20e2 / 0.27e2*_t163*_t44*_t45*_t47;
  const double _t873 = _t14*_t271;
  const double _t874 = -_t872 - 0.5e1 / 0.18e2*_t873;
  const double _t878 = (0.5e1 / 0.18e2)*_t333;
  const double _t907 = -0.40e2 / 0.27e2*_t163*_t44*_t45*_t47;
  const double _t908 = -0.5e1 / 0.9e1*_t873 - _t907;
  const double _t910 = (0.5e1 / 0.9e1)*_t333;
  const double _t938 = _t14*_t713;
  const double _t939 = -_t872 - 0.5e1 / 0.18e2*_t938;
  const double _t964 = -_t907 - 0.5e1 / 0.9e1*_t938;
  const double _t968 = -_t258 + _t262;
  const double _t969 = _t2*_t269;
  const double _t970 = (0.5e1 / 0.9e1)*_t267;
  const double _t971 = _t969*_t970;
  const double _t972 = _t26*_t27;
  const double _t973 = _t364*_t968 + _t971*_t972;
  const double _t976 = _t38*_t39;
  const double _t977 = _t265*_t368 + _t971*_t976;
  const double _t980 = (0.5e1 / 0.9e1)*_t328;
  const double _t981 = _t969*_t980;
  const double _t982 = _t326*_t365 + _t972*_t981;
  const double _t985 = -_t323 + _t325;
  const double _t986 = _t364*_t985 + _t976*_t981;
  const double _t989 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t993 = (0.1e1 / (_t12));
  const double _t995 = (_t337 * _t337);
  const double _t996 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t998 = (0.1e1 / (_t74 * _t74 * _t74 * _t74));
  const double _t999 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1000 = pow(_t70, -0.8e1);
  const double _t1011 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1012 = _t1011*_t83;
  const double _t1013 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t1014 = _t1013*_t268;
  const double _t1030 = (_t352 * _t352);
  const double _t1038 = _t14*_t193;
  const double _t1039 = (0.25e2 / 0.162e3)*_t1038;
  const double _t1045 = (0.25e2 / 0.81e2)*_t1038;
  const double _t1048 = (0.25e2 / 0.81e2)*_t446;
  const double _t1049 = (_t26 * _t26)/(na * na * na * POW_1_3(na));
  const double _t1050 = _t1048*_t1049;
  const double _t1052 = _t1048*_t976;
  const double _t1054 = (_t38 * _t38)/(nb * nb * nb * POW_1_3(nb));
  const double _t1055 = _t1048*_t1054;
  const double _t372 = -_hc0[4]*_t371;
  const double _t373 = (_t146 * _t146);
  const double _t374 = _t148*_t373;
  const double _t377 = _hc0[4]*_t376;
  const double _t382 = _hc0[1]*_t381;
  const double _t383 = -_hc0[5]*_t119;
  const double _t384 = _hc0[2]*_t124 + _t383;
  const double _t385 = _t124*_t384;
  const double _t386 = -_hc0[7]*_t119;
  const double _t387 = _hc0[5]*_t124 + _t386;
  const double _t388 = -_t119*_t387 + _t382 + _t385;
  const double _t389 = _t377 + _t388;
  const double _t390 = _t389*_t77;
  const double _t392 = _t126*_t391;
  const double _t409 = _t144*_t408;
  const double _t411 = _hc0[0]*_t410;
  const double _t413 = _t411*_t412;
  const double _t414 = -_t390 - 0.2e1*_t392 - _t409 - _t413;
  const double _t415 = 0.2e1*_t205;
  const double _t416 = (_t173 * _t173);
  const double _t417 = (0.1e1 / (_t175 * _t175));
  const double _t418 = _t417*(-0.1e1 / 0.32e2*_t92 - 0.1e1 / 0.32e2);
  const double _t419 = (_t200 * _t200);
  const double _t420 = (0.1e1 / (_t202 * _t202));
  const double _t421 = _t420*(-0.1e1 / 0.128e3*_t109 - 0.1e1 / 0.128e3);
  const double _t422 = _t174*_t417;
  const double _t423 = (0.1e1 / 0.8e1)*_t422;
  const double _t424 = _t201*_t420;
  const double _t425 = (0.1e1 / 0.16e2)*_t424;
  const double _t428 = _t72*_t81;
  const double _t429 = _t427*_t428;
  const double _t430 = _t147*_t373;
  const double _t431 = _t151*_t153;
  const double _t432 = _t430*_t431;
  const double _t433 = _t147*_t414;
  const double _t434 = (_t147 * _t147);
  const double _t435 = _t182*_t373;
  const double _t436 = _t434*_t435;
  const double _t438 = _t437*_t86;
  const double _t440 = _t438*_t439;
  const double _t441 = _t158*_t94;
  const double _t442 = _t142*_t441;
  const double _t443 = _t157*_t72*_t97;
  const double _t444 = _t152*_t443;
  const double _t445 = _t438*_t444;
  const double _t448 = _hc1[7]*_t447;
  const double _t449 = _t14*_t448;
  const double _t450 = _hc1[4]*_t376 + (0.1e1 / 0.36e2)*_t449;
  const double _t451 = _t450*_t85;
  const double _t452 = _t451*_t82;
  const double _t453 = _t452*_t89;
  const double _t455 = _t161*_t166;
  const double _t457 = _t456*_t87;
  const double _t458 = (0.35e2 / 0.27e2)*_t457;
  const double _t459 = _t12*_t453 + _t12*_t458 + _t454*_t455;
  const double _t460 = _t159*_t168;
  const double _t461 = (0.7e1 / 0.9e1)*_t460;
  const double _t463 = _t160*_t77;
  const double _t464 = _t158*_t463;
  const double _t465 = _t462*_t464;
  const double _t466 = _t154*_t161;
  const double _t467 = _t462*_t466;
  const double _t468 = _t12*_t168;
  const double _t469 = (0.7e1 / 0.9e1)*_t468;
  const double _t470 = -_t12*_t461 - _t12*_t465 + _t12*_t467 + _t154*_t469;
  const double _t471 = -_t12*_t445 + _t151*_t429 + _t151*_t442 - _t431*_t433 - _t432 + _t436*_t440 + _t459 + _t470;
  const double _t472 = (0.5e1 / 0.24e2)*_t78 + 0.5e1 / 0.24e2;
  const double _t473 = -_t472;
  const double _t474 = _t186*_t473;
  const double _t476 = _t179*_t98;
  const double _t477 = _t476*_t93;
  const double _t478 = _t107*_t477;
  const double _t479 = (0.1e1 / (_t78 * _t78 * _t78 * _t78));
  const double _t480 = _t434*_t479;
  const double _t481 = _t373*_t480;
  const double _t482 = (0.5e1 / 0.8e1)*_t186;
  const double _t486 = _t107*_t180;
  const double _t487 = _t93*_t98;
  const double _t488 = _t486*_t487;
  const double _t490 = _t184*_t489;
  const double _t491 = _t183*_t490;
  const double _t496 = ((_hc1[4]) * (_hc1[4]));
  const double _t497 = _t100*_t494*_t495*_t496;
  const double _t498 = _t493*_t497;
  const double _t500 = _t100*_t105;
  const double _t501 = _t499*_t500;
  const double _t503 = _hc1[4]*_t502 + (0.1e1 / 0.18e2)*_t449;
  const double _t504 = _t100*_t503;
  const double _t505 = _hc1[0]*_t104*_t504;
  const double _t507 = _t100*_t195;
  const double _t508 = _t228*_t507;
  const double _t509 = (0.5e1 / 0.288e3)*_t498 + (0.595e3 / 0.216e3)*_t501 + _t505*_t506 + (0.35e2 / 0.108e3)*_t508;
  const double _t510 = _t190*_t477;
  const double _t511 = _t180*_t510;
  const double _t512 = _t180*_t477;
  const double _t513 = (0.5e1 / 0.72e2)*_t196;
  const double _t515 = _t190*_t514;
  const double _t516 = _t183*_t515;
  const double _t517 = _t183*_t514;
  const double _t518 = (0.5e1 / 0.36e2)*_t196;
  const double _t519 = -0.35e2 / 0.36e2*_t511 - _t512*_t513 + (0.35e2 / 0.18e2)*_t516 + _t517*_t518;
  const double _t520 = -_t303*_t433 + _t475*_t478 + _t481*_t482 + _t485*_t488 - _t491*_t492 + _t509 + _t519;
  const double _t521 = _t435*_t474 + _t520;
  const double _t522 = _t172*_t423 + _t199*_t425 + _t301*_t471 + _t307*_t521 + _t416*_t418 + _t419*_t421;
  const double _t523 = _t148*_t414 + _t152*_t415 + _t374 + _t522*_t78;
  const double _t524 = _t210*_t523;
  const double _t525 = _t213*_t407;
  const double _t526 = -_t207;
  const double _t527 = (0.1e1 / (_t208 * _t208));
  const double _t528 = _t114*_t527;
  const double _t529 = _t207*_t528;
  const double _t530 = _t526*_t529;
  const double _t531 = _t112*_t113;
  const double _t532 = _t531*_t70;
  const double _t533 = _t141*_t532;
  const double _t534 = _t156*_t533;
  const double _t535 = _t209*_t212;
  const double _t536 = _t141*_t535;
  const double _t537 = _t207*_t536;
  const double _t538 = 0.2e1*_t537;
  const double _t539 = _t389 + _t524 + _t525 + _t530 + _t534 + _t538;
  const double _t541 = _t248*_t540;
  const double _t555 = _t232*_t248;
  const double _t556 = 0.16e2*_t555;
  const double _t557 = _t556*na;
  const double _t566 = _hc2[1]*_t562 + _hc2[2]*_t561 + _hc3[1]*_t564 + _hc3[2]*_t565;
  const double _t567 = _t236*_t566;
  const double _t572 = _t245*_t55;
  const double _t573 = _t235*_t572;
  const double _t574 = _t571*_t573;
  const double _t575 = _t242*_t244;
  const double _t576 = -_hc5[5]*_t575 - _hc5[7]*_t119;
  const double _t577 = -_hc5[2]*_t575 - _hc5[5]*_t119;
  const double _t578 = _hc6[2]*_t447;
  const double _t581 = _hc5[4]*_t376 + _hc6[1]*_t376 + _t243*_t580 - _t575*_t577 + _t578*_t579;
  const double _t582 = -_t119*_t576 + _t581;
  const double _t583 = _t245*_t56;
  const double _t584 = _t583*na;
  const double _t586 = _t584*_t585;
  const double _t587 = -0.24e2*_t51*_t56*_t58*_t66*na*nb - 0.4e1*_t52*_t56*_t582*_t66*na*nb + _t586*nb;
  const double _t588 = 0.16e2*_t225*_t235*_t51*_t53*_t54*_t66*na*nb + 0.8e1*_t232*_t245*_t52*_t56*na*nb + 0.8e1*_t232*_t51*_t52*_t56*nb - _t237*_t560 - _t237*_t570 - _t241*_t567 + 0.8e1*_t245*_t52*_t56*_t66*nb + 0.4e1*_t51*_t52*_t554*_t56*na*nb - _t539 - _t541*nb - _t557*nb - _t574*nb - _t587;
  const double _t589 = _hc7[0]*_t588;
  const double _t611 = _t274*_t610;
  const double _t613 = _hc7[2]*_t116;
  const double _t614 = _t612*_t613;
  const double _t615 = _hc7[1]*_t273;
  const double _t616 = _t252*_t615;
  const double _t617 = _t589 + _t611 + _t614 + 0.2e1*_t616;
  const double _t620 = _t248*_t315;
  const double _t624 = _t237*_t315;
  const double _t625 = _t232*_t318;
  const double _t626 = _hc2[2]*_t234;
  const double _t627 = _hc3[2]*_t123;
  const double _t628 = _hc2[1]*_t380 - _hc3[1]*_t380 + _t277*_t627 + _t316*_t626;
  const double _t629 = _t236*_t628;
  const double _t630 = _t317*_t572;
  const double _t631 = _hc0[2]*_t278 + _t383;
  const double _t632 = _t124*_t631;
  const double _t633 = _hc0[5]*_t278 + _t386;
  const double _t634 = -_t119*_t633 + _t377;
  const double _t635 = _hc0[1]*_t380 + _t632 + _t634;
  const double _t636 = _t635*_t77;
  const double _t638 = _t126*_t637;
  const double _t639 = _t143*_t280;
  const double _t640 = _t142*_t639;
  const double _t641 = _t302*_t411;
  const double _t642 = _t142*_t641;
  const double _t655 = _t144*_t654;
  const double _t656 = -_t636 - _t638 - _t640 - _t642 - _t655;
  const double _t657 = _t205*_t293;
  const double _t658 = (0.1e1 / 0.32e2)*_t422;
  const double _t659 = (0.1e1 / 0.128e3)*_t424;
  const double _t660 = (0.7e1 / 0.18e2)*_t460;
  const double _t661 = _t297*_t428;
  const double _t662 = _t168*_t661;
  const double _t663 = (0.7e1 / 0.18e2)*_t662;
  const double _t664 = _t164*_t464;
  const double _t665 = _t463*_t81;
  const double _t666 = _t297*_t665;
  const double _t667 = _t164*_t666;
  const double _t670 = _t428*_t669;
  const double _t671 = _t147*_t656;
  const double _t672 = _t289*_t441;
  const double _t673 = _t164*_t466;
  const double _t674 = _t161*_t294;
  const double _t675 = _t164*_t674;
  const double _t676 = (0.7e1 / 0.18e2)*_t468;
  const double _t677 = _t293*_t443;
  const double _t678 = _t152*_t97;
  const double _t680 = _t151*_t679;
  const double _t681 = _t434*_t440;
  const double _t682 = _t146*_t291;
  const double _t683 = -_t12*_t660 - _t12*_t663 - _t12*_t664 - _t12*_t667 + _t12*_t673 + _t12*_t675 - _t146*_t295 + _t151*_t670 + _t151*_t672 - _t151*_t677 + _t154*_t676 + _t182*_t681*_t682 + _t294*_t676 - _t431*_t671 + _t459 - _t678*_t680;
  const double _t684 = _t302*_t510;
  const double _t686 = _t302*_t477;
  const double _t689 = _t182*_t293*_t515;
  const double _t691 = _t182*_t293;
  const double _t692 = _t490*_t691;
  const double _t694 = _t514*_t691;
  const double _t695 = -_t146*_t304 - _t197*_t512 - _t197*_t686 - _t303*_t671 + _t478*_t685 + _t480*_t482*_t682 + _t488*_t688 - _t491*_t693 + _t509 - 0.35e2 / 0.72e2*_t511 + _t513*_t517 + _t513*_t694 + (0.35e2 / 0.36e2)*_t516 - 0.35e2 / 0.72e2*_t684 + (0.35e2 / 0.36e2)*_t689 - _t690*_t692;
  const double _t696 = _t299*_t423 - _t300*_t658 + _t301*_t683 + _t305*_t425 - _t306*_t659 + _t307*_t695;
  const double _t697 = _t148*_t656 + _t149*_t291 + _t152*_t308 + _t657 + _t696*_t78;
  const double _t698 = _t210*_t697;
  const double _t699 = _t213*_t653;
  const double _t700 = _t310*_t535;
  const double _t701 = _t141*_t700;
  const double _t702 = _t288*_t535;
  const double _t703 = _t207*_t702;
  const double _t704 = -_t310;
  const double _t705 = _t529*_t704;
  const double _t706 = _t296*_t533;
  const double _t707 = _t635 + _t698 + _t699 + _t701 + _t703 + _t705 + _t706;
  const double _t708 = 0.8e1*_t225*_t235*_t51*_t53*_t54*_t66*na*nb + 0.8e1*_t225*_t317*_t51*_t53*_t54*_t66*na*nb + 0.4e1*_t232*_t245*_t52*_t56*na*nb + 0.4e1*_t232*_t51*_t52*_t56*na - _t237*_t622 - _t239*_t318*nb - _t241*_t573 - _t241*_t629 - _t241*_t630 + 0.4e1*_t245*_t315*_t52*_t56*na*nb + 0.4e1*_t245*_t52*_t56*_t66*na + 0.4e1*_t245*_t52*_t56*_t66*nb - _t249*_t558 - _t250 + 0.4e1*_t315*_t51*_t52*_t56*nb + 0.4e1*_t51*_t52*_t56*_t619*na*nb + 0.4e1*_t51*_t52*_t56*_t66 - _t555*_t621 - _t587 - _t620*_t621 - _t623*_t624 - _t623*_t625 - _t707;
  const double _t709 = _hc7[0]*_t708;
  const double _t710 = _t319*_t615;
  const double _t711 = _hc7[1]*_t330;
  const double _t712 = _t252*_t711;
  const double _t726 = _t274*_t725;
  const double _t727 = _t273*_t613;
  const double _t728 = _t330*_t727;
  const double _t729 = (_t291 * _t291);
  const double _t730 = _t148*_t729;
  const double _t732 = _hc0[1]*_t731;
  const double _t733 = _t278*_t631;
  const double _t734 = _t732 + _t733;
  const double _t735 = _t634 + _t734;
  const double _t736 = _t735*_t77;
  const double _t737 = 0.2e1*_t639;
  const double _t750 = _t144*_t749;
  const double _t751 = _t289*_t641;
  const double _t752 = -_t289*_t737 - _t736 - _t750 - _t751;
  const double _t753 = 0.2e1*_t308;
  const double _t754 = _t293*_t753;
  const double _t755 = (_t300 * _t300);
  const double _t756 = (_t306 * _t306);
  const double _t757 = _t299*_t300;
  const double _t758 = _t150*_t417;
  const double _t759 = (0.1e1 / 0.8e1)*_t758;
  const double _t760 = _t305*_t306;
  const double _t761 = _t178*_t420;
  const double _t762 = (0.1e1 / 0.16e2)*_t761;
  const double _t765 = _t428*_t764;
  const double _t766 = _t147*_t729;
  const double _t767 = _t431*_t766;
  const double _t768 = _t147*_t752;
  const double _t769 = _t182*_t729;
  const double _t770 = _t289*_t81*_t94;
  const double _t771 = _t297*_t770;
  const double _t772 = _t438*_t679;
  const double _t773 = _t293*_t97;
  const double _t774 = _t772*_t773;
  const double _t775 = _t12*_t774;
  const double _t776 = (0.7e1 / 0.9e1)*_t662;
  const double _t777 = _t462*_t666;
  const double _t778 = _t462*_t674;
  const double _t779 = -_t12*_t776 - _t12*_t777 + _t12*_t778 + _t294*_t469;
  const double _t780 = _t151*_t765 + _t151*_t771 - _t431*_t768 + _t459 + _t681*_t769 - _t767 - _t775 + _t779;
  const double _t782 = _t480*_t729;
  const double _t784 = _t487*_t783;
  const double _t786 = _t692*_t785;
  const double _t787 = -_t513*_t686 + _t518*_t694 - 0.35e2 / 0.36e2*_t684 + (0.35e2 / 0.18e2)*_t689;
  const double _t788 = _t107*_t784 - _t303*_t768 + _t478*_t781 + _t482*_t782 + _t509 - _t786 + _t787;
  const double _t789 = _t182*_t474*_t729 + _t788;
  const double _t790 = _t301*_t780 + _t307*_t789 + _t418*_t755 + _t421*_t756 + _t757*_t759 + _t760*_t762;
  const double _t791 = _t148*_t752 + _t730 + _t754 + _t78*_t790;
  const double _t792 = _t210*_t791;
  const double _t793 = _t213*_t748;
  const double _t794 = _t528*_t704;
  const double _t795 = _t310*_t794;
  const double _t796 = _t296*_t532;
  const double _t797 = _t288*_t796;
  const double _t798 = 0.2e1*_t700;
  const double _t799 = _t288*_t798;
  const double _t800 = _t735 + _t792 + _t793 + _t795 + _t797 + _t799;
  const double _t804 = _t620*_t803;
  const double _t809 = _hc2[1]*_t806 + _hc2[2]*_t808 + _hc3[1]*_t807 + _hc3[2]*_t805;
  const double _t810 = _t236*_t809;
  const double _t811 = _t239*_t810;
  const double _t813 = _t571*_t630;
  const double _t814 = 0.16e2*_t225*_t317*_t51*_t53*_t54*_t66*na*nb - _t240*_t811 + 0.8e1*_t245*_t315*_t52*_t56*na*nb + 0.8e1*_t245*_t52*_t56*_t66*na + 0.8e1*_t315*_t51*_t52*_t56*na - _t318*_t571 - _t318*_t812 + 0.4e1*_t51*_t52*_t56*_t802*na*nb - _t541*na - _t587 - _t800 - _t804*na - _t813*nb;
  const double _t815 = _hc7[0]*_t814;
  const double _t829 = _t274*_t828;
  const double _t831 = _t613*_t830;
  const double _t832 = 0.2e1*_t711;
  const double _t833 = _t319*_t832 + _t815 + _t829 + _t831;
  const double _t835 = _t235*_t55;
  const double _t836 = _t347*_t66;
  const double _t837 = _t835*_t836;
  const double _t838 = ((_hc8[1]) * (_hc8[1]));
  const double _t839 = _hc5[2]*_t838;
  const double _t840 = _t163*_t839;
  const double _t841 = (0.2e1 / 0.3e1)*_t840;
  const double _t843 = _t345*_t4;
  const double _t844 = _hc5[5]*_t843;
  const double _t845 = _t14*_t844;
  const double _t846 = -_t346*_t842 - _t841 - 0.1e1 / 0.12e2*_t845;
  const double _t847 = _t346*_t456;
  const double _t848 = _t360*_t847 - 0.4e1*_t52*_t56*_t66*_t846*na*nb;
  const double _t849 = _t86*_t89;
  const double _t850 = _t165 + _t169;
  const double _t851 = -0.1e1 / 0.6e1*_hc1[0]*_t157*_t72*_t75*_t81*_t83*_t84*_t88 + _t154*_t849 + _t850;
  const double _t852 = -_t851;
  const double _t853 = _t106*_t185;
  const double _t854 = _t182*_t853;
  const double _t855 = _t152*_t854;
  const double _t856 = (0.5e1 / 0.24e2)*_t855;
  const double _t857 = _t192*_t337 + _t197*_t338;
  const double _t858 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t180*_t337*_t44*_t95*_t97 + _t337*_t856 + _t857;
  const double _t859 = -_t858;
  const double _t860 = _t335*_t422;
  const double _t861 = (0.15e2 / 0.2048e4)*_t424;
  const double _t862 = (0.1e1 / 0.8e1)*_t150*_t176*_t852 + (0.1e1 / 0.16e2)*_t178*_t203*_t859 - _t339*_t861 - 0.5e1 / 0.192e3*_t860;
  const double _t863 = _t152*_t341 + _t78*_t862;
  const double _t864 = _t210*_t863;
  const double _t865 = _t341*_t78;
  const double _t866 = _t536*_t865;
  const double _t867 = _t529*_t865;
  const double _t868 = _t864 + _t866 - _t867;
  const double _t869 = 0.2e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66*nb - _t834*_t837 - _t848 - _t868;
  const double _t870 = _hc7[0]*_t869;
  const double _t871 = _t349*_t615;
  const double _t875 = _t274*_t874;
  const double _t876 = _hc7[1]*_t252;
  const double _t877 = _t333*_t876;
  const double _t879 = -_t727*_t878 + _t868 + _t870 + _t871 + _t875 - 0.5e1 / 0.18e2*_t877;
  const double _t880 = _t1*_t879 + _t350;
  const double _t881 = _t357*_t835;
  const double _t882 = _t347*_t358;
  const double _t883 = (0.4e1 / 0.3e1)*_t840;
  const double _t884 = -_t244*_t346 - 0.1e1 / 0.6e1*_t845 - _t883;
  const double _t885 = _t348*_t847;
  const double _t886 = -0.4e1*_t52*_t56*_t66*_t884*na*nb + _t621*_t885;
  const double _t887 = _t154*_t438;
  const double _t888 = _t162*_t462;
  const double _t889 = _t168*_t82;
  const double _t890 = (0.7e1 / 0.9e1)*_t889;
  const double _t891 = _t888 + _t890;
  const double _t892 = -0.1e1 / 0.3e1*_hc1[0]*_t157*_t72*_t75*_t81*_t83*_t84*_t88 + _t887 + _t891;
  const double _t893 = -_t892;
  const double _t894 = _t192*_t352 + _t197*_t353;
  const double _t895 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t180*_t352*_t44*_t95*_t97 + _t352*_t856 + _t894;
  const double _t896 = -_t895;
  const double _t897 = (0.1e1 / 0.8e1)*_t150*_t176*_t893 + (0.1e1 / 0.16e2)*_t178*_t203*_t896 - _t354*_t861 - 0.5e1 / 0.96e2*_t860;
  const double _t898 = _t152*_t355 + _t78*_t897;
  const double _t899 = _t210*_t898;
  const double _t900 = _t355*_t78;
  const double _t901 = _t536*_t900;
  const double _t902 = _t529*_t900;
  const double _t903 = _t899 + _t901 - _t902;
  const double _t904 = 0.4e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66*nb - _t881*_t882 - _t886 - _t903;
  const double _t905 = _hc7[0]*_t904;
  const double _t906 = _t361*_t615;
  const double _t909 = _t274*_t908;
  const double _t911 = -_t727*_t910 - 0.5e1 / 0.9e1*_t877;
  const double _t912 = _t903 + _t905 + _t906 + _t909 + _t911;
  const double _t913 = _t317*_t55;
  const double _t914 = _t836*_t913;
  const double _t915 = _t293*_t341;
  const double _t916 = _t294*_t849;
  const double _t917 = -0.1e1 / 0.6e1*_hc1[0]*_t297*_t72*_t75*_t81*_t83*_t84*_t88 + _t850 + _t916;
  const double _t918 = -_t917;
  const double _t919 = _t293*_t854;
  const double _t920 = (0.5e1 / 0.24e2)*_t919;
  const double _t921 = _t337*_t920;
  const double _t922 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t302*_t337*_t44*_t95*_t97 + _t857 + _t921;
  const double _t923 = -_t922;
  const double _t924 = (0.5e1 / 0.192e3)*_t335;
  const double _t925 = _t300*_t758;
  const double _t926 = _t306*_t761;
  const double _t927 = (0.15e2 / 0.2048e4)*_t926;
  const double _t928 = (0.1e1 / 0.8e1)*_t150*_t176*_t918 + (0.1e1 / 0.16e2)*_t178*_t203*_t923 - _t339*_t927 - _t924*_t925;
  const double _t929 = _t78*_t928 + _t915;
  const double _t930 = _t210*_t929;
  const double _t931 = _t702*_t865;
  const double _t932 = _t310*_t528;
  const double _t933 = _t865*_t932;
  const double _t934 = _t930 + _t931 - _t933;
  const double _t935 = 0.2e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66*na - _t834*_t914 - _t848 - _t934;
  const double _t936 = _hc7[0]*_t935;
  const double _t937 = _t349*_t711;
  const double _t940 = _t274*_t939;
  const double _t941 = _hc7[1]*_t319;
  const double _t942 = _t333*_t941;
  const double _t943 = _t330*_t613;
  const double _t944 = -_t878*_t943 + _t934 + _t936 + _t937 + _t940 - 0.5e1 / 0.18e2*_t942;
  const double _t945 = _t1*_t944 + _t350;
  const double _t946 = _t357*_t882;
  const double _t947 = _t293*_t355;
  const double _t948 = _t294*_t438;
  const double _t949 = -0.1e1 / 0.3e1*_hc1[0]*_t297*_t72*_t75*_t81*_t83*_t84*_t88 + _t891 + _t948;
  const double _t950 = -_t949;
  const double _t951 = _t352*_t920;
  const double _t952 = -0.5e1 / 0.48e2*_t101*_t102*_t103*_t179*_t302*_t352*_t44*_t95*_t97 + _t894 + _t951;
  const double _t953 = -_t952;
  const double _t954 = (0.5e1 / 0.96e2)*_t335;
  const double _t955 = (0.1e1 / 0.8e1)*_t150*_t176*_t950 + (0.1e1 / 0.16e2)*_t178*_t203*_t953 - _t354*_t927 - _t925*_t954;
  const double _t956 = _t78*_t955 + _t947;
  const double _t957 = _t210*_t956;
  const double _t958 = _t702*_t900;
  const double _t959 = _t900*_t932;
  const double _t960 = _t957 + _t958 - _t959;
  const double _t961 = 0.4e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66*na - _t886 - _t913*_t946 - _t960;
  const double _t962 = _hc7[0]*_t961;
  const double _t963 = _t361*_t711;
  const double _t965 = _t274*_t964;
  const double _t966 = -_t910*_t943 - 0.5e1 / 0.9e1*_t942;
  const double _t967 = _t960 + _t962 + _t963 + _t965 + _t966;
  const double _t974 = _t274*_t973;
  const double _t975 = _t366*_t727 + _t366*_t876 + _t974;
  const double _t978 = _t274*_t977;
  const double _t979 = _t369*_t727 + _t369*_t876 + _t978;
  const double _t983 = _t274*_t982;
  const double _t984 = _t366*_t941 + _t366*_t943 + _t983;
  const double _t987 = _t274*_t986;
  const double _t988 = _t369*_t941 + _t369*_t943 + _t987;
  const double _t990 = _hc5[1]*_hc8[1]*_t989;
  const double _t991 = _t167*_t990;
  const double _t992 = _t359*_t991;
  const double _t994 = _t106*_t99;
  const double _t997 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t1001 = _t1000*_t479*_t83*_t996*_t997*_t998*_t999;
  const double _t1002 = _t1001*_t761;
  const double _t1003 = (0.25e2 / 0.32768e5)*_t1002;
  const double _t1004 = -_t1003*_t995 + (0.5e1 / 0.384e3)*_t101*_t102*_t103*_t178*_t203*_t44*_t94*_t95*_t97 - 0.5e1 / 0.384e3*_t758*_t994;
  const double _t1005 = (_t341 * _t341);
  const double _t1006 = _t528*_t96;
  const double _t1007 = _t1004*_t342 - _t1005*_t1006;
  const double _t1008 = _hc5[2]*_t101*_t56*_t66*_t838*_t993*na*nb - _t1007 - _t992*nb;
  const double _t1009 = _hc7[1]*_t349;
  const double _t1010 = -_t1009*_t910;
  const double _t1015 = _t1014*_t613;
  const double _t1016 = _t1012*_t1015;
  const double _t1017 = _hc7[0]*_t1008 + _t1007 + _t1010 + (0.25e2 / 0.324e3)*_t1016;
  const double _t1018 = _t1*_t1017;
  const double _t1019 = _t348*nb;
  const double _t1020 = _t1019*_t991;
  const double _t1021 = -0.5e1 / 0.192e3*_t101*_t102*_t103*_t178*_t203*_t44*_t94*_t95*_t97 + (0.5e1 / 0.192e3)*_t758*_t994;
  const double _t1022 = -_t1003*_t337*_t352 - _t1021;
  const double _t1023 = _t1006*_t341;
  const double _t1024 = _t1022*_t342 - _t1023*_t355;
  const double _t1025 = 0.2e1*_hc5[2]*_t101*_t56*_t66*_t838*_t993*na*nb - _t1020*_t15 - _t1024;
  const double _t1026 = _hc7[1]*_t361;
  const double _t1027 = _t1026*_t333;
  const double _t1028 = _hc7[0]*_t1025 + _t1010 + (0.25e2 / 0.162e3)*_t1016 + _t1024 - 0.5e1 / 0.18e2*_t1027;
  const double _t1029 = _t1*_t1028;
  const double _t1031 = -0.5e1 / 0.96e2*_t101*_t102*_t103*_t178*_t203*_t44*_t94*_t95*_t97 + (0.5e1 / 0.96e2)*_t758*_t994;
  const double _t1032 = -_t1003*_t1030 - _t1031;
  const double _t1033 = (_t355 * _t355);
  const double _t1034 = -_t1006*_t1033 + _t1032*_t342;
  const double _t1035 = 0.4e1*_hc5[2]*_t101*_t56*_t66*_t838*_t993*na*nb - _t1034 - _t357*_t992;
  const double _t1036 = _hc7[0]*_t1035 + (0.25e2 / 0.81e2)*_t1016 - 0.10e2 / 0.9e1*_t1027 + _t1034;
  const double _t1037 = _t1015*_t972;
  const double _t1040 = _t1009*_t366 - _t1037*_t1039;
  const double _t1041 = _t1*_t1040;
  const double _t1042 = _t1015*_t976;
  const double _t1043 = _t1009*_t369 - _t1039*_t1042;
  const double _t1044 = _t1*_t1043;
  const double _t1046 = _t1026*_t366 - _t1037*_t1045;
  const double _t1047 = _t1026*_t369 - _t1042*_t1045;
  const double _t1051 = _t1015*_t1050;
  const double _t1053 = _t1037*_t1052;
  const double _t1056 = _t1015*_t1055;
  const double d2F_dna2 = _t1*(_t539 + _t617) + 0.2e1*_t125 + 0.2e1*_t211 + 0.2e1*_t214 + 0.2e1*_t253 + 0.2e1*_t275 + _t372;
  const double d2F_dna_dnb = _t1*(_t707 + _t709 + _t710 + _t712 + _t726 + _t728) + _t125 + _t211 + _t214 + _t276 + _t279 + _t311 + _t312 + _t332 + _t372;
  const double d2F_dnb2 = _t1*(_t800 + _t833) + 0.2e1*_t279 + 0.2e1*_t311 + 0.2e1*_t312 + 0.2e1*_t320 + 0.2e1*_t331 + _t372;
  const double d2F_dna_dgaa = _t880;
  const double d2F_dna_dgab = _t1*_t912 + _t362;
  const double d2F_dna_dgbb = _t880;
  const double d2F_dnb_dgaa = _t945;
  const double d2F_dnb_dgab = _t1*_t967 + _t362;
  const double d2F_dnb_dgbb = _t945;
  const double d2F_dna_dta = _t1*_t975 + _t367;
  const double d2F_dna_dtb = _t1*_t979 + _t370;
  const double d2F_dnb_dta = _t1*_t984 + _t367;
  const double d2F_dnb_dtb = _t1*_t988 + _t370;
  const double d2F_dgaa2 = _t1018;
  const double d2F_dgaa_dgab = _t1029;
  const double d2F_dgaa_dgbb = _t1018;
  const double d2F_dgab2 = _t1*_t1036;
  const double d2F_dgab_dgbb = _t1029;
  const double d2F_dgbb2 = _t1018;
  const double d2F_dgaa_dta = _t1041;
  const double d2F_dgaa_dtb = _t1044;
  const double d2F_dgab_dta = _t1*_t1046;
  const double d2F_dgab_dtb = _t1*_t1047;
  const double d2F_dgbb_dta = _t1041;
  const double d2F_dgbb_dtb = _t1044;
  const double d2F_dta2 = _t1*_t1051;
  const double d2F_dta_dtb = _t1*_t1053;
  const double d2F_dtb2 = _t1*_t1056;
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
  const double _t1058 = _t11*_t5;
  const double _t1059 = 0.48e2*nb;
  const double _t1061 = _t217*_t550;
  const double _t1062 = 0.3300e4*_t1061;
  const double _t1063 = _t219*_t64;
  const double _t1064 = 0.2448e4*_t1063;
  const double _t1065 = _t221*_t62;
  const double _t1066 = 0.1092e4*_t1065;
  const double _t1067 = _t223*_t60;
  const double _t1068 = 0.360e3*_t1067;
  const double _t1069 = _t227*_t57;
  const double _t1070 = _t228*_t59;
  const double _t1071 = 0.1320e4*_t65/pow(_t1, 0.13e2);
  const double _t1072 = _t229*_t61;
  const double _t1073 = _t230*_t63;
  const double _t1074 = 0.168e3*_t1069 + 0.660e3*_t1070 + _t1071 + 0.1680e4*_t1072 + 0.3420e4*_t1073 + 0.12e2*_t225;
  const double _t1075 = 0.24e2*na;
  const double _t1076 = _t1075*nb;
  const double _t1078 = _t1059*na;
  const double _t1080 = _t52*nb;
  const double _t1081 = 0.12e2*_t1080;
  const double _t1082 = _t1081*_t66;
  const double _t1083 = 0.24e2*_t1080;
  const double _t1086 = 0.6e1*_t225;
  const double _t1087 = 0.6e1*na;
  const double _t1088 = _t1087 - 0.6e1*nb;
  const double _t1089 = -_t1088*_t58;
  const double _t1090 = -_t1088*_t58;
  const double _t1091 = 0.4e1*na;
  const double _t1092 = _t1091 - _t357;
  const double _t1093 = -_t1092*_t225;
  const double _t1094 = -_t1092;
  const double _t1095 = _t1094*_t225;
  const double _t1097 = _t246 - 0.8e1*nb;
  const double _t1098 = -_t1097*_t225 + _t553;
  const double _t1099 = _t1081*na;
  const double _t1100 = _t1082*na;
  const double _t1106 = _t232*na;
  const double _t1107 = 0.72e2*na*nb;
  const double _t1108 = _t58*_t66;
  const double _t1118 = (0.5e1 / 0.24e2)*_t133 + (0.5e1 / 0.24e2)*_t140;
  const double _t1123 = _t167*_t4;
  const double _t1124 = (0.14e2 / 0.27e2)*_t1123;
  const double _t1127 = -_t1086;
  const double _t1128 = 0.6e1*_t58;
  const double _t1129 = _t1128*_t7;
  const double _t1130 = _t1127 + _t1129;
  const double _t1131 = -_t1130;
  const double _t1140 = _t410*_t412;
  const double _t1143 = (0.1e1 / (_t127 * _t127 * _t127));
  const double _t1144 = _t1143*(_t129 * _t129 * _t129);
  const double _t1145 = (0.8e1 / 0.27e2)*_t131;
  const double _t1146 = _t128*my_piecewise3(_t20, _t1131, 0);
  const double _t1147 = _t397*_t645;
  const double _t1148 = my_piecewise3(_t18, 0, _t1144*_t1145 + _t1146*_t132 - _t1147*_t132);
  const double _t1149 = _t135*my_piecewise3(_t33, _t1130, 0);
  const double _t1150 = (0.1e1 / (_t134 * _t134 * _t134));
  const double _t1151 = _t1150*(_t136 * _t136 * _t136);
  const double _t1152 = (0.8e1 / 0.27e2)*_t138;
  const double _t1153 = _t400*_t650;
  const double _t1154 = my_piecewise3(_t32, 0, _t1149*_t139 + _t1151*_t1152 - _t1153*_t139);
  const double _t1155 = (0.3e1 / 0.2e1)*_t1148 + (0.3e1 / 0.2e1)*_t1154;
  const double _t1203 = (0.5e1 / 0.24e2)*_t101;
  const double _t1206 = _t12*_t427;
  const double _t1209 = (0.7e1 / 0.6e1)*_t12;
  const double _t1215 = (0.1e1 / 0.2e1)*_t163;
  const double _t1216 = (0.1e1 / 0.2e1)*_t88;
  const double _t1235 = _t12*_t189;
  const double _t1247 = _t180*_t485;
  const double _t1251 = pow(_t70, -0.7e1);
  const double _t1283 = (0.1e1 / 0.9e1)*_t163;
  const double _t1288 = _t270*_t595;
  const double _t1289 = (0.20e2 / 0.3e1)*_t266;
  const double _t1290 = _t596*_t599;
  const double _t1291 = _t1290*_t267;
  const double _t1292 = (0.40e2 / 0.9e1)*_t43;
  const double _t1293 = (0.10e2 / 0.27e2)*_t259;
  const double _t1294 = (0.10e2 / 0.3e1)*_t259;
  const double _t1295 = my_piecewise3(_t18, 0, -_t1144*_t1293 + _t1146*_t260 + _t1147*_t1294);
  const double _t1296 = (0.10e2 / 0.27e2)*_t263;
  const double _t1297 = (0.10e2 / 0.3e1)*_t263;
  const double _t1298 = my_piecewise3(_t32, 0, _t1149*_t264 - _t1151*_t1296 + _t1153*_t1297);
  const double _t1299 = _t272*_t44*_t45/(_t46 * _t46 * _t46 * _t46);
  const double _t1300 = _t1299*_t267;
  const double _t1301 = _t1300*_t596;
  const double _t1302 = (0.154e3 / 0.27e2)*_t1235;
  const double _t1307 = (0.40e2 / 0.9e1)*_t49;
  const double _t1309 = 0.144e3*_t1063;
  const double _t1310 = 0.84e2*_t1065;
  const double _t1311 = 0.40e2*_t1067;
  const double _t1312 = 0.1100e4*_t1061;
  const double _t1313 = 0.4e1*_t225;
  const double _t1314 = 0.24e2*_t1069 + 0.60e2*_t1070 - _t1071 + 0.112e3*_t1072 + 0.180e3*_t1073 + _t1313;
  const double _t1317 = _t1313*_t7;
  const double _t1321 = _t569*(-_t1093 + _t1094*_t225 - _t618);
  const double _t1322 = _t571*nb;
  const double _t1330 = (0.5e1 / 0.24e2)*_t284 + (0.5e1 / 0.24e2)*_t287;
  const double _t1335 = _t1129 - _t226;
  const double _t1336 = -_t1335;
  const double _t1342 = _t302*_t410;
  const double _t1344 = 0.2e1*_t142;
  const double _t1345 = 0.2e1*_t654;
  const double _t1346 = _t128*my_piecewise3(_t20, _t1336, 0);
  const double _t1347 = _t643*_t645;
  const double _t1348 = (0.4e1 / 0.9e1)*_t131;
  const double _t1349 = _t1143*_t1145;
  const double _t1350 = _t285*_t394;
  const double _t1351 = _t285*_t393;
  const double _t1352 = _t1351*_t397;
  const double _t1353 = my_piecewise3(_t18, 0, _t132*_t1346 - _t1347*_t1348 + _t1349*_t1350 - _t1352*_t396);
  const double _t1354 = _t135*my_piecewise3(_t33, _t1335, 0);
  const double _t1355 = _t648*_t650;
  const double _t1356 = (0.4e1 / 0.9e1)*_t138;
  const double _t1357 = _t282*_t402;
  const double _t1358 = _t1357*_t400;
  const double _t1359 = _t1150*_t1152;
  const double _t1360 = _t282*_t403;
  const double _t1361 = my_piecewise3(_t32, 0, _t1354*_t139 - _t1355*_t1356 - _t1358*_t405 + _t1359*_t1360);
  const double _t1362 = (0.3e1 / 0.2e1)*_t1353 + (0.3e1 / 0.2e1)*_t1361;
  const double _t1412 = -0.3e1*_t284 - 0.3e1*_t287;
  const double _t1414 = (0.5e1 / 0.12e2)*_t685;
  const double _t1418 = _t492*_t688;
  const double _t1420 = (0.35e2 / 0.36e2)*_t180;
  const double _t1423 = (0.1e1 / 0.2e1)*_t284 + (0.1e1 / 0.2e1)*_t287;
  const double _t1425 = 0.2e1*_t653;
  const double _t1435 = _t803*na;
  const double _t1437 = (0.40e2 / 0.9e1)*_t266;
  const double _t1438 = _t599*_t716;
  const double _t1439 = _t1438*_t267;
  const double _t1440 = _t270*_t719;
  const double _t1441 = -0.3e1*_t324 - 0.3e1*_t326;
  const double _t1442 = (0.40e2 / 0.9e1)*_t724;
  const double _t1443 = (0.20e2 / 0.9e1)*_t259;
  const double _t1444 = _t1143*_t1293;
  const double _t1445 = my_piecewise3(_t18, 0, _t1346*_t260 + _t1347*_t1443 - _t1350*_t1444 + _t1352*_t591);
  const double _t1446 = (0.20e2 / 0.9e1)*_t263;
  const double _t1447 = _t1150*_t1296;
  const double _t1448 = my_piecewise3(_t32, 0, _t1354*_t264 + _t1355*_t1446 + _t1358*_t593 - _t1360*_t1447);
  const double _t1450 = 0.2e1*_t725;
  const double _t1452 = _t273*_t330;
  const double _t1459 = _t1097*_t225 + _t801;
  const double _t1470 = _t1129 + _t226;
  const double _t1471 = _t128*my_piecewise3(_t20, -_t1470, 0);
  const double _t1472 = _t1351*_t643;
  const double _t1473 = _t645*_t738;
  const double _t1474 = _t129*_t740;
  const double _t1475 = my_piecewise3(_t18, 0, _t132*_t1471 - _t1348*_t1472 + _t1349*_t1474 - _t1473*_t396);
  const double _t1476 = _t135*my_piecewise3(_t33, _t1470, 0);
  const double _t1477 = _t1357*_t648;
  const double _t1478 = _t136*_t743;
  const double _t1479 = _t650*_t745;
  const double _t1480 = my_piecewise3(_t32, 0, -_t1356*_t1477 + _t1359*_t1478 + _t139*_t1476 - _t1479*_t405);
  const double _t1481 = (0.3e1 / 0.2e1)*_t1475 + (0.3e1 / 0.2e1)*_t1480;
  const double _t1502 = _t289*_t297;
  const double _t1504 = -0.5e1 / 0.2e1*_t742 - 0.5e1 / 0.2e1*_t747;
  const double _t1512 = (0.5e1 / 0.24e2)*_t783;
  const double _t1514 = _t1423*_t296;
  const double _t1519 = _t270*_t819;
  const double _t1520 = (0.20e2 / 0.9e1)*_t266;
  const double _t1521 = _t1438*_t328;
  const double _t1522 = -0.2e1*_t817 - 0.2e1*_t818;
  const double _t1523 = _t1441*_t716;
  const double _t1524 = _t1292*_t1438;
  const double _t1525 = my_piecewise3(_t18, 0, _t1443*_t1472 - _t1444*_t1474 + _t1471*_t260 + _t1473*_t591);
  const double _t1526 = my_piecewise3(_t32, 0, _t1446*_t1477 - _t1447*_t1478 + _t1476*_t264 + _t1479*_t593);
  const double _t1530 = 0.12e2*na;
  const double _t1531 = _t1075*_t52;
  const double _t1532 = _t315*na;
  const double _t1535 = _t1086 + _t1129;
  const double _t1536 = -_t1535;
  const double _t1538 = _t128*my_piecewise3(_t20, _t1536, 0);
  const double _t1539 = _t1143*(_t285 * _t285 * _t285);
  const double _t1540 = _t1351*_t738;
  const double _t1541 = my_piecewise3(_t18, 0, _t1145*_t1539 + _t132*_t1538 - _t132*_t1540);
  const double _t1542 = _t1150*(_t282 * _t282 * _t282);
  const double _t1543 = _t135*my_piecewise3(_t33, _t1535, 0);
  const double _t1544 = _t1357*_t745;
  const double _t1545 = my_piecewise3(_t32, 0, _t1152*_t1542 + _t139*_t1543 - _t139*_t1544);
  const double _t1546 = (0.3e1 / 0.2e1)*_t1541 + (0.3e1 / 0.2e1)*_t1545;
  const double _t1568 = (0.20e2 / 0.3e1)*_t327;
  const double _t1569 = my_piecewise3(_t18, 0, -_t1293*_t1539 + _t1294*_t1540 + _t1538*_t260);
  const double _t1570 = my_piecewise3(_t32, 0, -_t1296*_t1542 + _t1297*_t1544 + _t1543*_t264);
  const double _t1575 = _t1106*_t357;
  const double _t1592 = (0.5e1 / 0.4e1)*gaa + (0.5e1 / 0.2e1)*gab + (0.5e1 / 0.4e1)*gbb;
  const double _t1624 = _t240*_t585;
  const double _t1629 = _t101*_t49;
  const double _t1630 = (0.220e3 / 0.81e2)*_t1629;
  const double _t1631 = -0.40e2 / 0.27e2*_t163*_t267*_t268*_t44*_t45;
  const double _t1632 = _t1288*_t14;
  const double _t1633 = (0.5e1 / 0.18e2)*_t14;
  const double _t1640 = (0.10e2 / 0.9e1)*_t333;
  const double _t1648 = (0.5e1 / 0.2e1)*gaa + 0.5e1*gab + (0.5e1 / 0.2e1)*gbb;
  const double _t1657 = (0.440e3 / 0.81e2)*_t1629;
  const double _t1658 = _t14*_t970;
  const double _t1659 = -0.80e2 / 0.27e2*_t163*_t44*_t45*_t47;
  const double _t1662 = _t315*_t834;
  const double _t1663 = _t232*_t834;
  const double _t1691 = _t14*_t1440;
  const double _t1701 = _t1532*_t357;
  const double _t1710 = -0.40e2 / 0.27e2*_t163*_t268*_t328*_t44*_t45;
  const double _t1720 = (0.35e2 / 0.36e2)*_t302;
  const double _t1735 = _t14*_t1519;
  const double _t1742 = (0.10e2 / 0.9e1)*_t363;
  const double _t1743 = _t1742*_t972;
  const double _t1745 = (0.10e2 / 0.9e1)*_t267;
  const double _t1746 = _t969*_t972;
  const double _t1747 = _t968*_t969;
  const double _t1748 = (0.5e1 / 0.9e1)*_t595;
  const double _t1749 = _t2*_t598;
  const double _t1750 = _t1749*_t970;
  const double _t1751 = _t1750*_t596;
  const double _t1752 = _t1742*_t976;
  const double _t1753 = _t265*_t39;
  const double _t1754 = _t969*_t976;
  const double _t1755 = _t27*_t326;
  const double _t1756 = _t1750*_t716;
  const double _t1757 = (0.5e1 / 0.9e1)*_t719;
  const double _t1758 = _t969*_t985;
  const double _t1760 = (0.10e2 / 0.9e1)*_t328;
  const double _t1761 = (0.5e1 / 0.9e1)*_t819;
  const double _t1762 = _t1749*_t716*_t980;
  const double _t1765 = _t1012*_t1014;
  const double _t1766 = (0.25e2 / 0.324e3)*_t1765;
  const double _t1797 = _t358*nb;
  const double _t1803 = _t227*_t344;
  const double _t1814 = _t66*_t834;
  const double _t1907 = _t972*_t976;
  const double _t1908 = _t1048*_t1907;
  const double _t1964 = _t1011*_t41;
  const double _t1965 = (0.125e3 / 0.972e3)*_t1964;
  const double _t1974 = (0.125e3 / 0.486e3)*_t1964;
  const double _t1979 = (0.125e3 / 0.243e3)*_t1964;
  const double _t1981 = (0.50e2 / 0.81e2)*_t1038;
  const double _t1982 = _t14*_t494;
  const double _t1057 = (0.2e1 / 0.3e1)*_hc0[4]*_t375;
  const double _t1060 = _t225*_t583*_t66;
  const double _t1077 = _t248*_t554;
  const double _t1079 = _t225*_t232*_t583;
  const double _t1084 = _t232*_t237;
  const double _t1085 = _t1083*_t573;
  const double _t1096 = _t236*_t241;
  const double _t1101 = _t242*_t88;
  const double _t1102 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t1103 = _t55*(_t118*((0.1e1 / 0.36e2)*_hc5[7]*_t118 + _t1101*_t1102) + _t581);
  const double _t1104 = _t1103*_t235;
  const double _t1105 = _t566*_t572;
  const double _t1109 = _t1108*_t237;
  const double _t1110 = (_t146 * _t146 * _t146);
  const double _t1111 = -0.2e1*_t390 - 0.4e1*_t392 - 0.2e1*_t409 - 0.2e1*_t413;
  const double _t1112 = _hc0[1]*_t234;
  const double _t1113 = -_t1112 - _t120;
  const double _t1114 = _t1113*_t72*_t73*_t75 - _t145;
  const double _t1115 = _t147*_t431;
  const double _t1116 = _t1114*_t1115 + _t171;
  const double _t1117 = -_t1116;
  const double _t1119 = _t147*_t303;
  const double _t1120 = _t1114*_t1119 + _t198;
  const double _t1121 = -_t101*_t102*_t103*_t1118*_t179*_t44*_t93*_t95*_t97 - _t1120;
  const double _t1122 = _t1117*_t301 + _t1121*_t307;
  const double _t1125 = _hc0[4]*_t1124;
  const double _t1126 = -_t1125;
  const double _t1132 = _hc0[7]*_t376;
  const double _t1133 = -_hc0[9]*_t119;
  const double _t1134 = -_hc0[8]*_t119;
  const double _t1135 = _hc0[6]*_t124 + _t1134;
  const double _t1136 = _hc0[5]*_t376;
  const double _t1137 = -_hc0[6]*_t119;
  const double _t1138 = _hc0[1]*_t1131 + _t1126 - _t119*(_hc0[5]*_t381 + _t1132 + _t1135*_t124 - _t119*(_hc0[8]*_t124 + _t1133)) + _t124*(_hc0[2]*_t381 - _t1135*_t119 + _t1136 + _t124*(_hc0[3]*_t124 + _t1137)) + 0.2e1*_t381*_t384 + _t387*_t502;
  const double _t1139 = _t126*_t143;
  const double _t1141 = _t142*_t411;
  const double _t1142 = _t180*_t411;
  const double _t1156 = _hc0[0]*_t76;
  const double _t1157 = _t1156*_t412;
  const double _t1158 = -_t1138*_t77 - 0.3e1*_t1139*_t408 - 0.3e1*_t1140*_t126 - _t1141*_t475 - 0.2e1*_t1142*_t408 + _t1155*_t144 - _t1157*_t485 - 0.3e1*_t389*_t391;
  const double _t1159 = (0.1e1 / (_t175 * _t175 * _t175));
  const double _t1160 = _t1159*((0.1e1 / 0.128e3)*_t92 + 0.1e1 / 0.128e3);
  const double _t1161 = (0.1e1 / (_t202 * _t202 * _t202));
  const double _t1162 = _t1161*((0.1e1 / 0.1024e4)*_t109 + 0.1e1 / 0.1024e4);
  const double _t1163 = _t1159*_t150;
  const double _t1164 = _t1163*_t416;
  const double _t1165 = (0.1e1 / 0.32e2)*_t1164;
  const double _t1166 = _t1114*_t147;
  const double _t1167 = _t153*_t438;
  const double _t1168 = _t1167*_t12;
  const double _t1169 = _t12*_t888 + _t12*_t890;
  const double _t1170 = _t1169 - _t12*_t159*_t438;
  const double _t1171 = _t184*_t476;
  const double _t1172 = _t1161*_t178;
  const double _t1173 = _t1172*_t419;
  const double _t1174 = (0.1e1 / 0.128e3)*_t1173;
  const double _t1175 = (0.5e1 / 0.12e2)*_t186;
  const double _t1176 = _t1175*_t182;
  const double _t1177 = (0.35e2 / 0.36e2)*_t191;
  const double _t1178 = _t100*_t513 + _t1177*_t93;
  const double _t1179 = _t1159*_t174;
  const double _t1180 = _t1179*_t172;
  const double _t1181 = (0.1e1 / 0.8e1)*_t1180;
  const double _t1182 = _t1161*_t201;
  const double _t1183 = _t1182*_t199;
  const double _t1184 = (0.1e1 / 0.16e2)*_t1183;
  const double _t1185 = (0.14e2 / 0.9e1)*_t460;
  const double _t1186 = _t429*_t438;
  const double _t1187 = _t1167*_t430;
  const double _t1188 = _t1167*_t433;
  const double _t1189 = _t438*_t442;
  const double _t1190 = _t842*_t86;
  const double _t1191 = _t436*_t439;
  const double _t1192 = (0.14e2 / 0.9e1)*_t468;
  const double _t1193 = _t1190*_t444;
  const double _t1194 = _t437*_t452;
  const double _t1195 = (0.7e1 / 0.9e1)*_t162;
  const double _t1196 = (0.70e2 / 0.27e2)*_t457;
  const double _t1197 = _t1194*_t12 + _t1195*_t454 + _t1196*_t12;
  const double _t1198 = _t471*_t758;
  const double _t1199 = (0.5e1 / 0.24e2)*_t1171;
  const double _t1200 = -0.5e1 / 0.12e2*_t78 - 0.5e1 / 0.12e2;
  const double _t1201 = _t184*_t98;
  const double _t1202 = (0.5e1 / 0.18e2)*_t196;
  const double _t1204 = _t1203*_t505 + (0.5e1 / 0.144e3)*_t498 + (0.595e3 / 0.108e3)*_t501 + (0.35e2 / 0.54e2)*_t508;
  const double _t1205 = _t521*_t761;
  const double _t1207 = _hc1[4]*_t163*_t42;
  const double _t1208 = _t1207*_t77;
  const double _t1210 = _t168*_t429;
  const double _t1211 = (_t147 * _t147 * _t147);
  const double _t1212 = _t1110*_t1211;
  const double _t1213 = _t439*_t479*_t86*_t88;
  const double _t1214 = _t1191*_t161;
  const double _t1217 = _t12*_t451;
  const double _t1218 = _t1217*_t154;
  const double _t1219 = _t158*_t391;
  const double _t1220 = _t1191*_t168;
  const double _t1221 = _t1209*_t168;
  const double _t1222 = _t454*_t466;
  const double _t1223 = _t12*_t456*_t86;
  const double _t1224 = _t1223*_t154;
  const double _t1225 = _t1216*_t86;
  const double _t1226 = _t12*_t443;
  const double _t1227 = _t1225*_t1226;
  const double _t1228 = _t678*_t72;
  const double _t1229 = -0.2e1*_t1112 - _t372;
  const double _t1230 = _t157*_t678;
  const double _t1231 = _t12*_t1225;
  const double _t1232 = _t1231*_t94;
  const double _t1233 = _t163*_t448;
  const double _t1234 = _hc1[7]*_t376 + _hc1[9]*_t447*_t579;
  const double _t1236 = (0.455e3 / 0.81e2)*_hc1[0]*_t1012*_t12*_t75*_t82*_t84 - 0.1e1 / 0.6e1*_t12*_t75*_t80*_t81*_t83*_t84*_t88*(-_hc1[4]*_t1124 - _t119*_t1234 - 0.2e1 / 0.27e2*_t1233) + _t1209*_t167*_t452 + (0.35e2 / 0.18e2)*_t1235*_t162;
  const double _t1237 = _t475*_t510;
  const double _t1238 = (0.35e2 / 0.12e2)*_t78 + 0.35e2 / 0.12e2;
  const double _t1239 = pow(_t78, -0.5e1);
  const double _t1240 = (0.5e1 / 0.2e1)*_t1239*_t186;
  const double _t1241 = _t475*_t477;
  const double _t1242 = (0.5e1 / 0.48e2)*_t196;
  const double _t1243 = _t493*_t494*_t495*_t496;
  const double _t1244 = _t1243*_t517;
  const double _t1245 = _t481*_t515;
  const double _t1246 = _t190*_t487;
  const double _t1248 = _t1246*_t1247;
  const double _t1249 = _t105*_t499;
  const double _t1250 = _t1249*_t517;
  const double _t1252 = _t196*_t514;
  const double _t1253 = _t1252*_t481;
  const double _t1254 = _hc1[0]*_t104;
  const double _t1255 = _t1254*_t503;
  const double _t1256 = _t101*_t1255;
  const double _t1257 = _t1256*_t517;
  const double _t1258 = _t182*_t430;
  const double _t1259 = (0.5e1 / 0.8e1)*_t180*_t490;
  const double _t1260 = _t182*_t433;
  const double _t1261 = _t1247*_t487;
  const double _t1262 = _t182*_t228;
  const double _t1263 = _t1262*_t195*_t514;
  const double _t1264 = _t1263*_t152;
  const double _t1265 = _t184*_t95;
  const double _t1266 = _t1265*_t183;
  const double _t1267 = (0.5e1 / 0.144e3)*_hc1[4]*_t193*_t194*_t60;
  const double _t1268 = -0.5e1 / 0.48e2*_hc1[0]*_t101*_t103*_t44*_t93*_t94*_t95*_t97*(-0.28e2 / 0.27e2*_hc1[4]*_t1123 - 0.4e1 / 0.27e2*_t1233 - _t1234*_t371) + _t100*_t1267*_t450 + _t1267*_t504 + (0.35e2 / 0.24e2)*_t189*_t505 + (0.595e3 / 0.216e3)*_t507*_t62 + (0.2975e4 / 0.162e3)*_t500/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + (0.35e2 / 0.144e3)*_t497/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1269 = _t141*_t531;
  const double _t1270 = _t1269*_t156;
  const double _t1271 = _t526*_t528;
  const double _t1272 = _t156*_t532;
  const double _t1273 = _t207*_t535;
  const double _t1274 = _t207*_t526;
  const double _t1275 = _t114/(_t208 * _t208 * _t208);
  const double _t1276 = _t1274*_t1275;
  const double _t1277 = _t113*_t209*_t70;
  const double _t1278 = _t1277*_t156;
  const double _t1279 = _t1278*_t141;
  const double _t1280 = _t212*_t527;
  const double _t1281 = _t1280*_t141;
  const double _t1282 = _t1138 + _t1155*_t213 + _t1270*((0.1e1 / 0.2e1)*_t133 + (0.1e1 / 0.2e1)*_t140) + 0.2e1*_t1271*_t523 + 0.2e1*_t1272*_t407 + 0.3e1*_t1273*_t407 + 0.3e1*_t1274*_t1281 + _t1276*(-0.2e1*_t149 - 0.2e1*_t206) + 0.3e1*_t1279*_t207 + _t210*(_t1110*_t148 + _t1111*_t149 + 0.3e1*_t1122*_t430 + _t1158*_t148 + _t149*_t414 + 0.3e1*_t152*_t522 + 0.3e1*_t205*_t433 + _t78*(-_t1116*_t1165 + _t1160*(_t173 * _t173 * _t173) + _t1162*(_t200 * _t200 * _t200) - _t1165*(_t1166*_t1168 + _t1170) - _t1174*(_t1118*_t1171 + _t1120) - _t1174*(_t1166*_t1176 + _t1171*((0.5e1 / 0.12e2)*_t133 + (0.5e1 / 0.12e2)*_t140) + _t1178) + _t1181*(_t1170 + _t12*_t887) + _t1184*(-_t1171*_t690 + _t1175*_t183 + _t1178) + (0.1e1 / 0.4e1)*_t1198*_t172 + (0.1e1 / 0.8e1)*_t1205*_t199 + _t301*((0.1e1 / 0.3e1)*_hc1[0]*_t1110*_t12*_t182*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t1111*_t12*_t146*_t182*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t142*_t157*_t179*_t180*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t142*_t427*_t75*_t81*_t83*_t84*_t88*_t94 + (0.7e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t147*_t157*_t167*_t72*_t75*_t83*_t84*_t97 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t182*_t414*_t434*_t75*_t80*_t83*_t84*_t88 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t147*_t167*_t373*_t75*_t80*_t83*_t84*_t97 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t147*_t167*_t414*_t75*_t80*_t83*_t84*_t97 + _hc1[0]*_t12*_t157*_t182*_t373*_t434*_t72*_t75*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t157*_t408*_t75*_t81*_t83*_t84*_t88*_t94 + (0.35e2 / 0.9e1)*_hc1[0]*_t12*_t157*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t182*_t373*_t434*_t75*_t80*_t83*_t84*_t88*(_t1229*_t72*_t73*_t75 - 0.2e1*_t145) + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t72*_t75*_t81*_t83*_t84*_t88*(-_t1148 - _t1154) + (0.7e1 / 0.6e1)*_hc1[4]*_t101*_t12*_t157*_t41*_t72*_t73*_t75*_t81 + (0.1e1 / 0.2e1)*_hc1[4]*_t12*_t146*_t147*_t157*_t163*_t41*_t72*_t73*_t75*_t97 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t147*_t163*_t373*_t41*_t73*_t75*_t80*_t97 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t147*_t163*_t41*_t414*_t73*_t75*_t80*_t97 - _t1110*_t1115 - _t1111*_t155 - _t1115*_t1158 - _t12*_t1207*_t1219 + (0.1e1 / 0.2e1)*_t12*_t157*_t450*_t72*_t75*_t81*_t83*_t84*_t88 - _t1206*_t1208*_t81 - _t1206*_t1225*_t1228 - _t1209*_t1210 - _t1212*_t1213 - _t1214*_t1215 - _t1216*_t1218 - 0.7e1 / 0.3e1*_t1220 - _t1221*_t442 - 0.7e1 / 0.6e1*_t1222 - 0.35e2 / 0.9e1*_t1224 - _t1227*_t430 - _t1227*_t433 - _t1230*_t1232*_t142 - _t1236 - _t155*_t414) + _t307*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t146*_t147*_t179*_t180*_t182*_t193*_t194*_t60*_t93*_t95 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t373*_t60*_t93*_t94*_t95 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t414*_t60*_t93*_t94*_t95 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t179*_t180*_t193*_t194*_t228*_t93*_t95*_t97 + (0.5e1 / 0.16e2)*_hc1[0]*_t101*_t103*_t179*_t180*_t44*_t503*_t93*_t95*_t97 + _t101*_t102*_t103*_t1110*_t182*_t44*_t473*_t93*_t94*_t95 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t1110*_t434*_t44*_t479*_t93*_t94*_t95 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t1111*_t146*_t434*_t44*_t479*_t93*_t94*_t95 + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1251*_t180*_t44*_t484*_t93*_t95*_t97*(-0.3e1*_t133 - 0.3e1*_t140) + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t146*_t414*_t434*_t44*_t479*_t93*_t94*_t95 + _t101*_t102*_t103*_t179*_t373*_t434*_t44*_t479*_t93*_t95*(-0.15e2 / 0.4e1*_t133 - 0.15e2 / 0.4e1*_t140) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t179*_t44*_t93*_t95*_t97*(-0.2e1*_t1148 - 0.2e1*_t1154) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t180*_t44*_t483*_t93*_t95*_t97*(-0.5e1 / 0.2e1*_t399 - 0.5e1 / 0.2e1*_t406) + _t101*_t102*_t103*_t373*_t434*_t44*_t479*_t93*_t94*_t95*((0.5e1 / 0.8e1)*_t1229*_t72*_t73*_t75 - 0.5e1 / 0.4e1*_t145) + (0.5e1 / 0.24e2)*_t101*_t102*_t103*_t44*_t475*_t483*_t484*_t93*_t95*_t97 + _t102*_t103*_t1238*_t182*_t189*_t373*_t44*_t93*_t94*_t95 + (0.35e2 / 0.6e1)*_t102*_t103*_t146*_t147*_t179*_t180*_t182*_t189*_t44*_t93*_t95 + (0.35e2 / 0.12e2)*_t102*_t103*_t147*_t182*_t189*_t414*_t44*_t93*_t94*_t95 + (0.595e3 / 0.72e2)*_t102*_t103*_t179*_t180*_t44*_t499*_t93*_t95*_t97 - _t1111*_t188 - _t1119*_t1158 - _t1212*_t1240 - 0.35e2 / 0.24e2*_t1237 - _t1241*_t1242 - _t1242*_t1261 - 0.5e1 / 0.48e2*_t1244 - 0.35e2 / 0.4e1*_t1245 - 0.5e1 / 0.8e1*_t1247*_t1266 - 0.35e2 / 0.24e2*_t1248 - 0.595e3 / 0.36e2*_t1250 - 0.5e1 / 0.8e1*_t1253 - 0.5e1 / 0.8e1*_t1257 - _t1258*_t1259 - _t1259*_t1260 - 0.35e2 / 0.18e2*_t1264 - _t1268 + (0.5e1 / 0.96e2)*_t179*_t180*_t493*_t494*_t495*_t496*_t93*_t95*_t97 - _t188*_t414 - 0.5e1 / 0.8e1*_t475*_t491) - _t423*_t471 + _t425*(_t101*_t102*_t103*_t182*_t373*_t44*_t472*_t93*_t94*_t95 - _t520) - _t471*_t658 - _t521*_t659 - _t658*(-_t1185*_t12 + _t1186*_t12 - _t1187*_t12 - _t1188*_t12 + _t1189*_t12 + _t1190*_t1191 + _t1192*_t154 - _t1193*_t12 + _t1197 - _t255*_t464 + _t255*_t466) - _t659*(-_t1176*_t433 + _t1199*_t475 + _t1200*_t186*_t435 + _t1201*_t485*_t690 + _t1202*_t517 + _t1204 - 0.5e1 / 0.6e1*_t180*_t491 + (0.5e1 / 0.4e1)*_t186*_t481 - 0.35e2 / 0.18e2*_t511 - _t512*_t518 + (0.35e2 / 0.9e1)*_t516))) + _t426*_t533 - _t523*_t529 + 0.3e1*_t523*_t536;
  const double _t1284 = _t242*_t580;
  const double _t1285 = -_hc5[6]*_t575 - _hc5[8]*_t119;
  const double _t1286 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1287 = _t1076*_t225*_t56*_t582*_t66 + 0.96e2*_t227*_t247*_t358*nb - 0.72e2*_t245*_t56*_t58*_t66*na*nb - 0.4e1*_t52*_t56*_t66*na*nb*(-_hc5[4]*_t1124 - _hc6[1]*_t1124 - 0.1e1 / 0.36e2*_hc6[3]*_t58/M_PI + (0.56e2 / 0.9e1)*_hc8[1]*_t13*_t167*_t577 - _t119*(_hc5[5]*_t1284 + _hc5[7]*_t376 - _t119*(-_hc5[8]*_t575 - _hc5[9]*_t119) - _t1285*_t575) - _t1283*_t578 + (0.4e1 / 0.9e1)*_t2*_t3*_t576*_t88 - 0.280e3 / 0.27e2*_t243*_t456 - _t575*(_hc5[2]*_t1284 + _hc5[5]*_t376 - _t119*_t1285 - _t575*(-_hc5[6]*_t119 - _t1101*_t1286)));
  const double _t1303 = _hc7[3]*_t116;
  const double _t1304 = _hc7[1]*_t610;
  const double _t1305 = 0.3e1*_t252;
  const double _t1306 = _hc7[2]*_t612;
  const double _t1308 = 0.32e2*_t1060;
  const double _t1315 = 0.8e1*_t236*_t52*_t66;
  const double _t1316 = _t225*_t315*_t584;
  const double _t1318 = _hc3[2]*_t277;
  const double _t1319 = _hc2[2]*_t316;
  const double _t1320 = _t1103*_t317;
  const double _t1323 = _t1108*_t318;
  const double _t1324 = _hc0[1]*_t316;
  const double _t1325 = -_t120 - _t1324;
  const double _t1326 = _t1325*_t72*_t73*_t75 - _t290;
  const double _t1327 = -0.2e1*_t636 - 0.2e1*_t638 - 0.2e1*_t640 - 0.2e1*_t642 - 0.2e1*_t655;
  const double _t1328 = _t1115*_t1326 + _t298;
  const double _t1329 = -_t1328;
  const double _t1331 = _t1119*_t1326 + _t198;
  const double _t1332 = -_t101*_t102*_t103*_t1330*_t179*_t44*_t93*_t95*_t97 - _t1331;
  const double _t1333 = _t1329*_t301 + _t1332*_t307;
  const double _t1334 = 0.2e1*_t635;
  const double _t1337 = _hc0[6]*_t278 + _t1134;
  const double _t1338 = _t1132 - _t119*(_hc0[8]*_t278 + _t1133);
  const double _t1339 = _hc0[3]*_t278 + _t1137;
  const double _t1340 = _t1136 - _t119*_t1337;
  const double _t1341 = _hc0[1]*_t1336 + _t1126 - _t119*(_hc0[5]*_t380 + _t124*_t1337 + _t1338) + _t124*(_hc0[2]*_t380 + _t124*_t1339 + _t1340) + _t376*_t387 + _t376*_t633 + _t380*_t384 + _t381*_t631;
  const double _t1343 = _t126*_t1342;
  const double _t1363 = -_t1139*_t1345 - _t1140*_t280 - _t1141*_t685 - _t1142*_t654 - _t1157*_t688 - _t1334*_t391 - _t1341*_t77 - _t1343*_t1344 + _t1362*_t144 - _t389*_t637 - _t408*_t639 - _t408*_t641;
  const double _t1364 = 0.2e1*_t696;
  const double _t1365 = _t1326*_t147;
  const double _t1366 = _t1169 - _t12*_t438*_t661;
  const double _t1367 = _t1168*_t1365 + _t1366;
  const double _t1368 = _t1171*((0.5e1 / 0.12e2)*_t284 + (0.5e1 / 0.12e2)*_t287) + _t1176*_t1365 + _t1178;
  const double _t1369 = (0.1e1 / 0.32e2)*_t300;
  const double _t1370 = _t12*_t948;
  const double _t1371 = _t1366 + _t1370;
  const double _t1372 = (0.1e1 / 0.128e3)*_t306;
  const double _t1373 = _t1176*_t293;
  const double _t1374 = _t1178 - _t1199*_t302 + _t1373;
  const double _t1375 = _t299*_t759;
  const double _t1376 = _t305*_t762;
  const double _t1377 = _t438*_t670;
  const double _t1378 = _t1167*_t671;
  const double _t1379 = _t438*_t672;
  const double _t1380 = _t438*_t677;
  const double _t1381 = _t12*_t1380;
  const double _t1382 = _t678*_t772;
  const double _t1383 = _t182*_t682;
  const double _t1384 = _t1383*_t434*_t439;
  const double _t1385 = _t172*_t759;
  const double _t1386 = _t492*_t692;
  const double _t1387 = _t480*_t682;
  const double _t1388 = _t199*_t762;
  const double _t1389 = _t451*_t90;
  const double _t1390 = _t12*_t160;
  const double _t1391 = _t454*_t674;
  const double _t1392 = _t1223*_t294;
  const double _t1393 = _t1211*_t1213;
  const double _t1394 = -0.2e1*_t1324 - _t372;
  const double _t1395 = 0.2e1*_t290;
  const double _t1396 = _t1394*_t72*_t73*_t75 - _t1395;
  const double _t1397 = _t12*_t438*_t669;
  const double _t1398 = _t680*_t97;
  const double _t1399 = _t72*_t773;
  const double _t1400 = _t289*_t438*_t94;
  const double _t1401 = _t12*_t1400;
  const double _t1402 = _t157*_t773;
  const double _t1403 = _t151*_t94;
  const double _t1404 = _t12*_t665;
  const double _t1405 = _t434*_t80;
  const double _t1406 = _t1383*_t1405;
  const double _t1407 = -0.7e1 / 0.9e1*_hc1[0]*_t12*_t146*_t147*_t167*_t291*_t75*_t80*_t83*_t84*_t97 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t146*_t147*_t167*_t297*_t72*_t75*_t83*_t84*_t97 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t147*_t157*_t167*_t291*_t72*_t75*_t83*_t84*_t97 - 0.7e1 / 0.9e1*_hc1[0]*_t12*_t147*_t167*_t656*_t75*_t80*_t83*_t84*_t97 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t146*_t147*_t163*_t291*_t41*_t73*_t75*_t80*_t97 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t146*_t147*_t163*_t297*_t41*_t72*_t73*_t75*_t97 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t147*_t157*_t163*_t291*_t41*_t72*_t73*_t75*_t97 - 0.1e1 / 0.6e1*_hc1[4]*_t12*_t147*_t163*_t41*_t656*_t73*_t75*_t80*_t97 + _t1236 + (0.14e2 / 0.9e1)*_t1384*_t168 + _t1390*_t158*_t462*_t637 + _t1404*_t462*_t669 + _t1406*_t161*_t255 + _t469*_t670 + _t469*_t672;
  const double _t1408 = (0.35e2 / 0.36e2)*_t78 + 0.35e2 / 0.36e2;
  const double _t1409 = _t1243*_t694;
  const double _t1410 = _t1249*_t694;
  const double _t1411 = (0.5e1 / 0.8e1)*_t1394*_t72*_t73*_t75 - 0.5e1 / 0.4e1*_t290;
  const double _t1413 = _t182*_t490*_t671;
  const double _t1415 = _t1203*_t1255;
  const double _t1416 = _t490*_t693;
  const double _t1417 = _t1263*_t293;
  const double _t1419 = _t1265*_t691;
  const double _t1421 = _t180*_t513;
  const double _t1422 = -0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t146*_t147*_t179*_t182*_t193*_t194*_t302*_t60*_t93*_t95 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t146*_t147*_t182*_t193*_t194*_t291*_t60*_t93*_t94*_t95 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t147*_t179*_t180*_t182*_t193*_t194*_t291*_t60*_t93*_t95 - 0.5e1 / 0.36e2*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t60*_t656*_t93*_t94*_t95 - 0.35e2 / 0.18e2*_t102*_t103*_t146*_t147*_t179*_t182*_t189*_t302*_t44*_t93*_t95 - 0.35e2 / 0.18e2*_t102*_t103*_t146*_t147*_t182*_t189*_t291*_t44*_t93*_t94*_t95 - 0.35e2 / 0.18e2*_t102*_t103*_t147*_t179*_t180*_t182*_t189*_t291*_t44*_t93*_t95 - 0.35e2 / 0.18e2*_t102*_t103*_t147*_t182*_t189*_t44*_t656*_t93*_t94*_t95 + _t1246*_t1420*_t688 + (0.5e1 / 0.12e2)*_t1252*_t1387 + _t1268 + (0.35e2 / 0.6e1)*_t1387*_t515 + _t1421*_t487*_t688 + _t477*_t513*_t685 + (0.35e2 / 0.36e2)*_t510*_t685;
  const double _t1424 = 0.2e1*_t697;
  const double _t1426 = _t141*_t310;
  const double _t1427 = 0.2e1*_t292;
  const double _t1428 = -_t1427 - 0.2e1*_t309;
  const double _t1429 = _t1280*_t288;
  const double _t1430 = _t1277*_t296;
  const double _t1431 = _t1430*_t207;
  const double _t1432 = _t207*_t704;
  const double _t1433 = 0.2e1*_t1432;
  const double _t1434 = _t1270*_t1423 + _t1271*_t697 + _t1272*_t653 + _t1273*_t1425 + _t1274*_t1429 + _t1276*_t1428 + _t1278*_t1426 + _t1281*_t1433 + _t1341 + _t1362*_t213 + 0.2e1*_t141*_t1431 + _t1424*_t536 + _t210*(_t1326*_t374 + _t1327*_t149 + _t1333*_t430 + _t1363*_t148 + _t1364*_t152 + 0.2e1*_t146*_t657 + _t292*_t414 + _t293*_t522 + _t308*_t433 + _t415*_t671 + _t78*((0.1e1 / 0.128e3)*_t1164*_t1329 - _t1165*_t1367 + (0.1e1 / 0.1024e4)*_t1173*_t1332 - _t1174*_t1368 - _t1180*_t1369 + _t1181*_t1371 - _t1183*_t1372 + _t1184*_t1374 - _t1198*_t1369 - _t1205*_t1372 + _t1375*_t471 + _t1376*_t521 + _t1385*_t683 + _t1388*_t695 + _t301*((0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1326*_t182*_t373*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1327*_t146*_t182*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1396*_t182*_t373*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t142*_t157*_t179*_t302*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t142*_t669*_t75*_t81*_t83*_t84*_t88*_t94 + (0.7e1 / 0.9e1)*_hc1[0]*_t12*_t146*_t147*_t157*_t167*_t72*_t75*_t83*_t84*_t97 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t157*_t182*_t291*_t434*_t72*_t75*_t83*_t84*_t88 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t147*_t167*_t373*_t75*_t80*_t83*_t84*_t97 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t147*_t167*_t414*_t75*_t80*_t83*_t84*_t97 + (0.70e2 / 0.27e2)*_hc1[0]*_t12*_t157*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t157*_t654*_t75*_t81*_t83*_t84*_t88*_t94 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t182*_t291*_t414*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t182*_t297*_t373*_t434*_t72*_t75*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t289*_t427*_t75*_t81*_t83*_t84*_t88*_t94 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t297*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t72*_t75*_t81*_t83*_t84*_t88*(-_t1353 - _t1361) + (0.7e1 / 0.9e1)*_hc1[4]*_t101*_t12*_t157*_t41*_t72*_t73*_t75*_t81 + (0.7e1 / 0.18e2)*_hc1[4]*_t101*_t12*_t297*_t41*_t72*_t73*_t75*_t81 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t146*_t147*_t157*_t163*_t41*_t72*_t73*_t75*_t97 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t147*_t163*_t373*_t41*_t73*_t75*_t80*_t97 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t147*_t163*_t41*_t414*_t73*_t75*_t80*_t97 - _t1115*_t1363 - 0.7e1 / 0.18e2*_t12*_t1210 + (0.1e1 / 0.3e1)*_t12*_t157*_t450*_t72*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_t12*_t297*_t450*_t72*_t75*_t81*_t83*_t84*_t88 - _t1206*_t164*_t665 - _t1214*_t462 - _t1218*_t437 - _t1219*_t1390*_t164 - 0.7e1 / 0.9e1*_t1220 - 0.7e1 / 0.9e1*_t1222 - 0.70e2 / 0.27e2*_t1224 - _t1226*_t438*_t671 - _t1228*_t1397 - _t1230*_t1401 - _t1326*_t1393*_t373 - _t1326*_t432 - _t1327*_t155 - _t1381*_t146 - _t1389*_t294 - 0.7e1 / 0.18e2*_t1391 - 0.35e2 / 0.27e2*_t1392 - _t1398*_t430 - _t1398*_t433 - _t1399*_t151*_t427 - _t1402*_t1403*_t142 - _t1407 - _t295*_t414 - _t442*_t676) + _t307*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t146*_t147*_t179*_t180*_t182*_t193*_t194*_t60*_t93*_t95 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t373*_t60*_t93*_t94*_t95 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t414*_t60*_t93*_t94*_t95 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t179*_t180*_t193*_t194*_t228*_t93*_t95*_t97 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t179*_t193*_t194*_t228*_t302*_t93*_t95*_t97 + (0.5e1 / 0.24e2)*_hc1[0]*_t101*_t103*_t179*_t180*_t44*_t503*_t93*_t95*_t97 + (0.5e1 / 0.48e2)*_hc1[0]*_t101*_t103*_t179*_t302*_t44*_t503*_t93*_t95*_t97 + _t101*_t102*_t103*_t1211*_t1239*_t373*_t44*_t93*_t94*_t95*(-0.5e1 / 0.2e1*_t1325*_t77 + (0.5e1 / 0.2e1)*_t290) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1251*_t1412*_t180*_t44*_t484*_t93*_t95*_t97 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t1327*_t146*_t434*_t44*_t479*_t93*_t94*_t95 + _t101*_t102*_t103*_t1411*_t373*_t434*_t44*_t479*_t93*_t94*_t95 + (0.5e1 / 0.4e1)*_t101*_t102*_t103*_t146*_t179*_t180*_t291*_t434*_t44*_t479*_t93*_t95 + _t101*_t102*_t103*_t179*_t373*_t434*_t44*_t479*_t93*_t95*(-0.5e1 / 0.4e1*_t284 - 0.5e1 / 0.4e1*_t287) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t179*_t44*_t93*_t95*_t97*(-0.2e1*_t1353 - 0.2e1*_t1361) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t180*_t44*_t483*_t93*_t95*_t97*(-0.5e1 / 0.2e1*_t647 - 0.5e1 / 0.2e1*_t652) + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t291*_t414*_t434*_t44*_t479*_t93*_t94*_t95 + _t101*_t102*_t103*_t373*_t434*_t44*_t479*_t93*_t94*_t95*((0.5e1 / 0.8e1)*_t1325*_t72*_t73*_t75 - 0.5e1 / 0.8e1*_t290) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t44*_t475*_t483*_t687*_t93*_t95*_t97 + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t44*_t483*_t484*_t685*_t93*_t95*_t97 + _t102*_t103*_t1408*_t182*_t189*_t373*_t44*_t93*_t94*_t95 + (0.35e2 / 0.18e2)*_t102*_t103*_t146*_t147*_t179*_t180*_t182*_t189*_t44*_t93*_t95 + (0.35e2 / 0.36e2)*_t102*_t103*_t147*_t182*_t189*_t414*_t44*_t93*_t94*_t95 + (0.595e3 / 0.108e3)*_t102*_t103*_t179*_t180*_t44*_t499*_t93*_t95*_t97 + (0.595e3 / 0.216e3)*_t102*_t103*_t179*_t302*_t44*_t499*_t93*_t95*_t97 - _t1119*_t1363 - 0.35e2 / 0.72e2*_t1237 - _t1241*_t197 - 0.5e1 / 0.72e2*_t1244 - 0.35e2 / 0.12e2*_t1245 - 0.35e2 / 0.72e2*_t1248 - 0.595e3 / 0.54e2*_t1250 - 0.5e1 / 0.24e2*_t1253 - 0.5e1 / 0.12e2*_t1257 - _t1258*_t1416 - _t1260*_t1416 - _t1261*_t197 - 0.35e2 / 0.27e2*_t1264 - _t1266*_t1418 - _t1326*_t303*_t430 - _t1327*_t188 - _t1386*_t146 - 0.5e1 / 0.144e3*_t1409 - 0.595e3 / 0.108e3*_t1410 - _t1413*_t492 - _t1414*_t491 - _t1415*_t694 - 0.35e2 / 0.54e2*_t1417 - _t1419*_t485*_t690 - _t1422 + (0.5e1 / 0.144e3)*_t179*_t180*_t493*_t494*_t495*_t496*_t93*_t95*_t97 + (0.5e1 / 0.288e3)*_t179*_t302*_t493*_t494*_t495*_t496*_t93*_t95*_t97 - _t304*_t414 - 0.5e1 / 0.24e2*_t475*_t692) - _t423*_t683 - _t425*_t695 - _t658*(_t1190*_t1384 + _t1197 + _t12*_t1377 - _t12*_t1378 + _t12*_t1379 - _t12*_t1382 - _t1370*_t146 - _t1381 + _t470 + _t779) - _t659*(-_t1176*_t671 + _t1199*_t685 + _t1201*_t688*_t690 + _t1204 - _t1373*_t146 - _t1386 + (0.5e1 / 0.4e1)*_t1387*_t186 - _t491*_t785 + _t519 + _t787))) + _t407*_t700 + _t407*_t796 + _t523*_t702 + _t523*_t794 - _t529*_t697 + _t533*_t668;
  const double _t1436 = _t1287 + _t1322*_t572*_t628 + _t1435*_t248*_t619 - 0.16e2*_t225*_t232*_t317*_t51*_t53*_t54*na*nb - 0.16e2*_t225*_t235*_t315*_t51*_t53*_t54*na*nb - 0.16e2*_t225*_t235*_t51*_t53*_t54*_t66*na - 0.16e2*_t225*_t317*_t51*_t53*_t54*_t66*nb - 0.16e2*_t225*_t51*_t53*_t54*_t628*_t66*na*nb - 0.8e1*_t232*_t245*_t52*_t56*na - 0.8e1*_t245*_t315*_t52*_t56*nb - 0.8e1*_t245*_t52*_t56*_t619*na*nb - 0.8e1*_t245*_t52*_t56*_t66 + _t541 + _t557 + _t560*_t630 + _t570*_t630 + _t573*_t812 + _t574 + _t804;
  const double _t1449 = 0.2e1*_t615;
  const double _t1451 = _t1303*_t612;
  const double _t1453 = _hc7[2]*_t1452;
  const double _t1454 = 0.2e1*_t1453;
  const double _t1455 = _hc0[1]*_t1317 + 0.2e1*_t632 + 0.2e1*_t698 + 0.2e1*_t699 + 0.2e1*_t701 + 0.2e1*_t703 + 0.2e1*_t705 + 0.2e1*_t706 + 0.2e1*_t709 + 0.2e1*_t710 + 0.2e1*_t712 + 0.2e1*_t726 + 0.2e1*_t728;
  const double _t1456 = _t620*na;
  const double _t1457 = _t248*_t802;
  const double _t1458 = _t315*_t318;
  const double _t1460 = _t572*_t809;
  const double _t1461 = _hc0[2]*_t731 + _t1339*_t278 + _t1340;
  const double _t1462 = _t124*_t1461;
  const double _t1463 = _hc0[1]*_t226;
  const double _t1464 = _hc0[1]*_t1129;
  const double _t1465 = _t1317*_t631;
  const double _t1466 = _t502*_t633;
  const double _t1467 = _t119*(_hc0[5]*_t731 + _t1337*_t278 + _t1338);
  const double _t1468 = _t1342*_t280;
  const double _t1469 = _t1156*_t783;
  const double _t1482 = -_t1139*_t749 - _t1141*_t781 - _t1334*_t637 - _t1343*_t289 - _t1344*_t1468 - _t1345*_t641 - _t142*_t1469 + _t144*_t1481 - _t391*_t735 - _t654*_t737 - _t77*(-_t1125 + _t1462 - _t1463 - _t1464 + _t1465 + _t1466 - _t1467);
  const double _t1483 = _t1163*_t755;
  const double _t1484 = _t1172*_t756;
  const double _t1485 = _t1179*_t1371;
  const double _t1486 = _t1182*_t1374;
  const double _t1487 = -_t780;
  const double _t1488 = _t101*_t102*_t103*_t182*_t44*_t472*_t729*_t93*_t94*_t95 - _t788;
  const double _t1489 = _t683*_t758;
  const double _t1490 = (0.1e1 / 0.4e1)*_t299;
  const double _t1491 = _t695*_t761;
  const double _t1492 = (0.1e1 / 0.8e1)*_t305;
  const double _t1493 = _t1217*_t294;
  const double _t1494 = _t434*_t439*_t769;
  const double _t1495 = _t1494*_t161;
  const double _t1496 = _t12*_t81;
  const double _t1497 = _t1496*_t297;
  const double _t1498 = _t1497*_t637;
  const double _t1499 = _t1494*_t168;
  const double _t1500 = _t151*_t443;
  const double _t1501 = -_t1395 - 0.2e1*_t281;
  const double _t1503 = _t510*_t781;
  const double _t1505 = _t477*_t781;
  const double _t1506 = _t515*_t782;
  const double _t1507 = _t190*_t784;
  const double _t1508 = _t1256*_t694;
  const double _t1509 = _t182*_t766;
  const double _t1510 = _t490*_t690;
  const double _t1511 = _t182*_t768;
  const double _t1513 = -_t791;
  const double _t1515 = _t1275*_t1428;
  const double _t1516 = _t1280*_t1426;
  const double _t1517 = _t1126 + _t1466 - _t1467;
  const double _t1518 = _t1269*_t1514 + _t1273*_t748 + _t1424*_t702 + _t1424*_t794 + _t1425*_t796 + 0.2e1*_t1426*_t1430 + _t1429*_t1433 + _t1431*_t288 + _t1432*_t1515 + _t1462 - _t1463 - _t1464 + _t1465 + _t1481*_t213 + _t1513*_t529 + _t1516*_t704 + _t1517 + _t210*(_t1114*_t730 + _t1122*_t766 + _t1364*_t293 + _t1427*_t656 + _t146*_t754 + _t148*_t1482 + _t149*_t752 + _t152*_t790 + _t205*_t768 + _t671*_t753 + _t78*((0.1e1 / 0.128e3)*_t1117*_t1483 + (0.1e1 / 0.1024e4)*_t1121*_t1484 - 0.1e1 / 0.32e2*_t1179*_t757 - 0.1e1 / 0.128e3*_t1182*_t760 - _t1369*_t1485 - _t1372*_t1486 + (0.1e1 / 0.8e1)*_t1485*_t299 + (0.1e1 / 0.16e2)*_t1486*_t305 + _t1487*_t423 + _t1488*_t425 + _t1489*_t1490 - 0.1e1 / 0.16e2*_t1489*_t300 + _t1491*_t1492 - 0.1e1 / 0.64e2*_t1491*_t306 + _t301*((0.1e1 / 0.3e1)*_hc1[0]*_t1114*_t12*_t182*_t434*_t729*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t1501*_t182*_t291*_t434*_t75*_t80*_t83*_t84*_t88 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t182*_t291*_t297*_t434*_t72*_t75*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t146*_t182*_t434*_t75*_t752*_t80*_t83*_t84*_t88 + (0.7e1 / 0.9e1)*_hc1[0]*_t12*_t147*_t167*_t291*_t297*_t72*_t75*_t83*_t84*_t97 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t147*_t167*_t729*_t75*_t80*_t83*_t84*_t97 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t147*_t167*_t75*_t752*_t80*_t83*_t84*_t97 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t157*_t179*_t289*_t302*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t157*_t182*_t434*_t72*_t729*_t75*_t83*_t84*_t88 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t157*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t157*_t749*_t75*_t81*_t83*_t84*_t88*_t94 + (0.2e1 / 0.3e1)*_hc1[0]*_t12*_t182*_t291*_t434*_t656*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t289*_t669*_t75*_t81*_t83*_t84*_t88*_t94 + (0.70e2 / 0.27e2)*_hc1[0]*_t12*_t297*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t72*_t75*_t81*_t83*_t84*_t88*(-_t1475 - _t1480) + (0.7e1 / 0.18e2)*_hc1[4]*_t101*_t12*_t157*_t41*_t72*_t73*_t75*_t81 + (0.7e1 / 0.9e1)*_hc1[4]*_t101*_t12*_t297*_t41*_t72*_t73*_t75*_t81 + (0.1e1 / 0.6e1)*_hc1[4]*_t12*_t147*_t163*_t291*_t297*_t41*_t72*_t73*_t75*_t97 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t147*_t163*_t41*_t729*_t73*_t75*_t80*_t97 + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t147*_t163*_t41*_t73*_t75*_t752*_t80*_t97 - _t1114*_t1393*_t729 - _t1114*_t767 - _t1115*_t1482 + (0.1e1 / 0.6e1)*_t12*_t157*_t450*_t72*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_t12*_t297*_t450*_t72*_t75*_t81*_t83*_t84*_t88 - _t12*_t671*_t772*_t97 - 0.7e1 / 0.18e2*_t1222 - 0.35e2 / 0.27e2*_t1224 - _t1228*_t151*_t764 - _t1370*_t656 - _t1389*_t154 - 0.7e1 / 0.9e1*_t1391 - 0.70e2 / 0.27e2*_t1392 - _t1397*_t1399 - _t1401*_t1402 - _t1403*_t1502*_t678 - _t1404*_t164*_t764 - _t1407 - _t146*_t775 - _t1493*_t437 - _t1495*_t462 - _t1498*_t160*_t164 - 0.7e1 / 0.9e1*_t1499 - _t1500*_t766 - _t1500*_t768 - _t155*_t752 - _t676*_t765 - _t676*_t771) + _t307*((0.5e1 / 0.36e2)*_hc1[0]*_hc1[4]*_t147*_t179*_t182*_t193*_t194*_t291*_t302*_t60*_t93*_t95 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t60*_t729*_t93*_t94*_t95 + (0.5e1 / 0.72e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t60*_t752*_t93*_t94*_t95 + (0.35e2 / 0.108e3)*_hc1[0]*_hc1[4]*_t179*_t180*_t193*_t194*_t228*_t93*_t95*_t97 + (0.35e2 / 0.54e2)*_hc1[0]*_hc1[4]*_t179*_t193*_t194*_t228*_t302*_t93*_t95*_t97 + (0.5e1 / 0.48e2)*_hc1[0]*_t101*_t103*_t179*_t180*_t44*_t503*_t93*_t95*_t97 + (0.5e1 / 0.24e2)*_hc1[0]*_t101*_t103*_t179*_t302*_t44*_t503*_t93*_t95*_t97 + _t101*_t102*_t103*_t1211*_t1239*_t44*_t729*_t93*_t94*_t95*(-0.5e1 / 0.2e1*_t1113*_t77 + (0.5e1 / 0.2e1)*_t145) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1251*_t1412*_t180*_t44*_t687*_t93*_t95*_t97 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t146*_t1501*_t291*_t434*_t44*_t479*_t93*_t94*_t95 + (0.5e1 / 0.4e1)*_t101*_t102*_t103*_t146*_t179*_t291*_t302*_t434*_t44*_t479*_t93*_t95 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t146*_t434*_t44*_t479*_t752*_t93*_t94*_t95 + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1504*_t180*_t44*_t483*_t93*_t95*_t97 + _t101*_t102*_t103*_t179*_t434*_t44*_t479*_t729*_t93*_t95*(-0.5e1 / 0.4e1*_t133 - 0.5e1 / 0.4e1*_t140) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t179*_t44*_t93*_t95*_t97*(-0.2e1*_t1475 - 0.2e1*_t1480) + (0.5e1 / 0.4e1)*_t101*_t102*_t103*_t291*_t434*_t44*_t479*_t656*_t93*_t94*_t95 + _t101*_t102*_t103*_t434*_t44*_t479*_t729*_t93*_t94*_t95*((0.5e1 / 0.8e1)*_t1113*_t72*_t73*_t75 - 0.5e1 / 0.8e1*_t145) + (0.5e1 / 0.24e2)*_t101*_t102*_t103*_t44*_t483*_t685*_t687*_t93*_t95*_t97 + _t102*_t103*_t1408*_t182*_t189*_t44*_t729*_t93*_t94*_t95 + (0.35e2 / 0.18e2)*_t102*_t103*_t147*_t179*_t182*_t189*_t291*_t302*_t44*_t93*_t95 + (0.35e2 / 0.36e2)*_t102*_t103*_t147*_t182*_t189*_t44*_t752*_t93*_t94*_t95 + (0.595e3 / 0.216e3)*_t102*_t103*_t179*_t180*_t44*_t499*_t93*_t95*_t97 + (0.595e3 / 0.108e3)*_t102*_t103*_t179*_t302*_t44*_t499*_t93*_t95*_t97 - _t1114*_t303*_t766 - _t1119*_t1482 - 0.5e1 / 0.144e3*_t1244 - 0.595e3 / 0.108e3*_t1250 - 0.5e1 / 0.24e2*_t1252*_t782 - 0.35e2 / 0.54e2*_t1264 - _t1266*_t1512 - _t1373*_t656 - 0.5e1 / 0.72e2*_t1409 - 0.595e3 / 0.54e2*_t1410 - _t1413*_t785 - _t1414*_t692 - _t1415*_t517 - 0.35e2 / 0.27e2*_t1417 - _t1418*_t1419 - _t1422 - _t146*_t786 - 0.35e2 / 0.72e2*_t1503 - _t1505*_t197 - 0.35e2 / 0.12e2*_t1506 - 0.35e2 / 0.72e2*_t1507 - 0.5e1 / 0.12e2*_t1508 - _t1509*_t1510 - _t1510*_t1511 + (0.5e1 / 0.288e3)*_t179*_t180*_t493*_t494*_t495*_t496*_t93*_t95*_t97 + (0.5e1 / 0.144e3)*_t179*_t302*_t493*_t494*_t495*_t496*_t93*_t95*_t97 - _t188*_t752 - _t197*_t784 - 0.5e1 / 0.24e2*_t491*_t781) - _t658*_t780 - _t659*_t789)) + _t533*_t763 + _t536*_t791 + _t653*_t798;
  const double _t1527 = _hc7[2]*_t830;
  const double _t1528 = _t1303*_t830;
  const double _t1529 = _t1057 - _t1058*_t633;
  const double _t1533 = (_t291 * _t291 * _t291);
  const double _t1534 = -0.4e1*_t289*_t639 - 0.2e1*_t736 - 0.2e1*_t750 - 0.2e1*_t751;
  const double _t1537 = _hc0[1]*_t1536 + _t1461*_t278 + _t1517 + 0.2e1*_t631*_t731;
  const double _t1547 = _t144*_t1546 - 0.3e1*_t1468*_t289 - _t1469*_t289 - _t1537*_t77 - _t289*_t411*_t781 - 0.3e1*_t637*_t735 - 0.3e1*_t639*_t749 - 0.2e1*_t641*_t749;
  const double _t1548 = (0.1e1 / 0.32e2)*_t1483;
  const double _t1549 = (0.1e1 / 0.128e3)*_t1484;
  const double _t1550 = _t1163*_t757;
  const double _t1551 = _t1172*_t760;
  const double _t1552 = _t300*_t759;
  const double _t1553 = _t1369*_t758;
  const double _t1554 = (0.14e2 / 0.9e1)*_t662;
  const double _t1555 = _t438*_t765;
  const double _t1556 = _t1167*_t766;
  const double _t1557 = _t1167*_t768;
  const double _t1558 = _t1190*_t679*_t773;
  const double _t1559 = _t758*_t780;
  const double _t1560 = _t1372*_t761;
  const double _t1561 = _t306*_t762;
  const double _t1562 = _t761*_t789;
  const double _t1563 = _t1231*_t679*_t97;
  const double _t1564 = (0.5e1 / 0.8e1)*_t302*_t490;
  const double _t1565 = _t310*_t704;
  const double _t1566 = _t1430*_t288;
  const double _t1567 = 0.3e1*_t1429*_t1565 + _t1513*_t932 + _t1514*_t288*_t531 + _t1515*_t1565 + _t1537 + _t1546*_t213 + 0.3e1*_t1566*_t310 + _t210*(0.3e1*_t1333*_t766 + _t148*_t1533 + _t148*_t1547 + _t1534*_t292 + _t292*_t752 + 0.3e1*_t293*_t790 + 0.3e1*_t308*_t768 + _t78*(_t1160*(_t300 * _t300 * _t300) + _t1162*(_t306 * _t306 * _t306) - _t1328*_t1548 - _t1367*_t1548 - _t1368*_t1549 + (0.1e1 / 0.8e1)*_t1371*_t1550 + (0.1e1 / 0.16e2)*_t1374*_t1551 + _t1487*_t1552 + _t1488*_t1561 + _t1490*_t1559 + _t1492*_t1562 - _t1549*(_t1171*_t1330 + _t1331) - _t1553*_t780 - _t1553*(_t1190*_t1494 + _t1192*_t294 + _t1197 - _t12*_t1554 + _t12*_t1555 - _t12*_t1556 - _t12*_t1557 - _t12*_t1558 + _t1400*_t1497 - _t255*_t666 + _t255*_t674) - _t1560*_t789 - _t1560*(-_t1176*_t768 + _t1199*_t781 + _t1200*_t186*_t769 + _t1201*_t1512 + _t1202*_t694 + _t1204 + (0.5e1 / 0.4e1)*_t186*_t782 - 0.5e1 / 0.6e1*_t302*_t692 - _t518*_t686 - 0.35e2 / 0.18e2*_t684 + (0.35e2 / 0.9e1)*_t689) + _t301*((0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1396*_t182*_t434*_t729*_t75*_t80*_t83*_t84*_t88 + (0.7e1 / 0.3e1)*_hc1[0]*_t12*_t147*_t167*_t291*_t297*_t72*_t75*_t83*_t84*_t97 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t147*_t167*_t729*_t75*_t80*_t83*_t84*_t97 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t147*_t167*_t75*_t752*_t80*_t83*_t84*_t97 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1533*_t182*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t1534*_t182*_t291*_t434*_t75*_t80*_t83*_t84*_t88 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t179*_t289*_t297*_t302*_t75*_t81*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t182*_t291*_t434*_t75*_t752*_t80*_t83*_t84*_t88 + _hc1[0]*_t12*_t182*_t297*_t434*_t72*_t729*_t75*_t83*_t84*_t88 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t289*_t75*_t764*_t81*_t83*_t84*_t88*_t94 + (0.35e2 / 0.9e1)*_hc1[0]*_t12*_t297*_t456*_t72*_t75*_t81*_t83*_t84 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t297*_t749*_t75*_t81*_t83*_t84*_t88*_t94 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t72*_t75*_t81*_t83*_t84*_t88*(-_t1541 - _t1545) + (0.7e1 / 0.6e1)*_hc1[4]*_t101*_t12*_t297*_t41*_t72*_t73*_t75*_t81 + (0.1e1 / 0.2e1)*_hc1[4]*_t12*_t147*_t163*_t291*_t297*_t41*_t72*_t73*_t75*_t97 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t147*_t163*_t41*_t729*_t73*_t75*_t80*_t97 + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t147*_t163*_t41*_t73*_t75*_t752*_t80*_t97 - _t1115*_t1533 - _t1115*_t1547 + (0.1e1 / 0.2e1)*_t12*_t297*_t450*_t72*_t75*_t81*_t83*_t84*_t88 - _t1207*_t1498 - _t1208*_t1496*_t764 - _t1215*_t1495 - _t1216*_t1493 - _t1221*_t765 - _t1221*_t771 - _t1231*_t1399*_t764 - _t1232*_t1502*_t773 - _t1236 - 0.7e1 / 0.6e1*_t1391 - 0.35e2 / 0.9e1*_t1392 - _t1393*_t1533 - 0.7e1 / 0.3e1*_t1499 - _t1534*_t295 - _t1563*_t766 - _t1563*_t768 - _t295*_t752) + _t307*((0.5e1 / 0.12e2)*_hc1[0]*_hc1[4]*_t147*_t179*_t182*_t193*_t194*_t291*_t302*_t60*_t93*_t95 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t60*_t729*_t93*_t94*_t95 + (0.5e1 / 0.24e2)*_hc1[0]*_hc1[4]*_t147*_t182*_t193*_t194*_t60*_t752*_t93*_t94*_t95 + (0.35e2 / 0.36e2)*_hc1[0]*_hc1[4]*_t179*_t193*_t194*_t228*_t302*_t93*_t95*_t97 + (0.5e1 / 0.16e2)*_hc1[0]*_t101*_t103*_t179*_t302*_t44*_t503*_t93*_t95*_t97 + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1251*_t1412*_t302*_t44*_t687*_t93*_t95*_t97 + _t101*_t102*_t103*_t1411*_t434*_t44*_t479*_t729*_t93*_t94*_t95 + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t1504*_t302*_t44*_t483*_t93*_t95*_t97 + _t101*_t102*_t103*_t1533*_t182*_t44*_t473*_t93*_t94*_t95 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t1533*_t434*_t44*_t479*_t93*_t94*_t95 + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t1534*_t291*_t434*_t44*_t479*_t93*_t94*_t95 + _t101*_t102*_t103*_t179*_t434*_t44*_t479*_t729*_t93*_t95*(-0.15e2 / 0.4e1*_t284 - 0.15e2 / 0.4e1*_t287) + (0.5e1 / 0.48e2)*_t101*_t102*_t103*_t179*_t44*_t93*_t95*_t97*(-0.2e1*_t1541 - 0.2e1*_t1545) + (0.5e1 / 0.8e1)*_t101*_t102*_t103*_t291*_t434*_t44*_t479*_t752*_t93*_t94*_t95 + (0.5e1 / 0.24e2)*_t101*_t102*_t103*_t44*_t483*_t687*_t781*_t93*_t95*_t97 + _t102*_t103*_t1238*_t182*_t189*_t44*_t729*_t93*_t94*_t95 + (0.35e2 / 0.6e1)*_t102*_t103*_t147*_t179*_t182*_t189*_t291*_t302*_t44*_t93*_t95 + (0.35e2 / 0.12e2)*_t102*_t103*_t147*_t182*_t189*_t44*_t752*_t93*_t94*_t95 + (0.595e3 / 0.72e2)*_t102*_t103*_t179*_t302*_t44*_t499*_t93*_t95*_t97 - _t1119*_t1547 - _t1211*_t1240*_t1533 - _t1242*_t1505 - _t1242*_t784 - 0.5e1 / 0.8e1*_t1252*_t782 - _t1268 - 0.5e1 / 0.48e2*_t1409 - 0.595e3 / 0.36e2*_t1410 - 0.35e2 / 0.18e2*_t1417 - 0.5e1 / 0.8e1*_t1419*_t783 - 0.35e2 / 0.24e2*_t1503 - 0.35e2 / 0.4e1*_t1506 - 0.35e2 / 0.24e2*_t1507 - 0.5e1 / 0.8e1*_t1508 - _t1509*_t1564 - _t1511*_t1564 - _t1534*_t304 + (0.5e1 / 0.96e2)*_t179*_t302*_t493*_t494*_t495*_t496*_t93*_t95*_t97 - _t304*_t752 - 0.5e1 / 0.8e1*_t692*_t781))) + _t288*_t532*_t763 + 0.3e1*_t700*_t748 + 0.3e1*_t702*_t791 + 0.2e1*_t748*_t796 + 0.2e1*_t791*_t794;
  const double _t1571 = _t55*_t846;
  const double _t1572 = _t1322*_t235;
  const double _t1573 = _t55*_t566;
  const double _t1574 = _t834*_t836;
  const double _t1576 = _t347*_t835;
  const double _t1577 = 0.2e1*_t152;
  const double _t1578 = _t1164*_t335;
  const double _t1579 = (0.85e2 / 0.49152e5)*_t1173;
  const double _t1580 = (0.5e1 / 0.12e2)*_t855;
  const double _t1581 = _t1177*_t337 + _t338*_t513;
  const double _t1582 = _t1180*_t335;
  const double _t1583 = (0.85e2 / 0.6144e4)*_t1183;
  const double _t1584 = _t153*_t849;
  const double _t1585 = _t1405*_t435;
  const double _t1586 = _t101*_t455 + _t453 + _t458;
  const double _t1587 = _t154*_t168;
  const double _t1588 = (0.7e1 / 0.9e1)*_t1587 - _t461 - _t465 + _t467;
  const double _t1589 = _t337*_t476;
  const double _t1590 = _t1589*_t190;
  const double _t1591 = _t107*_t475;
  const double _t1593 = _t481*_t853;
  const double _t1594 = (0.5e1 / 0.24e2)*_t854;
  const double _t1595 = _t1594*_t337;
  const double _t1596 = _t486*_t98;
  const double _t1597 = _t1596*_t485;
  const double _t1598 = _t183*_t337;
  const double _t1599 = _t185*_t190;
  const double _t1600 = (0.35e2 / 0.18e2)*_t1599;
  const double _t1601 = _t106*_t489;
  const double _t1602 = _t1601*_t492;
  const double _t1603 = _t185*_t518;
  const double _t1604 = (0.5e1 / 0.288e3)*_t1243;
  const double _t1605 = (0.595e3 / 0.216e3)*_t1249;
  const double _t1606 = _t1254*_t503*_t506;
  const double _t1607 = (0.35e2 / 0.108e3)*_t195*_t228;
  const double _t1608 = _t1604*_t338 + _t1605*_t338 + _t1606*_t338 + _t1607*_t338;
  const double _t1609 = (0.15e2 / 0.2048e4)*_t1205;
  const double _t1610 = 0.2e1*_t536;
  const double _t1611 = _t407*_t535;
  const double _t1612 = _t523*_t528;
  const double _t1613 = 0.2e1*_t865;
  const double _t1614 = _t1281*_t207;
  const double _t1615 = _t1271*_t863 - _t1276*_t1613 + _t1279*_t865 + _t1610*_t863 + _t1611*_t865 - _t1612*_t865 - _t1613*_t1614 + _t210*(_t1577*_t862 + _t341*_t430 + _t341*_t433 + _t78*(-_t1198*_t924 + _t1385*_t852 + _t1388*_t859 + (0.3e1 / 0.256e3)*_t1578 + _t1579*_t339 - 0.3e1 / 0.64e2*_t1582 - _t1583*_t339 - _t1609*_t339 + _t301*(-_t1584*_t430 - _t1584*_t433 + _t1585*_t438 + _t1586 + _t1588 + _t429*_t849 + _t442*_t849 - _t445) + _t307*(-_t1420*_t1590 - _t1421*_t1589 + _t1589*_t1591 + _t1592*_t1593 - _t1595*_t430 - _t1595*_t433 + _t1597*_t337 + _t1598*_t1600 - _t1598*_t1602 + _t1598*_t1603 + _t1608) + _t423*_t851 + _t425*_t858 - _t658*_t893 - _t659*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t180*_t337*_t44*_t95*_t97 - _t1580*_t337 - _t1581))) - _t529*_t863;
  const double _t1616 = _t101*_t839;
  const double _t1617 = _t345*_t842;
  const double _t1618 = _t163*_t838;
  const double _t1619 = _hc5[6]*_t1618;
  const double _t1620 = _t14*_t843;
  const double _t1621 = _hc5[8]*_t1620;
  const double _t1622 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1623 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1625 = -0.12e2*_hc5[1]*_hc8[1]*_t1011*_t344*_t56*_t66*na*nb + _t1624*_t56*_t846 - 0.4e1*_t52*_t56*_t66*na*nb*(-_t119*(-_hc5[5]*_t1617 - 0.2e1 / 0.3e1*_t1619 - 0.1e1 / 0.12e2*_t1621) + _t1283*_t844 + (0.14e2 / 0.9e1)*_t1616 - _t1617*_t577 + (0.14e2 / 0.9e1)*_t347 - _t575*(-_hc5[2]*_t1617 - _t1618*_t1622 - _t1620*_t1623));
  const double _t1626 = _t56*_t847;
  const double _t1627 = _t1626*_t232;
  const double _t1628 = -0.8e1*_hc5[1]*_hc8[1]*_t235*_t344*_t456*_t53*_t54*_t66*na*nb + _t1627*_t621 + _t558*_t885;
  const double _t1634 = 0.2e1*_t876;
  const double _t1635 = _hc7[1]*_t588;
  const double _t1636 = _hc7[2]*_t252;
  const double _t1637 = _t1636*_t273;
  const double _t1638 = _t610*_t613;
  const double _t1639 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*nb + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t554*_t56*na*nb - _t1571*_t1572 - _t1573*_t1574 - _t1575*_t1576 - _t1615 - _t1625 - _t1628 + 0.8e1*_t232*_t52*_t56*_t846*na*nb + 0.8e1*_t52*_t56*_t66*_t846*nb - _t836*_t881) + _t1304*_t349 + _t1306*_t349 + _t1449*_t869 - _t1451*_t878 + _t1615 + _t1634*_t874 - _t1635*_t878 - _t1637*_t910 - _t1638*_t878 + _t274*(-_t1291*_t1633 - _t1630 - _t1631 - 0.5e1 / 0.18e2*_t1632) + _t727*_t908) + 0.2e1*_t864 + 0.2e1*_t866 - 0.2e1*_t867 + 0.2e1*_t870 + 0.2e1*_t871 + 0.2e1*_t875 + _t911;
  const double _t1641 = _t1626*_t540;
  const double _t1642 = _t55*_t884;
  const double _t1643 = _t162*_t254 + (0.14e2 / 0.9e1)*_t889;
  const double _t1644 = _t1177*_t352 + _t353*_t513;
  const double _t1645 = _t101*_t1195 + _t1194 + _t1196;
  const double _t1646 = _t352*_t476;
  const double _t1647 = _t1646*_t190;
  const double _t1649 = _t1594*_t352;
  const double _t1650 = _t183*_t352;
  const double _t1651 = _t1604*_t353 + _t1605*_t353 + _t1606*_t353 + _t1607*_t353;
  const double _t1652 = 0.2e1*_t900;
  const double _t1653 = _t1271*_t898 - _t1276*_t1652 + _t1279*_t900 + _t1610*_t898 + _t1611*_t900 - _t1612*_t900 - _t1614*_t1652 + _t210*(_t1577*_t897 + _t355*_t430 + _t355*_t433 + _t78*(-_t1198*_t954 + _t1385*_t893 + _t1388*_t896 + (0.3e1 / 0.128e3)*_t1578 + _t1579*_t354 - 0.3e1 / 0.32e2*_t1582 - _t1583*_t354 - _t1609*_t354 + _t301*(-_t1185 + _t1186 - _t1187 - _t1188 + _t1189 + _t1190*_t1585 - _t1193 + (0.14e2 / 0.9e1)*_t1587 + _t1645 - _t254*_t464 + _t254*_t466) + _t307*(-_t1420*_t1647 - _t1421*_t1646 + _t1591*_t1646 + _t1593*_t1648 + _t1597*_t352 + _t1600*_t1650 - _t1602*_t1650 + _t1603*_t1650 - _t1649*_t430 - _t1649*_t433 + _t1651) + _t423*_t892 + _t425*_t895 - _t658*((0.2e1 / 0.3e1)*_hc1[0]*_t157*_t72*_t75*_t81*_t83*_t84*_t88 - _t1190*_t154 - _t1643) - _t659*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t180*_t352*_t44*_t95*_t97 - _t1580*_t352 - _t1644))) - _t529*_t898;
  const double _t1654 = _t244*_t345;
  const double _t1655 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1656 = -0.24e2*_hc5[1]*_hc8[1]*_t1011*_t344*_t56*_t66*na*nb + _t1624*_t56*_t884 - 0.4e1*_t52*_t56*_t66*na*nb*(_t1102*_t163*_t843 - _t119*(-_hc5[5]*_t1654 - 0.4e1 / 0.3e1*_t1619 - 0.1e1 / 0.6e1*_t1621) + (0.28e2 / 0.9e1)*_t1616 - _t1654*_t577 + _t346*_t580 - _t575*(-_hc5[2]*_t1654 - _t1286*_t1618 - _t1620*_t1655));
  const double _t1660 = _t1626*_t357;
  const double _t1661 = _t1571*_t241;
  const double _t1664 = _t347*_t913;
  const double _t1665 = _t55*_t628;
  const double _t1666 = _t1179*_t299*_t335;
  const double _t1667 = (0.85e2 / 0.6144e4)*_t305;
  const double _t1668 = _t168*_t294;
  const double _t1669 = _t297*_t849;
  const double _t1670 = (0.35e2 / 0.72e2)*_t1590;
  const double _t1671 = _t107*_t685;
  const double _t1672 = _t1589*_t197;
  const double _t1673 = _t1596*_t688;
  const double _t1674 = (0.35e2 / 0.36e2)*_t1599;
  const double _t1675 = _t1674*_t691;
  const double _t1676 = _t337*_t691;
  const double _t1677 = _t1601*_t690;
  const double _t1678 = _t1601*_t693;
  const double _t1679 = (0.5e1 / 0.8e1)*_t1387*_t853;
  const double _t1680 = _t185*_t513;
  const double _t1681 = (0.15e2 / 0.2048e4)*_t1491;
  const double _t1682 = -_t929;
  const double _t1683 = _t535*_t653;
  const double _t1684 = _t528*_t697;
  const double _t1685 = _t141*_t1430;
  const double _t1686 = _t1429*_t207;
  const double _t1687 = 0.2e1*_t1275;
  const double _t1688 = _t1432*_t1687;
  const double _t1689 = -_t1516*_t865 + _t1682*_t529 + _t1683*_t865 - _t1684*_t865 + _t1685*_t865 - _t1686*_t865 - _t1688*_t865 + _t210*(_t146*_t915 + _t152*_t928 + _t293*_t862 + _t341*_t671 + _t78*((0.3e1 / 0.256e3)*_hc1[0]*_t1159*_t150*_t173*_t300*_t75*_t80*_t81*_t83*_t84*_t88 + (0.85e2 / 0.49152e5)*_t101*_t102*_t103*_t1161*_t178*_t200*_t306*_t337*_t44*_t94*_t95*_t97 - _t1182*_t1667*_t339 - _t1489*_t924 + (0.1e1 / 0.8e1)*_t150*_t173*_t417*_t917 + (0.1e1 / 0.8e1)*_t150*_t176*(-_t1228*_t1669 + _t1406*_t438 - _t146*_t916 - _t1584*_t671 + _t1586 + (0.7e1 / 0.18e2)*_t1587 + (0.7e1 / 0.18e2)*_t1668 - _t660 - _t663 - _t664 - _t667 + _t670*_t849 + _t672*_t849 + _t673 + _t675 - _t677*_t849) + (0.1e1 / 0.8e1)*_t150*_t299*_t417*_t852 - _t1553*_t852 - _t1560*_t859 - 0.3e1 / 0.64e2*_t1666 - _t1681*_t339 + (0.1e1 / 0.16e2)*_t178*_t200*_t420*_t922 + (0.1e1 / 0.16e2)*_t178*_t203*(-_t146*_t921 + _t1589*_t1671 - _t1595*_t671 + _t1598*_t1674 - _t1598*_t1678 + _t1598*_t1680 + _t1608 - _t1670*_t180 - _t1670*_t302 - _t1672*_t180 - _t1672*_t302 + _t1673*_t337 + _t1675*_t337 - _t1676*_t1677 + _t1676*_t1680 + _t1679*_t337) + (0.1e1 / 0.16e2)*_t178*_t305*_t420*_t859 - _t658*_t918 - _t659*_t923)) + _t536*_t929 + _t702*_t863 + _t794*_t863;
  const double _t1690 = _hc7[1]*_t725;
  const double _t1692 = _hc7[2]*_t349;
  const double _t1693 = _hc7[1]*_t708;
  const double _t1694 = _hc7[2]*_t319;
  const double _t1695 = _t1694*_t273;
  const double _t1696 = _t1636*_t330;
  const double _t1697 = _t613*_t725;
  const double _t1698 = _t1303*_t1452;
  const double _t1699 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*na + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*nb + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t619*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66 + 0.4e1*_hc5[1]*_hc8[1]*_t235*_t344*_t456*_t53*_t54*_t66*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t317*_t344*_t456*_t53*_t54*_t66*na*nb - _t1091*_t885 - _t1106*_t1660 - _t15*_t837 - _t1532*_t1660 - _t1574*_t1665 - _t1576*_t1662 - _t1625 - _t1661*_t235 - _t1661*_t317 - _t1663*_t1664 - _t1689 + 0.4e1*_t232*_t52*_t56*_t846*na*nb - _t29*_t914 + 0.4e1*_t315*_t52*_t56*_t846*na*nb - _t357*_t885 + 0.4e1*_t52*_t56*_t66*_t846*na + 0.4e1*_t52*_t56*_t66*_t846*nb) + _t1452*_t1692 + _t1689 + _t1690*_t349 - _t1693*_t878 - _t1695*_t878 - _t1696*_t878 - _t1697*_t878 - _t1698*_t878 + _t274*(-_t1439*_t1633 + (0.20e2 / 0.27e2)*_t163*_t267*_t268*_t44*_t45 + (0.20e2 / 0.27e2)*_t163*_t268*_t328*_t44*_t45 - _t1630 - 0.5e1 / 0.18e2*_t1691) + _t615*_t935 + _t711*_t869 + _t727*_t939 + _t874*_t941 + _t874*_t943 + _t876*_t939) + _t879 + _t944;
  const double _t1700 = _t1642*_t241;
  const double _t1702 = _t1626*_t315;
  const double _t1703 = -0.8e1*_hc5[1]*_hc8[1]*_t317*_t344*_t456*_t53*_t54*_t66*na*nb + _t1702*_t621 + _t246*_t885;
  const double _t1704 = (0.7e1 / 0.9e1)*_t1668 - _t776 - _t777 + _t778;
  const double _t1705 = (0.35e2 / 0.72e2)*_t1647;
  const double _t1706 = _t1646*_t197;
  const double _t1707 = _t352*_t691;
  const double _t1708 = -_t956;
  const double _t1709 = -_t1516*_t900 + _t1683*_t900 - _t1684*_t900 + _t1685*_t900 - _t1686*_t900 - _t1688*_t900 + _t1708*_t529 + _t210*(_t146*_t947 + _t152*_t955 + _t293*_t897 + _t355*_t671 + _t78*((0.3e1 / 0.128e3)*_hc1[0]*_t1159*_t150*_t173*_t300*_t75*_t80*_t81*_t83*_t84*_t88 + (0.85e2 / 0.49152e5)*_t101*_t102*_t103*_t1161*_t178*_t200*_t306*_t352*_t44*_t94*_t95*_t97 - _t1182*_t1667*_t354 - _t1489*_t954 + (0.1e1 / 0.8e1)*_t150*_t173*_t417*_t949 + (0.1e1 / 0.8e1)*_t150*_t176*(_t1190*_t1406 + _t1377 - _t1378 + _t1379 - _t1380 - _t1382 - _t146*_t948 + _t1588 + _t1645 + _t1704) + (0.1e1 / 0.8e1)*_t150*_t299*_t417*_t893 - _t1553*_t893 - _t1560*_t896 - 0.3e1 / 0.32e2*_t1666 - _t1681*_t354 + (0.1e1 / 0.16e2)*_t178*_t200*_t420*_t952 + (0.1e1 / 0.16e2)*_t178*_t203*(-_t146*_t951 + _t1646*_t1671 - _t1649*_t671 + _t1650*_t1674 - _t1650*_t1678 + _t1650*_t1680 + _t1651 + _t1673*_t352 + _t1675*_t352 - _t1677*_t1707 + _t1679*_t352 + _t1680*_t1707 - _t1705*_t180 - _t1705*_t302 - _t1706*_t180 - _t1706*_t302) + (0.1e1 / 0.16e2)*_t178*_t305*_t420*_t896 - _t658*_t950 - _t659*_t953)) + _t536*_t956 + _t702*_t898 + _t794*_t898;
  const double _t1711 = _t1322*_t317;
  const double _t1712 = _t55*_t809;
  const double _t1713 = 0.2e1*_t293;
  const double _t1714 = _t1483*_t335;
  const double _t1715 = (0.85e2 / 0.49152e5)*_t1484;
  const double _t1716 = (0.5e1 / 0.12e2)*_t919;
  const double _t1717 = _t1550*_t335;
  const double _t1718 = (0.85e2 / 0.6144e4)*_t1551;
  const double _t1719 = _t1405*_t769;
  const double _t1721 = _t107*_t781;
  const double _t1722 = _t782*_t853;
  const double _t1723 = _t302*_t513;
  const double _t1724 = _t107*_t783*_t98;
  const double _t1725 = _t1600*_t691;
  const double _t1726 = _t1601*_t785;
  const double _t1727 = (0.15e2 / 0.2048e4)*_t1562;
  const double _t1728 = 0.2e1*_t702;
  const double _t1729 = _t535*_t748;
  const double _t1730 = _t528*_t791;
  const double _t1731 = _t1565*_t1687;
  const double _t1732 = _t1429*_t310;
  const double _t1733 = _t1566*_t865 - _t1613*_t1732 + _t1682*_t932 + _t1728*_t929 + _t1729*_t865 - _t1730*_t865 - _t1731*_t865 + _t210*(_t1713*_t928 + _t341*_t766 + _t341*_t768 + _t78*(_t1375*_t918 + _t1376*_t923 + _t1552*_t917 - _t1553*_t950 - _t1559*_t924 - _t1560*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t302*_t337*_t44*_t95*_t97 - _t1581 - _t1716*_t337) + _t1561*_t922 + (0.3e1 / 0.256e3)*_t1714 + _t1715*_t339 - 0.3e1 / 0.64e2*_t1717 - _t1718*_t339 - _t1727*_t339 + _t301*(-_t1584*_t766 - _t1584*_t768 + _t1586 + _t1669*_t770 + _t1704 + _t1719*_t438 + _t765*_t849 - _t774) + _t307*(_t1589*_t1721 - _t1589*_t1723 - _t1590*_t1720 + _t1592*_t1722 - _t1595*_t766 - _t1595*_t768 + _t1603*_t1676 + _t1608 - _t1676*_t1726 + _t1724*_t337 + _t1725*_t337))) + _t794*_t929;
  const double _t1734 = _hc7[1]*_t828;
  const double _t1736 = 0.2e1*_t941;
  const double _t1737 = _hc7[1]*_t814;
  const double _t1738 = _t1694*_t330;
  const double _t1739 = _t613*_t828;
  const double _t1740 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*na + 0.2e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t802*na*nb - _t1091*_t914 - _t1571*_t1711 - _t1574*_t1712 - _t1625 - _t1664*_t1701 - _t1703 - _t1733 + 0.8e1*_t315*_t52*_t56*_t846*na*nb + 0.8e1*_t52*_t56*_t66*_t846*na) + _t1527*_t349 - _t1528*_t878 + _t1733 + _t1734*_t349 + _t1736*_t939 - _t1737*_t878 - _t1738*_t910 - _t1739*_t878 + _t274*(-_t1521*_t1633 - _t1630 - _t1710 - 0.5e1 / 0.18e2*_t1735) + _t832*_t935 + _t943*_t964) + 0.2e1*_t930 + 0.2e1*_t931 - 0.2e1*_t933 + 0.2e1*_t936 + 0.2e1*_t937 + 0.2e1*_t940 + _t966;
  const double _t1741 = _t1566*_t900 - _t1652*_t1732 + _t1708*_t932 + _t1728*_t956 + _t1729*_t900 - _t1730*_t900 - _t1731*_t900 + _t210*(_t1713*_t955 + _t355*_t766 + _t355*_t768 + _t78*(_t1375*_t950 + _t1376*_t953 + _t1552*_t949 - _t1553*((0.2e1 / 0.3e1)*_hc1[0]*_t297*_t72*_t75*_t81*_t83*_t84*_t88 - _t1190*_t294 - _t1643) - _t1559*_t954 - _t1560*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t302*_t352*_t44*_t95*_t97 - _t1644 - _t1716*_t352) + _t1561*_t952 + (0.3e1 / 0.128e3)*_t1714 + _t1715*_t354 - 0.3e1 / 0.32e2*_t1717 - _t1718*_t354 - _t1727*_t354 + _t301*(_t1190*_t1719 - _t1554 + _t1555 - _t1556 - _t1557 - _t1558 + _t1645 + (0.14e2 / 0.9e1)*_t1668 - _t254*_t666 + _t254*_t674 + _t438*_t771) + _t307*(_t1603*_t1707 + _t1646*_t1721 - _t1646*_t1723 - _t1647*_t1720 + _t1648*_t1722 - _t1649*_t766 - _t1649*_t768 + _t1651 - _t1707*_t1726 + _t1724*_t352 + _t1725*_t352))) + _t794*_t956;
  const double _t1744 = _t1742*_t876;
  const double _t1759 = _t1742*_t941;
  const double _t1763 = _t613*_t910;
  const double _t1764 = _t1763*_t874;
  const double _t1767 = _t1303*_t273;
  const double _t1768 = _t1005*_t96;
  const double _t1769 = _t1281*_t1768;
  const double _t1770 = 0.2e1*_t1009;
  const double _t1771 = _t1004*_t78;
  const double _t1772 = _t1771*_t536;
  const double _t1773 = _t1692*_t910;
  const double _t1774 = _t1773*_t273;
  const double _t1775 = _t1687*_t207;
  const double _t1776 = _t1768*_t1775;
  const double _t1777 = _t1771*_t529;
  const double _t1778 = _t528*_t865;
  const double _t1779 = 0.2e1*_t1778;
  const double _t1780 = _t1779*_t863;
  const double _t1781 = _t196*_t99;
  const double _t1782 = _t1177 + (0.5e1 / 0.72e2)*_t1781;
  const double _t1783 = _t758*_t954;
  const double _t1784 = _t1783*_t852;
  const double _t1785 = _t1179*_t994;
  const double _t1786 = _t424*_t994;
  const double _t1787 = (0.425e3 / 0.262144e6)*_t1001;
  const double _t1788 = _t1182*_t1787;
  const double _t1789 = _t339*_t761;
  const double _t1790 = (0.15e2 / 0.1024e4)*_t1789;
  const double _t1791 = _t210*(_t1004*_t152 + _t78*(-_t1784 + (0.15e2 / 0.512e3)*_t1785 - 0.15e2 / 0.1024e4*_t1786 + _t1788*_t995 - _t1790*_t859 + _t307*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t180*_t44*_t95*_t97 - _t1580 - _t1782)));
  const double _t1792 = _hc7[1]*_t910;
  const double _t1793 = _t1792*_t869;
  const double _t1794 = _t1616*_t993;
  const double _t1795 = _t240*_t56;
  const double _t1796 = _t1795*_t232;
  const double _t1798 = _t835*_t991;
  const double _t1799 = _t1794*_t1797;
  const double _t1800 = _t839*_t993;
  const double _t1801 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1802 = _hc5[3]*_t1801;
  const double _t1804 = _t58*_t838*_t993;
  const double _t1805 = _t1795*_t239;
  const double _t1806 = _t1019*_t15;
  const double _t1807 = _t1800*_t189;
  const double _t1808 = _t456*_t990;
  const double _t1809 = _t1805*((0.1e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t88*_t989 + (0.1e1 / 0.24e2)*_hc5[5]*_hc8[1]*_t14*_t2*_t3*_t989 - 0.1e1 / 0.24e2*_hc5[6]*_t1804*_t4 - _t1800*_t254 - 0.1e1 / 0.3e1*_t1802*_t1803) - _t1806*_t1807 + _t1806*_t1808;
  const double _t1810 = _t1*(_hc7[0]*(_t1019*_t1794 - _t1020 + _t1769 - _t1772 - _t1776 + _t1777 + _t1780 - _t1791 + _t1794*_t1796 - _t1796*_t991 + _t1797*_t1798 - _t1799*_t835 + _t1809) + _t1008*_t615 + _t1636*_t1766 - _t1764 + _t1766*_t1767 - _t1769 + _t1770*_t874 + _t1772 - _t1774 + _t1776 - _t1777 - _t1780 + _t1791 - _t1793) + _t1017;
  const double _t1811 = _t29*_t348;
  const double _t1812 = _t56*_t991;
  const double _t1813 = _t1794*_t56;
  const double _t1815 = _t1794*_t1814;
  const double _t1816 = _t1801*_t1803;
  const double _t1817 = _t1804*_t4;
  const double _t1818 = _t1805*((0.2e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t88*_t989 + (0.1e1 / 0.12e2)*_hc5[5]*_hc8[1]*_t14*_t2*_t3*_t989 - _t1622*_t1816 - _t1623*_t1817 - _t841*_t993) - _t1807*_t360 + _t1808*_t360;
  const double _t1819 = (0.5e1 / 0.36e2)*_t1781 + (0.35e2 / 0.18e2)*_t191;
  const double _t1820 = _t758*_t893;
  const double _t1821 = (0.15e2 / 0.2048e4)*_t1789;
  const double _t1822 = _t354*_t761;
  const double _t1823 = (0.15e2 / 0.2048e4)*_t1822;
  const double _t1824 = _t1022*_t78;
  const double _t1825 = _t528*_t900;
  const double _t1826 = _t341*_t355*_t96;
  const double _t1827 = _t1281*_t1826 - _t1775*_t1826 + _t1778*_t898 + _t1824*_t529 - _t1824*_t536 + _t1825*_t863 - _t210*(_t1022*_t152 + _t78*((0.425e3 / 0.262144e6)*_t1000*_t1161*_t178*_t200*_t337*_t352*_t479*_t83*_t996*_t997*_t998*_t999 + (0.15e2 / 0.256e3)*_t101*_t102*_t103*_t1159*_t150*_t173*_t44*_t94*_t95*_t97 + (0.1e1 / 0.16e2)*_t178*_t203*((0.5e1 / 0.12e2)*_t101*_t102*_t103*_t179*_t180*_t44*_t95*_t97 - _t1819 - 0.5e1 / 0.6e1*_t855) - _t1784 - 0.15e2 / 0.512e3*_t1786 - _t1820*_t924 - _t1821*_t896 - _t1823*_t859));
  const double _t1828 = _hc7[1]*_t904;
  const double _t1829 = _hc7[2]*_t361;
  const double _t1830 = _t1829*_t273;
  const double _t1831 = _t613*_t908;
  const double _t1832 = _t1*(_hc7[0]*(-_t1663*_t1812 + _t1663*_t1813 + _t1794*_t1811 + _t1798*_t1814 - _t1811*_t991 - _t1815*_t835 + _t1818 + _t1827) + _hc7[1]*_t1025*_t273 + _hc7[1]*_t349*_t908 + _hc7[1]*_t361*_t874 + (0.25e2 / 0.162e3)*_hc7[2]*_t1011*_t1013*_t252*_t268*_t83 + (0.25e2 / 0.162e3)*_hc7[3]*_t1011*_t1013*_t116*_t268*_t273*_t83 - _t1764 - _t1774 - _t1793 - _t1827 - _t1828*_t878 - _t1830*_t878 - _t1831*_t878) + _t1028;
  const double _t1833 = _t1033*_t96;
  const double _t1834 = _t1281*_t1833;
  const double _t1835 = 0.2e1*_t1026;
  const double _t1836 = _t1032*_t78;
  const double _t1837 = _t1836*_t536;
  const double _t1838 = _t1775*_t1833;
  const double _t1839 = _t1836*_t529;
  const double _t1840 = 0.2e1*_t1825;
  const double _t1841 = _t1840*_t898;
  const double _t1842 = (0.5e1 / 0.18e2)*_t1781 + (0.35e2 / 0.9e1)*_t191;
  const double _t1843 = (0.5e1 / 0.48e2)*_t335;
  const double _t1844 = (0.15e2 / 0.1024e4)*_t1822;
  const double _t1845 = _t210*(_t1032*_t152 + _t78*(_t1030*_t1788 + (0.15e2 / 0.128e3)*_t1785 - 0.15e2 / 0.256e3*_t1786 - _t1820*_t1843 - _t1844*_t896 + _t307*((0.5e1 / 0.6e1)*_t101*_t102*_t103*_t179*_t180*_t44*_t95*_t97 - _t1842 - 0.5e1 / 0.3e1*_t855)));
  const double _t1846 = _t348*_t357;
  const double _t1847 = _t358*_t881;
  const double _t1848 = _t348*_t621;
  const double _t1849 = _t1805*((0.4e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t88*_t989 + (0.1e1 / 0.6e1)*_hc5[5]*_hc8[1]*_t14*_t2*_t3*_t989 - _t1286*_t1816 - _t1655*_t1817 - _t883*_t993) - _t1807*_t1848 + _t1808*_t1848;
  const double _t1850 = _t1763*_t939;
  const double _t1851 = _t1303*_t330;
  const double _t1852 = _t1429*_t1768;
  const double _t1853 = _t1771*_t702;
  const double _t1854 = _t1773*_t330;
  const double _t1855 = _t1687*_t310;
  const double _t1856 = _t1768*_t1855;
  const double _t1857 = _t1771*_t932;
  const double _t1858 = _t1779*_t929;
  const double _t1859 = _t1783*_t918;
  const double _t1860 = _t1163*_t300*_t994;
  const double _t1861 = _t926*_t994;
  const double _t1862 = _t1172*_t1787*_t306;
  const double _t1863 = _t210*(_t1004*_t293 + _t78*(-_t1790*_t923 - _t1859 + (0.15e2 / 0.512e3)*_t1860 - 0.15e2 / 0.1024e4*_t1861 + _t1862*_t995 + _t307*((0.5e1 / 0.24e2)*_t101*_t102*_t103*_t179*_t302*_t44*_t95*_t97 - _t1716 - _t1782)));
  const double _t1864 = _t1792*_t935;
  const double _t1865 = _t1795*_t315;
  const double _t1866 = _t913*_t991;
  const double _t1867 = _t1*(_hc7[0]*(_t1794*_t1865 + _t1794*_t359 + _t1797*_t1866 - _t1799*_t913 + _t1809 + _t1852 - _t1853 - _t1856 + _t1857 + _t1858 - _t1863 - _t1865*_t991 - _t992) + _t1008*_t711 + _t1694*_t1766 + _t1766*_t1851 + _t1770*_t939 - _t1850 - _t1852 + _t1853 - _t1854 + _t1856 - _t1857 - _t1858 + _t1863 - _t1864) + _t1017;
  const double _t1868 = _t15*_t348;
  const double _t1869 = _t758*_t950;
  const double _t1870 = _t1429*_t1826 + _t1778*_t956 - _t1824*_t702 + _t1824*_t932 + _t1825*_t929 - _t1826*_t1855 - _t210*(_t1022*_t293 + _t78*((0.425e3 / 0.262144e6)*_t1000*_t1161*_t178*_t306*_t337*_t352*_t479*_t83*_t996*_t997*_t998*_t999 + (0.15e2 / 0.256e3)*_t101*_t102*_t103*_t1159*_t150*_t300*_t44*_t94*_t95*_t97 + (0.1e1 / 0.16e2)*_t178*_t203*((0.5e1 / 0.12e2)*_t101*_t102*_t103*_t179*_t302*_t44*_t95*_t97 - _t1819 - 0.5e1 / 0.6e1*_t919) - _t1821*_t953 - _t1823*_t923 - _t1859 - 0.15e2 / 0.512e3*_t1861 - _t1869*_t924));
  const double _t1871 = _hc7[1]*_t961;
  const double _t1872 = _t1829*_t330;
  const double _t1873 = _t613*_t964;
  const double _t1874 = _t1*(_hc7[0]*(-_t1662*_t1812 + _t1662*_t1813 + _t1794*_t1868 + _t1814*_t1866 - _t1815*_t913 + _t1818 - _t1868*_t991 + _t1870) + _hc7[1]*_t1025*_t330 + _hc7[1]*_t349*_t964 + _hc7[1]*_t361*_t939 + (0.25e2 / 0.162e3)*_hc7[2]*_t1011*_t1013*_t268*_t319*_t83 + (0.25e2 / 0.162e3)*_hc7[3]*_t1011*_t1013*_t116*_t268*_t330*_t83 - _t1850 - _t1854 - _t1864 - _t1870 - _t1871*_t878 - _t1872*_t878 - _t1873*_t878) + _t1028;
  const double _t1875 = _t1429*_t1833;
  const double _t1876 = _t1836*_t702;
  const double _t1877 = _t1833*_t1855;
  const double _t1878 = _t1836*_t932;
  const double _t1879 = _t1840*_t956;
  const double _t1880 = _t210*(_t1032*_t293 + _t78*(_t1030*_t1862 - _t1843*_t1869 - _t1844*_t953 + (0.15e2 / 0.128e3)*_t1860 - 0.15e2 / 0.256e3*_t1861 + _t307*((0.5e1 / 0.6e1)*_t101*_t102*_t103*_t179*_t302*_t44*_t95*_t97 - _t1842 - 0.5e1 / 0.3e1*_t919)));
  const double _t1881 = _t1091*_t348;
  const double _t1882 = _t613*_t874;
  const double _t1883 = _t613*_t878;
  const double _t1884 = _t1014*_t1767;
  const double _t1885 = _t1039*_t1884;
  const double _t1886 = _t1692*_t273;
  const double _t1887 = _t1014*_t1636;
  const double _t1888 = _t1039*_t1887;
  const double _t1889 = _hc7[1]*_t869;
  const double _t1890 = _t1*(_t1009*_t973 + _t1882*_t366 - _t1883*_t973 - _t1885*_t972 + _t1886*_t366 - _t1888*_t972 + _t1889*_t366) + _t1040;
  const double _t1891 = _t1*(_t1009*_t977 + _t1882*_t369 - _t1883*_t977 - _t1885*_t976 + _t1886*_t369 - _t1888*_t976 + _t1889*_t369) + _t1043;
  const double _t1892 = _t1045*_t1884;
  const double _t1893 = _t1045*_t1887;
  const double _t1894 = _t613*_t939;
  const double _t1895 = _t1014*_t1851;
  const double _t1896 = _t1039*_t1895;
  const double _t1897 = _t1692*_t330;
  const double _t1898 = _t1014*_t1694;
  const double _t1899 = _t1039*_t1898;
  const double _t1900 = _hc7[1]*_t935;
  const double _t1901 = _t1*(_t1009*_t982 - _t1883*_t982 + _t1894*_t366 - _t1896*_t972 + _t1897*_t366 - _t1899*_t972 + _t1900*_t366) + _t1040;
  const double _t1902 = _t1*(_t1009*_t986 - _t1883*_t986 + _t1894*_t369 - _t1896*_t976 + _t1897*_t369 - _t1899*_t976 + _t1900*_t369) + _t1043;
  const double _t1903 = _t1045*_t1895;
  const double _t1904 = _t1045*_t1898;
  const double _t1905 = _t613*_t973;
  const double _t1906 = _t613*_t977;
  const double _t1909 = _t1048*_t1887;
  const double _t1910 = _t613*_t982;
  const double _t1911 = _t613*_t986;
  const double _t1912 = _t1303*_t597/_t495;
  const double _t1913 = _t1912*_t62;
  const double _t1914 = _t1687*_t181;
  const double _t1915 = _t1914*(_t341 * _t341 * _t341);
  const double _t1916 = _t1692*_t1765;
  const double _t1917 = pow(M_PI, 0.7e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1163*_t1262*_t483/(_t74 * _t74 * _t74);
  const double _t1918 = (0.2125e4 / 0.4194304e7)*pow(M_PI, 0.14e2)*pow(_hc1[0], 0.6e1)*_t1172/(pow(_t1, 0.14e2)*pow(_t70, 0.12e2)*pow(_t74, 0.6e1)*pow(_t78, 0.6e1));
  const double _t1919 = _t1002*_t337;
  const double _t1920 = _t342*((0.15e2 / 0.1024e4)*_t1917 + _t1918*(_t337 * _t337 * _t337) - 0.75e2 / 0.16384e5*_t1919);
  const double _t1921 = (0.25e2 / 0.16384e5)*_t1002;
  const double _t1922 = _t1023*(-_t1021 - _t1921*_t995);
  const double _t1923 = _t1004*_t1023;
  const double _t1924 = _hc7[1]*_t333;
  const double _t1925 = _t359*nb;
  const double _t1926 = (0.3e1 / 0.2e1)*_t1925;
  const double _t1927 = _hc5[1]*_hc8[1]*_t167/pow(_t12, 0.5e1 / 0.2e1);
  const double _t1928 = _t1616/_t93;
  const double _t1929 = _t1802*_t60*_t989;
  const double _t1930 = _t1925*_t1929;
  const double _t1931 = _t1*(_hc7[0]*(-_t1915 - _t1920 + _t1922 + _t1923 + _t1926*_t1927 - _t1926*_t1928 + (0.1e1 / 0.2e1)*_t1930) - 0.5e1 / 0.6e1*_t1008*_t1924 - 0.125e3 / 0.1944e4*_t1913 + _t1915 + (0.25e2 / 0.108e3)*_t1916 + _t1920 - _t1922 - _t1923);
  const double _t1932 = -_t1031 - 0.25e2 / 0.16384e5*_t1919*_t352;
  const double _t1933 = _t1023*_t1932;
  const double _t1934 = -0.25e2 / 0.4096e4*_t1919;
  const double _t1935 = _t342*((0.15e2 / 0.512e3)*_t1917 + _t1918*_t352*_t995 - _t1921*_t352 + _t1934);
  const double _t1936 = _t1006*_t355;
  const double _t1937 = _t1004*_t1936;
  const double _t1938 = _t1005*_t1914*_t355;
  const double _t1939 = 0.3e1*_t1925;
  const double _t1940 = _t1927*_t1939 - _t1928*_t1939 + _t1930 - _t1935 + _t1937 - _t1938;
  const double _t1941 = (0.25e2 / 0.81e2)*_t1916;
  const double _t1942 = -_t1008*_t1792 - _t1025*_t1792 + _t1766*_t1829 - 0.125e3 / 0.972e3*_t1913 + _t1935 - _t1937 + _t1938 + _t1941;
  const double _t1943 = 0.2e1*_t1022;
  const double _t1944 = _t1936*_t1943;
  const double _t1945 = _t1002*_t352;
  const double _t1946 = _t342*(_t1030*_t1918*_t337 + (0.15e2 / 0.256e3)*_t1917 + _t1934 - 0.25e2 / 0.4096e4*_t1945);
  const double _t1947 = _t1023*_t1032;
  const double _t1948 = _t1033*_t1914*_t341;
  const double _t1949 = _t1019*_t1087;
  const double _t1950 = _t1806*_t1929 + _t1927*_t1949 - _t1928*_t1949 - _t1946 + _t1947 - _t1948;
  const double _t1951 = _hc7[1]*_t1025;
  const double _t1952 = _hc7[1]*_t1035;
  const double _t1953 = _t1765*_t1829;
  const double _t1954 = -_t1640*_t1951 - 0.125e3 / 0.486e3*_t1913 + _t1941 + _t1946 - _t1947 + _t1948 - _t1952*_t878 + (0.25e2 / 0.81e2)*_t1953;
  const double _t1955 = _t1023*_t1943;
  const double _t1956 = _t1*(_hc7[0]*(_t1940 + _t1955) + _t1942 - _t1955);
  const double _t1957 = _t1914*(_t355 * _t355 * _t355);
  const double _t1958 = _t342*((0.15e2 / 0.128e3)*_t1917 + _t1918*(_t352 * _t352 * _t352) - 0.75e2 / 0.4096e4*_t1945);
  const double _t1959 = _t1936*((0.5e1 / 0.48e2)*_t101*_t102*_t103*_t178*_t203*_t44*_t94*_t95*_t97 - _t1030*_t1921 - _t107*_t758*_t99);
  const double _t1960 = _t1032*_t1936;
  const double _t1961 = _t1019*_t1530;
  const double _t1962 = _t1932*_t1936;
  const double _t1963 = _t1912*_t972;
  const double _t1966 = _t1014*_t1692;
  const double _t1967 = _t1045*_t1966;
  const double _t1968 = -_t1967*_t972;
  const double _t1969 = _hc7[1]*_t1008;
  const double _t1970 = _t1*(_t1963*_t1965 + _t1968 + _t1969*_t366);
  const double _t1971 = _t1912*_t976;
  const double _t1972 = -_t1967*_t976;
  const double _t1973 = _t1*(_t1965*_t1971 + _t1969*_t369 + _t1972);
  const double _t1975 = _t1014*_t1829;
  const double _t1976 = _t1039*_t1975;
  const double _t1977 = _t1*(_t1951*_t366 + _t1963*_t1974 + _t1968 - _t1976*_t972);
  const double _t1978 = _t1*(_t1951*_t369 + _t1971*_t1974 + _t1972 - _t1976*_t976);
  const double _t1980 = _t1975*_t972;
  const double _t1983 = _t1912*_t1982;
  const double _t1984 = (0.125e3 / 0.486e3)*_t1983;
  const double _t1985 = _t1*(-_t1049*_t1984 + _t1050*_t1966);
  const double _t1986 = _t1963*_t1982*_t976;
  const double _t1987 = _t1*(_t1908*_t1966 - 0.125e3 / 0.486e3*_t1986);
  const double _t1988 = _t1*(-_t1054*_t1984 + _t1055*_t1966);
  const double _t1989 = (0.125e3 / 0.243e3)*_t1983;
  const double _t1990 = (0.250e3 / 0.243e3)*_t1*_t1912;
  const double d3F_dna3 = _t1*(_hc7[0]*(-_t1059*_t1060 - _t1059*_t555 - _t1076*_t1077 - _t1078*_t1079 - _t1082*_t567 - _t1083*_t1084 - _t1085*_t1106 - _t1085*_t66 - _t1096*(_hc2[1]*(_t1086 + _t1089) + _hc2[3]*(_t124 * _t124 * _t124) + _hc3[1]*(-_t1086 - _t1090) + _hc3[3]*(_t123 * _t123 * _t123) + _t562*_t626 + _t564*_t627 + _t626*(-_t1093 - _t238) + _t627*(_t1095 + _t238)) - _t1098*_t1099*_t237 - _t1099*_t232*_t567 - _t1100*_t1104 - _t1100*_t1105 - _t1107*_t1109 - _t1282 - _t1287 + 0.48e2*_t225*_t232*_t235*_t51*_t53*_t54*na*nb + 0.48e2*_t225*_t235*_t245*_t53*_t54*_t66*na*nb + 0.48e2*_t225*_t235*_t51*_t53*_t54*_t66*nb + 0.24e2*_t225*_t51*_t53*_t54*_t566*_t66*na*nb + 0.24e2*_t232*_t245*_t52*_t56*nb + 0.72e2*_t232*_t51*_t56*_t58*na*nb + 0.12e2*_t232*_t52*_t56*_t582*na*nb + 0.12e2*_t245*_t52*_t554*_t56*na*nb + 0.12e2*_t51*_t52*_t554*_t56*nb + 0.4e1*_t51*_t52*_t56*na*nb*(_t1062 + _t1064 + _t1066 + _t1068 - _t1074 + 0.30e2*_t216*_t58) + 0.72e2*_t51*_t56*_t58*_t66*nb + 0.12e2*_t52*_t56*_t582*_t66*nb) + _t1282 + _t1303*(_t273 * _t273 * _t273) + _t1304*_t1305 + _t1305*_t1306 + _t274*(_t1288*_t1289 + _t1289*_t1291 + _t1290*_t1292*_t595 + _t1301*(-0.3e1*_t261 - 0.3e1*_t265) + (0.20e2 / 0.3e1)*_t271*_t609 + _t329*(-_t1295 - _t1298) + _t50*(_t1302 + _t42*(_t1295*_t28 + _t1298*_t40 - 0.5e1*_t256*_t592*ta - 0.440e3 / 0.27e2*_t26*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.40e2 / 0.3e1)*_t261*_t603*ta)) + _t601*(-0.2e1*_t592 - 0.2e1*_t594)) + 0.3e1*_t588*_t615 + _t610*_t727 + _t727*(_t1288*_t1292 + _t1291*_t1292 + _t1307*_t609 + (0.80e2 / 0.9e1)*_t590)) + _t1057 - _t1058*_t387 + 0.3e1*_t382 + 0.3e1*_t385 + 0.3e1*_t524 + 0.3e1*_t525 + 0.3e1*_t530 + 0.3e1*_t534 + 0.6e1*_t537 + 0.3e1*_t589 + 0.3e1*_t611 + 0.3e1*_t614 + 0.6e1*_t616;
  const double d3F_dna2_dnb = _t1*(_hc7[0]*(-_t1076*_t1323 - _t1077*_t621 - _t1078*_t1109 - 0.32e2*_t1079*_t240 - _t1084*_t568 - _t1096*(_hc2[1]*(_t1089 + _t226) + _hc2[3]*_t316*_t561 + _hc3[1]*(-_t1090 - _t226) + _hc3[3]*_t277*_t565 + _t1317*_t626 - _t1317*_t627 + _t1318*_t564 + _t1319*_t562) - _t1098*_t318*_t623 - _t1104*_t1322 - _t1105*_t241 - _t1308*nb - _t1315*_t235 - _t1316*_t803 - _t1320*_t241 - _t1321*_t237 - _t1434 - _t1436 + 0.16e2*_t225*_t232*_t235*_t51*_t53*_t54*na*nb + 0.32e2*_t225*_t235*_t245*_t53*_t54*_t66*na*nb + 0.16e2*_t225*_t235*_t51*_t53*_t54*_t66*nb + 0.16e2*_t225*_t245*_t317*_t53*_t54*_t66*na*nb + 0.8e1*_t225*_t51*_t53*_t54*_t566*_t66*na*nb + 0.8e1*_t232*_t245*_t52*_t56*nb + 0.8e1*_t232*_t51*_t52*_t56 + 0.48e2*_t232*_t51*_t56*_t58*na*nb + 0.8e1*_t232*_t52*_t56*_t582*na*nb + 0.4e1*_t245*_t52*_t554*_t56*na*nb + 0.24e2*_t315*_t51*_t56*_t58*na*nb + 0.4e1*_t315*_t52*_t56*_t582*na*nb - _t315*_t567*_t623 + 0.4e1*_t51*_t52*_t554*_t56*na + 0.8e1*_t51*_t52*_t56*_t619*nb + 0.4e1*_t51*_t52*_t56*na*nb*(-_t1309 - _t1310 - _t1311 + _t1312 + _t1314 + 0.12e2*_t216*_t58 + 0.18e2*_t314*_t58) + 0.24e2*_t51*_t56*_t58*_t66*na + 0.48e2*_t51*_t56*_t58*_t66*nb + 0.4e1*_t52*_t56*_t582*_t66*na + 0.8e1*_t52*_t56*_t582*_t66*nb - _t556*nb - _t559*_t624 - _t559*_t625 - _t560*_t573 - _t560*_t629 - _t567*_t622 - _t570*_t573 - _t570*_t629 - _t586) + _t1304*_t319 + _t1306*_t319 + _t1434 + _t1449*_t708 + _t1450*_t876 + _t1451*_t330 + _t1454*_t252 + _t274*(_t1288*_t715 + _t1291*_t715 + _t1301*_t1441 + _t1437*_t1439 + _t1437*_t1440 + _t1442*_t271 + _t329*(-_t1445 - _t1448) + _t50*(_t1302 + _t42*(_t1445*_t28 + _t1448*_t40 - _t322*_t594*tb + _t326*_t604*ta - _t606*_t717*ta)) + _t595*_t820 + _t596*_t600*_t719 + _t601*(-0.2e1*_t717 - 0.2e1*_t718) + _t609*_t714) + _t588*_t711 + _t610*_t943 + _t727*(_t1292*_t1439 + _t1292*_t1440 + _t1307*_t724 + _t1437*_t713 + _t271*_t816)) + _t1057 + _t1455 - _t371*_t633 + _t388 + _t524 + _t525 + _t530 + _t534 + _t538 + _t617;
  const double d3F_dna_dnb2 = _t1*(_hc7[0]*(-_t1076*_t1109 - _t1078*_t1323 - _t1079*_t1435 - _t1096*(-_hc2[1]*_t1129 - _hc2[1]*_t226 + _hc2[3]*_t234*_t808 + _hc3[1]*_t1129 + _hc3[1]*_t226 + _hc3[3]*_t123*_t805 - _t1317*_t1318 + _t1317*_t1319 + _t626*_t806 + _t627*_t807) - _t1104*_t241 - _t1308*na - _t1315*_t317 - 0.32e2*_t1316*nb - _t1320*_t1322 - _t1321*_t318 - _t1436 - 0.16e2*_t1456 - _t1457*_t621 - _t1458*_t559 - _t1459*_t237*_t623 - _t1460*_t241 - _t1518 + 0.16e2*_t225*_t235*_t245*_t53*_t54*_t66*na*nb + 0.32e2*_t225*_t245*_t317*_t53*_t54*_t66*na*nb + 0.16e2*_t225*_t315*_t317*_t51*_t53*_t54*na*nb + 0.16e2*_t225*_t317*_t51*_t53*_t54*_t66*na + 0.8e1*_t225*_t51*_t53*_t54*_t66*_t809*na*nb + 0.24e2*_t232*_t51*_t56*_t58*na*nb + 0.4e1*_t232*_t52*_t56*_t582*na*nb - _t232*_t623*_t810 + 0.8e1*_t245*_t315*_t52*_t56*na + 0.4e1*_t245*_t52*_t56*_t802*na*nb + 0.8e1*_t315*_t51*_t52*_t56 + 0.48e2*_t315*_t51*_t56*_t58*na*nb + 0.8e1*_t315*_t52*_t56*_t582*na*nb + 0.8e1*_t51*_t52*_t56*_t619*na + 0.4e1*_t51*_t52*_t56*_t802*nb + 0.4e1*_t51*_t52*_t56*na*nb*(_t1128*_t216 + _t1309 + _t1310 + _t1311 - _t1312 + _t1314) + 0.48e2*_t51*_t56*_t58*_t66*na + 0.24e2*_t51*_t56*_t58*_t66*nb + 0.8e1*_t52*_t56*_t582*_t66*na + 0.4e1*_t52*_t56*_t582*_t66*nb - _t568*_t624 - _t568*_t625 - _t571*_t629 - _t583*_t585*nb - _t629*_t812 - _t630*_t812 - _t811*nb - _t813) + _t1450*_t941 + _t1450*_t943 + _t1454*_t319 + _t1518 + _t1527*_t252 + _t1528*_t273 + _t274*(_t1300*_t1523 + _t1439*_t816 + _t1440*_t816 + _t1442*_t713 + _t1519*_t1520 + _t1520*_t1521 + _t1522*_t601 + _t1524*_t719 + (0.20e2 / 0.9e1)*_t271*_t827 + _t329*(-_t1525 - _t1526) + _t50*(_t1302 + _t42*(_t1525*_t28 + _t1526*_t40 - _t257*_t817*ta + _t265*_t822*tb - _t718*_t824*tb))) + _t615*_t814 + _t708*_t832 + _t727*_t828 + _t828*_t876) + _t1455 + _t1529 + _t734 + _t792 + _t793 + _t795 + _t797 + _t799 + _t833;
  const double d3F_dnb3 = _t1*(_hc7[0]*(-_t1059*_t1316 - 0.48e2*_t1060*na - _t1076*_t1457 - _t1083*_t1532*_t630 - _t1096*(_hc2[1]*(_t1089 + _t1127) + _hc2[3]*(_t278 * _t278 * _t278) + _hc3[1]*(_t1086 + _t1088*_t58) + _hc3[3]*(_t277 * _t277 * _t277) + _t1318*_t807 + _t1318*(_t1095 - _t238) + _t1319*_t806 + _t1319*(_t1092*_t225 + _t238)) - _t1099*_t1459*_t318 - _t1099*_t315*_t810 - _t1100*_t1320 - _t1100*_t1460 - _t1107*_t1323 - _t1287 - 0.48e2*_t1456 - _t1458*_t1531 - _t1530*_t52*_t66*_t810 - _t1531*_t630*_t66 - _t1567 + 0.48e2*_t225*_t245*_t317*_t53*_t54*_t66*na*nb + 0.48e2*_t225*_t315*_t317*_t51*_t53*_t54*na*nb + 0.48e2*_t225*_t317*_t51*_t53*_t54*_t66*na + 0.24e2*_t225*_t51*_t53*_t54*_t66*_t809*na*nb + 0.24e2*_t245*_t315*_t52*_t56*na + 0.12e2*_t245*_t52*_t56*_t802*na*nb + 0.72e2*_t315*_t51*_t56*_t58*na*nb + 0.12e2*_t315*_t52*_t56*_t582*na*nb + 0.12e2*_t51*_t52*_t56*_t802*na + 0.4e1*_t51*_t52*_t56*na*nb*(-_t1062 - _t1064 - _t1066 - _t1068 - _t1074 + 0.30e2*_t314*_t58) + 0.72e2*_t51*_t56*_t58*_t66*na + 0.12e2*_t52*_t56*_t582*_t66*na) + _t1303*(_t330 * _t330 * _t330) + 0.3e1*_t1527*_t319 + _t1567 + _t274*(_t1299*_t1523*_t328 + _t1519*_t1568 + _t1521*_t1568 + _t1522*_t328*_t600 + _t1524*_t819 + _t329*(-_t1569 - _t1570) + _t50*(_t1302 + _t42*(_t1569*_t28 + _t1570*_t40 - 0.5e1*_t321*_t818*tb + (0.40e2 / 0.3e1)*_t324*_t821*tb - 0.440e3 / 0.27e2*_t38*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t713*_t827) + 0.3e1*_t711*_t814 + 0.3e1*_t828*_t941 + _t828*_t943 + _t943*(_t1292*_t1519 + _t1292*_t1521 + _t1307*_t827 + (0.80e2 / 0.9e1)*_t327*_t713)) + _t1529 + 0.6e1*_t288*_t700 + 0.6e1*_t319*_t711 + 0.3e1*_t732 + 0.3e1*_t733 + 0.3e1*_t792 + 0.3e1*_t793 + 0.3e1*_t795 + 0.3e1*_t797 + 0.3e1*_t815 + 0.3e1*_t829 + 0.3e1*_t831;
  const double d3F_dna2_dgaa = _t1639;
  const double d3F_dna2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*nb + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t554*_t56*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t235*_t344*_t456*_t53*_t54*_t66*na*nb - _t1435*_t1627 - _t1572*_t1642 - _t1573*_t946 - _t1576*_t232*_t621 - _t1641*nb - _t1653 - _t1656 + 0.8e1*_t232*_t52*_t56*_t884*na*nb + 0.8e1*_t52*_t56*_t66*_t884*nb - _t558*_t837) + _t1304*_t361 + _t1306*_t361 + _t1449*_t904 - _t1451*_t910 + _t1634*_t908 - _t1635*_t910 - _t1637*_t1640 - _t1638*_t910 + _t1653 + _t274*(-_t1290*_t1658 + (0.80e2 / 0.27e2)*_t163*_t267*_t268*_t44*_t45 - 0.5e1 / 0.9e1*_t1632 - _t1657) + _t727*(-_t1659 - 0.10e2 / 0.9e1*_t873)) - _t1640*_t727 - 0.10e2 / 0.9e1*_t877 + 0.2e1*_t899 + 0.2e1*_t901 - 0.2e1*_t902 + 0.2e1*_t905 + 0.2e1*_t906 + 0.2e1*_t909;
  const double d3F_dna2_dgbb = _t1639;
  const double d3F_dna_dnb_dgaa = _t1699;
  const double d3F_dna_dnb_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t167*_t232*_t344*_t56*na + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*nb + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t619*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t66 - _t1091*_t837 - _t1575*_t1664 - _t1576*_t1701 - _t1628 - _t1656 - _t1665*_t946 - _t1700*_t235 - _t1700*_t317 - _t1703 - _t1709 + 0.4e1*_t232*_t52*_t56*_t884*na*nb + 0.4e1*_t315*_t52*_t56*_t884*na*nb - _t357*_t914 + 0.4e1*_t52*_t56*_t66*_t884*na + 0.4e1*_t52*_t56*_t66*_t884*nb) + _t1453*_t361 + _t1690*_t361 - _t1693*_t910 - _t1695*_t910 - _t1696*_t910 - _t1697*_t910 - _t1698*_t910 + _t1709 + _t274*(-_t1438*_t1658 - _t1631 - _t1657 - 0.5e1 / 0.9e1*_t1691 - _t1710) + _t615*_t961 + _t711*_t904 + _t727*_t964 + _t876*_t964 + _t908*_t941 + _t908*_t943) + _t912 + _t967;
  const double d3F_dna_dnb_dgbb = _t1699;
  const double d3F_dnb2_dgaa = _t1740;
  const double d3F_dnb2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t167*_t315*_t344*_t56*na + 0.4e1*_hc5[1]*_hc8[1]*_t167*_t344*_t56*_t802*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t317*_t344*_t456*_t53*_t54*_t66*na*nb - _t1435*_t1702 - _t1641*na - _t1642*_t1711 - _t1656 - _t1664*_t315*_t621 - _t1712*_t946 - _t1741 - _t246*_t914 + 0.8e1*_t315*_t52*_t56*_t884*na*nb + 0.8e1*_t52*_t56*_t66*_t884*na) + _t1527*_t361 - _t1528*_t910 - _t1640*_t1738 + _t1734*_t361 + _t1736*_t964 - _t1737*_t910 - _t1739*_t910 + _t1741 + _t274*(-_t14*_t1438*_t980 + (0.80e2 / 0.27e2)*_t163*_t268*_t328*_t44*_t45 - _t1657 - 0.5e1 / 0.9e1*_t1735) + _t832*_t961 + _t943*(-_t1659 - 0.10e2 / 0.9e1*_t938)) - _t1640*_t943 - 0.10e2 / 0.9e1*_t942 + 0.2e1*_t957 + 0.2e1*_t958 - 0.2e1*_t959 + 0.2e1*_t962 + 0.2e1*_t963 + 0.2e1*_t965;
  const double d3F_dnb2_dgbb = _t1740;
  const double d3F_dna2_dta = _t1*(_t1451*_t366 + _t1634*_t973 + _t1635*_t366 + _t1637*_t1743 + _t1638*_t366 + _t274*(_t1745*_t1747 + _t1746*_t1748 + _t1751*_t972 + _t364*(_t605 - _t607 + _t608)) + _t727*(_t1742*_t968 + _t1745*_t1746)) + _t1743*_t727 + _t1744*_t972 + 0.2e1*_t974;
  const double d3F_dna2_dtb = _t1*(_t1451*_t369 + _t1634*_t977 + _t1635*_t369 + _t1637*_t1752 + _t1638*_t369 + _t274*(_t1745*_t1753*_t969 + _t1748*_t1754 + _t1751*_t976 + _t368*_t594) + _t727*(_t1742*_t1753 + _t1745*_t1754)) + _t1744*_t976 + _t1752*_t727 + 0.2e1*_t978;
  const double d3F_dna_dnb_dta = _t1*(_t1693*_t366 + _t1695*_t366 + _t1696*_t366 + _t1697*_t366 + _t1698*_t366 + _t274*(_t1746*_t1757 + _t1747*_t980 + _t1755*_t971 + _t1756*_t972 + _t364*(-_t720 + _t722)) + _t727*_t982 + _t876*_t982 + _t941*_t973 + _t943*_t973) + _t975 + _t984;
  const double d3F_dna_dnb_dtb = _t1*(_t1693*_t369 + _t1695*_t369 + _t1696*_t369 + _t1697*_t369 + _t1698*_t369 + _t274*(_t1753*_t981 + _t1754*_t1757 + _t1756*_t976 + _t1758*_t970 + _t364*(-_t721 + _t723)) + _t727*_t986 + _t876*_t986 + _t941*_t977 + _t943*_t977) + _t979 + _t988;
  const double d3F_dnb2_dta = _t1*(_t1528*_t366 + _t1736*_t982 + _t1737*_t366 + _t1738*_t1743 + _t1739*_t366 + _t274*(_t1746*_t1761 + _t1755*_t1760*_t969 + _t1762*_t972 + _t365*_t817) + _t943*(_t1742*_t1755 + _t1746*_t1760)) + _t1743*_t943 + _t1759*_t972 + 0.2e1*_t983;
  const double d3F_dnb2_dtb = _t1*(_t1528*_t369 + _t1736*_t986 + _t1737*_t369 + _t1738*_t1752 + _t1739*_t369 + _t274*(_t1754*_t1761 + _t1758*_t1760 + _t1762*_t976 + _t364*(_t823 - _t825 + _t826)) + _t943*(_t1742*_t985 + _t1754*_t1760)) + _t1752*_t943 + _t1759*_t976 + 0.2e1*_t987;
  const double d3F_dna_dgaa2 = _t1810;
  const double d3F_dna_dgaa_dgab = _t1832;
  const double d3F_dna_dgaa_dgbb = _t1810;
  const double d3F_dna_dgab2 = _t1*(_hc7[0]*(-_t1575*_t1812 + _t1575*_t1813 + _t1794*_t1846 - _t1794*_t1847 + _t1834 - _t1837 - _t1838 + _t1839 + _t1841 - _t1845 - _t1846*_t991 + _t1847*_t991 + _t1849) + _t1035*_t615 + (0.25e2 / 0.81e2)*_t1636*_t1765 - _t1640*_t1828 - _t1640*_t1830 - _t1640*_t1831 + (0.25e2 / 0.81e2)*_t1765*_t1767 - _t1834 + _t1835*_t908 + _t1837 + _t1838 - _t1839 - _t1841 + _t1845) + _t1036;
  const double d3F_dna_dgab_dgbb = _t1832;
  const double d3F_dna_dgbb2 = _t1810;
  const double d3F_dnb_dgaa2 = _t1867;
  const double d3F_dnb_dgaa_dgab = _t1874;
  const double d3F_dnb_dgaa_dgbb = _t1867;
  const double d3F_dnb_dgab2 = _t1*(_hc7[0]*(-_t1701*_t1812 + _t1701*_t1813 + _t1794*_t1881 - _t1794*_t357*_t358*_t913 + _t1849 + _t1866*_t357*_t358 + _t1875 - _t1876 - _t1877 + _t1878 + _t1879 - _t1880 - _t1881*_t991) + _t1035*_t711 - _t1640*_t1871 - _t1640*_t1872 - _t1640*_t1873 + (0.25e2 / 0.81e2)*_t1694*_t1765 + (0.25e2 / 0.81e2)*_t1765*_t1851 + _t1835*_t964 - _t1875 + _t1876 + _t1877 - _t1878 - _t1879 + _t1880) + _t1036;
  const double d3F_dnb_dgab_dgbb = _t1874;
  const double d3F_dnb_dgbb2 = _t1867;
  const double d3F_dna_dgaa_dta = _t1890;
  const double d3F_dna_dgaa_dtb = _t1891;
  const double d3F_dna_dgab_dta = _t1*(_t1026*_t973 - _t1763*_t973 + _t1828*_t366 + _t1830*_t366 + _t1831*_t366 - _t1892*_t972 - _t1893*_t972) + _t1046;
  const double d3F_dna_dgab_dtb = _t1*(_t1026*_t977 - _t1763*_t977 + _t1828*_t369 + _t1830*_t369 + _t1831*_t369 - _t1892*_t976 - _t1893*_t976) + _t1047;
  const double d3F_dna_dgbb_dta = _t1890;
  const double d3F_dna_dgbb_dtb = _t1891;
  const double d3F_dnb_dgaa_dta = _t1901;
  const double d3F_dnb_dgaa_dtb = _t1902;
  const double d3F_dnb_dgab_dta = _t1*(_t1026*_t982 - _t1763*_t982 + _t1871*_t366 + _t1872*_t366 + _t1873*_t366 - _t1903*_t972 - _t1904*_t972) + _t1046;
  const double d3F_dnb_dgab_dtb = _t1*(_t1026*_t986 - _t1763*_t986 + _t1871*_t369 + _t1872*_t369 + _t1873*_t369 - _t1903*_t976 - _t1904*_t976) + _t1047;
  const double d3F_dnb_dgbb_dta = _t1901;
  const double d3F_dnb_dgbb_dtb = _t1902;
  const double d3F_dna_dta2 = _t1*(_t1050*_t1884 + _t1050*_t1887 + _t1743*_t1905) + _t1051;
  const double d3F_dna_dta_dtb = _t1*(_t1884*_t1908 + _t1905*_t369 + _t1906*_t366 + _t1907*_t1909) + _t1053;
  const double d3F_dna_dtb2 = _t1*(_t1054*_t1909 + _t1055*_t1884 + _t1752*_t1906) + _t1056;
  const double d3F_dnb_dta2 = _t1*(_t1050*_t1895 + _t1050*_t1898 + _t1743*_t1910) + _t1051;
  const double d3F_dnb_dta_dtb = _t1*(_t1895*_t1908 + _t1898*_t1908 + _t1910*_t369 + _t1911*_t366) + _t1053;
  const double d3F_dnb_dtb2 = _t1*(_t1055*_t1895 + _t1055*_t1898 + _t1752*_t1911) + _t1056;
  const double d3F_dgaa3 = _t1931;
  const double d3F_dgaa2_dgab = _t1*(_hc7[0]*(_t1933 + _t1940) - _t1933 + _t1942);
  const double d3F_dgaa2_dgbb = _t1931;
  const double d3F_dgaa_dgab2 = _t1*(_hc7[0]*(_t1944 + _t1950) - _t1944 + _t1954);
  const double d3F_dgaa_dgab_dgbb = _t1956;
  const double d3F_dgaa_dgbb2 = _t1931;
  const double d3F_dgab3 = _t1*(_hc7[0]*(_t1927*_t1961 - _t1928*_t1961 + _t1929*_t360 - _t1957 - _t1958 + _t1959 + _t1960) - 0.5e1 / 0.3e1*_t1035*_t1924 - 0.125e3 / 0.243e3*_t1913 + (0.25e2 / 0.27e2)*_t1953 + _t1957 + _t1958 - _t1959 - _t1960);
  const double d3F_dgab2_dgbb = _t1*(_hc7[0]*(_t1950 + _t1962) + _t1954 - _t1962);
  const double d3F_dgab_dgbb2 = _t1956;
  const double d3F_dgbb3 = _t1931;
  const double d3F_dgaa2_dta = _t1970;
  const double d3F_dgaa2_dtb = _t1973;
  const double d3F_dgaa_dgab_dta = _t1977;
  const double d3F_dgaa_dgab_dtb = _t1978;
  const double d3F_dgaa_dgbb_dta = _t1970;
  const double d3F_dgaa_dgbb_dtb = _t1973;
  const double d3F_dgab2_dta = _t1*(_t1952*_t366 + _t1963*_t1979 - _t1980*_t1981);
  const double d3F_dgab2_dtb = _t1*(_t1952*_t369 + _t1971*_t1979 - _t1975*_t1981*_t976);
  const double d3F_dgab_dgbb_dta = _t1977;
  const double d3F_dgab_dgbb_dtb = _t1978;
  const double d3F_dgbb2_dta = _t1970;
  const double d3F_dgbb2_dtb = _t1973;
  const double d3F_dgaa_dta2 = _t1985;
  const double d3F_dgaa_dta_dtb = _t1987;
  const double d3F_dgaa_dtb2 = _t1988;
  const double d3F_dgab_dta2 = _t1*(-_t1049*_t1989 + _t1050*_t1975);
  const double d3F_dgab_dta_dtb = _t1*(_t1052*_t1980 - 0.125e3 / 0.243e3*_t1986);
  const double d3F_dgab_dtb2 = _t1*(-_t1054*_t1989 + _t1055*_t1975);
  const double d3F_dgbb_dta2 = _t1985;
  const double d3F_dgbb_dta_dtb = _t1987;
  const double d3F_dgbb_dtb2 = _t1988;
  const double d3F_dta3 = _t1990*(_t26 * _t26 * _t26)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1049*_t1990*_t976;
  const double d3F_dta_dtb2 = _t1054*_t1990*_t972;
  const double d3F_dtb3 = _t1990*(_t38 * _t38 * _t38)/pow(nb, 0.5e1);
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