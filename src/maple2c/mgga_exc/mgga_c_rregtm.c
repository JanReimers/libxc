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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t7/POW_1_3(na);
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = (0.1e1 / 0.8e1)*gaa;
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = xc_log1p(0);
  const double _t13 = xc_expm1((0.5e1 / 0.3e1)*_t12);
  const double _t14 = _t13 + 0.1e1;
  const double _t15 = M_CBRT3;
  const double _t16 = (M_PI * M_CBRTPI);
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = 0.2e1*_t13 + 0.2e1;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t15*_t17*_t19;
  const double _t21 = (0.20e2 / 0.9e1)*_t20;
  const double _t22 = (M_PI * M_PI);
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = 0.1e1 - M_LN2;
  const double _t25 = xc_expm1((0.2e1 / 0.3e1)*_t12) + 0.1e1;
  const double _t26 = (_t25 * _t25 * _t25);
  const double _t27 = (0.1e1 / (_t26));
  const double _t28 = (0.1e1 / (_t24));
  const double _t29 = _t22*_t28;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t33 = _t31*_t32;
  const double _t34 = (M_PI * M_PI * M_CBRTPI);
  const double _t35 = (0.1e1 / (_t25 * _t25));
  double _hc0[4];
  gga_s_total(p, _t1*_t2, _hc0);
  double _hc1[10];
  scan_H0(p, _t8, _hc0[0], _hc1);
  double _hc2[4];
  scan_eclda0(p, _t8, _hc2);
  double _hc3[4];
  f_pw_zeta0(p, _t8, _hc3);
  double _hc4[10];
  mbeta(p, _t8, 0, _hc4);
  double _hc5[4];
  rregtm_f2(p, _t21*(-_t10*_t9 + _t11*_t14*ta), _hc5);
  const double _t30 = xc_expm1(-_hc3[0]*_t27*_t29);
  const double _t36 = (0.1e1 / (_t30));
  const double _t37 = _t35*_t36;
  const double _t38 = _t28*_t34*_t37;
  const double _t39 = _t33*_t38;
  const double _t40 = _t39*gaa;
  const double _t41 = (0.1e1 / 0.12e2)*_t40;
  const double _t42 = _hc4[0]*_t41;
  const double _t43 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t42));
  const double _t44 = _t30*_t43;
  const double _t45 = _hc1[0] + _hc2[0];
  const double _t46 = _hc3[0] + _t23*_t24*_t26*xc_log1p(-_t44) - _t45;
  const double _t47 = _hc5[0]*_t46 + _t45;
  const double zk = _t47;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t48 = _t2*_t6;
  const double _t49 = (0.1e1 / 0.6e1)*_t48;
  const double _t50 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t53 = _t27*_t28;
  const double _t60 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = M_CBRT2;
  const double _t62 = _t60*_t61;
  const double _t63 = (0.1e1 / 0.24e2)*_t62;
  const double _t66 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t74 = (M_PI * M_PI * M_PI * M_PI);
  const double _t75 = pow(_t25, -0.5e1);
  const double _t76 = (0.1e1 / (_t24 * _t24));
  const double _t87 = _t23*_t26;
  const double _t88 = _t24*_t87;
  const double _t92 = (0.4e1 / 0.3e1)*_t31;
  const double _t95 = (0.1e1 / 0.3e1)*_t60;
  const double _t96 = _t14*ta;
  const double _t97 = -0.5e1 / 0.3e1*_t9*_t96 + _t95*gaa;
  const double _t98 = (0.1e1 / (_t1));
  const double _t103 = (0.5e1 / 0.18e2)*_t9;
  double _hc6[4];
  gga_s_total(p, 0, _hc6);
  const double _t51 = _t30 + 0.1e1;
  const double _t52 = _t43*_t51;
  const double _t54 = _t52*_t53;
  const double _t55 = _hc3[1]*_t3*_t50*_t54;
  const double _t56 = _t2*_t55;
  const double _t57 = _t42 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t43 + 0.1e1;
  const double _t64 = _hc4[4]*_t29*_t37;
  const double _t65 = _t63*_t64;
  const double _t67 = _hc4[0]*_t32;
  const double _t68 = _t38*_t67;
  const double _t69 = _t66*_t68;
  const double _t70 = (0.7e1 / 0.36e2)*_t69;
  const double _t71 = (0.1e1 / (_t30 * _t30));
  const double _t72 = _t51*_t71;
  const double _t73 = _hc4[0]*_t72;
  const double _t77 = _hc3[1]*_t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t73*_t78;
  const double _t80 = _t63*_t79;
  const double _t81 = _t65*gaa + _t70*gaa + _t80*gaa;
  const double _t82 = -_t81;
  const double _t83 = -0.1e1 / 0.4e1*_t30*_t58*_t59*_t82 + (0.1e1 / 0.6e1)*_t56;
  const double _t84 = -_t83;
  const double _t85 = 0.1e1 - _t44;
  const double _t86 = (0.1e1 / (_t85));
  const double _t89 = _t86*_t88;
  const double _t90 = _hc1[1]*_hc6[1];
  const double _t91 = _t1*_t90;
  const double _t93 = _hc1[4]*_t49 + _hc2[1]*_t49 + _t91*_t92;
  const double _t94 = -_hc3[1]*_t49 + _t84*_t89 + _t93;
  const double _t99 = _t90*_t98;
  const double _t100 = (0.1e1 / 0.2e1)*_t2*_t99;
  const double _t101 = _hc5[1]*_t46;
  const double _t102 = _t101*_t20;
  const double _t104 = (0.1e1 / 0.48e2)*_hc4[0]*_t25*_t31*_t32*_t4*_t58*_t59*_t86 - _t100;
  const double _t105 = _hc5[0]*_t104 + _t100 - _t102*_t103;
  const double _t106 = _t101*_t21;
  const double _t107 = _t106*_t14;
  const double dF_dna = _t47 + na*(_hc5[0]*_t94 + (0.20e2 / 0.9e1)*_hc5[1]*_t15*_t17*_t19*_t46*_t97 - _t93);
  const double dF_dgaa = _t105*na;
  const double dF_dta = _t107/(POW_1_3(na) * POW_1_3(na));
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t108 = (0.1e1 / 0.3e1)*_t48;
  const double _t109 = (0.28e2 / 0.9e1)*_t66;
  const double _t111 = _t31*_t6;
  const double _t112 = (0.2e1 / 0.9e1)*_t111;
  const double _t115 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t116 = _t115/(M_CBRTPI * M_CBRTPI);
  const double _t118 = (0.1e1 / 0.36e2)*_t9;
  const double _t126 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t127 = _t126*gaa;
  const double _t128 = -0.11e2 / 0.9e1*_t127 + (0.40e2 / 0.9e1)*_t14*_t60*ta;
  const double _t129 = (_t97 * _t97);
  const double _t130 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t134 = (0.40e2 / 0.9e1)*_t97;
  const double _t137 = _t116*_t118;
  const double _t140 = _t115*_t118;
  const double _t142 = pow(_t25, -0.6e1);
  const double _t144 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t145 = _t144*_t76;
  const double _t158 = (0.1e1 / 0.12e2)*_t2;
  const double _t161 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t165 = pow(na, -0.5e1);
  const double _t166 = POW_1_3(0.12e2);
  const double _t167 = _t165*_t166;
  const double _t168 = (0.1e1 / 0.72e2)*_t167;
  const double _t169 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t180 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t181 = (0.1e1 / (_t24 * _t24 * _t24));
  const double _t182 = pow(_t25, -0.8e1);
  const double _t183 = _t181*_t182;
  const double _t214 = (0.2e1 / 0.3e1)*_t60;
  const double _t215 = (0.2e1 / 0.3e1)*_t31;
  const double _t217 = (0.1e1 / 0.12e2)*_t9;
  const double _t223 = _t9*_t97;
  const double _t224 = _t14*_t9;
  const double _t226 = _t11*_t14;
  const double _t231 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t234 = (0.1e1 / (gaa));
  const double _t237 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t238 = (0.25e2 / 0.324e3)*_t237;
  const double _t239 = (0.5e1 / 0.9e1)*_t9;
  const double _t248 = _t14*_t161;
  const double _t251 = (_t14 * _t14);
  const double _t110 = _t109*_t91;
  const double _t113 = _hc1[4]*_t112;
  const double _t114 = _hc2[1]*_t112;
  const double _t117 = _hc2[2]*_t116;
  const double _t119 = _t117*_t118;
  const double _t120 = _hc6[1]*_t1;
  const double _t121 = _t120*_t92;
  const double _t122 = -_hc1[2]*_t121 - _hc1[5]*_t49;
  const double _t123 = _t121*_t122;
  const double _t124 = -_hc1[5]*_t121 - _hc1[7]*_t49;
  const double _t125 = _t124*_t49;
  const double _t131 = _hc5[2]*_t32/(_t130*(_t18 * _t18));
  const double _t132 = _t131*_t46;
  const double _t133 = _t129*_t132;
  const double _t135 = _hc5[1]*_t20;
  const double _t136 = _t135*_t94;
  const double _t138 = (0.1e1 / (_t85 * _t85));
  const double _t139 = (_t84 * _t84);
  const double _t141 = _t16*_t54;
  const double _t143 = ((_hc3[1]) * (_hc3[1]));
  const double _t146 = _t30*_t59;
  const double _t147 = (0.1e1 / 0.16e2)*_t146;
  const double _t148 = (0.1e1 / (_t57 * _t57));
  const double _t149 = (_t82 * _t82);
  const double _t150 = _t148*_t149;
  const double _t151 = (_t81 * _t81);
  const double _t152 = (0.1e1 / 0.4e1)*_t146;
  const double _t153 = _t151*_t152;
  const double _t154 = _hc3[1]*_t59;
  const double _t155 = _t58*_t82;
  const double _t156 = _t155*_t51*_t53;
  const double _t157 = _t154*_t156*_t3*_t50;
  const double _t159 = _t61*_t64;
  const double _t160 = (0.7e1 / 0.36e2)*_t159;
  const double _t162 = _t161*_t68;
  const double _t163 = (0.35e2 / 0.54e2)*_t162;
  const double _t164 = _hc4[4]*_t112 + _hc4[7]*_t137;
  const double _t170 = _hc4[4]*_t72;
  const double _t171 = _t169*_t170*_t77;
  const double _t172 = _t168*_t171;
  const double _t173 = _t167*_t73;
  const double _t174 = (0.1e1 / 0.144e3)*_t173;
  const double _t175 = _hc3[2]*_t75;
  const double _t176 = _t169*_t175*_t76;
  const double _t177 = _t174*_t176;
  const double _t178 = _t61*_t79;
  const double _t179 = (0.1e1 / 0.4e1)*_t178;
  const double _t184 = _t143*_t183;
  const double _t185 = _t180*_t184;
  const double _t186 = _t174*_t185;
  const double _t187 = (_t51 * _t51);
  const double _t188 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t189 = _t187*_t188;
  const double _t190 = _hc4[0]*_t185;
  const double _t191 = _t189*_t190;
  const double _t192 = _t168*_t191;
  const double _t193 = _t127*_t160 + _t127*_t179 + _t163*gaa + _t164*_t41 + _t172*gaa + _t177*gaa - _t186*gaa + _t192*gaa;
  const double _t194 = _t152*_t58;
  const double _t195 = _hc3[2]*_t140*_t141 - _t140*_t142*_t143*_t145*_t52 - _t147*_t150 - _t148*_t153 + _t157*_t158 + _t193*_t194 + (0.2e1 / 0.9e1)*_t31*_t55;
  const double _t196 = _hc3[1]*_t112 + _hc3[2]*_t137 - _t110 - _t113 - _t114 - _t119 + _t123 + _t125 - _t138*_t139*_t24*_t87 + _t195*_t89;
  const double _t197 = _hc5[0]*_t196;
  const double _t198 = _t36*_t51*_t58*_t59;
  const double _t199 = _t62*_t78;
  const double _t200 = _hc4[0]*_t199;
  const double _t201 = _t65 + _t70 + _t80;
  const double _t202 = -_t201;
  const double _t203 = (0.5e1 / 0.192e3)*_t59*_t82;
  const double _t204 = _t148*_t28;
  const double _t205 = _hc4[0]*_t33;
  const double _t206 = _t205*_t34*_t35;
  const double _t207 = _t204*_t206;
  const double _t208 = _t194*_t202 + (0.1e1 / 0.96e2)*_t198*_t200 - _t203*_t207;
  const double _t209 = (0.1e1 / 0.48e2)*_t59;
  const double _t210 = _t205*_t25*_t4*_t58;
  const double _t211 = _t138*_t209*_t210;
  const double _t212 = ((_hc6[1]) * (_hc6[1]));
  const double _t213 = _hc1[2]*_t212;
  const double _t216 = _hc1[5]*_t6;
  const double _t218 = _hc6[1]*_t98;
  const double _t219 = _t217*_t218;
  const double _t220 = _t213*_t214 + _t215*_t99 + _t216*_t219;
  const double _t221 = _t208*_t89 - _t211*_t84 + _t220;
  const double _t222 = (0.50e2 / 0.81e2)*_t132;
  const double _t225 = _t102*_t224;
  const double _t227 = (0.400e3 / 0.81e2)*_t132;
  const double _t228 = _t227*_t97;
  const double _t229 = _hc5[1]*_t21;
  const double _t230 = _t226*_t229;
  const double _t232 = _t231*_t90;
  const double _t233 = (0.1e1 / 0.4e1)*_t2*_t232;
  const double _t235 = _t213*_t234;
  const double _t236 = (0.1e1 / 0.4e1)*_t235*_t9;
  const double _t240 = _t104*_t135;
  const double _t241 = (_t59 * _t59);
  const double _t242 = _t138*_t241;
  const double _t243 = ((_hc4[0]) * (_hc4[0]));
  const double _t244 = _t126*_t130*_t15*_t204*_t243/_t25;
  const double _t245 = _t244*_t36;
  const double _t246 = _t233 - _t236 - 0.1e1 / 0.768e3*_t242*_t244 + _t245*_t86*(-0.5e1 / 0.768e3*_t43 - 0.5e1 / 0.768e3);
  const double _t247 = _hc5[0]*_t246 + _t132*_t238 - _t233 + _t236 - _t239*_t240;
  const double _t249 = _t104*_t229;
  const double _t250 = -_t222*_t248 + _t226*_t249;
  const double _t252 = _t227*_t251;
  const double d2F_dna2 = -_hc1[4]*_t108 - _hc2[1]*_t108 + 0.2e1*_hc5[0]*_t94 + (0.40e2 / 0.9e1)*_hc5[1]*_t15*_t17*_t19*_t46*_t97 - 0.8e1 / 0.3e1*_t31*_t91 + na*(_t106*_t128 + _t110 + _t113 + _t114 + _t119 - _t123 - _t125 + (0.400e3 / 0.81e2)*_t133 + _t134*_t136 + _t197);
  const double d2F_dna_dgaa = _t105 + na*(_hc5[0]*_t221 + (0.20e2 / 0.9e1)*_hc5[1]*_t104*_t15*_t17*_t19*_t97 + (0.20e2 / 0.27e2)*_hc5[1]*_t15*_t17*_t19*_t46*_t60 - _t103*_t136 - _t220 - _t222*_t223);
  const double d2F_dna_dta = _t107*_t11 + na*(-0.100e3 / 0.27e2*_t225 + _t226*_t228 + _t230*_t94);
  const double d2F_dgaa2 = _t247*na;
  const double d2F_dgaa_dta = _t250*na;
  const double d2F_dta2 = _t252*_t31;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t253 = (0.2e1 / 0.3e1)*_t111;
  const double _t255 = (0.20e2 / 0.3e1)*_t128;
  const double _t256 = (0.1e1 / (na * na * na * na));
  const double _t257 = (0.1e1 / 0.36e2)*_t256;
  const double _t258 = _t257/M_PI;
  const double _t261 = (0.14e2 / 0.27e2)*_t6*_t66;
  const double _t264 = (0.1e1 / 0.9e1)*_t60;
  const double _t274 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t284 = pow(M_PI, 0.5e1);
  const double _t291 = (0.1e1 / 0.12e2)*_t62;
  const double _t298 = (0.1e1 / 0.36e2)*_t167;
  const double _t303 = _t32*gaa;
  const double _t304 = pow(na, -0.6e1);
  const double _t305 = _t166*_t304;
  const double _t306 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t307 = _t145*_t306;
  const double _t310 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t311 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t312 = (0.1e1 / (_t24 * _t24 * _t24 * _t24));
  const double _t313 = pow(_t25, -0.11e2);
  const double _t315 = (0.1e1 / 0.72e2)*_t306;
  const double _t318 = _t116*_t9;
  const double _t320 = (0.100e3 / 0.81e2)*_t223;
  const double _t333 = (0.40e2 / 0.27e2)*_t60;
  const double _t338 = (0.1e1 / 0.576e3)*_t167;
  const double _t343 = (0.800e3 / 0.81e2)*_t226;
  const double _t355 = _t251*_t66;
  const double _t360 = pow(na, -0.7e1);
  const double _t254 = _t120*_t122;
  const double _t259 = _hc2[3]*_t258;
  const double _t260 = (0.280e3 / 0.27e2)*_t161*_t91;
  const double _t262 = _hc1[4]*_t261;
  const double _t263 = _hc2[1]*_t261;
  const double _t265 = _t117*_t264;
  const double _t266 = (0.56e2 / 0.9e1)*_t254*_t66;
  const double _t267 = (0.4e1 / 0.9e1)*_t111*_t124;
  const double _t268 = _t109*_t120;
  const double _t269 = -_hc1[6]*_t121 - _hc1[8]*_t49;
  const double _t270 = _t121*(_hc1[2]*_t268 + _hc1[5]*_t112 - _t121*(-_hc1[3]*_t121 - _hc1[6]*_t49) - _t269*_t49);
  const double _t271 = _t49*(_hc1[5]*_t268 + _hc1[7]*_t112 - _t121*_t269 - _t49*(-_hc1[8]*_t121 - _hc1[9]*_t49));
  const double _t272 = _hc5[3]*_t46/((_t18 * _t18 * _t18)*_t74);
  const double _t273 = (0.8000e4 / 0.243e3)*_t272;
  const double _t275 = _t129*_t131;
  const double _t276 = _t135*_t196;
  const double _t277 = _hc3[2]*_t264;
  const double _t278 = (0.1e1 / (_t85 * _t85 * _t85));
  const double _t279 = _t139*_t278;
  const double _t280 = _t138*_t88;
  const double _t281 = _t280*_t84;
  const double _t282 = _t280*_t83;
  const double _t283 = _t257*_t52;
  const double _t285 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t286 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t287 = _t147*_t286;
  const double _t288 = _t3*_t50*_t51*_t53;
  const double _t289 = _t2*_t288;
  const double _t290 = _t148*_t154;
  const double _t292 = _t291*_t64;
  const double _t293 = (0.7e1 / 0.18e2)*_t69;
  const double _t294 = _t291*_t79;
  const double _t295 = _t292*gaa + _t293*gaa + _t294*gaa;
  const double _t296 = _t148*_t193;
  const double _t297 = _t147*_t82;
  const double _t299 = _t176*gaa;
  const double _t300 = (0.1e1 / 0.72e2)*_t173;
  const double _t301 = _t191*gaa;
  const double _t302 = _t148*_t297;
  const double _t308 = _t67*gaa;
  const double _t309 = (0.1e1 / 0.432e3)*_t308*_t72;
  const double _t314 = _t285*_t311*_t312*_t313;
  const double _t316 = _t308*_t315;
  const double _t317 = _t189*_t310;
  const double _t319 = _t216*_t218;
  const double _t321 = (0.14e2 / 0.9e1)*_t126*_t213;
  const double _t322 = (0.14e2 / 0.9e1)*_t66*_t99;
  const double _t323 = _t264*_t319;
  const double _t324 = _t215*_t218;
  const double _t325 = _t122*_t324;
  const double _t326 = _t212*_t214;
  const double _t327 = _t219*_t6;
  const double _t328 = _t121*(-_hc1[2]*_t324 - _hc1[3]*_t326 - _hc1[6]*_t327);
  const double _t329 = _t49*(-_hc1[5]*_t324 - _hc1[6]*_t326 - _hc1[8]*_t327);
  const double _t330 = (0.1000e4 / 0.243e3)*_t272;
  const double _t331 = _t132*_t97;
  const double _t332 = (0.400e3 / 0.81e2)*_t104;
  const double _t334 = _t131*_t94;
  const double _t335 = _t135*_t221;
  const double _t336 = (0.1e1 / 0.24e2)*_t210*_t59;
  const double _t337 = _hc4[0]*_t198;
  const double _t339 = _t206*_t28*_t59;
  const double _t340 = _t286*_t339;
  const double _t341 = _t202*_t59;
  const double _t342 = _t148*_t152;
  const double _t344 = _t132*_t14;
  const double _t345 = (0.1e1 / 0.3e1)*_t232*_t31;
  const double _t346 = _t235*_t95;
  const double _t347 = _hc1[3]*((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t348 = (0.1e1 / 0.3e1)*_t165*_t347*_t98;
  const double _t349 = (0.1e1 / 0.24e2)*_hc6[1]*_t216*_t231*_t9;
  const double _t350 = (0.1e1 / 0.24e2)*_hc1[6]*_t212*_t234*_t256*_t6;
  const double _t351 = (0.125e3 / 0.243e3)*_t272;
  const double _t352 = _t104*_t131*_t97;
  const double _t353 = _t229*_t246;
  const double _t354 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t181*_t243*_t290*_t304*_t72/pow(_t25, 0.7e1);
  const double _t356 = (0.3e1 / 0.8e1)*_t2*_t90/pow(gaa, 0.5e1 / 0.2e1);
  const double _t357 = (0.3e1 / 0.8e1)*_t213*_t9/(gaa * gaa);
  const double _t358 = (0.1e1 / 0.8e1)*_t231*_t256*_t347;
  const double _t359 = _t104*_t131;
  const double _t361 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*_t27*_t284*_t286*_t360*_t76;
  const double d3F_dna3 = _hc1[4]*_t253 + _hc2[1]*_t253 + _t102*_t255 + _t117*_t217 - _t124*_t2*_t7 + (0.400e3 / 0.27e2)*_t133 + (0.40e2 / 0.3e1)*_t136*_t97 + 0.3e1*_t197 - 0.4e1*_t254*_t31 + (0.28e2 / 0.3e1)*_t66*_t91 + na*(_hc5[0]*(-_hc3[1]*_t261 - _hc3[3]*_t258 - _t116*_t277 - _t195*_t281 + 0.2e1*_t195*_t282 + _t259 + _t260 + _t262 + _t263 + _t265 - _t266 - _t267 + _t270 + _t271 - _t279*_t88*(-0.1e1 / 0.2e1*_t146*_t155 + (0.1e1 / 0.3e1)*_t56) + _t89*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc3[1]*_hc3[2]*_t142*_t256*_t43*_t51*_t76 + (0.1e1 / 0.8e1)*_hc3[1]*_t193*_t2*_t27*_t28*_t3*_t50*_t51*_t58*_t59 - _hc3[2]*_t115*_t156*_t16*_t209*_t9 - M_PI*_hc3[3]*_t283*_t53 - _t115*_t141*_t277 + (0.1e1 / 0.9e1)*_t115*_t142*_t143*_t144*_t43*_t51*_t60*_t76 + (0.1e1 / 0.48e2)*_t115*_t142*_t143*_t144*_t51*_t58*_t59*_t76*_t82*_t9 + (0.1e1 / 0.2e1)*_t148*_t193*_t30*_t59*_t81 - 0.1e1 / 0.4e1*_t148*_t193*_t30*_t59*_t82 - _t149*_t287*_t295 - 0.1e1 / 0.32e2*_t150*_t154*_t289 - 0.1e1 / 0.8e1*_t151*_t289*_t290 - _t153*_t286*_t295 - 0.1e1 / 0.6e1*_t157*_t31 - _t181*_t283*_t284*_t285/pow(_t25, 0.9e1) + (0.1e1 / 0.64e2)*_t286*_t30*_t59*(_t82 * _t82 * _t82) - _t287*(_t81 * _t81 * _t81) - _t296*_t297 + (0.1e1 / 0.4e1)*_t30*_t58*_t59*((0.1e1 / 0.144e3)*_hc3[1]*_hc3[2]*_hc4[0]*_t181*_t182*_t306*_t310*_t32*_t51*_t71*gaa - _hc3[1]*_hc3[2]*_t183*_t316*_t317 - _hc3[3]*_t307*_t309*_t75 + (0.11e2 / 0.144e3)*_hc4[0]*_t143*_t166*_t180*_t181*_t182*_t304*_t51*_t71*gaa + (0.1e1 / 0.72e2)*_hc4[0]*_t187*_t188*_t285*_t306*_t311*_t312*_t313*_t32*gaa + (0.1e1 / 0.144e3)*_hc4[4]*_t143*_t181*_t182*_t306*_t310*_t32*_t51*_t71*gaa - _hc4[4]*_t184*_t303*_t315*_t317 - _t10*_t164*_t199*_t72 - _t10*_t171*_t305 - 0.35e2 / 0.36e2*_t159*_t274 - 0.7e1 / 0.12e2*_t164*_t303*_t38*_t66 - 0.1e1 / 0.144e3*_t170*_t175*_t303*_t307 - 0.161e3 / 0.108e3*_t178*_t274 - 0.455e3 / 0.162e3*_t237*_t68*gaa + (0.1e1 / 0.12e2)*_t28*_t31*_t32*_t34*_t35*_t36*gaa*(-_hc4[4]*_t261 - 0.2e1 / 0.27e2*_hc4[7]*_t116*_t60 + _t2*_t3*_t5*(-0.1e1 / 0.27e2*_hc4[7]*_t111 - 0.1e1 / 0.216e3*_hc4[9]*_t318)) - 0.11e2 / 0.144e3*_t299*_t305*_t73 - 0.11e2 / 0.72e2*_t301*_t305 - _t306*_t309*_t314 - _t314*_t316*(_t51 * _t51 * _t51)/(_t30 * _t30 * _t30 * _t30)) - _t302*((0.7e1 / 0.18e2)*_t127*_t159 + (0.1e1 / 0.2e1)*_t127*_t178 + (0.35e2 / 0.27e2)*_t162*gaa + (0.1e1 / 0.6e1)*_t164*_t40 + _t171*_t298*gaa - _t185*_t300*gaa + _t298*_t301 + _t299*_t300) - 0.14e2 / 0.27e2*_t55*_t66)) + _t106*(-0.440e3 / 0.27e2*_t126*_t96 + (0.154e3 / 0.27e2)*_t274) + _t128*_t228 + _t136*_t255 + _t228*(-0.22e2 / 0.9e1*_t127 + (0.80e2 / 0.9e1)*_t14*_t60*ta) - _t259 - _t260 - _t262 - _t263 - _t265 + _t266 + _t267 - _t270 - _t271 + _t273*(_t97 * _t97 * _t97) + (0.400e3 / 0.27e2)*_t275*_t94 + (0.20e2 / 0.3e1)*_t276*_t97);
  const double d3F_dna2_dgaa = 0.2e1*_hc5[0]*_t221 + (0.40e2 / 0.9e1)*_hc5[1]*_t104*_t15*_t17*_t19*_t97 + (0.40e2 / 0.27e2)*_hc5[1]*_t15*_t17*_t19*_t46*_t60 - _t132*_t320 - _t136*_t239 - 0.4e1 / 0.3e1*_t213*_t60 - 0.1e1 / 0.6e1*_t319*_t9 - _t92*_t99 + na*(_hc5[0]*(-_t195*_t211 - _t208*_t281 + _t208*_t282 + _t279*_t336 - _t321 - _t322 - _t323 + _t325 + _t328 + _t329 + _t89*(_hc3[1]*_t158*_t288*_t341*_t58 - 0.1e1 / 0.72e2*_t126*_t337*_t61*_t78 - _t148*_t200*_t203*_t36*_t51 + (0.3e1 / 0.256e3)*_t149*_t340 + (0.3e1 / 0.64e2)*_t151*_t340 - _t176*_t337*_t338 + _t190*_t198*_t338 + _t194*(_t126*_t160 + _t126*_t179 + _t163 + _t172 + _t177 - _t186 + _t192 + _t39*((0.1e1 / 0.54e2)*_hc4[4]*_t111 + (0.1e1 / 0.432e3)*_hc4[7]*_t318)) + _t201*_t342*_t82 + _t202*_t342*_t81 - 0.5e1 / 0.192e3*_t296*_t339 - _t302*(-_t292 - _t293 - _t294))) - 0.220e3 / 0.81e2*_t102*_t126 - _t103*_t276 - _t128*_t222*_t9 + _t128*_t249 - _t129*_t330*_t9 + _t134*_t335 + _t136*_t333 + _t275*_t332 - _t320*_t334 + _t321 + _t322 + _t323 - _t325 - _t328 - _t329 + (0.800e3 / 0.243e3)*_t331*_t60);
  const double d3F_dna2_dta = (0.40e2 / 0.9e1)*_t136*_t226 - 0.200e3 / 0.27e2*_t225 + _t331*_t343 + na*((0.800e3 / 0.81e2)*_t102*_t14*_t60 + _t128*_t226*_t227 + _t129*_t226*_t273 - 0.200e3 / 0.27e2*_t136*_t224 + _t196*_t230 - 0.4000e4 / 0.243e3*_t223*_t344 + _t334*_t343*_t97);
  const double d3F_dna_dgaa2 = _t247 + na*(_hc5[0]*(-_t138*_t208*_t336 + (0.5e1 / 0.768e3)*_t138*_t245*_t59*_t84 + _t241*_t244*_t278*((0.1e1 / 0.1536e4)*_t30*_t58*_t59*_t82 - 0.1e1 / 0.2304e4*_t56) - _t345 + _t346 + _t348 - _t349 + _t350 + _t89*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t126*_t15*_t243*_t286*_t36*_t59*_t76*_t82/(_t25 * _t25 * _t25 * _t25) - 0.5e1 / 0.96e2*_t207*_t341 - 0.1e1 / 0.1152e4*_t32*_t354*_t61 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t354)) - 0.100e3 / 0.243e3*_t132*_t306 + _t237*_t351*_t97 + _t238*_t334 - _t239*_t335 + _t240*_t333 + _t345 - _t346 - _t348 + _t349 - _t350 - 0.100e3 / 0.81e2*_t352*_t9 + _t353*_t97);
  const double d3F_dna_dgaa_dta = _t250 + na*(_t221*_t230 - 0.100e3 / 0.27e2*_t224*_t240 + (0.400e3 / 0.81e2)*_t226*_t352 + (0.650e3 / 0.243e3)*_t237*_t344 - _t248*_t330*_t97 - 0.50e2 / 0.81e2*_t248*_t334);
  const double d3F_dna_dta2 = _t252*_t66 + na*(-0.4000e4 / 0.243e3*_t132*_t161*_t251 + _t273*_t355*_t97 + (0.400e3 / 0.81e2)*_t334*_t355);
  const double d3F_dgaa3 = na*(_hc5[0]*((0.5e1 / 0.4096e4)*_t242*_t36*_t361 + (0.1e1 / 0.6144e4)*_t278*_t361*(_t59 * _t59 * _t59) - _t356 + _t357 - _t358 + _t361*_t71*_t86*((0.15e2 / 0.4096e4)*_t43 + 0.15e2 / 0.4096e4)) - 0.5e1 / 0.6e1*_t135*_t246*_t9 + (0.25e2 / 0.108e3)*_t237*_t359 - 0.125e3 / 0.1944e4*_t272/pow(na, 0.8e1) + _t356 - _t357 + _t358);
  const double d3F_dgaa2_dta = na*(_t14*_t351*_t360 + _t226*_t353 - 0.100e3 / 0.81e2*_t248*_t359);
  const double d3F_dgaa_dta2 = na*(_t131*_t332*_t355 - _t251*_t304*_t330);
  const double d3F_dta3 = (_t14 * _t14 * _t14)*_t256*_t273;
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
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t15 = (0.1e1 / 0.8e1)*_t12;
  const double _t16 = 0.2e1*na;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = _t8*(_t16 - _t17);
  const double _t19 = _t18 <= 0;
  const double _t20 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t21 = _t18 > 0;
  const double _t22 = p->zeta_threshold - 0.1e1;
  const double _t23 = my_piecewise3(_t21, _t9, _t22);
  const double _t24 = xc_log1p(_t23);
  const double _t25 = xc_expm1((0.5e1 / 0.3e1)*_t24);
  const double _t26 = my_piecewise3(_t19, _t20, _t25);
  const double _t27 = _t26 + 0.1e1;
  const double _t28 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = _t28*ta;
  const double _t30 = 0.2e1*nb;
  const double _t31 = -_t30;
  const double _t32 = _t8*(-_t17 - _t31);
  const double _t33 = _t32 <= 0;
  const double _t34 = _t32 > 0;
  const double _t35 = my_piecewise3(_t34, _t10, _t22);
  const double _t36 = xc_log1p(_t35);
  const double _t37 = xc_expm1((0.5e1 / 0.3e1)*_t36);
  const double _t38 = my_piecewise3(_t33, _t20, _t37);
  const double _t39 = _t38 + 0.1e1;
  const double _t40 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t41 = _t40*tb;
  const double _t42 = M_CBRT2;
  const double _t43 = (0.1e1 / 0.4e1)*_t42;
  const double _t44 = -_t14*_t15 + _t43*(_t27*_t29 + _t39*_t41);
  const double _t45 = M_CBRT3;
  const double _t46 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t47 = _t26 + _t38 + 0.2e1;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t46*_t48;
  const double _t50 = _t45*_t49;
  const double _t51 = (0.20e2 / 0.9e1)*_t50;
  const double _t52 = (2.363*_t42 - 2.363)/(0.2e1*_t42 - 0.2e1);
  const double _t56 = (0.1e1 / (_t1 * _t1));
  const double _t57 = (_t7 * _t7);
  const double _t58 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t59 = (_t7 * _t7 * _t7 * _t7);
  const double _t60 = pow(_t1, -0.6e1);
  const double _t61 = pow(_t7, 0.6e1);
  const double _t62 = pow(_t1, -0.8e1);
  const double _t63 = pow(_t7, 0.8e1);
  const double _t64 = pow(_t1, -0.10e2);
  const double _t65 = pow(_t7, 0.10e2);
  const double _t66 = _t56*_t57 + _t58*_t59 + _t60*_t61 + _t62*_t63 + _t64*_t65 + 0.1e1;
  const double _t67 = 0.4e1*_t56;
  const double _t68 = _t66*_t67;
  const double _t72 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1;
  const double _t73 = xc_expm1((0.2e1 / 0.3e1)*_t24);
  const double _t74 = xc_expm1((0.2e1 / 0.3e1)*_t36);
  const double _t75 = (0.1e1 / 0.2e1)*my_piecewise3(_t19, _t72, _t73) + (0.1e1 / 0.2e1)*my_piecewise3(_t33, _t72, _t74) + 0.1e1;
  const double _t76 = (_t75 * _t75 * _t75);
  const double _t77 = (0.1e1 / (_t76));
  const double _t78 = (M_PI * M_PI);
  const double _t79 = 0.1e1 - M_LN2;
  const double _t80 = (0.1e1 / (_t79));
  const double _t81 = _t78*_t80;
  const double _t82 = _t77*_t81;
  const double _t85 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t86 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t87 = _t85*_t86;
  const double _t88 = (_t75 * _t75);
  const double _t89 = (0.1e1 / (_t88));
  const double _t92 = (M_PI * M_PI * M_CBRTPI);
  const double _t93 = _t80*_t92;
  const double _t101 = (0.1e1 / (_t78));
  const double _t102 = _t101*_t76;
  const double _t103 = _t102*_t79;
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
  rregtm_f2(p, _t44*_t51, _hc7);
  const double _t53 = -_t52*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t54 = _hc5[0] + _hc6[0];
  const double _t55 = _t53*_t54;
  const double _t69 = _t55*_t68;
  const double _t70 = _t69*nb;
  const double _t71 = _t70*na;
  const double _t83 = xc_expm1(-_hc0[0]*_t82);
  const double _t84 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t90 = (0.1e1 / (_t83));
  const double _t91 = _t89*_t90;
  const double _t94 = _t91*_t93;
  const double _t95 = _t87*_t94;
  const double _t96 = _t12*_t95;
  const double _t97 = _t84*_t96;
  const double _t98 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t97));
  const double _t99 = _t83*_t98;
  const double _t100 = xc_log1p(-_t99);
  const double _t104 = _hc0[0] + _t100*_t103 - _t71;
  const double _t105 = _hc7[0]*_t104 + _t71;
  const double zk = _t105;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t106 = 0.8e1*na;
  const double _t107 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t112 = _t11*_t5;
  const double _t113 = (0.1e1 / 0.6e1)*_t112;
  const double _t116 = (0.4e1 / 0.3e1)*_t85;
  const double _t124 = -_t56*_t7;
  const double _t125 = _t124 + _t8;
  const double _t128 = _t23 + 0.1e1;
  const double _t129 = (0.1e1 / (_t128));
  const double _t130 = -_t8;
  const double _t131 = _t56*_t7;
  const double _t132 = _t130 + _t131;
  const double _t133 = -_t132;
  const double _t134 = my_piecewise3(_t21, _t133, 0);
  const double _t135 = _t129*_t134;
  const double _t136 = _t73 + 0.1e1;
  const double _t137 = (0.2e1 / 0.3e1)*_t136;
  const double _t138 = my_piecewise3(_t19, 0, _t135*_t137);
  const double _t139 = _t35 + 0.1e1;
  const double _t140 = (0.1e1 / (_t139));
  const double _t141 = my_piecewise3(_t34, _t132, 0);
  const double _t142 = _t140*_t141;
  const double _t143 = _t74 + 0.1e1;
  const double _t144 = (0.2e1 / 0.3e1)*_t143;
  const double _t145 = my_piecewise3(_t33, 0, _t142*_t144);
  const double _t146 = (0.3e1 / 0.2e1)*_t138 + (0.3e1 / 0.2e1)*_t145;
  const double _t147 = -_t146;
  const double _t148 = (0.1e1 / (_t75 * _t75 * _t75 * _t75));
  const double _t149 = _t148*_t81;
  const double _t159 = _t89*_t93;
  const double _t167 = _t138 + _t145;
  const double _t168 = -_t167;
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t175 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t189 = _t101*_t79;
  const double _t190 = _t189*_t88;
  const double _t192 = _t16 + _t31;
  const double _t193 = pow(_t7, 0.9e1);
  const double _t194 = 0.10e2*_t193*_t64;
  const double _t195 = pow(_t7, 0.7e1);
  const double _t196 = 0.8e1*_t195*_t62;
  const double _t197 = pow(_t7, 0.5e1);
  const double _t198 = 0.6e1*_t197*_t60;
  const double _t199 = (_t7 * _t7 * _t7);
  const double _t200 = 0.4e1*_t199*_t58;
  const double _t201 = 0.2e1*_t107;
  const double _t202 = pow(_t1, -0.5e1);
  const double _t203 = pow(_t1, -0.7e1);
  const double _t204 = pow(_t1, -0.9e1);
  const double _t205 = pow(_t1, -0.11e2);
  const double _t206 = _t201*_t57 + 0.4e1*_t202*_t59 + 0.6e1*_t203*_t61 + 0.8e1*_t204*_t63 + 0.10e2*_t205*_t65;
  const double _t207 = _t192*_t56 + _t194 + _t196 + _t198 + _t200 - _t206;
  const double _t209 = _t67*na;
  const double _t215 = na*nb;
  const double _t216 = _t215*_t68;
  const double _t222 = (0.1e1 / 0.3e1)*_t170;
  const double _t223 = _t12*_t222;
  const double _t224 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t225 = (0.5e1 / 0.3e1)*_t224;
  const double _t226 = _t225*_t27;
  const double _t227 = _t25 + 0.1e1;
  const double _t228 = (0.5e1 / 0.3e1)*_t227;
  const double _t229 = my_piecewise3(_t19, 0, _t135*_t228);
  const double _t230 = _t229*_t28;
  const double _t231 = _t37 + 0.1e1;
  const double _t232 = (0.5e1 / 0.3e1)*_t231;
  const double _t233 = my_piecewise3(_t33, 0, _t142*_t232);
  const double _t234 = _t223 + _t43*(-_t226*ta + _t230*ta + _t233*_t41);
  const double _t235 = -_t229 - _t233;
  const double _t236 = (0.1e1 / (_t47 * _t47));
  const double _t237 = _t236*_t46;
  const double _t238 = _t237*_t45;
  const double _t239 = _t235*_t238;
  const double _t240 = (0.20e2 / 0.9e1)*_t44;
  const double _t241 = _t234*_t51 + _t239*_t240;
  const double _t245 = _t124 + _t130;
  const double _t248 = _t131 + _t8;
  const double _t249 = my_piecewise3(_t34, _t248, 0);
  const double _t250 = _t140*_t249;
  const double _t251 = my_piecewise3(_t33, 0, _t144*_t250);
  const double _t252 = -_t248;
  const double _t253 = my_piecewise3(_t21, _t252, 0);
  const double _t254 = _t129*_t253;
  const double _t255 = my_piecewise3(_t19, 0, _t137*_t254);
  const double _t256 = (0.3e1 / 0.2e1)*_t251 + (0.3e1 / 0.2e1)*_t255;
  const double _t257 = -_t256;
  const double _t265 = _t251 + _t255;
  const double _t266 = -_t265;
  const double _t273 = -_t192;
  const double _t274 = -_t194 - _t196 - _t198 - _t200 - _t206 + _t273*_t56;
  const double _t284 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t285 = (0.5e1 / 0.3e1)*_t284;
  const double _t286 = _t285*_t39;
  const double _t287 = my_piecewise3(_t33, 0, _t232*_t250);
  const double _t288 = _t287*_t40;
  const double _t289 = my_piecewise3(_t19, 0, _t228*_t254);
  const double _t290 = _t223 + _t43*(-_t286*tb + _t288*tb + _t289*_t29);
  const double _t291 = -_t287 - _t289;
  const double _t292 = _t238*_t240;
  const double _t293 = _t290*_t51 + _t291*_t292;
  const double _t296 = (0.1e1 / (_t13));
  const double _t304 = _t14*_t50;
  const double _t315 = 0.4e1*nb;
  const double _t320 = _t2*_t49;
  const double _t321 = (0.5e1 / 0.9e1)*_t320;
  const double _t322 = _t28*_t321;
  const double _t323 = _t27*_t322;
  const double _t325 = _t321*_t40;
  const double _t326 = _t325*_t39;
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t108 = _t55*_t66;
  const double _t109 = _t107*_t108;
  const double _t110 = _t106*_t109;
  const double _t111 = _t110*nb;
  const double _t114 = _hc8[1]*_t13;
  const double _t115 = _hc5[1]*_t114;
  const double _t117 = -_hc5[4]*_t113 - _hc6[1]*_t113 - _t115*_t116;
  const double _t118 = _t117*_t53;
  const double _t119 = _t118*_t68;
  const double _t120 = _t119*na;
  const double _t121 = _t120*nb;
  const double _t122 = -_t111 + _t121;
  const double _t123 = -_hc0[4]*_t113;
  const double _t126 = _hc0[1]*_t125;
  const double _t127 = _t123 + _t126;
  const double _t150 = _hc0[0]*_t149;
  const double _t151 = _t147*_t150;
  const double _t152 = -_t127*_t77*_t78*_t80 - _t151;
  const double _t153 = _t83 + 0.1e1;
  const double _t154 = _t153*_t98;
  const double _t155 = _t152*_t154;
  const double _t156 = _t97 + 0.1e1;
  const double _t157 = (0.1e1 / (_t156));
  const double _t158 = _t98 + 0.1e1;
  const double _t160 = _t84*_t87;
  const double _t161 = (0.1e1 / (_t83 * _t83));
  const double _t162 = _t153*_t161;
  const double _t163 = _t152*_t162;
  const double _t164 = _t160*_t163;
  const double _t165 = _t159*_t164;
  const double _t166 = _t12*_t165;
  const double _t169 = _t81*_t91;
  const double _t171 = _hc1[4]*_t42;
  const double _t172 = _t170*_t171;
  const double _t173 = (0.1e1 / 0.24e2)*_t172;
  const double _t174 = _t169*_t173;
  const double _t176 = _hc1[0]*_t94;
  const double _t177 = _t176*_t86;
  const double _t178 = _t175*_t177;
  const double _t179 = (0.7e1 / 0.36e2)*_t178;
  const double _t180 = _t12*_t174 + _t12*_t179;
  const double _t181 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t168*_t77*_t80*_t85*_t86*_t90*_t92 + _t180;
  const double _t182 = _t166 + _t181;
  const double _t183 = -_t182;
  const double _t184 = _t155 - 0.1e1 / 0.4e1*_t157*_t158*_t183*_t83;
  const double _t185 = -_t184;
  const double _t186 = 0.1e1 - _t99;
  const double _t187 = (0.1e1 / (_t186));
  const double _t188 = _t103*_t187;
  const double _t191 = _t100*_t190;
  const double _t208 = _t207*_t55;
  const double _t210 = _t208*_t209;
  const double _t211 = _t210*nb;
  const double _t212 = _hc2[1]*_t125 + _hc3[1]*_t132;
  const double _t213 = _t52*_t54;
  const double _t214 = _t212*_t213;
  const double _t217 = _t214*_t216;
  const double _t218 = _hc0[1]*_t133 + _t123;
  const double _t219 = _t111 - _t121;
  const double _t220 = _t146*_t191 + _t185*_t188 - _t211 + _t217 + _t218 + _t219 - _t70;
  const double _t221 = _hc7[0]*_t220;
  const double _t242 = _hc7[1]*_t104;
  const double _t243 = _t241*_t242;
  const double _t244 = _t211 - _t217 + _t221 + _t243 + _t70;
  const double _t246 = _hc0[1]*_t245;
  const double _t247 = _t123 + _t246;
  const double _t258 = _t150*_t257;
  const double _t259 = -_t247*_t77*_t78*_t80 - _t258;
  const double _t260 = _t154*_t259;
  const double _t261 = _t162*_t259;
  const double _t262 = _t159*_t160;
  const double _t263 = _t261*_t262;
  const double _t264 = _t12*_t263;
  const double _t267 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t266*_t77*_t80*_t85*_t86*_t90*_t92 + _t180;
  const double _t268 = _t264 + _t267;
  const double _t269 = -_t268;
  const double _t270 = -0.1e1 / 0.4e1*_t157*_t158*_t269*_t83 + _t260;
  const double _t271 = -_t270;
  const double _t272 = _t69*na;
  const double _t275 = _t274*_t55;
  const double _t276 = _t275*nb;
  const double _t277 = _t209*_t276;
  const double _t278 = _hc2[1]*_t245 + _hc3[1]*_t248;
  const double _t279 = _t213*_t278;
  const double _t280 = _t216*_t279;
  const double _t281 = _hc0[1]*_t252 + _t123;
  const double _t282 = _t188*_t271 + _t191*_t256 + _t219 - _t272 - _t277 + _t280 + _t281;
  const double _t283 = _hc7[0]*_t282;
  const double _t294 = _t242*_t293;
  const double _t295 = _t272 + _t277 - _t280 + _t283 + _t294;
  const double _t297 = _hc8[1]*_t296;
  const double _t298 = _hc5[1]*_t297;
  const double _t299 = _t175*_t298;
  const double _t300 = _t53*_t66;
  const double _t301 = _t299*_t300;
  const double _t302 = _t16*_t301;
  const double _t303 = _t302*nb;
  const double _t305 = _t242*_t304;
  const double _t306 = _t187*_t75;
  const double _t307 = _hc1[0]*_t87;
  const double _t308 = _t158*_t307;
  const double _t309 = _t157*_t3;
  const double _t310 = _t308*_t309;
  const double _t311 = _t306*_t310;
  const double _t312 = -_t303 + (0.1e1 / 0.48e2)*_t311;
  const double _t313 = _hc7[0]*_t312 + _t303 - 0.5e1 / 0.18e2*_t305;
  const double _t314 = _t1*_t313;
  const double _t316 = _t301*_t315;
  const double _t317 = _t316*na;
  const double _t318 = (0.1e1 / 0.24e2)*_t311 - _t317;
  const double _t319 = _hc7[0]*_t318 - 0.5e1 / 0.9e1*_t305 + _t317;
  const double _t324 = _t242*_t323;
  const double _t327 = _t242*_t326;
  const double dF_dna = _t1*(_t122 + _t244) + _t105;
  const double dF_dnb = _t1*(_t122 + _t295) + _t105;
  const double dF_dgaa = _t314;
  const double dF_dgab = _t1*_t319;
  const double dF_dgbb = _t314;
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
  const double _t329 = 0.16e2*_t107;
  const double _t330 = _t329*na;
  const double _t336 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t337 = _t336/(M_CBRTPI * M_CBRTPI);
  const double _t338 = _t14*_t337;
  const double _t339 = (0.1e1 / 0.36e2)*_t338;
  const double _t340 = _t5*_t85;
  const double _t341 = (0.2e1 / 0.9e1)*_t340;
  const double _t342 = (0.28e2 / 0.9e1)*_t175;
  const double _t355 = 0.8e1*nb;
  const double _t356 = _t355*_t56;
  const double _t360 = _t106*_t56;
  const double _t364 = _t360*_t66;
  const double _t369 = _t330*nb;
  const double _t370 = _t369*_t66;
  const double _t373 = 0.2e1*_t56;
  const double _t374 = -_t373;
  const double _t375 = _t201*_t7;
  const double _t376 = _t374 + _t375;
  const double _t387 = _t107*_t192 - _t373;
  const double _t393 = _t147*_t149;
  const double _t395 = (0.1e1 / (_t128 * _t128));
  const double _t396 = (_t134 * _t134);
  const double _t397 = _t395*_t396;
  const double _t398 = (0.2e1 / 0.9e1)*_t136;
  const double _t399 = my_piecewise3(_t21, _t376, 0);
  const double _t400 = _t129*_t399;
  const double _t401 = my_piecewise3(_t19, 0, _t137*_t400 - _t397*_t398);
  const double _t402 = my_piecewise3(_t34, -_t376, 0);
  const double _t403 = _t140*_t402;
  const double _t404 = (0.1e1 / (_t139 * _t139));
  const double _t405 = (_t141 * _t141);
  const double _t406 = _t404*_t405;
  const double _t407 = (0.2e1 / 0.9e1)*_t143;
  const double _t408 = my_piecewise3(_t33, 0, _t144*_t403 - _t406*_t407);
  const double _t409 = (0.3e1 / 0.2e1)*_t401 + (0.3e1 / 0.2e1)*_t408;
  const double _t410 = -_t409;
  const double _t412 = pow(_t75, -0.5e1);
  const double _t413 = _t412*_t81;
  const double _t415 = -0.2e1*_t138 - 0.2e1*_t145;
  const double _t416 = _t147*_t415;
  const double _t430 = _t401 + _t408;
  const double _t431 = -_t430;
  const double _t432 = _t77*_t93;
  const double _t446 = _t148*_t93;
  const double _t450 = _t168*_t432;
  const double _t455 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t456 = _t12*_t455;
  const double _t459 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t463 = _t175*_t86;
  const double _t470 = _t81*_t89;
  const double _t483 = -_t102*_t79;
  const double _t485 = _t146*_t167;
  const double _t488 = _t107*_t192;
  const double _t489 = 0.200e3*_t193*_t205;
  const double _t490 = 0.128e3*_t195*_t204;
  const double _t491 = 0.72e2*_t197*_t203;
  const double _t492 = 0.32e2*_t199*_t202;
  const double _t493 = _t57*_t58;
  const double _t494 = _t59*_t60;
  const double _t495 = _t61*_t62;
  const double _t496 = pow(_t1, -0.12e2);
  const double _t497 = _t63*_t64;
  const double _t498 = _t373 + 0.18e2*_t493 + 0.50e2*_t494 + 0.98e2*_t495 + 0.110e3*_t496*_t65 + 0.162e3*_t497;
  const double _t499 = -_t489 - _t490 - _t491 - _t492 + _t498;
  const double _t500 = -0.4e1*_t488 + _t499;
  const double _t507 = _t356*_t66;
  const double _t509 = (_t133 * _t133);
  const double _t510 = _t107*_t273;
  const double _t511 = _t373 + _t510;
  const double _t512 = (_t132 * _t132);
  const double _t516 = _t360*nb;
  const double _t517 = _t207*_t516;
  const double _t522 = _t234*_t239;
  const double _t523 = (0.10e2 / 0.9e1)*_t227;
  const double _t524 = my_piecewise3(_t19, 0, _t228*_t400 + _t397*_t523);
  const double _t525 = (0.10e2 / 0.9e1)*_t231;
  const double _t526 = my_piecewise3(_t33, 0, _t232*_t403 + _t406*_t525);
  const double _t527 = -_t524 - _t526;
  const double _t528 = -0.2e1*_t229 - 0.2e1*_t233;
  const double _t529 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t530 = _t46*_t529;
  const double _t531 = _t45*_t530;
  const double _t532 = _t240*_t531;
  const double _t533 = _t235*_t532;
  const double _t534 = -0.11e2 / 0.9e1*_t456;
  const double _t535 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t536 = (0.40e2 / 0.9e1)*_t535;
  const double _t537 = _t27*_t536;
  const double _t538 = (0.10e2 / 0.3e1)*_t224;
  const double _t539 = _t229*_t538;
  const double _t540 = _t28*_t524;
  const double _t541 = _t43*(_t41*_t526 + _t537*ta - _t539*ta + _t540*ta) + _t534;
  const double _t542 = _t292*_t527 + _t51*_t541 + (0.40e2 / 0.9e1)*_t522 + _t528*_t533;
  const double _t544 = (_t241 * _t241);
  const double _t561 = _t149*_t257;
  const double _t565 = -0.2e1*_t251 - 0.2e1*_t255;
  const double _t568 = my_piecewise3(_t21, _t375, 0);
  const double _t569 = _t129*_t568;
  const double _t570 = _t134*_t395;
  const double _t571 = _t253*_t570;
  const double _t572 = my_piecewise3(_t19, 0, _t137*_t569 - _t398*_t571);
  const double _t573 = my_piecewise3(_t34, -_t375, 0);
  const double _t574 = _t140*_t573;
  const double _t575 = _t141*_t404;
  const double _t576 = _t249*_t575;
  const double _t577 = my_piecewise3(_t33, 0, _t144*_t574 - _t407*_t576);
  const double _t578 = (0.3e1 / 0.2e1)*_t572 + (0.3e1 / 0.2e1)*_t577;
  const double _t579 = -_t578;
  const double _t592 = (0.7e1 / 0.36e2)*_t266;
  const double _t600 = _t572 + _t577;
  const double _t601 = -_t600;
  const double _t632 = _t373 + 0.6e1*_t493 + 0.10e2*_t494 + 0.14e2*_t495 - 0.110e3*_t496*_t65 + 0.18e2*_t497;
  const double _t633 = -0.2e1*_t488 - 0.2e1*_t510 - _t632;
  const double _t635 = _t209*nb;
  const double _t640 = _t106*_t107;
  const double _t644 = _t68*na;
  const double _t646 = _t68*nb;
  const double _t648 = _t640*nb;
  const double _t672 = _t238*_t291;
  const double _t673 = (0.20e2 / 0.9e1)*_t672;
  const double _t674 = (0.20e2 / 0.9e1)*_t290;
  const double _t675 = -0.2e1*_t287 - 0.2e1*_t289;
  const double _t676 = my_piecewise3(_t19, 0, _t228*_t569 + _t523*_t571);
  const double _t677 = my_piecewise3(_t33, 0, _t232*_t574 + _t525*_t576);
  const double _t678 = -_t676 - _t677;
  const double _t679 = _t225*_t289;
  const double _t680 = _t233*_t285;
  const double _t681 = _t28*_t676;
  const double _t682 = _t40*_t677;
  const double _t683 = _t43*(-_t679*ta - _t680*tb + _t681*ta + _t682*tb) + _t534;
  const double _t684 = _t234*_t673 + _t239*_t674 + _t292*_t678 + _t51*_t683 + _t533*_t675;
  const double _t696 = _t373 + _t375;
  const double _t699 = _t373 + _t488;
  const double _t704 = my_piecewise3(_t21, _t696, 0);
  const double _t705 = _t129*_t704;
  const double _t706 = (_t253 * _t253);
  const double _t707 = _t395*_t706;
  const double _t708 = my_piecewise3(_t19, 0, _t137*_t705 - _t398*_t707);
  const double _t709 = (_t249 * _t249);
  const double _t710 = _t404*_t709;
  const double _t711 = my_piecewise3(_t34, -_t696, 0);
  const double _t712 = _t140*_t711;
  const double _t713 = my_piecewise3(_t33, 0, _t144*_t712 - _t407*_t710);
  const double _t714 = (0.3e1 / 0.2e1)*_t708 + (0.3e1 / 0.2e1)*_t713;
  const double _t715 = -_t714;
  const double _t722 = _t708 + _t713;
  const double _t723 = -_t722;
  const double _t746 = _t489 + _t490 + _t491 + _t492 + _t498;
  const double _t747 = -0.4e1*_t510 + _t746;
  const double _t753 = (_t248 * _t248);
  const double _t754 = _t374 + _t510;
  const double _t755 = (_t252 * _t252);
  const double _t759 = _t274*_t516;
  const double _t763 = (0.40e2 / 0.9e1)*_t290;
  const double _t764 = my_piecewise3(_t19, 0, _t228*_t705 + _t523*_t707);
  const double _t765 = my_piecewise3(_t33, 0, _t232*_t712 + _t525*_t710);
  const double _t766 = -_t764 - _t765;
  const double _t767 = _t532*_t675;
  const double _t768 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t769 = (0.40e2 / 0.9e1)*_t768;
  const double _t770 = _t39*_t769;
  const double _t771 = (0.10e2 / 0.3e1)*_t284;
  const double _t772 = _t287*_t771;
  const double _t773 = _t40*_t765;
  const double _t774 = _t43*(_t29*_t764 + _t770*tb - _t772*tb + _t773*tb) + _t534;
  const double _t775 = _t291*_t767 + _t292*_t766 + _t51*_t774 + _t672*_t763;
  const double _t777 = (_t293 * _t293);
  const double _t785 = (0.2e1 / 0.3e1)*_t85;
  const double _t820 = _t16*nb;
  const double _t821 = _t52*_t66;
  const double _t829 = -0.20e2 / 0.27e2*_t170*_t45*_t46*_t48;
  const double _t830 = _t14*_t239;
  const double _t831 = -_t829 - 0.5e1 / 0.18e2*_t830;
  const double _t835 = (0.5e1 / 0.18e2)*_t304;
  const double _t861 = _t315*na;
  const double _t867 = -0.40e2 / 0.27e2*_t170*_t45*_t46*_t48;
  const double _t868 = -0.5e1 / 0.9e1*_t830 - _t867;
  const double _t870 = (0.5e1 / 0.9e1)*_t304;
  const double _t888 = _t14*_t672;
  const double _t889 = -_t829 - 0.5e1 / 0.18e2*_t888;
  const double _t900 = 0.4e1*na;
  const double _t908 = -_t867 - 0.5e1 / 0.9e1*_t888;
  const double _t912 = -_t226 + _t230;
  const double _t913 = _t2*_t237;
  const double _t914 = (0.5e1 / 0.9e1)*_t235;
  const double _t915 = _t913*_t914;
  const double _t916 = _t27*_t28;
  const double _t917 = _t321*_t912 + _t915*_t916;
  const double _t920 = _t39*_t40;
  const double _t921 = _t233*_t325 + _t915*_t920;
  const double _t924 = (0.5e1 / 0.9e1)*_t291;
  const double _t925 = _t913*_t924;
  const double _t926 = _t289*_t322 + _t916*_t925;
  const double _t929 = -_t286 + _t288;
  const double _t930 = _t321*_t929 + _t920*_t925;
  const double _t933 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t939 = (0.1e1 / (_t12));
  const double _t943 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t944 = _t86*_t943;
  const double _t945 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t946 = (0.1e1 / (_t945));
  const double _t947 = _t236*_t946;
  const double _t955 = (0.1e1 / (_t75));
  const double _t984 = POW_1_3(0.18e2)*_t14;
  const double _t985 = (0.25e2 / 0.162e3)*_t984;
  const double _t991 = (0.25e2 / 0.81e2)*_t984;
  const double _t994 = (0.25e2 / 0.81e2)*_t336;
  const double _t995 = (_t27 * _t27)/(na * na * na * POW_1_3(na));
  const double _t996 = _t994*_t995;
  const double _t998 = _t920*_t994;
  const double _t1000 = (_t39 * _t39)/(nb * nb * nb * POW_1_3(nb));
  const double _t1001 = _t1000*_t994;
  const double _t328 = _t118*_t66;
  const double _t331 = _t328*_t330;
  const double _t332 = _t331*nb;
  const double _t333 = _t114*_t116;
  const double _t334 = -_hc5[5]*_t333 - _hc5[7]*_t113;
  const double _t335 = -_hc5[2]*_t333 - _hc5[5]*_t113;
  const double _t343 = _hc5[4]*_t341 + _hc6[1]*_t341 + _hc6[2]*_t339 + _t115*_t342 - _t333*_t335;
  const double _t344 = _t53*(-_t113*_t334 + _t343);
  const double _t345 = _t344*_t68;
  const double _t346 = _t345*na;
  const double _t347 = _t346*nb;
  const double _t348 = _t108*_t58;
  const double _t349 = _t348*nb;
  const double _t350 = 0.24e2*_t349;
  const double _t351 = _t350*na;
  const double _t352 = -_t332 + _t347 + _t351;
  const double _t353 = _t108*_t329;
  const double _t354 = _t353*nb;
  const double _t357 = _t328*_t356;
  const double _t358 = _t208*_t330;
  const double _t359 = _t358*nb;
  const double _t361 = _t118*_t207;
  const double _t362 = _t360*_t361;
  const double _t363 = _t362*nb;
  const double _t365 = _t117*_t52;
  const double _t366 = _t212*_t365;
  const double _t367 = _t364*_t366;
  const double _t368 = _t367*nb;
  const double _t371 = _t214*_t370;
  const double _t372 = -_t354 + _t357 - _t359 + _t363 - _t368 + _t371;
  const double _t377 = (0.1e1 / 0.6e1)*_hc0[5];
  const double _t378 = -_t112*_t377;
  const double _t379 = _hc0[2]*_t133 + _t378;
  const double _t380 = -_hc0[7]*_t113;
  const double _t381 = _hc0[5]*_t133 + _t380;
  const double _t382 = -_t151 - _t218*_t82;
  const double _t383 = (_t382 * _t382);
  const double _t384 = _hc0[7]*_t112;
  const double _t385 = -0.1e1 / 0.36e2*_t384;
  const double _t386 = _t125*_t377 + _t385;
  const double _t388 = _hc0[1]*_t387;
  const double _t389 = _hc0[2]*_t125 + _t378;
  const double _t390 = _t125*_t389;
  const double _t391 = _hc0[4]*_t341;
  const double _t392 = _t388 + _t390 + _t391;
  const double _t394 = _t127*_t393;
  const double _t411 = _t150*_t410;
  const double _t414 = _hc0[0]*_t413;
  const double _t417 = _t414*_t416;
  const double _t418 = -0.2e1*_t394 - _t411 - _t417 + _t77*_t78*_t80*(_t11*_t2*_t386*_t4 - _t392);
  const double _t419 = (_t182 * _t182);
  const double _t420 = (0.1e1 / (_t156 * _t156));
  const double _t421 = _t158*_t83;
  const double _t422 = (0.1e1 / 0.4e1)*_t421;
  const double _t423 = _t420*_t422;
  const double _t424 = _t162*_t262;
  const double _t425 = _t12*_t424;
  const double _t426 = -_t181 - _t382*_t425;
  const double _t427 = (_t426 * _t426);
  const double _t428 = _t420*_t421;
  const double _t429 = (0.1e1 / 0.16e2)*_t428;
  const double _t433 = _t432*_t90;
  const double _t434 = _t160*_t433;
  const double _t435 = _t431*_t434;
  const double _t436 = _t383*_t424;
  const double _t437 = _t418*_t424;
  const double _t438 = (0.1e1 / 0.6e1)*_t307;
  const double _t439 = _t159*_t438;
  const double _t440 = _t383*_t439;
  const double _t441 = (_t153 * _t153);
  const double _t442 = (0.1e1 / (_t83 * _t83 * _t83));
  const double _t443 = _t441*_t442;
  const double _t444 = _t440*_t443;
  const double _t445 = _t168*_t90;
  const double _t447 = _t445*_t446;
  const double _t448 = _t147*_t447;
  const double _t449 = _t160*_t448;
  const double _t451 = _t163*_t450;
  const double _t452 = _t438*_t451;
  const double _t453 = _t12*_t452;
  const double _t454 = _hc1[4]*_t341 + _hc1[7]*_t339;
  const double _t457 = _t169*_t171;
  const double _t458 = _t456*_t457;
  const double _t460 = _t177*_t459;
  const double _t461 = (0.35e2 / 0.54e2)*_t460;
  const double _t462 = _t12*_t461 + (0.1e1 / 0.12e2)*_t454*_t96 + (0.7e1 / 0.36e2)*_t458;
  const double _t464 = _t432*_t445;
  const double _t465 = _hc1[0]*_t463*_t464;
  const double _t466 = (0.7e1 / 0.18e2)*_t465;
  const double _t467 = _t445*_t82;
  const double _t468 = (0.1e1 / 0.12e2)*_t172;
  const double _t469 = _t467*_t468;
  const double _t471 = _t163*_t468*_t470;
  const double _t472 = (0.7e1 / 0.18e2)*_t163;
  const double _t473 = _hc1[0]*_t159;
  const double _t474 = _t463*_t473;
  const double _t475 = _t472*_t474;
  const double _t476 = -_t12*_t466 - _t12*_t469 + _t12*_t471 + _t12*_t475;
  const double _t477 = _t12*_t435 - _t12*_t436 - _t12*_t437 + _t12*_t444 + _t12*_t449 - _t453 + _t462 + _t476;
  const double _t478 = -0.1e1 / 0.2e1*_t152*_t153*_t157*_t158*_t183 + _t154*_t383 + _t154*_t418 - 0.1e1 / 0.4e1*_t157*_t158*_t477*_t83 + _t419*_t423 + _t427*_t429;
  const double _t479 = -_t478;
  const double _t480 = (0.1e1 / (_t186 * _t186));
  const double _t481 = (_t185 * _t185);
  const double _t482 = _t480*_t481;
  const double _t484 = _t208*_t356;
  const double _t486 = _t100*_t189;
  const double _t487 = _t486*_t75;
  const double _t501 = _t500*_t55;
  const double _t502 = _t209*_t501;
  const double _t503 = _t502*nb;
  const double _t504 = _t187*_t190;
  const double _t505 = _t146*_t504;
  const double _t506 = 0.2e1*_t505;
  const double _t508 = _t214*_t507;
  const double _t513 = _hc2[1]*_t387 + _hc2[2]*_t509 + _hc3[1]*_t511 + _hc3[2]*_t512;
  const double _t514 = _t213*_t513;
  const double _t515 = _t216*_t514;
  const double _t518 = _t214*_t517;
  const double _t519 = _t332 - _t347 - _t351 + _t391;
  const double _t520 = _hc0[1]*_t376 - _t113*_t381 + _t133*_t379 + _t185*_t506 + _t188*_t479 + _t191*_t409 + _t354 - _t357 + _t359 - _t363 + _t368 - _t371 + _t482*_t483 - _t484 + _t485*_t487 - _t503 + _t508 + _t515 + _t518 + _t519;
  const double _t521 = _hc7[0]*_t520;
  const double _t543 = _t242*_t542;
  const double _t545 = _hc7[2]*_t104;
  const double _t546 = _t544*_t545;
  const double _t547 = _hc7[1]*_t241;
  const double _t548 = _t220*_t547;
  const double _t549 = _t484 + _t503 - _t508 - _t515 - _t518 + _t521 + _t543 + _t546 + 0.2e1*_t548;
  const double _t550 = _t208*_t360;
  const double _t551 = _t214*_t364;
  const double _t552 = _t328*_t360;
  const double _t553 = -_t354*na + _t552*nb;
  const double _t554 = _hc0[1]*_t375;
  const double _t555 = _hc0[2]*_t252 + _t378;
  const double _t556 = _t245*_t377 + _t385;
  const double _t557 = -_t11*_t2*_t4*_t556 + _t391;
  const double _t558 = _hc0[2]*_t245 + _t378;
  const double _t559 = _t125*_t558;
  const double _t560 = _t554 + _t559;
  const double _t562 = _t127*_t561;
  const double _t563 = _t149*_t247;
  const double _t564 = _t147*_t563;
  const double _t566 = _t414*_t565;
  const double _t567 = _t147*_t566;
  const double _t580 = _t150*_t579;
  const double _t581 = -_t562 - _t564 - _t567 - _t580 + _t77*_t78*_t80*(-_t557 - _t560);
  const double _t582 = _t157*_t183;
  const double _t583 = _t153*_t158;
  const double _t584 = _t582*_t583;
  const double _t585 = (0.1e1 / 0.4e1)*_t259;
  const double _t586 = _t157*_t269;
  const double _t587 = _t583*_t586;
  const double _t588 = (0.1e1 / 0.4e1)*_t152;
  const double _t589 = _t183*_t429;
  const double _t590 = _t183*_t423;
  const double _t591 = (0.7e1 / 0.36e2)*_t465;
  const double _t593 = _hc1[0]*_t433;
  const double _t594 = _t463*_t593;
  const double _t595 = _t592*_t594;
  const double _t596 = _t173*_t467;
  const double _t597 = _t82*_t90;
  const double _t598 = _t266*_t597;
  const double _t599 = _t173*_t598;
  const double _t602 = _t434*_t601;
  const double _t603 = _t424*_t581;
  const double _t604 = _t257*_t447;
  const double _t605 = _t160*_t604;
  const double _t606 = _t163*_t470;
  const double _t607 = _t173*_t606;
  const double _t608 = _t261*_t470;
  const double _t609 = _t173*_t608;
  const double _t610 = _t163*_t474;
  const double _t611 = (0.7e1 / 0.36e2)*_t610;
  const double _t612 = _t261*_t474;
  const double _t613 = (0.7e1 / 0.36e2)*_t612;
  const double _t614 = _t12*_t160;
  const double _t615 = _t261*_t450;
  const double _t616 = _t160*_t266;
  const double _t617 = _t12*_t616;
  const double _t618 = _t163*_t432;
  const double _t619 = _t152*_t259;
  const double _t620 = _t439*_t443*_t619;
  const double _t621 = -_t12*_t591 - _t12*_t595 - _t12*_t596 - _t12*_t599 + _t12*_t602 - _t12*_t603 + _t12*_t605 + _t12*_t607 + _t12*_t609 + _t12*_t611 + _t12*_t613 + _t12*_t620 - _t166*_t259 + _t462 - _t614*_t615 - _t617*_t618;
  const double _t622 = _t157*_t422;
  const double _t623 = -_t154*_t581 - _t155*_t259 + _t268*_t590 - _t269*_t589 + _t584*_t585 + _t587*_t588 + _t621*_t622;
  const double _t624 = _t276*_t67;
  const double _t625 = _t119*nb;
  const double _t626 = _t109*_t355;
  const double _t627 = _t146*_t271;
  const double _t628 = _t256*_t504;
  const double _t629 = _t103*_t480;
  const double _t630 = _t185*_t270;
  const double _t631 = _t265*_t487;
  const double _t634 = _t55*_t633;
  const double _t636 = _t634*_t635;
  const double _t637 = _t118*_t274;
  const double _t638 = _t635*_t637;
  const double _t639 = _t361*_t635;
  const double _t641 = _t276*_t640;
  const double _t642 = _t208*nb;
  const double _t643 = _t640*_t642;
  const double _t645 = _t214*_t644;
  const double _t647 = _t279*_t646;
  const double _t649 = _t214*_t66;
  const double _t650 = _t648*_t649;
  const double _t651 = _t279*_t66;
  const double _t652 = _t648*_t651;
  const double _t653 = _t214*_t274;
  const double _t654 = _t635*_t653;
  const double _t655 = _t207*_t279;
  const double _t656 = _t635*_t655;
  const double _t657 = _hc2[2]*_t125;
  const double _t658 = _hc3[2]*_t132;
  const double _t659 = _hc2[1]*_t375 - _hc3[1]*_t375 + _t245*_t657 + _t248*_t658;
  const double _t660 = _t213*_t659;
  const double _t661 = _t216*_t660;
  const double _t662 = _t216*_t366;
  const double _t663 = _t278*_t365;
  const double _t664 = _t216*_t663;
  const double _t665 = _hc0[5]*_t252 + _t380;
  const double _t666 = -_t113*_t665 + _t519;
  const double _t667 = _t110 - _t120 + _t133*_t555 + _t146*_t631 + _t185*_t628 + _t188*_t623 + _t191*_t578 - _t210 + _t504*_t627 + _t554 - _t624 - _t625 + _t626 + _t629*_t630 - _t636 - _t638 - _t639 + _t641 + _t643 + _t645 + _t647 - _t650 - _t652 + _t654 + _t656 + _t661 + _t662 + _t664 + _t666 - _t69;
  const double _t668 = _hc7[0]*_t667;
  const double _t669 = _t282*_t547;
  const double _t670 = _hc7[1]*_t293;
  const double _t671 = _t220*_t670;
  const double _t685 = _t242*_t684;
  const double _t686 = _t241*_t545;
  const double _t687 = _t293*_t686;
  const double _t688 = _t353*na;
  const double _t689 = _t276*_t330;
  const double _t690 = _t360*_t637;
  const double _t691 = _t690*nb;
  const double _t692 = _t364*_t663;
  const double _t693 = _t692*nb;
  const double _t694 = _t279*_t370;
  const double _t695 = _t552 - _t688 - _t689 + _t691 - _t693 + _t694;
  const double _t697 = -_t258 - _t281*_t82;
  const double _t698 = (_t697 * _t697);
  const double _t700 = _hc0[1]*_t699;
  const double _t701 = _t245*_t558;
  const double _t702 = _t700 + _t701;
  const double _t703 = 0.2e1*_t563;
  const double _t716 = _t150*_t715;
  const double _t717 = _t257*_t566;
  const double _t718 = -_t257*_t703 - _t716 - _t717 + _t77*_t78*_t80*(-_t557 - _t702);
  const double _t719 = (_t268 * _t268);
  const double _t720 = -_t267 - _t425*_t697;
  const double _t721 = (_t720 * _t720);
  const double _t724 = _t434*_t723;
  const double _t725 = _t424*_t698;
  const double _t726 = _t424*_t718;
  const double _t727 = _t443*_t698;
  const double _t728 = _t439*_t727;
  const double _t729 = _t257*_t446*_t90;
  const double _t730 = _t616*_t729;
  const double _t731 = _t266*_t438;
  const double _t732 = _t261*_t432;
  const double _t733 = _t731*_t732;
  const double _t734 = _t266*_t594;
  const double _t735 = (0.7e1 / 0.18e2)*_t734;
  const double _t736 = _t468*_t598;
  const double _t737 = _t468*_t608;
  const double _t738 = (0.7e1 / 0.18e2)*_t612;
  const double _t739 = -_t12*_t735 - _t12*_t736 + _t12*_t737 + _t12*_t738;
  const double _t740 = _t12*_t724 - _t12*_t725 - _t12*_t726 + _t12*_t728 + _t12*_t730 - _t12*_t733 + _t462 + _t739;
  const double _t741 = -0.1e1 / 0.2e1*_t153*_t157*_t158*_t259*_t269 + _t154*_t698 + _t154*_t718 - 0.1e1 / 0.4e1*_t157*_t158*_t740*_t83 + _t423*_t719 + _t429*_t721;
  const double _t742 = -_t741;
  const double _t743 = (_t271 * _t271);
  const double _t744 = _t480*_t743;
  const double _t745 = _t275*_t360;
  const double _t748 = _t55*_t747;
  const double _t749 = _t748*nb;
  const double _t750 = _t209*_t749;
  const double _t751 = 0.2e1*_t628;
  const double _t752 = _t279*_t364;
  const double _t756 = _hc2[1]*_t699 + _hc2[2]*_t755 + _hc3[1]*_t754 + _hc3[2]*_t753;
  const double _t757 = _t213*_t756;
  const double _t758 = _t216*_t757;
  const double _t760 = _t279*_t759;
  const double _t761 = _hc0[1]*_t696 + _t188*_t742 + _t191*_t714 + _t252*_t555 + _t256*_t631 + _t271*_t751 + _t483*_t744 - _t552 + _t666 + _t688 + _t689 - _t691 + _t693 - _t694 - _t745 - _t750 + _t752 + _t758 + _t760;
  const double _t762 = _hc7[0]*_t761;
  const double _t776 = _t242*_t775;
  const double _t778 = _t545*_t777;
  const double _t779 = 0.2e1*_t670;
  const double _t780 = _t282*_t779 + _t745 + _t750 - _t752 - _t758 - _t760 + _t762 + _t776 + _t778;
  const double _t781 = ((_hc8[1]) * (_hc8[1]));
  const double _t782 = _hc5[2]*_t781;
  const double _t783 = _t170*_t782;
  const double _t784 = (0.2e1 / 0.3e1)*_t783;
  const double _t786 = _t297*_t5;
  const double _t787 = _hc5[5]*_t786;
  const double _t788 = _t14*_t787;
  const double _t789 = -_t298*_t785 - _t784 - 0.1e1 / 0.12e2*_t788;
  const double _t790 = _t53*_t789;
  const double _t791 = _t68*_t790;
  const double _t792 = _t791*na;
  const double _t793 = _t792*nb;
  const double _t794 = _t300*na;
  const double _t795 = _t298*_t459;
  const double _t796 = _t315*_t795;
  const double _t797 = _t794*_t796;
  const double _t798 = _t793 - _t797;
  const double _t799 = _t157*_t583;
  const double _t800 = _hc1[0]*_t95;
  const double _t801 = _t799*_t800;
  const double _t802 = _t152*_t801;
  const double _t803 = _t174 + _t179;
  const double _t804 = -0.1e1 / 0.12e2*_hc1[0]*_t168*_t77*_t80*_t85*_t86*_t90*_t92 + _t165 + _t803;
  const double _t805 = -_t804;
  const double _t806 = (0.5e1 / 0.192e3)*_t420;
  const double _t807 = _t159*_t308;
  const double _t808 = _t183*_t807;
  const double _t809 = _t622*_t805 + (0.1e1 / 0.48e2)*_t802 - _t806*_t808;
  const double _t810 = _t30*_t301;
  const double _t811 = _t299*_t53;
  const double _t812 = _t207*_t811;
  const double _t813 = _t16*_t812;
  const double _t814 = _t813*nb;
  const double _t815 = _t187*_t310;
  const double _t816 = _t146*_t815;
  const double _t817 = _t480*_t75;
  const double _t818 = _t185*_t310;
  const double _t819 = (0.1e1 / 0.48e2)*_t818;
  const double _t822 = _t299*_t821;
  const double _t823 = _t212*_t822;
  const double _t824 = _t820*_t823;
  const double _t825 = -_t793 + _t797;
  const double _t826 = _t188*_t809 - _t810 - _t814 + (0.1e1 / 0.48e2)*_t816 - _t817*_t819 + _t824 + _t825;
  const double _t827 = _hc7[0]*_t826;
  const double _t828 = _t312*_t547;
  const double _t832 = _t242*_t831;
  const double _t833 = _hc7[1]*_t220;
  const double _t834 = _t304*_t833;
  const double _t836 = -_t686*_t835 + _t810 + _t814 - _t824 + _t827 + _t828 + _t832 - 0.5e1 / 0.18e2*_t834;
  const double _t837 = _t1*(_t798 + _t836) + _t313;
  const double _t838 = (0.4e1 / 0.3e1)*_t783;
  const double _t839 = -_t116*_t298 - 0.1e1 / 0.6e1*_t788 - _t838;
  const double _t840 = _t53*_t839;
  const double _t841 = _t68*_t840;
  const double _t842 = _t841*na;
  const double _t843 = _t842*nb;
  const double _t844 = _t300*nb;
  const double _t845 = _t106*_t795;
  const double _t846 = _t844*_t845;
  const double _t847 = -_t846;
  const double _t848 = _t843 + _t847;
  const double _t849 = _t163*_t439;
  const double _t850 = _t169*_t172;
  const double _t851 = (0.1e1 / 0.12e2)*_t850;
  const double _t852 = (0.7e1 / 0.18e2)*_t178;
  const double _t853 = _t851 + _t852;
  const double _t854 = -0.1e1 / 0.6e1*_hc1[0]*_t168*_t77*_t80*_t85*_t86*_t90*_t92 + _t849 + _t853;
  const double _t855 = -_t854;
  const double _t856 = (0.5e1 / 0.96e2)*_t420;
  const double _t857 = _t622*_t855 + (0.1e1 / 0.24e2)*_t802 - _t808*_t856;
  const double _t858 = _t315*_t812;
  const double _t859 = _t858*na;
  const double _t860 = (0.1e1 / 0.24e2)*_t817;
  const double _t862 = _t823*_t861;
  const double _t863 = -_t843 + _t846;
  const double _t864 = _t188*_t857 - _t316 + (0.1e1 / 0.24e2)*_t816 - _t818*_t860 - _t859 + _t862 + _t863;
  const double _t865 = _hc7[0]*_t864;
  const double _t866 = _t318*_t547;
  const double _t869 = _t242*_t868;
  const double _t871 = _t316 - _t686*_t870 - 0.5e1 / 0.9e1*_t834 + _t859 - _t862;
  const double _t872 = _t865 + _t866 + _t869 + _t871;
  const double _t873 = _t259*_t801;
  const double _t874 = -0.1e1 / 0.12e2*_hc1[0]*_t266*_t77*_t80*_t85*_t86*_t90*_t92 + _t263 + _t803;
  const double _t875 = -_t874;
  const double _t876 = _t269*_t807;
  const double _t877 = _t622*_t875 - _t806*_t876 + (0.1e1 / 0.48e2)*_t873;
  const double _t878 = _t274*_t811;
  const double _t879 = _t820*_t878;
  const double _t880 = _t256*_t815;
  const double _t881 = _t271*_t310;
  const double _t882 = (0.1e1 / 0.48e2)*_t817;
  const double _t883 = _t278*_t822;
  const double _t884 = _t820*_t883;
  const double _t885 = _t188*_t877 - _t302 + _t825 - _t879 + (0.1e1 / 0.48e2)*_t880 - _t881*_t882 + _t884;
  const double _t886 = _hc7[0]*_t885;
  const double _t887 = _t312*_t670;
  const double _t890 = _t242*_t889;
  const double _t891 = _hc7[1]*_t282;
  const double _t892 = _t304*_t891;
  const double _t893 = _t293*_t545;
  const double _t894 = _t302 - _t835*_t893 + _t879 - _t884 + _t886 + _t887 + _t890 - 0.5e1 / 0.18e2*_t892;
  const double _t895 = _t1*(_t798 + _t894) + _t313;
  const double _t896 = _t261*_t439;
  const double _t897 = -0.1e1 / 0.6e1*_hc1[0]*_t266*_t77*_t80*_t85*_t86*_t90*_t92 + _t853 + _t896;
  const double _t898 = -_t897;
  const double _t899 = _t622*_t898 - _t856*_t876 + (0.1e1 / 0.24e2)*_t873;
  const double _t901 = _t301*_t900;
  const double _t902 = _t315*_t878;
  const double _t903 = _t902*na;
  const double _t904 = _t861*_t883;
  const double _t905 = _t188*_t899 - _t860*_t881 + _t863 + (0.1e1 / 0.24e2)*_t880 - _t901 - _t903 + _t904;
  const double _t906 = _hc7[0]*_t905;
  const double _t907 = _t318*_t670;
  const double _t909 = _t242*_t908;
  const double _t910 = -_t870*_t893 - 0.5e1 / 0.9e1*_t892 + _t901 + _t903 - _t904;
  const double _t911 = _t906 + _t907 + _t909 + _t910;
  const double _t918 = _t242*_t917;
  const double _t919 = _t323*_t686 + _t323*_t833 + _t918;
  const double _t922 = _t242*_t921;
  const double _t923 = _t326*_t686 + _t326*_t833 + _t922;
  const double _t927 = _t242*_t926;
  const double _t928 = _t323*_t891 + _t323*_t893 + _t927;
  const double _t931 = _t242*_t930;
  const double _t932 = _t326*_t891 + _t326*_t893 + _t931;
  const double _t934 = _hc5[1]*_hc8[1]*_t933;
  const double _t935 = _t175*_t934;
  const double _t936 = _t215*_t53;
  const double _t937 = _t66*_t936;
  const double _t938 = _t935*_t937;
  const double _t940 = _t455*_t782;
  const double _t941 = _t939*_t940;
  const double _t942 = _t937*_t941;
  const double _t948 = _t545*_t947;
  const double _t949 = _t944*_t948;
  const double _t950 = _hc7[1]*_t312;
  const double _t951 = _t870*_t950;
  const double _t952 = -_t951;
  const double _t953 = (_t158 * _t158);
  const double _t954 = _t480*_t953;
  const double _t956 = ((_hc1[0]) * (_hc1[0]));
  const double _t957 = _t45*_t455*_t956;
  const double _t958 = _t80*_t945*_t957;
  const double _t959 = _t420*_t958;
  const double _t960 = _t955*_t959;
  const double _t961 = _t954*_t960;
  const double _t962 = _t90*_t960;
  const double _t963 = _t187*_t962;
  const double _t964 = _t938 - _t942 - 0.1e1 / 0.768e3*_t961 + _t963*(-0.5e1 / 0.768e3*_t98 - 0.5e1 / 0.768e3);
  const double _t965 = _hc7[0]*_t964 - _t938 + _t942 + (0.25e2 / 0.324e3)*_t949 + _t952;
  const double _t966 = _t1*_t965;
  const double _t967 = _t844*_t941;
  const double _t968 = _t16*_t967;
  const double _t969 = _t844*_t935;
  const double _t970 = _t16*_t969;
  const double _t971 = -_t968 + _t970;
  const double _t972 = -0.1e1 / 0.384e3*_t961 + _t963*(-0.5e1 / 0.384e3*_t98 - 0.5e1 / 0.384e3) + _t971;
  const double _t973 = _hc7[1]*_t318;
  const double _t974 = _t304*_t973;
  const double _t975 = (0.5e1 / 0.18e2)*_t974;
  const double _t976 = _t1*(_hc7[0]*_t972 + (0.25e2 / 0.162e3)*_hc7[2]*_t104*_t236*_t86*_t943*_t946 - _t951 - _t971 - _t975);
  const double _t977 = _t794*_t935;
  const double _t978 = _t315*_t977;
  const double _t979 = _t794*_t941;
  const double _t980 = _t315*_t979;
  const double _t981 = -0.1e1 / 0.192e3*_t961 + _t963*(-0.5e1 / 0.192e3*_t98 - 0.5e1 / 0.192e3) + _t978 - _t980;
  const double _t982 = _hc7[0]*_t981 + (0.25e2 / 0.81e2)*_t949 - 0.10e2 / 0.9e1*_t974 - _t978 + _t980;
  const double _t983 = _t916*_t948;
  const double _t986 = _t323*_t950 - _t983*_t985;
  const double _t987 = _t1*_t986;
  const double _t988 = _t920*_t948;
  const double _t989 = _t326*_t950 - _t985*_t988;
  const double _t990 = _t1*_t989;
  const double _t992 = _t323*_t973 - _t983*_t991;
  const double _t993 = _t326*_t973 - _t988*_t991;
  const double _t997 = _t948*_t996;
  const double _t999 = _t983*_t998;
  const double _t1002 = _t1001*_t948;
  const double d2F_dna2 = _t1*(_t352 + _t372 + _t549) + _t108*_t356 + 0.2e1*_t221 + 0.2e1*_t243 + _t550*nb - _t551*nb + _t553;
  const double d2F_dna_dnb = _t1*(-_t110 + _t120 + _t210 + _t352 + _t624 + _t625 - _t626 + _t636 + _t638 + _t639 - _t641 - _t643 - _t645 - _t647 + _t650 + _t652 - _t654 - _t656 - _t661 - _t662 - _t664 + _t668 + _t669 + _t671 + _t685 + _t687 + _t69) + _t244 + _t295 + _t553;
  const double d2F_dnb2 = _t1*(_t352 + _t695 + _t780) + _t108*_t360 + _t276*_t360 + 0.2e1*_t283 + 0.2e1*_t294 + _t553 - _t752*nb;
  const double d2F_dna_dgaa = _t837;
  const double d2F_dna_dgab = _t1*(_t848 + _t872) + _t319;
  const double d2F_dna_dgbb = _t837;
  const double d2F_dnb_dgaa = _t895;
  const double d2F_dnb_dgab = _t1*(_t848 + _t911) + _t319;
  const double d2F_dnb_dgbb = _t895;
  const double d2F_dna_dta = _t1*_t919 + _t324;
  const double d2F_dna_dtb = _t1*_t923 + _t327;
  const double d2F_dnb_dta = _t1*_t928 + _t324;
  const double d2F_dnb_dtb = _t1*_t932 + _t327;
  const double d2F_dgaa2 = _t966;
  const double d2F_dgaa_dgab = _t976;
  const double d2F_dgaa_dgbb = _t966;
  const double d2F_dgab2 = _t1*_t982;
  const double d2F_dgab_dgbb = _t976;
  const double d2F_dgbb2 = _t966;
  const double d2F_dgaa_dta = _t987;
  const double d2F_dgaa_dtb = _t990;
  const double d2F_dgab_dta = _t1*_t992;
  const double d2F_dgab_dtb = _t1*_t993;
  const double d2F_dgbb_dta = _t987;
  const double d2F_dgbb_dtb = _t990;
  const double d2F_dta2 = _t1*_t997;
  const double d2F_dta_dtb = _t1*_t999;
  const double d2F_dtb2 = _t1*_t1002;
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
  const double _t1003 = 0.6e1*_t107;
  const double _t1004 = -_t1003;
  const double _t1005 = 0.6e1*_t58;
  const double _t1006 = _t1005*_t7;
  const double _t1007 = _t1004 + _t1006;
  const double _t1008 = -_t1007;
  const double _t1015 = (0.4e1 / 0.9e1)*_t340;
  const double _t1033 = (0.14e2 / 0.27e2)*_t175*_t5;
  const double _t1036 = 0.6e1*na;
  const double _t1037 = _t1036 - 0.6e1*nb;
  const double _t1038 = -_t1037*_t58;
  const double _t1039 = _t1003 + _t1038;
  const double _t1041 = (0.1e1 / 0.27e2)*_t340;
  const double _t1046 = (0.1e1 / 0.6e1)*_t125;
  const double _t1049 = _t413*_t416;
  const double _t1052 = (0.1e1 / (_t128 * _t128 * _t128));
  const double _t1053 = _t1052*(_t134 * _t134 * _t134);
  const double _t1054 = (0.8e1 / 0.27e2)*_t136;
  const double _t1055 = _t129*my_piecewise3(_t21, _t1008, 0);
  const double _t1056 = _t399*_t570;
  const double _t1057 = my_piecewise3(_t19, 0, _t1053*_t1054 + _t1055*_t137 - _t1056*_t137);
  const double _t1058 = _t140*my_piecewise3(_t34, _t1007, 0);
  const double _t1059 = (0.1e1 / (_t139 * _t139 * _t139));
  const double _t1060 = _t1059*(_t141 * _t141 * _t141);
  const double _t1061 = (0.8e1 / 0.27e2)*_t143;
  const double _t1062 = _t402*_t575;
  const double _t1063 = my_piecewise3(_t33, 0, _t1058*_t144 + _t1060*_t1061 - _t1062*_t144);
  const double _t1064 = (0.3e1 / 0.2e1)*_t1057 + (0.3e1 / 0.2e1)*_t1063;
  const double _t1076 = (0.1e1 / 0.3e1)*_t85*_t86;
  const double _t1088 = _t12*_t431;
  const double _t1089 = (0.7e1 / 0.12e2)*_t463;
  const double _t1102 = _t1089*_t12;
  const double _t1115 = _t168*_t446;
  const double _t1116 = _t1115*_t147;
  const double _t1117 = _t170*_t337;
  const double _t1118 = (0.1e1 / 0.216e3)*_t338;
  const double _t1119 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1120 = _t1119*_t12;
  const double _t1123 = _t56*nb;
  const double _t1124 = 0.24e2*_t1123;
  const double _t1126 = 0.12e2*_t1123;
  const double _t1128 = _t1126*_t66;
  const double _t1130 = 0.48e2*nb;
  const double _t1131 = _t107*_t1130;
  const double _t1141 = _t58*na;
  const double _t1142 = 0.72e2*_t1141;
  const double _t1144 = _t1126*na;
  const double _t1149 = _t193*_t496;
  const double _t1150 = 0.3300e4*_t1149;
  const double _t1151 = _t195*_t64;
  const double _t1152 = 0.2448e4*_t1151;
  const double _t1153 = _t197*_t62;
  const double _t1154 = 0.1092e4*_t1153;
  const double _t1155 = _t199*_t60;
  const double _t1156 = 0.360e3*_t1155;
  const double _t1157 = _t202*_t57;
  const double _t1158 = _t203*_t59;
  const double _t1159 = 0.1320e4*_t65/pow(_t1, 0.13e2);
  const double _t1160 = _t204*_t61;
  const double _t1161 = _t205*_t63;
  const double _t1162 = 0.12e2*_t107 + 0.168e3*_t1157 + 0.660e3*_t1158 + _t1159 + 0.1680e4*_t1160 + 0.3420e4*_t1161;
  const double _t1170 = 0.24e2*_t107;
  const double _t1171 = _t1170*_t215;
  const double _t1183 = _t1131*na;
  const double _t1188 = -_t1037*_t58;
  const double _t1189 = -_t315 + _t900;
  const double _t1190 = -_t107*_t1189;
  const double _t1191 = -_t1189;
  const double _t1192 = _t107*_t1191;
  const double _t1195 = _t106 - 0.8e1*nb;
  const double _t1196 = -_t107*_t1195 + _t499;
  const double _t1199 = _t1128*na;
  const double _t1207 = _t1124*na;
  const double _t1209 = _t1142*nb;
  const double _t1221 = _t238*_t527;
  const double _t1222 = (0.20e2 / 0.3e1)*_t234;
  const double _t1223 = _t528*_t531;
  const double _t1224 = _t1223*_t235;
  const double _t1225 = (0.40e2 / 0.9e1)*_t44;
  const double _t1226 = (0.10e2 / 0.27e2)*_t227;
  const double _t1227 = (0.10e2 / 0.3e1)*_t227;
  const double _t1228 = my_piecewise3(_t19, 0, -_t1053*_t1226 + _t1055*_t228 + _t1056*_t1227);
  const double _t1229 = (0.10e2 / 0.27e2)*_t231;
  const double _t1230 = (0.10e2 / 0.3e1)*_t231;
  const double _t1231 = my_piecewise3(_t33, 0, _t1058*_t232 - _t1060*_t1229 + _t1062*_t1230);
  const double _t1232 = _t240*_t45*_t46/(_t47 * _t47 * _t47 * _t47);
  const double _t1233 = _t1232*_t235;
  const double _t1234 = _t1233*_t528;
  const double _t1235 = (0.154e3 / 0.27e2)*_t1120;
  const double _t1240 = (0.40e2 / 0.9e1)*_t50;
  const double _t1243 = _t1006 - _t201;
  const double _t1244 = -_t1243;
  const double _t1249 = 0.8e1*_t56;
  const double _t1254 = 0.4e1*_t107;
  const double _t1255 = _t1254*_t7;
  const double _t1272 = _t1038 + _t201;
  const double _t1279 = _t413*_t565;
  const double _t1281 = 0.2e1*_t147;
  const double _t1282 = 0.2e1*_t579;
  const double _t1283 = -0.5e1 / 0.2e1*_t251 - 0.5e1 / 0.2e1*_t255;
  const double _t1284 = _t129*my_piecewise3(_t21, _t1244, 0);
  const double _t1285 = _t568*_t570;
  const double _t1286 = (0.4e1 / 0.9e1)*_t136;
  const double _t1287 = _t1052*_t1054;
  const double _t1288 = _t253*_t396;
  const double _t1289 = _t253*_t395;
  const double _t1290 = _t1289*_t399;
  const double _t1291 = my_piecewise3(_t19, 0, _t1284*_t137 - _t1285*_t1286 + _t1287*_t1288 - _t1290*_t398);
  const double _t1292 = _t140*my_piecewise3(_t34, _t1243, 0);
  const double _t1293 = _t573*_t575;
  const double _t1294 = (0.4e1 / 0.9e1)*_t143;
  const double _t1295 = _t249*_t404;
  const double _t1296 = _t1295*_t402;
  const double _t1297 = _t1059*_t1061;
  const double _t1298 = _t249*_t405;
  const double _t1299 = my_piecewise3(_t33, 0, _t1292*_t144 - _t1293*_t1294 - _t1296*_t407 + _t1297*_t1298);
  const double _t1300 = (0.3e1 / 0.2e1)*_t1291 + (0.3e1 / 0.2e1)*_t1299;
  const double _t1319 = _t12*_t463;
  const double _t1326 = _t12*_t601;
  const double _t1341 = _t329*nb;
  const double _t1343 = 0.32e2*nb;
  const double _t1347 = (0.1e1 / 0.2e1)*_t251 + (0.1e1 / 0.2e1)*_t255;
  const double _t1350 = _t1130*_t1141;
  const double _t1352 = 0.24e2*_t1141;
  const double _t1355 = 0.144e3*_t1151;
  const double _t1356 = 0.84e2*_t1153;
  const double _t1357 = 0.40e2*_t1155;
  const double _t1358 = 0.1100e4*_t1149;
  const double _t1359 = 0.24e2*_t1157 + 0.60e2*_t1158 - _t1159 + 0.112e3*_t1160 + 0.180e3*_t1161 + _t1254;
  const double _t1365 = 0.2e1*_t578;
  const double _t1367 = _t1249*_t66;
  const double _t1371 = _t107*_t1343;
  const double _t1374 = _t146*_t265;
  const double _t1384 = _t1371*na;
  const double _t1397 = _t516*(_t107*_t1191 - _t1190 - _t632);
  const double _t1401 = _t364*nb;
  const double _t1403 = _t1352*nb;
  const double _t1421 = (0.40e2 / 0.9e1)*_t234;
  const double _t1422 = _t531*_t675;
  const double _t1423 = _t1422*_t235;
  const double _t1424 = _t238*_t678;
  const double _t1425 = -0.3e1*_t287 - 0.3e1*_t289;
  const double _t1426 = (0.40e2 / 0.9e1)*_t683;
  const double _t1427 = (0.20e2 / 0.9e1)*_t227;
  const double _t1428 = _t1052*_t1226;
  const double _t1429 = my_piecewise3(_t19, 0, _t1284*_t228 + _t1285*_t1427 - _t1288*_t1428 + _t1290*_t523);
  const double _t1430 = (0.20e2 / 0.9e1)*_t231;
  const double _t1431 = _t1059*_t1229;
  const double _t1432 = my_piecewise3(_t33, 0, _t1292*_t232 + _t1293*_t1430 + _t1296*_t525 - _t1298*_t1431);
  const double _t1434 = 0.2e1*_t684;
  const double _t1436 = _t241*_t293;
  const double _t1441 = 0.16e2*_t1123;
  const double _t1442 = _t1441*na;
  const double _t1457 = -0.2e1*_t708 - 0.2e1*_t713;
  const double _t1459 = _t1006 + _t201;
  const double _t1460 = _t129*my_piecewise3(_t21, -_t1459, 0);
  const double _t1461 = _t1289*_t568;
  const double _t1462 = _t570*_t704;
  const double _t1463 = _t134*_t706;
  const double _t1464 = my_piecewise3(_t19, 0, -_t1286*_t1461 + _t1287*_t1463 + _t137*_t1460 - _t1462*_t398);
  const double _t1465 = _t140*my_piecewise3(_t34, _t1459, 0);
  const double _t1466 = _t1295*_t573;
  const double _t1467 = _t141*_t709;
  const double _t1468 = _t575*_t711;
  const double _t1469 = my_piecewise3(_t33, 0, -_t1294*_t1466 + _t1297*_t1467 + _t144*_t1465 - _t1468*_t407);
  const double _t1470 = (0.3e1 / 0.2e1)*_t1464 + (0.3e1 / 0.2e1)*_t1469;
  const double _t1473 = _t12*_t723;
  const double _t1484 = 0.32e2*na;
  const double _t1488 = 0.48e2*na;
  const double _t1502 = _t256*_t265;
  const double _t1517 = _t107*_t1195 + _t746;
  const double _t1531 = _t238*_t766;
  const double _t1532 = (0.20e2 / 0.9e1)*_t234;
  const double _t1533 = _t1422*_t291;
  const double _t1534 = -0.2e1*_t764 - 0.2e1*_t765;
  const double _t1535 = _t1425*_t675;
  const double _t1536 = _t1225*_t1422;
  const double _t1537 = my_piecewise3(_t19, 0, _t1427*_t1461 - _t1428*_t1463 + _t1460*_t228 + _t1462*_t523);
  const double _t1538 = my_piecewise3(_t33, 0, _t1430*_t1466 - _t1431*_t1467 + _t1465*_t232 + _t1468*_t525);
  const double _t1541 = _t56*na;
  const double _t1543 = _t1003 + _t1006;
  const double _t1544 = -_t1543;
  const double _t1548 = _t1004 + _t1038;
  const double _t1549 = _t129*my_piecewise3(_t21, _t1544, 0);
  const double _t1550 = _t1052*(_t253 * _t253 * _t253);
  const double _t1551 = _t1289*_t704;
  const double _t1552 = my_piecewise3(_t19, 0, _t1054*_t1550 + _t137*_t1549 - _t137*_t1551);
  const double _t1553 = _t1059*(_t249 * _t249 * _t249);
  const double _t1554 = _t140*my_piecewise3(_t34, _t1543, 0);
  const double _t1555 = _t1295*_t711;
  const double _t1556 = my_piecewise3(_t33, 0, _t1061*_t1553 + _t144*_t1554 - _t144*_t1555);
  const double _t1557 = (0.3e1 / 0.2e1)*_t1552 + (0.3e1 / 0.2e1)*_t1556;
  const double _t1573 = 0.24e2*_t1541;
  const double _t1575 = 0.12e2*_t1541;
  const double _t1578 = _t107*_t1488;
  const double _t1602 = (0.20e2 / 0.3e1)*_t290;
  const double _t1603 = my_piecewise3(_t19, 0, -_t1226*_t1550 + _t1227*_t1551 + _t1549*_t228);
  const double _t1604 = my_piecewise3(_t33, 0, -_t1229*_t1553 + _t1230*_t1555 + _t1554*_t232);
  const double _t1659 = _t455*_t50;
  const double _t1660 = (0.220e3 / 0.81e2)*_t1659;
  const double _t1661 = -0.40e2 / 0.27e2*_t170*_t235*_t236*_t45*_t46;
  const double _t1662 = _t1221*_t14;
  const double _t1663 = (0.5e1 / 0.18e2)*_t14;
  const double _t1691 = _t215*_t821;
  const double _t1695 = _t106*nb;
  const double _t1703 = (0.440e3 / 0.81e2)*_t1659;
  const double _t1704 = _t14*_t914;
  const double _t1705 = -0.80e2 / 0.27e2*_t170*_t45*_t46*_t48;
  const double _t1706 = (0.10e2 / 0.9e1)*_t304;
  const double _t1754 = _t14*_t1424;
  const double _t1784 = -0.40e2 / 0.27e2*_t170*_t236*_t291*_t45*_t46;
  const double _t1808 = _t14*_t1531;
  const double _t1826 = (0.10e2 / 0.9e1)*_t320;
  const double _t1827 = _t1826*_t916;
  const double _t1829 = (0.10e2 / 0.9e1)*_t235;
  const double _t1830 = _t913*_t916;
  const double _t1831 = _t912*_t913;
  const double _t1832 = (0.5e1 / 0.9e1)*_t527;
  const double _t1833 = _t2*_t530;
  const double _t1834 = _t1833*_t914;
  const double _t1835 = _t1834*_t528;
  const double _t1836 = _t1826*_t920;
  const double _t1837 = _t233*_t40;
  const double _t1838 = _t913*_t920;
  const double _t1839 = _t28*_t289;
  const double _t1840 = _t1834*_t675;
  const double _t1841 = (0.5e1 / 0.9e1)*_t678;
  const double _t1842 = _t913*_t929;
  const double _t1844 = (0.10e2 / 0.9e1)*_t291;
  const double _t1845 = (0.5e1 / 0.9e1)*_t766;
  const double _t1846 = _t1833*_t675*_t924;
  const double _t1847 = (0.1e1 / (_t79 * _t79));
  const double _t1848 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1869 = _t202*_t296;
  const double _t1879 = _t944*_t947;
  const double _t1880 = (0.25e2 / 0.324e3)*_t1879;
  const double _t1986 = _t916*_t920;
  const double _t1987 = _t1986*_t994;
  const double _t2025 = _t42*_t943;
  const double _t2026 = (0.125e3 / 0.972e3)*_t2025;
  const double _t2035 = (0.125e3 / 0.486e3)*_t2025;
  const double _t2040 = (0.125e3 / 0.243e3)*_t2025;
  const double _t2042 = (0.50e2 / 0.81e2)*_t984;
  const double _t2043 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t14;
  const double _t1009 = _hc0[5]*_t341;
  const double _t1010 = -_hc0[8]*_t113;
  const double _t1011 = _hc0[6]*_t133 + _t1010;
  const double _t1012 = -_hc0[6]*_t113;
  const double _t1013 = _hc0[7]*_t341;
  const double _t1014 = -_hc0[9]*_t113;
  const double _t1016 = (_t382 * _t382 * _t382);
  const double _t1017 = (0.1e1 / (_t156 * _t156 * _t156));
  const double _t1018 = _hc0[4]*_t1015;
  const double _t1019 = -0.1e1 / 0.18e2*_t384;
  const double _t1020 = _hc0[5]*_t125;
  const double _t1021 = -0.4e1*_t394 - 0.2e1*_t411 - 0.2e1*_t417 + _t77*_t78*_t80*(-_t1018 + _t11*_t2*_t4*(_t1019 + (0.1e1 / 0.3e1)*_t1020) - 0.2e1*_t388 - 0.2e1*_t390);
  const double _t1022 = _t420*_t583;
  const double _t1023 = _t1022*_t152;
  const double _t1024 = _t12*_t849;
  const double _t1025 = _t12*_t851 + _t12*_t852;
  const double _t1026 = _t1024 + _t1025 - _t12*_t438*_t464;
  const double _t1027 = _t1017*_t422;
  const double _t1028 = _t1027*_t419;
  const double _t1029 = _t1017*_t421;
  const double _t1030 = (0.1e1 / 0.16e2)*_t427;
  const double _t1031 = _t1029*_t1030;
  const double _t1032 = -_t112*_t386 + _t392;
  const double _t1034 = _hc0[4]*_t1033;
  const double _t1035 = -_t1034;
  const double _t1040 = -0.2e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1042 = _hc0[7]*_t1041;
  const double _t1043 = -0.1e1 / 0.216e3*_hc0[9]*_t11*_t2*_t4;
  const double _t1044 = (0.1e1 / 0.36e2)*_hc0[8];
  const double _t1045 = _hc0[6]*_t125;
  const double _t1047 = -0.1e1 / 0.36e2*_hc0[8]*_t11*_t2*_t4;
  const double _t1048 = _t127*_t149;
  const double _t1050 = _t147*_t414;
  const double _t1051 = _t414*_t415;
  const double _t1065 = _hc0[0]*_t81/pow(_t75, 0.6e1);
  const double _t1066 = _t1065*_t416;
  const double _t1067 = -0.3e1*_t1032*_t393 - 0.3e1*_t1048*_t410 - 0.3e1*_t1049*_t127 - _t1050*(-0.2e1*_t401 - 0.2e1*_t408) - 0.2e1*_t1051*_t410 + _t1064*_t150 - _t1066*(-0.5e1 / 0.2e1*_t138 - 0.5e1 / 0.2e1*_t145) + _t77*_t78*_t80*(-_hc0[1]*_t1039 - _t1035 + _t11*_t2*_t4*(_t1042 + _t1046*(_t1010 + _t1045) + _t112*(-_t1043 - _t1044*_t125) + _t377*_t387) - _t125*(_hc0[2]*_t387 + _t1009 + _t112*(-0.1e1 / 0.6e1*_t1045 - _t1047) + _t125*(_hc0[3]*_t125 + _t1012)) + _t2*_t4*_t85*(-0.4e1 / 0.9e1*_t1020 - _t1040) - 0.2e1*_t387*_t389);
  const double _t1068 = (0.7e1 / 0.9e1)*_t465;
  const double _t1069 = (0.1e1 / 0.6e1)*_t172;
  const double _t1070 = _t1069*_t467;
  const double _t1071 = _t433*_t438;
  const double _t1072 = _t1071*_t431;
  const double _t1073 = _t162*_t440;
  const double _t1074 = _t162*_t439;
  const double _t1075 = _t1074*_t418;
  const double _t1077 = _t1076*_t473;
  const double _t1078 = _t383*_t443;
  const double _t1079 = _t1077*_t1078;
  const double _t1080 = _t438*_t448;
  const double _t1081 = _t1069*_t606;
  const double _t1082 = (0.7e1 / 0.9e1)*_t610;
  const double _t1083 = _hc1[0]*_t1076*_t451;
  const double _t1084 = (0.35e2 / 0.27e2)*_t460;
  const double _t1085 = _t1084*_t12 + (0.1e1 / 0.6e1)*_t454*_t96 + (0.7e1 / 0.18e2)*_t458;
  const double _t1086 = _t15*_t172;
  const double _t1087 = _t1086*_t597;
  const double _t1090 = _t1089*_t593;
  const double _t1091 = (_t153 * _t153 * _t153)*_t159/(_t83 * _t83 * _t83 * _t83);
  const double _t1092 = (0.1e1 / 0.2e1)*_t1091*_t307;
  const double _t1093 = _t1078*_t12;
  const double _t1094 = _t1093*_t470;
  const double _t1095 = _hc1[4]*_t170*_t43;
  const double _t1096 = _t12*_t454;
  const double _t1097 = _t1096*_t87;
  const double _t1098 = _t1097*_t159;
  const double _t1099 = _t162*_t588;
  const double _t1100 = _t393*_t445;
  const double _t1101 = _t1093*_t474;
  const double _t1103 = _hc1[0]*_t448;
  const double _t1104 = _t171*_t456;
  const double _t1105 = _t1104*_t606;
  const double _t1106 = _t12*_t459*_t473*_t86;
  const double _t1107 = _t1106*_t163;
  const double _t1108 = -0.1e1 / 0.3e1*_hc0[4]*_t11*_t2*_t4;
  const double _t1109 = _t162*_t383;
  const double _t1110 = _t12*_t307;
  const double _t1111 = (0.1e1 / 0.4e1)*_t1110;
  const double _t1112 = _t1111*_t450;
  const double _t1113 = _t162*_t418;
  const double _t1114 = _t307*_t432;
  const double _t1121 = _t1089*_t1096*_t94 + (0.35e2 / 0.36e2)*_t1120*_t457 + (0.455e3 / 0.162e3)*_t12*_t176*_t944 - 0.1e1 / 0.12e2*_t12*_t80*_t85*_t86*_t89*_t90*_t92*(-_hc1[4]*_t1033 - 0.2e1 / 0.27e2*_hc1[7]*_t1117 + _t11*_t2*_t4*(-_hc1[7]*_t1041 - _hc1[9]*_t1118));
  const double _t1122 = 0.72e2*_t349;
  const double _t1125 = _t1124*_t361;
  const double _t1127 = _t1126*_t501;
  const double _t1129 = _t1128*_t344;
  const double _t1132 = _t1131*_t208;
  const double _t1133 = _t1131*_t328;
  const double _t1134 = _t185*_t629;
  const double _t1135 = _t485*_t486;
  const double _t1136 = _t146*_t487;
  const double _t1137 = (0.1e1 / 0.2e1)*_t421;
  const double _t1138 = (0.1e1 / (_t186 * _t186 * _t186));
  const double _t1139 = _t103*_t1138;
  const double _t1140 = _t1139*_t481;
  const double _t1143 = _t1142*_t642;
  const double _t1145 = _t118*_t500;
  const double _t1146 = _t1144*_t1145;
  const double _t1147 = _t207*_t344;
  const double _t1148 = _t1144*_t1147;
  const double _t1163 = _t55*_t635;
  const double _t1164 = _t1163*(_t1150 + _t1152 + _t1154 + _t1156 - _t1162 + 0.30e2*_t192*_t58);
  const double _t1165 = _t190*_t482;
  const double _t1166 = _t184*_t629;
  const double _t1167 = _t167*_t487;
  const double _t1168 = _t409*_t504;
  const double _t1169 = 0.3e1*_t185;
  const double _t1172 = _t1171*_t501;
  const double _t1173 = _t361*na;
  const double _t1174 = _t1131*_t1173;
  const double _t1175 = _t1131*_t649;
  const double _t1176 = _t189*_t306;
  const double _t1177 = _t1176*_t485;
  const double _t1178 = _t1128*_t514;
  const double _t1179 = _t207*_t214;
  const double _t1180 = _t1124*_t1179;
  const double _t1181 = _t366*_t66;
  const double _t1182 = _t1124*_t1181;
  const double _t1184 = _t1179*_t1183;
  const double _t1185 = _t1181*_t1183;
  const double _t1186 = _t514*_t66;
  const double _t1187 = _t1171*_t1186;
  const double _t1193 = _t213*_t216;
  const double _t1194 = _t1193*(_hc2[1]*_t1039 + _hc2[3]*(_t133 * _t133 * _t133) + _hc3[1]*(-_t1003 - _t1188) + _hc3[3]*(_t132 * _t132 * _t132) + _t387*_t657 + _t511*_t658 + _t657*(-_t1190 - _t67) + _t658*(_t1192 + _t67));
  const double _t1197 = _t1144*_t1196*_t214;
  const double _t1198 = _t1144*_t207*_t514;
  const double _t1200 = _t114*_t85;
  const double _t1201 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t1202 = _t52*(_t112*((0.1e1 / 0.36e2)*_hc5[7]*_t112 + _t1200*_t1201) + _t343);
  const double _t1203 = _t1202*_t212;
  const double _t1204 = _t1199*_t1203;
  const double _t1205 = _t365*_t513;
  const double _t1206 = _t1199*_t1205;
  const double _t1208 = _t1207*_t207*_t366;
  const double _t1210 = _t1209*_t649;
  const double _t1211 = _t1209*_t328;
  const double _t1212 = _t114*_t342;
  const double _t1213 = -_hc5[6]*_t333 - _hc5[8]*_t113;
  const double _t1214 = (0.4e1 / 0.3e1)*_hc5[3];
  const double _t1215 = _t68*_t936;
  const double _t1216 = _t1215*(-_hc5[4]*_t1033 - _hc6[1]*_t1033 - 0.1e1 / 0.9e1*_hc6[2]*_t1117 - 0.1e1 / 0.36e2*_hc6[3]*_t58/M_PI + (0.56e2 / 0.9e1)*_hc8[1]*_t13*_t175*_t335 - _t113*(_hc5[5]*_t1212 + _hc5[7]*_t341 - _t113*(-_hc5[8]*_t333 - _hc5[9]*_t113) - _t1213*_t333) - 0.280e3 / 0.27e2*_t115*_t459 + (0.4e1 / 0.9e1)*_t2*_t334*_t4*_t85 - _t333*(_hc5[2]*_t1212 + _hc5[5]*_t341 - _t113*_t1213 - _t333*(-_hc5[6]*_t113 - _t1200*_t1214)));
  const double _t1217 = _t344*_t66;
  const double _t1218 = _t1171*_t1217;
  const double _t1219 = 0.96e2*_t108*_t202*_t215;
  const double _t1220 = _t1035 - _t1211 - _t1216 + _t1218 + _t1219;
  const double _t1236 = _hc7[3]*_t104;
  const double _t1237 = _hc7[1]*_t542;
  const double _t1238 = 0.3e1*_t220;
  const double _t1239 = _hc7[2]*_t544;
  const double _t1241 = _t1211 + _t1216 - _t1218 - _t1219;
  const double _t1242 = _t1122*na + _t1129*na - _t1133*na;
  const double _t1245 = _hc0[3]*_t252 + _t1012;
  const double _t1246 = _hc0[6]*_t252 + _t1010;
  const double _t1247 = -_t113*_t1246;
  const double _t1248 = _hc0[2]*_t375 + _t1009;
  const double _t1250 = _t1249*_t208;
  const double _t1251 = _t1013 - _t113*(_hc0[8]*_t252 + _t1014);
  const double _t1252 = _t1022*_t259;
  const double _t1253 = (0.1e1 / 0.4e1)*_t587;
  const double _t1256 = _hc0[5]*_t245;
  const double _t1257 = _t1018 - _t11*_t2*_t4*(_t1019 + (0.1e1 / 0.3e1)*_t1256);
  const double _t1258 = -0.2e1*_t562 - 0.2e1*_t564 - 0.2e1*_t567 - 0.2e1*_t580 + _t77*_t78*_t80*(-_hc0[1]*_t1255 - _t1257 - 0.2e1*_t559);
  const double _t1259 = (0.1e1 / 0.2e1)*_t152;
  const double _t1260 = (0.1e1 / 0.16e2)*_t1029;
  const double _t1261 = _t1260*_t269;
  const double _t1262 = _t12*_t896;
  const double _t1263 = _t1025 - _t1071*_t12*_t266 + _t1262;
  const double _t1264 = (0.1e1 / 0.64e2)*_t1029;
  const double _t1265 = (0.1e1 / 0.2e1)*_t581;
  const double _t1266 = (0.1e1 / 0.8e1)*_t269;
  const double _t1267 = _t1266*_t183;
  const double _t1268 = _t183*_t268;
  const double _t1269 = _t1022*_t1268;
  const double _t1270 = -_t112*_t556 + _t391;
  const double _t1271 = 0.2e1*_t1270 + 0.2e1*_t560;
  const double _t1273 = -0.1e1 / 0.27e2*_hc0[7]*_t11*_t2*_t4;
  const double _t1274 = _hc0[6]*_t245;
  const double _t1275 = _t1010 + _t1274;
  const double _t1276 = _t1042 + _t112*(-_t1043 - _t1044*_t245);
  const double _t1277 = _hc0[3]*_t245 + _t1012;
  const double _t1278 = _t112*(-_t1047 - 0.1e1 / 0.6e1*_t1274);
  const double _t1280 = _t127*_t1279;
  const double _t1301 = -_t1032*_t561 - _t1048*_t1282 - _t1049*_t247 - _t1050*(-0.2e1*_t572 - 0.2e1*_t577) - _t1051*_t579 - _t1066*_t1283 - _t1271*_t393 - _t1280*_t1281 + _t1300*_t150 - _t410*_t563 - _t410*_t566 + _t77*_t78*_t80*(-_hc0[1]*_t1272 - _t1035 + _t11*_t2*_t4*((0.1e1 / 0.3e1)*_hc0[5]*_t107*_t7 + _t1046*_t1275 + _t1276) - _t125*(_t1248 + _t125*_t1277 + _t1278) + _t2*_t4*_t85*(-0.2e1 / 0.9e1*_t1020 - _t1273) + _t2*_t4*_t85*(-0.2e1 / 0.9e1*_t1256 - _t1273) - _t375*_t389 - _t387*_t558);
  const double _t1302 = _t269*_t429;
  const double _t1303 = _t268*_t423;
  const double _t1304 = _t621*_t799;
  const double _t1305 = _t1071*_t601;
  const double _t1306 = _t1074*_t581;
  const double _t1307 = _t438*_t604;
  const double _t1308 = _t438*_t615;
  const double _t1309 = _t618*_t731;
  const double _t1310 = _t12*_t1309;
  const double _t1311 = _t443*_t619;
  const double _t1312 = _t1077*_t1311;
  const double _t1313 = _t182*_t423;
  const double _t1314 = _t173*_t597;
  const double _t1315 = (0.7e1 / 0.36e2)*_t594;
  const double _t1316 = (0.1e1 / 0.6e1)*_t1098;
  const double _t1317 = (0.1e1 / 0.12e2)*_t1097*_t159;
  const double _t1318 = _t12*_t173;
  const double _t1320 = _t1104*_t608;
  const double _t1321 = _t1106*_t261;
  const double _t1322 = (0.1e1 / 0.2e1)*_t259;
  const double _t1323 = _t1091*_t1110;
  const double _t1324 = -0.2e1*_t258 + _t77*_t78*_t80*(-_t1108 - 0.2e1*_t246);
  const double _t1325 = _t12*_t162*_t581;
  const double _t1327 = _t1326*_t438;
  const double _t1328 = _t432*_t617;
  const double _t1329 = _t163*_t257;
  const double _t1330 = _t1115*_t12*_t438;
  const double _t1331 = _t12*_t468;
  const double _t1332 = _hc1[0]*_t1319;
  const double _t1333 = _t12*_t474;
  const double _t1334 = -0.7e1 / 0.18e2*_hc1[0]*_t12*_t152*_t153*_t161*_t175*_t259*_t80*_t86*_t89*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t152*_t153*_t161*_t175*_t266*_t77*_t80*_t86*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t153*_t161*_t168*_t175*_t259*_t77*_t80*_t86*_t92 - 0.7e1 / 0.18e2*_hc1[0]*_t12*_t153*_t161*_t175*_t581*_t80*_t86*_t89*_t92 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t152*_t153*_t161*_t170*_t259*_t42*_t78*_t80*_t89 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t152*_t153*_t161*_t170*_t266*_t42*_t77*_t78*_t80 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t153*_t161*_t168*_t170*_t259*_t42*_t77*_t78*_t80 - 0.1e1 / 0.12e2*_hc1[4]*_t12*_t153*_t161*_t170*_t42*_t581*_t78*_t80*_t89 + _t1069*_t12*_t1311*_t470 + _t1121 + (0.7e1 / 0.9e1)*_t1311*_t1333 + _t1326*_t468*_t597 + (0.7e1 / 0.18e2)*_t1326*_t594 + _t1331*_t445*_t561 + (0.7e1 / 0.18e2)*_t1332*_t604;
  const double _t1335 = 0.48e2*_t349;
  const double _t1336 = _t348*na;
  const double _t1337 = 0.24e2*_t1336;
  const double _t1338 = _t356*_t634;
  const double _t1339 = _t356*_t361;
  const double _t1340 = _t1217*_t356;
  const double _t1342 = _t1341*_t208;
  const double _t1344 = _t107*_t328;
  const double _t1345 = _t1343*_t1344;
  const double _t1346 = _t270*_t629;
  const double _t1348 = 0.2e1*_t260;
  const double _t1349 = -_t1137*_t586 + _t1348;
  const double _t1351 = _t1350*_t208;
  const double _t1353 = _t1352*_t276;
  const double _t1354 = _t1147*_t516;
  const double _t1360 = _t1163*(-_t1355 - _t1356 - _t1357 + _t1358 + _t1359 + 0.12e2*_t192*_t58 + 0.18e2*_t273*_t58);
  const double _t1361 = _t1145*_t635;
  const double _t1362 = _t274*_t344;
  const double _t1363 = _t1362*_t635;
  const double _t1364 = _t185*_t504;
  const double _t1366 = _t501*_t648;
  const double _t1368 = _t1367*_t213;
  const double _t1369 = _t1368*_t212;
  const double _t1370 = _t369*_t637;
  const double _t1372 = _t1173*_t1371;
  const double _t1373 = _t1341*_t649;
  const double _t1375 = _t1176*_t185;
  const double _t1376 = _t146*_t480;
  const double _t1377 = 0.2e1*_t190*_t630;
  const double _t1378 = _t514*_t644;
  const double _t1379 = _t1179*_t360;
  const double _t1380 = _t356*_t653;
  const double _t1381 = _t356*_t655;
  const double _t1382 = _t507*_t660;
  const double _t1383 = _t366*_t507;
  const double _t1385 = _t1181*_t1384;
  const double _t1386 = _t1179*_t369;
  const double _t1387 = _t370*_t663;
  const double _t1388 = _t1186*_t648;
  const double _t1389 = _t1196*_t279*_t635;
  const double _t1390 = _t274*_t514*_t635;
  const double _t1391 = _hc3[2]*_t248;
  const double _t1392 = _hc2[2]*_t245;
  const double _t1393 = _t1193*(_hc2[1]*_t1272 + _hc2[3]*_t245*_t509 + _hc3[1]*(-_t1188 - _t201) + _hc3[3]*_t248*_t512 + _t1255*_t657 - _t1255*_t658 + _t1391*_t511 + _t1392*_t387);
  const double _t1394 = _t1202*_t278;
  const double _t1395 = _t1394*_t216;
  const double _t1396 = _t1205*_t216;
  const double _t1398 = _t1397*_t214;
  const double _t1399 = _t517*_t660;
  const double _t1400 = _t366*_t517;
  const double _t1402 = _t1203*_t1401;
  const double _t1404 = _t1403*_t651;
  const double _t1405 = _t1350*_t649;
  const double _t1406 = _t118*_t1367;
  const double _t1407 = _t356*_t637;
  const double _t1408 = _t276*_t329;
  const double _t1409 = _t118*_t516*_t633;
  const double _t1410 = _t369*_t634;
  const double _t1411 = _t330*_t649;
  const double _t1412 = _t1341*_t651;
  const double _t1413 = _t507*_t663;
  const double _t1414 = _t369*_t653;
  const double _t1415 = _t369*_t655;
  const double _t1416 = _t370*_t660;
  const double _t1417 = _t366*_t759;
  const double _t1418 = _t517*_t663;
  const double _t1419 = _t1401*_t365*_t659;
  const double _t1420 = -_t1406 - _t1407 + _t1408 - _t1409 + _t1410 - _t1411 - _t1412 + _t1413 - _t1414 - _t1415 - _t1416 + _t1417 + _t1418 + _t1419 + _t353 + _t358 - _t362 + _t367;
  const double _t1433 = 0.2e1*_t547;
  const double _t1435 = _t1236*_t544;
  const double _t1437 = _hc7[2]*_t1436;
  const double _t1438 = 0.2e1*_t1437;
  const double _t1439 = _t1241 + _t1406 + _t1407 - _t1408 + _t1409 - _t1410 + _t1411 + _t1412 - _t1413 + _t1414 + _t1415 + _t1416 - _t1417 - _t1418 - _t1419 - _t353 - _t358 + _t362 - _t367;
  const double _t1440 = 0.16e2*_t328;
  const double _t1443 = _t360*_t634;
  const double _t1444 = _t364*_t660;
  const double _t1445 = _t1242 + _t1367*_t55 + _t1443*nb - _t1444*nb - _t214*_t759 + _t275*_t356 - _t279*_t507 - _t279*_t517 + _t550 - _t551 + 0.2e1*_t668 + 0.2e1*_t669 + 0.2e1*_t671 + 0.2e1*_t685 + 0.2e1*_t687;
  const double _t1446 = _hc0[2]*_t696 + _t1009 + _t1245*_t252 + _t1247;
  const double _t1447 = _hc0[1]*_t201;
  const double _t1448 = _hc0[1]*_t1006;
  const double _t1449 = _t1249*_t275;
  const double _t1450 = (0.1e1 / 0.4e1)*_t584;
  const double _t1451 = _t1027*_t1263;
  const double _t1452 = _t1270 + _t702;
  const double _t1453 = -_t1040 - 0.4e1 / 0.9e1*_t1256;
  const double _t1454 = (0.1e1 / 0.6e1)*_t1275*_t245 + _t1276 + _t377*_t699;
  const double _t1455 = _hc0[2]*_t699 + _t1009 + _t1277*_t245 + _t1278;
  const double _t1456 = _t1279*_t247;
  const double _t1458 = _t1065*_t1283;
  const double _t1471 = -_t1048*_t715 - _t1050*_t1457 - _t1271*_t561 - _t1280*_t257 - _t1281*_t1456 - _t1282*_t566 - _t1452*_t393 - _t1458*_t147*_t565 + _t1470*_t150 - _t579*_t703 + _t77*_t78*_t80*(_t1034 + _t112*_t1454 - _t125*_t1455 - _t1255*_t558 + _t1447 + _t1448 + _t1453*_t340);
  const double _t1472 = -_t740;
  const double _t1474 = _t266*_t561*_t90;
  const double _t1475 = _t162*_t698;
  const double _t1476 = _t450*_t614;
  const double _t1477 = _t162*_t718;
  const double _t1478 = 0.48e2*_t1336;
  const double _t1479 = _t1217*_t360;
  const double _t1480 = _t67*_t749;
  const double _t1481 = _t345*nb;
  const double _t1482 = _t275*_t330;
  const double _t1483 = _t1341*_t328;
  const double _t1485 = _t1344*_t1484;
  const double _t1486 = _t1347*_t486;
  const double _t1487 = _t190*_t744;
  const double _t1489 = _t1488*_t276*_t58;
  const double _t1490 = _t1352*_t642;
  const double _t1491 = _t1362*_t516;
  const double _t1492 = _t1163*(_t1005*_t192 + _t1355 + _t1356 + _t1357 - _t1358 + _t1359);
  const double _t1493 = _t118*_t747;
  const double _t1494 = _t1493*_t635;
  const double _t1495 = _t1147*_t635;
  const double _t1496 = _t271*_t504;
  const double _t1497 = 0.2e1*_t1346;
  const double _t1498 = _t640*_t749;
  const double _t1499 = _t1368*_t278;
  const double _t1500 = _t361*_t369;
  const double _t1501 = _t1384*_t637;
  const double _t1503 = _t1139*_t1349;
  const double _t1504 = _t330*_t651;
  const double _t1505 = _t256*_t480;
  const double _t1506 = _t646*_t757;
  const double _t1507 = _t360*_t653;
  const double _t1508 = _t360*_t655;
  const double _t1509 = _t274*_t279;
  const double _t1510 = _t1509*_t356;
  const double _t1511 = _t66*_t663;
  const double _t1512 = _t1384*_t1511;
  const double _t1513 = _t1509*_t369;
  const double _t1514 = _t366*_t370;
  const double _t1515 = _t66*_t757;
  const double _t1516 = _t1515*_t648;
  const double _t1518 = _t1517*_t214*_t635;
  const double _t1519 = _t207*_t635*_t757;
  const double _t1520 = _t1193*(-_hc2[1]*_t1006 - _hc2[1]*_t201 + _hc2[3]*_t125*_t755 + _hc3[1]*_t1006 + _hc3[1]*_t201 + _hc3[3]*_t132*_t753 - _t1255*_t1391 + _t1255*_t1392 + _t657*_t699 + _t658*_t754);
  const double _t1521 = _t1203*_t216;
  const double _t1522 = _t365*_t756;
  const double _t1523 = _t1522*_t216;
  const double _t1524 = _t1397*_t279;
  const double _t1525 = _t660*_t759;
  const double _t1526 = _t663*_t759;
  const double _t1527 = _t1394*_t1401;
  const double _t1528 = _t1403*_t649;
  const double _t1529 = _t1350*_t651;
  const double _t1530 = _t1015*_t665 - _t113*(_hc0[5]*_t696 + _t1246*_t252 + _t1251) + _t1220;
  const double _t1539 = _hc7[2]*_t777;
  const double _t1540 = _t1236*_t777;
  const double _t1542 = _t637*na;
  const double _t1545 = (_t697 * _t697 * _t697);
  const double _t1546 = -0.4e1*_t257*_t563 - 0.2e1*_t716 - 0.2e1*_t717 + _t77*_t78*_t80*(-_t1257 - 0.2e1*_t700 - 0.2e1*_t701);
  const double _t1547 = _t1260*_t721;
  const double _t1558 = -0.3e1*_t1452*_t561 - 0.3e1*_t1456*_t257 - _t1457*_t257*_t414 - _t1458*_t257*_t565 + _t150*_t1557 - 0.3e1*_t563*_t715 - 0.2e1*_t566*_t715 + _t77*_t78*_t80*(-_hc0[1]*_t1548 - _t1035 + _t11*_t1454*_t2*_t4 + _t1453*_t2*_t4*_t85 - _t1455*_t245 - 0.2e1*_t558*_t699);
  const double _t1559 = (0.7e1 / 0.9e1)*_t734;
  const double _t1560 = _t1069*_t598;
  const double _t1561 = _t1071*_t723;
  const double _t1562 = _t1074*_t698;
  const double _t1563 = _t1074*_t718;
  const double _t1564 = _t1077*_t727;
  const double _t1565 = _t266*_t438*_t729;
  const double _t1566 = _t1069*_t608;
  const double _t1567 = (0.7e1 / 0.9e1)*_t612;
  const double _t1568 = _hc1[0]*_t266;
  const double _t1569 = _t1076*_t1568*_t732;
  const double _t1570 = _t162*_t585;
  const double _t1571 = _t1111*_t266*_t432;
  const double _t1572 = 0.72e2*_t1336;
  const double _t1574 = _t1573*_t637;
  const double _t1576 = _t1575*_t748;
  const double _t1577 = _t1217*_t1575;
  const double _t1579 = _t1578*_t275;
  const double _t1580 = _t1344*_t1488;
  const double _t1581 = _t271*_t629;
  const double _t1582 = _t1142*_t276;
  const double _t1583 = _t1144*_t1493;
  const double _t1584 = _t1144*_t1362;
  const double _t1585 = _t1163*(-_t1150 - _t1152 - _t1154 - _t1156 - _t1162 + 0.30e2*_t273*_t58);
  const double _t1586 = _t1170*_t749*na;
  const double _t1587 = _t1131*_t1542;
  const double _t1588 = _t1578*_t651;
  const double _t1589 = _t1515*_t1575;
  const double _t1590 = _t1509*_t1573;
  const double _t1591 = _t1511*_t1573;
  const double _t1592 = _t1183*_t1509;
  const double _t1593 = _t1183*_t1511;
  const double _t1594 = _t1171*_t1515;
  const double _t1595 = _t1193*(_hc2[1]*_t1548 + _hc2[3]*(_t252 * _t252 * _t252) + _hc3[1]*(_t1003 + _t1037*_t58) + _hc3[3]*(_t248 * _t248 * _t248) + _t1391*_t754 + _t1391*(_t1192 - _t67) + _t1392*_t699 + _t1392*(_t107*_t1189 + _t67));
  const double _t1596 = _t1144*_t1517*_t279;
  const double _t1597 = _t1144*_t274*_t757;
  const double _t1598 = _t1199*_t1394;
  const double _t1599 = _t1199*_t1522;
  const double _t1600 = _t1207*_t274*_t663;
  const double _t1601 = _t1209*_t651;
  const double _t1605 = (0.1e1 / 0.48e2)*_t801;
  const double _t1606 = _t1017*_t807;
  const double _t1607 = _t1606*_t419;
  const double _t1608 = _t1606*_t427;
  const double _t1609 = _t1259*_t799;
  const double _t1610 = _t1023*_t800;
  const double _t1611 = _t1610*_t183;
  const double _t1612 = _t455*_t457;
  const double _t1613 = (0.7e1 / 0.36e2)*_t1612 + _t461 + _t95*((0.1e1 / 0.54e2)*_hc1[4]*_t340 + (0.1e1 / 0.432e3)*_hc1[7]*_t338);
  const double _t1614 = -_t466 - _t469 + _t471 + _t475;
  const double _t1615 = _t477*_t807;
  const double _t1616 = _t507*_t790;
  const double _t1617 = _t517*_t790;
  const double _t1618 = _t500*_t811;
  const double _t1619 = _t1618*_t820;
  const double _t1620 = _t52*_t789;
  const double _t1621 = _t1401*_t212;
  const double _t1622 = _t1620*_t1621;
  const double _t1623 = _t409*_t815;
  const double _t1624 = _t315*_t823;
  const double _t1625 = (0.1e1 / 0.24e2)*_t818;
  const double _t1626 = _t310*_t479;
  const double _t1627 = (0.1e1 / 0.24e2)*_t310;
  const double _t1628 = _t1138*_t75;
  const double _t1629 = _t1628*_t481;
  const double _t1630 = _t513*_t822;
  const double _t1631 = _t1630*_t820;
  const double _t1632 = _t299*_t52;
  const double _t1633 = _t1632*_t212;
  const double _t1634 = _t1633*_t207;
  const double _t1635 = _t1634*_t861;
  const double _t1636 = _t815*_t955;
  const double _t1637 = _t1636*_t485;
  const double _t1638 = _t297*_t785;
  const double _t1639 = _t170*_t781;
  const double _t1640 = _hc5[6]*_t1639;
  const double _t1641 = _t14*_t786;
  const double _t1642 = _hc5[8]*_t1641;
  const double _t1643 = (0.2e1 / 0.3e1)*_hc5[3];
  const double _t1644 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1645 = _t1215*(-_t113*(-_hc5[5]*_t1638 - 0.2e1 / 0.3e1*_t1640 - 0.1e1 / 0.12e2*_t1642) - _t1638*_t335 + (0.1e1 / 0.9e1)*_t170*_t787 + (0.14e2 / 0.9e1)*_t299 - _t333*(-_hc5[2]*_t1638 - _t1639*_t1643 - _t1641*_t1644) + (0.14e2 / 0.9e1)*_t940);
  const double _t1646 = _t370*_t790;
  const double _t1647 = 0.12e2*_t937;
  const double _t1648 = _t298*_t943;
  const double _t1649 = _t1647*_t1648;
  const double _t1650 = -_t1645 + _t1646 - _t1649;
  const double _t1651 = _t300*_t795;
  const double _t1652 = _t1651*_t355;
  const double _t1653 = _t207*_t53;
  const double _t1654 = _t845*nb;
  const double _t1655 = _t1653*_t1654;
  const double _t1656 = _t212*_t821;
  const double _t1657 = _t1654*_t1656;
  const double _t1658 = _t1652 + _t1655 - _t1657;
  const double _t1664 = 0.2e1*_t833;
  const double _t1665 = _hc7[1]*_t520;
  const double _t1666 = _hc7[2]*_t220;
  const double _t1667 = _t1666*_t241;
  const double _t1668 = _t542*_t545;
  const double _t1669 = _t1645 - _t1646 + _t1649;
  const double _t1670 = -_t1652 - _t1655 + _t1657;
  const double _t1671 = _t364*_t790;
  const double _t1672 = _t1671*nb + _t847;
  const double _t1673 = _t1*(_hc7[0]*(-_t1134*_t809 + _t1166*_t809 - _t1376*_t1625 - _t1616 - _t1617 - _t1619 + _t1622 + (0.1e1 / 0.48e2)*_t1623 + _t1624 - _t1626*_t882 + _t1627*_t1629 + _t1631 + _t1635 + (0.1e1 / 0.48e2)*_t1637 + _t1650 + _t1658 + _t188*(_t1313*_t805 + _t1605*_t383 + _t1605*_t418 + (0.3e1 / 0.64e2)*_t1607 + (0.3e1 / 0.256e3)*_t1608 + _t1609*_t805 - 0.5e1 / 0.96e2*_t1611 - _t1615*_t806 - _t589*_t855 + _t590*_t804 + _t622*(_t1613 + _t1614 + _t435 - _t436 - _t437 + _t444 + _t449 - _t452)) + _t506*_t809 - _t858) + _t1237*_t312 + _t1239*_t312 + _t1433*_t826 - _t1435*_t835 + _t1616 + _t1617 + _t1619 - _t1622 - _t1624 - _t1631 - _t1635 + _t1664*_t831 - _t1665*_t835 - _t1667*_t870 - _t1668*_t835 + _t1669 + _t1670 + _t242*(-_t1224*_t1663 - _t1660 - _t1661 - 0.5e1 / 0.18e2*_t1662) + _t686*_t868 + _t858) + _t1672 + 0.2e1*_t827 + 0.2e1*_t828 + 0.2e1*_t832 + _t871;
  const double _t1674 = (0.1e1 / 0.24e2)*_t801;
  const double _t1675 = (0.7e1 / 0.9e1)*_t178 + (0.1e1 / 0.6e1)*_t850;
  const double _t1676 = _t1084 + (0.7e1 / 0.18e2)*_t1612 + _t95*(_hc1[4]*_t1041 + _hc1[7]*_t1118);
  const double _t1677 = _t507*_t840;
  const double _t1678 = _t517*_t840;
  const double _t1679 = _t355*_t812;
  const double _t1680 = 0.16e2*_t795;
  const double _t1681 = _t1680*_t844;
  const double _t1682 = _t1618*_t861;
  const double _t1683 = _t52*_t839;
  const double _t1684 = _t1621*_t1683;
  const double _t1685 = _t207*_t936;
  const double _t1686 = _t1680*_t1685;
  const double _t1687 = _t355*_t823;
  const double _t1688 = _t158*_t185;
  const double _t1689 = _t160*_t309;
  const double _t1690 = _t158*_t1689;
  const double _t1692 = _t1691*_t212;
  const double _t1693 = _t1680*_t1692;
  const double _t1694 = _t1630*_t861;
  const double _t1696 = _t1634*_t1695;
  const double _t1697 = _t116*_t297;
  const double _t1698 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1699 = _t1215*(-_t113*(-_hc5[5]*_t1697 - 0.4e1 / 0.3e1*_t1640 - 0.1e1 / 0.6e1*_t1642) + _t1201*_t170*_t786 - _t1697*_t335 + _t298*_t342 - _t333*(-_hc5[2]*_t1697 - _t1214*_t1639 - _t1641*_t1698) + (0.28e2 / 0.9e1)*_t940);
  const double _t1700 = _t370*_t840;
  const double _t1701 = 0.24e2*_t1648*_t937;
  const double _t1702 = -_t1699 + _t1700 - _t1701;
  const double _t1707 = _t1699 - _t1700 + _t1701;
  const double _t1708 = _t364*_t840;
  const double _t1709 = -_t1680*_t937 + _t1708*nb;
  const double _t1710 = _t585*_t799;
  const double _t1711 = _t588*_t799;
  const double _t1712 = _t1252*_t800;
  const double _t1713 = _t1712*_t183;
  const double _t1714 = _t1610*_t269;
  const double _t1715 = _t1017*_t269*_t808;
  const double _t1716 = _t1268*_t1606;
  const double _t1717 = _t621*_t807;
  const double _t1718 = _t791*nb;
  const double _t1719 = -_t877;
  const double _t1720 = _t635*_t790;
  const double _t1721 = _t1720*_t274;
  const double _t1722 = _t1720*_t207;
  const double _t1723 = 0.2e1*_t301;
  const double _t1724 = _t30*_t878;
  const double _t1725 = _t1651*_t900;
  const double _t1726 = _t1651*_t315;
  const double _t1727 = _t633*_t811;
  const double _t1728 = _t1727*_t820;
  const double _t1729 = _t796*na;
  const double _t1730 = _t274*_t53;
  const double _t1731 = _t1729*_t1730;
  const double _t1732 = _t1653*_t1729;
  const double _t1733 = _t1620*_t216;
  const double _t1734 = _t1733*_t212;
  const double _t1735 = _t1733*_t278;
  const double _t1736 = _t578*_t815;
  const double _t1737 = _t16*_t823;
  const double _t1738 = _t30*_t883;
  const double _t1739 = _t480*_t627;
  const double _t1740 = _t310*_t623;
  const double _t1741 = _t1656*_t1729;
  const double _t1742 = _t278*_t821;
  const double _t1743 = _t1729*_t1742;
  const double _t1744 = _t1633*_t274;
  const double _t1745 = _t1744*_t820;
  const double _t1746 = _t1632*_t278;
  const double _t1747 = _t1746*_t207;
  const double _t1748 = _t1747*_t820;
  const double _t1749 = _t659*_t822;
  const double _t1750 = _t1749*_t820;
  const double _t1751 = _t1628*_t630;
  const double _t1752 = _t1374*_t1636;
  const double _t1753 = _hc7[1]*_t684;
  const double _t1755 = _hc7[2]*_t312;
  const double _t1756 = _hc7[1]*_t667;
  const double _t1757 = _hc7[2]*_t282;
  const double _t1758 = _t1757*_t241;
  const double _t1759 = _t1666*_t293;
  const double _t1760 = _t545*_t684;
  const double _t1761 = _t1236*_t1436;
  const double _t1762 = _t1*(_hc7[0]*(_t1134*_t1719 + _t1346*_t809 - _t1505*_t819 - _t1627*_t1751 + _t1650 - _t1718 - _t1721 - _t1722 - _t1723 - _t1724 + _t1725 + _t1726 - _t1728 + _t1731 + _t1732 + _t1734 + _t1735 + (0.1e1 / 0.48e2)*_t1736 + _t1737 + _t1738 - 0.1e1 / 0.48e2*_t1739*_t310 - _t1740*_t882 - _t1741 - _t1743 + _t1745 + _t1748 + _t1750 + (0.1e1 / 0.48e2)*_t1752 + _t188*(-_t1302*_t805 + _t1303*_t805 + _t1605*_t581 + _t1605*_t619 + _t1710*_t805 + _t1711*_t875 - 0.5e1 / 0.192e3*_t1713 - 0.5e1 / 0.192e3*_t1714 + (0.3e1 / 0.256e3)*_t1715 - 0.3e1 / 0.64e2*_t1716 - _t1717*_t806 - _t589*_t875 + _t590*_t874 + _t622*(-_t160*_t615 + _t1613 - _t165*_t259 - _t591 - _t595 - _t596 - _t599 + _t602 - _t603 + _t605 + _t607 + _t609 + _t611 + _t613 - _t616*_t618 + _t620)) + _t505*_t877 + _t628*_t809 - _t792 - _t813) + _t1436*_t1755 + _t1669 + _t1718 + _t1721 + _t1722 + _t1723 + _t1724 - _t1725 - _t1726 + _t1728 - _t1731 - _t1732 - _t1734 - _t1735 - _t1737 - _t1738 + _t1741 + _t1743 - _t1745 - _t1748 - _t1750 + _t1753*_t312 - _t1756*_t835 - _t1758*_t835 - _t1759*_t835 - _t1760*_t835 - _t1761*_t835 + _t242*(-_t1423*_t1663 - _t1660 + (0.20e2 / 0.27e2)*_t170*_t235*_t236*_t45*_t46 + (0.20e2 / 0.27e2)*_t170*_t236*_t291*_t45*_t46 - 0.5e1 / 0.18e2*_t1754) + _t547*_t885 + _t670*_t826 + _t686*_t889 + _t792 + _t813 + _t831*_t891 + _t831*_t893 + _t833*_t889) + _t1672 + _t836 + _t894;
  const double _t1763 = -_t735 - _t736 + _t737 + _t738;
  const double _t1764 = _t841*nb;
  const double _t1765 = -_t899;
  const double _t1766 = 0.4e1*_t301;
  const double _t1767 = _t635*_t840;
  const double _t1768 = _t1767*_t274;
  const double _t1769 = _t1767*_t207;
  const double _t1770 = _t812*_t900;
  const double _t1771 = _t1727*_t861;
  const double _t1772 = _t1683*_t216;
  const double _t1773 = _t1772*_t212;
  const double _t1774 = _t1772*_t278;
  const double _t1775 = _t823*_t900;
  const double _t1776 = _t315*_t883;
  const double _t1777 = _t1744*_t861;
  const double _t1778 = _t1747*_t861;
  const double _t1779 = _t1749*_t861;
  const double _t1780 = _t106*_t1651;
  const double _t1781 = _t1654*_t1730;
  const double _t1782 = _t1654*_t1742;
  const double _t1783 = _t1780 + _t1781 - _t1782;
  const double _t1785 = -_t1780 - _t1781 + _t1782;
  const double _t1786 = _t1606*_t719;
  const double _t1787 = _t1606*_t721;
  const double _t1788 = _t1322*_t799;
  const double _t1789 = _t1712*_t269;
  const double _t1790 = _t269*_t423;
  const double _t1791 = _t740*_t807;
  const double _t1792 = _t759*_t790;
  const double _t1793 = _t878*_t900;
  const double _t1794 = _t747*_t811;
  const double _t1795 = _t1794*_t820;
  const double _t1796 = _t1401*_t278;
  const double _t1797 = _t1620*_t1796;
  const double _t1798 = _t714*_t815;
  const double _t1799 = _t883*_t900;
  const double _t1800 = _t310*_t742;
  const double _t1801 = _t1628*_t743;
  const double _t1802 = _t756*_t822;
  const double _t1803 = _t1802*_t820;
  const double _t1804 = _t1746*_t274;
  const double _t1805 = _t1804*_t861;
  const double _t1806 = _t1502*_t1636;
  const double _t1807 = _hc7[1]*_t775;
  const double _t1809 = 0.2e1*_t891;
  const double _t1810 = _hc7[1]*_t761;
  const double _t1811 = _t1757*_t293;
  const double _t1812 = _t545*_t775;
  const double _t1813 = _t1*(_hc7[0]*(_t1346*_t877 - 0.1e1 / 0.24e2*_t1505*_t881 + _t1581*_t1719 + _t1627*_t1801 + _t1650 - _t1671 + _t1783 - _t1792 - _t1793 - _t1795 + _t1797 + (0.1e1 / 0.48e2)*_t1798 + _t1799 - _t1800*_t882 + _t1803 + _t1805 + (0.1e1 / 0.48e2)*_t1806 + _t188*(-_t1302*_t898 + _t1303*_t875 + _t1605*_t698 + _t1605*_t718 + (0.3e1 / 0.64e2)*_t1786 + (0.3e1 / 0.256e3)*_t1787 + _t1788*_t875 - 0.5e1 / 0.96e2*_t1789 + _t1790*_t874 - _t1791*_t806 + _t622*(_t1613 + _t1763 + _t724 - _t725 - _t726 + _t728 + _t730 - _t733)) + _t751*_t877) + _t1539*_t312 - _t1540*_t835 + _t1669 + _t1671 + _t1785 + _t1792 + _t1793 + _t1795 - _t1797 - _t1799 - _t1803 - _t1805 + _t1807*_t312 + _t1809*_t889 - _t1810*_t835 - _t1811*_t870 - _t1812*_t835 + _t242*(-_t1533*_t1663 - _t1660 - _t1784 - 0.5e1 / 0.18e2*_t1808) + _t779*_t885 + _t893*_t908) + _t1672 + 0.2e1*_t886 + 0.2e1*_t887 + 0.2e1*_t890 + _t910;
  const double _t1814 = _t759*_t840;
  const double _t1815 = _t106*_t878;
  const double _t1816 = _t1680*_t794;
  const double _t1817 = _t1794*_t861;
  const double _t1818 = _t1683*_t1796;
  const double _t1819 = _t274*_t936;
  const double _t1820 = _t1680*_t1819;
  const double _t1821 = _t106*_t883;
  const double _t1822 = _t1691*_t278;
  const double _t1823 = _t1680*_t1822;
  const double _t1824 = _t1802*_t861;
  const double _t1825 = _t1695*_t1804;
  const double _t1828 = _t1826*_t833;
  const double _t1843 = _t1826*_t891;
  const double _t1849 = _t148*_t161*_t1847*_t1848*_t957;
  const double _t1850 = _t1023*_t1849;
  const double _t1851 = _t807*_t856;
  const double _t1852 = _t1851*_t805;
  const double _t1853 = _t1685*_t935;
  const double _t1854 = _t1685*_t941;
  const double _t1855 = _t310*_t860;
  const double _t1856 = _t1855*_t809;
  const double _t1857 = _t1692*_t941;
  const double _t1858 = _t1138*_t953*_t960;
  const double _t1859 = _t89*_t954*_t959;
  const double _t1860 = _t1692*_t935;
  const double _t1861 = (0.5e1 / 0.768e3)*_t158;
  const double _t1862 = _t187*_t91;
  const double _t1863 = _t146*_t1862;
  const double _t1864 = _t1863*_t959;
  const double _t1865 = _t1688*_t480;
  const double _t1866 = _t782*_t939;
  const double _t1867 = ((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t1868 = _hc5[3]*_t1867;
  const double _t1870 = _t58*_t781*_t939;
  const double _t1871 = _t1215*((0.1e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t85*_t933 + (0.1e1 / 0.24e2)*_hc5[5]*_hc8[1]*_t14*_t2*_t4*_t933 - 0.1e1 / 0.24e2*_hc5[6]*_t1870*_t5 - _t1866*_t222 - 0.1e1 / 0.3e1*_t1868*_t1869);
  const double _t1872 = _t16*_t844;
  const double _t1873 = _t459*_t934;
  const double _t1874 = _t1872*_t1873;
  const double _t1875 = _t1119*_t1866;
  const double _t1876 = _t1872*_t1875;
  const double _t1877 = -_t1871 - _t1874 + _t1876;
  const double _t1878 = 0.2e1*_t950;
  const double _t1881 = _t1236*_t241;
  const double _t1882 = _t1871 + _t1874 - _t1876;
  const double _t1883 = _hc7[1]*_t870;
  const double _t1884 = _t1755*_t870;
  const double _t1885 = _t545*_t870;
  const double _t1886 = -_t1883*_t826 - _t1884*_t241 - _t1885*_t831;
  const double _t1887 = _t1*(_hc7[0]*(_t1853 - _t1854 - _t1856 + _t1857 + _t1858*(-0.1e1 / 0.384e3*_t155 + (0.1e1 / 0.1536e4)*_t157*_t158*_t183*_t83) + _t1859*(-0.1e1 / 0.512e3*_t138 - 0.1e1 / 0.512e3*_t145) - _t1860 - _t1861*_t1864 + (0.5e1 / 0.768e3)*_t1865*_t962 + _t1877 + _t188*((0.15e2 / 0.1024e4)*_t1017*_t148*_t158*_t183*_t1847*_t1848*_t45*_t455*_t90*_t956 - 0.5e1 / 0.768e3*_t1850 - _t1852) - _t967 + _t969) + _t1666*_t1880 - _t1853 + _t1854 - _t1857 + _t1860 + _t1878*_t831 + _t1880*_t1881 + _t1882 + _t1886 + _t547*_t964 + _t967 - _t969) + _t965;
  const double _t1888 = _t807*_t855;
  const double _t1889 = _t310*_t882;
  const double _t1890 = (0.5e1 / 0.384e3)*_t158;
  const double _t1891 = _t30*_t300;
  const double _t1892 = _t1653*_t820;
  const double _t1893 = _t1656*_t820;
  const double _t1894 = _t1867*_t1869;
  const double _t1895 = _t1870*_t5;
  const double _t1896 = _t315*_t794;
  const double _t1897 = _t1215*((0.2e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t85*_t933 + (0.1e1 / 0.12e2)*_hc5[5]*_hc8[1]*_t14*_t2*_t4*_t933 - _t1643*_t1894 - _t1644*_t1895 - _t784*_t939) + _t1873*_t1896 - _t1875*_t1896;
  const double _t1898 = -_t1891*_t935 + _t1891*_t941 - _t1892*_t935 + _t1892*_t941 + _t1893*_t935 - _t1893*_t941 + _t1897;
  const double _t1899 = _hc7[1]*_t864;
  const double _t1900 = _t1666*_t1879;
  const double _t1901 = _hc7[2]*_t318;
  const double _t1902 = _t1901*_t241;
  const double _t1903 = _t545*_t868;
  const double _t1904 = _t1879*_t1881;
  const double _t1905 = _hc7[0]*_t972 + (0.25e2 / 0.162e3)*_t949 + _t952 + _t968 - _t970 - _t975;
  const double _t1906 = _t1*(_hc7[0]*(_t101*_t187*_t76*_t79*((0.15e2 / 0.512e3)*_t1017*_t148*_t158*_t183*_t1847*_t1848*_t45*_t455*_t90*_t956 - 0.5e1 / 0.384e3*_t1850 - _t1852 - _t1888*_t806) + _t1138*_t420*_t45*_t455*_t80*_t945*_t953*_t955*_t956*(-0.1e1 / 0.192e3*_t155 + (0.1e1 / 0.768e3)*_t157*_t158*_t183*_t83) + (0.5e1 / 0.384e3)*_t158*_t185*_t420*_t45*_t455*_t480*_t80*_t90*_t945*_t955*_t956 - _t1856 - _t1864*_t1890 - _t1889*_t857 - _t1898 + _t420*_t45*_t455*_t480*_t80*_t89*_t945*_t953*_t956*(-0.1e1 / 0.256e3*_t138 - 0.1e1 / 0.256e3*_t145)) + _t1886 + _t1898 - _t1899*_t835 + (0.25e2 / 0.162e3)*_t1900 - _t1902*_t835 - _t1903*_t835 + (0.25e2 / 0.162e3)*_t1904 + _t547*_t972 + _t831*_t973 + _t868*_t950) + _t1905;
  const double _t1907 = (0.5e1 / 0.48e2)*_t420;
  const double _t1908 = _t300*_t315;
  const double _t1909 = _t1908*_t941;
  const double _t1910 = _t1908*_t935;
  const double _t1911 = _t1653*_t861;
  const double _t1912 = _t1911*_t941;
  const double _t1913 = _t1911*_t935;
  const double _t1914 = _t1690*_t817;
  const double _t1915 = _t1656*_t861;
  const double _t1916 = _t1915*_t935;
  const double _t1917 = _t1915*_t941;
  const double _t1918 = _t806*_t958;
  const double _t1919 = _t158*_t1918;
  const double _t1920 = _t1918*_t955;
  const double _t1921 = _t1215*((0.4e1 / 0.3e1)*_hc5[1]*_hc8[1]*_t85*_t933 + (0.1e1 / 0.6e1)*_hc5[5]*_hc8[1]*_t14*_t2*_t4*_t933 - _t1214*_t1894 - _t1698*_t1895 - _t838*_t939);
  const double _t1922 = _t106*_t844;
  const double _t1923 = _t1873*_t1922;
  const double _t1924 = _t1875*_t1922;
  const double _t1925 = -_t1921 - _t1923 + _t1924;
  const double _t1926 = 0.2e1*_t973;
  const double _t1927 = _t1921 + _t1923 - _t1924;
  const double _t1928 = _t1252*_t1849;
  const double _t1929 = _t1851*_t875;
  const double _t1930 = _t1819*_t935;
  const double _t1931 = _t1819*_t941;
  const double _t1932 = _t1855*_t877;
  const double _t1933 = _t1822*_t941;
  const double _t1934 = _t1822*_t935;
  const double _t1935 = _t1862*_t256;
  const double _t1936 = _t1935*_t959;
  const double _t1937 = _t271*_t480;
  const double _t1938 = _t1236*_t293;
  const double _t1939 = -_t1883*_t885 - _t1884*_t293 - _t1885*_t889;
  const double _t1940 = _t1*(_hc7[0]*(_t1858*((0.1e1 / 0.1536e4)*_t157*_t158*_t269*_t83 - 0.1e1 / 0.384e3*_t260) + _t1859*(-0.1e1 / 0.512e3*_t251 - 0.1e1 / 0.512e3*_t255) - _t1861*_t1936 + _t1861*_t1937*_t962 + _t1877 + _t188*((0.15e2 / 0.1024e4)*_t1017*_t148*_t158*_t1847*_t1848*_t269*_t45*_t455*_t90*_t956 - 0.5e1 / 0.768e3*_t1928 - _t1929) + _t1930 - _t1931 - _t1932 + _t1933 - _t1934 + _t977 - _t979) + _t1757*_t1880 + _t1878*_t889 + _t1880*_t1938 + _t1882 - _t1930 + _t1931 - _t1933 + _t1934 + _t1939 + _t670*_t964 - _t977 + _t979) + _t965;
  const double _t1941 = _t807*_t898;
  const double _t1942 = _t16*_t300;
  const double _t1943 = _t1730*_t820;
  const double _t1944 = _t1742*_t820;
  const double _t1945 = _t1897 - _t1942*_t935 + _t1942*_t941 - _t1943*_t935 + _t1943*_t941 + _t1944*_t935 - _t1944*_t941;
  const double _t1946 = _hc7[1]*_t905;
  const double _t1947 = _t1757*_t1879;
  const double _t1948 = _t1901*_t293;
  const double _t1949 = _t545*_t908;
  const double _t1950 = _t1879*_t1938;
  const double _t1951 = _t1*(_hc7[0]*(_t101*_t187*_t76*_t79*((0.15e2 / 0.512e3)*_t1017*_t148*_t158*_t1847*_t1848*_t269*_t45*_t455*_t90*_t956 - 0.5e1 / 0.384e3*_t1928 - _t1929 - _t1941*_t806) + _t1138*_t420*_t45*_t455*_t80*_t945*_t953*_t955*_t956*((0.1e1 / 0.768e3)*_t157*_t158*_t269*_t83 - 0.1e1 / 0.192e3*_t260) + (0.5e1 / 0.384e3)*_t158*_t271*_t420*_t45*_t455*_t480*_t80*_t90*_t945*_t955*_t956 - _t1889*_t899 - _t1890*_t1936 - _t1932 - _t1945 + _t420*_t45*_t455*_t480*_t80*_t89*_t945*_t953*_t956*(-0.1e1 / 0.256e3*_t251 - 0.1e1 / 0.256e3*_t255)) + _t1939 + _t1945 - _t1946*_t835 + (0.25e2 / 0.162e3)*_t1947 - _t1948*_t835 - _t1949*_t835 + (0.25e2 / 0.162e3)*_t1950 + _t670*_t972 + _t889*_t973 + _t908*_t950) + _t1905;
  const double _t1952 = _t300*_t900;
  const double _t1953 = _t1952*_t941;
  const double _t1954 = _t1952*_t935;
  const double _t1955 = _t1730*_t861;
  const double _t1956 = _t1955*_t941;
  const double _t1957 = _t1955*_t935;
  const double _t1958 = _t1742*_t861;
  const double _t1959 = _t1958*_t935;
  const double _t1960 = _t1958*_t941;
  const double _t1961 = _t545*_t831;
  const double _t1962 = _t545*_t835;
  const double _t1963 = _t1881*_t947;
  const double _t1964 = _t1963*_t985;
  const double _t1965 = _t1755*_t241;
  const double _t1966 = _t1666*_t947;
  const double _t1967 = _t1966*_t985;
  const double _t1968 = _hc7[1]*_t826;
  const double _t1969 = _t1*(_t1961*_t323 - _t1962*_t917 - _t1964*_t916 + _t1965*_t323 - _t1967*_t916 + _t1968*_t323 + _t917*_t950) + _t986;
  const double _t1970 = _t1*(_t1961*_t326 - _t1962*_t921 - _t1964*_t920 + _t1965*_t326 - _t1967*_t920 + _t1968*_t326 + _t921*_t950) + _t989;
  const double _t1971 = _t1963*_t991;
  const double _t1972 = _t1966*_t991;
  const double _t1973 = _t545*_t889;
  const double _t1974 = _t1938*_t947;
  const double _t1975 = _t1974*_t985;
  const double _t1976 = _t1755*_t293;
  const double _t1977 = _t1757*_t947;
  const double _t1978 = _t1977*_t985;
  const double _t1979 = _hc7[1]*_t885;
  const double _t1980 = _t1*(-_t1962*_t926 + _t1973*_t323 - _t1975*_t916 + _t1976*_t323 - _t1978*_t916 + _t1979*_t323 + _t926*_t950) + _t986;
  const double _t1981 = _t1*(-_t1962*_t930 + _t1973*_t326 - _t1975*_t920 + _t1976*_t326 - _t1978*_t920 + _t1979*_t326 + _t930*_t950) + _t989;
  const double _t1982 = _t1974*_t991;
  const double _t1983 = _t1977*_t991;
  const double _t1984 = _t545*_t917;
  const double _t1985 = _t545*_t921;
  const double _t1988 = _t1966*_t994;
  const double _t1989 = _t545*_t926;
  const double _t1990 = _t545*_t930;
  const double _t1991 = (0.3e1 / 0.2e1)*_t937;
  const double _t1992 = _hc5[1]*_hc8[1]*_t175/pow(_t12, 0.5e1 / 0.2e1);
  const double _t1993 = _t1991*_t1992;
  const double _t1994 = _t940/(_t12 * _t12);
  const double _t1995 = _t1991*_t1994;
  const double _t1996 = _t1868*_t60*_t933;
  const double _t1997 = _t1996*_t937;
  const double _t1998 = (0.1e1 / 0.2e1)*_t1997;
  const double _t1999 = _t1236*_t529/(M_PI * M_PI * M_PI * M_PI);
  const double _t2000 = _t1999*_t62;
  const double _t2001 = _t1755*_t1879;
  const double _t2002 = _hc7[1]*_t304;
  const double _t2003 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1017*_t1847*_t203*_t77;
  const double _t2004 = _t1138*(_t158 * _t158 * _t158)*_t2003;
  const double _t2005 = _t161*_t187*_t2003;
  const double _t2006 = _t2003*_t90*_t954;
  const double _t2007 = _t1*(_hc7[0]*(-_t1993 + _t1995 - _t1998 + (0.1e1 / 0.6144e4)*_t2004 + _t2005*((0.15e2 / 0.4096e4)*_t98 + 0.15e2 / 0.4096e4) + (0.5e1 / 0.4096e4)*_t2006) + _t1993 - _t1995 + _t1998 - 0.125e3 / 0.1944e4*_t2000 + (0.25e2 / 0.108e3)*_t2001 - 0.5e1 / 0.6e1*_t2002*_t964);
  const double _t2008 = 0.3e1*_t937;
  const double _t2009 = _t1992*_t2008;
  const double _t2010 = _t1994*_t2008;
  const double _t2011 = (0.25e2 / 0.81e2)*_t2001;
  const double _t2012 = _t1*(_hc7[0]*(-_t1997 + (0.1e1 / 0.3072e4)*_t2004 + _t2005*((0.15e2 / 0.2048e4)*_t98 + 0.15e2 / 0.2048e4) + (0.5e1 / 0.2048e4)*_t2006 - _t2009 + _t2010) + _t1880*_t1901 - _t1883*_t964 - _t1883*_t972 + _t1997 - 0.125e3 / 0.972e3*_t2000 + _t2009 - _t2010 + _t2011);
  const double _t2013 = _t1036*_t844;
  const double _t2014 = _t1992*_t2013;
  const double _t2015 = _t1994*_t2013;
  const double _t2016 = _t1872*_t1996;
  const double _t2017 = _t1879*_t1901;
  const double _t2018 = _hc7[1]*_t981;
  const double _t2019 = _hc7[1]*_t972;
  const double _t2020 = _t1*(_hc7[0]*((0.1e1 / 0.1536e4)*_t2004 + _t2005*((0.15e2 / 0.1024e4)*_t98 + 0.15e2 / 0.1024e4) + (0.5e1 / 0.1024e4)*_t2006 - _t2014 + _t2015 - _t2016) - _t1706*_t2019 - 0.125e3 / 0.486e3*_t2000 + _t2011 + _t2014 - _t2015 + _t2016 + (0.25e2 / 0.81e2)*_t2017 - _t2018*_t835);
  const double _t2021 = _t1647*_t1992;
  const double _t2022 = _t1647*_t1994;
  const double _t2023 = _t1896*_t1996;
  const double _t2024 = _t1999*_t916;
  const double _t2027 = _t1755*_t947;
  const double _t2028 = _t2027*_t991;
  const double _t2029 = -_t2028*_t916;
  const double _t2030 = _hc7[1]*_t964;
  const double _t2031 = _t1*(_t2024*_t2026 + _t2029 + _t2030*_t323);
  const double _t2032 = _t1999*_t920;
  const double _t2033 = -_t2028*_t920;
  const double _t2034 = _t1*(_t2026*_t2032 + _t2030*_t326 + _t2033);
  const double _t2036 = _t1901*_t947;
  const double _t2037 = _t2036*_t985;
  const double _t2038 = _t1*(_t2019*_t323 + _t2024*_t2035 + _t2029 - _t2037*_t916);
  const double _t2039 = _t1*(_t2019*_t326 + _t2032*_t2035 + _t2033 - _t2037*_t920);
  const double _t2041 = _t2036*_t916;
  const double _t2044 = _t1999*_t2043;
  const double _t2045 = (0.125e3 / 0.486e3)*_t2044;
  const double _t2046 = _t1*(_t2027*_t996 - _t2045*_t995);
  const double _t2047 = _t2024*_t2043*_t920;
  const double _t2048 = _t1*(_t1987*_t2027 - 0.125e3 / 0.486e3*_t2047);
  const double _t2049 = _t1*(-_t1000*_t2045 + _t1001*_t2027);
  const double _t2050 = (0.125e3 / 0.243e3)*_t2044;
  const double _t2051 = (0.250e3 / 0.243e3)*_t1*_t1999;
  const double d3F_dna3 = _t1*(_hc7[0]*(_hc0[1]*_t1008 + _t1015*_t381 + _t1064*_t191 - _t1122 - _t1125 - _t1127 - _t1129 - _t113*(_hc0[5]*_t376 + _t1011*_t133 + _t1013 - _t113*(_hc0[8]*_t133 + _t1014)) + _t1132 + _t1133 + _t1134*_t478 + _t1135*((0.1e1 / 0.2e1)*_t138 + (0.1e1 / 0.2e1)*_t145) + _t1136*_t430 - _t1140*(-_t1137*_t582 + 0.2e1*_t155) - _t1143 - _t1146 - _t1148 - _t1164 - 0.3e1*_t1165*_t146 + 0.2e1*_t1166*_t479 + 0.2e1*_t1167*_t409 + _t1168*_t1169 + _t1169*_t1177 + _t1172 + _t1174 - _t1175 + _t1178 + _t1180 + _t1182 - _t1184 - _t1185 - _t1187 + _t1194 + _t1197 + _t1198 + _t1204 + _t1206 + _t1208 + _t1210 + _t1220 + _t133*(_hc0[2]*_t376 + _t1009 - _t1011*_t113 + _t133*(_hc0[3]*_t133 + _t1012)) + _t188*(-_t1016*_t154 + (0.1e1 / 0.64e2)*_t1017*_t158*(_t426 * _t426 * _t426)*_t83 - _t1021*_t155 - 0.3e1 / 0.4e1*_t1023*_t419 - 0.3e1 / 0.16e2*_t1023*_t427 - _t1026*_t1028 - _t1026*_t1031 - _t1031*_t182 - _t1067*_t154 + (0.3e1 / 0.4e1)*_t152*_t153*_t157*_t158*_t477 + (0.3e1 / 0.4e1)*_t153*_t157*_t158*_t183*_t383 + (0.3e1 / 0.4e1)*_t153*_t157*_t158*_t183*_t418 - _t155*_t418 + (0.1e1 / 0.4e1)*_t157*_t158*_t83*((0.1e1 / 0.6e1)*_hc1[0]*_t1016*_t12*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t1021*_t12*_t152*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t147*_t148*_t431*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t147*_t168*_t412*_t415*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t148*_t168*_t410*_t80*_t85*_t86*_t90*_t92 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t152*_t153*_t161*_t168*_t175*_t77*_t80*_t86*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t152*_t418*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t383*_t80*_t86*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t418*_t80*_t86*_t89*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t168*_t383*_t441*_t442*_t77*_t80*_t85*_t86*_t92 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t168*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t383*_t441*_t442*_t80*_t85*_t86*_t89*_t92*(-0.2e1*_t151 + _t77*_t78*_t80*(-_t1108 - 0.2e1*_t126)) + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t77*_t80*_t85*_t86*_t90*_t92*(-_t1057 - _t1063) + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t152*_t153*_t161*_t168*_t170*_t42*_t77*_t78*_t80 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t153*_t161*_t170*_t383*_t42*_t78*_t80*_t89 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t153*_t161*_t170*_t418*_t42*_t78*_t80*_t89 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t168*_t42*_t455*_t77*_t78*_t80*_t90 - _t1016*_t1092*_t12 - _t1016*_t425 - _t1021*_t166 - _t1067*_t425 - _t1086*_t1100 - _t1087*_t431 - _t1088*_t1090 - _t1088*_t1099*_t1114 - _t1094*_t1095 - _t1098*_t1099 - _t1099*_t1110*_t1116 - 0.7e1 / 0.6e1*_t1101 - _t1102*_t1103 - 0.7e1 / 0.12e2*_t1105 - 0.35e2 / 0.18e2*_t1107 - _t1109*_t1112 - _t1112*_t1113 - _t1121 + (0.1e1 / 0.4e1)*_t12*_t168*_t454*_t77*_t80*_t85*_t86*_t90*_t92 - _t166*_t418) + (0.1e1 / 0.2e1)*_t158*_t182*_t420*_t477*_t83 - 0.1e1 / 0.4e1*_t158*_t183*_t420*_t477*_t83 - _t477*_t589 - _t589*(-_t1068*_t12 - _t1070*_t12 + _t1072*_t12 - _t1073*_t12 - _t1075*_t12 + _t1079*_t12 + _t1080*_t12 + _t1081*_t12 + _t1082*_t12 - _t1083*_t12 + _t1085)) + 0.2e1*_t376*_t379 + 0.3e1*_t479*_t505) + _t1122 + _t1125 + _t1127 + _t1129 - _t1132 - _t1133 + _t1143 + _t1146 + _t1148 + _t1164 - _t1172 - _t1174 + _t1175 - _t1178 - _t1180 - _t1182 + _t1184 + _t1185 + _t1187 - _t1194 - _t1197 - _t1198 - _t1204 - _t1206 - _t1208 - _t1210 + _t1236*(_t241 * _t241 * _t241) + _t1237*_t1238 + _t1238*_t1239 + _t1241 + _t242*(_t1221*_t1222 + _t1222*_t1224 + _t1223*_t1225*_t527 + _t1234*(-0.3e1*_t229 - 0.3e1*_t233) + (0.20e2 / 0.3e1)*_t239*_t541 + _t292*(-_t1228 - _t1231) + _t51*(_t1235 + _t43*(_t1228*_t29 + _t1231*_t41 - 0.5e1*_t224*_t524*ta + (0.40e2 / 0.3e1)*_t229*_t535*ta - 0.440e3 / 0.27e2*_t27*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)))) + _t533*(-0.2e1*_t524 - 0.2e1*_t526)) + 0.3e1*_t520*_t547 + _t542*_t686 + _t686*(_t1221*_t1225 + _t1224*_t1225 + _t1240*_t541 + (0.80e2 / 0.9e1)*_t522)) - _t109*_t1130 + _t1124*_t208 + _t1124*_t328 - _t1124*_t649 + _t1125*na + _t1127*na - _t1132*na + _t1175*na - _t1178*na - _t1180*na - _t1182*na + _t1242 + 0.3e1*_t521 + 0.3e1*_t543 + 0.3e1*_t546 + 0.6e1*_t548;
  const double d3F_dna2_dnb = _t1*(_hc7[0]*(_hc0[1]*_t1244 - _t113*(_hc0[5]*_t375 + _t1246*_t133 + _t1251) - _t1134*_t623 + _t1135*_t1347 + _t1136*_t600 - _t1140*_t1349 - _t1165*_t256 + _t1166*_t623 + _t1167*_t578 + _t1168*_t271 + _t1177*_t271 + _t1220 - _t1250 + _t1300*_t191 + _t133*(_t1245*_t133 + _t1247 + _t1248) - _t1335 - _t1337 - _t1338 - _t1339 - _t1340 + _t1342 + _t1345 + _t1346*_t479 - _t1351 - _t1353 - _t1354 - _t1360 - _t1361 - _t1363 + _t1364*_t1365 + _t1366 + _t1369 + _t1370 + _t1372 - _t1373 + 0.2e1*_t1374*_t1375 + _t1376*_t1377 + _t1378 + _t1379 + _t1380 + _t1381 + _t1382 + _t1383 - _t1385 - _t1386 - _t1387 - _t1388 + _t1389 + _t1390 + _t1393 + _t1395 + _t1396 + _t1398 + _t1399 + _t1400 + _t1402 + _t1404 + _t1405 + _t1420 + _t188*(-_t1022*_t419*_t585 - _t1023*_t1267 - _t1028*_t1263 - _t1030*_t1252 - _t1031*_t1263 + _t1253*_t383 + _t1253*_t418 - _t1258*_t155 + _t1259*_t1269 + _t1259*_t1304 + _t1259*_t259*_t584 + _t1261*_t419 + _t1264*_t269*_t427 + _t1265*_t584 - _t1301*_t154 - _t1302*_t477 + _t1303*_t477 + _t1313*_t621 - _t260*_t383 - _t260*_t418 + _t477*_t585*_t799 - _t589*(-_t1024*_t259 + _t1085 + _t12*_t1305 - _t12*_t1306 + _t12*_t1307 - _t12*_t1308 + _t12*_t1312 - _t1310 + _t476 + _t739) - _t590*_t621 + _t622*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1258*_t152*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1324*_t383*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t147*_t148*_t601*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t147*_t168*_t412*_t565*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t148*_t168*_t579*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t148*_t257*_t431*_t80*_t85*_t86*_t90*_t92 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t152*_t153*_t161*_t168*_t175*_t77*_t80*_t86*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t152*_t168*_t259*_t441*_t442*_t77*_t80*_t85*_t86*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t383*_t80*_t86*_t89*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t418*_t80*_t86*_t89*_t92 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t168*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t259*_t383*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t259*_t418*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t266*_t383*_t441*_t442*_t77*_t80*_t85*_t86*_t92 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t266*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t77*_t80*_t85*_t86*_t90*_t92*(-_t1291 - _t1299) + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t152*_t153*_t161*_t168*_t170*_t42*_t77*_t78*_t80 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t153*_t161*_t170*_t383*_t42*_t78*_t80*_t89 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t153*_t161*_t170*_t418*_t42*_t78*_t80*_t89 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t168*_t42*_t455*_t77*_t78*_t80*_t90 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t266*_t42*_t455*_t77*_t78*_t80*_t90 - _t1088*_t1314 - _t1088*_t1315 - _t1088*_t160*_t732 - _t1094*_t468 - _t1100*_t1318 - 0.7e1 / 0.18e2*_t1101 - 0.7e1 / 0.36e2*_t1103*_t1319 - _t1104*_t470*_t472 - 0.35e2 / 0.27e2*_t1107 - _t1109*_t1328 - _t1113*_t1328 - _t1116*_t261*_t614 + (0.1e1 / 0.6e1)*_t12*_t168*_t454*_t77*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_t12*_t266*_t454*_t77*_t80*_t85*_t86*_t90*_t92 - _t1258*_t166 - _t1301*_t425 - _t1316*_t163 - _t1317*_t261 - 0.7e1 / 0.36e2*_t1320 - 0.35e2 / 0.54e2*_t1321 - _t1322*_t1323*_t383 - _t1325*_t438*_t450 - _t1327*_t618 - _t1329*_t1330 - _t1334 - _t259*_t453 - _t264*_t383 - _t264*_t418)) + _t331 + _t341*_t381 + _t341*_t665 - _t346 + _t375*_t379 + _t376*_t555 + _t409*_t631 + _t479*_t628 - _t502 + _t506*_t623) + _t1237*_t282 + _t1239*_t282 + _t1250 + _t1335 + _t1337 + _t1338 + _t1339 + _t1340 - _t1342 - _t1345 + _t1351 + _t1353 + _t1354 + _t1360 + _t1361 + _t1363 - _t1366 - _t1369 - _t1370 - _t1372 + _t1373 - _t1378 - _t1379 - _t1380 - _t1381 - _t1382 - _t1383 + _t1385 + _t1386 + _t1387 + _t1388 - _t1389 - _t1390 - _t1393 - _t1395 - _t1396 - _t1398 - _t1399 - _t1400 - _t1402 - _t1404 - _t1405 + _t1433*_t667 + _t1434*_t833 + _t1435*_t293 + _t1438*_t220 + _t1439 + _t242*(_t1221*_t674 + _t1224*_t674 + _t1234*_t1425 + _t1421*_t1423 + _t1421*_t1424 + _t1426*_t239 + _t292*(-_t1429 - _t1432) + _t51*(_t1235 + _t43*(_t1429*_t29 + _t1432*_t41 - _t285*_t526*tb + _t289*_t536*ta - _t538*_t676*ta)) + _t527*_t767 + _t528*_t532*_t678 + _t533*(-0.2e1*_t676 - 0.2e1*_t677) + _t541*_t673) - _t331 + _t346 + _t502 + _t520*_t670 + _t542*_t893 + _t686*(_t1225*_t1423 + _t1225*_t1424 + _t1240*_t683 + _t1421*_t672 + _t239*_t763)) - _t109*_t1343 + _t1123*_t1440 + _t1173*_t1441 - _t1181*_t1442 - _t1384*_t208 + _t1384*_t649 + _t1445 + _t549 + _t695;
  const double d3F_dna_dnb2 = _t1*(_hc7[0]*(_t1134*_t741 + _t1136*_t722 + 0.2e1*_t1176*_t265*_t627 + _t1255*_t555 + _t133*_t1446 + _t1364*_t714 + _t1365*_t1496 + _t1365*_t631 + _t1374*_t1486 + _t1375*_t1502 + _t1377*_t1505 + _t1420 - _t1443 + _t1444 - _t1447 - _t1448 - _t1449 - _t146*_t1487 + _t1470*_t191 - _t1478 - _t1479 - _t1480 - _t1481 + _t1482 + _t1483 + _t1485 - _t1489 - _t1490 - _t1491 - _t1492 - _t1494 - _t1495 + _t1497*_t623 + _t1498 + _t1499 + _t1500 + _t1501 + _t1503*_t630 - _t1504 + _t1506 + _t1507 + _t1508 + _t1510 - _t1512 - _t1513 - _t1514 - _t1516 + _t1518 + _t1519 + _t1520 + _t1521 + _t1523 + _t1524 + _t1525 + _t1526 + _t1527 + _t1528 + _t1529 + _t1530 + _t188*(-_t1022*_t588*_t719 - 0.1e1 / 0.16e2*_t1023*_t721 - _t1252*_t1267 + _t1259*_t259*_t587 + _t1260*_t183*_t719 - _t1261*_t1263*_t183 + _t1264*_t183*_t721 + _t1265*_t587 - _t1266*_t428*_t621 + _t1268*_t1451 + _t1269*_t1322 + _t1304*_t1322 - _t1348*_t581 + _t1450*_t698 + _t1450*_t718 - _t1471*_t154 + _t1472*_t590 - _t155*_t698 - _t155*_t718 + (0.1e1 / 0.2e1)*_t268*_t428*_t621 + _t588*_t740*_t799 - _t589*_t740 + _t622*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1324*_t152*_t259*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t148*_t168*_t715*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t148*_t257*_t601*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t152*_t259*_t266*_t441*_t442*_t77*_t80*_t85*_t86*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t152*_t441*_t442*_t698*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t152*_t441*_t442*_t718*_t80*_t85*_t86*_t89*_t92 + (0.7e1 / 0.18e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t259*_t266*_t77*_t80*_t86*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t698*_t80*_t86*_t89*_t92 + (0.7e1 / 0.36e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t718*_t80*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t168*_t257*_t412*_t565*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t168*_t441*_t442*_t698*_t77*_t80*_t85*_t86*_t92 + (0.35e2 / 0.54e2)*_hc1[0]*_t12*_t168*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.3e1)*_hc1[0]*_t12*_t259*_t441*_t442*_t581*_t80*_t85*_t86*_t89*_t92 + (0.35e2 / 0.27e2)*_hc1[0]*_t12*_t266*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t77*_t80*_t85*_t86*_t90*_t92*(-_t1464 - _t1469) + (0.1e1 / 0.12e2)*_hc1[4]*_t12*_t153*_t161*_t170*_t259*_t266*_t42*_t77*_t78*_t80 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t153*_t161*_t170*_t42*_t698*_t78*_t80*_t89 + (0.1e1 / 0.24e2)*_hc1[4]*_t12*_t153*_t161*_t170*_t42*_t718*_t78*_t80*_t89 + (0.7e1 / 0.36e2)*_hc1[4]*_t12*_t168*_t42*_t455*_t77*_t78*_t80*_t90 + (0.7e1 / 0.18e2)*_hc1[4]*_t12*_t266*_t42*_t455*_t77*_t78*_t80*_t90 - 0.7e1 / 0.36e2*_t1105 - 0.35e2 / 0.54e2*_t1107 + (0.1e1 / 0.12e2)*_t12*_t168*_t454*_t77*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_t12*_t266*_t454*_t77*_t80*_t85*_t86*_t90*_t92 - _t1259*_t1323*_t698 - _t1262*_t581 - _t1310*_t259 - _t1314*_t1473 - _t1315*_t1473 - _t1316*_t261 - _t1317*_t163 - _t1318*_t1474 - 0.7e1 / 0.18e2*_t1320 - 0.35e2 / 0.27e2*_t1321 - _t1325*_t432*_t731 - _t1327*_t732 - _t1329*_t446*_t617 - _t1330*_t257*_t261 - _t1331*_t470*_t727 - _t1332*_t592*_t729 - 0.7e1 / 0.18e2*_t1333*_t727 - _t1334 - _t1471*_t425 - _t1473*_t164*_t432 - _t1475*_t1476 - _t1476*_t1477 - _t166*_t698 - _t166*_t718)) - _t350 + _t505*_t742 + _t623*_t751 - _t690 + _t692) + _t1434*_t891 + _t1434*_t893 + _t1438*_t282 + _t1439 + _t1443 - _t1444 + _t1449 + _t1478 + _t1479 + _t1480 + _t1481 - _t1482 - _t1483 - _t1485 + _t1489 + _t1490 + _t1491 + _t1492 + _t1494 + _t1495 - _t1498 - _t1499 - _t1500 - _t1501 + _t1504 - _t1506 - _t1507 - _t1508 - _t1510 + _t1512 + _t1513 + _t1514 + _t1516 - _t1518 - _t1519 - _t1520 - _t1521 - _t1523 - _t1524 - _t1525 - _t1526 - _t1527 - _t1528 - _t1529 + _t1539*_t220 + _t1540*_t241 + _t242*(_t1233*_t1535 + _t1423*_t763 + _t1424*_t763 + _t1426*_t672 + _t1531*_t1532 + _t1532*_t1533 + _t1534*_t533 + _t1536*_t678 + (0.20e2 / 0.9e1)*_t239*_t774 + _t292*(-_t1537 - _t1538) + _t51*(_t1235 + _t43*(_t1537*_t29 + _t1538*_t41 - _t225*_t764*ta + _t233*_t769*tb - _t677*_t771*tb))) + _t350 + _t547*_t761 + _t667*_t779 + _t686*_t775 + _t690 - _t692 + _t775*_t833) - _t107*_t1484*_t276 - _t109*_t1484 + _t1384*_t651 + _t1440*_t1541 + _t1441*_t1542 - _t1442*_t1511 + _t1445 + _t372 + _t780;
  const double d3F_dnb3 = _t1*(_hc7[0]*(_hc0[1]*_t1544 + 0.3e1*_t1176*_t1502*_t271 + _t1446*_t252 + _t1486*_t1502 - 0.3e1*_t1487*_t256 + 0.3e1*_t1496*_t714 + _t1497*_t742 - _t1503*_t743 + _t1530 + _t1557*_t191 - _t1572 - _t1574 - _t1576 - _t1577 + _t1579 + _t1580 + _t1581*_t741 - _t1582 - _t1583 - _t1584 - _t1585 + _t1586 + _t1587 - _t1588 + _t1589 + _t1590 + _t1591 - _t1592 - _t1593 - _t1594 + _t1595 + _t1596 + _t1597 + _t1598 + _t1599 + _t1600 + _t1601 + _t188*((0.1e1 / 0.64e2)*_t1017*_t158*(_t720 * _t720 * _t720)*_t83 - 0.3e1 / 0.4e1*_t1252*_t719 - 0.3e1 / 0.16e2*_t1252*_t721 - _t1263*_t1547 - _t1302*_t740 - _t1302*(_t1085 - _t12*_t1559 - _t12*_t1560 + _t12*_t1561 - _t12*_t1562 - _t12*_t1563 + _t12*_t1564 + _t12*_t1565 + _t12*_t1566 + _t12*_t1567 - _t12*_t1569) - _t1451*_t719 + (0.1e1 / 0.4e1)*_t1472*_t158*_t269*_t420*_t83 + (0.3e1 / 0.4e1)*_t153*_t157*_t158*_t259*_t740 + (0.3e1 / 0.4e1)*_t153*_t157*_t158*_t269*_t698 + (0.3e1 / 0.4e1)*_t153*_t157*_t158*_t269*_t718 - _t154*_t1545 - _t154*_t1558 - _t1546*_t260 - _t1547*_t268 + (0.1e1 / 0.4e1)*_t157*_t158*_t83*((0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1324*_t441*_t442*_t698*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t148*_t257*_t723*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t148*_t266*_t715*_t80*_t85*_t86*_t90*_t92 + (0.7e1 / 0.6e1)*_hc1[0]*_t12*_t153*_t161*_t175*_t259*_t266*_t77*_t80*_t86*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t698*_t80*_t86*_t89*_t92 + (0.7e1 / 0.12e2)*_hc1[0]*_t12*_t153*_t161*_t175*_t718*_t80*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1545*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t1546*_t259*_t441*_t442*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t257*_t266*_t412*_t565*_t80*_t85*_t86*_t90*_t92 + (0.1e1 / 0.6e1)*_hc1[0]*_t12*_t259*_t441*_t442*_t718*_t80*_t85*_t86*_t89*_t92 + (0.1e1 / 0.2e1)*_hc1[0]*_t12*_t266*_t441*_t442*_t698*_t77*_t80*_t85*_t86*_t92 + (0.35e2 / 0.18e2)*_hc1[0]*_t12*_t266*_t459*_t77*_t80*_t86*_t90*_t92 + (0.1e1 / 0.12e2)*_hc1[0]*_t12*_t77*_t80*_t85*_t86*_t90*_t92*(-_t1552 - _t1556) + (0.1e1 / 0.4e1)*_hc1[4]*_t12*_t153*_t161*_t170*_t259*_t266*_t42*_t77*_t78*_t80 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t153*_t161*_t170*_t42*_t698*_t78*_t80*_t89 + (0.1e1 / 0.8e1)*_hc1[4]*_t12*_t153*_t161*_t170*_t42*_t718*_t78*_t80*_t89 + (0.7e1 / 0.12e2)*_hc1[4]*_t12*_t266*_t42*_t455*_t77*_t78*_t80*_t90 - _t1086*_t1474 - _t1087*_t723 - _t1090*_t1473 - _t1092*_t12*_t1545 - _t1095*_t12*_t470*_t727 - _t1098*_t1570 - _t1102*_t1568*_t729 - _t1110*_t1570*_t257*_t266*_t446 - _t1114*_t1473*_t1570 - _t1121 + (0.1e1 / 0.4e1)*_t12*_t266*_t454*_t77*_t80*_t85*_t86*_t90*_t92 - 0.7e1 / 0.12e2*_t1320 - 0.35e2 / 0.18e2*_t1321 - 0.7e1 / 0.6e1*_t1333*_t727 - _t1475*_t1571 - _t1477*_t1571 - _t1545*_t425 - _t1546*_t264 - _t1558*_t425 - _t264*_t718) + (0.1e1 / 0.2e1)*_t158*_t268*_t420*_t740*_t83 - _t260*_t718) + _t256*_t487*_t722 + 0.2e1*_t555*_t696 + 0.3e1*_t628*_t742 + 0.2e1*_t631*_t714) + _t1236*(_t293 * _t293 * _t293) + _t1241 + 0.3e1*_t1539*_t282 + _t1572 + _t1574 + _t1576 + _t1577 - _t1579 - _t1580 + _t1582 + _t1583 + _t1584 + _t1585 - _t1586 - _t1587 + _t1588 - _t1589 - _t1590 - _t1591 + _t1592 + _t1593 + _t1594 - _t1595 - _t1596 - _t1597 - _t1598 - _t1599 - _t1600 - _t1601 + _t242*(_t1232*_t1535*_t291 + _t1531*_t1602 + _t1533*_t1602 + _t1534*_t291*_t532 + _t1536*_t766 + _t292*(-_t1603 - _t1604) + _t51*(_t1235 + _t43*(_t1603*_t29 + _t1604*_t41 - 0.5e1*_t284*_t765*tb + (0.40e2 / 0.3e1)*_t287*_t768*tb - 0.440e3 / 0.27e2*_t39*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)))) + (0.20e2 / 0.3e1)*_t672*_t774) + 0.3e1*_t670*_t761 + 0.3e1*_t775*_t891 + _t775*_t893 + _t893*(_t1225*_t1531 + _t1225*_t1533 + _t1240*_t774 + (0.80e2 / 0.9e1)*_t290*_t672)) - _t109*_t1488 + _t1124*_t1542 + _t1144*_t748 + _t1183*_t651 - _t1199*_t757 - _t1207*_t1509 - _t1207*_t1511 + _t1242 + _t1573*_t275 + _t1573*_t328 - _t1573*_t651 - _t1578*_t276 + 0.6e1*_t282*_t670 + 0.3e1*_t762 + 0.3e1*_t776 + 0.3e1*_t778;
  const double d3F_dna2_dgaa = _t1673;
  const double d3F_dna2_dgab = _t1*(_hc7[0]*(-_t1134*_t857 + _t1166*_t857 - _t1376*_t1688*_t1689 + (0.1e1 / 0.24e2)*_t1623 - _t1626*_t860 + _t1629*_t1690 + (0.1e1 / 0.24e2)*_t1637 - _t1677 - _t1678 - _t1679 + _t1681 - _t1682 + _t1684 + _t1686 + _t1687 - _t1693 + _t1694 + _t1696 + _t1702 + _t188*(_t1313*_t855 + (0.3e1 / 0.32e2)*_t1607 + (0.3e1 / 0.128e3)*_t1608 + _t1609*_t855 - 0.5e1 / 0.48e2*_t1611 - _t1615*_t856 + _t1674*_t383 + _t1674*_t418 - _t589*((0.1e1 / 0.3e1)*_hc1[0]*_t168*_t77*_t80*_t85*_t86*_t90*_t92 - _t1077*_t163 - _t1675) + _t590*_t854 + _t622*(-_t1068 - _t1070 + _t1072 - _t1073 - _t1075 + _t1079 + _t1080 + _t1081 + _t1082 - _t1083 + _t1676)) + _t506*_t857) + _t1237*_t318 + _t1239*_t318 + _t1433*_t864 - _t1435*_t870 + _t1664*_t868 - _t1665*_t870 - _t1667*_t1706 - _t1668*_t870 + _t1677 + _t1678 + _t1679 - _t1681 + _t1682 - _t1684 - _t1686 - _t1687 + _t1693 - _t1694 - _t1696 + _t1707 + _t242*(-_t1223*_t1704 - 0.5e1 / 0.9e1*_t1662 + (0.80e2 / 0.27e2)*_t170*_t235*_t236*_t45*_t46 - _t1703) + _t686*(-_t1705 - 0.10e2 / 0.9e1*_t830)) + _t1695*_t812 - _t1695*_t823 - _t1706*_t686 + _t1709 + _t301*_t355 - 0.10e2 / 0.9e1*_t834 + 0.2e1*_t865 + 0.2e1*_t866 + 0.2e1*_t869;
  const double d3F_dna2_dgbb = _t1673;
  const double d3F_dna_dnb_dgaa = _t1762;
  const double d3F_dna_dnb_dgab = _t1*(_hc7[0]*(_t1134*_t1765 + _t1346*_t857 - _t1505*_t1625 - _t1627*_t1739 + _t1658 - _t1690*_t1751 + _t1702 + (0.1e1 / 0.24e2)*_t1736 - _t1740*_t860 + (0.1e1 / 0.24e2)*_t1752 - _t1764 - _t1766 - _t1768 - _t1769 - _t1770 - _t1771 + _t1773 + _t1774 + _t1775 + _t1776 + _t1777 + _t1778 + _t1779 + _t1783 + _t188*(-_t1302*_t855 + _t1303*_t855 + _t1674*_t581 + _t1674*_t619 + _t1710*_t855 + _t1711*_t898 - 0.5e1 / 0.96e2*_t1713 - 0.5e1 / 0.96e2*_t1714 + (0.3e1 / 0.128e3)*_t1715 - 0.3e1 / 0.32e2*_t1716 - _t1717*_t856 - _t589*_t898 + _t590*_t897 + _t622*(_t1305 - _t1306 + _t1307 - _t1308 - _t1309 + _t1312 + _t1614 + _t1676 + _t1763 - _t259*_t849)) + _t505*_t899 + _t628*_t857 - _t842 - _t902) + _t1437*_t318 + _t1670 + _t1707 + _t1753*_t318 - _t1756*_t870 - _t1758*_t870 - _t1759*_t870 - _t1760*_t870 - _t1761*_t870 + _t1764 + _t1766 + _t1768 + _t1769 + _t1770 + _t1771 - _t1773 - _t1774 - _t1775 - _t1776 - _t1777 - _t1778 - _t1779 + _t1785 + _t242*(-_t1422*_t1704 - _t1661 - _t1703 - 0.5e1 / 0.9e1*_t1754 - _t1784) + _t547*_t905 + _t670*_t864 + _t686*_t908 + _t833*_t908 + _t842 + _t868*_t891 + _t868*_t893 + _t902) + _t1709 + _t872 + _t911;
  const double d3F_dna_dnb_dgbb = _t1762;
  const double d3F_dnb2_dgaa = _t1813;
  const double d3F_dnb2_dgab = _t1*(_hc7[0]*(_t1346*_t899 - _t1505*_t1690*_t271 + _t1581*_t1765 + _t1690*_t1801 + _t1702 - _t1708 + (0.1e1 / 0.24e2)*_t1798 - _t1800*_t860 + (0.1e1 / 0.24e2)*_t1806 - _t1814 - _t1815 + _t1816 - _t1817 + _t1818 + _t1820 + _t1821 - _t1823 + _t1824 + _t1825 + _t188*(-_t1302*((0.1e1 / 0.3e1)*_hc1[0]*_t266*_t77*_t80*_t85*_t86*_t90*_t92 - _t1077*_t261 - _t1675) + _t1303*_t898 + _t1674*_t698 + _t1674*_t718 + (0.3e1 / 0.32e2)*_t1786 + (0.3e1 / 0.128e3)*_t1787 + _t1788*_t898 - 0.5e1 / 0.48e2*_t1789 + _t1790*_t897 - _t1791*_t856 + _t622*(-_t1559 - _t1560 + _t1561 - _t1562 - _t1563 + _t1564 + _t1565 + _t1566 + _t1567 - _t1569 + _t1676)) + _t751*_t899) + _t1539*_t318 - _t1540*_t870 - _t1706*_t1811 + _t1707 + _t1708 + _t1807*_t318 + _t1809*_t908 - _t1810*_t870 - _t1812*_t870 + _t1814 + _t1815 - _t1816 + _t1817 - _t1818 - _t1820 - _t1821 + _t1823 - _t1824 - _t1825 + _t242*(-_t14*_t1422*_t924 + (0.80e2 / 0.27e2)*_t170*_t236*_t291*_t45*_t46 - _t1703 - 0.5e1 / 0.9e1*_t1808) + _t779*_t905 + _t893*(-_t1705 - 0.10e2 / 0.9e1*_t888)) + _t106*_t301 - _t1695*_t883 - _t1706*_t893 + _t1709 + _t1815*nb - 0.10e2 / 0.9e1*_t892 + 0.2e1*_t906 + 0.2e1*_t907 + 0.2e1*_t909;
  const double d3F_dnb2_dgbb = _t1813;
  const double d3F_dna2_dta = _t1*(_t1435*_t323 + _t1664*_t917 + _t1665*_t323 + _t1667*_t1827 + _t1668*_t323 + _t242*(_t1829*_t1831 + _t1830*_t1832 + _t1835*_t916 + _t321*(_t537 - _t539 + _t540)) + _t686*(_t1826*_t912 + _t1829*_t1830)) + _t1827*_t686 + _t1828*_t916 + 0.2e1*_t918;
  const double d3F_dna2_dtb = _t1*(_t1435*_t326 + _t1664*_t921 + _t1665*_t326 + _t1667*_t1836 + _t1668*_t326 + _t242*(_t1829*_t1837*_t913 + _t1832*_t1838 + _t1835*_t920 + _t325*_t526) + _t686*(_t1826*_t1837 + _t1829*_t1838)) + _t1828*_t920 + _t1836*_t686 + 0.2e1*_t922;
  const double d3F_dna_dnb_dta = _t1*(_t1756*_t323 + _t1758*_t323 + _t1759*_t323 + _t1760*_t323 + _t1761*_t323 + _t242*(_t1830*_t1841 + _t1831*_t924 + _t1839*_t915 + _t1840*_t916 + _t321*(-_t679 + _t681)) + _t686*_t926 + _t833*_t926 + _t891*_t917 + _t893*_t917) + _t919 + _t928;
  const double d3F_dna_dnb_dtb = _t1*(_t1756*_t326 + _t1758*_t326 + _t1759*_t326 + _t1760*_t326 + _t1761*_t326 + _t242*(_t1837*_t925 + _t1838*_t1841 + _t1840*_t920 + _t1842*_t914 + _t321*(-_t680 + _t682)) + _t686*_t930 + _t833*_t930 + _t891*_t921 + _t893*_t921) + _t923 + _t932;
  const double d3F_dnb2_dta = _t1*(_t1540*_t323 + _t1809*_t926 + _t1810*_t323 + _t1811*_t1827 + _t1812*_t323 + _t242*(_t1830*_t1845 + _t1839*_t1844*_t913 + _t1846*_t916 + _t322*_t764) + _t893*(_t1826*_t1839 + _t1830*_t1844)) + _t1827*_t893 + _t1843*_t916 + 0.2e1*_t927;
  const double d3F_dnb2_dtb = _t1*(_t1540*_t326 + _t1809*_t930 + _t1810*_t326 + _t1811*_t1836 + _t1812*_t326 + _t242*(_t1838*_t1845 + _t1842*_t1844 + _t1846*_t920 + _t321*(_t770 - _t772 + _t773)) + _t893*(_t1826*_t929 + _t1838*_t1844)) + _t1836*_t893 + _t1843*_t920 + 0.2e1*_t931;
  const double d3F_dna_dgaa2 = _t1887;
  const double d3F_dna_dgaa_dgab = _t1906;
  const double d3F_dna_dgaa_dgbb = _t1887;
  const double d3F_dna_dgab2 = _t1*(_hc7[0]*(_t1858*(-0.1e1 / 0.96e2*_t155 + (0.1e1 / 0.384e3)*_t157*_t158*_t183*_t83) + _t1859*(-0.1e1 / 0.128e3*_t138 - 0.1e1 / 0.128e3*_t145) - _t1863*_t1919 + _t1865*_t1920*_t90 + _t188*((0.15e2 / 0.256e3)*_t1017*_t148*_t158*_t183*_t1847*_t1848*_t45*_t455*_t90*_t956 - 0.5e1 / 0.192e3*_t1850 - _t1888*_t1907) - _t1909 + _t1910 - _t1912 + _t1913 - _t1914*_t857 - _t1916 + _t1917 + _t1925) - _t1706*_t1899 - _t1706*_t1902 - _t1706*_t1903 + (0.25e2 / 0.81e2)*_t1900 + (0.25e2 / 0.81e2)*_t1904 + _t1909 - _t1910 + _t1912 - _t1913 + _t1916 - _t1917 + _t1926*_t868 + _t1927 + _t547*_t981) + _t982;
  const double d3F_dna_dgab_dgbb = _t1906;
  const double d3F_dna_dgbb2 = _t1887;
  const double d3F_dnb_dgaa2 = _t1940;
  const double d3F_dnb_dgaa_dgab = _t1951;
  const double d3F_dnb_dgaa_dgbb = _t1940;
  const double d3F_dnb_dgab2 = _t1*(_hc7[0]*(_t158*_t1920*_t1937*_t90 + _t1858*((0.1e1 / 0.384e3)*_t157*_t158*_t269*_t83 - 0.1e1 / 0.96e2*_t260) + _t1859*(-0.1e1 / 0.128e3*_t251 - 0.1e1 / 0.128e3*_t255) + _t188*((0.15e2 / 0.256e3)*_t1017*_t148*_t158*_t1847*_t1848*_t269*_t45*_t455*_t90*_t956 - _t1907*_t1941 - 0.5e1 / 0.192e3*_t1928) - _t1914*_t899 - _t1919*_t1935 + _t1925 - _t1953 + _t1954 - _t1956 + _t1957 - _t1959 + _t1960) - _t1706*_t1946 - _t1706*_t1948 - _t1706*_t1949 + _t1926*_t908 + _t1927 + (0.25e2 / 0.81e2)*_t1947 + (0.25e2 / 0.81e2)*_t1950 + _t1953 - _t1954 + _t1956 - _t1957 + _t1959 - _t1960 + _t670*_t981) + _t982;
  const double d3F_dnb_dgab_dgbb = _t1951;
  const double d3F_dnb_dgbb2 = _t1940;
  const double d3F_dna_dgaa_dta = _t1969;
  const double d3F_dna_dgaa_dtb = _t1970;
  const double d3F_dna_dgab_dta = _t1*(-_t1885*_t917 + _t1899*_t323 + _t1902*_t323 + _t1903*_t323 - _t1971*_t916 - _t1972*_t916 + _t917*_t973) + _t992;
  const double d3F_dna_dgab_dtb = _t1*(-_t1885*_t921 + _t1899*_t326 + _t1902*_t326 + _t1903*_t326 - _t1971*_t920 - _t1972*_t920 + _t921*_t973) + _t993;
  const double d3F_dna_dgbb_dta = _t1969;
  const double d3F_dna_dgbb_dtb = _t1970;
  const double d3F_dnb_dgaa_dta = _t1980;
  const double d3F_dnb_dgaa_dtb = _t1981;
  const double d3F_dnb_dgab_dta = _t1*(-_t1885*_t926 + _t1946*_t323 + _t1948*_t323 + _t1949*_t323 - _t1982*_t916 - _t1983*_t916 + _t926*_t973) + _t992;
  const double d3F_dnb_dgab_dtb = _t1*(-_t1885*_t930 + _t1946*_t326 + _t1948*_t326 + _t1949*_t326 - _t1982*_t920 - _t1983*_t920 + _t930*_t973) + _t993;
  const double d3F_dnb_dgbb_dta = _t1980;
  const double d3F_dnb_dgbb_dtb = _t1981;
  const double d3F_dna_dta2 = _t1*(_t1827*_t1984 + _t1963*_t996 + _t1966*_t996) + _t997;
  const double d3F_dna_dta_dtb = _t1*(_t1963*_t1987 + _t1984*_t326 + _t1985*_t323 + _t1986*_t1988) + _t999;
  const double d3F_dna_dtb2 = _t1*(_t1000*_t1988 + _t1001*_t1963 + _t1836*_t1985) + _t1002;
  const double d3F_dnb_dta2 = _t1*(_t1827*_t1989 + _t1974*_t996 + _t1977*_t996) + _t997;
  const double d3F_dnb_dta_dtb = _t1*(_t1974*_t1987 + _t1977*_t1987 + _t1989*_t326 + _t1990*_t323) + _t999;
  const double d3F_dnb_dtb2 = _t1*(_t1001*_t1974 + _t1001*_t1977 + _t1836*_t1990) + _t1002;
  const double d3F_dgaa3 = _t2007;
  const double d3F_dgaa2_dgab = _t2012;
  const double d3F_dgaa2_dgbb = _t2007;
  const double d3F_dgaa_dgab2 = _t2020;
  const double d3F_dgaa_dgab_dgbb = _t2012;
  const double d3F_dgaa_dgbb2 = _t2007;
  const double d3F_dgab3 = _t1*(_hc7[0]*((0.1e1 / 0.768e3)*_t2004 + _t2005*((0.15e2 / 0.512e3)*_t98 + 0.15e2 / 0.512e3) + (0.5e1 / 0.512e3)*_t2006 - _t2021 + _t2022 - _t2023) - 0.125e3 / 0.243e3*_t2000 - 0.5e1 / 0.3e1*_t2002*_t981 + (0.25e2 / 0.27e2)*_t2017 + _t2021 - _t2022 + _t2023);
  const double d3F_dgab2_dgbb = _t2020;
  const double d3F_dgab_dgbb2 = _t2012;
  const double d3F_dgbb3 = _t2007;
  const double d3F_dgaa2_dta = _t2031;
  const double d3F_dgaa2_dtb = _t2034;
  const double d3F_dgaa_dgab_dta = _t2038;
  const double d3F_dgaa_dgab_dtb = _t2039;
  const double d3F_dgaa_dgbb_dta = _t2031;
  const double d3F_dgaa_dgbb_dtb = _t2034;
  const double d3F_dgab2_dta = _t1*(_t2018*_t323 + _t2024*_t2040 - _t2041*_t2042);
  const double d3F_dgab2_dtb = _t1*(_t2018*_t326 + _t2032*_t2040 - _t2036*_t2042*_t920);
  const double d3F_dgab_dgbb_dta = _t2038;
  const double d3F_dgab_dgbb_dtb = _t2039;
  const double d3F_dgbb2_dta = _t2031;
  const double d3F_dgbb2_dtb = _t2034;
  const double d3F_dgaa_dta2 = _t2046;
  const double d3F_dgaa_dta_dtb = _t2048;
  const double d3F_dgaa_dtb2 = _t2049;
  const double d3F_dgab_dta2 = _t1*(_t2036*_t996 - _t2050*_t995);
  const double d3F_dgab_dta_dtb = _t1*(_t2041*_t998 - 0.125e3 / 0.243e3*_t2047);
  const double d3F_dgab_dtb2 = _t1*(-_t1000*_t2050 + _t1001*_t2036);
  const double d3F_dgbb_dta2 = _t2046;
  const double d3F_dgbb_dta_dtb = _t2048;
  const double d3F_dgbb_dtb2 = _t2049;
  const double d3F_dta3 = _t2051*(_t27 * _t27 * _t27)/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t2051*_t920*_t995;
  const double d3F_dta_dtb2 = _t1000*_t2051*_t916;
  const double d3F_dtb3 = _t2051*(_t39 * _t39 * _t39)/pow(nb, 0.5e1);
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