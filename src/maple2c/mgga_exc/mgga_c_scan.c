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
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / 0.8e1)*gaa;
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = xc_log1p(0);
  const double _t12 = xc_expm1((0.5e1 / 0.3e1)*_t11);
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = M_CBRT3;
  const double _t15 = (M_PI * M_CBRTPI);
  const double _t16 = 0.2e1*_t12 + 0.2e1;
  const double _t17 = _t14/(_t15*_t16);
  const double _t18 = (0.20e2 / 0.9e1)*_t17;
  const double _t19 = xc_expm1((0.2e1 / 0.3e1)*_t11) + 0.1e1;
  const double _t20 = (_t19 * _t19 * _t19);
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = (M_PI * M_PI);
  const double _t23 = M_LN2;
  const double _t24 = 0.1e1 - _t23;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = _t22*_t25;
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t29 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t30 = _t28*_t29;
  const double _t31 = (M_PI * M_PI * M_CBRTPI);
  const double _t32 = (0.1e1 / (_t19 * _t19));
  const double _t42 = (0.1e1 / (_t22));
  const double _t43 = _t20*_t42;
  const double _t44 = _t24*_t43;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t6*_t7, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[4];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[4];
  scan_f_alpha(p, _t18*(_t10*_t13*ta - _t8*_t9), _hc5);
  const double _t27 = xc_expm1(-_hc0[0]*_t21*_t26);
  const double _t33 = (0.1e1 / (_t27));
  const double _t34 = _t32*_t33;
  const double _t35 = _t25*_t31*_t34;
  const double _t36 = _t30*_t35;
  const double _t37 = _t36*gaa;
  const double _t38 = (0.1e1 / 0.12e2)*_t37;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t39));
  const double _t41 = _t27*_t40;
  const double _t45 = _hc0[0] + _t44*xc_log1p(-_t41);
  const double _t46 = _hc3[0] + _hc4[0] - _t45;
  const double _t47 = _hc5[0]*_t46 + _t45;
  const double zk = _t47;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t48 = _t4*_t7;
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t52 = (0.4e1 / 0.3e1)*_t28;
  const double _t53 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t56 = _t21*_t25;
  const double _t63 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t64 = M_CBRT2;
  const double _t65 = _t63*_t64;
  const double _t66 = (0.1e1 / 0.24e2)*_t65;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t77 = (M_PI * M_PI * M_PI * M_PI);
  const double _t78 = pow(_t19, -0.5e1);
  const double _t79 = (0.1e1 / (_t24 * _t24));
  const double _t95 = (0.1e1 / 0.3e1)*_t63;
  const double _t96 = _t13*ta;
  const double _t97 = -0.5e1 / 0.3e1*_t8*_t96 + _t95*gaa;
  const double _t101 = (0.5e1 / 0.18e2)*_t8;
  const double _t107 = (0.1e1 / (_t6));
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t50 = _hc3[1]*_hc6[1];
  const double _t51 = _t50*_t6;
  const double _t54 = _t27 + 0.1e1;
  const double _t55 = _t40*_t54;
  const double _t57 = _t55*_t56;
  const double _t58 = _hc0[1]*_t1*_t53*_t57;
  const double _t59 = _t58*_t7;
  const double _t60 = _t39 + 0.1e1;
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = _t40 + 0.1e1;
  const double _t67 = _hc1[4]*_t26*_t34;
  const double _t68 = _t66*_t67;
  const double _t70 = _hc1[0]*_t29;
  const double _t71 = _t35*_t70;
  const double _t72 = _t69*_t71;
  const double _t73 = (0.7e1 / 0.36e2)*_t72;
  const double _t74 = (0.1e1 / (_t27 * _t27));
  const double _t75 = _t54*_t74;
  const double _t76 = _hc1[0]*_t75;
  const double _t80 = _hc0[1]*_t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t76*_t81;
  const double _t83 = _t66*_t82;
  const double _t84 = _t68*gaa + _t73*gaa + _t83*gaa;
  const double _t85 = -_t84;
  const double _t86 = -0.1e1 / 0.4e1*_t27*_t61*_t62*_t85 + (0.1e1 / 0.6e1)*_t59;
  const double _t87 = -_t86;
  const double _t88 = 0.1e1 - _t41;
  const double _t89 = (0.1e1 / (_t88));
  const double _t90 = _t44*_t89;
  const double _t91 = _t87*_t90;
  const double _t92 = -_hc0[1]*_t49 + _t91;
  const double _t93 = -_hc3[4]*_t49 - _hc4[1]*_t49 - _t51*_t52 - _t92;
  const double _t94 = _hc5[0]*_t93;
  const double _t98 = _hc5[1]*_t46;
  const double _t99 = _t18*_t98;
  const double _t100 = _t17*_t98;
  const double _t102 = (0.1e1 / 0.48e2)*_t62;
  const double _t103 = _hc1[0]*_t30;
  const double _t104 = _t103*_t19*_t2*_t61;
  const double _t105 = _t102*_t104;
  const double _t106 = _t105*_t89;
  const double _t108 = (0.1e1 / 0.2e1)*_hc3[1]*_hc6[1]*_t107*_t7 - _t106;
  const double _t109 = _hc5[0]*_t108 - _t100*_t101 + _t106;
  const double _t110 = _t13*_t99;
  const double dF_dna = _t47 + na*(_t92 + _t94 + _t97*_t99);
  const double dF_dgaa = _t109*na;
  const double dF_dta = _t110/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t112 = (0.40e2 / 0.9e1)*_t97;
  const double _t113 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t114 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t121 = _t113*_t114;
  const double _t123 = (0.1e1 / 0.36e2)*_t8;
  const double _t124 = _t28*_t4;
  const double _t125 = (0.2e1 / 0.9e1)*_t124;
  const double _t126 = _t113*_t123;
  const double _t129 = pow(_t19, -0.6e1);
  const double _t131 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t132 = _t131*_t79;
  const double _t145 = _t1*_t53;
  const double _t146 = _t145*_t7;
  const double _t147 = (0.1e1 / 0.12e2)*_t146;
  const double _t148 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t149 = _t148*gaa;
  const double _t152 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t156 = pow(na, -0.5e1);
  const double _t157 = POW_1_3(0.12e2);
  const double _t158 = _t156*_t157;
  const double _t159 = (0.1e1 / 0.72e2)*_t158;
  const double _t160 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t171 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t172 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t173 = pow(_t19, -0.8e1);
  const double _t174 = _t172*_t173;
  const double _t192 = (0.40e2 / 0.9e1)*_t13*_t63*ta - 0.11e2 / 0.9e1*_t149;
  const double _t195 = (_t97 * _t97);
  const double _t196 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t202 = (0.2e1 / 0.3e1)*_t63;
  const double _t203 = (0.2e1 / 0.3e1)*_t28;
  const double _t204 = (0.1e1 / 0.12e2)*_t8;
  const double _t226 = _t8*_t97;
  const double _t227 = _t13*_t8;
  const double _t229 = _t10*_t13;
  const double _t233 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t234 = (0.25e2 / 0.324e3)*_t233;
  const double _t237 = (0.1e1 / (_t19));
  const double _t241 = (0.5e1 / 0.9e1)*_t8;
  const double _t246 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t247 = (0.1e1 / (gaa));
  const double _t251 = _t13*_t152;
  const double _t254 = (_t13 * _t13);
  const double _t111 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t115 = _hc6[1]*_t6;
  const double _t116 = _t115*_t52;
  const double _t117 = -_hc3[5]*_t116 - _hc3[7]*_t49;
  const double _t118 = -_hc3[2]*_t116 - _hc3[5]*_t49;
  const double _t119 = (0.1e1 / (_t88 * _t88));
  const double _t120 = (_t87 * _t87);
  const double _t122 = _hc0[2]*_t121;
  const double _t127 = _hc0[2]*_t15;
  const double _t128 = _t127*_t57;
  const double _t130 = ((_hc0[1]) * (_hc0[1]));
  const double _t133 = _t27*_t62;
  const double _t134 = (0.1e1 / 0.16e2)*_t133;
  const double _t135 = (0.1e1 / (_t60 * _t60));
  const double _t136 = (_t85 * _t85);
  const double _t137 = _t135*_t136;
  const double _t138 = (_t84 * _t84);
  const double _t139 = (0.1e1 / 0.4e1)*_t133;
  const double _t140 = _t138*_t139;
  const double _t141 = _hc0[1]*_t62;
  const double _t142 = _t61*_t85;
  const double _t143 = _t142*_t54*_t56;
  const double _t144 = _t141*_t143;
  const double _t150 = _t64*_t67;
  const double _t151 = (0.7e1 / 0.36e2)*_t150;
  const double _t153 = _t152*_t71;
  const double _t154 = (0.35e2 / 0.54e2)*_t153;
  const double _t155 = _hc1[4]*_t125 + _hc1[7]*_t121*_t123;
  const double _t161 = _hc1[4]*_t75;
  const double _t162 = _t160*_t161*_t80;
  const double _t163 = _t159*_t162;
  const double _t164 = _t158*_t76;
  const double _t165 = (0.1e1 / 0.144e3)*_t164;
  const double _t166 = _hc0[2]*_t78;
  const double _t167 = _t160*_t166*_t79;
  const double _t168 = _t165*_t167;
  const double _t169 = _t64*_t82;
  const double _t170 = (0.1e1 / 0.4e1)*_t169;
  const double _t175 = _t130*_t174;
  const double _t176 = _t171*_t175;
  const double _t177 = _t165*_t176;
  const double _t178 = (_t54 * _t54);
  const double _t179 = (0.1e1 / (_t27 * _t27 * _t27));
  const double _t180 = _t178*_t179;
  const double _t181 = _hc1[0]*_t176;
  const double _t182 = _t180*_t181;
  const double _t183 = _t159*_t182;
  const double _t184 = _t149*_t151 + _t149*_t170 + _t154*gaa + _t155*_t38 + _t163*gaa + _t168*gaa - _t177*gaa + _t183*gaa;
  const double _t185 = _t139*_t61;
  const double _t186 = _t126*_t128 - _t126*_t129*_t130*_t132*_t55 - _t134*_t137 - _t135*_t140 + _t144*_t147 + _t184*_t185 + (0.2e1 / 0.9e1)*_t28*_t58;
  const double _t187 = _t186*_t90;
  const double _t188 = _hc0[1]*_t125 + _t122*_t123 + _t187;
  const double _t189 = (0.28e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t6*_t69 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t28*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t28*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t113*_t114*_t8 - _t116*_t118 - _t117*_t49 + _t119*_t120*_t20*_t24*_t42 - _t188;
  const double _t190 = _hc5[0]*_t189;
  const double _t191 = _t119*_t120*_t43;
  const double _t193 = _hc5[1]*_t17;
  const double _t194 = _t193*_t93;
  const double _t197 = _hc5[2]*_t29/((_t16 * _t16)*_t196);
  const double _t198 = _t197*_t46;
  const double _t199 = _t195*_t198;
  const double _t200 = ((_hc6[1]) * (_hc6[1]));
  const double _t201 = _hc3[2]*_t200;
  const double _t205 = _hc6[1]*_t107;
  const double _t206 = _t204*_t205;
  const double _t207 = _t33*_t54*_t61*_t62;
  const double _t208 = _t65*_t81;
  const double _t209 = _hc1[0]*_t208;
  const double _t210 = _t68 + _t73 + _t83;
  const double _t211 = -_t210;
  const double _t212 = (0.5e1 / 0.192e3)*_t62*_t85;
  const double _t213 = _t135*_t25;
  const double _t214 = _t103*_t31*_t32;
  const double _t215 = _t213*_t214;
  const double _t216 = _t185*_t211 + (0.1e1 / 0.96e2)*_t207*_t209 - _t212*_t215;
  const double _t217 = _t216*_t90;
  const double _t218 = _t105*_t119;
  const double _t219 = _t217 - _t218*_t87;
  const double _t220 = -_hc3[5]*_t206*_t4 - _t107*_t203*_t50 - _t201*_t202 - _t219;
  const double _t221 = _hc5[0]*_t220;
  const double _t222 = _hc5[1]*_t18;
  const double _t223 = _t108*_t97;
  const double _t224 = _t100*_t63;
  const double _t225 = (0.50e2 / 0.81e2)*_t198;
  const double _t228 = _t100*_t227;
  const double _t230 = (0.400e3 / 0.81e2)*_t198;
  const double _t231 = _t230*_t97;
  const double _t232 = _t222*_t229;
  const double _t235 = (_t62 * _t62);
  const double _t236 = _t119*_t235;
  const double _t238 = ((_hc1[0]) * (_hc1[0]));
  const double _t239 = _t14*_t148*_t196*_t213*_t237*_t238;
  const double _t240 = (0.1e1 / 0.768e3)*_t236*_t239;
  const double _t242 = _t108*_t193;
  const double _t243 = (0.5e1 / 0.768e3)*_t40 + 0.5e1 / 0.768e3;
  const double _t244 = _t239*_t33;
  const double _t245 = _t244*_t89;
  const double _t248 = _t201*_t247;
  const double _t249 = _t240 + _t243*_t245 - 0.1e1 / 0.4e1*_t246*_t50*_t7 + (0.1e1 / 0.4e1)*_t248*_t8;
  const double _t250 = _hc5[0]*_t249 + _t198*_t234 - _t240 - _t241*_t242 - _t243*_t245;
  const double _t252 = _t108*_t222;
  const double _t253 = -_t225*_t251 + _t229*_t252;
  const double _t255 = _t230*_t254;
  const double d2F_dna2 = _t100*_t112 - _t111*_t48 + 0.2e1*_t91 + 0.2e1*_t94 + na*(_t112*_t194 + _t188 + _t190 - _t191*_t24 + _t192*_t99 + (0.400e3 / 0.81e2)*_t199);
  const double d2F_dna_dgaa = _t109 + na*(-_t101*_t194 + _t219 + _t221 + _t222*_t223 + (0.20e2 / 0.27e2)*_t224 - _t225*_t226);
  const double d2F_dna_dta = _t10*_t110 + na*(-0.100e3 / 0.27e2*_t228 + _t229*_t231 + _t232*_t93);
  const double d2F_dgaa2 = _t250*na;
  const double d2F_dgaa_dta = _t253*na;
  const double d2F_dta2 = _t255*_t28;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t256 = (0.20e2 / 0.3e1)*_t192;
  const double _t257 = (0.1e1 / (na * na * na * na));
  const double _t258 = (0.1e1 / 0.36e2)*_t257;
  const double _t259 = _t258/M_PI;
  const double _t262 = (0.1e1 / 0.9e1)*_t63;
  const double _t263 = (0.14e2 / 0.27e2)*_t69;
  const double _t264 = _t263*_t4;
  const double _t266 = pow(M_PI, 0.5e1);
  const double _t273 = (0.1e1 / 0.12e2)*_t65;
  const double _t280 = (0.1e1 / 0.36e2)*_t158;
  const double _t285 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t286 = _t29*gaa;
  const double _t287 = pow(na, -0.6e1);
  const double _t288 = _t157*_t287;
  const double _t289 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t290 = _t132*_t289;
  const double _t293 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t294 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t295 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t296 = pow(_t19, -0.11e2);
  const double _t298 = (0.1e1 / 0.72e2)*_t289;
  const double _t301 = _t121*_t8;
  const double _t313 = (0.100e3 / 0.81e2)*_t226;
  const double _t320 = (0.1e1 / 0.576e3)*_t158;
  const double _t328 = (0.40e2 / 0.27e2)*_t63;
  const double _t332 = (0.800e3 / 0.81e2)*_t229;
  const double _t341 = _t254*_t69;
  const double _t342 = pow(na, -0.7e1);
  const double _t260 = (0.28e2 / 0.9e1)*_t115*_t69;
  const double _t261 = -_hc3[6]*_t116 - _hc3[8]*_t49;
  const double _t265 = _t258*_t55;
  const double _t267 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t268 = (0.1e1 / (_t60 * _t60 * _t60));
  const double _t269 = _t134*_t268;
  const double _t270 = _t54*_t56;
  const double _t271 = _t146*_t270;
  const double _t272 = _t135*_t141;
  const double _t274 = _t273*_t67;
  const double _t275 = (0.7e1 / 0.18e2)*_t72;
  const double _t276 = _t273*_t82;
  const double _t277 = _t274*gaa + _t275*gaa + _t276*gaa;
  const double _t278 = _t135*_t184;
  const double _t279 = _t134*_t85;
  const double _t281 = _t167*gaa;
  const double _t282 = (0.1e1 / 0.72e2)*_t164;
  const double _t283 = _t182*gaa;
  const double _t284 = _t135*_t279;
  const double _t291 = _t70*gaa;
  const double _t292 = (0.1e1 / 0.432e3)*_t291*_t75;
  const double _t297 = _t267*_t294*_t295*_t296;
  const double _t299 = _t291*_t298;
  const double _t300 = _t180*_t293;
  const double _t302 = _t119*_t44;
  const double _t303 = _t302*_t87;
  const double _t304 = _t133*_t142;
  const double _t305 = (0.1e1 / (_t88 * _t88 * _t88));
  const double _t306 = _t120*_t305;
  const double _t307 = _t302*_t86;
  const double _t308 = -_hc0[1]*_t264 - _hc0[3]*_t259 - _t122*_t262 - _t186*_t303 + 0.2e1*_t186*_t307 - _t306*_t44*(_t111*_t146*_t57 - 0.1e1 / 0.2e1*_t304) + _t90*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t129*_t257*_t40*_t54*_t79 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t184*_t21*_t25*_t53*_t54*_t61*_t62*_t7 - M_PI*_hc0[3]*_t265*_t56 - _t102*_t113*_t127*_t143*_t8 - _t113*_t128*_t262 + (0.1e1 / 0.9e1)*_t113*_t129*_t130*_t131*_t40*_t54*_t63*_t79 + (0.1e1 / 0.48e2)*_t113*_t129*_t130*_t131*_t54*_t61*_t62*_t79*_t8*_t85 + (0.1e1 / 0.2e1)*_t135*_t184*_t27*_t62*_t84 - 0.1e1 / 0.4e1*_t135*_t184*_t27*_t62*_t85 - _t136*_t269*_t277 - 0.1e1 / 0.32e2*_t137*_t141*_t271 - 0.1e1 / 0.8e1*_t138*_t271*_t272 - _t140*_t268*_t277 - 0.1e1 / 0.6e1*_t144*_t145*_t28 - _t172*_t265*_t266*_t267/pow(_t19, 0.9e1) - _t263*_t58 + (0.1e1 / 0.64e2)*_t268*_t27*_t62*(_t85 * _t85 * _t85) - _t269*(_t84 * _t84 * _t84) + (0.1e1 / 0.4e1)*_t27*_t61*_t62*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t172*_t173*_t289*_t29*_t293*_t54*_t74*gaa - _hc0[1]*_hc0[2]*_t174*_t299*_t300 - _hc0[3]*_t290*_t292*_t78 + (0.11e2 / 0.144e3)*_hc1[0]*_t130*_t157*_t171*_t172*_t173*_t287*_t54*_t74*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t178*_t179*_t267*_t289*_t29*_t294*_t295*_t296*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t130*_t172*_t173*_t289*_t29*_t293*_t54*_t74*gaa - _hc1[4]*_t175*_t286*_t298*_t300 - 0.35e2 / 0.36e2*_t150*_t285 - _t155*_t208*_t75*_t9 - 0.7e1 / 0.12e2*_t155*_t286*_t35*_t69 - 0.1e1 / 0.144e3*_t161*_t166*_t286*_t290 - _t162*_t288*_t9 - 0.161e3 / 0.108e3*_t169*_t285 - 0.455e3 / 0.162e3*_t233*_t71*gaa + (0.1e1 / 0.12e2)*_t25*_t28*_t29*_t31*_t32*_t33*gaa*(-_hc1[4]*_t264 - 0.2e1 / 0.27e2*_hc1[7]*_t121*_t63 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t124 - 0.1e1 / 0.216e3*_hc1[9]*_t301)) - 0.11e2 / 0.144e3*_t281*_t288*_t76 - 0.11e2 / 0.72e2*_t283*_t288 - _t289*_t292*_t297 - _t297*_t299*(_t54 * _t54 * _t54)/(_t27 * _t27 * _t27 * _t27)) - _t278*_t279 - _t284*((0.7e1 / 0.18e2)*_t149*_t150 + (0.1e1 / 0.2e1)*_t149*_t169 + (0.35e2 / 0.27e2)*_t153*gaa + (0.1e1 / 0.6e1)*_t155*_t37 + _t162*_t280*gaa - _t176*_t282*gaa + _t280*_t283 + _t281*_t282));
  const double _t309 = _hc5[3]*_t46/((_t16 * _t16 * _t16)*_t77);
  const double _t310 = (0.8000e4 / 0.243e3)*_t309;
  const double _t311 = _t189*_t193;
  const double _t312 = _t195*_t197;
  const double _t314 = (0.1e1 / 0.24e2)*_t104*_t62;
  const double _t315 = _t119*_t314;
  const double _t316 = _t200*_t202;
  const double _t317 = _t203*_t205;
  const double _t318 = _t206*_t4;
  const double _t319 = _hc1[0]*_t207;
  const double _t321 = _t214*_t25*_t62;
  const double _t322 = _t268*_t321;
  const double _t323 = _t211*_t62;
  const double _t324 = _t135*_t139;
  const double _t325 = -_t186*_t218 - _t216*_t303 + _t216*_t307 + _t306*_t314 + _t90*(_hc0[1]*_t147*_t270*_t323*_t61 - _t135*_t209*_t212*_t33*_t54 + (0.3e1 / 0.256e3)*_t136*_t322 + (0.3e1 / 0.64e2)*_t138*_t322 - 0.1e1 / 0.72e2*_t148*_t319*_t64*_t81 - _t167*_t319*_t320 + _t181*_t207*_t320 + _t185*(_t148*_t151 + _t148*_t170 + _t154 + _t163 + _t168 - _t177 + _t183 + _t36*((0.1e1 / 0.54e2)*_hc1[4]*_t124 + (0.1e1 / 0.432e3)*_hc1[7]*_t301)) + _t210*_t324*_t85 + _t211*_t324*_t84 - 0.5e1 / 0.192e3*_t278*_t321 - _t284*(-_t274 - _t275 - _t276));
  const double _t326 = (0.1000e4 / 0.243e3)*_t309;
  const double _t327 = _t193*_t220;
  const double _t329 = (0.400e3 / 0.81e2)*_t108;
  const double _t330 = _t197*_t93;
  const double _t331 = _t198*_t97;
  const double _t333 = _t13*_t198;
  const double _t334 = _hc3[3]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t335 = -0.1e1 / 0.1536e4*_t304 + (0.1e1 / 0.2304e4)*_t59;
  const double _t336 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t172*_t238*_t272*_t287*_t75/pow(_t19, 0.7e1);
  const double _t337 = (0.5e1 / 0.768e3)*_t119*_t244*_t62*_t87 - _t216*_t315 + _t90*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t14*_t148*_t238*_t268*_t33*_t62*_t79*_t85/(_t19 * _t19 * _t19 * _t19) - 0.5e1 / 0.96e2*_t215*_t323 - 0.1e1 / 0.1152e4*_t29*_t336*_t64 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t336);
  const double _t338 = _t222*_t249;
  const double _t339 = (0.125e3 / 0.243e3)*_t309;
  const double _t340 = _t197*_t223;
  const double _t343 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t21*_t266*_t268*_t342*_t79;
  const double _t344 = (0.1e1 / 0.6144e4)*_t305*_t343*(_t62 * _t62 * _t62);
  const double _t345 = _t108*_t197;
  const double _t346 = (0.15e2 / 0.4096e4)*_t40 + 0.15e2 / 0.4096e4;
  const double _t347 = _t343*_t74*_t89;
  const double _t348 = (0.5e1 / 0.4096e4)*_t236*_t33*_t343;
  const double d3F_dna3 = (0.2e1 / 0.3e1)*_hc0[1]*_t124 + _t100*_t256 + _t122*_t204 + 0.3e1*_t187 + 0.3e1*_t190 + _t191*(0.3e1*_t23 - 0.3e1) + (0.40e2 / 0.3e1)*_t194*_t97 + (0.400e3 / 0.27e2)*_t199 + na*(_hc5[0]*(-_hc3[4]*_t264 - _hc4[1]*_t264 - _hc4[2]*_t121*_t262 - _hc4[3]*_t259 + (0.56e2 / 0.9e1)*_hc6[1]*_t118*_t6*_t69 + (0.4e1 / 0.9e1)*_t1*_t117*_t28*_t3 - _t116*(_hc3[2]*_t260 + _hc3[5]*_t125 - _t116*(-_hc3[3]*_t116 - _hc3[6]*_t49) - _t261*_t49) - 0.280e3 / 0.27e2*_t152*_t51 - _t308 - _t49*(_hc3[5]*_t260 + _hc3[7]*_t125 - _t116*_t261 - _t49*(-_hc3[8]*_t116 - _hc3[9]*_t49))) + _t192*_t231 + _t194*_t256 + _t231*((0.80e2 / 0.9e1)*_t13*_t63*ta - 0.22e2 / 0.9e1*_t149) + _t308 + _t310*(_t97 * _t97 * _t97) + (0.20e2 / 0.3e1)*_t311*_t97 + (0.400e3 / 0.27e2)*_t312*_t93 + _t99*(-0.440e3 / 0.27e2*_t148*_t96 + (0.154e3 / 0.27e2)*_t285));
  const double d3F_dna2_dgaa = _t112*_t242 - _t194*_t241 - _t198*_t313 + 0.2e1*_t217 + 0.2e1*_t221 + (0.40e2 / 0.27e2)*_t224 - _t315*_t87 + na*(_hc5[0]*((0.14e2 / 0.9e1)*_hc3[1]*_hc6[1]*_t107*_t69 + (0.14e2 / 0.9e1)*_hc3[2]*_t148*_t200 + (0.1e1 / 0.9e1)*_hc3[5]*_hc6[1]*_t1*_t107*_t3*_t63 - _t116*(-_hc3[2]*_t317 - _hc3[3]*_t316 - _hc3[6]*_t318) - _t118*_t317 - _t325 - _t49*(-_hc3[5]*_t317 - _hc3[6]*_t316 - _hc3[8]*_t318)) - 0.220e3 / 0.81e2*_t100*_t148 - _t101*_t311 + _t112*_t327 - _t192*_t225*_t8 + _t192*_t252 + _t194*_t328 - _t195*_t326*_t8 + _t312*_t329 - _t313*_t330 + _t325 + (0.800e3 / 0.243e3)*_t331*_t63);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t194*_t229 - 0.200e3 / 0.27e2*_t228 + _t331*_t332 + na*((0.800e3 / 0.81e2)*_t13*_t224 + _t189*_t232 + _t192*_t229*_t230 - 0.200e3 / 0.27e2*_t194*_t227 + _t195*_t229*_t310 - 0.4000e4 / 0.243e3*_t226*_t333 + _t330*_t332*_t97);
  const double d3F_dna_dgaa2 = _t250 + na*(_hc5[0]*((0.1e1 / 0.3e1)*_hc3[1]*_hc6[1]*_t246*_t28 + (0.1e1 / 0.24e2)*_hc3[5]*_hc6[1]*_t1*_t246*_t3*_t8 - 0.1e1 / 0.24e2*_hc3[6]*_t200*_t247*_t257*_t4 - 0.1e1 / 0.3e1*_t107*_t156*_t334 + _t135*_t14*_t148*_t196*_t235*_t237*_t238*_t25*_t305*_t335 - _t248*_t95 - _t337) - 0.100e3 / 0.243e3*_t198*_t289 + _t233*_t339*_t97 + _t234*_t330 - _t235*_t239*_t305*_t335 - _t241*_t327 + _t242*_t328 + _t337 + _t338*_t97 - 0.100e3 / 0.81e2*_t340*_t8);
  const double d3F_dna_dgaa_dta = _t253 + na*(_t220*_t232 - 0.100e3 / 0.27e2*_t227*_t242 + (0.400e3 / 0.81e2)*_t229*_t340 + (0.650e3 / 0.243e3)*_t233*_t333 - _t251*_t326*_t97 - 0.50e2 / 0.81e2*_t251*_t330);
  const double d3F_dna_dta2 = _t255*_t69 + na*(-0.4000e4 / 0.243e3*_t152*_t198*_t254 + _t310*_t341*_t97 + (0.400e3 / 0.81e2)*_t330*_t341);
  const double d3F_dgaa3 = na*(_hc5[0]*(-0.3e1 / 0.8e1*_t201*_t8/(gaa * gaa) + (0.1e1 / 0.8e1)*_t246*_t257*_t334 - _t344 - _t346*_t347 - _t348 + (0.3e1 / 0.8e1)*_t50*_t7/pow(gaa, 0.5e1 / 0.2e1)) - 0.5e1 / 0.6e1*_t193*_t249*_t8 + (0.25e2 / 0.108e3)*_t233*_t345 - 0.125e3 / 0.1944e4*_t309/pow(na, 0.8e1) + _t344 + _t346*_t347 + _t348);
  const double d3F_dgaa2_dta = na*(_t13*_t339*_t342 + _t229*_t338 - 0.100e3 / 0.81e2*_t251*_t345);
  const double d3F_dgaa_dta2 = na*(_t197*_t329*_t341 - _t254*_t287*_t326);
  const double d3F_dta3 = (_t13 * _t13 * _t13)*_t257*_t310;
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
  const double _t15 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t16 = (0.1e1 / 0.8e1)*_t13;
  const double _t17 = 0.2e1*na;
  const double _t18 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t19 = _t9*(_t17 - _t18);
  const double _t20 = _t19 <= 0;
  const double _t21 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t22 = _t19 > 0;
  const double _t23 = p->zeta_threshold - 0.1e1;
  const double _t24 = my_piecewise3(_t22, _t10, _t23);
  const double _t25 = xc_log1p(_t24);
  const double _t26 = xc_expm1((0.5e1 / 0.3e1)*_t25);
  const double _t27 = my_piecewise3(_t20, _t21, _t26);
  const double _t28 = _t27 + 0.1e1;
  const double _t29 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t30 = _t29*ta;
  const double _t31 = 0.2e1*nb;
  const double _t32 = -_t31;
  const double _t33 = _t9*(-_t18 - _t32);
  const double _t34 = _t33 <= 0;
  const double _t35 = _t33 > 0;
  const double _t36 = my_piecewise3(_t35, _t11, _t23);
  const double _t37 = xc_log1p(_t36);
  const double _t38 = xc_expm1((0.5e1 / 0.3e1)*_t37);
  const double _t39 = my_piecewise3(_t34, _t21, _t38);
  const double _t40 = _t39 + 0.1e1;
  const double _t41 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t42 = _t41*tb;
  const double _t43 = M_CBRT2;
  const double _t44 = (0.1e1 / 0.4e1)*_t43;
  const double _t45 = -_t15*_t16 + _t44*(_t28*_t30 + _t40*_t42);
  const double _t46 = M_CBRT3;
  const double _t47 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t48 = _t27 + _t39 + 0.2e1;
  const double _t49 = (0.1e1 / (_t48));
  const double _t50 = _t47*_t49;
  const double _t51 = _t46*_t50;
  const double _t52 = (0.20e2 / 0.9e1)*_t51;
  const double _t54 = (0.1e1 / (_t1 * _t1));
  const double _t55 = (0.1e1 / ((0.2e1*_t43 - 0.2e1)));
  const double _t56 = 2.363*_t43 - 2.363;
  const double _t57 = _t55*_t56;
  const double _t59 = (_t8 * _t8);
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t61 = (_t8 * _t8 * _t8 * _t8);
  const double _t62 = pow(_t1, -0.6e1);
  const double _t63 = pow(_t8, 0.6e1);
  const double _t64 = pow(_t1, -0.8e1);
  const double _t65 = pow(_t8, 0.8e1);
  const double _t66 = pow(_t1, -0.10e2);
  const double _t67 = pow(_t8, 0.10e2);
  const double _t68 = _t54*_t59 + _t60*_t61 + _t62*_t63 + _t64*_t65 + _t66*_t67 + 0.1e1;
  const double _t69 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t70 = xc_expm1((0.2e1 / 0.3e1)*_t25);
  const double _t71 = xc_expm1((0.2e1 / 0.3e1)*_t37);
  const double _t72 = (0.1e1 / 0.2e1)*my_piecewise3(_t20, _t69, _t70) + (0.1e1 / 0.2e1)*my_piecewise3(_t34, _t69, _t71) + 0.1e1;
  const double _t73 = (_t72 * _t72 * _t72);
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = (M_PI * M_PI);
  const double _t76 = M_LN2;
  const double _t77 = 0.1e1 - _t76;
  const double _t78 = (0.1e1 / (_t77));
  const double _t79 = _t75*_t78;
  const double _t80 = _t74*_t79;
  const double _t83 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t84 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t85 = _t83*_t84;
  const double _t86 = (_t72 * _t72);
  const double _t87 = (0.1e1 / (_t86));
  const double _t90 = (M_PI * M_PI * M_CBRTPI);
  const double _t91 = _t78*_t90;
  const double _t99 = (0.1e1 / (_t75));
  const double _t100 = _t73*_t99;
  const double _t101 = _t100*_t77;
  double _hc0[10];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[4];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[4];
  opz_pow_n_4_3(p, _t11, _hc3);
  double _hc4[4];
  gga_s_total(p, _t12*_t14, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[4];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[4];
  scan_f_alpha(p, _t45*_t52, _hc7);
  const double _t53 = _hc5[0] + _hc6[0];
  const double _t58 = -_t57*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t81 = xc_expm1(-_hc0[0]*_t80);
  const double _t82 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t88 = (0.1e1 / (_t81));
  const double _t89 = _t87*_t88;
  const double _t92 = _t89*_t91;
  const double _t93 = _t85*_t92;
  const double _t94 = _t13*_t93;
  const double _t95 = _t82*_t94;
  const double _t96 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t95));
  const double _t97 = _t81*_t96;
  const double _t98 = xc_log1p(-_t97);
  const double _t102 = _hc0[0] + _t101*_t98;
  const double _t103 = -_t102 + 0.4e1*_t53*_t54*_t58*_t68*na*nb;
  const double _t104 = _hc7[0]*_t103 + _t102;
  const double zk = _t104;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t105 = _t12*_t5;
  const double _t106 = (0.1e1 / 0.6e1)*_t105;
  const double _t108 = -_t54*_t8;
  const double _t109 = _t108 + _t9;
  const double _t112 = _t24 + 0.1e1;
  const double _t113 = (0.1e1 / (_t112));
  const double _t114 = -_t9;
  const double _t115 = _t54*_t8;
  const double _t116 = _t114 + _t115;
  const double _t117 = -_t116;
  const double _t118 = my_piecewise3(_t22, _t117, 0);
  const double _t119 = _t113*_t118;
  const double _t120 = _t70 + 0.1e1;
  const double _t121 = (0.2e1 / 0.3e1)*_t120;
  const double _t122 = my_piecewise3(_t20, 0, _t119*_t121);
  const double _t123 = _t36 + 0.1e1;
  const double _t124 = (0.1e1 / (_t123));
  const double _t125 = my_piecewise3(_t35, _t116, 0);
  const double _t126 = _t124*_t125;
  const double _t127 = _t71 + 0.1e1;
  const double _t128 = (0.2e1 / 0.3e1)*_t127;
  const double _t129 = my_piecewise3(_t34, 0, _t126*_t128);
  const double _t130 = (0.3e1 / 0.2e1)*_t122 + (0.3e1 / 0.2e1)*_t129;
  const double _t131 = -_t130;
  const double _t132 = (0.1e1 / (_t72 * _t72 * _t72 * _t72));
  const double _t133 = _t132*_t79;
  const double _t143 = _t87*_t91;
  const double _t151 = _t122 + _t129;
  const double _t152 = -_t151;
  const double _t154 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t159 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t174 = _t77*_t99;
  const double _t175 = _t174*_t86;
  const double _t181 = _t17 + _t32;
  const double _t182 = pow(_t8, 0.9e1);
  const double _t183 = 0.10e2*_t182*_t66;
  const double _t184 = pow(_t8, 0.7e1);
  const double _t185 = 0.8e1*_t184*_t64;
  const double _t186 = pow(_t8, 0.5e1);
  const double _t187 = 0.6e1*_t186*_t62;
  const double _t188 = (_t8 * _t8 * _t8);
  const double _t189 = 0.4e1*_t188*_t60;
  const double _t190 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t191 = 0.2e1*_t190;
  const double _t192 = pow(_t1, -0.5e1);
  const double _t193 = pow(_t1, -0.7e1);
  const double _t194 = pow(_t1, -0.9e1);
  const double _t195 = pow(_t1, -0.11e2);
  const double _t196 = _t191*_t59 + 0.4e1*_t192*_t61 + 0.6e1*_t193*_t63 + 0.8e1*_t194*_t65 + 0.10e2*_t195*_t67;
  const double _t197 = _t181*_t54 + _t183 + _t185 + _t187 + _t189 - _t196;
  const double _t201 = 0.4e1*_t54;
  const double _t202 = _t201*_t68;
  const double _t203 = na*nb;
  const double _t204 = _t202*_t203;
  const double _t207 = (0.4e1 / 0.3e1)*_t83;
  const double _t209 = 0.8e1*na;
  const double _t217 = (0.1e1 / 0.3e1)*_t154;
  const double _t218 = _t13*_t217;
  const double _t219 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t220 = (0.5e1 / 0.3e1)*_t219;
  const double _t221 = _t220*_t28;
  const double _t222 = _t26 + 0.1e1;
  const double _t223 = (0.5e1 / 0.3e1)*_t222;
  const double _t224 = my_piecewise3(_t20, 0, _t119*_t223);
  const double _t225 = _t224*_t29;
  const double _t226 = _t38 + 0.1e1;
  const double _t227 = (0.5e1 / 0.3e1)*_t226;
  const double _t228 = my_piecewise3(_t34, 0, _t126*_t227);
  const double _t229 = _t218 + _t44*(-_t221*ta + _t225*ta + _t228*_t42);
  const double _t230 = -_t224 - _t228;
  const double _t231 = (0.1e1 / (_t48 * _t48));
  const double _t232 = _t231*_t47;
  const double _t233 = _t232*_t46;
  const double _t234 = _t230*_t233;
  const double _t235 = (0.20e2 / 0.9e1)*_t45;
  const double _t236 = _t229*_t52 + _t234*_t235;
  const double _t240 = _t108 + _t114;
  const double _t243 = _t115 + _t9;
  const double _t244 = my_piecewise3(_t35, _t243, 0);
  const double _t245 = _t124*_t244;
  const double _t246 = my_piecewise3(_t34, 0, _t128*_t245);
  const double _t247 = -_t243;
  const double _t248 = my_piecewise3(_t22, _t247, 0);
  const double _t249 = _t113*_t248;
  const double _t250 = my_piecewise3(_t20, 0, _t121*_t249);
  const double _t251 = (0.3e1 / 0.2e1)*_t246 + (0.3e1 / 0.2e1)*_t250;
  const double _t252 = -_t251;
  const double _t260 = _t246 + _t250;
  const double _t261 = -_t260;
  const double _t272 = -_t181;
  const double _t273 = -_t183 - _t185 - _t187 - _t189 - _t196 + _t272*_t54;
  const double _t278 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t279 = (0.5e1 / 0.3e1)*_t278;
  const double _t280 = _t279*_t40;
  const double _t281 = my_piecewise3(_t34, 0, _t227*_t245);
  const double _t282 = _t281*_t41;
  const double _t283 = my_piecewise3(_t20, 0, _t223*_t249);
  const double _t284 = _t218 + _t44*(-_t280*tb + _t282*tb + _t283*_t30);
  const double _t285 = -_t281 - _t283;
  const double _t286 = _t233*_t235;
  const double _t287 = _t284*_t52 + _t285*_t286;
  const double _t290 = _t15*_t51;
  const double _t299 = (0.1e1 / (_t14));
  const double _t306 = _t2*_t50;
  const double _t307 = (0.5e1 / 0.9e1)*_t306;
  const double _t308 = _t29*_t307;
  const double _t309 = _t28*_t308;
  const double _t311 = _t307*_t41;
  const double _t312 = _t311*_t40;
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t107 = -_hc0[4]*_t106;
  const double _t110 = _hc0[1]*_t109;
  const double _t111 = _t107 + _t110;
  const double _t134 = _hc0[0]*_t133;
  const double _t135 = _t131*_t134;
  const double _t136 = -_t111*_t74*_t75*_t78 - _t135;
  const double _t137 = _t81 + 0.1e1;
  const double _t138 = _t137*_t96;
  const double _t139 = _t136*_t138;
  const double _t140 = _t95 + 0.1e1;
  const double _t141 = (0.1e1 / (_t140));
  const double _t142 = _t96 + 0.1e1;
  const double _t144 = _t82*_t85;
  const double _t145 = (0.1e1 / (_t81 * _t81));
  const double _t146 = _t137*_t145;
  const double _t147 = _t136*_t146;
  const double _t148 = _t144*_t147;
  const double _t149 = _t143*_t148;
  const double _t150 = _t13*_t149;
  const double _t153 = _t79*_t89;
  const double _t155 = _hc1[4]*_t43;
  const double _t156 = _t154*_t155;
  const double _t157 = (0.1e1 / 0.24e2)*_t156;
  const double _t158 = _t153*_t157;
  const double _t160 = _hc1[0]*_t92;
  const double _t161 = _t160*_t84;
  const double _t162 = _t159*_t161;
  const double _t163 = (0.7e1 / 0.36e2)*_t162;
  const double _t164 = _t13*_t158 + _t13*_t163;
  const double _t165 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t152*_t74*_t78*_t83*_t84*_t88*_t90 + _t164;
  const double _t166 = _t150 + _t165;
  const double _t167 = -_t166;
  const double _t168 = _t139 - 0.1e1 / 0.4e1*_t141*_t142*_t167*_t81;
  const double _t169 = -_t168;
  const double _t170 = 0.1e1 - _t97;
  const double _t171 = (0.1e1 / (_t170));
  const double _t172 = _t101*_t171;
  const double _t173 = _t169*_t172;
  const double _t176 = _t175*_t98;
  const double _t177 = _t130*_t176;
  const double _t178 = _hc0[1]*_t117;
  const double _t179 = _t107 + _t178;
  const double _t180 = _t173 + _t177 + _t179;
  const double _t198 = _hc2[1]*_t109 + _hc3[1]*_t116;
  const double _t199 = _t53*_t57;
  const double _t200 = _t198*_t199;
  const double _t205 = _hc8[1]*_t14;
  const double _t206 = _hc5[1]*_t205;
  const double _t208 = -_hc5[4]*_t106 - _hc6[1]*_t106 - _t206*_t207;
  const double _t210 = _t53*_t58;
  const double _t211 = _t190*_t210;
  const double _t212 = _t211*_t68;
  const double _t213 = _t209*_t212;
  const double _t214 = -0.4e1*_t208*_t54*_t58*_t68*na*nb + _t213*nb;
  const double _t215 = -_t180 + 0.4e1*_t197*_t53*_t54*_t58*na*nb - _t200*_t204 - _t214 + 0.4e1*_t53*_t54*_t58*_t68*nb;
  const double _t216 = _hc7[0]*_t215;
  const double _t237 = _hc7[1]*_t103;
  const double _t238 = _t236*_t237;
  const double _t239 = _t216 + _t238;
  const double _t241 = _hc0[1]*_t240;
  const double _t242 = _t107 + _t241;
  const double _t253 = _t134*_t252;
  const double _t254 = -_t242*_t74*_t75*_t78 - _t253;
  const double _t255 = _t138*_t254;
  const double _t256 = _t146*_t254;
  const double _t257 = _t143*_t144;
  const double _t258 = _t256*_t257;
  const double _t259 = _t13*_t258;
  const double _t262 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t261*_t74*_t78*_t83*_t84*_t88*_t90 + _t164;
  const double _t263 = _t259 + _t262;
  const double _t264 = -_t263;
  const double _t265 = -0.1e1 / 0.4e1*_t141*_t142*_t264*_t81 + _t255;
  const double _t266 = -_t265;
  const double _t267 = _t172*_t266;
  const double _t268 = _t176*_t251;
  const double _t269 = _hc0[1]*_t247;
  const double _t270 = _t107 + _t269;
  const double _t271 = _t267 + _t268 + _t270;
  const double _t274 = _hc2[1]*_t240 + _hc3[1]*_t243;
  const double _t275 = _t199*_t274;
  const double _t276 = -_t204*_t275 - _t214 - _t271 + 0.4e1*_t273*_t53*_t54*_t58*na*nb + 0.4e1*_t53*_t54*_t58*_t68*na;
  const double _t277 = _hc7[0]*_t276;
  const double _t288 = _t237*_t287;
  const double _t289 = _t277 + _t288;
  const double _t291 = _t237*_t290;
  const double _t292 = _t171*_t72;
  const double _t293 = _hc1[0]*_t85;
  const double _t294 = _t142*_t293;
  const double _t295 = _t141*_t3;
  const double _t296 = _t294*_t295;
  const double _t297 = _t292*_t296;
  const double _t298 = (0.1e1 / 0.48e2)*_t297;
  const double _t300 = 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*na*nb - _t298;
  const double _t301 = _hc7[0]*_t300 - 0.5e1 / 0.18e2*_t291 + _t298;
  const double _t302 = _t1*_t301;
  const double _t303 = (0.1e1 / 0.24e2)*_t297;
  const double _t304 = 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*na*nb - _t303;
  const double _t305 = _hc7[0]*_t304 - 0.5e1 / 0.9e1*_t291 + _t303;
  const double _t310 = _t237*_t309;
  const double _t313 = _t237*_t312;
  const double dF_dna = _t1*(_t180 + _t239) + _t104;
  const double dF_dnb = _t1*(_t271 + _t289) + _t104;
  const double dF_dgaa = _t302;
  const double dF_dgab = _t1*_t305;
  const double dF_dgbb = _t302;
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
  const double _t314 = (0.1e1 / 0.3e1)*_t105;
  const double _t316 = _t5*_t83;
  const double _t317 = (0.2e1 / 0.9e1)*_t316;
  const double _t319 = 0.2e1*_t54;
  const double _t320 = -_t319;
  const double _t321 = _t191*_t8;
  const double _t322 = _t320 + _t321;
  const double _t336 = _t181*_t190 - _t319;
  const double _t341 = _t131*_t133;
  const double _t343 = (0.1e1 / (_t112 * _t112));
  const double _t344 = (_t118 * _t118);
  const double _t345 = _t343*_t344;
  const double _t346 = (0.2e1 / 0.9e1)*_t120;
  const double _t347 = my_piecewise3(_t22, _t322, 0);
  const double _t348 = _t113*_t347;
  const double _t349 = my_piecewise3(_t20, 0, _t121*_t348 - _t345*_t346);
  const double _t350 = my_piecewise3(_t35, -_t322, 0);
  const double _t351 = _t124*_t350;
  const double _t352 = (0.1e1 / (_t123 * _t123));
  const double _t353 = (_t125 * _t125);
  const double _t354 = _t352*_t353;
  const double _t355 = (0.2e1 / 0.9e1)*_t127;
  const double _t356 = my_piecewise3(_t34, 0, _t128*_t351 - _t354*_t355);
  const double _t357 = (0.3e1 / 0.2e1)*_t349 + (0.3e1 / 0.2e1)*_t356;
  const double _t358 = -_t357;
  const double _t360 = pow(_t72, -0.5e1);
  const double _t361 = _t360*_t79;
  const double _t363 = -0.2e1*_t122 - 0.2e1*_t129;
  const double _t364 = _t131*_t363;
  const double _t378 = _t349 + _t356;
  const double _t379 = -_t378;
  const double _t380 = _t74*_t91;
  const double _t394 = _t132*_t91;
  const double _t398 = _t152*_t380;
  const double _t402 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t403 = _t402/(M_CBRTPI * M_CBRTPI);
  const double _t404 = _t15*_t403;
  const double _t405 = (0.1e1 / 0.36e2)*_t404;
  const double _t407 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t408 = _t13*_t407;
  const double _t411 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t415 = _t159*_t84;
  const double _t422 = _t79*_t87;
  const double _t434 = _t130*_t151;
  const double _t445 = 0.16e2*_t68;
  const double _t447 = _t181*_t190;
  const double _t448 = 0.200e3*_t182*_t195;
  const double _t449 = 0.128e3*_t184*_t194;
  const double _t450 = 0.72e2*_t186*_t193;
  const double _t451 = 0.32e2*_t188*_t192;
  const double _t452 = _t59*_t60;
  const double _t453 = _t61*_t62;
  const double _t454 = _t63*_t64;
  const double _t455 = pow(_t1, -0.12e2);
  const double _t456 = _t65*_t66;
  const double _t457 = _t319 + 0.18e2*_t452 + 0.50e2*_t453 + 0.98e2*_t454 + 0.110e3*_t455*_t67 + 0.162e3*_t456;
  const double _t458 = -_t448 - _t449 - _t450 - _t451 + _t457;
  const double _t459 = -0.4e1*_t447 + _t458;
  const double _t463 = 0.8e1*nb;
  const double _t464 = _t463*_t54;
  const double _t465 = _t464*_t68;
  const double _t466 = (_t117 * _t117);
  const double _t467 = _t190*_t272;
  const double _t468 = _t319 + _t467;
  const double _t469 = (_t116 * _t116);
  const double _t472 = _t209*_t54;
  const double _t473 = _t472*nb;
  const double _t474 = _t197*_t473;
  const double _t475 = _t472*_t68;
  const double _t482 = (0.28e2 / 0.9e1)*_t159;
  const double _t487 = _t190*_t445;
  const double _t492 = _t229*_t234;
  const double _t493 = (0.10e2 / 0.9e1)*_t222;
  const double _t494 = my_piecewise3(_t20, 0, _t223*_t348 + _t345*_t493);
  const double _t495 = (0.10e2 / 0.9e1)*_t226;
  const double _t496 = my_piecewise3(_t34, 0, _t227*_t351 + _t354*_t495);
  const double _t497 = -_t494 - _t496;
  const double _t498 = -0.2e1*_t224 - 0.2e1*_t228;
  const double _t499 = (0.1e1 / (_t48 * _t48 * _t48));
  const double _t500 = _t47*_t499;
  const double _t501 = _t46*_t500;
  const double _t502 = _t235*_t501;
  const double _t503 = _t230*_t502;
  const double _t504 = -0.11e2 / 0.9e1*_t408;
  const double _t505 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t506 = (0.40e2 / 0.9e1)*_t505;
  const double _t507 = _t28*_t506;
  const double _t508 = (0.10e2 / 0.3e1)*_t219;
  const double _t509 = _t224*_t508;
  const double _t510 = _t29*_t494;
  const double _t511 = _t44*(_t42*_t496 + _t507*ta - _t509*ta + _t510*ta) + _t504;
  const double _t512 = _t286*_t497 + (0.40e2 / 0.9e1)*_t492 + _t498*_t503 + _t511*_t52;
  const double _t514 = (_t236 * _t236);
  const double _t520 = -_t100*_t77;
  const double _t522 = _t319 + 0.6e1*_t452 + 0.10e2*_t453 + 0.14e2*_t454 - 0.110e3*_t455*_t67 + 0.18e2*_t456;
  const double _t523 = -0.2e1*_t447 - 0.2e1*_t467 - _t522;
  const double _t525 = _t209*nb;
  const double _t526 = _t202*na;
  const double _t527 = _t201*na*nb;
  const double _t543 = _t133*_t252;
  const double _t547 = -0.2e1*_t246 - 0.2e1*_t250;
  const double _t550 = my_piecewise3(_t22, _t321, 0);
  const double _t551 = _t113*_t550;
  const double _t552 = _t118*_t343;
  const double _t553 = _t248*_t552;
  const double _t554 = my_piecewise3(_t20, 0, _t121*_t551 - _t346*_t553);
  const double _t555 = my_piecewise3(_t35, -_t321, 0);
  const double _t556 = _t124*_t555;
  const double _t557 = _t125*_t352;
  const double _t558 = _t244*_t557;
  const double _t559 = my_piecewise3(_t34, 0, _t128*_t556 - _t355*_t558);
  const double _t560 = (0.3e1 / 0.2e1)*_t554 + (0.3e1 / 0.2e1)*_t559;
  const double _t561 = -_t560;
  const double _t574 = (0.7e1 / 0.36e2)*_t261;
  const double _t582 = _t554 + _t559;
  const double _t583 = -_t582;
  const double _t625 = _t233*_t285;
  const double _t626 = (0.20e2 / 0.9e1)*_t625;
  const double _t627 = (0.20e2 / 0.9e1)*_t284;
  const double _t628 = -0.2e1*_t281 - 0.2e1*_t283;
  const double _t629 = my_piecewise3(_t20, 0, _t223*_t551 + _t493*_t553);
  const double _t630 = my_piecewise3(_t34, 0, _t227*_t556 + _t495*_t558);
  const double _t631 = -_t629 - _t630;
  const double _t632 = _t220*_t283;
  const double _t633 = _t228*_t279;
  const double _t634 = _t29*_t629;
  const double _t635 = _t41*_t630;
  const double _t636 = _t44*(-_t632*ta - _t633*tb + _t634*ta + _t635*tb) + _t504;
  const double _t637 = _t229*_t626 + _t234*_t627 + _t286*_t631 + _t503*_t628 + _t52*_t636;
  const double _t641 = _t319 + _t321;
  const double _t646 = _t319 + _t447;
  const double _t651 = my_piecewise3(_t22, _t641, 0);
  const double _t652 = _t113*_t651;
  const double _t653 = (_t248 * _t248);
  const double _t654 = _t343*_t653;
  const double _t655 = my_piecewise3(_t20, 0, _t121*_t652 - _t346*_t654);
  const double _t656 = (_t244 * _t244);
  const double _t657 = _t352*_t656;
  const double _t658 = my_piecewise3(_t35, -_t641, 0);
  const double _t659 = _t124*_t658;
  const double _t660 = my_piecewise3(_t34, 0, _t128*_t659 - _t355*_t657);
  const double _t661 = (0.3e1 / 0.2e1)*_t655 + (0.3e1 / 0.2e1)*_t660;
  const double _t662 = -_t661;
  const double _t669 = _t655 + _t660;
  const double _t670 = -_t669;
  const double _t697 = _t448 + _t449 + _t450 + _t451 + _t457;
  const double _t698 = -0.4e1*_t467 + _t697;
  const double _t699 = 0.16e2*nb;
  const double _t701 = (_t243 * _t243);
  const double _t702 = _t320 + _t467;
  const double _t703 = (_t247 * _t247);
  const double _t707 = _t273*_t473;
  const double _t711 = (0.40e2 / 0.9e1)*_t284;
  const double _t712 = my_piecewise3(_t20, 0, _t223*_t652 + _t493*_t654);
  const double _t713 = my_piecewise3(_t34, 0, _t227*_t659 + _t495*_t657);
  const double _t714 = -_t712 - _t713;
  const double _t715 = _t502*_t628;
  const double _t716 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t717 = (0.40e2 / 0.9e1)*_t716;
  const double _t718 = _t40*_t717;
  const double _t719 = (0.10e2 / 0.3e1)*_t278;
  const double _t720 = _t281*_t719;
  const double _t721 = _t41*_t713;
  const double _t722 = _t44*(_t30*_t712 + _t718*tb - _t720*tb + _t721*tb) + _t504;
  const double _t723 = _t285*_t715 + _t286*_t714 + _t52*_t722 + _t625*_t711;
  const double _t725 = (_t287 * _t287);
  const double _t730 = _t17*nb;
  const double _t741 = (0.2e1 / 0.3e1)*_t83;
  const double _t747 = 0.4e1*nb;
  const double _t748 = _t68*na;
  const double _t773 = -0.20e2 / 0.27e2*_t154*_t46*_t47*_t49;
  const double _t774 = _t15*_t234;
  const double _t775 = -_t773 - 0.5e1 / 0.18e2*_t774;
  const double _t779 = (0.5e1 / 0.18e2)*_t290;
  const double _t804 = -0.40e2 / 0.27e2*_t154*_t46*_t47*_t49;
  const double _t805 = -0.5e1 / 0.9e1*_t774 - _t804;
  const double _t807 = (0.5e1 / 0.9e1)*_t290;
  const double _t825 = _t15*_t625;
  const double _t826 = -_t773 - 0.5e1 / 0.18e2*_t825;
  const double _t844 = -_t804 - 0.5e1 / 0.9e1*_t825;
  const double _t848 = -_t221 + _t225;
  const double _t849 = _t2*_t232;
  const double _t850 = (0.5e1 / 0.9e1)*_t230;
  const double _t851 = _t849*_t850;
  const double _t852 = _t28*_t29;
  const double _t853 = _t307*_t848 + _t851*_t852;
  const double _t856 = _t40*_t41;
  const double _t857 = _t228*_t311 + _t851*_t856;
  const double _t860 = (0.5e1 / 0.9e1)*_t285;
  const double _t861 = _t849*_t860;
  const double _t862 = _t283*_t308 + _t852*_t861;
  const double _t865 = -_t280 + _t282;
  const double _t866 = _t307*_t865 + _t856*_t861;
  const double _t869 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t870 = _t84*_t869;
  const double _t871 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t872 = _t231/_t871;
  const double _t877 = (0.1e1 / (_t72));
  const double _t890 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t894 = (0.1e1 / (_t13));
  const double _t916 = POW_1_3(0.18e2)*_t15;
  const double _t917 = (0.25e2 / 0.162e3)*_t916;
  const double _t923 = (0.25e2 / 0.81e2)*_t916;
  const double _t926 = (0.25e2 / 0.81e2)*_t402;
  const double _t927 = (_t28 * _t28)/(na * na * na * POW_1_3(na));
  const double _t928 = _t926*_t927;
  const double _t930 = _t856*_t926;
  const double _t932 = (_t40 * _t40)/(nb * nb * nb * POW_1_3(nb));
  const double _t933 = _t926*_t932;
  const double _t315 = -_hc0[4]*_t314;
  const double _t318 = _hc0[4]*_t317;
  const double _t323 = _hc0[1]*_t322;
  const double _t324 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t325 = -_t105*_t324;
  const double _t326 = _hc0[2]*_t117 + _t325;
  const double _t327 = _t117*_t326;
  const double _t328 = -_hc0[7]*_t106;
  const double _t329 = _hc0[5]*_t117 + _t328;
  const double _t330 = -_t106*_t329;
  const double _t331 = -_t135 - _t179*_t80;
  const double _t332 = (_t331 * _t331);
  const double _t333 = _hc0[7]*_t105;
  const double _t334 = -0.1e1 / 0.36e2*_t333;
  const double _t335 = _t109*_t324 + _t334;
  const double _t337 = _hc0[1]*_t336;
  const double _t338 = _hc0[2]*_t109 + _t325;
  const double _t339 = _t109*_t338;
  const double _t340 = _t318 + _t337 + _t339;
  const double _t342 = _t111*_t341;
  const double _t359 = _t134*_t358;
  const double _t362 = _hc0[0]*_t361;
  const double _t365 = _t362*_t364;
  const double _t366 = -0.2e1*_t342 - _t359 - _t365 + _t74*_t75*_t78*(_t12*_t2*_t335*_t4 - _t340);
  const double _t367 = (_t166 * _t166);
  const double _t368 = (0.1e1 / (_t140 * _t140));
  const double _t369 = _t142*_t81;
  const double _t370 = (0.1e1 / 0.4e1)*_t369;
  const double _t371 = _t368*_t370;
  const double _t372 = _t146*_t257;
  const double _t373 = _t13*_t372;
  const double _t374 = -_t165 - _t331*_t373;
  const double _t375 = (_t374 * _t374);
  const double _t376 = _t368*_t369;
  const double _t377 = (0.1e1 / 0.16e2)*_t376;
  const double _t381 = _t380*_t88;
  const double _t382 = _t144*_t381;
  const double _t383 = _t379*_t382;
  const double _t384 = _t332*_t372;
  const double _t385 = _t366*_t372;
  const double _t386 = (0.1e1 / 0.6e1)*_t293;
  const double _t387 = _t143*_t386;
  const double _t388 = _t332*_t387;
  const double _t389 = (_t137 * _t137);
  const double _t390 = (0.1e1 / (_t81 * _t81 * _t81));
  const double _t391 = _t389*_t390;
  const double _t392 = _t388*_t391;
  const double _t393 = _t152*_t88;
  const double _t395 = _t393*_t394;
  const double _t396 = _t131*_t395;
  const double _t397 = _t144*_t396;
  const double _t399 = _t147*_t398;
  const double _t400 = _t386*_t399;
  const double _t401 = _t13*_t400;
  const double _t406 = _hc1[4]*_t317 + _hc1[7]*_t405;
  const double _t409 = _t153*_t155;
  const double _t410 = _t408*_t409;
  const double _t412 = _t161*_t411;
  const double _t413 = (0.35e2 / 0.54e2)*_t412;
  const double _t414 = _t13*_t413 + (0.1e1 / 0.12e2)*_t406*_t94 + (0.7e1 / 0.36e2)*_t410;
  const double _t416 = _t380*_t393;
  const double _t417 = _hc1[0]*_t415*_t416;
  const double _t418 = (0.7e1 / 0.18e2)*_t417;
  const double _t419 = _t393*_t80;
  const double _t420 = (0.1e1 / 0.12e2)*_t156;
  const double _t421 = _t419*_t420;
  const double _t423 = _t147*_t420*_t422;
  const double _t424 = (0.7e1 / 0.18e2)*_t147;
  const double _t425 = _hc1[0]*_t143;
  const double _t426 = _t415*_t425;
  const double _t427 = _t424*_t426;
  const double _t428 = -_t13*_t418 - _t13*_t421 + _t13*_t423 + _t13*_t427;
  const double _t429 = _t13*_t383 - _t13*_t384 - _t13*_t385 + _t13*_t392 + _t13*_t397 - _t401 + _t414 + _t428;
  const double _t430 = -0.1e1 / 0.2e1*_t136*_t137*_t141*_t142*_t167 + _t138*_t332 + _t138*_t366 - 0.1e1 / 0.4e1*_t141*_t142*_t429*_t81 + _t367*_t371 + _t375*_t377;
  const double _t431 = -_t430;
  const double _t432 = _t172*_t431;
  const double _t433 = _t176*_t357;
  const double _t435 = _t174*_t98;
  const double _t436 = _t435*_t72;
  const double _t437 = _t434*_t436;
  const double _t438 = _t171*_t175;
  const double _t439 = _t130*_t438;
  const double _t440 = _t169*_t439;
  const double _t441 = 0.2e1*_t440;
  const double _t442 = _t318 + _t323 + _t327 + _t330 + _t432 + _t433 + _t437 + _t441;
  const double _t443 = (0.1e1 / (_t170 * _t170));
  const double _t444 = (_t169 * _t169);
  const double _t446 = _t211*_t445;
  const double _t460 = _t197*_t211;
  const double _t461 = 0.16e2*_t460;
  const double _t462 = _t461*na;
  const double _t470 = _hc2[1]*_t336 + _hc2[2]*_t466 + _hc3[1]*_t468 + _hc3[2]*_t469;
  const double _t471 = _t199*_t470;
  const double _t476 = _t208*_t57;
  const double _t477 = _t198*_t476;
  const double _t478 = _t475*_t477;
  const double _t479 = _t205*_t207;
  const double _t480 = -_hc5[5]*_t479 - _hc5[7]*_t106;
  const double _t481 = -_hc5[2]*_t479 - _hc5[5]*_t106;
  const double _t483 = _hc5[4]*_t317 + _hc6[1]*_t317 + _hc6[2]*_t405 + _t206*_t482 - _t479*_t481;
  const double _t484 = -_t106*_t480 + _t483;
  const double _t485 = _t208*_t58;
  const double _t486 = _t485*na;
  const double _t488 = _t486*_t487;
  const double _t489 = -0.4e1*_t484*_t54*_t58*_t68*na*nb + _t488*nb - 0.24e2*_t53*_t58*_t60*_t68*na*nb;
  const double _t490 = 0.16e2*_t190*_t198*_t53*_t55*_t56*_t68*na*nb + 0.8e1*_t197*_t208*_t54*_t58*na*nb + 0.8e1*_t197*_t53*_t54*_t58*nb - _t200*_t465 - _t200*_t474 - _t204*_t471 + 0.8e1*_t208*_t54*_t58*_t68*nb - _t442 + _t443*_t444*_t73*_t77*_t99 - _t446*nb + 0.4e1*_t459*_t53*_t54*_t58*na*nb - _t462*nb - _t478*nb - _t489;
  const double _t491 = _hc7[0]*_t490;
  const double _t513 = _t237*_t512;
  const double _t515 = _hc7[2]*_t103;
  const double _t516 = _t514*_t515;
  const double _t517 = _hc7[1]*_t236;
  const double _t518 = _t215*_t517;
  const double _t519 = _t443*_t444;
  const double _t521 = _t491 + _t513 + _t516 + 0.2e1*_t518 + _t519*_t520;
  const double _t524 = _t211*_t273;
  const double _t528 = _t200*_t273;
  const double _t529 = _t197*_t275;
  const double _t530 = _hc2[2]*_t109;
  const double _t531 = _hc3[2]*_t116;
  const double _t532 = _hc2[1]*_t321 - _hc3[1]*_t321 + _t240*_t530 + _t243*_t531;
  const double _t533 = _t199*_t532;
  const double _t534 = _t274*_t476;
  const double _t535 = _hc0[1]*_t321;
  const double _t536 = _hc0[2]*_t247 + _t325;
  const double _t537 = _t117*_t536;
  const double _t538 = _t240*_t324 + _t334;
  const double _t539 = -_t12*_t2*_t4*_t538 + _t318;
  const double _t540 = _hc0[2]*_t240 + _t325;
  const double _t541 = _t109*_t540;
  const double _t542 = _t535 + _t541;
  const double _t544 = _t111*_t543;
  const double _t545 = _t133*_t242;
  const double _t546 = _t131*_t545;
  const double _t548 = _t362*_t547;
  const double _t549 = _t131*_t548;
  const double _t562 = _t134*_t561;
  const double _t563 = -_t544 - _t546 - _t549 - _t562 + _t74*_t75*_t78*(-_t539 - _t542);
  const double _t564 = _t141*_t167;
  const double _t565 = _t137*_t142;
  const double _t566 = _t564*_t565;
  const double _t567 = (0.1e1 / 0.4e1)*_t254;
  const double _t568 = _t141*_t264;
  const double _t569 = _t565*_t568;
  const double _t570 = (0.1e1 / 0.4e1)*_t136;
  const double _t571 = _t167*_t377;
  const double _t572 = _t167*_t371;
  const double _t573 = (0.7e1 / 0.36e2)*_t417;
  const double _t575 = _hc1[0]*_t381;
  const double _t576 = _t415*_t575;
  const double _t577 = _t574*_t576;
  const double _t578 = _t157*_t419;
  const double _t579 = _t80*_t88;
  const double _t580 = _t261*_t579;
  const double _t581 = _t157*_t580;
  const double _t584 = _t382*_t583;
  const double _t585 = _t372*_t563;
  const double _t586 = _t252*_t395;
  const double _t587 = _t144*_t586;
  const double _t588 = _t147*_t422;
  const double _t589 = _t157*_t588;
  const double _t590 = _t256*_t422;
  const double _t591 = _t157*_t590;
  const double _t592 = _t147*_t426;
  const double _t593 = (0.7e1 / 0.36e2)*_t592;
  const double _t594 = _t256*_t426;
  const double _t595 = (0.7e1 / 0.36e2)*_t594;
  const double _t596 = _t13*_t144;
  const double _t597 = _t256*_t398;
  const double _t598 = _t144*_t261;
  const double _t599 = _t13*_t598;
  const double _t600 = _t147*_t380;
  const double _t601 = _t136*_t254;
  const double _t602 = _t387*_t391*_t601;
  const double _t603 = -_t13*_t573 - _t13*_t577 - _t13*_t578 - _t13*_t581 + _t13*_t584 - _t13*_t585 + _t13*_t587 + _t13*_t589 + _t13*_t591 + _t13*_t593 + _t13*_t595 + _t13*_t602 - _t150*_t254 + _t414 - _t596*_t597 - _t599*_t600;
  const double _t604 = _t141*_t370;
  const double _t605 = -_t138*_t563 - _t139*_t254 + _t263*_t572 - _t264*_t571 + _t566*_t567 + _t569*_t570 + _t603*_t604;
  const double _t606 = _t172*_t605;
  const double _t607 = _t176*_t560;
  const double _t608 = _t130*_t266;
  const double _t609 = _t438*_t608;
  const double _t610 = _t251*_t438;
  const double _t611 = _t169*_t610;
  const double _t612 = _t101*_t443;
  const double _t613 = _t169*_t265;
  const double _t614 = _t612*_t613;
  const double _t615 = _t260*_t436;
  const double _t616 = _t130*_t615;
  const double _t617 = _hc0[5]*_t247 + _t328;
  const double _t618 = -_t106*_t617 + _t318;
  const double _t619 = _t535 + _t537 + _t606 + _t607 + _t609 + _t611 + _t614 + _t616 + _t618;
  const double _t620 = 0.8e1*_t190*_t198*_t53*_t55*_t56*_t68*na*nb + 0.8e1*_t190*_t274*_t53*_t55*_t56*_t68*na*nb + 0.4e1*_t197*_t208*_t54*_t58*na*nb + 0.4e1*_t197*_t53*_t54*_t58*na - _t200*_t526 - _t202*_t275*nb - _t204*_t477 - _t204*_t533 - _t204*_t534 + 0.4e1*_t208*_t273*_t54*_t58*na*nb + 0.4e1*_t208*_t54*_t58*_t68*na + 0.4e1*_t208*_t54*_t58*_t68*nb - _t212*_t463 - _t213 + 0.4e1*_t273*_t53*_t54*_t58*nb - _t460*_t525 - _t489 + 0.4e1*_t523*_t53*_t54*_t58*na*nb - _t524*_t525 - _t527*_t528 - _t527*_t529 + 0.4e1*_t53*_t54*_t58*_t68 - _t619;
  const double _t621 = _hc7[0]*_t620;
  const double _t622 = _t276*_t517;
  const double _t623 = _hc7[1]*_t287;
  const double _t624 = _t215*_t623;
  const double _t638 = _t237*_t637;
  const double _t639 = _t236*_t515;
  const double _t640 = _t287*_t639;
  const double _t642 = _hc0[1]*_t641;
  const double _t643 = _t247*_t536;
  const double _t644 = -_t253 - _t270*_t80;
  const double _t645 = (_t644 * _t644);
  const double _t647 = _hc0[1]*_t646;
  const double _t648 = _t240*_t540;
  const double _t649 = _t647 + _t648;
  const double _t650 = 0.2e1*_t545;
  const double _t663 = _t134*_t662;
  const double _t664 = _t252*_t548;
  const double _t665 = -_t252*_t650 - _t663 - _t664 + _t74*_t75*_t78*(-_t539 - _t649);
  const double _t666 = (_t263 * _t263);
  const double _t667 = -_t262 - _t373*_t644;
  const double _t668 = (_t667 * _t667);
  const double _t671 = _t382*_t670;
  const double _t672 = _t372*_t645;
  const double _t673 = _t372*_t665;
  const double _t674 = _t391*_t645;
  const double _t675 = _t387*_t674;
  const double _t676 = _t252*_t394*_t88;
  const double _t677 = _t598*_t676;
  const double _t678 = _t261*_t386;
  const double _t679 = _t256*_t380;
  const double _t680 = _t678*_t679;
  const double _t681 = _t261*_t576;
  const double _t682 = (0.7e1 / 0.18e2)*_t681;
  const double _t683 = _t420*_t580;
  const double _t684 = _t420*_t590;
  const double _t685 = (0.7e1 / 0.18e2)*_t594;
  const double _t686 = -_t13*_t682 - _t13*_t683 + _t13*_t684 + _t13*_t685;
  const double _t687 = _t13*_t671 - _t13*_t672 - _t13*_t673 + _t13*_t675 + _t13*_t677 - _t13*_t680 + _t414 + _t686;
  const double _t688 = -0.1e1 / 0.2e1*_t137*_t141*_t142*_t254*_t264 + _t138*_t645 + _t138*_t665 - 0.1e1 / 0.4e1*_t141*_t142*_t687*_t81 + _t371*_t666 + _t377*_t668;
  const double _t689 = -_t688;
  const double _t690 = _t172*_t689;
  const double _t691 = _t176*_t661;
  const double _t692 = _t251*_t615;
  const double _t693 = 0.2e1*_t610;
  const double _t694 = _t266*_t693;
  const double _t695 = _t618 + _t642 + _t643 + _t690 + _t691 + _t692 + _t694;
  const double _t696 = (_t266 * _t266);
  const double _t700 = _t524*_t699;
  const double _t704 = _hc2[1]*_t646 + _hc2[2]*_t703 + _hc3[1]*_t702 + _hc3[2]*_t701;
  const double _t705 = _t199*_t704;
  const double _t706 = _t202*_t705;
  const double _t708 = _t475*_t534;
  const double _t709 = 0.16e2*_t190*_t274*_t53*_t55*_t56*_t68*na*nb - _t203*_t706 + 0.8e1*_t208*_t273*_t54*_t58*na*nb + 0.8e1*_t208*_t54*_t58*_t68*na + 0.8e1*_t273*_t53*_t54*_t58*na - _t275*_t475 - _t275*_t707 + _t443*_t696*_t73*_t77*_t99 - _t446*na - _t489 + 0.4e1*_t53*_t54*_t58*_t698*na*nb - _t695 - _t700*na - _t708*nb;
  const double _t710 = _hc7[0]*_t709;
  const double _t724 = _t237*_t723;
  const double _t726 = _t515*_t725;
  const double _t727 = 0.2e1*_t623;
  const double _t728 = _t443*_t696;
  const double _t729 = _t276*_t727 + _t520*_t728 + _t710 + _t724 + _t726;
  const double _t731 = _t198*_t57;
  const double _t732 = _hc8[1]*_t299;
  const double _t733 = _hc5[1]*_t732;
  const double _t734 = _t159*_t733;
  const double _t735 = _t68*_t734;
  const double _t736 = _t731*_t735;
  const double _t737 = ((_hc8[1]) * (_hc8[1]));
  const double _t738 = _hc5[2]*_t737;
  const double _t739 = _t154*_t738;
  const double _t740 = (0.2e1 / 0.3e1)*_t739;
  const double _t742 = _t5*_t732;
  const double _t743 = _hc5[5]*_t742;
  const double _t744 = _t15*_t743;
  const double _t745 = -_t733*_t741 - _t740 - 0.1e1 / 0.12e2*_t744;
  const double _t746 = _t411*_t733;
  const double _t749 = _t58*_t748;
  const double _t750 = _t747*_t749;
  const double _t751 = -0.4e1*_t54*_t58*_t68*_t745*na*nb + _t746*_t750;
  const double _t752 = _t141*_t565;
  const double _t753 = _hc1[0]*_t93;
  const double _t754 = _t752*_t753;
  const double _t755 = _t136*_t754;
  const double _t756 = _t158 + _t163;
  const double _t757 = -0.1e1 / 0.12e2*_hc1[0]*_t152*_t74*_t78*_t83*_t84*_t88*_t90 + _t149 + _t756;
  const double _t758 = -_t757;
  const double _t759 = (0.5e1 / 0.192e3)*_t368;
  const double _t760 = _t143*_t294;
  const double _t761 = _t167*_t760;
  const double _t762 = _t604*_t758 + (0.1e1 / 0.48e2)*_t755 - _t759*_t761;
  const double _t763 = _t172*_t762;
  const double _t764 = _t171*_t296;
  const double _t765 = _t130*_t764;
  const double _t766 = _t296*_t72;
  const double _t767 = _t169*_t443;
  const double _t768 = _t766*_t767;
  const double _t769 = _t763 + (0.1e1 / 0.48e2)*_t765 - 0.1e1 / 0.48e2*_t768;
  const double _t770 = 0.2e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*nb - _t730*_t736 - _t751 - _t769;
  const double _t771 = _hc7[0]*_t770;
  const double _t772 = _t300*_t517;
  const double _t776 = _t237*_t775;
  const double _t777 = _hc7[1]*_t215;
  const double _t778 = _t290*_t777;
  const double _t780 = -_t639*_t779 + _t769 + _t771 + _t772 + _t776 - 0.5e1 / 0.18e2*_t778;
  const double _t781 = _t1*_t780 + _t301;
  const double _t782 = _t731*_t747;
  const double _t783 = _t734*_t748;
  const double _t784 = (0.4e1 / 0.3e1)*_t739;
  const double _t785 = -_t207*_t733 - 0.1e1 / 0.6e1*_t744 - _t784;
  const double _t786 = _t58*_t68;
  const double _t787 = _t746*_t786;
  const double _t788 = _t525*_t787 - 0.4e1*_t54*_t58*_t68*_t785*na*nb;
  const double _t789 = _t147*_t387;
  const double _t790 = _t153*_t156;
  const double _t791 = (0.1e1 / 0.12e2)*_t790;
  const double _t792 = (0.7e1 / 0.18e2)*_t162;
  const double _t793 = _t791 + _t792;
  const double _t794 = -0.1e1 / 0.6e1*_hc1[0]*_t152*_t74*_t78*_t83*_t84*_t88*_t90 + _t789 + _t793;
  const double _t795 = -_t794;
  const double _t796 = (0.5e1 / 0.96e2)*_t368;
  const double _t797 = _t604*_t795 + (0.1e1 / 0.24e2)*_t755 - _t761*_t796;
  const double _t798 = _t172*_t797;
  const double _t799 = (0.1e1 / 0.24e2)*_t765 - 0.1e1 / 0.24e2*_t768;
  const double _t800 = _t798 + _t799;
  const double _t801 = 0.4e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*nb - _t782*_t783 - _t788 - _t800;
  const double _t802 = _hc7[0]*_t801;
  const double _t803 = _t304*_t517;
  const double _t806 = _t237*_t805;
  const double _t808 = -_t639*_t807 - 0.5e1 / 0.9e1*_t778;
  const double _t809 = _t800 + _t802 + _t803 + _t806 + _t808;
  const double _t810 = _t274*_t57;
  const double _t811 = _t735*_t810;
  const double _t812 = _t254*_t754;
  const double _t813 = -0.1e1 / 0.12e2*_hc1[0]*_t261*_t74*_t78*_t83*_t84*_t88*_t90 + _t258 + _t756;
  const double _t814 = -_t813;
  const double _t815 = _t264*_t760;
  const double _t816 = _t604*_t814 - _t759*_t815 + (0.1e1 / 0.48e2)*_t812;
  const double _t817 = _t172*_t816;
  const double _t818 = _t251*_t764;
  const double _t819 = _t443*_t766;
  const double _t820 = _t266*_t819;
  const double _t821 = _t817 + (0.1e1 / 0.48e2)*_t818 - 0.1e1 / 0.48e2*_t820;
  const double _t822 = 0.2e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*na - _t730*_t811 - _t751 - _t821;
  const double _t823 = _hc7[0]*_t822;
  const double _t824 = _t300*_t623;
  const double _t827 = _t237*_t826;
  const double _t828 = _hc7[1]*_t276;
  const double _t829 = _t290*_t828;
  const double _t830 = _t287*_t515;
  const double _t831 = -_t779*_t830 + _t821 + _t823 + _t824 + _t827 - 0.5e1 / 0.18e2*_t829;
  const double _t832 = _t1*_t831 + _t301;
  const double _t833 = _t747*_t783;
  const double _t834 = _t256*_t387;
  const double _t835 = -0.1e1 / 0.6e1*_hc1[0]*_t261*_t74*_t78*_t83*_t84*_t88*_t90 + _t793 + _t834;
  const double _t836 = -_t835;
  const double _t837 = _t604*_t836 - _t796*_t815 + (0.1e1 / 0.24e2)*_t812;
  const double _t838 = _t172*_t837;
  const double _t839 = (0.1e1 / 0.24e2)*_t818 - 0.1e1 / 0.24e2*_t820;
  const double _t840 = _t838 + _t839;
  const double _t841 = 0.4e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68*na - _t788 - _t810*_t833 - _t840;
  const double _t842 = _hc7[0]*_t841;
  const double _t843 = _t304*_t623;
  const double _t845 = _t237*_t844;
  const double _t846 = -_t807*_t830 - 0.5e1 / 0.9e1*_t829;
  const double _t847 = _t840 + _t842 + _t843 + _t845 + _t846;
  const double _t854 = _t237*_t853;
  const double _t855 = _t309*_t639 + _t309*_t777 + _t854;
  const double _t858 = _t237*_t857;
  const double _t859 = _t312*_t639 + _t312*_t777 + _t858;
  const double _t863 = _t237*_t862;
  const double _t864 = _t309*_t828 + _t309*_t830 + _t863;
  const double _t867 = _t237*_t866;
  const double _t868 = _t312*_t828 + _t312*_t830 + _t867;
  const double _t873 = _t515*_t872;
  const double _t874 = _t870*_t873;
  const double _t875 = (_t142 * _t142);
  const double _t876 = _t443*_t875;
  const double _t878 = ((_hc1[0]) * (_hc1[0]));
  const double _t879 = _t407*_t46*_t878;
  const double _t880 = _t78*_t871*_t879;
  const double _t881 = _t368*_t880;
  const double _t882 = _t877*_t881;
  const double _t883 = _t876*_t882;
  const double _t884 = (0.1e1 / 0.768e3)*_t883;
  const double _t885 = (0.5e1 / 0.768e3)*_t96 + 0.5e1 / 0.768e3;
  const double _t886 = _t88*_t882;
  const double _t887 = _t171*_t886;
  const double _t888 = _hc7[1]*_t300;
  const double _t889 = -_t807*_t888;
  const double _t891 = _hc5[1]*_hc8[1]*_t890;
  const double _t892 = _t159*_t891;
  const double _t893 = _t749*_t892;
  const double _t895 = _t407*_t738;
  const double _t896 = _t894*_t895;
  const double _t897 = _t749*_t896;
  const double _t898 = _t884 + _t885*_t887 - _t893*nb + _t897*nb;
  const double _t899 = _hc7[0]*_t898 + (0.25e2 / 0.324e3)*_t874 - _t884 - _t885*_t887 + _t889;
  const double _t900 = _t1*_t899;
  const double _t901 = (0.1e1 / 0.384e3)*_t883;
  const double _t902 = (0.5e1 / 0.384e3)*_t96 + 0.5e1 / 0.384e3;
  const double _t903 = _hc7[1]*_t304;
  const double _t904 = _t290*_t903;
  const double _t905 = _t786*nb;
  const double _t906 = _t892*_t905;
  const double _t907 = _t896*_t905;
  const double _t908 = -_t17*_t906 + _t17*_t907 + _t887*_t902 + _t901;
  const double _t909 = _hc7[0]*_t908 + (0.25e2 / 0.162e3)*_t874 - _t887*_t902 + _t889 - _t901 - 0.5e1 / 0.18e2*_t904;
  const double _t910 = _t1*_t909;
  const double _t911 = (0.1e1 / 0.192e3)*_t883;
  const double _t912 = (0.5e1 / 0.192e3)*_t96 + 0.5e1 / 0.192e3;
  const double _t913 = -_t747*_t893 + _t747*_t897 + _t887*_t912 + _t911;
  const double _t914 = _hc7[0]*_t913 + (0.25e2 / 0.81e2)*_t874 - _t887*_t912 - 0.10e2 / 0.9e1*_t904 - _t911;
  const double _t915 = _t852*_t873;
  const double _t918 = _t309*_t888 - _t915*_t917;
  const double _t919 = _t1*_t918;
  const double _t920 = _t856*_t873;
  const double _t921 = _t312*_t888 - _t917*_t920;
  const double _t922 = _t1*_t921;
  const double _t924 = _t309*_t903 - _t915*_t923;
  const double _t925 = _t312*_t903 - _t920*_t923;
  const double _t929 = _t873*_t928;
  const double _t931 = _t915*_t930;
  const double _t934 = _t873*_t933;
  const double d2F_dna2 = _t1*(_t442 + _t521) + 0.2e1*_t173 + 0.2e1*_t177 + 0.2e1*_t178 + 0.2e1*_t216 + 0.2e1*_t238 + _t315;
  const double d2F_dna_dnb = _t1*(_t619 + _t621 + _t622 + _t624 + _t638 + _t640) + _t173 + _t177 + _t178 + _t239 + _t267 + _t268 + _t269 + _t289 + _t315;
  const double d2F_dnb2 = _t1*(_t695 + _t729) + 0.2e1*_t267 + 0.2e1*_t268 + 0.2e1*_t269 + 0.2e1*_t277 + 0.2e1*_t288 + _t315;
  const double d2F_dna_dgaa = _t781;
  const double d2F_dna_dgab = _t1*_t809 + _t305;
  const double d2F_dna_dgbb = _t781;
  const double d2F_dnb_dgaa = _t832;
  const double d2F_dnb_dgab = _t1*_t847 + _t305;
  const double d2F_dnb_dgbb = _t832;
  const double d2F_dna_dta = _t1*_t855 + _t310;
  const double d2F_dna_dtb = _t1*_t859 + _t313;
  const double d2F_dnb_dta = _t1*_t864 + _t310;
  const double d2F_dnb_dtb = _t1*_t868 + _t313;
  const double d2F_dgaa2 = _t900;
  const double d2F_dgaa_dgab = _t910;
  const double d2F_dgaa_dgbb = _t900;
  const double d2F_dgab2 = _t1*_t914;
  const double d2F_dgab_dgbb = _t910;
  const double d2F_dgbb2 = _t900;
  const double d2F_dgaa_dta = _t919;
  const double d2F_dgaa_dtb = _t922;
  const double d2F_dgab_dta = _t1*_t924;
  const double d2F_dgab_dtb = _t1*_t925;
  const double d2F_dgbb_dta = _t919;
  const double d2F_dgbb_dtb = _t922;
  const double d2F_dta2 = _t1*_t929;
  const double d2F_dta_dtb = _t1*_t931;
  const double d2F_dtb2 = _t1*_t934;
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
  const double _t936 = _t12*_t6;
  const double _t937 = _t100*(0.3e1*_t76 - 0.3e1);
  const double _t938 = 0.48e2*nb;
  const double _t940 = _t182*_t455;
  const double _t941 = 0.3300e4*_t940;
  const double _t942 = _t184*_t66;
  const double _t943 = 0.2448e4*_t942;
  const double _t944 = _t186*_t64;
  const double _t945 = 0.1092e4*_t944;
  const double _t946 = _t188*_t62;
  const double _t947 = 0.360e3*_t946;
  const double _t948 = _t192*_t59;
  const double _t949 = _t193*_t61;
  const double _t950 = 0.1320e4*_t67/pow(_t1, 0.13e2);
  const double _t951 = _t194*_t63;
  const double _t952 = _t195*_t65;
  const double _t953 = 0.12e2*_t190 + 0.168e3*_t948 + 0.660e3*_t949 + _t950 + 0.1680e4*_t951 + 0.3420e4*_t952;
  const double _t954 = 0.24e2*na;
  const double _t955 = _t954*nb;
  const double _t957 = _t938*na;
  const double _t959 = _t54*nb;
  const double _t960 = 0.12e2*_t959;
  const double _t961 = _t68*_t960;
  const double _t962 = 0.24e2*_t959;
  const double _t965 = 0.6e1*_t190;
  const double _t966 = 0.6e1*na;
  const double _t967 = _t966 - 0.6e1*nb;
  const double _t968 = -_t60*_t967;
  const double _t969 = _t965 + _t968;
  const double _t970 = -_t60*_t967;
  const double _t971 = 0.4e1*na;
  const double _t972 = -_t747 + _t971;
  const double _t973 = -_t190*_t972;
  const double _t974 = -_t972;
  const double _t975 = _t190*_t974;
  const double _t977 = _t209 - 0.8e1*nb;
  const double _t978 = -_t190*_t977 + _t458;
  const double _t979 = _t960*na;
  const double _t980 = _t961*na;
  const double _t986 = _t197*na;
  const double _t987 = 0.72e2*na*nb;
  const double _t988 = _t60*_t68;
  const double _t990 = (0.14e2 / 0.27e2)*_t159*_t5;
  const double _t993 = -_t965;
  const double _t994 = 0.6e1*_t60;
  const double _t995 = _t8*_t994;
  const double _t996 = _t993 + _t995;
  const double _t997 = -_t996;
  const double _t1004 = (0.4e1 / 0.9e1)*_t316;
  const double _t1023 = (0.1e1 / 0.27e2)*_t316;
  const double _t1028 = (0.1e1 / 0.6e1)*_t109;
  const double _t1031 = _t361*_t364;
  const double _t1034 = (0.1e1 / (_t112 * _t112 * _t112));
  const double _t1035 = _t1034*(_t118 * _t118 * _t118);
  const double _t1036 = (0.8e1 / 0.27e2)*_t120;
  const double _t1037 = _t113*my_piecewise3(_t22, _t997, 0);
  const double _t1038 = _t347*_t552;
  const double _t1039 = my_piecewise3(_t20, 0, _t1035*_t1036 + _t1037*_t121 - _t1038*_t121);
  const double _t1040 = _t124*my_piecewise3(_t35, _t996, 0);
  const double _t1041 = (0.1e1 / (_t123 * _t123 * _t123));
  const double _t1042 = _t1041*(_t125 * _t125 * _t125);
  const double _t1043 = (0.8e1 / 0.27e2)*_t127;
  const double _t1044 = _t350*_t557;
  const double _t1045 = my_piecewise3(_t34, 0, _t1040*_t128 + _t1042*_t1043 - _t1044*_t128);
  const double _t1046 = (0.3e1 / 0.2e1)*_t1039 + (0.3e1 / 0.2e1)*_t1045;
  const double _t1058 = (0.1e1 / 0.3e1)*_t83*_t84;
  const double _t1070 = _t13*_t379;
  const double _t1071 = (0.7e1 / 0.12e2)*_t415;
  const double _t1084 = _t1071*_t13;
  const double _t1096 = _t152*_t394;
  const double _t1097 = _t1096*_t131;
  const double _t1098 = _t154*_t403;
  const double _t1099 = (0.1e1 / 0.216e3)*_t404;
  const double _t1100 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1101 = _t1100*_t13;
  const double _t1122 = _t233*_t497;
  const double _t1123 = (0.20e2 / 0.3e1)*_t229;
  const double _t1124 = _t498*_t501;
  const double _t1125 = _t1124*_t230;
  const double _t1126 = (0.40e2 / 0.9e1)*_t45;
  const double _t1127 = (0.10e2 / 0.27e2)*_t222;
  const double _t1128 = (0.10e2 / 0.3e1)*_t222;
  const double _t1129 = my_piecewise3(_t20, 0, -_t1035*_t1127 + _t1037*_t223 + _t1038*_t1128);
  const double _t1130 = (0.10e2 / 0.27e2)*_t226;
  const double _t1131 = (0.10e2 / 0.3e1)*_t226;
  const double _t1132 = my_piecewise3(_t34, 0, _t1040*_t227 - _t1042*_t1130 + _t1044*_t1131);
  const double _t1133 = _t235*_t46*_t47/(_t48 * _t48 * _t48 * _t48);
  const double _t1134 = _t1133*_t230;
  const double _t1135 = _t1134*_t498;
  const double _t1136 = (0.154e3 / 0.27e2)*_t1101;
  const double _t1141 = (0.40e2 / 0.9e1)*_t51;
  const double _t1143 = 0.144e3*_t942;
  const double _t1144 = 0.84e2*_t944;
  const double _t1145 = 0.40e2*_t946;
  const double _t1146 = 0.1100e4*_t940;
  const double _t1147 = 0.4e1*_t190;
  const double _t1148 = _t1147 + 0.24e2*_t948 + 0.60e2*_t949 - _t950 + 0.112e3*_t951 + 0.180e3*_t952;
  const double _t1151 = _t191 + _t968;
  const double _t1152 = _t1147*_t8;
  const double _t1156 = _t473*(_t190*_t974 - _t522 - _t973);
  const double _t1157 = _t475*nb;
  const double _t1159 = -_t191 + _t995;
  const double _t1160 = -_t1159;
  const double _t1191 = _t361*_t547;
  const double _t1193 = 0.2e1*_t131;
  const double _t1194 = 0.2e1*_t561;
  const double _t1195 = -0.5e1 / 0.2e1*_t246 - 0.5e1 / 0.2e1*_t250;
  const double _t1196 = _t113*my_piecewise3(_t22, _t1160, 0);
  const double _t1197 = _t550*_t552;
  const double _t1198 = (0.4e1 / 0.9e1)*_t120;
  const double _t1199 = _t1034*_t1036;
  const double _t1200 = _t248*_t344;
  const double _t1201 = _t248*_t343;
  const double _t1202 = _t1201*_t347;
  const double _t1203 = my_piecewise3(_t20, 0, _t1196*_t121 - _t1197*_t1198 + _t1199*_t1200 - _t1202*_t346);
  const double _t1204 = _t124*my_piecewise3(_t35, _t1159, 0);
  const double _t1205 = _t555*_t557;
  const double _t1206 = (0.4e1 / 0.9e1)*_t127;
  const double _t1207 = _t244*_t352;
  const double _t1208 = _t1207*_t350;
  const double _t1209 = _t1041*_t1043;
  const double _t1210 = _t244*_t353;
  const double _t1211 = my_piecewise3(_t34, 0, _t1204*_t128 - _t1205*_t1206 - _t1208*_t355 + _t1209*_t1210);
  const double _t1212 = (0.3e1 / 0.2e1)*_t1203 + (0.3e1 / 0.2e1)*_t1211;
  const double _t1231 = _t13*_t415;
  const double _t1238 = _t13*_t583;
  const double _t1248 = (0.1e1 / 0.2e1)*_t246 + (0.1e1 / 0.2e1)*_t250;
  const double _t1253 = 0.2e1*_t560;
  const double _t1254 = _t130*_t260;
  const double _t1259 = _t699*na;
  const double _t1261 = (0.40e2 / 0.9e1)*_t229;
  const double _t1262 = _t501*_t628;
  const double _t1263 = _t1262*_t230;
  const double _t1264 = _t233*_t631;
  const double _t1265 = -0.3e1*_t281 - 0.3e1*_t283;
  const double _t1266 = (0.40e2 / 0.9e1)*_t636;
  const double _t1267 = (0.20e2 / 0.9e1)*_t222;
  const double _t1268 = _t1034*_t1127;
  const double _t1269 = my_piecewise3(_t20, 0, _t1196*_t223 + _t1197*_t1267 - _t1200*_t1268 + _t1202*_t493);
  const double _t1270 = (0.20e2 / 0.9e1)*_t226;
  const double _t1271 = _t1041*_t1130;
  const double _t1272 = my_piecewise3(_t34, 0, _t1204*_t227 + _t1205*_t1270 + _t1208*_t495 - _t1210*_t1271);
  const double _t1274 = 0.2e1*_t637;
  const double _t1276 = _t236*_t287;
  const double _t1283 = _t190*_t977 + _t697;
  const double _t1295 = -0.2e1*_t655 - 0.2e1*_t660;
  const double _t1297 = _t191 + _t995;
  const double _t1298 = _t113*my_piecewise3(_t22, -_t1297, 0);
  const double _t1299 = _t1201*_t550;
  const double _t1300 = _t552*_t651;
  const double _t1301 = _t118*_t653;
  const double _t1302 = my_piecewise3(_t20, 0, -_t1198*_t1299 + _t1199*_t1301 + _t121*_t1298 - _t1300*_t346);
  const double _t1303 = _t124*my_piecewise3(_t35, _t1297, 0);
  const double _t1304 = _t1207*_t555;
  const double _t1305 = _t125*_t656;
  const double _t1306 = _t557*_t658;
  const double _t1307 = my_piecewise3(_t34, 0, -_t1206*_t1304 + _t1209*_t1305 + _t128*_t1303 - _t1306*_t355);
  const double _t1308 = (0.3e1 / 0.2e1)*_t1302 + (0.3e1 / 0.2e1)*_t1307;
  const double _t1311 = _t13*_t670;
  const double _t1319 = _t251*_t260;
  const double _t1324 = _t233*_t714;
  const double _t1325 = (0.20e2 / 0.9e1)*_t229;
  const double _t1326 = _t1262*_t285;
  const double _t1327 = -0.2e1*_t712 - 0.2e1*_t713;
  const double _t1328 = _t1265*_t628;
  const double _t1329 = _t1126*_t1262;
  const double _t1330 = my_piecewise3(_t20, 0, _t1267*_t1299 - _t1268*_t1301 + _t1298*_t223 + _t1300*_t493);
  const double _t1331 = my_piecewise3(_t34, 0, _t1270*_t1304 - _t1271*_t1305 + _t1303*_t227 + _t1306*_t495);
  const double _t1335 = 0.12e2*na;
  const double _t1336 = _t54*_t954;
  const double _t1337 = _t968 + _t993;
  const double _t1338 = _t273*na;
  const double _t1339 = _t965 + _t995;
  const double _t1340 = -_t1339;
  const double _t1344 = _t113*my_piecewise3(_t22, _t1340, 0);
  const double _t1345 = _t1034*(_t248 * _t248 * _t248);
  const double _t1346 = _t1201*_t651;
  const double _t1347 = my_piecewise3(_t20, 0, _t1036*_t1345 + _t121*_t1344 - _t121*_t1346);
  const double _t1348 = _t1041*(_t244 * _t244 * _t244);
  const double _t1349 = _t124*my_piecewise3(_t35, _t1339, 0);
  const double _t1350 = _t1207*_t658;
  const double _t1351 = my_piecewise3(_t34, 0, _t1043*_t1348 + _t128*_t1349 - _t128*_t1350);
  const double _t1352 = (0.3e1 / 0.2e1)*_t1347 + (0.3e1 / 0.2e1)*_t1351;
  const double _t1369 = (0.20e2 / 0.3e1)*_t284;
  const double _t1370 = my_piecewise3(_t20, 0, -_t1127*_t1345 + _t1128*_t1346 + _t1344*_t223);
  const double _t1371 = my_piecewise3(_t34, 0, -_t1130*_t1348 + _t1131*_t1350 + _t1349*_t227);
  const double _t1376 = _t747*_t986;
  const double _t1406 = _t203*_t487;
  const double _t1411 = _t407*_t51;
  const double _t1412 = (0.220e3 / 0.81e2)*_t1411;
  const double _t1413 = -0.40e2 / 0.27e2*_t154*_t230*_t231*_t46*_t47;
  const double _t1414 = _t1122*_t15;
  const double _t1415 = (0.5e1 / 0.18e2)*_t15;
  const double _t1425 = (0.10e2 / 0.9e1)*_t290;
  const double _t1437 = (0.440e3 / 0.81e2)*_t1411;
  const double _t1438 = _t15*_t850;
  const double _t1439 = -0.80e2 / 0.27e2*_t154*_t46*_t47*_t49;
  const double _t1442 = _t273*_t730;
  const double _t1443 = _t197*_t730;
  const double _t1464 = _t1264*_t15;
  const double _t1474 = _t1338*_t747;
  const double _t1480 = -0.40e2 / 0.27e2*_t154*_t231*_t285*_t46*_t47;
  const double _t1496 = _t1324*_t15;
  const double _t1505 = (0.10e2 / 0.9e1)*_t306;
  const double _t1506 = _t1505*_t852;
  const double _t1508 = (0.10e2 / 0.9e1)*_t230;
  const double _t1509 = _t849*_t852;
  const double _t1510 = _t848*_t849;
  const double _t1511 = (0.5e1 / 0.9e1)*_t497;
  const double _t1512 = _t2*_t500;
  const double _t1513 = _t1512*_t850;
  const double _t1514 = _t1513*_t498;
  const double _t1515 = _t1505*_t856;
  const double _t1516 = _t228*_t41;
  const double _t1517 = _t849*_t856;
  const double _t1518 = _t283*_t29;
  const double _t1519 = _t1513*_t628;
  const double _t1520 = (0.5e1 / 0.9e1)*_t631;
  const double _t1521 = _t849*_t865;
  const double _t1523 = (0.10e2 / 0.9e1)*_t285;
  const double _t1524 = (0.5e1 / 0.9e1)*_t714;
  const double _t1525 = _t1512*_t628*_t860;
  const double _t1526 = (0.1e1 / (_t77 * _t77));
  const double _t1527 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1537 = _t748*nb;
  const double _t1542 = (0.1e1 / 0.512e3)*_t122 + (0.1e1 / 0.512e3)*_t129;
  const double _t1554 = _t192*_t299;
  const double _t1562 = _t870*_t872;
  const double _t1563 = (0.25e2 / 0.324e3)*_t1562;
  const double _t1578 = (0.1e1 / 0.256e3)*_t122 + (0.1e1 / 0.256e3)*_t129;
  const double _t1579 = _t68*_t730;
  const double _t1593 = (0.1e1 / 0.128e3)*_t122 + (0.1e1 / 0.128e3)*_t129;
  const double _t1615 = (0.1e1 / 0.512e3)*_t246 + (0.1e1 / 0.512e3)*_t250;
  const double _t1630 = (0.1e1 / 0.256e3)*_t246 + (0.1e1 / 0.256e3)*_t250;
  const double _t1639 = (0.1e1 / 0.128e3)*_t246 + (0.1e1 / 0.128e3)*_t250;
  const double _t1671 = _t852*_t856;
  const double _t1672 = _t1671*_t926;
  const double _t1713 = _t43*_t869;
  const double _t1714 = (0.125e3 / 0.972e3)*_t1713;
  const double _t1723 = (0.125e3 / 0.486e3)*_t1713;
  const double _t1728 = (0.125e3 / 0.243e3)*_t1713;
  const double _t1730 = (0.50e2 / 0.81e2)*_t916;
  const double _t1731 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t15;
  const double _t935 = (0.2e1 / 0.3e1)*_hc0[4]*_t316;
  const double _t939 = _t190*_t485*_t68;
  const double _t956 = _t211*_t459;
  const double _t958 = _t190*_t197*_t485;
  const double _t963 = _t197*_t200;
  const double _t964 = _t477*_t962;
  const double _t976 = _t199*_t204;
  const double _t981 = _t205*_t83;
  const double _t982 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t983 = _t57*(_t105*((0.1e1 / 0.36e2)*_hc5[7]*_t105 + _t981*_t982) + _t483);
  const double _t984 = _t198*_t983;
  const double _t985 = _t470*_t476;
  const double _t989 = _t200*_t988;
  const double _t991 = _hc0[4]*_t990;
  const double _t992 = -_t991;
  const double _t998 = _hc0[5]*_t317;
  const double _t999 = -_hc0[8]*_t106;
  const double _t1000 = _hc0[6]*_t117 + _t999;
  const double _t1001 = -_hc0[6]*_t106;
  const double _t1002 = _hc0[7]*_t317;
  const double _t1003 = -_hc0[9]*_t106;
  const double _t1005 = (_t331 * _t331 * _t331);
  const double _t1006 = (0.1e1 / (_t140 * _t140 * _t140));
  const double _t1007 = _hc0[4]*_t1004;
  const double _t1008 = -0.1e1 / 0.18e2*_t333;
  const double _t1009 = _hc0[5]*_t109;
  const double _t1010 = -0.4e1*_t342 - 0.2e1*_t359 - 0.2e1*_t365 + _t74*_t75*_t78*(-_t1007 + _t12*_t2*_t4*(_t1008 + (0.1e1 / 0.3e1)*_t1009) - 0.2e1*_t337 - 0.2e1*_t339);
  const double _t1011 = _t368*_t565;
  const double _t1012 = _t1011*_t136;
  const double _t1013 = _t13*_t789;
  const double _t1014 = _t13*_t791 + _t13*_t792;
  const double _t1015 = _t1013 + _t1014 - _t13*_t386*_t416;
  const double _t1016 = _t1006*_t370;
  const double _t1017 = _t1016*_t367;
  const double _t1018 = _t1006*_t369;
  const double _t1019 = (0.1e1 / 0.16e2)*_t375;
  const double _t1020 = _t1018*_t1019;
  const double _t1021 = -_t105*_t335 + _t340;
  const double _t1022 = -0.2e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1024 = _hc0[7]*_t1023;
  const double _t1025 = -0.1e1 / 0.216e3*_hc0[9]*_t12*_t2*_t4;
  const double _t1026 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t1027 = _hc0[6]*_t109;
  const double _t1029 = -0.1e1 / 0.36e2*_hc0[8]*_t12*_t2*_t4;
  const double _t1030 = _t111*_t133;
  const double _t1032 = _t131*_t362;
  const double _t1033 = _t362*_t363;
  const double _t1047 = _hc0[0]*_t79/pow(_t72, 0.6e1);
  const double _t1048 = _t1047*_t364;
  const double _t1049 = -0.3e1*_t1021*_t341 - 0.3e1*_t1030*_t358 - 0.3e1*_t1031*_t111 - _t1032*(-0.2e1*_t349 - 0.2e1*_t356) - 0.2e1*_t1033*_t358 + _t1046*_t134 - _t1048*(-0.5e1 / 0.2e1*_t122 - 0.5e1 / 0.2e1*_t129) + _t74*_t75*_t78*(-_hc0[1]*_t969 - _t109*(_hc0[2]*_t336 + _t105*(-0.1e1 / 0.6e1*_t1027 - _t1029) + _t109*(_hc0[3]*_t109 + _t1001) + _t998) + _t12*_t2*_t4*(_t1024 + _t1028*(_t1027 + _t999) + _t105*(-_t1025 - _t1026*_t109) + _t324*_t336) + _t2*_t4*_t83*(-0.4e1 / 0.9e1*_t1009 - _t1022) - 0.2e1*_t336*_t338 - _t992);
  const double _t1050 = (0.7e1 / 0.9e1)*_t417;
  const double _t1051 = (0.1e1 / 0.6e1)*_t156;
  const double _t1052 = _t1051*_t419;
  const double _t1053 = _t381*_t386;
  const double _t1054 = _t1053*_t379;
  const double _t1055 = _t146*_t388;
  const double _t1056 = _t146*_t387;
  const double _t1057 = _t1056*_t366;
  const double _t1059 = _t1058*_t425;
  const double _t1060 = _t332*_t391;
  const double _t1061 = _t1059*_t1060;
  const double _t1062 = _t386*_t396;
  const double _t1063 = _t1051*_t588;
  const double _t1064 = (0.7e1 / 0.9e1)*_t592;
  const double _t1065 = _hc1[0]*_t1058*_t399;
  const double _t1066 = (0.35e2 / 0.27e2)*_t412;
  const double _t1067 = _t1066*_t13 + (0.1e1 / 0.6e1)*_t406*_t94 + (0.7e1 / 0.18e2)*_t410;
  const double _t1068 = _t156*_t16;
  const double _t1069 = _t1068*_t579;
  const double _t1072 = _t1071*_t575;
  const double _t1073 = (_t137 * _t137 * _t137)*_t143/(_t81 * _t81 * _t81 * _t81);
  const double _t1074 = (0.1e1 / 0.2e1)*_t1073*_t293;
  const double _t1075 = _t1060*_t13;
  const double _t1076 = _t1075*_t422;
  const double _t1077 = _hc1[4]*_t154*_t44;
  const double _t1078 = _t13*_t406;
  const double _t1079 = _t1078*_t85;
  const double _t1080 = _t1079*_t143;
  const double _t1081 = _t146*_t570;
  const double _t1082 = _t341*_t393;
  const double _t1083 = _t1075*_t426;
  const double _t1085 = _hc1[0]*_t396;
  const double _t1086 = _t155*_t408;
  const double _t1087 = _t1086*_t588;
  const double _t1088 = _t13*_t411*_t425*_t84;
  const double _t1089 = _t1088*_t147;
  const double _t1090 = _t146*_t332;
  const double _t1091 = _t13*_t293;
  const double _t1092 = (0.1e1 / 0.4e1)*_t1091;
  const double _t1093 = _t1092*_t398;
  const double _t1094 = _t146*_t366;
  const double _t1095 = _t293*_t380;
  const double _t1102 = _t1071*_t1078*_t92 + (0.35e2 / 0.36e2)*_t1101*_t409 + (0.455e3 / 0.162e3)*_t13*_t160*_t870 - 0.1e1 / 0.12e2*_t13*_t78*_t83*_t84*_t87*_t88*_t90*(-_hc1[4]*_t990 - 0.2e1 / 0.27e2*_hc1[7]*_t1098 + _t12*_t2*_t4*(-_hc1[7]*_t1023 - _hc1[9]*_t1099));
  const double _t1103 = _t169*_t612;
  const double _t1104 = _t434*_t435;
  const double _t1105 = _t130*_t436;
  const double _t1106 = (0.1e1 / 0.2e1)*_t369;
  const double _t1107 = (0.1e1 / (_t170 * _t170 * _t170));
  const double _t1108 = _t101*_t1107;
  const double _t1109 = _t1108*_t444;
  const double _t1110 = _t175*_t519;
  const double _t1111 = _t168*_t612;
  const double _t1112 = _t151*_t436;
  const double _t1113 = _t357*_t438;
  const double _t1114 = 0.3e1*_t169;
  const double _t1115 = _t174*_t292;
  const double _t1116 = _t1115*_t434;
  const double _t1117 = _hc0[1]*_t997 + _t1004*_t329 + _t1046*_t176 - _t106*(_hc0[5]*_t322 + _t1000*_t117 + _t1002 - _t106*(_hc0[8]*_t117 + _t1003)) + _t1103*_t430 + _t1104*((0.1e1 / 0.2e1)*_t122 + (0.1e1 / 0.2e1)*_t129) + _t1105*_t378 - _t1109*(-_t1106*_t564 + 0.2e1*_t139) - 0.3e1*_t1110*_t130 + 0.2e1*_t1111*_t431 + 0.2e1*_t1112*_t357 + _t1113*_t1114 + _t1114*_t1116 + _t117*(_hc0[2]*_t322 - _t1000*_t106 + _t117*(_hc0[3]*_t117 + _t1001) + _t998) + _t172*(-_t1005*_t138 + (0.1e1 / 0.64e2)*_t1006*_t142*(_t374 * _t374 * _t374)*_t81 - _t1010*_t139 - 0.3e1 / 0.4e1*_t1012*_t367 - 0.3e1 / 0.16e2*_t1012*_t375 - _t1015*_t1017 - _t1015*_t1020 - _t1020*_t166 - _t1049*_t138 + (0.3e1 / 0.4e1)*_t136*_t137*_t141*_t142*_t429 + (0.3e1 / 0.4e1)*_t137*_t141*_t142*_t167*_t332 + (0.3e1 / 0.4e1)*_t137*_t141*_t142*_t167*_t366 - _t139*_t366 + (0.1e1 / 0.4e1)*_t141*_t142*_t81*((0.1e1 / 0.6e1)*_hc1[0]*_t1005*_t13*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t1010*_t13*_t136*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t131*_t132*_t379*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t131*_t152*_t360*_t363*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t132*_t152*_t358*_t78*_t83*_t84*_t88*_t90 + (0.7e1 / 0.6e1)*_hc1[0]*_t13*_t136*_t137*_t145*_t152*_t159*_t74*_t78*_t84*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t136*_t366*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t332*_t78*_t84*_t87*_t90 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t366*_t78*_t84*_t87*_t90 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t152*_t332*_t389*_t390*_t74*_t78*_t83*_t84*_t90 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t152*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t332*_t389*_t390*_t78*_t83*_t84*_t87*_t90*(-0.2e1*_t135 + _t74*_t75*_t78*(-0.2e1*_t110 - _t315)) + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t74*_t78*_t83*_t84*_t88*_t90*(-_t1039 - _t1045) + (0.1e1 / 0.4e1)*_hc1[4]*_t13*_t136*_t137*_t145*_t152*_t154*_t43*_t74*_t75*_t78 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t137*_t145*_t154*_t332*_t43*_t75*_t78*_t87 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t137*_t145*_t154*_t366*_t43*_t75*_t78*_t87 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t152*_t407*_t43*_t74*_t75*_t78*_t88 - _t1005*_t1074*_t13 - _t1005*_t373 - _t1010*_t150 - _t1049*_t373 - _t1068*_t1082 - _t1069*_t379 - _t1070*_t1072 - _t1070*_t1081*_t1095 - _t1076*_t1077 - _t1080*_t1081 - _t1081*_t1091*_t1097 - 0.7e1 / 0.6e1*_t1083 - _t1084*_t1085 - 0.7e1 / 0.12e2*_t1087 - 0.35e2 / 0.18e2*_t1089 - _t1090*_t1093 - _t1093*_t1094 - _t1102 + (0.1e1 / 0.4e1)*_t13*_t152*_t406*_t74*_t78*_t83*_t84*_t88*_t90 - _t150*_t366) + (0.1e1 / 0.2e1)*_t142*_t166*_t368*_t429*_t81 - 0.1e1 / 0.4e1*_t142*_t167*_t368*_t429*_t81 - _t429*_t571 - _t571*(-_t1050*_t13 - _t1052*_t13 + _t1054*_t13 - _t1055*_t13 - _t1057*_t13 + _t1061*_t13 + _t1062*_t13 + _t1063*_t13 + _t1064*_t13 - _t1065*_t13 + _t1067)) + 0.2e1*_t322*_t326 + 0.3e1*_t431*_t439 + _t992;
  const double _t1118 = _t205*_t482;
  const double _t1119 = -_hc5[6]*_t479 - _hc5[8]*_t106;
  const double _t1120 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1121 = _t190*_t484*_t58*_t68*_t955 + 0.96e2*_t192*_t210*_t748*nb - 0.72e2*_t208*_t58*_t60*_t68*na*nb - 0.4e1*_t54*_t58*_t68*na*nb*(-_hc5[4]*_t990 - _hc6[1]*_t990 - 0.1e1 / 0.9e1*_hc6[2]*_t1098 - 0.1e1 / 0.36e2*_hc6[3]*_t60/M_PI + (0.56e2 / 0.9e1)*_hc8[1]*_t14*_t159*_t481 - _t106*(_hc5[5]*_t1118 + _hc5[7]*_t317 - _t106*(-_hc5[8]*_t479 - _hc5[9]*_t106) - _t1119*_t479) + (0.4e1 / 0.9e1)*_t2*_t4*_t480*_t83 - 0.280e3 / 0.27e2*_t206*_t411 - _t479*(_hc5[2]*_t1118 + _hc5[5]*_t317 - _t106*_t1119 - _t479*(-_hc5[6]*_t106 - _t1120*_t981)));
  const double _t1137 = _hc7[3]*_t103;
  const double _t1138 = _hc7[1]*_t512;
  const double _t1139 = 0.3e1*_t215;
  const double _t1140 = _hc7[2]*_t514;
  const double _t1142 = 0.32e2*_t939;
  const double _t1149 = 0.8e1*_t199*_t54*_t68;
  const double _t1150 = _t190*_t273*_t486;
  const double _t1153 = _hc3[2]*_t243;
  const double _t1154 = _hc2[2]*_t240;
  const double _t1155 = _t274*_t983;
  const double _t1158 = _t275*_t988;
  const double _t1161 = _hc0[3]*_t247 + _t1001;
  const double _t1162 = _hc0[6]*_t247 + _t999;
  const double _t1163 = -_t106*_t1162;
  const double _t1164 = _hc0[2]*_t321 + _t998;
  const double _t1165 = _t1002 - _t106*(_hc0[8]*_t247 + _t1003);
  const double _t1166 = _t1011*_t254;
  const double _t1167 = (0.1e1 / 0.4e1)*_t569;
  const double _t1168 = _hc0[1]*_t1152;
  const double _t1169 = _hc0[5]*_t240;
  const double _t1170 = _t1007 - _t12*_t2*_t4*(_t1008 + (0.1e1 / 0.3e1)*_t1169);
  const double _t1171 = -0.2e1*_t544 - 0.2e1*_t546 - 0.2e1*_t549 - 0.2e1*_t562 + _t74*_t75*_t78*(-_t1168 - _t1170 - 0.2e1*_t541);
  const double _t1172 = (0.1e1 / 0.2e1)*_t136;
  const double _t1173 = (0.1e1 / 0.16e2)*_t1018;
  const double _t1174 = _t1173*_t264;
  const double _t1175 = _t13*_t834;
  const double _t1176 = _t1014 - _t1053*_t13*_t261 + _t1175;
  const double _t1177 = (0.1e1 / 0.64e2)*_t1018;
  const double _t1178 = (0.1e1 / 0.2e1)*_t563;
  const double _t1179 = (0.1e1 / 0.8e1)*_t264;
  const double _t1180 = _t1179*_t167;
  const double _t1181 = _t167*_t263;
  const double _t1182 = _t1011*_t1181;
  const double _t1183 = -_t105*_t538 + _t318;
  const double _t1184 = 0.2e1*_t1183 + 0.2e1*_t542;
  const double _t1185 = -0.1e1 / 0.27e2*_hc0[7]*_t12*_t2*_t4;
  const double _t1186 = _hc0[6]*_t240;
  const double _t1187 = _t1186 + _t999;
  const double _t1188 = _t1024 + _t105*(-_t1025 - _t1026*_t240);
  const double _t1189 = _hc0[3]*_t240 + _t1001;
  const double _t1190 = _t105*(-_t1029 - 0.1e1 / 0.6e1*_t1186);
  const double _t1192 = _t111*_t1191;
  const double _t1213 = -_t1021*_t543 - _t1030*_t1194 - _t1031*_t242 - _t1032*(-0.2e1*_t554 - 0.2e1*_t559) - _t1033*_t561 - _t1048*_t1195 - _t1184*_t341 - _t1192*_t1193 + _t1212*_t134 - _t358*_t545 - _t358*_t548 + _t74*_t75*_t78*(-_hc0[1]*_t1151 - _t109*(_t109*_t1189 + _t1164 + _t1190) + _t12*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t190*_t8 + _t1028*_t1187 + _t1188) + _t2*_t4*_t83*(-0.2e1 / 0.9e1*_t1009 - _t1185) + _t2*_t4*_t83*(-0.2e1 / 0.9e1*_t1169 - _t1185) - _t321*_t338 - _t336*_t540 - _t992);
  const double _t1214 = _t264*_t377;
  const double _t1215 = _t263*_t371;
  const double _t1216 = _t603*_t752;
  const double _t1217 = _t1053*_t583;
  const double _t1218 = _t1056*_t563;
  const double _t1219 = _t386*_t586;
  const double _t1220 = _t386*_t597;
  const double _t1221 = _t600*_t678;
  const double _t1222 = _t1221*_t13;
  const double _t1223 = _t391*_t601;
  const double _t1224 = _t1059*_t1223;
  const double _t1225 = _t166*_t371;
  const double _t1226 = _t157*_t579;
  const double _t1227 = (0.7e1 / 0.36e2)*_t576;
  const double _t1228 = (0.1e1 / 0.6e1)*_t1080;
  const double _t1229 = (0.1e1 / 0.12e2)*_t1079*_t143;
  const double _t1230 = _t13*_t157;
  const double _t1232 = _t1086*_t590;
  const double _t1233 = _t1088*_t256;
  const double _t1234 = (0.1e1 / 0.2e1)*_t254;
  const double _t1235 = _t1073*_t1091;
  const double _t1236 = -0.2e1*_t253 + _t74*_t75*_t78*(-0.2e1*_t241 - _t315);
  const double _t1237 = _t13*_t146*_t563;
  const double _t1239 = _t1238*_t386;
  const double _t1240 = _t380*_t599;
  const double _t1241 = _t147*_t252;
  const double _t1242 = _t1096*_t13*_t386;
  const double _t1243 = _t13*_t420;
  const double _t1244 = _hc1[0]*_t1231;
  const double _t1245 = _t13*_t426;
  const double _t1246 = -0.7e1 / 0.18e2*_hc1[0]*_t13*_t136*_t137*_t145*_t159*_t254*_t78*_t84*_t87*_t90 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t136*_t137*_t145*_t159*_t261*_t74*_t78*_t84*_t90 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t137*_t145*_t152*_t159*_t254*_t74*_t78*_t84*_t90 - 0.7e1 / 0.18e2*_hc1[0]*_t13*_t137*_t145*_t159*_t563*_t78*_t84*_t87*_t90 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t136*_t137*_t145*_t154*_t254*_t43*_t75*_t78*_t87 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t136*_t137*_t145*_t154*_t261*_t43*_t74*_t75*_t78 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t137*_t145*_t152*_t154*_t254*_t43*_t74*_t75*_t78 - 0.1e1 / 0.12e2*_hc1[4]*_t13*_t137*_t145*_t154*_t43*_t563*_t75*_t78*_t87 + _t1051*_t1223*_t13*_t422 + _t1102 + (0.7e1 / 0.9e1)*_t1223*_t1245 + _t1238*_t420*_t579 + (0.7e1 / 0.18e2)*_t1238*_t576 + _t1243*_t393*_t543 + (0.7e1 / 0.18e2)*_t1244*_t586;
  const double _t1247 = _t265*_t612;
  const double _t1249 = 0.2e1*_t255;
  const double _t1250 = -_t1106*_t568 + _t1249;
  const double _t1251 = 0.2e1*_t605;
  const double _t1252 = _t169*_t438;
  const double _t1255 = _t1115*_t169;
  const double _t1256 = _t130*_t443;
  const double _t1257 = 0.2e1*_t175*_t613;
  const double _t1258 = _hc0[1]*_t1160 - _t106*(_hc0[5]*_t321 + _t1162*_t117 + _t1165) - _t1103*_t605 + _t1104*_t1248 + _t1105*_t582 - _t1109*_t1250 - _t1110*_t251 + _t1111*_t605 + _t1112*_t560 + _t1113*_t266 + _t1116*_t266 + _t117*(_t1161*_t117 + _t1163 + _t1164) + _t1212*_t176 + _t1247*_t431 + _t1251*_t439 + _t1252*_t1253 + 0.2e1*_t1254*_t1255 + _t1256*_t1257 + _t172*(-_t1011*_t367*_t567 - _t1012*_t1180 - _t1017*_t1176 - _t1019*_t1166 - _t1020*_t1176 + _t1167*_t332 + _t1167*_t366 - _t1171*_t139 + _t1172*_t1182 + _t1172*_t1216 + _t1172*_t254*_t566 + _t1174*_t367 + _t1177*_t264*_t375 + _t1178*_t566 - _t1213*_t138 - _t1214*_t429 + _t1215*_t429 + _t1225*_t603 - _t255*_t332 - _t255*_t366 + _t429*_t567*_t752 - _t571*(-_t1013*_t254 + _t1067 + _t1217*_t13 - _t1218*_t13 + _t1219*_t13 - _t1220*_t13 - _t1222 + _t1224*_t13 + _t428 + _t686) - _t572*_t603 + _t604*((0.1e1 / 0.6e1)*_hc1[0]*_t1171*_t13*_t136*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t1236*_t13*_t332*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t131*_t132*_t583*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t131*_t152*_t360*_t547*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t132*_t152*_t561*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t132*_t252*_t379*_t78*_t83*_t84*_t88*_t90 + (0.7e1 / 0.18e2)*_hc1[0]*_t13*_t136*_t137*_t145*_t152*_t159*_t74*_t78*_t84*_t90 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t136*_t152*_t254*_t389*_t390*_t74*_t78*_t83*_t84*_t90 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t332*_t78*_t84*_t87*_t90 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t366*_t78*_t84*_t87*_t90 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t152*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t254*_t332*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t254*_t366*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t261*_t332*_t389*_t390*_t74*_t78*_t83*_t84*_t90 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t261*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t74*_t78*_t83*_t84*_t88*_t90*(-_t1203 - _t1211) + (0.1e1 / 0.12e2)*_hc1[4]*_t13*_t136*_t137*_t145*_t152*_t154*_t43*_t74*_t75*_t78 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t137*_t145*_t154*_t332*_t43*_t75*_t78*_t87 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t137*_t145*_t154*_t366*_t43*_t75*_t78*_t87 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t152*_t407*_t43*_t74*_t75*_t78*_t88 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t261*_t407*_t43*_t74*_t75*_t78*_t88 - _t1070*_t1226 - _t1070*_t1227 - _t1070*_t144*_t679 - _t1076*_t420 - _t1082*_t1230 - 0.7e1 / 0.18e2*_t1083 - 0.7e1 / 0.36e2*_t1085*_t1231 - _t1086*_t422*_t424 - 0.35e2 / 0.27e2*_t1089 - _t1090*_t1240 - _t1094*_t1240 - _t1097*_t256*_t596 - _t1171*_t150 - _t1213*_t373 - _t1228*_t147 - _t1229*_t256 - 0.7e1 / 0.36e2*_t1232 - 0.35e2 / 0.54e2*_t1233 - _t1234*_t1235*_t332 - _t1237*_t386*_t398 - _t1239*_t600 - _t1241*_t1242 - _t1246 + (0.1e1 / 0.6e1)*_t13*_t152*_t406*_t74*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_t13*_t261*_t406*_t74*_t78*_t83*_t84*_t88*_t90 - _t254*_t401 - _t259*_t332 - _t259*_t366)) + _t317*_t329 + _t317*_t617 + _t321*_t326 + _t322*_t536 + _t357*_t615 + _t431*_t610 + _t992;
  const double _t1260 = _t1121 + _t1157*_t476*_t532 + _t1259*_t211*_t523 - 0.16e2*_t190*_t197*_t274*_t53*_t55*_t56*na*nb - 0.16e2*_t190*_t198*_t273*_t53*_t55*_t56*na*nb - 0.16e2*_t190*_t198*_t53*_t55*_t56*_t68*na - 0.16e2*_t190*_t274*_t53*_t55*_t56*_t68*nb - 0.16e2*_t190*_t53*_t532*_t55*_t56*_t68*na*nb - 0.8e1*_t197*_t208*_t54*_t58*na - 0.8e1*_t208*_t273*_t54*_t58*nb - 0.8e1*_t208*_t523*_t54*_t58*na*nb - 0.8e1*_t208*_t54*_t58*_t68 + _t446 + _t462 + _t465*_t534 + _t474*_t534 + _t477*_t707 + _t478 + _t700;
  const double _t1273 = 0.2e1*_t517;
  const double _t1275 = _t1137*_t514;
  const double _t1277 = _hc7[2]*_t1276;
  const double _t1278 = 0.2e1*_t1277;
  const double _t1279 = _t1168 + 0.2e1*_t537 + 0.2e1*_t606 + 0.2e1*_t607 + 0.2e1*_t609 + 0.2e1*_t611 + 0.2e1*_t614 + 0.2e1*_t616 + 0.2e1*_t621 + 0.2e1*_t622 + 0.2e1*_t624 + 0.2e1*_t638 + 0.2e1*_t640;
  const double _t1280 = _t524*na;
  const double _t1281 = _t211*_t698;
  const double _t1282 = _t273*_t275;
  const double _t1284 = _t476*_t704;
  const double _t1285 = _hc0[2]*_t641 + _t1161*_t247 + _t1163 + _t998;
  const double _t1286 = _hc0[1]*_t191;
  const double _t1287 = _hc0[1]*_t995;
  const double _t1288 = (0.1e1 / 0.4e1)*_t566;
  const double _t1289 = _t1016*_t1176;
  const double _t1290 = _t1183 + _t649;
  const double _t1291 = -_t1022 - 0.4e1 / 0.9e1*_t1169;
  const double _t1292 = (0.1e1 / 0.6e1)*_t1187*_t240 + _t1188 + _t324*_t646;
  const double _t1293 = _hc0[2]*_t646 + _t1189*_t240 + _t1190 + _t998;
  const double _t1294 = _t1191*_t242;
  const double _t1296 = _t1047*_t1195;
  const double _t1309 = -_t1030*_t662 - _t1032*_t1295 - _t1184*_t543 - _t1192*_t252 - _t1193*_t1294 - _t1194*_t548 - _t1290*_t341 - _t1296*_t131*_t547 + _t1308*_t134 - _t561*_t650 + _t74*_t75*_t78*(_t105*_t1292 - _t109*_t1293 - _t1152*_t540 + _t1286 + _t1287 + _t1291*_t316 + _t991);
  const double _t1310 = -_t687;
  const double _t1312 = _t261*_t543*_t88;
  const double _t1313 = _t146*_t645;
  const double _t1314 = _t398*_t596;
  const double _t1315 = _t146*_t665;
  const double _t1316 = _t1248*_t435;
  const double _t1317 = _t175*_t728;
  const double _t1318 = _t266*_t438;
  const double _t1320 = _t1108*_t1250;
  const double _t1321 = _t251*_t443;
  const double _t1322 = _t1004*_t617 - _t106*(_hc0[5]*_t641 + _t1162*_t247 + _t1165) + _t992;
  const double _t1323 = _t1103*_t688 + _t1105*_t669 + 0.2e1*_t1115*_t260*_t608 + _t1152*_t536 + _t117*_t1285 + _t1247*_t1251 + _t1252*_t661 + _t1253*_t1318 + _t1253*_t615 + _t1254*_t1316 + _t1255*_t1319 + _t1257*_t1321 - _t1286 - _t1287 - _t130*_t1317 + _t1308*_t176 + _t1320*_t613 + _t1322 + _t172*(-_t1011*_t570*_t666 - 0.1e1 / 0.16e2*_t1012*_t668 - _t1166*_t1180 + _t1172*_t254*_t569 + _t1173*_t167*_t666 - _t1174*_t1176*_t167 + _t1177*_t167*_t668 + _t1178*_t569 - _t1179*_t376*_t603 + _t1181*_t1289 + _t1182*_t1234 + _t1216*_t1234 - _t1249*_t563 + _t1288*_t645 + _t1288*_t665 - _t1309*_t138 + _t1310*_t572 - _t139*_t645 - _t139*_t665 + (0.1e1 / 0.2e1)*_t263*_t376*_t603 + _t570*_t687*_t752 - _t571*_t687 + _t604*((0.1e1 / 0.6e1)*_hc1[0]*_t1236*_t13*_t136*_t254*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t132*_t152*_t662*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t132*_t252*_t583*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t136*_t254*_t261*_t389*_t390*_t74*_t78*_t83*_t84*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t136*_t389*_t390*_t645*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t136*_t389*_t390*_t665*_t78*_t83*_t84*_t87*_t90 + (0.7e1 / 0.18e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t254*_t261*_t74*_t78*_t84*_t90 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t645*_t78*_t84*_t87*_t90 + (0.7e1 / 0.36e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t665*_t78*_t84*_t87*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t152*_t252*_t360*_t547*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t152*_t389*_t390*_t645*_t74*_t78*_t83*_t84*_t90 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t152*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t254*_t389*_t390*_t563*_t78*_t83*_t84*_t87*_t90 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t261*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t74*_t78*_t83*_t84*_t88*_t90*(-_t1302 - _t1307) + (0.1e1 / 0.12e2)*_hc1[4]*_t13*_t137*_t145*_t154*_t254*_t261*_t43*_t74*_t75*_t78 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t137*_t145*_t154*_t43*_t645*_t75*_t78*_t87 + (0.1e1 / 0.24e2)*_hc1[4]*_t13*_t137*_t145*_t154*_t43*_t665*_t75*_t78*_t87 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t152*_t407*_t43*_t74*_t75*_t78*_t88 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t261*_t407*_t43*_t74*_t75*_t78*_t88 - 0.7e1 / 0.36e2*_t1087 - 0.35e2 / 0.54e2*_t1089 - _t1172*_t1235*_t645 - _t1175*_t563 - _t1222*_t254 - _t1226*_t1311 - _t1227*_t1311 - _t1228*_t256 - _t1229*_t147 - _t1230*_t1312 - 0.7e1 / 0.18e2*_t1232 - 0.35e2 / 0.27e2*_t1233 - _t1237*_t380*_t678 - _t1239*_t679 - _t1241*_t394*_t599 - _t1242*_t252*_t256 - _t1243*_t422*_t674 - _t1244*_t574*_t676 - 0.7e1 / 0.18e2*_t1245*_t674 - _t1246 + (0.1e1 / 0.12e2)*_t13*_t152*_t406*_t74*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_t13*_t261*_t406*_t74*_t78*_t83*_t84*_t88*_t90 - _t1309*_t373 - _t1311*_t148*_t380 - _t1313*_t1314 - _t1314*_t1315 - _t150*_t645 - _t150*_t665)) + _t439*_t689 + _t605*_t693;
  const double _t1332 = _hc7[2]*_t725;
  const double _t1333 = _t1137*_t725;
  const double _t1334 = -_t617*_t936 + _t935;
  const double _t1341 = (_t644 * _t644 * _t644);
  const double _t1342 = -0.4e1*_t252*_t545 - 0.2e1*_t663 - 0.2e1*_t664 + _t74*_t75*_t78*(-_t1170 - 0.2e1*_t647 - 0.2e1*_t648);
  const double _t1343 = _t1173*_t668;
  const double _t1353 = -0.3e1*_t1290*_t543 - 0.3e1*_t1294*_t252 - _t1295*_t252*_t362 - _t1296*_t252*_t547 + _t134*_t1352 - 0.3e1*_t545*_t662 - 0.2e1*_t548*_t662 + _t74*_t75*_t78*(-_hc0[1]*_t1337 + _t12*_t1292*_t2*_t4 + _t1291*_t2*_t4*_t83 - _t1293*_t240 - 0.2e1*_t540*_t646 - _t992);
  const double _t1354 = (0.7e1 / 0.9e1)*_t681;
  const double _t1355 = _t1051*_t580;
  const double _t1356 = _t1053*_t670;
  const double _t1357 = _t1056*_t645;
  const double _t1358 = _t1056*_t665;
  const double _t1359 = _t1059*_t674;
  const double _t1360 = _t261*_t386*_t676;
  const double _t1361 = _t1051*_t590;
  const double _t1362 = (0.7e1 / 0.9e1)*_t594;
  const double _t1363 = _hc1[0]*_t261;
  const double _t1364 = _t1058*_t1363*_t679;
  const double _t1365 = _t146*_t567;
  const double _t1366 = _t1092*_t261*_t380;
  const double _t1367 = _t266*_t612;
  const double _t1368 = _hc0[1]*_t1340 + 0.3e1*_t1115*_t1319*_t266 + 0.2e1*_t1247*_t689 + _t1285*_t247 + _t1316*_t1319 - 0.3e1*_t1317*_t251 + 0.3e1*_t1318*_t661 - _t1320*_t696 + _t1322 + _t1352*_t176 + _t1367*_t688 + _t172*((0.1e1 / 0.64e2)*_t1006*_t142*(_t667 * _t667 * _t667)*_t81 - 0.3e1 / 0.4e1*_t1166*_t666 - 0.3e1 / 0.16e2*_t1166*_t668 - _t1176*_t1343 - _t1214*_t687 - _t1214*(_t1067 - _t13*_t1354 - _t13*_t1355 + _t13*_t1356 - _t13*_t1357 - _t13*_t1358 + _t13*_t1359 + _t13*_t1360 + _t13*_t1361 + _t13*_t1362 - _t13*_t1364) - _t1289*_t666 + (0.1e1 / 0.4e1)*_t1310*_t142*_t264*_t368*_t81 - _t1341*_t138 - _t1342*_t255 - _t1343*_t263 - _t1353*_t138 + (0.3e1 / 0.4e1)*_t137*_t141*_t142*_t254*_t687 + (0.3e1 / 0.4e1)*_t137*_t141*_t142*_t264*_t645 + (0.3e1 / 0.4e1)*_t137*_t141*_t142*_t264*_t665 + (0.1e1 / 0.4e1)*_t141*_t142*_t81*((0.1e1 / 0.6e1)*_hc1[0]*_t1236*_t13*_t389*_t390*_t645*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t132*_t252*_t670*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t132*_t261*_t662*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1341*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1342*_t254*_t389*_t390*_t78*_t83*_t84*_t87*_t90 + (0.7e1 / 0.6e1)*_hc1[0]*_t13*_t137*_t145*_t159*_t254*_t261*_t74*_t78*_t84*_t90 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t645*_t78*_t84*_t87*_t90 + (0.7e1 / 0.12e2)*_hc1[0]*_t13*_t137*_t145*_t159*_t665*_t78*_t84*_t87*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t252*_t261*_t360*_t547*_t78*_t83*_t84*_t88*_t90 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t254*_t389*_t390*_t665*_t78*_t83*_t84*_t87*_t90 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t261*_t389*_t390*_t645*_t74*_t78*_t83*_t84*_t90 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t261*_t411*_t74*_t78*_t84*_t88*_t90 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t74*_t78*_t83*_t84*_t88*_t90*(-_t1347 - _t1351) + (0.1e1 / 0.4e1)*_hc1[4]*_t13*_t137*_t145*_t154*_t254*_t261*_t43*_t74*_t75*_t78 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t137*_t145*_t154*_t43*_t645*_t75*_t78*_t87 + (0.1e1 / 0.8e1)*_hc1[4]*_t13*_t137*_t145*_t154*_t43*_t665*_t75*_t78*_t87 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t261*_t407*_t43*_t74*_t75*_t78*_t88 - _t1068*_t1312 - _t1069*_t670 - _t1072*_t1311 - _t1074*_t13*_t1341 - _t1077*_t13*_t422*_t674 - _t1080*_t1365 - _t1084*_t1363*_t676 - _t1091*_t1365*_t252*_t261*_t394 - _t1095*_t1311*_t1365 - _t1102 - 0.7e1 / 0.12e2*_t1232 - 0.35e2 / 0.18e2*_t1233 - 0.7e1 / 0.6e1*_t1245*_t674 + (0.1e1 / 0.4e1)*_t13*_t261*_t406*_t74*_t78*_t83*_t84*_t88*_t90 - _t1313*_t1366 - _t1315*_t1366 - _t1341*_t373 - _t1342*_t259 - _t1353*_t373 - _t259*_t665) + (0.1e1 / 0.2e1)*_t142*_t263*_t368*_t687*_t81 - _t255*_t665) + _t251*_t436*_t669 + 0.2e1*_t536*_t641 + 0.3e1*_t610*_t689 + 0.2e1*_t615*_t661;
  const double _t1372 = _t57*_t745;
  const double _t1373 = _t1157*_t198;
  const double _t1374 = _t470*_t57;
  const double _t1375 = _t730*_t735;
  const double _t1377 = _t731*_t734;
  const double _t1378 = (0.1e1 / 0.48e2)*_t754;
  const double _t1379 = _t1006*_t760;
  const double _t1380 = _t1379*_t367;
  const double _t1381 = _t1379*_t375;
  const double _t1382 = _t1172*_t752;
  const double _t1383 = _t1012*_t753;
  const double _t1384 = _t1383*_t167;
  const double _t1385 = _t407*_t409;
  const double _t1386 = (0.7e1 / 0.36e2)*_t1385 + _t413 + _t93*((0.1e1 / 0.54e2)*_hc1[4]*_t316 + (0.1e1 / 0.432e3)*_hc1[7]*_t404);
  const double _t1387 = -_t418 - _t421 + _t423 + _t427;
  const double _t1388 = _t429*_t760;
  const double _t1389 = 0.2e1*_t439;
  const double _t1390 = _t357*_t764;
  const double _t1391 = _t1256*_t169;
  const double _t1392 = (0.1e1 / 0.24e2)*_t296;
  const double _t1393 = _t431*_t819;
  const double _t1394 = _t1107*_t444;
  const double _t1395 = (0.1e1 / 0.24e2)*_t766;
  const double _t1396 = _t764*_t877;
  const double _t1397 = _t1396*_t434;
  const double _t1398 = -_t1103*_t762 + _t1111*_t762 + _t1389*_t762 + (0.1e1 / 0.48e2)*_t1390 - _t1391*_t1392 - 0.1e1 / 0.48e2*_t1393 + _t1394*_t1395 + (0.1e1 / 0.48e2)*_t1397 + _t172*(_t1225*_t758 + _t1378*_t332 + _t1378*_t366 + (0.3e1 / 0.64e2)*_t1380 + (0.3e1 / 0.256e3)*_t1381 + _t1382*_t758 - 0.5e1 / 0.96e2*_t1384 - _t1388*_t759 - _t571*_t795 + _t572*_t757 + _t604*(_t1386 + _t1387 + _t383 - _t384 - _t385 + _t392 + _t397 - _t400));
  const double _t1399 = _t732*_t741;
  const double _t1400 = _t154*_t737;
  const double _t1401 = _hc5[6]*_t1400;
  const double _t1402 = _t15*_t742;
  const double _t1403 = _hc5[8]*_t1402;
  const double _t1404 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1405 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1407 = -0.12e2*_hc5[1]*_hc8[1]*_t299*_t58*_t68*_t869*na*nb + _t1406*_t58*_t745 - 0.4e1*_t54*_t58*_t68*na*nb*(-_t106*(-_hc5[5]*_t1399 - 0.2e1 / 0.3e1*_t1401 - 0.1e1 / 0.12e2*_t1403) - _t1399*_t481 + (0.1e1 / 0.9e1)*_t154*_t743 - _t479*(-_hc5[2]*_t1399 - _t1400*_t1404 - _t1402*_t1405) + (0.14e2 / 0.9e1)*_t734 + (0.14e2 / 0.9e1)*_t895);
  const double _t1408 = _t58*_t746;
  const double _t1409 = _t1408*_t197;
  const double _t1410 = -0.8e1*_hc5[1]*_hc8[1]*_t198*_t299*_t411*_t55*_t56*_t68*na*nb + _t1409*_t525 + _t463*_t787;
  const double _t1416 = 0.2e1*_t777;
  const double _t1417 = _hc7[1]*_t490;
  const double _t1418 = _hc7[2]*_t215;
  const double _t1419 = _t1418*_t236;
  const double _t1420 = _t512*_t515;
  const double _t1421 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*nb + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t459*_t58*na*nb - _t1372*_t1373 - _t1374*_t1375 - _t1376*_t1377 - _t1398 - _t1407 - _t1410 + 0.8e1*_t197*_t54*_t58*_t745*na*nb + 0.8e1*_t54*_t58*_t68*_t745*nb - _t735*_t782) + _t1138*_t300 + _t1140*_t300 + _t1273*_t770 - _t1275*_t779 + _t1398 + _t1416*_t775 - _t1417*_t779 - _t1419*_t807 - _t1420*_t779 + _t237*(-_t1125*_t1415 - _t1412 - _t1413 - 0.5e1 / 0.18e2*_t1414) + _t639*_t805) + 0.2e1*_t763 + 0.2e1*_t771 + 0.2e1*_t772 + 0.2e1*_t776 + _t799 + _t808;
  const double _t1422 = _t144*_t295;
  const double _t1423 = _t142*_t171;
  const double _t1424 = _t130*_t1423;
  const double _t1426 = _t142*_t1422;
  const double _t1427 = _t1426*_t72;
  const double _t1428 = _t1408*_t445;
  const double _t1429 = _t57*_t785;
  const double _t1430 = (0.1e1 / 0.24e2)*_t754;
  const double _t1431 = (0.7e1 / 0.9e1)*_t162 + (0.1e1 / 0.6e1)*_t790;
  const double _t1432 = _t1066 + (0.7e1 / 0.18e2)*_t1385 + _t93*(_hc1[4]*_t1023 + _hc1[7]*_t1099);
  const double _t1433 = -_t1103*_t797 + _t1111*_t797 + _t1389*_t797 + (0.1e1 / 0.24e2)*_t1390 - _t1391*_t1426 - 0.1e1 / 0.24e2*_t1393 + _t1394*_t1427 + (0.1e1 / 0.24e2)*_t1397 + _t172*(_t1225*_t795 + (0.3e1 / 0.32e2)*_t1380 + (0.3e1 / 0.128e3)*_t1381 + _t1382*_t795 - 0.5e1 / 0.48e2*_t1384 - _t1388*_t796 + _t1430*_t332 + _t1430*_t366 - _t571*((0.1e1 / 0.3e1)*_hc1[0]*_t152*_t74*_t78*_t83*_t84*_t88*_t90 - _t1059*_t147 - _t1431) + _t572*_t794 + _t604*(-_t1050 - _t1052 + _t1054 - _t1055 - _t1057 + _t1061 + _t1062 + _t1063 + _t1064 - _t1065 + _t1432));
  const double _t1434 = _t207*_t732;
  const double _t1435 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1436 = -0.24e2*_hc5[1]*_hc8[1]*_t299*_t58*_t68*_t869*na*nb + _t1406*_t58*_t785 - 0.4e1*_t54*_t58*_t68*na*nb*(-_t106*(-_hc5[5]*_t1434 - 0.4e1 / 0.3e1*_t1401 - 0.1e1 / 0.6e1*_t1403) - _t1434*_t481 + _t154*_t742*_t982 - _t479*(-_hc5[2]*_t1434 - _t1120*_t1400 - _t1402*_t1435) + _t482*_t733 + (0.28e2 / 0.9e1)*_t895);
  const double _t1440 = _t1408*_t747;
  const double _t1441 = _t1372*_t204;
  const double _t1444 = _t734*_t810;
  const double _t1445 = _t532*_t57;
  const double _t1446 = _t567*_t752;
  const double _t1447 = _t570*_t752;
  const double _t1448 = _t1166*_t753;
  const double _t1449 = _t1448*_t167;
  const double _t1450 = _t1383*_t264;
  const double _t1451 = _t1006*_t264*_t761;
  const double _t1452 = _t1181*_t1379;
  const double _t1453 = _t603*_t760;
  const double _t1454 = -_t816;
  const double _t1455 = _t560*_t764;
  const double _t1456 = (0.1e1 / 0.48e2)*_t296;
  const double _t1457 = _t443*_t608;
  const double _t1458 = _t1321*_t169;
  const double _t1459 = _t605*_t819;
  const double _t1460 = _t1107*_t613;
  const double _t1461 = _t1254*_t1396;
  const double _t1462 = _t1103*_t1454 + _t1247*_t762 - _t1395*_t1460 + (0.1e1 / 0.48e2)*_t1455 - _t1456*_t1457 - _t1456*_t1458 - 0.1e1 / 0.48e2*_t1459 + (0.1e1 / 0.48e2)*_t1461 + _t172*(-_t1214*_t758 + _t1215*_t758 + _t1378*_t563 + _t1378*_t601 + _t1446*_t758 + _t1447*_t814 - 0.5e1 / 0.192e3*_t1449 - 0.5e1 / 0.192e3*_t1450 + (0.3e1 / 0.256e3)*_t1451 - 0.3e1 / 0.64e2*_t1452 - _t1453*_t759 - _t571*_t814 + _t572*_t813 + _t604*(_t1386 - _t144*_t597 - _t149*_t254 - _t573 - _t577 - _t578 - _t581 + _t584 - _t585 + _t587 + _t589 + _t591 + _t593 + _t595 - _t598*_t600 + _t602)) + _t439*_t816 + _t610*_t762;
  const double _t1463 = _hc7[1]*_t637;
  const double _t1465 = _hc7[2]*_t300;
  const double _t1466 = _hc7[1]*_t620;
  const double _t1467 = _hc7[2]*_t276;
  const double _t1468 = _t1467*_t236;
  const double _t1469 = _t1418*_t287;
  const double _t1470 = _t515*_t637;
  const double _t1471 = _t1137*_t1276;
  const double _t1472 = _t1*(_hc7[0]*(0.2e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*na + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*nb + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t523*_t58*na*nb + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68 + 0.4e1*_hc5[1]*_hc8[1]*_t198*_t299*_t411*_t55*_t56*_t68*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t274*_t299*_t411*_t55*_t56*_t68*na*nb - _t1338*_t1440 - _t1375*_t1445 - _t1377*_t1442 - _t1407 - _t1440*_t986 - _t1441*_t198 - _t1441*_t274 - _t1443*_t1444 - _t1462 - _t17*_t736 + 0.4e1*_t197*_t54*_t58*_t745*na*nb + 0.4e1*_t273*_t54*_t58*_t745*na*nb - _t31*_t811 + 0.4e1*_t54*_t58*_t68*_t745*na + 0.4e1*_t54*_t58*_t68*_t745*nb - _t747*_t787 - _t787*_t971) + _t1276*_t1465 + _t1462 + _t1463*_t300 - _t1466*_t779 - _t1468*_t779 - _t1469*_t779 - _t1470*_t779 - _t1471*_t779 + _t237*(-_t1263*_t1415 - _t1412 - 0.5e1 / 0.18e2*_t1464 + (0.20e2 / 0.27e2)*_t154*_t230*_t231*_t46*_t47 + (0.20e2 / 0.27e2)*_t154*_t231*_t285*_t46*_t47) + _t517*_t822 + _t623*_t770 + _t639*_t826 + _t775*_t828 + _t775*_t830 + _t777*_t826) + _t780 + _t831;
  const double _t1473 = _t1429*_t204;
  const double _t1475 = _t1408*_t273;
  const double _t1476 = -0.8e1*_hc5[1]*_hc8[1]*_t274*_t299*_t411*_t55*_t56*_t68*na*nb + _t1475*_t525 + _t209*_t787;
  const double _t1477 = -_t682 - _t683 + _t684 + _t685;
  const double _t1478 = -_t837;
  const double _t1479 = _t1103*_t1478 + _t1247*_t797 - _t1392*_t1457 - _t1392*_t1458 - _t1427*_t1460 + (0.1e1 / 0.24e2)*_t1455 - 0.1e1 / 0.24e2*_t1459 + (0.1e1 / 0.24e2)*_t1461 + _t172*(-_t1214*_t795 + _t1215*_t795 + _t1430*_t563 + _t1430*_t601 + _t1446*_t795 + _t1447*_t836 - 0.5e1 / 0.96e2*_t1449 - 0.5e1 / 0.96e2*_t1450 + (0.3e1 / 0.128e3)*_t1451 - 0.3e1 / 0.32e2*_t1452 - _t1453*_t796 - _t571*_t836 + _t572*_t835 + _t604*(_t1217 - _t1218 + _t1219 - _t1220 - _t1221 + _t1224 + _t1387 + _t1432 + _t1477 - _t254*_t789)) + _t439*_t837 + _t610*_t797;
  const double _t1481 = _t1157*_t274;
  const double _t1482 = _t57*_t704;
  const double _t1483 = _t1379*_t666;
  const double _t1484 = _t1379*_t668;
  const double _t1485 = _t1234*_t752;
  const double _t1486 = _t1448*_t264;
  const double _t1487 = _t264*_t371;
  const double _t1488 = _t687*_t760;
  const double _t1489 = _t661*_t764;
  const double _t1490 = _t1321*_t266;
  const double _t1491 = _t689*_t819;
  const double _t1492 = _t1107*_t696;
  const double _t1493 = _t1319*_t1396;
  const double _t1494 = _t1247*_t816 + _t1367*_t1454 - _t1392*_t1490 + _t1395*_t1492 + (0.1e1 / 0.48e2)*_t1489 - 0.1e1 / 0.48e2*_t1491 + (0.1e1 / 0.48e2)*_t1493 + _t172*(-_t1214*_t836 + _t1215*_t814 + _t1378*_t645 + _t1378*_t665 + (0.3e1 / 0.64e2)*_t1483 + (0.3e1 / 0.256e3)*_t1484 + _t1485*_t814 - 0.5e1 / 0.96e2*_t1486 + _t1487*_t813 - _t1488*_t759 + _t604*(_t1386 + _t1477 + _t671 - _t672 - _t673 + _t675 + _t677 - _t680)) + _t693*_t816;
  const double _t1495 = _hc7[1]*_t723;
  const double _t1497 = 0.2e1*_t828;
  const double _t1498 = _hc7[1]*_t709;
  const double _t1499 = _t1467*_t287;
  const double _t1500 = _t515*_t723;
  const double _t1501 = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*na + 0.2e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t698*na*nb - _t1372*_t1481 - _t1375*_t1482 - _t1407 - _t1444*_t1474 - _t1476 - _t1494 + 0.8e1*_t273*_t54*_t58*_t745*na*nb + 0.8e1*_t54*_t58*_t68*_t745*na - _t811*_t971) + _t1332*_t300 - _t1333*_t779 + _t1494 + _t1495*_t300 + _t1497*_t826 - _t1498*_t779 - _t1499*_t807 - _t1500*_t779 + _t237*(-_t1326*_t1415 - _t1412 - _t1480 - 0.5e1 / 0.18e2*_t1496) + _t727*_t822 + _t830*_t844) + 0.2e1*_t817 + 0.2e1*_t823 + 0.2e1*_t824 + 0.2e1*_t827 + _t839 + _t846;
  const double _t1502 = _t1423*_t251;
  const double _t1503 = _t1427*_t443;
  const double _t1504 = _t1247*_t837 + _t1367*_t1478 - _t1426*_t1490 + _t1427*_t1492 + (0.1e1 / 0.24e2)*_t1489 - 0.1e1 / 0.24e2*_t1491 + (0.1e1 / 0.24e2)*_t1493 + _t172*(-_t1214*((0.1e1 / 0.3e1)*_hc1[0]*_t261*_t74*_t78*_t83*_t84*_t88*_t90 - _t1059*_t256 - _t1431) + _t1215*_t836 + _t1430*_t645 + _t1430*_t665 + (0.3e1 / 0.32e2)*_t1483 + (0.3e1 / 0.128e3)*_t1484 + _t1485*_t836 - 0.5e1 / 0.48e2*_t1486 + _t1487*_t835 - _t1488*_t796 + _t604*(-_t1354 - _t1355 + _t1356 - _t1357 - _t1358 + _t1359 + _t1360 + _t1361 + _t1362 - _t1364 + _t1432)) + _t693*_t837;
  const double _t1507 = _t1505*_t777;
  const double _t1522 = _t1505*_t828;
  const double _t1528 = _t132*_t145*_t1526*_t1527*_t879;
  const double _t1529 = _t1012*_t1528;
  const double _t1530 = _t760*_t796;
  const double _t1531 = _t1530*_t758;
  const double _t1532 = _t172*((0.15e2 / 0.1024e4)*_t1006*_t132*_t142*_t1526*_t1527*_t167*_t407*_t46*_t878*_t88 - 0.5e1 / 0.768e3*_t1529 - _t1531);
  const double _t1533 = _t203*_t58;
  const double _t1534 = _t1533*_t197;
  const double _t1535 = (0.1e1 / 0.24e2)*_t819;
  const double _t1536 = _t1535*_t762;
  const double _t1538 = _t731*_t892;
  const double _t1539 = _t369*_t564;
  const double _t1540 = (0.1e1 / 0.384e3)*_t139 - 0.1e1 / 0.1536e4*_t1539;
  const double _t1541 = _t1107*_t875*_t882;
  const double _t1543 = _t87*_t876*_t881;
  const double _t1544 = _t1537*_t896;
  const double _t1545 = _t142*_t886;
  const double _t1546 = _t1545*_t767;
  const double _t1547 = (0.5e1 / 0.768e3)*_t1546;
  const double _t1548 = _t1424*_t89;
  const double _t1549 = _t1548*_t881;
  const double _t1550 = (0.5e1 / 0.768e3)*_t1549;
  const double _t1551 = _t738*_t894;
  const double _t1552 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1553 = _hc5[3]*_t1552;
  const double _t1555 = _t60*_t737*_t894;
  const double _t1556 = _t1533*_t202;
  const double _t1557 = _t17*_t905;
  const double _t1558 = _t1100*_t1551;
  const double _t1559 = _t411*_t891;
  const double _t1560 = _t1556*((0.1e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t83*_t890 + (0.1e1 / 0.24e2)*_hc5[5]*_hc8[1]*_t15*_t2*_t4*_t890 - 0.1e1 / 0.24e2*_hc5[6]*_t1555*_t5 - _t1551*_t217 - 0.1e1 / 0.3e1*_t1553*_t1554) - _t1557*_t1558 + _t1557*_t1559;
  const double _t1561 = 0.2e1*_t888;
  const double _t1564 = _t1137*_t236;
  const double _t1565 = _hc7[1]*_t807;
  const double _t1566 = _t1465*_t807;
  const double _t1567 = _t515*_t807;
  const double _t1568 = -_t1536 - _t1565*_t770 - _t1566*_t236 - _t1567*_t775;
  const double _t1569 = _t1*(_hc7[0]*(-_t1532 - _t1534*_t892 + _t1534*_t896 + _t1536 + _t1537*_t1538 + _t1540*_t1541 + _t1542*_t1543 - _t1544*_t731 - _t1547 + _t1550 + _t1560 - _t906 + _t907) + _t1418*_t1563 + _t1532 - _t1540*_t1541 - _t1542*_t1543 + _t1547 - _t1550 + _t1561*_t775 + _t1563*_t1564 + _t1568 + _t517*_t898) + _t899;
  const double _t1570 = _t760*_t795;
  const double _t1571 = _t172*((0.15e2 / 0.512e3)*_t1006*_t132*_t142*_t1526*_t1527*_t167*_t407*_t46*_t878*_t88 - 0.5e1 / 0.384e3*_t1529 - _t1531 - _t1570*_t759);
  const double _t1572 = _t31*_t786;
  const double _t1573 = _t58*_t892;
  const double _t1574 = _t58*_t896;
  const double _t1575 = (0.1e1 / 0.48e2)*_t819;
  const double _t1576 = _t1575*_t797;
  const double _t1577 = (0.1e1 / 0.192e3)*_t139 - 0.1e1 / 0.768e3*_t1539;
  const double _t1580 = _t1579*_t896;
  const double _t1581 = (0.5e1 / 0.384e3)*_t1546;
  const double _t1582 = (0.5e1 / 0.384e3)*_t1549;
  const double _t1583 = _t1552*_t1554;
  const double _t1584 = _t1555*_t5;
  const double _t1585 = _t1556*((0.2e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t83*_t890 + (0.1e1 / 0.12e2)*_hc5[5]*_hc8[1]*_t15*_t2*_t4*_t890 - _t1404*_t1583 - _t1405*_t1584 - _t740*_t894) - _t1558*_t750 + _t1559*_t750;
  const double _t1586 = _hc7[1]*_t801;
  const double _t1587 = _t1418*_t1562;
  const double _t1588 = _hc7[2]*_t304;
  const double _t1589 = _t1588*_t236;
  const double _t1590 = _t515*_t805;
  const double _t1591 = _t1562*_t1564;
  const double _t1592 = _t1*(_hc7[0]*(-_t1443*_t1573 + _t1443*_t1574 + _t1536 + _t1538*_t1579 + _t1541*_t1577 + _t1543*_t1578 - _t1571 - _t1572*_t892 + _t1572*_t896 + _t1576 - _t1580*_t731 - _t1581 + _t1582 + _t1585) - _t1541*_t1577 - _t1543*_t1578 + _t1568 + _t1571 - _t1576 + _t1581 - _t1582 - _t1586*_t779 + (0.25e2 / 0.162e3)*_t1587 - _t1589*_t779 - _t1590*_t779 + (0.25e2 / 0.162e3)*_t1591 + _t517*_t908 + _t775*_t903 + _t805*_t888) + _t909;
  const double _t1594 = _t759*_t880;
  const double _t1595 = _t1548*_t1594;
  const double _t1596 = 0.2e1*_t903;
  const double _t1597 = (0.1e1 / 0.96e2)*_t139 - 0.1e1 / 0.384e3*_t1539;
  const double _t1598 = _t142*_t1594*_t877*_t88;
  const double _t1599 = _t1598*_t767;
  const double _t1600 = (0.5e1 / 0.48e2)*_t368;
  const double _t1601 = _t172*((0.15e2 / 0.256e3)*_t1006*_t132*_t142*_t1526*_t1527*_t167*_t407*_t46*_t878*_t88 - 0.5e1 / 0.192e3*_t1529 - _t1570*_t1600);
  const double _t1602 = _t1503*_t797;
  const double _t1603 = _t747*_t786;
  const double _t1604 = _t748*_t782;
  const double _t1605 = _t525*_t786;
  const double _t1606 = _t1556*((0.4e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t83*_t890 + (0.1e1 / 0.6e1)*_hc5[5]*_hc8[1]*_t15*_t2*_t4*_t890 - _t1120*_t1583 - _t1435*_t1584 - _t784*_t894) - _t1558*_t1605 + _t1559*_t1605;
  const double _t1607 = _t1166*_t1528;
  const double _t1608 = _t1530*_t814;
  const double _t1609 = _t172*((0.15e2 / 0.1024e4)*_t1006*_t132*_t142*_t1526*_t1527*_t264*_t407*_t46*_t878*_t88 - 0.5e1 / 0.768e3*_t1607 - _t1608);
  const double _t1610 = _t1533*_t273;
  const double _t1611 = _t1535*_t816;
  const double _t1612 = _t810*_t892;
  const double _t1613 = _t369*_t568;
  const double _t1614 = -0.1e1 / 0.1536e4*_t1613 + (0.1e1 / 0.384e3)*_t255;
  const double _t1616 = _t266*_t443;
  const double _t1617 = _t1545*_t1616;
  const double _t1618 = (0.5e1 / 0.768e3)*_t1617;
  const double _t1619 = _t1502*_t89;
  const double _t1620 = _t1619*_t881;
  const double _t1621 = (0.5e1 / 0.768e3)*_t1620;
  const double _t1622 = _t1137*_t287;
  const double _t1623 = -_t1565*_t822 - _t1566*_t287 - _t1567*_t826 - _t1611;
  const double _t1624 = _t1*(_hc7[0]*(_t1537*_t1612 + _t1541*_t1614 + _t1543*_t1615 - _t1544*_t810 + _t1560 - _t1609 - _t1610*_t892 + _t1610*_t896 + _t1611 - _t1618 + _t1621 - _t893 + _t897) + _t1467*_t1563 - _t1541*_t1614 - _t1543*_t1615 + _t1561*_t826 + _t1563*_t1622 + _t1609 + _t1618 - _t1621 + _t1623 + _t623*_t898) + _t899;
  const double _t1625 = _t760*_t836;
  const double _t1626 = _t172*((0.15e2 / 0.512e3)*_t1006*_t132*_t142*_t1526*_t1527*_t264*_t407*_t46*_t878*_t88 - 0.5e1 / 0.384e3*_t1607 - _t1608 - _t1625*_t759);
  const double _t1627 = _t17*_t786;
  const double _t1628 = _t1575*_t837;
  const double _t1629 = -0.1e1 / 0.768e3*_t1613 + (0.1e1 / 0.192e3)*_t255;
  const double _t1631 = (0.5e1 / 0.384e3)*_t1617;
  const double _t1632 = (0.5e1 / 0.384e3)*_t1620;
  const double _t1633 = _hc7[1]*_t841;
  const double _t1634 = _t1467*_t1562;
  const double _t1635 = _t1588*_t287;
  const double _t1636 = _t515*_t844;
  const double _t1637 = _t1562*_t1622;
  const double _t1638 = _t1*(_hc7[0]*(-_t1442*_t1573 + _t1442*_t1574 + _t1541*_t1629 + _t1543*_t1630 + _t1579*_t1612 - _t1580*_t810 + _t1585 + _t1611 - _t1626 - _t1627*_t892 + _t1627*_t896 + _t1628 - _t1631 + _t1632) - _t1541*_t1629 - _t1543*_t1630 + _t1623 + _t1626 - _t1628 + _t1631 - _t1632 - _t1633*_t779 + (0.25e2 / 0.162e3)*_t1634 - _t1635*_t779 - _t1636*_t779 + (0.25e2 / 0.162e3)*_t1637 + _t623*_t908 + _t826*_t903 + _t844*_t888) + _t909;
  const double _t1640 = _t1594*_t1619;
  const double _t1641 = -0.1e1 / 0.384e3*_t1613 + (0.1e1 / 0.96e2)*_t255;
  const double _t1642 = _t1598*_t1616;
  const double _t1643 = _t172*((0.15e2 / 0.256e3)*_t1006*_t132*_t142*_t1526*_t1527*_t264*_t407*_t46*_t878*_t88 - _t1600*_t1625 - 0.5e1 / 0.192e3*_t1607);
  const double _t1644 = _t1503*_t837;
  const double _t1645 = _t786*_t971;
  const double _t1646 = _t515*_t775;
  const double _t1647 = _t515*_t779;
  const double _t1648 = _t1564*_t872;
  const double _t1649 = _t1648*_t917;
  const double _t1650 = _t1465*_t236;
  const double _t1651 = _t1418*_t872;
  const double _t1652 = _t1651*_t917;
  const double _t1653 = _hc7[1]*_t770;
  const double _t1654 = _t1*(_t1646*_t309 - _t1647*_t853 - _t1649*_t852 + _t1650*_t309 - _t1652*_t852 + _t1653*_t309 + _t853*_t888) + _t918;
  const double _t1655 = _t1*(_t1646*_t312 - _t1647*_t857 - _t1649*_t856 + _t1650*_t312 - _t1652*_t856 + _t1653*_t312 + _t857*_t888) + _t921;
  const double _t1656 = _t1648*_t923;
  const double _t1657 = _t1651*_t923;
  const double _t1658 = _t515*_t826;
  const double _t1659 = _t1622*_t872;
  const double _t1660 = _t1659*_t917;
  const double _t1661 = _t1465*_t287;
  const double _t1662 = _t1467*_t872;
  const double _t1663 = _t1662*_t917;
  const double _t1664 = _hc7[1]*_t822;
  const double _t1665 = _t1*(-_t1647*_t862 + _t1658*_t309 - _t1660*_t852 + _t1661*_t309 - _t1663*_t852 + _t1664*_t309 + _t862*_t888) + _t918;
  const double _t1666 = _t1*(-_t1647*_t866 + _t1658*_t312 - _t1660*_t856 + _t1661*_t312 - _t1663*_t856 + _t1664*_t312 + _t866*_t888) + _t921;
  const double _t1667 = _t1659*_t923;
  const double _t1668 = _t1662*_t923;
  const double _t1669 = _t515*_t853;
  const double _t1670 = _t515*_t857;
  const double _t1673 = _t1651*_t926;
  const double _t1674 = _t515*_t862;
  const double _t1675 = _t515*_t866;
  const double _t1676 = _t1137*_t499/(M_PI * M_PI * M_PI * M_PI);
  const double _t1677 = _t1676*_t64;
  const double _t1678 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1006*_t1526*_t193*_t74;
  const double _t1679 = _t1107*(_t142 * _t142 * _t142)*_t1678;
  const double _t1680 = (0.1e1 / 0.6144e4)*_t1679;
  const double _t1681 = (0.15e2 / 0.4096e4)*_t96 + 0.15e2 / 0.4096e4;
  const double _t1682 = _t145*_t1678*_t171;
  const double _t1683 = _t1678*_t876*_t88;
  const double _t1684 = (0.5e1 / 0.4096e4)*_t1683;
  const double _t1685 = _t1465*_t1562;
  const double _t1686 = _hc7[1]*_t290;
  const double _t1687 = _t749*nb;
  const double _t1688 = (0.3e1 / 0.2e1)*_t1687;
  const double _t1689 = _hc5[1]*_hc8[1]*_t159/pow(_t13, 0.5e1 / 0.2e1);
  const double _t1690 = _t895/(_t13 * _t13);
  const double _t1691 = _t1553*_t62*_t890;
  const double _t1692 = _t1687*_t1691;
  const double _t1693 = _t1*(_hc7[0]*(-_t1680 - _t1681*_t1682 - _t1684 + _t1688*_t1689 - _t1688*_t1690 + (0.1e1 / 0.2e1)*_t1692) - 0.125e3 / 0.1944e4*_t1677 + _t1680 + _t1681*_t1682 + _t1684 + (0.25e2 / 0.108e3)*_t1685 - 0.5e1 / 0.6e1*_t1686*_t898);
  const double _t1694 = (0.1e1 / 0.3072e4)*_t1679;
  const double _t1695 = (0.15e2 / 0.2048e4)*_t96 + 0.15e2 / 0.2048e4;
  const double _t1696 = (0.5e1 / 0.2048e4)*_t1683;
  const double _t1697 = (0.25e2 / 0.81e2)*_t1685;
  const double _t1698 = 0.3e1*_t1687;
  const double _t1699 = _t1*(_hc7[0]*(-_t1682*_t1695 + _t1689*_t1698 - _t1690*_t1698 + _t1692 - _t1694 - _t1696) + _t1563*_t1588 - _t1565*_t898 - _t1565*_t908 - 0.125e3 / 0.972e3*_t1677 + _t1682*_t1695 + _t1694 + _t1696 + _t1697);
  const double _t1700 = (0.1e1 / 0.1536e4)*_t1679;
  const double _t1701 = (0.15e2 / 0.1024e4)*_t96 + 0.15e2 / 0.1024e4;
  const double _t1702 = (0.5e1 / 0.1024e4)*_t1683;
  const double _t1703 = _t1562*_t1588;
  const double _t1704 = _hc7[1]*_t908;
  const double _t1705 = _hc7[1]*_t913;
  const double _t1706 = _t905*_t966;
  const double _t1707 = _t1*(_hc7[0]*(_t1557*_t1691 - _t1682*_t1701 + _t1689*_t1706 - _t1690*_t1706 - _t1700 - _t1702) - _t1425*_t1704 - 0.125e3 / 0.486e3*_t1677 + _t1682*_t1701 + _t1697 + _t1700 + _t1702 + (0.25e2 / 0.81e2)*_t1703 - _t1705*_t779);
  const double _t1708 = (0.1e1 / 0.768e3)*_t1679;
  const double _t1709 = (0.15e2 / 0.512e3)*_t96 + 0.15e2 / 0.512e3;
  const double _t1710 = (0.5e1 / 0.512e3)*_t1683;
  const double _t1711 = _t1335*_t905;
  const double _t1712 = _t1676*_t852;
  const double _t1715 = _t1465*_t872;
  const double _t1716 = _t1715*_t923;
  const double _t1717 = -_t1716*_t852;
  const double _t1718 = _hc7[1]*_t898;
  const double _t1719 = _t1*(_t1712*_t1714 + _t1717 + _t1718*_t309);
  const double _t1720 = _t1676*_t856;
  const double _t1721 = -_t1716*_t856;
  const double _t1722 = _t1*(_t1714*_t1720 + _t1718*_t312 + _t1721);
  const double _t1724 = _t1588*_t872;
  const double _t1725 = _t1724*_t917;
  const double _t1726 = _t1*(_t1704*_t309 + _t1712*_t1723 + _t1717 - _t1725*_t852);
  const double _t1727 = _t1*(_t1704*_t312 + _t1720*_t1723 + _t1721 - _t1725*_t856);
  const double _t1729 = _t1724*_t852;
  const double _t1732 = _t1676*_t1731;
  const double _t1733 = (0.125e3 / 0.486e3)*_t1732;
  const double _t1734 = _t1*(_t1715*_t928 - _t1733*_t927);
  const double _t1735 = _t1712*_t1731*_t856;
  const double _t1736 = _t1*(_t1672*_t1715 - 0.125e3 / 0.486e3*_t1735);
  const double _t1737 = _t1*(_t1715*_t933 - _t1733*_t932);
  const double _t1738 = (0.125e3 / 0.243e3)*_t1732;
  const double _t1739 = (0.250e3 / 0.243e3)*_t1*_t1676;
  const double d3F_dna3 = _t1*(_hc7[0]*(-_t1117 - _t1121 + 0.48e2*_t190*_t197*_t198*_t53*_t55*_t56*na*nb + 0.48e2*_t190*_t198*_t208*_t55*_t56*_t68*na*nb + 0.48e2*_t190*_t198*_t53*_t55*_t56*_t68*nb + 0.24e2*_t190*_t470*_t53*_t55*_t56*_t68*na*nb + 0.24e2*_t197*_t208*_t54*_t58*nb - _t197*_t471*_t979 + 0.12e2*_t197*_t484*_t54*_t58*na*nb + 0.72e2*_t197*_t53*_t58*_t60*na*nb - _t200*_t978*_t979 + 0.12e2*_t208*_t459*_t54*_t58*na*nb + 0.12e2*_t459*_t53*_t54*_t58*nb - _t460*_t938 - _t471*_t961 + 0.12e2*_t484*_t54*_t58*_t68*nb + 0.4e1*_t53*_t54*_t58*na*nb*(0.30e2*_t181*_t60 + _t941 + _t943 + _t945 + _t947 - _t953) + 0.72e2*_t53*_t58*_t60*_t68*nb - _t68*_t964 - _t938*_t939 - _t955*_t956 - _t957*_t958 - _t962*_t963 - _t964*_t986 - _t976*(_hc2[1]*_t969 + _hc2[3]*(_t117 * _t117 * _t117) + _hc3[1]*(-_t965 - _t970) + _hc3[3]*(_t116 * _t116 * _t116) + _t336*_t530 + _t468*_t531 + _t530*(-_t201 - _t973) + _t531*(_t201 + _t975)) - _t980*_t984 - _t980*_t985 - _t987*_t989) + _t1117 + _t1137*(_t236 * _t236 * _t236) + _t1138*_t1139 + _t1139*_t1140 + _t237*(_t1122*_t1123 + _t1123*_t1125 + _t1124*_t1126*_t497 + _t1135*(-0.3e1*_t224 - 0.3e1*_t228) + (0.20e2 / 0.3e1)*_t234*_t511 + _t286*(-_t1129 - _t1132) + _t503*(-0.2e1*_t494 - 0.2e1*_t496) + _t52*(_t1136 + _t44*(_t1129*_t30 + _t1132*_t42 - 0.5e1*_t219*_t494*ta + (0.40e2 / 0.3e1)*_t224*_t505*ta - 0.440e3 / 0.27e2*_t28*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na))))) + 0.3e1*_t490*_t517 + _t512*_t639 + _t639*(_t1122*_t1126 + _t1125*_t1126 + _t1141*_t511 + (0.80e2 / 0.9e1)*_t492)) + 0.3e1*_t323 + 0.3e1*_t327 - _t329*_t936 + 0.3e1*_t432 + 0.3e1*_t433 + 0.3e1*_t437 + 0.6e1*_t440 + 0.3e1*_t491 + 0.3e1*_t513 + 0.3e1*_t516 + 0.6e1*_t518 + _t519*_t937 + _t935;
  const double d3F_dna2_dnb = _t1*(_hc7[0]*(-_t1142*nb - _t1149*_t198 - _t1150*_t699 - _t1155*_t204 - _t1156*_t200 - _t1157*_t984 - _t1158*_t955 - _t1258 - _t1260 + 0.16e2*_t190*_t197*_t198*_t53*_t55*_t56*na*nb + 0.32e2*_t190*_t198*_t208*_t55*_t56*_t68*na*nb + 0.16e2*_t190*_t198*_t53*_t55*_t56*_t68*nb + 0.16e2*_t190*_t208*_t274*_t55*_t56*_t68*na*nb + 0.8e1*_t190*_t470*_t53*_t55*_t56*_t68*na*nb + 0.8e1*_t197*_t208*_t54*_t58*nb + 0.8e1*_t197*_t484*_t54*_t58*na*nb + 0.8e1*_t197*_t53*_t54*_t58 + 0.48e2*_t197*_t53*_t58*_t60*na*nb - 0.32e2*_t203*_t958 - _t204*_t985 + 0.4e1*_t208*_t459*_t54*_t58*na*nb - _t273*_t471*_t527 + 0.4e1*_t273*_t484*_t54*_t58*na*nb + 0.24e2*_t273*_t53*_t58*_t60*na*nb - _t275*_t527*_t978 + 0.4e1*_t459*_t53*_t54*_t58*na - _t461*nb - _t464*_t528 - _t464*_t529 - _t465*_t477 - _t465*_t533 - _t471*_t526 - _t472*_t963 - _t474*_t477 - _t474*_t533 + 0.4e1*_t484*_t54*_t58*_t68*na + 0.8e1*_t484*_t54*_t58*_t68*nb - _t488 + 0.8e1*_t523*_t53*_t54*_t58*nb - _t525*_t956 + 0.4e1*_t53*_t54*_t58*na*nb*(-_t1143 - _t1144 - _t1145 + _t1146 + _t1148 + 0.12e2*_t181*_t60 + 0.18e2*_t272*_t60) + 0.24e2*_t53*_t58*_t60*_t68*na + 0.48e2*_t53*_t58*_t60*_t68*nb - _t957*_t989 - _t976*(_hc2[1]*_t1151 + _hc2[3]*_t240*_t466 + _hc3[1]*(-_t191 - _t970) + _hc3[3]*_t243*_t469 + _t1152*_t530 - _t1152*_t531 + _t1153*_t468 + _t1154*_t336)) + _t1138*_t276 + _t1140*_t276 + _t1258 + _t1273*_t620 + _t1274*_t777 + _t1275*_t287 + _t1278*_t215 + _t237*(_t1122*_t627 + _t1125*_t627 + _t1135*_t1265 + _t1261*_t1263 + _t1261*_t1264 + _t1266*_t234 + _t286*(-_t1269 - _t1272) + _t497*_t715 + _t498*_t502*_t631 + _t503*(-0.2e1*_t629 - 0.2e1*_t630) + _t511*_t626 + _t52*(_t1136 + _t44*(_t1269*_t30 + _t1272*_t42 - _t279*_t496*tb + _t283*_t506*ta - _t508*_t629*ta))) + _t490*_t623 + _t512*_t830 + _t639*(_t1126*_t1263 + _t1126*_t1264 + _t1141*_t636 + _t1261*_t625 + _t234*_t711)) + _t1279 - _t314*_t617 + _t323 + _t327 + _t330 + _t432 + _t433 + _t437 + _t441 + _t521 + _t935;
  const double d3F_dna_dnb2 = _t1*(_hc7[0]*(-_t1142*na - _t1149*_t274 - 0.32e2*_t1150*nb - _t1155*_t1157 - _t1156*_t275 - _t1158*_t957 - _t1259*_t958 - _t1260 - 0.16e2*_t1280 - _t1281*_t525 - _t1282*_t464 - _t1283*_t200*_t527 - _t1284*_t204 - _t1323 + 0.16e2*_t190*_t198*_t208*_t55*_t56*_t68*na*nb + 0.32e2*_t190*_t208*_t274*_t55*_t56*_t68*na*nb + 0.16e2*_t190*_t273*_t274*_t53*_t55*_t56*na*nb + 0.16e2*_t190*_t274*_t53*_t55*_t56*_t68*na + 0.8e1*_t190*_t53*_t55*_t56*_t68*_t704*na*nb + 0.4e1*_t197*_t484*_t54*_t58*na*nb - _t197*_t527*_t705 + 0.24e2*_t197*_t53*_t58*_t60*na*nb - _t204*_t984 + 0.8e1*_t208*_t273*_t54*_t58*na + 0.4e1*_t208*_t54*_t58*_t698*na*nb + 0.8e1*_t273*_t484*_t54*_t58*na*nb + 0.8e1*_t273*_t53*_t54*_t58 + 0.48e2*_t273*_t53*_t58*_t60*na*nb - _t472*_t528 - _t472*_t529 - _t475*_t533 + 0.8e1*_t484*_t54*_t58*_t68*na + 0.4e1*_t484*_t54*_t58*_t68*nb - _t485*_t487*nb + 0.8e1*_t523*_t53*_t54*_t58*na + 0.4e1*_t53*_t54*_t58*_t698*nb + 0.4e1*_t53*_t54*_t58*na*nb*(_t1143 + _t1144 + _t1145 - _t1146 + _t1148 + _t181*_t994) + 0.48e2*_t53*_t58*_t60*_t68*na + 0.24e2*_t53*_t58*_t60*_t68*nb - _t533*_t707 - _t534*_t707 - _t706*nb - _t708 - _t955*_t989 - _t976*(-_hc2[1]*_t191 - _hc2[1]*_t995 + _hc2[3]*_t109*_t703 + _hc3[1]*_t191 + _hc3[1]*_t995 + _hc3[3]*_t116*_t701 - _t1152*_t1153 + _t1152*_t1154 + _t530*_t646 + _t531*_t702)) + _t1274*_t828 + _t1274*_t830 + _t1278*_t276 + _t1323 + _t1332*_t215 + _t1333*_t236 + _t237*(_t1134*_t1328 + _t1263*_t711 + _t1264*_t711 + _t1266*_t625 + _t1324*_t1325 + _t1325*_t1326 + _t1327*_t503 + _t1329*_t631 + (0.20e2 / 0.9e1)*_t234*_t722 + _t286*(-_t1330 - _t1331) + _t52*(_t1136 + _t44*(_t1330*_t30 + _t1331*_t42 - _t220*_t712*ta + _t228*_t717*tb - _t630*_t719*tb))) + _t517*_t709 + _t620*_t727 + _t639*_t723 + _t723*_t777) + _t1279 + _t1334 + _t642 + _t643 + _t690 + _t691 + _t692 + _t694 + _t729;
  const double d3F_dnb3 = _t1*(_hc7[0]*(-_t1121 - _t1150*_t938 - _t1155*_t980 - _t1158*_t987 - 0.48e2*_t1280 - _t1281*_t955 - _t1282*_t1336 - _t1283*_t275*_t979 - _t1284*_t980 - _t1335*_t54*_t68*_t705 - _t1336*_t534*_t68 - _t1338*_t534*_t962 - _t1368 + 0.48e2*_t190*_t208*_t274*_t55*_t56*_t68*na*nb + 0.48e2*_t190*_t273*_t274*_t53*_t55*_t56*na*nb + 0.48e2*_t190*_t274*_t53*_t55*_t56*_t68*na + 0.24e2*_t190*_t53*_t55*_t56*_t68*_t704*na*nb + 0.24e2*_t208*_t273*_t54*_t58*na + 0.12e2*_t208*_t54*_t58*_t698*na*nb + 0.12e2*_t273*_t484*_t54*_t58*na*nb + 0.72e2*_t273*_t53*_t58*_t60*na*nb - _t273*_t705*_t979 + 0.12e2*_t484*_t54*_t58*_t68*na + 0.12e2*_t53*_t54*_t58*_t698*na + 0.4e1*_t53*_t54*_t58*na*nb*(0.30e2*_t272*_t60 - _t941 - _t943 - _t945 - _t947 - _t953) + 0.72e2*_t53*_t58*_t60*_t68*na - 0.48e2*_t939*na - _t976*(_hc2[1]*_t1337 + _hc2[3]*(_t247 * _t247 * _t247) + _hc3[1]*(_t60*_t967 + _t965) + _hc3[3]*(_t243 * _t243 * _t243) + _t1153*_t702 + _t1153*(-_t201 + _t975) + _t1154*_t646 + _t1154*(_t190*_t972 + _t201))) + _t1137*(_t287 * _t287 * _t287) + 0.3e1*_t1332*_t276 + _t1368 + _t237*(_t1133*_t1328*_t285 + _t1324*_t1369 + _t1326*_t1369 + _t1327*_t285*_t502 + _t1329*_t714 + _t286*(-_t1370 - _t1371) + _t52*(_t1136 + _t44*(_t1370*_t30 + _t1371*_t42 - 0.5e1*_t278*_t713*tb + (0.40e2 / 0.3e1)*_t281*_t716*tb - 0.440e3 / 0.27e2*_t40*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t625*_t722) + 0.3e1*_t623*_t709 + 0.3e1*_t723*_t828 + _t723*_t830 + _t830*(_t1126*_t1324 + _t1126*_t1326 + _t1141*_t722 + (0.80e2 / 0.9e1)*_t284*_t625)) + _t1334 + 0.6e1*_t266*_t610 + 0.6e1*_t276*_t623 + 0.3e1*_t642 + 0.3e1*_t643 + 0.3e1*_t690 + 0.3e1*_t691 + 0.3e1*_t692 + 0.3e1*_t710 + 0.3e1*_t724 + 0.3e1*_t726 + _t728*_t937;
  const double d3F_dna2_dgaa = _t1421;
  const double d3F_dna2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*nb + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t459*_t58*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t198*_t299*_t411*_t55*_t56*_t68*na*nb - _t1259*_t1409 - _t1373*_t1429 - _t1374*_t833 - _t1377*_t197*_t525 - _t1428*nb - _t1433 - _t1436 + 0.8e1*_t197*_t54*_t58*_t785*na*nb - _t463*_t736 + 0.8e1*_t54*_t58*_t68*_t785*nb) + _t1138*_t304 + _t1140*_t304 + _t1273*_t801 - _t1275*_t807 + _t1416*_t805 - _t1417*_t807 - _t1419*_t1425 - _t1420*_t807 + _t1433 + _t237*(-_t1124*_t1438 - 0.5e1 / 0.9e1*_t1414 - _t1437 + (0.80e2 / 0.27e2)*_t154*_t230*_t231*_t46*_t47) + _t639*(-_t1439 - 0.10e2 / 0.9e1*_t774)) + _t1422*_t1424 - _t1425*_t639 - _t1427*_t767 - 0.10e2 / 0.9e1*_t778 + 0.2e1*_t798 + 0.2e1*_t802 + 0.2e1*_t803 + 0.2e1*_t806;
  const double d3F_dna2_dgbb = _t1421;
  const double d3F_dna_dnb_dgaa = _t1472;
  const double d3F_dna_dnb_dgab = _t1*(_hc7[0]*(0.4e1*_hc5[1]*_hc8[1]*_t159*_t197*_t299*_t58*na + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*nb + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t523*_t58*na*nb + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t68 - _t1376*_t1444 - _t1377*_t1474 - _t1410 - _t1436 - _t1445*_t833 - _t1473*_t198 - _t1473*_t274 - _t1476 - _t1479 + 0.4e1*_t197*_t54*_t58*_t785*na*nb + 0.4e1*_t273*_t54*_t58*_t785*na*nb + 0.4e1*_t54*_t58*_t68*_t785*na + 0.4e1*_t54*_t58*_t68*_t785*nb - _t736*_t971 - _t747*_t811) + _t1277*_t304 + _t1463*_t304 - _t1466*_t807 - _t1468*_t807 - _t1469*_t807 - _t1470*_t807 - _t1471*_t807 + _t1479 + _t237*(-_t1262*_t1438 - _t1413 - _t1437 - 0.5e1 / 0.9e1*_t1464 - _t1480) + _t517*_t841 + _t623*_t801 + _t639*_t844 + _t777*_t844 + _t805*_t828 + _t805*_t830) + _t809 + _t847;
  const double d3F_dna_dnb_dgbb = _t1472;
  const double d3F_dnb2_dgaa = _t1501;
  const double d3F_dnb2_dgab = _t1*(_hc7[0]*(0.8e1*_hc5[1]*_hc8[1]*_t159*_t273*_t299*_t58*na + 0.4e1*_hc5[1]*_hc8[1]*_t159*_t299*_t58*_t698*na*nb + 0.16e2*_hc5[1]*_hc8[1]*_t274*_t299*_t411*_t55*_t56*_t68*na*nb - _t1259*_t1475 - _t1428*na - _t1429*_t1481 - _t1436 - _t1444*_t273*_t525 - _t1482*_t833 - _t1504 - _t209*_t811 + 0.8e1*_t273*_t54*_t58*_t785*na*nb + 0.8e1*_t54*_t58*_t68*_t785*na) + _t1332*_t304 - _t1333*_t807 - _t1425*_t1499 + _t1495*_t304 + _t1497*_t844 - _t1498*_t807 - _t1500*_t807 + _t1504 + _t237*(-_t1262*_t15*_t860 - _t1437 - 0.5e1 / 0.9e1*_t1496 + (0.80e2 / 0.27e2)*_t154*_t231*_t285*_t46*_t47) + _t727*_t841 + _t830*(-_t1439 - 0.10e2 / 0.9e1*_t825)) + _t1422*_t1502 - _t1425*_t830 - _t1503*_t266 - 0.10e2 / 0.9e1*_t829 + 0.2e1*_t838 + 0.2e1*_t842 + 0.2e1*_t843 + 0.2e1*_t845;
  const double d3F_dnb2_dgbb = _t1501;
  const double d3F_dna2_dta = _t1*(_t1275*_t309 + _t1416*_t853 + _t1417*_t309 + _t1419*_t1506 + _t1420*_t309 + _t237*(_t1508*_t1510 + _t1509*_t1511 + _t1514*_t852 + _t307*(_t507 - _t509 + _t510)) + _t639*(_t1505*_t848 + _t1508*_t1509)) + _t1506*_t639 + _t1507*_t852 + 0.2e1*_t854;
  const double d3F_dna2_dtb = _t1*(_t1275*_t312 + _t1416*_t857 + _t1417*_t312 + _t1419*_t1515 + _t1420*_t312 + _t237*(_t1508*_t1516*_t849 + _t1511*_t1517 + _t1514*_t856 + _t311*_t496) + _t639*(_t1505*_t1516 + _t1508*_t1517)) + _t1507*_t856 + _t1515*_t639 + 0.2e1*_t858;
  const double d3F_dna_dnb_dta = _t1*(_t1466*_t309 + _t1468*_t309 + _t1469*_t309 + _t1470*_t309 + _t1471*_t309 + _t237*(_t1509*_t1520 + _t1510*_t860 + _t1518*_t851 + _t1519*_t852 + _t307*(-_t632 + _t634)) + _t639*_t862 + _t777*_t862 + _t828*_t853 + _t830*_t853) + _t855 + _t864;
  const double d3F_dna_dnb_dtb = _t1*(_t1466*_t312 + _t1468*_t312 + _t1469*_t312 + _t1470*_t312 + _t1471*_t312 + _t237*(_t1516*_t861 + _t1517*_t1520 + _t1519*_t856 + _t1521*_t850 + _t307*(-_t633 + _t635)) + _t639*_t866 + _t777*_t866 + _t828*_t857 + _t830*_t857) + _t859 + _t868;
  const double d3F_dnb2_dta = _t1*(_t1333*_t309 + _t1497*_t862 + _t1498*_t309 + _t1499*_t1506 + _t1500*_t309 + _t237*(_t1509*_t1524 + _t1518*_t1523*_t849 + _t1525*_t852 + _t308*_t712) + _t830*(_t1505*_t1518 + _t1509*_t1523)) + _t1506*_t830 + _t1522*_t852 + 0.2e1*_t863;
  const double d3F_dnb2_dtb = _t1*(_t1333*_t312 + _t1497*_t866 + _t1498*_t312 + _t1499*_t1515 + _t1500*_t312 + _t237*(_t1517*_t1524 + _t1521*_t1523 + _t1525*_t856 + _t307*(_t718 - _t720 + _t721)) + _t830*(_t1505*_t865 + _t1517*_t1523)) + _t1515*_t830 + _t1522*_t856 + 0.2e1*_t867;
  const double d3F_dna_dgaa2 = _t1569;
  const double d3F_dna_dgaa_dgab = _t1592;
  const double d3F_dna_dgaa_dgbb = _t1569;
  const double d3F_dna_dgab2 = _t1*(_hc7[0]*(-_t1376*_t1573 + _t1376*_t1574 + _t1541*_t1597 + _t1543*_t1593 + _t1595 - _t1599 - _t1601 + _t1602 - _t1603*_t892 + _t1603*_t896 + _t1604*_t892 - _t1604*_t896 + _t1606) - _t1425*_t1586 - _t1425*_t1589 - _t1425*_t1590 - _t1541*_t1597 - _t1543*_t1593 + (0.25e2 / 0.81e2)*_t1587 + (0.25e2 / 0.81e2)*_t1591 - _t1595 + _t1596*_t805 + _t1599 + _t1601 - _t1602 + _t517*_t913) + _t914;
  const double d3F_dna_dgab_dgbb = _t1592;
  const double d3F_dna_dgbb2 = _t1569;
  const double d3F_dnb_dgaa2 = _t1624;
  const double d3F_dnb_dgaa_dgab = _t1638;
  const double d3F_dnb_dgaa_dgbb = _t1624;
  const double d3F_dnb_dgab2 = _t1*(_hc7[0]*(-_t1474*_t1573 + _t1474*_t1574 + _t1541*_t1641 + _t1543*_t1639 + _t1606 + _t1612*_t747*_t748 + _t1640 - _t1642 - _t1643 + _t1644 - _t1645*_t892 + _t1645*_t896 - _t747*_t748*_t810*_t896) - _t1425*_t1633 - _t1425*_t1635 - _t1425*_t1636 - _t1541*_t1641 - _t1543*_t1639 + _t1596*_t844 + (0.25e2 / 0.81e2)*_t1634 + (0.25e2 / 0.81e2)*_t1637 - _t1640 + _t1642 + _t1643 - _t1644 + _t623*_t913) + _t914;
  const double d3F_dnb_dgab_dgbb = _t1638;
  const double d3F_dnb_dgbb2 = _t1624;
  const double d3F_dna_dgaa_dta = _t1654;
  const double d3F_dna_dgaa_dtb = _t1655;
  const double d3F_dna_dgab_dta = _t1*(-_t1567*_t853 + _t1586*_t309 + _t1589*_t309 + _t1590*_t309 - _t1656*_t852 - _t1657*_t852 + _t853*_t903) + _t924;
  const double d3F_dna_dgab_dtb = _t1*(-_t1567*_t857 + _t1586*_t312 + _t1589*_t312 + _t1590*_t312 - _t1656*_t856 - _t1657*_t856 + _t857*_t903) + _t925;
  const double d3F_dna_dgbb_dta = _t1654;
  const double d3F_dna_dgbb_dtb = _t1655;
  const double d3F_dnb_dgaa_dta = _t1665;
  const double d3F_dnb_dgaa_dtb = _t1666;
  const double d3F_dnb_dgab_dta = _t1*(-_t1567*_t862 + _t1633*_t309 + _t1635*_t309 + _t1636*_t309 - _t1667*_t852 - _t1668*_t852 + _t862*_t903) + _t924;
  const double d3F_dnb_dgab_dtb = _t1*(-_t1567*_t866 + _t1633*_t312 + _t1635*_t312 + _t1636*_t312 - _t1667*_t856 - _t1668*_t856 + _t866*_t903) + _t925;
  const double d3F_dnb_dgbb_dta = _t1665;
  const double d3F_dnb_dgbb_dtb = _t1666;
  const double d3F_dna_dta2 = _t1*(_t1506*_t1669 + _t1648*_t928 + _t1651*_t928) + _t929;
  const double d3F_dna_dta_dtb = _t1*(_t1648*_t1672 + _t1669*_t312 + _t1670*_t309 + _t1671*_t1673) + _t931;
  const double d3F_dna_dtb2 = _t1*(_t1515*_t1670 + _t1648*_t933 + _t1673*_t932) + _t934;
  const double d3F_dnb_dta2 = _t1*(_t1506*_t1674 + _t1659*_t928 + _t1662*_t928) + _t929;
  const double d3F_dnb_dta_dtb = _t1*(_t1659*_t1672 + _t1662*_t1672 + _t1674*_t312 + _t1675*_t309) + _t931;
  const double d3F_dnb_dtb2 = _t1*(_t1515*_t1675 + _t1659*_t933 + _t1662*_t933) + _t934;
  const double d3F_dgaa3 = _t1693;
  const double d3F_dgaa2_dgab = _t1699;
  const double d3F_dgaa2_dgbb = _t1693;
  const double d3F_dgaa_dgab2 = _t1707;
  const double d3F_dgaa_dgab_dgbb = _t1699;
  const double d3F_dgaa_dgbb2 = _t1693;
  const double d3F_dgab3 = _t1*(_hc7[0]*(-_t1682*_t1709 + _t1689*_t1711 - _t1690*_t1711 + _t1691*_t750 - _t1708 - _t1710) - 0.125e3 / 0.243e3*_t1677 + _t1682*_t1709 - 0.5e1 / 0.3e1*_t1686*_t913 + (0.25e2 / 0.27e2)*_t1703 + _t1708 + _t1710);
  const double d3F_dgab2_dgbb = _t1707;
  const double d3F_dgab_dgbb2 = _t1699;
  const double d3F_dgbb3 = _t1693;
  const double d3F_dgaa2_dta = _t1719;
  const double d3F_dgaa2_dtb = _t1722;
  const double d3F_dgaa_dgab_dta = _t1726;
  const double d3F_dgaa_dgab_dtb = _t1727;
  const double d3F_dgaa_dgbb_dta = _t1719;
  const double d3F_dgaa_dgbb_dtb = _t1722;
  const double d3F_dgab2_dta = _t1*(_t1705*_t309 + _t1712*_t1728 - _t1729*_t1730);
  const double d3F_dgab2_dtb = _t1*(_t1705*_t312 + _t1720*_t1728 - _t1724*_t1730*_t856);
  const double d3F_dgab_dgbb_dta = _t1726;
  const double d3F_dgab_dgbb_dtb = _t1727;
  const double d3F_dgbb2_dta = _t1719;
  const double d3F_dgbb2_dtb = _t1722;
  const double d3F_dgaa_dta2 = _t1734;
  const double d3F_dgaa_dta_dtb = _t1736;
  const double d3F_dgaa_dtb2 = _t1737;
  const double d3F_dgab_dta2 = _t1*(_t1724*_t928 - _t1738*_t927);
  const double d3F_dgab_dta_dtb = _t1*(_t1729*_t930 - 0.125e3 / 0.243e3*_t1735);
  const double d3F_dgab_dtb2 = _t1*(_t1724*_t933 - _t1738*_t932);
  const double d3F_dgbb_dta2 = _t1734;
  const double d3F_dgbb_dta_dtb = _t1736;
  const double d3F_dgbb_dtb2 = _t1737;
  const double d3F_dta3 = _t1739*(_t28 * _t28 * _t28)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t1739*_t856*_t927;
  const double d3F_dta_dtb2 = _t1739*_t852*_t932;
  const double d3F_dtb3 = _t1739*(_t40 * _t40 * _t40)/pow(nb, 0.5e1);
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